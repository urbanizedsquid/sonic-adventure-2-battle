#include "src/STAGE/shared/assets/scene/fixture_models/sikake_09_chunk_models.inc"

#include "assets/stg32D/sikake_09_chunk_models_collision.inc"

#include "common/emerald_types.h"

extern NJS_TEXLIST shared_sikake_09_chunk_models_texture_lists_1;
extern NJS_TEXLIST shared_sikake_09_chunk_models_texture_lists_2;
extern NJS_TEXLIST shared_sikake_09_chunk_models_texture_lists_3;
extern NJS_CNK_MODEL emerald_paths_chunk_model;

extern void CollectiblePreviewDisp(task *);
extern void CollectibleInitializeCollision(task *);
extern void EmeraldPlacementDestructor(task *);
extern void CollectibleExecute(task *);
extern void EmeraldPlacementDispSort(task *);
extern void EmeraldRandomPlacementDebugDisp(task *);
extern void CollectiblePackedInit(task *);
extern void EmeraldRandomPlacementDestroy(task *);
extern void CollectiblePackedExec(task *);
extern void EmeraldRandomPlacementDisp(task *);
extern void CollectiblePathDebugDisplay(task *);
extern void EmeraldPathDestroy(task *);
extern void CollectiblePathInitialize(task *);
extern void CollectiblePathDestroy(task *);
extern void CollectiblePathExecute(task *);
extern void EmeraldPathDispSort(task *);
extern void EmeraldPickupInitialize(task *);
extern void EmeraldPickupCollect(task *);
extern void EmeraldPickupDraw(task *);
extern void EmeraldPickupDestroy(task *);
extern void EmeraldPickupDrawVariant(task *);

EmeraldRenderStyle EmeraldStyle = { 1, { &emerald_paths_chunk_model, &emerald_paths_chunk_model, &emerald_paths_chunk_model }, { 0, 0, 0 }, { &shared_sikake_09_chunk_models_texture_lists_1, &shared_sikake_09_chunk_models_texture_lists_2, &shared_sikake_09_chunk_models_texture_lists_3 }, 768, 0.0f, 0 };

char stg32_b_normal_name[9] __attribute__((aligned(4))) = "B NORMAL";
char stg32_c_normal_name[9] __attribute__((aligned(4))) = "C NORMAL";
char stg32_b_hidden_name[9] __attribute__((aligned(4))) = "B HIDDEN";
char stg32_c_hidden_name[9] __attribute__((aligned(4))) = "C HIDDEN";
char stg32_a_undergnd_name[11] __attribute__((aligned(4))) = "A UNDERGND";
char stg32_b_undergnd_name[11] __attribute__((aligned(4))) = "B UNDERGND";
char stg32_a_2_p_undgnd_name[12] __attribute__((aligned(4))) = "A 2P UNDGND";
char stg32_a_pathmove_name[11] __attribute__((aligned(4))) = "A PATHMOVE";
char stg32_a_1_p_te_ch_name[10] __attribute__((aligned(4))) = "A 1P TeCH";
char MeteorHerdEmeraldRuntimeTablesCharacters_10[8] __attribute__((aligned(4))) = "? FINAL";
char MeteorHerdEmeraldRuntimeTablesCharacters_11[10] __attribute__((aligned(4))) = "? INENEMY";

EmeraldBehaviorDefinition emerald_paths_resource_descriptor[11] = {
    { 0, stg32_b_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, 0, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 0 },
    { 1, stg32_c_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, 0, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 2 },
    { 2, stg32_b_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, 0, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 0 },
    { 3, stg32_c_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, 0, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 2 },
    { 4, stg32_a_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, 0, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 1 },
    { 5, stg32_b_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, 0, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 0 },
    { 6, stg32_a_2_p_undgnd_name, CollectiblePackedInit, EmeraldRandomPlacementDebugDisp, 0, CollectiblePackedExec, EmeraldRandomPlacementDisp, EmeraldRandomPlacementDestroy, 1 },
    { 7, stg32_a_pathmove_name, CollectiblePathInitialize, CollectiblePathDebugDisplay, EmeraldPathDestroy, CollectiblePathExecute, EmeraldPathDispSort, CollectiblePathDestroy, 1 },
    { 8, stg32_a_1_p_te_ch_name, CollectibleInitializeCollision, CollectiblePreviewDisp, 0, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 1 },
    { 9, MeteorHerdEmeraldRuntimeTablesCharacters_10, CollectibleInitializeCollision, CollectiblePreviewDisp, 0, CollectibleExecute, EmeraldPickupDrawVariant, EmeraldPlacementDestructor, 1 },
    { 10, MeteorHerdEmeraldRuntimeTablesCharacters_11, EmeraldPickupInitialize, CollectiblePreviewDisp, 0, EmeraldPickupCollect, EmeraldPickupDraw, EmeraldPickupDestroy, 1 },
};

extern NJS_CNK_MODEL shared_sikake_09_chunk_models_chunk_models_1;
extern NJS_CNK_MODEL shared_sikake_09_chunk_models_chunk_models_2;
extern NJS_CNK_MODEL shared_sikake_09_chunk_models_chunk_models_3;

u32 emerald_paths_unsigned_word =
ASSET_emerald_paths_unsigned_word
;
s32 emerald_paths_signed_word_02 =
ASSET_emerald_paths_signed_word_02
;
NJS_CNK_MODEL *emerald_paths_chunk_model_pointers[3] = { &shared_sikake_09_chunk_models_chunk_models_1, &shared_sikake_09_chunk_models_chunk_models_2, &shared_sikake_09_chunk_models_chunk_models_3 };

char emerald_paths_object_emerald_name[] __attribute__((aligned(4))) = "ObjectEmerald";
char emerald_paths_emerald_get_sign_name[] __attribute__((aligned(4))) = "EmeraldGetSign";
f32 emerald_paths_float_01 =
ASSET_emerald_paths_float_01
;
f32 emerald_paths_float_02 =
ASSET_emerald_paths_float_02
;

