#include <common/two_hit_breakable.h>

#define BREAK_RANDOM() (0.000030517578125f * (f32)rand())
#define PULSE_COLOR(rate) InterpolatePackedColors(FirstColor, SecondColor, 0.5f * (1.0f + njSin(sa2GameState.stageFrameCount * (rate))))

void CreateBreakable(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;
    tp->exec = UpdateBreakable;
    tp->disp = DrawBreakable;
    tp->dest = DestroyBreakable;
    if (work->scl.x >= 1.0f)
        CCL_Init(tp, LargeCollision, 2, 4);
    else
        CCL_Init(tp, SmallCollision, 2, 4);
    work->cwp->info[0].attr &= ~0x10;
    work->cwp->info[1].attr |= 0x10;
    if (tp->ocp)
        work->smode = GetSetObjectUserFlag(tp);
    work->scl.y = 0.0f;
    work->scl.z = 0.0f;
}

void DestroyBreakable(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->ocp)
        SetConditionFlag(tp, work->smode);
}

void DrawBreakable(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    if (0.0f != work->scl.y)
        njRotateX(NULL, (Angle)(182.04445f * work->scl.y));

    if (work->scl.x >= 1.0f) {
        if (work->smode == 2) {
            njSetTexture(&LargeBrokenTextures);
            late_DrawModelColor(LargeBroken.model, PULSE_COLOR(560));
        } else {
            njSetTexture(&LargeIntactTextures);
            late_DrawModelColor(LargeIntact.model, PULSE_COLOR(560));
        }
    } else if (work->smode == 2) {
        njSetTexture(&SmallBrokenTextures);
        late_DrawModelColor(SmallBroken.model, PULSE_COLOR(512));
    } else {
        njSetTexture(&SmallIntactTextures);
        late_DrawModelColor(SmallIntact.model, PULSE_COLOR(512));
    }
    njPopMatrixEx();
}

void UpdateBreakable(task *tp)
{
    NJS_POINT3 position;
    DebrisFragmentVector emission;
    NJS_ANGLE3 fragmentAngle;
    f32 *component;
    s32 wasHit;
    CCL_INFO *shape;
    colliwk *collision;
    f32 height;
    f32 radius;
    s32 hits;
    s32 column;
    s32 yaw;
    s32 row;
    taskwk *work;
    u8 timer;

    work = tp->twp;
    if (!CheckRangeOut(tp)) {
        hits = CCL_GetHitCount(tp);
        wasHit = 0;
        while (hits--) {
            task *hit = CCL_GetHitInfo(tp, hits)->hit_tp;
            if (player_attacks_task(tp, hit) != 0) {
                wasHit = 1;
                break;
            }
        }
        if (!work->btimer && wasHit && work->smode < 2) {
            work->scl.z = 2.0f;
            ++work->smode;
            if (work->scl.x >= 1.0f) {
                work->smode = 2;
            }
            if (work->smode == 2) {
                collision = work->cwp;
                if (collision != NULL) {
                    collision->info[1].attr &= ~0x10;
                    work->cwp->info[0].attr |= 0x10;
                }
                PlayImpact(3, &work->pos);
                AddScore(20);
                shape = work->cwp->info;
                height = shape->b;
                radius = 0.6f * shape->a;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&work->pos);
                njRotateZ(NULL, work->ang.z);
                njRotateX(NULL, work->ang.x);
                njRotateY(NULL, work->ang.y);
                column = 0;
                yaw = 0;
                while (column < 3) {
                    for (row = 0; row < 5; ++row) {
                        emission.v.x = njSin(yaw);
                        emission.v.z = njCos(yaw);
                        emission.v.y = 0.5f * ((f32)row - 1.5f) + 0.3f * BREAK_RANDOM();
                        position.x = emission.v.x * radius;
                        position.y = 0.2f * ((f32)row * height);
                        position.z = emission.v.z * radius;
                        fragmentAngle.x = 0;
                        fragmentAngle.y = work->ang.y + yaw;
                        fragmentAngle.z = 0;
                        njCalcPoint(NULL, &position, &position);
                        njCalcVector(NULL, &emission.v, &emission.v);
                        component = emission.component;
                        *component++ *= 0.5f + 0.8f * BREAK_RANDOM();
                        *component++ *= 0.5f + 0.8f * BREAK_RANDOM();
                        *component *= 0.5f + 0.8f * BREAK_RANDOM();
                        if (work->scl.x >= 1.0f) {
                            if ((column + row) & 1) {
                                EfCrash3DExplicitNoSpin(&position, &fragmentAngle, -100000.0f,
                                                        &emission.v, MiddleFragment.model, NULL,
                                                        &MiddleFragmentTextures, 0x22000);
                            } else {
                                EfCrash3DExplicitNoSpin(&position, &fragmentAngle, -100000.0f,
                                                        &emission.v, LargeFragment.model, NULL,
                                                        &LargeFragmentTextures, 0x22000);
                            }
                        } else if ((column + row) & 1) {
                            EfCrash3DExplicitNoSpin(&position, &fragmentAngle, -100000.0f,
                                                    &emission.v, SmallFragment.model, NULL,
                                                    &SmallFragmentTextures, 0x22000);
                        } else {
                            EfCrash3DExplicitNoSpin(&position, &fragmentAngle, -100000.0f,
                                                    &emission.v, MiddleFragment.model, NULL,
                                                    &MiddleFragmentTextures, 0x22000);
                        }
                    }
                    yaw += 0x5555;
                    ++column;
                }
                njPopMatrixEx();
            } else {
                PlayImpact(2, &work->pos);
            }
        }
        if (wasHit) {
            work->btimer = 15;
        } else {
            timer = work->btimer;
            if (timer != 0) {
                work->btimer = timer - 1;
            }
        }
        work->scl.y += work->scl.z;
        work->scl.z = 0.62f * -work->scl.y + 0.93f * work->scl.z;
        CCL_Entry(tp);
    }
}

#undef PULSE_COLOR
#undef BREAK_RANDOM
