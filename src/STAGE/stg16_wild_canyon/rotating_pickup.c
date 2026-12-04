
#include "src/STAGE/shared/assets/scene/fixture_models/sikake_12_13_16_models.inc"

NJS_TEXLIST *wild_canyon_sikake_12_13_16_models_texture_lists[3] = {
#include "assets/stg16D/wild_canyon_sikake_12_13_16_models_texture_lists.inc"
    wild_canyon_sikake_12_13_16_models_texture_lists_fields_0(&rotating_pickup_texture_list_01, &rotating_pickup_texture_list_02),
};

/** Wild Canyon rotating pickups and their shared message cycling behavior. */

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/shinobi/sg_pad.h>
#include <MAIN/treasure_state.h>
#include <MAIN/message_widgets.h>
#include <MAIN/stage_number_api.h>
extern StageNumberQuery GetStageSubprogramStep;
extern TreasureState *treasureManagerState;

extern char *HINT_MESSAGES[3];
extern task *HINT_TIMER_TASK;
extern task *HINT_MESSAGE_TASK;
extern s32 HINT_MESSAGE_ENABLED;
extern char HINT_TIMER_TASK_NAME[];
extern char HINT_MESSAGE_TASK_NAME[];
/* The provider retains a task** to the declared message_task member. */
void HINT_TIMER_DESTROY(task *);
void SearchBoxManExec(task *);
void HINT_MESSAGE_DISPLAY(task *);
void HINT_TIMER_ARM(void);
void HINT_MESSAGE_CREATE(void);
void PauseHintExec(task *);
void HINT_MESSAGE_DESTROY(task *);
int HINT_IS_BLOCKED(void);
static_assert(OFFSET_OF(TreasureState, hintProgress) == 3);
size_assert(task, 0x50);
static_assert(OFFSET_OF(task, twp) == 0x34);
static_assert(OFFSET_OF(task, message_task) == 0x38);
static_assert(OFFSET_OF(Sa2GameState, languageAndSystemBytes[7]) == 0x17);
static_assert(OFFSET_OF(taskwk, wtimer) == 6);
static_assert(OFFSET_OF(PDS_PERIPHERAL, on) == 8);
static_assert(OFFSET_OF(PDS_PERIPHERAL, press) == 0x10);

void HINT_TIMER_DESTROY(task *tp)
{
    if (HINT_TIMER_TASK == tp)
        HINT_TIMER_TASK = 0;
}

void SearchBoxManExec(task *tp)
{
    taskwk *work = tp->twp;
    work->wtimer++;
    if (work->wtimer > 301)
        DestroyTask(tp);
}

void HINT_TIMER_ARM(void)
{
    if (!HINT_TIMER_TASK) {
        task *tp = CreateElementalTask(2, 3, SearchBoxManExec, HINT_TIMER_TASK_NAME);
        if (tp) {
            tp->exec = SearchBoxManExec;
            tp->dest = HINT_TIMER_DESTROY;
            HINT_TIMER_TASK = tp;
        }
    }
    if (HINT_TIMER_TASK)
        HINT_TIMER_TASK->twp->wtimer = 1;
}

int HINT_IS_BLOCKED(void)
{
    if (HINT_TIMER_TASK && HINT_TIMER_TASK->twp->wtimer)
        return HINT_TIMER_TASK->twp->wtimer;
    if (HINT_MESSAGE_ENABLED && treasureManagerState && treasureManagerState->hintProgress >= 2)
        return 1;
    return 0;
}

void HINT_MESSAGE_CREATE(void)
{
    if (!HINT_MESSAGE_TASK) {
        task *tp = CreateElementalTask(2, 2, PauseHintExec, HINT_MESSAGE_TASK_NAME);
        if (tp) {
            HINT_MESSAGE_TASK = tp;
            tp->disp = HINT_MESSAGE_DISPLAY;
            tp->exec = PauseHintExec;
            tp->dest = HINT_MESSAGE_DESTROY;
        }
    }
}

