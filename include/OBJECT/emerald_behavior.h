#ifndef OBJECT_EMERALD_BEHAVIOR_H
#define OBJECT_EMERALD_BEHAVIOR_H

/* Original common Emerald callbacks. Each stage instantiates these with its own data bindings. */

#define DEFINE_CAN_PLAYER_TAKE_COLLECTIBLE() \
    s32 CanPlayerTakeCollectible(s32 kind, s32 player) \
    { \
        switch (kind) \
        { \
        case 4: \
    \
        case 5: \
    \
        case 6: \
            if (playertwp[player]) \
            { \
                switch ((s8)playertwp[player]->mode) \
                { \
                case 0x3E: \
    \
                case 0x42: \
                    return 1; \
    \
                } \
    \
                switch (GetStageNum()) \
                { \
                case 8: \
    \
                case 0x10: \
    \
                case 0x12: \
    \
                case 0x29: \
    \
                case 0x2E: \
                    return 1; \
    \
                default: \
                    return 0; \
    \
                } \
    \
            } \
    \
        } \
    \
        return 1; \
    }

#define DEFINE_APPLY_EMERALD_STYLE_LIGHT() \
    void ApplyEmeraldStyleLight(void) \
    { \
        ApplyIndexedLight(4); \
    }

#define DEFINE_APPLY_EMERALD_DEFAULT_LIGHT() \
    void ApplyEmeraldDefaultLight(void) \
    { \
        ApplyIndexedLight(4); \
    }

#define DEFINE_COLLECTIBLE_RESTORE_STAGE_LIGHT() \
    void CollectibleRestoreStageLight(void) \
    { \
        ApplyIndexedLight(defaultObjectLightIndex); \
    }

#define DEFINE_OBJECT_EMERALD() \
    void ObjectEmerald(task *tp) \
    { \
        taskwk *work = tp->twp; \
        if ((EMERALD_RECORD(work).drawSorted == EmeraldPathDispSort) && late_GetDrawTableCapacity()) \
        { \
            tp->disp = EMERALD_RECORD(work).drawSorted; \
        } \
        else \
        { \
            tp->disp_sort = EMERALD_RECORD(work).drawSorted; \
        } \
        tp->dest = EMERALD_RECORD(work).destroy; \
        tp->exec = EMERALD_RECORD(work).execute; \
        EMERALD_RECORD(work).initialize(tp); \
    }

#define DEFINE_EMERALD_DRAW_YAW() \
    void EmeraldDrawYaw(NJS_POINT3 *position, s32 angle, s32 index) \
    { \
        Angle3 rotation; \
        rotation.x = 0; \
        rotation.y = angle; \
        rotation.z = 0; \
        EmeraldDrawRotated(position, &rotation, index); \
    }

#define DEFINE_EMERALD_DRAW_PULSING_YAW() \
    void EmeraldDrawPulsingYaw(NJS_POINT3 *position, s32 angle, s32 index) \
    { \
        Angle3 rotation; \
        rotation.x = 0; \
        rotation.y = angle; \
        rotation.z = 0; \
        CollectibleDrawPulsingModel(position, &rotation, index); \
    }

#define DEFINE_EMERALD_GET_SIGN() \
    void EmeraldGetSign(task *tp) \
    { \
        taskwk *work = tp->twp; \
        taskwk *player = playertwp[work->btimer]; \
        s32 i; \
        if (!player) \
        { \
            FreeTask(tp); \
            return; \
        } \
        switch (work->mode) \
        { \
        case 0: \
            work->mode = 1; \
            work->scl.x = 0.0f; \
            work->wtimer = 0; \
            tp->disp_sort = EmeraldGetSignDisp; \
            break; \
    \
        case 1: \
            work->pos = player->cwp->info->center; \
            work->pos.y += 2.0f + (player->cwp->info->a + (3.8f * work->scl.x)); \
            work->scl.x += 0.1f; \
            ++work->wtimer; \
            if (work->wtimer > 120) \
            { \
                work->ang.y += 0x13E9; \
                if (work->scl.x > 4.0f) \
                { \
                    for (i = 0; i < 8; ++i) \
                    { \
                        EmeraldGetSignEmitParticle(tp); \
                    } \
    \
                    FreeTask(tp); \
                } \
                else \
                { \
                    EmeraldGetSignEmitParticle(tp); \
                } \
            } \
            else \
            { \
                work->ang.y += 0x5B; \
                { \
                    f32 scale = work->scl.x; \
                    if (scale > 1.2f) \
                    { \
                        work->scl.x = 1.2f; \
                    } \
                } \
            } \
            break; \
    \
        } \
    \
    }

