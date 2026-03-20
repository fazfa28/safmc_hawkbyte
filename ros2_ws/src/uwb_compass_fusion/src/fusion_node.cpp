/**
 * UWB + Gyro + TFmini Sensor Fusion Node (ROS2 Jazzy)
 *
 * Changes from original:
 *   - Compass yaw REPLACED by gyro integration for location-independent heading
 *   - initial_yaw_enu parameter sets the known starting heading at takeoff
 *   - reset_yaw service resets gyro integration to initial_yaw_enu before each run
 *   - compass_ready_ dependency removed from fusion ready check
 *
 * Subscribes:
 *   - /nlink_linktrack_nodeframe2 (nlink_parser/msg/LinktrackNodeframe2)
 *   - /mavros/imu/data             (sensor_msgs/msg/Imu)
 *   - /tfmini/range                (sensor_msgs/msg/Range)
 *   - /compass/yaw                 (std_msgs/msg/Float64) -- retained for logging only
 *
 * Publishes:
 *   - /mavros/vision_pose/pose     (geometry_msgs/msg/PoseStamped)
 *   - /uwb_compass/pose            (geometry_msgs/msg/PoseStamped) -- debug
 *
 * Services:
 *   - ~/reset_yaw                  (std_srvs/srv/Trigger)
 *     Call this before every run after placing the drone in the start zone.
 */

#include <rclcpp/rclcpp.hpp>
#include <geometry_msgs/msg/pose_stamped.hpp>
#include <sensor_msgs/msg/imu.hpp>
#include <sensor_msgs/msg/range.hpp>
#include <std_msgs/msg/float64.hpp>
#include <std_srvs/srv/trigger.hpp>
#include <nlink_parser/msg/linktrack_nodeframe2.hpp>

#include <tf2/LinearMath/Quaternion.h>
#include <tf2/LinearMath/Matrix3x3.h>

#include <deque>
#include <cmath>
#include <memory>

//================ Configuration defaults ================
static int    TAG_ID_HEAD          = 0;
static int    MA_WINDOW            = 1;
static double MAP_ROTATION_OFFSET  = -M_PI / 2.0;

//================ Utility ================

inline double wrapPi(double a) {
    a = std::fmod(a + M_PI, 2.0 * M_PI);
    if (a <= 0) a += 2.0 * M_PI;
    return a - M_PI;
}

template<typename T>
static T meanDeque(const std::deque<T>& q) {
    if (q.empty()) return T();
    T s = 0;
    for (const auto& v : q) s += v;
    return s / static_cast<T>(q.size());
}

struct TagFilter {
    std::deque<double> qx, qy, qz;
    void push(double x, double y, double z, int win) {
        qx.push_back(x); qy.push_back(y); qz.push_back(z);
        if ((int)qx.size() > win) { qx.pop_front(); qy.pop_front(); qz.pop_front(); }
    }
    void get(double& x, double& y, double& z) const {
        x = meanDeque(qx); y = meanDeque(qy); z = meanDeque(qz);
    }
};

//================ Fusion Node ================

