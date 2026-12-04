/** Chao eggs hatch after resting, rocking or a hard impact. The birth method can affect personality. */
#include "assets/ChaoMain/al_egg.inc"
#include <include/chao/shared/al_egg.h>
#include <include/chao/shared/al_collision.h>
#include <include/chao/shared/al_control.h>
#include <include/chao/shared/al_draw.h>
#include <include/chao/shared/al_world.h>
#include <samt/sonic/chao/al_behavior.h>
#include <samt/sonic/chao/al_gene.h>
#include <samt/sonic/chao/al_global.h>
#include <samt/sonic/chao/al_garden_info.h>
#include <samt/sonic/chao/al_stage.h>
#include <samt/sonic/chao/al_misc.h>
#include <samt/sonic/chao/alo_obake_head.h>
#include <samt/sonic/move.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/shinobi/sg_maloc.h>
#include <stl/stddef.h>
#include <stl/stdlib.h>

#include <include/chao/shared/egg_assets.h>
extern NJS_CNK_MODEL al_shadow_volume_root_model;
extern Sint16 al_loose_eggshell_headwear_node1_polygons[276];
extern NJS_TEXLIST texlist_al_body;
extern s8 playerActiveStageLightIndex;
extern s8 defaultObjectLightIndex;
extern taskwk *playertwp[2];

f32 AL_ScaleForPlayerCharacter(f32 range);
void MOV_SetGravity(task *tp, f32 gravity);
void MOV_PreservePreviousPosition(task *tp);
s32 ObjectMovableInitialize(taskwk *work, void *motion, s32 type);
void njMemCopy(void *destination, const void *source, u32 bytes);
void AL_CalcWaterAction(task *tp, f32 buoyancy);
void ApplyIndexedLight(s32 mode);
void AL_DrawChaoMotionWithMaterial(NJS_CNK_OBJECT *object, s32 color, NJS_MOTION *motion, f32 frame);
void AL_DrawChaoObjectWithMaterial(NJS_CNK_OBJECT *object, s32 color);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *model);
#include <include/chao/shared/al_stage_lifecycle.h>
s8 SE_CallAtPoint(s32 sound, const void *owner, s32 priority, s16 volume, const NJS_POINT3 *position);
s32 ALBHV_FallAndRecover(task *tp);
s32 ALBHV_HatchLookAround(task *tp);
s32 ALBHV_HatchPopOut(task *tp);

typedef char egg_aux_size[sizeof(EGG_WORK) == 0x2C ? 1 : -1];
typedef char egg_frame_offset[offsetof(EGG_WORK, frame) == 0x10 ? 1 : -1];
typedef char egg_color_offset[offsetof(CHAO_PARAM_GC, body.EggColor) == 0xDC ? 1 : -1];
typedef char egg_gene_size[sizeof(AL_GENE) == 0xA4 ? 1 : -1];
typedef char egg_gene_offset[offsetof(CHAO_PARAM_GC, gene) == 0x438 ? 1 : -1];
typedef char egg_parameter_size[offsetof(CHAO_PARAM_GC, IsInitializedDX) == 0x4DC ? 1 : -1];
typedef char egg_work_size[sizeof(chaowk) == 0x1D74 ? 1 : -1];
typedef char egg_work_param[offsetof(chaowk, pParamGC) == 0x5C ? 1 : -1];
typedef char egg_work_flags[offsetof(chaowk, ChaoFlag) == 0xA0 ? 1 : -1];
typedef char egg_move_offset[offsetof(MOVE_WORK, Offset.y) == 0xAC ? 1 : -1];
typedef char egg_move_top[offsetof(MOVE_WORK, Top) == 0xB4 ? 1 : -1];
typedef char egg_move_bottom[offsetof(MOVE_WORK, Bottom) == 0xBC ? 1 : -1];
typedef char egg_move_floor[offsetof(MOVE_WORK, BoundFloor) == 0xC8 ? 1 : -1];
typedef char egg_move_friction[offsetof(MOVE_WORK, BoundFriction) == 0xD0 ? 1 : -1];
typedef char egg_move_held_angle[offsetof(MOVE_WORK, AimAng.y) == 0x1C ? 1 : -1];
typedef char egg_model_object[offsetof(EGG_MODEL_ASSET, object) == 0x18 ? 1 : -1];
typedef char egg_model_size[sizeof(EGG_MODEL_ASSET) == 0x50 ? 1 : -1];
typedef char egg_motion_offset[offsetof(EGG_MOTION_ASSET, motion) == 0x30 ? 1 : -1];
typedef char egg_motion_size[sizeof(EGG_MOTION_ASSET) == 0x3C ? 1 : -1];

