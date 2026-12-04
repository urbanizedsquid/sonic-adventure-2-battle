#include "assets/Boss_GolemD/golem_lift.inc"

#include <common/golem_lift.h>

void GolemLiftCollisionChildExec(task *tp)
{
    (void)tp;
}

#include <common/golem_lift.h>

/* Shared lift lifecycle for the hero and dark Egg Golem fights. */

f32 boss_golem_golem_lift_float_value = ASSET_lbl_87_data_C5028;

void InitializeGolemLift(task *t)
{
    taskwk *w = t->twp;
    task *child;
    f32 lo;
    f32 hi;
    t->mwp = (motionwk *)syCalloc(1, sizeof(GolemLiftWork));
    if (!t->mwp)
        return;
    if (shared_golem_lift_signed_words_bank)
        t->disp = DrawGolemLiftAlternate;
    else
        t->disp = DrawGolemLift;
    t->exec = UpdateGolemLift;
    t->dest = DestroyGolemLift;
    lo = w->scl.x;
    hi = w->scl.y;
    if (hi < lo) {
        w->scl.x = hi;
        w->scl.y = lo;
    } else {
        w->scl.x = lo;
        w->scl.y = hi;
    }
    w->smode = 0;
    LIFT(t)->lift = -(-20.0f * (1.0f + w->scl.y));
    LIFT(t)->velocity = 0.0f;
    w->mode = 0;
    child = CreateChildTask(2, GolemLiftCollisionChildExec, t);
    t->awp = (anywk *)child;
    if (child) {
        NJS_OBJECT *e;
        f32 length;
        u32 flags;
        ((task *)t->awp)->twp->pos = t->twp->pos;
        CCL_Init((task *)t->awp, shared_chunk_models_collision_shapes, 1, 4);
        e = &LIFT(t)->object;
        *e = shared_chunk_models_objects;
        e->evalflags &= ~3u;
        e->ang.y = w->ang.y;
        e->ang.x = e->ang.z = 0;
        e->pos.x = w->pos.x;
        e->pos.y = w->pos.y;
        e->pos.z = w->pos.z;
        flags = 1;
        length = 5.0f + e->model->r;
        if (length > 200.0f) {
        } else if (length > 100.0f)
            flags |= 0x20000000;
        else if (length > 30.0f)
            flags |= 0x40000000;
        else
            flags |= 0x60000000;
        LandAddMobileEntry(flags, t, e);
        if (!(w->ang.x & 1)) {
            LIFT(t)->velocity = 0.0f;
            LIFT(t)->lift = -(-20.0f * w->scl.x);
            w->smode = 3;
        }
        LIFT(t)->groundHeight = -1000000.0f;
    }
}

void DestroyGolemLift(task *t)
{
    if (t->awp) {
        FreeTask((task *)t->awp);
        t->awp = 0;
    }
    if (LIFT(t)->object.model)
        LandRemoveMobileEntry(t, t->mwp);
    syFree(t->mwp);
    t->mwp = 0;
}