void HINT_MESSAGE_DISPLAY(task *tp)
{
    taskwk *work = tp->twp;
    int count;
    if (GetStageSubprogramStep() != 17)
        return;
    if ((playerPeripheralPorts[0]->on & 0x600) == 0x600)
        return;
    if (CurrentCameraNumber)
        return;
    if (!treasureManagerState)
        return;
    if (treasureManagerState->hintProgress <= 0)
        return;
    if (!GetActiveMessageTask() && !tp->message_task)
        work->wtimer = 0;
    if (work->wtimer % 180 == 0) {
        if (!GetActiveMessageTask() || GetActiveMessageTask() == tp->message_task) {
            count = 0;
            {
                char **messages = HINT_MESSAGES;
                for (; count < 3; count++, messages++)
                    if (!*messages)
                        break;
            }
            if (count > 0) {
                if (count == 1) {
                    if (!GetActiveMessageTask() && !tp->message_task)
                        CreateOwnedMessageWindow(0, HINT_MESSAGES[0], 0, sa2GameState.language,
                                                 &tp->message_task);
                } else {
                    if (tp->message_task)
                        DestroyTask(tp->message_task);
                    {
                        int index = (work->wtimer / 180) % count;
                        CreateOwnedMessageWindow(0, HINT_MESSAGES[index], 0, sa2GameState.language,
                                                 &tp->message_task);
                    }
                }
            }
        }
    }
    if (((s8)sa2GameState.languageAndSystemBytes[7]) == 1 &&
        (playerPeripheralPorts[0]->on & 0x30000) == 0x30000)
        return;
    if (((s8)sa2GameState.languageAndSystemBytes[7]) == 2 &&
        (playerPeripheralPorts[1]->on & 0x30000) == 0x30000)
        return;
    if ((((s8)sa2GameState.languageAndSystemBytes[7]) == 1 &&
         (playerPeripheralPorts[0]->press & 0x30000) == 0x20000) ||
        (((s8)sa2GameState.languageAndSystemBytes[7]) == 2 &&
         (playerPeripheralPorts[1]->press & 0x30000) == 0x20000)) {
        work->wtimer = (work->wtimer / 180 - 1) * 180;
    } else if ((((s8)sa2GameState.languageAndSystemBytes[7]) == 1 &&
                (playerPeripheralPorts[0]->press & 0x30000) == 0x10000) ||
               (((s8)sa2GameState.languageAndSystemBytes[7]) == 2 &&
                (playerPeripheralPorts[1]->press & 0x30000) == 0x10000)) {
        work->wtimer = (work->wtimer / 180 + 1) * 180;
    } else if (!(((s8)sa2GameState.languageAndSystemBytes[7]) == 1 &&
                 (playerPeripheralPorts[0]->on & 0x30000)) &&
               !(((s8)sa2GameState.languageAndSystemBytes[7]) == 2 &&
                 (playerPeripheralPorts[1]->on & 0x30000))) {
        work->wtimer++;
    }
}

void PauseHintExec(task *tp)
{
    if (tp->message_task)
        DestroyTask(tp->message_task);
}

void HINT_MESSAGE_DESTROY(task *tp)
{
    if (tp->message_task)
        DestroyTask(tp->message_task);
    if (HINT_MESSAGE_TASK == tp)
        HINT_MESSAGE_TASK = 0;
    tp->message_task = 0;
}

#include "assets/stg16D/rotating_pickup.inc"

#include "assets/stg25D/rotating_pickup.inc"

#include <common/rotating_pickup.h>

/** Treasure hunt hint monitors display the next hint once, including a hidden variant that blocks nearby players wearing the reveal gear. */

