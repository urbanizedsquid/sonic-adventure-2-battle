/** Mad Space 2P treasure placements and pickup effects, including buried pieces and pieces on closed paths. */
#include <include/STAGE/stg50_mad_space_2p/emerald_private.h>

// TODO: Remaining signed-byte call conversions use the truthful callee interfaces.
#define EMERALD_RECORD(work) mad_space_2p_enemy_texture_and_chunk_models_gc_emerald_record_values[(((work)->ang.x >> 8) & 255) % 11]
#define EMERALD_PATH(work) mad_space_2p_item_and_message_runtime_state_path_pointer[(u32)(work)->scl.x % (u32)madspace_2p_enemy_texture_and_chunk_models_word_values]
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
    if ((direction.x == 0.0f) && (direction.z == 0.0f))
    {
        direction.z = 1.0f;
    }
    direction.y = 0.0f;
    njUnitVector(&direction);
    brightness = 3.0f * (0.5f * (1.0f + direction.x));
    modelIndex = (s32)brightness;
    if (modelIndex > 2)
    {
        modelIndex = 2;
    }
    if (modelIndex < 0)
    {
        modelIndex = 0;
    }
    weight = brightness - ((f32)modelIndex);
    if (weight < 0.0f)
    {
        weight = 0.0f;
    }
    if (weight > 1.0f)
    {
        weight = 1.0f;
    }
    if (weight > 0.3f)
    {
        weight = (1.0f - weight) / 0.7f;
    }
    else
    {
        weight = weight / 0.3f;
    }
    color = InterpolatePackedColors(0x00FFFFFF, 0xE0FFFFFF, weight);
    njCnkCacheDrawModel(&mad_space_2p_enemy_texture_and_chunk_models_model);
    DrawChunkModelColorMultiply(mad_space_2p_enemy_texture_and_chunk_models_model_table[modelIndex], color);
}

void EmeraldSetPaths(PATH_TAG **paths, s32 count)
{
    mad_space_2p_item_and_message_runtime_state_path_pointer = paths;
    madspace_2p_enemy_texture_and_chunk_models_word_values = count;
}

