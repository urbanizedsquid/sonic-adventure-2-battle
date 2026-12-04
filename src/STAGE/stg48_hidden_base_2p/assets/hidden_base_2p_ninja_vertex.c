#include "assets/stg48D/hidden_base_2p_ninja_vertex.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"



#include <OBJECT/chunk_normal_stream44.h>



char hidden_base_2p_sikake_09_32_name[13] __attribute__((aligned(4))) = "sikake_09_32";

NJS_TEXNAME hidden_base_2p_scene_texture_descriptors_01[1] = {
#include "assets/stg48D/hidden_base_2p_scene_texture_descriptors_01.inc"
    { hidden_base_2p_scene_texture_descriptors_01_fields_0(hidden_base_2p_sikake_09_32_name) },
};

NJS_TEXLIST hidden_base_2p_scene_texture_list_01 = {
#include "assets/stg48D/hidden_base_2p_scene_texture_list_01.inc"
    hidden_base_2p_scene_texture_list_01_fields_0(hidden_base_2p_scene_texture_descriptors_01)
};

NJS_TEXNAME hidden_base_2p_scene_texture_descriptors_02[1] = {
#include "assets/stg48D/hidden_base_2p_scene_texture_descriptors_02.inc"
    { hidden_base_2p_scene_texture_descriptors_02_fields_0(hidden_base_2p_sikake_09_32_name) },
};

NJS_TEXLIST hidden_base_2p_scene_texture_list_02 = {
#include "assets/stg48D/hidden_base_2p_scene_texture_list_02.inc"
    hidden_base_2p_scene_texture_list_02_fields_0(hidden_base_2p_scene_texture_descriptors_02)
};

NJS_TEXNAME hidden_base_2p_scene_texture_descriptors_03[1] = {
#include "assets/stg48D/hidden_base_2p_scene_texture_descriptors_03.inc"
    { hidden_base_2p_scene_texture_descriptors_03_fields_0(hidden_base_2p_sikake_09_32_name) },
};

NJS_TEXLIST hidden_base_2p_scene_texture_list_03 = {
#include "assets/stg48D/hidden_base_2p_scene_texture_list_03.inc"
    hidden_base_2p_scene_texture_list_03_fields_0(hidden_base_2p_scene_texture_descriptors_03)
};

Sint16 hidden_base_2p_emerald_chunk_model_polygons[168] = {
ASSET_lbl_48_data_109514
};

CnkNormalStream44 hidden_base_2p_scene_vertices = {
ASSET_hidden_base_2p_scene_vertices
};

NJS_CNK_MODEL emerald_chunk_model = {
#include "assets/stg48D/emerald_chunk_model.inc"
    emerald_chunk_model_fields_0((Sint32*)&hidden_base_2p_scene_vertices, hidden_base_2p_emerald_chunk_model_polygons)
};

#include "assets/stg48D/emerald_models.inc"

#include "src/OBJECT/shared/assets/collectible/emeralds/emerald_models.inc"

#ifndef __cdecl
#define __cdecl
#endif

#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "common/emerald.h"





extern void EmeraldPickupCollect(task *tp);
extern void EmeraldPickupDestroy(task *tp);
extern void EmeraldPickupDraw(task *tp);
extern void EmeraldPickupDrawVariant(task *tp);
extern void EmeraldPickupInitialize(task *tp);

extern void CollectiblePreviewDisp(task *tp);
extern void CollectibleInitializeCollision(task *tp);
extern void CollectibleClearPickupWork(task *tp);
extern void CollectibleExecute(task *tp);
extern void CollectiblePickupDisp(task *tp);
extern void CollectiblePackedDebugDisp(task *tp);
extern void CollectiblePackedInit(task *tp);
extern void CollectibleClearPackedWork(task *tp);
extern void CollectiblePackedExec(task *tp);
extern void CollectiblePackedDisp(task *tp);
extern void CollectiblePathDebugDisplay(task *tp);
extern void CollectibleClearPathPlacementWork(task *tp);
extern void CollectiblePathInitialize(task *tp);
extern void CollectiblePathDestroy(task *tp);
extern void CollectiblePathExecute(task *tp);
extern void CollectiblePathDisp(task *tp);
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST hidden_base_2p_assets_100548_texture_list;
extern NJS_TEXLIST hidden_base_2p_scene_texture_list_01;
extern NJS_TEXLIST hidden_base_2p_scene_texture_list_02;
extern NJS_TEXLIST hidden_base_2p_scene_texture_list_03;

NJS_TEXLIST *hidden_base_2p_emerald_models_texture_list_table[6] = {
#include "assets/stg48D/hidden_base_2p_emerald_models_texture_list_table.inc"
    hidden_base_2p_emerald_models_texture_list_table_fields_0(&hidden_base_2p_scene_texture_list_01, &hidden_base_2p_scene_texture_list_02, &hidden_base_2p_scene_texture_list_03, &RingGroupTextures, &hidden_base_2p_assets_100548_texture_list),
};

Sint32 emerald_path_count =
ASSET_emerald_path_count
;

EmeraldRenderStyle EmeraldStyle = {
    1, { &emerald_chunk_model, &emerald_chunk_model, &emerald_chunk_model },
    { 0 },
    { &hidden_base_2p_scene_texture_list_01, &hidden_base_2p_scene_texture_list_02, &hidden_base_2p_scene_texture_list_03 },
    768, 0.0f, 0,
};

char stg48_b_normal_name[9] __attribute__((aligned(4))) = "B NORMAL";

char stg48_c_normal_name[9] __attribute__((aligned(4))) = "C NORMAL";

char stg48_b_hidden_name[9] __attribute__((aligned(4))) = "B HIDDEN";

char stg48_c_hidden_name[9] __attribute__((aligned(4))) = "C HIDDEN";

char stg48_a_undergnd_name[11] __attribute__((aligned(4))) = "A UNDERGND";

char stg48_b_undergnd_name[11] __attribute__((aligned(4))) = "B UNDERGND";

char stg48_a_2_p_undgnd_name[12] __attribute__((aligned(4))) = "A 2P UNDGND";

