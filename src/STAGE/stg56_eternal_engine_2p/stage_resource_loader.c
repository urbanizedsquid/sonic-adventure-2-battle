/** Eternal Engine 2P ring formations and the stage task that processes resource requests. */
#include <STAGE/eternal_engine_2p/placement.h>
#include <MAIN/ninja_memory_api.h>
#include <STAGE/eternal_engine_2p/draw_api.h>
#include <STAGE/eternal_engine_2p_contact_runtime.h>
#include <STAGE/eternal_engine_2p/resource_loader.h>
#include <STAGE/eternal_engine_2p/ring_placement.h>

int RingPlacementCount(taskwk *work)
{
    s32 count = (s32)work->scl.z;
    if (count < 1)
        count = 1;
    if (count > 8)
        count = 8;
    return count;
}


void RingPlacementWavePoints(NJS_VECTOR *origin, int x, int y, int z, int span, float height, NJS_VECTOR *output, int count, float step)
{
    NJS_VECTOR point;
    int i;
    int phase;
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(origin);
    njRotateZ(0, z);
    njRotateY(0, y);
    njRotateX(0, x);
    point.x = eternalengine_2p_loader_constants_float_value;
    point.y = eternalengine_2p_loader_constants_float_value;
    point.z = eternalengine_2p_loader_constants_float_value;
    span /= count;
    phase = 0;
    for (i = 0; i < count; i++)
  {
        point.y = height * njSin(phase);
        njCalcPoint(0, &point, &output[i]);
        point.z -= step;
        phase += span;
    }

    njPopMatrixEx();
}


void RingPlacementCirclePoints(NJS_VECTOR *origin, int x, int y, int z, int span, float radius, int count, NJS_VECTOR *output)
{
    NJS_VECTOR point;
    int i;
    int phase;
    span /= count;
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(origin);
    njRotateZ(0, z);
    njRotateY(0, y);
    njRotateX(0, x);
    point.x = eternalengine_2p_loader_constants_float_value;
    point.y = eternalengine_2p_loader_constants_float_value;
    point.z = eternalengine_2p_loader_constants_float_value;
    phase = 0;
    for (i = 0; i < count; i++)
  {
        point.y = radius * njSin(phase);
        point.z = radius * njCos(phase);
        njCalcPoint(0, &point, &output[i]);
        phase += span;
    }

    njPopMatrixEx();
}


void RingPlacementWaveInit(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp))
  {
        tp->exec = ObjectRingLinearExec;
        tp->dest = RingPlacementDestroy;
        RingPlacementAllocate(tp);
        if (tp->mwp)
    {
            RingPlacementWavePoints(&twp->pos, twp->ang.x & 65535, twp->ang.y & 65535, twp->ang.z & 65535, 0x4000, twp->scl.y, ((StageRingGroup *)tp->mwp)->positions, twp->btimer, eternalengine_2p_loader_constants_float_value_2 + twp->scl.x);
        }
    }
}


void RingPlacementAllocate(task *tp)
{
    taskwk *work = tp->twp;
    tp->mwp = syCalloc(1, sizeof(StageRingGroup));
    if (tp->mwp) {
        work->btimer = (u8)RingPlacementCount(work);
        if (tp->mwp) {
            u32 flags = 0;
            s32 index;
            if (tp->ocp) {
                /* Read the saved word, then restore its signed low-byte flags. */
                flags = GetSetObjectUserFlag(tp);
                flags = (s8)flags;
            }
            for (index = 7; index >= 0; --index) {
                if (flags & 1)
                    ((StageRingGroup *)tp->mwp)->slots[index].flags = 2;
                flags >>= 1;
            }
        }
    }
}


void RingPlacementDestroy(task *tp)
{
    int i;
    int mask;
    if ((StageRingGroup *)tp->mwp)
  {
        mask = 0;
        for (i = 0; i < 8; i++)
    {
            task *child;
            if ((child = ((StageRingGroup *)tp->mwp)->slots[i].child) != NULL)
      {
                RingGroupUnbind(child);
                FreeTask(child);
            }
            mask = (mask << 1) | ((((StageRingGroup *)tp->mwp)->slots[i].flags & 2) ? (1) : (0));
        }

        if (tp->ocp)
            SetConditionFlag(tp, (signed char)mask);
    }
    if ((StageRingGroup *)tp->mwp)
        syFree((StageRingGroup *)tp->mwp);
    tp->mwp = 0;
}