#define DEFINE_DRAW_EMERALD_FIELD_MARKER() \
    void DrawEmeraldFieldMarker(NJS_POINT3 *position, f32 scale) \
    { \
        NJS_POINT3 size; \
        size.x = scale; \
        size.y = scale; \
        size.z = scale; \
        DrawFieldMarkerModel(position, NULL, &size, 4); \
    }

#define DEFINE_EMERALD_PLACEMENT_DESTRUCTOR() \
    void EmeraldPlacementDestructor(task *tp) \
    { \
        tp->mwp = 0; \
        tp->fwp = 0; \
        tp->awp = 0; \
    }

#define DEFINE_COLLECTIBLE_CHECK_PLAYER_CONTACT() \
    s32 CollectibleCheckPlayerContact(taskwk *work, s8 kind, s8 variant) \
    { \
        CCL_HIT_INFO *hit; \
        task *owner; \
        CCL_ClearSearch(); \
        owner = work->cwp->mytask; \
        while ((hit = CCL_IsHitPlayerEx(owner)) != NULL) \
        { \
            if (hit->hit_num == 0) \
            { \
                return 1; \
            } \
        } \
    \
        if (GetStageNum() != 8) \
        { \
            return 1; \
        } \
        switch (kind) \
        { \
        case 4: \
    \
        case 5: \
            return 0; \
    \
        case 9: \
            if (variant == 2) \
            { \
                return 0; \
            } \
    \
        } \
    \
        return 1; \
    }

#define DEFINE_EMERALD_PLACEMENT_DISP() \
    void EmeraldPlacementDisp(task *tp) \
    { \
        taskwk *work = tp->twp; \
        if ((work->smode == 2) && (work->mode != 5)) \
        { \
            if (((work->mode == 4) && tp->ptp) && (work->btimer == 255)) \
            { \
                EmeraldDrawInput draw; \
                Angle3 rotation; \
                Angle3 *parentAngles = &tp->ptp->twp->ang; \
                rotation.x = parentAngles->x; \
                rotation.y = tp->work.l; \
                rotation.z = parentAngles->z; \
                draw.position = &work->pos; \
                draw.rotation = &rotation; \
                draw.textureIndex = EMERALD_RECORD(work).textureIndex; \
                EmeraldDrawRotated(draw.position, draw.rotation, draw.textureIndex); \
            } \
            else \
            { \
                EmeraldDrawYaw(&work->pos, tp->work.l, EMERALD_RECORD(work).textureIndex); \
            } \
        } \
    }

#define DEFINE_EMERALD_PLACEMENT_DISP_SORT() \
    void EmeraldPlacementDispSort(task *tp) \
    { \
        taskwk *work = tp->twp; \
        if (tp->disp && late_GetDrawTableCapacity()) \
        { \
            late_EntryDrawTaskAt(tp, &work->pos, EmeraldPlacementDisp, 20.0f); \
        } \
        else \
        if ((work->smode == 2) && (work->mode != 5)) \
        { \
            if (((work->mode == 4) && tp->ptp) && (work->btimer == 255)) \
            { \
                EmeraldDrawInput draw; \
                Angle3 rotation; \
                Angle3 *parentAngles = &tp->ptp->twp->ang; \
                rotation.x = parentAngles->x; \
                rotation.y = tp->work.l; \
                rotation.z = parentAngles->z; \
                draw.position = &work->pos; \
                draw.rotation = &rotation; \
                draw.textureIndex = EMERALD_RECORD(work).textureIndex; \
                EmeraldDrawRotated(draw.position, draw.rotation, draw.textureIndex); \
            } \
            else \
            { \
                EmeraldDrawYaw(&work->pos, tp->work.l, EMERALD_RECORD(work).textureIndex); \
            } \
        } \
    }