void UpdateGolemLift(task *platform)
{
    Angle3 groundAngles;
    NJS_VECTOR releaseVelocity;
    u8 releaseFrame[12]; // stack padding
    NJS_POINT3 lowerSoundPosition;
    f32 previousVelocity;
    NJS_POINT3 upperSoundPosition;
    u8 upperSoundFrame
        [8]; // stack padding
    NJS_POINT3 riderPosition;
    u8 riderFrame[32]; // stack padding
    taskwk *twp = platform->twp;
    taskwk *supportWork;
    task *support;
    GolemLiftWork *spring;
    colliwk *collision;
    f32 height;
    f32 offset;
    f32 groundHeight;
    f32 error;
    f32 heading;
    s32 playerIndex;
    s32 nextMode;
    f32 *velocity;
    if (-1000000.0f == LIFT(platform)->groundHeight && platform->work.l > 15) {
        height = LIFT(platform)->lift;
        if (height > -7.0f)
            offset = 8.0f + height;
        else
            offset = 1.0f;
        groundHeight =
            GetShadowPos(twp->pos.x, twp->pos.y + (-3.5f - offset), twp->pos.z, &groundAngles);
        if (groundHeight != -1000000.0f)
            LIFT(platform)->groundHeight = groundHeight;
        platform->work.l = 0;
    } else
        ++platform->work.l;
    if (SPRING_EXIT_STATE == 1)
        twp->mode &= ~3;
    if (twp->mode & 2) {
        twp->mode &= ~3;
        releaseVelocity.y = 1.1f + twp->scl.z;
        releaseVelocity.x = 0.0f;
        releaseVelocity.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateY(NULL, twp->ang.y);
        njRotateZ(NULL, twp->ang.z + 0x3400);
        njCalcVector(NULL, &releaseVelocity, &releaseVelocity);
        njPopMatrixEx();
        playertwp[(s16)twp->wtimer]->ang.z = 0;
        playertwp[(s16)twp->wtimer]->ang.x = 0;
        playertwp[(s16)twp->wtimer]->ang.y = 0x8000 - twp->ang.y;
        SetVelocityP((s16)twp->wtimer, releaseVelocity.x, releaseVelocity.y, releaseVelocity.z);
    }
    height = LIFT(platform)->lift;
    if (height > -7.0f)
        offset = 8.0f + height;
    else
        offset = 1.0f;
    LIFT(platform)->supportHeight = -3.5f - offset;
    height = LIFT(platform)->lift;
    if (height > -7.0f)
        offset = 8.0f + height;
    else
        offset = 1.0f;
    LIFT(platform)->supportScale = offset / 20.0f;
    switch (twp->smode) {
    case 2:
        support = (task *)platform->awp;
        if (support)
            support->twp->cwp->flag &= ~0x40;
        if (twp->mode & 4) {
            LIFT(platform)->lift += LIFT(platform)->velocity;
            error = LIFT(platform)->lift + (-20.0f * twp->scl.x);
            if (LIFT(platform)->lift < -5.0f) {
                LIFT(platform)->velocity = fabsf(LIFT(platform)->velocity);
                LIFT(platform)->lift = -5.0f;
            }
            LIFT(platform)->velocity = 0.92f * LIFT(platform)->velocity - 0.1f * error;
            if (!(twp->mode & 1)) {
                LIFT(platform)->velocity = 0.0f;
                LIFT(platform)->lift = -(-20.0f * twp->scl.x);
                if (twp->ang.x & 1)
                    nextMode = 4;
                else
                    nextMode = 3;
                twp->smode = (s8)nextMode;
                twp->mode &= ~4;
            }
        } else {
            LIFT(platform)->velocity +=
                -shared_chunk_models_float_values_13 * boss_golem_golem_lift_float_value;
            if (LIFT(platform)->velocity < -shared_chunk_models_float_values_13)
                LIFT(platform)->velocity = -shared_chunk_models_float_values_13;
            LIFT(platform)->lift += LIFT(platform)->velocity;
            if (LIFT(platform)->lift < -(-20.0f * twp->scl.x))
                twp->mode |= 4;
            lowerSoundPosition = twp->pos;
            height = LIFT(platform)->lift;
            if (height > -7.0f)
                offset = 8.0f + height;
            else
                offset = 1.0f;
            lowerSoundPosition.y += -3.5f - offset;
            SE_CallV2_Timer(0x101D, twp, 1, 0, 10, &lowerSoundPosition);
        }
        if ((twp->mode & 1) && playertwp[(s16)twp->wtimer]->mode != 0x33) {
            twp->mode |= 2;
            SetPlayerRumble((s16)twp->wtimer, 4, 15, 0);
        }
        break;
    case 3:
        support = (task *)platform->awp;
        if (support)
            support->twp->cwp->flag &= ~0x40;
        LIFT(platform)->velocity = 0.0f;
        LIFT(platform)->lift = -(-20.0f * twp->scl.x);
        if (twp->mode & 1) {
            LIFT(platform)->velocity = 0.0f;
            twp->smode = 4;
        }
        break;
    case 4:
        if (twp->mode & 8) {
            LIFT(platform)->lift += LIFT(platform)->velocity;
            LIFT(platform)->velocity =
                0.92f * LIFT(platform)->velocity -
                0.1f * (LIFT(platform)->lift + (-20.0f * (1.0f + twp->scl.y)));
            if (!(twp->mode & 1)) {
                LIFT(platform)->velocity = 0.0f;
                LIFT(platform)->lift = -(-20.0f * (1.0f + twp->scl.y));
                twp->smode = 0;
                twp->mode &= ~8;
            }
        } else {
            LIFT(platform)->lift += LIFT(platform)->velocity;
            LIFT(platform)->velocity +=
                shared_chunk_models_float_values_13 * boss_golem_golem_lift_float_value;
            if (LIFT(platform)->velocity > shared_chunk_models_float_values_13)
                LIFT(platform)->velocity = shared_chunk_models_float_values_13;
            if (LIFT(platform)->lift >= -(-20.0f * (1.0f + twp->scl.y)))
                twp->mode |= 8;
            upperSoundPosition = twp->pos;
            height = LIFT(platform)->lift;
            if (height > -7.0f)
                offset = 8.0f + height;
            else
                offset = 1.0f;
            upperSoundPosition.y += -3.5f - offset;
            SE_CallV2_Timer(0x101D, twp, 1, 0, 10, &upperSoundPosition);
        }
        if (twp->mode & 1) {
            EnablePlayerPadRead(0);
            support = (task *)platform->awp;
            if (support)
                support->twp->cwp->flag &= ~0x40;
            if (playertwp[(s16)twp->wtimer]->mode != 0x33) {
                twp->mode |= 2;
                SetPlayerRumble((s16)twp->wtimer, 4, 15, 0);
            }
        }
        break;
    case 1:
        support = (task *)platform->awp;
        if (support)
            support->twp->cwp->flag &= ~0x40;
        LIFT(platform)->lift += LIFT(platform)->velocity;
        spring = LIFT(platform);
        velocity = &spring->velocity;
        previousVelocity = *velocity;
        *velocity = previousVelocity - 0.02f * (spring->lift + (-20.0f * (1.0f + twp->scl.y)));
        if (LIFT(platform)->velocity < 0.0f) {
            LIFT(platform)->velocity +=
                -shared_chunk_models_float_values_13 * boss_golem_golem_lift_float_value;
            if (LIFT(platform)->velocity < -shared_chunk_models_float_values_13)
                LIFT(platform)->velocity = -shared_chunk_models_float_values_13;
            twp->smode = 2;
            twp->mode &= ~4;
        }
        break;
    case 0:
        support = (task *)platform->awp;
        if (support)
            support->twp->cwp->flag |= 0x40;
        if (twp->mode & 1) {
            DisablePlayerPadRead(0);
            twp->smode = 1;
        }
        break;
    }
    spring = LIFT(platform);
    if (spring->object.model) {
        if (EitherPlayerWithinSphere(&spring->object.pos, 32.0f + spring->object.model->r))
            twp->flag |= 0x100;
        else
            twp->flag &= ~0x100;
    }
    if (!(twp->mode & 1)) {
        supportWork = ((task *)platform->awp)->twp;
        collision = supportWork->cwp;
        if ((collision->flag & 1) && twp->btimer > 60U && collision->hit_cwp->id == 0) {
            playerIndex = IsThisTaskPlayer(collision->hit_cwp->mytask);
            if (playerIndex >= 0 && SPRING_EXIT_STATE == 0) {
                twp->mode |= 1;
                twp->wtimer = (s16)playerIndex;
                LIFT(platform)->velocity = 1.0f;
                SetInputP((s16)twp->wtimer, 20, 75);
                SetPlayerRumble((s16)twp->wtimer, 5, 11, 0);
                return;
            }
        }
        height = LIFT(platform)->lift;
        if (height > -7.0f)
            offset = 8.0f + height;
        else
            offset = 1.0f;
        supportWork->pos.y = twp->pos.y + ((-3.5f - offset) - 1.0f);
        CCL_CalcRangeFromWork(supportWork->cwp);
        CCL_Entry((task *)platform->awp);
        if (twp->btimer <= 60U) {
            supportWork->cwp->info->attr |= 0x10;
            ++twp->btimer;
            return;
        }
        supportWork->cwp->info->attr &= ~0x10;
        return;
    }
    riderPosition = twp->pos;
    height = LIFT(platform)->lift;
    if (height > -7.0f)
        offset = 8.0f + height;
    else
        offset = 1.0f;
    riderPosition.y += -3.5f - offset;
    switch (playerpwp[(s16)twp->wtimer]->character) {
    case 0:
        riderPosition.y -= shared_chunk_models_float_values_1;
        break;
    case 1:
        riderPosition.y -= shared_chunk_models_float_values_2;
        break;
    case 4:
        riderPosition.y -= shared_chunk_models_float_values_3;
        break;
    case 5:
        riderPosition.y -= shared_chunk_models_float_values_4;
        break;
    case 7:
        riderPosition.y -= shared_chunk_models_float_values_5;
        break;
    case 6:
        riderPosition.y -= shared_chunk_models_float_values_6;
        break;
    case 8:
        riderPosition.y -= shared_chunk_models_float_values_7;
        break;
    case 12:
        riderPosition.y -= shared_chunk_models_float_values_8;
        break;
    case 15:
        riderPosition.y -= shared_chunk_models_float_values_9;
        break;
    case 16:
        riderPosition.y -= shared_chunk_models_float_values_10;
        break;
    case 14:
        riderPosition.y -= shared_chunk_models_float_values_11;
        break;
    case 13:
        riderPosition.y -= shared_chunk_models_float_values_12;
        break;
    default:
        riderPosition.y -= 16.5f;
        break;
    }
    if (SPRING_EXIT_STATE == 0) {
        riderPosition.x += 0.35f * (playertwp[(s16)twp->wtimer]->pos.x - riderPosition.x);
        riderPosition.z += 0.35f * (playertwp[(s16)twp->wtimer]->pos.z - riderPosition.z);
        heading = (s16)(((0x8000 - twp->ang.y) - playertwp[(s16)twp->wtimer]->ang.y) & 0xFFFF);
        heading *= 0.35f;
        SetPlayerPositionWithHistory((s16)twp->wtimer, riderPosition.x, riderPosition.y,
                                     riderPosition.z);
        playertwp[(s16)twp->wtimer]->ang.y += (s16)heading;
        playertwp[(s16)twp->wtimer]->ang.z = 0;
        playertwp[(s16)twp->wtimer]->ang.x = 0;
    }
    twp->btimer = 0;
}