const CCL_INFO create_egg_collision_shapes[3] = {
ASSET_create_egg_collision_shapes
};
const NJS_VECTOR al_egg_born_pon_origin = {
ASSET_al_egg_born_pon_origin
};
const NJS_VECTOR al_egg_born_kyoro_origin = {
ASSET_al_egg_born_kyoro_origin
};
const char al_egg_egg_text[] = {
ASSET_al_egg_egg_text
};

/** Replace the egg's world entry with a newborn that uses the same saved parameters. */
task *CreateChaoFromEgg(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    CHAO_PARAM_GC *param = work->pParamGC;
    ALW_CancelEntry(tp);
    param->type = 2;
    param->ClassNum = -1;
    return CreateChaoExtra(param, 0, NULL, &work->pos, work->ang.y);
}
/** Wait for a natural hatch or for the player to disturb the egg. Gentle hatching favors kindness. */
void AL_EggStop(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    EGG_WORK *egg = GET_EGG_WORK(tp);
    switch (work->smode) {
    case 0: {
        CCL_Enable(tp, 0);
        CCL_Enable(tp, 1);
        CCL_Disable(tp, 2);
        work->wtimer = (s32)(120.0f * (0.000030517578125f * (f32)rand())) + 60;
        ++work->smode;
        break;
    }
    }
    if (work->flag & 0x8000) {
        work->mode = 2;
        work->smode = 0;
    }
    else {
        if (egg->nbSwing == 0 && work->wtimer-- == 0) {
            if (GET_CHAOWK(tp)->pParamGC->gene.Personality[G_PER_KINDNESS][0] < 4)
                ++GET_CHAOWK(tp)->pParamGC->gene.Personality[G_PER_KINDNESS][0];
            if (GET_CHAOWK(tp)->pParamGC->gene.Personality[G_PER_KINDNESS][1] < 4)
                ++GET_CHAOWK(tp)->pParamGC->gene.Personality[G_PER_KINDNESS][1];
            if (GET_CHAOWK(tp)->pParamGC->gene.Personality[G_PER_AGRESSIVE][0] > 0)
                --GET_CHAOWK(tp)->pParamGC->gene.Personality[G_PER_AGRESSIVE][0];
            if (GET_CHAOWK(tp)->pParamGC->gene.Personality[G_PER_AGRESSIVE][1] > 0)
                --GET_CHAOWK(tp)->pParamGC->gene.Personality[G_PER_AGRESSIVE][1];
            work->mode = 3;
            work->smode = 0;
        }
        if (egg->BornTimer-- < 0) {
            work->mode = 3;
            work->smode = 0;
        }
        if (CCL_IsPushed(tp)) {
            work->mode = 1;
            work->smode = 0;
        }
    }
}
/** Roll and float under garden physics, breaking the shell only on a hard hit. */
void AL_EggMove(task *tp)
{
    u8 pad[8]; // stack padding
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    AL_IsMovable();
    switch (work->smode) {
    case 0:
        CCL_Enable(tp, 0);
        CCL_Enable(tp, 1);
        CCL_Disable(tp, 2);
        ++work->smode;
        work->wtimer = 0;
        break;
    }
    AL_CalcWaterAction(tp, 2.5f);
    if (GET_CHAOWK(tp)->ChaoFlag & 2) MOV_Control(tp);
    MOV_PreservePreviousPosition(tp);
    AL_DetectCollisionStandard(tp);
    if ((move->Flag & 0x800) && njScalor(&move->Velo) > 0.8f) {
        work->mode = 8;
        work->smode = 0;
    }
    if (work->flag & 1) {
        if (njScalor(&move->Velo) < 0.05f) {
            if (work->wtimer++ > 30) {
                MOV_ClearVelo(tp);
                MOV_ClearAcc(tp);
                work->mode = 0;
                work->smode = 0;
            }
        }
        else work->wtimer = 0;
    }
    if (work->flag & 0x8000) {
        work->mode = 2;
        work->smode = 0;
    }
}
/** Count transitions between shaking and resting toward a gentle hatch. */
void AL_EggCountSwings(task *tp)
{
    f32 speed = njScalor(&GET_MOVE_WORK(tp)->Acc);
    EGG_WORK *egg = GET_EGG_WORK(tp);
    if (speed < 0.1f && egg->SwingFlag) {
        egg->SwingFlag = 0;
        --egg->nbSwing;
    }
    if (speed > 0.2f && !egg->SwingFlag) {
        egg->SwingFlag = 1;
        --egg->nbSwing;
    }
    if (egg->nbSwing < 0) egg->nbSwing = 0;
}
/** Use player 0's yaw while the egg is held and damp its horizontal speed on release. */
void AL_EggHeldP(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    switch (work->smode) {
    case 0: {
        CCL_Disable(tp, 0);
        CCL_Disable(tp, 1);
        move->AimAng.y = work->ang.y + playertwp[0]->ang.y;
        ++work->smode;
        break;
    }
    }
    AL_EggCountSwings(tp);
    work->ang.y = move->AimAng.y - playertwp[0]->ang.y;
    if (!(work->flag & 0x8000)) {
        move->Velo.x *= 0.7f;
        move->Velo.z *= 0.7f;
        MOV_ClearAcc(tp);
        MOV_PreservePreviousPosition(tp);
        work->mode = 1;
        work->smode = 0;
    }
}
/** Rock the egg two or three times before choosing a hatch animation. */
void AL_EggJump(task *tp)
{
    u8 pad[8]; // stack padding
    chaowk *work = GET_CHAOWK(tp);
    EGG_WORK *egg = GET_EGG_WORK(tp);
    switch (work->smode) {
    case 0:
        CCL_Disable(tp, 0);
        CCL_Disable(tp, 1);
        GET_CHAOWK(tp)->flag &= ~0x240;
        CCL_Enable(tp, 2);
        ++work->smode;
        if (njRandom() < 0.6f) work->btimer = 2;
        else work->btimer = 3;
        break;
    }
    egg->frame += 0.16f;
    if (alEggJumpMotion.nbFrame < egg->frame) {
        egg->frame -= alEggJumpMotion.nbFrame;
        --work->btimer;
        if (work->btimer == 0) {
            if (!AL_IsStageChanging()) SE_CallAtPoint(0x1010, 0, 0, 0, &GET_CHAOWK(tp)->pos);
            if (njRandom() < 0.5f) {
                work->mode = 4;
                work->smode = 0;
            }
            else {
                work->mode = 6;
                work->smode = 0;
            }
        }
    }
    if (work->wtimer++ % 30 == 0 && njRandom() < 0.5f && !AL_IsStageChanging())
        SE_CallAtPoint(0x100F, 0, 0, 0, &GET_CHAOWK(tp)->pos);
    MOV_Control(tp);
    MOV_PreservePreviousPosition(tp);
    AL_DetectCollisionStandard(tp);
}
/** Pop the Chao out of the egg and leave a shell the player can pick up. */
void AL_EggBornPon(task *tp)
{
    u8 pad[8]; // stack padding
    chaowk *work = GET_CHAOWK(tp);
    task *child;
    EGG_WORK *egg = GET_EGG_WORK(tp);
    switch (work->smode) {
    case 0:
        CCL_Disable(tp, 0);
        CCL_Disable(tp, 1);
        CCL_Disable(tp, 2);
        child = CreateChaoFromEgg(tp);
        AL_SetBehavior(child, ALBHV_HatchPopOut);
        egg->frame = 0.0f;
        ++work->smode;
        work->btimer = 0;
        break;
    }
    egg->frame += 0.16f;
    if (15.0f < egg->frame) {
        NJS_POINT3 position;
        NJS_VECTOR velocity = al_egg_born_pon_origin;
        ITEM_SAVE_INFO *save;
        Angle angle;
        angle = ((65536.0f / 360.0f) * (360.0f * njRandom()));
        position = work->pos;
        position.y += 1.5f;
        velocity.y += 1.0f;
        velocity.x += 0.15f * njSin(angle);
        velocity.z += 0.15f * njCos(angle);
        save = AL_GetNewItemSaveInfo(9);
        ALO_ObakeHeadCreate((u8)GET_CHAOWK(tp)->pParamGC->body.EggColor + 16, &position, ((65536.0f / 360.0f) * (360.0f * njRandom())), &velocity, save);
        work->mode = 9;
        work->smode = 0;
    }
}
/** Have the newborn look around before leaving a shell in the garden. */
void AL_EggBornKyoro(task *tp)
{
    u8 pad[8]; // stack padding
    chaowk *work = GET_CHAOWK(tp);
    task *child;
    EGG_WORK *egg = GET_EGG_WORK(tp);
    switch (work->smode) {
    case 0:
        CCL_Disable(tp, 0);
        CCL_Disable(tp, 1);
        CCL_Disable(tp, 2);
        child = CreateChaoFromEgg(tp);
        AL_SetBehavior(child, ALBHV_HatchLookAround);
        egg->frame = 0.0f;
        ++work->smode;
        work->btimer = 0;
        break;
    }
    egg->frame += 0.16f;
    if (15.0f < egg->frame) {
        NJS_POINT3 position;
        NJS_VECTOR velocity = al_egg_born_kyoro_origin;
        ITEM_SAVE_INFO *save;
        Angle angle;
        angle = ((65536.0f / 360.0f) * (360.0f * njRandom()));
        position = work->pos;
        position.y += 1.5f;
        velocity.y += 1.0f;
        velocity.x += 0.15f * njSin(angle);
        velocity.z += 0.15f * njCos(angle);
        save = AL_GetNewItemSaveInfo(9);
        ALO_ObakeHeadCreate((u8)GET_CHAOWK(tp)->pParamGC->body.EggColor + 16, &position, ((65536.0f / 360.0f) * (360.0f * njRandom())), &velocity, save);
        work->mode = 9;
        work->smode = 0;
    }
}
/** Hatch on impact, pass the egg's momentum to the newborn and favor aggression. */
void AL_EggCrash(task *tp)
{
    u8 pad[8]; // stack padding
    chaowk *work = GET_CHAOWK(tp);
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    switch (work->smode) {
    case 0: {
        task *child;
        MOVE_WORK *childMove;
        NJS_POINT3 position;
        NJS_VECTOR velocity;
        ITEM_SAVE_INFO *save;
        Angle angle;
        CCL_Disable(tp, 0);
        CCL_Disable(tp, 1);
        CCL_Disable(tp, 2);
        if (GET_CHAOWK(tp)->pParamGC->gene.Personality[G_PER_KINDNESS][0] > 0) --GET_CHAOWK(tp)->pParamGC->gene.Personality[G_PER_KINDNESS][0];
        if (GET_CHAOWK(tp)->pParamGC->gene.Personality[G_PER_KINDNESS][1] > 0) --GET_CHAOWK(tp)->pParamGC->gene.Personality[G_PER_KINDNESS][1];
        if (GET_CHAOWK(tp)->pParamGC->gene.Personality[G_PER_AGRESSIVE][0] < 4) ++GET_CHAOWK(tp)->pParamGC->gene.Personality[G_PER_AGRESSIVE][0];
        if (GET_CHAOWK(tp)->pParamGC->gene.Personality[G_PER_AGRESSIVE][1] < 4) ++GET_CHAOWK(tp)->pParamGC->gene.Personality[G_PER_AGRESSIVE][1];
        child = CreateChaoFromEgg(tp);
        childMove = GET_MOVE_WORK(child);
        childMove->Velo = move->Velo;
        childMove->Velo.y += 1.0f;
        AL_SetBehavior(child, ALBHV_FallAndRecover);
        angle = ((65536.0f / 360.0f) * (360.0f * njRandom()));
        position = work->pos;
        position.y += 1.5f;
        velocity = move->Velo;
        velocity.y += 1.0f;
        velocity.x += 0.15f * njSin(angle);
        velocity.z += 0.15f * njCos(angle);
        save = AL_GetNewItemSaveInfo(9);
        ALO_ObakeHeadCreate((u8)GET_CHAOWK(tp)->pParamGC->body.EggColor + 16, &position, ((65536.0f / 360.0f) * (360.0f * njRandom())), &velocity, save);
        if (!AL_IsStageChanging()) SE_CallAtPoint(0x1011, 0, 0, 0, &GET_CHAOWK(tp)->pos);
        move->Velo.y += 0.7f;
        ++work->smode;
        break;
    }
    }
    MOV_Control(tp);
    MOV_PreservePreviousPosition(tp);
    AL_DetectCollisionStandard(tp);
    if ((work->flag & 1) && njScalor(&move->Velo) < 0.3f) {
        work->mode = 9;
        work->smode = 0;
    }
}