#define DEFINE_COLLECTIBLE_RANDOM_PLACEMENT_BYTE() \
    u32 CollectibleRandomPlacementByte(void) \
    { \
        u32 value = (u32)(256.0f * (0.000030517578125f * rand())); \
        if (value > 255) \
        { \
            value = 255; \
        } \
        return value; \
    }

#define DEFINE_COLLECTIBLE_TRANSFORM_PACKED_PLACEMENT() \
    void CollectibleTransformPackedPlacement(NJS_POINT3 *size, NJS_POINT3 *position, Angle3 *angle, NJS_POINT3 *output, u32 packed) \
    { \
        EmeraldPolar polar; \
        NJS_POINT3 offset; \
        polar.heading = (s32)(182.04445f * ((s32)((packed & 15) << 12))); /* The low nibble selects the heading and the high nibble scales the radius. */ \
        polar.radius = ((f32)((packed & 0xF0) >> 4)) / 15.0f; \
        offset.x = size->x * (polar.radius * njCos(polar.heading)); \
        offset.y = (2.0f * ((((f32)((packed & 0x2C) >> 2)) / 15.0f) - 0.5f)) * size->y; \
        offset.z = size->z * (polar.radius * njSin(polar.heading)); \
        njPushMatrixEx(); \
        njUnitMatrix(NULL); \
        njTranslateEx(position); \
        njRotateY(NULL, angle->y); \
        njRotateZ(NULL, angle->z); \
        njCalcPoint(NULL, &offset, output); \
        njPopMatrixEx(); \
    }

#define DEFINE_EMERALD_UNDERGROUND_DESTRUCTOR() \
    void EmeraldUndergroundDestructor(task *tp) \
    { \
        tp->mwp = NULL; \
        tp->fwp = NULL; \
        tp->awp = NULL; \
    }

#define DEFINE_EMERALD_PATH_GET_YAW() \
    s32 EmeraldPathGetYaw(NJS_POINT3 *from, NJS_POINT3 *to) \
    { \
        EmeraldHorizontalDelta delta; \
        delta.x = from->x - to->x; \
        delta.z = from->z - to->z; \
        return (s32)(10430.38043493439 * atan2f(-delta.x, -delta.z)); \
    }

