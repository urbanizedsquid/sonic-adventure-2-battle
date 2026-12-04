#include "assets/stg46D/f003_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;

size_assert(CnkNormalStream42, 0x3FC);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;

size_assert(CnkNormalStream16, 0x18C);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;

size_assert(CnkNormalStream24, 0x24C);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[49];
    Uint32 end;
} CnkNormalStream49;

size_assert(CnkNormalStream49, 0x4A4);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;

size_assert(CnkNormalStream9, 0xE4);

char gunEnemyBodyTextureName[9] __attribute__((aligned(4))) = "enemy_01";
char gunEnemyLogoTextureName[12] __attribute__((aligned(4))) = "gun_logo001";
char gunEnemyNumberTextureName[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME radical_highway_kumi_enemy_guard_effect_texture_names[3] = {
#include "assets/stg46D/shared_family_f003_models_texture_names_copy.inc"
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
#include "assets/stg46D/KumiEnemyGuardEffectTextureList.inc"
    KumiEnemyGuardEffectTextureList_fields_0(radical_highway_kumi_enemy_guard_effect_texture_names)
};

Sint16 kumi_enemy_signed_halfword_01[365] = {
ASSET_kumi_enemy_signed_halfword_01
};

CnkNormalStream42 KumiEnemyChild5VertexCommands = {
ASSET_shared_family_f003_models_vertex_commands_copy_1
};

NJS_CNK_MODEL KumiEnemyChild5ChunkModel = {
#include "assets/stg46D/shared_family_f003_models_chunk_models_copy_1.inc"
    shared_family_f003_models_chunk_models_copy_1_fields_0((Sint32*)&KumiEnemyChild5VertexCommands, kumi_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT KumiEnemyChild5ChunkObject = {
#include "assets/stg46D/shared_family_f003_models_chunk_objects_copy_1.inc"
    shared_family_f003_models_chunk_objects_copy_1_fields_0(&KumiEnemyChild5ChunkModel, NULL, NULL)
};

Sint16 kumi_enemy_signed_halfword_02[171] = {
ASSET_kumi_enemy_signed_halfword_02
};

CnkNormalStream16 KumiEnemyChild4VertexCommands = {
ASSET_shared_family_f003_models_vertex_commands_copy_2
};

NJS_CNK_MODEL KumiEnemyChild4ChunkModel = {
#include "assets/stg46D/shared_family_f003_models_chunk_models_copy_2.inc"
    shared_family_f003_models_chunk_models_copy_2_fields_0((Sint32*)&KumiEnemyChild4VertexCommands, kumi_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT KumiEnemyChild4ChunkObject = {
#include "assets/stg46D/shared_family/f003_models_chunk_objects_copy_2.inc"
    f003_models_chunk_objects_copy_2_fields_0(&KumiEnemyChild4ChunkModel, &KumiEnemyChild5ChunkObject)
};

Sint16 kumi_enemy_signed_halfword_03[275] = {
ASSET_kumi_enemy_signed_halfword_03
};

CnkNormalStream24 KumiEnemyChild3VertexCommands = {
ASSET_shared_family_f003_models_vertex_commands_copy_3
};

NJS_CNK_MODEL KumiEnemyChild3ChunkModel = {
#include "assets/stg46D/shared_family_f003_models_chunk_models_copy_3.inc"
    shared_family_f003_models_chunk_models_copy_3_fields_0((Sint32*)&KumiEnemyChild3VertexCommands, kumi_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT KumiEnemyChild3ChunkObject = {
#include "assets/stg46D/shared_family/f003_models_chunk_objects_copy_3.inc"
    f003_models_chunk_objects_copy_3_fields_0(&KumiEnemyChild3ChunkModel, &KumiEnemyChild4ChunkObject)
};

Sint16 kumi_enemy_halfword_values_01[535] = {
ASSET_kumi_enemy_halfword_values_01
};

CnkNormalStream49 KumiEnemyChild2VertexCommands = {
ASSET_shared_family_f003_models_vertex_commands_copy_4
};

NJS_CNK_MODEL KumiEnemyChild2ChunkModel = {
#include "assets/stg46D/shared_family_f003_models_chunk_models_copy_4.inc"
    shared_family_f003_models_chunk_models_copy_4_fields_0((Sint32*)&KumiEnemyChild2VertexCommands, kumi_enemy_halfword_values_01)
};

NJS_CNK_OBJECT KumiEnemyChild2ChunkObject = {
#include "assets/stg46D/shared_family/f003_models_chunk_objects_copy_4.inc"
    f003_models_chunk_objects_copy_4_fields_0(&KumiEnemyChild2ChunkModel, &KumiEnemyChild3ChunkObject)
};

Sint16 kumi_enemy_halfword_values_02[93] = {
ASSET_kumi_enemy_halfword_values_02
};

CnkNormalStream9 KumiEnemyChild1VertexCommands = {
ASSET_shared_family_f003_models_vertex_commands_copy_5
};

NJS_CNK_MODEL KumiEnemyChild1ChunkModel = {
#include "assets/stg46D/shared_family_f003_models_chunk_models_copy_5.inc"
    shared_family_f003_models_chunk_models_copy_5_fields_0((Sint32*)&KumiEnemyChild1VertexCommands, kumi_enemy_halfword_values_02)
};

NJS_CNK_OBJECT KumiEnemyChild1ChunkObject = {
#include "assets/stg46D/shared_family/f003_models_chunk_objects_copy_5.inc"
    f003_models_chunk_objects_copy_5_fields_0(&KumiEnemyChild1ChunkModel, &KumiEnemyChild2ChunkObject)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_01 = {
#include "assets/stg46D/kumi_enemy_chunk_object_01.inc"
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
#include "assets/stg46D/shared_family_f003_models_motion_tracks_copy.inc"
    { shared_family_f003_models_motion_tracks_copy_fields_0(NULL, NULL) },
    { shared_family_f003_models_motion_tracks_copy_fields_1(NULL, highway_radical_highway_kumi_models_motion_keys) },
    { shared_family_f003_models_motion_tracks_copy_fields_2(NULL, NULL) },
    { shared_family_f003_models_motion_tracks_copy_fields_3(NULL, NULL) },
    { shared_family_f003_models_motion_tracks_copy_fields_4(NULL, NULL) },
    { shared_family_f003_models_motion_tracks_copy_fields_5(highway_radical_highway_kumi_models_motion_keys_2, NULL) },
};

NJS_MOTION kumiEnemyVariantMotion = {
#include "assets/stg46D/shared_family_f003_models_motions_copy.inc"
    shared_family_f003_models_motions_copy_fields_0(highway_radical_highway_kumi_models_motion_tracks)
};

char dry_lagoon_2p_family_f003_models_gun01_texture_name[6] __attribute__((aligned(4))) = "gun01";

NJS_TEXNAME dry_lagoon_2p_texture_names[4] = {
#include "assets/stg46D/dry_lagoon_2p_family_f003_models_texture_names.inc"
    { dry_lagoon_2p_family_f003_models_texture_names_fields_0(gunEnemyBodyTextureName) },
    { dry_lagoon_2p_family_f003_models_texture_names_fields_1(dry_lagoon_2p_family_f003_models_gun01_texture_name) },
    { dry_lagoon_2p_family_f003_models_texture_names_fields_2(gunEnemyLogoTextureName) },
    { dry_lagoon_2p_family_f003_models_texture_names_fields_3(gunEnemyNumberTextureName) },
};

NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg46D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(dry_lagoon_2p_texture_names)
};