void EmeraldClearPaths(void)
{
    madspace_2p_enemy_texture_and_chunk_models_word_values = -1;
    mad_space_2p_item_and_message_runtime_state_path_pointer = NULL;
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


task *CreateEmeraldAtPosition(NJS_POINT3 *position, s8 kind, s8 variant)
{
    s32 packedKind;
    s32 packedVariant;
    task *tp = CreateElementalTask(2, LEV_1, ObjectEmerald, mad_space_2p_enemy_texture_and_chunk_models_objectemerald_name);
    if (tp)
    {
        tp->twp->pos = *position;
        packedKind = (kind & 255) << 8;
        packedVariant = variant & 255;
        tp->twp->ang.x = packedKind | packedVariant;
        tp->twp->mode = 3;
    }
    return tp;
}

void SetRouteAttachment(task *tp, s32 enabled)
{
    if (enabled)
    {
        s8 *state;
        tp->twp->mode = 4;
        state = &tp->twp->smode;
        if ((*state) == 3)
        {
            if ((*state) != 2)
            {
                *state = 1;
            }
        }
    }
    else
    {
        tp->twp->mode = 5;
    }
}


task *CreateRouteAttachment(task *parent, NJS_POINT3 *position, s8 kind, s8 variant)
{
    task *tp = CreateChildTask(2, CollectibleExecute, parent);
    if (tp)
    {
        tp->twp->pos = *position;
        tp->twp->ang.x = ((kind & 255) << 8) | (variant & 255);
        tp->twp->mode = 4;
        if (late_GetDrawTableCapacity())
        {
            tp->disp = EmeraldPickupDisplay;
        }
        else
        {
            tp->disp_dely = EmeraldPickupDisplay;
        }
        tp->dest = EmeraldClearPickupWork;
        CollectibleInitializeCollision(tp);
    }
    return tp;
}

void EmeraldSetAlternateStyleLight(void)
{
    ApplyIndexedLight(4);
}


void EmeraldSetDefaultStyleLight(void)
{
    ApplyIndexedLight(4);
}


void CollectibleRestoreStageLight(void)
{
    ApplyIndexedLight(defaultObjectLightIndex);
}


void ObjectEmerald(task *tp)
{
    taskwk *work = tp->twp;
    if ((EMERALD_RECORD(work).drawSorted == EmeraldPathDisplay) && late_GetDrawTableCapacity())
    {
        tp->disp = EMERALD_RECORD(work).drawSorted;
    }
    else
    {
        tp->disp_sort = EMERALD_RECORD(work).drawSorted;
    }
    tp->dest = EMERALD_RECORD(work).destroy;
    tp->exec = EMERALD_RECORD(work).execute;
    EMERALD_RECORD(work).initialize(tp);
}

void EmeraldDrawRotated(NJS_POINT3 *position, Angle3 *angle, s32 index)
{
    njDisableFog();
    gjSetFog();
    if (EmeraldStyle.flags & 1)
    {
        EmeraldSetAlternateStyleLight();
    }
    else
    {
        EmeraldSetDefaultStyleLight();
    }
    njPushMatrixEx();
    if (EmeraldStyle.bobSpeed)
    {
        njTranslate(NULL, position->x, position->y + (EmeraldStyle.bobAmplitude * njSin(sa2GameState.stageFrameCount * EmeraldStyle.bobSpeed)), position->z);
    }
    else
    {
        njTranslateEx(position);
    }
    njRotateZ(NULL, angle->z);
    njRotateX(NULL, angle->x);
    njRotateY(NULL, angle->y);
    njSetTexture(EmeraldStyle.textures[index]);
    if (EmeraldStyle.models[index] == (&mad_space_2p_enemy_texture_and_chunk_models_model))
    {
        CollectibleDrawDirectionalTintModel();
    }
    else
    {
        njCnkCacheDrawModel(EmeraldStyle.models[index]);
    }
    EmeraldDrawPulsingOverlay(index);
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
    if (EmeraldStyle.bobSpeed)
    {
        njTranslate(NULL, position->x, position->y + (EmeraldStyle.bobAmplitude * njSin(sa2GameState.stageFrameCount * EmeraldStyle.bobSpeed)), position->z);
    }
    else
    {
        njTranslateEx(position);
    }
    njRotateZ(NULL, angle->z);
    njRotateX(NULL, angle->x);
    njRotateY(NULL, angle->y);
    sz = 1.5f + (0.5f * njCos(sa2GameState.stageFrameCount * 0x300));
    sy = 4.0f + (2.0f * njSin(sa2GameState.stageFrameCount * 0x300));
    sx = 1.5f + (0.5f * njCos(sa2GameState.stageFrameCount * 0x300));
    njScale(NULL, sx, sy, sz);
    if (EmeraldStyle.flags & 1)
    {
        EmeraldSetAlternateStyleLight();
    }
    else
    {
        EmeraldSetDefaultStyleLight();
    }
    njSetTexture(EmeraldStyle.textures[index]);
    if (EmeraldStyle.models[index] == (&mad_space_2p_enemy_texture_and_chunk_models_model))
    {
        CollectibleDrawDirectionalTintModel();
    }
    else
    {
        njCnkCacheDrawModel(EmeraldStyle.models[index]);
    }
    EmeraldDrawPulsingOverlay(index);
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
    while ((player < 0) || (player >= 2))
    {
    }

    tp = CreateElementalTask(2, LEV_3, EmeraldGetSign, mad_space_2p_enemy_texture_and_chunk_models_emeraldgetsign_name);
    if (tp)
    {
        playerNumber = (u8)player;
        tp->twp->btimer = playerNumber;
        tp->work.l = index;
    }
    return tp;
}

void EmeraldGetSignEmitParticle(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 velocity;
    velocity.x = madspace_2p_enemy_texture_and_chunk_models_float_value * ((0.000030517578125f * ((f32)rand())) - 0.5f);
    velocity.z = madspace_2p_enemy_texture_and_chunk_models_float_value * ((0.000030517578125f * ((f32)rand())) - 0.5f);
    velocity.y = madspace_2p_enemy_texture_and_chunk_models_float_value * ((0.000030517578125f * ((f32)rand())) - 0.5f);
    if (velocity.y < 0.0f)
    {
        velocity.y *= 0.3f;
    }
    CreateSparkParticle(&work->pos, &velocity, madspace_2p_enemy_texture_and_chunk_models_float_value_2);
}

void EmeraldGetSign(task *tp)
{
    taskwk *work = tp->twp;
    taskwk *player = playertwp[work->btimer];
    s32 i;
    if (!player)
    {
        FreeTask(tp);
        return;
    }
    switch (work->mode)
    {
    case 0:
        work->mode = 1;
        work->scl.x = 0.0f;
        work->wtimer = 0;
        tp->disp_sort = EmeraldGetSignDisplay;
        break;

    case 1:
        work->pos = player->cwp->info->center;
        work->pos.y += 2.0f + (player->cwp->info->a + (3.8f * work->scl.x));
        work->scl.x += 0.1f;
        ++work->wtimer;
        if (work->wtimer > 120)
        {
            work->ang.y += 0x13E9;
            if (work->scl.x > 4.0f)
            {
                for (i = 0; i < 8; ++i)
                {
                    EmeraldGetSignEmitParticle(tp);
                }

                FreeTask(tp);
            }
            else
            {
                EmeraldGetSignEmitParticle(tp);
            }
        }
        else
        {
            work->ang.y += 0x5B;
            {
                f32 scale = work->scl.x;
                if (scale > 1.2f)
                {
                    work->scl.x = 1.2f;
                }
            }
        }
        break;

    }

}

void EmeraldGetSignDisplay(task *tp)
{
    taskwk *work = tp->twp;
    njDisableFog();
    gjSetFog();
    if (EmeraldStyle.flags & 1)
    {
        EmeraldSetAlternateStyleLight();
    }
    else
    {
        EmeraldSetDefaultStyleLight();
    }
    njPushMatrixEx();
    if (EmeraldStyle.bobSpeed)
    {
        njTranslate(NULL, work->pos.x, work->pos.y + (EmeraldStyle.bobAmplitude * njSin(sa2GameState.stageFrameCount * EmeraldStyle.bobSpeed)), work->pos.z);
    }
    else
    {
        njTranslateEx(&work->pos);
    }
    njRotateY(NULL, work->ang.y);
    njSetTexture(EmeraldStyle.textures[tp->work.l]);
    njScale(NULL, work->scl.x, work->scl.x, work->scl.x);
    if (EmeraldStyle.models[tp->work.l] == (&mad_space_2p_enemy_texture_and_chunk_models_model))
    {
        CollectibleDrawDirectionalTintModel();
    }
    else
    {
        njCnkCacheDrawModel(EmeraldStyle.models[tp->work.l]);
    }
    EmeraldDrawPulsingOverlay(tp->work.l);
    njPopMatrixEx();
    CollectibleRestoreStageLight();
    njEnableFog();
    gjSetFog();
}

void EmeraldDrawDebugRadius(NJS_POINT3 *position, f32 scale)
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
    EmeraldDrawPulsingYaw(&work->pos, tp->work.l, mad_space_2p_enemy_texture_and_chunk_models_gc_emerald_record_values[((work->ang.x >> 8) & 255) % 11].textureIndex);
    EmeraldDrawDebugRadius(&work->pos, 1.0f + work->scl.y);
}

