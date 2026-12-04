#ifndef STAGE_STG06_SCHOOL_H
#define STAGE_STG06_SCHOOL_H
#include <common/school_motion.h>
#include <samt/sonic/player.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/late_model_draw_local.h>
#include <set.h>
#include <stdlib.h>

extern NJS_TEXLIST sky_rail_miu_scenery_variants_texture_list;
extern GJS_OBJECT sky_rail_miu_scenery_variants_geometry_object;
extern f32 sky_rail_school_speed_to_movement_scale;
extern f32 sky_rail_school_target_base_speed_increment;
extern f32 sky_rail_school_target_speed_increment_variation;
extern f32 sky_rail_school_speed_step;
extern f32 sky_rail_school_particle_horizontal_velocity_amplitude;
extern f32 sky_rail_school_member_velocity_scale;
extern f32 sky_rail_school_speed_multiplier;
extern f32 sky_rail_school_exec_float_minus_zero;
extern f32 sky_rail_school_exec_float_three;
s32 CapturePointPassesDepth(const NJS_POINT3 *point, f32 radius);
void ChooseSchoolTarget(task *tp, SchoolParticle *member);
void SteerSchoolMember(task *tp, SchoolParticle *member);
void SchoolExec(task *tp);
void SchoolDisp(task *tp);
#endif
