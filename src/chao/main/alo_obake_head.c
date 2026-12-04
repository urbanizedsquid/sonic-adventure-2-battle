#include "assets/ChaoMain/alo_obake_head.inc"

#include <include/chao/shared/al_behavior.h>
#include <samt/sonic/move.h>
#include <sa2b_types.h>

#include <samt/sonic/chao/alo_obake_head.h>

#include <include/chao/shared/al_world.h>

#include <include/chao/shared/al_hold.h>

#include <include/chao/shared/al_misc.h>

#include <include/chao/shared/al_garden_info.h>

#include <include/chao/shared/al_draw.h>

#include <samt/sonic/chao/al_global.h>

#include <samt/sonic/player.h>

#include <samt/sonic/njctrl.h>

#include <samt/sonic/c_colli.h>

#include <samt/ninja/njdraw.h>

#include <stddef.h>

void ALO_ObakeHeadExecutor_Destroy(task *);

void ALO_ObakeHeadDisplayer(task *);

void ALO_ObakeHeadExecutor(task *);

void ALO_ObakeHeadHeldByChao(task *);

void ALO_ObakeHeadHeldByPlayer(task *);

void ALO_ObakeHeadMoveWithCollisionDelay(task *);

void ALO_ObakeHeadMove(task *);

extern void ALO_ObakeHeadWaitOnGround(task *);
extern s32 ObjectMovableInitialize(taskwk *, void *, s32);
extern void MOV_SetGravity(task *, f32);
extern void MOV_PreservePreviousPosition(task *);
extern f32 AL_ScaleForPlayerCharacter(f32);
extern void saCnkDrawObject(NJS_CNK_OBJECT *);
extern void njCnkDrawCachedObject(NJS_CNK_OBJECT *);
extern void AL_DrawChaoModelWithMaterial(NJS_CNK_MODEL *, s32);
extern s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *);
extern void ApplyIndexedLight(s32);
extern const CCL_INFO alo_obake_head_create_collision_shapes[3];
extern const char ALO_ObakeHeadExecutorTaskName[];
extern NJS_TEXLIST texlist_al_body;
extern NJS_CNK_OBJECT al_loose_eggshell_headwear_root;
extern NJS_CNK_MODEL al_shadow_volume_root_model;
extern s8 playerActiveStageLightIndex;
extern s8 defaultObjectLightIndex;
extern const f32 chao_headwear_gravity;
extern const f32 chao_headwear_move_offset_y;
extern const f32 chao_headwear_floor_bounce;
extern const f32 chao_headwear_floor_friction_and_shadow_y_scale;
extern const f32 chao_headwear_held_rotation_scale;
extern const f32 alo_obake_head_float_zero;
extern const f32 chao_headwear_held_radius;
extern const f32 chao_headwear_visibility_radius;
extern const f32 alo_obake_head_displayer_float_two;
extern const f32 chao_headwear_flagged_draw_y_offset;
extern const f32 chao_headwear_eggshell_draw_and_shadow_y_offset;
extern const f32 chao_headwear_contact_shadow_y_offset;
extern const f32 chao_headwear_water_action_and_shadow_width;

#include <include/chao/shared/al_chao_head_item_models.h>

typedef char HeadTaskWork[(offsetof(task, twp) == 0x34) ? 1 : -1];

typedef char HeadAimYaw[(offsetof(MOVE_WORK, AimAng) + offsetof(Angle3, y) == 0x1C) ? 1 : -1];

typedef char HeadHoldingOffset[(offsetof(MOVE_WORK, held_rotation) == 0x30) ? 1 : -1];

typedef char
    HeadCenterYOffset[(offsetof(MOVE_WORK, Offset) + offsetof(NJS_VECTOR, y) == 0xAC) ? 1 : -1];

typedef char HeadFloorBound[(offsetof(MOVE_WORK, BoundFloor) == 0xC8) ? 1 : -1];

typedef char HeadFriction[(offsetof(MOVE_WORK, BoundFriction) == 0xD0) ? 1 : -1];

typedef char HeadDistance[(offsetof(ALW_ENTRY_WORK, CamDist) == 0x30) ? 1 : -1];

