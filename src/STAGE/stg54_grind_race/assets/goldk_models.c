#include "assets/stg54D/goldk_models.inc"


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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[49];
    Uint32 end;
} CnkNormalStream49;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream42[(sizeof(CnkNormalStream42)==1020)?1:-1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16)==396)?1:-1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24)==588)?1:-1];
typedef char CheckSize_CnkNormalStream49[(sizeof(CnkNormalStream49)==1188)?1:-1];
typedef char CheckSize_CnkNormalStream9[(sizeof(CnkNormalStream9)==228)?1:-1];

extern char pyramid_cave_2p_goldk_models_gun_logo001_name[12];
extern char pyramid_cave_2p_goldk_models_gun_num01_name[10];
extern char pyramid_cave_2p_goldk_models_goldk_01_name[9];
extern NJS_TEXNAME pyramid_cave_2p_goldk_models_texture_names[3];
extern NJS_TEXLIST pyramid_cave_2p_goldk_models_texture_list;
extern Sint16 pyramid_cave_2p_goldk_models_01_model_polygon_commands[412];
extern CnkNormalStream42 pyramid_cave_2p_goldk_models_vertex_commands_01;
extern NJS_CNK_MODEL pyramid_cave_2p_goldk_models_01_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_goldk_models_object_01;
extern Sint16 pyramid_cave_2p_goldk_models_02_model_polygon_commands[184];
extern CnkNormalStream16 pyramid_cave_2p_goldk_models_vertex_commands_02;
extern NJS_CNK_MODEL pyramid_cave_2p_goldk_models_02_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_goldk_models_object_02;
extern Sint16 pyramid_cave_2p_goldk_models_03_model_polygon_commands[276];
extern CnkNormalStream24 pyramid_cave_2p_goldk_models_vertex_commands_03;
extern NJS_CNK_MODEL pyramid_cave_2p_goldk_models_03_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_goldk_models_object_03;
extern Sint16 pyramid_cave_2p_goldk_models_04_model_polygon_commands[536];
extern CnkNormalStream49 pyramid_cave_2p_goldk_models_vertex_commands_04;
extern NJS_CNK_MODEL pyramid_cave_2p_goldk_models_04_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_goldk_models_object_04;
extern Sint16 pyramid_cave_2p_goldk_models_05_model_polygon_commands[94];
extern CnkNormalStream9 pyramid_cave_2p_goldk_models_vertex_commands_05;
extern NJS_CNK_MODEL pyramid_cave_2p_goldk_models_05_model;
extern NJS_CNK_OBJECT pyramid_cave_2p_goldk_models_object_05;
extern NJS_CNK_OBJECT pyramid_cave_2p_goldk_models_object_06;
extern NJS_MKEY_A pyramid_cave_2p_goldk_models_angle_keys[23];
extern NJS_MKEY_F pyramid_cave_2p_goldk_models_float_keys[23];
extern NJS_MDATA2 pyramid_cave_2p_goldk_models_motion_tracks[6];

char pyramid_cave_2p_goldk_models_gun_logo001_name[12] __attribute__((aligned(4))) = "gun_logo001";

char pyramid_cave_2p_goldk_models_gun_num01_name[10] __attribute__((aligned(4))) = "gun_num01";

char pyramid_cave_2p_goldk_models_goldk_01_name[9] __attribute__((aligned(4))) = "goldk_01";

NJS_TEXNAME pyramid_cave_2p_goldk_models_texture_names[3] = {
#include "assets/stg54D/pyramid_cave_2p_goldk_models_texture_names.inc"
    { pyramid_cave_2p_goldk_models_texture_names_fields_0(pyramid_cave_2p_goldk_models_gun_logo001_name) },
    { pyramid_cave_2p_goldk_models_texture_names_fields_1(pyramid_cave_2p_goldk_models_gun_num01_name) },
    { pyramid_cave_2p_goldk_models_texture_names_fields_2(pyramid_cave_2p_goldk_models_goldk_01_name) },
};

NJS_TEXLIST pyramid_cave_2p_goldk_models_texture_list = {
#include "assets/stg54D/pyramid_cave_2p_goldk_models_texture_list.inc"
    pyramid_cave_2p_goldk_models_texture_list_fields_0(pyramid_cave_2p_goldk_models_texture_names)
};

Sint16 pyramid_cave_2p_goldk_models_01_model_polygon_commands[412] = {
ASSET_pyramid_cave_2p_goldk_models_01_model_polygon_commands
};

