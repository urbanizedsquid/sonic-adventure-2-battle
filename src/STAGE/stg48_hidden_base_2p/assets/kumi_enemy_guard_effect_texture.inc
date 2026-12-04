#include <OBJECT/kumi_chunk_streams.h>
#include <OBJECT/chunk_normal_stream16.h>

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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char hidden_base_2p_assets_enemy_01_name[9];
extern char hidden_base_2p_ground_enemy_models_gun_logo001_texture_name[12];
extern char hidden_base_2p_ground_enemy_models_gun_num01_texture_name[10];
extern NJS_TEXNAME hidden_base_2p_kumi_enemy_guard_effect_texture_names[3];

char hidden_base_2p_assets_enemy_01_name[9] __attribute__((aligned(4))) = "enemy_01";

char hidden_base_2p_ground_enemy_models_gun_logo001_texture_name[12] __attribute__((aligned(4))) = "gun_logo001";

char hidden_base_2p_ground_enemy_models_gun_num01_texture_name[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME hidden_base_2p_kumi_enemy_guard_effect_texture_names[3] = {
#include "assets/stg48D/hidden_base_2p_assets_14d560_texture_names.inc"
    { hidden_base_2p_assets_14d560_texture_names_fields_0(hidden_base_2p_assets_enemy_01_name) },
    { hidden_base_2p_assets_14d560_texture_names_fields_1(hidden_base_2p_ground_enemy_models_gun_logo001_texture_name) },
    { hidden_base_2p_assets_14d560_texture_names_fields_2(hidden_base_2p_ground_enemy_models_gun_num01_texture_name) },
};

#include "assets/stg48D/ground_enemy_models.inc"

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
#include "samt/core.h"
#include "samt/ninja/ninja.h"




extern char hidden_base_2p_assets_enemy_01_name[9];
extern char hidden_base_2p_ground_enemy_models_gun_logo001_texture_name[12];
extern char hidden_base_2p_ground_enemy_models_gun_num01_texture_name[10];
extern NJS_TEXNAME hidden_base_2p_kumi_enemy_guard_effect_texture_names[3];

NJS_TEXLIST KumiEnemyGuardEffectTextureList = {
#include "assets/stg48D/KumiEnemyGuardEffectTextureList.inc"
    KumiEnemyGuardEffectTextureList_fields_0(hidden_base_2p_kumi_enemy_guard_effect_texture_names)
};

Sint16 kumi_enemy_signed_halfword_01[366] = {
ASSET_kumi_enemy_signed_halfword_01
};

CnkNormalStream42 hidden_base_2p_ground_enemy_models_01_vertices = {
ASSET_hidden_base_2p_ground_enemy_models_01_vertices
};

NJS_CNK_MODEL hidden_base_2p_ground_enemy_models_01_model = {
#include "assets/stg48D/hidden_base_2p_ground_enemy_models_01_model.inc"
    hidden_base_2p_ground_enemy_models_01_model_fields_0((Sint32*)&hidden_base_2p_ground_enemy_models_01_vertices, kumi_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT hidden_base_2p_ground_enemy_models_object_01 = {
#include "assets/stg48D/hidden_base_2p_ground_enemy_models_object_01.inc"
    hidden_base_2p_ground_enemy_models_object_01_fields_0(&hidden_base_2p_ground_enemy_models_01_model, NULL, NULL)
};

Sint16 kumi_enemy_signed_halfword_02[172] = {
ASSET_kumi_enemy_signed_halfword_02
};

CnkNormalStream16 hidden_base_2p_ground_enemy_models_02_vertices = {
ASSET_hidden_base_2p_ground_enemy_models_02_vertices
};

NJS_CNK_MODEL hidden_base_2p_ground_enemy_models_02_model = {
#include "assets/stg48D/hidden_base_2p_ground_enemy_models_02_model.inc"
    hidden_base_2p_ground_enemy_models_02_model_fields_0((Sint32*)&hidden_base_2p_ground_enemy_models_02_vertices, kumi_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT hidden_base_2p_ground_enemy_models_object_02 = {
#include "assets/stg48D/hidden_base_2p_ground_enemy_models_object_02.inc"
    hidden_base_2p_ground_enemy_models_object_02_fields_0(&hidden_base_2p_ground_enemy_models_02_model, NULL, &hidden_base_2p_ground_enemy_models_object_01)
};

Sint16 kumi_enemy_signed_halfword_03[276] = {
ASSET_kumi_enemy_signed_halfword_03
};

CnkNormalStream24 hidden_base_2p_ground_enemy_models_03_vertices = {
ASSET_hidden_base_2p_ground_enemy_models_03_vertices
};

NJS_CNK_MODEL hidden_base_2p_ground_enemy_models_03_model = {
#include "assets/stg48D/hidden_base_2p_ground_enemy_models_03_model.inc"
    hidden_base_2p_ground_enemy_models_03_model_fields_0((Sint32*)&hidden_base_2p_ground_enemy_models_03_vertices, kumi_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT hidden_base_2p_ground_enemy_models_object_03 = {
#include "assets/stg48D/hidden_base_2p_ground_enemy_models_object_03.inc"
    hidden_base_2p_ground_enemy_models_object_03_fields_0(&hidden_base_2p_ground_enemy_models_03_model, NULL, &hidden_base_2p_ground_enemy_models_object_02)
};

Sint16 kumi_enemy_halfword_values_01[536] = {
ASSET_kumi_enemy_halfword_values_01
};

CnkNormalStream49 hidden_base_2p_ground_enemy_models_04_vertices = {
ASSET_hidden_base_2p_ground_enemy_models_04_vertices
};

NJS_CNK_MODEL hidden_base_2p_ground_enemy_models_04_model = {
#include "assets/stg48D/hidden_base_2p_ground_enemy_models_04_model.inc"
    hidden_base_2p_ground_enemy_models_04_model_fields_0((Sint32*)&hidden_base_2p_ground_enemy_models_04_vertices, kumi_enemy_halfword_values_01)
};

NJS_CNK_OBJECT hidden_base_2p_ground_enemy_models_object_04 = {
#include "assets/stg48D/hidden_base_2p_ground_enemy_models_object_04.inc"
    hidden_base_2p_ground_enemy_models_object_04_fields_0(&hidden_base_2p_ground_enemy_models_04_model, NULL, &hidden_base_2p_ground_enemy_models_object_03)
};

Sint16 kumi_enemy_halfword_values_02[94] = {
ASSET_kumi_enemy_halfword_values_02
};

CnkNormalStream9 hidden_base_2p_ground_enemy_models_05_vertices = {
ASSET_hidden_base_2p_ground_enemy_models_05_vertices
};

NJS_CNK_MODEL hidden_base_2p_ground_enemy_models_05_model = {
#include "assets/stg48D/hidden_base_2p_ground_enemy_models_05_model.inc"
    hidden_base_2p_ground_enemy_models_05_model_fields_0((Sint32*)&hidden_base_2p_ground_enemy_models_05_vertices, kumi_enemy_halfword_values_02)
};

NJS_CNK_OBJECT hidden_base_2p_ground_enemy_models_object_05 = {
#include "assets/stg48D/hidden_base_2p_ground_enemy_models_object_05.inc"
    hidden_base_2p_ground_enemy_models_object_05_fields_0(&hidden_base_2p_ground_enemy_models_05_model, NULL, &hidden_base_2p_ground_enemy_models_object_04)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_01 = {
#include "assets/stg48D/kumi_enemy_chunk_object_01.inc"
    kumi_enemy_chunk_object_01_fields_0(NULL, &hidden_base_2p_ground_enemy_models_object_05, NULL)
};

NJS_MKEY_A hidden_base_2p_ground_enemy_models_angle_keys[3] = {
ASSET_hidden_base_2p_ground_enemy_models_angle_keys
};

NJS_MKEY_F hidden_base_2p_ground_enemy_models_vector_keys[3] = {
ASSET_hidden_base_2p_ground_enemy_models_vector_keys
};

NJS_MDATA2 hidden_base_2p_ground_enemy_models_motion_tracks[6] = {
#include "assets/stg48D/hidden_base_2p_ground_enemy_models_motion_tracks.inc"
    { hidden_base_2p_ground_enemy_models_motion_tracks_fields_0(NULL, NULL) },
    { hidden_base_2p_ground_enemy_models_motion_tracks_fields_1(NULL, hidden_base_2p_ground_enemy_models_angle_keys) },
    { hidden_base_2p_ground_enemy_models_motion_tracks_fields_2(NULL, NULL) },
    { hidden_base_2p_ground_enemy_models_motion_tracks_fields_3(NULL, NULL) },
    { hidden_base_2p_ground_enemy_models_motion_tracks_fields_4(NULL, NULL) },
    { hidden_base_2p_ground_enemy_models_motion_tracks_fields_5(hidden_base_2p_ground_enemy_models_vector_keys, NULL) },
};

NJS_MOTION hidden_base_2p_ground_enemy_models_motion = {
#include "assets/stg48D/hidden_base_2p_ground_enemy_models_motion.inc"
    hidden_base_2p_ground_enemy_models_motion_fields_0(hidden_base_2p_ground_enemy_models_motion_tracks)
};

char hidden_base_2p_ground_enemy_models_gun01_texture_name[6] __attribute__((aligned(4))) = "gun01";

NJS_TEXNAME hidden_base_2p_ground_enemy_models_texture_names[4] = {
#include "assets/stg48D/hidden_base_2p_ground_enemy_models_texture_names.inc"
    { hidden_base_2p_ground_enemy_models_texture_names_fields_0(hidden_base_2p_assets_enemy_01_name) },
    { hidden_base_2p_ground_enemy_models_texture_names_fields_1(hidden_base_2p_ground_enemy_models_gun01_texture_name) },
    { hidden_base_2p_ground_enemy_models_texture_names_fields_2(hidden_base_2p_ground_enemy_models_gun_logo001_texture_name) },
    { hidden_base_2p_ground_enemy_models_texture_names_fields_3(hidden_base_2p_ground_enemy_models_gun_num01_texture_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg48D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(hidden_base_2p_ground_enemy_models_texture_names)
};
