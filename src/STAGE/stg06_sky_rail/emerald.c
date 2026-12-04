
/* Keep the Stage06 bindings for the shared provider. */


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

extern char sky_rail_sikake_09_32_label_2[13];
extern NJS_TEXNAME shared_sikake_09_texture_lists_texture_names_copy_1[1];
extern NJS_TEXLIST sky_rail_sikake_09_texture_lists_texture_list_1;
extern NJS_TEXNAME shared_sikake_09_texture_lists_texture_names_copy_2[1];
extern NJS_TEXLIST sky_rail_sikake_09_texture_lists_texture_list_2;

char sky_rail_sikake_09_32_label_2[13] __attribute__((aligned(4))) = "sikake_09_32";

NJS_TEXNAME shared_sikake_09_texture_lists_texture_names_copy_1[1] = {
#include "assets/Boss_GolemED/shared_sikake_09_texture_lists_texture_names_copy_1.inc"
    { shared_sikake_09_texture_lists_texture_names_copy_1_fields_0(sky_rail_sikake_09_32_label_2) },
};

NJS_TEXLIST sky_rail_sikake_09_texture_lists_texture_list_1 = {
#include "assets/Boss_GolemED/shared_sikake_09_texture_lists_texture_lists_copy_1.inc"
    shared_sikake_09_texture_lists_texture_lists_copy_1_fields_0(shared_sikake_09_texture_lists_texture_names_copy_1)
};

NJS_TEXNAME shared_sikake_09_texture_lists_texture_names_copy_2[1] = {
#include "assets/Boss_GolemED/shared_sikake_09_texture_lists_texture_names_copy_2.inc"
    { shared_sikake_09_texture_lists_texture_names_copy_2_fields_0(sky_rail_sikake_09_32_label_2) },
};

NJS_TEXLIST sky_rail_sikake_09_texture_lists_texture_list_2 = {
#include "assets/Boss_GolemED/shared_sikake_09_texture_lists_texture_lists_copy_2.inc"
    shared_sikake_09_texture_lists_texture_lists_copy_2_fields_0(shared_sikake_09_texture_lists_texture_names_copy_2)
};

/* Keep the Stage06 bindings for the shared provider. */

#include "assets/stg04D/collectible_models_part_02.inc"

#include "OBJECT/chunk_geometry.h"
extern char sky_rail_sikake_09_32_label_2[13];

#include "OBJECT/chunk_normal_stream44.h"
size_assert(CnkNormalStream44, 1068);

NJS_TEXNAME shared_collectible_texture_model_texture_names[1] = {
#include "assets/stg30D/shared_collectible_texture_model_texture_names.inc"
    { shared_collectible_texture_model_texture_names_fields_0(sky_rail_sikake_09_32_label_2) },
};

NJS_TEXLIST sky_rail_collectible_texture_model_texture_list = {
#include "assets/stg30D/final_rush_collectible_texture_model_texture_list.inc"
    final_rush_collectible_texture_model_texture_list_fields_0(shared_collectible_texture_model_texture_names)
};

Sint16 final_rush_emerald_chunk_model_polygon_stream[168] = {
ASSET_lbl_4_data_7F374
};

CnkNormalStream44 shared_collectible_texture_model_vertex_commands = {
ASSET_cosmic_wall_collectible_models_vertex_commands_01
};

NJS_CNK_MODEL sky_rail_collectible_texture_model_chunk_models = {
#include "assets/stg30D/emerald_chunk_model.inc"
    emerald_chunk_model_fields_0((Sint32*)&shared_collectible_texture_model_vertex_commands, final_rush_emerald_chunk_model_polygon_stream)
};


#include "assets/stg06D/sky_rail_emerald_models_signed_words.inc"

/* Keep the shared data definitions and append the Stage06 records. */
#include "src/OBJECT/shared/assets/collectible/emeralds/emerald_models.inc"

extern NJS_TEXLIST sky_rail_sikake_09_texture_lists_texture_list_1;
extern NJS_TEXLIST sky_rail_sikake_09_texture_lists_texture_list_2;
extern NJS_TEXLIST sky_rail_collectible_texture_model_texture_list;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST sky_rail_kiran_textures_texture_lists;

NJS_TEXLIST *sky_rail_emerald_models_texture_lists[6] = {
#include "assets/stg06D/sky_rail_emerald_models_texture_lists.inc"
    sky_rail_emerald_models_texture_lists_fields_0(&sky_rail_sikake_09_texture_lists_texture_list_1, &sky_rail_sikake_09_texture_lists_texture_list_2, &sky_rail_collectible_texture_model_texture_list, &RingGroupTextures, &sky_rail_kiran_textures_texture_lists),
};

s32 sky_rail_emerald_models_signed_words =
ASSET_sky_rail_emerald_models_signed_words
;

/** Sky Rail collectible placements, including buried or route-following targets and pickup visuals. */
#include "assets/stg06D/emerald.inc"

#include "assets/stg06D/emerald_dispatch.inc"

/* Keep the Stage06 bindings for the shared provider. */
#include "common/emerald_types.h"

extern NJS_CNK_MODEL sky_rail_collectible_texture_model_chunk_models;

void CollectibleInitializeCollision(task *);
void CollectiblePreviewDisp(task *);
void CollectibleExecute(task *);
void EmeraldPlacementDispSort(task *);
void EmeraldPlacementDestructor(task *);
void CollectiblePackedInit(task *);
void EmeraldUndergroundDebugDisp(task *);
void CollectiblePackedExec(task *);
void EmeraldUndergroundDispSort(task *);
void EmeraldUndergroundDestructor(task *);
void CollectiblePathInitialize(task *);
void CollectiblePathDebugDisplay(task *);
void EmeraldPathClearWork(task *);
void CollectiblePathExecute(task *);
void EmeraldPathDispSort(task *);
void CollectiblePathDestroy(task *);

void EmeraldPickupInitialize(task *);
void EmeraldPickupCollect(task *);
void EmeraldPickupDraw(task *);
void EmeraldPickupDrawVariant(task *);
void EmeraldPickupDestroy(task *);

extern NJS_TEXLIST sky_rail_sikake_09_texture_lists_texture_list_1;
extern NJS_TEXLIST sky_rail_sikake_09_texture_lists_texture_list_2;
extern NJS_TEXLIST sky_rail_collectible_texture_model_texture_list;
extern NJS_CNK_MODEL emerald_directional_tint_model_0;
extern NJS_CNK_MODEL emerald_directional_tint_model_1;
extern NJS_CNK_MODEL emerald_directional_tint_model_2;

EmeraldRenderStyle EmeraldStyle = {
    1,
    { &sky_rail_collectible_texture_model_chunk_models, &sky_rail_collectible_texture_model_chunk_models, &sky_rail_collectible_texture_model_chunk_models },
    { 0, 0, 0 },
    { &sky_rail_sikake_09_texture_lists_texture_list_1, &sky_rail_sikake_09_texture_lists_texture_list_2, &sky_rail_collectible_texture_model_texture_list },
    0x300, 0.0f, 0
};

char shared_emerald_dispatch_b_normal_text[] __attribute__((aligned(4))) = "B NORMAL";
char shared_emerald_dispatch_c_normal_text[] __attribute__((aligned(4))) = "C NORMAL";
char shared_emerald_dispatch_b_hidden_text[] __attribute__((aligned(4))) = "B HIDDEN";
char shared_emerald_dispatch_c_hidden_text[] __attribute__((aligned(4))) = "C HIDDEN";
char shared_emerald_dispatch_a_undergnd_text[] __attribute__((aligned(4))) = "A UNDERGND";
char shared_emerald_dispatch_b_undergnd_text[] __attribute__((aligned(4))) = "B UNDERGND";
char shared_emerald_dispatch_a_2_p_undgnd_text[] __attribute__((aligned(4))) = "A 2P UNDGND";
char shared_emerald_dispatch_a_pathmove_text[] __attribute__((aligned(4))) = "A PATHMOVE";
char shared_emerald_dispatch_a_1_p_te_ch_text[] __attribute__((aligned(4))) = "A 1P TeCH";
char shared_emerald_dispatch_final_text[] __attribute__((aligned(4))) = "? FINAL";
char shared_emerald_dispatch_inenemy_text[] __attribute__((aligned(4))) = "? INENEMY";

EmeraldBehaviorDefinition sky_rail_emerald_dispatch_emerald_behavior[11] = {
    { 0, shared_emerald_dispatch_b_normal_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 0 },
    { 1, shared_emerald_dispatch_c_normal_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 2 },
    { 2, shared_emerald_dispatch_b_hidden_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 0 },
    { 3, shared_emerald_dispatch_c_hidden_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 2 },
    { 4, shared_emerald_dispatch_a_undergnd_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 1 },
    { 5, shared_emerald_dispatch_b_undergnd_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 0 },
    { 6, shared_emerald_dispatch_a_2_p_undgnd_text, CollectiblePackedInit, EmeraldUndergroundDebugDisp, NULL, CollectiblePackedExec, EmeraldUndergroundDispSort, EmeraldUndergroundDestructor, 1 },
    { 7, shared_emerald_dispatch_a_pathmove_text, CollectiblePathInitialize, CollectiblePathDebugDisplay, EmeraldPathClearWork, CollectiblePathExecute, EmeraldPathDispSort, CollectiblePathDestroy, 1 },
    { 8, shared_emerald_dispatch_a_1_p_te_ch_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestructor, 1 },
    { 9, shared_emerald_dispatch_final_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPickupDrawVariant, EmeraldPlacementDestructor, 1 },
    { 10, shared_emerald_dispatch_inenemy_text, EmeraldPickupInitialize, CollectiblePreviewDisp, NULL,
      EmeraldPickupCollect, EmeraldPickupDraw, EmeraldPickupDestroy, 1 },
};

u32 sky_rail_emerald_dispatch_unsigned_words = 30;
s32 sky_rail_emerald_dispatch_signed_words = 5;
NJS_CNK_MODEL *sky_rail_emerald_dispatch_chunk_model_table[3] = { &emerald_directional_tint_model_0, &emerald_directional_tint_model_1, &emerald_directional_tint_model_2 };

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

char sky_rail_object_emerald_text[14] __attribute__((aligned(4))) = "ObjectEmerald";
char sky_rail_emerald_get_sign_text[15] __attribute__((aligned(4))) = "EmeraldGetSign";
f32 sky_rail_emerald_get_spark_velocity_spread =
    ASSET_lbl_6_data_722E4;
f32 sky_rail_emerald_get_spark_size =
    ASSET_lbl_6_data_722E8;

CCL_INFO EmeraldPickupCollision[1] = {ASSET_EmeraldPickupCollision};

NJS_POINT3 sky_rail_emerald_dispatch_points = {ASSET_sky_rail_emerald_dispatch_points};
#include <include/STAGE/stg06_sky_rail/emerald_private.h>

