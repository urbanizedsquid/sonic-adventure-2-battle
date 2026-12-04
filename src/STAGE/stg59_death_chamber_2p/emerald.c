#include <include/STAGE/stg59_death_chamber_2p/emerald_private.h>
#include <OBJECT/emerald_behavior.h>

// TODO: Remaining signed-byte call conversions use the approved provider interfaces.
#define EMERALD_RECORD(work) death_chamber_2p_emerald_angle_records[(((work)->ang.x>>8)&255)%11]
#define EMERALD_PATH(work) emerald_word_state[(u32)(work)->scl.x%(u32)death_chamber_2p_emerald_path_count]
// Choose the overlay model and tint from the horizontal component of the transformed direction.
void CollectibleDrawDirectionalTintModel(void)
{
    NJS_VECTOR direction;
    f32 brightness;
    f32 weight;
    s32 modelIndex;
    u32 color;
    direction.x = 0.0f;
    direction.y = 0.0f;
    direction.z = 1.0f;
    njCalcVector(NULL, &direction, &direction);
    if (direction.x == 0.0f && direction.z == 0.0f)
        direction.z = 1.0f;
    direction.y = 0.0f;
    njUnitVector(&direction);
    brightness = 3.0f * (0.5f * (1.0f + direction.x));
    modelIndex = (s32)brightness;
    if (modelIndex > 2)
        modelIndex = 2;
    if (modelIndex < 0)
        modelIndex = 0;
    weight = brightness - (f32)modelIndex;
    if (weight < 0.0f)
        weight = 0.0f;
    if (weight > 1.0f)
        weight = 1.0f;
    if (weight > 0.3f)
        weight = (1.0f - weight) / 0.7f;
    else
        weight = weight / 0.3f;
    color = InterpolatePackedColors(0x00FFFFFF, 0xE0FFFFFF, weight);
    njCnkCacheDrawModel(&death_chamber_2p_sikake_09_models_model_01);
    DrawChunkModelColorMultiply(death_chamber_2p_sikake_09_models_model_table[modelIndex], color);
}

void InitEmeraldStyle(void)
{
    EmeraldStyle = death_chamber_2p_sikake_09_models_stage59_particle_draw;
}

void SetEmeraldPaths(const void *paths, s32 count)
{
    emerald_word_state = (EmeraldPathDefinition **)(void *)paths;
    death_chamber_2p_emerald_path_count = count;
}

void ClearEmeraldPaths(void)
{
    death_chamber_2p_emerald_path_count = -1;
    emerald_word_state = NULL;
}
// Restrict kinds four through six by the player's mode and stage when the player is present.
s32 CanPlayerTakeCollectible(s32 kind, s32 player)
/** Decides whether the player's current action and stage allow them to collect a hunt item. */
{
    switch (kind) {
    case 4:
    case 5:
    case 6:
        if (playertwp[player]) {
            switch ((s8)playertwp[player]->mode) {
            case 0x3E:
            case 0x42:
                return 1;
            }
            switch (GetStageNum()) {
            case 8:
            case 0x10:
            case 0x12:
            case 0x29:
            case 0x2E:
                return 1;
            default:
                return 0;
            }
        }
    }
    return 1;
}


task *CreateObjectEmerald(NJS_POINT3 *position, s8 kind, s8 variant)
{
    s32 packedKind;
    s32 packedVariant;
    task *tp = CreateElementalTask(2, LEV_1, ObjectEmerald,
                                   death_chamber_2p_emerald_task_name_objectemerald_name);
    if (tp) {
        tp->twp->pos = *position;
        packedKind = (kind & 255) << 8;
        packedVariant = variant & 255;
        tp->twp->ang.x = packedKind | packedVariant;
        tp->twp->mode = 3;
    }
    return tp;
}

void ApplyEmeraldFlaggedLight(void)
{
    ApplyIndexedLight(4);
}


void ApplyEmeraldDefaultLight(void)
{
    ApplyIndexedLight(4);
}


void CollectibleRestoreStageLight(void)
{
    ApplyIndexedLight(defaultObjectLightIndex);
}

// Install the callbacks for this emerald's record and run its initializer.
void ObjectEmerald(task *tp)
{
    taskwk *work = tp->twp;
    if (EMERALD_RECORD(work).drawSorted == EmeraldPathDispSort && late_GetDrawTableCapacity())
        tp->disp = EMERALD_RECORD(work).drawSorted;
    else
        tp->disp_sort = EMERALD_RECORD(work).drawSorted;
    tp->dest = EMERALD_RECORD(work).destroy;
    tp->exec = EMERALD_RECORD(work).execute;
    EMERALD_RECORD(work).initialize(tp);
}

void EmeraldDrawRotated(NJS_POINT3 *position, Angle3 *angle, s32 index)
{
    njDisableFog();
    gjSetFog();
    if ((s32)EmeraldStyle.flags & 1)
        ApplyEmeraldFlaggedLight();
    else
        ApplyEmeraldDefaultLight();
    njPushMatrixEx();
    if (EmeraldStyle.verticalStep)
        njTranslate(NULL, position->x,
                    position->y +
                        EmeraldStyle.verticalAmplitude *
                            njSin(sa2GameState.stageFrameCount * EmeraldStyle.verticalStep),
                    position->z);
    else
        njTranslateEx(position);
    njRotateZ(NULL, angle->z);
    njRotateX(NULL, angle->x);
    njRotateY(NULL, angle->y);
    njSetTexture(EmeraldStyle.textures[index]);
    if (EmeraldStyle.models[index] == &death_chamber_2p_sikake_09_models_model_01)
        CollectibleDrawDirectionalTintModel();
    else
        njCnkCacheDrawModel(EmeraldStyle.models[index]);
    EmeraldDrawOverlay(index);
    njPopMatrixEx();
    CollectibleRestoreStageLight();
    njEnableFog();
    gjSetFog();
}