/** Recreates uncollected rings at their stored positions and retires the group when they are all taken. */
void ObjectRingLinearExec(task *tp)
{
    taskwk *work = tp->twp;
    StageRingGroup *group = (StageRingGroup *)tp->mwp;
    if (group)
  {
        int alive = 0;
        int i;
        StageRingSlot *state = group->slots;
        NJS_VECTOR *position;
        for (i = 0; i < work->btimer; i++, state++)
    {
            if (state->child)
      {
                alive = 1;
                break;
            }
        }

        if ((!alive) && CheckRangeOut(tp))
            return;
        state = ((StageRingGroup *)tp->mwp)->slots;
        position = ((StageRingGroup *)tp->mwp)->positions;
        alive = 0;
        for (i = alive; i < work->btimer; i++, state++, position++)
    {
            if ((!(state->flags & 2)) && (!state->child))
      {
                task *ring = CreateElementalTask(2, 1, Ring, eternal_engine_2p_fixture_models_and_collision_ring_name);
                if (ring)
        {
                    state->flags = 0;
                    ring->twp->pos = *position;
                    ring->twp->ang.x = 0;
                    ring->twp->ang.y = 0;
                    ring->twp->ang.z = 0;
                    RingGroupBind(ring, state);
                }
            }
            if (!(state->flags & 2))
                alive++;
        }

        if (!alive)
    {
            if (tp->ocp)
                DeadOut(tp);
            else
                FreeTask(tp);
        }
    }
}


void RingPlacementCircleInit(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp))
  {
        tp->exec = ObjectRingCircleExec;
        tp->dest = RingPlacementDestroy;
        RingPlacementAllocate(tp);
        if (tp->mwp)
    {
            RingPlacementCirclePoints(&twp->pos, twp->ang.x & 65535, twp->ang.y & 65535, twp->ang.z & 65535, (int)(eternalengine_2p_loader_constants_float_value_3 * (eternalengine_2p_loader_constants_float_value_4 * (eternalengine_2p_loader_constants_float_value_5 + twp->scl.y))), eternalengine_2p_loader_constants_float_value_2 + twp->scl.x, twp->btimer, ((StageRingGroup *)tp->mwp)->positions);
        }
    }
}


void ObjectRingCircleExec(task *tp)
{
    taskwk *work = tp->twp;
    StageRingGroup *group = (StageRingGroup *)tp->mwp;
    if (group)
  {
        int alive = 0;
        int i;
        StageRingSlot *state = group->slots;
        NJS_VECTOR *position;
        for (i = 0; i < work->btimer; i++, state++)
    {
            if (state->child)
      {
                alive = 1;
                break;
            }
        }

        if ((!alive) && CheckRangeOut(tp))
            return;
        state = ((StageRingGroup *)tp->mwp)->slots;
        position = ((StageRingGroup *)tp->mwp)->positions;
        alive = 0;
        for (i = alive; i < work->btimer; i++, state++, position++)
    {
            if ((!(state->flags & 2)) && (!state->child))
      {
                task *ring = CreateElementalTask(2, 1, Ring, eternal_engine_2p_fixture_models_and_collision_ring_name);
                if (ring)
        {
                    state->flags = 0;
                    ring->twp->pos = *position;
                    ring->twp->ang.x = 0;
                    ring->twp->ang.y = 0;
                    ring->twp->ang.z = 0;
                    RingGroupBind(ring, state);
                }
            }
            if (!(state->flags & 2))
                alive++;
        }

        if (!alive)
    {
            if (tp->ocp)
                DeadOut(tp);
            else
                FreeTask(tp);
        }
    }
}


/** Release the entry's payload and return the next node for callers walking the list. */
StageResourceNode *StageGCResourceRelease(StageResourceNode *entry)
{
    StageResourceNode *next = entry->next;
    switch (entry->type)
  {
    case 1:
        syFree(entry->buffer);
        break;

    case 0:
        njReleaseTextureList(&entry->textures);
        syFree(entry->ownedAux);
        syFree(entry->buffer);
        break;

    case 2:
        syFree(entry->content.object);
        break;

  }

    syFree(entry);
    return next;
}


/** Add a loaded entry to the shared list and transfer ownership of its payload. */
StageResourceNode *StageGCResourceAppend(StageResourceNode *source)
{
    StageResourceNode *entry = syCalloc(1, sizeof(StageResourceNode));
    StageResourceNode *tail = eternal_engine_2p_stage_loaded_resource_state_stage_resource_node_pointer;
    while (tail && tail->next)
        tail = tail->next;

    if (tail)
        tail->next = entry;
    else
        eternal_engine_2p_stage_loaded_resource_state_stage_resource_node_pointer = entry;
    *entry = *source;
    entry->next = 0;
    return entry;
}


/** Replace a matching nonzero resource key in place and release the previous payload. */
StageResourceNode *StageGCResourceReplace(StageResourceNode *source)
{
    StageResourceNode *result = 0;
    if (source->key)
  {
        StageResourceNode *current;
        StageResourceNode *previous = 0;
        current = eternal_engine_2p_stage_loaded_resource_state_stage_resource_node_pointer;
        while (current)
    {
            if (current->key == source->key)
                break;
            previous = current;
            current = current->next;
        }

        if (current)
    {
            result = syCalloc(1, sizeof(StageResourceNode));
            *result = *source;
            result->next = StageGCResourceRelease(current);
            if (previous)
                previous->next = result;
            else
                eternal_engine_2p_stage_loaded_resource_state_stage_resource_node_pointer = result;
        }
    }
    return result;
}

