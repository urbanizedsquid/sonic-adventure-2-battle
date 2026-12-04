#include <OBJECT/chunk_normal_stream24.h>
#include <OBJECT/ground_enemy_chunk_streams.h>
#include <STAGE/stg30_final_rush/patrol_shooter_geometry.h>

#include "assets/stg26D/ground_enemy_variant_one_part_02.inc"
#include "assets/stg26D/ground_enemy_variant.inc"
#include "assets/stg26D/ground_enemy_variant_runtime_records.inc"
#include "assets/stg41D/ground_enemy_variant_one.inc"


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

#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
extern char textured_ground_enemy_archive_name_gun_num03[10];
extern char textured_ground_enemy_archive_name_enemy_01[9];
extern char textured_ground_enemy_archive_name_gun01[6];
extern char textured_ground_enemy_archive_name_gun_logo001[12];
extern char textured_ground_enemy_archive_name_enemy2[7];
extern char textured_ground_enemy_archive_name_enemy3[7];
extern char textured_ground_enemy_archive_name_enemy4[7];
extern NJS_TEXNAME shared_ground_enemy_variant_one_texture_names_copy[7];
extern NJS_TEXLIST textured_ground_enemy_texture_list_01;
extern Sint16 shared_ground_enemy_variant_one_signed_halfwords_8[166];
extern CnkNormalStream24 shared_ground_enemy_variant_one_cnk_normal_stream24_records_1;
extern NJS_CNK_MODEL textured_ground_enemy_model_table_01_entry_00;
extern NJS_CNK_MODEL textured_ground_enemy_model_table_01_entry_00;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01_child_sibling_sibling_child;
extern Sint16 shared_ground_enemy_variant_one_signed_halfwords_9[174];
extern CnkNormalStream22 shared_ground_enemy_variant_one_cnk_normal_stream22_records_1;
extern NJS_CNK_MODEL textured_ground_enemy_model_table_01_entry_01;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01_child_sibling_sibling;
extern Sint16 shared_ground_enemy_variant_one_signed_halfwords_10[224];
extern CnkNormalStream24 shared_ground_enemy_variant_one_cnk_normal_stream24_records_2;
extern NJS_CNK_MODEL textured_ground_enemy_model_table_01_entry_02;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01_child_sibling;
extern Sint16 shared_ground_enemy_variant_one_signed_halfwords_11[204];
extern CnkNormalStream22 shared_ground_enemy_variant_one_cnk_normal_stream22_records_2;
extern NJS_CNK_MODEL textured_ground_enemy_model_table_01_entry_03;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01_child_child;
extern Sint16 shared_ground_enemy_variant_one_signed_halfwords_12[132];
extern CnkNormalStream16 shared_ground_enemy_variant_one_cnk_normal_stream16_records;
extern NJS_CNK_MODEL textured_ground_enemy_model_table_01_entry_04;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01_child;
extern Sint16 shared_ground_enemy_variant_one_signed_halfwords_13[184];
extern CnkNormalStream28 shared_ground_enemy_variant_one_cnk_normal_stream28_records;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_01;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01;
extern NJS_MKEY_F shared_ground_enemy_variant_one_float_keys_1_storage[2];
extern NJS_MKEY_F shared_ground_enemy_variant_one_float_keys_2_storage[2];
extern NJS_MKEY_F shared_ground_enemy_variant_one_float_keys_3_storage[2];
extern NJS_MDATA2 shared_ground_enemy_variant_one_motion_tracks_copy[6];
extern NJS_MOTION shared_ground_enemy_variant_one_motions_copy;

char textured_ground_enemy_archive_name_gun_num03[10] __attribute__((aligned(4))) = "gun_num03";

char textured_ground_enemy_archive_name_enemy_01[9] __attribute__((aligned(4))) = "enemy_01";

char textured_ground_enemy_archive_name_gun01[6] __attribute__((aligned(4))) = "gun01";

char textured_ground_enemy_archive_name_gun_logo001[12] __attribute__((aligned(4))) = "gun_logo001";

char textured_ground_enemy_archive_name_enemy2[7] __attribute__((aligned(4))) = "enemy2";

char textured_ground_enemy_archive_name_enemy3[7] __attribute__((aligned(4))) = "enemy3";

char textured_ground_enemy_archive_name_enemy4[7] __attribute__((aligned(4))) = "enemy4";

NJS_TEXNAME shared_ground_enemy_variant_one_texture_names_copy[7] = {
#include "assets/stg41D/shared_ground_enemy_variant_one_texture_names_copy.inc"
    { shared_ground_enemy_variant_one_texture_names_copy_fields_0(textured_ground_enemy_archive_name_gun_num03) },
    { shared_ground_enemy_variant_one_texture_names_copy_fields_1(textured_ground_enemy_archive_name_enemy_01) },
    { shared_ground_enemy_variant_one_texture_names_copy_fields_2(textured_ground_enemy_archive_name_gun01) },
    { shared_ground_enemy_variant_one_texture_names_copy_fields_3(textured_ground_enemy_archive_name_gun_logo001) },
    { shared_ground_enemy_variant_one_texture_names_copy_fields_4(textured_ground_enemy_archive_name_enemy2) },
    { shared_ground_enemy_variant_one_texture_names_copy_fields_5(textured_ground_enemy_archive_name_enemy3) },
    { shared_ground_enemy_variant_one_texture_names_copy_fields_6(textured_ground_enemy_archive_name_enemy4) },
};

