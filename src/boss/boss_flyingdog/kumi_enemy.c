#include "assets/boss_fdogD/kumi_enemy.inc"

#include "assets/stg06D/f003_models.inc"
#include "assets/stg14D/f003_models.inc"

#include <OBJECT/kumi_chunk_streams.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;

size_assert(CnkNormalStream16, 0x18C);










char gunEnemyBodyTextureName[9] __attribute__((aligned(4))) = "enemy_01";
char gunEnemyLogoTextureName[12] __attribute__((aligned(4))) = "gun_logo001";
char gunEnemyNumberTextureName[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME radical_highway_kumi_enemy_guard_effect_texture_names[3] = {
#include "assets/boss_fdogD/shared_family_f003_models_texture_names_copy.inc"
    { shared_family_f003_models_texture_names_copy_fields_0(gunEnemyBodyTextureName) },
    { shared_family_f003_models_texture_names_copy_fields_1(gunEnemyLogoTextureName) },
    { shared_family_f003_models_texture_names_copy_fields_2(gunEnemyNumberTextureName) },
};

extern NJS_TEXLIST KumiEnemyGuardEffectTextureList;
extern Sint16 kumi_enemy_signed_halfword_01[365];
extern CnkNormalStream42 KumiEnemyChild5VertexCommands;
extern NJS_CNK_MODEL KumiEnemyChild5ChunkModel;
extern NJS_CNK_OBJECT KumiEnemyChild5ChunkObject;
extern Sint16 kumi_enemy_signed_halfword_02[171];
extern CnkNormalStream16 KumiEnemyChild4VertexCommands;
extern NJS_CNK_MODEL KumiEnemyChild4ChunkModel;
extern NJS_CNK_OBJECT KumiEnemyChild4ChunkObject;
extern Sint16 kumi_enemy_signed_halfword_03[275];
extern CnkNormalStream24 KumiEnemyChild3VertexCommands;
extern NJS_CNK_MODEL KumiEnemyChild3ChunkModel;
extern NJS_CNK_OBJECT KumiEnemyChild3ChunkObject;
extern Sint16 kumi_enemy_halfword_values_01[535];
extern CnkNormalStream49 KumiEnemyChild2VertexCommands;
extern NJS_CNK_MODEL KumiEnemyChild2ChunkModel;
extern NJS_CNK_OBJECT KumiEnemyChild2ChunkObject;
extern Sint16 kumi_enemy_halfword_values_02[93];
extern CnkNormalStream9 KumiEnemyChild1VertexCommands;
extern NJS_CNK_MODEL KumiEnemyChild1ChunkModel;
extern NJS_CNK_OBJECT KumiEnemyChild1ChunkObject;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_01;
extern NJS_MKEY_A highway_radical_highway_kumi_models_motion_keys[3];
extern NJS_MKEY_F highway_radical_highway_kumi_models_motion_keys_2[3];
extern NJS_MDATA2 highway_radical_highway_kumi_models_motion_tracks[6];
extern NJS_MOTION kumiEnemyVariantMotion;
extern char hidden_base_2p_ground_enemy_models_gun01_texture_name[6];

NJS_TEXLIST KumiEnemyGuardEffectTextureList = {
#include "assets/boss_fdogD/KumiEnemyGuardEffectTextureList.inc"
    KumiEnemyGuardEffectTextureList_fields_0(radical_highway_kumi_enemy_guard_effect_texture_names)
};

Sint16 kumi_enemy_signed_halfword_01[365] = {
ASSET_kumi_enemy_signed_halfword_01
};

CnkNormalStream42 KumiEnemyChild5VertexCommands = {
ASSET_shared_family_f003_models_vertex_commands_copy_1
};

NJS_CNK_MODEL KumiEnemyChild5ChunkModel = {
#include "assets/boss_fdogD/shared_family_f003_models_chunk_models_copy_1.inc"
    shared_family_f003_models_chunk_models_copy_1_fields_0((Sint32*)&KumiEnemyChild5VertexCommands, kumi_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT KumiEnemyChild5ChunkObject = {
#include "assets/boss_fdogD/shared_family_f003_models_chunk_objects_copy_1.inc"
    shared_family_f003_models_chunk_objects_copy_1_fields_0(&KumiEnemyChild5ChunkModel, NULL, NULL)
};

Sint16 kumi_enemy_signed_halfword_02[171] = {
ASSET_kumi_enemy_signed_halfword_02
};

CnkNormalStream16 KumiEnemyChild4VertexCommands = {
ASSET_shared_family_f003_models_vertex_commands_copy_2
};

NJS_CNK_MODEL KumiEnemyChild4ChunkModel = {
#include "assets/boss_fdogD/shared_family_f003_models_chunk_models_copy_2.inc"
    shared_family_f003_models_chunk_models_copy_2_fields_0((Sint32*)&KumiEnemyChild4VertexCommands, kumi_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT KumiEnemyChild4ChunkObject = {
#include "assets/stg35D/shared_family_f003_models_chunk_objects_copy_2.inc"
    shared_family_f003_models_chunk_objects_copy_2_fields_0(&KumiEnemyChild4ChunkModel, &KumiEnemyChild5ChunkObject)
};

Sint16 kumi_enemy_signed_halfword_03[275] = {
ASSET_kumi_enemy_signed_halfword_03
};

CnkNormalStream24 KumiEnemyChild3VertexCommands = {
ASSET_shared_family_f003_models_vertex_commands_copy_3
};

NJS_CNK_MODEL KumiEnemyChild3ChunkModel = {
#include "assets/boss_fdogD/shared_family_f003_models_chunk_models_copy_3.inc"
    shared_family_f003_models_chunk_models_copy_3_fields_0((Sint32*)&KumiEnemyChild3VertexCommands, kumi_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT KumiEnemyChild3ChunkObject = {
#include "assets/stg35D/shared_family_f003_models_chunk_objects_copy_3.inc"
    shared_family_f003_models_chunk_objects_copy_3_fields_0(&KumiEnemyChild3ChunkModel, &KumiEnemyChild4ChunkObject)
};

Sint16 kumi_enemy_halfword_values_01[535] = {
ASSET_kumi_enemy_halfword_values_01
};

CnkNormalStream49 KumiEnemyChild2VertexCommands = {
ASSET_shared_family_f003_models_vertex_commands_copy_4
};

NJS_CNK_MODEL KumiEnemyChild2ChunkModel = {
#include "assets/boss_fdogD/shared_family_f003_models_chunk_models_copy_4.inc"
    shared_family_f003_models_chunk_models_copy_4_fields_0((Sint32*)&KumiEnemyChild2VertexCommands, kumi_enemy_halfword_values_01)
};

NJS_CNK_OBJECT KumiEnemyChild2ChunkObject = {
#include "assets/stg35D/shared_family_f003_models_chunk_objects_copy_4.inc"
    shared_family_f003_models_chunk_objects_copy_4_fields_0(&KumiEnemyChild2ChunkModel, &KumiEnemyChild3ChunkObject)
};

Sint16 kumi_enemy_halfword_values_02[93] = {
ASSET_kumi_enemy_halfword_values_02
};

CnkNormalStream9 KumiEnemyChild1VertexCommands = {
ASSET_shared_family_f003_models_vertex_commands_copy_5
};

NJS_CNK_MODEL KumiEnemyChild1ChunkModel = {
#include "assets/boss_fdogD/shared_family_f003_models_chunk_models_copy_5.inc"
    shared_family_f003_models_chunk_models_copy_5_fields_0((Sint32*)&KumiEnemyChild1VertexCommands, kumi_enemy_halfword_values_02)
};

NJS_CNK_OBJECT KumiEnemyChild1ChunkObject = {
#include "assets/stg35D/shared_family_f003_models_chunk_objects_copy_5.inc"
    shared_family_f003_models_chunk_objects_copy_5_fields_0(&KumiEnemyChild1ChunkModel, &KumiEnemyChild2ChunkObject)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_01 = {
#include "assets/boss_fdogD/kumi_enemy_chunk_object_01.inc"
    kumi_enemy_chunk_object_01_fields_0(NULL, &KumiEnemyChild1ChunkObject, NULL)
};

NJS_MKEY_A highway_radical_highway_kumi_models_motion_keys[3] = {
ASSET_lbl_14_data_1128D4
};

NJS_MKEY_F highway_radical_highway_kumi_models_motion_keys_2[3] = {
ASSET_lbl_14_data_112904
};

/* mdata2. */
NJS_MDATA2 highway_radical_highway_kumi_models_motion_tracks[6] = {
#include "assets/boss_fdogD/shared_family_f003_models_motion_tracks_copy.inc"
    { shared_family_f003_models_motion_tracks_copy_fields_0(NULL, NULL) },
    { shared_family_f003_models_motion_tracks_copy_fields_1(NULL, highway_radical_highway_kumi_models_motion_keys) },
    { shared_family_f003_models_motion_tracks_copy_fields_2(NULL, NULL) },
    { shared_family_f003_models_motion_tracks_copy_fields_3(NULL, NULL) },
    { shared_family_f003_models_motion_tracks_copy_fields_4(NULL, NULL) },
    { shared_family_f003_models_motion_tracks_copy_fields_5(highway_radical_highway_kumi_models_motion_keys_2, NULL) },
};

NJS_MOTION kumiEnemyVariantMotion = {
#include "assets/boss_fdogD/shared_family_f003_models_motions_copy.inc"
    shared_family_f003_models_motions_copy_fields_0(highway_radical_highway_kumi_models_motion_tracks)
};

#undef CNK_VERTEX_UV
#undef CNK_COLOR_WORDS



#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

extern char gunEnemyBodyTextureName[9];
extern char gunEnemyLogoTextureName[12];
extern char gunEnemyNumberTextureName[10];
extern char flying_dog_gun01_label_1[6];
extern NJS_TEXNAME flying_dog_enemy_gun_textures_texture_names[4];
extern NJS_TEXLIST kumi_enemy_texture_list_01;

char flying_dog_gun01_label_1[6] __attribute__((aligned(4))) = "gun01";

NJS_TEXNAME flying_dog_enemy_gun_textures_texture_names[4] = {
#include "assets/boss_fdogD/flying_dog_enemy_gun_textures_texture_names.inc"
    { flying_dog_enemy_gun_textures_texture_names_fields_0(gunEnemyBodyTextureName) },
    { flying_dog_enemy_gun_textures_texture_names_fields_1(flying_dog_gun01_label_1) },
    { flying_dog_enemy_gun_textures_texture_names_fields_2(gunEnemyLogoTextureName) },
    { flying_dog_enemy_gun_textures_texture_names_fields_3(gunEnemyNumberTextureName) },
};

NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/boss_fdogD/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(flying_dog_enemy_gun_textures_texture_names)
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

#include "assets/boss_fdogD/common_enemy_moti.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_6;
extern char gunEnemyBodyTextureName[];
extern char gunEnemyLogoTextureName[];
extern char gunEnemyNumberTextureName[];
extern char flying_dog_gun01_label_1[];

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/boss_fdogD/kumi_enemy_chunk_object_02.inc"
    kumi_enemy_chunk_object_02_fields_0(NULL, &shared_chunk_models_chunk_objects_6, NULL)
};

NJS_MKEY_A flying_dog_common_enemy_motion_textures_motion_1_node_1_rotation_keys[3] = {
ASSET_flying_dog_common_enemy_motion_textures_motion_1_node_1_rotation_keys
};

NJS_MKEY_F flying_dog_common_enemy_motion_textures_motion_1_node_6_position_keys[3] = {
ASSET_flying_dog_common_enemy_motion_textures_motion_1_node_6_position_keys
};

NJS_MDATA2 flying_dog_common_enemy_motion_textures_motion_1_tracks[7] = {
#include "assets/boss_fdogD/flying_dog_common_enemy_motion_textures_motion_1_tracks.inc"
    { flying_dog_common_enemy_motion_textures_motion_1_tracks_fields_0(NULL, NULL) },
    { flying_dog_common_enemy_motion_textures_motion_1_tracks_fields_1(NULL, flying_dog_common_enemy_motion_textures_motion_1_node_1_rotation_keys) },
    { flying_dog_common_enemy_motion_textures_motion_1_tracks_fields_2(NULL, NULL) },
    { flying_dog_common_enemy_motion_textures_motion_1_tracks_fields_3(NULL, NULL) },
    { flying_dog_common_enemy_motion_textures_motion_1_tracks_fields_4(NULL, NULL) },
    { flying_dog_common_enemy_motion_textures_motion_1_tracks_fields_5(NULL, NULL) },
    { flying_dog_common_enemy_motion_textures_motion_1_tracks_fields_6(flying_dog_common_enemy_motion_textures_motion_1_node_6_position_keys, NULL) },
};

NJS_MOTION flying_dog_common_enemy_motion_textures_motion_1 = {
#include "assets/boss_fdogD/flying_dog_common_enemy_motion_textures_motion_1.inc"
    flying_dog_common_enemy_motion_textures_motion_1_fields_0(flying_dog_common_enemy_motion_textures_motion_1_tracks)
};

NJS_MKEY_F flying_dog_common_enemy_motion_textures_motion_2_node_4_position_keys[5] = {
ASSET_flying_dog_common_enemy_motion_textures_motion_2_node_4_position_keys
};

NJS_MKEY_F flying_dog_common_enemy_motion_textures_motion_2_node_5_position_keys[5] = {
ASSET_flying_dog_common_enemy_motion_textures_motion_2_node_5_position_keys
};

NJS_MDATA2 flying_dog_common_enemy_motion_textures_motion_2_tracks[7] = {
#include "assets/boss_fdogD/flying_dog_common_enemy_motion_textures_motion_2_tracks.inc"
    { flying_dog_common_enemy_motion_textures_motion_2_tracks_fields_0(NULL, NULL) },
    { flying_dog_common_enemy_motion_textures_motion_2_tracks_fields_1(NULL, NULL) },
    { flying_dog_common_enemy_motion_textures_motion_2_tracks_fields_2(NULL, NULL) },
    { flying_dog_common_enemy_motion_textures_motion_2_tracks_fields_3(NULL, NULL) },
    { flying_dog_common_enemy_motion_textures_motion_2_tracks_fields_4(flying_dog_common_enemy_motion_textures_motion_2_node_4_position_keys, NULL) },
    { flying_dog_common_enemy_motion_textures_motion_2_tracks_fields_5(flying_dog_common_enemy_motion_textures_motion_2_node_5_position_keys, NULL) },
    { flying_dog_common_enemy_motion_textures_motion_2_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION flying_dog_common_enemy_motion_textures_motion_2 = {
#include "assets/boss_fdogD/flying_dog_common_enemy_motion_textures_motion_2.inc"
    flying_dog_common_enemy_motion_textures_motion_2_fields_0(flying_dog_common_enemy_motion_textures_motion_2_tracks)
};

NJS_TEXNAME flying_dog_common_enemy_motion_textures_texture_names[4] = {
#include "assets/boss_fdogD/flying_dog_common_enemy_motion_textures_texture_names.inc"
    { flying_dog_common_enemy_motion_textures_texture_names_fields_0(gunEnemyBodyTextureName) },
    { flying_dog_common_enemy_motion_textures_texture_names_fields_1(flying_dog_gun01_label_1) },
    { flying_dog_common_enemy_motion_textures_texture_names_fields_2(gunEnemyLogoTextureName) },
    { flying_dog_common_enemy_motion_textures_texture_names_fields_3(gunEnemyNumberTextureName) },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/boss_fdogD/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(flying_dog_common_enemy_motion_textures_texture_names)
};

#include "assets/boss_fdogD/vertex_models_motion_tracks.inc"

#include "src/OBJECT/shared/assets/terrain/geometry/vertex_models.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

extern char gunEnemyBodyTextureName[9];
extern NJS_CNK_OBJECT shared_vertex_models_chunk_object_6;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_03;
extern NJS_MKEY_A flying_dog_vertex_models_motion_node_3_rotation_keys[3];
extern NJS_MKEY_F flying_dog_vertex_models_motion_node_6_position_keys[3];
extern NJS_MDATA2 flying_dog_vertex_models_motion_tracks[7];
extern NJS_MOTION flying_dog_vertex_models_motion;
extern char flying_dog_sikake_01_128_label_3[14];
extern NJS_TEXNAME flying_dog_vertex_models_texture_names[2];
extern NJS_TEXLIST kumi_enemy_texture_list_03;

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/boss_fdogD/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &shared_vertex_models_chunk_object_6, NULL)
};

NJS_MKEY_A flying_dog_vertex_models_motion_node_3_rotation_keys[3] = {
ASSET_flying_dog_vertex_models_motion_node_3_rotation_keys
};

NJS_MKEY_F flying_dog_vertex_models_motion_node_6_position_keys[3] = {
ASSET_flying_dog_vertex_models_motion_node_6_position_keys
};

NJS_MDATA2 flying_dog_vertex_models_motion_tracks[7] = {
#include "assets/boss_fdogD/flying_dog_vertex_models_motion_tracks.inc"
    { flying_dog_vertex_models_motion_tracks_fields_0(NULL, NULL) },
    { flying_dog_vertex_models_motion_tracks_fields_1(NULL, NULL) },
    { flying_dog_vertex_models_motion_tracks_fields_2(NULL, NULL) },
    { flying_dog_vertex_models_motion_tracks_fields_3(NULL, flying_dog_vertex_models_motion_node_3_rotation_keys) },
    { flying_dog_vertex_models_motion_tracks_fields_4(NULL, NULL) },
    { flying_dog_vertex_models_motion_tracks_fields_5(NULL, NULL) },
    { flying_dog_vertex_models_motion_tracks_fields_6(flying_dog_vertex_models_motion_node_6_position_keys, NULL) },
};

NJS_MOTION flying_dog_vertex_models_motion = {
#include "assets/boss_fdogD/flying_dog_vertex_models_motion.inc"
    flying_dog_vertex_models_motion_fields_0(flying_dog_vertex_models_motion_tracks)
};

char flying_dog_sikake_01_128_label_3[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME flying_dog_vertex_models_texture_names[2] = {
#include "assets/boss_fdogD/flying_dog_vertex_models_texture_names.inc"
    { flying_dog_vertex_models_texture_names_fields_0(gunEnemyBodyTextureName) },
    { flying_dog_vertex_models_texture_names_fields_1(flying_dog_sikake_01_128_label_3) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/boss_fdogD/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(flying_dog_vertex_models_texture_names)
};

/* Flying Dog uses the shared Kumi variant with its own native bindings. */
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
extern Sint16 flyingDogKumiVariantChildPolygons[167];
extern CnkNormalStream17 flying_dog_shared_ninja_meshes_vertex_commands_9;
extern NJS_CNK_MODEL flying_dog_shared_ninja_meshes_chunk_models_9;
extern NJS_CNK_OBJECT flying_dog_shared_ninja_meshes_chunk_objects_8;
extern Sint16 flyingDogKumiVariantRootPolygons[649];
extern CnkNormalStream83 flying_dog_shared_ninja_meshes_vertex_commands_10;
extern NJS_CNK_MODEL flying_dog_shared_ninja_meshes_chunk_models_10;

Sint16 flyingDogKumiVariantChildPolygons[167] = {
ASSET_shared_kumi_third_variant_assets_signed_halfwords_1
};

CnkNormalStream17 flying_dog_shared_ninja_meshes_vertex_commands_9 = {
ASSET_shared_ninja_meshes_vertex_commands_9
};

NJS_CNK_MODEL flying_dog_shared_ninja_meshes_chunk_models_9 = {
#include "assets/stg46D/shared_ninja_meshes_chunk_models_9.inc"
    shared_ninja_meshes_chunk_models_9_fields_0((Sint32*)&flying_dog_shared_ninja_meshes_vertex_commands_9, flyingDogKumiVariantChildPolygons)
};

NJS_CNK_OBJECT flying_dog_shared_ninja_meshes_chunk_objects_8 = {
#include "assets/stg46D/shared_ninja_meshes_chunk_objects_8.inc"
    shared_ninja_meshes_chunk_objects_8_fields_0(&flying_dog_shared_ninja_meshes_chunk_models_9, NULL, NULL)
};

Sint16 flyingDogKumiVariantRootPolygons[649] = {
ASSET_shared_kumi_third_variant_assets_signed_halfwords_2
};

CnkNormalStream83 flying_dog_shared_ninja_meshes_vertex_commands_10 = {
ASSET_shared_ninja_meshes_vertex_commands_10
};

NJS_CNK_MODEL flying_dog_shared_ninja_meshes_chunk_models_10 = {
#include "assets/stg46D/shared_ninja_meshes_chunk_models_10.inc"
    shared_ninja_meshes_chunk_models_10_fields_0((Sint32*)&flying_dog_shared_ninja_meshes_vertex_commands_10, flyingDogKumiVariantRootPolygons)
};

size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg00D/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&flying_dog_shared_ninja_meshes_chunk_models_10, &flying_dog_shared_ninja_meshes_chunk_objects_8, NULL)
};

NJS_MKEY_F flying_dog_shared_kumi_third_variant_assets_float_keys[3] = {
ASSET_shared_kumi_third_variant_assets_float_keys
};

NJS_MDATA2 flying_dog_shared_kumi_third_variant_assets_motion_tracks[2] = {
#include "assets/stg00D/shared_kumi_third_variant_assets_motion_tracks.inc"
    { shared_kumi_third_variant_assets_motion_tracks_fields_0(NULL, NULL) },
    { shared_kumi_third_variant_assets_motion_tracks_fields_1(flying_dog_shared_kumi_third_variant_assets_float_keys, NULL) },
};

NJS_MOTION flying_dog_shared_kumi_third_variant_assets_motions = {
#include "assets/stg00D/shared_kumi_third_variant_assets_motions.inc"
    shared_kumi_third_variant_assets_motions_fields_0(flying_dog_shared_kumi_third_variant_assets_motion_tracks)
};

#include "assets/boss_fdogD/pika_texture_name.inc"
#include "assets/stg00D/kumi_body_vertex_commands.inc"
#include "assets/stg00D/kumi_body_signed_halfwords.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>



char Pika01TextureName[7] __attribute__((aligned(4))) = "pika01";

char Pika02TextureName[7] __attribute__((aligned(4))) = "pika02";

char Pika03TextureName[7] __attribute__((aligned(4))) = "pika03";

char Pika04TextureName[7] __attribute__((aligned(4))) = "pika04";

char Pika05TextureName[7] __attribute__((aligned(4))) = "pika05";

char Pika06TextureName[7] __attribute__((aligned(4))) = "pika06";

char Pika07TextureName[7] __attribute__((aligned(4))) = "pika07";

char Pika08TextureName[7] __attribute__((aligned(4))) = "pika08";

char Pika09TextureName[7] __attribute__((aligned(4))) = "pika09";

NJS_TEXNAME flying_dog_pika_texture_names_1[1] = {
#include "assets/boss_fdogD/flying_dog_pika_texture_names_1.inc"
    { flying_dog_pika_texture_names_1_fields_0(Pika01TextureName) },
};

NJS_TEXNAME flying_dog_pika_texture_names_2[1] = {
#include "assets/boss_fdogD/flying_dog_pika_texture_names_2.inc"
    { flying_dog_pika_texture_names_2_fields_0(Pika02TextureName) },
};

NJS_TEXNAME flying_dog_pika_texture_names_3[1] = {
#include "assets/boss_fdogD/flying_dog_pika_texture_names_3.inc"
    { flying_dog_pika_texture_names_3_fields_0(Pika03TextureName) },
};

NJS_TEXNAME flying_dog_pika_texture_names_4[1] = {
#include "assets/boss_fdogD/flying_dog_pika_texture_names_4.inc"
    { flying_dog_pika_texture_names_4_fields_0(Pika04TextureName) },
};

NJS_TEXNAME flying_dog_pika_texture_names_5[1] = {
#include "assets/boss_fdogD/flying_dog_pika_texture_names_5.inc"
    { flying_dog_pika_texture_names_5_fields_0(Pika05TextureName) },
};

NJS_TEXNAME flying_dog_pika_texture_names_6[1] = {
#include "assets/boss_fdogD/flying_dog_pika_texture_names_6.inc"
    { flying_dog_pika_texture_names_6_fields_0(Pika06TextureName) },
};

NJS_TEXNAME flying_dog_pika_texture_names_7[1] = {
#include "assets/boss_fdogD/flying_dog_pika_texture_names_7.inc"
    { flying_dog_pika_texture_names_7_fields_0(Pika07TextureName) },
};

NJS_TEXNAME flying_dog_pika_texture_names_8[1] = {
#include "assets/boss_fdogD/flying_dog_pika_texture_names_8.inc"
    { flying_dog_pika_texture_names_8_fields_0(Pika08TextureName) },
};

NJS_TEXNAME flying_dog_pika_texture_names_9[1] = {
#include "assets/boss_fdogD/flying_dog_pika_texture_names_9.inc"
    { flying_dog_pika_texture_names_9_fields_0(Pika09TextureName) },
};

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream66 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalStream66;
size_assert(CnkNormalStream66, 1596);

// Flying Dog uses nine adjacent name records through this native Pika texture list.
NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/boss_fdogD/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(flying_dog_pika_texture_names_1)
};

Sint16 flying_dog_pika_texture_names_signed_halfwords[498] = {
ASSET_kumi_body_signed_halfwords_mesh_01_signed_halfwords_1
};

CnkNormalStream66 flying_dog_pika_texture_names_vertex_list = {
ASSET_kumi_body_vertex_commands_mesh_01_vertex_commands
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/boss_fdogD/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32*)&flying_dog_pika_texture_names_vertex_list, flying_dog_pika_texture_names_signed_halfwords)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/boss_fdogD/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, 0, 0)
};

#include <samt/core.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/uvcng.h>

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[4];
} UVStrip4;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[6];
} UVStrip6;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[8];
} UVStrip8;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[10];
} UVStrip10;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[11];
} UVStrip11;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} UVStrip12;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[17];
} UVStrip17;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[30];
} UVStrip30;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip17 strip0;
    UVStrip30 strip1;
    UVStrip10 strip2;
    UVStrip8 strip3;
    UVStrip8 strip4;
    UVStrip17 strip5;
    UVStrip6 strip6;
    UVStrip11 strip7;
    UVStrip4 strip8;
    UVStrip12 strip9;
    UVStrip12 strip10;
    UVStrip4 strip11;
    UVStrip11 strip12;
    UVStrip6 strip13;
} PikaUvProgram;
size_assert(PikaUvProgram, 684);
size_assert(UVCHANGEINFO, 36);