/* Inferred one-float views of three real read-only opacity controls. */
typedef struct RotatingPickupOpacityControl { f32 value; } RotatingPickupOpacityControl;
size_assert(RotatingPickupOpacityControl, 4);
const RotatingPickupOpacityControl RotatingPickupMinimumOpacity = {
ASSET_RotatingPickupMinimumOpacity
};
const RotatingPickupOpacityControl RotatingPickupFullOpacity = {
ASSET_RotatingPickupFullOpacity
};
const RotatingPickupOpacityControl RotatingPickupZero = {
ASSET_RotatingPickupZero
};

void HintMonitorDisplayShadow(task *tp) {
    njPushMatrixEx();
    njTranslate(0, F022_DISPLAY(tp)->shadow.x, 0.2f + F022_DISPLAY(tp)->shadow.y, F022_DISPLAY(tp)->shadow.z);
    njScale(0, 3.0f, RotatingPickupFullOpacity.value, 3.0f);
    DrawRingShadow();
    njPopMatrixEx();
}

void HintMonitorInitialize(task *tp) {
    taskwk *work = tp->twp;
    if (F022_BYTE23 == 1 || F022_BYTE23 == 2) {
        if (tp->ocp) DeadOut(tp);
        else FreeTask(tp);
        return;
    }
    if (CheckRangeOut(tp)) return;
    tp->mwp = (motionwk *)syCalloc(1, sizeof(RotatingPickupDisplayWork));
    if (F022_DISPLAY(tp)) {
        if (rotating_pickup_signed_word_state) tp->disp = HintMonitorDisplayLod;
        else {
            tp->disp = HintMonitorDisplayOpaque;
            tp->disp_dely = RotatingPickupDisplayDelayed;
        }
        tp->exec = RotatingPickupUpdate;
        tp->dest = RotatingPickupDestroy;
        work->mode = 0;
        work->smode = 0;
        work->wtimer = 0;
        HINT_MESSAGE_CREATE();
        CCL_InitShare(tp, rotating_pickup_collision_shapes, 1, 4);
        if (work->cwp) work->cwp->colli_range = 8.0f;
        F022_DISPLAY(tp)->opacity = RotatingPickupFullOpacity.value;
        F022_DISPLAY(tp)->activation = RotatingPickupZero.value;
        F022_DISPLAY(tp)->yaw = work->ang.y;
        F022_DISPLAY(tp)->shadow = work->pos;
        F022_DISPLAY(tp)->bob = RotatingPickupZero.value;
        F022_DISPLAY(tp)->phase = 0;
        F022_DISPLAY(tp)->messageTask = 0;
    }
}
/** Create the hidden hint variant that pushes away nearby players using Sunglasses or the Treasure Scope. */
void RotatingPickupInitializeConfinement(task *tp)
{
    taskwk *work = tp->twp;
    if (F022_BYTE23 == 1 || F022_BYTE23 == 2) {
        if (tp->ocp) DeadOut(tp);
        else FreeTask(tp);
        return;
    }
    if (CheckRangeOut(tp)) return;
    tp->mwp = (motionwk *)syCalloc(1, sizeof(RotatingPickupDisplayWork));
    if (F022_DISPLAY(tp)) {
        if (rotating_pickup_signed_word_state) tp->disp = HintMonitorDisplayLod;
        else {
            tp->disp_dely = RotatingPickupDisplayDelayed;
            tp->disp = HintMonitorDisplayOpaque;
        }
        tp->exec = RotatingPickupUpdate;
        tp->dest = RotatingPickupDestroy;
        work->mode = 0;
        work->smode = 6;
        work->wtimer = 0;
        HINT_MESSAGE_CREATE();
        F022_DISPLAY(tp)->opacity = RotatingPickupFullOpacity.value;
        F022_DISPLAY(tp)->activation = RotatingPickupZero.value;
        F022_DISPLAY(tp)->yaw = work->ang.y;
        F022_DISPLAY(tp)->shadow = work->pos;
        F022_DISPLAY(tp)->bob = RotatingPickupZero.value;
        F022_DISPLAY(tp)->phase = 0;
        F022_DISPLAY(tp)->messageTask = 0;
    }
}