void EmeraldDrawYaw(NJS_POINT3 *position, s32 angle, s32 index)
{
    Angle3 rotation;
    rotation.x = 0;
    rotation.y = angle;
    rotation.z = 0;
    EmeraldDrawRotated(position, &rotation, index);
}


void CollectibleDrawPulsingModel(NJS_POINT3 *position, Angle3 *angle, s32 index)
{
    f32 sx;
    f32 sy;
    f32 sz;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    if (EmeraldStyle.verticalStep)
        njTranslate(NULL, position->x,
                    position->y +
                        EmeraldStyle.verticalAmplitude *
                            njSin(sa2GameState.stageFrameCount * EmeraldStyle.verticalStep),
                    position->z);
    else
        njTranslateEx(position);
    njRotateZ(NULL, angle->z);
    njRotateX(NULL, angle->x);
    njRotateY(NULL, angle->y);
    sz = 1.5f + 0.5f * njCos(sa2GameState.stageFrameCount * 0x300);
    sy = 4.0f + 2.0f * njSin(sa2GameState.stageFrameCount * 0x300);
    sx = 1.5f + 0.5f * njCos(sa2GameState.stageFrameCount * 0x300);
    njScale(NULL, sx, sy, sz);
    if ((s32)EmeraldStyle.flags & 1)
        ApplyEmeraldFlaggedLight();
    else
        ApplyEmeraldDefaultLight();
    njSetTexture(EmeraldStyle.textures[index]);
    if (EmeraldStyle.models[index] == &death_chamber_2p_sikake_09_models_model_01)
        CollectibleDrawDirectionalTintModel();
    else
        njCnkCacheDrawModel(EmeraldStyle.models[index]);
    EmeraldDrawOverlay(index);
    njPopMatrixEx();
    CollectibleRestoreStageLight();
    njEnableFog();
    gjSetFog();
}

void EmeraldDrawPulsingYaw(NJS_POINT3 *position, s32 angle, s32 index)
{
    Angle3 rotation;
    rotation.x = 0;
    rotation.y = angle;
    rotation.z = 0;
    CollectibleDrawPulsingModel(position, &rotation, index);
}


task *CreateEmeraldGetSign(s32 player, s32 index)
{
    u8 playerNumber;
    task *tp;
    /* The original debug contract spins forever for an invalid player. */
    while (player < 0 || player >= 2) {
    }
    tp = CreateElementalTask(2, LEV_3, EmeraldGetSign,
                             death_chamber_2p_emerald_collision_and_debug_text_emeraldgetsign_name);
    if (tp) {
        playerNumber = (u8)player;
        tp->twp->btimer = playerNumber;
        tp->work.l = index;
    }
    return tp;
}

void EmeraldGetSignEmitParticle(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR velocity;
    velocity.x = death_chamber_2p_emerald_spark_velocity_range *
                 (0.000030517578125f * rand() - 0.5f);
    velocity.z = death_chamber_2p_emerald_spark_velocity_range *
                 (0.000030517578125f * rand() - 0.5f);
    velocity.y = death_chamber_2p_emerald_spark_velocity_range *
                 (0.000030517578125f * rand() - 0.5f);
    if (velocity.y < 0.0f)
        velocity.y *= 0.3f;
    CreateSparkParticle(&work->pos, &velocity,
                        death_chamber_2p_emerald_spark_size);
}

void EmeraldGetSign(task *tp)
{
    taskwk *work = tp->twp;
    taskwk *player = playertwp[work->btimer];
    s32 i;
    if (!player) {
        FreeTask(tp);
        return;
    }
    switch (work->mode) {
    case 0:
        work->mode = 1;
        work->scl.x = 0.0f;
        work->wtimer = 0;
        tp->disp_sort = DrawPlayerEmeraldEffect;
        break;
    case 1:
        work->pos = player->cwp->info->center;
        work->pos.y += 2.0f + (player->cwp->info->a + 3.8f * work->scl.x);
        work->scl.x += 0.1f;
        ++work->wtimer;
        if (work->wtimer > 120) {
            work->ang.y = (Angle)((u32)work->ang.y + 0x13E9u);
            if (work->scl.x > 4.0f) {
                for (i = 0; i < 8; ++i)
                    EmeraldGetSignEmitParticle(tp);
                FreeTask(tp);
            } else
                EmeraldGetSignEmitParticle(tp);
        } else {
            work->ang.y = (Angle)((u32)work->ang.y + 0x5Bu);
            if (work->scl.x > 1.2f)
                work->scl.x = 1.2f;
        }
        break;
    }
}

