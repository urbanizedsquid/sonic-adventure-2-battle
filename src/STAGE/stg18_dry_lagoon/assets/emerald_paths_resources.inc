/** Dry Lagoon's hunting collectibles and moving emerald routes. */
#include "assets/stg18D/sikake_09_chunk_model.inc"

#include "src/STAGE/shared/assets/scene/fixture_models/sikake_09_chunk_models_sikake_chunk_cnk_diffuse.inc"
#include <common/emerald_paths.h>

extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST dry_lagoon_kiran_textures_texture_list;

NJS_TEXLIST *dry_lagoon_sikake_09_chunk_models_texture_lists[6] = {
#include "assets/stg18D/dry_lagoon_sikake_09_chunk_models_texture_lists.inc"
    dry_lagoon_sikake_09_chunk_models_texture_lists_fields_0(&shared_sikake_09_chunk_models_texture_lists_1, &shared_sikake_09_chunk_models_texture_lists_2, &shared_sikake_09_chunk_models_texture_lists_3, &RingGroupTextures, &dry_lagoon_kiran_textures_texture_list),
};
s32 emerald_paths_signed_word_01 =
ASSET_emerald_paths_signed_word_01
;

#include "assets/stg18D/emerald_style_and_des.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/task/taskexec.h"

#include <common/emerald_types.h>
extern NJS_CNK_MODEL emerald_paths_chunk_model;
extern NJS_TEXLIST shared_sikake_09_chunk_models_texture_lists_1;
extern NJS_TEXLIST aquatic_mine_shared_sikake_09_chunk_models_texture_lists_2;
extern NJS_TEXLIST aquatic_mine_shared_sikake_09_chunk_models_texture_lists_3;
extern NJS_TEXLIST aquatic_mine_shared_sikake_09_chunk_models_texture_lists_1;
extern NJS_TEXLIST shared_sikake_09_chunk_models_texture_lists_2;
extern NJS_TEXLIST aquatic_mine_shared_sikake_09_chunk_models_texture_lists_3;
extern NJS_TEXLIST aquatic_mine_shared_sikake_09_chunk_models_texture_lists_1;
extern NJS_TEXLIST aquatic_mine_shared_sikake_09_chunk_models_texture_lists_2;
extern NJS_TEXLIST shared_sikake_09_chunk_models_texture_lists_3;

EmeraldRenderStyle EmeraldStyle = {
#include "assets/stg18D/EmeraldStyle.inc"
    EmeraldStyle_fields_0(&emerald_paths_chunk_model, &emerald_paths_chunk_model, &emerald_paths_chunk_model, &shared_sikake_09_chunk_models_texture_lists_1, &shared_sikake_09_chunk_models_texture_lists_2, &shared_sikake_09_chunk_models_texture_lists_3)
};

char dry_lagoon_b_normal_text[9] __attribute__((aligned(4))) = "B NORMAL";
char dry_lagoon_c_normal_text[9] __attribute__((aligned(4))) = "C NORMAL";
char dry_lagoon_b_hidden_text[9] __attribute__((aligned(4))) = "B HIDDEN";
char dry_lagoon_c_hidden_text[9] __attribute__((aligned(4))) = "C HIDDEN";
char dry_lagoon_a_undergnd_text[11] __attribute__((aligned(4))) = "A UNDERGND";
char dry_lagoon_b_undergnd_text[11] __attribute__((aligned(4))) = "B UNDERGND";
char dry_lagoon_a_2_p_undgnd_text[12] __attribute__((aligned(4))) = "A 2P UNDGND";
char dry_lagoon_a_pathmove_text[11] __attribute__((aligned(4))) = "A PATHMOVE";
char dry_lagoon_a_1_p_te_ch_text[10] __attribute__((aligned(4))) = "A 1P TeCH";
char dry_lagoon_final_text[8] __attribute__((aligned(4))) = "? FINAL";
char dry_lagoon_inenemy_text[10] __attribute__((aligned(4))) = "? INENEMY";

extern void CollectibleInitializeCollision(task*);
extern void CollectiblePreviewDisp(task*);
extern void CollectibleExecute(task*);
extern void EmeraldPlacementDispSort(task*);
extern void EmeraldPlacementDestructor(task*);
extern void CollectiblePackedInit(task*);
extern void EmeraldRandomPlacementDebugDisp(task*);
extern void CollectiblePackedExec(task*);
extern void EmeraldRandomPlacementDisp(task*);
extern void EmeraldRandomPlacementDestroy(task*);
extern void CollectiblePathInitialize(task*);
extern void CollectiblePathDebugDisplay(task*);
extern void EmeraldPathDestroy(task*);
extern void CollectiblePathExecute(task*);
extern void EmeraldPathDispSort(task*);
extern void CollectiblePathDestroy(task*);
extern void EmeraldPickupDrawVariant(task*);
extern void EmeraldPickupInitialize(task*);
extern void EmeraldPickupCollect(task*);
extern void EmeraldPickupDraw(task*);
extern void EmeraldPickupDestroy(task*);

EmeraldBehaviorDefinition emerald_paths_resource_descriptor[11] = {
    { 0, dry_lagoon_b_normal_text, CollectibleInitializeCollision, CollectiblePreviewDisp, 0u, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 0 },
    { 1, dry_lagoon_c_normal_text, CollectibleInitializeCollision, CollectiblePreviewDisp, 0u, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 2 },
    { 2, dry_lagoon_b_hidden_text, CollectibleInitializeCollision, CollectiblePreviewDisp, 0u, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 0 },
    { 3, dry_lagoon_c_hidden_text, CollectibleInitializeCollision, CollectiblePreviewDisp, 0u, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 2 },
    { 4, dry_lagoon_a_undergnd_text, CollectibleInitializeCollision, CollectiblePreviewDisp, 0u, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 1 },
    { 5, dry_lagoon_b_undergnd_text, CollectibleInitializeCollision, CollectiblePreviewDisp, 0u, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 0 },
    { 6, dry_lagoon_a_2_p_undgnd_text, CollectiblePackedInit, EmeraldRandomPlacementDebugDisp, 0u, CollectiblePackedExec, EmeraldRandomPlacementDisp, EmeraldRandomPlacementDestroy, 1 },
    { 7, dry_lagoon_a_pathmove_text, CollectiblePathInitialize, CollectiblePathDebugDisplay, EmeraldPathDestroy, CollectiblePathExecute, EmeraldPathDispSort, CollectiblePathDestroy, 1 },
    { 8, dry_lagoon_a_1_p_te_ch_text, CollectibleInitializeCollision, CollectiblePreviewDisp, 0u, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 1 },
    { 9, dry_lagoon_final_text, CollectibleInitializeCollision, CollectiblePreviewDisp, 0u, CollectibleExecute, EmeraldPickupDrawVariant, EmeraldPlacementDestructor, 1 },
    { 10, dry_lagoon_inenemy_text, EmeraldPickupInitialize, CollectiblePreviewDisp, 0u, EmeraldPickupCollect, EmeraldPickupDraw, EmeraldPickupDestroy, 1 },
};

#include <samt/sonic/c_colli/ccl_info.h>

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

char emerald_paths_object_emerald_name[14] __attribute__((aligned(4))) = "ObjectEmerald";

char emerald_paths_emerald_get_sign_name[15] __attribute__((aligned(4))) = "EmeraldGetSign";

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
