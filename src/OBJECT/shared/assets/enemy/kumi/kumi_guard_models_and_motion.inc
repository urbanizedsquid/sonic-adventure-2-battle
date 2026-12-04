#include "assets/Boss_GolemED/f003_models.inc"
#include "assets/stg58D/f003_models.inc"

#include "OBJECT/ground_enemy_chunk_streams.h"
#include "OBJECT/kumi_chunk_streams.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)










char iron_gate_2p_f003_models_enemy_01_name[9] __attribute__((aligned(4))) = "enemy_01";
char iron_gate_2p_f003_models_gun_logo001_name[12] __attribute__((aligned(4))) = "gun_logo001";
char iron_gate_2p_f003_models_gun_num01_name[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME ironGate2pKumiGuardTextureNames[3] = {
#include "assets/stg58D/iron_gate_2p_f003_models_texture_names.inc"
    { iron_gate_2p_f003_models_texture_names_fields_0(iron_gate_2p_f003_models_enemy_01_name) },
    { iron_gate_2p_f003_models_texture_names_fields_1(iron_gate_2p_f003_models_gun_logo001_name) },
    { iron_gate_2p_f003_models_texture_names_fields_2(iron_gate_2p_f003_models_gun_num01_name) },
};

extern NJS_TEXLIST KumiEnemyGuardEffectTextureList;
extern Sint16 kumi_enemy_signed_halfword_01[365];
extern CnkNormalStream42 ironGate2pKumiGuardFourthSiblingVertices;
extern NJS_CNK_MODEL ironGate2pKumiGuardFourthSiblingModel;
extern NJS_CNK_OBJECT ironGate2pKumiGuardFourthSiblingObject;
extern Sint16 kumi_enemy_signed_halfword_02[171];
extern CnkNormalStream16 ironGate2pKumiGuardThirdSiblingVertices;
extern NJS_CNK_MODEL ironGate2pKumiGuardThirdSiblingModel;
extern NJS_CNK_OBJECT ironGate2pKumiGuardThirdSiblingObject;
extern Sint16 kumi_enemy_signed_halfword_03[275];
extern CnkNormalStream24 ironGate2pKumiGuardSecondSiblingVertices;
extern NJS_CNK_MODEL ironGate2pKumiGuardSecondSiblingModel;
extern NJS_CNK_OBJECT ironGate2pKumiGuardSecondSiblingObject;
extern Sint16 kumi_enemy_halfword_values_01[535];
extern CnkNormalStream49 ironGate2pKumiGuardFirstSiblingVertices;
extern NJS_CNK_MODEL ironGate2pKumiGuardFirstSiblingModel;
extern NJS_CNK_OBJECT ironGate2pKumiGuardFirstSiblingObject;
extern Sint16 kumi_enemy_halfword_values_02[93];
extern CnkNormalStream9 ironGate2pKumiGuardChildVertices;
extern NJS_CNK_MODEL ironGate2pKumiGuardChildModel;
extern NJS_CNK_OBJECT iron_gate_2p_kumi_enemy_chunk_object_01_child;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_01;
extern NJS_MKEY_A ironGate2pKumiGuardChildRotationKeys[3];
extern NJS_MKEY_F ironGate2pKumiGuardFourthSiblingPositionKeys[3];
extern NJS_MDATA2 iron_gate_2p_kumi_enemy_motion_tracks[6];
extern NJS_MOTION iron_gate_2p_kumi_enemy_motion;
extern char hidden_base_2p_ground_enemy_models_gun01_texture_name[6];

NJS_TEXLIST KumiEnemyGuardEffectTextureList = {
#include "assets/stg58D/KumiEnemyGuardEffectTextureList.inc"
    KumiEnemyGuardEffectTextureList_fields_0(ironGate2pKumiGuardTextureNames)
};

Sint16 kumi_enemy_signed_halfword_01[365] = {
ASSET_kumi_enemy_signed_halfword_01
};

CnkNormalStream42 ironGate2pKumiGuardFourthSiblingVertices = {
ASSET_lbl_58_data_71C64
};

NJS_CNK_MODEL ironGate2pKumiGuardFourthSiblingModel = {
#include "assets/stg58D/iron_gate_2p_f003_models_01_model.inc"
    iron_gate_2p_f003_models_01_model_fields_0((Sint32*)&ironGate2pKumiGuardFourthSiblingVertices, kumi_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT ironGate2pKumiGuardFourthSiblingObject = {
#include "assets/stg58D/iron_gate_2p_f003_models_object_01.inc"
    iron_gate_2p_f003_models_object_01_fields_0(&ironGate2pKumiGuardFourthSiblingModel, NULL, NULL)
};

Sint16 kumi_enemy_signed_halfword_02[171] = {
ASSET_kumi_enemy_signed_halfword_02
};

CnkNormalStream16 ironGate2pKumiGuardThirdSiblingVertices = {
ASSET_lbl_58_data_72208
};

NJS_CNK_MODEL ironGate2pKumiGuardThirdSiblingModel = {
#include "assets/stg58D/iron_gate_2p_f003_models_02_model.inc"
    iron_gate_2p_f003_models_02_model_fields_0((Sint32*)&ironGate2pKumiGuardThirdSiblingVertices, kumi_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT ironGate2pKumiGuardThirdSiblingObject = {
#include "assets/stg58D/iron_gate_2p_f003_models_object_02.inc"
    iron_gate_2p_f003_models_object_02_fields_0(&ironGate2pKumiGuardThirdSiblingModel, &ironGate2pKumiGuardFourthSiblingObject)
};

Sint16 kumi_enemy_signed_halfword_03[275] = {
ASSET_kumi_enemy_signed_halfword_03
};

CnkNormalStream24 ironGate2pKumiGuardSecondSiblingVertices = {
ASSET_lbl_58_data_7260C
};

NJS_CNK_MODEL ironGate2pKumiGuardSecondSiblingModel = {
#include "assets/stg58D/iron_gate_2p_f003_models_03_model.inc"
    iron_gate_2p_f003_models_03_model_fields_0((Sint32*)&ironGate2pKumiGuardSecondSiblingVertices, kumi_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT ironGate2pKumiGuardSecondSiblingObject = {
#include "assets/stg58D/iron_gate_2p_f003_models_object_03.inc"
    iron_gate_2p_f003_models_object_03_fields_0(&ironGate2pKumiGuardSecondSiblingModel, &ironGate2pKumiGuardThirdSiblingObject)
};

Sint16 kumi_enemy_halfword_values_01[535] = {
ASSET_kumi_enemy_halfword_values_01
};

CnkNormalStream49 ironGate2pKumiGuardFirstSiblingVertices = {
ASSET_lbl_58_data_72CD8
};

NJS_CNK_MODEL ironGate2pKumiGuardFirstSiblingModel = {
#include "assets/stg58D/iron_gate_2p_f003_models_04_model.inc"
    iron_gate_2p_f003_models_04_model_fields_0((Sint32*)&ironGate2pKumiGuardFirstSiblingVertices, kumi_enemy_halfword_values_01)
};

NJS_CNK_OBJECT ironGate2pKumiGuardFirstSiblingObject = {
#include "assets/stg58D/iron_gate_2p_f003_models_object_04.inc"
    iron_gate_2p_f003_models_object_04_fields_0(&ironGate2pKumiGuardFirstSiblingModel, &ironGate2pKumiGuardSecondSiblingObject)
};

Sint16 kumi_enemy_halfword_values_02[93] = {
ASSET_kumi_enemy_halfword_values_02
};

CnkNormalStream9 ironGate2pKumiGuardChildVertices = {
ASSET_lbl_58_data_73288
};

NJS_CNK_MODEL ironGate2pKumiGuardChildModel = {
#include "assets/stg58D/iron_gate_2p_f003_models_05_model.inc"
    iron_gate_2p_f003_models_05_model_fields_0((Sint32*)&ironGate2pKumiGuardChildVertices, kumi_enemy_halfword_values_02)
};

NJS_CNK_OBJECT iron_gate_2p_kumi_enemy_chunk_object_01_child = {
#include "assets/stg58D/iron_gate_2p_f003_models_object_05.inc"
    iron_gate_2p_f003_models_object_05_fields_0(&ironGate2pKumiGuardChildModel, &ironGate2pKumiGuardFirstSiblingObject)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_01 = {
#include "assets/stg58D/kumi_enemy_chunk_object_01.inc"
    kumi_enemy_chunk_object_01_fields_0(NULL, &iron_gate_2p_kumi_enemy_chunk_object_01_child, NULL)
};

NJS_MKEY_A ironGate2pKumiGuardChildRotationKeys[3] = {
ASSET_lbl_58_data_733F4
};

NJS_MKEY_F ironGate2pKumiGuardFourthSiblingPositionKeys[3] = {
ASSET_lbl_58_data_73424
};

/* mdata2. */
NJS_MDATA2 iron_gate_2p_kumi_enemy_motion_tracks[6] = {
#include "assets/stg58D/iron_gate_2p_f003_models_motion_tracks.inc"
    { iron_gate_2p_f003_models_motion_tracks_fields_0(NULL, NULL) },
    { iron_gate_2p_f003_models_motion_tracks_fields_1(NULL, ironGate2pKumiGuardChildRotationKeys) },
    { iron_gate_2p_f003_models_motion_tracks_fields_2(NULL, NULL) },
    { iron_gate_2p_f003_models_motion_tracks_fields_3(NULL, NULL) },
    { iron_gate_2p_f003_models_motion_tracks_fields_4(NULL, NULL) },
    { iron_gate_2p_f003_models_motion_tracks_fields_5(ironGate2pKumiGuardFourthSiblingPositionKeys, NULL) },
};

NJS_MOTION iron_gate_2p_kumi_enemy_motion = {
#include "assets/stg58D/iron_gate_2p_f003_models_motion.inc"
    iron_gate_2p_f003_models_motion_fields_0(iron_gate_2p_kumi_enemy_motion_tracks)
};

#undef CNK_VERTEX_UV
#undef CNK_COLOR_WORDS
