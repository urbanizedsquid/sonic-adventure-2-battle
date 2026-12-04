#include "src/STAGE/stg13_city_escape/assets/sikake_12_13_16_models.inc"

/** Rotating City Escape hint and pickup monitors, with proximity state and draw variants. */
#include "assets/stg13D/rotating_pickup.inc"

#include <common/rotating_pickup_display.h>
#include <common/model_render_info.h>


#include "assets/stg52D/hint_box_collision.inc"



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO city_escape_hint_monitor_collision_shape[1] = {
ASSET_hintBoxCollisionShapes
};



extern const f32 city_escape_rotating_pickup_opacity_marker;
extern const f32 pickupFullOpacity;
extern const f32 pickupZero;
extern char city_escape_no_text_texture_name[];
extern ModelRenderInfo city_escape_sikake_12_13_16_models_model_render_info_1[3];
extern ModelRenderInfo city_escape_sikake_12_13_16_models_model_render_info_2[3];
extern NJS_CNK_OBJECT city_escape_sikake_12_13_16_models_chunk_object_2;
extern GJS_OBJECT city_escape_sikake_12_13_16_models_geometry_object_2;
extern NJS_CNK_OBJECT city_escape_sikake_12_13_16_models_chunk_object_3;
extern NJS_TEXLIST city_escape_sikake_12_13_16_models_texture_list_1;
extern NJS_TEXLIST city_escape_sikake_12_13_16_models_texture_list_2;
extern CnkDiffuseStream4 city_escape_sikake_12_13_16_models_chunk_object_3_model_vertices;
s32 CheckCityEscapeViewDepth(const NJS_POINT3 *, f32, f32 *);
s32 SetChunkVertexColors(u32 *, u32);

void HINT_MESSAGE_CREATE(void);
void RotatingPickupUpdate(task *tp);
void HintMonitorDisplayOpaque(task *tp);
void RotatingPickupDisplayDelayed(task *tp);
void HintMonitorDisplayLod(task *tp);

void RotatingPickupDestroy(task *tp);
void HintMonitorDisplayShadow(task *tp);