#define DEFINE_COLLECTIBLE_ADVANCE_CLOSED_PATH() \
    s32 CollectibleAdvanceClosedPath(taskwk *work, s32 *segment, f32 *fraction, f32 distance, NJS_POINT3 *position, s32 *heading) \
    { \
        s32 looped = 0; \
        NJS_POINT3 *points; \
        if (EMERALD_PATH(work)->type == 0) \
        { \
            points = EMERALD_PATH(work)->points; \
            if (distance > 0.0f) \
            { \
                s32 index = *segment; \
                f32 t = *fraction; \
                f32 length; \
                f32 remaining; \
                f32 weight; \
                for (;;) \
                { \
                    s32 count = EMERALD_PATH(work)->count; \
                    s32 next; \
                    s32 after; \
                    index %= count; \
                    next = (index + 1) % count; \
                    after = (index + 2) % count; \
                    length = njDistanceP2P(&points[index], &points[next]); \
                    remaining = length - (length * t); \
                    if (remaining < 0.0f) \
                    { \
                        remaining = 0.0f; \
                    } \
                    if (distance > remaining) \
                    { \
                        distance -= remaining; \
                    } \
                    else \
                    { \
                        remaining -= distance; \
                        weight = remaining / length; \
                        t = 1.0f - weight; \
                        if (t < 0.0f) \
                        { \
                            t = 0.0f; \
                            weight = 1.0f; \
                        } \
                        *segment = index; \
                        *fraction = t; \
                        { \
                            NJS_POINT3 *a = &points[index]; \
                            NJS_POINT3 *b = &points[next]; \
                            s16 angle; \
                            s16 difference; \
                            position->x = (a->x * weight) + (b->x * t); \
                            position->y = (a->y * weight) + (b->y * t); \
                            position->z = (a->z * weight) + (b->z * t); \
                            angle = (s16)EmeraldPathGetYaw(a, b); \
                            difference = (s16)(((s16)EmeraldPathGetYaw(b, &points[after])) - angle); \
                            difference = (s16)((s32)(((f32)difference) * t)); \
                            *heading = difference + angle; \
                        } \
                        return looped; \
                    } \
                    t = 0.0f; \
                    ++index; \
                    if (index >= EMERALD_PATH(work)->count) \
                    { \
                        looped = 1; \
                    } \
                } \
    \
            } \
            else \
            { \
                s32 index = *segment; \
                f32 t = *fraction; \
                f32 length; \
                f32 remaining; \
                f32 weight; \
                f32 traveled; \
                for (;;) \
                { \
                    s32 count = EMERALD_PATH(work)->count; \
                    s32 next; \
                    s32 after; \
                    index %= count; \
                    next = (index + 1) % count; \
                    after = (index + 2) % count; \
                    length = njDistanceP2P(&points[index], &points[next]); \
                    traveled = length * t; \
                    remaining = length - traveled; \
                    if (remaining < 0.0f) \
                    { \
                        traveled = length; \
                    } \
                    if ((-distance) > traveled) \
                    { \
                        distance += traveled; \
                    } \
                    else \
                    { \
                        traveled += distance; \
                        t = traveled / length; \
                        weight = 1.0f - t; \
                        if (weight < 0.0f) \
                        { \
                            t = 1.0f; \
                            weight = 0.0f; \
                        } \
                        *segment = index; \
                        *fraction = t; \
                        { \
                            NJS_POINT3 *a = &points[index]; \
                            NJS_POINT3 *b = &points[next]; \
                            s16 angle; \
                            s16 difference; \
                            position->x = (a->x * weight) + (b->x * t); \
                            position->y = (a->y * weight) + (b->y * t); \
                            position->z = (a->z * weight) + (b->z * t); \
                            angle = (s16)EmeraldPathGetYaw(a, b); \
                            difference = (s16)(((s16)EmeraldPathGetYaw(b, &points[after])) - angle); \
                            difference = (s16)((s32)(((f32)difference) * t)); \
                            *heading = difference + angle; \
                        } \
                        return looped; \
                    } \
                    t = 1.0f; \
                    --index; \
                    if (index < 0) \
                    { \
                        index = EMERALD_PATH(work)->count - 1; \
                        looped = 1; \
                    } \
                } \
    \
            } \
        } \
        return 0; \
    }

#define DEFINE_COLLECTIBLE_GET_PATH_BOUNDS_CENTER() \
    void CollectibleGetPathBoundsCenter(task *tp, NJS_POINT3 *center) \
    { \
        taskwk *work = tp->twp; \
        NJS_POINT3 *points = EMERALD_PATH(work)->points; \
        s32 i; \
        f32 maxX; \
        f32 maxY; \
        f32 maxZ; \
        f32 minX; \
        f32 minY; \
        f32 minZ; \
        for (i = 0; i < EMERALD_PATH(work)->count; ++i) \
        { \
            if (i == 0) \
            { \
                maxX = (minX = points[i].x); \
                maxY = (minY = points[i].y); \
                maxZ = (minZ = points[i].z); \
            } \
            else \
            { \
                f32 x = points[i].x; \
                f32 y = points[i].y; \
                f32 z = points[i].z; \
                if (maxX < x) \
                { \
                    maxX = x; \
                } \
                if (maxY < y) \
                { \
                    maxY = y; \
                } \
                if (maxZ < z) \
                { \
                    maxZ = z; \
                } \
                if (minX > x) \
                { \
                    minX = x; \
                } \
                if (minY > y) \
                { \
                    minY = y; \
                } \
                if (minZ > z) \
                { \
                    minZ = z; \
                } \
            } \
        } \
    \
        center->x = 0.5f * (maxX + minX); \
        center->y = 0.5f * (maxY + minY); \
        center->z = 0.5f * (maxZ + minZ); \
    }