void CollectibleInitializeCollision(task *tp)
{
    taskwk *work = tp->twp;
    hunt_add_place(mad_space_2p_enemy_texture_and_chunk_models_gc_emerald_record_values[((work->ang.x >> 8) & 255) % 11].kind, (u8)work->ang.x, &work->pos);
    if ((!work->mode) && CheckRangeOut(tp))
    {
        return;
    }
    CCL_Init(tp, EmeraldPickupCollision, 1, 6);
    work->cwp->info->a = 1.0f + work->scl.y;
}

void EmeraldClearPickupWork(task *tp)
{
    tp->mwp = NULL;
    tp->fwp = NULL;
    tp->awp = NULL;
}


s32 CollectibleCheckPlayerContact(taskwk *work, s8 kind, s8 variant)
{
    CCL_HIT_INFO *hit;
    task *owner;
    CCL_ClearSearch();
    owner = work->cwp->mytask;
    while ((hit = CCL_IsHitPlayerEx(owner)) != NULL)
    {
        if (hit->hit_num == 0)
        {
            return 1;
        }
    }

    if (GetStageNum() != 8)
    {
        return 1;
    }
    switch (kind)
    {
    case 4:

    case 5:
        return 0;

    case 9:
        if (variant == 2)
        {
            return 0;
        }

    }

    return 1;
}