class FusionNode : public rclcpp::Node {
public:
    FusionNode() : Node("uwb_compass_fusion_node") {

        // --- Parameters ---
        this->declare_parameter("tag_id_head",          0);
        this->declare_parameter("ma_window",            1);
        this->declare_parameter("map_rotation_offset",  -M_PI / 2.0);

        // initial_yaw_enu: the drone's heading in the ENU frame when placed
        // at the start zone facing the START gate.
        // HOW TO FIND THIS VALUE:
        //   1. Place drone at start zone facing START gate.
        //      Run: ros2 topic echo /nlink_linktrack_nodeframe2  → note (Sx, Sy)
        //   2. Walk UWB tag to the START gate.
        //      Run: ros2 topic echo /nlink_linktrack_nodeframe2  → note (Gx, Gy)
        //   3. uwb_yaw = atan2(Gy - Sy, Gx - Sx)
        //      initial_yaw_enu = uwb_yaw + map_rotation_offset
        //   Set the result here. Only needs to be done once per anchor deployment.
        this->declare_parameter("initial_yaw_enu", 0.0);

        TAG_ID_HEAD         = this->get_parameter("tag_id_head").as_int();
        MA_WINDOW           = this->get_parameter("ma_window").as_int();
        MAP_ROTATION_OFFSET = this->get_parameter("map_rotation_offset").as_double();
        initial_yaw_enu_    = this->get_parameter("initial_yaw_enu").as_double();

        // --- Publishers ---
        pub_pose_  = this->create_publisher<geometry_msgs::msg::PoseStamped>(
            "/mavros/vision_pose/pose", 30);
        pub_debug_ = this->create_publisher<geometry_msgs::msg::PoseStamped>(
            "/uwb_compass/pose", 30);

        // --- Subscribers ---
        auto qos = rclcpp::SensorDataQoS();

        sub_uwb_ = this->create_subscription<nlink_parser::msg::LinktrackNodeframe2>(
            "/nlink_linktrack_nodeframe2", 100,
            std::bind(&FusionNode::uwbCallback, this, std::placeholders::_1));

        sub_imu_ = this->create_subscription<sensor_msgs::msg::Imu>(
            "/mavros/imu/data", qos,
            std::bind(&FusionNode::imuCallback, this, std::placeholders::_1));

        sub_tof_ = this->create_subscription<sensor_msgs::msg::Range>(
            "/tfmini/range", qos,
            std::bind(&FusionNode::tofCallback, this, std::placeholders::_1));

        // Compass retained for logging/comparison only -- no longer used in fusion
        sub_compass_ = this->create_subscription<std_msgs::msg::Float64>(
            "/compass/yaw", 10,
            std::bind(&FusionNode::compassCallback, this, std::placeholders::_1));

        // --- Reset Yaw Service ---
        // Call: ros2 service call /uwb_compass_fusion_node/reset_yaw std_srvs/srv/Trigger
        // Call this ONCE before every run after placing the drone in the start zone.
        reset_yaw_srv_ = this->create_service<std_srvs::srv::Trigger>(
            "reset_yaw",
            [this](const std_srvs::srv::Trigger::Request::SharedPtr,
                         std_srvs::srv::Trigger::Response::SharedPtr res) {
                gyro_yaw_           = initial_yaw_enu_;
                gyro_yaw_initialized_ = true;
                last_gyro_time_     = this->now();
                res->success        = true;
                res->message        = "Yaw reset to initial heading";
                RCLCPP_INFO(this->get_logger(),
                    "[reset_yaw] Gyro yaw reset to %.4f rad (%.2f deg)",
                    initial_yaw_enu_, initial_yaw_enu_ * 180.0 / M_PI);
            });

        // --- Fusion Timer at 30 Hz ---
        timer_ = this->create_wall_timer(
            std::chrono::milliseconds(33),
            std::bind(&FusionNode::fusionCallback, this));

        RCLCPP_INFO(this->get_logger(), "Fusion node started");
        RCLCPP_INFO(this->get_logger(), "  tag_id_head:         %d",      TAG_ID_HEAD);
        RCLCPP_INFO(this->get_logger(), "  ma_window:           %d",      MA_WINDOW);
        RCLCPP_INFO(this->get_logger(), "  map_rotation_offset: %.4f rad", MAP_ROTATION_OFFSET);
        RCLCPP_INFO(this->get_logger(), "  initial_yaw_enu:     %.4f rad (%.2f deg)",
            initial_yaw_enu_, initial_yaw_enu_ * 180.0 / M_PI);
        RCLCPP_INFO(this->get_logger(),
            "  Yaw source: GYRO INTEGRATION (compass subscribed but not used in fusion)");
        RCLCPP_WARN(this->get_logger(),
            "  Call reset_yaw service before each run after placing drone at start zone.");
    }

private:
    //================ Callbacks ================

    void uwbCallback(const nlink_parser::msg::LinktrackNodeframe2::SharedPtr msg) {
        if (msg->id == TAG_ID_HEAD) {
            filt_.push(msg->pos_3d[0], msg->pos_3d[1], msg->pos_3d[2], MA_WINDOW);
            filt_.get(uwb_x_, uwb_y_, uwb_z_);
            uwb_ready_ = true;
        }
    }

    void imuCallback(const sensor_msgs::msg::Imu::SharedPtr msg) {
        // Extract roll and pitch from quaternion orientation
        tf2::Quaternion q(
            msg->orientation.x,
            msg->orientation.y,
            msg->orientation.z,
            msg->orientation.w);
        tf2::Matrix3x3 m(q);
        double yaw_unused;
        m.getRPY(imu_roll_, imu_pitch_, yaw_unused);
        imu_ready_ = true;

        // Gyro yaw integration
        // On first message after reset_yaw, seed with initial_yaw_enu_
        // Then integrate angular_velocity.z each step
        rclcpp::Time stamp = msg->header.stamp;

        if (!gyro_yaw_initialized_) {
            // Not yet initialised -- wait for reset_yaw service call
            // Log a warning at 1Hz so the operator knows
            RCLCPP_WARN_THROTTLE(this->get_logger(), *this->get_clock(), 1000,
                "Gyro yaw not initialised. Call reset_yaw service before arming.");
            return;
        }

        double dt = (stamp - last_gyro_time_).seconds();
        last_gyro_time_ = stamp;

        // Guard against bad dt on startup or timestamp jumps
        if (dt <= 0.0 || dt > 0.1) return;

        // Integrate body-frame yaw rate into world-frame yaw estimate
        gyro_yaw_ = wrapPi(gyro_yaw_ + msg->angular_velocity.z * dt);
    }