void HintMonitorDisplayLod(task *tp)
{
    const f32 *minimum;
    taskwk *work = tp->twp;
    f32 intensity;
    f32 opacity;
    NJS_CNK_OBJECT *object;
    u32 brightness;
    u32 alpha;
    f32 depth;
    s32 spin;

    if (work->smode == 6 && !(sa2GameState.sunglassesPlayerMask & (1 << CurrentCameraNumber))) {
        return;
    }
    if (!CheckCityEscapeViewDepth(&work->pos, 20.0f, &depth)) {
        return;
    }
    opacity = F022_DISPLAY(tp)->opacity;
    spin = F022_DISPLAY(tp)->spin;

    njPushMatrixEx();
    njTranslate(NULL, work->pos.x, work->pos.y + F022_DISPLAY(tp)->bob, work->pos.z);
    njRotateY(NULL, F022_DISPLAY(tp)->yaw);
    object = &city_escape_sikake_12_13_16_models_chunk_object_2;
    intensity = 255.0f * F022_DISPLAY(tp)->activation;
    brightness = (u32)intensity;
    if ((u32)intensity > 255) {
        brightness = 255;
    }

    if (pickupFullOpacity == opacity) {
        njSetTexture(&city_escape_sikake_12_13_16_models_texture_list_1);
        ds_DrawModelClip(city_escape_sikake_12_13_16_models_model_render_info_1[0].cachedModel);
        if (depth < 200.0f) {
            njSetTexture(&city_escape_sikake_12_13_16_models_texture_list_2);
            SetChunkVertexColors(&city_escape_sikake_12_13_16_models_chunk_object_3_model_vertices.header,
                                 0xFF000000 + (brightness << 16) + (brightness << 8) + brightness);
            njCnkDrawDirectObject(&city_escape_sikake_12_13_16_models_chunk_object_3);
        }
        object = object->child;
        njSetTexture(&city_escape_sikake_12_13_16_models_texture_list_1);
        njTranslateEx(&object->pos);
        njRotateY(NULL, spin);
        ds_DrawModelClip(city_escape_sikake_12_13_16_models_model_render_info_1[1].cachedModel);
    } else {
        minimum = &city_escape_rotating_pickup_opacity_marker;
        if (*minimum == opacity) {
            intensity = 255.0f * opacity;
            alpha = (u32)intensity;
            if ((u32)intensity > 255) {
                alpha = 255;
            }
            njSetTexture(&city_escape_sikake_12_13_16_models_texture_list_1);
            ds_DrawModelClip(city_escape_sikake_12_13_16_models_model_render_info_2[0].cachedModel);
            if (depth < 100.0f) {
                SaveControl3D();
                SaveConstantAttr();
                OffControl3D(0x220);
                OnControl3D(0x810);
                intensity = opacity;
                constant_material_set(intensity, pickupFullOpacity, pickupFullOpacity, pickupFullOpacity);
                gjSetRenderControlMask(255, 2048);
                njSetTexture(&city_escape_sikake_12_13_16_models_texture_list_2);
                SetChunkVertexColors(&city_escape_sikake_12_13_16_models_chunk_object_3_model_vertices.header,
                            (alpha << 24) + (brightness << 16) + (brightness << 8) + brightness);
                njCnkDrawDirectObject(&city_escape_sikake_12_13_16_models_chunk_object_3);
                constant_material_set(pickupZero, pickupZero, pickupZero, pickupZero);
                LoadConstantAttr();
                LoadControl3D();
            }
            if (depth < 300.0f) {
                object = object->child;
                njSetTexture(&city_escape_sikake_12_13_16_models_texture_list_1);
                njTranslateEx(&object->pos);
                njRotateY(NULL, spin);
                ds_DrawModelClip(city_escape_sikake_12_13_16_models_model_render_info_2[1].cachedModel);
            }
        } else {
            intensity = 255.0f * opacity;
            alpha = (u32)intensity;
            if ((u32)intensity > 255) {
                alpha = 255;
            }
            SaveControl3D();
            SaveConstantAttr();
            OffControl3D(0x220);
            OnControl3D(0x810);
            intensity = opacity;
            constant_material_set(intensity, pickupFullOpacity, pickupFullOpacity, pickupFullOpacity);
            gjSetRenderControlMask(255, 2048);
            njSetTexture(&city_escape_sikake_12_13_16_models_texture_list_1);
            njCnkCacheDrawModel(object->model);
            if (depth < 100.0f) {
                njSetTexture(&city_escape_sikake_12_13_16_models_texture_list_2);
                SetChunkVertexColors(&city_escape_sikake_12_13_16_models_chunk_object_3_model_vertices.header,
                            (alpha << 24) + (brightness << 16) + (brightness << 8) + brightness);
                njCnkDrawDirectObject(&city_escape_sikake_12_13_16_models_chunk_object_3);
            }
            if (depth < 300.0f) {
                object = object->child;
                njSetTexture(&city_escape_sikake_12_13_16_models_texture_list_1);
                njTranslateEx(&object->pos);
                njRotateY(NULL, spin);
                njCnkCacheDrawModel(object->model);
            }
            constant_material_set(pickupZero, pickupZero, pickupZero, pickupZero);
            LoadConstantAttr();
            LoadControl3D();
        }
    }
    njPopMatrixEx();
    if (F022_DISPLAY(tp)->shadow.y != work->pos.y) {
        HintMonitorDisplayShadow(tp);
    }
}

