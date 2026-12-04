#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char prison_lane_enemy_01_label_2[9] __attribute__((aligned(4))) = "enemy_01";
char prison_lane_gun_logo001_label_2[12] __attribute__((aligned(4))) = "gun_logo001";
char prison_lane_gun_num01_label_2[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME prison_lane_enemy_num01_texture_names[3] = {
#include "assets/stg09D/prison_lane_enemy_num01_texture_names.inc"
    { prison_lane_enemy_num01_texture_names_fields_0(prison_lane_enemy_01_label_2) },
    { prison_lane_enemy_num01_texture_names_fields_1(prison_lane_gun_logo001_label_2) },
    { prison_lane_enemy_num01_texture_names_fields_2(prison_lane_gun_num01_label_2) },
};

/* Stage09 texture and model bindings for the shared F003 resources. */

/* Keep the Stage03 bindings for the shared provider. */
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
extern NJS_TEXNAME prison_lane_enemy_num01_texture_names[3];
extern NJS_TEXLIST KumiEnemyGuardEffectTextureList;
extern Sint16 kumi_enemy_signed_halfword_01[365];
extern CnkNormalStream42 prison_lane_stage_chunk_models_1_vertex_list;
extern NJS_CNK_MODEL prison_lane_stage_chunk_models_1;
extern NJS_CNK_OBJECT tailsprison_ninja_data;
extern Sint16 kumi_enemy_signed_halfword_02[171];
extern CnkNormalStream16 prison_lane_stage_chunk_models_2_vertex_list;
extern NJS_CNK_MODEL prison_lane_stage_chunk_models_2;
extern NJS_CNK_OBJECT tailsprison_ninja_data_2;
extern Sint16 kumi_enemy_signed_halfword_03[275];
extern CnkNormalStream24 prison_lane_stage_chunk_models_3_vertex_list;
extern NJS_CNK_MODEL prison_lane_stage_chunk_models_3;
extern NJS_CNK_OBJECT tailsprison_ninja_data_3;
extern Sint16 kumi_enemy_halfword_values_01[535];
extern CnkNormalStream49 prison_lane_stage_chunk_models_4_vertex_list;
extern NJS_CNK_MODEL prison_lane_stage_chunk_models_4;
extern NJS_CNK_OBJECT tailsprison_ninja_data_4;
extern Sint16 kumi_enemy_halfword_values_02[93];
extern CnkNormalStream9 prison_lane_stage_chunk_models_5_vertex_list;
extern NJS_CNK_MODEL prison_lane_stage_chunk_models_5;
extern NJS_CNK_OBJECT prison_lane_kumi_enemy_chunk_object_01_child;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_01;
extern NJS_MKEY_A tailsprison_ninja_data_5[3];
extern NJS_MKEY_F tailsprison_ninja_data_6[3];
extern NJS_MDATA2 tailsprison_ninja_data_7[6];
extern NJS_MOTION tailsprison_ninja_motion;
extern char hidden_base_2p_ground_enemy_models_gun01_texture_name[6];

/* texture_list. */
NJS_TEXLIST KumiEnemyGuardEffectTextureList = {
#include "assets/stg07D/KumiEnemyGuardEffectTextureList.inc"
    KumiEnemyGuardEffectTextureList_fields_0(prison_lane_enemy_num01_texture_names)
};

/* chunk_polygons. */
Sint16 kumi_enemy_signed_halfword_01[365] = {
ASSET_kumi_enemy_signed_halfword_01
};

/* chunk_vertices. */
CnkNormalStream42 prison_lane_stage_chunk_models_1_vertex_list = {
ASSET_lbl_7_data_A1154
};

/* model. */
NJS_CNK_MODEL prison_lane_stage_chunk_models_1 = {
#include "assets/stg07D/shared_family_f003_models_chunk_model_1.inc"
    shared_family_f003_models_chunk_model_1_fields_0((Sint32*)&prison_lane_stage_chunk_models_1_vertex_list, kumi_enemy_signed_halfword_01)
};

/* object. */
NJS_CNK_OBJECT tailsprison_ninja_data = {
#include "assets/stg07D/shared_family_f003_models_chunk_object_1.inc"
    shared_family_f003_models_chunk_object_1_fields_0(&prison_lane_stage_chunk_models_1, NULL, NULL)
};

/* chunk_polygons. */
Sint16 kumi_enemy_signed_halfword_02[171] = {
ASSET_kumi_enemy_signed_halfword_02
};

/* chunk_vertices. */
CnkNormalStream16 prison_lane_stage_chunk_models_2_vertex_list = {
ASSET_lbl_7_data_A16F8
};

/* model. */
NJS_CNK_MODEL prison_lane_stage_chunk_models_2 = {
#include "assets/stg07D/shared_family_f003_models_chunk_model_2.inc"
    shared_family_f003_models_chunk_model_2_fields_0((Sint32*)&prison_lane_stage_chunk_models_2_vertex_list, kumi_enemy_signed_halfword_02)
};

/* object. */
NJS_CNK_OBJECT tailsprison_ninja_data_2 = {
#include "assets/stg07D/shared_family_f003_models_chunk_object_2.inc"
    shared_family_f003_models_chunk_object_2_fields_0(&prison_lane_stage_chunk_models_2, &tailsprison_ninja_data)
};

/* chunk_polygons. */
Sint16 kumi_enemy_signed_halfword_03[275] = {
ASSET_kumi_enemy_signed_halfword_03
};

/* chunk_vertices. */
CnkNormalStream24 prison_lane_stage_chunk_models_3_vertex_list = {
ASSET_lbl_7_data_A1AFC
};

/* model. */
NJS_CNK_MODEL prison_lane_stage_chunk_models_3 = {
#include "assets/stg07D/shared_family_f003_models_chunk_model_3.inc"
    shared_family_f003_models_chunk_model_3_fields_0((Sint32*)&prison_lane_stage_chunk_models_3_vertex_list, kumi_enemy_signed_halfword_03)
};

/* object. */
NJS_CNK_OBJECT tailsprison_ninja_data_3 = {
#include "assets/stg07D/shared_family_f003_models_chunk_object_3.inc"
    shared_family_f003_models_chunk_object_3_fields_0(&prison_lane_stage_chunk_models_3, &tailsprison_ninja_data_2)
};

/* chunk_polygons. */
Sint16 kumi_enemy_halfword_values_01[535] = {
ASSET_kumi_enemy_halfword_values_01
};

/* chunk_vertices. */
CnkNormalStream49 prison_lane_stage_chunk_models_4_vertex_list = {
ASSET_lbl_7_data_A21C8
};

/* model. */
NJS_CNK_MODEL prison_lane_stage_chunk_models_4 = {
#include "assets/stg07D/shared_family_f003_models_chunk_model_4.inc"
    shared_family_f003_models_chunk_model_4_fields_0((Sint32*)&prison_lane_stage_chunk_models_4_vertex_list, kumi_enemy_halfword_values_01)
};

/* object. */
NJS_CNK_OBJECT tailsprison_ninja_data_4 = {
#include "assets/stg07D/shared_family_f003_models_chunk_object_4.inc"
    shared_family_f003_models_chunk_object_4_fields_0(&prison_lane_stage_chunk_models_4, &tailsprison_ninja_data_3)
};

/* chunk_polygons. */
Sint16 kumi_enemy_halfword_values_02[93] = {
ASSET_kumi_enemy_halfword_values_02
};

/* chunk_vertices. */
CnkNormalStream9 prison_lane_stage_chunk_models_5_vertex_list = {
ASSET_lbl_7_data_A2778
};

/* model. */
NJS_CNK_MODEL prison_lane_stage_chunk_models_5 = {
#include "assets/stg07D/shared_family_f003_models_chunk_model_5.inc"
    shared_family_f003_models_chunk_model_5_fields_0((Sint32*)&prison_lane_stage_chunk_models_5_vertex_list, kumi_enemy_halfword_values_02)
};

/* object. */
NJS_CNK_OBJECT prison_lane_kumi_enemy_chunk_object_01_child = {
#include "assets/stg07D/shared_family_f003_models_chunk_object_5.inc"
    shared_family_f003_models_chunk_object_5_fields_0(&prison_lane_stage_chunk_models_5, &tailsprison_ninja_data_4)
};

/* object. */
NJS_CNK_OBJECT kumi_enemy_chunk_object_01 = {
#include "assets/stg07D/kumi_enemy_chunk_object_01.inc"
    kumi_enemy_chunk_object_01_fields_0(NULL, &prison_lane_kumi_enemy_chunk_object_01_child, NULL)
};

/* mkey_a. */
NJS_MKEY_A tailsprison_ninja_data_5[3] = {
ASSET_lbl_7_data_A28E4
};

/* mkey_f. */
NJS_MKEY_F tailsprison_ninja_data_6[3] = {
ASSET_lbl_7_data_A2914
};

/* mdata2. */
NJS_MDATA2 tailsprison_ninja_data_7[6] = {
#include "assets/stg07D/shared_family_f003_models_motion_tracks.inc"
    { shared_family_f003_models_motion_tracks_fields_0(NULL, NULL) },
    { shared_family_f003_models_motion_tracks_fields_1(NULL, tailsprison_ninja_data_5) },
    { shared_family_f003_models_motion_tracks_fields_2(NULL, NULL) },
    { shared_family_f003_models_motion_tracks_fields_3(NULL, NULL) },
    { shared_family_f003_models_motion_tracks_fields_4(NULL, NULL) },
    { shared_family_f003_models_motion_tracks_fields_5(tailsprison_ninja_data_6, NULL) },
};

/* motion. */
NJS_MOTION tailsprison_ninja_motion = {
#include "assets/stg07D/shared_family_f003_models_motion.inc"
    shared_family_f003_models_motion_fields_0(tailsprison_ninja_data_7)
};

/* string. */

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern char prison_lane_enemy_01_label_2[];
extern char prison_lane_gun_logo001_label_2[];
extern char prison_lane_gun_num01_label_2[];

char prison_lane_gun01_label_2[6] __attribute__((aligned(4))) = "gun01";
NJS_TEXNAME prison_lane_kumi_base_texture_bindings_texture_names[4] = {
#include "assets/stg09D/prison_lane_kumi_base_texture_bindings_texture_names.inc"
    { prison_lane_kumi_base_texture_bindings_texture_names_fields_0(prison_lane_enemy_01_label_2) },
    { prison_lane_kumi_base_texture_bindings_texture_names_fields_1(prison_lane_gun01_label_2) },
    { prison_lane_kumi_base_texture_bindings_texture_names_fields_2(prison_lane_gun_logo001_label_2) },
    { prison_lane_kumi_base_texture_bindings_texture_names_fields_3(prison_lane_gun_num01_label_2) },
};
NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg09D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(prison_lane_kumi_base_texture_bindings_texture_names)
};