void RotatingPickupDestroy(task *tp)
{
    if (F022_DISPLAY(tp)->messageTask) DestroyTask(F022_DISPLAY(tp)->messageTask);
    syFree(F022_DISPLAY(tp));
    tp->mwp = NULL;
}
/** Offer the next treasure hint, face the reader while it is open, then retire the monitor. */
void RotatingPickupUpdate(task *tp) {
    taskwk *work = tp->twp;
    unsigned frames;
    Angle3 slope;
    u8 stackPadBelowSlope[4]; // stack padding
    NJS_POINT3 local;
    u8 stackPadBelowLocal[24]; // stack padding
    NJS_POINT3 offset;
    u8 stackPadBelowOffset[8]; // stack padding
    float ground;
    float distance;
    float value;
    /* Original leaves selected unspecified when the first player entry is null. */
    int selected;
    int i;
    int rank;
    int turn;
    int confinementPlayer;
    char *message;
    if (!work->wtimer && CheckRangeOut(tp)) return;
    frames = sa2GameState.stageFrameCount;
    if (F022_DISPLAY(tp)->shadow.y == work->pos.y && !(frames & 3)) {
        ground = GetShadowPos(work->pos.x, work->pos.y, work->pos.z, &slope);
        if (-1000000.0f != ground) {
            F022_DISPLAY(tp)->shadow.x = work->pos.x;
            F022_DISPLAY(tp)->shadow.y = ground;
            F022_DISPLAY(tp)->shadow.z = work->pos.z;
        }
    }
    F022_DISPLAY(tp)->spin = frames << 9;
    F022_DISPLAY(tp)->bob = 0.7f * njSin(F022_DISPLAY(tp)->phase);
    switch (work->mode) {
    case 0: {
        short step;
        if (F022_DISPLAY(tp)->activation > RotatingPickupZero.value) {
            F022_DISPLAY(tp)->activation -= 0.05f;
            if ((value = F022_DISPLAY(tp)->activation) < RotatingPickupZero.value) F022_DISPLAY(tp)->activation = RotatingPickupZero.value;
        }
            else {
            step = (short)(work->ang.y - F022_DISPLAY(tp)->yaw);
            if (step > 0) {
                if (step > 512) step = 512;
            }
                else if (step < -512) step = -512;
            F022_DISPLAY(tp)->yaw += step;
            if (!step) work->mode = 1;
        }
        break;
    }
    case 1: for (i = 0; i < 2 && playerpwp[i]; ++i) {
            if (njDistanceP2P(&work->pos, &playertwp[i]->pos) < 50.0f) selected = i + 1;
            else selected = 0;
            if (selected && work->smode == 6 && !(sa2GameState.sunglassesPlayerMask & (1 << (selected - 1)))) selected = 0;
            if (selected && playerpwp[selected - 1]->action_last != 50 && !GetActiveMessageTask()) {
                njPushMatrixEx();
                njUnitMatrix(0);
                njTranslateEx(&playertwp[selected - 1]->pos);
                njRotateZ(0, playertwp[selected - 1]->ang.z);
                njRotateX(0, playertwp[selected - 1]->ang.x);
                njRotateY(0, 0x8000 - playertwp[selected - 1]->ang.y);
                njInvertMatrix(0);
                njCalcPoint(0, &work->pos, &local);
                njPopMatrixEx();
                if (local.x < RotatingPickupZero.value) playerpwp[selected - 1]->action_sel = 50;
                selected = 0;
            }
            if (selected) break;
        }
        if (!HINT_IS_BLOCKED() && selected > 0 && !GetActiveMessageTask() && !F022_DISPLAY(tp)->messageTask) {
            --selected;
            if (selected >= 0) {
                playerpwp[selected]->action_last = 0;
                work->btimer = (unsigned char)selected;
                work->mode = 2;
            }
        }
        break;
    case 2: F022_DISPLAY(tp)->activation += 0.05f;
        if (F022_DISPLAY(tp)->activation >= RotatingPickupFullOpacity.value) {
            rank = 3;
            if (treasureManagerState) rank = treasureManagerState->hintProgress;
            if (rank < 0) rank = 0;
            if (rank >= 3) rank = 2;
            if (treasureManagerState && treasureManagerState->hintProgress >= 2) HINT_MESSAGE_ENABLED = 1;
            else HINT_MESSAGE_ENABLED = 0;
            message = hunt_next_hint();
            F022_DISPLAY(tp)->activation = RotatingPickupFullOpacity.value;
            work->mode = 3;
            if (!message) message = rotating_pickup_no_text_name;
            HINT_MESSAGES[rank] = message;
            for (i = rank + 1; i < 3; ++i) HINT_MESSAGES[i] = 0;
            CreateOwnedMessageWindow(1, message, 120, F022_BYTE11, &F022_DISPLAY(tp)->messageTask);
            SE_Call(0x8013, 0, 0, 0);
        }
        turn = (short)((int)(10430.38043493439 * atan2f(playertwp[work->btimer]->pos.x - work->pos.x, playertwp[work->btimer]->pos.z - work->pos.z)) - F022_DISPLAY(tp)->yaw);
        if (turn > 0) {
            if (turn > 512) turn = 512;
        }
        else if (turn < -512) turn = -512;
        F022_DISPLAY(tp)->phase += 768;
        F022_DISPLAY(tp)->yaw += (short)turn;
        break;
    case 3: if (!F022_DISPLAY(tp)->messageTask) {
            work->mode = 0;
            HINT_TIMER_ARM();
            work->wtimer = 1;
        }
        else {
            int heading;
            heading = (int)(10430.38043493439 * atan2f(playertwp[work->btimer]->pos.x - work->pos.x, playertwp[work->btimer]->pos.z - work->pos.z));
            turn = (short)(heading - F022_DISPLAY(tp)->yaw);
            if (turn > 0) {
                if (turn > 512) turn = 512;
            }
            else if (turn < -512) turn = -512;
            F022_DISPLAY(tp)->yaw += (short)turn;
            F022_DISPLAY(tp)->phase += 768;
        }
        break;
    }
    if (!F022_DISPLAY(tp)->messageTask && HINT_IS_BLOCKED()) {
        if (F022_DISPLAY(tp)->opacity > RotatingPickupMinimumOpacity.value) {
            F022_DISPLAY(tp)->opacity -= 0.09f;
            if ((value = F022_DISPLAY(tp)->opacity) < RotatingPickupMinimumOpacity.value) F022_DISPLAY(tp)->opacity = RotatingPickupMinimumOpacity.value;
        }
    }
    else if (F022_DISPLAY(tp)->opacity < RotatingPickupFullOpacity.value) {
        F022_DISPLAY(tp)->opacity += 0.09f;
        if ((value = F022_DISPLAY(tp)->opacity) > RotatingPickupFullOpacity.value) F022_DISPLAY(tp)->opacity = RotatingPickupFullOpacity.value;
    }
    if (work->wtimer) {
        ++work->wtimer;
        if (work->wtimer > 60) {
            if (tp->ocp) DeadOut(tp);
            else FreeTask(tp);
            return;
        }
        work->pos.y += RotatingPickupFullOpacity.value;
        F022_DISPLAY(tp)->yaw += 273;
    }
    if (work->smode != 6) CCL_Entry(tp);
    else for (confinementPlayer = 0; confinementPlayer < 2 && playertwp[confinementPlayer]; ++confinementPlayer) if (sa2GameState.sunglassesPlayerMask & (1 << confinementPlayer)) {
                offset.x = playertwp[confinementPlayer]->pos.x - work->pos.x;
                offset.y = playertwp[confinementPlayer]->pos.y - work->pos.y;
                offset.z = playertwp[confinementPlayer]->pos.z - work->pos.z;
                distance = njScalor(&offset);
                if (distance > 0.01f && distance < 12.0f) {
                    distance = 12.0f / distance;
                    offset.x *= distance;
                    offset.y *= distance;
                    offset.z *= distance;
                    SetPlayerPositionWithHistory(confinementPlayer, offset.x + work->pos.x, offset.y + work->pos.y, offset.z + work->pos.z);
                }
            }
}