#define DEFINE_EMERALD_PATH_CLEAR_WORK() \
    void EmeraldPathClearWork(task *tp) \
    { \
        tp->mwp = NULL; \
        tp->fwp = NULL; \
        tp->awp = NULL; \
    }

#define DEFINE_COLLECTIBLE_PATH_DESTROY() \
    void CollectiblePathDestroy(task *tp) \
    { \
        if (tp->ocp) \
        { \
            const u8 condition = (u8)tp->fwp_value; \
            SetConditionFlag(tp, condition); \
        } \
        if (tp->awp) \
        { \
            syFree(tp->awp); \
        } \
        tp->awp = NULL; \
        tp->mwp = NULL; \
        tp->fwp = NULL; \
        tp->awp = NULL; \
    }

#define DEFINE_EMERALD_PATH_DISP_SORT() \
    void EmeraldPathDispSort(task *tp) \
    { \
        taskwk *work = tp->twp; \
        if (!EMERALD_CENTER(tp)) \
        { \
            return; \
        } \
        if (tp->disp && late_GetDrawTableCapacity()) \
        { \
            late_EntryDrawTaskAt(tp, &EMERALD_CENTER(tp)->center, EmeraldPathDisp, 20.0f); \
        } \
        else \
        if ((work->smode == 2) && (work->mode != 5)) \
        { \
            EmeraldDrawYaw(&EMERALD_CENTER(tp)->center, tp->work.l, EMERALD_RECORD(work).textureIndex); \
        } \
    }

#define DEFINE_COLLECTIBLE_EXECUTE() \
    void CollectibleExecute(task *tp) \
    { \
        taskwk *work = tp->twp; \
        colliwk *other; \
        s32 status, player; \
        if (!work->mode && CheckRangeOut(tp)) return; \
        if (work->smode <= 1) { \
            if (work->smode == 1) { \
                status = hunt_find_piece(EMERALD_RECORD(work).kind, (u8)work->ang.x, NULL); \
                switch (status) { case 0: work->smode = 3; break; case 1: case 2: case 3: work->smode = 2; break; } \
            } else work->smode = 1; \
        } \
        if (work->smode == 2 && work->mode != 5 && (work->cwp->flag & 1)) { \
            if (work->cwp->hit_num && GetStageNum() == 0x1A && !sa2GameState.TWO_PLAYER && EMERALD_RECORD(work).kind == 9) goto update; \
            if (!CollectibleCheckPlayerContact(work, (s8)EMERALD_RECORD(work).kind, (u8)work->ang.x)) goto update; \
            other = work->cwp->hit_cwp; \
            if (other->id != 0 && other->id != 1) goto update; \
            if (!CanPlayerTakeCollectible(EMERALD_RECORD(work).kind, IsThisTaskPlayer(other->mytask))) goto update; \
            player = IsThisTaskPlayer(work->cwp->hit_cwp->mytask); \
            hunt_take_piece(EMERALD_RECORD(work).kind, (u8)work->ang.x, player, &work->pos); \
            if (tp->ocp) { DeadOut(tp); return; } \
            FreeTask(tp); return; \
        } \
    update: \
        if ((work->mode == 4 || work->mode == 5) && work->smode >= 2) \
            hunt_find_piece(EMERALD_RECORD(work).kind, (u8)work->ang.x, &work->pos); \
        if (work->smode == 2 && work->mode != 5) { \
            CCL_Entry(tp); \
            tp->work.l = (s32)((u32)tp->work.l + (u32)EmeraldStyle.angularVelocity); \
        } \
    }

#define DEFINE_COLLECTIBLE_INITIALIZE_COLLISION() \
    void CollectibleInitializeCollision(task *tp) \
    { \
        taskwk *work = tp->twp; \
        hunt_add_place(EMERALD_RECORD(work).kind, (u8)work->ang.x, &work->pos); \
        if (!work->mode && CheckRangeOut(tp)) return; \
        CCL_Init(tp, EmeraldPickupCollision, 1, 6); \
        work->cwp->info->a = 1.0f + work->scl.y; \
    }