/* Head accessory kind is stored in ang.x. Creation and attached world-entry
 * storage follow the original successful-allocation domain. No asset storage
 * or generated switch-table ownership is inferred from this recovered C. */

/* Preserve the accessory's yaw relative to the player while carried. */

void ALO_ObakeHeadMove(task *tp);
void ALO_ObakeHeadMoveWithCollisionDelay(task *tp);
void ALO_ObakeHeadHeldByPlayer(task *tp);
void ALO_ObakeHeadHeldByChao(task *tp);
void ALO_ObakeHeadExecutor(task *tp);
void ALO_ObakeHeadDisplayer(task *tp);
void ALO_ObakeHeadExecutor_Destroy(task *tp);
task *ALO_ObakeHeadCreate(eHEAD_PARTS kind, NJS_POINT3 *position, Angle yaw, NJS_VECTOR *velocity,
                          ITEM_SAVE_INFO *save);

void ALO_ObakeHeadWaitOnGround(task *tp)
{
    taskwk *twp = tp->twp;
    switch ((u8)twp->smode) {
    case 0:
        CCL_Enable(tp, 0);
        CCL_Enable(tp, 1);
        CCL_Disable(tp, 2);
        ++twp->smode;
        break;
    }
    if (twp->flag & 0x8000) {
        twp->mode = 3;
        twp->smode = 0;
    } else {
        if (CCL_IsPushed(tp)) {
            twp->mode = 2;
            twp->smode = 0;
            twp->wtimer = 0;
        }
        if (ALW_IsHeld(tp)) {
            twp->mode = 4;
            twp->smode = 0;
        }
    }
}

void ALO_ObakeHeadMove(task *tp)
{
    taskwk **taskWorkSlot = &tp->twp;
    taskwk *work = *taskWorkSlot;
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    switch (work->smode) {
    case 0:
        CCL_Enable(tp, 0);
        CCL_Enable(tp, 1);
        CCL_Disable(tp, 2);
        ++work->smode;
        break;
    }
    AL_CalcWaterAction(tp, chao_headwear_water_action_and_shadow_width);
    if (work->flag & 1) {
        NJS_VECTOR horizontal;
        horizontal.x = move->Velo.x;
        horizontal.y = alo_obake_head_float_zero;
        horizontal.z = move->Velo.z;
        if (njScalor(&horizontal) < 0.01f) {
            if (work->wtimer++ > 10) {
                work->wtimer = 0;
                work->mode = 1;
                work->smode = 0;
            }
        }
    }
    if (work->flag & 0x8000) {
        work->mode = 3;
        work->smode = 0;
    }
    if (ALW_IsHeld(tp)) {
        work->mode = 4;
        work->smode = 0;
    }
    MOV_Control(tp);
    MOV_DetectCollision(tp);
}

void ALO_ObakeHeadMoveWithCollisionDelay(task *tp)
{
    taskwk **taskWorkSlot = &tp->twp;
    taskwk *work = *taskWorkSlot;
    switch (work->smode) {
    case 0:
        CCL_Disable(tp, 0);
        CCL_Disable(tp, 1);
        CCL_Disable(tp, 2);
        ++work->smode;
        break;
    }
    MOV_Control(tp);
    MOV_DetectCollision(tp);
    {
        u16 *timer = &work->wtimer;
        if ((*timer)++ > 10) {
            work->mode = 2;
            work->smode = 0;
        }
    }
}

void ALO_ObakeHeadHeldByPlayer(task *tp)
{
    taskwk *work = tp->twp;
    MOVE_WORK *move = GET_MOVE_WORK(tp);

    switch (work->smode) {
    case 0:
        CCL_Disable(tp, 0);
        CCL_Disable(tp, 1);
        CCL_Enable(tp, 2);
        move->AimAng.y = (Angle)((u32)work->ang.y + (u32)playertwp[0]->ang.y);
        ALW_CommunicationOff(tp);
        ++work->smode;
        break;
    }
    work->ang.y = (Angle)((u32)move->AimAng.y - (u32)playertwp[0]->ang.y);
    if (!(work->flag & 0x8000)) {
        if (ALW_IsHeld(tp)) {
            work->mode = 4;
            work->smode = 0;
        } else {
            work->mode = 2;
            work->smode = 0;
            work->wtimer = 0;
        }
    }
}

