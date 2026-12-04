#include "assets/stg43D/collectible_models.inc"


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

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkDiffuseStream18;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[21];
    Uint32 end;
} CnkDiffuseStream21;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[17];
    Uint32 end;
} CnkDiffuseStream17;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkNormalStream44[(sizeof(CnkNormalStream44) == 1068) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream18[(sizeof(CnkDiffuseStream18) == 300) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream21[(sizeof(CnkDiffuseStream21) == 348) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream17[(sizeof(CnkDiffuseStream17) == 284) ? 1 : -1];
extern char cosmic_wall_collectible_models_sikake_09_32_name[13];
extern NJS_TEXNAME cosmic_wall_collectible_models_01_texture_names[1];
extern NJS_TEXLIST cosmic_wall_collectible_models_texture_list_01;
extern NJS_TEXNAME cosmic_wall_collectible_models_02_texture_names[1];
extern NJS_TEXLIST cosmic_wall_collectible_models_texture_list_02;
extern char cosmic_wall_collectible_models_sikake_09_32_name[13];
extern NJS_TEXNAME cosmic_wall_collectible_models_03_texture_names[1];
extern NJS_TEXLIST cosmic_wall_collectible_models_texture_list_03;
extern Sint16 big_foot_collectible_models_resource_payload[168];
extern CnkNormalStream44 cosmic_wall_collectible_models_vertex_commands_01;
extern NJS_CNK_MODEL emerald_chunk_model;
extern Sint16 cosmic_wall_collectible_models_model_01_polygons[36];
extern CnkDiffuseStream18 cosmic_wall_collectible_models_vertex_commands_02;
extern NJS_CNK_MODEL cosmic_wall_collectible_models_model_01;
extern Sint16 cosmic_wall_collectible_models_model_02_polygons[40];
extern CnkDiffuseStream21 cosmic_wall_collectible_models_vertex_commands_03;
extern NJS_CNK_MODEL cosmic_wall_collectible_models_model_02;
extern Sint16 cosmic_wall_collectible_models_model_03_polygons[36];
extern CnkDiffuseStream17 cosmic_wall_collectible_models_vertex_commands_04;
extern NJS_CNK_MODEL cosmic_wall_collectible_models_model_03;

char cosmic_wall_collectible_models_sikake_09_32_name[13] __attribute__((aligned(4))) = "sikake_09_32";

NJS_TEXNAME cosmic_wall_collectible_models_01_texture_names[1] = {
#include "assets/stg43D/cosmic_wall_collectible_models_01_texture_names.inc"
    { cosmic_wall_collectible_models_01_texture_names_fields_0(cosmic_wall_collectible_models_sikake_09_32_name) },
};

NJS_TEXLIST cosmic_wall_collectible_models_texture_list_01 = {
#include "assets/stg43D/cosmic_wall_collectible_models_texture_list_01.inc"
    cosmic_wall_collectible_models_texture_list_01_fields_0(cosmic_wall_collectible_models_01_texture_names)
};

NJS_TEXNAME cosmic_wall_collectible_models_02_texture_names[1] = {
#include "assets/stg43D/cosmic_wall_collectible_models_02_texture_names.inc"
    { cosmic_wall_collectible_models_02_texture_names_fields_0(cosmic_wall_collectible_models_sikake_09_32_name) },
};

NJS_TEXLIST cosmic_wall_collectible_models_texture_list_02 = {
#include "assets/stg43D/cosmic_wall_collectible_models_texture_list_02.inc"
    cosmic_wall_collectible_models_texture_list_02_fields_0(cosmic_wall_collectible_models_02_texture_names)
};

NJS_TEXNAME cosmic_wall_collectible_models_03_texture_names[1] = {
#include "assets/stg43D/cosmic_wall_collectible_models_03_texture_names.inc"
    { cosmic_wall_collectible_models_03_texture_names_fields_0(cosmic_wall_collectible_models_sikake_09_32_name) },
};

NJS_TEXLIST cosmic_wall_collectible_models_texture_list_03 = {
#include "assets/stg43D/cosmic_wall_collectible_models_texture_list_03.inc"
    cosmic_wall_collectible_models_texture_list_03_fields_0(cosmic_wall_collectible_models_03_texture_names)
};

Sint16 big_foot_collectible_models_resource_payload[168] = {
ASSET_lbl_4_data_7F374
};

CnkNormalStream44 cosmic_wall_collectible_models_vertex_commands_01 = {
ASSET_cosmic_wall_collectible_models_vertex_commands_01
};

NJS_CNK_MODEL emerald_chunk_model = {
#include "assets/stg43D/emerald_chunk_model.inc"
    emerald_chunk_model_fields_0((Sint32*)&cosmic_wall_collectible_models_vertex_commands_01, big_foot_collectible_models_resource_payload)
};

Sint16 cosmic_wall_collectible_models_model_01_polygons[36] = {
ASSET_lbl_4_data_7F908
};

CnkDiffuseStream18 cosmic_wall_collectible_models_vertex_commands_02 = {
ASSET_cosmic_wall_collectible_models_vertex_commands_02
};

NJS_CNK_MODEL cosmic_wall_collectible_models_model_01 = {
#include "assets/stg43D/cosmic_wall_collectible_models_model_01.inc"
    cosmic_wall_collectible_models_model_01_fields_0((Sint32*)&cosmic_wall_collectible_models_vertex_commands_02, cosmic_wall_collectible_models_model_01_polygons)
};

Sint16 cosmic_wall_collectible_models_model_02_polygons[40] = {
ASSET_lbl_4_data_7FA94
};

CnkDiffuseStream21 cosmic_wall_collectible_models_vertex_commands_03 = {
ASSET_cosmic_wall_collectible_models_vertex_commands_03
};

NJS_CNK_MODEL cosmic_wall_collectible_models_model_02 = {
#include "assets/stg43D/cosmic_wall_collectible_models_model_02.inc"
    cosmic_wall_collectible_models_model_02_fields_0((Sint32*)&cosmic_wall_collectible_models_vertex_commands_03, cosmic_wall_collectible_models_model_02_polygons)
};

Sint16 cosmic_wall_collectible_models_model_03_polygons[36] = {
ASSET_lbl_4_data_7FC58
};

CnkDiffuseStream17 cosmic_wall_collectible_models_vertex_commands_04 = {
ASSET_cosmic_wall_collectible_models_vertex_commands_04
};

NJS_CNK_MODEL cosmic_wall_collectible_models_model_03 = {
#include "assets/stg43D/cosmic_wall_collectible_models_model_03.inc"
    cosmic_wall_collectible_models_model_03_fields_0((Sint32*)&cosmic_wall_collectible_models_vertex_commands_04, cosmic_wall_collectible_models_model_03_polygons)
};

#include "samt/sonic/c_colli/ccl_info.h"
#include "common/emerald.h"

extern NJS_TEXLIST cosmic_wall_collectible_models_texture_list_01;
extern NJS_TEXLIST cosmic_wall_collectible_models_texture_list_02;
extern NJS_TEXLIST cosmic_wall_collectible_models_texture_list_03;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST stageSparkParticleTextureList;
extern NJS_CNK_MODEL emerald_chunk_model;
extern NJS_CNK_MODEL cosmic_wall_collectible_models_model_01;
extern NJS_CNK_MODEL cosmic_wall_collectible_models_model_02;
extern NJS_CNK_MODEL cosmic_wall_collectible_models_model_03;

NJS_TEXLIST *cosmic_wall_collectible_models_texture_list_table[6] = {
#include "assets/stg43D/cosmic_wall_collectible_models_texture_list_table.inc"
    cosmic_wall_collectible_models_texture_list_table_fields_0(&cosmic_wall_collectible_models_texture_list_01, &cosmic_wall_collectible_models_texture_list_02, &cosmic_wall_collectible_models_texture_list_03, &RingGroupTextures, &stageSparkParticleTextureList),
};

Sint32 emerald_path_count =
ASSET_emerald_path_count
;

EmeraldRenderStyle EmeraldStyle = {
    1, { &emerald_chunk_model, &emerald_chunk_model, &emerald_chunk_model },
    { 0 },
    { &cosmic_wall_collectible_models_texture_list_01, &cosmic_wall_collectible_models_texture_list_02, &cosmic_wall_collectible_models_texture_list_03 },
    768, 0.0f, 0,
};

char stg43_b_normal_name[9] __attribute__((aligned(4))) = "B NORMAL";
char stg43_c_normal_name[9] __attribute__((aligned(4))) = "C NORMAL";
char stg43_b_hidden_name[9] __attribute__((aligned(4))) = "B HIDDEN";
char stg43_c_hidden_name[9] __attribute__((aligned(4))) = "C HIDDEN";
char stg43_a_undergnd_name[11] __attribute__((aligned(4))) = "A UNDERGND";
char stg43_b_undergnd_name[11] __attribute__((aligned(4))) = "B UNDERGND";
char stg43_a_2_p_undgnd_name[12] __attribute__((aligned(4))) = "A 2P UNDGND";
char stg43_a_pathmove_name[11] __attribute__((aligned(4))) = "A PATHMOVE";
char stg43_a_1_p_te_ch_name[10] __attribute__((aligned(4))) = "A 1P TeCH";
char cosmic_wall_collectible_models_characters_10[8] __attribute__((aligned(4))) = "? FINAL";
char cosmic_wall_collectible_models_characters_11[10] __attribute__((aligned(4))) = "? INENEMY";

extern void EmeraldPickupCollect(task *tp);
extern void EmeraldPickupDestroy(task *tp);
extern void EmeraldPickupDraw(task *tp);
extern void EmeraldPickupDrawVariant(task *tp);
extern void EmeraldPickupInitialize(task *tp);

















EmeraldBehaviorDefinition emerald_resource_descriptor[11] = {
    { 0, stg43_b_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 1, stg43_c_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 2, stg43_b_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 3, stg43_c_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 4, stg43_a_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 5, stg43_b_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 6, stg43_a_2_p_undgnd_name, CollectiblePackedInit, CollectiblePackedDebugDisp, NULL, CollectiblePackedExec, CollectiblePackedDisp, CollectibleClearPackedWork, 1 },
    { 7, stg43_a_pathmove_name, CollectiblePathInitialize, CollectiblePathDebugDisplay, CollectibleClearPathPlacementWork, CollectiblePathExecute, CollectiblePathDisp, CollectiblePathDestroy, 1 },
    { 8, stg43_a_1_p_te_ch_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 9, cosmic_wall_collectible_models_characters_10, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPickupDrawVariant, CollectibleClearPickupWork, 1 },
    { 10, cosmic_wall_collectible_models_characters_11, EmeraldPickupInitialize, CollectiblePreviewDisp, NULL, EmeraldPickupCollect, EmeraldPickupDraw, EmeraldPickupDestroy, 1 },
};

Sint32 emerald_unsigned_word =
ASSET_emerald_unsigned_word
;
Sint32 emerald_signed_word_02 =
ASSET_emerald_signed_word_02
;
NJS_CNK_MODEL *emerald_chunk_model_pointers[3] = { &cosmic_wall_collectible_models_model_01, &cosmic_wall_collectible_models_model_02, &cosmic_wall_collectible_models_model_03 };

CCL_INFO EmeraldPickupCollision[1] = {
ASSET_EmeraldPickupCollision
};

NJS_POINT3 emerald_points = {
ASSET_emerald_points
};

char emerald_characters_01[11] __attribute__((aligned(4))) = "<- ANGLE Y";
char emerald_characters_02[11] __attribute__((aligned(4))) = "<- ANGLE Z";
char emerald_characters_03[8] __attribute__((aligned(4))) = "<- SCLX";
char emerald_characters_04[8] __attribute__((aligned(4))) = "<- SCLZ";

#include "assets/stg43D/emerald_collision_shapes.inc"



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO emerald_collision_shapes[1] = {
ASSET_emerald_collision_shapes
};

char emerald_characters_05[15] __attribute__((aligned(4))) = "<- PATHID[   ]";

char emerald_characters_06[16] __attribute__((aligned(4))) = "<- MOVE SPD(+1)";

char emerald_cen_5_3f_5_3f_5_3f_name[24] __attribute__((aligned(4))) = "CEN:(%5.3f,%5.3f,%5.3f)";

char cosmic_wall_collectible_collision_sikake_14_32_name[13] __attribute__((aligned(4))) = "sikake_14_32";