extern PikaUvProgram flying_dog_pika_texture_names_uv_program;

PikaUvProgram flying_dog_pika_texture_names_uv_program = {
ASSET_flying_dog_pika_texture_names_uv_program
};

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <OBJECT/enemy_motion_entry_gc.h>

extern NJS_CNK_MODEL KumiEnemyChild1ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild4ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild3ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild5ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild2ChunkModel;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_2;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_3;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_4;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_1;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_5;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_6;
extern NJS_CNK_MODEL shared_vertex_models_chunk_model_2;
extern NJS_CNK_MODEL shared_vertex_models_chunk_model_3;
extern NJS_CNK_MODEL shared_vertex_models_chunk_model_4;
extern NJS_CNK_MODEL shared_vertex_models_chunk_model_1;
extern NJS_CNK_MODEL shared_vertex_models_chunk_model_5;
extern NJS_CNK_MODEL flying_dog_shared_ninja_meshes_chunk_models_9;
extern NJS_CNK_MODEL flying_dog_shared_ninja_meshes_chunk_models_10;
extern NJS_TEXNAME flying_dog_pika_texture_names_1[];
extern NJS_TEXNAME flying_dog_pika_texture_names_2[];
extern NJS_TEXNAME flying_dog_pika_texture_names_3[];
extern NJS_TEXNAME flying_dog_pika_texture_names_4[];
extern NJS_TEXNAME flying_dog_pika_texture_names_5[];
extern NJS_TEXNAME flying_dog_pika_texture_names_6[];
extern NJS_TEXNAME flying_dog_pika_texture_names_7[];
extern NJS_TEXNAME flying_dog_pika_texture_names_8[];
extern NJS_TEXNAME flying_dog_pika_texture_names_9[];
extern NJS_MOTION kumiEnemyVariantMotion;
extern NJS_MOTION flying_dog_vertex_models_motion;
extern NJS_MOTION flying_dog_common_enemy_motion_textures_motion_1;
extern NJS_MOTION flying_dog_common_enemy_motion_textures_motion_2;
extern NJS_MOTION flying_dog_shared_kumi_third_variant_assets_motions;

