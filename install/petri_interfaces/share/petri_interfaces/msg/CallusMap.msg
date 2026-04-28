# CallusMap.msg
# Result of a full dish scan: callus positions + dish geometry.

std_msgs/Header header

# Detected callus positions
petri_interfaces/CallusPosition[] calluses

# Dish outline (from wide-shadow detection)
float32 dish_center_x_mm
float32 dish_center_y_mm
float32 dish_radius_mm
bool    dish_valid
