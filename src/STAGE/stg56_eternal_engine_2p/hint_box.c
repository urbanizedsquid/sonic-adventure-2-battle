#include <STAGE/eternal_engine_2p/hint_box.h>
#include <STAGE/eternal_engine_2p/draw_api.h>
#include <MAIN/constant_material_api.h>
#include <STAGE/eternal_engine_2p/sound_api.h>
#include <STAGE/eternal_engine_2p/capsules.h>
#include <STAGE/eternal_engine_2p/flash_particles.h>
// Draw the hint box shadow at the stored ground position.
void HintBoxShadow(task *task)
{
    njPushMatrixEx();
    njTranslate(0, F033_WORK(task)->shadow.x, 0.2f + F033_WORK(task)->shadow.y, F033_WORK(task)->shadow.z);
    njScale(0, 3.0f, 1.0f, 3.0f);
    njCnkDrawModifierObject(&shadow_volume_root);
    njPopMatrix(1);
}

void HintBoxInitialize(task *task)
{
    taskwk *work = task->twp;
    if (CheckRangeOut(task)) return;
    task->mwp = (motionwk *)syCalloc(1, sizeof(HintBoxWork));
    if (F033_WORK(task)) {
        task->disp = HintBoxDisplay;
        task->exec = HintBoxExec;
        task->dest = ObjectHintboxDest;
        work->mode = 0;
        work->smode = 0;
        work->wtimer = 0;
        CCL_Init(task, eternal_engine_2p_marker_and_chunk_mesh_collision_shapes, 1, 4);
        F033_WORK(task)->opacity = 1.0f;
        F033_WORK(task)->activation = 0.0f;
        F033_WORK(task)->yaw = work->ang.y;
        F033_WORK(task)->shadow = work->pos;
        F033_WORK(task)->bob = 0.0f;
        F033_WORK(task)->phase = 0;
        F033_WORK(task)->message = 0;
        F033_WORK(task)->messageSentinel = -1;
    }
}

void ObjectHintboxDest(task *task)
{
    if (F033_WORK(task)->message) DestroyTask(F033_WORK(task)->message);
    syFree(F033_WORK(task));
    task->mwp = 0;
}


/** Waits for a player to request the hint, then pauses their controls until the message closes. */
void HintBoxExec(task *task) {
    taskwk *work = ((taskwk *)task->twp);
    int player;
    Angle3 shadow;
    NJS_VECTOR groundPoint;
    NJS_VECTOR zero;
    float height;
    float playerX;
    float markerX;
    float markerZ;
    HintBoxDirection direction;
    if (CheckRangeOut(task)) return;
    {
        unsigned int frameCount = sa2GameState.stageFrameCount;
        if (F033_WORK(task)->shadow.y == work->pos.y && !(frameCount & 3)) {
            groundPoint.x = work->pos.x;
            groundPoint.y = work->pos.y;
            groundPoint.z = work->pos.z;
            height = GetShadowPos(groundPoint.x, groundPoint.y, groundPoint.z, &shadow);
            if (-1000000.0f != height) {
                F033_WORK(task)->shadow.x = work->pos.x;
                F033_WORK(task)->shadow.y = height;
                F033_WORK(task)->shadow.z = work->pos.z;
            }
        }
    }
    F033_WORK(task)->bob = 0.7f * njSin(F033_WORK(task)->phase);
    switch (work->mode) {
    case 0:
        work->mode = 1;
        break;
    case 1:
        player = EitherPlayerWithinSphere(&work->pos, 50.0f);
        if (player) {
            playerwk *p = playerpwp[player - 1];
            if (p->action_last != 50) {
                p->action_sel = 50;
                player = 0;
            }
        }
        if (!work->wtimer && player > 0) {
            --player;
            if (player >= 0 && IsPlayerPadReadEnabled(player)) {
                playerpwp[player]->action_last = 0;
                work->btimer = player & 255;
                work->mode = 2;
            }
        }
        break;
    case 2:
        F033_WORK(task)->activation += 0.05f;
        if (!GetActiveMessageTask() && F033_WORK(task)->activation >= 1.0f) {
            F033_WORK(task)->activation = 1.0f;
            if (F033_WORK(task)->message) DestroyTask(F033_WORK(task)->message);
            player = (eternal_engine_2p_marker_and_chunk_mesh_signed_word >= 0 && (int)fabsf(work->scl.x) < eternal_engine_2p_marker_and_chunk_mesh_signed_word) ? (int)fabsf(work->scl.x) : -1;
            work->mode = 3;
            DisablePlayerPadRead(work->btimer);
            CreateOwnedMessageWindow(1, player >= 0 ? EternalEngine2pHintBoxCharactersPointer[player] : eternal_engine_2p_marker_and_chunk_mesh_characters, 180, F033_MESSAGE_MODE, &F033_WORK(task)->message);
            SE_Call(0x8013, 0, 0, 0);
        }
        F033_WORK(task)->phase += 0x300;
        break;
    case 3:
        if (!GetActiveMessageTask()) {
            EnablePlayerPadRead(work->btimer);
            work->wtimer = 30;
            work->mode = 0;
        } else F033_WORK(task)->phase += 0x300;
        break;
    }
    player = EitherPlayerWithinSphere(&work->pos, 50.0f);
    if (player > 0) {
        F033_WORK(task)->activation += 0.05f;
        if (F033_WORK(task)->activation >= 1.0f) {
            int target;
            short delta;
            zero.x = 0.0f;
            zero.y = 0.0f;
            zero.z = 0.0f;
            F033_WORK(task)->activation = 1.0f;
            SetPlayerLookTarget(player - 1, task, &zero, 1);
            playerX = playertwp[work->btimer]->pos.x;
            markerX = work->pos.x;
            direction.x = playerX - markerX;
            markerZ = work->pos.z;
            direction.z = playertwp[work->btimer]->pos.z - markerZ;
            target = (int)(10430.38043493439 * atan2f(direction.x, direction.z));
            delta = target - F033_WORK(task)->yaw;
            if (delta > 0) {
                if (delta > 512) delta = 512;
            } else if (delta < -512) delta = -512;
            F033_WORK(task)->yaw += delta;
        }
    } else {
        if (F033_WORK(task)->activation > 0.0f) {
            F033_WORK(task)->activation -= 0.05f;
            if (F033_WORK(task)->activation < 0.0f) F033_WORK(task)->activation = 0.0f;
        } else {
            short delta = work->ang.y - F033_WORK(task)->yaw;
            if (delta > 0) {
                if (delta > 512) delta = 512;
            } else if (delta < -512) delta = -512;
            F033_WORK(task)->yaw += delta;
        }
    }
    if (work->wtimer && !(work->cwp->flag & 1)) --work->wtimer;
    CCL_Entry(task);
}
// Write the supplied colour to each vertex in the chunk.
void HintBoxSetVertexColor(HintBoxVertexList *buffer, s32 count, u32 color)
/* Color words lie at 20,36,52,68 in the real 76-byte chunk. An integer
       cursor preserves the native final advance beyond the last color word. */
{
    /* Color words lie at 20,36,52,68 in the real 76-byte chunk. An integer
       cursor preserves the native final advance beyond the last color word. */
    uintptr_t cursor = (uintptr_t)&buffer->vertices[0].color;
    while (count--) {
        *(u32 *)cursor = color;
        cursor += sizeof(HintBoxVertex);
    }
}