CCL_INFO EmeraldPickupCollision[1] = {
ASSET_EmeraldPickupCollision
};

NJS_POINT3 emerald_paths_points = {
ASSET_emerald_paths_points
};

char emerald_paths_characters_01[] __attribute__((aligned(4))) = "<- ANGLE Y";
char emerald_paths_characters_02[] __attribute__((aligned(4))) = "<- ANGLE Z";
char emerald_paths_characters_03[] __attribute__((aligned(4))) = "<- SCLX";
char emerald_paths_characters_04[] __attribute__((aligned(4))) = "<- SCLZ";

#include "assets/stg32D/sikake_09_collision.inc"



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO emerald_paths_collision_shapes[1] = {
ASSET_emerald_paths_collision_shapes
};

char emerald_paths_characters_05[15] __attribute__((aligned(4))) = "<- PATHID[   ]";
char emerald_paths_characters_06[16] __attribute__((aligned(4))) = "<- MOVE SPD(+1)";
char emerald_paths_cen_5_3f_5_3f_5_3f_name[24] __attribute__((aligned(4))) = "CEN:(%5.3f,%5.3f,%5.3f)";

#include "assets/stg32D/render_objects.inc"
#include "assets/stg54D/render_objects_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[137];
    Uint32 end;
} CnkNormalStream137;
size_assert(CnkNormalStream137, 3300);
extern char meteor_herd_render_objects_sikake_14_32_name[13];
extern char meteor_herd_render_objects_sikake_05_64_name[13];
extern NJS_TEXNAME meteor_herd_render_objects_texture_names_01[2];
extern NJS_TEXLIST GoalRingRoundTextures;
extern Sint16 meteor_herd_render_objects_short_values[360];
extern CnkNormalStream137 meteor_herd_render_objects_vertices;
extern NJS_CNK_MODEL GoalRingRoundModel;
extern char meteor_herd_render_objects_sikake_10_128_name[14];
extern NJS_TEXNAME meteor_herd_render_objects_texture_names_02[1];

char meteor_herd_render_objects_sikake_14_32_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char meteor_herd_render_objects_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

NJS_TEXNAME meteor_herd_render_objects_texture_names_01[2] = {
#include "assets/stg32D/meteor_herd_render_objects_texture_names_01.inc"
    { meteor_herd_render_objects_texture_names_01_fields_0(meteor_herd_render_objects_sikake_14_32_name) },
    { meteor_herd_render_objects_texture_names_01_fields_1(meteor_herd_render_objects_sikake_05_64_name) },
};

NJS_TEXLIST GoalRingRoundTextures = {
#include "assets/stg32D/GoalRingRoundTextures.inc"
    GoalRingRoundTextures_fields_0(meteor_herd_render_objects_texture_names_01)
};

Sint16 meteor_herd_render_objects_short_values[360] = {
ASSET_meteor_herd_render_objects_short_values
};

CnkNormalStream137 meteor_herd_render_objects_vertices = {
ASSET_meteor_herd_render_objects_vertices
};

NJS_CNK_MODEL GoalRingRoundModel = {
#include "assets/stg32D/GoalRingRoundModel.inc"
    GoalRingRoundModel_fields_0((Sint32*)&meteor_herd_render_objects_vertices, meteor_herd_render_objects_short_values)
};

char meteor_herd_render_objects_sikake_10_128_name[14] __attribute__((aligned(4))) = "sikake_10_128";