void CollectibleExecute(task *tp)
{
    taskwk *work = tp->twp;
    colliwk *other;
    s32 status;
    s32 player;
    if ((!work->mode) && CheckRangeOut(tp))
    {
        return;
    }
    if (work->smode <= 1)
    {
        if (work->smode == 1)
        {
            status = hunt_find_piece(EMERALD_RECORD(work).kind, (u8)work->ang.x, NULL);
            switch (status)
            {
            case 0:
                work->smode = 3;
                break;

            case 1:

            case 2:

            case 3:
                work->smode = 2;
                break;

            }

        }
        else
        {
            work->smode = 1;
        }
    }
    if (((work->smode == 2) && (work->mode != 5)) && (work->cwp->flag & 1))
    {
        if (((work->cwp->hit_num && (GetStageNum() == 0x1A)) && (!sa2GameState.TWO_PLAYER)) && (EMERALD_RECORD(work).kind == 9))
        {
            goto update;
        }
        if (!CollectibleCheckPlayerContact(work, (s8)EMERALD_RECORD(work).kind, (u8)work->ang.x))
        {
            goto update;
        }
        other = work->cwp->hit_cwp;
        if ((other->id != 0) && (other->id != 1))
        {
            goto update;
        }
        if (!CanPlayerTakeCollectible(EMERALD_RECORD(work).kind, IsThisTaskPlayer(other->mytask)))
        {
            goto update;
        }
        player = IsThisTaskPlayer(work->cwp->hit_cwp->mytask);
        hunt_take_piece(EMERALD_RECORD(work).kind, (u8)work->ang.x, player, &work->pos);
        if (tp->ocp)
        {
            DeadOut(tp);
            return;
        }
        FreeTask(tp);
        return;
    }
update:
    if (((work->mode == 4) || (work->mode == 5)) && (work->smode >= 2))
    {
        hunt_find_piece(EMERALD_RECORD(work).kind, (u8)work->ang.x, &work->pos);
    }

    if ((work->smode == 2) && (work->mode != 5))
    {
        CCL_Entry(tp);
        tp->work.l += EmeraldStyle.angularVelocity;
    }
}

void EmeraldPickupDisplaySorted(task *tp)
{
    taskwk *work = tp->twp;
    if ((work->smode == 2) && (work->mode != 5))
    {
        if (((work->mode == 4) && tp->ptp) && (work->btimer == 255))
        {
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
        }
        else
        {
            EmeraldDrawYaw(&work->pos, tp->work.l, EMERALD_RECORD(work).textureIndex);
        }
    }
}

void EmeraldPickupDisplay(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->disp && late_GetDrawTableCapacity())
    {
        late_EntryDrawTaskAt(tp, &work->pos, EmeraldPickupDisplaySorted, 20.0f);
    }
    else
    if ((work->smode == 2) && (work->mode != 5))
    {
        if (((work->mode == 4) && tp->ptp) && (work->btimer == 255))
        {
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
        }
        else
        {
            EmeraldDrawYaw(&work->pos, tp->work.l, EMERALD_RECORD(work).textureIndex);
        }
    }
}

u32 CollectibleRandomPlacementByte(void)
{
    u32 value = (u32)(256.0f * (0.000030517578125f * rand()));
    if (value > 255)
    {
        value = 255;
    }
    return value;
}
// Decode the packed placement into a local offset and transform it into world space.
void CollectibleTransformPackedPlacement(NJS_POINT3 *size, NJS_POINT3 *position, Angle3 *angle, NJS_POINT3 *output, u32 packed)
{
    EmeraldPolar polar;
    NJS_POINT3 offset;
    polar.heading = (s32)(182.04445f * ((s32)((packed & 15) << 12))); // The low nibble selects the heading and the high nibble scales the radius.
    polar.radius = ((f32)((packed & 0xF0) >> 4)) / 15.0f;
    offset.x = size->x * (polar.radius * njCos(polar.heading));
    offset.y = (2.0f * ((((f32)((packed & 0x2C) >> 2)) / 15.0f) - 0.5f)) * size->y;
    offset.z = size->z * (polar.radius * njSin(polar.heading));
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(position);
    njRotateY(NULL, angle->y);
    njRotateZ(NULL, angle->z);
    njCalcPoint(NULL, &offset, output);
    njPopMatrixEx();
}

