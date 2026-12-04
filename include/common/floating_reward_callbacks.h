#ifndef COMMON_FLOATING_REWARD_CALLBACKS_H
#define COMMON_FLOATING_REWARD_CALLBACKS_H

#define DEFINE_FLOATING_REWARD_INIT() \
void FloatingRewardInit(task *tp) \
{ \
    taskwk *twp = tp->twp; \
    s32 i; \
    twp->mode = 1; \
    twp->scl.z = 0.0f; \
    twp->scl.y = 0.0f; \
    tp->fwp_value = (s32)twp->scl.x; \
    if (tp->fwp_value >= 11) tp->fwp_value = 10; \
    else if (tp->fwp_value < 0) tp->fwp_value = 0; \
    if (tp->ocp && !CheckBroken(tp) && CheckFlag0x20(tp) \
       && FloatingRewardActions[tp->fwp_value].action == 10) { \
        for (i = 0; i < 11; ++i) { \
            if (FloatingRewardActions[i].action == 7) { \
                tp->fwp_value = i; \
                break; \
            } \
        } \
    } \
    CCL_Init(tp, &FloatingRewardCollision, 1, 2); \
    if (tp->ocp && CheckBroken(tp)) twp->mode = 3; \
    twp->wtimer = 0; \
}

#define DEFINE_FLOATING_REWARD_APPEAR() \
void FloatingRewardAppear(task *tp) \
{ \
    taskwk *twp = tp->twp; \
    twp->scl.z += 0.11f; \
    if (twp->scl.z >= 1.0f) { \
        twp->mode = 2; \
        twp->scl.z = 1.0f; \
    } \
    twp->scl.y += 5.0f; \
}

#define DEFINE_FLOATING_REWARD_COLLECT() \
void FloatingRewardCollect(task *tp) \
{ \
    taskwk *twp = tp->twp; \
    s32 player; \
    NJS_VECTOR velocity; \
    if ((twp->cwp->flag & 1) && \
       (twp->cwp->hit_cwp->id == 0 || twp->cwp->hit_cwp->id == 1) && \
        (player = IsThisTaskPlayer(twp->cwp->hit_cwp->mytask)) != -1) { \
        if (!(playerpwp[player]->item & 0x4000)) { \
            HUDItemIconAdd(player, FloatingRewardActions[tp->fwp_value].action); \
            FloatingRewardActions[tp->fwp_value].callback(tp, player); \
            if (!(playertwp[player]->flag & 1)) SetVelocityP(player, 0.0f, 2.0f, 0.0f); \
        } \
        twp->mode = 3; \
        velocity.x = 0.0f; \
        velocity.y = 0.3f; \
        velocity.z = 0.0f; \
        ItemBoxCreateSnowParticle(&twp->pos, &velocity, 26.0f); \
        SE_Call(0x800D, 0, 0, 0); \
        SetPlayerRumble(player, 1, 0x30, 0); \
        if (tp->ocp) SetBroken(tp); \
    } \
    CCL_Entry(tp); \
    twp->scl.y += 5.0f; \
}

#define DEFINE_FLOATING_REWARD_DISAPPEAR() \
void FloatingRewardDisappear(task *tp) \
{ \
    taskwk *twp = tp->twp; \
    twp->scl.z += 0.05f; \
    if (twp->scl.z > 3.0f) { \
        twp->scl.z = 3.0f; \
        if (tp->ocp) DeadOut(tp); \
        else FreeTask(tp); \
    } \
}

