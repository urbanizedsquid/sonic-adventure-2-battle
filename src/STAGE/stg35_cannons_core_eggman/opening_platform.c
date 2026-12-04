/** Eggman's Cannon's Core laser barrier, its moving display and per-player hit sensors. */
#include <sa2b_types.h>

s32 CannonsCoreEggmanOpeningPlatformSignedWordValues[2];

#include <include/STAGE/stg35_cannons_core_eggman/initialization_context.h>

void ClearStageSwitchFlags(void) {
    CannonsCoreEggmanOpeningPlatformSignedWordValues[0] = 0;
    CannonsCoreEggmanOpeningPlatformSignedWordValues[1] = 0;
}

void SetStageSwitchFlag(s32 index) {
    CannonsCoreEggmanOpeningPlatformSignedWordValues[index] = 1;
}

s32 GetStageSwitchFlag(s32 index) {
    return CannonsCoreEggmanOpeningPlatformSignedWordValues[index];
}

void OpeningPlatformRegisterCollision(task *tp)
{
    CCL_Entry(tp);
}


void BarrierInitialize(task *tp) {
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, 56);
        if (tp->mwp) {
            int count;
            tp->disp = BarrierDrawPosts;
            tp->disp_dely = BarrierDrawSpans;
            tp->exec = BarrierUpdate;
            tp->dest = OpeningPlatformLandDestroy;
            if ((count = (int)work->scl.z) < 1) count = 1;
            if (work->ang.x & 1) {
                CCL_Init(tp, &cannons_core_eggman_collision_and_carrier_controls_collision_shapes, 1, 4);
                if (work->cwp) {
                    work->cwp->info->a = 0.5f * (50.0f + work->scl.x);
                    work->cwp->info->b = 0.5f * ((float)count * (10.0f + work->scl.y));
                    work->cwp->info->c = 2.5f;
                    work->cwp->info->angy = work->ang.y;
                    work->cwp->info->angz = work->ang.z;
                    CCL_CalcRange(tp);
                }
            } else {
                int i;
                for (i = 0; i < 2; i++) if (playertwp[i]) {
                        task *child = CreateChildTask(2, OpeningPlatformRegisterCollision, tp);
                        if (child) {
                            CCL_Init(child, &CannonsCoreEggmanBarrierChildCollision, 1, 2);
                            child->twp->btimer = (unsigned char)i;
                            child->twp->pos = work->pos;
                            child->twp->cwp->flag &= ~0x40;
                        }
                    }
            }
        }
    }
}

void OpeningPlatformLandDestroy(task *tp)
#define MOBILE_LAND_WORK_HAS_MODEL ((NJS_OBJECT *)tp->mwp)->model
#define MOBILE_LAND_WORK_OBJECT tp->mwp
{
    if (MOBILE_LAND_WORK_HAS_MODEL)
        LandRemoveMobileEntry(tp, MOBILE_LAND_WORK_OBJECT);
    syFree(tp->mwp);
    tp->mwp = NULL;
}
#undef MOBILE_LAND_WORK_OBJECT
#undef MOBILE_LAND_WORK_HAS_MODEL

/** Tracks players along the laser barrier and removes its contact sensors while time is stopped. */
void BarrierUpdate(task *tp)
{
    NJS_VECTOR localPosition;
    task *child;
    NJS_VECTOR *worldPosition;
    colliwk *collision;
    f32 halfHeight;
    f32 segmentCount;
    f32 segmentHeight;
    f32 top;
    f32 right;
    f32 bottom;
    f32 left;
    s32 count;
    task *firstChild;
    task *newChild;
    taskwk *work;
    taskwk *childWork;
    taskwk *worldWork;
    s32 player;
    task *worldChild;
    work = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        if ((s8)sa2GameState.timeStopMask != 0) {
            if ((tp->ctp) != NULL) {
                FreeTaskC(tp);
            }
        } else {
            if ((tp->ctp) != NULL) {
                count = (s32)work->scl.z;
                if (count < 1) {
                    count = 1;
                }
                if (count == 1) {
                    top = 2.5f;
                    bottom = (-2.5f);
                } else {
                    segmentCount = (f32)count;
                    segmentHeight = 5.0f + work->scl.y;
                    halfHeight = 0.5f * (segmentCount * segmentHeight);
                    top = halfHeight;
                    bottom = -halfHeight;
                }
                right = 0.5f * (8.0f + (2.0f * work->scl.x));
                left = -right;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&work->pos);
                njRotateY(NULL, work->ang.y);
                njRotateZ(NULL, work->ang.z);
                njPushMatrixEx();
                njInvertMatrix(NULL);
                child = tp->ctp;
                do {
                    if (playertwp[child->twp->btimer] != NULL) {
                        njCalcPoint(NULL, &playertwp[child->twp->btimer]->pos, &localPosition);
                        localPosition.z = 0.0f;
                        if (localPosition.y > top) {
                            localPosition.y = top;
                        }
                        if (localPosition.y < bottom) {
                            localPosition.y = bottom;
                        }
                        if (localPosition.x > right) {
                            localPosition.x = right;
                        }
                        if (localPosition.x < left) {
                            localPosition.x = left;
                        }
                        childWork = child->twp;
                        childWork->pos = localPosition;
                    }
                    child = child->next;
                } while ((child != NULL) && (child != (tp->ctp)));
                njPopMatrixEx();
                worldChild = tp->ctp;
                do {
                    worldWork = worldChild->twp;
                    if ((playertwp[worldWork->btimer]) != NULL) {
                        worldPosition = &worldWork->pos;
                        njCalcPoint(NULL, worldPosition, worldPosition);
                        firstChild = tp->ctp;
                        if (((firstChild->twp->cwp) != NULL) &&
                            (CCL_IsHitPlayer(firstChild) != NULL)) {
                            SE_CallTimed(0xF, tp->ctp, 1, 0, 0x78);
                            SE_SetVoiceVolume(tp->ctp, -1, (s8)cannons_core_eggman_collision_and_carrier_controls_signed_word);
                        }
                    }
                    worldChild = worldChild->next;
                } while ((worldChild != NULL) && (worldChild != (tp->ctp)));
                njPopMatrixEx();
            } else if (((s32)(work->ang.x & 1)) == 0) {
                player = 0;
                while (player < 2) {
                    if ((playertwp[player]) != NULL) {
                        newChild = CreateChildTask(2U, OpeningPlatformRegisterCollision, tp);
                        if (newChild != NULL) {
                            CCL_Init(newChild, &CannonsCoreEggmanBarrierChildCollision, 1, 2U);
                            newChild->twp->btimer = player;
                            newChild->twp->pos = work->pos;
                            collision = newChild->twp->cwp;
                            collision->flag &= ~0x40;
                        }
                    }
                    player += 1;
                }
            }
            if ((work->cwp) != NULL) {
                CCL_Entry(tp);
            }
        }
    }
}