    void tofCallback(const sensor_msgs::msg::Range::SharedPtr msg) {
        tof_z_     = msg->range;
        tof_ready_ = true;
    }

    void compassCallback(const std_msgs::msg::Float64::SharedPtr msg) {
        // Compass retained for logging and future comparison only.
        // It is NOT used in the fusion output.
        compass_yaw_enu_ = msg->data;
        compass_ready_   = true;

        // Log compass vs gyro divergence at 1Hz for debugging
        if (gyro_yaw_initialized_) {
            double divergence = wrapPi(compass_yaw_enu_ - gyro_yaw_);
            RCLCPP_DEBUG_THROTTLE(this->get_logger(), *this->get_clock(), 1000,
                "[yaw] gyro=%.2f deg  compass=%.2f deg  divergence=%.2f deg",
                gyro_yaw_    * 180.0 / M_PI,
                compass_yaw_enu_ * 180.0 / M_PI,
                divergence   * 180.0 / M_PI);
        }
    }

    //================ Fusion ================

    void fusionCallback() {
        // Require all sensors ready AND gyro initialised via reset_yaw
        // Compass is intentionally excluded from the ready check
        if (!(uwb_ready_ && tof_ready_ && imu_ready_ && gyro_yaw_initialized_)) {
            return;
        }

        // Rotate UWB ENU coordinates by map_rotation_offset
        double px = uwb_x_ * cos(MAP_ROTATION_OFFSET) - uwb_y_ * sin(MAP_ROTATION_OFFSET);
        double py = uwb_x_ * sin(MAP_ROTATION_OFFSET) + uwb_y_ * cos(MAP_ROTATION_OFFSET);

        // Use gyro-integrated yaw (NOT compass)
        double yaw   = gyro_yaw_;
        double roll  = imu_roll_;
        double pitch = imu_pitch_;

        // Build PoseStamped
        geometry_msgs::msg::PoseStamped out;
        out.header.stamp    = this->now();
        out.header.frame_id = "map";

        out.pose.position.x = px;
        out.pose.position.y = py;

        // Height compensation for drone tilt
        const double c = std::abs(std::cos(roll) * std::cos(pitch));
        out.pose.position.z = tof_z_ * c;

        // Euler to quaternion
        tf2::Quaternion q_out;
        q_out.setRPY(roll, pitch, yaw);
        out.pose.orientation.x = q_out.x();
        out.pose.orientation.y = q_out.y();
        out.pose.orientation.z = q_out.z();
        out.pose.orientation.w = q_out.w();

        // Publish
        pub_pose_->publish(out);
        pub_debug_->publish(out);
    }

    //================ Member Variables ================

    // Publishers
    rclcpp::Publisher<geometry_msgs::msg::PoseStamped>::SharedPtr pub_pose_;
    rclcpp::Publisher<geometry_msgs::msg::PoseStamped>::SharedPtr pub_debug_;

    // Subscribers
    rclcpp::Subscription<nlink_parser::msg::LinktrackNodeframe2>::SharedPtr sub_uwb_;
    rclcpp::Subscription<sensor_msgs::msg::Imu>::SharedPtr                  sub_imu_;
    rclcpp::Subscription<sensor_msgs::msg::Range>::SharedPtr                sub_tof_;
    rclcpp::Subscription<std_msgs::msg::Float64>::SharedPtr                 sub_compass_;

    // Service
    rclcpp::Service<std_srvs::srv::Trigger>::SharedPtr reset_yaw_srv_;

    // Timer
    rclcpp::TimerBase::SharedPtr timer_;

    // UWB filter
    TagFilter filt_;

    // Sensor values
    double uwb_x_          = 0.0;
    double uwb_y_          = 0.0;
    double uwb_z_          = 0.0;
    double tof_z_          = 0.0;
    double imu_roll_       = 0.0;
    double imu_pitch_      = 0.0;
    double compass_yaw_enu_ = 0.0; // logged only, not used in fusion

    // Gyro yaw integration
    double       initial_yaw_enu_       = 0.0;
    double       gyro_yaw_              = 0.0;
    bool         gyro_yaw_initialized_  = false;
    rclcpp::Time last_gyro_time_;

    // Sensor ready flags
    bool uwb_ready_     = false;
    bool tof_ready_     = false;
    bool imu_ready_     = false;
    bool compass_ready_ = false; // retained but not used in fusion ready check
};

//================ Main ================

int main(int argc, char** argv) {
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<FusionNode>());
    rclcpp::shutdown();
    return 0;
}