// Enable resource commands and count the task once its placement is in range.
void StageGCResourceTaskInit(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp))
  {
        tp->disp =  DrawStageReferenceGridAndLoadedFiles ;
        tp->exec = StageGCResourceTaskExec;
        tp->dest = StageGCResourceTaskCleanup;
        work->smode = 0;
        stage_resource_state.ready = 1;
        ++stageObjectInstanceCount;
    }
}



/** Release the shared resources when their last placement task is destroyed. */
void StageGCResourceTaskCleanup(task *tp)
{
    --stageObjectInstanceCount;
    if (stageObjectInstanceCount == 0)
  {
        while (eternal_engine_2p_stage_loaded_resource_state_stage_resource_node_pointer && (eternal_engine_2p_stage_loaded_resource_state_stage_resource_node_pointer = StageGCResourceRelease(eternal_engine_2p_stage_loaded_resource_state_stage_resource_node_pointer)))
    {
        }

  }
}


/** Dispatch pending model, texture, parameter, and unload requests once the placement is in range. */
void StageGCResourceTaskExec(task *tp)
{
  u8 saveAreaPad[8]; // stack padding
    u32 cursor;
    u32 format;
    StageResourceNode raw_descriptor;
    StageResourceNode texture_descriptor;
    StageResourceNode parameter_descriptor;
  u8 framePad[8]; // stack padding
    if (CheckRangeOut(tp))
        return;
    if (((StageResourceState *)(&stage_resource_state))->pending)
  {
        while (eternal_engine_2p_stage_loaded_resource_state_stage_resource_node_pointer && (eternal_engine_2p_stage_loaded_resource_state_stage_resource_node_pointer = StageGCResourceRelease(eternal_engine_2p_stage_loaded_resource_state_stage_resource_node_pointer)))
    {
        }

  }
    while (((StageResourceState *)(&stage_resource_state))->pending)
  {
        u32 command;
        u32 id;
        ((StageResourceState *)(&stage_resource_state))->busy = 1;
        command = ((StageResourceState *)(&stage_resource_state))->command;
        id = command >> 16;
        switch (command & 0xFFFFU)
    {
        case 1:
      {
            void *buffer;
            cursor = 0;
            ((StageResourceState *)(&stage_resource_state))->ready = 0;
            while ((buffer = NinjaReadRelocatedAssetChunk(movableObjectResourceBuffer, &cursor, &format)) != ((void *)0))
        {
                raw_descriptor.view.opaqueWordBeforeType = id;
                raw_descriptor.view.type = 1;
                raw_descriptor.view.data = buffer;
                raw_descriptor.view.content.format = format;
                if (!StageGCResourceReplace(&raw_descriptor))
                    StageGCResourceAppend(&raw_descriptor);
            }

            ((StageResourceState *)(&stage_resource_state))->command = 0;
            ((StageResourceState *)(&stage_resource_state))->ready = 1;
            break;
        }

        case 2:
      {
            StageResourceNode *tail;
            u32 count;
            ((StageResourceState *)(&stage_resource_state))->ready = 0;
            for (tail = eternal_engine_2p_stage_loaded_resource_state_stage_resource_node_pointer; tail && (tail->next); tail = tail->next)
        {
            }

            texture_descriptor.view.opaqueWordBeforeType = id;
            texture_descriptor.view.type = 0;
            count = ((StageResourceState *)(&stage_resource_state))->count;
            texture_descriptor.view.content.format = count;
            texture_descriptor.view.data = syCalloc(1, count * 12U);
            texture_descriptor.ownedAux = syCalloc(1, ((StageResourceState *)(&stage_resource_state))->count * 32U);
            njInitTextureNameBuffer(&texture_descriptor.view.textures, texture_descriptor.view.data, texture_descriptor.ownedAux, (s32)texture_descriptor.view.content.format);
            NinjaLoadGvmTextureMemory(movableObjectResourceBuffer, &texture_descriptor.view.textures);
            if (!StageGCResourceReplace(&texture_descriptor))
                StageGCResourceAppend(&texture_descriptor);
            ((StageResourceState *)(&stage_resource_state))->command = 0;
            ((StageResourceState *)(&stage_resource_state))->ready = 1;
            break;
        }

        case 4:
      {
            const StageResourcePacket *stream = movableObjectResourceBuffer;
            const void *input;
            u32 size;
            StageResourceView *blob;
            size = stream->size;
            input = stream->payload;
            ((StageResourceState *)(&stage_resource_state))->ready = 0;
            blob = syCalloc(1, size);
            njMemCopy(blob, input, size);
            if (blob->content.format)
                blob->content.format += (u32)blob;
            if (blob->data)
                blob->data = (void *)((uintptr_t)blob->data + (uintptr_t)blob);
            if (blob->textures.textures)
                blob->textures.textures = (NJS_TEXNAME *)((uintptr_t)blob->textures.textures + (uintptr_t)blob);
            if (blob->textures.nbTexture)
                blob->textures.nbTexture += (u32)blob;
            parameter_descriptor.view.opaqueWordBeforeType = id;
            parameter_descriptor.view.type = 2;
            parameter_descriptor.view.content.parameters = blob;
            if (!StageGCResourceReplace(&parameter_descriptor))
                StageGCResourceAppend(&parameter_descriptor);
            ((StageResourceState *)(&stage_resource_state))->command = 0;
            ((StageResourceState *)(&stage_resource_state))->ready = 1;
            break;
        }

        case 3:
      {
            StageResourceNode *record;
            ((StageResourceState *)(&stage_resource_state))->ready = 0;
            record = eternal_engine_2p_stage_loaded_resource_state_stage_resource_node_pointer;
            while (record)
        {
                StageResourceNode *next = record->next;
                do
          {
                    switch (record->type)
            {
                    case 1:
                        syFree(record->buffer);
                        break;

                    case 0:
                        njReleaseTextureList(&record->textures);
                        syFree(record->ownedAux);
                        syFree(record->buffer);
                        break;

                    case 2:
                        syFree(record->content.parameters);
                        break;

            }

                }
          while (0);
                syFree(record);
                record = next;
            }

            eternal_engine_2p_stage_loaded_resource_state_stage_resource_node_pointer = (void *)0;
            ((StageResourceState *)(&stage_resource_state))->command = 0;
            ((StageResourceState *)(&stage_resource_state))->ready = 1;
            break;
        }

    }

  }

    ((StageResourceState *)(&stage_resource_state))->busy = 0;
}