NJS_TEXNAME meteor_herd_render_objects_texture_names_02[1] = {
#include "assets/stg32D/meteor_herd_render_objects_texture_names_02.inc"
    { meteor_herd_render_objects_texture_names_02_fields_0(meteor_herd_render_objects_sikake_10_128_name) },
};

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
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
#include "OBJECT/chunk_normal_stream39.h"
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
extern NJS_TEXLIST meteor_herd_render_objects_texture_list_01;
extern Sint16 meteor_herd_render_objects_polygons_01[39];
extern CnkNormalStream8 meteor_herd_render_objects_vertices_01;
extern NJS_CNK_MODEL meteor_herd_render_objects_model_01;
extern NJS_TEXNAME meteor_herd_render_objects_texture_descriptors_01[1];
extern NJS_TEXLIST meteor_herd_render_objects_texture_list_02;
extern Sint16 meteor_herd_render_objects_polygons_02[39];
extern CnkNormalStream8 meteor_herd_render_objects_vertices_02;
extern NJS_CNK_MODEL meteor_herd_render_objects_model_02;
extern char meteor_herd_render_objects_sikake_43_32_texture_name[13];
extern char meteor_herd_render_objects_sikake_44_32_texture_name[13];
extern char meteor_herd_render_objects_sikake_45_64_texture_name[13];
extern char meteor_herd_render_objects_sikake_49_64_texture_name[13];
extern NJS_TEXNAME meteor_herd_render_objects_texture_descriptors_02[4];
extern NJS_TEXLIST meteor_herd_render_objects_texture_list_03;
extern Sint16 meteor_herd_render_objects_polygons_03[131];
extern CnkNormalStream16 meteor_herd_render_objects_vertices_03;
extern NJS_CNK_MODEL meteor_herd_render_objects_01_model;
extern NJS_CNK_OBJECT meteor_herd_render_objects_object_01;
extern Sint16 meteor_herd_render_objects_polygons_04[127];
extern CnkNormalStream14 meteor_herd_render_objects_vertices_04;
extern NJS_CNK_MODEL meteor_herd_render_objects_02_model;
extern NJS_CNK_OBJECT meteor_herd_render_objects_object_02;
extern Sint16 meteor_herd_render_objects_polygons_05[133];
extern CnkNormalStream14 meteor_herd_render_objects_vertices_05;
extern NJS_CNK_MODEL meteor_herd_render_objects_03_model;
extern NJS_CNK_OBJECT meteor_herd_render_objects_object_03;
extern Sint16 meteor_herd_render_objects_polygons_06[95];
extern CnkNormalStream11 meteor_herd_render_objects_vertices_06;
extern NJS_CNK_MODEL meteor_herd_render_objects_04_model;
extern NJS_CNK_OBJECT meteor_herd_render_objects_object_04;
extern Sint16 meteor_herd_render_objects_polygons_07[131];
extern CnkNormalStream16 meteor_herd_render_objects_vertices_07;
extern NJS_CNK_MODEL meteor_herd_render_objects_05_model;
extern NJS_CNK_OBJECT meteor_herd_render_objects_object_05;
extern Sint16 meteor_herd_render_objects_polygons_08[25];
extern CnkNormalStream4 meteor_herd_render_objects_vertices_08;
extern NJS_CNK_MODEL meteor_herd_render_objects_06_model;
extern NJS_CNK_OBJECT meteor_herd_render_objects_object_06;
extern Sint16 meteor_herd_render_objects_polygons_09[25];
extern CnkNormalStream4 meteor_herd_render_objects_vertices_09;
extern NJS_CNK_MODEL meteor_herd_render_objects_07_model;
extern NJS_CNK_OBJECT meteor_herd_render_objects_object_07;
extern Sint16 meteor_herd_render_objects_polygons_10[343];
extern CnkNormalStream39 meteor_herd_render_objects_vertices_10;
extern NJS_CNK_MODEL meteor_herd_render_objects_08_model;
extern NJS_CNK_OBJECT meteor_herd_render_objects_object_08;
extern Sint16 meteor_herd_render_objects_polygons_11[185];
extern CnkNormalStream23 meteor_herd_render_objects_vertices_11;
extern NJS_CNK_MODEL meteor_herd_render_objects_09_model;
extern NJS_CNK_OBJECT meteor_herd_render_objects_object_09;
extern NJS_MKEY_F meteor_herd_render_objects_vector_keys_01[2];
extern NJS_MKEY_A meteor_herd_render_objects_angle_keys_01[2];
extern NJS_MKEY_A meteor_herd_render_objects_angle_keys_02[10];
extern NJS_MKEY_A meteor_herd_render_objects_angle_keys_03[10];
extern NJS_MKEY_A meteor_herd_render_objects_angle_keys_04[10];
extern NJS_MKEY_A meteor_herd_render_objects_angle_keys_05[10];
extern NJS_MKEY_A meteor_herd_render_objects_angle_keys_06[10];
extern NJS_MKEY_A meteor_herd_render_objects_angle_keys_07[2];
extern NJS_MKEY_A meteor_herd_render_objects_angle_keys_08[2];
extern NJS_MKEY_A meteor_herd_render_objects_angle_keys_09[10];
extern NJS_MDATA2 meteor_herd_render_objects_01_motion_tracks[9];
extern NJS_MOTION meteor_herd_render_objects_motion_01;
extern char meteor_herd_render_objects_sikake_48_64_texture_name[13];
extern NJS_TEXNAME meteor_herd_render_objects_texture_descriptors_03[4];
extern NJS_TEXLIST meteor_herd_render_objects_texture_list_04;
extern Sint16 meteor_herd_render_objects_polygons_12[131];
extern CnkNormalStream16 meteor_herd_render_objects_vertices_12;
extern NJS_CNK_MODEL meteor_herd_render_objects_10_model;
extern NJS_CNK_OBJECT meteor_herd_render_objects_object_10;
extern Sint16 meteor_herd_render_objects_polygons_13[127];
extern CnkNormalStream14 meteor_herd_render_objects_vertices_13;
extern NJS_CNK_MODEL meteor_herd_render_objects_11_model;
extern NJS_CNK_OBJECT meteor_herd_render_objects_object_11;
extern Sint16 meteor_herd_render_objects_polygons_14[133];
extern CnkNormalStream14 meteor_herd_render_objects_vertices_14;
extern NJS_CNK_MODEL meteor_herd_render_objects_12_model;
extern NJS_CNK_OBJECT meteor_herd_render_objects_object_12;
extern Sint16 meteor_herd_render_objects_polygons_15[95];
extern CnkNormalStream11 meteor_herd_render_objects_vertices_15;
extern NJS_CNK_MODEL meteor_herd_render_objects_13_model;
extern NJS_CNK_OBJECT meteor_herd_render_objects_object_13;
extern Sint16 meteor_herd_render_objects_polygons_16[131];
extern CnkNormalStream16 meteor_herd_render_objects_vertices_16;
extern NJS_CNK_MODEL meteor_herd_render_objects_14_model;
extern NJS_CNK_OBJECT meteor_herd_render_objects_object_14;
extern Sint16 meteor_herd_render_objects_polygons_17[25];
extern CnkNormalStream4 meteor_herd_render_objects_vertices_17;
extern NJS_CNK_MODEL meteor_herd_render_objects_15_model;
extern NJS_CNK_OBJECT meteor_herd_render_objects_object_15;
extern Sint16 meteor_herd_render_objects_polygons_18[25];
extern CnkNormalStream4 meteor_herd_render_objects_vertices_18;
extern NJS_CNK_MODEL meteor_herd_render_objects_16_model;
extern NJS_CNK_OBJECT meteor_herd_render_objects_object_16;
extern Sint16 meteor_herd_render_objects_polygons_19[343];
extern CnkNormalStream39 meteor_herd_render_objects_vertices_19;
extern NJS_CNK_MODEL meteor_herd_render_objects_17_model;
extern NJS_CNK_OBJECT meteor_herd_render_objects_object_17;
extern Sint16 meteor_herd_render_objects_polygons_20[185];
extern CnkNormalStream23 meteor_herd_render_objects_vertices_20;
extern NJS_CNK_MODEL meteor_herd_render_objects_18_model;
extern NJS_CNK_OBJECT meteor_herd_render_objects_object_18;
extern NJS_MKEY_F meteor_herd_render_objects_vector_keys_02[20];
extern NJS_MKEY_A meteor_herd_render_objects_angle_keys_10[2];
extern NJS_MKEY_A meteor_herd_render_objects_angle_keys_11[20];
extern NJS_MKEY_A meteor_herd_render_objects_angle_keys_12[20];
extern NJS_MKEY_A meteor_herd_render_objects_angle_keys_13[20];
extern NJS_MKEY_A meteor_herd_render_objects_angle_keys_14[20];
extern NJS_MKEY_A meteor_herd_render_objects_angle_keys_15[20];
extern NJS_MKEY_A meteor_herd_render_objects_angle_keys_16[20];
extern NJS_MKEY_A meteor_herd_render_objects_angle_keys_17[20];
extern NJS_MKEY_A meteor_herd_render_objects_angle_keys_18[20];
extern NJS_MDATA2 meteor_herd_render_objects_02_motion_tracks[9];
extern NJS_MOTION meteor_herd_render_objects_motion_02;