void DrawPlayerEmeraldEffect(task *tp)
{
    taskwk *work = tp->twp;
    njDisableFog();
    gjSetFog();
    if ((s32)EmeraldStyle.flags & 1)
        ApplyEmeraldFlaggedLight();
    else
        ApplyEmeraldDefaultLight();
    njPushMatrixEx();
    if (EmeraldStyle.verticalStep)
        njTranslate(NULL, work->pos.x,
                    work->pos.y +
                        EmeraldStyle.verticalAmplitude *
                            njSin(sa2GameState.stageFrameCount * EmeraldStyle.verticalStep),
                    work->pos.z);
    else
        njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(EmeraldStyle.textures[tp->work.l]);
    njScale(NULL, work->scl.x, work->scl.x, work->scl.x);
    if (EmeraldStyle.models[tp->work.l] == &death_chamber_2p_sikake_09_models_model_01)
        CollectibleDrawDirectionalTintModel();
    else
        njCnkCacheDrawModel(EmeraldStyle.models[tp->work.l]);
    EmeraldDrawOverlay(tp->work.l);
    njPopMatrixEx();
    CollectibleRestoreStageLight();
    njEnableFog();
    gjSetFog();
}

void DrawEmeraldPlacementMarker(NJS_POINT3 *position, f32 scale)
/** Shows the emerald's pickup radius as a field marker. */
{
    NJS_POINT3 size;
    size.x = scale;
    size.y = scale;
    size.z = scale;
    DrawFieldMarkerModel(position, NULL, &size, 4);
}


void CollectiblePreviewDisp(task *tp)
{
    taskwk *work = tp->twp;
    EmeraldDrawPulsingYaw(
        &work->pos, tp->work.l,
        death_chamber_2p_emerald_angle_records[((work->ang.x >> 8) & 255) %
                                                                     11]
            .textureIndex);
    DrawEmeraldPlacementMarker(&work->pos, 1.0f + work->scl.y);
}

void CollectibleInitializeCollision(task *tp)
{
    taskwk *work = tp->twp;
    hunt_add_place(EMERALD_RECORD(work).kind, (u8)work->ang.x, &work->pos);
    if (!work->mode && CheckRangeOut(tp))
        return;
    CCL_Init(tp, EmeraldPickupCollision, 1, 6);
    work->cwp->info->a = 1.0f + work->scl.y;
}

void CollectiblePlacementDestroy(task *tp)
{
    tp->mwp = NULL;
    tp->fwp = NULL;
    tp->awp = NULL;
}

// For stage 8, require a hit on shape zero for kinds 4, 5 and variant 2 of kind 9.
s32 CollectibleCheckPlayerContact(taskwk *work, s8 kind, s8 variant)
/** Checks physical pickup contact and applies Security Hall's extra hunt restrictions. */
{
    CCL_HIT_INFO *hit;
    task *owner;
    CCL_ClearSearch();
    owner = work->cwp->mytask;
    while ((hit = CCL_IsHitPlayerEx(owner)) != NULL) if (hit->hit_num == 0) return 1;
    if (GetStageNum() != 8) return 1;
    switch (kind) {
    case 4:
    case 5:
        return 0;
    case 9:
        if (variant == 2) return 0;
    }
    return 1;
}