#define DEFINE_COLLECTIBLE_PACKED_INIT() \
    void CollectiblePackedInit(task *tp) \
    { \
        taskwk *work = tp->twp; \
        u32 packed = 0; \
        NJS_POINT3 size, position; \
        Angle3 angle; \
        if (tp->ocp) packed = ((s8)GetSetObjectUserFlag(tp) & 255); \
        if (!packed) packed = CollectibleRandomPlacementByte(); \
        if (tp->ocp) SetConditionFlag(tp, (s8)packed); \
        size.x = work->scl.x; size.y = 0.0f; size.z = work->scl.z; \
        angle.x = 0; angle.y = work->ang.y; angle.z = work->ang.z; \
        CollectibleTransformPackedPlacement(&size, &work->pos, &angle, &position, packed); \
        work->pos = position; \
        hunt_add_place(EMERALD_RECORD(work).kind, (u8)work->ang.x, &work->pos); \
        if (!work->mode && CheckRangeOut(tp)) return; \
        CCL_Init(tp, EmeraldPickupCollision, 1, 4); work->cwp->info->a = 1.0f + work->scl.y; \
    }

#define DEFINE_COLLECTIBLE_PATH_EXECUTE() \
    void CollectiblePathExecute(task *tp) \
    { \
        taskwk *work = tp->twp; \
        task *pathTask = tp; \
        NJS_POINT3 position; \
        s32 heading, status, player; \
        colliwk *other; \
        if (!work->mode && CheckRangeOut(tp)) return; \
        if (!EMERALD_CENTER(pathTask)) return; \
        if (work->smode != 3) { \
            CollectibleAdvanceClosedPath(work, &pathTask->fwp_value, &pathTask->mwp_value, 3.0f + work->scl.z, &position, &heading); \
            njPushMatrixEx(); njUnitMatrix(NULL); njTranslateEx(&work->pos); njRotateY(NULL, work->ang.y); njRotateZ(NULL, work->ang.z); \
            njTranslate(NULL, -EMERALD_CENTER(pathTask)->offset.x, -EMERALD_CENTER(pathTask)->offset.y, -EMERALD_CENTER(pathTask)->offset.z); \
            njCalcPoint(NULL, &position, &EMERALD_CENTER(pathTask)->center); njPopMatrixEx(); \
        } \
        if (work->smode <= 1) { \
            if (work->smode == 1) { \
                status = hunt_find_piece(EMERALD_RECORD(work).kind, (u8)work->ang.x, NULL); \
                switch (status) { case 0: work->smode = 3; break; case 1: case 2: case 3: work->smode = 2; break; } \
            } else work->smode = 1; \
        } \
        if (work->smode == 2 && work->mode != 5 && (work->cwp->flag & 1)) { \
            if (work->cwp->hit_num && GetStageNum() == 0x1A && !sa2GameState.TWO_PLAYER && EMERALD_RECORD(work).kind == 9) goto update; \
            other = work->cwp->hit_cwp; \
            if (other->id != 0 && other->id != 1) goto update; \
            if (!CanPlayerTakeCollectible(EMERALD_RECORD(work).kind, IsThisTaskPlayer(other->mytask))) goto update; \
            player = IsThisTaskPlayer(work->cwp->hit_cwp->mytask); \
            hunt_take_piece(EMERALD_RECORD(work).kind, (u8)work->ang.x, player, &EMERALD_CENTER(pathTask)->center); \
            if (tp->ocp) { DeadOut(tp); return; } \
            FreeTask(tp); return; \
        } \
    update: \
        if (work->smode == 2 && work->mode != 5) { \
            work->cwp->info->a = 1.0f + work->scl.y; work->cwp->info->center = EMERALD_CENTER(pathTask)->center; \
            CCL_CalcRangeFromWork(work->cwp); \
            hunt_find_piece(EMERALD_RECORD(work).kind, (u8)work->ang.x, &EMERALD_CENTER(pathTask)->center); \
            CCL_Entry(tp); tp->work.l = (s32)((u32)tp->work.l + (u32)EmeraldStyle.angularVelocity); \
        } \
    }

#endif