ChunkMaterialAnimationGC kumi_enemy_resource_descriptor_01 = {
    2, 0x000A000A, 1, NULL, (const ChunkAnimationKeys *)&flying_dog_pika_texture_names_uv_program,
    NULL, NULL, NULL, 0, 0,
};

CCL_INFO kumi_enemy_collision_shapes[4] = {
ASSET_kumi_enemy_collision_shapes
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[6] = {
#include "assets/boss_fdogD/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&KumiEnemyChild1ChunkModel, &KumiEnemyChild4ChunkModel, &KumiEnemyChild3ChunkModel, &KumiEnemyChild5ChunkModel, &KumiEnemyChild2ChunkModel),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[7] = {
#include "assets/boss_fdogD/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&shared_chunk_models_chunk_models_2, &shared_chunk_models_chunk_models_3, &shared_chunk_models_chunk_models_4, &shared_chunk_models_chunk_models_1, &shared_chunk_models_chunk_models_5, &shared_chunk_models_chunk_models_6),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[6] = {
#include "assets/boss_fdogD/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&shared_vertex_models_chunk_model_2, &shared_vertex_models_chunk_model_3, &shared_vertex_models_chunk_model_4, &shared_vertex_models_chunk_model_1, &shared_vertex_models_chunk_model_5),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
#include "assets/boss_fdogD/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&flying_dog_shared_ninja_meshes_chunk_models_9, &flying_dog_shared_ninja_meshes_chunk_models_10),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/boss_fdogD/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(flying_dog_pika_texture_names_1) },
    { kumi_enemy_texture_list_05_fields_1(flying_dog_pika_texture_names_2) },
    { kumi_enemy_texture_list_05_fields_2(flying_dog_pika_texture_names_3) },
    { kumi_enemy_texture_list_05_fields_3(flying_dog_pika_texture_names_4) },
    { kumi_enemy_texture_list_05_fields_4(flying_dog_pika_texture_names_5) },
    { kumi_enemy_texture_list_05_fields_5(flying_dog_pika_texture_names_6) },
    { kumi_enemy_texture_list_05_fields_6(flying_dog_pika_texture_names_7) },
    { kumi_enemy_texture_list_05_fields_7(flying_dog_pika_texture_names_8) },
    { kumi_enemy_texture_list_05_fields_8(flying_dog_pika_texture_names_9) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/boss_fdogD/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&kumiEnemyVariantMotion) },
    { kumi_enemy_resource_descriptor_02_fields_1(&flying_dog_vertex_models_motion) },
    { kumi_enemy_resource_descriptor_02_fields_2(&flying_dog_common_enemy_motion_textures_motion_1) },
    { kumi_enemy_resource_descriptor_02_fields_3(&flying_dog_common_enemy_motion_textures_motion_2) },
    { kumi_enemy_resource_descriptor_02_fields_4(&flying_dog_shared_kumi_third_variant_assets_motions) },
    { kumi_enemy_resource_descriptor_02_fields_5(&flying_dog_shared_kumi_third_variant_assets_motions) },
};

