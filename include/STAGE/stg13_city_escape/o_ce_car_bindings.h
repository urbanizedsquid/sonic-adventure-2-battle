#ifndef CITY_CAR_SHARED_BINDINGS_H
#define CITY_CAR_SHARED_BINDINGS_H
/* Module-specific symbols used by the shared car implementation. */
#include <include/STAGE/stg13_city_escape/capture_api.h>
#include <include/STAGE/stg13_city_escape/o_ce_car.h>

/* External car resources and module-local entry points. */
#include <samt/sonic/camera.h>
extern CarHarmonic city_escape_car_crash_geometry_car_harmonics_1[3];
extern CarHarmonic city_escape_car_crash_geometry_car_harmonics_2[3];
extern CarHarmonic city_escape_car_crash_geometry_car_harmonics_3[3];
extern NJS_VECTOR city_escape_car_crash_geometry_vectors_1;
extern s32 city_escape_car_state_signed_words_2;
extern s32 city_escape_car_fragment_count;
extern s32 city_escape_car_ground_contact_sound_volume;
extern s32 city_escape_car_collision_sound_volume;
extern f32 city_escape_car_gravity;
extern f32 city_escape_car_ground_penetration_response;
extern f32 city_escape_car_ground_rebound_scale;
extern f32 city_escape_car_vertical_drag;
extern f32 city_escape_car_fragment_velocity_scale;
extern f32 city_escape_city_escape_car_exec_float_one_1;
extern f32 city_escape_city_escape_car_exec_float_half_1;
extern f32 city_escape_city_escape_car_exec_float_three;
extern f32 city_escape_car_fragment_random_offset_scale;
extern f32 city_escape_city_escape_car_exec_float_half_2;
extern f32 city_escape_city_escape_car_exec_float_two_1;
extern f32 city_escape_car_truck_impulse_work_scale;
extern f32 city_escape_car_truck_velocity_scale;
extern f32 city_escape_car_truck_base_velocity_scale;
extern f32 city_escape_city_escape_car_exec_float_half_3;
extern f32 city_escape_car_debris_upward_velocity_base;
extern f32 city_escape_city_escape_car_exec_float_one_2;
extern f32 city_escape_city_escape_car_exec_float_two_2;
extern f32 city_escape_car_collision_axis_random_x_scale;
extern f32 city_escape_car_collision_score_particle_count;
extern f32 city_escape_city_escape_car_exec_float_one_3;
int GetSceneryObjectCount(void);
int GetSceneryObjectByIndex(int,void **,void **);
task *CrashObjectCreate(NJS_TEXLIST *,GJS_OBJECT *,const NJS_VECTOR *,const NJS_POINT3 *,const Angle3 *,const NJS_VECTOR *,s32);
#include <common/camera_shake.h>
#include <sqrtf.h>
#include <fabsf.h>
f32 atan2f(f32 y, f32 x);

#include <common/flash_manager_api.h>

/* Preserve component evaluation order in the shared vector operations. */

#endif