#include "assets/stg09D/ninja_meshes.inc"

#include "assets/stg14D/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include <OBJECT/kumi_chunk_streams.h>
size_assert(CnkNormalStream24,588);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
size_assert(CnkNormalStream25,612);
size_assert(CnkNormalStream42,1020);
size_assert(CnkNormalStream49,1188);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51,1236);
size_assert(CnkNormalStream9,228);
extern Sint16 shared_ninja_meshes_polygon_list_1[365];
extern CnkNormalStream42 shared_ninja_meshes_vertex_commands_1;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_1;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_1;
extern Sint16 shared_ninja_meshes_polygon_list_2[457];
extern CnkNormalStream51 shared_ninja_meshes_vertex_commands_2;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_2;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_2;
extern Sint16 shared_ninja_meshes_polygon_list_3[217];
extern CnkNormalStream25 shared_ninja_meshes_vertex_commands_3;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_3;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_3;
extern Sint16 shared_ninja_meshes_polygon_list_4[275];
extern CnkNormalStream24 shared_ninja_meshes_vertex_commands_4;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_4;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_4;
extern Sint16 shared_ninja_meshes_polygon_list_5[535];
extern CnkNormalStream49 shared_ninja_meshes_vertex_commands_5;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_5;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_5;
extern Sint16 shared_ninja_meshes_polygon_list_6[93];
extern CnkNormalStream9 shared_ninja_meshes_vertex_commands_6;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_6;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_6;