void HintMonitorDisplayOpaque(task *tp) {
    taskwk *work = tp->twp;
    struct { NJS_POINT3 *point;
    f32 radius; } cull;
    float depth;
    float intensity;
    float opacity;
    GJS_OBJECT *object;
    unsigned value;
    int spin;
    if (work->smode == 6 && !(sa2GameState.sunglassesPlayerMask & (1 << CurrentCameraNumber))) return;
    cull.point = &work->pos;
    cull.radius = 20.0f;
    if (!F022_QUERY(cull.point, cull.radius, &depth)) return;
    opacity = F022_DISPLAY(tp)->opacity;
    spin = F022_DISPLAY(tp)->spin;
    njPushMatrixEx();
    njTranslate(0, work->pos.x, work->pos.y + F022_DISPLAY(tp)->bob, work->pos.z);
    njRotateY(0, F022_DISPLAY(tp)->yaw);
    object = &rotating_pickup_object;
    intensity = 255.0f * F022_DISPLAY(tp)->activation;
    value = (unsigned)intensity;
    if ((unsigned)intensity > 255) value = 255;
    if (RotatingPickupFullOpacity.value == opacity) {
        njSetTexture(&rotating_pickup_texture_list_02);
        SetChunkVertexColors((u32 *)&rotating_pickup_unsigned_word, 0xFF000000 + (value << 16) + (value << 8) + value);
        njCnkDrawDirectObject(&rotating_pickup_chunk_object_02);
        njSetTexture(&rotating_pickup_texture_list_01);
        gjDrawModel(object->model);
        object = object->child;
        njSetTexture(&rotating_pickup_texture_list_01);
        njTranslateEx(&object->pos);
        njRotateY(0, spin);
        gjDrawModel(object->model);
    }
    njPopMatrixEx();
}
/** Draw the monitor's translucent presentation when the available hint is obscured or revealed. */
void RotatingPickupDisplayDelayed(task *tp) {
    taskwk *work = tp->twp;
    NJS_POINT3 *position;
    f32 radius;
    float opacity;
    unsigned value;
    struct {
        NJS_CNK_OBJECT *object;
        float intensity;
    } draw;
    unsigned alpha;
    float depth;
    int spin;
    if (work->smode == 6 && !(sa2GameState.sunglassesPlayerMask & (int)(1u << CurrentCameraNumber))) return;
    position = &work->pos;
    radius = 20.0f;
    if (!F022_QUERY(position, radius, &depth)) return;
    opacity = F022_DISPLAY(tp)->opacity;
    spin = F022_DISPLAY(tp)->spin;
    njPushMatrixEx();
    njTranslate(0, work->pos.x, work->pos.y + F022_DISPLAY(tp)->bob, work->pos.z);
    njRotateY(0, F022_DISPLAY(tp)->yaw);
    draw.object = &rotating_pickup_chunk_object_01;
    draw.intensity = 255.0f * F022_DISPLAY(tp)->activation;
    value = (unsigned)draw.intensity;
    if ((unsigned)draw.intensity > 255) value = 255;
    if (RotatingPickupFullOpacity.value != opacity) {
        draw.intensity = 255.0f * opacity;
        alpha = (unsigned)draw.intensity;
        if ((unsigned)draw.intensity > 255) alpha = 255;
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        draw.intensity = opacity;
        constant_material_set(draw.intensity, RotatingPickupFullOpacity.value, RotatingPickupFullOpacity.value, RotatingPickupFullOpacity.value);
        gjSetRenderControlMask(255, 2048);
        njSetTexture(&rotating_pickup_texture_list_02);
        SetChunkVertexColors((u32 *)&rotating_pickup_unsigned_word, (alpha * 0x1000000) + (value * 0x10000) + (value * 0x100) + value);
        njCnkDrawDirectObject(&rotating_pickup_chunk_object_02);
        njSetTexture(&rotating_pickup_texture_list_01);
        njCnkCacheDrawModel(draw.object->model);
        draw.object = draw.object->child;
        njSetTexture(&rotating_pickup_texture_list_01);
        njTranslateEx(&draw.object->pos);
        njRotateY(0, spin);
        njCnkCacheDrawModel(draw.object->model);
        constant_material_set(RotatingPickupZero.value, RotatingPickupZero.value, RotatingPickupZero.value, RotatingPickupZero.value);
        LoadConstantAttr();
        LoadControl3D();
    }
    njPopMatrixEx();
    if (F022_DISPLAY(tp)->shadow.y != work->pos.y) HintMonitorDisplayShadow(tp);
}