void DrawStageReferenceGridAndLoadedFiles(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR a;
    NJS_VECTOR b;
    int i;
    float coordinate;
    if (work->scl.x >= 1.0f)
  {
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateY(0, work->ang.y);
        njRotateX(0, work->ang.x);
        for (i = 0; i < 20; i++)
    {
            coordinate = (10.0f * i) - 100.0f;
            a.y = coordinate;
            a.x = -100.0f;
            a.z = 0.0f;
            b.y = coordinate;
            b.x = 100.0f;
            b.z = 0.0f;
            line_draw_points(&a, &b);
        }

        for (i = 0; i < 20; i++)
    {
            coordinate = (10.0f * i) - 100.0f;
            a.x = coordinate;
            a.z = -100.0f;
            a.y = 0.0f;
            b.x = coordinate;
            b.z = 100.0f;
            b.y = 0.0f;
            line_draw_points(&a, &b);
            a.z = coordinate;
            a.x = -100.0f;
            a.y = 0.0f;
            b.z = coordinate;
            b.x = 100.0f;
            b.y = 0.0f;
            line_draw_points(&a, &b);
        }

        njPopMatrixEx();
    }
    if (stage_resource_state.renderEnabled)
  {
        NJS_CNK_OBJECT *object = 0;
        StageResourceNode *record;
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateY(0, work->ang.y);
        njRotateX(0, work->ang.x);
        OnControl3D(0x2400);
        for (record = eternal_engine_2p_stage_loaded_resource_state_stage_resource_node_pointer; record; record = record->next)
    {
            switch (record->type)
      {
            case 1:
                switch (record->content.format)
        {
                case 0x4e4a434d:
                    njCnkDrawDirectObject((NJS_CNK_OBJECT *)record->buffer);
                    object = (NJS_CNK_OBJECT *)record->buffer;
                    break;

                case 0x4e4a424d:
                    break;

        }

                break;

            case 0:
                njSetTexture(&record->textures);
                break;

            case 2:
                if (object)
                    AnimateChunkMaterial(object->model, record->content.motion, sa2GameState.stageFrameCount);
                break;

      }

    }

        OffControl3D(0x2400);
        njPopMatrixEx();
    }
}



StageResourceNode *eternal_engine_2p_stage_loaded_resource_state_stage_resource_node_pointer;



const FlashManagerParameter eternal_engine_2p_runtime_service_constants_flash_manager_parameter = { 0.0f };
const float eternalengine_2p_loader_float_value = 100.0f;
const float eternal_engine_2p_placement_target_display_sorted_material_red = 1.0f;
const float eternal_engine_2p_reward_fade_timer_divisor = 20.0f;
const float eternalengine_2p_loader_float_value_2 = 0.5f;