char stg48_a_pathmove_name[11] __attribute__((aligned(4))) = "A PATHMOVE";

char stg48_a_1_p_te_ch_name[10] __attribute__((aligned(4))) = "A 1P TeCH";

char hidden_base_2p_emerald_models_characters_10[8] __attribute__((aligned(4))) = "? FINAL";

char hidden_base_2p_emerald_models_characters_11[10] __attribute__((aligned(4))) = "? INENEMY";

EmeraldBehaviorDefinition emerald_resource_descriptor[11] = {
    { 0, stg48_b_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 1, stg48_c_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 2, stg48_b_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 3, stg48_c_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 4, stg48_a_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 5, stg48_b_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 6, stg48_a_2_p_undgnd_name, CollectiblePackedInit, CollectiblePackedDebugDisp, NULL, CollectiblePackedExec, CollectiblePackedDisp, CollectibleClearPackedWork, 1 },
    { 7, stg48_a_pathmove_name, CollectiblePathInitialize, CollectiblePathDebugDisplay, CollectibleClearPathPlacementWork, CollectiblePathExecute, CollectiblePathDisp, CollectiblePathDestroy, 1 },
    { 8, stg48_a_1_p_te_ch_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 9, hidden_base_2p_emerald_models_characters_10, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPickupDrawVariant, CollectibleClearPickupWork, 1 },
    { 10, hidden_base_2p_emerald_models_characters_11, EmeraldPickupInitialize, CollectiblePreviewDisp, NULL, EmeraldPickupCollect, EmeraldPickupDraw, EmeraldPickupDestroy, 1 },
};

#include "assets/stg48D/runtime_storage_final.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern Uint32 emerald_unsigned_word;
extern Sint32 emerald_signed_word_02;

Uint32 emerald_unsigned_word =
ASSET_emerald_unsigned_word
;

Sint32 emerald_signed_word_02 =
ASSET_emerald_signed_word_02
;

#include "assets/stg48D/emerald_dispatch_reso.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "common/emerald.h"





extern NJS_CNK_MODEL emerald_directional_tint_model_0;
extern NJS_CNK_MODEL emerald_directional_tint_model_1;
extern NJS_CNK_MODEL emerald_directional_tint_model_2;

NJS_CNK_MODEL *emerald_chunk_model_pointers[3] = { &emerald_directional_tint_model_0, &emerald_directional_tint_model_1, &emerald_directional_tint_model_2 };

CCL_INFO EmeraldPickupCollision[1] = {
ASSET_EmeraldPickupCollision
};

NJS_POINT3 emerald_points = {
ASSET_emerald_points
};

char emerald_characters_01[] __attribute__((aligned(4))) = "<- ANGLE Y";

char emerald_characters_02[] __attribute__((aligned(4))) = "<- ANGLE Z";

char emerald_characters_03[] __attribute__((aligned(4))) = "<- SCLX";

char emerald_characters_04[] __attribute__((aligned(4))) = "<- SCLZ";

CCL_INFO emerald_collision_shapes[1] = {
ASSET_emerald_collision_shapes
};

char emerald_characters_05[] __attribute__((aligned(4))) = "<- PATHID[   ]";

char emerald_characters_06[] __attribute__((aligned(4))) = "<- MOVE SPD(+1)";

char emerald_cen_5_3f_5_3f_5_3f_name[] __attribute__((aligned(4))) = "CEN:(%5.3f,%5.3f,%5.3f)";