char kumi_enemy_e_g_kumitex_name[] __attribute__((aligned(4))) = "E_G_KUMITEX";

char kumi_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";

char kumi_enemy_e_b_kumitex_name[] __attribute__((aligned(4))) = "E_B_KUMITEX";

char kumi_enemy_e_s_kumitex_name[] __attribute__((aligned(4))) = "E_S_KUMITEX";

char kumi_enemy_e_e_kumitex_name[] __attribute__((aligned(4))) = "E_E_KUMITEX";

char kumi_enemy_e_kumitex_name[] __attribute__((aligned(4))) = "E_KUMITEX";

/** Shared flying enemy behavior covers proximity activation, projectile fire and orbiting bomb drops. */









#include "assets/stg48D/kumi_enemy.inc"

#include <common/enemy_texture_tasks.h>

extern NJS_TEXLIST KumiEnemyGuardEffectTextureList;
extern task *kumi_enemy_task_pointer_01;
void KumiTextureDestroy(task *tp)
{
    njReleaseTextureList(&KumiEnemyGuardEffectTextureList);
    kumi_enemy_task_pointer_01 = NULL;
}
extern NJS_TEXLIST kumi_enemy_texture_list_01;
extern task *kumi_enemy_task_pointer_02;
void KumiGTextureDestroy(task *tp)
{
    njReleaseTextureList(&kumi_enemy_texture_list_01);
    kumi_enemy_task_pointer_02 = NULL;
}
extern NJS_TEXLIST kumi_enemy_texture_list_02;
extern task *kumi_enemy_task_pointer_03;
void KumiBTextureDestroy(task *tp)
{
    njReleaseTextureList(&kumi_enemy_texture_list_02);
    kumi_enemy_task_pointer_03 = NULL;
}
extern NJS_TEXLIST kumi_enemy_texture_list_03;
extern task *kumi_enemy_task_pointer_04;
void KumiSTextureDestroy(task *tp)
{
    njReleaseTextureList(&kumi_enemy_texture_list_03);
    kumi_enemy_task_pointer_04 = NULL;
}
extern NJS_TEXLIST kumi_enemy_texture_list_04;
extern task *kumi_enemy_task_pointer_05;
void KumiETextureDestroy(task *tp)
{
    njReleaseTextureList(&kumi_enemy_texture_list_04);
    kumi_enemy_task_pointer_05 = NULL;
}
void FlyingEnemyTextureTaskExec(task *tp)
{
}

#include <common/kumi_enemy.h>
#include <samt/ninja/njchunk.h>
#include <common/enemy_work.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/c_colli.h>
#include <CCL.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/misc.h>
#include <samt/sonic/shadow.h>
#include <samt/shinobi/sg_maloc.h>

size_assert(EnemyWork, 0x210);
static_assert(offsetof(EnemyWork, variant) == 0x47);
static_assert(offsetof(EnemyWork, effectFrame) == 0x46);
static_assert(offsetof(EnemyWork, activationDelay) == 0x48);
static_assert(offsetof(EnemyWork, textureFrame) == 0x4E);
static_assert(offsetof(EnemyWork, projectileSpeed) == 0x94);
static_assert(offsetof(EnemyWork, homePosition) == 0x58);
static_assert(offsetof(EnemyWork, modelScale) == 0x98);
static_assert(offsetof(EnemyWork, deformation) == 0xAC);
static_assert(offsetof(EnemyWork, physics) + offsetof(EnemyPhysics, shadow_radius) == 0xEC);
static_assert(offsetof(EnemyWork, rotorAngle) == 0x1C4);
static_assert(offsetof(EnemyWork, oscillationTicks) == 0x1CC);
static_assert(offsetof(EnemyWork, playerIndex) == 0x44);
static_assert(offsetof(EnemyWork, movementFlags) == 0x4C);
static_assert(offsetof(EnemyWork, animation) + offsetof(EnemyAnimation, request) == 0x1F3);