// TODO: Remaining signed-byte call conversions use approved provider interfaces.
#define EMERALD_RECORD(work) sky_rail_emerald_dispatch_emerald_behavior[(((work)->ang.x>>8)&255)%11]
#define EMERALD_PATH(work) sky_rail_emerald_word_state[(u32)(work)->scl.x%(u32)sky_rail_emerald_models_signed_words]
// Choose the overlay model and tint from the horizontal component of the transformed direction.
void CollectibleDrawDirectionalTintModel(void)
{
    NJS_VECTOR direction;
    f32 brightness;
    f32 weight;
    s32 modelIndex;
    u32 color;
    direction.x = 0.0f;
    direction.y = 0.0f;
    direction.z = 1.0f;
    njCalcVector(NULL, &direction, &direction);
    if (direction.x == 0.0f && direction.z == 0.0f)
        direction.z = 1.0f;
    direction.y = 0.0f;
    njUnitVector(&direction);
    brightness = 3.0f * (0.5f * (1.0f + direction.x));
    modelIndex = (s32)brightness;
    if (modelIndex > 2)
        modelIndex = 2;
    if (modelIndex < 0)
        modelIndex = 0;
    weight = brightness - (f32)modelIndex;
    if (weight < 0.0f)
        weight = 0.0f;
    if (weight > 1.0f)
        weight = 1.0f;
    if (weight > 0.3f)
        weight = (1.0f - weight) / 0.7f;
    else
        weight = weight / 0.3f;
    color = InterpolatePackedColors(0x00FFFFFF, 0xE0FFFFFF, weight);
    njCnkCacheDrawModel(&sky_rail_collectible_texture_model_chunk_models);
    DrawChunkModelColorMultiply(sky_rail_emerald_dispatch_chunk_model_table[modelIndex], color);
}
// Restrict kinds four through six by the player's mode and stage when the player is present.
#include <OBJECT/emerald_behavior.h>

s32 CanPlayerTakeCollectible(s32 kind, s32 player)
{
    switch (kind)
    {
    case 4:

    case 5:

    case 6:
        if (playertwp[player])
        {
            switch ((s8)playertwp[player]->mode)
            {
            case 0x3E:

            case 0x42:
                return 1;

            }

            switch (GetStageNum())
            {
            case 8:

            case 0x10:

            case 0x12:

            case 0x29:

            case 0x2E:
                return 1;

            default:
                return 0;

            }

        }

    }

    return 1;
}

task *CreateObjectEmerald(NJS_POINT3 *position, s8 kind, s8 variant)
{
    s32 packedKind;
    s32 packedVariant;
    task *tp = CreateElementalTask(2, LEV_1, ObjectEmerald, sky_rail_object_emerald_text);
    if (tp) {
        tp->twp->pos = *position;
        packedKind = (kind & 255) << 8;
        packedVariant = variant & 255;
        tp->twp->ang.x = packedKind | packedVariant;
        tp->twp->mode = 3;
    }
    return tp;
}

void ApplyEmeraldStyleLight(void)
{
    ApplyIndexedLight(4);
}

    void ApplyEmeraldDefaultLight(void)
{
    ApplyIndexedLight(4);
}

        void CollectibleRestoreStageLight(void)
{
    ApplyIndexedLight(defaultObjectLightIndex);
}

    // Install the callbacks for this emerald's record and run its initializer.
    void ObjectEmerald(task *tp)
{
    taskwk *work = tp->twp;
    if (EMERALD_RECORD(work).drawSorted == EmeraldPathDispSort && late_GetDrawTableCapacity())
        tp->disp = EMERALD_RECORD(work).drawSorted;
    else
        tp->disp_sort = EMERALD_RECORD(work).drawSorted;
    tp->dest = EMERALD_RECORD(work).destroy;
    tp->exec = EMERALD_RECORD(work).execute;
    EMERALD_RECORD(work).initialize(tp);
}

void EmeraldDrawRotated(NJS_POINT3 *position, Angle3 *angle, s32 index)
{
    njDisableFog();
    gjSetFog();
    if (EmeraldStyle.flags & 1)
        ApplyEmeraldStyleLight();
    else
        ApplyEmeraldDefaultLight();
    njPushMatrixEx();
    if (EmeraldStyle.bobSpeed)
        njTranslate(NULL, position->x,
                    position->y + EmeraldStyle.bobAmplitude *
                                      njSin(sa2GameState.stageFrameCount * EmeraldStyle.bobSpeed),
                    position->z);
    else
        njTranslateEx(position);
    njRotateZ(NULL, angle->z);
    njRotateX(NULL, angle->x);
    njRotateY(NULL, angle->y);
    njSetTexture(EmeraldStyle.textures[index]);
    if (EmeraldStyle.models[index] == &sky_rail_collectible_texture_model_chunk_models)
        CollectibleDrawDirectionalTintModel();
    else
        njCnkCacheDrawModel(EmeraldStyle.models[index]);
    EmeraldDrawOverlay(index);
    njPopMatrixEx();
    CollectibleRestoreStageLight();
    njEnableFog();
    gjSetFog();
}

void EmeraldDrawYaw(NJS_POINT3 *position, s32 angle, s32 index)
{
    Angle3 rotation;
    rotation.x = 0;
    rotation.y = angle;
    rotation.z = 0;
    EmeraldDrawRotated(position, &rotation, index);
}

    void CollectibleDrawPulsingModel(NJS_POINT3 *position, Angle3 *angle, s32 index)
{
    f32 sx;
    f32 sy;
    f32 sz;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    if (EmeraldStyle.bobSpeed)
        njTranslate(NULL, position->x,
                    position->y + EmeraldStyle.bobAmplitude *
                                      njSin(sa2GameState.stageFrameCount * EmeraldStyle.bobSpeed),
                    position->z);
    else
        njTranslateEx(position);
    njRotateZ(NULL, angle->z);
    njRotateX(NULL, angle->x);
    njRotateY(NULL, angle->y);
    sz = 1.5f + 0.5f * njCos(sa2GameState.stageFrameCount * 0x300);
    sy = 4.0f + 2.0f * njSin(sa2GameState.stageFrameCount * 0x300);
    sx = 1.5f + 0.5f * njCos(sa2GameState.stageFrameCount * 0x300);
    njScale(NULL, sx, sy, sz);
    if (EmeraldStyle.flags & 1)
        ApplyEmeraldStyleLight();
    else
        ApplyEmeraldDefaultLight();
    njSetTexture(EmeraldStyle.textures[index]);
    if (EmeraldStyle.models[index] == &sky_rail_collectible_texture_model_chunk_models)
        CollectibleDrawDirectionalTintModel();
    else
        njCnkCacheDrawModel(EmeraldStyle.models[index]);
    EmeraldDrawOverlay(index);
    njPopMatrixEx();
    CollectibleRestoreStageLight();
    njEnableFog();
    gjSetFog();
}

void EmeraldDrawPulsingYaw(NJS_POINT3 *position, s32 angle, s32 index)
{
    Angle3 rotation;
    rotation.x = 0;
    rotation.y = angle;
    rotation.z = 0;
    CollectibleDrawPulsingModel(position, &rotation, index);
}

task *CreateEmeraldGetSign(s32 player, s32 index)
{
    u8 playerNumber;
    task *tp;
    /* The original debug contract spins forever for an invalid player. */
    while (player < 0 || player >= 2) {
    }
    tp = CreateElementalTask(2, LEV_3, EmeraldGetSign, sky_rail_emerald_get_sign_text);
    if (tp) {
        playerNumber = (u8)player;
        tp->twp->btimer = playerNumber;
        tp->work.l = index;
    }
    return tp;
}

void EmeraldGetSignEmitParticle(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 velocity;
    velocity.x = sky_rail_emerald_get_spark_velocity_spread *
                 (0.000030517578125f * (f32)rand() - 0.5f);
    velocity.z = sky_rail_emerald_get_spark_velocity_spread *
                 (0.000030517578125f * (f32)rand() - 0.5f);
    velocity.y = sky_rail_emerald_get_spark_velocity_spread *
                 (0.000030517578125f * (f32)rand() - 0.5f);
    if (velocity.y < 0.0f)
        velocity.y *= 0.3f;
    CreateSparkParticle(&work->pos, &velocity, sky_rail_emerald_get_spark_size);
}

void EmeraldGetSign(task *tp)
{
    taskwk *work = tp->twp;
    taskwk *player = playertwp[work->btimer];
    s32 i;
    if (!player) {
        FreeTask(tp);
        return;
    }
    switch (work->mode) {
    case 0:
        work->mode = 1;
        work->scl.x = 0.0f;
        work->wtimer = 0;
        tp->disp_sort = EmeraldGetSignDisp;
        break;
    case 1:
        work->pos = player->cwp->info->center;
        work->pos.y += 2.0f + (player->cwp->info->a + 3.8f * work->scl.x);
        work->scl.x += 0.1f;
        ++work->wtimer;
        if (work->wtimer > 120) {
            work->ang.y = (Angle)((u32)work->ang.y + 0x13E9u);
            if (work->scl.x > 4.0f) {
                for (i = 0; i < 8; ++i)
                    EmeraldGetSignEmitParticle(tp);
                FreeTask(tp);
            } else
                EmeraldGetSignEmitParticle(tp);
        } else {
            work->ang.y = (Angle)((u32)work->ang.y + 0x5Bu);
            {
                f32 scale = work->scl.x;
                if (scale > 1.2f)
                    work->scl.x = 1.2f;
            }
        }
        break;
    }
}

void EmeraldGetSignDisp(task *tp)
{
    taskwk *work = tp->twp;
    njDisableFog();
    gjSetFog();
    if (EmeraldStyle.flags & 1)
        ApplyEmeraldStyleLight();
    else
        ApplyEmeraldDefaultLight();
    njPushMatrixEx();
    if (EmeraldStyle.bobSpeed)
        njTranslate(NULL, work->pos.x,
                    work->pos.y + EmeraldStyle.bobAmplitude *
                                      njSin(sa2GameState.stageFrameCount * EmeraldStyle.bobSpeed),
                    work->pos.z);
    else
        njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(EmeraldStyle.textures[tp->work.l]);
    njScale(NULL, work->scl.x, work->scl.x, work->scl.x);
    if (EmeraldStyle.models[tp->work.l] == &sky_rail_collectible_texture_model_chunk_models)
        CollectibleDrawDirectionalTintModel();
    else
        njCnkCacheDrawModel(EmeraldStyle.models[tp->work.l]);
    EmeraldDrawOverlay(tp->work.l);
    njPopMatrixEx();
    CollectibleRestoreStageLight();
    njEnableFog();
    gjSetFog();
}

void DrawEmeraldFieldMarker(NJS_POINT3 *position, f32 scale)
/** Shows the emerald's pickup radius as a field marker. */
{
    NJS_POINT3 size;
    size.x = scale;
    size.y = scale;
    size.z = scale;
    DrawFieldMarkerModel(position, NULL, &size, 4);
}

    void CollectiblePreviewDisp(task *tp)
{
    taskwk *work = tp->twp;
    EmeraldDrawPulsingYaw(
        &work->pos, tp->work.l,
        sky_rail_emerald_dispatch_emerald_behavior[((work->ang.x >> 8) & 255) % 11].textureIndex);
    DrawEmeraldFieldMarker(&work->pos, 1.0f + work->scl.y);
}

void CollectibleInitializeCollision(task *tp)
{
    taskwk *work = tp->twp;
    hunt_add_place(sky_rail_emerald_dispatch_emerald_behavior[((work->ang.x >> 8) & 255) % 11].kind,
                   (u8)work->ang.x, &work->pos);
    if (!work->mode && CheckRangeOut(tp))
        return;
    CCL_Init(tp, EmeraldPickupCollision, 1, 6);
    work->cwp->info->a = 1.0f + work->scl.y;
}

void EmeraldPlacementDestructor(task *tp)
{
    tp->mwp = 0;
    tp->fwp = 0;
    tp->awp = 0;
}
// For stage 8, require a hit on shape zero for kinds 4, 5 and variant 2 of kind 9.
s32 CollectibleCheckPlayerContact(taskwk *work, s8 kind, s8 variant)
/** Checks physical pickup contact and applies Security Hall's extra hunt restrictions. */
{
    CCL_HIT_INFO *hit;
    task *owner;
    CCL_ClearSearch();
    owner = work->cwp->mytask;
    while ((hit = CCL_IsHitPlayerEx(owner)) != NULL) if (hit->hit_num == 0) return 1;
    if (GetStageNum() != 8) return 1;
    switch (kind) {
    case 4:
    case 5:
        return 0;
    case 9:
        if (variant == 2) return 0;
    }
    return 1;
}

