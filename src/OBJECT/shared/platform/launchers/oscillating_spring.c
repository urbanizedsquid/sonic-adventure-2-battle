#include "common/oscillating_spring.h"

/** Concealed springs revealed by Sunglasses or the Treasure Scope, including a timed riding variant. */


#define SPRING_ANGLE(degrees) ((int)(182.04444885253906f * (degrees)))
/** Trigger the hidden spring when a player using the treasure-viewing ability comes within reach. */
void OscillatingSpringUpdate(task *tp)
{
    taskwk *work = tp->twp;
    int i;
    if (CheckRangeOut(tp))
        return;
    switch (work->mode) {
    case 0:
        tp->dest = OscillatingSpringDestroy;
        tp->disp = OscillatingSpringDraw;
        work->scl.x = 180.0f;
        work->scl.z = 0.0f;
        tp->awp_value = 0.5f;
        work->mode = 1;
        break;
    case 1:
        if (work->wtimer)
            --work->wtimer;
        tp->mwp_value = -qFabsf(tp->awp_value * njSin(SPRING_ANGLE(work->scl.x)));
        work->scl.x += work->scl.z;
        if (work->scl.x >= 290.0f && work->scl.x < 290.0f + work->scl.z)
            work->scl.z = 18.0f;
        tp->awp_value = 0.6f * njCos(SPRING_ANGLE(0.1f * (work->scl.x - 180.0f)));
        if (tp->awp_value < 0.0f) {
            work->scl.x = 180.0f;
            work->scl.z = 0.0f;
        }
        ++work->btimer;
        if (work->btimer > 10) {
            for (i = 0; i < 2 && playertwp[i] && playertwp[i]->cwp; ++i) {
                if (sa2GameState.sunglassesPlayerMask & (1 << i)) {
                    if (njDistanceP2P(&playertwp[i]->cwp->info->center, &work->pos) < 14.0f) {
                        tp->mwp_value = 0.1f;
                        work->smode = (s8)i;
                        work->scl.z = 20.0f;
                        work->scl.x = 270.0f;
                        work->mode = 2;
                        break;
                    }
                }
            }
        }
        if (work->btimer > 50)
            work->btimer = 50;
        break;
    case 2:
        SE_Call(0x1000, NULL, 0, 0);
        work->btimer = 0;
        OscillatingSpringLaunchPlayer(tp, 0);
        break;
    case 3:
        DeadOut(tp);
        break;
    }
}


/** Align the player to the concealed spring and apply either its regular or control-locked launch. */
void OscillatingSpringLaunchPlayer(task *tp, u8 riding)
{
    u8 id;
    taskwk *work = tp->twp;
    u8 pad[8]; // stack padding
    f32 speed;
    NJS_POINT3 input = {0.0f, 5.0f, 0.0f};
    NJS_POINT3 world;
    NJS_POINT3 velocity;
    taskwk *player;
    f32 dx;
    f32 dz;
    f32 distance;
    u8 player_number;

    player = playertwp[work->smode];
    input.y = 5.0f + work->scl.y;
    njPushMatrix(NULL);
    njUnitMatrix(NULL);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njCalcPoint(NULL, &input, &velocity);
    njPopMatrix(1);
    world.x = work->pos.x + velocity.x;
    world.y = work->pos.y + velocity.y;
    world.z = work->pos.z + velocity.z;
    if (player) {
        player_number = work->smode;
        dx = world.x - player->pos.x;
        distance = world.y - player->pos.y;
        dz = world.z - player->pos.z;
        /* The original calls fabsf but discards this vertical distance. */
        fabsf(distance);
        distance = sqrtf(dx * dx + dz * dz);
        id = player_number;
        /* The original ignores failure, including an unwritten speed output. */
        GetPlayerRunningSpeed(id, &speed);
        if (1.0f > speed || 0.1f != tp->mwp_value) {
            if (14.0f > distance && distance >= 2.0f) {
                SetInputP(id, 9, 0);
                player->pos.x += 2.0f * (dx / distance);
                player->pos.z += 2.0f * (dz / distance);
                SetInputP(id, 15, 0);
                if (!riding) {
                    SetSpringVelocityP(id, velocity.x, velocity.y, velocity.z);
                } else {
                    player->pos.x = world.x;
                    player->pos.y = work->pos.y + 0.8f * velocity.y;
                    player->pos.z = world.z;
                    if (work->scl.x <= 0.0f)
                        work->scl.x = 0.0f;
                    SetVelocityYAndRotationAndNoconTimeP(id, 5.0f + work->scl.y, &work->ang.x,
                                                         (int)work->scl.x);
                }
                work->mode = 1;
            } else {
                if (!riding) {
                    SetSpringVelocityP(id, velocity.x, velocity.y, velocity.z);
                } else {
                    player->pos.x = world.x;
                    player->pos.y = work->pos.y + 0.8f * velocity.y;
                    player->pos.z = world.z;
                    if (work->scl.x <= 0.0f)
                        work->scl.x = 0.0f;
                    SetVelocityYAndRotationAndNoconTimeP(id, 5.0f + work->scl.y, &work->ang.x,
                                                         (int)work->scl.x);
                }
                work->mode = 1;
            }
        } else {
            SetInputP(id, 9, 0);
            player->pos = world;
            SetInputP(id, 15, 0);
            if (!riding) {
                SetSpringVelocityP(id, velocity.x, velocity.y, velocity.z);
            } else {
                if (work->scl.x <= 0.0f)
                    work->scl.x = 0.0f;
                SetVelocityYAndRotationAndNoconTimeP(id, 5.0f + work->scl.y, &work->ang.x,
                                                     (int)work->scl.x);
            }
            work->mode = 1;
        }
        tp->mwp_value = 0.1f;
        SetPlayerRumble(id, 4, 15, 0);
    }
}