void DrawGolemLift(task *t)
{
    taskwk *w = t->twp;
    NJS_CNK_OBJECT *node;
    float radius;
    njSetTexture(&shared_chunk_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&w->pos);
    njRotateY(0, w->ang.y);
    {
        NJS_CNK_OBJECT *root = &shared_chunk_models_chunk_objects;
        OnControl3D(0x2400);
        njCnkDrawDirectModel(root->model);
        OffControl3D(0x2400);
        node = root->child;
    }
    njPushMatrixEx();
    radius = node->model->r;
    node->model->r = 0.0f;
    njScale(0, 1.0f, LIFT(t)->supportScale, 1.0f);
    njCnkDrawDirectModel(node->model);
    node->model->r = radius;
    njPopMatrixEx();
    node = node->child;
    njTranslate(0, 0.0f, LIFT(t)->supportHeight, 0.0f);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    if (sa2GameState.stageFrameCount % 46 < 23 || (w->mode & 1))
        njCnkCacheDrawModel(node->model);
    else
        njCnkDrawDirectModel(node->model);
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslate(0, w->pos.x, 0.5f + LIFT(t)->groundHeight, w->pos.z);
    njScale(0, 4.0f, 1.0f, 4.0f);
    DrawRingShadow();
    njPopMatrixEx();
}