Sint16 shared_ninja_meshes_polygon_list_1[365] = {
ASSET_shared_ninja_meshes_polygon_list_1
};

CnkNormalStream42 shared_ninja_meshes_vertex_commands_1 = {
ASSET_shared_ninja_meshes_vertex_commands_1
};

NJS_CNK_MODEL shared_ninja_meshes_chunk_models_1 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_models_1.inc"
    shared_ninja_meshes_chunk_models_1_fields_0((Sint32*)&shared_ninja_meshes_vertex_commands_1, shared_ninja_meshes_polygon_list_1)
};

NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_1 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_objects_1.inc"
    shared_ninja_meshes_chunk_objects_1_fields_0(&shared_ninja_meshes_chunk_models_1, NULL, NULL)
};

Sint16 shared_ninja_meshes_polygon_list_2[457] = {
ASSET_shared_ninja_meshes_polygon_list_2
};

CnkNormalStream51 shared_ninja_meshes_vertex_commands_2 = {
ASSET_shared_ninja_meshes_vertex_commands_2
};

NJS_CNK_MODEL shared_ninja_meshes_chunk_models_2 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_models_2.inc"
    shared_ninja_meshes_chunk_models_2_fields_0((Sint32*)&shared_ninja_meshes_vertex_commands_2, shared_ninja_meshes_polygon_list_2)
};

NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_2 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_objects_2.inc"
    shared_ninja_meshes_chunk_objects_2_fields_0(&shared_ninja_meshes_chunk_models_2, NULL, &shared_ninja_meshes_chunk_objects_1)
};

Sint16 shared_ninja_meshes_polygon_list_3[217] = {
ASSET_shared_ninja_meshes_polygon_list_3
};

CnkNormalStream25 shared_ninja_meshes_vertex_commands_3 = {
ASSET_shared_ninja_meshes_vertex_commands_3
};

NJS_CNK_MODEL shared_ninja_meshes_chunk_models_3 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_models_3.inc"
    shared_ninja_meshes_chunk_models_3_fields_0((Sint32*)&shared_ninja_meshes_vertex_commands_3, shared_ninja_meshes_polygon_list_3)
};

NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_3 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_objects_3.inc"
    shared_ninja_meshes_chunk_objects_3_fields_0(&shared_ninja_meshes_chunk_models_3, NULL, &shared_ninja_meshes_chunk_objects_2)
};

Sint16 shared_ninja_meshes_polygon_list_4[275] = {
ASSET_shared_ninja_meshes_polygon_list_4
};

CnkNormalStream24 shared_ninja_meshes_vertex_commands_4 = {
ASSET_shared_ninja_meshes_vertex_commands_4
};

NJS_CNK_MODEL shared_ninja_meshes_chunk_models_4 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_models_4.inc"
    shared_ninja_meshes_chunk_models_4_fields_0((Sint32*)&shared_ninja_meshes_vertex_commands_4, shared_ninja_meshes_polygon_list_4)
};

NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_4 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_objects_4.inc"
    shared_ninja_meshes_chunk_objects_4_fields_0(&shared_ninja_meshes_chunk_models_4, NULL, &shared_ninja_meshes_chunk_objects_3)
};

Sint16 shared_ninja_meshes_polygon_list_5[535] = {
ASSET_shared_ninja_meshes_polygon_list_5
};

CnkNormalStream49 shared_ninja_meshes_vertex_commands_5 = {
ASSET_shared_ninja_meshes_vertex_commands_5
};

NJS_CNK_MODEL shared_ninja_meshes_chunk_models_5 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_models_5.inc"
    shared_ninja_meshes_chunk_models_5_fields_0((Sint32*)&shared_ninja_meshes_vertex_commands_5, shared_ninja_meshes_polygon_list_5)
};

NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_5 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_objects_5.inc"
    shared_ninja_meshes_chunk_objects_5_fields_0(&shared_ninja_meshes_chunk_models_5, NULL, &shared_ninja_meshes_chunk_objects_4)
};

Sint16 shared_ninja_meshes_polygon_list_6[93] = {
ASSET_shared_ninja_meshes_polygon_list_6
};

CnkNormalStream9 shared_ninja_meshes_vertex_commands_6 = {
ASSET_shared_ninja_meshes_vertex_commands_6
};

NJS_CNK_MODEL shared_ninja_meshes_chunk_models_6 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_models_6.inc"
    shared_ninja_meshes_chunk_models_6_fields_0((Sint32*)&shared_ninja_meshes_vertex_commands_6, shared_ninja_meshes_polygon_list_6)
};

NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_6 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_objects_6.inc"
    shared_ninja_meshes_chunk_objects_6_fields_0(&shared_ninja_meshes_chunk_models_6, NULL, &shared_ninja_meshes_chunk_objects_5)
};

/* Placed model records after the published Ninja meshes. */

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_6;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_02;
extern NJS_MKEY_A prison_lane_ninja_meshes_motion_1_node_1_rotation_keys[3];
extern NJS_MKEY_F prison_lane_ninja_meshes_motion_1_node_6_position_keys[3];
extern NJS_MDATA2 prison_lane_ninja_meshes_motion_1_tracks[7];
extern NJS_MOTION prison_lane_ninja_meshes_motion_1;
extern NJS_MKEY_F prison_lane_ninja_meshes_motion_2_node_4_position_keys[5];
extern NJS_MKEY_F prison_lane_ninja_meshes_motion_2_node_5_position_keys[5];
extern NJS_MDATA2 prison_lane_ninja_meshes_motion_2_tracks[7];
extern NJS_MOTION prison_lane_ninja_meshes_motion_2;

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg09D/kumi_enemy_chunk_object_02.inc"
    kumi_enemy_chunk_object_02_fields_0(NULL, &shared_ninja_meshes_chunk_objects_6, NULL)
};

