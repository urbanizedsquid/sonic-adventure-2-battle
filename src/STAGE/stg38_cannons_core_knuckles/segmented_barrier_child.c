#include <samt/core.h>

int stg38_segmented_barrier_child_word_state_storage[2];

#include "sa2b_types.h"
#include "samt/sonic/c_colli.h"
#include <samt/core.h>
#include <samt/sonic/task.h>
extern int stg38_segmented_barrier_child_word_state_storage[2];

void ClearStageSwitchFlags(void)
{
    stg38_segmented_barrier_child_word_state_storage[0] = 0;
    stg38_segmented_barrier_child_word_state_storage[1] = 0;
}

void SetStageSwitchFlag(int index)
{
    stg38_segmented_barrier_child_word_state_storage[index] = 1;
}

int GetStageSwitchFlag(int index)
{
    return stg38_segmented_barrier_child_word_state_storage[index];
}

void BarrierChildExec(task *tp)
{
    CCL_Entry( tp );
}


#include <common/segmented_barrier.h>

void BarrierInitialize(task *tp)
{
    taskwk *work = tp->twp;
    s32 count;
    s32 player;
    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(NJS_OBJECT));
        if (tp->mwp) {
            tp->disp = BarrierDrawPosts;
            tp->disp_dely = BarrierDrawSpans;
            tp->exec = BarrierUpdate;
            tp->dest = BarrierDestroy;
            count = (s32)work->scl.z;
            if (count < 1)
                count = 1;
            if (work->ang.x & 1) {
                CCL_Init(tp, &BarrierCollision, 1, 4);
                if (work->cwp) {
                    work->cwp->info->a = BarrierHalf * (BarrierBaseWidth + work->scl.x);
                    work->cwp->info->b =
                        BarrierHalf * (((f32)count) * (BarrierPostHeight + work->scl.y));
                    work->cwp->info->c = BarrierDepth;
                    work->cwp->info->angy = work->ang.y;
                    work->cwp->info->angz = work->ang.z;
                    CCL_CalcRange(tp);
                }
            } else {
                for (player = 0; player < 2; ++player) {
                    if (playertwp[player]) {
                        task *child = CreateChildTask(2, BarrierChildExec, tp);
                        if (child) {
                            CCL_Init(child, &BarrierChildCollision, 1, 2);
                            child->twp->btimer = player;
                            child->twp->pos = work->pos;
                            child->twp->cwp->flag &= ~0x40;
                        }
                    }
                }
            }
        }
    }
}