CnkNormalStream42 pyramid_cave_2p_goldk_models_vertex_commands_01 = {
ASSET_pyramid_cave_2p_goldk_models_vertex_commands_01
};

NJS_CNK_MODEL pyramid_cave_2p_goldk_models_01_model = {
#include "assets/stg54D/pyramid_cave_2p_goldk_models_01_model.inc"
    pyramid_cave_2p_goldk_models_01_model_fields_0((Sint32*)&pyramid_cave_2p_goldk_models_vertex_commands_01, pyramid_cave_2p_goldk_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_goldk_models_object_01 = {
#include "assets/stg54D/pyramid_cave_2p_goldk_models_object_01.inc"
    pyramid_cave_2p_goldk_models_object_01_fields_0(&pyramid_cave_2p_goldk_models_01_model, NULL, NULL)
};

Sint16 pyramid_cave_2p_goldk_models_02_model_polygon_commands[184] = {
ASSET_pyramid_cave_2p_goldk_models_02_model_polygon_commands
};

CnkNormalStream16 pyramid_cave_2p_goldk_models_vertex_commands_02 = {
ASSET_pyramid_cave_2p_goldk_models_vertex_commands_02
};

NJS_CNK_MODEL pyramid_cave_2p_goldk_models_02_model = {
#include "assets/stg54D/pyramid_cave_2p_goldk_models_02_model.inc"
    pyramid_cave_2p_goldk_models_02_model_fields_0((Sint32*)&pyramid_cave_2p_goldk_models_vertex_commands_02, pyramid_cave_2p_goldk_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_goldk_models_object_02 = {
#include "assets/stg54D/pyramid_cave_2p_goldk_models_object_02.inc"
    pyramid_cave_2p_goldk_models_object_02_fields_0(&pyramid_cave_2p_goldk_models_02_model, NULL, &pyramid_cave_2p_goldk_models_object_01)
};

Sint16 pyramid_cave_2p_goldk_models_03_model_polygon_commands[276] = {
ASSET_pyramid_cave_2p_goldk_models_03_model_polygon_commands
};

CnkNormalStream24 pyramid_cave_2p_goldk_models_vertex_commands_03 = {
ASSET_pyramid_cave_2p_goldk_models_vertex_commands_03
};

NJS_CNK_MODEL pyramid_cave_2p_goldk_models_03_model = {
#include "assets/stg54D/pyramid_cave_2p_goldk_models_03_model.inc"
    pyramid_cave_2p_goldk_models_03_model_fields_0((Sint32*)&pyramid_cave_2p_goldk_models_vertex_commands_03, pyramid_cave_2p_goldk_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_goldk_models_object_03 = {
#include "assets/stg54D/pyramid_cave_2p_goldk_models_object_03.inc"
    pyramid_cave_2p_goldk_models_object_03_fields_0(&pyramid_cave_2p_goldk_models_03_model, NULL, &pyramid_cave_2p_goldk_models_object_02)
};

Sint16 pyramid_cave_2p_goldk_models_04_model_polygon_commands[536] = {
ASSET_pyramid_cave_2p_goldk_models_04_model_polygon_commands
};

CnkNormalStream49 pyramid_cave_2p_goldk_models_vertex_commands_04 = {
ASSET_pyramid_cave_2p_goldk_models_vertex_commands_04
};

NJS_CNK_MODEL pyramid_cave_2p_goldk_models_04_model = {
#include "assets/stg54D/pyramid_cave_2p_goldk_models_04_model.inc"
    pyramid_cave_2p_goldk_models_04_model_fields_0((Sint32*)&pyramid_cave_2p_goldk_models_vertex_commands_04, pyramid_cave_2p_goldk_models_04_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_goldk_models_object_04 = {
#include "assets/stg54D/pyramid_cave_2p_goldk_models_object_04.inc"
    pyramid_cave_2p_goldk_models_object_04_fields_0(&pyramid_cave_2p_goldk_models_04_model, NULL, &pyramid_cave_2p_goldk_models_object_03)
};

Sint16 pyramid_cave_2p_goldk_models_05_model_polygon_commands[94] = {
ASSET_pyramid_cave_2p_goldk_models_05_model_polygon_commands
};

CnkNormalStream9 pyramid_cave_2p_goldk_models_vertex_commands_05 = {
ASSET_pyramid_cave_2p_goldk_models_vertex_commands_05
};

NJS_CNK_MODEL pyramid_cave_2p_goldk_models_05_model = {
#include "assets/stg54D/pyramid_cave_2p_goldk_models_05_model.inc"
    pyramid_cave_2p_goldk_models_05_model_fields_0((Sint32*)&pyramid_cave_2p_goldk_models_vertex_commands_05, pyramid_cave_2p_goldk_models_05_model_polygon_commands)
};

NJS_CNK_OBJECT pyramid_cave_2p_goldk_models_object_05 = {
#include "assets/stg54D/pyramid_cave_2p_goldk_models_object_05.inc"
    pyramid_cave_2p_goldk_models_object_05_fields_0(&pyramid_cave_2p_goldk_models_05_model, NULL, &pyramid_cave_2p_goldk_models_object_04)
};

NJS_CNK_OBJECT pyramid_cave_2p_goldk_models_object_06 = {
#include "assets/stg54D/pyramid_cave_2p_goldk_models_object_06.inc"
    pyramid_cave_2p_goldk_models_object_06_fields_0(NULL, &pyramid_cave_2p_goldk_models_object_05, NULL)
};

NJS_MKEY_A pyramid_cave_2p_goldk_models_angle_keys[23] = {
ASSET_pyramid_cave_2p_goldk_models_angle_keys
};

NJS_MKEY_F pyramid_cave_2p_goldk_models_float_keys[23] = {
ASSET_pyramid_cave_2p_goldk_models_float_keys
};

NJS_MDATA2 pyramid_cave_2p_goldk_models_motion_tracks[6] = {
#include "assets/stg54D/pyramid_cave_2p_goldk_models_motion_tracks.inc"
    { pyramid_cave_2p_goldk_models_motion_tracks_fields_0(NULL, NULL) },
    { pyramid_cave_2p_goldk_models_motion_tracks_fields_1(NULL, pyramid_cave_2p_goldk_models_angle_keys) },
    { pyramid_cave_2p_goldk_models_motion_tracks_fields_2(NULL, NULL) },
    { pyramid_cave_2p_goldk_models_motion_tracks_fields_3(NULL, NULL) },
    { pyramid_cave_2p_goldk_models_motion_tracks_fields_4(NULL, NULL) },
    { pyramid_cave_2p_goldk_models_motion_tracks_fields_5(pyramid_cave_2p_goldk_models_float_keys, NULL) },
};


#include "assets/stg08D/phasing_enemy_controls.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "common/animated_enemy.h"





extern NJS_CNK_MODEL pyramid_cave_2p_goldk_models_01_model;
extern NJS_CNK_MODEL pyramid_cave_2p_goldk_models_02_model;
extern NJS_CNK_MODEL pyramid_cave_2p_goldk_models_03_model;
extern NJS_CNK_MODEL pyramid_cave_2p_goldk_models_04_model;
extern NJS_CNK_MODEL pyramid_cave_2p_goldk_models_05_model;
extern NJS_MDATA2 pyramid_cave_2p_goldk_models_motion_tracks[6];

NJS_MOTION grind_race_phasing_enemy_controls_motion = {
#include "assets/stg08D/security_hall_phasing_enemy_controls_motion.inc"
    security_hall_phasing_enemy_controls_motion_fields_0(pyramid_cave_2p_goldk_models_motion_tracks)
};

CCL_INFO grind_race_animated_enemy_collision_shapes = {
ASSET_animated_enemy_collision_shapes
};

NJS_CNK_MODEL *stg54_phasing_enemy_check_defeat_pointer_table[6] = {
#include "assets/stg08D/animated_enemy_chunk_model_pointers.inc"
    animated_enemy_chunk_model_pointers_fields_0(&pyramid_cave_2p_goldk_models_01_model, &pyramid_cave_2p_goldk_models_02_model, &pyramid_cave_2p_goldk_models_03_model, &pyramid_cave_2p_goldk_models_04_model, &pyramid_cave_2p_goldk_models_05_model),
};

EnemyMotionEntry grind_race_animated_enemy_resource_descriptor = {
#include "assets/stg08D/animated_enemy_resource_descriptor.inc"
    animated_enemy_resource_descriptor_fields_0(&grind_race_phasing_enemy_controls_motion)
};

char stg54_e_goldtex_name[10] __attribute__((aligned(4))) = "E_GOLDTEX";

char stg54_man_tex_name_03[7] __attribute__((aligned(4))) = "ManTex";
