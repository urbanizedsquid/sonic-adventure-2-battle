#include "assets/stg15D/f013_kyoko_model_and_motions.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/enemy_motion_entry_gc.h"

size_assert(CCL_INFO, 48);

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalVertexList42;
size_assert(CnkNormalVertexList42, 0x3FC);

extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_04;
extern Sint16 weapons_bed_2p_kyoko_scene_strip_label[278];

CnkNormalVertexList42 weapons_bed_2p_chunk_model_cnk_normal_vertex_list42_records = {
ASSET_f013_kyoko_model_and_motions_mesh_01_cnk_normal_vertex_list42_records
};

NJS_CNK_MODEL kyoko_enemy_chunk_model = {
#include "assets/stg15D/kyoko_enemy_chunk_model.inc"
    kyoko_enemy_chunk_model_fields_0((Sint32*)&weapons_bed_2p_chunk_model_cnk_normal_vertex_list42_records, (Sint16 *)&weapons_bed_2p_kyoko_scene_strip_label)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_05 = {
#include "assets/stg15D/kyoko_enemy_chunk_object_05.inc"
    kyoko_enemy_chunk_object_05_fields_0(&kyoko_enemy_chunk_model, &kyoko_enemy_chunk_object_04, 0)
};

typedef struct {
    Sint16 stripCount;
    Sint16 stride;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX vertices[14];
    } strip;
} ShoukoUvProgram;
size_assert(ShoukoUvProgram, 64);
size_assert(UVCHANGEINFO, 36);

ShoukoUvProgram weapons_bed_2p_stage_resources_uv_program = {
ASSET_weapons_bed_2p_stage_resources_uv_program
};

UVCHANGEINFO kyoko_enemy_bytes = {
#include "assets/stg15D/kyoko_enemy_bytes.inc"
    kyoko_enemy_bytes_fields_0(NULL, (Sint16 *)&weapons_bed_2p_stage_resources_uv_program, NULL, NULL, NULL)
};

char weapons_bed_2p_enemy2_label_4[7] __attribute__((aligned(4))) = "enemy2";
char weapons_bed_2p_enemy_01_label_5[9] __attribute__((aligned(4))) = "enemy_01";
char weapons_bed_2p_gun01_label_5[6] __attribute__((aligned(4))) = "gun01";
char weapons_bed_2p_gun_logo001_label_5[12] __attribute__((aligned(4))) = "gun_logo001";
char weapons_bed_2p_gun_num04_label[10] __attribute__((aligned(4))) = "gun_num04";
char weapons_bed_2p_enemy7_label[7] __attribute__((aligned(4))) = "enemy7";

NJS_TEXNAME weapons_bed_2p_kyoko_enemy_texture_names[6] = {
#include "assets/stg15D/weapons_bed_2p_f013_kyoko_model_and_motions_texture_names.inc"
    { weapons_bed_2p_f013_kyoko_model_and_motions_texture_names_fields_0(weapons_bed_2p_enemy2_label_4) },
    { weapons_bed_2p_f013_kyoko_model_and_motions_texture_names_fields_1(weapons_bed_2p_enemy_01_label_5) },
    { weapons_bed_2p_f013_kyoko_model_and_motions_texture_names_fields_2(weapons_bed_2p_gun01_label_5) },
    { weapons_bed_2p_f013_kyoko_model_and_motions_texture_names_fields_3(weapons_bed_2p_gun_logo001_label_5) },
    { weapons_bed_2p_f013_kyoko_model_and_motions_texture_names_fields_4(weapons_bed_2p_gun_num04_label) },
    { weapons_bed_2p_f013_kyoko_model_and_motions_texture_names_fields_5(weapons_bed_2p_enemy7_label) },
};

NJS_TEXLIST kyoko_enemy_texture_list = {
#include "assets/stg15D/kyoko_enemy_texture_list.inc"
    kyoko_enemy_texture_list_fields_0(weapons_bed_2p_kyoko_enemy_texture_names)
};

NJS_MKEY_F weapons_bed_2p_kyoko_motion_node_00_vector_keys[2] = {
ASSET_lbl_15_data_A8E4C
};

