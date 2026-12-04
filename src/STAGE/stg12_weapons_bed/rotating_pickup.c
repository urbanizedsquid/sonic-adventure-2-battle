/** Rotating pickups, with the models and textures used by this stage. */
#include "src/STAGE/shared/assets/collectible/rewards/rotating_pickup_models.inc"

extern NJS_TEXLIST rotating_pickup_texture_list_02;
extern NJS_TEXLIST rotating_pickup_texture_list_01;

NJS_TEXLIST *weapons_bed_rotating_pickup_models_texture_lists[3] = {
#include "assets/stg12D/weapons_bed_rotating_pickup_models_texture_lists.inc"
    weapons_bed_rotating_pickup_models_texture_lists_fields_0(&rotating_pickup_texture_list_01, &rotating_pickup_texture_list_02),
};


#include "src/STAGE/shared/assets/collectible/rewards/rotating_pickup_settings.inc"

/** Hint monitors turn to face the player, reveal a clue and float away after its window closes. */
#include <MAIN/player_state_api.h>
#include <MAIN/treasure_state.h>
#include <common/model_render_info.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjdraw.h>
#include <samt/shinobi/sg_maloc.h>
#include <common/model_render_info.h>
#include <stddef.h>

/* The constructor allocates this real 40-byte task-specific motion record. */
typedef struct RotatingPickupDisplayWork {
    f32 opacity;
    f32 activation;
    s32 yaw;
    NJS_VECTOR shadow;
    s32 spin;
    s32 phase;
    f32 bob;
    task *messageTask;
} RotatingPickupDisplayWork;
#define F022_DISPLAY(tp) ((RotatingPickupDisplayWork *)(tp)->mwp)

#define F022_BYTE23 ((s8)sa2GameState.missionAndAttackBytes[4])
#define F022_BYTE11 ((s8)sa2GameState.languageAndSystemBytes[1])
s32 CheckTransformedPointDepth(const NJS_POINT3 *, f32, f32 *);
#define F022_QUERY(point, radius, depth) CheckTransformedPointDepth((point), (radius), (depth))

extern TreasureState *treasureManagerState;
extern s32 CurrentCameraNumber;
extern s32 HINT_MESSAGE_ENABLED;
extern s32 rotating_pickup_signed_word_state;
extern char rotating_pickup_no_text_name[];
extern char *HINT_MESSAGES[3];
extern GJS_OBJECT rotating_pickup_object;
extern NJS_CNK_OBJECT rotating_pickup_chunk_object_02;
extern NJS_CNK_OBJECT rotating_pickup_chunk_object_01;
extern NJS_TEXLIST rotating_pickup_texture_list_02;
extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern CCL_INFO rotating_pickup_collision_shapes[1];
extern ModelRenderInfo rotating_pickup_full_opacity_render_models[3];
extern ModelRenderInfo rotating_pickup_minimum_opacity_render_models[3];
s32 CheckRangeOut(task *);
int HINT_IS_BLOCKED(void);
void HINT_TIMER_ARM(void);
void HINT_MESSAGE_CREATE(void);
void DrawRingShadow(void);
s32 SetChunkVertexColors(u32 *, u32);
f32 njDistanceP2P(const NJS_POINT3 *, const NJS_POINT3 *);
f32 atan2f(f32,f32);
void DeadOut(task *);
char *hunt_next_hint(void);
task *GetActiveMessageTask(void);
task *CreateOwnedMessageWindow(s32, const char *, s32, s32, task **);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
void ds_DrawModelClip(GJS_MODEL *);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void constant_material_set(f32,f32,f32,f32);
void gjSetRenderControlMask(s32,s32);

void HintMonitorDisplayShadow(task *);
void HintMonitorInitialize(task *);
void RotatingPickupDestroy(task *);
void RotatingPickupUpdate(task *);
void HintMonitorDisplayOpaque(task *);
void RotatingPickupDisplayDelayed(task *);
void HintMonitorDisplayLod(task *);