void AL_EggDisableCollision(task *tp)
{
    u8 stackPadding[8]; // stack padding
    chaowk *work = GET_CHAOWK(tp);
    switch (work->smode) {
    case 0: {
        CCL_Disable(tp, 0);
        CCL_Disable(tp, 1);
        CCL_Disable(tp, 2);
        ++work->smode;
        break;
    }
    }
}
/** Run the egg state, settle its squash and stretch, and enable contact once it grows. */
void EGG(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    EGG_WORK *egg = GET_EGG_WORK(tp);
    if (AL_GetStageNumber() != 6) {
        switch (work->mode) {
        case 0: AL_EggStop(tp);
            break;
        case 1: AL_EggMove(tp);
            break;
        case 2: AL_EggHeldP(tp);
            break;
        case 3: AL_EggJump(tp);
            break;
        case 4: AL_EggBornPon(tp);
            break;
        case 6: AL_EggBornKyoro(tp);
            break;
        case 8: AL_EggCrash(tp);
            break;
        case 9: AL_EggDisableCollision(tp);
            break;
        }
        if (egg->ScaleAll < 1.0f) egg->ScaleAll += 0.06f;
        egg->BuyoVelo += 0.15f * (1.0f - egg->BuyoScale);
        egg->BuyoScale += egg->BuyoVelo;
        egg->BuyoVelo *= 0.9f;
        if (egg->NoColliTimer <= 0) {
            if (egg->ScaleAll > 0.8f) CCL_Entry(tp);
        }
        else --egg->NoColliTimer;
    }
    al_draw_2(&work->pos, 0.3f);
}