NJS_MKEY_A prison_lane_ninja_meshes_motion_1_node_1_rotation_keys[3] = {
ASSET_prison_lane_ninja_meshes_motion_1_node_1_rotation_keys
};

NJS_MKEY_F prison_lane_ninja_meshes_motion_1_node_6_position_keys[3] = {
ASSET_prison_lane_ninja_meshes_motion_1_node_6_position_keys
};

NJS_MDATA2 prison_lane_ninja_meshes_motion_1_tracks[7] = {
#include "assets/stg09D/prison_lane_ninja_meshes_motion_1_tracks.inc"
    { prison_lane_ninja_meshes_motion_1_tracks_fields_0(NULL, NULL) },
    { prison_lane_ninja_meshes_motion_1_tracks_fields_1(NULL, prison_lane_ninja_meshes_motion_1_node_1_rotation_keys) },
    { prison_lane_ninja_meshes_motion_1_tracks_fields_2(NULL, NULL) },
    { prison_lane_ninja_meshes_motion_1_tracks_fields_3(NULL, NULL) },
    { prison_lane_ninja_meshes_motion_1_tracks_fields_4(NULL, NULL) },
    { prison_lane_ninja_meshes_motion_1_tracks_fields_5(NULL, NULL) },
    { prison_lane_ninja_meshes_motion_1_tracks_fields_6(prison_lane_ninja_meshes_motion_1_node_6_position_keys, NULL) },
};

NJS_MOTION prison_lane_ninja_meshes_motion_1 = {
#include "assets/stg09D/prison_lane_ninja_meshes_motion_1.inc"
    prison_lane_ninja_meshes_motion_1_fields_0(prison_lane_ninja_meshes_motion_1_tracks)
};

NJS_MKEY_F prison_lane_ninja_meshes_motion_2_node_4_position_keys[5] = {
ASSET_prison_lane_ninja_meshes_motion_2_node_4_position_keys
};

NJS_MKEY_F prison_lane_ninja_meshes_motion_2_node_5_position_keys[5] = {
ASSET_prison_lane_ninja_meshes_motion_2_node_5_position_keys
};

NJS_MDATA2 prison_lane_ninja_meshes_motion_2_tracks[7] = {
#include "assets/stg09D/prison_lane_ninja_meshes_motion_2_tracks.inc"
    { prison_lane_ninja_meshes_motion_2_tracks_fields_0(NULL, NULL) },
    { prison_lane_ninja_meshes_motion_2_tracks_fields_1(NULL, NULL) },
    { prison_lane_ninja_meshes_motion_2_tracks_fields_2(NULL, NULL) },
    { prison_lane_ninja_meshes_motion_2_tracks_fields_3(NULL, NULL) },
    { prison_lane_ninja_meshes_motion_2_tracks_fields_4(prison_lane_ninja_meshes_motion_2_node_4_position_keys, NULL) },
    { prison_lane_ninja_meshes_motion_2_tracks_fields_5(prison_lane_ninja_meshes_motion_2_node_5_position_keys, NULL) },
    { prison_lane_ninja_meshes_motion_2_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION prison_lane_ninja_meshes_motion_2 = {
#include "assets/stg09D/prison_lane_ninja_meshes_motion_2.inc"
    prison_lane_ninja_meshes_motion_2_fields_0(prison_lane_ninja_meshes_motion_2_tracks)
};

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern char prison_lane_enemy_01_label_2[];
extern char prison_lane_gun_logo001_label_2[];
extern char prison_lane_gun_num01_label_2[];
extern char prison_lane_gun01_label_2[6];

NJS_TEXNAME prison_lane_kumi_variant_texture_bindings_texture_names[4] = {
#include "assets/stg09D/prison_lane_kumi_variant_texture_bindings_texture_names.inc"
    { prison_lane_kumi_variant_texture_bindings_texture_names_fields_0(prison_lane_enemy_01_label_2) },
    { prison_lane_kumi_variant_texture_bindings_texture_names_fields_1(prison_lane_gun01_label_2) },
    { prison_lane_kumi_variant_texture_bindings_texture_names_fields_2(prison_lane_gun_logo001_label_2) },
    { prison_lane_kumi_variant_texture_bindings_texture_names_fields_3(prison_lane_gun_num01_label_2) },
};
NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg09D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(prison_lane_kumi_variant_texture_bindings_texture_names)
};

#include "assets/stg09D/vertex_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
size_assert(CnkNormalStream24,588);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
size_assert(CnkNormalStream37,900);
size_assert(CnkNormalStream42,1020);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[56];
    Uint32 end;
} CnkNormalStream56;
size_assert(CnkNormalStream56,1356);
size_assert(CnkNormalStream9,228);
extern Sint16 prison_lane_vertex_models_chunk_object_1_model_polygon_list[365];
extern CnkNormalStream42 prison_lane_vertex_models_vertex_list_1;
extern NJS_CNK_MODEL prison_lane_vertex_models_chunk_object_1_model;
extern NJS_CNK_OBJECT prison_lane_vertex_models_chunk_object_1;
extern Sint16 prison_lane_vertex_models_chunk_object_2_model_polygon_list[401];
extern CnkNormalStream37 prison_lane_vertex_models_vertex_list_2;
extern NJS_CNK_MODEL prison_lane_vertex_models_chunk_object_2_model;
extern NJS_CNK_OBJECT prison_lane_vertex_models_chunk_object_2;
extern NJS_CNK_OBJECT prison_lane_vertex_models_chunk_object_3;
extern Sint16 prison_lane_vertex_models_chunk_object_4_model_polygon_list[93];
extern CnkNormalStream9 prison_lane_vertex_models_vertex_list_3;
extern NJS_CNK_MODEL prison_lane_vertex_models_chunk_object_4_model;
extern NJS_CNK_OBJECT prison_lane_vertex_models_chunk_object_4;
extern Sint16 prison_lane_vertex_models_chunk_object_5_model_polygon_list[275];
extern CnkNormalStream24 prison_lane_vertex_models_vertex_list_4;
extern NJS_CNK_MODEL prison_lane_vertex_models_chunk_object_5_model;
extern NJS_CNK_OBJECT prison_lane_vertex_models_chunk_object_5;
extern Sint16 prison_lane_vertex_models_chunk_object_6_model_polygon_list[597];
extern CnkNormalStream56 prison_lane_vertex_models_vertex_list_5;
extern NJS_CNK_MODEL prison_lane_vertex_models_chunk_object_6_model;
extern NJS_CNK_OBJECT prison_lane_vertex_models_chunk_object_6;