void BarrierDestroy(task *tp)
{
    NJS_OBJECT *object = (NJS_OBJECT *)tp->mwp;
    if (object->model)
        LandRemoveMobileEntry(tp, (NJS_OBJECT *)tp->mwp);
    syFree(tp->mwp);
    tp->mwp = 0;
}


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
                    top = BarrierDepth;
                    bottom = BarrierSingleBottom;
                } else {
                    segmentCount = (f32)count;
                    segmentHeight = BarrierVerticalSpacing + work->scl.y;
                    halfHeight = BarrierHalf * (segmentCount * segmentHeight);
                    top = halfHeight;
                    bottom = -halfHeight;
                }
                right = BarrierHalf * (BarrierExtraWidth + (BarrierWidthFactor * work->scl.x));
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
                        localPosition.z = BarrierPlaneZ;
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
                            SE_SetVoiceVolume(tp->ctp, -1, (s8)BarrierSoundVolume);
                        }
                    }
                    worldChild = worldChild->next;
                } while ((worldChild != NULL) && (worldChild != (tp->ctp)));
                njPopMatrixEx();
            } else if (((s32)(work->ang.x & 1)) == 0) {
                player = 0;
                while (player < 2) {
                    if ((playertwp[player]) != NULL) {
                        newChild = CreateChildTask(2U, BarrierChildExec, tp);
                        if (newChild != NULL) {
                            CCL_Init(newChild, &BarrierChildCollision, 1, 2U);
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

void BarrierDrawSpan(f32 center, f32 halfWidth, f32 limit)
{
    f32 right;
    f32 leftLimit;
    f32 widthScale;
    f32 midpoint;
    f32 leftEdge;
    f32 rightEdge;
    right = center + halfWidth;
    rightEdge = right;
    leftEdge = center - halfWidth;
    if (right > limit) {
        rightEdge = limit;
    }
    leftLimit = -limit;
    if (rightEdge < leftLimit) {
        rightEdge = leftLimit;
    }
    if (leftEdge > limit) {
        leftEdge = limit;
    }
    if (leftEdge < leftLimit) {
        leftEdge = leftLimit;
    }
    midpoint = BarrierHalf * (rightEdge + leftEdge);
    widthScale = BarrierSpanScale * (rightEdge - leftEdge);
    njPushMatrixEx();
    njTranslate(0, midpoint, 0.0f, 0.0f);
    njScale(0, widthScale, 1.0f, 1.0f);
    njCnkDrawDirectModel(BarrierSpanModel.model);
    njPopMatrixEx();
}

void BarrierDrawMovingSpan(taskwk *work, s32 frame)
{
    f32 width;
    s32 period;
    s32 phase;
    if ((s8)sa2GameState.timeStopMask != 0) {
        width = work->scl.x;
        BarrierDrawSpan((BarrierWidthFactor * width) - BarrierPostHeight, width - BarrierSpanInset,
                        width);
        return;
    }
    phase = frame * 5;
    period = (s32)(BarrierCycleWidth * (width = work->scl.x));
    if (period < 1) {
        period = 1;
    }
    if (((frame & 1)) != 0) {
        BarrierDrawSpan(((f32)(phase % period)) - (BarrierWidthFactor * width),
                        width - BarrierPostHeight, width);
        return;
    }
    BarrierDrawSpan(((f32)((phase + (period / 2)) % period)) - (BarrierWidthFactor * width),
                    width - BarrierSpanInset, width);
}

void BarrierDrawPosts(task *tp)
{
    f32 halfHeight;
    f32 heightStep;
    s32 remainingSegments;
    s32 count;
    taskwk *work;
    work = tp->twp;
    count = (s32)work->scl.z;
    if (count < 1) {
        count = 1;
    }
    heightStep = BarrierPostHeight + work->scl.y;
    remainingSegments = count - 1;
    halfHeight = BarrierHalf * (heightStep * ((f32)remainingSegments));
    njSetTexture(&BarrierTextures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateZ(NULL, work->ang.z);
    njTranslate(NULL, 0.0f, -halfHeight, 0.0f);
    njDisableFog();
    gjSetFog();
    while ((count--) != 0) {
        njPushMatrixEx();
        njTranslate(NULL, work->scl.x, 0.0f, 0.0f);
        njCnkDrawDirectModel(BarrierRightPost.model);
        njTranslate(NULL, -(BarrierWidthFactor * work->scl.x), 0.0f, 0.0f);
        njCnkDrawDirectModel(BarrierLeftPost.model);
        njPopMatrixEx();
        njTranslate(NULL, 0.0f, BarrierPostHeight + work->scl.y, 0.0f);
    }

    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
}

void BarrierDrawSpans(task *tp)
{
    f32 halfHeight;
    f32 heightStep;
    taskwk *work;
    s32 count;
    s32 frame;
    work = tp->twp;
    count = (s32)work->scl.z;
    if (count < 1) {
        count = 1;
    }
    heightStep = BarrierPostHeight + work->scl.y;
    halfHeight = BarrierHalf * (heightStep * ((f32)(count - 1)));
    njSetTexture(&BarrierTextures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateZ(NULL, work->ang.z);
    njTranslate(NULL, 0.0f, -halfHeight, 0.0f);
    njDisableFog();
    gjSetFog();
    SaveControl3D();
    OnControl3D(0x8000U);
    gjSetChunkBlendFlags(0x900U);
    frame = sa2GameState.stageFrameCount;
    while ((count--) != 0) {
        njPushMatrixEx();
        BarrierDrawMovingSpan(work, frame);
        njPopMatrixEx();
        njTranslate(NULL, 0.0f, BarrierPostHeight + work->scl.y, 0.0f);
        frame += 0x14;
    }

    gjSetChunkBlendFlags(0x2500U);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadControl3D();
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
}