/* Initialize the shared stage enemy and its model resources. */
void FlyingEnemyInitialize(task *tp, taskwk *work) {
    Angle3 groundAngles;
    float sine;
    u32 frame = F003_GLOBAL_FIELD_7C;
    EnemyWork *enemy = EnemyInitRewardGroup(tp);
    work->smode = (s8)njRoundOff(work->scl.x);
    if (work->smode >= 8 || work->smode < 0) work->smode = 0;
    if (work->smode == 2 || work->smode == 3) {
        CCL_Init(tp, kumi_enemy_collision_shapes, 2, 3);
        // original bug - modes 2 and 3 use the second collision record after unchecked CCL_Init.
        work->cwp->info[1].attr |= 0x10;
        CCL_SetRange(tp, 15.0f);
    } else if (work->smode == 6) {
        CCL_Init(tp, kumi_enemy_collision_shapes + 2, 2, 3);
        CCL_SetRange(tp, 18.0f);
    } else {
        CCL_Init(tp, kumi_enemy_collision_shapes, 1, 3);
        CCL_SetRange(tp, 9.0f);
    }
    if (work->smode == 2 || work->smode == 3) {
        // original bug - the initializer writes through the unchecked enemy-work allocation result.
        enemy->activationDelay = (s16)work->scl.y;
        // original bug - an activation delay of -302 gives the timer remainder a zero divisor.
        work->wtimer = (frame + (u8)work->ang.x) % (enemy->activationDelay + 302);
        work->scl.y = 2.0f;
    } else if (work->smode == 6) {
        enemy->modelScale = work->ang.x & 0xFF;
    } else if (work->smode == 4) {
        enemy->variant = work->ang.x & 0xF;
        if (work->ang.x & 0xF0) work->flag |= 0x8000;
        enemy->activationDelay = (u8)work->ang.z;
        if (enemy->activationDelay < 60) enemy->activationDelay = 60;
        work->ang.z &= 0xFF00;
        F003_FLOAT(enemy, 0x94) = work->scl.y;
        work->scl.y = 2.0f;
        LoadEnemyBulletTextures();
        EnemyReadHomeOffset(work, enemy);
    } else if (work->smode == 7) {
        enemy->variant = (u8)work->ang.x;
        if (enemy->variant >= 5 || enemy->variant < 0) enemy->variant = 0;
        ((motionwk *)enemy)->ang_aim.y = work->ang.y & 0xFF00;
        enemy->activationDelay = (s16)work->scl.y;
        work->scl.y = 2.0f;
        LoadEnemyBombTextures();
    } else if (work->smode == 5) {
        enemy->modelScale = 0.0f;
        work->ang.z &= ~1;
    }
    work->ang.x &= 0xFF00;
    EnemyUpdateAnimation(&enemy->animation);
    EnemyLightLoadTexture();
    enemy->nearRangeSquared = (60.0f + work->scl.z) * (60.0f + work->scl.z);
    enemy->viewAngle = 0x4000;
    enemy->farRangeSquared = (60.0f + work->scl.z) * (60.0f + work->scl.z);
    ((motionwk *)enemy)->spd.x = 0.4f;
    enemy->spinStep = 0x180;
    if (work->smode == 1 || work->smode == 3) {
        float height = GetShadowPos(work->pos.x, work->pos.y, work->pos.z, &groundAngles);
        if (-1000000.0f == height) enemy->physics.vertical_offset = -20.0f;
        else enemy->physics.vertical_offset = height - work->pos.y;
    }
    enemy->rotorAngle = (s32)((u32)work->ang.x + frame * (u32)work->ang.z);
    EnemySetHomePosition(work, enemy);
    switch (work->smode) {
    case 0:
    case 2:
    case 4:
    case 6:
        sine = njSin((s32)((u32)work->ang.x + frame * (u32)work->ang.z));
        work->pos.y = enemy->homePosition.y + sine * work->scl.y;
        break;
    case 5:
        sine = njSin(work->ang.x);
        work->pos.y = enemy->homePosition.y + sine * work->scl.y;
        break;
    case 7:
        {
        s32 angle;
        work->ang.y = (s32)((u32)((motionwk *)enemy)->ang_aim.y + (u32)work->ang.z * frame);
        angle = (s32)((u32)work->ang.y + 0x4000u);
        work->pos.x = enemy->homePosition.x + work->scl.z * njCos(angle);
        work->pos.z = enemy->homePosition.z - work->scl.z * njSin(angle);
    }
    /* The orbital variant shares the vertical oscillation below. */
    case 1:
    case 3:
        sine = njSin((s32)(frame * (u32)work->ang.z));
        work->pos.y = enemy->homePosition.y + sine * work->scl.y;
        break;
    }
    enemy->animation.entries = kumi_enemy_resource_descriptor_02;
    if (work->smode == 5) {
        work->mode = 2;
        enemy->animation.object = &kumi_enemy_chunk_object_01;
        enemy->animation.request = 0;
        work->cwp->info[0].attr |= 0x10;
    } else if (work->smode == 4) {
        work->mode = 7;
        enemy->animation.object = &kumi_enemy_chunk_object_02;
        enemy->animation.request = 2;
    } else if (work->smode == 7) {
        work->mode = 6;
        enemy->animation.object = &kumi_enemy_chunk_object_03;
        enemy->animation.request = 1;
    } else if (work->smode == 6) {
        work->mode = 1;
        enemy->animation.object = &kumi_enemy_chunk_object_04;
        enemy->animation.request = 4;
    } else if (work->smode == 2) {
        if (work->wtimer > enemy->activationDelay) {
            work->cwp->info[1].attr &= ~0x10;
            work->mode = 5;
            work->wtimer -= enemy->activationDelay + 1;
        } else work->mode = 1;
        enemy->animation.object = &kumi_enemy_chunk_object_01;
        enemy->animation.request = 0;
    } else {
        work->mode = 1;
        enemy->animation.object = &kumi_enemy_chunk_object_01;
        enemy->animation.request = 0;
    }
    EnemyUpdateAnimation(&enemy->animation);
    enemy->physics.shadow_radius = 12.0f;
    enemy->physics.shadow_ratio = 1.2f;
    enemy->movementFlags |= 0x10;
    enemy->movementFlags |= 4;
    tp->disp = FlyingEnemyDisplay;
    tp->disp_sort = FlyingEnemyDisplaySorted;
    tp->dest = FlyingEnemyDestroy;
    // original bug - all five texture variants assign a destructor through the unchecked task allocation result.
    if (work->smode == 4) {
        if (!kumi_enemy_task_pointer_02) {
            LoadNamedTextureList(kumi_enemy_e_g_kumitex_name, &kumi_enemy_texture_list_01);
            kumi_enemy_task_pointer_02 = CreateElementalTask(0, 0, (task_exec)FlyingEnemyTextureTaskExec, kumi_enemy_man_tex_name);
            kumi_enemy_task_pointer_02->dest = (task_exec)KumiGTextureDestroy;
            if (F003_GLOBAL_FIELD_3C == 1) {
                njSetTexture(&kumi_enemy_texture_list_01);
                ApplyIndexedLight(8);
                njEnableFog();
                gjSetFog();
                njCommitLegacyDrawState();
                {
                    void *cache = syCalloc(1, ds_GetModelBufferSize(&kumi_enemy_chunk_object_02));
                    kumi_enemy_task_pointer_02->awp = cache;
                    if (cache) {
                        cache = kumi_enemy_task_pointer_02->awp;
                        ds_CopyModelToBuffer(&kumi_enemy_chunk_object_02, cache);
                    }
                }
                ApplyIndexedLight(defaultObjectLightIndex);
            }
        }
    } else if (work->smode == 7) {
        if (!kumi_enemy_task_pointer_03) {
            LoadNamedTextureList(kumi_enemy_e_b_kumitex_name, &kumi_enemy_texture_list_02);
            kumi_enemy_task_pointer_03 = CreateElementalTask(0, 0, (task_exec)FlyingEnemyTextureTaskExec, kumi_enemy_man_tex_name);
            kumi_enemy_task_pointer_03->dest = (task_exec)KumiBTextureDestroy;
        }
    } else if (work->smode == 6) {
        if (!kumi_enemy_task_pointer_04) {
            LoadNamedTextureList(kumi_enemy_e_s_kumitex_name, &kumi_enemy_texture_list_03);
            kumi_enemy_task_pointer_04 = CreateElementalTask(0, 0, (task_exec)FlyingEnemyTextureTaskExec, kumi_enemy_man_tex_name);
            kumi_enemy_task_pointer_04->dest = (task_exec)KumiSTextureDestroy;
        }
    } else {
        if ((u8)(work->smode - 2) <= 1 && !kumi_enemy_task_pointer_05) {
            LoadNamedTextureList(kumi_enemy_e_e_kumitex_name, &kumi_enemy_texture_list_04);
            kumi_enemy_task_pointer_05 = CreateElementalTask(0, 0, (task_exec)FlyingEnemyTextureTaskExec, kumi_enemy_man_tex_name);
            kumi_enemy_task_pointer_05->dest = (task_exec)KumiETextureDestroy;
        }
        if (!kumi_enemy_task_pointer_01) {
            LoadNamedTextureList(kumi_enemy_e_kumitex_name, &KumiEnemyGuardEffectTextureList);
            kumi_enemy_task_pointer_01 = CreateElementalTask(0, 0, (task_exec)FlyingEnemyTextureTaskExec, kumi_enemy_man_tex_name);
            kumi_enemy_task_pointer_01->dest = (task_exec)KumiTextureDestroy;
            if (F003_GLOBAL_FIELD_3C == 1) {
                njSetTexture(&KumiEnemyGuardEffectTextureList);
                ApplyIndexedLight(8);
                njEnableFog();
                gjSetFog();
                njCommitLegacyDrawState();
                {
                    void *cache = syCalloc(1, ds_GetModelBufferSize(&kumi_enemy_chunk_object_01));
                    kumi_enemy_task_pointer_01->awp = cache;
                    if (cache) {
                        cache = kumi_enemy_task_pointer_01->awp;
                        ds_CopyModelToBuffer(&kumi_enemy_chunk_object_01, cache);
                    }
                }
                ApplyIndexedLight(defaultObjectLightIndex);
            }
        }
    }
    if (F003_GLOBAL_FIELD_3C == 1) {
        if (enemy->animation.object == &kumi_enemy_chunk_object_01 && (work->ang.z & 1) && kumi_enemy_task_pointer_01 && kumi_enemy_task_pointer_01->awp) work->flag |= 0x4000;
        if (enemy->animation.object == &kumi_enemy_chunk_object_02 && kumi_enemy_task_pointer_02 && kumi_enemy_task_pointer_02->awp) work->flag |= 0x4000;
    }
}