NJS_TEXLIST meteor_herd_render_objects_texture_list_01 = {
#include "assets/stg32D/meteor_herd_render_objects_texture_list_01.inc"
    meteor_herd_render_objects_texture_list_01_fields_0(meteor_herd_render_objects_texture_names_02)
};

Sint16 meteor_herd_render_objects_polygons_01[39] = {
ASSET_meteor_herd_render_objects_polygons_01
};

CnkNormalStream8 meteor_herd_render_objects_vertices_01 = {
ASSET_meteor_herd_render_objects_vertices_01
};

NJS_CNK_MODEL meteor_herd_render_objects_model_01 = {
#include "assets/stg32D/meteor_herd_render_objects_model_01.inc"
    meteor_herd_render_objects_model_01_fields_0((Sint32*)&meteor_herd_render_objects_vertices_01, meteor_herd_render_objects_polygons_01)
};

NJS_TEXNAME meteor_herd_render_objects_texture_descriptors_01[1] = {
#include "assets/stg32D/meteor_herd_render_objects_texture_descriptors_01.inc"
    { meteor_herd_render_objects_texture_descriptors_01_fields_0(meteor_herd_render_objects_sikake_10_128_name) },
};

NJS_TEXLIST meteor_herd_render_objects_texture_list_02 = {
#include "assets/stg32D/meteor_herd_render_objects_texture_list_02.inc"
    meteor_herd_render_objects_texture_list_02_fields_0(meteor_herd_render_objects_texture_descriptors_01)
};

Sint16 meteor_herd_render_objects_polygons_02[39] = {
ASSET_meteor_herd_render_objects_polygons_02
};

CnkNormalStream8 meteor_herd_render_objects_vertices_02 = {
ASSET_meteor_herd_render_objects_vertices_02
};

NJS_CNK_MODEL meteor_herd_render_objects_model_02 = {
#include "assets/stg32D/meteor_herd_render_objects_model_02.inc"
    meteor_herd_render_objects_model_02_fields_0((Sint32*)&meteor_herd_render_objects_vertices_02, meteor_herd_render_objects_polygons_02)
};

char meteor_herd_render_objects_sikake_43_32_texture_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char meteor_herd_render_objects_sikake_44_32_texture_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char meteor_herd_render_objects_sikake_45_64_texture_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char meteor_herd_render_objects_sikake_49_64_texture_name[13] __attribute__((aligned(4))) = "sikake_49_64";

NJS_TEXNAME meteor_herd_render_objects_texture_descriptors_02[4] = {
#include "assets/stg32D/meteor_herd_render_objects_texture_descriptors_02.inc"
    { meteor_herd_render_objects_texture_descriptors_02_fields_0(meteor_herd_render_objects_sikake_43_32_texture_name) },
    { meteor_herd_render_objects_texture_descriptors_02_fields_1(meteor_herd_render_objects_sikake_44_32_texture_name) },
    { meteor_herd_render_objects_texture_descriptors_02_fields_2(meteor_herd_render_objects_sikake_45_64_texture_name) },
    { meteor_herd_render_objects_texture_descriptors_02_fields_3(meteor_herd_render_objects_sikake_49_64_texture_name) },
};

NJS_TEXLIST meteor_herd_render_objects_texture_list_03 = {
#include "assets/stg32D/meteor_herd_render_objects_texture_list_03.inc"
    meteor_herd_render_objects_texture_list_03_fields_0(meteor_herd_render_objects_texture_descriptors_02)
};

Sint16 meteor_herd_render_objects_polygons_03[131] = {
ASSET_meteor_herd_render_objects_polygons_03
};

CnkNormalStream16 meteor_herd_render_objects_vertices_03 = {
ASSET_meteor_herd_render_objects_vertices_03
};

NJS_CNK_MODEL meteor_herd_render_objects_01_model = {
#include "assets/stg32D/meteor_herd_render_objects_01_model.inc"
    meteor_herd_render_objects_01_model_fields_0((Sint32*)&meteor_herd_render_objects_vertices_03, meteor_herd_render_objects_polygons_03)
};

NJS_CNK_OBJECT meteor_herd_render_objects_object_01 = {
#include "assets/stg32D/meteor_herd_render_objects_object_01.inc"
    meteor_herd_render_objects_object_01_fields_0(&meteor_herd_render_objects_01_model, NULL, NULL)
};

Sint16 meteor_herd_render_objects_polygons_04[127] = {
ASSET_meteor_herd_render_objects_polygons_04
};

CnkNormalStream14 meteor_herd_render_objects_vertices_04 = {
ASSET_meteor_herd_render_objects_vertices_04
};

NJS_CNK_MODEL meteor_herd_render_objects_02_model = {
#include "assets/stg32D/meteor_herd_render_objects_02_model.inc"
    meteor_herd_render_objects_02_model_fields_0((Sint32*)&meteor_herd_render_objects_vertices_04, meteor_herd_render_objects_polygons_04)
};