#define F022_ASSERT(name, condition) typedef char f022_##name[(condition) ? 1 : -1]
F022_ASSERT(display_size, sizeof(RotatingPickupDisplayWork) == 0x28);
F022_ASSERT(display_yaw, offsetof(RotatingPickupDisplayWork, yaw) == 8);
F022_ASSERT(display_shadow, offsetof(RotatingPickupDisplayWork, shadow) == 0xC);
F022_ASSERT(display_spin, offsetof(RotatingPickupDisplayWork, spin) == 0x18);
F022_ASSERT(display_phase, offsetof(RotatingPickupDisplayWork, phase) == 0x1C);
F022_ASSERT(display_bob, offsetof(RotatingPickupDisplayWork, bob) == 0x20);
F022_ASSERT(display_message, offsetof(RotatingPickupDisplayWork, messageTask) == 0x24);
F022_ASSERT(rank_value, offsetof(TreasureState, hintProgress) == 3);
F022_ASSERT(task_work, offsetof(task, twp) == 0x34);
F022_ASSERT(task_motion, offsetof(task, mwp) == 0x38);
F022_ASSERT(task_set, offsetof(task, ocp) == 0x30);
F022_ASSERT(task_delayed_display, offsetof(task, disp_dely) == 0x1C);
F022_ASSERT(work_position, offsetof(taskwk, pos) == 0x14);
F022_ASSERT(player_requested, offsetof(playerwk, action_sel) == 0xD);
F022_ASSERT(player_action, offsetof(playerwk, action_last) == 0xE);
F022_ASSERT(game_stage_mode, offsetof(Sa2GameState, missionAndAttackBytes) + 4 == 0x23);
F022_ASSERT(game_player, offsetof(Sa2GameState, languageAndSystemBytes) + 1 == 0x11);
F022_ASSERT(game_players, offsetof(Sa2GameState, sunglassesPlayerMask) == 0x38);
F022_ASSERT(game_frame, offsetof(Sa2GameState, stageFrameCount) == 0x7C);
#undef F022_ASSERT