// TODO: access the individual shell models and motions through their declared types.
void AL_EggDisplayer(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    EGG_WORK *egg = GET_EGG_WORK(tp);
    f32 scale = egg->ScaleAll;
    f32 buyo = egg->BuyoScale;
    f32 horizontal = buyo * scale;
    f32 stretch = 2.0f - buyo;
    f32 vertical = stretch * scale;
    /* The shell objects and motion clips share the chunk bank base. */
    uintptr_t shellBank = (uintptr_t)al_loose_eggshell_headwear_node1_polygons;

    if (AL_GetStageNumber() == CHAO_STG_ODEKAKE) {
        horizontal *= 0.68f;
        vertical *= 0.68f;
    }
    if (!AL_IsOnScreen2(tp, 3.5f, 3.0f))
        return;

    ApplyIndexedLight(playerActiveStageLightIndex);
    njSetTexture(&texlist_al_body);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    if (work->flag & 0x8000)
        njTranslate(NULL, 0.0f, -2.2f, 0.0f);
    if (AL_IsHitKindWithNum(tp, 1, CI_KIND_AL_SHADOW))
        OnControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);

    njRotateY(NULL, work->ang.y);
    njScale(NULL, horizontal, vertical, horizontal);
    switch (work->mode) {
    case 3: {
        f32 frame = egg->frame;
        AL_DrawChaoMotionWithMaterial((NJS_CNK_OBJECT *)(shellBank + 0x11F0),
                                      (u8)GET_CHAOWK(tp)->pParamGC->body.EggColor,
                                      (NJS_MOTION *)(shellBank + 0x13C8), frame);
        break;
    }
    case 4:
        AL_DrawChaoMotionWithMaterial((NJS_CNK_OBJECT *)(shellBank + 0xB2C),
                                      (u8)GET_CHAOWK(tp)->pParamGC->body.EggColor,
                                      (NJS_MOTION *)(shellBank + 0x16C4), egg->frame);
        break;
    case 6:
        AL_DrawChaoMotionWithMaterial((NJS_CNK_OBJECT *)(shellBank + 0xB2C),
                                      (u8)GET_CHAOWK(tp)->pParamGC->body.EggColor,
                                      (NJS_MOTION *)(shellBank + 0x1910), egg->frame);
        break;
    case 8:
    case 9:
        AL_DrawChaoObjectWithMaterial((NJS_CNK_OBJECT *)(shellBank + 0x564),
                                      (u8)GET_CHAOWK(tp)->pParamGC->body.EggColor);
        break;
    default:
        AL_DrawChaoObjectWithMaterial((NJS_CNK_OBJECT *)(shellBank + 0x11F0),
                                      (u8)GET_CHAOWK(tp)->pParamGC->body.EggColor);
        break;
    }

    OffControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    if (tp->fwp && GET_ALW_ENTRY_WORK(tp)->CamDist < ChaoGlobal.CamDistShadowCutLev3) {
        if (AL_IsHitKindWithNum(tp, 1, CI_KIND_AL_SHADOW))
            njTranslate(NULL, 0.0f, 0.01f, 0.0f);
        else
            njTranslate(NULL, 0.0f, 0.5f, 0.0f);
        njScale(NULL, 1.8f, 0.7f, 1.8f);
        njCnkDrawModifierModel(&al_shadow_volume_root_model);
    }
    njPopMatrix(1);
    ApplyIndexedLight(defaultObjectLightIndex);
}