NJS_TEXLIST textured_ground_enemy_texture_list_01 = {
#include "assets/stg41D/textured_ground_enemy_texture_list_01.inc"
    textured_ground_enemy_texture_list_01_fields_0(shared_ground_enemy_variant_one_texture_names_copy)
};

Sint16 shared_ground_enemy_variant_one_signed_halfwords_8[166] = {
ASSET_shared_ground_enemy_variant_one_signed_halfwords_8
};

CnkNormalStream24 shared_ground_enemy_variant_one_cnk_normal_stream24_records_1 = {
ASSET_shared_ground_enemy_variant_one_cnk_normal_stream24_records_1
};

NJS_CNK_MODEL textured_ground_enemy_model_table_01_entry_00 = {
#include "assets/stg41D/shared_ground_enemy_variant_one_chunk_models_copy_1.inc"
    shared_ground_enemy_variant_one_chunk_models_copy_1_fields_0((Sint32*)&shared_ground_enemy_variant_one_cnk_normal_stream24_records_1, shared_ground_enemy_variant_one_signed_halfwords_8)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01_child_sibling_sibling_child = {
#include "assets/stg41D/shared_ground_enemy_variant_one_chunk_objects_copy_1.inc"
    shared_ground_enemy_variant_one_chunk_objects_copy_1_fields_0(&textured_ground_enemy_model_table_01_entry_00, NULL, NULL)
};

Sint16 shared_ground_enemy_variant_one_signed_halfwords_9[174] = {
ASSET_shared_ground_enemy_variant_one_signed_halfwords_9
};

CnkNormalStream22 shared_ground_enemy_variant_one_cnk_normal_stream22_records_1 = {
ASSET_shared_ground_enemy_variant_one_cnk_normal_stream22_records_1
};

NJS_CNK_MODEL textured_ground_enemy_model_table_01_entry_01 = {
#include "assets/stg41D/shared_ground_enemy_variant_one_chunk_models_copy_2.inc"
    shared_ground_enemy_variant_one_chunk_models_copy_2_fields_0((Sint32*)&shared_ground_enemy_variant_one_cnk_normal_stream22_records_1, shared_ground_enemy_variant_one_signed_halfwords_9)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01_child_sibling_sibling = {
#include "assets/stg41D/shared_ground_enemy_variant_one_chunk_objects_copy_2.inc"
    shared_ground_enemy_variant_one_chunk_objects_copy_2_fields_0(&textured_ground_enemy_model_table_01_entry_01, &textured_ground_enemy_chunk_object_01_child_sibling_sibling_child, NULL)
};

Sint16 shared_ground_enemy_variant_one_signed_halfwords_10[224] = {
ASSET_shared_ground_enemy_variant_one_signed_halfwords_10
};

CnkNormalStream24 shared_ground_enemy_variant_one_cnk_normal_stream24_records_2 = {
ASSET_shared_ground_enemy_variant_one_cnk_normal_stream24_records_2
};

NJS_CNK_MODEL textured_ground_enemy_model_table_01_entry_02 = {
#include "assets/stg41D/shared_ground_enemy_variant_one_chunk_models_copy_3.inc"
    shared_ground_enemy_variant_one_chunk_models_copy_3_fields_0((Sint32*)&shared_ground_enemy_variant_one_cnk_normal_stream24_records_2, shared_ground_enemy_variant_one_signed_halfwords_10)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01_child_sibling = {
#include "assets/stg41D/shared_ground_enemy_variant_one_chunk_objects_copy_3.inc"
    shared_ground_enemy_variant_one_chunk_objects_copy_3_fields_0(&textured_ground_enemy_model_table_01_entry_02, NULL, &textured_ground_enemy_chunk_object_01_child_sibling_sibling)
};

Sint16 shared_ground_enemy_variant_one_signed_halfwords_11[204] = {
ASSET_shared_ground_enemy_variant_one_signed_halfwords_11
};

CnkNormalStream22 shared_ground_enemy_variant_one_cnk_normal_stream22_records_2 = {
ASSET_shared_ground_enemy_variant_one_cnk_normal_stream22_records_2
};

NJS_CNK_MODEL textured_ground_enemy_model_table_01_entry_03 = {
#include "assets/stg41D/shared_ground_enemy_variant_one_chunk_models_copy_4.inc"
    shared_ground_enemy_variant_one_chunk_models_copy_4_fields_0((Sint32*)&shared_ground_enemy_variant_one_cnk_normal_stream22_records_2, shared_ground_enemy_variant_one_signed_halfwords_11)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01_child_child = {
#include "assets/stg41D/shared_ground_enemy_variant_one_chunk_objects_copy_4.inc"
    shared_ground_enemy_variant_one_chunk_objects_copy_4_fields_0(&textured_ground_enemy_model_table_01_entry_03, NULL, NULL)
};

Sint16 shared_ground_enemy_variant_one_signed_halfwords_12[132] = {
ASSET_shared_ground_enemy_variant_one_signed_halfwords_12
};

CnkNormalStream16 shared_ground_enemy_variant_one_cnk_normal_stream16_records = {
ASSET_shared_ground_enemy_variant_one_cnk_normal_stream16_records
};

NJS_CNK_MODEL textured_ground_enemy_model_table_01_entry_04 = {
#include "assets/stg41D/shared_ground_enemy_variant_one_chunk_models_copy_5.inc"
    shared_ground_enemy_variant_one_chunk_models_copy_5_fields_0((Sint32*)&shared_ground_enemy_variant_one_cnk_normal_stream16_records, shared_ground_enemy_variant_one_signed_halfwords_12)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01_child = {
#include "assets/stg41D/shared_ground_enemy_variant_one_chunk_objects_copy_5.inc"
    shared_ground_enemy_variant_one_chunk_objects_copy_5_fields_0(&textured_ground_enemy_model_table_01_entry_04, &textured_ground_enemy_chunk_object_01_child_child, &textured_ground_enemy_chunk_object_01_child_sibling)
};

Sint16 shared_ground_enemy_variant_one_signed_halfwords_13[184] = {
ASSET_shared_ground_enemy_variant_one_signed_halfwords_13
};

CnkNormalStream28 shared_ground_enemy_variant_one_cnk_normal_stream28_records = {
ASSET_shared_ground_enemy_variant_one_cnk_normal_stream28_records
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_01 = {
#include "assets/stg41D/textured_ground_enemy_chunk_model_01.inc"
    textured_ground_enemy_chunk_model_01_fields_0((Sint32*)&shared_ground_enemy_variant_one_cnk_normal_stream28_records, shared_ground_enemy_variant_one_signed_halfwords_13)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01 = {
#include "assets/stg41D/textured_ground_enemy_chunk_object_01.inc"
    textured_ground_enemy_chunk_object_01_fields_0(&textured_ground_enemy_chunk_model_01, &textured_ground_enemy_chunk_object_01_child, NULL)
};

NJS_MKEY_F shared_ground_enemy_variant_one_float_keys_1_storage[2] = {
ASSET_shared_ground_enemy_variant_one_float_keys_1_storage
};

NJS_MKEY_F shared_ground_enemy_variant_one_float_keys_2_storage[2] = {
ASSET_shared_ground_enemy_variant_one_float_keys_2_storage
};

NJS_MKEY_F shared_ground_enemy_variant_one_float_keys_3_storage[2] = {
ASSET_shared_ground_enemy_variant_one_float_keys_3_storage
};

NJS_MDATA2 shared_ground_enemy_variant_one_motion_tracks_copy[6] = {
#include "assets/stg41D/shared_ground_enemy_variant_one_motion_tracks_copy.inc"
    { shared_ground_enemy_variant_one_motion_tracks_copy_fields_0(NULL, NULL) },
    { shared_ground_enemy_variant_one_motion_tracks_copy_fields_1(shared_ground_enemy_variant_one_float_keys_1_storage, NULL) },
    { shared_ground_enemy_variant_one_motion_tracks_copy_fields_2(NULL, NULL) },
    { shared_ground_enemy_variant_one_motion_tracks_copy_fields_3(shared_ground_enemy_variant_one_float_keys_2_storage, NULL) },
    { shared_ground_enemy_variant_one_motion_tracks_copy_fields_4(shared_ground_enemy_variant_one_float_keys_3_storage, NULL) },
    { shared_ground_enemy_variant_one_motion_tracks_copy_fields_5(NULL, NULL) },
};

NJS_MOTION shared_ground_enemy_variant_one_motions_copy = {
#include "assets/stg41D/shared_ground_enemy_variant_one_motions_copy.inc"
    shared_ground_enemy_variant_one_motions_copy_fields_0(shared_ground_enemy_variant_one_motion_tracks_copy)
};

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[7];
} UVStrip7;
size_assert(UVStrip7, 32);

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} UVStrip12;
size_assert(UVStrip12, 52);

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip12 strip0;
    UVStrip7 strip1;
    UVStrip7 strip2;
} UVProgramStrips12x1_7x2;
size_assert(UVProgramStrips12x1_7x2, 120);

UVProgramStrips12x1_7x2 wild_canyon_2p_ground_enemy_variant_one_uvprogram_strips12x1_7x2 = {
ASSET_wild_canyon_2p_ground_enemy_variant_one_uvprogram_strips12x1_7x2
};

#include <MAIN/chunk_texture_animation.h>

ChunkMaterialAnimationGC textured_ground_enemy_bytes_01 = {
#include "assets/stg41D/textured_ground_enemy_bytes_01.inc"
    textured_ground_enemy_bytes_01_fields_0(NULL, (const ChunkAnimationKeys *)&wild_canyon_2p_ground_enemy_variant_one_uvprogram_strips12x1_7x2, NULL, NULL, NULL)
};
