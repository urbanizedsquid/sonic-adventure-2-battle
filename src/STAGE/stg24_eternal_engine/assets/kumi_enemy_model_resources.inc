#include <OBJECT/kumi_chunk_streams.h>
#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

extern char eternal_engine_enemy_01_label_2[9];
extern char eternal_engine_gun_logo001_label_3[12];
extern char eternal_engine_gun_num01_label_2[10];
extern NJS_TEXNAME eternal_engine_enemy_texture_names[3];

char eternal_engine_enemy_01_label_2[9] __attribute__((aligned(4))) = "enemy_01";

char eternal_engine_gun_logo001_label_3[12] __attribute__((aligned(4))) = "gun_logo001";

char eternal_engine_gun_num01_label_2[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME eternal_engine_enemy_texture_names[3] = {
#include "assets/stg24D/eternal_engine_enemy_texture_names.inc"
    { eternal_engine_enemy_texture_names_fields_0(eternal_engine_enemy_01_label_2) },
    { eternal_engine_enemy_texture_names_fields_1(eternal_engine_gun_logo001_label_3) },
    { eternal_engine_enemy_texture_names_fields_2(eternal_engine_gun_num01_label_2) },
};

#include "assets/stg24D/enemy_texture_names.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;

size_assert(CnkNormalVertex, 24);

extern char eternal_engine_enemy_01_label_2[9];
extern char eternal_engine_gun_logo001_label_3[12];
extern char eternal_engine_gun_num01_label_2[10];
extern NJS_TEXNAME eternal_engine_enemy_texture_names[3];
extern NJS_TEXLIST KumiEnemyGuardEffectTextureList;
extern Sint16 kumi_enemy_signed_halfword_01[366];
extern CnkNormalStream42 eternal_engine_kumi_motion_and_texture_models_vertex_list_1;
extern NJS_CNK_MODEL eternal_engine_kumi_motion_and_texture_models_chunk_object_1_model;
extern NJS_CNK_OBJECT eternal_engine_kumi_motion_and_texture_models_chunk_object_1;
extern Sint16 kumi_enemy_signed_halfword_02[172];
extern CnkNormalStream16 eternal_engine_kumi_motion_and_texture_models_vertex_list_2;
extern NJS_CNK_MODEL eternal_engine_kumi_motion_and_texture_models_chunk_object_2_model;
extern NJS_CNK_OBJECT eternal_engine_kumi_motion_and_texture_models_chunk_object_2;
extern Sint16 kumi_enemy_signed_halfword_03[276];
extern CnkNormalStream24 eternal_engine_kumi_motion_and_texture_models_vertex_list_3;
extern NJS_CNK_MODEL eternal_engine_kumi_motion_and_texture_models_chunk_object_3_model;
extern NJS_CNK_OBJECT eternal_engine_kumi_motion_and_texture_models_chunk_object_3;
extern Sint16 kumi_enemy_halfword_values_01[536];
extern CnkNormalStream49 eternal_engine_kumi_motion_and_texture_models_vertex_list_4;
extern NJS_CNK_MODEL eternal_engine_kumi_motion_and_texture_models_chunk_object_4_model;
extern NJS_CNK_OBJECT eternal_engine_kumi_motion_and_texture_models_chunk_object_4;
extern Sint16 kumi_enemy_halfword_values_02[94];
extern CnkNormalStream9 eternal_engine_kumi_motion_and_texture_models_vertex_list_5;
extern NJS_CNK_MODEL eternal_engine_kumi_motion_and_texture_models_chunk_object_5_model;
extern NJS_CNK_OBJECT eternal_engine_kumi_motion_and_texture_models_chunk_object_5;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_01;
extern NJS_MKEY_A eternal_engine_kumi_motion_and_texture_models_motion_node_1_rotation_keys[3];
extern NJS_MKEY_F eternal_engine_kumi_motion_and_texture_models_motion_node_5_position_keys[3];
extern NJS_MDATA2 eternal_engine_kumi_motion_and_texture_models_motion_tracks[6];
extern NJS_MOTION eternal_engine_kumi_motion_and_texture_models_motion;
extern char eternal_engine_gun01_label[6];
extern NJS_TEXNAME eternal_engine_kumi_motion_and_texture_models_texture_names[4];
extern NJS_TEXLIST kumi_enemy_texture_list_01;

NJS_TEXLIST KumiEnemyGuardEffectTextureList = {
#include "assets/stg24D/KumiEnemyGuardEffectTextureList.inc"
    KumiEnemyGuardEffectTextureList_fields_0(eternal_engine_enemy_texture_names)
};

Sint16 kumi_enemy_signed_halfword_01[366] = {
ASSET_kumi_enemy_signed_halfword_01
};

CnkNormalStream42 eternal_engine_kumi_motion_and_texture_models_vertex_list_1 = {
ASSET_eternal_engine_kumi_motion_and_texture_models_vertex_list_1
};

NJS_CNK_MODEL eternal_engine_kumi_motion_and_texture_models_chunk_object_1_model = {
#include "assets/stg24D/eternal/engine_kumi_motion_and_texture_models_chunk_object_1_model.inc"
    engine_kumi_motion_and_texture_models_chunk_object_1_model_fields_0((Sint32*)&eternal_engine_kumi_motion_and_texture_models_vertex_list_1, kumi_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT eternal_engine_kumi_motion_and_texture_models_chunk_object_1 = {
#include "assets/stg24D/eternal/engine_kumi_motion_and_texture_models_chunk_object_1.inc"
    engine_kumi_motion_and_texture_models_chunk_object_1_fields_0(&eternal_engine_kumi_motion_and_texture_models_chunk_object_1_model)
};

Sint16 kumi_enemy_signed_halfword_02[172] = {
ASSET_kumi_enemy_signed_halfword_02
};

CnkNormalStream16 eternal_engine_kumi_motion_and_texture_models_vertex_list_2 = {
ASSET_eternal_engine_kumi_motion_and_texture_models_vertex_list_2
};

NJS_CNK_MODEL eternal_engine_kumi_motion_and_texture_models_chunk_object_2_model = {
#include "assets/stg24D/eternal/engine_kumi_motion_and_texture_models_chunk_object_2_model.inc"
    engine_kumi_motion_and_texture_models_chunk_object_2_model_fields_0((Sint32*)&eternal_engine_kumi_motion_and_texture_models_vertex_list_2, kumi_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT eternal_engine_kumi_motion_and_texture_models_chunk_object_2 = {
#include "assets/stg24D/eternal/engine_kumi_motion_and_texture_models_chunk_object_2.inc"
    engine_kumi_motion_and_texture_models_chunk_object_2_fields_0(&eternal_engine_kumi_motion_and_texture_models_chunk_object_2_model, &eternal_engine_kumi_motion_and_texture_models_chunk_object_1)
};

Sint16 kumi_enemy_signed_halfword_03[276] = {
ASSET_kumi_enemy_signed_halfword_03
};

CnkNormalStream24 eternal_engine_kumi_motion_and_texture_models_vertex_list_3 = {
ASSET_eternal_engine_kumi_motion_and_texture_models_vertex_list_3
};

NJS_CNK_MODEL eternal_engine_kumi_motion_and_texture_models_chunk_object_3_model = {
#include "assets/stg24D/eternal/engine_kumi_motion_and_texture_models_chunk_object_3_model.inc"
    engine_kumi_motion_and_texture_models_chunk_object_3_model_fields_0((Sint32*)&eternal_engine_kumi_motion_and_texture_models_vertex_list_3, kumi_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT eternal_engine_kumi_motion_and_texture_models_chunk_object_3 = {
#include "assets/stg24D/eternal/engine_kumi_motion_and_texture_models_chunk_object_3.inc"
    engine_kumi_motion_and_texture_models_chunk_object_3_fields_0(&eternal_engine_kumi_motion_and_texture_models_chunk_object_3_model, &eternal_engine_kumi_motion_and_texture_models_chunk_object_2)
};

Sint16 kumi_enemy_halfword_values_01[536] = {
ASSET_kumi_enemy_halfword_values_01
};

CnkNormalStream49 eternal_engine_kumi_motion_and_texture_models_vertex_list_4 = {
ASSET_eternal_engine_kumi_motion_and_texture_models_vertex_list_4
};

NJS_CNK_MODEL eternal_engine_kumi_motion_and_texture_models_chunk_object_4_model = {
#include "assets/stg24D/eternal/engine_kumi_motion_and_texture_models_chunk_object_4_model.inc"
    engine_kumi_motion_and_texture_models_chunk_object_4_model_fields_0((Sint32*)&eternal_engine_kumi_motion_and_texture_models_vertex_list_4, kumi_enemy_halfword_values_01)
};

NJS_CNK_OBJECT eternal_engine_kumi_motion_and_texture_models_chunk_object_4 = {
#include "assets/stg24D/eternal/engine_kumi_motion_and_texture_models_chunk_object_4.inc"
    engine_kumi_motion_and_texture_models_chunk_object_4_fields_0(&eternal_engine_kumi_motion_and_texture_models_chunk_object_4_model, &eternal_engine_kumi_motion_and_texture_models_chunk_object_3)
};

Sint16 kumi_enemy_halfword_values_02[94] = {
ASSET_kumi_enemy_halfword_values_02
};

CnkNormalStream9 eternal_engine_kumi_motion_and_texture_models_vertex_list_5 = {
ASSET_eternal_engine_kumi_motion_and_texture_models_vertex_list_5
};

NJS_CNK_MODEL eternal_engine_kumi_motion_and_texture_models_chunk_object_5_model = {
#include "assets/stg24D/eternal/engine_kumi_motion_and_texture_models_chunk_object_5_model.inc"
    engine_kumi_motion_and_texture_models_chunk_object_5_model_fields_0((Sint32*)&eternal_engine_kumi_motion_and_texture_models_vertex_list_5, kumi_enemy_halfword_values_02)
};

NJS_CNK_OBJECT eternal_engine_kumi_motion_and_texture_models_chunk_object_5 = {
#include "assets/stg24D/eternal/engine_kumi_motion_and_texture_models_chunk_object_5.inc"
    engine_kumi_motion_and_texture_models_chunk_object_5_fields_0(&eternal_engine_kumi_motion_and_texture_models_chunk_object_5_model, &eternal_engine_kumi_motion_and_texture_models_chunk_object_4)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_01 = {
#include "assets/stg24D/kumi_enemy_chunk_object_01.inc"
    kumi_enemy_chunk_object_01_fields_0(NULL, &eternal_engine_kumi_motion_and_texture_models_chunk_object_5, NULL)
};

NJS_MKEY_A eternal_engine_kumi_motion_and_texture_models_motion_node_1_rotation_keys[3] = {
ASSET_eternal_engine_kumi_motion_and_texture_models_motion_node_1_rotation_keys
};

NJS_MKEY_F eternal_engine_kumi_motion_and_texture_models_motion_node_5_position_keys[3] = {
ASSET_eternal_engine_kumi_motion_and_texture_models_motion_node_5_position_keys
};

NJS_MDATA2 eternal_engine_kumi_motion_and_texture_models_motion_tracks[6] = {
#include "assets/stg24D/eternal_engine_kumi_motion_and_texture_models_motion_tracks.inc"
    { eternal_engine_kumi_motion_and_texture_models_motion_tracks_fields_0(NULL, NULL) },
    { eternal_engine_kumi_motion_and_texture_models_motion_tracks_fields_1(NULL, eternal_engine_kumi_motion_and_texture_models_motion_node_1_rotation_keys) },
    { eternal_engine_kumi_motion_and_texture_models_motion_tracks_fields_2(NULL, NULL) },
    { eternal_engine_kumi_motion_and_texture_models_motion_tracks_fields_3(NULL, NULL) },
    { eternal_engine_kumi_motion_and_texture_models_motion_tracks_fields_4(NULL, NULL) },
    { eternal_engine_kumi_motion_and_texture_models_motion_tracks_fields_5(eternal_engine_kumi_motion_and_texture_models_motion_node_5_position_keys, NULL) },
};

NJS_MOTION eternal_engine_kumi_motion_and_texture_models_motion = {
#include "assets/stg24D/eternal_engine_kumi_motion_and_texture_models_motion.inc"
    eternal_engine_kumi_motion_and_texture_models_motion_fields_0(eternal_engine_kumi_motion_and_texture_models_motion_tracks)
};

char eternal_engine_gun01_label[6] __attribute__((aligned(4))) = "gun01";

NJS_TEXNAME eternal_engine_kumi_motion_and_texture_models_texture_names[4] = {
#include "assets/stg24D/eternal_engine_kumi_motion_and_texture_models_texture_names.inc"
    { eternal_engine_kumi_motion_and_texture_models_texture_names_fields_0(eternal_engine_enemy_01_label_2) },
    { eternal_engine_kumi_motion_and_texture_models_texture_names_fields_1(eternal_engine_gun01_label) },
    { eternal_engine_kumi_motion_and_texture_models_texture_names_fields_2(eternal_engine_gun_logo001_label_3) },
    { eternal_engine_kumi_motion_and_texture_models_texture_names_fields_3(eternal_engine_gun_num01_label_2) },
};

NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg24D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(eternal_engine_kumi_motion_and_texture_models_texture_names)
};