void AL_EggDestructor(task *tp)
{
    ALW_CancelEntry(tp);
}


task *CreateEgg(AL_GENE *gene, CHAO_PARAM_GC *param, s32 copy,
                const NJS_POINT3 *position, s32 type)
{
    chaowk *work;
    task *tp = CreateElementalTask(0, LEV_2, EGG, al_egg_egg_text);
    MOVE_WORK *move;
    EGG_WORK *egg;
    s32 stage;
    tp->twp = syCalloc(1, 0x1D74);
    work = GET_CHAOWK(tp);
    CCL_Init(tp, (CCL_INFO *)create_egg_collision_shapes, 3, 5);
    move = MOV_Init(tp);
    work->pos = *position;
    work->ang.y = ((65536.0f / 360.0f) * (360.0f * njRandom()));
    MOV_SetGravity(tp, -0.07f);
    move->Offset.y = 3.0f;
    move->Top = 1.5f;
    move->Bottom = -3.0f;
    move->BoundFloor = 0.7f;
    move->BoundFriction = 0.85f;
    move->held_rotation = AL_ScaleForPlayerCharacter(7.0f);
    MOV_PreservePreviousPosition(tp);
    ObjectMovableInitialize((taskwk *)work, tp->mwp, 10);
    tp->dest = AL_EggDestructor;
    tp->disp = AL_EggDisplayer;
    work->mode = 1;
    work->smode = 0;
    if (copy) ALW_Entry(1, tp, 0);
    else ALW_Entry2(1, tp, 0, param);
    tp->awp = syCalloc(1, sizeof(EGG_WORK));
    egg = GET_EGG_WORK(tp);
    egg->type = type;
    egg->HeldAng = 0;
    egg->nbSwing = 8;
    egg->BornTimer = (100 + (s32)(90.0f * njRandom())) * 60;
    switch (type) {
    case 0: egg->BuyoScale = 1.0f;
        egg->ScaleAll = 1.0f;
        break;
    case 1: egg->BuyoScale = 0.2f;
        egg->ScaleAll = 0.1f;
        break;
    case 2: {
        s32 timer;
        s32 change;
        egg->BuyoScale = 1.0f;
        egg->ScaleAll = 1.0f;
        egg->NoColliTimer = (change = ChaoGlobal.MayuTypeChageTime) + (timer = ChaoGlobal.MayuFadeOutTime + 35);
        break;
    }
    case 3: egg->BuyoScale = 1.0f;
        egg->ScaleAll = 1.0f;
        egg->NoColliTimer = 60;
        break;
    }
    /* GameCube save records are 0x4DC bytes, before later PC additions. */
    if (param) {
        if (copy) {
            work->pParamGC = syCalloc(1, 0x4DC);
            njMemCopy(work->pParamGC, param, 0x4DC);
        }
        else work->pParamGC = param;
        work->IsParamCopy = copy;
    }
    else {
        work->pParamGC = syCalloc(1, 0x4DC);
        AL_GeneCreate(&work->pParamGC->gene);
        work->IsParamCopy = 1;
    }
    if (gene) work->pParamGC->gene = *gene;
    if (!work->pParamGC->gene.IsAnalyzed) AL_GeneAnalyze(tp);
    work->pParamGC->type = TYPE_EGG;
    stage = AL_GetStageNumber();
    if (stage >= 1 && stage <= 3) work->pParamGC->place = stage;
    switch (stage) {
    case 6: GET_CHAOWK(tp)->ChaoFlag &= ~2;
        break;
    default: GET_CHAOWK(tp)->ChaoFlag |= 2;
        break;
    }
    return tp;
}