void CollectibleExecute(task *tp)
{
    taskwk *work = tp->twp;
    colliwk *other;
    s32 status, player;
    if (!work->mode && CheckRangeOut(tp)) return;
    if (work->smode <= 1) {
        if (work->smode == 1) {
            status = hunt_find_piece(EMERALD_RECORD(work).kind, (u8)work->ang.x, NULL);
            switch (status) { case 0: work->smode = 3; break; case 1: case 2: case 3: work->smode = 2; break; }
        } else work->smode = 1;
    }
    if (work->smode == 2 && work->mode != 5 && (work->cwp->flag & 1)) {
        if (work->cwp->hit_num && GetStageNum() == 0x1A && !sa2GameState.TWO_PLAYER && EMERALD_RECORD(work).kind == 9) goto update;
        if (!CollectibleCheckPlayerContact(work, (s8)EMERALD_RECORD(work).kind, (u8)work->ang.x)) goto update;
        other = work->cwp->hit_cwp;
        if (other->id != 0 && other->id != 1) goto update;
        if (!CanPlayerTakeCollectible(EMERALD_RECORD(work).kind, IsThisTaskPlayer(other->mytask))) goto update;
        player = IsThisTaskPlayer(work->cwp->hit_cwp->mytask);
        hunt_take_piece(EMERALD_RECORD(work).kind, (u8)work->ang.x, player, &work->pos);
        if (tp->ocp) { DeadOut(tp); return; }
        FreeTask(tp); return;
    }
update:
    if ((work->mode == 4 || work->mode == 5) && work->smode >= 2)
        hunt_find_piece(EMERALD_RECORD(work).kind, (u8)work->ang.x, &work->pos);
    if (work->smode == 2 && work->mode != 5) {
        CCL_Entry(tp);
        tp->work.l = (s32)((u32)tp->work.l + (u32)EmeraldStyle.angularVelocity);
    }
}
    // Draw the emerald with the parent's pitch and roll when its attachment is active.
    void EmeraldPlacementDisp(task *tp)
{
    taskwk *work = tp->twp;
    if (work->smode == 2 && work->mode != 5) {
        if (work->mode == 4 && tp->ptp && work->btimer == 255) {
            EmeraldDrawInput draw;
            Angle3 rotation;
            Angle3 *parentAngles = &tp->ptp->twp->ang;
            rotation.x = parentAngles->x;
            rotation.y = tp->work.l;
            rotation.z = parentAngles->z;
            draw.position = &work->pos;
            draw.rotation = &rotation;
            draw.textureIndex = EMERALD_RECORD(work).textureIndex;
            EmeraldDrawRotated(draw.position, draw.rotation, draw.textureIndex);
        } else
            EmeraldDrawYaw(&work->pos, tp->work.l, EMERALD_RECORD(work).textureIndex);
    }
}
// Queue the emerald for sorted drawing when space is available, or draw it immediately if visible.
void EmeraldPlacementDispSort(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->disp && late_GetDrawTableCapacity())
        late_EntryDrawTaskAt(tp, &work->pos, EmeraldPlacementDisp, 20.0f);
    else if (work->smode == 2 && work->mode != 5) {
        if (work->mode == 4 && tp->ptp && work->btimer == 255) {
            EmeraldDrawInput draw;
            Angle3 rotation;
            Angle3 *parentAngles = &tp->ptp->twp->ang;
            rotation.x = parentAngles->x;
            rotation.y = tp->work.l;
            rotation.z = parentAngles->z;
            draw.position = &work->pos;
            draw.rotation = &rotation;
            draw.textureIndex = EMERALD_RECORD(work).textureIndex;
            EmeraldDrawRotated(draw.position, draw.rotation, draw.textureIndex);
        } else
            EmeraldDrawYaw(&work->pos, tp->work.l, EMERALD_RECORD(work).textureIndex);
    }
}
// Scale the random sample to one byte and clamp the upper endpoint to 255.
u32 CollectibleRandomPlacementByte(void)
{
    u32 value = (u32)(256.0f * (0.000030517578125f * rand()));
    if (value > 255)
    {
        value = 255;
    }
    return value;
}
// Decode the placement byte into a local offset, then rotate and translate it into world space.
void CollectibleTransformPackedPlacement(NJS_POINT3 *size, NJS_POINT3 *position, Angle3 *angle,
                                         NJS_POINT3 *output, u32 packed)
{
    struct {
        s32 heading;
        f32 radius;
    } polar;
    NJS_POINT3 offset;
    polar.heading =
        (s32)(182.04445f *
              (s32)((packed & 15)
                    << 12)); // The low nibble selects the heading and the high nibble scales the radius.
    polar.radius = (f32)((packed & 0xF0) >> 4) / 15.0f;
    offset.x = size->x * (polar.radius * njCos(polar.heading));
    offset.y = 2.0f * ((f32)((packed & 0x2C) >> 2) / 15.0f - 0.5f) * size->y;
    offset.z = size->z * (polar.radius * njSin(polar.heading));
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(position);
    njRotateY(NULL, angle->y);
    njRotateZ(NULL, angle->z);
    njCalcPoint(NULL, &offset, output);
    njPopMatrixEx();
}

void EmeraldUndergroundDebugDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 size;
    Angle3 angle;
    NJS_POINT3 position;
    njQueuePrintString(0x110011, sky_rail_angle_y_text);
    njQueuePrintString(0x110012, sky_rail_angle_z_text);
    njQueuePrintString(0x110013, sky_rail_sclx_text);
    njQueuePrintString(0x110015, sky_rail_sclz_text);
    size.x = work->scl.x;
    size.y = 1.0f;
    size.z = work->scl.z;
    angle.x = 0;
    angle.y = work->ang.y;
    angle.z = work->ang.z;
    njPushMatrixEx();
    njTranslateEx(&sky_rail_emerald_dispatch_points);
    njRotateY(NULL, angle.y);
    njRotateZ(NULL, angle.z);
    DrawFieldMarkerModel(&sky_rail_emerald_dispatch_points, NULL, &size, 2);
    njPopMatrixEx();
    CollectibleTransformPackedPlacement(&size, &work->pos, &angle, &position,
                                        CollectibleRandomPlacementByte());
    EmeraldDrawPulsingYaw(&position, tp->work.l, EMERALD_RECORD(work).textureIndex);
    DrawEmeraldFieldMarker(&position, 1.0f + work->scl.y);
}
// Reuse the saved placement byte or choose one, then register the transformed emerald position.
void CollectiblePackedInit(task *tp)
{
    taskwk *work = tp->twp;
    u32 packed = 0;
    NJS_POINT3 size, position;
    Angle3 angle;
    if (tp->ocp) packed = ((s8)GetSetObjectUserFlag(tp) & 255);
    if (!packed) packed = CollectibleRandomPlacementByte();
    if (tp->ocp) SetConditionFlag(tp, (s8)packed);
    size.x = work->scl.x; size.y = 0.0f; size.z = work->scl.z;
    angle.x = 0; angle.y = work->ang.y; angle.z = work->ang.z;
    CollectibleTransformPackedPlacement(&size, &work->pos, &angle, &position, packed);
    work->pos = position;
    hunt_add_place(EMERALD_RECORD(work).kind, (u8)work->ang.x, &work->pos);
    if (!work->mode && CheckRangeOut(tp)) return;
    CCL_Init(tp, EmeraldPickupCollision, 1, 4); work->cwp->info->a = 1.0f + work->scl.y;
}

void EmeraldUndergroundDestructor(task *tp)
{
    tp->mwp = NULL;
    tp->fwp = NULL;
    tp->awp = NULL;
}

    // Wait for the hunt entry to become active before accepting a player pickup.
    void CollectiblePackedExec(task *tp)
{
    taskwk *work = tp->twp;
    colliwk *other;
    s32 status;
    s32 player;
    if (!work->mode && CheckRangeOut(tp))
        return;
    if (work->smode <= 1) {
        if (work->smode == 1) {
            status = hunt_find_piece(EMERALD_RECORD(work).kind, (u8)work->ang.x, NULL);
            switch (status) {
            case 0:
                work->smode = 3;
                break;
            case 1:
            case 2:
            case 3:
                work->smode = 2;
                break;
            }
        } else
            work->smode = 1;
    }
    if (work->smode == 2 && work->mode != 5 && (work->cwp->flag & 1)) {
        if (work->cwp->hit_num && GetStageNum() == 0x1A && !sa2GameState.TWO_PLAYER &&
            EMERALD_RECORD(work).kind == 9)
            goto update;
        other = work->cwp->hit_cwp;
        if (other->id != 0 && other->id != 1)
            goto update;
        if (!CanPlayerTakeCollectible(EMERALD_RECORD(work).kind, IsThisTaskPlayer(other->mytask)))
            goto update;
        player = IsThisTaskPlayer(work->cwp->hit_cwp->mytask);
        hunt_take_piece(EMERALD_RECORD(work).kind, (u8)work->ang.x, player, &work->pos);
        if (tp->ocp) {
            DeadOut(tp);
            return;
        }
        FreeTask(tp);
        return;
    }
update:
    if (work->smode == 2 && work->mode != 5) {
        CCL_Entry(tp);
        tp->work.l = (s32)((u32)tp->work.l + (u32)EmeraldStyle.angularVelocity);
    }
}