Sint16 prison_lane_vertex_models_chunk_object_1_model_polygon_list[365] = {
ASSET_prison_lane_vertex_models_chunk_object_1_model_polygon_list
};

CnkNormalStream42 prison_lane_vertex_models_vertex_list_1 = {
ASSET_prison_lane_vertex_models_vertex_list_1
};

NJS_CNK_MODEL prison_lane_vertex_models_chunk_object_1_model = {
#include "assets/stg09D/prison_lane_vertex_models_chunk_object_1_model.inc"
    prison_lane_vertex_models_chunk_object_1_model_fields_0((Sint32*)&prison_lane_vertex_models_vertex_list_1, prison_lane_vertex_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT prison_lane_vertex_models_chunk_object_1 = {
#include "assets/stg09D/prison_lane_vertex_models_chunk_object_1.inc"
    prison_lane_vertex_models_chunk_object_1_fields_0(&prison_lane_vertex_models_chunk_object_1_model, NULL, NULL)
};

Sint16 prison_lane_vertex_models_chunk_object_2_model_polygon_list[401] = {
ASSET_prison_lane_vertex_models_chunk_object_2_model_polygon_list
};

CnkNormalStream37 prison_lane_vertex_models_vertex_list_2 = {
ASSET_prison_lane_vertex_models_vertex_list_2
};

NJS_CNK_MODEL prison_lane_vertex_models_chunk_object_2_model = {
#include "assets/stg09D/prison_lane_vertex_models_chunk_object_2_model.inc"
    prison_lane_vertex_models_chunk_object_2_model_fields_0((Sint32*)&prison_lane_vertex_models_vertex_list_2, prison_lane_vertex_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT prison_lane_vertex_models_chunk_object_2 = {
#include "assets/stg09D/prison_lane_vertex_models_chunk_object_2.inc"
    prison_lane_vertex_models_chunk_object_2_fields_0(&prison_lane_vertex_models_chunk_object_2_model, NULL, &prison_lane_vertex_models_chunk_object_1)
};

NJS_CNK_OBJECT prison_lane_vertex_models_chunk_object_3 = {
#include "assets/stg09D/prison_lane_vertex_models_chunk_object_3.inc"
    prison_lane_vertex_models_chunk_object_3_fields_0(NULL, NULL, &prison_lane_vertex_models_chunk_object_2)
};

Sint16 prison_lane_vertex_models_chunk_object_4_model_polygon_list[93] = {
ASSET_prison_lane_vertex_models_chunk_object_4_model_polygon_list
};

CnkNormalStream9 prison_lane_vertex_models_vertex_list_3 = {
ASSET_prison_lane_vertex_models_vertex_list_3
};

NJS_CNK_MODEL prison_lane_vertex_models_chunk_object_4_model = {
#include "assets/stg09D/prison_lane_vertex_models_chunk_object_4_model.inc"
    prison_lane_vertex_models_chunk_object_4_model_fields_0((Sint32*)&prison_lane_vertex_models_vertex_list_3, prison_lane_vertex_models_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT prison_lane_vertex_models_chunk_object_4 = {
#include "assets/stg09D/prison_lane_vertex_models_chunk_object_4.inc"
    prison_lane_vertex_models_chunk_object_4_fields_0(&prison_lane_vertex_models_chunk_object_4_model, NULL, &prison_lane_vertex_models_chunk_object_3)
};

Sint16 prison_lane_vertex_models_chunk_object_5_model_polygon_list[275] = {
ASSET_prison_lane_vertex_models_chunk_object_5_model_polygon_list
};

CnkNormalStream24 prison_lane_vertex_models_vertex_list_4 = {
ASSET_prison_lane_vertex_models_vertex_list_4
};

NJS_CNK_MODEL prison_lane_vertex_models_chunk_object_5_model = {
#include "assets/stg09D/prison_lane_vertex_models_chunk_object_5_model.inc"
    prison_lane_vertex_models_chunk_object_5_model_fields_0((Sint32*)&prison_lane_vertex_models_vertex_list_4, prison_lane_vertex_models_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT prison_lane_vertex_models_chunk_object_5 = {
#include "assets/stg09D/prison_lane_vertex_models_chunk_object_5.inc"
    prison_lane_vertex_models_chunk_object_5_fields_0(&prison_lane_vertex_models_chunk_object_5_model, NULL, &prison_lane_vertex_models_chunk_object_4)
};

Sint16 prison_lane_vertex_models_chunk_object_6_model_polygon_list[597] = {
ASSET_prison_lane_vertex_models_chunk_object_6_model_polygon_list
};

CnkNormalStream56 prison_lane_vertex_models_vertex_list_5 = {
ASSET_prison_lane_vertex_models_vertex_list_5
};

NJS_CNK_MODEL prison_lane_vertex_models_chunk_object_6_model = {
#include "assets/stg09D/prison_lane_vertex_models_chunk_object_6_model.inc"
    prison_lane_vertex_models_chunk_object_6_model_fields_0((Sint32*)&prison_lane_vertex_models_vertex_list_5, prison_lane_vertex_models_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT prison_lane_vertex_models_chunk_object_6 = {
#include "assets/stg09D/prison_lane_vertex_models_chunk_object_6.inc"
    prison_lane_vertex_models_chunk_object_6_fields_0(&prison_lane_vertex_models_chunk_object_6_model, NULL, &prison_lane_vertex_models_chunk_object_5)
};

/* Vertex and model records before the ground enemy models. */

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_CNK_OBJECT prison_lane_vertex_models_chunk_object_6;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_03;
extern NJS_MKEY_A prison_lane_vertex_models_motion_node_3_rotation_keys[3];
extern NJS_MKEY_F prison_lane_vertex_models_motion_node_6_position_keys[3];
extern NJS_MDATA2 prison_lane_vertex_models_motion_tracks[7];
extern NJS_MOTION prison_lane_vertex_models_motion;
extern char prison_lane_sikake_01_128_label_8[14];

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg09D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &prison_lane_vertex_models_chunk_object_6, NULL)
};

NJS_MKEY_A prison_lane_vertex_models_motion_node_3_rotation_keys[3] = {
ASSET_prison_lane_vertex_models_motion_node_3_rotation_keys
};

NJS_MKEY_F prison_lane_vertex_models_motion_node_6_position_keys[3] = {
ASSET_prison_lane_vertex_models_motion_node_6_position_keys
};

NJS_MDATA2 prison_lane_vertex_models_motion_tracks[7] = {
#include "assets/stg09D/prison_lane_vertex_models_motion_tracks.inc"
    { prison_lane_vertex_models_motion_tracks_fields_0(NULL, NULL) },
    { prison_lane_vertex_models_motion_tracks_fields_1(NULL, NULL) },
    { prison_lane_vertex_models_motion_tracks_fields_2(NULL, NULL) },
    { prison_lane_vertex_models_motion_tracks_fields_3(NULL, prison_lane_vertex_models_motion_node_3_rotation_keys) },
    { prison_lane_vertex_models_motion_tracks_fields_4(NULL, NULL) },
    { prison_lane_vertex_models_motion_tracks_fields_5(NULL, NULL) },
    { prison_lane_vertex_models_motion_tracks_fields_6(prison_lane_vertex_models_motion_node_6_position_keys, NULL) },
};

NJS_MOTION prison_lane_vertex_models_motion = {
#include "assets/stg09D/prison_lane_vertex_models_motion.inc"
    prison_lane_vertex_models_motion_fields_0(prison_lane_vertex_models_motion_tracks)
};

char prison_lane_sikake_01_128_label_8[14] __attribute__((aligned(4))) = "sikake_01_128";

/* Retain Prison Lane's model and texture references. */


#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern char prison_lane_enemy_01_label_2[9];
extern char prison_lane_sikake_01_128_label_8[14];

NJS_TEXNAME prison_lane_ground_enemy_models_texture_names[2] = {
#include "assets/stg15D/weapons_bed_2p_ground_enemy_models_texture_names.inc"
    { weapons_bed_2p_ground_enemy_models_texture_names_fields_0(prison_lane_enemy_01_label_2) },
    { weapons_bed_2p_ground_enemy_models_texture_names_fields_1(prison_lane_sikake_01_128_label_8) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg15D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(prison_lane_ground_enemy_models_texture_names)
};

#include "assets/stg18D/kumi_third_variant_assets.inc"

/* The Metal Harbor mesh bank has the same two linked models and polygon streams. */
#include "assets/stg06D/ninja_meshes.inc"
#include "assets/stg46D/ninja_meshes_part_02.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17,420);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[83];
    Uint32 end;
} CnkNormalStream83;
size_assert(CnkNormalStream83,2004);
extern Sint16 prison_lane_ground_enemy_models_chunk_models_1_polygon_list[167];
extern CnkNormalStream17 prison_lane_ninja_meshes_vertex_commands_9;
extern NJS_CNK_MODEL prison_lane_ground_enemy_models_chunk_models_1;
extern NJS_CNK_OBJECT prison_lane_ninja_meshes_chunk_objects_8;
extern Sint16 prison_lane_ground_enemy_models_chunk_models_2_polygon_list[649];
extern CnkNormalStream83 prison_lane_ninja_meshes_vertex_commands_10;
extern NJS_CNK_MODEL prison_lane_ground_enemy_models_chunk_models_2;

Sint16 prison_lane_ground_enemy_models_chunk_models_1_polygon_list[167] = {
ASSET_shared_kumi_third_variant_assets_signed_halfwords_1
};

CnkNormalStream17 prison_lane_ninja_meshes_vertex_commands_9 = {
ASSET_shared_ninja_meshes_vertex_commands_9
};

NJS_CNK_MODEL prison_lane_ground_enemy_models_chunk_models_1 = {
#include "assets/stg46D/shared_ninja_meshes_chunk_models_9.inc"
    shared_ninja_meshes_chunk_models_9_fields_0((Sint32*)&prison_lane_ninja_meshes_vertex_commands_9, prison_lane_ground_enemy_models_chunk_models_1_polygon_list)
};

NJS_CNK_OBJECT prison_lane_ninja_meshes_chunk_objects_8 = {
#include "assets/stg46D/shared_ninja_meshes_chunk_objects_8.inc"
    shared_ninja_meshes_chunk_objects_8_fields_0(&prison_lane_ground_enemy_models_chunk_models_1, NULL, NULL)
};

Sint16 prison_lane_ground_enemy_models_chunk_models_2_polygon_list[649] = {
ASSET_shared_kumi_third_variant_assets_signed_halfwords_2
};

CnkNormalStream83 prison_lane_ninja_meshes_vertex_commands_10 = {
ASSET_shared_ninja_meshes_vertex_commands_10
};

NJS_CNK_MODEL prison_lane_ground_enemy_models_chunk_models_2 = {
#include "assets/stg46D/shared_ninja_meshes_chunk_models_10.inc"
    shared_ninja_meshes_chunk_models_10_fields_0((Sint32*)&prison_lane_ninja_meshes_vertex_commands_10, prison_lane_ground_enemy_models_chunk_models_2_polygon_list)
};

size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg00D/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&prison_lane_ground_enemy_models_chunk_models_2, &prison_lane_ninja_meshes_chunk_objects_8, NULL)
};

NJS_MKEY_F weapons_bed_2p_shared_kumi_third_variant_assets_float_keys[3] = {
ASSET_shared_kumi_third_variant_assets_float_keys
};

NJS_MDATA2 prison_lane_kumi_third_variant_assets_motion_tracks[2] = {
#include "assets/stg00D/shared_kumi_third_variant_assets_motion_tracks.inc"
    { shared_kumi_third_variant_assets_motion_tracks_fields_0(NULL, NULL) },
    { shared_kumi_third_variant_assets_motion_tracks_fields_1(weapons_bed_2p_shared_kumi_third_variant_assets_float_keys, NULL) },
};

NJS_MOTION prison_lane_ground_enemy_models_motions = {
#include "assets/stg00D/shared_kumi_third_variant_assets_motions.inc"
    shared_kumi_third_variant_assets_motions_fields_0(prison_lane_kumi_third_variant_assets_motion_tracks)
};

/* Keep the Prison Lane symbols for the shared texture resource names. */
#include "samt/core.h"

char prison_lane_pika01_label[7] __attribute__((aligned(4))) = "pika01";
char prison_lane_pika02_label[7] __attribute__((aligned(4))) = "pika02";
char prison_lane_pika03_label[7] __attribute__((aligned(4))) = "pika03";
char prison_lane_pika04_label[7] __attribute__((aligned(4))) = "pika04";
char prison_lane_pika05_label[7] __attribute__((aligned(4))) = "pika05";
char prison_lane_pika06_label[7] __attribute__((aligned(4))) = "pika06";
char prison_lane_pika07_label[7] __attribute__((aligned(4))) = "pika07";
char prison_lane_pika08_label[7] __attribute__((aligned(4))) = "pika08";
char prison_lane_pika09_label[7] __attribute__((aligned(4))) = "pika09";

#include "assets/stg09D/f003_variant_data.inc"

#include "OBJECT/chunk_geometry.h"

extern char prison_lane_pika01_label[7];
extern char prison_lane_pika02_label[7];
extern char prison_lane_pika03_label[7];
extern char prison_lane_pika04_label[7];
extern char prison_lane_pika05_label[7];
extern char prison_lane_pika06_label[7];
extern char prison_lane_pika07_label[7];
extern char prison_lane_pika08_label[7];
extern char prison_lane_pika09_label[7];

#define CNK_MATERIAL(kind, source, destination, words) (Sint16)((kind)|(source)|(destination)), (Sint16)(words)
#define CNK_DIFFUSE(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_AMBIENT(noop,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((noop)<<8)|(r))
#define CNK_SPECULAR(exponent,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((exponent)<<8)|(r))
#define CNK_TEXTURE(state,filter,sample,id) (Sint16)(NJD_CT_TID|(state)), (Sint16)((filter)|(sample)|(id))
#define CNK_STRIPS(kind,state,words,count) (Sint16)((kind)|(state)), (Sint16)(words), (Sint16)(count)
#define CNK_STRIP_LENGTH(count,negative) (Sint16)((negative)?-(count):(count))
#define CNK_INDEX(index) (Sint16)(index)
#define CNK_INDEX_UV(index,u,v) (Sint16)(index), (Sint16)(u), (Sint16)(v)
#define CNK_RETAINED_ALIGN16 (Sint16)0

NJS_TEXNAME prison_lane_variant_data_texture_names[9] = {
#include "assets/stg09D/prison_lane_f003_variant_data_texture_names.inc"
    { prison_lane_f003_variant_data_texture_names_fields_0(prison_lane_pika01_label) },
    { prison_lane_f003_variant_data_texture_names_fields_1(prison_lane_pika02_label) },
    { prison_lane_f003_variant_data_texture_names_fields_2(prison_lane_pika03_label) },
    { prison_lane_f003_variant_data_texture_names_fields_3(prison_lane_pika04_label) },
    { prison_lane_f003_variant_data_texture_names_fields_4(prison_lane_pika05_label) },
    { prison_lane_f003_variant_data_texture_names_fields_5(prison_lane_pika06_label) },
    { prison_lane_f003_variant_data_texture_names_fields_6(prison_lane_pika07_label) },
    { prison_lane_f003_variant_data_texture_names_fields_7(prison_lane_pika08_label) },
    { prison_lane_f003_variant_data_texture_names_fields_8(prison_lane_pika09_label) },
};

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg09D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(prison_lane_variant_data_texture_names)
};

Sint16 prison_lane_kumi_enemy_chunk_model_polygon_commands[498] = {
ASSET_lbl_9_data_AC48C
};

/* Keep Prison Lane's Path Bomber model references. */

#include "assets/stg32D/path_bomber_center_model.inc"

#include "OBJECT/chunk_geometry.h"

extern Sint16 prison_lane_kumi_enemy_chunk_model_polygon_commands[];

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalVertexList66;
size_assert(CnkNormalVertexList66, 1596);

CnkNormalVertexList66 prison_lane_path_bomber_center_model_resource_payload = {
ASSET_meteor_herd_path_bomber_center_model_cnk_normal_vertex_list66
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg32D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32*)&prison_lane_path_bomber_center_model_resource_payload, prison_lane_kumi_enemy_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg32D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, 0, 0)
};

#define MATERIAL_UV_STREAM(blocks, frames) (blocks), (frames)
#define MATERIAL_UV_BLOCK(plist_halfword_offset, vertices) (plist_halfword_offset), (vertices)
#define MATERIAL_UV(u, v) (u), (v)

s16 tailsprison_ninja_data_8[342] = {
ASSET_lbl_32_data_E1734
};

/* Bind the shared runtime records to the existing Prison Lane UV program. */
#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"

extern s16 tailsprison_ninja_data_8[342];

UVCHANGEINFO kumi_enemy_resource_descriptor_01 = {
    2, 0x000A000A, 1, NULL, tailsprison_ninja_data_8,
    NULL, NULL, NULL, 0, 0,
};

CCL_INFO kumi_enemy_collision_shapes[4] = {
    { 0, 1, 7, 33, 0x8400u, { 0.0f, 0.0f, 0.0f }, 6.0f, 6.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 112, 46, 0x8010u, { 0.0f, 0.0f, 0.0f }, 15.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 7, 33, 0x8400u, { 0.0f, -3.0f, 0.0f }, 6.0f, 3.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 119, -24, 0x0u, { 0.0f, 5.0f, 0.0f }, 12.0f, 5.0f, 0.0f, 0.0f, 0, 0, 0 },
};
#include "samt/ninja/njchunk.h"

extern NJS_CNK_MODEL prison_lane_stage_chunk_models_5;
extern NJS_CNK_MODEL prison_lane_stage_chunk_models_2;
extern NJS_CNK_MODEL prison_lane_stage_chunk_models_3;
extern NJS_CNK_MODEL prison_lane_stage_chunk_models_1;
extern NJS_CNK_MODEL prison_lane_stage_chunk_models_4;

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[6] = {
#include "assets/stg09D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&prison_lane_stage_chunk_models_5, &prison_lane_stage_chunk_models_2, &prison_lane_stage_chunk_models_3, &prison_lane_stage_chunk_models_1, &prison_lane_stage_chunk_models_4),
};

extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_2;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_3;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_4;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_1;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_5;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_6;

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg09D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&shared_ninja_meshes_chunk_models_2, &shared_ninja_meshes_chunk_models_3, &shared_ninja_meshes_chunk_models_4, &shared_ninja_meshes_chunk_models_1, &shared_ninja_meshes_chunk_models_5, &shared_ninja_meshes_chunk_models_6),
};

extern NJS_CNK_MODEL prison_lane_vertex_models_chunk_object_2_model;
extern NJS_CNK_MODEL prison_lane_vertex_models_chunk_object_4_model;
extern NJS_CNK_MODEL prison_lane_vertex_models_chunk_object_5_model;
extern NJS_CNK_MODEL prison_lane_vertex_models_chunk_object_1_model;
extern NJS_CNK_MODEL prison_lane_vertex_models_chunk_object_6_model;

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[6] = {
#include "assets/stg09D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&prison_lane_vertex_models_chunk_object_2_model, &prison_lane_vertex_models_chunk_object_4_model, &prison_lane_vertex_models_chunk_object_5_model, &prison_lane_vertex_models_chunk_object_1_model, &prison_lane_vertex_models_chunk_object_6_model),
};

#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/ninja/njtexture.h"

extern NJS_CNK_MODEL prison_lane_ground_enemy_models_chunk_models_1;
extern NJS_CNK_MODEL prison_lane_ground_enemy_models_chunk_models_2;
extern NJS_TEXNAME prison_lane_variant_data_texture_names[9];
extern NJS_MOTION tailsprison_ninja_motion;
extern NJS_MOTION prison_lane_vertex_models_motion;
extern NJS_MOTION prison_lane_ninja_meshes_motion_1;
extern NJS_MOTION prison_lane_ninja_meshes_motion_2;
extern NJS_MOTION prison_lane_ground_enemy_models_motions;

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
#include "assets/stg09D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&prison_lane_ground_enemy_models_chunk_models_1, &prison_lane_ground_enemy_models_chunk_models_2),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg09D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(&prison_lane_variant_data_texture_names[0]) },
    { kumi_enemy_texture_list_05_fields_1(&prison_lane_variant_data_texture_names[1]) },
    { kumi_enemy_texture_list_05_fields_2(&prison_lane_variant_data_texture_names[2]) },
    { kumi_enemy_texture_list_05_fields_3(&prison_lane_variant_data_texture_names[3]) },
    { kumi_enemy_texture_list_05_fields_4(&prison_lane_variant_data_texture_names[4]) },
    { kumi_enemy_texture_list_05_fields_5(&prison_lane_variant_data_texture_names[5]) },
    { kumi_enemy_texture_list_05_fields_6(&prison_lane_variant_data_texture_names[6]) },
    { kumi_enemy_texture_list_05_fields_7(&prison_lane_variant_data_texture_names[7]) },
    { kumi_enemy_texture_list_05_fields_8(&prison_lane_variant_data_texture_names[8]) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg09D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&tailsprison_ninja_motion) },
    { kumi_enemy_resource_descriptor_02_fields_1(&prison_lane_vertex_models_motion) },
    { kumi_enemy_resource_descriptor_02_fields_2(&prison_lane_ninja_meshes_motion_1) },
    { kumi_enemy_resource_descriptor_02_fields_3(&prison_lane_ninja_meshes_motion_2) },
    { kumi_enemy_resource_descriptor_02_fields_4(&prison_lane_ground_enemy_models_motions) },
    { kumi_enemy_resource_descriptor_02_fields_5(&prison_lane_ground_enemy_models_motions) },
};

char kumi_enemy_e_g_kumitex_name[12] __attribute__((aligned(4))) = "E_G_KUMITEX";
char kumi_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
char kumi_enemy_e_b_kumitex_name[12] __attribute__((aligned(4))) = "E_B_KUMITEX";
char kumi_enemy_e_s_kumitex_name[12] __attribute__((aligned(4))) = "E_S_KUMITEX";
char kumi_enemy_e_e_kumitex_name[12] __attribute__((aligned(4))) = "E_E_KUMITEX";
char kumi_enemy_e_kumitex_name[10] __attribute__((aligned(4))) = "E_KUMITEX";
