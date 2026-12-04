#include "assets/stg47D/collectible_models.inc"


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
extern char short_pyramid_2p_collectible_models_sikake_09_32_name[13];
extern NJS_TEXNAME short_pyramid_2p_collectible_models_01_texture_names[1];
extern NJS_TEXLIST short_pyramid_2p_collectible_models_texture_list_01;
extern NJS_TEXNAME short_pyramid_2p_collectible_models_02_texture_names[1];
extern NJS_TEXLIST short_pyramid_2p_collectible_models_texture_list_02;
extern char short_pyramid_2p_collectible_models_sikake_09_32_name[13];
extern NJS_TEXNAME short_pyramid_2p_collectible_models_03_texture_names[1];
extern NJS_TEXLIST short_pyramid_2p_collectible_models_texture_list_03;
extern Sint16 pyramid_race_emerald_chunk_model_polygons[168];
extern CnkNormalStream44 short_pyramid_2p_collectible_models_vertex_commands_01;
extern NJS_CNK_MODEL emerald_chunk_model;
extern Sint16 short_pyramid_2p_collectible_models_model_01_polygon_commands[36];
extern CnkDiffuseStream18 short_pyramid_2p_collectible_models_vertex_commands_02;
extern NJS_CNK_MODEL short_pyramid_2p_collectible_models_model_01;
extern Sint16 short_pyramid_2p_collectible_models_model_02_polygon_commands[40];
extern CnkDiffuseStream21 short_pyramid_2p_collectible_models_vertex_commands_03;
extern NJS_CNK_MODEL short_pyramid_2p_collectible_models_model_02;
extern Sint16 short_pyramid_2p_collectible_models_model_03_polygon_commands[36];
extern CnkDiffuseStream17 short_pyramid_2p_collectible_models_vertex_commands_04;
extern NJS_CNK_MODEL short_pyramid_2p_collectible_models_model_03;

char short_pyramid_2p_collectible_models_sikake_09_32_name[13] __attribute__((aligned(4))) = "sikake_09_32";

NJS_TEXNAME short_pyramid_2p_collectible_models_01_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_collectible_models_01_texture_names.inc"
    { short_pyramid_2p_collectible_models_01_texture_names_fields_0(short_pyramid_2p_collectible_models_sikake_09_32_name) },
};

NJS_TEXLIST short_pyramid_2p_collectible_models_texture_list_01 = {
#include "assets/stg47D/short_pyramid_2p_collectible_models_texture_list_01.inc"
    short_pyramid_2p_collectible_models_texture_list_01_fields_0(short_pyramid_2p_collectible_models_01_texture_names)
};

NJS_TEXNAME short_pyramid_2p_collectible_models_02_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_collectible_models_02_texture_names.inc"
    { short_pyramid_2p_collectible_models_02_texture_names_fields_0(short_pyramid_2p_collectible_models_sikake_09_32_name) },
};

NJS_TEXLIST short_pyramid_2p_collectible_models_texture_list_02 = {
#include "assets/stg47D/short_pyramid_2p_collectible_models_texture_list_02.inc"
    short_pyramid_2p_collectible_models_texture_list_02_fields_0(short_pyramid_2p_collectible_models_02_texture_names)
};

NJS_TEXNAME short_pyramid_2p_collectible_models_03_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_collectible_models_03_texture_names.inc"
    { short_pyramid_2p_collectible_models_03_texture_names_fields_0(short_pyramid_2p_collectible_models_sikake_09_32_name) },
};

NJS_TEXLIST short_pyramid_2p_collectible_models_texture_list_03 = {
#include "assets/stg47D/short_pyramid_2p_collectible_models_texture_list_03.inc"
    short_pyramid_2p_collectible_models_texture_list_03_fields_0(short_pyramid_2p_collectible_models_03_texture_names)
};

Sint16 pyramid_race_emerald_chunk_model_polygons[168] = {
ASSET_lbl_47_data_93474
};

CnkNormalStream44 short_pyramid_2p_collectible_models_vertex_commands_01 = {
ASSET_short_pyramid_2p_collectible_models_vertex_commands_01
};

