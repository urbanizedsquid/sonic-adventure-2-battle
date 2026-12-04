#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char weapons_bed_2p_enemy_01_label_3[9] __attribute__((aligned(4))) = "enemy_01";
char weapons_bed_2p_gun_logo001_label_3[12] __attribute__((aligned(4))) = "gun_logo001";
char weapons_bed_2p_gun_num01_label[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME weapons_bed_2p_enemy_num01_texture_names[3] = {
#include "assets/stg15D/weapons_bed_2p_enemy_num01_texture_names.inc"
    { weapons_bed_2p_enemy_num01_texture_names_fields_0(weapons_bed_2p_enemy_01_label_3) },
    { weapons_bed_2p_enemy_num01_texture_names_fields_1(weapons_bed_2p_gun_logo001_label_3) },
    { weapons_bed_2p_enemy_num01_texture_names_fields_2(weapons_bed_2p_gun_num01_label) },
};

#include "assets/stg15D/enemy_num01_texture_names.inc"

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
extern NJS_TEXNAME weapons_bed_2p_enemy_num01_texture_names[3];
extern NJS_TEXLIST KumiEnemyGuardEffectTextureList;
extern Sint16 kumi_enemy_signed_halfword_01[365];
extern CnkNormalStream42 weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_4_model_vertex_list;
extern NJS_CNK_MODEL weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_4_model;
extern NJS_CNK_OBJECT weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_4;
extern Sint16 kumi_enemy_signed_halfword_02[171];
extern CnkNormalStream16 weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_3_model_vertex_list;
extern NJS_CNK_MODEL weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_3_model;
extern NJS_CNK_OBJECT weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_3;
extern Sint16 kumi_enemy_signed_halfword_03[275];
extern CnkNormalStream24 weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_2_model_vertex_list;
extern NJS_CNK_MODEL weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_2_model;
extern NJS_CNK_OBJECT weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_2;
extern Sint16 kumi_enemy_halfword_values_01[535];
extern CnkNormalStream49 weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_model_vertex_list;
extern NJS_CNK_MODEL weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_model;
extern NJS_CNK_OBJECT weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling;
extern Sint16 kumi_enemy_halfword_values_02[93];
extern CnkNormalStream9 weapons_bed_2p_kumi_enemy_chunk_object_01_child_model_vertex_list;
extern NJS_CNK_MODEL weapons_bed_2p_kumi_enemy_chunk_object_01_child_model;
extern NJS_CNK_OBJECT weapons_bed_2p_kumi_enemy_chunk_object_01_child;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_01;
extern NJS_MKEY_A weapons_bed_2p_angle_keys[3];
extern NJS_MKEY_F weapons_bed_2p_motion_keys[3];
extern NJS_MDATA2 weapons_bed_2p_motion_tracks[6];
extern NJS_MOTION weapons_bed_2p_motion;
extern char hidden_base_2p_ground_enemy_models_gun01_texture_name[6];

/* texture_list. */
NJS_TEXLIST KumiEnemyGuardEffectTextureList = {
#include "assets/stg15D/KumiEnemyGuardEffectTextureList.inc"
    KumiEnemyGuardEffectTextureList_fields_0(weapons_bed_2p_enemy_num01_texture_names)
};

/* chunk_polygons. */
Sint16 kumi_enemy_signed_halfword_01[365] = {
ASSET_kumi_enemy_signed_halfword_01
};

/* chunk_vertices. */
CnkNormalStream42 weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_4_model_vertex_list = {
ASSET_lbl_15_data_834DC
};

/* model. */
NJS_CNK_MODEL weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_4_model = {
#include "assets/stg15D/weapons_bed_2p_family_f003_models_chunk_object_1_model.inc"
    weapons_bed_2p_family_f003_models_chunk_object_1_model_fields_0((Sint32*)&weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_4_model_vertex_list, kumi_enemy_signed_halfword_01)
};

/* object. */
NJS_CNK_OBJECT weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_4 = {
#include "assets/stg15D/weapons_bed_2p_family_f003_models_chunk_object_1.inc"
    weapons_bed_2p_family_f003_models_chunk_object_1_fields_0(&weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_4_model, NULL, NULL)
};

/* chunk_polygons. */
Sint16 kumi_enemy_signed_halfword_02[171] = {
ASSET_kumi_enemy_signed_halfword_02
};

/* chunk_vertices. */
CnkNormalStream16 weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_3_model_vertex_list = {
ASSET_lbl_15_data_83A80
};

/* model. */
NJS_CNK_MODEL weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_3_model = {
#include "assets/stg15D/weapons_bed_2p_family_f003_models_chunk_object_2_model.inc"
    weapons_bed_2p_family_f003_models_chunk_object_2_model_fields_0((Sint32*)&weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_3_model_vertex_list, kumi_enemy_signed_halfword_02)
};

/* object. */
NJS_CNK_OBJECT weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_3 = {
#include "assets/stg15D/weapons_bed_2p_family_f003_models_chunk_object_2.inc"
    weapons_bed_2p_family_f003_models_chunk_object_2_fields_0(&weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_3_model, &weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_4)
};

/* chunk_polygons. */
Sint16 kumi_enemy_signed_halfword_03[275] = {
ASSET_kumi_enemy_signed_halfword_03
};

/* chunk_vertices. */
CnkNormalStream24 weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_2_model_vertex_list = {
ASSET_lbl_15_data_83E84
};

/* model. */
NJS_CNK_MODEL weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_2_model = {
#include "assets/stg15D/weapons_bed_2p_family_f003_models_chunk_object_3_model.inc"
    weapons_bed_2p_family_f003_models_chunk_object_3_model_fields_0((Sint32*)&weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_2_model_vertex_list, kumi_enemy_signed_halfword_03)
};

/* object. */
NJS_CNK_OBJECT weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_2 = {
#include "assets/stg15D/weapons_bed_2p_family_f003_models_chunk_object_3.inc"
    weapons_bed_2p_family_f003_models_chunk_object_3_fields_0(&weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_2_model, &weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_3)
};

/* chunk_polygons. */
Sint16 kumi_enemy_halfword_values_01[535] = {
ASSET_kumi_enemy_halfword_values_01
};

/* chunk_vertices. */
CnkNormalStream49 weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_model_vertex_list = {
ASSET_lbl_15_data_84550
};

/* model. */
NJS_CNK_MODEL weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_model = {
#include "assets/stg15D/weapons_bed_2p_family_f003_models_chunk_object_4_model.inc"
    weapons_bed_2p_family_f003_models_chunk_object_4_model_fields_0((Sint32*)&weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_model_vertex_list, kumi_enemy_halfword_values_01)
};

/* object. */
NJS_CNK_OBJECT weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling = {
#include "assets/stg15D/weapons_bed_2p_family_f003_models_chunk_object_4.inc"
    weapons_bed_2p_family_f003_models_chunk_object_4_fields_0(&weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_model, &weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_2)
};

/* chunk_polygons. */
Sint16 kumi_enemy_halfword_values_02[93] = {
ASSET_kumi_enemy_halfword_values_02
};

/* chunk_vertices. */
CnkNormalStream9 weapons_bed_2p_kumi_enemy_chunk_object_01_child_model_vertex_list = {
ASSET_lbl_15_data_84B00
};

/* model. */
NJS_CNK_MODEL weapons_bed_2p_kumi_enemy_chunk_object_01_child_model = {
#include "assets/stg15D/weapons_bed_2p_family_f003_models_chunk_object_5_model.inc"
    weapons_bed_2p_family_f003_models_chunk_object_5_model_fields_0((Sint32*)&weapons_bed_2p_kumi_enemy_chunk_object_01_child_model_vertex_list, kumi_enemy_halfword_values_02)
};

/* object. */
NJS_CNK_OBJECT weapons_bed_2p_kumi_enemy_chunk_object_01_child = {
#include "assets/stg15D/weapons_bed_2p_family_f003_models_chunk_object_5.inc"
    weapons_bed_2p_family_f003_models_chunk_object_5_fields_0(&weapons_bed_2p_kumi_enemy_chunk_object_01_child_model, &weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling)
};

/* object. */
NJS_CNK_OBJECT kumi_enemy_chunk_object_01 = {
#include "assets/stg15D/kumi_enemy_chunk_object_01.inc"
    kumi_enemy_chunk_object_01_fields_0(NULL, &weapons_bed_2p_kumi_enemy_chunk_object_01_child, NULL)
};

/* mkey_a. */
NJS_MKEY_A weapons_bed_2p_angle_keys[3] = {
ASSET_weapons_bed_2p_angle_keys
};

/* mkey_f. */
NJS_MKEY_F weapons_bed_2p_motion_keys[3] = {
ASSET_weapons_bed_2p_motion_keys
};

/* mdata2. */
NJS_MDATA2 weapons_bed_2p_motion_tracks[6] = {
#include "assets/stg15D/weapons_bed_2p_family_f003_models_motion_tracks.inc"
    { weapons_bed_2p_family_f003_models_motion_tracks_fields_0(NULL, NULL) },
    { weapons_bed_2p_family_f003_models_motion_tracks_fields_1(NULL, weapons_bed_2p_angle_keys) },
    { weapons_bed_2p_family_f003_models_motion_tracks_fields_2(NULL, NULL) },
    { weapons_bed_2p_family_f003_models_motion_tracks_fields_3(NULL, NULL) },
    { weapons_bed_2p_family_f003_models_motion_tracks_fields_4(NULL, NULL) },
    { weapons_bed_2p_family_f003_models_motion_tracks_fields_5(weapons_bed_2p_motion_keys, NULL) },
};

/* motion. */
NJS_MOTION weapons_bed_2p_motion = {
#include "assets/stg15D/weapons_bed_2p_family_f003_models_motion.inc"
    weapons_bed_2p_family_f003_models_motion_fields_0(weapons_bed_2p_motion_tracks)
};

/* string. */

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern char weapons_bed_2p_enemy_01_label_3[9];
extern char weapons_bed_2p_gun_logo001_label_3[12];
extern char weapons_bed_2p_gun_num01_label[10];

char weapons_bed_2p_gun01_label_3[6] __attribute__((aligned(4))) = "gun01";

NJS_TEXNAME weapons_bed_2p_f003_turret_texture_list_texture_names[4] = {
#include "assets/stg15D/weapons_bed_2p_f003_turret_texture_list_texture_names.inc"
    { weapons_bed_2p_f003_turret_texture_list_texture_names_fields_0(weapons_bed_2p_enemy_01_label_3) },
    { weapons_bed_2p_f003_turret_texture_list_texture_names_fields_1(weapons_bed_2p_gun01_label_3) },
    { weapons_bed_2p_f003_turret_texture_list_texture_names_fields_2(weapons_bed_2p_gun_logo001_label_3) },
    { weapons_bed_2p_f003_turret_texture_list_texture_names_fields_3(weapons_bed_2p_gun_num01_label) },
};

NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg15D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(weapons_bed_2p_f003_turret_texture_list_texture_names)
};