/* Shell models and motions used by the egg callbacks. */
#include <OBJECT/chunk_geometry.h>
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
                                    offsetof(CnkNormalVertex, position) == 0 &&
                                    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[33];
    Uint32 end;
} CnkNormalStream33;
typedef char CnkNormalStream33Layout[(
    sizeof(CnkNormalStream33) == 804 &&
                                      offsetof(CnkNormalStream33, header) == 0 &&
                                      offsetof(CnkNormalStream33, range) == 4 &&
                                      offsetof(CnkNormalStream33, vertices) == 8 &&
                                      offsetof(CnkNormalStream33, end) == 800
) ? 1 : -1];
extern CnkNormalStream33 al_loose_eggshell_headwear_node1_vertices;
extern NJS_CNK_MODEL al_loose_eggshell_headwear_node1_model;

extern Sint16 al_loose_eggshell_headwear_root_polygons[270];
extern CnkNormalStream33 al_loose_eggshell_headwear_root_vertices;
extern NJS_CNK_MODEL al_loose_eggshell_headwear_root_model;
extern Sint16 al_loose_eggshell_headwear_node1_polygons[276];

Sint16 al_loose_eggshell_headwear_node1_polygons[276] = {
ASSET_al_loose_eggshell_headwear_node1_polygons
};