void EmeraldUndergroundDispSort(task *tp)
{
    taskwk *work = tp->twp;
    if ((s8)work->smode == 2 && (s8)work->mode != 5)
        EmeraldDrawYaw(&work->pos, tp->work.l,
                       sky_rail_emerald_dispatch_emerald_behavior[((work->ang.x >> 8) & 255) % 11]
                           .textureIndex);
}
// Return the yaw from one path point to the next in game angle units.
s32 EmeraldPathGetYaw(NJS_POINT3 *from, NJS_POINT3 *to)
{
    EmeraldHorizontalDelta delta;
    delta.x = from->x - to->x;
    delta.z = from->z - to->z;
    return (s32)(10430.38043493439 * atan2f(-delta.x, -delta.z));
}
// Advance along the closed path and interpolate position and yaw within the current segment.
s32 CollectibleAdvanceClosedPath(taskwk *work, s32 *segment, f32 *fraction, f32 distance,
                                 NJS_POINT3 *position, s32 *heading)
{
    s32 looped = 0;
    NJS_POINT3 *points;
    if (EMERALD_PATH(work)->type == 0) {
        points = EMERALD_PATH(work)->points;
        if (distance > 0.0f) {
            s32 index = *segment;
            f32 t = *fraction;
            f32 length;
            f32 remaining;
            f32 weight;
            for (;;) {
                s32 count = EMERALD_PATH(work)->count;
                s32 next;
                s32 after;
                index %= count;
                next = (index + 1) % count;
                after = (index + 2) % count;
                length = njDistanceP2P(&points[index], &points[next]);
                remaining = length - length * t;
                if (remaining < 0.0f)
                    remaining = 0.0f;
                if (distance > remaining) {
                    distance -= remaining;
                } else {
                    remaining -= distance;
                    weight = remaining / length;
                    t = 1.0f - weight;
                    if (t < 0.0f) {
                        t = 0.0f;
                        weight = 1.0f;
                    }
                    *segment = index;
                    *fraction = t;
                    {
                        NJS_POINT3 *a = &points[index];
                        NJS_POINT3 *b = &points[next];
                        s16 angle;
                        s16 difference;
                        position->x = a->x * weight + b->x * t;
                        position->y = a->y * weight + b->y * t;
                        position->z = a->z * weight + b->z * t;
                        angle = (s16)EmeraldPathGetYaw(a, b);
                        difference = (s16)((s16)EmeraldPathGetYaw(b, &points[after]) - angle);
                        difference = (s16)(s32)((f32)difference * t);
                        *heading = difference + angle;
                    }
                    return looped;
                }
                t = 0.0f;
                ++index;
                if (index >= EMERALD_PATH(work)->count)
                    looped = 1;
            }
        } else {
            s32 index = *segment;
            f32 t = *fraction;
            f32 length;
            f32 remaining;
            f32 weight;
            f32 traveled;
            for (;;) {
                s32 count = EMERALD_PATH(work)->count;
                s32 next;
                s32 after;
                index %= count;
                next = (index + 1) % count;
                after = (index + 2) % count;
                length = njDistanceP2P(&points[index], &points[next]);
                traveled = length * t;
                remaining = length - traveled;
                if (remaining < 0.0f)
                    traveled = length;
                if (-distance > traveled) {
                    distance += traveled;
                } else {
                    traveled += distance;
                    t = traveled / length;
                    weight = 1.0f - t;
                    if (weight < 0.0f) {
                        t = 1.0f;
                        weight = 0.0f;
                    }
                    *segment = index;
                    *fraction = t;
                    {
                        NJS_POINT3 *a = &points[index];
                        NJS_POINT3 *b = &points[next];
                        s16 angle;
                        s16 difference;
                        position->x = a->x * weight + b->x * t;
                        position->y = a->y * weight + b->y * t;
                        position->z = a->z * weight + b->z * t;
                        angle = (s16)EmeraldPathGetYaw(a, b);
                        difference = (s16)((s16)EmeraldPathGetYaw(b, &points[after]) - angle);
                        difference = (s16)(s32)((f32)difference * t);
                        *heading = difference + angle;
                    }
                    return looped;
                }
                t = 1.0f;
                --index;
                if (index < 0) {
                    index = EMERALD_PATH(work)->count - 1;
                    looped = 1;
                }
            }
        }
    }
    return 0;
}
// Find the midpoint between the minimum and maximum coordinates of the path.
void CollectibleGetPathBoundsCenter(task *tp, NJS_POINT3 *center)
{
    taskwk *work = tp->twp;
    NJS_POINT3 *points = EMERALD_PATH(work)->points;
    s32 i;
    f32 maxX;
    f32 maxY;
    f32 maxZ;
    f32 minX;
    f32 minY;
    f32 minZ;
    for (i = 0; i < EMERALD_PATH(work)->count; ++i) {
        if (i == 0) {
            maxX = minX = points[i].x;
            maxY = minY = points[i].y;
            maxZ = minZ = points[i].z;
        } else {
            f32 x = points[i].x;
            f32 y = points[i].y;
            f32 z = points[i].z;
            if (maxX < x)
                maxX = x;
            if (maxY < y)
                maxY = y;
            if (maxZ < z)
                maxZ = z;
            if (minX > x)
                minX = x;
            if (minY > y)
                minY = y;
            if (minZ > z)
                minZ = z;
        }
    }
    center->x = 0.5f * (maxX + minX);
    center->y = 0.5f * (maxY + minY);
    center->z = 0.5f * (maxZ + minZ);
}

void CollectiblePathDebugDisplay(task *tp)
{
    taskwk *work = tp->twp;
    task *pathTask = tp;
    s32 heading;
    s32 i;
    NJS_POINT3 *points;
    NJS_POINT3 position;
    NJS_POINT3 center;
    char text[256];
    if (sky_rail_emerald_models_signed_words < 0)
        return;
    points = EMERALD_PATH(work)->points;
    njQueuePrintString(0x110011, sky_rail_angle_y_text);
    njQueuePrintString(0x110012, sky_rail_angle_z_text);
    njQueuePrintString(0x110013, sky_rail_pathid_text);
    njQueuePrintString(0x110015, sky_rail_move_spd_1_text);
    njQueuePrintDecimal(0x1C0013, (u32)work->scl.x % (u32)sky_rail_emerald_models_signed_words, 2);
    CollectibleAdvanceClosedPath(work, &pathTask->fwp_value, &pathTask->mwp_value,
                                 3.0f + work->scl.z, &position, &heading);
    CollectibleGetPathBoundsCenter(tp, &center);
    sprintf(text, sky_rail_cen_5_3f_5_3f_5_3f_format, center.x, center.y, center.z);
    njQueuePrintString(0x10018, text);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateZ(NULL, work->ang.z);
    njTranslate(NULL, -center.x, -center.y, -center.z);
    for (i = 0; i < EMERALD_PATH(work)->count - 1; ++i)
        line_draw_points(&points[i], &points[i + 1]);
    EmeraldDrawPulsingYaw(&position, tp->work.l, EMERALD_RECORD(work).textureIndex);
    DrawEmeraldFieldMarker(&position, 1.0f + work->scl.y);
    njPopMatrixEx();
}

void EmeraldPathClearWork(task *tp)
{
    tp->mwp = NULL;
    tp->fwp = NULL;
    tp->awp = NULL;
}

void CollectiblePathInitialize(task *tp)
{

    NJS_POINT3 position;
    EmeraldPathInput input;
    s32 heading;
    input.work = tp->twp;
    input.pathTask = tp;
    if (sky_rail_emerald_models_signed_words < 0)
        return;
    EMERALD_CENTER(input.pathTask) = syCalloc(1, 24);
    if (!EMERALD_CENTER(input.pathTask))
        return;
    if (tp->ocp)
        input.pathTask->fwp_value = (GetSetObjectUserFlag(tp) & 255);
    {
        taskwk *pathWork = input.work;
        s32 *segment = &input.pathTask->fwp_value;
        f32 *fraction = &input.pathTask->mwp_value;
        input.distance = 3.0f + input.work->scl.z;
        CollectibleAdvanceClosedPath(pathWork, segment, fraction, input.distance, &position,
                                     &heading);
    }
    CollectibleGetPathBoundsCenter(tp, &EMERALD_CENTER(input.pathTask)->offset);
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&input.work->pos);
    njRotateY(NULL, input.work->ang.y);
    njRotateZ(NULL, input.work->ang.z);
    njTranslate(NULL, -EMERALD_CENTER(input.pathTask)->offset.x,
                -EMERALD_CENTER(input.pathTask)->offset.y,
                -EMERALD_CENTER(input.pathTask)->offset.z);
    njCalcPoint(NULL, &position, &EMERALD_CENTER(input.pathTask)->center);
    njPopMatrixEx();
    hunt_add_place(EMERALD_RECORD(input.work).kind, (u8)input.work->ang.x,
                   &EMERALD_CENTER(input.pathTask)->center);
    if (!input.work->mode && CheckRangeOut(tp))
        return;
    CCL_Init(tp, sky_rail_emerald_collision_shapes, 1, 6);
    input.work->cwp->info->a = 1.0f + input.work->scl.y;
    input.work->cwp->info->center = EMERALD_CENTER(input.pathTask)->center;
    CCL_CalcRangeFromWork(input.work->cwp);
}
// Save the placement condition, then release the path work.
void CollectiblePathDestroy(task *tp)
{
    u8 condition;
    if (tp->ocp) {
        condition = (u8)(u32)tp->fwp;
        SetConditionFlag(tp, condition);
    }
    if (tp->awp) syFree(tp->awp);
    tp->awp = NULL;
    tp->mwp = NULL;
    tp->fwp = NULL;
    tp->awp = NULL;
}

void CollectiblePathExecute(task *tp)
{
    taskwk *work = tp->twp;
    task *pathTask = tp;
    NJS_POINT3 position;
    s32 heading, status, player;
    colliwk *other;
    if (!work->mode && CheckRangeOut(tp)) return;
    if (!EMERALD_CENTER(pathTask)) return;
    if (work->smode != 3) {
        CollectibleAdvanceClosedPath(work, &pathTask->fwp_value, &pathTask->mwp_value, 3.0f + work->scl.z, &position, &heading);
        njPushMatrixEx(); njUnitMatrix(NULL); njTranslateEx(&work->pos); njRotateY(NULL, work->ang.y); njRotateZ(NULL, work->ang.z);
        njTranslate(NULL, -EMERALD_CENTER(pathTask)->offset.x, -EMERALD_CENTER(pathTask)->offset.y, -EMERALD_CENTER(pathTask)->offset.z);
        njCalcPoint(NULL, &position, &EMERALD_CENTER(pathTask)->center); njPopMatrixEx();
    }
    if (work->smode <= 1) {
        if (work->smode == 1) {
            status = hunt_find_piece(EMERALD_RECORD(work).kind, (u8)work->ang.x, NULL);
            switch (status) { case 0: work->smode = 3; break; case 1: case 2: case 3: work->smode = 2; break; }
        } else work->smode = 1;
    }
    if (work->smode == 2 && work->mode != 5 && (work->cwp->flag & 1)) {
        if (work->cwp->hit_num && GetStageNum() == 0x1A && !sa2GameState.TWO_PLAYER && EMERALD_RECORD(work).kind == 9) goto update;
        other = work->cwp->hit_cwp;
        if (other->id != 0 && other->id != 1) goto update;
        if (!CanPlayerTakeCollectible(EMERALD_RECORD(work).kind, IsThisTaskPlayer(other->mytask))) goto update;
        player = IsThisTaskPlayer(work->cwp->hit_cwp->mytask);
        hunt_take_piece(EMERALD_RECORD(work).kind, (u8)work->ang.x, player, &EMERALD_CENTER(pathTask)->center);
        if (tp->ocp) { DeadOut(tp); return; }
        FreeTask(tp); return;
    }
update:
    if (work->smode == 2 && work->mode != 5) {
        work->cwp->info->a = 1.0f + work->scl.y; work->cwp->info->center = EMERALD_CENTER(pathTask)->center;
        CCL_CalcRangeFromWork(work->cwp);
        hunt_find_piece(EMERALD_RECORD(work).kind, (u8)work->ang.x, &EMERALD_CENTER(pathTask)->center);
        CCL_Entry(tp); tp->work.l = (s32)((u32)tp->work.l + (u32)EmeraldStyle.angularVelocity);
    }
}

void EmeraldPathDisp(task *tp)
{
    taskwk *work = tp->twp;
    if ((s8)work->smode == 2 && (s8)work->mode != 5)
        EmeraldDrawYaw(&EMERALD_CENTER(tp)->center, tp->work.l,
                       sky_rail_emerald_dispatch_emerald_behavior[((work->ang.x >> 8) & 255) % 11]
                           .textureIndex);
}
// Use the path center for both the sorted draw and its immediate fallback.
void EmeraldPathDispSort(task *tp)
{
    taskwk *work = tp->twp;
    task *pathTask = tp;
    if (!EMERALD_CENTER(pathTask))
        return;
    if (tp->disp && late_GetDrawTableCapacity())
        late_EntryDrawTaskAt(tp, &EMERALD_CENTER(pathTask)->center, EmeraldPathDisp, 20.0f);
    else if (work->smode == 2 && work->mode != 5)
        EmeraldDrawYaw(&EMERALD_CENTER(pathTask)->center, tp->work.l,
                       EMERALD_RECORD(work).textureIndex);
}