NJS_CNK_OBJECT meteor_herd_render_objects_object_02 = {
#include "assets/stg32D/meteor_herd_render_objects_object_02.inc"
    meteor_herd_render_objects_object_02_fields_0(&meteor_herd_render_objects_02_model, NULL, &meteor_herd_render_objects_object_01)
};

Sint16 meteor_herd_render_objects_polygons_05[133] = {
ASSET_meteor_herd_render_objects_polygons_05
};

CnkNormalStream14 meteor_herd_render_objects_vertices_05 = {
ASSET_meteor_herd_render_objects_vertices_05
};

NJS_CNK_MODEL meteor_herd_render_objects_03_model = {
#include "assets/stg32D/meteor_herd_render_objects_03_model.inc"
    meteor_herd_render_objects_03_model_fields_0((Sint32*)&meteor_herd_render_objects_vertices_05, meteor_herd_render_objects_polygons_05)
};

NJS_CNK_OBJECT meteor_herd_render_objects_object_03 = {
#include "assets/stg32D/meteor_herd_render_objects_object_03.inc"
    meteor_herd_render_objects_object_03_fields_0(&meteor_herd_render_objects_03_model, NULL, &meteor_herd_render_objects_object_02)
};

Sint16 meteor_herd_render_objects_polygons_06[95] = {
ASSET_meteor_herd_render_objects_polygons_06
};

CnkNormalStream11 meteor_herd_render_objects_vertices_06 = {
ASSET_meteor_herd_render_objects_vertices_06
};

NJS_CNK_MODEL meteor_herd_render_objects_04_model = {
#include "assets/stg32D/meteor_herd_render_objects_04_model.inc"
    meteor_herd_render_objects_04_model_fields_0((Sint32*)&meteor_herd_render_objects_vertices_06, meteor_herd_render_objects_polygons_06)
};

NJS_CNK_OBJECT meteor_herd_render_objects_object_04 = {
#include "assets/stg32D/meteor_herd_render_objects_object_04.inc"
    meteor_herd_render_objects_object_04_fields_0(&meteor_herd_render_objects_04_model, NULL, &meteor_herd_render_objects_object_03)
};

Sint16 meteor_herd_render_objects_polygons_07[131] = {
ASSET_meteor_herd_render_objects_polygons_07
};

CnkNormalStream16 meteor_herd_render_objects_vertices_07 = {
ASSET_meteor_herd_render_objects_vertices_07
};

NJS_CNK_MODEL meteor_herd_render_objects_05_model = {
#include "assets/stg32D/meteor_herd_render_objects_05_model.inc"
    meteor_herd_render_objects_05_model_fields_0((Sint32*)&meteor_herd_render_objects_vertices_07, meteor_herd_render_objects_polygons_07)
};

NJS_CNK_OBJECT meteor_herd_render_objects_object_05 = {
#include "assets/stg32D/meteor_herd_render_objects_object_05.inc"
    meteor_herd_render_objects_object_05_fields_0(&meteor_herd_render_objects_05_model, NULL, &meteor_herd_render_objects_object_04)
};

Sint16 meteor_herd_render_objects_polygons_08[25] = {
ASSET_meteor_herd_render_objects_polygons_08
};

CnkNormalStream4 meteor_herd_render_objects_vertices_08 = {
ASSET_meteor_herd_render_objects_vertices_08
};

NJS_CNK_MODEL meteor_herd_render_objects_06_model = {
#include "assets/stg32D/meteor_herd_render_objects_06_model.inc"
    meteor_herd_render_objects_06_model_fields_0((Sint32*)&meteor_herd_render_objects_vertices_08, meteor_herd_render_objects_polygons_08)
};

NJS_CNK_OBJECT meteor_herd_render_objects_object_06 = {
#include "assets/stg32D/meteor_herd_render_objects_object_06.inc"
    meteor_herd_render_objects_object_06_fields_0(&meteor_herd_render_objects_06_model, NULL, &meteor_herd_render_objects_object_05)
};

Sint16 meteor_herd_render_objects_polygons_09[25] = {
ASSET_meteor_herd_render_objects_polygons_09
};

CnkNormalStream4 meteor_herd_render_objects_vertices_09 = {
ASSET_meteor_herd_render_objects_vertices_09
};

NJS_CNK_MODEL meteor_herd_render_objects_07_model = {
#include "assets/stg32D/meteor_herd_render_objects_07_model.inc"
    meteor_herd_render_objects_07_model_fields_0((Sint32*)&meteor_herd_render_objects_vertices_09, meteor_herd_render_objects_polygons_09)
};

NJS_CNK_OBJECT meteor_herd_render_objects_object_07 = {
#include "assets/stg32D/meteor_herd_render_objects_object_07.inc"
    meteor_herd_render_objects_object_07_fields_0(&meteor_herd_render_objects_07_model, NULL, &meteor_herd_render_objects_object_06)
};

Sint16 meteor_herd_render_objects_polygons_10[343] = {
ASSET_meteor_herd_render_objects_polygons_10
};

CnkNormalStream39 meteor_herd_render_objects_vertices_10 = {
ASSET_meteor_herd_render_objects_vertices_10
};

NJS_CNK_MODEL meteor_herd_render_objects_08_model = {
#include "assets/stg32D/meteor_herd_render_objects_08_model.inc"
    meteor_herd_render_objects_08_model_fields_0((Sint32*)&meteor_herd_render_objects_vertices_10, meteor_herd_render_objects_polygons_10)
};

NJS_CNK_OBJECT meteor_herd_render_objects_object_08 = {
#include "assets/stg32D/meteor_herd_render_objects_object_08.inc"
    meteor_herd_render_objects_object_08_fields_0(&meteor_herd_render_objects_08_model, NULL, &meteor_herd_render_objects_object_07)
};

