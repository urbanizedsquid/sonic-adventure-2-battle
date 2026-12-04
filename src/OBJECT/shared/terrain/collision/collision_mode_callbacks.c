#include <common/collision_mode_callbacks.h>

void CollisionModeInit(task *tp) {
    if (CheckRangeOut(tp))
        return;
    tp->disp = CollisionModeDisplay;
    tp->exec = CollisionModeExec;
    tp->dest = CollisionModeDestroy;
    CCL_Init(tp, CollisionInfo, 1, 4);
    tp->twp->mode = GetSetObjectUserFlag(tp);
    tp->twp->smode = -1;
    tp->work.l = 0;
}



void CollisionModeDestroy(task *tp)
{
}


void CollisionModeExec(task *tp) {
    if (CheckRangeOut(tp))
        return;
    ApplyCollisionMode(tp);
    ModeHandlers[tp->twp->mode](tp);
}

void CollisionModeDisplay(task *tp) {
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njTranslate(0, 0.0f, 0.01f, 0.0f);
    njRotateY(0, work->ang.y);
    switch (tp->twp->mode) {
    case 0:
        njSetTexture(IntactTextures[(s32)fabsf(tp->twp->scl.z) %
                                (s32)ARYLEN(IntactTextures)]);
        njCnkDrawDirectModel(
        IntactModels[(s32)fabsf(tp->twp->scl.z) % (s32)ARYLEN(IntactModels)]);
        break;
    case 1:
        njSetTexture(CrackedTextures[(s32)fabsf(tp->twp->scl.z) %
                                 (s32)ARYLEN(CrackedTextures)]);
        njCnkDrawDirectModel(
            CrackedModels[(s32)fabsf(tp->twp->scl.z) % (s32)ARYLEN(CrackedModels)]);
        break;
    case 2:
        njSetTexture(BrokenTextures[(s32)fabsf(tp->twp->scl.z) %
                                (s32)ARYLEN(BrokenTextures)]);
        njCnkDrawDirectModel(
        BrokenModels[(s32)fabsf(tp->twp->scl.z) % (s32)ARYLEN(BrokenModels)]);
        break;
    }
    njPopMatrixEx();
}

void ApplyCollisionMode(task *tp)
{
    taskwk *work =  tp ->twp;
    if (work->smode != -1) {
        work->mode = work->smode;
        SetConditionFlag( tp ,  tp ->twp->mode);
         tp ->twp->smode = -1;
    }
}

void SetCollisionMode(task *tp, int mode)
{
    tp->twp->smode = (s8)mode;
}

void CheckFirstHit(task *tp) {
    taskwk *work = tp->twp;
    colliwk *collision = work->cwp;
    task *hitTask;
    taskwk *hitWork;
    NJS_VECTOR velocity;
    if ((collision->flag & 1) && (hitTask = collision->hit_cwp->mytask) &&
        (hitWork = hitTask->twp) && hitWork->id == 6) {
        velocity.x = 0.0f;
        velocity.y = 0.0f;
        velocity.z = 0.0f;
        SpawnFadingPhaseParticle(&hitTask->twp->pos, &velocity, 12.0f);
        SE_CallAtPoint(2, 0, 0, (short)HitSound, &work->pos);
        SetCollisionMode(tp, 1);
        tp->work.l = 0;
    } else
        CCL_Entry(tp);
}

void CheckSecondHit(task *tp) {
    taskwk *work = tp->twp;
    colliwk *collision;
    task *hitTask;
    taskwk *hitWork;
    NJS_VECTOR velocity;
    NJS_VECTOR position;
    Angle3 normal;
    float shadow;
    if (tp->work.l < 30)
        ++tp->work.l;
    else {
        collision = work->cwp;
        if ((collision->flag & 1) && (hitTask = collision->hit_cwp->mytask) &&
            (hitWork = hitTask->twp) && hitWork->id == 6) {
            shadow =
          GetShadowPos(work->pos.x, 1.0f + work->pos.y, work->pos.z, &normal);
            position = work->pos;
            position.y += 5.0f;
            velocity.x = 0.0f;
            velocity.y = 0.0f;
            velocity.z = 0.0f;
            SpawnFadingPhaseParticle(&hitTask->twp->pos, &velocity, 12.0f);
            velocity.x = 0.0f;
            velocity.y = DebrisRise;
            velocity.z = 0.0f;
            DebrisCreateFragmentGroup(&position, work->ang.y, FirstBreakPieces, 8, DebrisSpeed,
                                      DebrisDispersion, shadow, &velocity, 0x50);
            SE_CallAtPoint(2, 0, 0, (short)HitSound, &work->pos);
            SetCollisionMode(tp, 2);
            tp->work.l = 0;
            return;
        }
    }
    CCL_Entry(tp);
}

void CheckFinalHit(task *tp) {
    taskwk *work = tp->twp;
    colliwk *collision;
    task *hitTask;
    taskwk *hitWork;
    NJS_VECTOR velocity;
    NJS_VECTOR position;
    Angle3 normal;
    float shadow;
    if (tp->work.l < 30)
        ++tp->work.l;
    else {
        collision = work->cwp;
        if ((collision->flag & 1) && (hitTask = collision->hit_cwp->mytask) &&
            (hitWork = hitTask->twp) && hitWork->id == 6) {
            shadow =
          GetShadowPos(work->pos.x, 1.0f + work->pos.y, work->pos.z, &normal);
            velocity.x = 0.0f;
            velocity.y = 0.0f;
            velocity.z = 0.0f;
            SpawnFadingPhaseParticle(&hitTask->twp->pos, &velocity, 12.0f);
            SE_CallAtPoint(4, 0, 0, (short)BreakSound, &work->pos);
            position = work->pos;
            position.y += 5.0f;
            velocity.x = 0.0f;
            velocity.y = DebrisRise;
            velocity.z = 0.0f;
            DebrisCreateFragmentGroup(&position, work->ang.y, LastBreakPieces, 11, DebrisSpeed,
                                      DebrisDispersion, shadow, &velocity, 0x50);
            SetCollisionMode(tp, 3);
            tp->work.l = 0;
            return;
        }
    }
    CCL_Entry(tp);
}

void CompletedCollisionMode(task *tp) { }
