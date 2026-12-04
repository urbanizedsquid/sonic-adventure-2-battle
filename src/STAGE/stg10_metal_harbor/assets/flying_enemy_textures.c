#include "assets/stg10D/flying_enemy_textures.inc"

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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char metal_harbor_enemy_01_label_2[9];
extern char metal_harbor_gun_logo001_label_3[12];
extern char metal_harbor_gun_num01_label_3[10];
extern NJS_TEXNAME metal_harbor_flying_enemy_textures_texture_names_1[3];
extern NJS_TEXLIST KumiEnemyGuardEffectTextureList;

char metal_harbor_enemy_01_label_2[9] __attribute__((aligned(4))) = "enemy_01";

char metal_harbor_gun_logo001_label_3[12] __attribute__((aligned(4))) = "gun_logo001";

char metal_harbor_gun_num01_label_3[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME metal_harbor_flying_enemy_textures_texture_names_1[3] = {
#include "assets/stg10D/metal_harbor_flying_enemy_textures_texture_names_1.inc"
    { metal_harbor_flying_enemy_textures_texture_names_1_fields_0(metal_harbor_enemy_01_label_2) },
    { metal_harbor_flying_enemy_textures_texture_names_1_fields_1(metal_harbor_gun_logo001_label_3) },
    { metal_harbor_flying_enemy_textures_texture_names_1_fields_2(metal_harbor_gun_num01_label_3) },
};

NJS_TEXLIST KumiEnemyGuardEffectTextureList = {
#include "assets/stg10D/KumiEnemyGuardEffectTextureList.inc"
    KumiEnemyGuardEffectTextureList_fields_0(metal_harbor_flying_enemy_textures_texture_names_1)
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);
#include <OBJECT/kumi_chunk_streams.h>

Sint16 kumi_enemy_signed_halfword_01[366] = {
ASSET_kumi_enemy_signed_halfword_01
};

CnkNormalStream42 metal_harbor_flying_enemy_textures_vertex_list_1 = {
ASSET_metal_harbor_flying_enemy_textures_vertex_list_1
};

NJS_CNK_MODEL metal_harbor_flying_enemy_textures_chunk_object_1_model = {
#include "assets/stg10D/metal_harbor_flying_enemy_textures_chunk_object_1_model.inc"
    metal_harbor_flying_enemy_textures_chunk_object_1_model_fields_0((Sint32*)&metal_harbor_flying_enemy_textures_vertex_list_1, kumi_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT metal_harbor_flying_enemy_textures_chunk_object_1 = {
#include "assets/stg10D/metal_harbor_flying_enemy_textures_chunk_object_1.inc"
    metal_harbor_flying_enemy_textures_chunk_object_1_fields_0(&metal_harbor_flying_enemy_textures_chunk_object_1_model, NULL, NULL)
};

Sint16 kumi_enemy_signed_halfword_02[172] = {
ASSET_kumi_enemy_signed_halfword_02
};

CnkNormalStream16 metal_harbor_flying_enemy_textures_vertex_list_2 = {
ASSET_metal_harbor_flying_enemy_textures_vertex_list_2
};

NJS_CNK_MODEL metal_harbor_flying_enemy_textures_chunk_object_2_model = {
#include "assets/stg10D/metal_harbor_flying_enemy_textures_chunk_object_2_model.inc"
    metal_harbor_flying_enemy_textures_chunk_object_2_model_fields_0((Sint32*)&metal_harbor_flying_enemy_textures_vertex_list_2, kumi_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT metal_harbor_flying_enemy_textures_chunk_object_2 = {
#include "assets/stg10D/metal_harbor_flying_enemy_textures_chunk_object_2.inc"
    metal_harbor_flying_enemy_textures_chunk_object_2_fields_0(&metal_harbor_flying_enemy_textures_chunk_object_2_model, NULL, &metal_harbor_flying_enemy_textures_chunk_object_1)
};

Sint16 kumi_enemy_signed_halfword_03[276] = {
ASSET_kumi_enemy_signed_halfword_03
};

CnkNormalStream24 metal_harbor_flying_enemy_textures_vertex_list_3 = {
ASSET_metal_harbor_flying_enemy_textures_vertex_list_3
};

NJS_CNK_MODEL metal_harbor_flying_enemy_textures_chunk_object_3_model = {
#include "assets/stg10D/metal_harbor_flying_enemy_textures_chunk_object_3_model.inc"
    metal_harbor_flying_enemy_textures_chunk_object_3_model_fields_0((Sint32*)&metal_harbor_flying_enemy_textures_vertex_list_3, kumi_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT metal_harbor_flying_enemy_textures_chunk_object_3 = {
#include "assets/stg10D/metal_harbor_flying_enemy_textures_chunk_object_3.inc"
    metal_harbor_flying_enemy_textures_chunk_object_3_fields_0(&metal_harbor_flying_enemy_textures_chunk_object_3_model, NULL, &metal_harbor_flying_enemy_textures_chunk_object_2)
};

Sint16 kumi_enemy_halfword_values_01[536] = {
ASSET_kumi_enemy_halfword_values_01
};

CnkNormalStream49 metal_harbor_flying_enemy_textures_vertex_list_4 = {
ASSET_metal_harbor_flying_enemy_textures_vertex_list_4
};

NJS_CNK_MODEL metal_harbor_flying_enemy_textures_chunk_object_4_model = {
#include "assets/stg10D/metal_harbor_flying_enemy_textures_chunk_object_4_model.inc"
    metal_harbor_flying_enemy_textures_chunk_object_4_model_fields_0((Sint32*)&metal_harbor_flying_enemy_textures_vertex_list_4, kumi_enemy_halfword_values_01)
};

NJS_CNK_OBJECT metal_harbor_flying_enemy_textures_chunk_object_4 = {
#include "assets/stg10D/metal_harbor_flying_enemy_textures_chunk_object_4.inc"
    metal_harbor_flying_enemy_textures_chunk_object_4_fields_0(&metal_harbor_flying_enemy_textures_chunk_object_4_model, NULL, &metal_harbor_flying_enemy_textures_chunk_object_3)
};

Sint16 kumi_enemy_halfword_values_02[94] = {
ASSET_kumi_enemy_halfword_values_02
};

CnkNormalStream9 metal_harbor_flying_enemy_textures_vertex_list_5 = {
ASSET_metal_harbor_flying_enemy_textures_vertex_list_5
};

NJS_CNK_MODEL metal_harbor_flying_enemy_textures_chunk_object_5_model = {
#include "assets/stg10D/metal_harbor_flying_enemy_textures_chunk_object_5_model.inc"
    metal_harbor_flying_enemy_textures_chunk_object_5_model_fields_0((Sint32*)&metal_harbor_flying_enemy_textures_vertex_list_5, kumi_enemy_halfword_values_02)
};

NJS_CNK_OBJECT metal_harbor_flying_enemy_textures_chunk_object_5 = {
#include "assets/stg10D/metal_harbor_flying_enemy_textures_chunk_object_5.inc"
    metal_harbor_flying_enemy_textures_chunk_object_5_fields_0(&metal_harbor_flying_enemy_textures_chunk_object_5_model, NULL, &metal_harbor_flying_enemy_textures_chunk_object_4)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_01 = {
#include "assets/stg10D/kumi_enemy_chunk_object_01.inc"
    kumi_enemy_chunk_object_01_fields_0(NULL, &metal_harbor_flying_enemy_textures_chunk_object_5, NULL)
};

NJS_MKEY_A metal_harbor_flying_enemy_textures_motion_node_1_rotation_keys[3] = {
ASSET_metal_harbor_flying_enemy_textures_motion_node_1_rotation_keys
};

NJS_MKEY_F metal_harbor_flying_enemy_textures_motion_node_5_position_keys[3] = {
ASSET_metal_harbor_flying_enemy_textures_motion_node_5_position_keys
};

NJS_MDATA2 metal_harbor_flying_enemy_textures_motion_tracks[6] = {
#include "assets/stg10D/metal_harbor_flying_enemy_textures_motion_tracks.inc"
    { metal_harbor_flying_enemy_textures_motion_tracks_fields_0(NULL, NULL) },
    { metal_harbor_flying_enemy_textures_motion_tracks_fields_1(NULL, metal_harbor_flying_enemy_textures_motion_node_1_rotation_keys) },
    { metal_harbor_flying_enemy_textures_motion_tracks_fields_2(NULL, NULL) },
    { metal_harbor_flying_enemy_textures_motion_tracks_fields_3(NULL, NULL) },
    { metal_harbor_flying_enemy_textures_motion_tracks_fields_4(NULL, NULL) },
    { metal_harbor_flying_enemy_textures_motion_tracks_fields_5(metal_harbor_flying_enemy_textures_motion_node_5_position_keys, NULL) },
};

NJS_MOTION metal_harbor_flying_enemy_textures_motion = {
#include "assets/stg10D/metal_harbor_flying_enemy_textures_motion.inc"
    metal_harbor_flying_enemy_textures_motion_fields_0(metal_harbor_flying_enemy_textures_motion_tracks)
};

char metal_harbor_gun01_label_2[6] __attribute__((aligned(4))) = "gun01";

NJS_TEXNAME metal_harbor_flying_enemy_textures_texture_names_2[4] = {
#include "assets/stg10D/metal_harbor_flying_enemy_textures_texture_names_2.inc"
    { metal_harbor_flying_enemy_textures_texture_names_2_fields_0(metal_harbor_enemy_01_label_2) },
    { metal_harbor_flying_enemy_textures_texture_names_2_fields_1(metal_harbor_gun01_label_2) },
    { metal_harbor_flying_enemy_textures_texture_names_2_fields_2(metal_harbor_gun_logo001_label_3) },
    { metal_harbor_flying_enemy_textures_texture_names_2_fields_3(metal_harbor_gun_num01_label_3) },
};

NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg10D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(metal_harbor_flying_enemy_textures_texture_names_2)
};

#include "assets/stg13D/chunk_models.inc"

#include <OBJECT/kumi_chunk_streams.h>
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
size_assert(CnkNormalStream25,612);


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51,1236);

extern Sint16 shared_chunk_models_polygon_list_1[365];
extern CnkNormalStream42 shared_chunk_models_vertex_commands_1;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_1;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_1;
extern Sint16 shared_chunk_models_polygon_list_2[457];
extern CnkNormalStream51 shared_chunk_models_vertex_commands_2;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_2;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_2;
extern Sint16 shared_chunk_models_polygon_list_3[217];
extern CnkNormalStream25 shared_chunk_models_vertex_commands_3;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_3;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_3;
extern Sint16 shared_chunk_models_polygon_list_4[275];
extern CnkNormalStream24 shared_chunk_models_vertex_commands_4;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_4;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_4;
extern Sint16 shared_chunk_models_polygon_list_5[535];
extern CnkNormalStream49 shared_chunk_models_vertex_commands_5;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_5;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_5;
extern Sint16 shared_chunk_models_polygon_list_6[93];
extern CnkNormalStream9 shared_chunk_models_vertex_commands_6;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_6;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_6;

Sint16 shared_chunk_models_polygon_list_1[365] = {
ASSET_shared_chunk_models_polygon_list_1
};

CnkNormalStream42 shared_chunk_models_vertex_commands_1 = {
ASSET_shared_chunk_models_vertex_commands_1
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_1 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_models_1.inc"
    shared_chunk_models_chunk_models_1_fields_0((Sint32*)&shared_chunk_models_vertex_commands_1, shared_chunk_models_polygon_list_1)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_1 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_objects_1.inc"
    shared_chunk_models_chunk_objects_1_fields_0(&shared_chunk_models_chunk_models_1, NULL, NULL)
};

Sint16 shared_chunk_models_polygon_list_2[457] = {
ASSET_shared_chunk_models_polygon_list_2
};

CnkNormalStream51 shared_chunk_models_vertex_commands_2 = {
ASSET_shared_chunk_models_vertex_commands_2
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_2 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_models_2.inc"
    shared_chunk_models_chunk_models_2_fields_0((Sint32*)&shared_chunk_models_vertex_commands_2, shared_chunk_models_polygon_list_2)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_2 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_objects_2.inc"
    shared_chunk_models_chunk_objects_2_fields_0(&shared_chunk_models_chunk_models_2, NULL, &shared_chunk_models_chunk_objects_1)
};

Sint16 shared_chunk_models_polygon_list_3[217] = {
ASSET_shared_chunk_models_polygon_list_3
};

CnkNormalStream25 shared_chunk_models_vertex_commands_3 = {
ASSET_shared_chunk_models_vertex_commands_3
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_3 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_models_3.inc"
    shared_chunk_models_chunk_models_3_fields_0((Sint32*)&shared_chunk_models_vertex_commands_3, shared_chunk_models_polygon_list_3)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_3 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_objects_3.inc"
    shared_chunk_models_chunk_objects_3_fields_0(&shared_chunk_models_chunk_models_3, NULL, &shared_chunk_models_chunk_objects_2)
};

Sint16 shared_chunk_models_polygon_list_4[275] = {
ASSET_shared_chunk_models_polygon_list_4
};

CnkNormalStream24 shared_chunk_models_vertex_commands_4 = {
ASSET_shared_chunk_models_vertex_commands_4
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_4 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_models_4.inc"
    shared_chunk_models_chunk_models_4_fields_0((Sint32*)&shared_chunk_models_vertex_commands_4, shared_chunk_models_polygon_list_4)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_4 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_objects_4.inc"
    shared_chunk_models_chunk_objects_4_fields_0(&shared_chunk_models_chunk_models_4, NULL, &shared_chunk_models_chunk_objects_3)
};

Sint16 shared_chunk_models_polygon_list_5[535] = {
ASSET_shared_chunk_models_polygon_list_5
};

CnkNormalStream49 shared_chunk_models_vertex_commands_5 = {
ASSET_shared_chunk_models_vertex_commands_5
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_5 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_models_5.inc"
    shared_chunk_models_chunk_models_5_fields_0((Sint32*)&shared_chunk_models_vertex_commands_5, shared_chunk_models_polygon_list_5)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_5 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_objects_5.inc"
    shared_chunk_models_chunk_objects_5_fields_0(&shared_chunk_models_chunk_models_5, NULL, &shared_chunk_models_chunk_objects_4)
};

Sint16 shared_chunk_models_polygon_list_6[93] = {
ASSET_shared_chunk_models_polygon_list_6
};

CnkNormalStream9 shared_chunk_models_vertex_commands_6 = {
ASSET_shared_chunk_models_vertex_commands_6
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_6 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_models_6.inc"
    shared_chunk_models_chunk_models_6_fields_0((Sint32*)&shared_chunk_models_vertex_commands_6, shared_chunk_models_polygon_list_6)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_6 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_objects_6.inc"
    shared_chunk_models_chunk_objects_6_fields_0(&shared_chunk_models_chunk_models_6, NULL, &shared_chunk_models_chunk_objects_5)
};


size_assert(NJS_CNK_OBJECT, 56);

extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_6;

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg10D/kumi/enemy_chunk_object_02.inc"
    enemy_chunk_object_02_fields_0(&shared_chunk_models_chunk_objects_6)
};

#include "assets/stg10D/kumi_variant_texture.inc"

/* Keep the Stage11 bindings for the shared provider. */

extern char metal_harbor_enemy_01_label_2[9];
extern char metal_harbor_gun01_label_2[6];
extern char metal_harbor_gun_logo001_label_3[12];
extern char metal_harbor_gun_num01_label_3[10];

NJS_MKEY_A metal_harbor_kumi_variant_texture_models_angle_keys[3] = {
ASSET_metal_harbor_kumi_variant_texture_models_angle_keys
};

NJS_MKEY_F metal_harbor_kumi_variant_texture_models_float_keys_1[3] = {
ASSET_metal_harbor_kumi_variant_texture_models_float_keys_1
};

NJS_MDATA2 metal_harbor_kumi_variant_texture_models_motion_1_tracks[7] = {
#include "assets/stg10D/metal_harbor_kumi_variant_texture_models_motion_1_tracks.inc"
    { metal_harbor_kumi_variant_texture_models_motion_1_tracks_fields_0(NULL, NULL) },
    { metal_harbor_kumi_variant_texture_models_motion_1_tracks_fields_1(NULL, metal_harbor_kumi_variant_texture_models_angle_keys) },
    { metal_harbor_kumi_variant_texture_models_motion_1_tracks_fields_2(NULL, NULL) },
    { metal_harbor_kumi_variant_texture_models_motion_1_tracks_fields_3(NULL, NULL) },
    { metal_harbor_kumi_variant_texture_models_motion_1_tracks_fields_4(NULL, NULL) },
    { metal_harbor_kumi_variant_texture_models_motion_1_tracks_fields_5(NULL, NULL) },
    { metal_harbor_kumi_variant_texture_models_motion_1_tracks_fields_6(metal_harbor_kumi_variant_texture_models_float_keys_1, NULL) },
};

NJS_MOTION metal_harbor_kumi_variant_texture_models_motion_1 = {
#include "assets/stg10D/metal_harbor_kumi_variant_texture_models_motion_1.inc"
    metal_harbor_kumi_variant_texture_models_motion_1_fields_0(metal_harbor_kumi_variant_texture_models_motion_1_tracks)
};

NJS_MKEY_F metal_harbor_kumi_variant_texture_models_float_keys_2[5] = {
ASSET_metal_harbor_kumi_variant_texture_models_float_keys_2
};

NJS_MKEY_F metal_harbor_kumi_variant_texture_models_float_keys_3[5] = {
ASSET_metal_harbor_kumi_variant_texture_models_float_keys_3
};

NJS_MDATA2 metal_harbor_kumi_variant_texture_models_motion_2_tracks[7] = {
#include "assets/stg10D/metal_harbor_kumi_variant_texture_models_motion_2_tracks.inc"
    { metal_harbor_kumi_variant_texture_models_motion_2_tracks_fields_0(NULL, NULL) },
    { metal_harbor_kumi_variant_texture_models_motion_2_tracks_fields_1(NULL, NULL) },
    { metal_harbor_kumi_variant_texture_models_motion_2_tracks_fields_2(NULL, NULL) },
    { metal_harbor_kumi_variant_texture_models_motion_2_tracks_fields_3(NULL, NULL) },
    { metal_harbor_kumi_variant_texture_models_motion_2_tracks_fields_4(metal_harbor_kumi_variant_texture_models_float_keys_2, NULL) },
    { metal_harbor_kumi_variant_texture_models_motion_2_tracks_fields_5(metal_harbor_kumi_variant_texture_models_float_keys_3, NULL) },
    { metal_harbor_kumi_variant_texture_models_motion_2_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION metal_harbor_kumi_variant_texture_models_motion_2 = {
#include "assets/stg10D/metal_harbor_kumi_variant_texture_models_motion_2.inc"
    metal_harbor_kumi_variant_texture_models_motion_2_fields_0(metal_harbor_kumi_variant_texture_models_motion_2_tracks)
};

NJS_TEXNAME metal_harbor_kumi_variant_texture_models_texture_names[4] = {
#include "assets/stg10D/metal_harbor_kumi_variant_texture_models_texture_names.inc"
    { metal_harbor_kumi_variant_texture_models_texture_names_fields_0(metal_harbor_enemy_01_label_2) },
    { metal_harbor_kumi_variant_texture_models_texture_names_fields_1(metal_harbor_gun01_label_2) },
    { metal_harbor_kumi_variant_texture_models_texture_names_fields_2(metal_harbor_gun_logo001_label_3) },
    { metal_harbor_kumi_variant_texture_models_texture_names_fields_3(metal_harbor_gun_num01_label_3) },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg10D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(metal_harbor_kumi_variant_texture_models_texture_names)
};

#include "assets/stg10D/object_meshes.inc"

#include "src/OBJECT/shared/assets/scene/models/object_mesh_tables.inc"

extern char metal_harbor_enemy_01_label_2[9];

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg10D/kumi_enemy_chunk/object_03.inc"
    object_03_fields_0(&KumiEnemyObject03Child1ChunkObject)
};

NJS_MKEY_A metal_harbor_object_meshes_motion_node_3_rotation_keys[3] = {
ASSET_metal_harbor_object_meshes_motion_node_3_rotation_keys
};

NJS_MKEY_F metal_harbor_object_meshes_motion_node_6_position_keys[3] = {
ASSET_metal_harbor_object_meshes_motion_node_6_position_keys
};

NJS_MDATA2 metal_harbor_object_meshes_motion_tracks[7] = {
#include "assets/stg10D/metal_harbor_object_meshes_motion_tracks.inc"
    { metal_harbor_object_meshes_motion_tracks_fields_0(NULL, NULL) },
    { metal_harbor_object_meshes_motion_tracks_fields_1(NULL, NULL) },
    { metal_harbor_object_meshes_motion_tracks_fields_2(NULL, NULL) },
    { metal_harbor_object_meshes_motion_tracks_fields_3(NULL, metal_harbor_object_meshes_motion_node_3_rotation_keys) },
    { metal_harbor_object_meshes_motion_tracks_fields_4(NULL, NULL) },
    { metal_harbor_object_meshes_motion_tracks_fields_5(NULL, NULL) },
    { metal_harbor_object_meshes_motion_tracks_fields_6(metal_harbor_object_meshes_motion_node_6_position_keys, NULL) },
};

NJS_MOTION metal_harbor_object_meshes_motion = {
#include "assets/stg10D/metal_harbor_object_meshes_motion.inc"
    metal_harbor_object_meshes_motion_fields_0(metal_harbor_object_meshes_motion_tracks)
};

char metal_harbor_sikake_01_128_label_11[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME metal_harbor_object_meshes_texture_names[2] = {
#include "assets/stg10D/metal_harbor_object_meshes_texture_names.inc"
    { metal_harbor_object_meshes_texture_names_fields_0(metal_harbor_enemy_01_label_2) },
    { metal_harbor_object_meshes_texture_names_fields_1(metal_harbor_sikake_01_128_label_11) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg10D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(metal_harbor_object_meshes_texture_names)
};

#include "assets/stg10D/ninja_meshes.inc"

#include "src/OBJECT/shared/assets/enemy/kumi/kumi_variant_three_meshes.inc"


extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_10;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_8;

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg10D/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&shared_ninja_meshes_chunk_models_10, &shared_ninja_meshes_chunk_objects_8, NULL)
};

NJS_MKEY_F metal_harbor_kumi_model_continuation_float_keys[3] = {
ASSET_metal_harbor_kumi_model_continuation_float_keys
};

NJS_MDATA2 metal_harbor_ninja_meshes_motion_tracks[2] = {
#include "assets/stg10D/metal_harbor_ninja_meshes_motion_tracks.inc"
    { metal_harbor_ninja_meshes_motion_tracks_fields_0(NULL, NULL) },
    { metal_harbor_ninja_meshes_motion_tracks_fields_1(metal_harbor_kumi_model_continuation_float_keys, NULL) },
};

NJS_MOTION metal_harbor_ninja_meshes_motion = {
#include "assets/stg10D/metal_harbor_ninja_meshes_motion.inc"
    metal_harbor_ninja_meshes_motion_fields_0(metal_harbor_ninja_meshes_motion_tracks)
};

char metal_harbor_pika01_label[7] __attribute__((aligned(4))) = "pika01";

char metal_harbor_pika02_label[7] __attribute__((aligned(4))) = "pika02";

char metal_harbor_pika03_label[7] __attribute__((aligned(4))) = "pika03";

char metal_harbor_pika04_label[7] __attribute__((aligned(4))) = "pika04";

char metal_harbor_pika05_label[7] __attribute__((aligned(4))) = "pika05";

char metal_harbor_pika06_label[7] __attribute__((aligned(4))) = "pika06";

char metal_harbor_pika07_label[7] __attribute__((aligned(4))) = "pika07";

char metal_harbor_pika08_label[7] __attribute__((aligned(4))) = "pika08";

char metal_harbor_pika09_label[7] __attribute__((aligned(4))) = "pika09";

NJS_TEXNAME metal_harbor_ninja_meshes_texture_names_1[1] = {
#include "assets/stg10D/metal_harbor_ninja_meshes_texture_names_1.inc"
    { metal_harbor_ninja_meshes_texture_names_1_fields_0(metal_harbor_pika01_label) },
};

NJS_TEXNAME metal_harbor_ninja_meshes_texture_names_2[1] = {
#include "assets/stg10D/metal_harbor_ninja_meshes_texture_names_2.inc"
    { metal_harbor_ninja_meshes_texture_names_2_fields_0(metal_harbor_pika02_label) },
};

NJS_TEXNAME metal_harbor_ninja_meshes_texture_names_3[1] = {
#include "assets/stg10D/metal_harbor_ninja_meshes_texture_names_3.inc"
    { metal_harbor_ninja_meshes_texture_names_3_fields_0(metal_harbor_pika03_label) },
};

NJS_TEXNAME metal_harbor_ninja_meshes_texture_names_4[1] = {
#include "assets/stg10D/metal_harbor_ninja_meshes_texture_names_4.inc"
    { metal_harbor_ninja_meshes_texture_names_4_fields_0(metal_harbor_pika04_label) },
};

NJS_TEXNAME metal_harbor_ninja_meshes_texture_names_5[1] = {
#include "assets/stg10D/metal_harbor_ninja_meshes_texture_names_5.inc"
    { metal_harbor_ninja_meshes_texture_names_5_fields_0(metal_harbor_pika05_label) },
};

NJS_TEXNAME metal_harbor_ninja_meshes_texture_names_6[1] = {
#include "assets/stg10D/metal_harbor_ninja_meshes_texture_names_6.inc"
    { metal_harbor_ninja_meshes_texture_names_6_fields_0(metal_harbor_pika06_label) },
};

NJS_TEXNAME metal_harbor_ninja_meshes_texture_names_7[1] = {
#include "assets/stg10D/metal_harbor_ninja_meshes_texture_names_7.inc"
    { metal_harbor_ninja_meshes_texture_names_7_fields_0(metal_harbor_pika07_label) },
};

NJS_TEXNAME metal_harbor_ninja_meshes_texture_names_8[1] = {
#include "assets/stg10D/metal_harbor_ninja_meshes_texture_names_8.inc"
    { metal_harbor_ninja_meshes_texture_names_8_fields_0(metal_harbor_pika08_label) },
};

NJS_TEXNAME metal_harbor_ninja_meshes_texture_names_9[1] = {
#include "assets/stg10D/metal_harbor_ninja_meshes_texture_names_9.inc"
    { metal_harbor_ninja_meshes_texture_names_9_fields_0(metal_harbor_pika09_label) },
};

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg10D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(metal_harbor_ninja_meshes_texture_names_1)
};

Sint16 metal_harbor_ninja_meshes_signed_halfwords[498] = {
ASSET_metal_harbor_ninja_meshes_signed_halfwords
};

#include "assets/stg10D/metal_harbor_f003_effect_assets_vertex_commands.inc"
#include "assets/stg10D/f003_effect_assets.inc"

#include "OBJECT/enemy_motion_entry_gc.h"

size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(UVCHANGEINFO, 36);
size_assert(CCL_INFO, 48);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalStream66;
size_assert(CnkNormalStream66, 1596);

#define MATERIAL_UV_STREAM(blocks, frames) (blocks), (frames)
#define MATERIAL_UV_BLOCK(plist_halfword_offset, vertices) (plist_halfword_offset), (vertices)
#define MATERIAL_UV(u, v) (u), (v)

extern NJS_CNK_MODEL metal_harbor_flying_enemy_textures_chunk_object_5_model;
extern NJS_CNK_MODEL metal_harbor_flying_enemy_textures_chunk_object_2_model;
extern NJS_CNK_MODEL metal_harbor_flying_enemy_textures_chunk_object_3_model;
extern NJS_CNK_MODEL metal_harbor_flying_enemy_textures_chunk_object_1_model;
extern NJS_CNK_MODEL metal_harbor_flying_enemy_textures_chunk_object_4_model;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_2;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_3;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_4;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_1;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_5;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_6;
extern NJS_CNK_MODEL KumiEnemyObject03Child5ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child3ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child2ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child6ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child1ChunkModel;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_9;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_10;

extern NJS_MOTION metal_harbor_flying_enemy_textures_motion;
extern NJS_MOTION metal_harbor_object_meshes_motion;
extern NJS_MOTION metal_harbor_kumi_variant_texture_models_motion_1;
extern NJS_MOTION metal_harbor_kumi_variant_texture_models_motion_2;
extern NJS_MOTION metal_harbor_ninja_meshes_motion;

extern Sint16 metal_harbor_ninja_meshes_signed_halfwords[498];
extern NJS_TEXNAME metal_harbor_ninja_meshes_texture_names_1[1];
extern NJS_TEXNAME metal_harbor_ninja_meshes_texture_names_2[1];
extern NJS_TEXNAME metal_harbor_ninja_meshes_texture_names_3[1];
extern NJS_TEXNAME metal_harbor_ninja_meshes_texture_names_4[1];
extern NJS_TEXNAME metal_harbor_ninja_meshes_texture_names_5[1];
extern NJS_TEXNAME metal_harbor_ninja_meshes_texture_names_6[1];
extern NJS_TEXNAME metal_harbor_ninja_meshes_texture_names_7[1];
extern NJS_TEXNAME metal_harbor_ninja_meshes_texture_names_8[1];
extern NJS_TEXNAME metal_harbor_ninja_meshes_texture_names_9[1];

CnkNormalStream66 metal_harbor_kumi_enemy_chunk_model_vertex_commands = {
ASSET_lbl_10_data_1BC6D0
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg10D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32 *)&metal_harbor_kumi_enemy_chunk_model_vertex_commands, metal_harbor_ninja_meshes_signed_halfwords)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg10D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, NULL, NULL)
};

s16 metal_harbor_stage_resource_signed_halfwords_bank[342] = {
ASSET_metal_harbor_stage_resource_signed_halfwords_bank
};

UVCHANGEINFO kumi_enemy_resource_descriptor_01 = {
#include "assets/stg10D/kumi_enemy_resource_descriptor_01.inc"
    kumi_enemy_resource_descriptor_01_fields_0(NULL, metal_harbor_stage_resource_signed_halfwords_bank, NULL, NULL, NULL)
};

CCL_INFO kumi_enemy_collision_shapes[4] = {
ASSET_kumi_enemy_collision_shapes
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[6] = {
#include "assets/stg10D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&metal_harbor_flying_enemy_textures_chunk_object_5_model, &metal_harbor_flying_enemy_textures_chunk_object_2_model, &metal_harbor_flying_enemy_textures_chunk_object_3_model, &metal_harbor_flying_enemy_textures_chunk_object_1_model, &metal_harbor_flying_enemy_textures_chunk_object_4_model),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg10D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&shared_chunk_models_chunk_models_2, &shared_chunk_models_chunk_models_3, &shared_chunk_models_chunk_models_4, &shared_chunk_models_chunk_models_1, &shared_chunk_models_chunk_models_5, &shared_chunk_models_chunk_models_6),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[6] = {
#include "assets/stg10D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&KumiEnemyObject03Child5ChunkModel, &KumiEnemyObject03Child3ChunkModel, &KumiEnemyObject03Child2ChunkModel, &KumiEnemyObject03Child6ChunkModel, &KumiEnemyObject03Child1ChunkModel),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
#include "assets/stg10D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&shared_ninja_meshes_chunk_models_9, &shared_ninja_meshes_chunk_models_10),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg10D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(metal_harbor_ninja_meshes_texture_names_1) },
    { kumi_enemy_texture_list_05_fields_1(metal_harbor_ninja_meshes_texture_names_2) },
    { kumi_enemy_texture_list_05_fields_2(metal_harbor_ninja_meshes_texture_names_3) },
    { kumi_enemy_texture_list_05_fields_3(metal_harbor_ninja_meshes_texture_names_4) },
    { kumi_enemy_texture_list_05_fields_4(metal_harbor_ninja_meshes_texture_names_5) },
    { kumi_enemy_texture_list_05_fields_5(metal_harbor_ninja_meshes_texture_names_6) },
    { kumi_enemy_texture_list_05_fields_6(metal_harbor_ninja_meshes_texture_names_7) },
    { kumi_enemy_texture_list_05_fields_7(metal_harbor_ninja_meshes_texture_names_8) },
    { kumi_enemy_texture_list_05_fields_8(metal_harbor_ninja_meshes_texture_names_9) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg10D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&metal_harbor_flying_enemy_textures_motion) },
    { kumi_enemy_resource_descriptor_02_fields_1(&metal_harbor_object_meshes_motion) },
    { kumi_enemy_resource_descriptor_02_fields_2(&metal_harbor_kumi_variant_texture_models_motion_1) },
    { kumi_enemy_resource_descriptor_02_fields_3(&metal_harbor_kumi_variant_texture_models_motion_2) },
    { kumi_enemy_resource_descriptor_02_fields_4(&metal_harbor_ninja_meshes_motion) },
    { kumi_enemy_resource_descriptor_02_fields_5(&metal_harbor_ninja_meshes_motion) },
};

char kumi_enemy_e_g_kumitex_name[] __attribute__((aligned(4))) = "E_G_KUMITEX";
char kumi_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";
char kumi_enemy_e_b_kumitex_name[] __attribute__((aligned(4))) = "E_B_KUMITEX";
char kumi_enemy_e_s_kumitex_name[] __attribute__((aligned(4))) = "E_S_KUMITEX";
char kumi_enemy_e_e_kumitex_name[] __attribute__((aligned(4))) = "E_E_KUMITEX";
char kumi_enemy_e_kumitex_name[] __attribute__((aligned(4))) = "E_KUMITEX";
