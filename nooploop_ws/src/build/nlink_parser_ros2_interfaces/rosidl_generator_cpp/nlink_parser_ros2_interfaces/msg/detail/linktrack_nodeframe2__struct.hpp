// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from nlink_parser_ros2_interfaces:msg/LinktrackNodeframe2.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "nlink_parser_ros2_interfaces/msg/linktrack_nodeframe2.hpp"


#ifndef NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODEFRAME2__STRUCT_HPP_
#define NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODEFRAME2__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'nodes'
#include "nlink_parser_ros2_interfaces/msg/detail/linktrack_node2__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2 __attribute__((deprecated))
#else
# define DEPRECATED__nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2 __declspec(deprecated)
#endif

namespace nlink_parser_ros2_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct LinktrackNodeframe2_
{
  using Type = LinktrackNodeframe2_<ContainerAllocator>;

  explicit LinktrackNodeframe2_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->role = 0;
      this->id = 0;
      this->local_time = 0ul;
      this->system_time = 0ul;
      this->voltage = 0.0f;
      std::fill<typename std::array<float, 3>::iterator, float>(this->pos_3d.begin(), this->pos_3d.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->eop_3d.begin(), this->eop_3d.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->vel_3d.begin(), this->vel_3d.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->angle_3d.begin(), this->angle_3d.end(), 0.0f);
      std::fill<typename std::array<float, 4>::iterator, float>(this->quaternion.begin(), this->quaternion.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->imu_gyro_3d.begin(), this->imu_gyro_3d.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->imu_acc_3d.begin(), this->imu_acc_3d.end(), 0.0f);
    }
  }

  explicit LinktrackNodeframe2_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : pos_3d(_alloc),
    eop_3d(_alloc),
    vel_3d(_alloc),
    angle_3d(_alloc),
    quaternion(_alloc),
    imu_gyro_3d(_alloc),
    imu_acc_3d(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->role = 0;
      this->id = 0;
      this->local_time = 0ul;
      this->system_time = 0ul;
      this->voltage = 0.0f;
      std::fill<typename std::array<float, 3>::iterator, float>(this->pos_3d.begin(), this->pos_3d.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->eop_3d.begin(), this->eop_3d.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->vel_3d.begin(), this->vel_3d.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->angle_3d.begin(), this->angle_3d.end(), 0.0f);
      std::fill<typename std::array<float, 4>::iterator, float>(this->quaternion.begin(), this->quaternion.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->imu_gyro_3d.begin(), this->imu_gyro_3d.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->imu_acc_3d.begin(), this->imu_acc_3d.end(), 0.0f);
    }
  }

  // field types and members
  using _role_type =
    uint8_t;
  _role_type role;
  using _id_type =
    uint8_t;
  _id_type id;
  using _local_time_type =
    uint32_t;
  _local_time_type local_time;
  using _system_time_type =
    uint32_t;
  _system_time_type system_time;
  using _voltage_type =
    float;
  _voltage_type voltage;
  using _pos_3d_type =
    std::array<float, 3>;
  _pos_3d_type pos_3d;
  using _eop_3d_type =
    std::array<float, 3>;
  _eop_3d_type eop_3d;
  using _vel_3d_type =
    std::array<float, 3>;
  _vel_3d_type vel_3d;
  using _angle_3d_type =
    std::array<float, 3>;
  _angle_3d_type angle_3d;
  using _quaternion_type =
    std::array<float, 4>;
  _quaternion_type quaternion;
  using _imu_gyro_3d_type =
    std::array<float, 3>;
  _imu_gyro_3d_type imu_gyro_3d;
  using _imu_acc_3d_type =
    std::array<float, 3>;
  _imu_acc_3d_type imu_acc_3d;
  using _nodes_type =
    std::vector<nlink_parser_ros2_interfaces::msg::LinktrackNode2_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<nlink_parser_ros2_interfaces::msg::LinktrackNode2_<ContainerAllocator>>>;
  _nodes_type nodes;

  // setters for named parameter idiom
  Type & set__role(
    const uint8_t & _arg)
  {
    this->role = _arg;
    return *this;
  }
  Type & set__id(
    const uint8_t & _arg)
  {
    this->id = _arg;
    return *this;
  }
  Type & set__local_time(
    const uint32_t & _arg)
  {
    this->local_time = _arg;
    return *this;
  }
  Type & set__system_time(
    const uint32_t & _arg)
  {
    this->system_time = _arg;
    return *this;
  }
  Type & set__voltage(
    const float & _arg)
  {
    this->voltage = _arg;
    return *this;
  }
  Type & set__pos_3d(
    const std::array<float, 3> & _arg)
  {
    this->pos_3d = _arg;
    return *this;
  }
  Type & set__eop_3d(
    const std::array<float, 3> & _arg)
  {
    this->eop_3d = _arg;
    return *this;
  }
  Type & set__vel_3d(
    const std::array<float, 3> & _arg)
  {
    this->vel_3d = _arg;
    return *this;
  }
  Type & set__angle_3d(
    const std::array<float, 3> & _arg)
  {
    this->angle_3d = _arg;
    return *this;
  }
  Type & set__quaternion(
    const std::array<float, 4> & _arg)
  {
    this->quaternion = _arg;
    return *this;
  }
  Type & set__imu_gyro_3d(
    const std::array<float, 3> & _arg)
  {
    this->imu_gyro_3d = _arg;
    return *this;
  }
  Type & set__imu_acc_3d(
    const std::array<float, 3> & _arg)
  {
    this->imu_acc_3d = _arg;
    return *this;
  }
  Type & set__nodes(
    const std::vector<nlink_parser_ros2_interfaces::msg::LinktrackNode2_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<nlink_parser_ros2_interfaces::msg::LinktrackNode2_<ContainerAllocator>>> & _arg)
  {
    this->nodes = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2_<ContainerAllocator> *;
  using ConstRawPtr =
    const nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2
    std::shared_ptr<nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__nlink_parser_ros2_interfaces__msg__LinktrackNodeframe2
    std::shared_ptr<nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LinktrackNodeframe2_ & other) const
  {
    if (this->role != other.role) {
      return false;
    }
    if (this->id != other.id) {
      return false;
    }
    if (this->local_time != other.local_time) {
      return false;
    }
    if (this->system_time != other.system_time) {
      return false;
    }
    if (this->voltage != other.voltage) {
      return false;
    }
    if (this->pos_3d != other.pos_3d) {
      return false;
    }
    if (this->eop_3d != other.eop_3d) {
      return false;
    }
    if (this->vel_3d != other.vel_3d) {
      return false;
    }
    if (this->angle_3d != other.angle_3d) {
      return false;
    }
    if (this->quaternion != other.quaternion) {
      return false;
    }
    if (this->imu_gyro_3d != other.imu_gyro_3d) {
      return false;
    }
    if (this->imu_acc_3d != other.imu_acc_3d) {
      return false;
    }
    if (this->nodes != other.nodes) {
      return false;
    }
    return true;
  }
  bool operator!=(const LinktrackNodeframe2_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LinktrackNodeframe2_

// alias to use template instance with default allocator
using LinktrackNodeframe2 =
  nlink_parser_ros2_interfaces::msg::LinktrackNodeframe2_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace nlink_parser_ros2_interfaces

#endif  // NLINK_PARSER_ROS2_INTERFACES__MSG__DETAIL__LINKTRACK_NODEFRAME2__STRUCT_HPP_
