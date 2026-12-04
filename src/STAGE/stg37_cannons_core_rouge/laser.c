/** Rouge's Cannon's Core laser barrier and its freeze-sensitive contact sensors. */
#include <STAGE/stg37_cannons_core_rouge_stage_runtime_private.h>
void ClearStageSwitchFlags(void)
{
    cannonscorerouge_goal_door_word_values[0] = 0;
    cannonscorerouge_goal_door_word_values[1] = 0;
}

void ObjectLazerChildExec(task *tp)
{
    CCL_Entry(tp);
}


void BarrierInitialize(task *tp)
{
    taskwk *work = tp->twp;
    s32 count;
    s32 player;
    if (!CheckRangeOut(tp))
  {
        tp->mwp = syCalloc(1, sizeof(NJS_OBJECT));
        if (tp->mwp)
    {
            tp->disp = BarrierDrawPosts;
            tp->disp_dely = BarrierDrawSpans;
            tp->exec = BarrierUpdate;
            tp->dest = ObjectLazerDest;
            count = (s32)work->scl.z;
            if (count < 1)
                count = 1;
            if (work->ang.x & 1)
      {
                CCL_Init(tp, &cannons_core_rouge_miu_switch_models_collision_shapes_02, 1, 4);
                if (work->cwp)
        {
                    work->cwp->info->a = 0.5f * (50.0f + work->scl.x);
                    work->cwp->info->b = 0.5f * (((f32)count) * (10.0f + work->scl.y));
                    work->cwp->info->c = 2.5f;
                    work->cwp->info->angy = work->ang.y;
                    work->cwp->info->angz = work->ang.z;
                    CCL_CalcRange(tp);
                }
            }
      else
      {
                for (player = 0; player < 2; ++player)
        {
                    if (playertwp[player])
          {
                        task *child = CreateChildTask(2, ObjectLazerChildExec, tp);
                        if (child)
            {
                            CCL_Init(child, &cannons_core_rouge_miu_switch_models_collision_shapes_01, 1, 2);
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

void ObjectLazerDest(task *tp)
#define MOBILE_LAND_WORK_HAS_MODEL (&((MovingPlatformWork *)(tp)->mwp)->object)->model
#define MOBILE_LAND_WORK_OBJECT &((MovingPlatformWork *)(tp)->mwp)->object
{
    if (MOBILE_LAND_WORK_HAS_MODEL)
        LandRemoveMobileEntry(tp, MOBILE_LAND_WORK_OBJECT);
    syFree(tp->mwp);
    tp->mwp = NULL;
}
#undef MOBILE_LAND_WORK_OBJECT
#undef MOBILE_LAND_WORK_HAS_MODEL
/** Removes the laser contact sensors during a freeze and rebuilds them when time resumes. */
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
                            SE_SetVoiceVolume(tp->ctp, -1, (s8)cannons_core_rouge_miu_switch_models_signed_word);
                        }
                    }
                    worldChild = worldChild->next;
                } while ((worldChild != NULL) && (worldChild != (tp->ctp)));
                njPopMatrixEx();
            } else if (((s32)(work->ang.x & 1)) == 0) {
                player = 0;
                while (player < 2) {
                    if ((playertwp[player]) != NULL) {
                        newChild = CreateChildTask(2U, ObjectLazerChildExec, tp);
                        if (newChild != NULL) {
                            CCL_Init(newChild, &cannons_core_rouge_miu_switch_models_collision_shapes_01, 1, 2U);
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
    f32 rightEdge;
    f32 leftLimit;
    f32 spanScale;
    f32 midpoint;
    f32 left;
    f32 right;
    rightEdge = center + halfWidth;
    right = rightEdge;
    left = center - halfWidth;
    if (rightEdge > limit)
  {
        right = limit;
    }
    leftLimit = -limit;
    if (right < leftLimit)
  {
        right = leftLimit;
    }
    if (left > limit)
  {
        left = limit;
    }
    if (left < leftLimit)
  {
        left = leftLimit;
    }
    midpoint = 0.5f * (right + left);
    spanScale = 0.1f * (right - left);
    njPushMatrixEx();
    njTranslate(0, midpoint, 0.0f, 0.0f);
    njScale(0, spanScale, 1.0f, 1.0f);
    njCnkDrawDirectModel(cannons_core_rouge_miu_switch_models_object_03.model);
    njPopMatrixEx();
}

void BarrierDrawMovingSpan(taskwk *twp, s32 phase)
{
    f32 halfWidth;
    s32 period;
    s32 repeatedIndex;
    if (((s8)((u8)sa2GameState.timeStopMask)) != 0)
  {
        halfWidth = twp->scl.x;
        BarrierDrawSpan((2.0f * halfWidth) - 10.0f, halfWidth - 12.0f, halfWidth);
        return;
    }
    repeatedIndex = phase * 5;
    period = (s32)(4.0f * (halfWidth = twp->scl.x));
    if (period < 1)
  {
        period = 1;
    }
    if (((s32)(phase & 1)) != 0)
  {
        BarrierDrawSpan(((f32)(repeatedIndex % period)) - (2.0f * halfWidth), halfWidth - 10.0f, halfWidth);
        return;
    }
    BarrierDrawSpan(((f32)((repeatedIndex + (period / 2)) % period)) - (2.0f * halfWidth), halfWidth - 12.0f, halfWidth);
}

void BarrierDrawPosts(task *tp)
{
    f32 halfHeight;
    f32 heightStep;
    s32 remainingSegments;
    s32 segments;
    taskwk *twp;
    twp = tp->twp;
    segments = (s32)twp->scl.z;
    if (segments < 1)
  {
        segments = 1;
    }
    heightStep = 10.0f + twp->scl.y;
    remainingSegments = segments - 1;
    halfHeight = 0.5f * (heightStep * ((f32)remainingSegments));
    njSetTexture(&cannons_core_rouge_miu_switch_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY((void *)0, twp->ang.y);
    njRotateZ((void *)0, twp->ang.z);
    njTranslate((void *)0, 0.0f, -halfHeight, 0.0f);
    njDisableFog();
    gjSetFog();
    while ((segments--) != 0)
  {
        njPushMatrixEx();
        njTranslate((void *)0, twp->scl.x, 0.0f, 0.0f);
        njCnkDrawDirectModel(cannons_core_rouge_miu_switch_models_object_01.model);
        njTranslate((void *)0, -(2.0f * twp->scl.x), 0.0f, 0.0f);
        njCnkDrawDirectModel(cannons_core_rouge_miu_switch_models_object_02.model);
        njPopMatrixEx();
        njTranslate((void *)0, 0.0f, 10.0f + twp->scl.y, 0.0f);
    }

    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
}

void BarrierDrawSpans(task *tp)
{
    f32 halfHeight;
    f32 heightStep;
    taskwk *twp;
    s32 segments;
    s32 phase;
    twp = tp->twp;
    segments = (s32)twp->scl.z;
    if (segments < 1)
  {
        segments = 1;
    }
    heightStep = 10.0f + twp->scl.y;
    halfHeight = 0.5f * (heightStep * ((f32)(segments - 1)));
    njSetTexture(&cannons_core_rouge_miu_switch_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY((void *)0, twp->ang.y);
    njRotateZ((void *)0, twp->ang.z);
    njTranslate((void *)0, 0.0f, -halfHeight, 0.0f);
    njDisableFog();
    gjSetFog();
    SaveControl3D();
    OnControl3D(0x8000U);
    gjSetChunkBlendFlags(0x900U);
    phase = sa2GameState.stageFrameCount;
    while ((segments--) != 0)
  {
        njPushMatrixEx();
        BarrierDrawMovingSpan(twp, phase);
        njPopMatrixEx();
        njTranslate((void *)0, 0.0f, 10.0f + twp->scl.y, 0.0f);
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