void CollectibleExecute(task *tp)
{
    taskwk *work = tp->twp;
    colliwk *other;
    s32 status;
    s32 player;
    if (!work->mode && CheckRangeOut(tp))
        return;
    if (work->smode <= 1) {
        if (work->smode == 1) {
            status = hunt_find_piece(EMERALD_RECORD(work).kind, (u8)work->ang.x, NULL);
            switch (status) {
            case 0:
                work->smode = 3;
                break;
            case 1:
            case 2:
            case 3:
                work->smode = 2;
                break;
            }
        } else
            work->smode = 1;
    }
    if (work->smode == 2 && work->mode != 5 && (work->cwp->flag & 1)) {
        if (work->cwp->hit_num && GetStageNum() == 0x1A && !sa2GameState.TWO_PLAYER &&
            EMERALD_RECORD(work).kind == 9)
            goto update;
        if (!CollectibleCheckPlayerContact(work, (s8)EMERALD_RECORD(work).kind, (u8)work->ang.x))
            goto update;
        other = work->cwp->hit_cwp;
        if (other->id != 0 && other->id != 1)
            goto update;
        if (!CanPlayerTakeCollectible(EMERALD_RECORD(work).kind, IsThisTaskPlayer(other->mytask)))
            goto update;
        player = IsThisTaskPlayer(work->cwp->hit_cwp->mytask);
        hunt_take_piece(EMERALD_RECORD(work).kind, (u8)work->ang.x, player, &work->pos);
        if (tp->ocp) {
            DeadOut(tp);
            return;
        }
        FreeTask(tp);
        return;
    }
update:
    if ((work->mode == 4 || work->mode == 5) && work->smode >= 2)
        hunt_find_piece(EMERALD_RECORD(work).kind, (u8)work->ang.x, &work->pos);
    if (work->smode == 2 && work->mode != 5) {
        CCL_Entry(tp);
        tp->work.l = (s32)((u32)tp->work.l + (u32)EmeraldStyle.yawStep);
    }
}
// Draw the emerald with the parent's pitch and roll when its attachment is active.
void EmeraldPlacementDisp(task *tp)
{
    taskwk *work = tp->twp;
    if (work->smode == 2 && work->mode != 5) {
        if (work->mode == 4 && tp->ptp && work->btimer == 255) {
            EmeraldDrawInput draw;
            Angle3 rotation;
            Angle3 *parentAngles = &tp->ptp->twp->ang;
            rotation.x = parentAngles->x;
            rotation.y = tp->work.l;
            rotation.z = parentAngles->z;
            draw.position = &work->pos;
            draw.rotation = &rotation;
            draw.textureIndex = EMERALD_RECORD(work).textureIndex;
            EmeraldDrawRotated(draw.position, draw.rotation, draw.textureIndex);
        } else
            EmeraldDrawYaw(&work->pos, tp->work.l, EMERALD_RECORD(work).textureIndex);
    }
}
// Queue the emerald for sorted drawing when space is available, or draw it immediately if visible.
void EmeraldPlacementDispSort(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->disp && late_GetDrawTableCapacity())
        late_EntryDrawTaskAt(tp, &work->pos, EmeraldPlacementDisp, 20.0f);
    else if (work->smode == 2 && work->mode != 5) {
        if (work->mode == 4 && tp->ptp && work->btimer == 255) {
            EmeraldDrawInput draw;
            Angle3 rotation;
            Angle3 *parentAngles = &tp->ptp->twp->ang;
            rotation.x = parentAngles->x;
            rotation.y = tp->work.l;
            rotation.z = parentAngles->z;
            draw.position = &work->pos;
            draw.rotation = &rotation;
            draw.textureIndex = EMERALD_RECORD(work).textureIndex;
            EmeraldDrawRotated(draw.position, draw.rotation, draw.textureIndex);
        } else
            EmeraldDrawYaw(&work->pos, tp->work.l, EMERALD_RECORD(work).textureIndex);
    }
}
// Scale the random sample to one byte and clamp the upper endpoint to 255.
u32 CollectibleRandomPlacementByte(void)
{
    u32 value = (u32)(256.0f * (0.000030517578125f * rand()));
    if (value > 255)
    {
        value = 255;
    }
    return value;
}
// Decode the placement byte into a local offset, then rotate and translate it into world space.
void CollectibleTransformPackedPlacement(NJS_POINT3 *size, NJS_POINT3 *position, Angle3 *angle,
                                         NJS_POINT3 *output, u32 packed)
{
    struct {
        s32 heading;
        f32 radius;
    } polar;
    NJS_POINT3 offset;
    polar.heading =
        (s32)(182.04445f *
              (s32)((packed & 15)
                    << 12)); // The low nibble selects the heading and the high nibble scales the radius.
    polar.radius = (f32)((packed & 0xF0) >> 4) / 15.0f;
    offset.x = size->x * (polar.radius * njCos(polar.heading));
    offset.y = 2.0f * ((f32)((packed & 0x2C) >> 2) / 15.0f - 0.5f) * size->y;
    offset.z = size->z * (polar.radius * njSin(polar.heading));
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(position);
    njRotateY(NULL, angle->y);
    njRotateZ(NULL, angle->z);
    njCalcPoint(NULL, &offset, output);
    njPopMatrixEx();
}

void EmeraldRandomPlacementDebugDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 size;
    Angle3 angle;
    NJS_POINT3 position;
    njQueuePrintString(0x110011, death_chamber_2p_emerald_collision_and_debug_text_characters_01);
    njQueuePrintString(0x110012, death_chamber_2p_emerald_collision_and_debug_text_characters_02);
    njQueuePrintString(0x110013, death_chamber_2p_emerald_collision_and_debug_text_characters_03);
    njQueuePrintString(0x110015, death_chamber_2p_emerald_collision_and_debug_text_characters_04);
    size.x = work->scl.x;
    size.y = 1.0f;
    size.z = work->scl.z;
    angle.x = 0;
    angle.y = work->ang.y;
    angle.z = work->ang.z;
    njPushMatrixEx();
    njTranslateEx(&death_chamber_2p_emerald_collision_and_debug_text_positions);
    njRotateY(NULL, angle.y);
    njRotateZ(NULL, angle.z);
    DrawFieldMarkerModel(&death_chamber_2p_emerald_collision_and_debug_text_positions, NULL, &size,
                         2);
    njPopMatrixEx();
    CollectibleTransformPackedPlacement(&size, &work->pos, &angle, &position,
                                        CollectibleRandomPlacementByte());
    EmeraldDrawPulsingYaw(&position, tp->work.l, EMERALD_RECORD(work).textureIndex);
    DrawEmeraldPlacementMarker(&position, 1.0f + work->scl.y);
}

void CollectiblePackedInit(task *tp)
{
    taskwk *work = tp->twp;
    u32 packed = 0;
    NJS_POINT3 size;
    NJS_POINT3 position;
    Angle3 angle;
    if (tp->ocp)
        packed = ((s8)GetSetObjectUserFlag(tp) & 255);
    if (!packed)
        packed = CollectibleRandomPlacementByte();
    if (tp->ocp)
        SetConditionFlag(tp, (s8)packed);
    size.x = work->scl.x;
    size.y = 0.0f;
    size.z = work->scl.z;
    angle.x = 0;
    angle.y = work->ang.y;
    angle.z = work->ang.z;
    CollectibleTransformPackedPlacement(&size, &work->pos, &angle, &position, packed);
    work->pos = position;
    hunt_add_place(EMERALD_RECORD(work).kind, (u8)work->ang.x, &work->pos);
    if (!work->mode && CheckRangeOut(tp))
        return;
    CCL_Init(tp, EmeraldPickupCollision, 1, 4);
    work->cwp->info->a = 1.0f + work->scl.y;
}

void CollectiblePackedDestroy(task *tp)
{
    tp->mwp = NULL;
    tp->fwp = NULL;
    tp->awp = NULL;
}


