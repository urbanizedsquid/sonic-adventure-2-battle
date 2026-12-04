#include "STAGE/kart/cart_driver_api_gc.h"
#include "STAGE/kart/cart_input_history_gc.h"

s32 cart_player_boost_ready[2];
s32 cart_start_approach_active;
int cart_steering_history_write_indices[2];
int cart_player_steering_samples[2][60];
int cart_motion_history_write_indices[2];
Angle3 cart_driver_work_angle3_values[2][60];
NJS_POINT3 cart_driver_work_positions[2][60];
s32 cart_start_approach_frame_count;
CartWorkGC cart_driver_work_cart_work_gc;
CartPhysicsGC cart_driver_work_cart_physics_gc;

#include "samt/core.h"
#include "samt/sonic/task.h"

task *cart_driver_work_task_pointers[6];
s32 cart_start_countdown_digits_remaining;
s32 cart_lead_tunnel_sound_state;