CnkNormalStream33 al_loose_eggshell_headwear_node1_vertices = {
ASSET_al_loose_eggshell_headwear_node1_vertices
};

NJS_CNK_MODEL al_loose_eggshell_headwear_node1_model = {
#include "assets/ChaoMain/al_loose_eggshell_headwear_node1_model.inc"
    al_loose_eggshell_headwear_node1_model_fields_0((Sint32 *)&al_loose_eggshell_headwear_node1_vertices, al_loose_eggshell_headwear_node1_polygons)
};

NJS_CNK_OBJECT al_loose_eggshell_headwear_node1 = {
#include "assets/ChaoMain/al_loose_eggshell_headwear_node1.inc"
    al_loose_eggshell_headwear_node1_fields_0(&al_loose_eggshell_headwear_node1_model, NULL, NULL)
};

Sint16 al_loose_eggshell_headwear_root_polygons[270] = {
ASSET_al_loose_eggshell_headwear_root_polygons
};

CnkNormalStream33 al_loose_eggshell_headwear_root_vertices = {
ASSET_al_loose_eggshell_headwear_root_vertices
};

NJS_CNK_MODEL al_loose_eggshell_headwear_root_model = {
#include "assets/ChaoMain/al_loose_eggshell_headwear_root_model.inc"
    al_loose_eggshell_headwear_root_model_fields_0((Sint32 *)&al_loose_eggshell_headwear_root_vertices, al_loose_eggshell_headwear_root_polygons)
};