void CollectiblePackedExec(task *tp)
{
    taskwk *work = tp->twp;
    colliwk *other;
    s32 status;
    s32 player;
    if (!work->mode && CheckRangeOut(tp))
        return;
    if (work->smode <= 1) {
        if (work->smode == 1) {
            status = hunt_find_piece(EMERALD_RECORD(work).kind, (u8)work->ang.x, NULL);
            switch (status) {
            case 0:
                work->smode = 3;
                break;
            case 1:
            case 2:
            case 3:
                work->smode = 2;
                break;
            }
        } else
            work->smode = 1;
    }
    if (work->smode == 2 && work->mode != 5 && (work->cwp->flag & 1)) {
        if (work->cwp->hit_num && GetStageNum() == 0x1A && !sa2GameState.TWO_PLAYER &&
            EMERALD_RECORD(work).kind == 9)
            goto update;
        other = work->cwp->hit_cwp;
        if (other->id != 0 && other->id != 1)
            goto update;
        if (!CanPlayerTakeCollectible(EMERALD_RECORD(work).kind, IsThisTaskPlayer(other->mytask)))
            goto update;
        player = IsThisTaskPlayer(work->cwp->hit_cwp->mytask);
        hunt_take_piece(EMERALD_RECORD(work).kind, (u8)work->ang.x, player, &work->pos);
        if (tp->ocp) {
            DeadOut(tp);
            return;
        }
        FreeTask(tp);
        return;
    }
update:
    if (work->smode == 2 && work->mode != 5) {
        CCL_Entry(tp);
        tp->work.l = (s32)((u32)tp->work.l + (u32)EmeraldStyle.yawStep);
    }
}

void EmeraldRandomPlacementDisp(task *tp)
{
    taskwk *work = tp->twp;
    if ((s8)work->smode == 2 && (s8)work->mode != 5)
        EmeraldDrawYaw(&work->pos, tp->work.l,
                       death_chamber_2p_emerald_angle_records
                           [((work->ang.x >> 8) & 255) % 11]
                               .textureIndex);
}
// Return the yaw from one path point to the next in game angle units.
s32 EmeraldPathGetYaw(NJS_POINT3 *from, NJS_POINT3 *to)
{
    EmeraldHorizontalDelta delta;
    delta.x = from->x - to->x;
    delta.z = from->z - to->z;
    return (s32)(10430.38043493439 * atan2f(-delta.x, -delta.z));
}
// Advance along the closed path and interpolate position and yaw within the current segment.
s32 CollectibleAdvanceClosedPath(taskwk *work, s32 *segment, f32 *fraction, f32 distance,
                                 NJS_POINT3 *position, s32 *heading)
{
    s32 looped = 0;
    NJS_POINT3 *points;
    if (EMERALD_PATH(work)->type == 0) {
        points = EMERALD_PATH(work)->points;
        if (distance > 0.0f) {
            s32 index = *segment;
            f32 t = *fraction;
            f32 length;
            f32 remaining;
            f32 weight;
            for (;;) {
                s32 count = EMERALD_PATH(work)->count;
                s32 next;
                s32 after;
                index %= count;
                next = (index + 1) % count;
                after = (index + 2) % count;
                length = njDistanceP2P(&points[index], &points[next]);
                remaining = length - length * t;
                if (remaining < 0.0f)
                    remaining = 0.0f;
                if (distance > remaining) {
                    distance -= remaining;
                } else {
                    remaining -= distance;
                    weight = remaining / length;
                    t = 1.0f - weight;
                    if (t < 0.0f) {
                        t = 0.0f;
                        weight = 1.0f;
                    }
                    *segment = index;
                    *fraction = t;
                    {
                        NJS_POINT3 *a = &points[index];
                        NJS_POINT3 *b = &points[next];
                        s16 angle;
                        s16 difference;
                        position->x = a->x * weight + b->x * t;
                        position->y = a->y * weight + b->y * t;
                        position->z = a->z * weight + b->z * t;
                        angle = (s16)EmeraldPathGetYaw(a, b);
                        difference = (s16)((s16)EmeraldPathGetYaw(b, &points[after]) - angle);
                        difference = (s16)(s32)((f32)difference * t);
                        *heading = difference + angle;
                    }
                    return looped;
                }
                t = 0.0f;
                ++index;
                if (index >= EMERALD_PATH(work)->count)
                    looped = 1;
            }
        } else {
            s32 index = *segment;
            f32 t = *fraction;
            f32 length;
            f32 remaining;
            f32 weight;
            f32 traveled;
            for (;;) {
                s32 count = EMERALD_PATH(work)->count;
                s32 next;
                s32 after;
                index %= count;
                next = (index + 1) % count;
                after = (index + 2) % count;
                length = njDistanceP2P(&points[index], &points[next]);
                traveled = length * t;
                remaining = length - traveled;
                if (remaining < 0.0f)
                    traveled = length;
                if (-distance > traveled) {
                    distance += traveled;
                } else {
                    traveled += distance;
                    t = traveled / length;
                    weight = 1.0f - t;
                    if (weight < 0.0f) {
                        t = 1.0f;
                        weight = 0.0f;
                    }
                    *segment = index;
                    *fraction = t;
                    {
                        NJS_POINT3 *a = &points[index];
                        NJS_POINT3 *b = &points[next];
                        s16 angle;
                        s16 difference;
                        position->x = a->x * weight + b->x * t;
                        position->y = a->y * weight + b->y * t;
                        position->z = a->z * weight + b->z * t;
                        angle = (s16)EmeraldPathGetYaw(a, b);
                        difference = (s16)((s16)EmeraldPathGetYaw(b, &points[after]) - angle);
                        difference = (s16)(s32)((f32)difference * t);
                        *heading = difference + angle;
                    }
                    return looped;
                }
                t = 1.0f;
                --index;
                if (index < 0) {
                    index = EMERALD_PATH(work)->count - 1;
                    looped = 1;
                }
            }
        }
    }
    return 0;
}
// Find the midpoint between the minimum and maximum coordinates of the path.
void CollectibleGetPathBoundsCenter(task *tp, NJS_POINT3 *center)
{
    taskwk *work = tp->twp;
    NJS_POINT3 *points = EMERALD_PATH(work)->points;
    s32 i;
    f32 maxX;
    f32 maxY;
    f32 maxZ;
    f32 minX;
    f32 minY;
    f32 minZ;
    for (i = 0; i < EMERALD_PATH(work)->count; ++i) {
        if (i == 0) {
            maxX = minX = points[i].x;
            maxY = minY = points[i].y;
            maxZ = minZ = points[i].z;
        } else {
            f32 x = points[i].x;
            f32 y = points[i].y;
            f32 z = points[i].z;
            if (maxX < x)
                maxX = x;
            if (maxY < y)
                maxY = y;
            if (maxZ < z)
                maxZ = z;
            if (minX > x)
                minX = x;
            if (minY > y)
                minY = y;
            if (minZ > z)
                minZ = z;
        }
    }
    center->x = 0.5f * (maxX + minX);
    center->y = 0.5f * (maxY + minY);
    center->z = 0.5f * (maxZ + minZ);
}