#include "assets/stg48D/ninja_vertex_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
size_assert(CnkNormalStream11,276);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[137];
    Uint32 end;
} CnkNormalStream137;
size_assert(CnkNormalStream137,3300);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14,348);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16,396);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[23];
    Uint32 end;
} CnkNormalStream23;
size_assert(CnkNormalStream23,564);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
size_assert(CnkNormalStream39,948);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
size_assert(CnkNormalStream4,108);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8,204);
extern char hidden_base_2p_ninja_vertex_sikake_14_32_name[13];
extern char hidden_base_2p_ninja_vertex_sikake_05_64_name[13];
extern NJS_TEXNAME hidden_base_2p_ninja_vertex_01_texture_names[2];
extern NJS_TEXLIST hidden_base_2p_ninja_vertex_texture_list_01;
extern Sint16 hidden_base_2p_ninja_vertex_polygons_01[360];
extern CnkNormalStream137 hidden_base_2p_ninja_vertex_01_vertices;
extern NJS_CNK_MODEL hidden_base_2p_ninja_vertex_model_01;
extern char hidden_base_2p_ninja_vertex_sikake_10_128_name[14];
extern NJS_TEXNAME hidden_base_2p_ninja_vertex_02_texture_names[1];
extern NJS_TEXLIST hidden_base_2p_ninja_vertex_texture_list_02;
extern Sint16 hidden_base_2p_ninja_vertex_polygons_02[40];
extern CnkNormalStream8 hidden_base_2p_ninja_vertex_02_vertices;
extern NJS_CNK_MODEL hidden_base_2p_ninja_vertex_model_02;
extern NJS_TEXNAME hidden_base_2p_ninja_vertex_03_texture_names[1];
extern NJS_TEXLIST hidden_base_2p_ninja_vertex_texture_list_03;
extern Sint16 hidden_base_2p_ninja_vertex_polygons_03[40];
extern CnkNormalStream8 hidden_base_2p_ninja_vertex_03_vertices;
extern NJS_CNK_MODEL hidden_base_2p_ninja_vertex_model_03;
extern char hidden_base_2p_ninja_vertex_sikake_43_32_name[13];
extern char hidden_base_2p_ninja_vertex_sikake_44_32_name[13];
extern char hidden_base_2p_ninja_vertex_sikake_45_64_name[13];
extern char hidden_base_2p_ninja_vertex_sikake_49_64_name[13];
extern NJS_TEXNAME hidden_base_2p_ninja_vertex_04_texture_names[4];
extern NJS_TEXLIST hidden_base_2p_ninja_vertex_texture_list_04;
extern Sint16 hidden_base_2p_ninja_vertex_01_model_polygons[132];
extern CnkNormalStream16 hidden_base_2p_ninja_vertex_04_vertices;
extern NJS_CNK_MODEL hidden_base_2p_ninja_vertex_01_model;
extern NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_01;
extern Sint16 hidden_base_2p_ninja_vertex_02_model_polygons[128];
extern CnkNormalStream14 hidden_base_2p_ninja_vertex_05_vertices;
extern NJS_CNK_MODEL hidden_base_2p_ninja_vertex_02_model;
extern NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_02;
extern Sint16 hidden_base_2p_ninja_vertex_03_model_polygons[134];
extern CnkNormalStream14 hidden_base_2p_ninja_vertex_06_vertices;
extern NJS_CNK_MODEL hidden_base_2p_ninja_vertex_03_model;
extern NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_03;
extern Sint16 hidden_base_2p_ninja_vertex_04_model_polygons[96];
extern CnkNormalStream11 hidden_base_2p_ninja_vertex_07_vertices;
extern NJS_CNK_MODEL hidden_base_2p_ninja_vertex_04_model;
extern NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_04;
extern Sint16 hidden_base_2p_ninja_vertex_05_model_polygons[132];
extern CnkNormalStream16 hidden_base_2p_ninja_vertex_08_vertices;
extern NJS_CNK_MODEL hidden_base_2p_ninja_vertex_05_model;
extern NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_05;
extern Sint16 hidden_base_2p_ninja_vertex_06_model_polygons[26];
extern CnkNormalStream4 hidden_base_2p_ninja_vertex_09_vertices;
extern NJS_CNK_MODEL hidden_base_2p_ninja_vertex_06_model;
extern NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_06;
extern Sint16 hidden_base_2p_ninja_vertex_07_model_polygons[26];
extern CnkNormalStream4 hidden_base_2p_ninja_vertex_10_vertices;
extern NJS_CNK_MODEL hidden_base_2p_ninja_vertex_07_model;
extern NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_07;
extern Sint16 hidden_base_2p_ninja_vertex_08_model_polygons[344];
extern CnkNormalStream39 hidden_base_2p_ninja_vertex_11_vertices;
extern NJS_CNK_MODEL hidden_base_2p_ninja_vertex_08_model;
extern NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_08;
extern Sint16 hidden_base_2p_ninja_vertex_09_model_polygons[186];
extern CnkNormalStream23 hidden_base_2p_ninja_vertex_12_vertices;
extern NJS_CNK_MODEL hidden_base_2p_ninja_vertex_09_model;
extern NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_09;
extern NJS_MKEY_F hidden_base_2p_ninja_vertex_vector_keys_01[2];
extern NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_01[2];
extern NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_02[10];
extern NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_03[10];
extern NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_04[10];
extern NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_05[10];
extern NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_06[10];
extern NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_07[2];
extern NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_08[2];
extern NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_09[10];
extern NJS_MDATA2 hidden_base_2p_ninja_vertex_01_motion_tracks[9];
extern NJS_MOTION hidden_base_2p_ninja_vertex_motion_01;
extern char hidden_base_2p_ninja_vertex_sikake_48_64_name[13];
extern NJS_TEXNAME hidden_base_2p_ninja_vertex_05_texture_names[4];
extern NJS_TEXLIST hidden_base_2p_ninja_vertex_texture_list_05;
extern Sint16 hidden_base_2p_ninja_vertex_10_model_polygons[132];
extern CnkNormalStream16 hidden_base_2p_ninja_vertex_13_vertices;
extern NJS_CNK_MODEL hidden_base_2p_ninja_vertex_10_model;
extern NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_10;
extern Sint16 hidden_base_2p_ninja_vertex_11_model_polygons[128];
extern CnkNormalStream14 hidden_base_2p_ninja_vertex_14_vertices;
extern NJS_CNK_MODEL hidden_base_2p_ninja_vertex_11_model;
extern NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_11;
extern Sint16 hidden_base_2p_ninja_vertex_12_model_polygons[134];
extern CnkNormalStream14 hidden_base_2p_ninja_vertex_15_vertices;
extern NJS_CNK_MODEL hidden_base_2p_ninja_vertex_12_model;
extern NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_12;
extern Sint16 hidden_base_2p_ninja_vertex_13_model_polygons[96];
extern CnkNormalStream11 hidden_base_2p_ninja_vertex_16_vertices;
extern NJS_CNK_MODEL hidden_base_2p_ninja_vertex_13_model;
extern NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_13;
extern Sint16 hidden_base_2p_ninja_vertex_14_model_polygons[132];
extern CnkNormalStream16 hidden_base_2p_ninja_vertex_17_vertices;
extern NJS_CNK_MODEL hidden_base_2p_ninja_vertex_14_model;
extern NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_14;
extern Sint16 hidden_base_2p_ninja_vertex_15_model_polygons[26];
extern CnkNormalStream4 hidden_base_2p_ninja_vertex_18_vertices;
extern NJS_CNK_MODEL hidden_base_2p_ninja_vertex_15_model;
extern NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_15;
extern Sint16 hidden_base_2p_ninja_vertex_16_model_polygons[26];
extern CnkNormalStream4 hidden_base_2p_ninja_vertex_19_vertices;
extern NJS_CNK_MODEL hidden_base_2p_ninja_vertex_16_model;
extern NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_16;
extern Sint16 hidden_base_2p_ninja_vertex_17_model_polygons[344];
extern CnkNormalStream39 hidden_base_2p_ninja_vertex_20_vertices;
extern NJS_CNK_MODEL hidden_base_2p_ninja_vertex_17_model;
extern NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_17;
extern Sint16 hidden_base_2p_ninja_vertex_18_model_polygons[186];
extern CnkNormalStream23 hidden_base_2p_ninja_vertex_21_vertices;
extern NJS_CNK_MODEL hidden_base_2p_ninja_vertex_18_model;
extern NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_18;
extern NJS_MKEY_F hidden_base_2p_ninja_vertex_vector_keys_02[20];
extern NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_10[2];
extern NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_11[20];
extern NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_12[20];
extern NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_13[20];
extern NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_14[20];
extern NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_15[20];
extern NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_16[20];
extern NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_17[20];
extern NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_18[20];
extern NJS_MDATA2 hidden_base_2p_ninja_vertex_02_motion_tracks[9];
extern NJS_MOTION hidden_base_2p_ninja_vertex_motion_02;