void EmeraldDrawAreaPreview(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 size;
    Angle3 angle;
    NJS_POINT3 position;
    njQueuePrintString(0x110011, mad_space_2p_enemy_texture_and_chunk_models_characters_12);
    njQueuePrintString(0x110012, mad_space_2p_enemy_texture_and_chunk_models_characters_13);
    njQueuePrintString(0x110013, mad_space_2p_enemy_texture_and_chunk_models_characters_14);
    njQueuePrintString(0x110015, mad_space_2p_enemy_texture_and_chunk_models_characters_15);
    size.x = work->scl.x;
    size.y = 1.0f;
    size.z = work->scl.z;
    angle.x = 0;
    angle.y = work->ang.y;
    angle.z = work->ang.z;
    njPushMatrixEx();
    njTranslateEx(&mad_space_2p_enemy_texture_and_chunk_models_characters_pointers);
    njRotateY(NULL, angle.y);
    njRotateZ(NULL, angle.z);
    DrawFieldMarkerModel(&mad_space_2p_enemy_texture_and_chunk_models_characters_pointers, NULL, &size, 2);
    njPopMatrixEx();
    CollectibleTransformPackedPlacement(&size, &work->pos, &angle, &position, CollectibleRandomPlacementByte());
    EmeraldDrawPulsingYaw(&position, tp->work.l, EMERALD_RECORD(work).textureIndex);
    EmeraldDrawDebugRadius(&position, 1.0f + work->scl.y);
}

void CollectiblePackedInit(task *tp)
{
    taskwk *work = tp->twp;
    u32 packed = 0;
    NJS_POINT3 size;
    NJS_POINT3 position;
    Angle3 angle;
    if (tp->ocp)
    {
        packed = ((s8)GetSetObjectUserFlag(tp)) & 255;
    }
    if (!packed)
    {
        packed = CollectibleRandomPlacementByte();
    }
    if (tp->ocp)
    {
        SetConditionFlag(tp, (s8)packed);
    }
    size.x = work->scl.x;
    size.y = 0.0f;
    size.z = work->scl.z;
    angle.x = 0;
    angle.y = work->ang.y;
    angle.z = work->ang.z;
    CollectibleTransformPackedPlacement(&size, &work->pos, &angle, &position, packed);
    work->pos = position;
    hunt_add_place(EMERALD_RECORD(work).kind, (u8)work->ang.x, &work->pos);
    if ((!work->mode) && CheckRangeOut(tp))
    {
        return;
    }
    CCL_Init(tp, EmeraldPickupCollision, 1, 4);
    work->cwp->info->a = 1.0f + work->scl.y;
}

void EmeraldClearAreaWork(task *tp)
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
        tp->work.l = (s32)((u32)tp->work.l + (u32)EmeraldStyle.angularVelocity);
    }
}

void EmeraldAreaDisplay(task *tp)
{
    taskwk *work = tp->twp;
    if ((((s8)work->smode) == 2) && (((s8)work->mode) != 5))
    {
        EmeraldDrawYaw(&work->pos, tp->work.l, mad_space_2p_enemy_texture_and_chunk_models_gc_emerald_record_values[((work->ang.x >> 8) & 255) % 11].textureIndex);
    }
}

s32 EmeraldPathHeading(NJS_POINT3 *from, NJS_POINT3 *to)
{
    EmeraldHorizontalDelta delta;
    delta.x = from->x - to->x;
    delta.z = from->z - to->z;
    return (s32)(10430.38043493439 * atan2f(-delta.x, -delta.z));
}

