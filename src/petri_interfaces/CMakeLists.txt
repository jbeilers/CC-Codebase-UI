cmake_minimum_required(VERSION 3.8)
project(petri_interfaces)

find_package(ament_cmake REQUIRED)
find_package(rosidl_default_generators REQUIRED)
find_package(std_msgs REQUIRED)
find_package(action_msgs REQUIRED)

rosidl_generate_interfaces(${PROJECT_NAME}
  # Messages
  "msg/MachineState.msg"
  "msg/CallusPosition.msg"
  "msg/CallusMap.msg"
  "msg/PixelFrame.msg"

  # Services
  "srv/MoveGantry.srv"
  "srv/SendCommand.srv"
  "srv/SetServo.srv"
  "srv/EStop.srv"
  "srv/MoveLeadScrew.srv"
  "srv/SetDCMotor.srv"

  # Actions
  "action/Home.action"
  "action/Transfer.action"
  "action/Calibrate.action"

  DEPENDENCIES std_msgs action_msgs
)

ament_export_dependencies(rosidl_default_runtime)
ament_package()