char hidden_base_2p_ninja_vertex_sikake_14_32_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char hidden_base_2p_ninja_vertex_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

NJS_TEXNAME hidden_base_2p_ninja_vertex_01_texture_names[2] = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_01_texture_names.inc"
    { hidden_base_2p_ninja_vertex_01_texture_names_fields_0(hidden_base_2p_ninja_vertex_sikake_14_32_name) },
    { hidden_base_2p_ninja_vertex_01_texture_names_fields_1(hidden_base_2p_ninja_vertex_sikake_05_64_name) },
};

NJS_TEXLIST hidden_base_2p_ninja_vertex_texture_list_01 = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_texture_list_01.inc"
    hidden_base_2p_ninja_vertex_texture_list_01_fields_0(hidden_base_2p_ninja_vertex_01_texture_names)
};

Sint16 hidden_base_2p_ninja_vertex_polygons_01[360] = {
ASSET_hidden_base_2p_ninja_vertex_polygons_01
};

CnkNormalStream137 hidden_base_2p_ninja_vertex_01_vertices = {
ASSET_hidden_base_2p_ninja_vertex_01_vertices
};

NJS_CNK_MODEL hidden_base_2p_ninja_vertex_model_01 = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_model_01.inc"
    hidden_base_2p_ninja_vertex_model_01_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_01_vertices, hidden_base_2p_ninja_vertex_polygons_01)
};

char hidden_base_2p_ninja_vertex_sikake_10_128_name[14] __attribute__((aligned(4))) = "sikake_10_128";

NJS_TEXNAME hidden_base_2p_ninja_vertex_02_texture_names[1] = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_02_texture_names.inc"
    { hidden_base_2p_ninja_vertex_02_texture_names_fields_0(hidden_base_2p_ninja_vertex_sikake_10_128_name) },
};

NJS_TEXLIST hidden_base_2p_ninja_vertex_texture_list_02 = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_texture_list_02.inc"
    hidden_base_2p_ninja_vertex_texture_list_02_fields_0(hidden_base_2p_ninja_vertex_02_texture_names)
};

Sint16 hidden_base_2p_ninja_vertex_polygons_02[40] = {
ASSET_hidden_base_2p_ninja_vertex_polygons_02
};

CnkNormalStream8 hidden_base_2p_ninja_vertex_02_vertices = {
ASSET_hidden_base_2p_ninja_vertex_02_vertices
};

NJS_CNK_MODEL hidden_base_2p_ninja_vertex_model_02 = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_model_02.inc"
    hidden_base_2p_ninja_vertex_model_02_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_02_vertices, hidden_base_2p_ninja_vertex_polygons_02)
};

NJS_TEXNAME hidden_base_2p_ninja_vertex_03_texture_names[1] = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_03_texture_names.inc"
    { hidden_base_2p_ninja_vertex_03_texture_names_fields_0(hidden_base_2p_ninja_vertex_sikake_10_128_name) },
};

NJS_TEXLIST hidden_base_2p_ninja_vertex_texture_list_03 = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_texture_list_03.inc"
    hidden_base_2p_ninja_vertex_texture_list_03_fields_0(hidden_base_2p_ninja_vertex_03_texture_names)
};

Sint16 hidden_base_2p_ninja_vertex_polygons_03[40] = {
ASSET_hidden_base_2p_ninja_vertex_polygons_03
};

CnkNormalStream8 hidden_base_2p_ninja_vertex_03_vertices = {
ASSET_hidden_base_2p_ninja_vertex_03_vertices
};

NJS_CNK_MODEL hidden_base_2p_ninja_vertex_model_03 = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_model_03.inc"
    hidden_base_2p_ninja_vertex_model_03_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_03_vertices, hidden_base_2p_ninja_vertex_polygons_03)
};

char hidden_base_2p_ninja_vertex_sikake_43_32_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char hidden_base_2p_ninja_vertex_sikake_44_32_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char hidden_base_2p_ninja_vertex_sikake_45_64_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char hidden_base_2p_ninja_vertex_sikake_49_64_name[13] __attribute__((aligned(4))) = "sikake_49_64";

NJS_TEXNAME hidden_base_2p_ninja_vertex_04_texture_names[4] = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_04_texture_names.inc"
    { hidden_base_2p_ninja_vertex_04_texture_names_fields_0(hidden_base_2p_ninja_vertex_sikake_43_32_name) },
    { hidden_base_2p_ninja_vertex_04_texture_names_fields_1(hidden_base_2p_ninja_vertex_sikake_44_32_name) },
    { hidden_base_2p_ninja_vertex_04_texture_names_fields_2(hidden_base_2p_ninja_vertex_sikake_45_64_name) },
    { hidden_base_2p_ninja_vertex_04_texture_names_fields_3(hidden_base_2p_ninja_vertex_sikake_49_64_name) },
};

NJS_TEXLIST hidden_base_2p_ninja_vertex_texture_list_04 = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_texture_list_04.inc"
    hidden_base_2p_ninja_vertex_texture_list_04_fields_0(hidden_base_2p_ninja_vertex_04_texture_names)
};

Sint16 hidden_base_2p_ninja_vertex_01_model_polygons[132] = {
ASSET_hidden_base_2p_ninja_vertex_01_model_polygons
};

CnkNormalStream16 hidden_base_2p_ninja_vertex_04_vertices = {
ASSET_hidden_base_2p_ninja_vertex_04_vertices
};

NJS_CNK_MODEL hidden_base_2p_ninja_vertex_01_model = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_01_model.inc"
    hidden_base_2p_ninja_vertex_01_model_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_04_vertices, hidden_base_2p_ninja_vertex_01_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_01 = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_object_01.inc"
    hidden_base_2p_ninja_vertex_object_01_fields_0(&hidden_base_2p_ninja_vertex_01_model, NULL, NULL)
};