NJS_MKEY_F weapons_bed_2p_kyoko_motion_node_03_vector_keys[2] = {
ASSET_lbl_15_data_A8E6C
};

NJS_MDATA2 weaponsbed_2p_kyoko_enemy_motion_tracks[12] = {
#include "assets/stg15D/weapons_bed_2p_f013_kyoko_model_and_motions_motion_tracks.inc"
    { weapons_bed_2p_f013_kyoko_model_and_motions_motion_tracks_fields_0(weapons_bed_2p_kyoko_motion_node_00_vector_keys, NULL) },
    { weapons_bed_2p_f013_kyoko_model_and_motions_motion_tracks_fields_1(NULL, NULL) },
    { weapons_bed_2p_f013_kyoko_model_and_motions_motion_tracks_fields_2(NULL, NULL) },
    { weapons_bed_2p_f013_kyoko_model_and_motions_motion_tracks_fields_3(weapons_bed_2p_kyoko_motion_node_03_vector_keys, NULL) },
    { weapons_bed_2p_f013_kyoko_model_and_motions_motion_tracks_fields_4(NULL, NULL) },
    { weapons_bed_2p_f013_kyoko_model_and_motions_motion_tracks_fields_5(NULL, NULL) },
    { weapons_bed_2p_f013_kyoko_model_and_motions_motion_tracks_fields_6(NULL, NULL) },
    { weapons_bed_2p_f013_kyoko_model_and_motions_motion_tracks_fields_7(NULL, NULL) },
    { weapons_bed_2p_f013_kyoko_model_and_motions_motion_tracks_fields_8(NULL, NULL) },
    { weapons_bed_2p_f013_kyoko_model_and_motions_motion_tracks_fields_9(NULL, NULL) },
    { weapons_bed_2p_f013_kyoko_model_and_motions_motion_tracks_fields_10(NULL, NULL) },
    { weapons_bed_2p_f013_kyoko_model_and_motions_motion_tracks_fields_11(NULL, NULL) },
};

NJS_MOTION weaponsbed_2p_kyoko_enemy_motion = {
#include "assets/stg15D/weapons_bed_2p_f013_kyoko_model_and_motions_motion.inc"
    weapons_bed_2p_f013_kyoko_model_and_motions_motion_fields_0(weaponsbed_2p_kyoko_enemy_motion_tracks)
};