void HintMonitorDisplayLod(task *tp) {
    taskwk *work = tp->twp;
    NJS_POINT3 *position;
    f32 radius;
    float intensity;
    float opacity;
    NJS_CNK_OBJECT *object;
    struct {
        unsigned value;
        unsigned alpha;
    } color;
    float depth;
    int spin;
    if (work->smode == 6 && !(sa2GameState.sunglassesPlayerMask & (int)(1u << CurrentCameraNumber))) return;
    position = &work->pos;
    radius = 20.0f;
    if (!F022_QUERY(position, radius, &depth)) return;
    opacity = F022_DISPLAY(tp)->opacity;
    spin = F022_DISPLAY(tp)->spin;
    njPushMatrixEx();
    njTranslate(0, work->pos.x, work->pos.y + F022_DISPLAY(tp)->bob, work->pos.z);
    njRotateY(0, F022_DISPLAY(tp)->yaw);
    object = &rotating_pickup_chunk_object_01;
    intensity = 255.0f * F022_DISPLAY(tp)->activation;
    color.value = (unsigned)intensity;
    if ((unsigned)intensity > 255) color.value = 255;
    if (RotatingPickupFullOpacity.value == opacity) {
        njSetTexture(&rotating_pickup_texture_list_01);
        ds_DrawModelClip(rotating_pickup_full_opacity_render_models[0].cachedModel);
        if (depth < 200.0f) {
            njSetTexture(&rotating_pickup_texture_list_02);
            SetChunkVertexColors((u32 *)&rotating_pickup_unsigned_word, 0xFF000000 + (color.value * 0x10000) + (color.value * 0x100) + color.value);
            njCnkDrawDirectObject(&rotating_pickup_chunk_object_02);
        }
        object = object->child;
        njSetTexture(&rotating_pickup_texture_list_01);
        njTranslateEx(&object->pos);
        njRotateY(0, spin);
        ds_DrawModelClip(rotating_pickup_full_opacity_render_models[1].cachedModel);
    }
    else if (RotatingPickupMinimumOpacity.value == opacity) {
        intensity = 255.0f * opacity;
        color.alpha = (unsigned)intensity;
        if ((unsigned)intensity > 255) color.alpha = 255;
        njSetTexture(&rotating_pickup_texture_list_01);
        ds_DrawModelClip(rotating_pickup_minimum_opacity_render_models[0].cachedModel);
        if (depth < 100.0f) {
            SaveControl3D();
            SaveConstantAttr();
            OffControl3D(0x220);
            OnControl3D(0x810);
            intensity = opacity;
            constant_material_set(intensity, RotatingPickupFullOpacity.value, RotatingPickupFullOpacity.value, RotatingPickupFullOpacity.value);
            gjSetRenderControlMask(255, 2048);
            njSetTexture(&rotating_pickup_texture_list_02);
            SetChunkVertexColors((u32 *)&rotating_pickup_unsigned_word, (color.alpha * 0x1000000) + (color.value * 0x10000) + (color.value * 0x100) + color.value);
            njCnkDrawDirectObject(&rotating_pickup_chunk_object_02);
            constant_material_set(RotatingPickupZero.value, RotatingPickupZero.value, RotatingPickupZero.value, RotatingPickupZero.value);
            LoadConstantAttr();
            LoadControl3D();
        }
        if (depth < 300.0f) {
            object = object->child;
            njSetTexture(&rotating_pickup_texture_list_01);
            njTranslateEx(&object->pos);
            njRotateY(0, spin);
            ds_DrawModelClip(rotating_pickup_minimum_opacity_render_models[1].cachedModel);
        }
    }
    else {
        intensity = 255.0f * opacity;
        color.alpha = (unsigned)intensity;
        if ((unsigned)intensity > 255) color.alpha = 255;
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        intensity = opacity;
        constant_material_set(intensity, RotatingPickupFullOpacity.value, RotatingPickupFullOpacity.value, RotatingPickupFullOpacity.value);
        gjSetRenderControlMask(255, 2048);
        njSetTexture(&rotating_pickup_texture_list_01);
        njCnkCacheDrawModel(object->model);
        if (depth < 100.0f) {
            njSetTexture(&rotating_pickup_texture_list_02);
            SetChunkVertexColors((u32 *)&rotating_pickup_unsigned_word, (color.alpha * 0x1000000) + (color.value * 0x10000) + (color.value * 0x100) + color.value);
            njCnkDrawDirectObject(&rotating_pickup_chunk_object_02);
        }
        if (depth < 300.0f) {
            object = object->child;
            njSetTexture(&rotating_pickup_texture_list_01);
            njTranslateEx(&object->pos);
            njRotateY(0, spin);
            njCnkCacheDrawModel(object->model);
        }
        constant_material_set(RotatingPickupZero.value, RotatingPickupZero.value, RotatingPickupZero.value, RotatingPickupZero.value);
        LoadConstantAttr();
        LoadControl3D();
    }
    njPopMatrixEx();
    if (F022_DISPLAY(tp)->shadow.y != work->pos.y) HintMonitorDisplayShadow(tp);
}