NJS_CNK_MODEL emerald_chunk_model = {
#include "assets/stg47D/emerald_chunk_model.inc"
    emerald_chunk_model_fields_0((Sint32*)&short_pyramid_2p_collectible_models_vertex_commands_01, pyramid_race_emerald_chunk_model_polygons)
};

Sint16 short_pyramid_2p_collectible_models_model_01_polygon_commands[36] = {
ASSET_short_pyramid_2p_collectible_models_model_01_polygon_commands
};

CnkDiffuseStream18 short_pyramid_2p_collectible_models_vertex_commands_02 = {
ASSET_short_pyramid_2p_collectible_models_vertex_commands_02
};

NJS_CNK_MODEL short_pyramid_2p_collectible_models_model_01 = {
#include "assets/stg47D/short_pyramid_2p_collectible_models_model_01.inc"
    short_pyramid_2p_collectible_models_model_01_fields_0((Sint32*)&short_pyramid_2p_collectible_models_vertex_commands_02, short_pyramid_2p_collectible_models_model_01_polygon_commands)
};

Sint16 short_pyramid_2p_collectible_models_model_02_polygon_commands[40] = {
ASSET_short_pyramid_2p_collectible_models_model_02_polygon_commands
};

CnkDiffuseStream21 short_pyramid_2p_collectible_models_vertex_commands_03 = {
ASSET_short_pyramid_2p_collectible_models_vertex_commands_03
};

NJS_CNK_MODEL short_pyramid_2p_collectible_models_model_02 = {
#include "assets/stg47D/short_pyramid_2p_collectible_models_model_02.inc"
    short_pyramid_2p_collectible_models_model_02_fields_0((Sint32*)&short_pyramid_2p_collectible_models_vertex_commands_03, short_pyramid_2p_collectible_models_model_02_polygon_commands)
};

Sint16 short_pyramid_2p_collectible_models_model_03_polygon_commands[36] = {
ASSET_short_pyramid_2p_collectible_models_model_03_polygon_commands
};

CnkDiffuseStream17 short_pyramid_2p_collectible_models_vertex_commands_04 = {
ASSET_short_pyramid_2p_collectible_models_vertex_commands_04
};

NJS_CNK_MODEL short_pyramid_2p_collectible_models_model_03 = {
#include "assets/stg47D/short_pyramid_2p_collectible_models_model_03.inc"
    short_pyramid_2p_collectible_models_model_03_fields_0((Sint32*)&short_pyramid_2p_collectible_models_vertex_commands_04, short_pyramid_2p_collectible_models_model_03_polygon_commands)
};

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/emerald_paths.h"

#include "samt/sonic/task.h"

extern NJS_TEXLIST short_pyramid_2p_collectible_models_texture_list_01;
extern NJS_TEXLIST short_pyramid_2p_collectible_models_texture_list_02;
extern NJS_TEXLIST short_pyramid_2p_collectible_models_texture_list_03;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST stageSparkParticleTextureList;
extern NJS_CNK_MODEL emerald_chunk_model;
extern NJS_CNK_MODEL short_pyramid_2p_collectible_models_model_01;
extern NJS_CNK_MODEL short_pyramid_2p_collectible_models_model_02;
extern NJS_CNK_MODEL short_pyramid_2p_collectible_models_model_03;
extern void CollectibleInitializeCollision(task *);
extern void CollectiblePreviewDisp(task *);
extern void CollectibleExecute(task *);
extern void CollectiblePickupDisp(task *);
extern void CollectibleClearPickupWork(task *);
extern void CollectiblePackedInit(task *);
extern void CollectiblePackedDebugDisp(task *);
extern void CollectiblePackedExec(task *);
extern void CollectiblePackedDisp(task *);
extern void CollectibleClearPackedWork(task *);
extern void CollectiblePathInitialize(task *);
extern void CollectiblePathDebugDisplay(task *);
extern void CollectibleClearPathPlacementWork(task *);
extern void CollectiblePathExecute(task *);
extern void CollectiblePathDisp(task *);
extern void CollectiblePathDestroy(task *);
extern void EmeraldPickupDrawVariant(task *);
extern void EmeraldPickupInitialize(task *);
extern void EmeraldPickupCollect(task *);
extern void EmeraldPickupDraw(task *);
extern void EmeraldPickupDestroy(task *);

