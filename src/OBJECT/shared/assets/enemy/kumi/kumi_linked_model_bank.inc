#include "assets/stg07D/f003_models.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#include "OBJECT/chunk_geometry.h"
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
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#include <OBJECT/kumi_chunk_streams.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
extern NJS_TEXNAME aquatic_mine_enemy_texture_names[3];
extern NJS_TEXLIST KumiEnemyGuardEffectTextureList;
extern Sint16 kumi_enemy_signed_halfword_01[365];
extern CnkNormalStream42 coalmine_kumi_enemy_data;
extern NJS_CNK_MODEL aquatic_mine_kumi_enemy_chunk_object_01_child_sibling_4_model;
extern NJS_CNK_OBJECT coalmine_kumi_enemy_chunk_object;
extern Sint16 kumi_enemy_signed_halfword_02[171];
extern CnkNormalStream16 coalmine_kumi_enemy_data_2;
extern NJS_CNK_MODEL aquatic_mine_kumi_enemy_chunk_object_01_child_sibling_3_model;
extern NJS_CNK_OBJECT coalmine_kumi_enemy_chunk_object_2;
extern Sint16 kumi_enemy_signed_halfword_03[275];
extern CnkNormalStream24 coalmine_kumi_enemy_data_3;
extern NJS_CNK_MODEL aquatic_mine_kumi_enemy_chunk_object_01_child_sibling_2_model;
extern NJS_CNK_OBJECT coalmine_kumi_enemy_chunk_object_3;
extern Sint16 kumi_enemy_halfword_values_01[535];
extern CnkNormalStream49 coalmine_kumi_enemy_data_4;
extern NJS_CNK_MODEL aquatic_mine_kumi_enemy_chunk_object_01_child_sibling_model;
extern NJS_CNK_OBJECT aquatic_mine_kumi_enemy_chunk_object_01_child_sibling;
extern Sint16 kumi_enemy_halfword_values_02[93];
extern CnkNormalStream9 coalmine_kumi_enemy_data_5;
extern NJS_CNK_MODEL aquatic_mine_kumi_enemy_chunk_object_01_child_model;
extern NJS_CNK_OBJECT aquatic_mine_kumi_enemy_chunk_object_01_child;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_01;
extern NJS_MKEY_A coalmine_kumi_enemy_motion_keys[3];
extern NJS_MKEY_F coalmine_kumi_enemy_motion_keys_2[3];
extern NJS_MDATA2 coalmine_kumi_enemy_motion_tracks[6];
extern NJS_MOTION weapons_bed_2p_motion;
extern char hidden_base_2p_ground_enemy_models_gun01_texture_name[6];

/* texture_list. */
NJS_TEXLIST KumiEnemyGuardEffectTextureList = {
#include "assets/stg07D/KumiEnemyGuardEffectTextureList.inc"
    KumiEnemyGuardEffectTextureList_fields_0(aquatic_mine_enemy_texture_names)
};

/* chunk_polygons. */
Sint16 kumi_enemy_signed_halfword_01[365] = {
ASSET_kumi_enemy_signed_halfword_01
};

/* chunk_vertices. */
CnkNormalStream42 coalmine_kumi_enemy_data = {
ASSET_lbl_7_data_A1154
};

/* model. */
NJS_CNK_MODEL aquatic_mine_kumi_enemy_chunk_object_01_child_sibling_4_model = {
#include "assets/stg07D/shared_family_f003_models_chunk_model_1.inc"
    shared_family_f003_models_chunk_model_1_fields_0((Sint32*)&coalmine_kumi_enemy_data, kumi_enemy_signed_halfword_01)
};

/* object. */
NJS_CNK_OBJECT coalmine_kumi_enemy_chunk_object = {
#include "assets/stg07D/shared_family_f003_models_chunk_object_1.inc"
    shared_family_f003_models_chunk_object_1_fields_0(&aquatic_mine_kumi_enemy_chunk_object_01_child_sibling_4_model, NULL, NULL)
};

/* chunk_polygons. */
Sint16 kumi_enemy_signed_halfword_02[171] = {
ASSET_kumi_enemy_signed_halfword_02
};

/* chunk_vertices. */
CnkNormalStream16 coalmine_kumi_enemy_data_2 = {
ASSET_lbl_7_data_A16F8
};

/* model. */
NJS_CNK_MODEL aquatic_mine_kumi_enemy_chunk_object_01_child_sibling_3_model = {
#include "assets/stg07D/shared_family_f003_models_chunk_model_2.inc"
    shared_family_f003_models_chunk_model_2_fields_0((Sint32*)&coalmine_kumi_enemy_data_2, kumi_enemy_signed_halfword_02)
};

/* object. */
NJS_CNK_OBJECT coalmine_kumi_enemy_chunk_object_2 = {
#include "assets/stg07D/shared_family_f003_models_chunk_object_2.inc"
    shared_family_f003_models_chunk_object_2_fields_0(&aquatic_mine_kumi_enemy_chunk_object_01_child_sibling_3_model, &coalmine_kumi_enemy_chunk_object)
};