void FlyingEnemyUpdateFacing(taskwk *work, KumiEnemyCommonWork *enemy)
{
    if (F003_GLOBAL_FIELD_37 == 0) {
        s16 flag = work->flag;
        if (flag & 0x1000) {
            EnemyTurnToHome(work, enemy);
        } else if (flag & 0x2000) {
            u32 player = FindNearestPlayerIndex(&work->pos);
            if (player <= 1) EnemyTurnToPlayer(work, enemy, player);
        }
    }
}

void FlyingEnemyUpdateHomeRangeFlag(taskwk *work, KumiEnemyCommonWork *enemy)
{
    if (F003_GLOBAL_FIELD_37 == 0) {
        if (EnemyHomeDistanceSquared(work, enemy) > F003_WORK_FIELD_1DC(enemy))
            work->flag |= 0x1000;
        else
            work->flag &= ~0x1000;
    }
}

void FlyingEnemyEnterRemovalMode(taskwk *work, KumiEnemyCommonWork *enemy)
{
    work->mode = 9;
}

void FlyingEnemyHandleDamage(task *tp, taskwk *work, KumiEnemyCommonWork *enemy)
{
    s32 contact = 0;
    if (work->smode == 1 && CCL_IsHitPlayer(tp) != NULL) {
        contact = 1;
    }
    if (work->smode == 6) {
        task *player = CCL_GetHitPlayerTaskWithNum(tp, 1);
        if (player) {
            s32 playerIndex = IsThisTaskPlayer(player);
            SetSpringVelocityP(playerIndex, 0.0f, enemy->modelScale, 0.0f);
            enemy->animation.request = 5;
            SE_Call(0x1000, 0, 0, 0);
            SetPlayerRumble(playerIndex, 4, 0xF, 0);
            return;
        }
    }
    if (EnemyCheckDamage(work, enemy) || contact == 1) {
        s32 score;
        work->mode = 8;
        work->cwp->info[0].attr |= 0x10;
        work->wtimer = 0;
        EnemySetHomePosition(work, enemy);
        if (work->smode == 4) {
            CreateEnemyFragmentGroup(work, kumi_enemy_chunk_model_pointers_02, &kumi_enemy_texture_list_01);
        } else if (work->smode == 7) {
            CreateEnemyFragmentGroup(work, kumi_enemy_chunk_model_pointers_03, &kumi_enemy_texture_list_02);
        } else if (work->smode == 6) {
            CreateEnemyFragmentGroup(work, kumi_enemy_chunk_model_pointers_04, &kumi_enemy_texture_list_03);
        } else {
            CreateEnemyFragmentGroup(work, kumi_enemy_chunk_model_pointers_01, &KumiEnemyGuardEffectTextureList);
        }
        score = 100;
        if (player_touch_attacks(tp)) {
            score <<= 1;
        }
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(work, enemy);
        if (enemy->movementFlags & 0x400) {
            s32 playerIndex = enemy->playerIndex;
            NJS_VECTOR scale;

            scale.x = scale.y = scale.z = 0.15f;
            if (work->smode == 4) {
                CreateHeldEnemyBall(playerIndex, &kumi_enemy_chunk_object_02, &kumi_enemy_texture_list_01, &scale, 0);
            } else if (work->smode == 7) {
                CreateHeldEnemyBall(playerIndex, &kumi_enemy_chunk_object_03, &kumi_enemy_texture_list_02, &scale, 0);
            } else if (work->smode == 6) {
                CreateHeldEnemyBall(playerIndex, &kumi_enemy_chunk_object_04, &kumi_enemy_texture_list_03, &scale, 0);
            } else {
                CreateHeldEnemyBall(playerIndex, &kumi_enemy_chunk_object_01, &KumiEnemyGuardEffectTextureList, &scale, 0);
            }
        }
    }
}

void FlyingEnemyUpdateActivationFlag(taskwk *work, KumiEnemyCommonWork *enemy)
{
    if (work->smode == 4) {
        if (EnemyFindPlayerNearHomeOffset(work)) work->flag |= 0x2000;
        else work->flag &= ~0x2000;
    } else {
        if (EnemyFindPlayerNearBody(work)) work->flag |= 0x2000;
        else work->flag &= ~0x2000;
    }
}

void FlyingEnemyUpdateMovement(taskwk *work, KumiEnemyCommonWork *enemy)
{
    motionwk *motion = (motionwk *)enemy;
    if (F003_GLOBAL_FIELD_37 == 0) {
        s32 frame;
        f32 previous_wave;
        f32 current_wave;
        motion->spd.x += motion->acc.x;
        motion->spd.z += motion->acc.z;
        if (motion->spd.x > 0.4f) motion->spd.x = 0.4f;
        else if (motion->spd.x < 0.1f) motion->spd.x = 0.1f;
        frame = F003_GLOBAL_FIELD_7C;
        previous_wave = njSin((Angle)(((u32)frame - 1u) * (u32)work->ang.z));
        current_wave = njSin((Angle)((u32)frame * (u32)work->ang.z));
        current_wave -= previous_wave;
        work->pos.y += current_wave * work->scl.y;
        work->pos.x += motion->spd.x * njCos(work->ang.y)
            + motion->spd.z * njSin(work->ang.y);
        work->pos.y += motion->spd.y;
        work->pos.z += -(motion->spd.x * njSin(work->ang.y))
            + motion->spd.z * njCos(work->ang.y);
        EnemyUpdateGroundContact(work, enemy);
        if (F003_FLOAT(enemy, 0x150) <
            (F003_FLOAT(enemy, 0xF8) + F003_FLOAT(enemy, 0xD0)) - 2.0f * work->scl.y) {
            motion->spd.y -= 0.05f;
            if (motion->spd.y < -2.0f) motion->spd.y = -2.0f;
        } else {
            motion->spd.y *= 0.95f;
            if (fabsf(motion->spd.y) < 0.1f) motion->spd.y = 0.0f;
        }
        EnemyClampToHomeRadius(work, enemy, 60.0f + work->scl.z);
    }
}

void KumiEnemyUpdateFrameBasedHeight(taskwk *work, KumiEnemyCommonWork *enemy)
{
    f32 wave = njSin((Angle)((u32)work->ang.x + (u32)F003_GLOBAL_FIELD_7C * (u32)work->ang.z));
    work->pos.y = F003_ORIGIN(enemy)->y + wave * work->scl.y;
    *(u32 *)((u8 *)enemy + 0x1C4) += (u32)work->ang.z;
}

void KumiEnemyUpdateHover(taskwk *work, KumiEnemyCommonWork *enemy)
{
    Angle angle = (Angle)((u32)work->ang.x +
        (u32)enemy->oscillationTicks * (u32)work->ang.z);
    f32 wave = njSin(angle);
    enemy->oscillationTicks = (s32)((u32)enemy->oscillationTicks + 1u);
    work->pos.y = enemy->homePosition.y + wave * work->scl.y;
    enemy->rotorAngle = (s32)((u32)enemy->rotorAngle + (u32)work->ang.z);
}

void FlyingEnemyDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
}


void KumiEnemyDeadOut(task *tp)
{
    DeadOut( tp );
}