void EmeraldDrawOverlay(s32 index)
{
    s32 phase;
    f32 intensity;

    if (!EmeraldStyle.overlayEnabled[index])
        return;
    phase = sa2GameState.stageFrameCount % sky_rail_emerald_dispatch_unsigned_words;
    if (phase < sky_rail_emerald_dispatch_signed_words)
        intensity = (f32)phase / (f32)(sky_rail_emerald_dispatch_signed_words - 1);
    else
        intensity = (f32)(s32)(sky_rail_emerald_dispatch_unsigned_words - phase) /
                    (f32)(s32)(sky_rail_emerald_dispatch_unsigned_words -
                               sky_rail_emerald_dispatch_signed_words - 1);
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetRenderControlMask(255, 0xB00);
    gjSetChunkBlendFlags(0x900);
    constant_material_set(intensity, intensity, intensity, intensity);
    if (EmeraldStyle.models[index] == &sky_rail_collectible_texture_model_chunk_models)
        CollectibleDrawDirectionalTintModel();
    else
        njCnkCacheDrawModel(EmeraldStyle.models[index]);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
}
#undef EMERALD_PATH
#undef EMERALD_RECORD

/* Keep the Stage06 bindings for the shared provider. */

char sky_rail_angle_y_text[11] __attribute__((aligned(4))) = "<- ANGLE Y";
char sky_rail_angle_z_text[11] __attribute__((aligned(4))) = "<- ANGLE Z";
char sky_rail_sclx_text[8] __attribute__((aligned(4))) = "<- SCLX";
char sky_rail_sclz_text[8] __attribute__((aligned(4))) = "<- SCLZ";

#include <common/emerald_types.h>

EmeraldPathDefinition **sky_rail_emerald_word_state;

/* Keep the Stage06 bindings for the shared provider. */

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO sky_rail_emerald_collision_shapes[1] = {
    {0, 0, -16, 0, 0x00788020u, {0.0f, 0.0f, 0.0f}, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0},
};

#include <common/emerald_types.h>
#include <MAIN/treasure_collect_api.h>
#include <samt/sonic/player.h>

task *CCL_IsHitPlayer(task *);
void EmeraldDrawYaw(NJS_POINT3 *, Angle, s32);
void EmeraldDrawRotated(NJS_POINT3 *, Angle3 *, s32);

extern CCL_INFO EmeraldPickupCollision[];
const float EmeraldPickupRadius[2] = {ASSET_EmeraldPickupRadius};
// Set the pickup radius and use the hunt result to select its mode or remove it.
void EmeraldPickupInitialize(task *tp)
{
    taskwk *work = tp->twp;

    CCL_Init(tp, EmeraldPickupCollision, 1, CID_ITEM);
    work->cwp->info->a = EmeraldPickupRadius[0];
    work->cwp->colli_range = EmeraldPickupRadius[0];
    switch (hunt_find_piece(10, (u8)work->ang.x, NULL)) {
    case 1:
        work->smode = 2;
        break;
    case 2:
        work->smode = 0;
        break;
    default:
        FreeTask(tp);
        break;
    }
}

    // Award the piece on player contact and keep the pickup spinning until then.
    void EmeraldPickupCollect(task *tp)
{
    taskwk *work = tp->twp;
    task *player = CCL_IsHitPlayer(tp);

    if (player) {
        hunt_take_piece(10, work->ang.x & 255, IsThisTaskPlayer(player), &work->pos);
        FreeTask(tp);
    } else {
        CCL_Entry(tp);
        tp->work.l += EmeraldStyle.angularVelocity;
    }
}

        void EmeraldPickupDraw(task *tp)
{
    taskwk *work = tp->twp;
    EmeraldDrawYaw(&work->pos, tp->work.l, work->smode);
}



            void EmeraldPickupDestroy(task * tp)
{
}
// Choose the model by piece kind and use the parent's pitch and roll for the attached variant.
void EmeraldPickupDrawVariant(task *tp)
{
    taskwk *work = tp->twp;
    int model;
    int kind;
    int variant;
    int mode;
    int rotation;
    Angle3 angles;
    kind = work->ang.x & 255;
    switch (kind) {
    case 0: model = 2;
    break;
    case 1: model = 0;
    break;
    case 2:
    default: model = 1;
    break;
    }
    variant = work->smode;
    if (variant == 2 && work->mode != 5) {
        mode = work->mode;
        if (mode == 4 && tp->ptp && work->btimer == 255) {
            Angle3 *parent_angles = &tp->ptp->twp->ang;
            angles.x = parent_angles->x;

            rotation = tp->work.l;
            angles.y = rotation;
            angles.z = parent_angles->z;

            EmeraldDrawRotated(&work->pos, &angles, model);
        } else {
            EmeraldDrawYaw(&work->pos, tp->work.l, model);
        }
    }
}

#include "assets/stg06D/ninja_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

    /* SDK scene geometry and resource records, in original order. */
    typedef struct CnkNormalStream11 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
size_assert(CnkNormalStream11, 276);

typedef struct CnkNormalStream137 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[137];
    Uint32 end;
} CnkNormalStream137;
size_assert(CnkNormalStream137, 3300);

typedef struct CnkNormalStream14 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);

typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct CnkNormalStream23 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[23];
    Uint32 end;
} CnkNormalStream23;
size_assert(CnkNormalStream23, 564);

typedef struct CnkNormalStream39 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
size_assert(CnkNormalStream39, 948);

typedef struct CnkNormalStream4 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
size_assert(CnkNormalStream4, 108);

typedef struct CnkNormalStream8 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);
extern char sky_rail_sikake_14_32_label_2[13];
extern char sky_rail_sikake_05_64_label_2[13];
extern NJS_TEXNAME sky_rail_ninja_resources_texture_names_1[2];
extern NJS_TEXLIST GoalRingGCBaseTextureList;
extern Sint16 sky_rail_ninja_resources_signed_halfwords_1[360];
extern CnkNormalStream137 sky_rail_ninja_resources_vertex_commands_1;
extern NJS_CNK_MODEL GoalRingGCBaseModel;
extern char sky_rail_sikake_10_128_label_2[14];
extern NJS_TEXNAME sky_rail_ninja_resources_texture_names_2[1];
extern NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList;
extern Sint16 sky_rail_ninja_resources_signed_halfwords_2[40];
extern CnkNormalStream8 sky_rail_ninja_resources_vertex_commands_2;
extern NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel;
extern NJS_TEXNAME sky_rail_ninja_resources_texture_names_3[1];
extern NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList;
extern Sint16 sky_rail_ninja_resources_signed_halfwords_3[40];
extern CnkNormalStream8 sky_rail_ninja_resources_vertex_commands_3;
extern NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel;
extern char sky_rail_sikake_43_32_label_2[13];
extern char sky_rail_sikake_44_32_label_2[13];
extern char sky_rail_sikake_45_64_label_2[13];
extern char sky_rail_sikake_49_64_label_2[13];
extern NJS_TEXNAME sky_rail_ninja_resources_texture_names_4[4];
extern NJS_TEXLIST GoalRingGCIdleAnimatedTextureList;
extern Sint16 sky_rail_ninja_resources_chunk_object_1_model_polygons[132];
extern CnkNormalStream16 sky_rail_ninja_resources_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL sky_rail_ninja_resources_chunk_object_1_model;
extern NJS_CNK_OBJECT sky_rail_ninja_resources_chunk_object_1;
extern Sint16 sky_rail_ninja_resources_chunk_object_2_model_polygons[128];
extern CnkNormalStream14 sky_rail_ninja_resources_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL sky_rail_ninja_resources_chunk_object_2_model;
extern NJS_CNK_OBJECT sky_rail_ninja_resources_chunk_object_2;
extern Sint16 sky_rail_ninja_resources_chunk_object_3_model_polygons[134];
extern CnkNormalStream14 sky_rail_ninja_resources_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL sky_rail_ninja_resources_chunk_object_3_model;
extern NJS_CNK_OBJECT sky_rail_ninja_resources_chunk_object_3;
extern Sint16 sky_rail_ninja_resources_chunk_object_4_model_polygons[96];
extern CnkNormalStream11 sky_rail_ninja_resources_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL sky_rail_ninja_resources_chunk_object_4_model;
extern NJS_CNK_OBJECT sky_rail_ninja_resources_chunk_object_4;
extern Sint16 sky_rail_ninja_resources_chunk_object_5_model_polygons[132];
extern CnkNormalStream16 sky_rail_ninja_resources_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL sky_rail_ninja_resources_chunk_object_5_model;
extern NJS_CNK_OBJECT sky_rail_ninja_resources_chunk_object_5;
extern Sint16 sky_rail_ninja_resources_chunk_object_6_model_polygons[26];
extern CnkNormalStream4 sky_rail_ninja_resources_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL sky_rail_ninja_resources_chunk_object_6_model;
extern NJS_CNK_OBJECT sky_rail_ninja_resources_chunk_object_6;
extern Sint16 sky_rail_ninja_resources_chunk_object_7_model_polygons[26];
extern CnkNormalStream4 sky_rail_ninja_resources_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL sky_rail_ninja_resources_chunk_object_7_model;
extern NJS_CNK_OBJECT sky_rail_ninja_resources_chunk_object_7;
extern Sint16 sky_rail_ninja_resources_chunk_model_8_polygons[344];
extern CnkNormalStream39 sky_rail_ninja_resources_chunk_model_8_vertices;
extern NJS_CNK_MODEL sky_rail_ninja_resources_chunk_model_8;
extern NJS_CNK_OBJECT GoalRingGCIdleBillboardNode;
extern Sint16 sky_rail_ninja_resources_chunk_model_9_polygons[186];
extern CnkNormalStream23 sky_rail_ninja_resources_chunk_model_9_vertices;
extern NJS_CNK_MODEL sky_rail_ninja_resources_chunk_model_9;
extern NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject;
extern NJS_MKEY_F sky_rail_ninja_resources_float_keys_1[2];
extern NJS_MKEY_A sky_rail_ninja_resources_angle_keys_1[2];
extern NJS_MKEY_A sky_rail_ninja_resources_angle_keys_2[10];
extern NJS_MKEY_A sky_rail_ninja_resources_angle_keys_3[10];
extern NJS_MKEY_A sky_rail_ninja_resources_angle_keys_4[10];
extern NJS_MKEY_A sky_rail_ninja_resources_angle_keys_5[10];
extern NJS_MKEY_A sky_rail_ninja_resources_angle_keys_6[10];
extern NJS_MKEY_A sky_rail_ninja_resources_angle_keys_7[2];
extern NJS_MKEY_A sky_rail_ninja_resources_angle_keys_8[2];
extern NJS_MKEY_A sky_rail_ninja_resources_angle_keys_9[10];
extern NJS_MDATA2 sky_rail_ninja_resources_motion_tracks_1[9];
extern NJS_MOTION GoalRingGCIdleMotion;
extern char sky_rail_sikake_48_64_label_2[13];
extern NJS_TEXNAME sky_rail_ninja_resources_texture_names_5[4];
extern NJS_TEXLIST GoalRingGCActiveAnimatedTextureList;
extern Sint16 sky_rail_ninja_resources_chunk_object_8_model_polygons[132];
extern CnkNormalStream16 sky_rail_ninja_resources_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL sky_rail_ninja_resources_chunk_object_8_model;
extern NJS_CNK_OBJECT sky_rail_ninja_resources_chunk_object_8;
extern Sint16 sky_rail_ninja_resources_chunk_object_9_model_polygons[128];
extern CnkNormalStream14 sky_rail_ninja_resources_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL sky_rail_ninja_resources_chunk_object_9_model;
extern NJS_CNK_OBJECT sky_rail_ninja_resources_chunk_object_9;
extern Sint16 sky_rail_ninja_resources_chunk_object_10_model_polygons[134];
extern CnkNormalStream14 sky_rail_ninja_resources_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL sky_rail_ninja_resources_chunk_object_10_model;
extern NJS_CNK_OBJECT sky_rail_ninja_resources_chunk_object_10;
extern Sint16 sky_rail_ninja_resources_chunk_object_11_model_polygons[96];
extern CnkNormalStream11 sky_rail_ninja_resources_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL sky_rail_ninja_resources_chunk_object_11_model;
extern NJS_CNK_OBJECT sky_rail_ninja_resources_chunk_object_11;
extern Sint16 sky_rail_ninja_resources_chunk_object_12_model_polygons[132];
extern CnkNormalStream16 sky_rail_ninja_resources_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL sky_rail_ninja_resources_chunk_object_12_model;
extern NJS_CNK_OBJECT sky_rail_ninja_resources_chunk_object_12;
extern Sint16 sky_rail_ninja_resources_chunk_object_13_model_polygons[26];
extern CnkNormalStream4 sky_rail_ninja_resources_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL sky_rail_ninja_resources_chunk_object_13_model;
extern NJS_CNK_OBJECT sky_rail_ninja_resources_chunk_object_13;
extern Sint16 sky_rail_ninja_resources_chunk_object_14_model_polygons[26];
extern CnkNormalStream4 sky_rail_ninja_resources_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL sky_rail_ninja_resources_chunk_object_14_model;
extern NJS_CNK_OBJECT sky_rail_ninja_resources_chunk_object_14;
extern Sint16 sky_rail_ninja_resources_chunk_model_17_polygons[344];
extern CnkNormalStream39 sky_rail_ninja_resources_chunk_model_17_vertices;
extern NJS_CNK_MODEL sky_rail_ninja_resources_chunk_model_17;
extern NJS_CNK_OBJECT GoalRingGCActiveBillboardNode;
extern Sint16 sky_rail_ninja_resources_chunk_model_18_polygons[186];
extern CnkNormalStream23 sky_rail_ninja_resources_chunk_model_18_vertices;
extern NJS_CNK_MODEL sky_rail_ninja_resources_chunk_model_18;
extern NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject;
extern NJS_MKEY_F sky_rail_ninja_resources_float_keys_2[20];
extern NJS_MKEY_A sky_rail_ninja_resources_angle_keys_10[2];
extern NJS_MKEY_A sky_rail_ninja_resources_angle_keys_11[20];
extern NJS_MKEY_A sky_rail_ninja_resources_angle_keys_12[20];
extern NJS_MKEY_A sky_rail_ninja_resources_angle_keys_13[20];
extern NJS_MKEY_A sky_rail_ninja_resources_angle_keys_14[20];
extern NJS_MKEY_A sky_rail_ninja_resources_angle_keys_15[20];
extern NJS_MKEY_A sky_rail_ninja_resources_angle_keys_16[20];
extern NJS_MKEY_A sky_rail_ninja_resources_angle_keys_17[20];
extern NJS_MKEY_A sky_rail_ninja_resources_angle_keys_18[20];
extern NJS_MDATA2 sky_rail_ninja_resources_motion_tracks_2[9];
extern NJS_MOTION GoalRingGCActiveMotion;