void RotatingPickupDisplayDelayed(task *tp)
{
    NJS_COLOR diffuse;
    taskwk *work = tp->twp;
    f32 opacity;
    u32 brightness;
    NJS_CNK_OBJECT *object;
    f32 intensity;
    u32 alpha;
    f32 depth;
    s32 spin;

    if (work->smode == 6 && !(sa2GameState.sunglassesPlayerMask & (1 << CurrentCameraNumber))) {
        return;
    }
    if (!CheckCityEscapeViewDepth(&work->pos, 20.0f, &depth)) {
        return;
    }
    opacity = F022_DISPLAY(tp)->opacity;
    spin = F022_DISPLAY(tp)->spin;

    njPushMatrixEx();
    njTranslate(NULL, work->pos.x, work->pos.y + F022_DISPLAY(tp)->bob, work->pos.z);
    njRotateY(NULL, F022_DISPLAY(tp)->yaw);
    object = &city_escape_sikake_12_13_16_models_chunk_object_2;

    intensity = 255.0f * F022_DISPLAY(tp)->activation;
    brightness = (u32)intensity;
    if ((u32)intensity > 255) {
        brightness = 255;
    }
    diffuse.color = brightness;
    if (pickupFullOpacity != opacity) {
        intensity = 255.0f * opacity;
        alpha = (u32)intensity;
        if ((u32)intensity > 255) {
            alpha = 255;
        }
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        intensity = opacity;
        constant_material_set(intensity, pickupFullOpacity, pickupFullOpacity, pickupFullOpacity);
        gjSetRenderControlMask(255, 2048);

        njSetTexture(&city_escape_sikake_12_13_16_models_texture_list_2);
        SetChunkVertexColors(&city_escape_sikake_12_13_16_models_chunk_object_3_model_vertices.header,
                    (alpha << 24) + (brightness << 16) + (brightness << 8) + diffuse.color);
        njCnkDrawDirectObject(&city_escape_sikake_12_13_16_models_chunk_object_3);
        njSetTexture(&city_escape_sikake_12_13_16_models_texture_list_1);
        njCnkCacheDrawModel(object->model);
        object = object->child;
        njSetTexture(&city_escape_sikake_12_13_16_models_texture_list_1);
        njTranslateEx(&object->pos);
        njRotateY(NULL, spin);
        njCnkCacheDrawModel(object->model);

        constant_material_set(pickupZero, pickupZero, pickupZero, pickupZero);
        LoadConstantAttr();
        LoadControl3D();
    }
    njPopMatrixEx();
    if (F022_DISPLAY(tp)->shadow.y != work->pos.y) {
        HintMonitorDisplayShadow(tp);
    }
}

void HintMonitorDisplayOpaque(task *tp)
{
    NJS_COLOR diffuse;
    taskwk *work = tp->twp;
    f32 depth;
    f32 intensity;
    f32 opacity;
    GJS_OBJECT *object;
    s32 spin;

    if (work->smode == 6 && !(sa2GameState.sunglassesPlayerMask & (1 << CurrentCameraNumber))) {
        return;
    }
    if (!CheckCityEscapeViewDepth(&work->pos, 20.0f, &depth)) {
        return;
    }

    opacity = F022_DISPLAY(tp)->opacity;
    spin = F022_DISPLAY(tp)->spin;
    njPushMatrixEx();
    njTranslate(NULL, work->pos.x, work->pos.y + F022_DISPLAY(tp)->bob, work->pos.z);
    njRotateY(NULL, F022_DISPLAY(tp)->yaw);

    object = &city_escape_sikake_12_13_16_models_geometry_object_2;
    intensity = 255.0f * F022_DISPLAY(tp)->activation;
    diffuse.color = (u32)intensity;
    if ((u32)intensity > 255) {
        diffuse.color = 255;
    }
    if (pickupFullOpacity == opacity) {
        njSetTexture(&city_escape_sikake_12_13_16_models_texture_list_2);
        SetChunkVertexColors(&city_escape_sikake_12_13_16_models_chunk_object_3_model_vertices.header, 0xFF000000 + (diffuse.color << 16) +
                                                     (diffuse.color << 8) + diffuse.color);
        njCnkDrawDirectObject(&city_escape_sikake_12_13_16_models_chunk_object_3);

        njSetTexture(&city_escape_sikake_12_13_16_models_texture_list_1);
        gjDrawModel(object->model);
        object = object->child;
        njSetTexture(&city_escape_sikake_12_13_16_models_texture_list_1);
        njTranslateEx(&object->pos);
        njRotateY(NULL, spin);
        gjDrawModel(object->model);
    }
    njPopMatrixEx();
}