void HintBoxDisplay(task *task)
{
    taskwk *work = task->twp;
    float opacity = F033_WORK(task)->opacity;
    NJS_CNK_OBJECT *model;
    unsigned int value;
    unsigned int alpha;
    float intensity;
    njPushMatrix(0);
    njTranslate(0, work->pos.x, work->pos.y + F033_WORK(task)->bob, work->pos.z);
    njRotateY(0, F033_WORK(task)->yaw);
    model = &eternal_engine_2p_scenery_chunk_texture_bank_object;
    intensity = 255.0f * F033_WORK(task)->activation;
    value = (unsigned int)intensity;
    if ((unsigned int)intensity > 255) value = 255;
    if (1.0f == opacity) {
        njSetTexture(&eternal_engine_2p_scenery_chunk_texture_bank_texture_list);
        njCnkCacheDrawModel(model->model);
        njSetTexture(&eternal_engine_2p_marker_and_chunk_mesh_texture_list_01);
        HintBoxSetVertexColor(&eternal_engine_2p_marker_and_chunk_mesh_vertices, 4, 0xFF000000 + (value << 16) + (value << 8) + value);
        njCnkDrawDirectObject(&eternal_engine_2p_marker_and_chunk_mesh_object);
    }
    else {
        intensity = 255.0f * opacity;
        alpha = (unsigned int)intensity;
        if ((unsigned int)intensity > 255) alpha = 255;
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        constant_material_set(opacity, 1.0f, 1.0f, 1.0f);
        gjSetRenderControlMask(255, 0x800);
        njSetTexture(&eternal_engine_2p_scenery_chunk_texture_bank_texture_list);
        njCnkCacheDrawModel(model->model);
        njSetTexture(&eternal_engine_2p_marker_and_chunk_mesh_texture_list_01);
        HintBoxSetVertexColor(&eternal_engine_2p_marker_and_chunk_mesh_vertices, 4, (alpha << 24) + (value << 16) + (value << 8) + value);
        njCnkDrawDirectObject(&eternal_engine_2p_marker_and_chunk_mesh_object);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }
    njPopMatrix(1);
    if (F033_WORK(task)->shadow.y != work->pos.y) HintBoxShadow(task);
}


char **EternalEngine2pHintBoxCharactersPointer;