s32 CollectibleAdvanceClosedPath(taskwk *work, s32 *segment, f32 *fraction, f32 distance, NJS_POINT3 *position, s32 *heading)
{
    s32 looped = 0;
    NJS_POINT3 *points;
    if (EMERALD_PATH(work)->pathtype == 0)
    {
        points = EMERALD_PATH(work)->tblhead;
        if (distance > 0.0f)
        {
            s32 index = *segment;
            f32 t = *fraction;
            f32 length;
            f32 remaining;
            f32 weight;
            for (;;)
            {
                s32 count = EMERALD_PATH(work)->points;
                s32 next;
                s32 after;
                index %= count;
                next = (index + 1) % count;
                after = (index + 2) % count;
                length = njDistanceP2P(&points[index], &points[next]);
                remaining = length - (length * t);
                if (remaining < 0.0f)
                {
                    remaining = 0.0f;
                }
                if (distance > remaining)
                {
                    distance -= remaining;
                }
                else
                {
                    remaining -= distance;
                    weight = remaining / length;
                    t = 1.0f - weight;
                    if (t < 0.0f)
                    {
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
                        position->x = (a->x * weight) + (b->x * t);
                        position->y = (a->y * weight) + (b->y * t);
                        position->z = (a->z * weight) + (b->z * t);
                        angle = (s16)EmeraldPathHeading(a, b);
                        difference = (s16)(((s16)EmeraldPathHeading(b, &points[after])) - angle);
                        difference = (s16)((s32)(((f32)difference) * t));
                        *heading = difference + angle;
                    }
                    return looped;
                }
                t = 0.0f;
                ++index;
                if (index >= EMERALD_PATH(work)->points)
                {
                    looped = 1;
                }
            }

        }
        else
        {
            s32 index = *segment;
            f32 t = *fraction;
            f32 length;
            f32 remaining;
            f32 weight;
            f32 traveled;
            for (;;)
            {
                s32 count = EMERALD_PATH(work)->points;
                s32 next;
                s32 after;
                index %= count;
                next = (index + 1) % count;
                after = (index + 2) % count;
                length = njDistanceP2P(&points[index], &points[next]);
                traveled = length * t;
                remaining = length - traveled;
                if (remaining < 0.0f)
                {
                    traveled = length;
                }
                if ((-distance) > traveled)
                {
                    distance += traveled;
                }
                else
                {
                    traveled += distance;
                    t = traveled / length;
                    weight = 1.0f - t;
                    if (weight < 0.0f)
                    {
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
                        position->x = (a->x * weight) + (b->x * t);
                        position->y = (a->y * weight) + (b->y * t);
                        position->z = (a->z * weight) + (b->z * t);
                        angle = (s16)EmeraldPathHeading(a, b);
                        difference = (s16)(((s16)EmeraldPathHeading(b, &points[after])) - angle);
                        difference = (s16)((s32)(((f32)difference) * t));
                        *heading = difference + angle;
                    }
                    return looped;
                }
                t = 1.0f;
                --index;
                if (index < 0)
                {
                    index = EMERALD_PATH(work)->points - 1;
                    looped = 1;
                }
            }

        }
    }
    return 0;
}

void CollectibleGetPathBoundsCenter(task *tp, NJS_POINT3 *center)
{
    taskwk *work = tp->twp;
    NJS_POINT3 *points = EMERALD_PATH(work)->tblhead;
    s32 i;
    f32 maxX;
    f32 maxY;
    f32 maxZ;
    f32 minX;
    f32 minY;
    f32 minZ;
    for (i = 0; i < EMERALD_PATH(work)->points; ++i)
    {
        if (i == 0)
        {
            maxX = (minX = points[i].x);
            maxY = (minY = points[i].y);
            maxZ = (minZ = points[i].z);
        }
        else
        {
            f32 x = points[i].x;
            f32 y = points[i].y;
            f32 z = points[i].z;
            if (maxX < x)
            {
                maxX = x;
            }
            if (maxY < y)
            {
                maxY = y;
            }
            if (maxZ < z)
            {
                maxZ = z;
            }
            if (minX > x)
            {
                minX = x;
            }
            if (minY > y)
            {
                minY = y;
            }
            if (minZ > z)
            {
                minZ = z;
            }
        }
    }

    center->x = 0.5f * (maxX + minX);
    center->y = 0.5f * (maxY + minY);
    center->z = 0.5f * (maxZ + minZ);
}

void CollectiblePathDebugDisplay(task *tp)
{
    taskwk *work = tp->twp;
    s32 heading;
    s32 i;
    NJS_POINT3 *points;
    NJS_POINT3 position;
    NJS_POINT3 center;
    char text[256];
    if (madspace_2p_enemy_texture_and_chunk_models_word_values < 0)
    {
        return;
    }
    points = EMERALD_PATH(work)->tblhead;
    njQueuePrintString(0x110011, mad_space_2p_enemy_texture_and_chunk_models_characters_12);
    njQueuePrintString(0x110012, mad_space_2p_enemy_texture_and_chunk_models_characters_13);
    njQueuePrintString(0x110013, mad_space_2p_sdk_scene_characters_01);
    njQueuePrintString(0x110015, mad_space_2p_sdk_scene_characters_02);
    njQueuePrintDecimal(0x1C0013, ((u32)work->scl.x) % ((u32)madspace_2p_enemy_texture_and_chunk_models_word_values), 2);
    CollectibleAdvanceClosedPath(work, &tp->fwp_value, &tp->mwp_value, 3.0f + work->scl.z, &position, &heading);
    CollectibleGetPathBoundsCenter(tp, &center);
    sprintf(text, mad_space_2p_sdk_scene_characters_03, center.x, center.y, center.z);
    njQueuePrintString(0x10018, text);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateZ(NULL, work->ang.z);
    njTranslate(NULL, -center.x, -center.y, -center.z);
    for (i = 0; i < (EMERALD_PATH(work)->points - 1); ++i)
    {
        line_draw_points(&points[i], &points[i + 1]);
    }

    EmeraldDrawPulsingYaw(&position, tp->work.l, EMERALD_RECORD(work).textureIndex);
    EmeraldDrawDebugRadius(&position, 1.0f + work->scl.y);
    njPopMatrixEx();
}

