/** Cosmic Wall laser fixtures fire in cycles and remember when the player destroys them. */

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <set.h>

extern s8 GetSetObjectUserFlag(task *tp);
extern void SetConditionFlag(task *tp, s8 flag);

extern void ObjectLazerDisp(task *tp);
extern void ObjectLazerExec(task *tp);

void DestroyBreakable(task *tp);

extern task *CreateConditionChild(task *parent, s32 slot, NJS_POINT3 *position,
                                  CCL_INFO *info, s32 count);
extern CCL_INFO cosmic_wall_miu_scene_models_collision_shapes[];

void ObjectLazer(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectLazerDisp;
        tp->exec = ObjectLazerExec;
        tp->dest = DestroyBreakable;
        work->mode = 0;
        if (tp->ocp)
            work->smode = GetSetObjectUserFlag(tp);
        if (work->smode == 0) {
            CreateConditionChild(tp, 0, &work->pos, cosmic_wall_miu_scene_models_collision_shapes, 1);
            if (tp->ctp) {
                tp->ctp->twp->pos = work->pos;
                tp->ctp->twp->ang = work->ang;
            }
        } else {
            work->mode = 4;
        }
    }
}

void DestroyBreakable(task *tp)
{
    taskwk *work = tp->twp;

    if (tp->ocp)
        SetConditionFlag(tp, work->smode);
}

#include <STAGE/stg43_cosmic_wall/scene_debris_api.h>

/** Cycles the breakable launcher through its wait, rise and shot, then awards points when destroyed. */
void ObjectLazerExec(task *tp) {
    NJS_VECTOR debrisVelocity;
    NJS_VECTOR fragmentVelocity;
    Angle3 fragmentSpin;
    NJS_VECTOR fragmentPosition;
    NJS_VECTOR launchVelocity;
    NJS_VECTOR launchPosition;
    taskwk *twp;
    s32 fragmentIndex;
    task *child;
    taskwk *childWork;
    u16 timer;

    twp = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        if ((s8)(u8)twp->smode != 0) {
            if ((s8)(u8)twp->mode != 4) {
                debrisVelocity.x = 1.0f;
                debrisVelocity.y = 1.5f;
                debrisVelocity.z = 1.0f;
                CatalogEmitDebris(&twp->pos, twp->ang.y, cosmic_wall_miu_scene_models_radius_debris_piece_values, 1, 0.7f, 1.0f, twp->pos.y - 1.0f, &debrisVelocity, 0x8070, 0.0f);
                for (fragmentIndex = 0; fragmentIndex < 0xC; fragmentIndex += 1) {
                    fragmentPosition = twp->pos;
                    fragmentPosition.y += 40.0f;
                    fragmentSpin.x = (s32)(182.04445f * (0.5f * ((0.000030517578f * (f32)rand()) - 0.5f)));
                    fragmentSpin.y = (s32)(182.04445f * (0.3f * ((0.000030517578f * (f32)rand()) - 0.5f)));
                    fragmentSpin.z = (s32)(182.04445f * (0.1f * ((0.000030517578f * (f32)rand()) - 0.5f)));
                    fragmentVelocity.x = 2.5f * ((0.000030517578f * (f32)rand()) - 0.5f);
                    fragmentVelocity.y = 1.5f + (1.5f * ((0.000030517578f * (f32)rand()) - 0.5f));
                    fragmentVelocity.z = 2.5f * ((0.000030517578f * (f32)rand()) - 0.5f);
                    fragmentPosition.x += 10.0f * fragmentVelocity.x;
                    fragmentPosition.z += 10.0f * fragmentVelocity.z;
                    EfCrash3DWithSpin(&fragmentPosition, &twp->ang, twp->pos.y,
                                &fragmentVelocity, &fragmentSpin,
                                &cosmic_wall_miu_scene_models_model_02, &cosmic_wall_miu_scene_models_texture_list_03, 0xA050U);
                }
            }
            AddScore(0x14);
            twp->mode = 4;
        }
        switch (twp->mode) {
        case 0:
            twp->wtimer += 1;
            if ((u16)twp->wtimer > (u32)twp->scl.y) {
                twp->mode = 1;
                twp->wtimer = 0;
            }
            break;
        case 1:
            tp->work.f += 0.9f;
            if (tp->work.f >= 10.0f) {
                tp->work.f = 10.0f;
                twp->mode = 2;
                twp->wtimer = 0;
            }
            break;
        case 2:
            twp->wtimer += 1;
            if ((u16)twp->wtimer > 0xAU) {
                twp->wtimer = 0;
                twp->mode = 3;
                launchVelocity.x = 0.0f;
                launchVelocity.y = 0.0f;
                launchVelocity.z = 1.0f + twp->scl.z;
                launchPosition.x = 0.0f;
                launchPosition.y = 45.0f;
                launchPosition.z = 15.0f + twp->scl.x;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&twp->pos);
                njRotateZ(NULL, twp->ang.z);
                njRotateX(NULL, twp->ang.x & 0xFF00);
                njRotateY(NULL, twp->ang.y);
                njCalcPoint(NULL, &launchPosition, &launchPosition);
                njRotateY(NULL, (u8)twp->ang.x << 8);
                njCalcVector(NULL, &launchVelocity, &launchVelocity);
                njPopMatrixEx();
                SpawnChargedExpandingProjectile((struct Task *)tp, 1.0f + twp->scl.x, &launchVelocity, &launchPosition);
            }
            break;
        case 3:
            timer = twp->wtimer;
            if (timer > 0xAU) {
                tp->work.f = tp->work.f - 1.5f;
                if (tp->work.f <= 0.0f) {
                    tp->work.f = 0.0f;
                    twp->mode = 0;
                    twp->wtimer = 0;
                }
            } else {
                twp->wtimer = timer + 1;
            }
            break;
        }
        child = tp->ctp;
        if (child != NULL) {
            childWork = child->twp;
            /* Synchronize the child task position and rotation. */
            childWork->pos = twp->pos;
            childWork->ang = twp->ang;
        }
    }
}

void ObjectLazerDisp(task *tp) {
    GJS_OBJECT *object;
    taskwk *twp;

    twp = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateZ(NULL, twp->ang.z);
    njRotateX(NULL, twp->ang.x & 0xFF00);
    njRotateY(NULL, twp->ang.y);
    if ((s8)(u8)twp->mode != 4) {
        object = &cosmic_wall_miu_scene_models_object_02;
        njSetTexture(&cosmic_wall_miu_scene_models_texture_list_01);
        late_DrawModel(object->model);
        object = object->child;
        njTranslate(NULL, 0.0f, 50.0f + tp->work.f, 0.0f);
        late_DrawModel(object->model);
    } else {
        object = &cosmic_wall_miu_scene_models_object_03;
        njSetTexture(&cosmic_wall_miu_scene_models_texture_list_04);
        late_DrawModel(object->model);
    }
    njPopMatrixEx();
}
