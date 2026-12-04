#include <common/object_sand.h>

#define SAND_RANDOM() (0.000030517578125f * (f32)rand())



void SandEffectDestroy(task *tp)
{
}


void SandEffectExec(task *tp) {
    taskwk *twp = tp->twp;
    NJS_POINT3 position;
    NJS_VECTOR velocity;
    if (SAND_RANDOM() < 0.3f) {
        position = twp->pos;
        position.y += 9.0f * SAND_RANDOM();
        position.x += 2.0f * (12.0f * (SAND_RANDOM() - 0.5f));
        position.z += 2.0f * (12.0f * (SAND_RANDOM() - 0.5f));
        velocity.x = 0.0f;
        velocity.y = 0.0f;
        velocity.z = 0.0f;
        CreateVerticalGravitySmokeParticle(&position, &velocity, 3.0f + 5.0f * SAND_RANDOM(), 15.0f);
    }
    if (!twp->mode) {
        ++twp->wtimer;
        if (twp->wtimer > 2) {
            tp->work.f += SandFrameStep;
            if (tp->work.f >= 7.0f) {
                tp->work.f = 7.0f;
                twp->mode = 1;
                twp->wtimer = 0;
            }
        }
    } else {
        ++twp->wtimer;
        if (twp->wtimer > 30) {
            if (tp->ocp)
                DeadOut(tp);
            else
                FreeTask(tp);
        }
    }
    if (twp->mode && twp->wtimer) {
        tp->disp_sort = SandEffectDisplay;
        tp->disp = NULL;
    } else {
        tp->disp_sort = NULL;
        tp->disp = SandEffectDisplay;
    }
}

void SandEffectDisplay(task *tp) {
    taskwk *twp = tp->twp;
    s32 alpha;
    u32 color;
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(NULL, twp->ang.y);
    njSetTexture(&SandTexture);
    if (twp->mode && twp->wtimer) {
        alpha = (s32)(255.0f * (1.0f - (f32)twp->wtimer / 30.0f));
        if (alpha < 0)
            alpha = 0;
        if (alpha > 255)
            alpha = 255;
        color = ((u32)alpha << 24) + 0xFFFFFF;
        SaveControl3D();
        SaveConstantAttr();
        OnControl3D(0x800);
        gjSetRenderControlMask(255, 0xA00);
        DrawChunkModelColorMultiply(SandShapeObject.model, color);
        LoadConstantAttr();
        LoadControl3D();
    } else {
        njCnkDrawDirectShapeMotion(
            &SandShapeObject, &SandMotion, &SandShape,
            7.0f * (1.0f - njSin((s32)(182.04445f *
                                   (90.0f + 90.0f * (tp->work.f / 7.0f))))));
    }
    njPopMatrixEx();
}

void ObjectSand(task *tp) {
    tp->exec = SandEffectExec;
    tp->dest = SandEffectDestroy;
    tp->work.f = 0.0f;
}

void SandBlockInit(task *tp) {
    if (!CheckRangeOut(tp)) {
        tp->disp = SandBlockDisplay;
        tp->exec = SandBlockExec;
        tp->dest = SandBlockDestroy;
        CCL_Init(tp, &SandCollision, 1, 4);
    }
}

void SandBlockDestroy(task *tp)
{
}


void SandBlockExec(task *tp) {
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    NJS_ANGLE3 angles;
    NJS_VECTOR velocity;
    task *effect;
    f32 ground;
    if (CheckRangeOut(tp) == 0) {
        if (CCL_GetBulletHitTask(tp) != 0 || (work->flag & 4)) {
            position = work->pos;
            velocity.x = 0.0f;
            velocity.y = 0.7f;
            velocity.z = 0.0f;
            if (tp->ocp != NULL)
                DeadOut(tp);
            else
                FreeTask(tp);
            ground = GetShadowPos(position.x, 1.0f + position.y, position.z, &angles);
            CreateSandDebris(&position, work->ang.y, SandPieces, 5, 0.5f, 0.8f,
                       ground, &velocity, 0x2010);
            AddScore(20);
            SE_Call(12, NULL, 0, 0);
            effect = CreateElementalTask(2, LEV_2, ObjectSand, SandTaskName);
            if (effect != NULL) {
                effect->twp->pos = work->pos;
                effect->twp->ang = work->ang;
            }
        } else
            CCL_Entry(tp);
    }
}

void SandBlockDisplay(task *tp) {
    taskwk *work = tp->twp;
    f32 depth;
    NJS_VECTOR position;
    f32 radius;
    int insideSphere;
    njCalcPoint(NULL, &work->pos, &position);
    radius = 15.0f + SandBlockModel.model->r;
    depth = -position.z;
    if (!(depth < -radius)) {
        if (njScalor2(&position) < radius * radius)
            insideSphere = 1;
        else
            insideSphere = 0;
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        njSetTexture(&SandBlockTexture);
        if (insideSphere)
            late_DrawModelColor(SandBlockNearModel.model, 0x60FFFFFF);
        else
            late_DrawModel(SandBlockModel.model);
        njPopMatrix(1);
    }
}

#undef SAND_RANDOM