void RotatingPickupUpdate(task *tp)
{
    taskwk *work = tp->twp;
    u32 frame;
    Angle3 slope;
    struct {
        s16 difference;
        s16 step;
    } yaw;
    NJS_POINT3 local;
    f32 ground;
    f32 distance;
    f32 value;
    s32 selected;
    s32 i;
    s32 rank;
    s32 turn;
    s32 player;
    char *message;

    if (work->wtimer == 0 && CheckRangeOut(tp)) {
        return;
    }

    frame = sa2GameState.stageFrameCount;
    if (F022_DISPLAY(tp)->shadow.y == work->pos.y && !(frame & 3)) {
        ground = GetShadowPos(work->pos.x, work->pos.y, work->pos.z, &slope);
        if (-1000000.0f != ground) {
            F022_DISPLAY(tp)->shadow.x = work->pos.x;
            F022_DISPLAY(tp)->shadow.y = ground;
            F022_DISPLAY(tp)->shadow.z = work->pos.z;
        }
    }
    F022_DISPLAY(tp)->spin = frame << 9;
    F022_DISPLAY(tp)->bob = 0.7f * njSin(F022_DISPLAY(tp)->phase);

    switch (work->mode) {
    case 0: {
        if (F022_DISPLAY(tp)->activation > pickupZero) {
            F022_DISPLAY(tp)->activation -= 0.05f;
            if ((value = F022_DISPLAY(tp)->activation) < pickupZero) {
                F022_DISPLAY(tp)->activation = pickupZero;
            }
        } else {
            yaw.difference = (s16)(work->ang.y - F022_DISPLAY(tp)->yaw);
            if (yaw.difference > 0) {
                yaw.step = yaw.difference;
                if (yaw.step > 512) {
                    yaw.step = 512;
                }
            } else {
                yaw.step = yaw.difference;
                if (yaw.step < -512) {
                    yaw.step = -512;
                }
            }
            F022_DISPLAY(tp)->yaw += yaw.step;
            if (yaw.step == 0) {
                work->mode = 1;
            }
        }
        break;
    }
    case 1:
        for (i = 0; i < 2 && playerpwp[i]; ++i) {
            if (njDistanceP2P(&work->pos, &playertwp[i]->pos) < 50.0f) {
                selected = i + 1;
            } else {
                selected = 0;
            }
            if (selected && work->smode == 6 && !(sa2GameState.sunglassesPlayerMask & (1 << (selected - 1)))) {
                selected = 0;
            }
            if (selected && playerpwp[selected - 1]->action_last != 50 && !GetActiveMessageTask()) {
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&playertwp[selected - 1]->pos);
                njRotateZ(NULL, playertwp[selected - 1]->ang.z);
                njRotateX(NULL, playertwp[selected - 1]->ang.x);
                njRotateY(NULL, 0x8000 - playertwp[selected - 1]->ang.y);
                njInvertMatrix(NULL);
                njCalcPoint(NULL, &work->pos, &local);
                njPopMatrixEx();
                if (local.x < pickupZero) {
                    playerpwp[selected - 1]->action_sel = 50;
                }
                selected = 0;
            }
            if (selected) {
                break;
            }
        }
        if (!HINT_IS_BLOCKED() && selected > 0 && !GetActiveMessageTask() && !F022_DISPLAY(tp)->messageTask) {
            --selected;
            if (selected >= 0) {
                playerpwp[selected]->action_last = 0;
                work->btimer = (u8)selected;
                work->mode = 2;
            }
        }
        break;
    case 2:
        F022_DISPLAY(tp)->activation += 0.05f;
        if (F022_DISPLAY(tp)->activation >= pickupFullOpacity) {
            rank = 3;
            if (treasureManagerState) {
                rank = treasureManagerState->hintProgress;
            }
            if (rank < 0) {
                rank = 0;
            }
            if (rank >= 3) {
                rank = 2;
            }
            if (treasureManagerState && treasureManagerState->hintProgress >= 2) {
                HINT_MESSAGE_ENABLED = 1;
            } else {
                HINT_MESSAGE_ENABLED = 0;
            }
            message = hunt_next_hint();
            F022_DISPLAY(tp)->activation = pickupFullOpacity;
            work->mode = 3;
            if (message == NULL) {
                message = city_escape_no_text_texture_name;
            }
            HINT_MESSAGES[rank] = message;
            for (i = rank + 1; i < 3; ++i) {
                HINT_MESSAGES[i] = NULL;
            }
            CreateOwnedMessageWindow(1, message, 120, F022_BYTE11, &F022_DISPLAY(tp)->messageTask);
            SE_Call(0x8013, 0, 0, 0);
        }
        {
            NJS_VECTOR direction;

            direction.x = playertwp[work->btimer]->pos.x - work->pos.x;
            direction.y = playertwp[work->btimer]->pos.y - work->pos.y;
            direction.z = playertwp[work->btimer]->pos.z - work->pos.z;
            turn = (s16)((s32)((32768.0 / NJD_PI) * atan2f(direction.x, direction.z))
                         - F022_DISPLAY(tp)->yaw);
        }
        if (turn > 0) {
            if (turn > 512) {
                turn = 512;
            }
        } else if (turn < -512) {
            turn = -512;
        }
        F022_DISPLAY(tp)->phase += 768;
        F022_DISPLAY(tp)->yaw += (s16)turn;
        break;
    case 3:
        if (F022_DISPLAY(tp)->messageTask == NULL) {
            work->mode = 0;
            HINT_TIMER_ARM();
            work->wtimer = 1;
        } else {
            NJS_VECTOR direction;
            s32 heading;

            direction.x = playertwp[work->btimer]->pos.x - work->pos.x;
            direction.y = playertwp[work->btimer]->pos.y - work->pos.y;
            direction.z = playertwp[work->btimer]->pos.z - work->pos.z;
            heading = (s32)((32768.0 / NJD_PI) * atan2f(direction.x, direction.z));
            turn = (s16)(heading - F022_DISPLAY(tp)->yaw);
            if (turn > 0) {
                if (turn > 512) {
                    turn = 512;
                }
            } else if (turn < -512) {
                turn = -512;
            }
            F022_DISPLAY(tp)->yaw += (s16)turn;
            F022_DISPLAY(tp)->phase += 768;
        }
        break;
    }

    if (!F022_DISPLAY(tp)->messageTask && HINT_IS_BLOCKED()) {
        f32 opacity = F022_DISPLAY(tp)->opacity;
        const f32 *minimum = &city_escape_rotating_pickup_opacity_marker;

        if (opacity > *minimum) {
            F022_DISPLAY(tp)->opacity = opacity - 0.09f;
            if ((value = F022_DISPLAY(tp)->opacity) < *minimum) {
                F022_DISPLAY(tp)->opacity = *minimum;
            }
        }
    } else if (F022_DISPLAY(tp)->opacity < pickupFullOpacity) {
        F022_DISPLAY(tp)->opacity += 0.09f;
        if ((value = F022_DISPLAY(tp)->opacity) > pickupFullOpacity) {
            F022_DISPLAY(tp)->opacity = pickupFullOpacity;
        }
    }

    if (work->wtimer) {
        ++work->wtimer;
        if (work->wtimer > 60) {
            if (tp->ocp) {
                DeadOut(tp);
            } else {
                FreeTask(tp);
            }
            return;
        }
        work->pos.y += pickupFullOpacity;
        F022_DISPLAY(tp)->yaw += 273;
    }
    if (work->smode != 6) {
        CCL_Entry(tp);
    } else {
        for (player = 0; player < 2 && playertwp[player]; ++player) {
            if (sa2GameState.sunglassesPlayerMask & (1 << player)) {
                NJS_POINT3 offset;

                offset.x = playertwp[player]->pos.x - work->pos.x;
                offset.y = playertwp[player]->pos.y - work->pos.y;
                offset.z = playertwp[player]->pos.z - work->pos.z;
                distance = njScalor(&offset);
                if (distance > 0.01f && distance < 12.0f) {
                    distance = 12.0f / distance;
                    offset.x *= distance;
                    offset.y *= distance;
                    offset.z *= distance;
                    SetPlayerPositionWithHistory(player, offset.x + work->pos.x, offset.y + work->pos.y,
                                offset.z + work->pos.z);
                }
            }
        }
    }
}