void ALO_ObakeHeadHeldByChao(task *tp)
{
    taskwk **taskWorkSlot = &tp->twp;
    taskwk *work = *taskWorkSlot;
    ALW_ReceiveCommand(tp);
    switch (work->smode) {
    case 0:
        CCL_Enable(tp, 0);
        CCL_Disable(tp, 1);
        CCL_Disable(tp, 2);
        ++work->smode;
        work->wtimer = 0;
        break;
    }
    if (!AL_TraceHoldingPosition(tp)) {
        work->mode = 2;
        work->smode = 0;
        work->wtimer = 0;
    }
    {
        s16 *contactFlags = &work->flag;
        if (*contactFlags & 0x8000) {
            ALW_CommunicationOff(tp);
            work->mode = 3;
            work->smode = 0;
        }
    }
}

void ALO_ObakeHeadExecutor(task *tp)
{
    taskwk *work = tp->twp;
    switch (work->mode) {
    case 1:
        ALO_ObakeHeadWaitOnGround(tp);
        break;
    case 0:
        ALO_ObakeHeadMoveWithCollisionDelay(tp);
        break;
    case 2:
        ALO_ObakeHeadMove(tp);
        break;
    case 3:
        ALO_ObakeHeadHeldByPlayer(tp);
        break;
    case 4:
        ALO_ObakeHeadHeldByChao(tp);
        break;
    }
    MOV_PreservePreviousPosition(tp);
    CCL_Entry(tp);
    al_draw_2(&work->pos, 0.24f);
}

void ALO_ObakeHeadDisplayer(task *tp)
{
    taskwk *work = tp->twp;
    if (!AL_IsOnScreen2(tp, chao_headwear_visibility_radius, alo_obake_head_displayer_float_two))
        return;
    njSetTexture(&texlist_al_body);
    ApplyIndexedLight(playerActiveStageLightIndex);
    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
    if (work->flag & 0x8000)
        njTranslate(NULL, alo_obake_head_float_zero, chao_headwear_flagged_draw_y_offset,
                    alo_obake_head_float_zero);
    njRotateY(NULL, work->ang.y);
    njPushMatrixEx();
    if (AL_IsHitKindWithNum(tp, 1, 150))
        OnControl3D(0x2400);
    switch (work->ang.x) {
    case 1:
        saCnkDrawObject(&object_al_pumpkin_pumpkin);
        break;
    case 3:
        saCnkDrawObject(&object_alo_mask_apple_mask_apple);
        break;
    case 4:
        njCnkDrawCachedObject(&object_alo_mask_bucket_mask_bucket);
        break;
    case 2:
        saCnkDrawObject(&object_al_skullhead_skullhead);
        break;
    case 5:
        njCnkDrawCachedObject(&object_alo_mask_can_mask_can);
        break;
    case 9:
        njCnkDrawCachedObject(&object_alo_mask_stewpan_mask_stewpan);
        break;
    case 6:
        saCnkDrawObject(&object_alo_mask_cdbox_mask_cdbox);
        break;
    case 7:
        njCnkDrawCachedObject(&object_alo_mask_flowerpot_mask_flowerpot);
        break;
    case 8:
        saCnkDrawObject(&object_alo_mask_paperbag_mask_paperbag);
        break;
    case 10:
        saCnkDrawObject(&object_alo_mask_stump_mask_stump);
        break;
    case 11:
        saCnkDrawObject(&object_alo_mask_wmelon_mask_wmelon);
        break;
    case 12:
        saCnkDrawObject(&object_al_mask_wool_a_mask_wool_a);
        break;
    case 13:
        saCnkDrawObject(&object_al_mask_wool_b_mask_wool_b);
        break;
    case 14:
        saCnkDrawObject(&object_al_mask_wool_c_mask_wool_c);
        break;
    case 15:
        saCnkDrawObject(&object_alo_mask_teethingring_mask_teethingring);
        break;
    case 0:
    case 16:
    default:
        njTranslate(NULL, alo_obake_head_float_zero, chao_headwear_eggshell_draw_and_shadow_y_offset,
                    alo_obake_head_float_zero);
        AL_DrawChaoModelWithMaterial(al_loose_eggshell_headwear_root.model,
                                     (s32)((u32)work->ang.x - 16));
        break;
    }
    OffControl3D(0x2400);
    njPopMatrixEx();
    if (((ALW_ENTRY_WORK *)tp->fwp)->CamDist < ChaoGlobal.CamDistShadowCutLev2) {
        if (AL_IsHitKindWithNum(tp, 1, 150))
            njTranslate(NULL, alo_obake_head_float_zero, chao_headwear_contact_shadow_y_offset,
                        alo_obake_head_float_zero);
        else
            njTranslate(NULL, alo_obake_head_float_zero, chao_headwear_eggshell_draw_and_shadow_y_offset,
                        alo_obake_head_float_zero);
        njScale(NULL, chao_headwear_water_action_and_shadow_width, chao_headwear_floor_friction_and_shadow_y_scale, chao_headwear_water_action_and_shadow_width);
        njCnkDrawModifierModel(&al_shadow_volume_root_model);
    }
    njPopMatrix(1);
    ApplyIndexedLight(defaultObjectLightIndex);
}