void OscillatingSpringDestroy(task *tp)
{
    tp-> mwp  =  NULL ;
    tp-> fwp  =  NULL ;
    tp-> awp  =  NULL ;
}


void OscillatingSpringDraw(task *tp)
{
    taskwk *work = tp->twp;
    f32 scale;
    NJS_CNK_OBJECT *object;
    NJS_CNK_MODEL *base_model;
    if (sa2GameState.sunglassesPlayerMask & (1 << CurrentCameraNumber)) {
        njSetTexture(&spring_TexList);
        njPushMatrix(NULL);
        njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y);
        if (work->wtimer) {
            scale = 1.0f / (f32)(u32)work->wtimer;
            njScale(NULL, scale, scale, scale);
        }
        base_model = &OscillatingSpringBaseModel;
        njCnkDrawDirectModel(base_model);
        object = &SpringObj2;
        njTranslate(NULL, object->pos.x, object->pos.y, object->pos.z);
        njScale(NULL, 1.0f, 1.0f + tp->mwp_value, 1.0f);
        njCnkDrawDirectModel(object->model);
        object = &SpringObj1;
        njTranslate(NULL, object->pos.x, object->pos.y, object->pos.z);
        njTranslate(NULL, 0.0f, 4.0f * tp->mwp_value, 0.0f);
        njCnkDrawDirectModel(object->model);
        njPopMatrix(1);
    }
}
/** Trigger the control-locking hidden spring when a player using the treasure-viewing ability comes within reach. */
void RidingOscillatingSpringUpdate(task *tp)
{
    taskwk *work = tp->twp;
    int i;
    if (CheckRangeOut(tp))
        return;
    switch (work->mode) {
    case 0:
        tp->dest = RidingOscillatingSpringDestroy;
        tp->disp = RidingOscillatingSpringDraw;
        tp->fwp_float = 180.0f;
        work->scl.z = 0.0f;
        tp->awp_value = 0.5f;
        work->btimer = 10;
        work->mode = 1;
        break;
    case 1:
        if (work->wtimer)
            --work->wtimer;
        tp->mwp_value = -qFabsf(tp->awp_value * njSin(SPRING_ANGLE(tp->fwp_float)));
        tp->fwp_float += work->scl.z;
        if (tp->fwp_float >= 290.0f && tp->fwp_float < 290.0f + work->scl.z)
            work->scl.z = 15.0f;
        tp->awp_value = 0.6f * njCos(SPRING_ANGLE(0.1f * (tp->fwp_float - 180.0f)));
        if (tp->awp_value < 0.0f) {
            tp->fwp_float = 180.0f;
            work->scl.z = 0.0f;
        }
        ++work->btimer;
        if (work->btimer > 10) {
            for (i = 0; i < 2 && playertwp[i] && playertwp[i]->cwp; ++i) {
                if (sa2GameState.sunglassesPlayerMask & (1 << i)) {
                    if (njDistanceP2P(&playertwp[i]->cwp->info->center, &work->pos) < 14.0f) {
                        tp->mwp_value = 0.1f;
                        work->smode = (s8)i;
                        work->scl.z = 20.0f;
                        tp->fwp_float = 270.0f;
                        work->mode = 2;
                        break;
                    }
                }
            }
        }
        if (work->btimer > 50)
            work->btimer = 50;
        break;
    case 2:
        work->btimer = 5;
        OscillatingSpringLaunchPlayer(tp, 1);
        SE_Call(0x1000, NULL, 0, 0);
        break;
    case 3:
        DeadOut(tp);
        break;
    }
}

void RidingOscillatingSpringDraw(task *tp)
{
    u8 pad[16]; // stack padding
    taskwk *work = tp->twp;
    NJS_CNK_OBJECT *object3;
    NJS_CNK_OBJECT *object4;
    f32 scale;
    if (sa2GameState.sunglassesPlayerMask & (1 << CurrentCameraNumber)) {
        njSetTexture(&spring_TexList);
        njPushMatrix(NULL);
        njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y);
        if (work->wtimer) {
            scale = 1.0f / (f32)(u32)work->wtimer;
            njScale(NULL, scale, scale, scale);
        }
        njCnkDrawDirectModel(&RidingOscillatingSpringBaseModel);
        njPushMatrix(NULL);
        object3 = &SpringObj3;
        njTranslate(NULL, object3->pos.x, object3->pos.y, object3->pos.z);
        njPushMatrix(NULL);
        object4 = &SpringObj4;
        njTranslate(NULL, object4->pos.x, object4->pos.y, object4->pos.z);
        njTranslate(NULL, 0.0f, 4.0f * tp->mwp_value, 0.0f);
        njCnkDrawDirectModel(object4->model);
        njPopMatrix(1);
        njScale(NULL, 1.0f, 1.0f + tp->mwp_value, 1.0f);
        njCnkDrawDirectModel(object3->model);
        njPopMatrix(1);
        njPopMatrix(1);
    }
}

void RidingOscillatingSpringDestroy(task *tp)
/* The riding spring stores scalars in these auxiliary work slots. */
{
    tp-> mwp  =  NULL ;
    tp-> fwp  =  NULL ;
    tp-> awp  =  NULL ;
}


#undef SPRING_ANGLE