#define KyokoEnemyMotionSlot1TracksNode0FloatKeys weapons_bed_2p_kyoko_motion_slots_01_and_02_track_00_float_keys
#define KyokoEnemyMotionSlot1TracksNode3FloatKeys weapons_bed_2p_kyoko_motion_slots_01_and_02_track_03_float_keys
#define KyokoEnemyMotionSlot1TracksNode4AngleKeys weapons_bed_2p_kyoko_enemy_motion_slot1_tracks_node4_angle_keys
#define KyokoEnemyMotionSlot1TracksNode5AngleKeys weapons_bed_2p_kyoko_enemy_motion_slot1_tracks_node5_angle_keys
#define KyokoEnemyMotionSlot1TracksNode6AngleKeys weapons_bed_2p_kyoko_enemy_motion_slot1_tracks_node6_angle_keys
#define KyokoEnemyMotionSlot1TracksNode7AngleKeys weapons_bed_2p_kyoko_enemy_motion_slot1_tracks_node7_angle_keys
#define KyokoEnemyMotionSlot1Tracks weapons_bed_2p_kyoko_motion_slots_01_and_02_tracks
#define KyokoEnemyMotionSlot1 weapons_bed_2p_kyoko_motion_slots_01_and_02
#define KyokoEnemyMotionSlot6TracksNode0FloatKeys weapons_bed_2p_kyoko_motion_slots_06_and_08_track_00_float_keys
#define KyokoEnemyMotionSlot6TracksNode3FloatKeys weapons_bed_2p_kyoko_motion_slots_06_and_08_track_03_float_keys
#define KyokoEnemyMotionSlot6TracksNode4AngleKeys weapons_bed_2p_kyoko_enemy_motion_slot6_tracks_node4_angle_keys
#define KyokoEnemyMotionSlot6TracksNode5AngleKeys weapons_bed_2p_kyoko_enemy_motion_slot6_tracks_node5_angle_keys
#define KyokoEnemyMotionSlot6TracksNode6AngleKeys weapons_bed_2p_kyoko_enemy_motion_slot6_tracks_node6_angle_keys
#define KyokoEnemyMotionSlot6TracksNode7AngleKeys weapons_bed_2p_kyoko_enemy_motion_slot6_tracks_node7_angle_keys
#define KyokoEnemyMotionSlot6Tracks weapons_bed_2p_kyoko_motion_slots_06_and_08_tracks
#define KyokoEnemyMotionSlot6 weapons_bed_2p_kyoko_motion_slots_06_and_08
#define KyokoEnemyMotionSlot7TracksNode0FloatKeys weapons_bed_2p_kyoko_motion_slot_07_track_00_float_keys
#define KyokoEnemyMotionSlot7TracksNode1AngleKeys weapons_bed_2p_kyoko_enemy_motion_slot7_tracks_node1_angle_keys
#define KyokoEnemyMotionSlot7TracksNode3FloatKeys weapons_bed_2p_kyoko_motion_slot_07_track_03_float_keys
#define KyokoEnemyMotionSlot7TracksNode4AngleKeys weapons_bed_2p_kyoko_enemy_motion_slot7_tracks_node4_angle_keys
#define KyokoEnemyMotionSlot7TracksNode5AngleKeys weapons_bed_2p_kyoko_enemy_motion_slot7_tracks_node5_angle_keys
#define KyokoEnemyMotionSlot7TracksNode6AngleKeys weapons_bed_2p_kyoko_enemy_motion_slot7_tracks_node6_angle_keys
#define KyokoEnemyMotionSlot7TracksNode7AngleKeys weapons_bed_2p_kyoko_enemy_motion_slot7_tracks_node7_angle_keys
#define KyokoEnemyMotionSlot7Tracks weapons_bed_2p_kyoko_motion_slot_07_tracks
#define KyokoEnemyMotionSlot7 weapons_bed_2p_kyoko_motion_slot_07
#include "src/OBJECT/shared/assets/enemy/kyoko/kyoko_motion_angle_keys.inc"
#undef KyokoEnemyMotionSlot1TracksNode0FloatKeys
#undef KyokoEnemyMotionSlot1TracksNode3FloatKeys
#undef KyokoEnemyMotionSlot1TracksNode4AngleKeys
#undef KyokoEnemyMotionSlot1TracksNode5AngleKeys
#undef KyokoEnemyMotionSlot1TracksNode6AngleKeys
#undef KyokoEnemyMotionSlot1TracksNode7AngleKeys
#undef KyokoEnemyMotionSlot1Tracks
#undef KyokoEnemyMotionSlot1
#undef KyokoEnemyMotionSlot6TracksNode0FloatKeys
#undef KyokoEnemyMotionSlot6TracksNode3FloatKeys
#undef KyokoEnemyMotionSlot6TracksNode4AngleKeys
#undef KyokoEnemyMotionSlot6TracksNode5AngleKeys
#undef KyokoEnemyMotionSlot6TracksNode6AngleKeys
#undef KyokoEnemyMotionSlot6TracksNode7AngleKeys
#undef KyokoEnemyMotionSlot6Tracks
#undef KyokoEnemyMotionSlot6
#undef KyokoEnemyMotionSlot7TracksNode0FloatKeys
#undef KyokoEnemyMotionSlot7TracksNode1AngleKeys
#undef KyokoEnemyMotionSlot7TracksNode3FloatKeys
#undef KyokoEnemyMotionSlot7TracksNode4AngleKeys
#undef KyokoEnemyMotionSlot7TracksNode5AngleKeys
#undef KyokoEnemyMotionSlot7TracksNode6AngleKeys
#undef KyokoEnemyMotionSlot7TracksNode7AngleKeys
#undef KyokoEnemyMotionSlot7Tracks
#undef KyokoEnemyMotionSlot7

CCL_INFO kyoko_enemy_collision_shapes[4] = {
ASSET_kyoko_enemy_collision_shapes
};