void EmeraldClearPathWork(task *tp)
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
    if (madspace_2p_enemy_texture_and_chunk_models_word_values < 0)
    {
        return;
    }
    input.pathTask->awp = syCalloc(1, sizeof(EmeraldPathCenter));
    if (!EMERALD_CENTER(input.pathTask))
    {
        return;
    }
    if (tp->ocp)
    {
        input.pathTask->fwp_value = GetSetObjectUserFlag(tp) & 255;
    }
    {
        taskwk *pathWork = input.work;
        s32 *segment = &input.pathTask->fwp_value;
        f32 *fraction = &input.pathTask->mwp_value;
        input.distance = 3.0f + input.work->scl.z;
        CollectibleAdvanceClosedPath(pathWork, segment, fraction, input.distance, &position, &heading);
    }
    CollectibleGetPathBoundsCenter(tp, &EMERALD_CENTER(input.pathTask)->offset);
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&input.work->pos);
    njRotateY(NULL, input.work->ang.y);
    njRotateZ(NULL, input.work->ang.z);
    njTranslate(NULL, -EMERALD_CENTER(input.pathTask)->offset.x, -EMERALD_CENTER(input.pathTask)->offset.y, -EMERALD_CENTER(input.pathTask)->offset.z);
    njCalcPoint(NULL, &position, &EMERALD_CENTER(input.pathTask)->center);
    njPopMatrixEx();
    hunt_add_place(EMERALD_RECORD(input.work).kind, (u8)input.work->ang.x, &EMERALD_CENTER(input.pathTask)->center);
    if ((!input.work->mode) && CheckRangeOut(tp))
    {
        return;
    }
    CCL_Init(tp, mad_space_2p_enemy_texture_and_chunk_models_collision_shapes, 1, 6);
    input.work->cwp->info->a = 1.0f + input.work->scl.y;
    input.work->cwp->info->center = EMERALD_CENTER(input.pathTask)->center;
    CCL_CalcRangeFromWork(input.work->cwp);
}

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

/** Moves the hunt piece and reports its current position to both pickup collision and radar. */
void CollectiblePathExecute(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    s32 heading;
    s32 status;
    s32 player;
    colliwk *other;
    if ((!work->mode) && CheckRangeOut(tp))
    {
        return;
    }
    if (!EMERALD_CENTER(tp))
    {
        return;
    }
    if (work->smode != 3)
    {
        CollectibleAdvanceClosedPath(work, &tp->fwp_value, &tp->mwp_value, 3.0f + work->scl.z, &position, &heading);
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        njRotateZ(NULL, work->ang.z);
        njTranslate(NULL, -EMERALD_CENTER(tp)->offset.x, -EMERALD_CENTER(tp)->offset.y, -EMERALD_CENTER(tp)->offset.z);
        njCalcPoint(NULL, &position, &EMERALD_CENTER(tp)->center);
        njPopMatrixEx();
    }
    if (work->smode <= 1)
    {
        if (work->smode == 1)
        {
            status = hunt_find_piece(EMERALD_RECORD(work).kind, (u8)work->ang.x, NULL);
            switch (status)
            {
            case 0:
                work->smode = 3;
                break;

            case 1:

            case 2:

            case 3:
                work->smode = 2;
                break;

            }

        }
        else
        {
            work->smode = 1;
        }
    }
    if (((work->smode == 2) && (work->mode != 5)) && (work->cwp->flag & 1))
    {
        if (((work->cwp->hit_num && (GetStageNum() == 0x1A)) && (!sa2GameState.TWO_PLAYER)) && (EMERALD_RECORD(work).kind == 9))
        {
            goto update;
        }
        other = work->cwp->hit_cwp;
        if ((other->id != 0) && (other->id != 1))
        {
            goto update;
        }
        if (!CanPlayerTakeCollectible(EMERALD_RECORD(work).kind, IsThisTaskPlayer(other->mytask)))
        {
            goto update;
        }
        player = IsThisTaskPlayer(work->cwp->hit_cwp->mytask);
        hunt_take_piece(EMERALD_RECORD(work).kind, (u8)work->ang.x, player, &EMERALD_CENTER(tp)->center);
        if (tp->ocp)
        {
            DeadOut(tp);
            return;
        }
        FreeTask(tp);
        return;
    }
update:
    if ((work->smode == 2) && (work->mode != 5))
    {
        work->cwp->info->a = 1.0f + work->scl.y;
        work->cwp->info->center = EMERALD_CENTER(tp)->center;
        CCL_CalcRangeFromWork(work->cwp);
        hunt_find_piece(EMERALD_RECORD(work).kind, (u8)work->ang.x, &EMERALD_CENTER(tp)->center);
        CCL_Entry(tp);
        tp->work.l += EmeraldStyle.angularVelocity;
    }

}