void CollectiblePathDebugDisplay(task *tp)
{
    taskwk *work = tp->twp;
    task *pathTask = tp;
    s32 heading;
    s32 i;
    NJS_POINT3 *points;
    NJS_POINT3 position;
    NJS_POINT3 center;
    char text[256];
    if (death_chamber_2p_emerald_path_count < 0)
        return;
    points = EMERALD_PATH(work)->points;
    njQueuePrintString(0x110011, death_chamber_2p_emerald_collision_and_debug_text_characters_01);
    njQueuePrintString(0x110012, death_chamber_2p_emerald_collision_and_debug_text_characters_02);
    njQueuePrintString(0x110013, death_chamber_2p_emerald_collision_and_debug_text_characters_05);
    njQueuePrintString(0x110015, death_chamber_2p_emerald_collision_and_debug_text_characters_06);
    njQueuePrintDecimal(
        0x1C0013, (u32)work->scl.x % (u32)death_chamber_2p_emerald_path_count, 2);
    CollectibleAdvanceClosedPath(work, &pathTask->fwp_value, &pathTask->mwp_value,
                                 3.0f + work->scl.z, &position, &heading);
    CollectibleGetPathBoundsCenter(tp, &center);
    sprintf(text, death_chamber_2p_emerald_collision_and_debug_text_characters_07, center.x,
            center.y, center.z);
    njQueuePrintString(0x10018, text);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateZ(NULL, work->ang.z);
    njTranslate(NULL, -center.x, -center.y, -center.z);
    for (i = 0; i < EMERALD_PATH(work)->count - 1; ++i)
        line_draw_points(&points[i], &points[i + 1]);
    EmeraldDrawPulsingYaw(&position, tp->work.l, EMERALD_RECORD(work).textureIndex);
    DrawEmeraldPlacementMarker(&position, 1.0f + work->scl.y);
    njPopMatrixEx();
}

void ClearEmeraldPathWork(task *tp)
{
    tp->mwp = NULL;
    tp->fwp = NULL;
    tp->awp = NULL;
}


void CollectiblePathInitialize(task *tp)
{

    NJS_POINT3 position;
    EmeraldPathInput input;
    s32 heading;
    input.work = tp->twp;
    input.pathTask = tp;
    if (death_chamber_2p_emerald_path_count < 0)
        return;
    EMERALD_CENTER(input.pathTask) = syCalloc(1, 24);
    if (!EMERALD_CENTER(input.pathTask))
        return;
    if (tp->ocp)
        input.pathTask->fwp_value = (GetSetObjectUserFlag(tp) & 255);
    {
        taskwk *pathWork = input.work;
        s32 *segment = &input.pathTask->fwp_value;
        f32 *fraction = &input.pathTask->mwp_value;
        input.distance = 3.0f + input.work->scl.z;
        CollectibleAdvanceClosedPath(pathWork, segment, fraction, input.distance, &position,
                                     &heading);
    }
    CollectibleGetPathBoundsCenter(tp, &EMERALD_CENTER(input.pathTask)->offset);
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&input.work->pos);
    njRotateY(NULL, input.work->ang.y);
    njRotateZ(NULL, input.work->ang.z);
    njTranslate(NULL, -EMERALD_CENTER(input.pathTask)->offset.x,
                -EMERALD_CENTER(input.pathTask)->offset.y,
                -EMERALD_CENTER(input.pathTask)->offset.z);
    njCalcPoint(NULL, &position, &EMERALD_CENTER(input.pathTask)->center);
    njPopMatrixEx();
    hunt_add_place(EMERALD_RECORD(input.work).kind, (u8)input.work->ang.x,
                   &EMERALD_CENTER(input.pathTask)->center);
    if (!input.work->mode && CheckRangeOut(tp))
        return;
    CCL_Init(tp, death_chamber_2p_emerald_collision_and_debug_text_collision_shapes, 1, 6);
    input.work->cwp->info->a = 1.0f + input.work->scl.y;
    input.work->cwp->info->center = EMERALD_CENTER(input.pathTask)->center;
    CCL_CalcRangeFromWork(input.work->cwp);
}
// Save the placement condition, then release the path work.
void CollectiblePathDestroy(task *tp)
{
    if (tp->ocp) {
        const u8 condition = (u8)tp->fwp_value;
        SetConditionFlag(tp, condition);
    }
    if (tp->awp)
        syFree(tp->awp);
    tp->awp = NULL;
    tp->mwp = NULL;
    tp->fwp = NULL;
    tp->awp = NULL;
}