void RotatingPickupDestroy(task *tp)
{
    RotatingPickupDisplayWork *display = F022_DISPLAY(tp);

    if (display->messageTask != NULL) {
        DestroyTask(display->messageTask);
    }
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void ObjectSchbox(task *tp)
{
    taskwk *work = tp->twp;

    if (sa2GameState.missionIndex == 1 || sa2GameState.missionIndex == 2) {
        if (tp->ocp != NULL) {
            DeadOut(tp);
        } else {
            FreeTask(tp);
        }
        return;
    }
    if (CheckRangeOut(tp)) {
        return;
    }

    tp->mwp = (motionwk *)syCalloc(1, sizeof(RotatingPickupDisplayWork));
    if (tp->mwp != NULL) {
        if (rotating_pickup_signed_word_state) {
            tp->disp = HintMonitorDisplayLod;
        } else {
            tp->disp = HintMonitorDisplayOpaque;
            tp->disp_dely = RotatingPickupDisplayDelayed;
        }
        tp->exec = RotatingPickupUpdate;
        tp->dest = RotatingPickupDestroy;
        work->mode = 0;
        work->smode = 0;
        work->wtimer = 0;

        HINT_MESSAGE_CREATE();
        CCL_InitShare(tp, city_escape_hint_monitor_collision_shape, 1, 4);
        if (work->cwp != NULL) {
            work->cwp->colli_range = 8.0f;
        }
        F022_DISPLAY(tp)->opacity = pickupFullOpacity;
        F022_DISPLAY(tp)->activation = pickupZero;
        F022_DISPLAY(tp)->yaw = work->ang.y;
        F022_DISPLAY(tp)->shadow = work->pos;
        F022_DISPLAY(tp)->bob = pickupZero;
        F022_DISPLAY(tp)->phase = 0;
        F022_DISPLAY(tp)->messageTask = NULL;
    }
}

void HintMonitorDisplayShadow(task *tp)
{
    njPushMatrixEx();
    njTranslate(NULL, F022_DISPLAY(tp)->shadow.x, 0.2f + F022_DISPLAY(tp)->shadow.y,
                F022_DISPLAY(tp)->shadow.z);
    njScale(NULL, 3.0f, pickupFullOpacity, 3.0f);
    DrawRingShadow();
    njPopMatrixEx();
}

/* Opacity limits shared by the pickup update and renderers. */
const f32 city_escape_rotating_pickup_opacity_marker =
ASSET_lbl_13_rodata_1258
;
const f32 pickupFullOpacity = 1.0f;
const f32 pickupZero = 0.0f;

char *HINT_MESSAGES[3] = {NULL, NULL, NULL};
char HINT_TIMER_TASK_NAME[17] = {
ASSET_HINT_TIMER_TASK_NAME
};
char HINT_MESSAGE_TASK_NAME[14] = {
ASSET_HINT_MESSAGE_TASK_NAME
};

char city_escape_no_text_texture_name[7] __attribute__((aligned(4))) = "NoText";