Sint16 hidden_base_2p_ninja_vertex_02_model_polygons[128] = {
ASSET_hidden_base_2p_ninja_vertex_02_model_polygons
};

CnkNormalStream14 hidden_base_2p_ninja_vertex_05_vertices = {
ASSET_hidden_base_2p_ninja_vertex_05_vertices
};

NJS_CNK_MODEL hidden_base_2p_ninja_vertex_02_model = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_02_model.inc"
    hidden_base_2p_ninja_vertex_02_model_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_05_vertices, hidden_base_2p_ninja_vertex_02_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_02 = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_object_02.inc"
    hidden_base_2p_ninja_vertex_object_02_fields_0(&hidden_base_2p_ninja_vertex_02_model, NULL, &hidden_base_2p_ninja_vertex_object_01)
};

Sint16 hidden_base_2p_ninja_vertex_03_model_polygons[134] = {
ASSET_hidden_base_2p_ninja_vertex_03_model_polygons
};

CnkNormalStream14 hidden_base_2p_ninja_vertex_06_vertices = {
ASSET_hidden_base_2p_ninja_vertex_06_vertices
};

NJS_CNK_MODEL hidden_base_2p_ninja_vertex_03_model = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_03_model.inc"
    hidden_base_2p_ninja_vertex_03_model_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_06_vertices, hidden_base_2p_ninja_vertex_03_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_03 = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_object_03.inc"
    hidden_base_2p_ninja_vertex_object_03_fields_0(&hidden_base_2p_ninja_vertex_03_model, NULL, &hidden_base_2p_ninja_vertex_object_02)
};

Sint16 hidden_base_2p_ninja_vertex_04_model_polygons[96] = {
ASSET_hidden_base_2p_ninja_vertex_04_model_polygons
};

CnkNormalStream11 hidden_base_2p_ninja_vertex_07_vertices = {
ASSET_hidden_base_2p_ninja_vertex_07_vertices
};

NJS_CNK_MODEL hidden_base_2p_ninja_vertex_04_model = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_04_model.inc"
    hidden_base_2p_ninja_vertex_04_model_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_07_vertices, hidden_base_2p_ninja_vertex_04_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_04 = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_object_04.inc"
    hidden_base_2p_ninja_vertex_object_04_fields_0(&hidden_base_2p_ninja_vertex_04_model, NULL, &hidden_base_2p_ninja_vertex_object_03)
};

Sint16 hidden_base_2p_ninja_vertex_05_model_polygons[132] = {
ASSET_hidden_base_2p_ninja_vertex_05_model_polygons
};

CnkNormalStream16 hidden_base_2p_ninja_vertex_08_vertices = {
ASSET_hidden_base_2p_ninja_vertex_08_vertices
};

NJS_CNK_MODEL hidden_base_2p_ninja_vertex_05_model = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_05_model.inc"
    hidden_base_2p_ninja_vertex_05_model_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_08_vertices, hidden_base_2p_ninja_vertex_05_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_05 = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_object_05.inc"
    hidden_base_2p_ninja_vertex_object_05_fields_0(&hidden_base_2p_ninja_vertex_05_model, NULL, &hidden_base_2p_ninja_vertex_object_04)
};

Sint16 hidden_base_2p_ninja_vertex_06_model_polygons[26] = {
ASSET_hidden_base_2p_ninja_vertex_06_model_polygons
};

CnkNormalStream4 hidden_base_2p_ninja_vertex_09_vertices = {
ASSET_hidden_base_2p_ninja_vertex_09_vertices
};

NJS_CNK_MODEL hidden_base_2p_ninja_vertex_06_model = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_06_model.inc"
    hidden_base_2p_ninja_vertex_06_model_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_09_vertices, hidden_base_2p_ninja_vertex_06_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_06 = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_object_06.inc"
    hidden_base_2p_ninja_vertex_object_06_fields_0(&hidden_base_2p_ninja_vertex_06_model, NULL, &hidden_base_2p_ninja_vertex_object_05)
};

Sint16 hidden_base_2p_ninja_vertex_07_model_polygons[26] = {
ASSET_hidden_base_2p_ninja_vertex_07_model_polygons
};

CnkNormalStream4 hidden_base_2p_ninja_vertex_10_vertices = {
ASSET_hidden_base_2p_ninja_vertex_10_vertices
};

NJS_CNK_MODEL hidden_base_2p_ninja_vertex_07_model = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_07_model.inc"
    hidden_base_2p_ninja_vertex_07_model_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_10_vertices, hidden_base_2p_ninja_vertex_07_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_07 = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_object_07.inc"
    hidden_base_2p_ninja_vertex_object_07_fields_0(&hidden_base_2p_ninja_vertex_07_model, NULL, &hidden_base_2p_ninja_vertex_object_06)
};

Sint16 hidden_base_2p_ninja_vertex_08_model_polygons[344] = {
ASSET_hidden_base_2p_ninja_vertex_08_model_polygons
};

CnkNormalStream39 hidden_base_2p_ninja_vertex_11_vertices = {
ASSET_hidden_base_2p_ninja_vertex_11_vertices
};

NJS_CNK_MODEL hidden_base_2p_ninja_vertex_08_model = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_08_model.inc"
    hidden_base_2p_ninja_vertex_08_model_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_11_vertices, hidden_base_2p_ninja_vertex_08_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_08 = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_object_08.inc"
    hidden_base_2p_ninja_vertex_object_08_fields_0(&hidden_base_2p_ninja_vertex_08_model, NULL, &hidden_base_2p_ninja_vertex_object_07)
};

Sint16 hidden_base_2p_ninja_vertex_09_model_polygons[186] = {
ASSET_hidden_base_2p_ninja_vertex_09_model_polygons
};

CnkNormalStream23 hidden_base_2p_ninja_vertex_12_vertices = {
ASSET_hidden_base_2p_ninja_vertex_12_vertices
};

