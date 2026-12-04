/** Aquatic Mine's Kumi enemy variants and their shared attack and effect hooks. */
#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char aquatic_mine_enemy_01_label_2[9] __attribute__((aligned(4))) = "enemy_01";
char aquatic_mine_gun_logo001_label_3[12] __attribute__((aligned(4))) = "gun_logo001";
char aquatic_mine_gun_num01_label_3[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME aquatic_mine_enemy_texture_names[3] = {
#include "assets/stg07D/aquatic_mine_f003_enemy_texture_names.inc"
    { aquatic_mine_f003_enemy_texture_names_fields_0(aquatic_mine_enemy_01_label_2) },
    { aquatic_mine_f003_enemy_texture_names_fields_1(aquatic_mine_gun_logo001_label_3) },
    { aquatic_mine_f003_enemy_texture_names_fields_2(aquatic_mine_gun_num01_label_3) },
};

#include "src/OBJECT/shared/assets/enemy/kumi/kumi_linked_model_bank.inc"
#undef CNK_VERTEX_UV
#undef CNK_COLOR_WORDS

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern char aquatic_mine_enemy_01_label_2[9];
extern char aquatic_mine_gun_logo001_label_3[12];
extern char aquatic_mine_gun_num01_label_3[10];

char aquatic_mine_gun01_label_2[6] __attribute__((aligned(4))) = "gun01";

NJS_TEXNAME aquatic_mine_turret_texture_list_texture_names[4] = {
#include "assets/stg07D/aquatic_mine_f003_turret_texture_list_texture_names.inc"
    { aquatic_mine_f003_turret_texture_list_texture_names_fields_0(aquatic_mine_enemy_01_label_2) },
    { aquatic_mine_f003_turret_texture_list_texture_names_fields_1(aquatic_mine_gun01_label_2) },
    { aquatic_mine_f003_turret_texture_list_texture_names_fields_2(aquatic_mine_gun_logo001_label_3) },
    { aquatic_mine_f003_turret_texture_list_texture_names_fields_3(aquatic_mine_gun_num01_label_3) },
};

NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg07D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(aquatic_mine_turret_texture_list_texture_names)
};

#include "assets/stg07D/ninja_meshes.inc"

#include <OBJECT/kumi_chunk_streams.h>
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define CNK_VERTEX_INDEX(index) (index)
#define CNK_VERTEX_UV(index,u,v) (index),(u),(v)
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
extern Sint16 aquatic_mine_ninja_meshes_chunk_object_1_model_polygon_list[365];
extern CnkNormalStream42 aquatic_mine_ninja_meshes_vertex_list_1;
extern NJS_CNK_MODEL aquatic_mine_ninja_meshes_chunk_object_1_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_meshes_chunk_object_1;
extern Sint16 aquatic_mine_ninja_meshes_chunk_object_2_model_polygon_list[457];
extern CnkNormalStream51 aquatic_mine_ninja_meshes_vertex_list_2;
extern NJS_CNK_MODEL aquatic_mine_ninja_meshes_chunk_object_2_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_meshes_chunk_object_2;
extern Sint16 aquatic_mine_ninja_meshes_chunk_object_3_model_polygon_list[217];
extern CnkNormalStream25 aquatic_mine_ninja_meshes_vertex_list_3;
extern NJS_CNK_MODEL aquatic_mine_ninja_meshes_chunk_object_3_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_meshes_chunk_object_3;
extern Sint16 aquatic_mine_ninja_meshes_chunk_object_4_model_polygon_list[275];
extern CnkNormalStream24 aquatic_mine_ninja_meshes_vertex_list_4;
extern NJS_CNK_MODEL aquatic_mine_ninja_meshes_chunk_object_4_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_meshes_chunk_object_4;
extern Sint16 aquatic_mine_ninja_meshes_chunk_object_5_model_polygon_list[535];
extern CnkNormalStream49 aquatic_mine_ninja_meshes_vertex_list_5;
extern NJS_CNK_MODEL aquatic_mine_ninja_meshes_chunk_object_5_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_meshes_chunk_object_5;
extern Sint16 aquatic_mine_ninja_meshes_chunk_object_6_model_polygon_list[93];
extern CnkNormalStream9 aquatic_mine_ninja_meshes_vertex_list_6;
extern NJS_CNK_MODEL aquatic_mine_ninja_meshes_chunk_object_6_model;
extern NJS_CNK_OBJECT aquatic_mine_ninja_meshes_chunk_object_6;