void EmeraldPathDisplaySorted(task *tp)
{
    taskwk *work = tp->twp;
    if ((((s8)work->smode) == 2) && (((s8)work->mode) != 5))
    {
        EmeraldDrawYaw((NJS_POINT3 *)tp->awp, tp->work.l, mad_space_2p_enemy_texture_and_chunk_models_gc_emerald_record_values[((work->ang.x >> 8) & 255) % 11].textureIndex);
    }
}

void EmeraldPathDisplay(task *tp)
{
    taskwk *work = tp->twp;
    if (!EMERALD_CENTER(tp))
    {
        return;
    }
    if (tp->disp && late_GetDrawTableCapacity())
    {
        late_EntryDrawTaskAt(tp, &EMERALD_CENTER(tp)->center, EmeraldPathDisplaySorted, 20.0f);
    }
    else
    if ((work->smode == 2) && (work->mode != 5))
    {
        EmeraldDrawYaw(&EMERALD_CENTER(tp)->center, tp->work.l, EMERALD_RECORD(work).textureIndex);
    }
}

void EmeraldDrawPulsingOverlay(s32 index)
{
    s32 phase;
    f32 intensity;
    extern u32 mad_space_2p_enemy_texture_and_chunk_models_unsigned_word;
    extern s32 mad_space_2p_emerald_draw_pulsing_overlay_phase_threshold;
    extern void SaveControl3D(void);
    extern void SaveConstantAttr(void);
    extern void LoadConstantAttr(void);
    extern void LoadControl3D(void);
    extern void OffControl3D(u32);
    extern void OnControl3D(u32);
    extern void gjSetRenderControlMask(s32, s32);
    extern void gjSetChunkBlendFlags(s32);
    extern void constant_material_set(f32, f32, f32, f32);
    if (!EmeraldStyle.overlayEnabled[index])
    {
        return;
    }
    phase = sa2GameState.stageFrameCount % mad_space_2p_enemy_texture_and_chunk_models_unsigned_word;
    if (phase < mad_space_2p_emerald_draw_pulsing_overlay_phase_threshold)
    {
        intensity = ((f32)phase) / ((f32)(mad_space_2p_emerald_draw_pulsing_overlay_phase_threshold - 1));
    }
    else
    {
        intensity = ((f32)((s32)(mad_space_2p_enemy_texture_and_chunk_models_unsigned_word - phase))) / ((f32)((s32)((mad_space_2p_enemy_texture_and_chunk_models_unsigned_word - mad_space_2p_emerald_draw_pulsing_overlay_phase_threshold) - 1)));
    }
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetRenderControlMask(255, 0xB00);
    gjSetChunkBlendFlags(0x900);
    constant_material_set(intensity, intensity, intensity, intensity);
    if (EmeraldStyle.models[index] == (&mad_space_2p_enemy_texture_and_chunk_models_model))
    {
        CollectibleDrawDirectionalTintModel();
    }
    else
    {
        njCnkCacheDrawModel(EmeraldStyle.models[index]);
    }
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
}


/* Lost Colony owns its model bank and its original pickup lifecycle. */




#include <common/emerald_types.h>
#include <MAIN/treasure_collect_api.h>
#include <samt/sonic/player.h>

extern EmeraldRenderStyle EmeraldStyle;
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
        tp->work.l += EmeraldStyle.angularVelocity;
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