/* chunk_polygons. */
Sint16 kumi_enemy_signed_halfword_03[275] = {
ASSET_kumi_enemy_signed_halfword_03
};

/* chunk_vertices. */
CnkNormalStream24 coalmine_kumi_enemy_data_3 = {
ASSET_lbl_7_data_A1AFC
};

/* model. */
NJS_CNK_MODEL aquatic_mine_kumi_enemy_chunk_object_01_child_sibling_2_model = {
#include "assets/stg07D/shared_family_f003_models_chunk_model_3.inc"
    shared_family_f003_models_chunk_model_3_fields_0((Sint32*)&coalmine_kumi_enemy_data_3, kumi_enemy_signed_halfword_03)
};

/* object. */
NJS_CNK_OBJECT coalmine_kumi_enemy_chunk_object_3 = {
#include "assets/stg07D/shared_family_f003_models_chunk_object_3.inc"
    shared_family_f003_models_chunk_object_3_fields_0(&aquatic_mine_kumi_enemy_chunk_object_01_child_sibling_2_model, &coalmine_kumi_enemy_chunk_object_2)
};

/* chunk_polygons. */
Sint16 kumi_enemy_halfword_values_01[535] = {
ASSET_kumi_enemy_halfword_values_01
};

/* chunk_vertices. */
CnkNormalStream49 coalmine_kumi_enemy_data_4 = {
ASSET_lbl_7_data_A21C8
};

/* model. */
NJS_CNK_MODEL aquatic_mine_kumi_enemy_chunk_object_01_child_sibling_model = {
#include "assets/stg07D/shared_family_f003_models_chunk_model_4.inc"
    shared_family_f003_models_chunk_model_4_fields_0((Sint32*)&coalmine_kumi_enemy_data_4, kumi_enemy_halfword_values_01)
};

/* object. */
NJS_CNK_OBJECT aquatic_mine_kumi_enemy_chunk_object_01_child_sibling = {
#include "assets/stg07D/shared_family_f003_models_chunk_object_4.inc"
    shared_family_f003_models_chunk_object_4_fields_0(&aquatic_mine_kumi_enemy_chunk_object_01_child_sibling_model, &coalmine_kumi_enemy_chunk_object_3)
};

/* chunk_polygons. */
Sint16 kumi_enemy_halfword_values_02[93] = {
ASSET_kumi_enemy_halfword_values_02
};

/* chunk_vertices. */
CnkNormalStream9 coalmine_kumi_enemy_data_5 = {
ASSET_lbl_7_data_A2778
};

/* model. */
NJS_CNK_MODEL aquatic_mine_kumi_enemy_chunk_object_01_child_model = {
#include "assets/stg07D/shared_family_f003_models_chunk_model_5.inc"
    shared_family_f003_models_chunk_model_5_fields_0((Sint32*)&coalmine_kumi_enemy_data_5, kumi_enemy_halfword_values_02)
};

/* object. */
NJS_CNK_OBJECT aquatic_mine_kumi_enemy_chunk_object_01_child = {
#include "assets/stg07D/shared_family_f003_models_chunk_object_5.inc"
    shared_family_f003_models_chunk_object_5_fields_0(&aquatic_mine_kumi_enemy_chunk_object_01_child_model, &aquatic_mine_kumi_enemy_chunk_object_01_child_sibling)
};

/* object. */
NJS_CNK_OBJECT kumi_enemy_chunk_object_01 = {
#include "assets/stg07D/kumi_enemy_chunk_object_01.inc"
    kumi_enemy_chunk_object_01_fields_0(NULL, &aquatic_mine_kumi_enemy_chunk_object_01_child, NULL)
};

/* mkey_a. */
NJS_MKEY_A coalmine_kumi_enemy_motion_keys[3] = {
ASSET_lbl_7_data_A28E4
};

/* mkey_f. */
NJS_MKEY_F coalmine_kumi_enemy_motion_keys_2[3] = {
ASSET_lbl_7_data_A2914
};

/* mdata2. */
NJS_MDATA2 coalmine_kumi_enemy_motion_tracks[6] = {
#include "assets/stg07D/shared_family_f003_models_motion_tracks.inc"
    { shared_family_f003_models_motion_tracks_fields_0(NULL, NULL) },
    { shared_family_f003_models_motion_tracks_fields_1(NULL, coalmine_kumi_enemy_motion_keys) },
    { shared_family_f003_models_motion_tracks_fields_2(NULL, NULL) },
    { shared_family_f003_models_motion_tracks_fields_3(NULL, NULL) },
    { shared_family_f003_models_motion_tracks_fields_4(NULL, NULL) },
    { shared_family_f003_models_motion_tracks_fields_5(coalmine_kumi_enemy_motion_keys_2, NULL) },
};

/* motion. */
NJS_MOTION weapons_bed_2p_motion = {
#include "assets/stg07D/shared_family_f003_models_motion.inc"
    shared_family_f003_models_motion_fields_0(coalmine_kumi_enemy_motion_tracks)
};

/* string. */