extern const f32 F022_minimum_opacity;
extern const f32 F022_full_opacity;
extern const f32 F022_zero;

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
    if (F022_full_opacity == opacity) {
        njSetTexture(&rotating_pickup_texture_list_01);
        ds_DrawModelClip(rotating_pickup_full_opacity_render_models[0].cachedModel);
        if (depth < 200.0f) {
            njSetTexture(&rotating_pickup_texture_list_02);
            SetChunkVertexColors((&rotating_pickup_unsigned_word.header), 0xFF000000 + (color.value * 0x10000) + (color.value * 0x100) + color.value);
            njCnkDrawDirectObject(&rotating_pickup_chunk_object_02);
        }
        object = object->child;
        njSetTexture(&rotating_pickup_texture_list_01);
        njTranslateEx(&object->pos);
        njRotateY(0, spin);
        ds_DrawModelClip(rotating_pickup_full_opacity_render_models[1].cachedModel);
    }
    else if (F022_minimum_opacity == opacity) {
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
            constant_material_set(intensity, F022_full_opacity, F022_full_opacity, F022_full_opacity);
            gjSetRenderControlMask(255, 2048);
            njSetTexture(&rotating_pickup_texture_list_02);
            SetChunkVertexColors((&rotating_pickup_unsigned_word.header), (color.alpha * 0x1000000) + (color.value * 0x10000) + (color.value * 0x100) + color.value);
            njCnkDrawDirectObject(&rotating_pickup_chunk_object_02);
            constant_material_set(F022_zero, F022_zero, F022_zero, F022_zero);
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
        constant_material_set(intensity, F022_full_opacity, F022_full_opacity, F022_full_opacity);
        gjSetRenderControlMask(255, 2048);
        njSetTexture(&rotating_pickup_texture_list_01);
        njCnkCacheDrawModel(object->model);
        if (depth < 100.0f) {
            njSetTexture(&rotating_pickup_texture_list_02);
            SetChunkVertexColors((&rotating_pickup_unsigned_word.header), (color.alpha * 0x1000000) + (color.value * 0x10000) + (color.value * 0x100) + color.value);
            njCnkDrawDirectObject(&rotating_pickup_chunk_object_02);
        }
        if (depth < 300.0f) {
            object = object->child;
            njSetTexture(&rotating_pickup_texture_list_01);
            njTranslateEx(&object->pos);
            njRotateY(0, spin);
            njCnkCacheDrawModel(object->model);
        }
        constant_material_set(F022_zero, F022_zero, F022_zero, F022_zero);
        LoadConstantAttr();
        LoadControl3D();
    }
    njPopMatrixEx();
    if (F022_DISPLAY(tp)->shadow.y != work->pos.y) HintMonitorDisplayShadow(tp);
}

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
    if (F022_full_opacity != opacity) {
        draw.intensity = 255.0f * opacity;
        alpha = (unsigned)draw.intensity;
        if ((unsigned)draw.intensity > 255) alpha = 255;
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        draw.intensity = opacity;
        constant_material_set(draw.intensity, F022_full_opacity, F022_full_opacity, F022_full_opacity);
        gjSetRenderControlMask(255, 2048);
        njSetTexture(&rotating_pickup_texture_list_02);
        SetChunkVertexColors((&rotating_pickup_unsigned_word.header), (alpha * 0x1000000) + (value * 0x10000) + (value * 0x100) + value);
        njCnkDrawDirectObject(&rotating_pickup_chunk_object_02);
        njSetTexture(&rotating_pickup_texture_list_01);
        njCnkCacheDrawModel(draw.object->model);
        draw.object = draw.object->child;
        njSetTexture(&rotating_pickup_texture_list_01);
        njTranslateEx(&draw.object->pos);
        njRotateY(0, spin);
        njCnkCacheDrawModel(draw.object->model);
        constant_material_set(F022_zero, F022_zero, F022_zero, F022_zero);
        LoadConstantAttr();
        LoadControl3D();
    }
    njPopMatrixEx();
    if (F022_DISPLAY(tp)->shadow.y != work->pos.y) HintMonitorDisplayShadow(tp);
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
    if (F022_full_opacity == opacity) {
        njSetTexture(&rotating_pickup_texture_list_02);
        SetChunkVertexColors((&rotating_pickup_unsigned_word.header), 0xFF000000 + (value << 16) + (value << 8) + value);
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

/** Waits for an eligible player to read the monitor, then records their hint and starts the shared cooldown. */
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
        if (F022_DISPLAY(tp)->activation > F022_zero) {
            F022_DISPLAY(tp)->activation -= 0.05f;
            if ((value = F022_DISPLAY(tp)->activation) < F022_zero) F022_DISPLAY(tp)->activation = F022_zero;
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
                if (local.x < F022_zero) playerpwp[selected - 1]->action_sel = 50;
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
        if (F022_DISPLAY(tp)->activation >= F022_full_opacity) {
            rank = 3;
            if (treasureManagerState) rank = treasureManagerState->hintProgress;
            if (rank < 0) rank = 0;
            if (rank >= 3) rank = 2;
            if (treasureManagerState && treasureManagerState->hintProgress >= 2) HINT_MESSAGE_ENABLED = 1;
            else HINT_MESSAGE_ENABLED = 0;
            message = hunt_next_hint();
            F022_DISPLAY(tp)->activation = F022_full_opacity;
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
        if (F022_DISPLAY(tp)->opacity > F022_minimum_opacity) {
            F022_DISPLAY(tp)->opacity -= 0.09f;
            if ((value = F022_DISPLAY(tp)->opacity) < F022_minimum_opacity) F022_DISPLAY(tp)->opacity = F022_minimum_opacity;
        }
    }
    else if (F022_DISPLAY(tp)->opacity < F022_full_opacity) {
        F022_DISPLAY(tp)->opacity += 0.09f;
        if ((value = F022_DISPLAY(tp)->opacity) > F022_full_opacity) F022_DISPLAY(tp)->opacity = F022_full_opacity;
    }
    if (work->wtimer) {
        ++work->wtimer;
        if (work->wtimer > 60) {
            if (tp->ocp) DeadOut(tp);
            else FreeTask(tp);
            return;
        }
        work->pos.y += F022_full_opacity;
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

void RotatingPickupDestroy(task *tp)
{
    if (F022_DISPLAY(tp)->messageTask) DestroyTask(F022_DISPLAY(tp)->messageTask);
    syFree(F022_DISPLAY(tp));
    tp->mwp = NULL;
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
        F022_DISPLAY(tp)->opacity = F022_full_opacity;
        F022_DISPLAY(tp)->activation = F022_zero;
        F022_DISPLAY(tp)->yaw = work->ang.y;
        F022_DISPLAY(tp)->shadow = work->pos;
        F022_DISPLAY(tp)->bob = F022_zero;
        F022_DISPLAY(tp)->phase = 0;
        F022_DISPLAY(tp)->messageTask = 0;
    }
}

void HintMonitorDisplayShadow(task *tp) {
    njPushMatrixEx();
    njTranslate(0, F022_DISPLAY(tp)->shadow.x, 0.2f + F022_DISPLAY(tp)->shadow.y, F022_DISPLAY(tp)->shadow.z);
    njScale(0, 3.0f, F022_full_opacity, 3.0f);
    DrawRingShadow();
    njPopMatrixEx();
}

const f32 F022_minimum_opacity = 0.4f;
const f32 F022_full_opacity = 1.0f;
const f32 F022_zero = 0.0f;