Sint16 meteor_herd_render_objects_polygons_11[185] = {
ASSET_meteor_herd_render_objects_polygons_11
};

CnkNormalStream23 meteor_herd_render_objects_vertices_11 = {
ASSET_meteor_herd_render_objects_vertices_11
};

NJS_CNK_MODEL meteor_herd_render_objects_09_model = {
#include "assets/stg32D/meteor_herd_render_objects_09_model.inc"
    meteor_herd_render_objects_09_model_fields_0((Sint32*)&meteor_herd_render_objects_vertices_11, meteor_herd_render_objects_polygons_11)
};

NJS_CNK_OBJECT meteor_herd_render_objects_object_09 = {
#include "assets/stg32D/meteor_herd_render_objects_object_09.inc"
    meteor_herd_render_objects_object_09_fields_0(&meteor_herd_render_objects_09_model, &meteor_herd_render_objects_object_08, NULL)
};

NJS_MKEY_F meteor_herd_render_objects_vector_keys_01[2] = {
ASSET_meteor_herd_render_objects_vector_keys_01
};

NJS_MKEY_A meteor_herd_render_objects_angle_keys_01[2] = {
ASSET_meteor_herd_render_objects_angle_keys_01
};

NJS_MKEY_A meteor_herd_render_objects_angle_keys_02[10] = {
ASSET_meteor_herd_render_objects_angle_keys_02
};

NJS_MKEY_A meteor_herd_render_objects_angle_keys_03[10] = {
ASSET_meteor_herd_render_objects_angle_keys_03
};

NJS_MKEY_A meteor_herd_render_objects_angle_keys_04[10] = {
ASSET_meteor_herd_render_objects_angle_keys_04
};

NJS_MKEY_A meteor_herd_render_objects_angle_keys_05[10] = {
ASSET_meteor_herd_render_objects_angle_keys_05
};

NJS_MKEY_A meteor_herd_render_objects_angle_keys_06[10] = {
ASSET_meteor_herd_render_objects_angle_keys_06
};

NJS_MKEY_A meteor_herd_render_objects_angle_keys_07[2] = {
ASSET_meteor_herd_render_objects_angle_keys_07
};

NJS_MKEY_A meteor_herd_render_objects_angle_keys_08[2] = {
ASSET_meteor_herd_render_objects_angle_keys_08
};

NJS_MKEY_A meteor_herd_render_objects_angle_keys_09[10] = {
ASSET_meteor_herd_render_objects_angle_keys_09
};

NJS_MDATA2 meteor_herd_render_objects_01_motion_tracks[9] = {
#include "assets/stg32D/meteor_herd_render_objects_01_motion_tracks.inc"
    { meteor_herd_render_objects_01_motion_tracks_fields_0(meteor_herd_render_objects_vector_keys_01, meteor_herd_render_objects_angle_keys_01) },
    { meteor_herd_render_objects_01_motion_tracks_fields_1(NULL, meteor_herd_render_objects_angle_keys_02) },
    { meteor_herd_render_objects_01_motion_tracks_fields_2(NULL, meteor_herd_render_objects_angle_keys_03) },
    { meteor_herd_render_objects_01_motion_tracks_fields_3(NULL, meteor_herd_render_objects_angle_keys_04) },
    { meteor_herd_render_objects_01_motion_tracks_fields_4(NULL, meteor_herd_render_objects_angle_keys_05) },
    { meteor_herd_render_objects_01_motion_tracks_fields_5(NULL, meteor_herd_render_objects_angle_keys_06) },
    { meteor_herd_render_objects_01_motion_tracks_fields_6(NULL, meteor_herd_render_objects_angle_keys_07) },
    { meteor_herd_render_objects_01_motion_tracks_fields_7(NULL, meteor_herd_render_objects_angle_keys_08) },
    { meteor_herd_render_objects_01_motion_tracks_fields_8(NULL, meteor_herd_render_objects_angle_keys_09) },
};

NJS_MOTION meteor_herd_render_objects_motion_01 = {
#include "assets/stg32D/meteor_herd_render_objects_motion_01.inc"
    meteor_herd_render_objects_motion_01_fields_0(meteor_herd_render_objects_01_motion_tracks)
};

char meteor_herd_render_objects_sikake_48_64_texture_name[13] __attribute__((aligned(4))) = "sikake_48_64";

NJS_TEXNAME meteor_herd_render_objects_texture_descriptors_03[4] = {
#include "assets/stg32D/meteor_herd_render_objects_texture_descriptors_03.inc"
    { meteor_herd_render_objects_texture_descriptors_03_fields_0(meteor_herd_render_objects_sikake_43_32_texture_name) },
    { meteor_herd_render_objects_texture_descriptors_03_fields_1(meteor_herd_render_objects_sikake_44_32_texture_name) },
    { meteor_herd_render_objects_texture_descriptors_03_fields_2(meteor_herd_render_objects_sikake_45_64_texture_name) },
    { meteor_herd_render_objects_texture_descriptors_03_fields_3(meteor_herd_render_objects_sikake_48_64_texture_name) },
};

NJS_TEXLIST meteor_herd_render_objects_texture_list_04 = {
#include "assets/stg32D/meteor_herd_render_objects_texture_list_04.inc"
    meteor_herd_render_objects_texture_list_04_fields_0(meteor_herd_render_objects_texture_descriptors_03)
};

Sint16 meteor_herd_render_objects_polygons_12[131] = {
ASSET_meteor_herd_render_objects_polygons_12
};

CnkNormalStream16 meteor_herd_render_objects_vertices_12 = {
ASSET_meteor_herd_render_objects_vertices_12
};

NJS_CNK_MODEL meteor_herd_render_objects_10_model = {
#include "assets/stg32D/meteor_herd_render_objects_10_model.inc"
    meteor_herd_render_objects_10_model_fields_0((Sint32*)&meteor_herd_render_objects_vertices_12, meteor_herd_render_objects_polygons_12)
};