Sint16 aquatic_mine_ninja_meshes_chunk_object_1_model_polygon_list[365] = {
ASSET_aquatic_mine_ninja_meshes_chunk_object_1_model_polygon_list
};

CnkNormalStream42 aquatic_mine_ninja_meshes_vertex_list_1 = {
ASSET_aquatic_mine_ninja_meshes_vertex_list_1
};

NJS_CNK_MODEL aquatic_mine_ninja_meshes_chunk_object_1_model = {
#include "assets/stg07D/aquatic_mine_ninja_meshes_chunk_object_1_model.inc"
    aquatic_mine_ninja_meshes_chunk_object_1_model_fields_0((Sint32*)&aquatic_mine_ninja_meshes_vertex_list_1, aquatic_mine_ninja_meshes_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT aquatic_mine_ninja_meshes_chunk_object_1 = {
#include "assets/stg07D/aquatic_mine_ninja_meshes_chunk_object_1.inc"
    aquatic_mine_ninja_meshes_chunk_object_1_fields_0(&aquatic_mine_ninja_meshes_chunk_object_1_model, NULL, NULL)
};

Sint16 aquatic_mine_ninja_meshes_chunk_object_2_model_polygon_list[457] = {
ASSET_aquatic_mine_ninja_meshes_chunk_object_2_model_polygon_list
};

CnkNormalStream51 aquatic_mine_ninja_meshes_vertex_list_2 = {
ASSET_aquatic_mine_ninja_meshes_vertex_list_2
};

NJS_CNK_MODEL aquatic_mine_ninja_meshes_chunk_object_2_model = {
#include "assets/stg07D/aquatic_mine_ninja_meshes_chunk_object_2_model.inc"
    aquatic_mine_ninja_meshes_chunk_object_2_model_fields_0((Sint32*)&aquatic_mine_ninja_meshes_vertex_list_2, aquatic_mine_ninja_meshes_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT aquatic_mine_ninja_meshes_chunk_object_2 = {
#include "assets/stg07D/aquatic_mine_ninja_meshes_chunk_object_2.inc"
    aquatic_mine_ninja_meshes_chunk_object_2_fields_0(&aquatic_mine_ninja_meshes_chunk_object_2_model, NULL, &aquatic_mine_ninja_meshes_chunk_object_1)
};

Sint16 aquatic_mine_ninja_meshes_chunk_object_3_model_polygon_list[217] = {
ASSET_aquatic_mine_ninja_meshes_chunk_object_3_model_polygon_list
};

CnkNormalStream25 aquatic_mine_ninja_meshes_vertex_list_3 = {
ASSET_aquatic_mine_ninja_meshes_vertex_list_3
};

NJS_CNK_MODEL aquatic_mine_ninja_meshes_chunk_object_3_model = {
#include "assets/stg07D/aquatic_mine_ninja_meshes_chunk_object_3_model.inc"
    aquatic_mine_ninja_meshes_chunk_object_3_model_fields_0((Sint32*)&aquatic_mine_ninja_meshes_vertex_list_3, aquatic_mine_ninja_meshes_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT aquatic_mine_ninja_meshes_chunk_object_3 = {
#include "assets/stg07D/aquatic_mine_ninja_meshes_chunk_object_3.inc"
    aquatic_mine_ninja_meshes_chunk_object_3_fields_0(&aquatic_mine_ninja_meshes_chunk_object_3_model, NULL, &aquatic_mine_ninja_meshes_chunk_object_2)
};

Sint16 aquatic_mine_ninja_meshes_chunk_object_4_model_polygon_list[275] = {
ASSET_aquatic_mine_ninja_meshes_chunk_object_4_model_polygon_list
};

CnkNormalStream24 aquatic_mine_ninja_meshes_vertex_list_4 = {
ASSET_aquatic_mine_ninja_meshes_vertex_list_4
};

NJS_CNK_MODEL aquatic_mine_ninja_meshes_chunk_object_4_model = {
#include "assets/stg07D/aquatic_mine_ninja_meshes_chunk_object_4_model.inc"
    aquatic_mine_ninja_meshes_chunk_object_4_model_fields_0((Sint32*)&aquatic_mine_ninja_meshes_vertex_list_4, aquatic_mine_ninja_meshes_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT aquatic_mine_ninja_meshes_chunk_object_4 = {
#include "assets/stg07D/aquatic_mine_ninja_meshes_chunk_object_4.inc"
    aquatic_mine_ninja_meshes_chunk_object_4_fields_0(&aquatic_mine_ninja_meshes_chunk_object_4_model, NULL, &aquatic_mine_ninja_meshes_chunk_object_3)
};

Sint16 aquatic_mine_ninja_meshes_chunk_object_5_model_polygon_list[535] = {
ASSET_aquatic_mine_ninja_meshes_chunk_object_5_model_polygon_list
};

CnkNormalStream49 aquatic_mine_ninja_meshes_vertex_list_5 = {
ASSET_aquatic_mine_ninja_meshes_vertex_list_5
};

NJS_CNK_MODEL aquatic_mine_ninja_meshes_chunk_object_5_model = {
#include "assets/stg07D/aquatic_mine_ninja_meshes_chunk_object_5_model.inc"
    aquatic_mine_ninja_meshes_chunk_object_5_model_fields_0((Sint32*)&aquatic_mine_ninja_meshes_vertex_list_5, aquatic_mine_ninja_meshes_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT aquatic_mine_ninja_meshes_chunk_object_5 = {
#include "assets/stg07D/aquatic_mine_ninja_meshes_chunk_object_5.inc"
    aquatic_mine_ninja_meshes_chunk_object_5_fields_0(&aquatic_mine_ninja_meshes_chunk_object_5_model, NULL, &aquatic_mine_ninja_meshes_chunk_object_4)
};

Sint16 aquatic_mine_ninja_meshes_chunk_object_6_model_polygon_list[93] = {
ASSET_aquatic_mine_ninja_meshes_chunk_object_6_model_polygon_list
};

CnkNormalStream9 aquatic_mine_ninja_meshes_vertex_list_6 = {
ASSET_aquatic_mine_ninja_meshes_vertex_list_6
};

NJS_CNK_MODEL aquatic_mine_ninja_meshes_chunk_object_6_model = {
#include "assets/stg07D/aquatic_mine_ninja_meshes_chunk_object_6_model.inc"
    aquatic_mine_ninja_meshes_chunk_object_6_model_fields_0((Sint32*)&aquatic_mine_ninja_meshes_vertex_list_6, aquatic_mine_ninja_meshes_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT aquatic_mine_ninja_meshes_chunk_object_6 = {
#include "assets/stg07D/aquatic_mine_ninja_meshes_chunk_object_6.inc"
    aquatic_mine_ninja_meshes_chunk_object_6_fields_0(&aquatic_mine_ninja_meshes_chunk_object_6_model, NULL, &aquatic_mine_ninja_meshes_chunk_object_5)
};

#define death_chamber_2p_enemy_object_links_angle_keys aquatic_mine_2p_enemy_object_links_angle_keys
#define death_chamber_2p_enemy_object_links_vector_keys_01 aquatic_mine_2p_enemy_object_links_vector_keys_01
#define death_chamber_2p_enemy_object_links_01_motion_tracks aquatic_mine_2p_enemy_object_links_01_motion_tracks
#define death_chamber_2p_enemy_object_links_motion_01 aquatic_mine_enemy_object_links_motion_01
#define death_chamber_2p_enemy_object_links_vector_keys_02 aquatic_mine_2p_enemy_object_links_vector_keys_02
#define death_chamber_2p_enemy_object_links_vector_keys_03 aquatic_mine_2p_enemy_object_links_vector_keys_03
#define death_chamber_2p_enemy_object_links_02_motion_tracks aquatic_mine_2p_enemy_object_links_02_motion_tracks
#define death_chamber_2p_enemy_object_links_motion_02 aquatic_mine_enemy_object_links_motion_02
#define death_chamber_2p_enemy_object_links_texture_names aquatic_mine_2p_enemy_object_links_texture_names
#define white_jungle_gun_logo001_texture_name aquatic_mine_gun_logo001_label_3
#define death_chamber_2p_ninja_vertex_object_06 aquatic_mine_ninja_meshes_chunk_object_6
#define white_jungle_enemy_01_texture_name aquatic_mine_enemy_01_label_2
#define white_jungle_gun_num01_texture_name aquatic_mine_gun_num01_label_3
#define death_chamber_2p_f003_enemy_models_gun01_name aquatic_mine_gun01_label_2
#include "src/OBJECT/shared/assets/enemy/actors/enemy_object_links.inc"

#include "assets/stg07D/kumi_enemy.inc"

#include "src/OBJECT/shared/assets/terrain/geometry/vertex_models.inc"

extern NJS_CNK_OBJECT shared_vertex_models_chunk_object_6;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_03;
extern NJS_MKEY_A aquatic_mine_vertex_models_motion_node_3_rotation_keys[3];
extern NJS_MKEY_F aquatic_mine_vertex_models_motion_node_6_position_keys[3];
extern NJS_MDATA2 aquatic_mine_vertex_models_motion_tracks[7];
extern NJS_MOTION aquatic_mine_vertex_models_motion;
extern char aquatic_mine_sikake_01_128_label_10[14];
extern NJS_TEXNAME aquatic_mine_vertex_models_texture_names[2];
extern NJS_TEXLIST kumi_enemy_texture_list_03;
extern char aquatic_mine_enemy_01_label_2[9];

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg07D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &shared_vertex_models_chunk_object_6, NULL)
};

NJS_MKEY_A aquatic_mine_vertex_models_motion_node_3_rotation_keys[3] = {
ASSET_aquatic_mine_vertex_models_motion_node_3_rotation_keys
};

NJS_MKEY_F aquatic_mine_vertex_models_motion_node_6_position_keys[3] = {
ASSET_aquatic_mine_vertex_models_motion_node_6_position_keys
};

NJS_MDATA2 aquatic_mine_vertex_models_motion_tracks[7] = {
#include "assets/stg07D/aquatic_mine_vertex_models_motion_tracks.inc"
    { aquatic_mine_vertex_models_motion_tracks_fields_0(NULL, NULL) },
    { aquatic_mine_vertex_models_motion_tracks_fields_1(NULL, NULL) },
    { aquatic_mine_vertex_models_motion_tracks_fields_2(NULL, NULL) },
    { aquatic_mine_vertex_models_motion_tracks_fields_3(NULL, aquatic_mine_vertex_models_motion_node_3_rotation_keys) },
    { aquatic_mine_vertex_models_motion_tracks_fields_4(NULL, NULL) },
    { aquatic_mine_vertex_models_motion_tracks_fields_5(NULL, NULL) },
    { aquatic_mine_vertex_models_motion_tracks_fields_6(aquatic_mine_vertex_models_motion_node_6_position_keys, NULL) },
};

NJS_MOTION aquatic_mine_vertex_models_motion = {
#include "assets/stg07D/aquatic_mine_vertex_models_motion.inc"
    aquatic_mine_vertex_models_motion_fields_0(aquatic_mine_vertex_models_motion_tracks)
};

char aquatic_mine_sikake_01_128_label_10[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME aquatic_mine_vertex_models_texture_names[2] = {
#include "assets/stg07D/aquatic_mine_vertex_models_texture_names.inc"
    { aquatic_mine_vertex_models_texture_names_fields_0(aquatic_mine_enemy_01_label_2) },
    { aquatic_mine_vertex_models_texture_names_fields_1(aquatic_mine_sikake_01_128_label_10) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg07D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(aquatic_mine_vertex_models_texture_names)
};

#include "src/OBJECT/shared/assets/enemy/kumi/kumi_third_variant_assets.inc"

/* Bind the shared Kumi tables to the existing Stage 07 model banks. */
#define weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_4_model aquatic_mine_kumi_enemy_chunk_object_01_child_sibling_4_model
#define weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_3_model aquatic_mine_kumi_enemy_chunk_object_01_child_sibling_3_model
#define weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_2_model aquatic_mine_kumi_enemy_chunk_object_01_child_sibling_2_model
#define weapons_bed_2p_kumi_enemy_chunk_object_01_child_sibling_model aquatic_mine_kumi_enemy_chunk_object_01_child_sibling_model
#define weapons_bed_2p_kumi_enemy_chunk_object_01_child_model aquatic_mine_kumi_enemy_chunk_object_01_child_model

#define shared_chunk_models_chunk_models_1 aquatic_mine_ninja_meshes_chunk_object_1_model
#define shared_chunk_models_chunk_models_2 aquatic_mine_ninja_meshes_chunk_object_2_model
#define shared_chunk_models_chunk_models_3 aquatic_mine_ninja_meshes_chunk_object_3_model
#define shared_chunk_models_chunk_models_4 aquatic_mine_ninja_meshes_chunk_object_4_model
#define shared_chunk_models_chunk_models_5 aquatic_mine_ninja_meshes_chunk_object_5_model
#define shared_chunk_models_chunk_models_6 aquatic_mine_ninja_meshes_chunk_object_6_model
#define weaponsbed_2p_kumi_root_models_and_motions_motion aquatic_mine_enemy_object_links_motion_01
#define weaponsbed_2p_kumi_root_models_and_motions_motion_2 aquatic_mine_enemy_object_links_motion_02
#define KumiEnemyObject03Child6ChunkModel shared_vertex_models_chunk_model_1
#define KumiEnemyObject03Child5ChunkModel shared_vertex_models_chunk_model_2
#define KumiEnemyObject03Child3ChunkModel shared_vertex_models_chunk_model_3
#define KumiEnemyObject03Child2ChunkModel shared_vertex_models_chunk_model_4
#define KumiEnemyObject03Child1ChunkModel shared_vertex_models_chunk_model_5
#define weapons_bed_2p_object_meshes_motion aquatic_mine_vertex_models_motion
#define weapons_bed_2p_ground_enemy_models_chunk_models_1 shared_ninja_meshes_chunk_models_9
#define weapons_bed_2p_ground_enemy_models_chunk_models_2 shared_ninja_meshes_chunk_models_10
#define weapons_bed_2p_ground_enemy_models_motions shared_kumi_third_variant_assets_motions

#define shared_kumi_effect_and_variants_pika01_text aquatic_mine_pika01_label
#define shared_kumi_effect_and_variants_pika02_text aquatic_mine_pika02_label
#define shared_kumi_effect_and_variants_pika03_text aquatic_mine_pika03_label
#define shared_kumi_effect_and_variants_pika04_text aquatic_mine_pika04_label
#define shared_kumi_effect_and_variants_pika05_text aquatic_mine_pika05_label
#define shared_kumi_effect_and_variants_pika06_text aquatic_mine_pika06_label
#define shared_kumi_effect_and_variants_pika07_text aquatic_mine_pika07_label
#define shared_kumi_effect_and_variants_pika08_text aquatic_mine_pika08_label
#define shared_kumi_effect_and_variants_pika09_text aquatic_mine_pika09_label
#define shared_kumi_effect_and_variants_texture_names aquatic_mine_shared_kumi_effect_and_variants_texture_names
#define shared_kumi_effect_and_variants_signed_halfwords_1 aquatic_mine_kumi_enemy_chunk_model_polygon_list
#define shared_kumi_effect_and_variants_vertex_commands aquatic_mine_shared_kumi_effect_and_variants_vertex_commands


#include "src/OBJECT/shared/assets/enemy/kumi/kumi_effect_and_variants.inc"