char sky_rail_pathid_text[15] __attribute__((aligned(4))) = "<- PATHID[   ]";

char sky_rail_move_spd_1_text[16] __attribute__((aligned(4))) = "<- MOVE SPD(+1)";

char sky_rail_cen_5_3f_5_3f_5_3f_format[24] __attribute__((aligned(4))) = "CEN:(%5.3f,%5.3f,%5.3f)";

char sky_rail_sikake_14_32_label_2[13] __attribute__((aligned(4))) = "sikake_14_32";

char sky_rail_sikake_05_64_label_2[13] __attribute__((aligned(4))) = "sikake_05_64";

NJS_TEXNAME sky_rail_ninja_resources_texture_names_1[2] = {
#include "assets/stg06D/sky_rail_ninja_resources_texture_names_1.inc"
    {sky_rail_ninja_resources_texture_names_1_fields_0(sky_rail_sikake_14_32_label_2)},
    {sky_rail_ninja_resources_texture_names_1_fields_1(sky_rail_sikake_05_64_label_2)},
};

NJS_TEXLIST GoalRingGCBaseTextureList = {
#include "assets/stg06D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_1_fields_0(
        sky_rail_ninja_resources_texture_names_1)};

Sint16 sky_rail_ninja_resources_signed_halfwords_1[360] = {
    ASSET_sky_rail_ninja_resources_signed_halfwords_1};

CnkNormalStream137 sky_rail_ninja_resources_vertex_commands_1 = {
    ASSET_sky_rail_ninja_resources_vertex_commands_1};

NJS_CNK_MODEL GoalRingGCBaseModel = {
#include "assets/stg06D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_1_fields_0(
        (Sint32 *)&sky_rail_ninja_resources_vertex_commands_1,
        sky_rail_ninja_resources_signed_halfwords_1)};

char sky_rail_sikake_10_128_label_2[14] __attribute__((aligned(4))) = "sikake_10_128";

NJS_TEXNAME sky_rail_ninja_resources_texture_names_2[1] = {
#include "assets/stg06D/sky_rail_ninja_resources_texture_names_2.inc"
    {sky_rail_ninja_resources_texture_names_2_fields_0(sky_rail_sikake_10_128_label_2)},
};

NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList = {
#include "assets/stg06D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_2_fields_0(
        sky_rail_ninja_resources_texture_names_2)};

Sint16 sky_rail_ninja_resources_signed_halfwords_2[40] = {
    ASSET_sky_rail_ninja_resources_signed_halfwords_2};

CnkNormalStream8 sky_rail_ninja_resources_vertex_commands_2 = {
    ASSET_sky_rail_ninja_resources_vertex_commands_2};

NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel = {
#include "assets/stg06D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_2_fields_0(
        (Sint32 *)&sky_rail_ninja_resources_vertex_commands_2,
        sky_rail_ninja_resources_signed_halfwords_2)};

NJS_TEXNAME sky_rail_ninja_resources_texture_names_3[1] = {
#include "assets/stg06D/sky_rail_ninja_resources_texture_names_3.inc"
    {sky_rail_ninja_resources_texture_names_3_fields_0(sky_rail_sikake_10_128_label_2)},
};

NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList = {
#include "assets/stg06D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_3_fields_0(
        sky_rail_ninja_resources_texture_names_3)};

Sint16 sky_rail_ninja_resources_signed_halfwords_3[40] = {
    ASSET_sky_rail_ninja_resources_signed_halfwords_3};

CnkNormalStream8 sky_rail_ninja_resources_vertex_commands_3 = {
    ASSET_sky_rail_ninja_resources_vertex_commands_3};

NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel = {
#include "assets/stg06D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_3_fields_0(
        (Sint32 *)&sky_rail_ninja_resources_vertex_commands_3,
        sky_rail_ninja_resources_signed_halfwords_3)};

char sky_rail_sikake_43_32_label_2[13] __attribute__((aligned(4))) = "sikake_43_32";

char sky_rail_sikake_44_32_label_2[13] __attribute__((aligned(4))) = "sikake_44_32";

char sky_rail_sikake_45_64_label_2[13] __attribute__((aligned(4))) = "sikake_45_64";

char sky_rail_sikake_49_64_label_2[13] __attribute__((aligned(4))) = "sikake_49_64";

NJS_TEXNAME sky_rail_ninja_resources_texture_names_4[4] = {
#include "assets/stg06D/sky_rail_ninja_resources_texture_names_4.inc"
    {sky_rail_ninja_resources_texture_names_4_fields_0(sky_rail_sikake_43_32_label_2)},
    {sky_rail_ninja_resources_texture_names_4_fields_1(sky_rail_sikake_44_32_label_2)},
    {sky_rail_ninja_resources_texture_names_4_fields_2(sky_rail_sikake_45_64_label_2)},
    {sky_rail_ninja_resources_texture_names_4_fields_3(sky_rail_sikake_49_64_label_2)},
};

NJS_TEXLIST GoalRingGCIdleAnimatedTextureList = {
#include "assets/stg06D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_4_fields_0(
        sky_rail_ninja_resources_texture_names_4)};

Sint16 sky_rail_ninja_resources_chunk_object_1_model_polygons[132] = {
    ASSET_sky_rail_ninja_resources_chunk_object_1_model_polygons};

CnkNormalStream16 sky_rail_ninja_resources_chunk_object_1_model_vertices = {
    ASSET_sky_rail_ninja_resources_chunk_object_1_model_vertices};

NJS_CNK_MODEL sky_rail_ninja_resources_chunk_object_1_model = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_object_1_model.inc"
    sky_rail_ninja_resources_chunk_object_1_model_fields_0(
        (Sint32 *)&sky_rail_ninja_resources_chunk_object_1_model_vertices,
        sky_rail_ninja_resources_chunk_object_1_model_polygons)};

NJS_CNK_OBJECT sky_rail_ninja_resources_chunk_object_1 = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_object_1.inc"
    sky_rail_ninja_resources_chunk_object_1_fields_0(&sky_rail_ninja_resources_chunk_object_1_model,
                                                     NULL, NULL)};

Sint16 sky_rail_ninja_resources_chunk_object_2_model_polygons[128] = {
    ASSET_sky_rail_ninja_resources_chunk_object_2_model_polygons};

CnkNormalStream14 sky_rail_ninja_resources_chunk_object_2_model_vertices = {
    ASSET_sky_rail_ninja_resources_chunk_object_2_model_vertices};

NJS_CNK_MODEL sky_rail_ninja_resources_chunk_object_2_model = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_object_2_model.inc"
    sky_rail_ninja_resources_chunk_object_2_model_fields_0(
        (Sint32 *)&sky_rail_ninja_resources_chunk_object_2_model_vertices,
        sky_rail_ninja_resources_chunk_object_2_model_polygons)};

NJS_CNK_OBJECT sky_rail_ninja_resources_chunk_object_2 = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_object_2.inc"
    sky_rail_ninja_resources_chunk_object_2_fields_0(&sky_rail_ninja_resources_chunk_object_2_model,
                                                     NULL,
                                                     &sky_rail_ninja_resources_chunk_object_1)};

Sint16 sky_rail_ninja_resources_chunk_object_3_model_polygons[134] = {
    ASSET_sky_rail_ninja_resources_chunk_object_3_model_polygons};

CnkNormalStream14 sky_rail_ninja_resources_chunk_object_3_model_vertices = {
    ASSET_sky_rail_ninja_resources_chunk_object_3_model_vertices};

NJS_CNK_MODEL sky_rail_ninja_resources_chunk_object_3_model = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_object_3_model.inc"
    sky_rail_ninja_resources_chunk_object_3_model_fields_0(
        (Sint32 *)&sky_rail_ninja_resources_chunk_object_3_model_vertices,
        sky_rail_ninja_resources_chunk_object_3_model_polygons)};

NJS_CNK_OBJECT sky_rail_ninja_resources_chunk_object_3 = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_object_3.inc"
    sky_rail_ninja_resources_chunk_object_3_fields_0(&sky_rail_ninja_resources_chunk_object_3_model,
                                                     NULL,
                                                     &sky_rail_ninja_resources_chunk_object_2)};

Sint16 sky_rail_ninja_resources_chunk_object_4_model_polygons[96] = {
    ASSET_sky_rail_ninja_resources_chunk_object_4_model_polygons};