// Limit pitch and yaw toward the nearest player's collision center before rotating the shot velocity.
void FlyingEnemyAimVelocityAtNearestPlayer(taskwk *work, const NJS_POINT3 *position, NJS_VECTOR *velocity)
{
    NJS_POINT3 target = playertwp[FindNearestPlayerIndex(&work->pos)]->cwp->info[0].center;
    f32 distance = njDistanceP2P(position, &target);
    f32 height = target.y - position->y;
    Angle limited_pitch;
    Angle limited_yaw;
    {
        Angle pitch;
        Angle yaw;
        if (distance != 0.0f) {
            pitch = (Angle)(10430.38043493439 * asinf(height / distance));
            yaw = (Angle)(10430.38043493439 * atan2f(position->z - target.z, target.x - position->x));
        } else {
            pitch = 0;
            yaw = work->ang.y;
        }
        limited_pitch = AdjustAngle(-0xC00, pitch, 0x1800);
        limited_yaw = AdjustAngle(work->ang.y, yaw, 0x800);
    }
    njPushMatrix(&nj_unit_matrix);
    njRotateY(NULL, limited_yaw);
    njRotateZ(NULL, limited_pitch);
    njCalcVector(NULL, velocity, velocity);
    njPopMatrixEx();
}
/** Steer the active variant and time its firing animation to launch its configured burst. */
void FlyingEnemyUpdateBehavior(task *tp, taskwk *work, KumiEnemyCommonWork *enemy)
{
    NJS_POINT3 position;
    NJS_VECTOR velocity;

    FlyingEnemyUpdateHomeRangeFlag(work, enemy);
    FlyingEnemyUpdateActivationFlag(work, enemy);
    FlyingEnemyUpdateFacing(work, enemy);
    if (work->smode == 1 || work->smode == 3 || work->smode == 7)
        FlyingEnemyUpdateMovement(work, enemy);
    else if (work->smode == 5)
        KumiEnemyUpdateHover(work, enemy);
    else
        KumiEnemyUpdateFrameBasedHeight(work, enemy);
    FlyingEnemyHandleDamage(tp, work, enemy);

    if (work->mode != 8) {
        if (sa2GameState.timeStopMask == 0)
            ++work->wtimer;
        if (work->smode == 2 || work->smode == 3) {
            if (work->wtimer > enemy->activationDelay) {
                work->mode = 5;
                work->wtimer = 0;
                work->cwp->info[1].attr &= ~0x10;
            }
        } else if (work->smode == 4 && enemy->variant > 0) {
            if (!(work->flag & 0x2000)) {
                work->wtimer = 0;
                work->btimer = 0;
            } else if (work->wtimer > enemy->activationDelay) {
                if (enemy->animation.motion != 3)
                    enemy->animation.request = 3;
                else {
                    if (enemy->animation.frame >= 1.0f && enemy->animation.frame < 1.2f) {
                        position.x = 7.5f;
                        position.y = -9.2f;
                        position.z = 0.0f;
                        njPushMatrix(&nj_unit_matrix);
                        njTranslateEx(&work->pos);
                        njRotateY(0, work->ang.y);
                        njCalcPoint(0, &position, &position);
                        njPopMatrixEx();
                        velocity.x = enemy->projectileSpeed;
                        velocity.y = 0.0f;
                        velocity.z = 0.0f;
                        FlyingEnemyAimVelocityAtNearestPlayer(work, &position, &velocity);
                        CreateEnemyBullet(tp, !(work->flag & 0x8000), &velocity, &position);
                        ++work->btimer;
                    }
                    if (work->btimer >= enemy->variant) {
                        work->wtimer = 0;
                        work->btimer = 0;
                    }
                }
            }
        }
    }
}
/** Cycle the timed flame effect while the actor stays active, then restore its waiting collision state. */
void FlyingEnemyUpdateTimedEffect(task *tp, taskwk *work, KumiEnemyCommonWork *enemy)
{
    KumiEnemyUpdateFrameBasedHeight(work, enemy);
    FlyingEnemyHandleDamage(tp, work, enemy);
    if (work->mode != 8) {
        if (sa2GameState.timeStopMask == 0) {
            ++work->wtimer;
            ++enemy->effectFrame;
            if (enemy->effectFrame >= 9) enemy->effectFrame = 0;
            ++enemy->textureFrame;
            if (work->wtimer & 1) CreateTProminence(tp, &work->pos, 15.0f);
            SE_RestartAtPointForFrames(0x400E, work, 1, 0xF, 0x3C, &work->pos);
        }
        if (enemy->activationDelay != 0 && work->wtimer > 300) {
            work->mode = 1;
            work->wtimer = 0;
            work->cwp->info[1].attr |= 0x10;
        }
    }
}
/** Orbit the placement point and drop a bomb below the model at the configured interval. */
void FlyingEnemyUpdateOrbitingBombDrop(task *tp, taskwk *work, KumiEnemyCommonWork *enemy)
{
    u8 pad[8]; // stack padding
    motionwk *motion = (motionwk *)enemy;
    KumiEnemyUpdateFrameBasedHeight(work, enemy);
    if (F003_GLOBAL_FIELD_37 == 0) {
        work->pos.x = F003_FLOAT(enemy, 0x58) + work->scl.z * njCos(work->ang.y + 0x4000);
        work->pos.z = F003_FLOAT(enemy, 0x60) - work->scl.z * njSin(work->ang.y + 0x4000);
        work->ang.y = (Angle)((u32)motion->ang_aim.y +
            (u32)work->ang.z * (u32)F003_GLOBAL_FIELD_7C);
    }
    FlyingEnemyHandleDamage(tp, work, enemy);
    if (work->mode != 8) {
        if (F003_GLOBAL_FIELD_37 == 0) ++work->wtimer;
        if ((s32)work->wtimer > ((KumiWorkShortView *)((u8 *)enemy + 0x48))->value) {
            NJS_POINT3 position;
            position.x = 0.0f;
            position.y = -6.0f;
            position.z = 0.0f;
            njPushMatrix(&nj_unit_matrix);
            njTranslateEx(&work->pos);
            njRotateY(NULL, work->ang.y);
            njCalcPoint(NULL, &position, &position);
            njPopMatrixEx();
            EnemyBombCreate(0, F003_SBYTE(enemy, 0x47), 1, &position);
            work->wtimer = 0;
        }
    }
}
/** Start the materialization motion when the player enters the activation area. */
void FlyingEnemyWaitForActivation(taskwk *work, KumiEnemyCommonWork *enemy)
{
    FlyingEnemyUpdateActivationFlag(work, enemy);
    FlyingEnemyUpdateHomeRangeFlag(work, enemy);
    if (work->flag & 0x2000) {
        f32 intensity = 1.0f;

        work->mode = 3;
        enemy->deformation[0] = -1.0f;
        enemy->deformation[1] = intensity;
        enemy->deformation[2] = intensity;
        enemy->deformation[3] = intensity;
        work->flag &= ~0x2000;
        SE_CallAtPoint(0x400F, 0, 0, 0x7F, &work->pos);
    }
    FlyingEnemyUpdateFacing(work, enemy);
}
/** Build the model and shadow up during materialization before enabling the active hitbox. */
void FlyingEnemyUpdateAppearance(taskwk *work, KumiEnemyCommonWork *enemy)
{
    work->ang.y = (Angle)((f32)work->ang.y + 8192.0f * -enemy->deformation[0]);
    enemy->modelScale = ApproachFloat(enemy->modelScale, 1.0f, 0.1f);
    enemy->physics.shadow_radius = 12.0f * enemy->modelScale;
    if (enemy->deformation[0] < 0.0f) {
        enemy->deformation[0] = ApproachFloat(enemy->deformation[0], 0.0f, 0.05f);
    } else if (enemy->deformation[1] > 0.0f) {
        enemy->deformation[1] = ApproachFloat(enemy->deformation[1], 0.0f, 0.1f);
        enemy->deformation[3] = enemy->deformation[2] = enemy->deformation[1];
    } else {
        work->mode = 1;
        work->wtimer = 0;
        work->cwp->info[0].attr &= ~0x10u;
    }
}
/** Shrink the model and shadow during the fade before disabling the hitbox. */
void FlyingEnemyUpdateDisappearance(taskwk *work, KumiEnemyCommonWork *enemy)
{
    work->ang.y = (Angle)((f32)work->ang.y - 8192.0f * -enemy->deformation[0]);
    if (enemy->deformation[0] <= -0.5f) {
        enemy->modelScale = ApproachFloat(enemy->modelScale, 0.0f, 0.1f);
        enemy->physics.shadow_radius = 12.0f * enemy->modelScale;
    }
    if (enemy->deformation[1] < 1.0f) {
        enemy->deformation[1] = ApproachFloat(enemy->deformation[1], 1.0f, 0.1f);
        enemy->deformation[3] = enemy->deformation[2] = enemy->deformation[1];
    } else if (enemy->deformation[0] > -1.0f) {
        enemy->deformation[0] = ApproachFloat(enemy->deformation[0], -1.0f, 0.05f);
    } else {
        work->mode = 8;
        work->cwp->info[0].attr |= 0x10;
    }
}