#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern NJS_TEXLIST rotating_pickup_texture_list_02;

ModelRenderInfo rotating_pickup_full_opacity_render_models[3] = {
#include "assets/stg16D/rotating_pickup_word_values_01.inc"
    { rotating_pickup_word_values_01_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_01_fields_2(&rotating_pickup_texture_list_02, NULL) },
};

ModelRenderInfo rotating_pickup_minimum_opacity_render_models[3] = {
#include "assets/stg16D/rotating_pickup_word_values_02.inc"
    { rotating_pickup_word_values_02_fields_0(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_02_fields_1(&rotating_pickup_texture_list_01, NULL) },
    { rotating_pickup_word_values_02_fields_2(&rotating_pickup_texture_list_02, NULL) },
};

CCL_INFO rotating_pickup_collision_shapes[1] = {
ASSET_rotating_pickup_collision_shapes
};

#include "sa2b_types.h"

char *HINT_MESSAGES[3] = { NULL, NULL, NULL };

char HINT_TIMER_TASK_NAME[17] __attribute__((aligned(4))) = "SearchBoxManExec";

char HINT_MESSAGE_TASK_NAME[14] __attribute__((aligned(4))) = "PauseHintExec";

char rotating_pickup_no_text_name[7] __attribute__((aligned(4))) = "NoText";
