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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char final_chase_scene_sikake_09_32_texture_name[13];
extern NJS_TEXNAME final_chase_scene_texture_descriptors_07[1];
extern NJS_TEXLIST FinalChaseSceneTextureList_07;
extern NJS_TEXNAME final_chase_scene_texture_descriptors_08[1];
extern NJS_TEXLIST FinalChaseSceneTextureList_08;

char final_chase_scene_sikake_09_32_texture_name[13] __attribute__((aligned(4))) = "sikake_09_32";

NJS_TEXNAME final_chase_scene_texture_descriptors_07[1] = {
#include "assets/stg40D/final_chase_scene_texture_descriptors_07.inc"
    { final_chase_scene_texture_descriptors_07_fields_0(final_chase_scene_sikake_09_32_texture_name) },
};

NJS_TEXLIST FinalChaseSceneTextureList_07 = {
#include "assets/stg40D/FinalChaseSceneTextureList_07.inc"
    FinalChaseSceneTextureList_07_fields_0(final_chase_scene_texture_descriptors_07)
};

NJS_TEXNAME final_chase_scene_texture_descriptors_08[1] = {
#include "assets/stg40D/final_chase_scene_texture_descriptors_08.inc"
    { final_chase_scene_texture_descriptors_08_fields_0(final_chase_scene_sikake_09_32_texture_name) },
};

NJS_TEXLIST FinalChaseSceneTextureList_08 = {
#include "assets/stg40D/FinalChaseSceneTextureList_08.inc"
    FinalChaseSceneTextureList_08_fields_0(final_chase_scene_texture_descriptors_08)
};

#include "assets/stg40D/chase_collectible_texture_texture.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "OBJECT/chunk_normal_stream44.h"
size_assert(CnkNormalStream44, 1068);

extern char final_chase_scene_sikake_09_32_texture_name[13];

NJS_TEXNAME final_chase_collectible_texture_model_texture_descriptors[1] = {
#include "assets/stg40D/final_chase_collectible_texture_model_texture_descriptors.inc"
    { final_chase_collectible_texture_model_texture_descriptors_fields_0(final_chase_scene_sikake_09_32_texture_name) },
};

NJS_TEXLIST final_chase_collectible_texture_model_texture_list = {
#include "assets/stg40D/final_chase_collectible_texture_model_texture_list.inc"
    final_chase_collectible_texture_model_texture_list_fields_0(final_chase_collectible_texture_model_texture_descriptors)
};

Sint16 final_chase_emerald_chunk_model_polygons[168] = {
ASSET_lbl_40_data_82FF4
};

CnkNormalStream44 final_chase_collectible_texture_model_vertices = {
ASSET_final_chase_collectible_texture_model_vertices
};

NJS_CNK_MODEL emerald_chunk_model = {
#include "assets/stg40D/emerald_chunk_model.inc"
    emerald_chunk_model_fields_0((Sint32*)&final_chase_collectible_texture_model_vertices, final_chase_emerald_chunk_model_polygons)
};

#include "assets/stg40D/emerald_models.inc"

#include "src/OBJECT/shared/assets/collectible/emeralds/emerald_models.inc"

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/emerald_paths.h"

#include "samt/sonic/task.h"

extern NJS_TEXLIST FinalChaseSceneTextureList_07;
extern NJS_TEXLIST FinalChaseSceneTextureList_08;
extern NJS_TEXLIST final_chase_collectible_texture_model_texture_list;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST FinalChaseSceneTextureList_03;
extern NJS_CNK_MODEL emerald_chunk_model;
extern NJS_CNK_MODEL emerald_directional_tint_model_0;
extern NJS_CNK_MODEL emerald_directional_tint_model_1;
extern NJS_CNK_MODEL emerald_directional_tint_model_2;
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

NJS_TEXLIST *FinalChaseEmeraldModelsTextureListPointers[6] = {
#include "assets/stg40D/FinalChaseEmeraldModelsTextureListPointers.inc"
    FinalChaseEmeraldModelsTextureListPointers_fields_0(&FinalChaseSceneTextureList_07, &FinalChaseSceneTextureList_08, &final_chase_collectible_texture_model_texture_list, &RingGroupTextures, &FinalChaseSceneTextureList_03),
};

s32 emerald_path_count =
ASSET_emerald_path_count
;

EmeraldRenderStyle EmeraldStyle = {
    1,
    { &emerald_chunk_model, &emerald_chunk_model, &emerald_chunk_model },
    { 0, 0, 0 },
    { &FinalChaseSceneTextureList_07, &FinalChaseSceneTextureList_08, &final_chase_collectible_texture_model_texture_list },
    768, 0.0f, 0,
};

char stg40_b_normal_name[9] __attribute__((aligned(4))) = "B NORMAL";

char stg40_c_normal_name[9] __attribute__((aligned(4))) = "C NORMAL";

char stg40_b_hidden_name[9] __attribute__((aligned(4))) = "B HIDDEN";

char stg40_c_hidden_name[9] __attribute__((aligned(4))) = "C HIDDEN";

char stg40_a_undergnd_name[11] __attribute__((aligned(4))) = "A UNDERGND";

char stg40_b_undergnd_name[11] __attribute__((aligned(4))) = "B UNDERGND";

char stg40_a_2_p_undgnd_name[12] __attribute__((aligned(4))) = "A 2P UNDGND";

char stg40_a_pathmove_name[11] __attribute__((aligned(4))) = "A PATHMOVE";

char stg40_a_1_p_te_ch_name[10] __attribute__((aligned(4))) = "A 1P TeCH";

char FinalChaseEmeraldModelsCharacters_10[8] __attribute__((aligned(4))) = "? FINAL";

char FinalChaseEmeraldModelsCharacters_11[10] __attribute__((aligned(4))) = "? INENEMY";

EmeraldBehaviorDefinition emerald_resource_descriptor[11] = {
    { 0, stg40_b_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 1, stg40_c_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 2, stg40_b_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 3, stg40_c_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 4, stg40_a_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 5, stg40_b_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 6, stg40_a_2_p_undgnd_name, CollectiblePackedInit, CollectiblePackedDebugDisp, NULL, CollectiblePackedExec, CollectiblePackedDisp, CollectibleClearPackedWork, 1 },
    { 7, stg40_a_pathmove_name, CollectiblePathInitialize, CollectiblePathDebugDisplay, CollectibleClearPathPlacementWork, CollectiblePathExecute, CollectiblePathDisp, CollectiblePathDestroy, 1 },
    { 8, stg40_a_1_p_te_ch_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 9, FinalChaseEmeraldModelsCharacters_10, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPickupDrawVariant, CollectibleClearPickupWork, 1 },
    { 10, FinalChaseEmeraldModelsCharacters_11, EmeraldPickupInitialize, CollectiblePreviewDisp, NULL, EmeraldPickupCollect, EmeraldPickupDraw, EmeraldPickupDestroy, 1 },
};

u32 emerald_unsigned_word =
ASSET_emerald_unsigned_word
;

s32 emerald_signed_word_02 =
ASSET_emerald_signed_word_02
;

NJS_CNK_MODEL *emerald_chunk_model_pointers[3] = { &emerald_directional_tint_model_0, &emerald_directional_tint_model_1, &emerald_directional_tint_model_2 };

CCL_INFO EmeraldPickupCollision[1] = {
ASSET_EmeraldPickupCollision
};

NJS_POINT3 emerald_points = {
ASSET_emerald_points
};
