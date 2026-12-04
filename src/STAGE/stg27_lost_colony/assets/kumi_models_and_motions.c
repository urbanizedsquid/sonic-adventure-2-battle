#include "assets/Boss_GolemED/f003_models.inc"
#include "assets/stg58D/f003_models.inc"

#include "OBJECT/ground_enemy_chunk_streams.h"
#include "OBJECT/kumi_chunk_streams.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)










char lost_colony_enemy_01_label_2[9] __attribute__((aligned(4))) = "enemy_01";
char lost_colony_gun_logo001_label_3[12] __attribute__((aligned(4))) = "gun_logo001";
char lost_colony_gun_num01_label_3[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME lost_colony_2p_f003_models_texture_names[3] = {
#include "assets/stg58D/iron_gate_2p_f003_models_texture_names.inc"
    { iron_gate_2p_f003_models_texture_names_fields_0(lost_colony_enemy_01_label_2) },
    { iron_gate_2p_f003_models_texture_names_fields_1(lost_colony_gun_logo001_label_3) },
    { iron_gate_2p_f003_models_texture_names_fields_2(lost_colony_gun_num01_label_3) },
};

extern NJS_TEXLIST KumiEnemyGuardEffectTextureList;
extern Sint16 kumi_enemy_signed_halfword_01[365];
extern CnkNormalStream42 lost_colony_2p_f003_models_01_vertices;
extern NJS_CNK_MODEL lost_colony_kumi_effect_and_variants_resource_payload_1;
extern NJS_CNK_OBJECT lost_colony_2p_f003_models_object_01;
extern Sint16 kumi_enemy_signed_halfword_02[171];
extern CnkNormalStream16 lost_colony_2p_f003_models_02_vertices;
extern NJS_CNK_MODEL lost_colony_kumi_effect_and_variants_resource_payload_2;
extern NJS_CNK_OBJECT lost_colony_2p_f003_models_object_02;
extern Sint16 kumi_enemy_signed_halfword_03[275];
extern CnkNormalStream24 lost_colony_2p_f003_models_03_vertices;
extern NJS_CNK_MODEL lost_colony_kumi_effect_and_variants_resource_payload_3;
extern NJS_CNK_OBJECT lost_colony_2p_f003_models_object_03;
extern Sint16 kumi_enemy_halfword_values_01[535];
extern CnkNormalStream49 lost_colony_2p_f003_models_04_vertices;
extern NJS_CNK_MODEL lost_colony_kumi_effect_and_variants_resource_payload_4;
extern NJS_CNK_OBJECT lost_colony_2p_f003_models_object_04;
extern Sint16 kumi_enemy_halfword_values_02[93];
extern CnkNormalStream9 lost_colony_2p_f003_models_05_vertices;
extern NJS_CNK_MODEL lost_colony_kumi_effect_and_variants_resource_payload_5;
extern NJS_CNK_OBJECT lost_colony_2p_f003_models_object_05;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_01;
extern NJS_MKEY_A lost_colony_2p_f003_models_angle_keys[3];
extern NJS_MKEY_F lost_colony_2p_f003_models_vector_keys[3];
extern NJS_MDATA2 lost_colony_2p_f003_models_motion_tracks[6];
extern NJS_MOTION lost_colony_kumi_effect_and_variants_resource_payload_6;
extern char hidden_base_2p_ground_enemy_models_gun01_texture_name[6];

NJS_TEXLIST KumiEnemyGuardEffectTextureList = {
#include "assets/stg58D/KumiEnemyGuardEffectTextureList.inc"
    KumiEnemyGuardEffectTextureList_fields_0(lost_colony_2p_f003_models_texture_names)
};

Sint16 kumi_enemy_signed_halfword_01[365] = {
ASSET_kumi_enemy_signed_halfword_01
};

CnkNormalStream42 lost_colony_2p_f003_models_01_vertices = {
ASSET_lbl_58_data_71C64
};

NJS_CNK_MODEL lost_colony_kumi_effect_and_variants_resource_payload_1 = {
#include "assets/stg58D/iron_gate_2p_f003_models_01_model.inc"
    iron_gate_2p_f003_models_01_model_fields_0((Sint32*)&lost_colony_2p_f003_models_01_vertices, kumi_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT lost_colony_2p_f003_models_object_01 = {
#include "assets/stg58D/iron_gate_2p_f003_models_object_01.inc"
    iron_gate_2p_f003_models_object_01_fields_0(&lost_colony_kumi_effect_and_variants_resource_payload_1, NULL, NULL)
};

Sint16 kumi_enemy_signed_halfword_02[171] = {
ASSET_kumi_enemy_signed_halfword_02
};

CnkNormalStream16 lost_colony_2p_f003_models_02_vertices = {
ASSET_lbl_58_data_72208
};

NJS_CNK_MODEL lost_colony_kumi_effect_and_variants_resource_payload_2 = {
#include "assets/stg58D/iron_gate_2p_f003_models_02_model.inc"
    iron_gate_2p_f003_models_02_model_fields_0((Sint32*)&lost_colony_2p_f003_models_02_vertices, kumi_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT lost_colony_2p_f003_models_object_02 = {
#include "assets/stg58D/iron_gate_2p_f003_models_object_02.inc"
    iron_gate_2p_f003_models_object_02_fields_0(&lost_colony_kumi_effect_and_variants_resource_payload_2, &lost_colony_2p_f003_models_object_01)
};

Sint16 kumi_enemy_signed_halfword_03[275] = {
ASSET_kumi_enemy_signed_halfword_03
};

CnkNormalStream24 lost_colony_2p_f003_models_03_vertices = {
ASSET_lbl_58_data_7260C
};

NJS_CNK_MODEL lost_colony_kumi_effect_and_variants_resource_payload_3 = {
#include "assets/stg58D/iron_gate_2p_f003_models_03_model.inc"
    iron_gate_2p_f003_models_03_model_fields_0((Sint32*)&lost_colony_2p_f003_models_03_vertices, kumi_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT lost_colony_2p_f003_models_object_03 = {
#include "assets/stg58D/iron_gate_2p_f003_models_object_03.inc"
    iron_gate_2p_f003_models_object_03_fields_0(&lost_colony_kumi_effect_and_variants_resource_payload_3, &lost_colony_2p_f003_models_object_02)
};

Sint16 kumi_enemy_halfword_values_01[535] = {
ASSET_kumi_enemy_halfword_values_01
};

CnkNormalStream49 lost_colony_2p_f003_models_04_vertices = {
ASSET_lbl_58_data_72CD8
};

NJS_CNK_MODEL lost_colony_kumi_effect_and_variants_resource_payload_4 = {
#include "assets/stg58D/iron_gate_2p_f003_models_04_model.inc"
    iron_gate_2p_f003_models_04_model_fields_0((Sint32*)&lost_colony_2p_f003_models_04_vertices, kumi_enemy_halfword_values_01)
};

NJS_CNK_OBJECT lost_colony_2p_f003_models_object_04 = {
#include "assets/stg58D/iron_gate_2p_f003_models_object_04.inc"
    iron_gate_2p_f003_models_object_04_fields_0(&lost_colony_kumi_effect_and_variants_resource_payload_4, &lost_colony_2p_f003_models_object_03)
};

Sint16 kumi_enemy_halfword_values_02[93] = {
ASSET_kumi_enemy_halfword_values_02
};

CnkNormalStream9 lost_colony_2p_f003_models_05_vertices = {
ASSET_lbl_58_data_73288
};

NJS_CNK_MODEL lost_colony_kumi_effect_and_variants_resource_payload_5 = {
#include "assets/stg58D/iron_gate_2p_f003_models_05_model.inc"
    iron_gate_2p_f003_models_05_model_fields_0((Sint32*)&lost_colony_2p_f003_models_05_vertices, kumi_enemy_halfword_values_02)
};

NJS_CNK_OBJECT lost_colony_2p_f003_models_object_05 = {
#include "assets/stg58D/iron_gate_2p_f003_models_object_05.inc"
    iron_gate_2p_f003_models_object_05_fields_0(&lost_colony_kumi_effect_and_variants_resource_payload_5, &lost_colony_2p_f003_models_object_04)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_01 = {
#include "assets/stg58D/kumi_enemy_chunk_object_01.inc"
    kumi_enemy_chunk_object_01_fields_0(NULL, &lost_colony_2p_f003_models_object_05, NULL)
};

NJS_MKEY_A lost_colony_2p_f003_models_angle_keys[3] = {
ASSET_lbl_58_data_733F4
};

NJS_MKEY_F lost_colony_2p_f003_models_vector_keys[3] = {
ASSET_lbl_58_data_73424
};

/* mdata2. */
NJS_MDATA2 lost_colony_2p_f003_models_motion_tracks[6] = {
#include "assets/stg58D/iron_gate_2p_f003_models_motion_tracks.inc"
    { iron_gate_2p_f003_models_motion_tracks_fields_0(NULL, NULL) },
    { iron_gate_2p_f003_models_motion_tracks_fields_1(NULL, lost_colony_2p_f003_models_angle_keys) },
    { iron_gate_2p_f003_models_motion_tracks_fields_2(NULL, NULL) },
    { iron_gate_2p_f003_models_motion_tracks_fields_3(NULL, NULL) },
    { iron_gate_2p_f003_models_motion_tracks_fields_4(NULL, NULL) },
    { iron_gate_2p_f003_models_motion_tracks_fields_5(lost_colony_2p_f003_models_vector_keys, NULL) },
};

NJS_MOTION lost_colony_kumi_effect_and_variants_resource_payload_6 = {
#include "assets/stg58D/iron_gate_2p_f003_models_motion.inc"
    iron_gate_2p_f003_models_motion_fields_0(lost_colony_2p_f003_models_motion_tracks)
};

#undef CNK_VERTEX_UV
#undef CNK_COLOR_WORDS

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern char lost_colony_enemy_01_label_2[9];
extern char lost_colony_gun_logo001_label_3[12];
extern char lost_colony_gun_num01_label_3[10];

char lost_colony_gun01_label_2[6] __attribute__((aligned(4))) = "gun01";

NJS_TEXNAME lost_colony_f003_turret_texture_list_texture_names[4] = {
#include "assets/stg27D/lost_colony_f003_turret_texture_list_texture_names.inc"
    { lost_colony_f003_turret_texture_list_texture_names_fields_0(lost_colony_enemy_01_label_2) },
    { lost_colony_f003_turret_texture_list_texture_names_fields_1(lost_colony_gun01_label_2) },
    { lost_colony_f003_turret_texture_list_texture_names_fields_2(lost_colony_gun_logo001_label_3) },
    { lost_colony_f003_turret_texture_list_texture_names_fields_3(lost_colony_gun_num01_label_3) },
};

NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg27D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(lost_colony_f003_turret_texture_list_texture_names)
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

/* Bind the shared data to the native Lost Colony references. */
/* Keep the Stage06 bindings for the shared provider. */

#include "assets/stg38D/kumi_variant_texture_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_6;
extern char lost_colony_enemy_01_label_2[9];
extern char lost_colony_gun01_label_2[6];
extern char lost_colony_gun_logo001_label_3[12];
extern char lost_colony_gun_num01_label_3[10];

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg38D/kumi_enemy_chunk_object_02.inc"
    kumi_enemy_chunk_object_02_fields_0(NULL, &shared_chunk_models_chunk_objects_6, NULL)
};

NJS_MKEY_A lost_colony_shared_kumi_variant_texture_models_angle_keys[3] = {
ASSET_shared_kumi_variant_texture_models_angle_keys
};

NJS_MKEY_F lost_colony_shared_kumi_variant_texture_models_float_keys_1[3] = {
ASSET_shared_kumi_variant_texture_models_float_keys_1
};

NJS_MDATA2 lost_colony_shared_kumi_variant_texture_models_motion_tracks_1[7] = {
#include "assets/stg38D/shared_kumi_variant_texture_models_motion_tracks_1.inc"
    { shared_kumi_variant_texture_models_motion_tracks_1_fields_0(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_1_fields_1(NULL, lost_colony_shared_kumi_variant_texture_models_angle_keys) },
    { shared_kumi_variant_texture_models_motion_tracks_1_fields_2(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_1_fields_3(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_1_fields_4(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_1_fields_5(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_1_fields_6(lost_colony_shared_kumi_variant_texture_models_float_keys_1, NULL) },
};

NJS_MOTION lost_colony_f003_root_motion_and_textures_motion_1 = {
#include "assets/stg38D/cannons_core_knuckles_kumi_variant_texture_models_motion_01.inc"
    cannons_core_knuckles_kumi_variant_texture_models_motion_01_fields_0(lost_colony_shared_kumi_variant_texture_models_motion_tracks_1)
};

NJS_MKEY_F lost_colony_shared_kumi_variant_texture_models_float_keys_2[5] = {
ASSET_shared_kumi_variant_texture_models_float_keys_2
};

NJS_MKEY_F lost_colony_shared_kumi_variant_texture_models_float_keys_3[5] = {
ASSET_shared_kumi_variant_texture_models_float_keys_3
};

NJS_MDATA2 lost_colony_shared_kumi_variant_texture_models_motion_tracks_2[7] = {
#include "assets/stg38D/shared_kumi_variant_texture_models_motion_tracks_2.inc"
    { shared_kumi_variant_texture_models_motion_tracks_2_fields_0(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_2_fields_1(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_2_fields_2(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_2_fields_3(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_2_fields_4(lost_colony_shared_kumi_variant_texture_models_float_keys_2, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_2_fields_5(lost_colony_shared_kumi_variant_texture_models_float_keys_3, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_2_fields_6(NULL, NULL) },
};

NJS_MOTION lost_colony_f003_root_motion_and_textures_motion_2 = {
#include "assets/stg38D/cannons_core_knuckles_kumi_variant_texture_models_motion_02.inc"
    cannons_core_knuckles_kumi_variant_texture_models_motion_02_fields_0(lost_colony_shared_kumi_variant_texture_models_motion_tracks_2)
};

NJS_TEXNAME lost_colony_shared_kumi_variant_texture_models_texture_names[4] = {
#include "assets/stg38D/shared_kumi_variant_texture_models_texture_names.inc"
    { shared_kumi_variant_texture_models_texture_names_fields_0(lost_colony_enemy_01_label_2) },
    { shared_kumi_variant_texture_models_texture_names_fields_1(lost_colony_gun01_label_2) },
    { shared_kumi_variant_texture_models_texture_names_fields_2(lost_colony_gun_logo001_label_3) },
    { shared_kumi_variant_texture_models_texture_names_fields_3(lost_colony_gun_num01_label_3) },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg38D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(lost_colony_shared_kumi_variant_texture_models_texture_names)
};

#include "assets/stg27D/f003_primary_models.inc"

#include "src/OBJECT/shared/assets/scene/models/object_mesh_tables.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njtexture.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17, 420);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[83];
    Uint32 end;
} CnkNormalStream83;
size_assert(CnkNormalStream83, 2004);

extern NJS_CNK_OBJECT KumiEnemyObject03Child1ChunkObject;
extern char lost_colony_enemy_01_label_2[9];

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg27D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &KumiEnemyObject03Child1ChunkObject, NULL)
};

NJS_MKEY_A lost_colony_object_meshes_motion_1_node_3_rotation_keys[3] = {
ASSET_lost_colony_object_meshes_motion_1_node_3_rotation_keys
};

NJS_MKEY_F lost_colony_object_meshes_motion_1_node_6_position_keys[3] = {
ASSET_lost_colony_object_meshes_motion_1_node_6_position_keys
};

NJS_MDATA2 lost_colony_object_meshes_motion_1_tracks[7] = {
#include "assets/stg27D/lost_colony_object_meshes_motion_1_tracks.inc"
    { lost_colony_object_meshes_motion_1_tracks_fields_0(NULL, NULL) },
    { lost_colony_object_meshes_motion_1_tracks_fields_1(NULL, NULL) },
    { lost_colony_object_meshes_motion_1_tracks_fields_2(NULL, NULL) },
    { lost_colony_object_meshes_motion_1_tracks_fields_3(NULL, lost_colony_object_meshes_motion_1_node_3_rotation_keys) },
    { lost_colony_object_meshes_motion_1_tracks_fields_4(NULL, NULL) },
    { lost_colony_object_meshes_motion_1_tracks_fields_5(NULL, NULL) },
    { lost_colony_object_meshes_motion_1_tracks_fields_6(lost_colony_object_meshes_motion_1_node_6_position_keys, NULL) },
};

NJS_MOTION lost_colony_object_meshes_motion_1 = {
#include "assets/stg27D/lost_colony_object_meshes_motion_1.inc"
    lost_colony_object_meshes_motion_1_fields_0(lost_colony_object_meshes_motion_1_tracks)
};

char lost_colony_sikake_01_128_label_12[14] = {
ASSET_lost_colony_sikake_01_128_label_12
};

NJS_TEXNAME lost_colony_object_meshes_texture_names[2] = {
#include "assets/stg27D/lost_colony_object_meshes_texture_names.inc"
    { lost_colony_object_meshes_texture_names_fields_0(lost_colony_enemy_01_label_2) },
    { lost_colony_object_meshes_texture_names_fields_1(lost_colony_sikake_01_128_label_12) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg27D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(lost_colony_object_meshes_texture_names)
};

Sint16 lost_colony_object_meshes_chunk_object_model_polygon_list[167] = {
ASSET_lost_colony_object_meshes_chunk_object_model_polygon_list
};

CnkNormalStream17 lost_colony_object_meshes_vertex_list_1 = {
ASSET_lost_colony_object_meshes_vertex_list_1
};

NJS_CNK_MODEL lost_colony_object_meshes_chunk_object_model = {
#include "assets/stg27D/lost_colony_object_meshes_chunk_object_model.inc"
    lost_colony_object_meshes_chunk_object_model_fields_0((Sint32*)&lost_colony_object_meshes_vertex_list_1, lost_colony_object_meshes_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT lost_colony_object_meshes_chunk_object = {
#include "assets/stg27D/lost_colony_object_meshes_chunk_object.inc"
    lost_colony_object_meshes_chunk_object_fields_0(&lost_colony_object_meshes_chunk_object_model, NULL, NULL)
};

Sint16 lost_colony_object_meshes_chunk_model_2_polygon_list[649] = {
ASSET_lost_colony_object_meshes_chunk_model_2_polygon_list
};

CnkNormalStream83 lost_colony_object_meshes_vertex_list_2 = {
ASSET_lost_colony_object_meshes_vertex_list_2
};

NJS_CNK_MODEL lost_colony_object_meshes_chunk_model_2 = {
#include "assets/stg27D/lost_colony_object_meshes_chunk_model_2.inc"
    lost_colony_object_meshes_chunk_model_2_fields_0((Sint32*)&lost_colony_object_meshes_vertex_list_2, lost_colony_object_meshes_chunk_model_2_polygon_list)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg27D/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&lost_colony_object_meshes_chunk_model_2, &lost_colony_object_meshes_chunk_object, NULL)
};

NJS_MKEY_F lost_colony_object_meshes_motion_2_node_1_position_keys[3] = {
ASSET_lost_colony_object_meshes_motion_2_node_1_position_keys
};

NJS_MDATA2 lost_colony_object_meshes_motion_2_tracks[2] = {
#include "assets/stg27D/lost_colony_object_meshes_motion_2_tracks.inc"
    { lost_colony_object_meshes_motion_2_tracks_fields_0(NULL, NULL) },
    { lost_colony_object_meshes_motion_2_tracks_fields_1(lost_colony_object_meshes_motion_2_node_1_position_keys, NULL) },
};

NJS_MOTION lost_colony_object_meshes_motion_2 = {
#include "assets/stg27D/lost_colony_object_meshes_motion_2.inc"
    lost_colony_object_meshes_motion_2_fields_0(lost_colony_object_meshes_motion_2_tracks)
};

/* Keep the native Lost Colony targets of the shared Kumi tables. */










#include "assets/stg15D/kumi_effect_and_variants.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <include/MAIN/chunk_texture_animation.h>

size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(ChunkMaterialAnimationGC, 36);
size_assert(CCL_INFO, 48);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalStream66;
size_assert(CnkNormalStream66, 1596);

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

#define MATERIAL_UV_STREAM(blocks, frames) (blocks), (frames)
#define MATERIAL_UV_BLOCK(plist_halfword_offset, vertices) (plist_halfword_offset), (vertices)
#define MATERIAL_UV(u, v) (u), (v)

extern NJS_CNK_MODEL lost_colony_kumi_effect_and_variants_resource_payload_5;
extern NJS_CNK_MODEL lost_colony_kumi_effect_and_variants_resource_payload_2;
extern NJS_CNK_MODEL lost_colony_kumi_effect_and_variants_resource_payload_3;
extern NJS_CNK_MODEL lost_colony_kumi_effect_and_variants_resource_payload_1;
extern NJS_CNK_MODEL lost_colony_kumi_effect_and_variants_resource_payload_4;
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
extern NJS_CNK_MODEL lost_colony_object_meshes_chunk_object_model;
extern NJS_CNK_MODEL lost_colony_object_meshes_chunk_model_2;

extern NJS_MOTION lost_colony_kumi_effect_and_variants_resource_payload_6;
extern NJS_MOTION lost_colony_object_meshes_motion_1;
extern NJS_MOTION lost_colony_f003_root_motion_and_textures_motion_1;
extern NJS_MOTION lost_colony_f003_root_motion_and_textures_motion_2;
extern NJS_MOTION lost_colony_object_meshes_motion_2;

char lost_colony_pika01_label[7] __attribute__((aligned(4))) = "pika01";
char lost_colony_pika02_label[7] __attribute__((aligned(4))) = "pika02";
char lost_colony_pika03_label[7] __attribute__((aligned(4))) = "pika03";
char lost_colony_pika04_label[7] __attribute__((aligned(4))) = "pika04";
char lost_colony_pika05_label[7] __attribute__((aligned(4))) = "pika05";
char lost_colony_pika06_label[7] __attribute__((aligned(4))) = "pika06";
char lost_colony_pika07_label[7] __attribute__((aligned(4))) = "pika07";
char lost_colony_pika08_label[7] __attribute__((aligned(4))) = "pika08";
char lost_colony_pika09_label[7] __attribute__((aligned(4))) = "pika09";

NJS_TEXNAME lost_colony_shared_kumi_effect_and_variants_texture_names[9] = {
#include "assets/stg15D/shared_kumi_effect_and_variants_texture_names.inc"
    { shared_kumi_effect_and_variants_texture_names_fields_0(lost_colony_pika01_label) },
    { shared_kumi_effect_and_variants_texture_names_fields_1(lost_colony_pika02_label) },
    { shared_kumi_effect_and_variants_texture_names_fields_2(lost_colony_pika03_label) },
    { shared_kumi_effect_and_variants_texture_names_fields_3(lost_colony_pika04_label) },
    { shared_kumi_effect_and_variants_texture_names_fields_4(lost_colony_pika05_label) },
    { shared_kumi_effect_and_variants_texture_names_fields_5(lost_colony_pika06_label) },
    { shared_kumi_effect_and_variants_texture_names_fields_6(lost_colony_pika07_label) },
    { shared_kumi_effect_and_variants_texture_names_fields_7(lost_colony_pika08_label) },
    { shared_kumi_effect_and_variants_texture_names_fields_8(lost_colony_pika09_label) },
};

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg15D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(lost_colony_shared_kumi_effect_and_variants_texture_names)
};

Sint16 lost_colony_kumi_effect_and_variants_resource_payload_7[498] = {
ASSET_shared_kumi_effect_and_variants_signed_halfwords_1
};

CnkNormalStream66 lost_colony_shared_kumi_effect_and_variants_vertex_commands = {
ASSET_shared_kumi_effect_and_variants_vertex_commands
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg15D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32 *)&lost_colony_shared_kumi_effect_and_variants_vertex_commands, lost_colony_kumi_effect_and_variants_resource_payload_7)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg15D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, NULL, NULL)
};

s16 lost_colony_kumi_effect_and_variants_resource_payload_8[342] = {
ASSET_shared_kumi_effect_and_variants_signed_halfwords_2
};

ChunkMaterialAnimationGC kumi_enemy_resource_descriptor_01 = {
#include "assets/stg15D/kumi_enemy_resource_descriptor_01.inc"
    kumi_enemy_resource_descriptor_01_fields_0(NULL, (const ChunkAnimationKeys *)lost_colony_kumi_effect_and_variants_resource_payload_8, NULL, NULL, NULL)
};

CCL_INFO kumi_enemy_collision_shapes[4] = {
ASSET_kumi_enemy_collision_shapes
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[6] = {
#include "assets/stg15D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&lost_colony_kumi_effect_and_variants_resource_payload_5, &lost_colony_kumi_effect_and_variants_resource_payload_2, &lost_colony_kumi_effect_and_variants_resource_payload_3, &lost_colony_kumi_effect_and_variants_resource_payload_1, &lost_colony_kumi_effect_and_variants_resource_payload_4),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg15D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&shared_chunk_models_chunk_models_2, &shared_chunk_models_chunk_models_3, &shared_chunk_models_chunk_models_4, &shared_chunk_models_chunk_models_1, &shared_chunk_models_chunk_models_5, &shared_chunk_models_chunk_models_6),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[6] = {
#include "assets/stg15D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&KumiEnemyObject03Child5ChunkModel, &KumiEnemyObject03Child3ChunkModel, &KumiEnemyObject03Child2ChunkModel, &KumiEnemyObject03Child6ChunkModel, &KumiEnemyObject03Child1ChunkModel),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
#include "assets/stg15D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&lost_colony_object_meshes_chunk_object_model, &lost_colony_object_meshes_chunk_model_2),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg15D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(&lost_colony_shared_kumi_effect_and_variants_texture_names[0]) },
    { kumi_enemy_texture_list_05_fields_1(&lost_colony_shared_kumi_effect_and_variants_texture_names[1]) },
    { kumi_enemy_texture_list_05_fields_2(&lost_colony_shared_kumi_effect_and_variants_texture_names[2]) },
    { kumi_enemy_texture_list_05_fields_3(&lost_colony_shared_kumi_effect_and_variants_texture_names[3]) },
    { kumi_enemy_texture_list_05_fields_4(&lost_colony_shared_kumi_effect_and_variants_texture_names[4]) },
    { kumi_enemy_texture_list_05_fields_5(&lost_colony_shared_kumi_effect_and_variants_texture_names[5]) },
    { kumi_enemy_texture_list_05_fields_6(&lost_colony_shared_kumi_effect_and_variants_texture_names[6]) },
    { kumi_enemy_texture_list_05_fields_7(&lost_colony_shared_kumi_effect_and_variants_texture_names[7]) },
    { kumi_enemy_texture_list_05_fields_8(&lost_colony_shared_kumi_effect_and_variants_texture_names[8]) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg15D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&lost_colony_kumi_effect_and_variants_resource_payload_6) },
    { kumi_enemy_resource_descriptor_02_fields_1(&lost_colony_object_meshes_motion_1) },
    { kumi_enemy_resource_descriptor_02_fields_2(&lost_colony_f003_root_motion_and_textures_motion_1) },
    { kumi_enemy_resource_descriptor_02_fields_3(&lost_colony_f003_root_motion_and_textures_motion_2) },
    { kumi_enemy_resource_descriptor_02_fields_4(&lost_colony_object_meshes_motion_2) },
    { kumi_enemy_resource_descriptor_02_fields_5(&lost_colony_object_meshes_motion_2) },
};

char kumi_enemy_e_g_kumitex_name[] __attribute__((aligned(4))) = "E_G_KUMITEX";
char kumi_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";
char kumi_enemy_e_b_kumitex_name[] __attribute__((aligned(4))) = "E_B_KUMITEX";
char kumi_enemy_e_s_kumitex_name[] __attribute__((aligned(4))) = "E_S_KUMITEX";
char kumi_enemy_e_e_kumitex_name[] __attribute__((aligned(4))) = "E_E_KUMITEX";
char kumi_enemy_e_kumitex_name[] __attribute__((aligned(4))) = "E_KUMITEX";
