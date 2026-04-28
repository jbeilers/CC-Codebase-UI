# PixelFrame.msg
# One TSL1401 128-pixel capture with the gantry Y position at capture time.

std_msgs/Header header
float32 gantry_y_mm          # Gantry Y when this frame was captured
uint16[128] pixels            # Raw 10-bit ADC values (0–1023)