/* The indices select UV strip headers in the model polygon lists. */
#define ENABLE_STRIP_ALPHA(list, word) do {     \
    s16 *polygons = (list);                     \
    polygons[(word)] |= NJD_FST_UA;             \
} while (0)

#define DISABLE_STRIP_ALPHA(list, word) do {    \
    s16 *polygons = (list);                     \
    polygons[(word)] &= ~NJD_FST_UA;            \
} while (0)

s8 kumi_enemy_signed_bytes =
ASSET_kumi_enemy_signed_bytes
;

void FlyingEnemyDisplay(task *tp)
{
    taskwk *work = tp->twp;
    KumiEnemyCommonWork *enemy = (KumiEnemyCommonWork *)tp->mwp;
    if (IsOutsideCameraDirectionRange(&work->pos, 40.0f) == 0) {
        ApplyIndexedLight(8);
        if (work->smode == 4) {
            njSetTexture(&kumi_enemy_texture_list_01);
        } else if (work->smode == 7) {
            njSetTexture(&kumi_enemy_texture_list_02);
        } else if (work->smode == 6) {
            njSetTexture(&kumi_enemy_texture_list_03);
        } else {
            njSetTexture(&KumiEnemyGuardEffectTextureList);
        }
        if (work->mode != 2) {
            if ((u8)((u8)work->mode - 3) <= 1) {
                NJS_ARGB color;
                color.a = enemy->deformation[0];
                color.r = enemy->deformation[1];
                color.g = enemy->deformation[2];
                color.b = enemy->deformation[3];
                constant_material_set(color.a, color.r, color.g, color.b);
                ENABLE_STRIP_ALPHA(kumi_enemy_signed_halfword_01, 50);
                ENABLE_STRIP_ALPHA(kumi_enemy_signed_halfword_01, 144);
                ENABLE_STRIP_ALPHA(kumi_enemy_signed_halfword_02, 10);
                ENABLE_STRIP_ALPHA(kumi_enemy_signed_halfword_03, 10);
                ENABLE_STRIP_ALPHA(kumi_enemy_halfword_values_01, 10);
                ENABLE_STRIP_ALPHA(kumi_enemy_halfword_values_01, 264);
                ENABLE_STRIP_ALPHA(kumi_enemy_halfword_values_02, 8);
            }
            njPushMatrixEx();
            njTranslateEx(&work->pos);
            njRotateY(NULL, (Angle)((u32)work->ang.y + 0x4000u));
            if (work->smode == 5) {
                f32 scale = enemy->modelScale;
                njScale(NULL, scale, 1.0f, scale);
            }
            if (work->smode == 7) {
                /* Original samples this byte once; a zero snapshot spins forever. */
                s8 ready = kumi_enemy_signed_bytes;
                while (ready == 0) { }
            }
            if (enemy->animation.mode != 2) {
                if (work->smode == 7) {
                    if ((u32)F003_GLOBAL_FIELD_7C > 2) {
                        njCnkDrawCachedMotion(enemy->animation.object,
                            enemy->animation.entries[enemy->animation.motion].motion, enemy->animation.frame);
                    }
                } else {
                    njCnkDrawCachedMotion(enemy->animation.object,
                                          enemy->animation.entries[enemy->animation.motion].motion, enemy->animation.frame);
                }
            } else {
                njCnkDrawCachedMotionLink(enemy->animation.object, &enemy->animation.blended,
                                          enemy->animation.frame);
            }
            njPopMatrixEx();
            if (work->mode == 3 || work->mode == 4) {
                constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
                DISABLE_STRIP_ALPHA(kumi_enemy_signed_halfword_01, 50);
                DISABLE_STRIP_ALPHA(kumi_enemy_signed_halfword_01, 144);
                DISABLE_STRIP_ALPHA(kumi_enemy_signed_halfword_02, 10);
                DISABLE_STRIP_ALPHA(kumi_enemy_signed_halfword_03, 10);
                DISABLE_STRIP_ALPHA(kumi_enemy_halfword_values_01, 10);
                DISABLE_STRIP_ALPHA(kumi_enemy_halfword_values_01, 264);
                DISABLE_STRIP_ALPHA(kumi_enemy_halfword_values_02, 8);
            }
        }
        ApplyIndexedLight(defaultObjectLightIndex);
    }
}

#undef ENABLE_STRIP_ALPHA
#undef DISABLE_STRIP_ALPHA

void FlyingEnemyDisplaySorted(task *tp)
{
    taskwk *work = tp->twp;
    KumiEnemyCommonWork *enemy = (KumiEnemyCommonWork *)tp->mwp;
    if (IsOutsideCameraDirectionRange(&work->pos, 40.0f) == 0 && work->mode == 5) {
        njDisableFog();
        gjSetFog();
        njPushMatrixEx();
        AnimateChunkMaterial(&kumi_enemy_chunk_model, &kumi_enemy_resource_descriptor_01, F003_FLAGS(enemy)->opaqueHalfwordInF003_FlagsView2);
        njSetTexture(&kumi_enemy_texture_list_05[F003_COUNTER(enemy)->opaqueByteInF003_CounterView]);
        njTranslateEx(&work->pos);
        njCnkDrawDirectObject(&kumi_enemy_chunk_object_05);
        njPopMatrixEx();
        njEnableFog();
        gjSetFog();
    }
}

void EnemyKumi(task *tp)
{
    taskwk *work = tp->twp;
    KumiEnemyCommonWork *enemy = (KumiEnemyCommonWork *)tp->mwp;
    NJS_POINT3 sidePosition;
    NJS_POINT3 forwardPosition;
    if (work->mode != 0 && CheckRangeOut(tp)) return;
    switch (work->mode) {
    case 0: FlyingEnemyInitialize(tp, work);
    return;
    case 1: FlyingEnemyUpdateBehavior(tp, work, enemy);
    break;
    case 8:
        FlyingEnemyEnterRemovalMode(work, enemy);
        /* Fall through to the common destruction path. */
    case 9: KumiEnemyDeadOut(tp);
    return;
    case 2: FlyingEnemyWaitForActivation(work, enemy);
    break;
    case 3: FlyingEnemyUpdateAppearance(work, enemy);
    break;
    case 4:
        FlyingEnemyUpdateDisappearance(work, enemy);
        if (work->mode != 4) tp->disp = NULL;
        break;
    case 5: FlyingEnemyUpdateTimedEffect(tp, work, enemy);
    break;
    case 6: FlyingEnemyUpdateOrbitingBombDrop(tp, work, enemy);
    break;
    case 7: FlyingEnemyUpdateBehavior(tp, work, enemy);
    break;
    }
    if (sa2GameState.timeStopMask == 0) {
        EnemySavePositionAndReward(work, enemy);
        switch (work->mode) {
        case 1:
        case 5:
        case 6:
        case 7: SE_RestartAtPointForFrames(0x400D, work, 1, 10, 0xA4, &work->pos);
        break;
        case 3:
        case 4:
            SE_RestartAtPointForFrames(0x400D, work, 1,
                (s32)(10.0f + 127.0f * enemy->deformation[0]), 0xA4, &work->pos);
            break;
        }
        EnemyUpdateAnimation(&enemy->animation);
        if (work->smode == 6 && (work->wtimer & 0x10)) {
            njPushMatrix(&nj_unit_matrix);
            njTranslateEx(&work->pos);
            njRotateY(NULL, work->ang.y);
            sidePosition.x = -3.35f;
            sidePosition.y = -8.32f;
            sidePosition.z = -6.78f;
            njCalcPoint(NULL, &sidePosition, &sidePosition);
            SpawnEnemyLight(tp, 0, &sidePosition);
            sidePosition.x = -3.35f;
            sidePosition.y = -8.32f;
            sidePosition.z = 6.78f;
            njCalcPoint(NULL, &sidePosition, &sidePosition);
            SpawnEnemyLight(tp, 0, &sidePosition);
            njPopMatrixEx();
        }
        if (work->flag & 0x2000) {
            njPushMatrix(&nj_unit_matrix);
            njTranslateEx(&work->pos);
            njRotateY(NULL, work->ang.y);
            if (work->smode == 6) {
                forwardPosition.x = 11.0f;
                forwardPosition.y = 2.5f;
                forwardPosition.z = 0.0f;
            } else {
                forwardPosition.x = 10.0f;
                forwardPosition.y = 4.6f;
                forwardPosition.z = 0.0f;
            }
            njCalcPoint(NULL, &forwardPosition, &forwardPosition);
            SpawnEnemyLight(tp, 1, &forwardPosition);
            njPopMatrixEx();
        }
    }
    if (work->mode != 8) CCL_Entry(tp);
}





#include <common/kumi_enemy.h>

task *kumi_enemy_task_pointer_05;
task *kumi_enemy_task_pointer_04;
task *kumi_enemy_task_pointer_03;
task *kumi_enemy_task_pointer_02;
task *kumi_enemy_task_pointer_01;
