#include "assets/stg54D/enemy_weapon03_models.inc"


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
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream34[(sizeof(CnkNormalStream34)==828)?1:-1];
typedef char CheckSize_CnkNormalStream20[(sizeof(CnkNormalStream20)==492)?1:-1];
extern char pyramid_cave_2p_enemy_weapon03_models_enemy2_name[7];
extern char pyramid_cave_2p_enemy_weapon03_models_enemy3_name[7];
extern char pyramid_cave_2p_enemy_weapon03_models_weapon03_name[9];
extern NJS_TEXNAME pyramid_cave_2p_enemy_weapon03_models_texture_names[3];
extern NJS_TEXLIST enemy_bomb_texture_list;
extern Sint16 grind_race_enemy_bomb_chunk_model_01_polygon_commands[282];
extern CnkNormalStream34 pyramid_cave_2p_enemy_weapon03_models_vertex_commands_01;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_01;
extern Sint16 grind_race_enemy_bomb_chunk_model_02_polygon_commands[166];
extern CnkNormalStream20 pyramid_cave_2p_enemy_weapon03_models_vertex_commands_02;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_02;
extern Sint16 grind_race_enemy_bomb_chunk_model_03_polygon_commands[166];
extern CnkNormalStream20 pyramid_cave_2p_enemy_weapon03_models_vertex_commands_03;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_03;

char StreakGCTaskName[] __attribute__((aligned(4))) = "SparkExecute";

char pyramid_cave_2p_enemy_weapon03_models_enemy2_name[7] __attribute__((aligned(4))) = "enemy2";

char pyramid_cave_2p_enemy_weapon03_models_enemy3_name[7] __attribute__((aligned(4))) = "enemy3";

char pyramid_cave_2p_enemy_weapon03_models_weapon03_name[9] __attribute__((aligned(4))) = "weapon03";

NJS_TEXNAME pyramid_cave_2p_enemy_weapon03_models_texture_names[3] = {
#include "assets/stg54D/pyramid_cave_2p_enemy_weapon03_models_texture_names.inc"
    { pyramid_cave_2p_enemy_weapon03_models_texture_names_fields_0(pyramid_cave_2p_enemy_weapon03_models_enemy2_name) },
    { pyramid_cave_2p_enemy_weapon03_models_texture_names_fields_1(pyramid_cave_2p_enemy_weapon03_models_enemy3_name) },
    { pyramid_cave_2p_enemy_weapon03_models_texture_names_fields_2(pyramid_cave_2p_enemy_weapon03_models_weapon03_name) },
};

NJS_TEXLIST enemy_bomb_texture_list = {
#include "assets/stg54D/F007_data_4F498.inc"
    F007_data_4F498_fields_0(pyramid_cave_2p_enemy_weapon03_models_texture_names)
};

Sint16 grind_race_enemy_bomb_chunk_model_01_polygon_commands[282] = {
ASSET_lbl_54_data_1696E8
};

CnkNormalStream34 pyramid_cave_2p_enemy_weapon03_models_vertex_commands_01 = {
ASSET_pyramid_cave_2p_enemy_weapon03_models_vertex_commands_01
};

NJS_CNK_MODEL enemy_bomb_chunk_model_01 = {
#include "assets/stg54D/enemy_bomb_chunk_model_01.inc"
    enemy_bomb_chunk_model_01_fields_0((Sint32*)&pyramid_cave_2p_enemy_weapon03_models_vertex_commands_01, grind_race_enemy_bomb_chunk_model_01_polygon_commands)
};

Sint16 grind_race_enemy_bomb_chunk_model_02_polygon_commands[166] = {
ASSET_lbl_54_data_169C70
};

CnkNormalStream20 pyramid_cave_2p_enemy_weapon03_models_vertex_commands_02 = {
ASSET_pyramid_cave_2p_enemy_weapon03_models_vertex_commands_02
};

NJS_CNK_MODEL enemy_bomb_chunk_model_02 = {
#include "assets/stg54D/F007_data_4FD60.inc"
    F007_data_4FD60_fields_0((Sint32*)&pyramid_cave_2p_enemy_weapon03_models_vertex_commands_02, grind_race_enemy_bomb_chunk_model_02_polygon_commands)
};

Sint16 grind_race_enemy_bomb_chunk_model_03_polygon_commands[166] = {
ASSET_lbl_54_data_169FC0
};

CnkNormalStream20 pyramid_cave_2p_enemy_weapon03_models_vertex_commands_03 = {
ASSET_pyramid_cave_2p_enemy_weapon03_models_vertex_commands_03
};