void ALO_ObakeHeadExecutor_Destroy(task *tp)
{
    ALW_CancelEntry(tp);
}


task *ALO_ObakeHeadCreate(eHEAD_PARTS kind, NJS_POINT3 *position, Angle yaw, NJS_VECTOR *velocity,
                          ITEM_SAVE_INFO *save)
{
    task *tp = CreateElementalTask(2, 4, ALO_ObakeHeadExecutor, ALO_ObakeHeadExecutorTaskName);
    taskwk *work = tp->twp;
    MOVE_WORK *move = MOV_Init(tp);
    work->pos = *position;
    work->ang.y = yaw;
    if (velocity)
        move->Velo = *velocity;
    work->ang.x = kind;
    MOV_SetGravity(tp, chao_headwear_gravity);
    move->Offset.y = chao_headwear_move_offset_y;
    move->BoundFloor = chao_headwear_floor_bounce;
    move->BoundFriction = chao_headwear_floor_friction_and_shadow_y_scale;
    move->held_rotation = (s32)AL_ScaleForPlayerCharacter(chao_headwear_held_rotation_scale);
    CCL_Init(tp, (CCL_INFO *)alo_obake_head_create_collision_shapes, 3, 5);
    ObjectMovableInitialize(work, GET_MOVE_WORK(tp), 10);
    tp->dest = ALO_ObakeHeadExecutor_Destroy;
    tp->disp = ALO_ObakeHeadDisplayer;
    work->mode = 0;
    work->smode = 0;
    if (save)
        save->kind = (s16)kind;
    ALW_Entry2(9, tp, 0, save);
    ALW_SetHeldOffset(tp, alo_obake_head_float_zero);
    ALW_SetHeldRadius(tp, chao_headwear_held_radius);
    return tp;
}

const char ALO_ObakeHeadExecutorTaskName[] = {ASSET_ALO_ObakeHeadExecutorTaskName};
const f32 chao_headwear_gravity = ASSET_lbl_60_rodata_87C0;
const f32 chao_headwear_move_offset_y = ASSET_lbl_60_rodata_87C4;
const f32 chao_headwear_floor_bounce = ASSET_lbl_60_rodata_87C8;
const f32 chao_headwear_floor_friction_and_shadow_y_scale = ASSET_lbl_60_rodata_87CC;
const f32 chao_headwear_held_rotation_scale = ASSET_lbl_60_rodata_87D0;
const f32 alo_obake_head_float_zero = ASSET_alo_obake_head_float_zero;
const f32 chao_headwear_held_radius = ASSET_lbl_60_rodata_87D8;
const f32 chao_headwear_visibility_radius = ASSET_lbl_60_rodata_87DC;

const float alo_obake_head_displayer_float_two = ASSET_alo_obake_head_displayer_float_two;
const float chao_headwear_flagged_draw_y_offset =
    ASSET_lbl_60_rodata_87E4;
const float chao_headwear_eggshell_draw_and_shadow_y_offset = ASSET_lbl_60_rodata_87E8;
const float chao_headwear_contact_shadow_y_offset = ASSET_lbl_60_rodata_87EC;
const float chao_headwear_water_action_and_shadow_width = ASSET_lbl_60_rodata_87F0;

#include <types.h>