NJS_CNK_OBJECT meteor_herd_render_objects_object_10 = {
#include "assets/stg32D/meteor_herd_render_objects_object_10.inc"
    meteor_herd_render_objects_object_10_fields_0(&meteor_herd_render_objects_10_model, NULL, NULL)
};

Sint16 meteor_herd_render_objects_polygons_13[127] = {
ASSET_meteor_herd_render_objects_polygons_13
};

CnkNormalStream14 meteor_herd_render_objects_vertices_13 = {
ASSET_meteor_herd_render_objects_vertices_13
};

NJS_CNK_MODEL meteor_herd_render_objects_11_model = {
#include "assets/stg32D/meteor_herd_render_objects_11_model.inc"
    meteor_herd_render_objects_11_model_fields_0((Sint32*)&meteor_herd_render_objects_vertices_13, meteor_herd_render_objects_polygons_13)
};

NJS_CNK_OBJECT meteor_herd_render_objects_object_11 = {
#include "assets/stg32D/meteor_herd_render_objects_object_11.inc"
    meteor_herd_render_objects_object_11_fields_0(&meteor_herd_render_objects_11_model, NULL, &meteor_herd_render_objects_object_10)
};

Sint16 meteor_herd_render_objects_polygons_14[133] = {
ASSET_meteor_herd_render_objects_polygons_14
};

CnkNormalStream14 meteor_herd_render_objects_vertices_14 = {
ASSET_meteor_herd_render_objects_vertices_14
};

NJS_CNK_MODEL meteor_herd_render_objects_12_model = {
#include "assets/stg32D/meteor_herd_render_objects_12_model.inc"
    meteor_herd_render_objects_12_model_fields_0((Sint32*)&meteor_herd_render_objects_vertices_14, meteor_herd_render_objects_polygons_14)
};

NJS_CNK_OBJECT meteor_herd_render_objects_object_12 = {
#include "assets/stg32D/meteor_herd_render_objects_object_12.inc"
    meteor_herd_render_objects_object_12_fields_0(&meteor_herd_render_objects_12_model, NULL, &meteor_herd_render_objects_object_11)
};

Sint16 meteor_herd_render_objects_polygons_15[95] = {
ASSET_meteor_herd_render_objects_polygons_15
};

CnkNormalStream11 meteor_herd_render_objects_vertices_15 = {
ASSET_meteor_herd_render_objects_vertices_15
};

NJS_CNK_MODEL meteor_herd_render_objects_13_model = {
#include "assets/stg32D/meteor_herd_render_objects_13_model.inc"
    meteor_herd_render_objects_13_model_fields_0((Sint32*)&meteor_herd_render_objects_vertices_15, meteor_herd_render_objects_polygons_15)
};

NJS_CNK_OBJECT meteor_herd_render_objects_object_13 = {
#include "assets/stg32D/meteor_herd_render_objects_object_13.inc"
    meteor_herd_render_objects_object_13_fields_0(&meteor_herd_render_objects_13_model, NULL, &meteor_herd_render_objects_object_12)
};

Sint16 meteor_herd_render_objects_polygons_16[131] = {
ASSET_meteor_herd_render_objects_polygons_16
};

CnkNormalStream16 meteor_herd_render_objects_vertices_16 = {
ASSET_meteor_herd_render_objects_vertices_16
};

NJS_CNK_MODEL meteor_herd_render_objects_14_model = {
#include "assets/stg32D/meteor_herd_render_objects_14_model.inc"
    meteor_herd_render_objects_14_model_fields_0((Sint32*)&meteor_herd_render_objects_vertices_16, meteor_herd_render_objects_polygons_16)
};

NJS_CNK_OBJECT meteor_herd_render_objects_object_14 = {
#include "assets/stg32D/meteor_herd_render_objects_object_14.inc"
    meteor_herd_render_objects_object_14_fields_0(&meteor_herd_render_objects_14_model, NULL, &meteor_herd_render_objects_object_13)
};

Sint16 meteor_herd_render_objects_polygons_17[25] = {
ASSET_meteor_herd_render_objects_polygons_17
};

CnkNormalStream4 meteor_herd_render_objects_vertices_17 = {
ASSET_meteor_herd_render_objects_vertices_17
};

NJS_CNK_MODEL meteor_herd_render_objects_15_model = {
#include "assets/stg32D/meteor_herd_render_objects_15_model.inc"
    meteor_herd_render_objects_15_model_fields_0((Sint32*)&meteor_herd_render_objects_vertices_17, meteor_herd_render_objects_polygons_17)
};

NJS_CNK_OBJECT meteor_herd_render_objects_object_15 = {
#include "assets/stg32D/meteor_herd_render_objects_object_15.inc"
    meteor_herd_render_objects_object_15_fields_0(&meteor_herd_render_objects_15_model, NULL, &meteor_herd_render_objects_object_14)
};

Sint16 meteor_herd_render_objects_polygons_18[25] = {
ASSET_meteor_herd_render_objects_polygons_18
};

CnkNormalStream4 meteor_herd_render_objects_vertices_18 = {
ASSET_meteor_herd_render_objects_vertices_18
};

NJS_CNK_MODEL meteor_herd_render_objects_16_model = {
#include "assets/stg32D/meteor_herd_render_objects_16_model.inc"
    meteor_herd_render_objects_16_model_fields_0((Sint32*)&meteor_herd_render_objects_vertices_18, meteor_herd_render_objects_polygons_18)
};

NJS_CNK_OBJECT meteor_herd_render_objects_object_16 = {
#include "assets/stg32D/meteor_herd_render_objects_object_16.inc"
    meteor_herd_render_objects_object_16_fields_0(&meteor_herd_render_objects_16_model, NULL, &meteor_herd_render_objects_object_15)
};