/** Advances the hunt piece and gives its moving position to the radar and pickup collision. */
void CollectiblePathExecute(task *tp)
{
    taskwk *work = tp->twp;
    task *pathTask = tp;
    NJS_POINT3 position;
    s32 heading;
    s32 status;
    s32 player;
    colliwk *other;
    if (!work->mode && CheckRangeOut(tp))
        return;
    if (!EMERALD_CENTER(pathTask))
        return;
    if (work->smode != 3) {
        CollectibleAdvanceClosedPath(work, &pathTask->fwp_value, &pathTask->mwp_value,
                                     3.0f + work->scl.z, &position, &heading);
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        njRotateZ(NULL, work->ang.z);
        njTranslate(NULL, -EMERALD_CENTER(pathTask)->offset.x, -EMERALD_CENTER(pathTask)->offset.y,
                    -EMERALD_CENTER(pathTask)->offset.z);
        njCalcPoint(NULL, &position, &EMERALD_CENTER(pathTask)->center);
        njPopMatrixEx();
    }
    if (work->smode <= 1) {
        if (work->smode == 1) {
            status = hunt_find_piece(EMERALD_RECORD(work).kind, (u8)work->ang.x, NULL);
            switch (status) {
            case 0:
                work->smode = 3;
                break;
            case 1:
            case 2:
            case 3:
                work->smode = 2;
                break;
            }
        } else
            work->smode = 1;
    }
    if (work->smode == 2 && work->mode != 5 && (work->cwp->flag & 1)) {
        if (work->cwp->hit_num && GetStageNum() == 0x1A && !sa2GameState.TWO_PLAYER &&
            EMERALD_RECORD(work).kind == 9)
            goto update;
        other = work->cwp->hit_cwp;
        if (other->id != 0 && other->id != 1)
            goto update;
        if (!CanPlayerTakeCollectible(EMERALD_RECORD(work).kind, IsThisTaskPlayer(other->mytask)))
            goto update;
        player = IsThisTaskPlayer(work->cwp->hit_cwp->mytask);
        hunt_take_piece(EMERALD_RECORD(work).kind, (u8)work->ang.x, player,
                        &EMERALD_CENTER(pathTask)->center);
        if (tp->ocp) {
            DeadOut(tp);
            return;
        }
        FreeTask(tp);
        return;
    }
update:
    if (work->smode == 2 && work->mode != 5) {
        work->cwp->info->a = 1.0f + work->scl.y;
        work->cwp->info->center = EMERALD_CENTER(pathTask)->center;
        CCL_CalcRangeFromWork(work->cwp);
        hunt_find_piece(EMERALD_RECORD(work).kind, (u8)work->ang.x,
                        &EMERALD_CENTER(pathTask)->center);
        CCL_Entry(tp);
        tp->work.l = (s32)((u32)tp->work.l + (u32)EmeraldStyle.yawStep);
    }
}

void EmeraldPathDisp(task *tp)
{
    taskwk *work = tp->twp;
    if ((s8)work->smode == 2 && (s8)work->mode != 5)
        EmeraldDrawYaw(&EMERALD_CENTER(tp)->center, tp->work.l,
                       death_chamber_2p_emerald_angle_records
                           [((work->ang.x >> 8) & 255) % 11]
                               .textureIndex);
}
// Use the path center for both the sorted draw and its immediate fallback.
void EmeraldPathDispSort(task *tp)
{
    taskwk *work = tp->twp;
    task *pathTask = tp;
    if (!EMERALD_CENTER(pathTask))
        return;
    if (tp->disp && late_GetDrawTableCapacity())
        late_EntryDrawTaskAt(tp, &EMERALD_CENTER(pathTask)->center, EmeraldPathDisp, 20.0f);
    else if (work->smode == 2 && work->mode != 5)
        EmeraldDrawYaw(&EMERALD_CENTER(pathTask)->center, tp->work.l,
                       EMERALD_RECORD(work).textureIndex);
}

void EmeraldDrawOverlay(s32 index)
{
    s32 phase;
    f32 intensity;

    if (!EmeraldStyle.secondaryModels[index])
        return;
    phase = sa2GameState.stageFrameCount % death_chamber_2p_sikake_09_models_unsigned_word;
    if (phase < death_chamber_2p_emerald_pulse_rise_frames)
        intensity = (f32)phase / (f32)(death_chamber_2p_emerald_pulse_rise_frames - 1);
    else
        intensity = (f32)(s32)(death_chamber_2p_sikake_09_models_unsigned_word - phase) /
                    (f32)(s32)(death_chamber_2p_sikake_09_models_unsigned_word -
                               death_chamber_2p_emerald_pulse_rise_frames - 1);
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetRenderControlMask(255, 0xB00);
    gjSetChunkBlendFlags(0x900);
    constant_material_set(intensity, intensity, intensity, intensity);
    if (EmeraldStyle.models[index] == &death_chamber_2p_sikake_09_models_model_01)
        CollectibleDrawDirectionalTintModel();
    else
        njCnkCacheDrawModel(EmeraldStyle.models[index]);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
}