#define DEFINE_FLOATING_REWARD_DRAW() \
void FloatingRewardDraw(task *tp) \
{ \
    taskwk *twp = tp->twp; \
    f32 scaleY, scaleZ; \
    if (twp->scl.z > 1.0f) return; \
    njSetTexture(&FloatingRewardTextures); \
    if (twp->mode == 4 || DisableObjectFog) { njDisableFog(); gjSetFog(); } \
    SaveControl3D(); \
    SaveConstantAttr(); \
    OffControl3D(0x220); \
    OnControl3D(0x810); \
    gjSetRenderControlMask(-0x801, 0); \
    constant_material_set(1.0f, 1.0f, 1.0f, 1.0f); \
    njPushMatrixEx(); \
    njTranslate(0, twp->pos.x, twp->pos.y + 4.0f * njSin((twp->wtimer + 0x320) << 8), twp->pos.z); \
    njRotateY(0, twp->ang.y); \
    njRotateX(0, (s32)(182.04445f * (3.5f * njSin(twp->wtimer * 0x280)))); \
    scaleZ = twp->scl.z + 0.01f * njCos((twp->wtimer + 0x1000) * 0x850); \
    scaleY = twp->scl.z + 0.01f * njSin(twp->wtimer << 11); \
    njScale(0, twp->scl.z + 0.01f * njCos(twp->wtimer * 0x900), scaleY, scaleZ); \
    njCnkCacheDrawModel(&FloatingRewardModel); \
    njPopMatrixEx(); \
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f); \
    LoadConstantAttr(); \
    LoadControl3D(); \
    if (twp->mode == 4 || DisableObjectFog) { njEnableFog(); gjSetFog(); } \
}

#define DEFINE_FLOATING_REWARD_DRAW_FADING() \
void FloatingRewardDrawFading(task *tp) \
{ \
    taskwk *twp = tp->twp; \
    f32 scaleY, scaleZ, alpha; \
    f32 fadeCoefficient; \
    if (twp->scl.z <= 1.0f) return; \
    njSetTexture(&FloatingRewardTextures); \
    if (twp->mode == 4 || DisableObjectFog) { njDisableFog(); gjSetFog(); } \
    fadeCoefficient = 0.5f; \
    alpha = 1.0f - (twp->scl.z - 1.0f) * fadeCoefficient; \
    if (alpha > 1.0f) alpha = 1.0f; \
    if (alpha < 0.0f) alpha = 0.0f; \
    alpha *= 0.7f; \
    SaveControl3D(); \
    SaveConstantAttr(); \
    OffControl3D(0x220); \
    OnControl3D(0x810); \
    gjSetRenderControlMask(0xFF, 0x800); \
    constant_material_set(alpha, 1.0f, 1.0f, 1.0f); \
    njPushMatrixEx(); \
    njTranslate(0, twp->pos.x, twp->pos.y + 4.0f * njSin((twp->wtimer + 0x320) << 8), twp->pos.z); \
    njRotateY(0, twp->ang.y); \
    njRotateX(0, (s32)(182.04445f * (3.5f * njSin(twp->wtimer * 0x280)))); \
    scaleZ = twp->scl.z + 0.01f * njCos((twp->wtimer + 0x1000) * 0x850); \
    scaleY = twp->scl.z + 0.01f * njSin(twp->wtimer << 11); \
    njScale(0, twp->scl.z + 0.01f * njCos(twp->wtimer * 0x900), scaleY, scaleZ); \
    njCnkCacheDrawModel(&FloatingRewardModel); \
    njPopMatrixEx(); \
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f); \
    LoadConstantAttr(); \
    LoadControl3D(); \
    if (twp->mode == 4 || DisableObjectFog) { njEnableFog(); gjSetFog(); } \
}

#define DEFINE_ITEM_REWARD_SPAWN_UPDATE() \
void ItemRewardSpawnUpdate(task *tp) \
{ \
    taskwk *work = tp->twp; \
    task *child; \
    taskwk *childWork; \
 \
    if (CheckRangeOut(tp)) \
        return; \
    if (!tp->ctp) { \
        if (work->wtimer++ > work->ang.x) { \
            child = CreateChildTask(2, ItemRewardChildUpdate, tp); \
            if (child) { \
                childWork = child->twp; \
                childWork->ang.y = work->ang.y; \
                childWork->scl.x = ItemRewardChoices[(int)(ItemRewardScale[0] * (ItemRewardRandomUnit[0] * (f32)rand()))]; \
            } \
            work->wtimer = 0; \
        } \
    } else { \
        work->wtimer = 0; \
    } \
}

#endif