CnkNormalStream11 sky_rail_ninja_resources_chunk_object_4_model_vertices = {
    ASSET_sky_rail_ninja_resources_chunk_object_4_model_vertices};

NJS_CNK_MODEL sky_rail_ninja_resources_chunk_object_4_model = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_object_4_model.inc"
    sky_rail_ninja_resources_chunk_object_4_model_fields_0(
        (Sint32 *)&sky_rail_ninja_resources_chunk_object_4_model_vertices,
        sky_rail_ninja_resources_chunk_object_4_model_polygons)};

NJS_CNK_OBJECT sky_rail_ninja_resources_chunk_object_4 = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_object_4.inc"
    sky_rail_ninja_resources_chunk_object_4_fields_0(&sky_rail_ninja_resources_chunk_object_4_model,
                                                     NULL,
                                                     &sky_rail_ninja_resources_chunk_object_3)};

Sint16 sky_rail_ninja_resources_chunk_object_5_model_polygons[132] = {
    ASSET_sky_rail_ninja_resources_chunk_object_5_model_polygons};

CnkNormalStream16 sky_rail_ninja_resources_chunk_object_5_model_vertices = {
    ASSET_sky_rail_ninja_resources_chunk_object_5_model_vertices};

NJS_CNK_MODEL sky_rail_ninja_resources_chunk_object_5_model = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_object_5_model.inc"
    sky_rail_ninja_resources_chunk_object_5_model_fields_0(
        (Sint32 *)&sky_rail_ninja_resources_chunk_object_5_model_vertices,
        sky_rail_ninja_resources_chunk_object_5_model_polygons)};

NJS_CNK_OBJECT sky_rail_ninja_resources_chunk_object_5 = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_object_5.inc"
    sky_rail_ninja_resources_chunk_object_5_fields_0(&sky_rail_ninja_resources_chunk_object_5_model,
                                                     NULL,
                                                     &sky_rail_ninja_resources_chunk_object_4)};

Sint16 sky_rail_ninja_resources_chunk_object_6_model_polygons[26] = {
    ASSET_sky_rail_ninja_resources_chunk_object_6_model_polygons};

CnkNormalStream4 sky_rail_ninja_resources_chunk_object_6_model_vertices = {
    ASSET_sky_rail_ninja_resources_chunk_object_6_model_vertices};

NJS_CNK_MODEL sky_rail_ninja_resources_chunk_object_6_model = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_object_6_model.inc"
    sky_rail_ninja_resources_chunk_object_6_model_fields_0(
        (Sint32 *)&sky_rail_ninja_resources_chunk_object_6_model_vertices,
        sky_rail_ninja_resources_chunk_object_6_model_polygons)};

NJS_CNK_OBJECT sky_rail_ninja_resources_chunk_object_6 = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_object_6.inc"
    sky_rail_ninja_resources_chunk_object_6_fields_0(&sky_rail_ninja_resources_chunk_object_6_model,
                                                     NULL,
                                                     &sky_rail_ninja_resources_chunk_object_5)};

Sint16 sky_rail_ninja_resources_chunk_object_7_model_polygons[26] = {
    ASSET_sky_rail_ninja_resources_chunk_object_7_model_polygons};

CnkNormalStream4 sky_rail_ninja_resources_chunk_object_7_model_vertices = {
    ASSET_sky_rail_ninja_resources_chunk_object_7_model_vertices};

NJS_CNK_MODEL sky_rail_ninja_resources_chunk_object_7_model = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_object_7_model.inc"
    sky_rail_ninja_resources_chunk_object_7_model_fields_0(
        (Sint32 *)&sky_rail_ninja_resources_chunk_object_7_model_vertices,
        sky_rail_ninja_resources_chunk_object_7_model_polygons)};

NJS_CNK_OBJECT sky_rail_ninja_resources_chunk_object_7 = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_object_7.inc"
    sky_rail_ninja_resources_chunk_object_7_fields_0(&sky_rail_ninja_resources_chunk_object_7_model,
                                                     NULL,
                                                     &sky_rail_ninja_resources_chunk_object_6)};

Sint16 sky_rail_ninja_resources_chunk_model_8_polygons[344] = {
    ASSET_sky_rail_ninja_resources_chunk_model_8_polygons};

CnkNormalStream39 sky_rail_ninja_resources_chunk_model_8_vertices = {
    ASSET_sky_rail_ninja_resources_chunk_model_8_vertices};

NJS_CNK_MODEL sky_rail_ninja_resources_chunk_model_8 = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_model_8.inc"
    sky_rail_ninja_resources_chunk_model_8_fields_0(
        (Sint32 *)&sky_rail_ninja_resources_chunk_model_8_vertices,
        sky_rail_ninja_resources_chunk_model_8_polygons)};

NJS_CNK_OBJECT GoalRingGCIdleBillboardNode = {
#include "assets/stg06D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1_fields_0(
        &sky_rail_ninja_resources_chunk_model_8, NULL, &sky_rail_ninja_resources_chunk_object_7)};

Sint16 sky_rail_ninja_resources_chunk_model_9_polygons[186] = {
    ASSET_sky_rail_ninja_resources_chunk_model_9_polygons};

CnkNormalStream23 sky_rail_ninja_resources_chunk_model_9_vertices = {
    ASSET_sky_rail_ninja_resources_chunk_model_9_vertices};

NJS_CNK_MODEL sky_rail_ninja_resources_chunk_model_9 = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_model_9.inc"
    sky_rail_ninja_resources_chunk_model_9_fields_0(
        (Sint32 *)&sky_rail_ninja_resources_chunk_model_9_vertices,
        sky_rail_ninja_resources_chunk_model_9_polygons)};

NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject = {
#include "assets/stg06D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2_fields_0(
        &sky_rail_ninja_resources_chunk_model_9, &GoalRingGCIdleBillboardNode, NULL)};

NJS_MKEY_F sky_rail_ninja_resources_float_keys_1[2] = {ASSET_sky_rail_ninja_resources_float_keys_1};

NJS_MKEY_A sky_rail_ninja_resources_angle_keys_1[2] = {ASSET_sky_rail_ninja_resources_angle_keys_1};

NJS_MKEY_A sky_rail_ninja_resources_angle_keys_2[10] = {
    ASSET_sky_rail_ninja_resources_angle_keys_2};

NJS_MKEY_A sky_rail_ninja_resources_angle_keys_3[10] = {
    ASSET_sky_rail_ninja_resources_angle_keys_3};

NJS_MKEY_A sky_rail_ninja_resources_angle_keys_4[10] = {
    ASSET_sky_rail_ninja_resources_angle_keys_4};

NJS_MKEY_A sky_rail_ninja_resources_angle_keys_5[10] = {
    ASSET_sky_rail_ninja_resources_angle_keys_5};

NJS_MKEY_A sky_rail_ninja_resources_angle_keys_6[10] = {
    ASSET_sky_rail_ninja_resources_angle_keys_6};

NJS_MKEY_A sky_rail_ninja_resources_angle_keys_7[2] = {ASSET_sky_rail_ninja_resources_angle_keys_7};

NJS_MKEY_A sky_rail_ninja_resources_angle_keys_8[2] = {ASSET_sky_rail_ninja_resources_angle_keys_8};

NJS_MKEY_A sky_rail_ninja_resources_angle_keys_9[10] = {
    ASSET_sky_rail_ninja_resources_angle_keys_9};

NJS_MDATA2 sky_rail_ninja_resources_motion_tracks_1[9] = {
#include "assets/stg06D/sky_rail_ninja_resources_motion_tracks_1.inc"
    {sky_rail_ninja_resources_motion_tracks_1_fields_0(sky_rail_ninja_resources_float_keys_1,
                                                       sky_rail_ninja_resources_angle_keys_1)},
    {sky_rail_ninja_resources_motion_tracks_1_fields_1(NULL,
                                                       sky_rail_ninja_resources_angle_keys_2)},
    {sky_rail_ninja_resources_motion_tracks_1_fields_2(NULL,
                                                       sky_rail_ninja_resources_angle_keys_3)},
    {sky_rail_ninja_resources_motion_tracks_1_fields_3(NULL,
                                                       sky_rail_ninja_resources_angle_keys_4)},
    {sky_rail_ninja_resources_motion_tracks_1_fields_4(NULL,
                                                       sky_rail_ninja_resources_angle_keys_5)},
    {sky_rail_ninja_resources_motion_tracks_1_fields_5(NULL,
                                                       sky_rail_ninja_resources_angle_keys_6)},
    {sky_rail_ninja_resources_motion_tracks_1_fields_6(NULL,
                                                       sky_rail_ninja_resources_angle_keys_7)},
    {sky_rail_ninja_resources_motion_tracks_1_fields_7(NULL,
                                                       sky_rail_ninja_resources_angle_keys_8)},
    {sky_rail_ninja_resources_motion_tracks_1_fields_8(NULL,
                                                       sky_rail_ninja_resources_angle_keys_9)},
};

NJS_MOTION GoalRingGCIdleMotion = {
#include "assets/stg06D/shared_sikake_05_10_14_43_44_models_motions_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_1_fields_0(
        sky_rail_ninja_resources_motion_tracks_1)};

char sky_rail_sikake_48_64_label_2[13] __attribute__((aligned(4))) = "sikake_48_64";

NJS_TEXNAME sky_rail_ninja_resources_texture_names_5[4] = {
#include "assets/stg06D/sky_rail_ninja_resources_texture_names_5.inc"
    {sky_rail_ninja_resources_texture_names_5_fields_0(sky_rail_sikake_43_32_label_2)},
    {sky_rail_ninja_resources_texture_names_5_fields_1(sky_rail_sikake_44_32_label_2)},
    {sky_rail_ninja_resources_texture_names_5_fields_2(sky_rail_sikake_45_64_label_2)},
    {sky_rail_ninja_resources_texture_names_5_fields_3(sky_rail_sikake_48_64_label_2)},
};

NJS_TEXLIST GoalRingGCActiveAnimatedTextureList = {
#include "assets/stg06D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_5.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_5_fields_0(
        sky_rail_ninja_resources_texture_names_5)};

Sint16 sky_rail_ninja_resources_chunk_object_8_model_polygons[132] = {
    ASSET_sky_rail_ninja_resources_chunk_object_8_model_polygons};

CnkNormalStream16 sky_rail_ninja_resources_chunk_object_8_model_vertices = {
    ASSET_sky_rail_ninja_resources_chunk_object_8_model_vertices};

NJS_CNK_MODEL sky_rail_ninja_resources_chunk_object_8_model = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_object_8_model.inc"
    sky_rail_ninja_resources_chunk_object_8_model_fields_0(
        (Sint32 *)&sky_rail_ninja_resources_chunk_object_8_model_vertices,
        sky_rail_ninja_resources_chunk_object_8_model_polygons)};

NJS_CNK_OBJECT sky_rail_ninja_resources_chunk_object_8 = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_object_8.inc"
    sky_rail_ninja_resources_chunk_object_8_fields_0(&sky_rail_ninja_resources_chunk_object_8_model,
                                                     NULL, NULL)};

Sint16 sky_rail_ninja_resources_chunk_object_9_model_polygons[128] = {
    ASSET_sky_rail_ninja_resources_chunk_object_9_model_polygons};

CnkNormalStream14 sky_rail_ninja_resources_chunk_object_9_model_vertices = {
    ASSET_sky_rail_ninja_resources_chunk_object_9_model_vertices};

NJS_CNK_MODEL sky_rail_ninja_resources_chunk_object_9_model = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_object_9_model.inc"
    sky_rail_ninja_resources_chunk_object_9_model_fields_0(
        (Sint32 *)&sky_rail_ninja_resources_chunk_object_9_model_vertices,
        sky_rail_ninja_resources_chunk_object_9_model_polygons)};