NJS_CNK_MODEL hidden_base_2p_ninja_vertex_09_model = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_09_model.inc"
    hidden_base_2p_ninja_vertex_09_model_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_12_vertices, hidden_base_2p_ninja_vertex_09_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_09 = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_object_09.inc"
    hidden_base_2p_ninja_vertex_object_09_fields_0(&hidden_base_2p_ninja_vertex_09_model, &hidden_base_2p_ninja_vertex_object_08, NULL)
};

NJS_MKEY_F hidden_base_2p_ninja_vertex_vector_keys_01[2] = {
ASSET_hidden_base_2p_ninja_vertex_vector_keys_01
};

NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_01[2] = {
ASSET_hidden_base_2p_ninja_vertex_angle_keys_01
};

NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_02[10] = {
ASSET_hidden_base_2p_ninja_vertex_angle_keys_02
};

NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_03[10] = {
ASSET_hidden_base_2p_ninja_vertex_angle_keys_03
};

NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_04[10] = {
ASSET_hidden_base_2p_ninja_vertex_angle_keys_04
};

NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_05[10] = {
ASSET_hidden_base_2p_ninja_vertex_angle_keys_05
};

NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_06[10] = {
ASSET_hidden_base_2p_ninja_vertex_angle_keys_06
};

NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_07[2] = {
ASSET_hidden_base_2p_ninja_vertex_angle_keys_07
};

NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_08[2] = {
ASSET_hidden_base_2p_ninja_vertex_angle_keys_08
};

NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_09[10] = {
ASSET_hidden_base_2p_ninja_vertex_angle_keys_09
};

NJS_MDATA2 hidden_base_2p_ninja_vertex_01_motion_tracks[9] = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_01_motion_tracks.inc"
    { hidden_base_2p_ninja_vertex_01_motion_tracks_fields_0(hidden_base_2p_ninja_vertex_vector_keys_01, hidden_base_2p_ninja_vertex_angle_keys_01) },
    { hidden_base_2p_ninja_vertex_01_motion_tracks_fields_1(NULL, hidden_base_2p_ninja_vertex_angle_keys_02) },
    { hidden_base_2p_ninja_vertex_01_motion_tracks_fields_2(NULL, hidden_base_2p_ninja_vertex_angle_keys_03) },
    { hidden_base_2p_ninja_vertex_01_motion_tracks_fields_3(NULL, hidden_base_2p_ninja_vertex_angle_keys_04) },
    { hidden_base_2p_ninja_vertex_01_motion_tracks_fields_4(NULL, hidden_base_2p_ninja_vertex_angle_keys_05) },
    { hidden_base_2p_ninja_vertex_01_motion_tracks_fields_5(NULL, hidden_base_2p_ninja_vertex_angle_keys_06) },
    { hidden_base_2p_ninja_vertex_01_motion_tracks_fields_6(NULL, hidden_base_2p_ninja_vertex_angle_keys_07) },
    { hidden_base_2p_ninja_vertex_01_motion_tracks_fields_7(NULL, hidden_base_2p_ninja_vertex_angle_keys_08) },
    { hidden_base_2p_ninja_vertex_01_motion_tracks_fields_8(NULL, hidden_base_2p_ninja_vertex_angle_keys_09) },
};

NJS_MOTION hidden_base_2p_ninja_vertex_motion_01 = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_motion_01.inc"
    hidden_base_2p_ninja_vertex_motion_01_fields_0(hidden_base_2p_ninja_vertex_01_motion_tracks)
};

char hidden_base_2p_ninja_vertex_sikake_48_64_name[13] __attribute__((aligned(4))) = "sikake_48_64";

NJS_TEXNAME hidden_base_2p_ninja_vertex_05_texture_names[4] = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_05_texture_names.inc"
    { hidden_base_2p_ninja_vertex_05_texture_names_fields_0(hidden_base_2p_ninja_vertex_sikake_43_32_name) },
    { hidden_base_2p_ninja_vertex_05_texture_names_fields_1(hidden_base_2p_ninja_vertex_sikake_44_32_name) },
    { hidden_base_2p_ninja_vertex_05_texture_names_fields_2(hidden_base_2p_ninja_vertex_sikake_45_64_name) },
    { hidden_base_2p_ninja_vertex_05_texture_names_fields_3(hidden_base_2p_ninja_vertex_sikake_48_64_name) },
};

NJS_TEXLIST hidden_base_2p_ninja_vertex_texture_list_05 = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_texture_list_05.inc"
    hidden_base_2p_ninja_vertex_texture_list_05_fields_0(hidden_base_2p_ninja_vertex_05_texture_names)
};

Sint16 hidden_base_2p_ninja_vertex_10_model_polygons[132] = {
ASSET_hidden_base_2p_ninja_vertex_10_model_polygons
};

CnkNormalStream16 hidden_base_2p_ninja_vertex_13_vertices = {
ASSET_hidden_base_2p_ninja_vertex_13_vertices
};

NJS_CNK_MODEL hidden_base_2p_ninja_vertex_10_model = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_10_model.inc"
    hidden_base_2p_ninja_vertex_10_model_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_13_vertices, hidden_base_2p_ninja_vertex_10_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_10 = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_object_10.inc"
    hidden_base_2p_ninja_vertex_object_10_fields_0(&hidden_base_2p_ninja_vertex_10_model, NULL, NULL)
};

Sint16 hidden_base_2p_ninja_vertex_11_model_polygons[128] = {
ASSET_hidden_base_2p_ninja_vertex_11_model_polygons
};

CnkNormalStream14 hidden_base_2p_ninja_vertex_14_vertices = {
ASSET_hidden_base_2p_ninja_vertex_14_vertices
};

NJS_CNK_MODEL hidden_base_2p_ninja_vertex_11_model = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_11_model.inc"
    hidden_base_2p_ninja_vertex_11_model_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_14_vertices, hidden_base_2p_ninja_vertex_11_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_11 = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_object_11.inc"
    hidden_base_2p_ninja_vertex_object_11_fields_0(&hidden_base_2p_ninja_vertex_11_model, NULL, &hidden_base_2p_ninja_vertex_object_10)
};

Sint16 hidden_base_2p_ninja_vertex_12_model_polygons[134] = {
ASSET_hidden_base_2p_ninja_vertex_12_model_polygons
};

