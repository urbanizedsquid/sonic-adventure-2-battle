/** Metal Harbor hint boxes, models, and the shared message interaction. */
#include "assets/stg10D/hint_box.inc"

#include "assets/stg10D/hint_box_model.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include <common/hint_box_vertex_stream.h>
typedef char CheckSize_CnkNormalStream77[(sizeof(CnkNormalStream77)==1860)?1:-1];
extern char metal_harbor_sikake_02_128_label_4[14];
extern char metal_harbor_sikake_03_64_label_2[13];
extern char metal_harbor_sikake_04_64_label_2[13];
extern char metal_harbor_sikake_11_64_label_2[13];
extern char metal_harbor_sikake_12_64_label_2[13];
extern NJS_TEXNAME metal_harbor_hint_box_model_texture_names[5];
extern NJS_TEXLIST hintBoxBaseTextures;
extern Sint16 metal_harbor_hint_box_model_polygons[688];
extern CnkNormalStream77 metal_harbor_hint_box_model_vertices;

char metal_harbor_sikake_02_128_label_4[14] __attribute__((aligned(4))) = "sikake_02_128";

char metal_harbor_sikake_03_64_label_2[13] __attribute__((aligned(4))) = "sikake_03_64";

char metal_harbor_sikake_04_64_label_2[13] __attribute__((aligned(4))) = "sikake_04_64";

char metal_harbor_sikake_11_64_label_2[13] __attribute__((aligned(4))) = "sikake_11_64";

char metal_harbor_sikake_12_64_label_2[13] __attribute__((aligned(4))) = "sikake_12_64";

NJS_TEXNAME metal_harbor_hint_box_model_texture_names[5] = {
#include "assets/stg10D/metal_harbor_hint_box_model_texture_names.inc"
    { metal_harbor_hint_box_model_texture_names_fields_0(metal_harbor_sikake_02_128_label_4) },
    { metal_harbor_hint_box_model_texture_names_fields_1(metal_harbor_sikake_03_64_label_2) },
    { metal_harbor_hint_box_model_texture_names_fields_2(metal_harbor_sikake_04_64_label_2) },
    { metal_harbor_hint_box_model_texture_names_fields_3(metal_harbor_sikake_11_64_label_2) },
    { metal_harbor_hint_box_model_texture_names_fields_4(metal_harbor_sikake_12_64_label_2) },
};

NJS_TEXLIST hintBoxBaseTextures = {
#include "assets/stg10D/F033_base_textures.inc"
    F033_base_textures_fields_0(metal_harbor_hint_box_model_texture_names)
};

Sint16 metal_harbor_hint_box_model_polygons[688] = {
ASSET_metal_harbor_hint_box_model_polygons
};

CnkNormalStream77 metal_harbor_hint_box_model_vertices = {
ASSET_metal_harbor_hint_box_model_vertices
};
#include "src/OBJECT/shared/assets/effects/sprites/hint_box_overlay_models.inc"


#include "common/hint_box.h"
/** Stage hint boxes advertise nearby hints and own the message window opened by a player. */
// Draw the hint box shadow at the stored ground position.
void HintBoxShadow(task *task)
{
    njPushMatrixEx();
    njTranslate(0, F033_WORK(task)->shadow.x, 0.2f + F033_WORK(task)->shadow.y, F033_WORK(task)->shadow.z);
    njScale(0, 3.0f, 1.0f, 3.0f);
    njCnkDrawModifierObject(&shadow_volume_root);
    njPopMatrix(1);
}
// Set up collision, display callbacks and the initial shadow and message state.
void HintBoxInitialize(task *task)
{
    taskwk *work = task->twp;
    if (CheckRangeOut(task)) return;
    task->mwp = (motionwk *)syCalloc(1, sizeof(HintBoxWork));
    if (F033_WORK(task)) {
        task->disp = HintBoxDisplay;
        task->exec = HintBoxExec;
        task->dest = HintBoxDestroy;
        work->mode = 0;
        work->smode = 0;
        work->wtimer = 0;
        CCL_Init(task, hintBoxCollisionShapes, 1, 4);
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
// Destroy the hint message if present and release the box's work.
void HintBoxDestroy(task *task)
{
    if (F033_WORK(task)->message) DestroyTask(F033_WORK(task)->message);
    syFree(F033_WORK(task));
    task->mwp = 0;
}

/** Open the stage hint on player action and restore that player's input when the message closes. */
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
            player = (hintBoxMessageCount >= 0 && (int)fabsf(work->scl.x) < hintBoxMessageCount) ? (int)fabsf(work->scl.x) : -1;
            work->mode = 3;
            DisablePlayerPadRead(work->btimer);
            CreateOwnedMessageWindow(1, player >= 0 ? hintBoxMessages[player] : hintBoxFallbackMessage, 180, F033_MESSAGE_MODE, &F033_WORK(task)->message);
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

// Draw the bobbing box, its activation overlay and its ground shadow.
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
    model = &hintBoxBaseObject;
    intensity = 255.0f * F033_WORK(task)->activation;
    value = (unsigned int)intensity;
    if ((unsigned int)intensity > 255) value = 255;
    if (1.0f == opacity) {
        njSetTexture(&hintBoxBaseTextures);
        njCnkCacheDrawModel(model->model);
        njSetTexture(&hintBoxOverlayTextures);
        HintBoxSetVertexColor(&hintBoxModelVertices, 4, 0xFF000000 + (value << 16) + (value << 8) + value);
        njCnkDrawDirectObject(&hintBoxOverlayObject);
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
        njSetTexture(&hintBoxBaseTextures);
        njCnkCacheDrawModel(model->model);
        njSetTexture(&hintBoxOverlayTextures);
        HintBoxSetVertexColor(&hintBoxModelVertices, 4, (alpha << 24) + (value << 16) + (value << 8) + value);
        njCnkDrawDirectObject(&hintBoxOverlayObject);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }
    njPopMatrix(1);
    if (F033_WORK(task)->shadow.y != work->pos.y) HintBoxShadow(task);
}









/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO hintBoxCollisionShapes[1] = {
ASSET_hintBoxCollisionShapes
};

#include <common/hint_box.h>

char **hintBoxMessages;

#include "OBJECT/chunk_geometry.h"

Sint32 hintBoxMessageCount =
ASSET_hintBoxMessageCount
;

char hintBoxFallbackMessage[52] =
    "\x82\xde\x82\xd3\x82\xd3\x82\xa3\x81\x69\x89\xf0"
                                 "\x90\xe0\x81\x46\x08\x38\x30\x66\x66\x66\x66\x83"
                                 "\x65\x83\x4c\x83\x58\x83\x67\x08\x72\x82\xaa\x82"
                                 "\xc8\x82\xa2\x82\xb6\x82\xa5\x81\x6a";
