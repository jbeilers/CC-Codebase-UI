# MachineState.msg
# Published by teensy_bridge at ~10 Hz from Teensy JSON status broadcasts.

std_msgs/Header header

# System status enum (mirrors Teensy SystemStatus)
uint8 STATUS_IDLE    = 0
uint8 STATUS_HOMING  = 1
uint8 STATUS_RUNNING = 2
uint8 STATUS_PAUSED  = 3
uint8 STATUS_FAULT   = 4
uint8 STATUS_ESTOP   = 5

uint8 status

# Gantry
float32 gantry_x_mm
float32 gantry_y_mm
float32 gantry_vx_mm_s
float32 gantry_vy_mm_s
bool    gantry_homed
bool    gantry_moving

# Lead screws (4x)
float32[4] screw_pos_mm

# Limit switches
bool switch_x
bool switch_y
bool switch_z

# Connection
bool teensy_connected
