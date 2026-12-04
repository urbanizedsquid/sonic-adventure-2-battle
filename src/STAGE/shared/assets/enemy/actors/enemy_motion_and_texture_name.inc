/* Existing enemy/quad record definitions; unknown animation controls remain explicit and uncredited. */
#include <OBJECT/enemy_motion_and_textured_quad_gc.h>

extern NJS_MOTION final_chase_scene_motion_02;
extern NJS_MOTION final_chase_scene_motion_03;
extern NJS_MOTION final_chase_scene_motion_04;
extern NJS_MOTION final_chase_scene_motion_05;
extern NJS_MOTION final_chase_scene_motion_06;
extern NJS_MOTION final_chase_scene_motion_07;
extern NJS_MOTION final_chase_scene_motion_08;
extern NJS_MOTION final_chase_scene_motion_09;
extern NJS_MOTION final_chase_scene_motion_10;
extern NJS_MOTION final_chase_scene_motion_11;
extern NJS_MOTION final_chase_scene_motion_12;
extern NJS_MOTION final_chase_scene_motion_13;
extern NJS_MOTION final_chase_scene_motion_14;

EnemyMotionEntry ai_enemy_resource_descriptor[17] = {
#include "assets/stg40D/ai_enemy_resource_descriptor.inc"
    { ai_enemy_resource_descriptor_fields_0(&final_chase_scene_motion_02) },
    { ai_enemy_resource_descriptor_fields_1(&final_chase_scene_motion_12) },
    { ai_enemy_resource_descriptor_fields_2(&final_chase_scene_motion_12) },
    { ai_enemy_resource_descriptor_fields_3(&final_chase_scene_motion_11) },
    { ai_enemy_resource_descriptor_fields_4(&final_chase_scene_motion_11) },
    { ai_enemy_resource_descriptor_fields_5(&final_chase_scene_motion_03) },
    { ai_enemy_resource_descriptor_fields_6(&final_chase_scene_motion_14) },
    { ai_enemy_resource_descriptor_fields_7(&final_chase_scene_motion_13) },
    { ai_enemy_resource_descriptor_fields_8(&final_chase_scene_motion_05) },
    { ai_enemy_resource_descriptor_fields_9(&final_chase_scene_motion_05) },
    { ai_enemy_resource_descriptor_fields_10(&final_chase_scene_motion_04) },
    { ai_enemy_resource_descriptor_fields_11(&final_chase_scene_motion_07) },
    { ai_enemy_resource_descriptor_fields_12(&final_chase_scene_motion_06) },
    { ai_enemy_resource_descriptor_fields_13(&final_chase_scene_motion_06) },
    { ai_enemy_resource_descriptor_fields_14(&final_chase_scene_motion_08) },
    { ai_enemy_resource_descriptor_fields_15(&final_chase_scene_motion_09) },
    { ai_enemy_resource_descriptor_fields_16(&final_chase_scene_motion_10) },
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_asset_types.h>

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char ai_enemy_e_aitex_name[8];

char ai_enemy_e_aitex_name[8] __attribute__((aligned(4))) = "E_AITEX";