NJS_CNK_MODEL enemy_bomb_chunk_model_03 = {
#include "assets/stg54D/enemy_bomb_chunk_model_03.inc"
    enemy_bomb_chunk_model_03_fields_0((Sint32*)&pyramid_cave_2p_enemy_weapon03_models_vertex_commands_03, grind_race_enemy_bomb_chunk_model_03_polygon_commands)
};

#include "assets/stg55D/uv_strip_animation.inc"

#include "src/OBJECT/shared/assets/scene/texture_animation/uv_strip_animation.inc"

#define F007_UV_PROGRAM shared_enemy_bomb_signed_halfwords
#include "src/common/assets/bomb_attachment_settings.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[13];
    Uint32 end;
} CnkDiffuseStream13;

size_assert(CnkDiffuseStream13, 220);

char enemy_bomb_e_bomtex_name[9] __attribute__((aligned(4))) = "E_BOMTEX";
char enemy_bomb_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
char enemy_bomb_tobitiri_name[9] __attribute__((aligned(4))) = "Tobitiri";
char enemy_bomb_enemy_bomb_executor_name[18] __attribute__((aligned(4))) = "EnemyBombExecutor";

char pyramid_cave_2p_uv_strip_animation_jet1_name[5] __attribute__((aligned(4))) = "jet1";
NJS_TEXNAME pyramid_cave_2p_uv_strip_animation_01_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_uv_strip_animation_01_texture_names.inc"
    { pyramid_cave_2p_uv_strip_animation_01_texture_names_fields_0(pyramid_cave_2p_uv_strip_animation_jet1_name) },
};
NJS_TEXLIST pyramid_cave_2p_uv_strip_animation_texture_list_01 = {
#include "assets/stg54D/pyramid_cave_2p_uv_strip_animation_texture_list_01.inc"
    pyramid_cave_2p_uv_strip_animation_texture_list_01_fields_0(pyramid_cave_2p_uv_strip_animation_01_texture_names)
};
char pyramid_cave_2p_uv_strip_animation_mantex_name[7] __attribute__((aligned(4))) = "ManTex";

char pyramid_cave_2p_uv_strip_animation_enemy5_name[7] __attribute__((aligned(8))) = "ENEMY5";
NJS_TEXNAME pyramid_cave_2p_uv_strip_animation_02_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_uv_strip_animation_02_texture_names.inc"
    { pyramid_cave_2p_uv_strip_animation_02_texture_names_fields_0(pyramid_cave_2p_uv_strip_animation_enemy5_name) },
};
NJS_TEXLIST pyramid_cave_2p_uv_strip_animation_texture_list_02 = {
#include "assets/stg54D/pyramid_cave_2p_uv_strip_animation_texture_list_02.inc"
    pyramid_cave_2p_uv_strip_animation_texture_list_02_fields_0(pyramid_cave_2p_uv_strip_animation_02_texture_names)
};

Sint16 pyramid_cave_2p_uv_strip_animation_model_polygons[84] = {
ASSET_lbl_55_data_69564
};

CnkDiffuseStream13 pyramid_cave_2p_uv_strip_animation_vertices = {
ASSET_lost_colony_2p_enemy_projectile_lights_vertex_commands
};

NJS_CNK_MODEL pyramid_cave_2p_uv_strip_animation_model = {
#include "assets/stg54D/pyramid_cave_2p_uv_strip_animation_model.inc"
    pyramid_cave_2p_uv_strip_animation_model_fields_0((Sint32 *)&pyramid_cave_2p_uv_strip_animation_vertices, pyramid_cave_2p_uv_strip_animation_model_polygons)
};

NJS_CNK_OBJECT pyramid_cave_2p_uv_strip_animation_object = {
#include "assets/stg54D/pyramid_cave_2p_uv_strip_animation_object.inc"
    pyramid_cave_2p_uv_strip_animation_object_fields_0(&pyramid_cave_2p_uv_strip_animation_model)
};

#include "assets/stg54D/span_9d7d8.inc"

#include "src/OBJECT/shared/assets/mechanisms/rails/bullet_trail_model.inc"

#include <samt/sonic/c_colli/ccl_info.h>

NJS_CNK_OBJECT pyramid_cave_2p_object = {
#include "assets/stg54D/pyramid_cave_2p_span_9d7d8_object.inc"
    pyramid_cave_2p_span_9d7d8_object_fields_0(&BulletGCTrailModel)
};

CCL_INFO pyramid_cave_2p_collision_shapes[1] = {
ASSET_pyramid_cave_2p_collision_shapes
};

char grind_race_e_bultex_text[] = {
ASSET_lbl_54_data_16A904
};
char stg54_man_tex_name_01[] ATTRIBUTE_ALIGN(4) = "ManTex";
char stg54_enemy_bullet_executor_name[] ATTRIBUTE_ALIGN(4) = "EnemyBulletExecutor";
