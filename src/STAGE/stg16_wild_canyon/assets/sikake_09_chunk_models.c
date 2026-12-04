#include "assets/stg16D/sikake_09_chunk_models.inc"

#include "src/STAGE/shared/assets/scene/fixture_models/sikake_09_chunk_models_sikake_chunk_cnk_diffuse.inc"

#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST shared_sikake_09_chunk_models_texture_lists_1;
extern NJS_TEXLIST shared_sikake_09_chunk_models_texture_lists_2;
extern NJS_TEXLIST shared_sikake_09_chunk_models_texture_lists_3;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST wild_canyon_kiran_texture_names_texture_list;

NJS_TEXLIST *wild_canyon_sikake_09_chunk_models_texture_lists[6] = {
#include "assets/stg16D/wild_canyon_sikake_09_chunk_models_texture_lists.inc"
    wild_canyon_sikake_09_chunk_models_texture_lists_fields_0(&shared_sikake_09_chunk_models_texture_lists_1, &shared_sikake_09_chunk_models_texture_lists_2, &shared_sikake_09_chunk_models_texture_lists_3, &RingGroupTextures, &wild_canyon_kiran_texture_names_texture_list),
};

s32 emerald_paths_signed_word_01 =
ASSET_emerald_paths_signed_word_01
;

#include "assets/stg16D/emerald_dispatch.inc"

#include "common/emerald_paths.h"

void EmeraldPickupInitialize(task *);
void EmeraldPickupCollect(task *);
void EmeraldPickupDraw(task *);
void EmeraldPickupDrawVariant(task *);
void EmeraldPickupDestroy(task *);

extern NJS_TEXLIST shared_sikake_09_chunk_models_texture_lists_1;
extern NJS_TEXLIST shared_sikake_09_chunk_models_texture_lists_2;
extern NJS_TEXLIST shared_sikake_09_chunk_models_texture_lists_3;
extern NJS_CNK_MODEL shared_sikake_09_chunk_models_chunk_models_1;
extern NJS_CNK_MODEL shared_sikake_09_chunk_models_chunk_models_2;
extern NJS_CNK_MODEL shared_sikake_09_chunk_models_chunk_models_3;

EmeraldRenderStyle EmeraldStyle = {
    1,
    { &emerald_paths_chunk_model, &emerald_paths_chunk_model, &emerald_paths_chunk_model },
    { 0, 0, 0 },
    { &shared_sikake_09_chunk_models_texture_lists_1, &shared_sikake_09_chunk_models_texture_lists_2, &shared_sikake_09_chunk_models_texture_lists_3 },
    0x300, 0.0f, 0
};

char wild_canyon_b_normal_text[] __attribute__((aligned(4))) = "B NORMAL";
char wild_canyon_c_normal_text[] __attribute__((aligned(4))) = "C NORMAL";
char wild_canyon_b_hidden_text[] __attribute__((aligned(4))) = "B HIDDEN";
char wild_canyon_c_hidden_text[] __attribute__((aligned(4))) = "C HIDDEN";
char wild_canyon_a_undergnd_text[] __attribute__((aligned(4))) = "A UNDERGND";
char wild_canyon_b_undergnd_text[] __attribute__((aligned(4))) = "B UNDERGND";
char wild_canyon_a_2_p_undgnd_text[] __attribute__((aligned(4))) = "A 2P UNDGND";
char wild_canyon_a_pathmove_text[] __attribute__((aligned(4))) = "A PATHMOVE";
char wild_canyon_a_1_p_te_ch_text[] __attribute__((aligned(4))) = "A 1P TeCH";
char wild_canyon_final_text[] __attribute__((aligned(4))) = "? FINAL";
char wild_canyon_inenemy_text[] __attribute__((aligned(4))) = "? INENEMY";

EmeraldBehaviorDefinition emerald_paths_resource_descriptor[11] = {
    { 0, wild_canyon_b_normal_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 0 },
    { 1, wild_canyon_c_normal_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 2 },
    { 2, wild_canyon_b_hidden_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 0 },
    { 3, wild_canyon_c_hidden_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 2 },
    { 4, wild_canyon_a_undergnd_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 1 },
    { 5, wild_canyon_b_undergnd_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 0 },
    { 6, wild_canyon_a_2_p_undgnd_text, CollectiblePackedInit, EmeraldRandomPlacementDebugDisp, NULL, CollectiblePackedExec, EmeraldRandomPlacementDisp, EmeraldRandomPlacementDestroy, 1 },
    { 7, wild_canyon_a_pathmove_text, CollectiblePathInitialize, CollectiblePathDebugDisplay, EmeraldPathDestroy, CollectiblePathExecute, EmeraldPathDispSort, CollectiblePathDestroy, 1 },
    { 8, wild_canyon_a_1_p_te_ch_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 1 },
    { 9, wild_canyon_final_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPickupDrawVariant, EmeraldPlacementDestructor, 1 },
    { 10, wild_canyon_inenemy_text, EmeraldPickupInitialize, CollectiblePreviewDisp, NULL,
      EmeraldPickupCollect, EmeraldPickupDraw, EmeraldPickupDestroy, 1 },
};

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

CCL_INFO emerald_paths_collision_shapes[1] = {
ASSET_emerald_paths_collision_shapes
};

char emerald_paths_characters_05[] __attribute__((aligned(4))) = "<- PATHID[   ]";
char emerald_paths_characters_06[] __attribute__((aligned(4))) = "<- MOVE SPD(+1)";
char emerald_paths_cen_5_3f_5_3f_5_3f_name[] __attribute__((aligned(4))) = "CEN:(%5.3f,%5.3f,%5.3f)";