void DrawGolemLiftAlternate(task *platform)
{
    NJS_CNK_OBJECT *middle;
    NJS_CNK_OBJECT *upper;
    taskwk *twp = platform->twp;
    f32 radius;
    njSetTexture(&shared_chunk_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(NULL, twp->ang.y);
    OnControl3D(0x2400);
    ds_DrawModelClip(shared_chunk_models_spring_platform_model_records[0].model);
    OffControl3D(0x2400);
    middle = shared_chunk_models_chunk_objects.child;
    njPushMatrixEx();
    radius = middle->model->r;
    middle->model->r = 0.0f;
    njScale(NULL, 1.0f, LIFT(platform)->supportScale, 1.0f);
    njCnkDrawDirectModel(middle->model);
    middle->model->r = radius;
    njPopMatrixEx();
    upper = middle->child;
    njTranslate(NULL, 0.0f, LIFT(platform)->supportHeight, 0.0f);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    if (SPRING_GAME_FRAME % 46 < 23U || (twp->mode & 1))
        ds_DrawModelClip(shared_chunk_models_spring_platform_model_records[2].model);
    else
        njCnkDrawDirectModel(upper->model);
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslate(NULL, twp->pos.x, 0.5f + LIFT(platform)->groundHeight, twp->pos.z);
    njScale(NULL, 4.0f, 1.0f, 4.0f);
    DrawRingShadow();
    njPopMatrixEx();
}

#include <common/golem_lift.h>

s32 shared_golem_lift_signed_words_bank;