NJS_CNK_OBJECT sky_rail_ninja_resources_chunk_object_9 = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_object_9.inc"
    sky_rail_ninja_resources_chunk_object_9_fields_0(&sky_rail_ninja_resources_chunk_object_9_model,
                                                     NULL,
                                                     &sky_rail_ninja_resources_chunk_object_8)};

Sint16 sky_rail_ninja_resources_chunk_object_10_model_polygons[134] = {
    ASSET_sky_rail_ninja_resources_chunk_object_10_model_polygons};

CnkNormalStream14 sky_rail_ninja_resources_chunk_object_10_model_vertices = {
    ASSET_sky_rail_ninja_resources_chunk_object_10_model_vertices};

NJS_CNK_MODEL sky_rail_ninja_resources_chunk_object_10_model = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_object_10_model.inc"
    sky_rail_ninja_resources_chunk_object_10_model_fields_0(
        (Sint32 *)&sky_rail_ninja_resources_chunk_object_10_model_vertices,
        sky_rail_ninja_resources_chunk_object_10_model_polygons)};

NJS_CNK_OBJECT sky_rail_ninja_resources_chunk_object_10 = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_object_10.inc"
    sky_rail_ninja_resources_chunk_object_10_fields_0(
        &sky_rail_ninja_resources_chunk_object_10_model, NULL,
        &sky_rail_ninja_resources_chunk_object_9)};

Sint16 sky_rail_ninja_resources_chunk_object_11_model_polygons[96] = {
    ASSET_sky_rail_ninja_resources_chunk_object_11_model_polygons};

CnkNormalStream11 sky_rail_ninja_resources_chunk_object_11_model_vertices = {
    ASSET_sky_rail_ninja_resources_chunk_object_11_model_vertices};

NJS_CNK_MODEL sky_rail_ninja_resources_chunk_object_11_model = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_object_11_model.inc"
    sky_rail_ninja_resources_chunk_object_11_model_fields_0(
        (Sint32 *)&sky_rail_ninja_resources_chunk_object_11_model_vertices,
        sky_rail_ninja_resources_chunk_object_11_model_polygons)};

NJS_CNK_OBJECT sky_rail_ninja_resources_chunk_object_11 = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_object_11.inc"
    sky_rail_ninja_resources_chunk_object_11_fields_0(
        &sky_rail_ninja_resources_chunk_object_11_model, NULL,
        &sky_rail_ninja_resources_chunk_object_10)};

Sint16 sky_rail_ninja_resources_chunk_object_12_model_polygons[132] = {
    ASSET_sky_rail_ninja_resources_chunk_object_12_model_polygons};

CnkNormalStream16 sky_rail_ninja_resources_chunk_object_12_model_vertices = {
    ASSET_sky_rail_ninja_resources_chunk_object_12_model_vertices};

NJS_CNK_MODEL sky_rail_ninja_resources_chunk_object_12_model = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_object_12_model.inc"
    sky_rail_ninja_resources_chunk_object_12_model_fields_0(
        (Sint32 *)&sky_rail_ninja_resources_chunk_object_12_model_vertices,
        sky_rail_ninja_resources_chunk_object_12_model_polygons)};

NJS_CNK_OBJECT sky_rail_ninja_resources_chunk_object_12 = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_object_12.inc"
    sky_rail_ninja_resources_chunk_object_12_fields_0(
        &sky_rail_ninja_resources_chunk_object_12_model, NULL,
        &sky_rail_ninja_resources_chunk_object_11)};

Sint16 sky_rail_ninja_resources_chunk_object_13_model_polygons[26] = {
    ASSET_sky_rail_ninja_resources_chunk_object_13_model_polygons};

CnkNormalStream4 sky_rail_ninja_resources_chunk_object_13_model_vertices = {
    ASSET_sky_rail_ninja_resources_chunk_object_13_model_vertices};

NJS_CNK_MODEL sky_rail_ninja_resources_chunk_object_13_model = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_object_13_model.inc"
    sky_rail_ninja_resources_chunk_object_13_model_fields_0(
        (Sint32 *)&sky_rail_ninja_resources_chunk_object_13_model_vertices,
        sky_rail_ninja_resources_chunk_object_13_model_polygons)};

NJS_CNK_OBJECT sky_rail_ninja_resources_chunk_object_13 = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_object_13.inc"
    sky_rail_ninja_resources_chunk_object_13_fields_0(
        &sky_rail_ninja_resources_chunk_object_13_model, NULL,
        &sky_rail_ninja_resources_chunk_object_12)};

Sint16 sky_rail_ninja_resources_chunk_object_14_model_polygons[26] = {
    ASSET_sky_rail_ninja_resources_chunk_object_14_model_polygons};

CnkNormalStream4 sky_rail_ninja_resources_chunk_object_14_model_vertices = {
    ASSET_sky_rail_ninja_resources_chunk_object_14_model_vertices};

NJS_CNK_MODEL sky_rail_ninja_resources_chunk_object_14_model = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_object_14_model.inc"
    sky_rail_ninja_resources_chunk_object_14_model_fields_0(
        (Sint32 *)&sky_rail_ninja_resources_chunk_object_14_model_vertices,
        sky_rail_ninja_resources_chunk_object_14_model_polygons)};

NJS_CNK_OBJECT sky_rail_ninja_resources_chunk_object_14 = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_object_14.inc"
    sky_rail_ninja_resources_chunk_object_14_fields_0(
        &sky_rail_ninja_resources_chunk_object_14_model, NULL,
        &sky_rail_ninja_resources_chunk_object_13)};

Sint16 sky_rail_ninja_resources_chunk_model_17_polygons[344] = {
    ASSET_sky_rail_ninja_resources_chunk_model_17_polygons};

CnkNormalStream39 sky_rail_ninja_resources_chunk_model_17_vertices = {
    ASSET_sky_rail_ninja_resources_chunk_model_17_vertices};

NJS_CNK_MODEL sky_rail_ninja_resources_chunk_model_17 = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_model_17.inc"
    sky_rail_ninja_resources_chunk_model_17_fields_0(
        (Sint32 *)&sky_rail_ninja_resources_chunk_model_17_vertices,
        sky_rail_ninja_resources_chunk_model_17_polygons)};

NJS_CNK_OBJECT GoalRingGCActiveBillboardNode = {
#include "assets/stg06D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3_fields_0(
        &sky_rail_ninja_resources_chunk_model_17, NULL, &sky_rail_ninja_resources_chunk_object_14)};

Sint16 sky_rail_ninja_resources_chunk_model_18_polygons[186] = {
    ASSET_sky_rail_ninja_resources_chunk_model_18_polygons};

CnkNormalStream23 sky_rail_ninja_resources_chunk_model_18_vertices = {
    ASSET_sky_rail_ninja_resources_chunk_model_18_vertices};

NJS_CNK_MODEL sky_rail_ninja_resources_chunk_model_18 = {
#include "assets/stg06D/sky_rail_ninja_resources_chunk_model_18.inc"
    sky_rail_ninja_resources_chunk_model_18_fields_0(
        (Sint32 *)&sky_rail_ninja_resources_chunk_model_18_vertices,
        sky_rail_ninja_resources_chunk_model_18_polygons)};

NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject = {
#include "assets/stg06D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4_fields_0(
        &sky_rail_ninja_resources_chunk_model_18, &GoalRingGCActiveBillboardNode, NULL)};

NJS_MKEY_F sky_rail_ninja_resources_float_keys_2[20] = {
    ASSET_sky_rail_ninja_resources_float_keys_2};

NJS_MKEY_A sky_rail_ninja_resources_angle_keys_10[2] = {
    ASSET_sky_rail_ninja_resources_angle_keys_10};

NJS_MKEY_A sky_rail_ninja_resources_angle_keys_11[20] = {
    ASSET_sky_rail_ninja_resources_angle_keys_11};

NJS_MKEY_A sky_rail_ninja_resources_angle_keys_12[20] = {
    ASSET_sky_rail_ninja_resources_angle_keys_12};

NJS_MKEY_A sky_rail_ninja_resources_angle_keys_13[20] = {
    ASSET_sky_rail_ninja_resources_angle_keys_13};

NJS_MKEY_A sky_rail_ninja_resources_angle_keys_14[20] = {
    ASSET_sky_rail_ninja_resources_angle_keys_14};

NJS_MKEY_A sky_rail_ninja_resources_angle_keys_15[20] = {
    ASSET_sky_rail_ninja_resources_angle_keys_15};

NJS_MKEY_A sky_rail_ninja_resources_angle_keys_16[20] = {
    ASSET_sky_rail_ninja_resources_angle_keys_16};

NJS_MKEY_A sky_rail_ninja_resources_angle_keys_17[20] = {
    ASSET_sky_rail_ninja_resources_angle_keys_17};

NJS_MKEY_A sky_rail_ninja_resources_angle_keys_18[20] = {
    ASSET_sky_rail_ninja_resources_angle_keys_18};

NJS_MDATA2 sky_rail_ninja_resources_motion_tracks_2[9] = {
#include "assets/stg06D/sky_rail_ninja_resources_motion_tracks_2.inc"
    {sky_rail_ninja_resources_motion_tracks_2_fields_0(sky_rail_ninja_resources_float_keys_2,
                                                       sky_rail_ninja_resources_angle_keys_10)},
    {sky_rail_ninja_resources_motion_tracks_2_fields_1(NULL,
                                                       sky_rail_ninja_resources_angle_keys_11)},
    {sky_rail_ninja_resources_motion_tracks_2_fields_2(NULL,
                                                       sky_rail_ninja_resources_angle_keys_12)},
    {sky_rail_ninja_resources_motion_tracks_2_fields_3(NULL,
                                                       sky_rail_ninja_resources_angle_keys_13)},
    {sky_rail_ninja_resources_motion_tracks_2_fields_4(NULL,
                                                       sky_rail_ninja_resources_angle_keys_14)},
    {sky_rail_ninja_resources_motion_tracks_2_fields_5(NULL,
                                                       sky_rail_ninja_resources_angle_keys_15)},
    {sky_rail_ninja_resources_motion_tracks_2_fields_6(NULL,
                                                       sky_rail_ninja_resources_angle_keys_16)},
    {sky_rail_ninja_resources_motion_tracks_2_fields_7(NULL,
                                                       sky_rail_ninja_resources_angle_keys_17)},
    {sky_rail_ninja_resources_motion_tracks_2_fields_8(NULL,
                                                       sky_rail_ninja_resources_angle_keys_18)},
};

NJS_MOTION GoalRingGCActiveMotion = {
#include "assets/stg06D/shared_sikake_05_10_14_43_44_models_motions_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_2_fields_0(
        sky_rail_ninja_resources_motion_tracks_2)};

extern NJS_TEXLIST GoalRingGCBaseTextureList;
extern NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList;
extern NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList;
extern NJS_TEXLIST GoalRingGCIdleAnimatedTextureList;
extern NJS_TEXLIST GoalRingGCActiveAnimatedTextureList;
extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *sky_rail_ninja_resources_texture_lists[7] = {
#include "assets/stg06D/sky_rail_ninja_resources_texture_lists.inc"
    sky_rail_ninja_resources_texture_lists_fields_0(
        &GoalRingGCBaseTextureList, &GoalRingGCStandardMissionIndicatorTextureList,
        &GoalRingGCAlternateMissionIndicatorTextureList, &GoalRingGCIdleAnimatedTextureList,
        &GoalRingGCActiveAnimatedTextureList, &RingGroupTextures),
};