CnkNormalStream14 hidden_base_2p_ninja_vertex_15_vertices = {
ASSET_hidden_base_2p_ninja_vertex_15_vertices
};

NJS_CNK_MODEL hidden_base_2p_ninja_vertex_12_model = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_12_model.inc"
    hidden_base_2p_ninja_vertex_12_model_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_15_vertices, hidden_base_2p_ninja_vertex_12_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_12 = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_object_12.inc"
    hidden_base_2p_ninja_vertex_object_12_fields_0(&hidden_base_2p_ninja_vertex_12_model, NULL, &hidden_base_2p_ninja_vertex_object_11)
};

Sint16 hidden_base_2p_ninja_vertex_13_model_polygons[96] = {
ASSET_hidden_base_2p_ninja_vertex_13_model_polygons
};

CnkNormalStream11 hidden_base_2p_ninja_vertex_16_vertices = {
ASSET_hidden_base_2p_ninja_vertex_16_vertices
};

NJS_CNK_MODEL hidden_base_2p_ninja_vertex_13_model = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_13_model.inc"
    hidden_base_2p_ninja_vertex_13_model_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_16_vertices, hidden_base_2p_ninja_vertex_13_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_13 = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_object_13.inc"
    hidden_base_2p_ninja_vertex_object_13_fields_0(&hidden_base_2p_ninja_vertex_13_model, NULL, &hidden_base_2p_ninja_vertex_object_12)
};

Sint16 hidden_base_2p_ninja_vertex_14_model_polygons[132] = {
ASSET_hidden_base_2p_ninja_vertex_14_model_polygons
};

CnkNormalStream16 hidden_base_2p_ninja_vertex_17_vertices = {
ASSET_hidden_base_2p_ninja_vertex_17_vertices
};

NJS_CNK_MODEL hidden_base_2p_ninja_vertex_14_model = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_14_model.inc"
    hidden_base_2p_ninja_vertex_14_model_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_17_vertices, hidden_base_2p_ninja_vertex_14_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_14 = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_object_14.inc"
    hidden_base_2p_ninja_vertex_object_14_fields_0(&hidden_base_2p_ninja_vertex_14_model, NULL, &hidden_base_2p_ninja_vertex_object_13)
};

Sint16 hidden_base_2p_ninja_vertex_15_model_polygons[26] = {
ASSET_hidden_base_2p_ninja_vertex_15_model_polygons
};

CnkNormalStream4 hidden_base_2p_ninja_vertex_18_vertices = {
ASSET_hidden_base_2p_ninja_vertex_18_vertices
};

NJS_CNK_MODEL hidden_base_2p_ninja_vertex_15_model = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_15_model.inc"
    hidden_base_2p_ninja_vertex_15_model_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_18_vertices, hidden_base_2p_ninja_vertex_15_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_15 = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_object_15.inc"
    hidden_base_2p_ninja_vertex_object_15_fields_0(&hidden_base_2p_ninja_vertex_15_model, NULL, &hidden_base_2p_ninja_vertex_object_14)
};

Sint16 hidden_base_2p_ninja_vertex_16_model_polygons[26] = {
ASSET_hidden_base_2p_ninja_vertex_16_model_polygons
};

CnkNormalStream4 hidden_base_2p_ninja_vertex_19_vertices = {
ASSET_hidden_base_2p_ninja_vertex_19_vertices
};

NJS_CNK_MODEL hidden_base_2p_ninja_vertex_16_model = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_16_model.inc"
    hidden_base_2p_ninja_vertex_16_model_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_19_vertices, hidden_base_2p_ninja_vertex_16_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_16 = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_object_16.inc"
    hidden_base_2p_ninja_vertex_object_16_fields_0(&hidden_base_2p_ninja_vertex_16_model, NULL, &hidden_base_2p_ninja_vertex_object_15)
};

Sint16 hidden_base_2p_ninja_vertex_17_model_polygons[344] = {
ASSET_hidden_base_2p_ninja_vertex_17_model_polygons
};

CnkNormalStream39 hidden_base_2p_ninja_vertex_20_vertices = {
ASSET_hidden_base_2p_ninja_vertex_20_vertices
};

NJS_CNK_MODEL hidden_base_2p_ninja_vertex_17_model = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_17_model.inc"
    hidden_base_2p_ninja_vertex_17_model_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_20_vertices, hidden_base_2p_ninja_vertex_17_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_17 = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_object_17.inc"
    hidden_base_2p_ninja_vertex_object_17_fields_0(&hidden_base_2p_ninja_vertex_17_model, NULL, &hidden_base_2p_ninja_vertex_object_16)
};

Sint16 hidden_base_2p_ninja_vertex_18_model_polygons[186] = {
ASSET_hidden_base_2p_ninja_vertex_18_model_polygons
};

CnkNormalStream23 hidden_base_2p_ninja_vertex_21_vertices = {
ASSET_hidden_base_2p_ninja_vertex_21_vertices
};

NJS_CNK_MODEL hidden_base_2p_ninja_vertex_18_model = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_18_model.inc"
    hidden_base_2p_ninja_vertex_18_model_fields_0((Sint32*)&hidden_base_2p_ninja_vertex_21_vertices, hidden_base_2p_ninja_vertex_18_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_ninja_vertex_object_18 = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_object_18.inc"
    hidden_base_2p_ninja_vertex_object_18_fields_0(&hidden_base_2p_ninja_vertex_18_model, &hidden_base_2p_ninja_vertex_object_17, NULL)
};

NJS_MKEY_F hidden_base_2p_ninja_vertex_vector_keys_02[20] = {
ASSET_hidden_base_2p_ninja_vertex_vector_keys_02
};

NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_10[2] = {
ASSET_hidden_base_2p_ninja_vertex_angle_keys_10
};

NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_11[20] = {
ASSET_hidden_base_2p_ninja_vertex_angle_keys_11
};

NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_12[20] = {
ASSET_hidden_base_2p_ninja_vertex_angle_keys_12
};

NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_13[20] = {
ASSET_hidden_base_2p_ninja_vertex_angle_keys_13
};

NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_14[20] = {
ASSET_hidden_base_2p_ninja_vertex_angle_keys_14
};

NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_15[20] = {
ASSET_hidden_base_2p_ninja_vertex_angle_keys_15
};

NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_16[20] = {
ASSET_hidden_base_2p_ninja_vertex_angle_keys_16
};

NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_17[20] = {
ASSET_hidden_base_2p_ninja_vertex_angle_keys_17
};

NJS_MKEY_A hidden_base_2p_ninja_vertex_angle_keys_18[20] = {
ASSET_hidden_base_2p_ninja_vertex_angle_keys_18
};

NJS_MDATA2 hidden_base_2p_ninja_vertex_02_motion_tracks[9] = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_02_motion_tracks.inc"
    { hidden_base_2p_ninja_vertex_02_motion_tracks_fields_0(hidden_base_2p_ninja_vertex_vector_keys_02, hidden_base_2p_ninja_vertex_angle_keys_10) },
    { hidden_base_2p_ninja_vertex_02_motion_tracks_fields_1(NULL, hidden_base_2p_ninja_vertex_angle_keys_11) },
    { hidden_base_2p_ninja_vertex_02_motion_tracks_fields_2(NULL, hidden_base_2p_ninja_vertex_angle_keys_12) },
    { hidden_base_2p_ninja_vertex_02_motion_tracks_fields_3(NULL, hidden_base_2p_ninja_vertex_angle_keys_13) },
    { hidden_base_2p_ninja_vertex_02_motion_tracks_fields_4(NULL, hidden_base_2p_ninja_vertex_angle_keys_14) },
    { hidden_base_2p_ninja_vertex_02_motion_tracks_fields_5(NULL, hidden_base_2p_ninja_vertex_angle_keys_15) },
    { hidden_base_2p_ninja_vertex_02_motion_tracks_fields_6(NULL, hidden_base_2p_ninja_vertex_angle_keys_16) },
    { hidden_base_2p_ninja_vertex_02_motion_tracks_fields_7(NULL, hidden_base_2p_ninja_vertex_angle_keys_17) },
    { hidden_base_2p_ninja_vertex_02_motion_tracks_fields_8(NULL, hidden_base_2p_ninja_vertex_angle_keys_18) },
};

NJS_MOTION hidden_base_2p_ninja_vertex_motion_02 = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_motion_02.inc"
    hidden_base_2p_ninja_vertex_motion_02_fields_0(hidden_base_2p_ninja_vertex_02_motion_tracks)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"





extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST hidden_base_2p_ninja_vertex_texture_list_01;
extern NJS_TEXLIST hidden_base_2p_ninja_vertex_texture_list_02;
extern NJS_TEXLIST hidden_base_2p_ninja_vertex_texture_list_03;
extern NJS_TEXLIST hidden_base_2p_ninja_vertex_texture_list_04;
extern NJS_TEXLIST hidden_base_2p_ninja_vertex_texture_list_05;

NJS_TEXLIST *hidden_base_2p_ninja_vertex_texture_list_table[7] = {
#include "assets/stg48D/hidden_base_2p_ninja_vertex_texture_list_table.inc"
    hidden_base_2p_ninja_vertex_texture_list_table_fields_0(&hidden_base_2p_ninja_vertex_texture_list_01, &hidden_base_2p_ninja_vertex_texture_list_02, &hidden_base_2p_ninja_vertex_texture_list_03, &hidden_base_2p_ninja_vertex_texture_list_04, &hidden_base_2p_ninja_vertex_texture_list_05, &RingGroupTextures),
};

CCL_INFO hidden_base_2p_ninja_vertex_collision_shapes[2] = {
ASSET_hidden_base_2p_ninja_vertex_collision_shapes
};

u32 hidden_base_2p_goal_ring_idle_rotation_step =
ASSET_lbl_48_data_10FB28
;

u32 hidden_base_2p_goal_ring_active_rotation_step =
ASSET_lbl_48_data_10FB2C
;

f32 hidden_base_2p_goal_ring_trail_scale =
ASSET_lbl_48_data_10FB30
;

f32 hidden_base_2p_goal_ring_particle_speed =
ASSET_lbl_48_data_10FB34
;

f32 hidden_base_2p_goal_ring_particle_rise =
ASSET_lbl_48_data_10FB38
;

u32 hidden_base_2p_goal_ring_pulse_on_frames =
ASSET_lbl_48_data_10FB3C
;

u32 hidden_base_2p_goal_ring_pulse_period =
ASSET_lbl_48_data_10FB40
;

f32 hidden_base_2p_goal_ring_rise_step =
ASSET_lbl_48_data_10FB44
;

f32 hidden_base_2p_goal_ring_idle_animation_step =
ASSET_lbl_48_data_10FB48
;

f32 hidden_base_2p_goal_ring_active_animation_step =
ASSET_lbl_48_data_10FB4C
;

NJS_VECTOR hidden_base_2p_ninja_vertex_vectors_01 = {
ASSET_hidden_base_2p_ninja_vertex_vectors_01
};

NJS_VECTOR hidden_base_2p_ninja_vertex_vectors_02 = {
ASSET_hidden_base_2p_ninja_vertex_vectors_02
};

NJS_VECTOR hidden_base_2p_ninja_vertex_vectors_03 = {
ASSET_hidden_base_2p_ninja_vertex_vectors_03
};

NJS_VECTOR hidden_base_2p_ninja_vertex_vectors_04 = {
ASSET_hidden_base_2p_ninja_vertex_vectors_04
};

NJS_VECTOR hidden_base_2p_ninja_vertex_vectors_05 = {
ASSET_hidden_base_2p_ninja_vertex_vectors_05
};

u32 hidden_base_2p_goal_ring_callback_angle =
ASSET_lbl_48_data_10FB8C
;

NJS_VECTOR hidden_base_2p_ninja_vertex_vectors_06 = {
ASSET_hidden_base_2p_ninja_vertex_vectors_06
};

NJS_VECTOR hidden_base_2p_ninja_vertex_vectors_07 = {
ASSET_hidden_base_2p_ninja_vertex_vectors_07
};
