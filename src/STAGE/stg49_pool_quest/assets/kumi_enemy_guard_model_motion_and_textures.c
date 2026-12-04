
#include "assets/stg49D/f003_models.inc"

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

char aquatic_mine_2p_f003_models_enemy_01_texture_name[9] __attribute__((aligned(4))) = "enemy_01";
char aquatic_mine_2p_f003_models_gun_logo001_texture_name[12] __attribute__((aligned(4))) = "gun_logo001";
char aquatic_mine_2p_f003_models_gun_num01_texture_name[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME aquatic_mine_2p_f003_models_texture_names[3] = {
#include "assets/stg49D/aquatic_mine_2p_f003_models_texture_names.inc"
    { aquatic_mine_2p_f003_models_texture_names_fields_0(aquatic_mine_2p_f003_models_enemy_01_texture_name) },
    { aquatic_mine_2p_f003_models_texture_names_fields_1(aquatic_mine_2p_f003_models_gun_logo001_texture_name) },
    { aquatic_mine_2p_f003_models_texture_names_fields_2(aquatic_mine_2p_f003_models_gun_num01_texture_name) },
};

extern NJS_TEXLIST KumiEnemyGuardEffectTextureList;
extern Sint16 kumi_enemy_signed_halfword_01[365];
extern CnkNormalStream42 aquatic_mine_2p_f003_models_vertices_01;
extern NJS_CNK_MODEL aquatic_mine_2p_f003_models_01_chunk_model;
extern NJS_CNK_OBJECT aquatic_mine_2p_f003_models_object_01;
extern Sint16 kumi_enemy_signed_halfword_02[171];
extern CnkNormalStream16 aquatic_mine_2p_f003_models_vertices_02;
extern NJS_CNK_MODEL pool_quest_kumi_guard_lbl_49_data_95764;
extern NJS_CNK_OBJECT aquatic_mine_2p_f003_models_object_02;
extern Sint16 kumi_enemy_signed_halfword_03[275];
extern CnkNormalStream24 aquatic_mine_2p_f003_models_vertices_03;
extern NJS_CNK_MODEL pool_quest_kumi_guard_lbl_49_data_95_c28;
extern NJS_CNK_OBJECT aquatic_mine_2p_f003_models_object_03;
extern Sint16 kumi_enemy_halfword_values_01[535];
extern CnkNormalStream49 aquatic_mine_2p_f003_models_vertices_04;
extern NJS_CNK_MODEL pool_quest_kumi_guard_lbl_49_data_9654_c;
extern NJS_CNK_OBJECT aquatic_mine_2p_f003_models_object_04;
extern Sint16 kumi_enemy_halfword_values_02[93];
extern CnkNormalStream9 aquatic_mine_2p_f003_models_vertices_05;
extern NJS_CNK_MODEL pool_quest_kumi_guard_gun_model;
extern NJS_CNK_OBJECT aquatic_mine_2p_f003_models_object_05;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_01;
extern NJS_MKEY_A aquatic_mine_2p_f003_models_angle_keys[3];
extern NJS_MKEY_F aquatic_mine_2p_f003_models_vector_keys[3];
extern NJS_MDATA2 aquatic_mine_2p_f003_models_motion_tracks[6];
extern NJS_MOTION pool_quest_kumi_guard_guard_motion;
extern char hidden_base_2p_ground_enemy_models_gun01_texture_name[6];

NJS_TEXLIST KumiEnemyGuardEffectTextureList = {
#include "assets/stg49D/KumiEnemyGuardEffectTextureList.inc"
    KumiEnemyGuardEffectTextureList_fields_0(aquatic_mine_2p_f003_models_texture_names)
};

Sint16 kumi_enemy_signed_halfword_01[365] = {
ASSET_kumi_enemy_signed_halfword_01
};

CnkNormalStream42 aquatic_mine_2p_f003_models_vertices_01 = {
ASSET_aquatic_mine_2p_f003_models_vertices_01
};

NJS_CNK_MODEL aquatic_mine_2p_f003_models_01_chunk_model = {
#include "assets/stg49D/aquatic_mine_2p_f003_models_01_model.inc"
    aquatic_mine_2p_f003_models_01_model_fields_0((Sint32*)&aquatic_mine_2p_f003_models_vertices_01, kumi_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT aquatic_mine_2p_f003_models_object_01 = {
#include "assets/stg49D/aquatic_mine_2p_f003_models_object_01.inc"
    aquatic_mine_2p_f003_models_object_01_fields_0(&aquatic_mine_2p_f003_models_01_chunk_model, NULL, NULL)
};

Sint16 kumi_enemy_signed_halfword_02[171] = {
ASSET_kumi_enemy_signed_halfword_02
};

CnkNormalStream16 aquatic_mine_2p_f003_models_vertices_02 = {
ASSET_aquatic_mine_2p_f003_models_vertices_02
};

NJS_CNK_MODEL pool_quest_kumi_guard_lbl_49_data_95764 = {
#include "assets/stg49D/aquatic_mine_2p_f003_models_02_model.inc"
    aquatic_mine_2p_f003_models_02_model_fields_0((Sint32*)&aquatic_mine_2p_f003_models_vertices_02, kumi_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT aquatic_mine_2p_f003_models_object_02 = {
#include "assets/stg49D/aquatic_mine_2p_f003_models_object_02.inc"
    aquatic_mine_2p_f003_models_object_02_fields_0(&pool_quest_kumi_guard_lbl_49_data_95764, &aquatic_mine_2p_f003_models_object_01)
};

Sint16 kumi_enemy_signed_halfword_03[275] = {
ASSET_kumi_enemy_signed_halfword_03
};

CnkNormalStream24 aquatic_mine_2p_f003_models_vertices_03 = {
ASSET_aquatic_mine_2p_f003_models_vertices_03
};

NJS_CNK_MODEL pool_quest_kumi_guard_lbl_49_data_95_c28 = {
#include "assets/stg49D/aquatic_mine_2p_f003_models_03_model.inc"
    aquatic_mine_2p_f003_models_03_model_fields_0((Sint32*)&aquatic_mine_2p_f003_models_vertices_03, kumi_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT aquatic_mine_2p_f003_models_object_03 = {
#include "assets/stg49D/aquatic_mine_2p_f003_models_object_03.inc"
    aquatic_mine_2p_f003_models_object_03_fields_0(&pool_quest_kumi_guard_lbl_49_data_95_c28, &aquatic_mine_2p_f003_models_object_02)
};

Sint16 kumi_enemy_halfword_values_01[535] = {
ASSET_kumi_enemy_halfword_values_01
};

CnkNormalStream49 aquatic_mine_2p_f003_models_vertices_04 = {
ASSET_aquatic_mine_2p_f003_models_vertices_04
};

NJS_CNK_MODEL pool_quest_kumi_guard_lbl_49_data_9654_c = {
#include "assets/stg49D/aquatic_mine_2p_f003_models_04_model.inc"
    aquatic_mine_2p_f003_models_04_model_fields_0((Sint32*)&aquatic_mine_2p_f003_models_vertices_04, kumi_enemy_halfword_values_01)
};

NJS_CNK_OBJECT aquatic_mine_2p_f003_models_object_04 = {
#include "assets/stg49D/aquatic_mine_2p_f003_models_object_04.inc"
    aquatic_mine_2p_f003_models_object_04_fields_0(&pool_quest_kumi_guard_lbl_49_data_9654_c, &aquatic_mine_2p_f003_models_object_03)
};

Sint16 kumi_enemy_halfword_values_02[93] = {
ASSET_kumi_enemy_halfword_values_02
};

CnkNormalStream9 aquatic_mine_2p_f003_models_vertices_05 = {
ASSET_aquatic_mine_2p_f003_models_vertices_05
};

NJS_CNK_MODEL pool_quest_kumi_guard_gun_model = {
#include "assets/stg49D/aquatic_mine_2p_f003_models_05_model.inc"
    aquatic_mine_2p_f003_models_05_model_fields_0((Sint32*)&aquatic_mine_2p_f003_models_vertices_05, kumi_enemy_halfword_values_02)
};

NJS_CNK_OBJECT aquatic_mine_2p_f003_models_object_05 = {
#include "assets/stg49D/aquatic_mine_2p_f003_models_object_05.inc"
    aquatic_mine_2p_f003_models_object_05_fields_0(&pool_quest_kumi_guard_gun_model, &aquatic_mine_2p_f003_models_object_04)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_01 = {
#include "assets/stg49D/kumi_enemy_chunk_object_01.inc"
    kumi_enemy_chunk_object_01_fields_0(NULL, &aquatic_mine_2p_f003_models_object_05, NULL)
};

NJS_MKEY_A aquatic_mine_2p_f003_models_angle_keys[3] = {
ASSET_aquatic_mine_2p_f003_models_angle_keys
};

NJS_MKEY_F aquatic_mine_2p_f003_models_vector_keys[3] = {
ASSET_aquatic_mine_2p_f003_models_vector_keys
};

/* mdata2. */
NJS_MDATA2 aquatic_mine_2p_f003_models_motion_tracks[6] = {
#include "assets/stg49D/aquatic_mine_2p_f003_models_motion_tracks.inc"
    { aquatic_mine_2p_f003_models_motion_tracks_fields_0(NULL, NULL) },
    { aquatic_mine_2p_f003_models_motion_tracks_fields_1(NULL, aquatic_mine_2p_f003_models_angle_keys) },
    { aquatic_mine_2p_f003_models_motion_tracks_fields_2(NULL, NULL) },
    { aquatic_mine_2p_f003_models_motion_tracks_fields_3(NULL, NULL) },
    { aquatic_mine_2p_f003_models_motion_tracks_fields_4(NULL, NULL) },
    { aquatic_mine_2p_f003_models_motion_tracks_fields_5(aquatic_mine_2p_f003_models_vector_keys, NULL) },
};

NJS_MOTION pool_quest_kumi_guard_guard_motion = {
#include "assets/stg49D/aquatic_mine_2p_f003_models_motion.inc"
    aquatic_mine_2p_f003_models_motion_fields_0(aquatic_mine_2p_f003_models_motion_tracks)
};


char aquatic_mine_2p_f003_texture_names_gun01_texture_name[6] __attribute__((aligned(4))) = "gun01";

NJS_TEXNAME AquaticMine2pF003TextureNamesTextureNames[4] = {
#include "assets/stg49D/AquaticMine2pF003TextureNamesTextureNames.inc"
    { AquaticMine2pF003TextureNamesTextureNames_fields_0(aquatic_mine_2p_f003_models_enemy_01_texture_name) },
    { AquaticMine2pF003TextureNamesTextureNames_fields_1(aquatic_mine_2p_f003_texture_names_gun01_texture_name) },
    { AquaticMine2pF003TextureNamesTextureNames_fields_2(aquatic_mine_2p_f003_models_gun_logo001_texture_name) },
    { AquaticMine2pF003TextureNamesTextureNames_fields_3(aquatic_mine_2p_f003_models_gun_num01_texture_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg49D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(AquaticMine2pF003TextureNamesTextureNames)
};
