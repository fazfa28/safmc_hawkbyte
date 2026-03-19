/**
 * UWB + Compass + TFmini Sensor Fusion Node (ROS2 Jazzy)
 * 
 * Identical logic to original uwb_bridge_node.cpp, adapted for ROS2.
 * 
 * Subscribes:
 *   - /nlink_linktrack_nodeframe2 (nlink_parser/msg/LinktrackNodeframe2)
 *   - /mavros/imu/data (sensor_msgs/msg/Imu)
 *   - /tfmini/range (sensor_msgs/msg/Range)
 *   - /compass/yaw (std_msgs/msg/Float64)
 * 
 * Publishes:
 *   - /mavros/vision_pose/pose (geometry_msgs/msg/PoseStamped)
 *   - /uwb_compass/pose (geometry_msgs/msg/PoseStamped) - debug
 */

#include <rclcpp/rclcpp.hpp>
#include <geometry_msgs/msg/pose_stamped.hpp>
#include <sensor_msgs/msg/imu.hpp>
#include <sensor_msgs/msg/range.hpp>
#include <std_msgs/msg/float64.hpp>
#include <nlink_parser/msg/linktrack_nodeframe2.hpp>

#include <tf2/LinearMath/Quaternion.h>
#include <tf2/LinearMath/Matrix3x3.h>

#include <deque>
#include <cmath>
#include <memory>

//================ Configuration (same defaults as original) ================
static int TAG_ID_HEAD = 0;
static int MA_WINDOW = 1;
static double MAP_ROTATION_OFFSET = -M_PI / 2.0;

//================ Utility Functions (identical to original) ================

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

//================ Fusion Node Class ================

class FusionNode : public rclcpp::Node {
public:
    FusionNode() : Node("uwb_compass_fusion_node") {
        // Declare parameters
        this->declare_parameter("tag_id_head", 0);
        this->declare_parameter("ma_window", 1);
        this->declare_parameter("map_rotation_offset", -M_PI / 2.0);
        
        // Get parameters
        TAG_ID_HEAD = this->get_parameter("tag_id_head").as_int();
        MA_WINDOW = this->get_parameter("ma_window").as_int();
        MAP_ROTATION_OFFSET = this->get_parameter("map_rotation_offset").as_double();
        
        // Publishers
        pub_pose_ = this->create_publisher<geometry_msgs::msg::PoseStamped>(
            "/mavros/vision_pose/pose", 30);
        pub_debug_ = this->create_publisher<geometry_msgs::msg::PoseStamped>(
            "/uwb_compass/pose", 30);
        
        // Subscribers with SensorDataQoS for better real-time performance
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
        
        sub_compass_ = this->create_subscription<std_msgs::msg::Float64>(
            "/compass/yaw", 10,
            std::bind(&FusionNode::compassCallback, this, std::placeholders::_1));
        
        // Timer for fusion at 30Hz (same as original)
        timer_ = this->create_wall_timer(
            std::chrono::milliseconds(33),
            std::bind(&FusionNode::fusionCallback, this));
        
        RCLCPP_INFO(this->get_logger(), "Fusion node started");
        RCLCPP_INFO(this->get_logger(), "  tag_id_head: %d", TAG_ID_HEAD);
        RCLCPP_INFO(this->get_logger(), "  ma_window: %d", MA_WINDOW);
        RCLCPP_INFO(this->get_logger(), "  map_rotation_offset: %.4f rad", MAP_ROTATION_OFFSET);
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
        // Extract roll and pitch from quaternion (same as original)
        tf2::Quaternion q(
            msg->orientation.x,
            msg->orientation.y,
            msg->orientation.z,
            msg->orientation.w);
        tf2::Matrix3x3 m(q);
        double yaw_unused;
        m.getRPY(imu_roll_, imu_pitch_, yaw_unused);
        imu_ready_ = true;
    }
    
    void tofCallback(const sensor_msgs::msg::Range::SharedPtr msg) {
        tof_z_ = msg->range;
        tof_ready_ = true;
    }
    
    void compassCallback(const std_msgs::msg::Float64::SharedPtr msg) {
        compass_yaw_enu_ = msg->data;
        compass_ready_ = true;
    }
    
    //================ Fusion (identical logic to original) ================
    
    void fusionCallback() {
        // Check all sensors ready
        if (!(uwb_ready_ && tof_ready_ && imu_ready_ && compass_ready_)) {
            return;
        }
        
        // Coordinate rotation (same as original)
        double px = uwb_x_ * cos(MAP_ROTATION_OFFSET) - uwb_y_ * sin(MAP_ROTATION_OFFSET);
        double py = uwb_x_ * sin(MAP_ROTATION_OFFSET) + uwb_y_ * cos(MAP_ROTATION_OFFSET);
        
        double yaw = compass_yaw_enu_;
        double roll = imu_roll_;
        double pitch = imu_pitch_;
        
        // Build PoseStamped
        geometry_msgs::msg::PoseStamped out;
        out.header.stamp = this->now();
        out.header.frame_id = "map";
        
        out.pose.position.x = px;
        out.pose.position.y = py;
        
        // Height compensation (same as original)
        const double c = std::abs(std::cos(roll) * std::cos(pitch));
        out.pose.position.z = tof_z_ * c;
        
        // Euler to quaternion (same as original)
        tf2::Quaternion q_out;
        q_out.setRPY(roll, pitch, yaw);
        out.pose.orientation.x = q_out.x();
        out.pose.orientation.y = q_out.y();
        out.pose.orientation.z = q_out.z();
        out.pose.orientation.w = q_out.w();
        
        // Publish to MAVROS
        pub_pose_->publish(out);
        
        // Publish to debug topic
        pub_debug_->publish(out);
    }
    
    //================ Member Variables ================
    
    // Publishers
    rclcpp::Publisher<geometry_msgs::msg::PoseStamped>::SharedPtr pub_pose_;
    rclcpp::Publisher<geometry_msgs::msg::PoseStamped>::SharedPtr pub_debug_;
    
    // Subscribers
    rclcpp::Subscription<nlink_parser::msg::LinktrackNodeframe2>::SharedPtr sub_uwb_;
    rclcpp::Subscription<sensor_msgs::msg::Imu>::SharedPtr sub_imu_;
    rclcpp::Subscription<sensor_msgs::msg::Range>::SharedPtr sub_tof_;
    rclcpp::Subscription<std_msgs::msg::Float64>::SharedPtr sub_compass_;
    
    // Timer
    rclcpp::TimerBase::SharedPtr timer_;
    
    // Filter
    TagFilter filt_;
    
    // Sensor data
    double uwb_x_ = 0, uwb_y_ = 0, uwb_z_ = 0;
    double tof_z_ = 0;
    double imu_roll_ = 0, imu_pitch_ = 0;
    double compass_yaw_enu_ = 0;
    
    // Ready flags
    bool uwb_ready_ = false;
    bool tof_ready_ = false;
    bool imu_ready_ = false;
    bool compass_ready_ = false;
};

//================ Main ================

int main(int argc, char** argv) {
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<FusionNode>());
    rclcpp::shutdown();
    return 0;
}