Sint16 meteor_herd_render_objects_polygons_19[343] = {
ASSET_meteor_herd_render_objects_polygons_19
};

CnkNormalStream39 meteor_herd_render_objects_vertices_19 = {
ASSET_meteor_herd_render_objects_vertices_19
};

NJS_CNK_MODEL meteor_herd_render_objects_17_model = {
#include "assets/stg32D/meteor_herd_render_objects_17_model.inc"
    meteor_herd_render_objects_17_model_fields_0((Sint32*)&meteor_herd_render_objects_vertices_19, meteor_herd_render_objects_polygons_19)
};

NJS_CNK_OBJECT meteor_herd_render_objects_object_17 = {
#include "assets/stg32D/meteor_herd_render_objects_object_17.inc"
    meteor_herd_render_objects_object_17_fields_0(&meteor_herd_render_objects_17_model, NULL, &meteor_herd_render_objects_object_16)
};

Sint16 meteor_herd_render_objects_polygons_20[185] = {
ASSET_meteor_herd_render_objects_polygons_20
};

CnkNormalStream23 meteor_herd_render_objects_vertices_20 = {
ASSET_meteor_herd_render_objects_vertices_20
};

NJS_CNK_MODEL meteor_herd_render_objects_18_model = {
#include "assets/stg32D/meteor_herd_render_objects_18_model.inc"
    meteor_herd_render_objects_18_model_fields_0((Sint32*)&meteor_herd_render_objects_vertices_20, meteor_herd_render_objects_polygons_20)
};

NJS_CNK_OBJECT meteor_herd_render_objects_object_18 = {
#include "assets/stg32D/meteor_herd_render_objects_object_18.inc"
    meteor_herd_render_objects_object_18_fields_0(&meteor_herd_render_objects_18_model, &meteor_herd_render_objects_object_17, NULL)
};

NJS_MKEY_F meteor_herd_render_objects_vector_keys_02[20] = {
ASSET_meteor_herd_render_objects_vector_keys_02
};

NJS_MKEY_A meteor_herd_render_objects_angle_keys_10[2] = {
ASSET_meteor_herd_render_objects_angle_keys_10
};

NJS_MKEY_A meteor_herd_render_objects_angle_keys_11[20] = {
ASSET_meteor_herd_render_objects_angle_keys_11
};

NJS_MKEY_A meteor_herd_render_objects_angle_keys_12[20] = {
ASSET_meteor_herd_render_objects_angle_keys_12
};

NJS_MKEY_A meteor_herd_render_objects_angle_keys_13[20] = {
ASSET_meteor_herd_render_objects_angle_keys_13
};

NJS_MKEY_A meteor_herd_render_objects_angle_keys_14[20] = {
ASSET_meteor_herd_render_objects_angle_keys_14
};

NJS_MKEY_A meteor_herd_render_objects_angle_keys_15[20] = {
ASSET_meteor_herd_render_objects_angle_keys_15
};

NJS_MKEY_A meteor_herd_render_objects_angle_keys_16[20] = {
ASSET_meteor_herd_render_objects_angle_keys_16
};

NJS_MKEY_A meteor_herd_render_objects_angle_keys_17[20] = {
ASSET_meteor_herd_render_objects_angle_keys_17
};

NJS_MKEY_A meteor_herd_render_objects_angle_keys_18[20] = {
ASSET_meteor_herd_render_objects_angle_keys_18
};

NJS_MDATA2 meteor_herd_render_objects_02_motion_tracks[9] = {
#include "assets/stg32D/meteor_herd_render_objects_02_motion_tracks.inc"
    { meteor_herd_render_objects_02_motion_tracks_fields_0(meteor_herd_render_objects_vector_keys_02, meteor_herd_render_objects_angle_keys_10) },
    { meteor_herd_render_objects_02_motion_tracks_fields_1(NULL, meteor_herd_render_objects_angle_keys_11) },
    { meteor_herd_render_objects_02_motion_tracks_fields_2(NULL, meteor_herd_render_objects_angle_keys_12) },
    { meteor_herd_render_objects_02_motion_tracks_fields_3(NULL, meteor_herd_render_objects_angle_keys_13) },
    { meteor_herd_render_objects_02_motion_tracks_fields_4(NULL, meteor_herd_render_objects_angle_keys_14) },
    { meteor_herd_render_objects_02_motion_tracks_fields_5(NULL, meteor_herd_render_objects_angle_keys_15) },
    { meteor_herd_render_objects_02_motion_tracks_fields_6(NULL, meteor_herd_render_objects_angle_keys_16) },
    { meteor_herd_render_objects_02_motion_tracks_fields_7(NULL, meteor_herd_render_objects_angle_keys_17) },
    { meteor_herd_render_objects_02_motion_tracks_fields_8(NULL, meteor_herd_render_objects_angle_keys_18) },
};

NJS_MOTION meteor_herd_render_objects_motion_02 = {
#include "assets/stg32D/meteor_herd_render_objects_motion_02.inc"
    meteor_herd_render_objects_motion_02_fields_0(meteor_herd_render_objects_02_motion_tracks)
};

extern NJS_TEXLIST GoalRingRoundTextures;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST meteor_herd_render_objects_texture_list_01;
extern NJS_TEXLIST meteor_herd_render_objects_texture_list_02;
extern NJS_TEXLIST meteor_herd_render_objects_texture_list_03;
extern NJS_TEXLIST meteor_herd_render_objects_texture_list_04;

NJS_TEXLIST *meteor_herd_render_objects_texture_list_table[7] = {
#include "assets/stg32D/meteor_herd_render_objects_texture_list_table.inc"
    meteor_herd_render_objects_texture_list_table_fields_0(&GoalRingRoundTextures, &meteor_herd_render_objects_texture_list_01, &meteor_herd_render_objects_texture_list_02, &meteor_herd_render_objects_texture_list_03, &meteor_herd_render_objects_texture_list_04, &RingGroupTextures),
};