extern NJS_CNK_MODEL KyokoEnemySharedModelSlot0;
extern NJS_CNK_MODEL KyokoEnemyVariant1ChunkModel;
extern NJS_CNK_MODEL KyokoEnemyVariant2ChunkModel;
extern NJS_CNK_MODEL KyokoEnemyVariant3ChunkModel;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot1;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot2;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot3;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot4;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot5;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot6;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot7;

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_01[10] = {
#include "assets/stg15D/kyoko_enemy_chunk_model_pointers_01.inc"
    kyoko_enemy_chunk_model_pointers_01_fields_0(&KyokoEnemySharedModelSlot0, &KyokoEnemySharedModelSlot1, &KyokoEnemySharedModelSlot2, &KyokoEnemySharedModelSlot3, &KyokoEnemySharedModelSlot4, &KyokoEnemySharedModelSlot5, &KyokoEnemySharedModelSlot6, &KyokoEnemySharedModelSlot7, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_02[11] = {
#include "assets/stg15D/kyoko_enemy_chunk_model_pointers_02.inc"
    kyoko_enemy_chunk_model_pointers_02_fields_0(&KyokoEnemySharedModelSlot0, &KyokoEnemyVariant3ChunkModel, &KyokoEnemySharedModelSlot1, &KyokoEnemySharedModelSlot2, &KyokoEnemySharedModelSlot3, &KyokoEnemySharedModelSlot4, &KyokoEnemySharedModelSlot5, &KyokoEnemySharedModelSlot6, &KyokoEnemySharedModelSlot7, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_03[11] = {
#include "assets/stg15D/kyoko_enemy_chunk_model_pointers_03.inc"
    kyoko_enemy_chunk_model_pointers_03_fields_0(&KyokoEnemySharedModelSlot0, &KyokoEnemyVariant2ChunkModel, &KyokoEnemySharedModelSlot1, &KyokoEnemySharedModelSlot2, &KyokoEnemySharedModelSlot3, &KyokoEnemySharedModelSlot4, &KyokoEnemySharedModelSlot5, &KyokoEnemySharedModelSlot6, &KyokoEnemySharedModelSlot7, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_04[11] = {
#include "assets/stg15D/kyoko_enemy_chunk_model_pointers_04.inc"
    kyoko_enemy_chunk_model_pointers_04_fields_0(&KyokoEnemySharedModelSlot0, &KyokoEnemyVariant1ChunkModel, &KyokoEnemySharedModelSlot1, &KyokoEnemySharedModelSlot2, &KyokoEnemySharedModelSlot3, &KyokoEnemySharedModelSlot4, &KyokoEnemySharedModelSlot5, &KyokoEnemySharedModelSlot6, &KyokoEnemySharedModelSlot7, &kyoko_enemy_chunk_model),
};

GC_GolemMotionEntry kyoko_enemy_resource_descriptor[9] = {
#include "assets/stg15D/kyoko_enemy_resource_descriptor.inc"
    { kyoko_enemy_resource_descriptor_fields_0(&weaponsbed_2p_kyoko_enemy_motion) },
    { kyoko_enemy_resource_descriptor_fields_1(&weapons_bed_2p_kyoko_motion_slots_01_and_02) },
    { kyoko_enemy_resource_descriptor_fields_2(&weapons_bed_2p_kyoko_motion_slots_01_and_02) },
    { kyoko_enemy_resource_descriptor_fields_3(&weaponsbed_2p_kyoko_enemy_motion) },
    { kyoko_enemy_resource_descriptor_fields_4(&weaponsbed_2p_kyoko_enemy_motion) },
    { kyoko_enemy_resource_descriptor_fields_5(&weaponsbed_2p_kyoko_enemy_motion) },
    { kyoko_enemy_resource_descriptor_fields_6(&weapons_bed_2p_kyoko_motion_slots_06_and_08) },
    { kyoko_enemy_resource_descriptor_fields_7(&weapons_bed_2p_kyoko_motion_slot_07) },
    { kyoko_enemy_resource_descriptor_fields_8(&weapons_bed_2p_kyoko_motion_slots_06_and_08) },
};