void BarrierDrawSpan(f32 offset, f32 halfWidth, f32 limit)
{
    f32 upperEdge;
    f32 minimum;
    f32 renderScale;
    f32 renderCenter;
    f32 lower;
    f32 upper;
    upperEdge = offset + halfWidth;
    upper = upperEdge;
    lower = offset - halfWidth;
    if (upperEdge > limit)
  {
        upper = limit;
    }
    minimum = -limit;
    if (upper < minimum)
  {
        upper = minimum;
    }
    if (lower > limit)
  {
        lower = limit;
    }
    if (lower < minimum)
  {
        lower = minimum;
    }
    renderCenter = 0.5f * (upper + lower);
    renderScale = 0.1f * (upper - lower);
    njPushMatrixEx();
    njTranslate(0, renderCenter, 0.0f, 0.0f);
    njScale(0, renderScale, 1.0f, 1.0f);
    njCnkDrawDirectModel(cannons_core_eggman_scene_object_04.model);
    njPopMatrixEx();
}

void BarrierDrawMovingSpan(taskwk *work, s32 frame)
{
    f32 width;
    s32 period;
    s32 phase;
    if (sa2GameState.timeStopMask)
  {
        width = work->scl.x;
        BarrierDrawSpan((2.0f * width) - 10.0f, width - 12.0f, width);
        return;
    }
    phase = frame * 5;
    period = (s32)(4.0f * (width = work->scl.x));
    if (period < 1)
  {
        period = 1;
    }
    if (((s32)(frame & 1)) != 0)
  {
        BarrierDrawSpan(((f32)(phase % period)) - (2.0f * width), width - 10.0f, width);
        return;
    }
    BarrierDrawSpan(((f32)((phase + (period / 2)) % period)) - (2.0f * width), width - 12.0f, width);
}

void BarrierDrawPosts(task *tp)
{
    f32 firstSegmentOffset;
    f32 heightStep;
    s32 remainingSegments;
    s32 segments;
    taskwk *work;
    work = tp->twp;
    segments = (s32)work->scl.z;
    if (segments < 1)
  {
        segments = 1;
    }
    heightStep = 10.0f + work->scl.y;
    remainingSegments = segments - 1;
    firstSegmentOffset = 0.5f * (heightStep * ((f32)remainingSegments));
    njSetTexture(&cannons_core_eggman_scene_texture_list_04);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY((void *)0, work->ang.y);
    njRotateZ((void *)0, work->ang.z);
    njTranslate((void *)0, 0.0f, -firstSegmentOffset, 0.0f);
    njDisableFog();
    gjSetFog();
    while ((segments--) != 0)
  {
        njPushMatrixEx();
        njTranslate((void *)0, work->scl.x, 0.0f, 0.0f);
        njCnkDrawDirectModel(cannons_core_eggman_scene_object_02.model);
        njTranslate((void *)0, -(2.0f * work->scl.x), 0.0f, 0.0f);
        njCnkDrawDirectModel(cannons_core_eggman_scene_object_03.model);
        njPopMatrixEx();
        njTranslate((void *)0, 0.0f, 10.0f + work->scl.y, 0.0f);
    }

    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
}

void BarrierDrawSpans(task *tp)
{
    f32 firstSegmentOffset;
    f32 heightStep;
    taskwk *work;
    s32 segments;
    s32 phase;
    work = tp->twp;
    segments = (s32)work->scl.z;
    if (segments < 1)
  {
        segments = 1;
    }
    heightStep = 10.0f + work->scl.y;
    firstSegmentOffset = 0.5f * (heightStep * ((f32)(segments - 1)));
    njSetTexture(&cannons_core_eggman_scene_texture_list_04);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY((void *)0, work->ang.y);
    njRotateZ((void *)0, work->ang.z);
    njTranslate((void *)0, 0.0f, -firstSegmentOffset, 0.0f);
    njDisableFog();
    gjSetFog();
    SaveControl3D();
    OnControl3D(0x8000U);
    gjSetChunkBlendFlags(0x900U);
    phase = sa2GameState.stageFrameCount;
    while ((segments--) != 0)
  {
        njPushMatrixEx();
        BarrierDrawMovingSpan(work, phase);
        njPopMatrixEx();
        njTranslate((void *)0, 0.0f, 10.0f + work->scl.y, 0.0f);
        phase += 0x14;
    }

    gjSetChunkBlendFlags(0x2500U);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadControl3D();
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
}