NJS_TEXLIST *short_pyramid_2p_collectible_models_texture_list_table[6] = {
#include "assets/stg47D/short_pyramid_2p_collectible_models_texture_list_table.inc"
    short_pyramid_2p_collectible_models_texture_list_table_fields_0(&short_pyramid_2p_collectible_models_texture_list_01, &short_pyramid_2p_collectible_models_texture_list_02, &short_pyramid_2p_collectible_models_texture_list_03, &RingGroupTextures, &stageSparkParticleTextureList),
};

s32 emerald_path_count =
ASSET_emerald_path_count
;

EmeraldRenderStyle EmeraldStyle = {
    1,
    { &emerald_chunk_model, &emerald_chunk_model, &emerald_chunk_model },
    { 0, 0, 0 },
    { &short_pyramid_2p_collectible_models_texture_list_01, &short_pyramid_2p_collectible_models_texture_list_02, &short_pyramid_2p_collectible_models_texture_list_03 },
    768, 0.0f, 0,
};

char stg47_b_normal_name[9] __attribute__((aligned(4))) = "B NORMAL";

char stg47_c_normal_name[9] __attribute__((aligned(4))) = "C NORMAL";

char stg47_b_hidden_name[9] __attribute__((aligned(4))) = "B HIDDEN";

char stg47_c_hidden_name[9] __attribute__((aligned(4))) = "C HIDDEN";

char stg47_a_undergnd_name[11] __attribute__((aligned(4))) = "A UNDERGND";

char stg47_b_undergnd_name[11] __attribute__((aligned(4))) = "B UNDERGND";

char stg47_a_2_p_undgnd_name[12] __attribute__((aligned(4))) = "A 2P UNDGND";

char stg47_a_pathmove_name[11] __attribute__((aligned(4))) = "A PATHMOVE";

char stg47_a_1_p_te_ch_name[10] __attribute__((aligned(4))) = "A 1P TeCH";

char short_pyramid_2p_collectible_models_characters_10[8] __attribute__((aligned(4))) = "? FINAL";

char short_pyramid_2p_collectible_models_characters_11[10] __attribute__((aligned(4))) = "? INENEMY";

EmeraldBehaviorDefinition emerald_resource_descriptor[11] = {
    { 0, stg47_b_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 1, stg47_c_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 2, stg47_b_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 3, stg47_c_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 4, stg47_a_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 5, stg47_b_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 6, stg47_a_2_p_undgnd_name, CollectiblePackedInit, CollectiblePackedDebugDisp, NULL, CollectiblePackedExec, CollectiblePackedDisp, CollectibleClearPackedWork, 1 },
    { 7, stg47_a_pathmove_name, CollectiblePathInitialize, CollectiblePathDebugDisplay, CollectibleClearPathPlacementWork, CollectiblePathExecute, CollectiblePathDisp, CollectiblePathDestroy, 1 },
    { 8, stg47_a_1_p_te_ch_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 9, short_pyramid_2p_collectible_models_characters_10, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPickupDrawVariant, CollectibleClearPickupWork, 1 },
    { 10, short_pyramid_2p_collectible_models_characters_11, EmeraldPickupInitialize, CollectiblePreviewDisp, NULL, EmeraldPickupCollect, EmeraldPickupDraw, EmeraldPickupDestroy, 1 },
};

u32 emerald_unsigned_word =
ASSET_emerald_unsigned_word
;

s32 emerald_signed_word_02 =
ASSET_emerald_signed_word_02
;

NJS_CNK_MODEL *emerald_chunk_model_pointers[3] = { &short_pyramid_2p_collectible_models_model_01, &short_pyramid_2p_collectible_models_model_02, &short_pyramid_2p_collectible_models_model_03 };

CCL_INFO EmeraldPickupCollision[1] = {
ASSET_EmeraldPickupCollision
};

NJS_POINT3 emerald_points = {
ASSET_emerald_points
};