NJS_CNK_OBJECT al_loose_eggshell_headwear_root[2] = {
#include "assets/ChaoMain/al_loose_eggshell_headwear_root.inc"
    { al_loose_eggshell_headwear_root_fields_0(&al_loose_eggshell_headwear_root_model, NULL, &al_loose_eggshell_headwear_node1) },
    { al_loose_eggshell_headwear_root_fields_1(NULL, &al_loose_eggshell_headwear_root[0], NULL) },
};

EggPolygonList egg_polygon_list = {
ASSET_egg_polygon_list
};

EggNormalVertexList egg_normal_vertex_list = {
ASSET_egg_normal_vertex_list
};

NJS_CNK_MODEL al_odekake_gba_egg_root_model = {
#include "assets/ChaoMain/al_odekake_gba_egg_root_model.inc"
    al_odekake_gba_egg_root_model_fields_0((Sint32 *)&egg_normal_vertex_list, (Sint16 *)&egg_polygon_list)
};

NJS_CNK_OBJECT al_odekake_gba_egg_root = {
#include "assets/ChaoMain/al_odekake_gba_egg_root.inc"
    al_odekake_gba_egg_root_fields_0(&al_odekake_gba_egg_root_model, NULL, NULL)
};

NJS_MKEY_F alEggJumpJoint0PositionKeys[12] = {
ASSET_alEggJumpJoint0PositionKeys
};

NJS_MKEY_A alEggJumpJoint0RotationKeys[13] = {
ASSET_alEggJumpJoint0RotationKeys
};

NJS_MDATA2 alEggJumpMotionNodes[1] = {
#include "assets/ChaoMain/alEggJumpMotionNodes.inc"
    { alEggJumpMotionNodes_fields_0(alEggJumpJoint0PositionKeys, alEggJumpJoint0RotationKeys) },
};

NJS_MOTION alEggJumpMotion = {
#include "assets/ChaoMain/alEggJumpMotion.inc"
    alEggJumpMotion_fields_0(alEggJumpMotionNodes)
};

NJS_MKEY_A alEgg27FrameJoint1RotationKeys[27] = {
ASSET_alEgg27FrameJoint1RotationKeys
};

NJS_MKEY_A alEgg27FrameJoint2RotationKeys[17] = {
ASSET_alEgg27FrameJoint2RotationKeys
};


EGG_MOTION_ASSET alEgg27FrameMotion = {
#include "assets/ChaoMain/alEgg27FrameMotion.inc"
    alEgg27FrameMotion_fields_0(NULL, NULL, NULL, alEgg27FrameJoint1RotationKeys, NULL, alEgg27FrameJoint2RotationKeys, alEgg27FrameMotion.data)
};

NJS_MKEY_A alEgg20FrameJoint1RotationKeys[20] = {
ASSET_alEgg20FrameJoint1RotationKeys
};

NJS_MKEY_A alEgg20FrameJoint2RotationKeys[13] = {
ASSET_alEgg20FrameJoint2RotationKeys
};

EGG_MOTION_ASSET alEgg20FrameMotion = {
#include "assets/ChaoMain/alEgg20FrameMotion.inc"
    alEgg20FrameMotion_fields_0(NULL, NULL, NULL, alEgg20FrameJoint1RotationKeys, NULL, alEgg20FrameJoint2RotationKeys, alEgg20FrameMotion.data)
};