/* Lost Colony owns its model bank and its original pickup lifecycle. */




#include <common/emerald_types.h>
#include <MAIN/treasure_collect_api.h>
#include <samt/sonic/player.h>

extern Stage59ParticleDraw EmeraldStyle;
task *CCL_IsHitPlayer(task *);
void EmeraldDrawYaw(NJS_POINT3 *, Angle, s32);
void EmeraldDrawRotated(NJS_POINT3 *, Angle3 *, s32);

extern CCL_INFO EmeraldPickupCollision[];
const float EmeraldPickupRadius[2] = {7.0f, 0.0f};
// Set the pickup radius and use the hunt result to select its mode or remove it.
void EmeraldPickupInitialize(task *tp)
{
    taskwk *work = tp->twp;

    CCL_Init(tp, EmeraldPickupCollision, 1, CID_ITEM);
    work->cwp->info->a = EmeraldPickupRadius[0];
    work->cwp->colli_range = EmeraldPickupRadius[0];
    switch (hunt_find_piece(10, (u8)work->ang.x, NULL)) {
    case 1:
        work->smode = 2;
        break;
    case 2:
        work->smode = 0;
        break;
    default:
        FreeTask(tp);
        break;
    }
}

// Award the piece on player contact and keep the pickup spinning until then.
void EmeraldPickupCollect(task *tp)
{
    taskwk *work = tp->twp;
    task *player = CCL_IsHitPlayer(tp);

    if (player) {
        hunt_take_piece(10, work->ang.x & 255, IsThisTaskPlayer(player), &work->pos);
        FreeTask(tp);
    } else {
        CCL_Entry(tp);
        tp->work.l += EmeraldStyle.yawStep;
    }
}


void EmeraldPickupDraw(task *tp)
{
    taskwk *work = tp->twp;
    EmeraldDrawYaw(&work->pos, tp->work.l, work->smode);
}




void EmeraldPickupDestroy(task * tp)
{
}
// Choose the model by piece kind and use the parent's pitch and roll for the attached variant.
void EmeraldPickupDrawVariant(task *tp)
{
    taskwk *work = tp->twp;
    int model;
    int kind;
    int variant;
    int mode;
    int rotation;
    Angle3 angles;
    kind = work->ang.x & 255;
    switch (kind) {
    case 0: model = 2;
    break;
    case 1: model = 0;
    break;
    case 2:
    default: model = 1;
    break;
    }
    variant = work->smode;
    if (variant == 2 && work->mode != 5) {
        mode = work->mode;
        if (mode == 4 && tp->ptp && work->btimer == 255) {
            Angle3 *parent_angles = &tp->ptp->twp->ang;
            angles.x = parent_angles->x;

            rotation = tp->work.l;
            angles.y = rotation;
            angles.z = parent_angles->z;

            EmeraldDrawRotated(&work->pos, &angles, model);
        } else {
            EmeraldDrawYaw(&work->pos, tp->work.l, model);
        }
    }
}













#include "assets/stg59D/emerald_collision_and_debug_text.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

char death_chamber_2p_emerald_collision_and_debug_text_emeraldgetsign_name[15] __attribute__((aligned(4))) = "EmeraldGetSign";

f32 death_chamber_2p_emerald_spark_velocity_range = 2.5f;
f32 death_chamber_2p_emerald_spark_size = 1.2f;

CCL_INFO EmeraldPickupCollision[1] = {
ASSET_EmeraldPickupCollision
};

NJS_POINT3 death_chamber_2p_emerald_collision_and_debug_text_positions = {
ASSET_death_chamber_2p_emerald_collision_and_debug_text_positions
};

char death_chamber_2p_emerald_collision_and_debug_text_characters_01[11] __attribute__((aligned(4))) = "<- ANGLE Y";
char death_chamber_2p_emerald_collision_and_debug_text_characters_02[11] __attribute__((aligned(4))) = "<- ANGLE Z";
char death_chamber_2p_emerald_collision_and_debug_text_characters_03[8] __attribute__((aligned(4))) = "<- SCLX";
char death_chamber_2p_emerald_collision_and_debug_text_characters_04[8] __attribute__((aligned(4))) = "<- SCLZ";

CCL_INFO death_chamber_2p_emerald_collision_and_debug_text_collision_shapes[1] = {
ASSET_death_chamber_2p_emerald_collision_and_debug_text_collision_shapes
};

char death_chamber_2p_emerald_collision_and_debug_text_characters_05[15] __attribute__((aligned(4))) = "<- PATHID[   ]";
char death_chamber_2p_emerald_collision_and_debug_text_characters_06[16] __attribute__((aligned(4))) = "<- MOVE SPD(+1)";
char death_chamber_2p_emerald_collision_and_debug_text_characters_07[24] __attribute__((aligned(4))) = "CEN:(%5.3f,%5.3f,%5.3f)";

#include <common/emerald_types.h>

EmeraldPathDefinition **emerald_word_state;
