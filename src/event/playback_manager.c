#include "assets/eventD/playback_manager.inc"

#include <event/playback_private.h>
#include <MAIN/ninja_chunk_draw_local.h>
#include <MAIN/ninja_ginja_draw_local.h>
#include <MAIN/chunk_shadow_api.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <event/playback_registration.h>
#include <event/scene_binding_private.h>
#include <MAIN/stage_setup_api.h>
#include <MAIN/card_warning_text.h>
#include <include/MAIN/save_data.h>

s32 EventPlaybackControlsSignedWord =
ASSET_EventPlaybackControlsSignedWord
;
NJS_POINT3 EventPlaybackControlsPositions = {
ASSET_EventPlaybackControlsPositions
};
Angle3 EventPlaybackControlsAngle3 = { 0, 0, 0 };
extern const f32 event_playback_scalar_constants_float_value_3;
extern const f32 event_playback_scalar_constants_float_value_4;

f32 GetEventPointDistance(const NJS_POINT3 *position);
void InitEventReflectionPlanes(void);
void DrawEventModelReflection(s32 kind, s32 scene, s32 model);

s32 GetEventModelDrawMode(register EventModel *model)
{
    f32 distance;
    u8 frame_pad[12]; // stack padding

    if (model->object == NULL && model->alternate == NULL)
        return 0;

    if (model->motion != NULL) {
        if (model->flags & 0x40)
            return 9;
        if (model->shape != NULL) {
            if (model->flags & 0x200)
                return 3;
            if (model->flags & 0x3C)
                return 7;
            return 3;
        } else {
            if (model->flags & 0x200)
                return 2;
            if (model->flags & 0x3C)
                return 6;
            return 2;
        }
    }

    if (model->flags & 2)
        return 4;

    // DEV: Retail saves the computed model distance to a local that the classifier never reads.
    distance = GetEventPointDistance(&model->position);
    return 1;
}

void DrawEventSceneReflections(register s32 scene)
{
    register s32 index;

    OnControl3D(0x2400);
    InitEventReflectionPlanes();
    for (index = 0; index < event_playback_control_state_event_entry_pointer[scene].count; ++index) {
        switch (GetEventModelDrawMode(&event_playback_control_state_event_entry_pointer[scene].models[index])) {
        case 1:
            DrawEventModelReflection(1, scene, index);
            break;
        case 5:
            SetEventModelLights(event_playback_control_state_event_entry_pointer[scene].models[index].flags);
            DrawEventModelReflection(5, scene, index);
            break;
        case 2:
            DrawEventModelReflection(2, scene, index);
            break;
        case 6:
            SetEventModelLights(event_playback_control_state_event_entry_pointer[scene].models[index].flags);
            DrawEventModelReflection(6, scene, index);
            break;
        case 3:
            DrawEventModelReflection(3, scene, index);
            break;
        case 7:
            SetEventModelLights(event_playback_control_state_event_entry_pointer[scene].models[index].flags);
            DrawEventModelReflection(7, scene, index);
            break;
        case 8:
            DrawEventModelReflection(8, scene, index);
            break;
        case 9:
            DrawEventModelReflection(9, scene, index);
            break;
        }
    }
    OffControl3D(0x2400);
}

void AnimateEventModelMaterial(s32 scene, s32 index)
{
    if (event_playback_control_state_event_entry_pointer[scene].models[index].textureAnimation != NULL) {
        AnimateChunkMaterial(event_playback_control_state_event_entry_pointer[scene].models[index].object->model,
                    event_playback_control_state_event_entry_pointer[scene].models[index].textureAnimation,
                    (u32)event_playback_lifecycle_state_float_value_5);
    }
}

s32 SampleEventMotionPosition(NJS_MOTION *motion, s32 frame, NJS_POINT3 *position);
void DrawEventModelType9(NJS_CNK_OBJECT *object, NJS_MOTION *motion, f32 frame);
void AnimateEventModelMaterial(s32 scene, s32 model);
void SetEventObjectBindingCallback(NJS_CNK_OBJECT *object);
void ClearEventObjectBindingCallback(void);
void ClearShadowTextureState(void);
void SelectShadowTextures(u32, const NJS_POINT3 *, f32);
void gjSetTexMtx(const NJS_POINT3 *, const Angle3 *);
void QueueShadowTexture(u32, const NJS_POINT3 *, f32, GXTexObj *, void *, NJS_MATRIX *);
void CopyShadowTexture(s32, void *);
void BeginShadowTexture(u32, const NJS_POINT3 *, NJS_MATRIX *, const Angle *, const Angle *);
void njCnkCacheDrawShapeMotionCallback(NJS_CNK_OBJECT *, NJS_MOTION *, NJS_MOTION *, f32);
void njCnkDrawCachedShapeMotion(NJS_CNK_OBJECT *, NJS_MOTION *, NJS_MOTION *, f32);

size_assert(GJS_OBJECT, 0x38);
size_assert(Angle3, 0x0C);
static_assert(offsetof(GJS_OBJECT, ang) == 0x14 && offsetof(GJS_OBJECT, angles) == 0x14);

#define SCENE_MODEL (event_playback_control_state_event_entry_pointer[scene].models[index])

#define SCENE_SEQUENCE (event_playback_control_state_event_entry_pointer[event_playback_lifecycle_state_word_values_23].sequence)

void DrawEventSceneLayer(register s32 scene, register s32 layer, register s32 capture)
{
    register s32 index;
    register EventCapture *target;
    register BOOL useAlternate;
    NJS_POINT3 position;

    OnControl3D(0x2400);
    for (index = 0; index < event_playback_control_state_event_entry_pointer[scene].count; ++index) {
        if ((u32)layer != SCENE_MODEL.layer)
            continue;

        if (SCENE_MODEL.object == NULL) {
            useAlternate = TRUE;
        } else {
            useAlternate = FALSE;
        }
        if (capture) {
            if (SCENE_MODEL.volume && event_playback_lifecycle_state_word_values_11 < 15) {
                target = &event_event_capture_state_event_capture_values[event_playback_lifecycle_state_word_values_11++];
                switch (GetEventModelDrawMode(&SCENE_MODEL)) {
                case 1:
                case 4:
                case 5:
                    position = SCENE_MODEL.volume->pos;
                    BeginShadowTexture(0x100, &position, &target->matrix, NULL, NULL);
                    njPushMatrixEx();
                    njCnkDrawCachedObject(SCENE_MODEL.volume);
                    break;

                case 2:
                case 6:
                    SampleEventMotionPosition(SCENE_MODEL.motion, (s32)event_playback_lifecycle_state_float_value_4, &position);
                    BeginShadowTexture(0x100, &position, &target->matrix, NULL, NULL);
                    njPushMatrixEx();
                    njCnkDrawCachedMotion(SCENE_MODEL.volume, SCENE_MODEL.motion, event_playback_lifecycle_state_float_value_4);
                    break;

                case 3:
                case 7:
                    SampleEventMotionPosition(SCENE_MODEL.motion, (s32)event_playback_lifecycle_state_float_value_4, &position);
                    BeginShadowTexture(0x100, &position, &target->matrix, NULL, NULL);
                    njPushMatrixEx();
                    njCnkCacheDrawShapeMotionCallback(SCENE_MODEL.volume, SCENE_MODEL.motion, SCENE_MODEL.shape, event_playback_lifecycle_state_float_value_4);
                    break;

                default:
                    // DEV: original-bug The fallback capture reads an unwritten or stale position before assigning its origin.
                    BeginShadowTexture(0x100, &position, &target->matrix, NULL, NULL);
                    njPushMatrixEx();
                    position = EventPlaybackControlsPositions;
                    break;
                }
                njPopMatrixEx();
                CopyShadowTexture(0x100, target->buffer);
                QueueShadowTexture(1, &position, event_playback_scalar_constants_float_value_3, &target->texture, target->buffer,
                            &target->matrix);
            }
            continue;
        }

        SetEventObjectBindingCallback(SCENE_MODEL.object);
        switch (GetEventModelDrawMode(&SCENE_MODEL)) {
        case 1:
            njPushMatrix(NULL);
            AnimateEventModelMaterial(scene, index);
            if ((SCENE_MODEL.flags & 1) || (SCENE_MODEL.flags & 0x200)) {
                if (useAlternate) {
                    SelectShadowTextures(255, &SCENE_MODEL.alternate->pos, event_playback_scalar_constants_float_value_4);
                    gjSetTexMtx(&SCENE_MODEL.alternate->pos,
                                        &SCENE_MODEL.alternate->angles);
                    gjDrawObject(SCENE_MODEL.alternate);
                    ClearShadowTextureState();
                } else {
                    njCnkDrawCachedObject(SCENE_MODEL.object);
                }
            } else {
                if (useAlternate) {
                    SelectShadowTextures(255, &SCENE_MODEL.alternate->pos, event_playback_scalar_constants_float_value_4);
                    gjSetTexMtx(&SCENE_MODEL.alternate->pos,
                                        &SCENE_MODEL.alternate->angles);
                    gjDrawObject(SCENE_MODEL.alternate);
                    ClearShadowTextureState();
                } else {
                    njCnkDrawDirectObject(SCENE_MODEL.object);
                }
            }
            njPopMatrix(1);
            break;

        case 5:
            SetEventModelLights(SCENE_MODEL.flags);
            njPushMatrix(NULL);
            AnimateEventModelMaterial(scene, index);
            if (SCENE_MODEL.flags & 1) {
                if (useAlternate) {
                    SelectShadowTextures(255, &SCENE_MODEL.alternate->model->center, event_playback_scalar_constants_float_value_4);
                    gjSetTexMtx(&EventPlaybackControlsPositions, &EventPlaybackControlsAngle3);
                    gjDrawObject(SCENE_MODEL.alternate);
                    ClearShadowTextureState();
                } else {
                    njCnkDrawCachedObject(SCENE_MODEL.object);
                }
            } else {
                if (useAlternate) {
                    SelectShadowTextures(255, &SCENE_MODEL.alternate->model->center, event_playback_scalar_constants_float_value_4);
                    gjSetTexMtx(&EventPlaybackControlsPositions, &EventPlaybackControlsAngle3);
                    gjDrawObject(SCENE_MODEL.alternate);
                    ClearShadowTextureState();
                } else {
                    njCnkDrawDirectObject(SCENE_MODEL.object);
                }
            }
            njPopMatrix(1);
            break;

        case 2:
            njPushMatrix(NULL);
            AnimateEventModelMaterial(scene, index);
            if ((SCENE_MODEL.flags & 1) || (SCENE_MODEL.flags & 0x200)) {
                njCnkDrawCachedMotion(SCENE_MODEL.object, SCENE_MODEL.motion, event_playback_lifecycle_state_float_value_4);
            } else {
                njCnkDrawDirectMotion(SCENE_MODEL.object, SCENE_MODEL.motion, event_playback_lifecycle_state_float_value_4);
            }
            njPopMatrix(1);
            break;

        case 6:
            SetEventModelLights(SCENE_MODEL.flags);
            njPushMatrix(NULL);
            AnimateEventModelMaterial(scene, index);
            njCnkDrawCachedMotion(SCENE_MODEL.object, SCENE_MODEL.motion, event_playback_lifecycle_state_float_value_4);
            njPopMatrix(1);
            break;

        case 3:
            njPushMatrix(NULL);
            AnimateEventModelMaterial(scene, index);
            njCnkCacheDrawShapeMotionCallback(SCENE_MODEL.object, SCENE_MODEL.motion, SCENE_MODEL.shape, event_playback_lifecycle_state_float_value_4);
            njPopMatrix(1);
            break;

        case 7:
            SetEventModelLights(SCENE_MODEL.flags);
            njPushMatrix(NULL);
            AnimateEventModelMaterial(scene, index);
            njCnkCacheDrawShapeMotionCallback(SCENE_MODEL.object, SCENE_MODEL.motion, SCENE_MODEL.shape, event_playback_lifecycle_state_float_value_4);
            njPopMatrix(1);
            break;

        case 4:
            njPushMatrix(NULL);
            njDisableFog();
            gjSetFog();
            AnimateEventModelMaterial(scene, index);
            if (useAlternate) {
                gjDrawObject(SCENE_MODEL.alternate);
            } else {
                njCnkDrawDirectObject(SCENE_MODEL.object);
            }
            njEnableFog();
            gjSetFog();
            njPopMatrix(1);
            break;

        case 8:
            njPushMatrix(NULL);
            AnimateEventModelMaterial(scene, index);
            njCnkDrawModifierObject(SCENE_MODEL.object);
            njPopMatrix(1);
            break;

        case 9:
            njPushMatrix(NULL);
            AnimateEventModelMaterial(scene, index);
            DrawEventModelType9(SCENE_MODEL.object, SCENE_MODEL.motion, event_playback_lifecycle_state_float_value_4);
            njPopMatrix(1);
            break;
        }
        ClearEventObjectBindingCallback();
    }

    if (layer == 0 && capture == 0 && SCENE_SEQUENCE->count != 0) {
        njPushMatrix(NULL);
        if (SCENE_SEQUENCE->frames[event_playback_lifecycle_state_word_values_20].shape != NULL) {
            njCnkDrawCachedShapeMotion(SCENE_SEQUENCE->object, SCENE_SEQUENCE->frames[event_playback_lifecycle_state_word_values_20].sample,
                        SCENE_SEQUENCE->frames[event_playback_lifecycle_state_word_values_20].shape, event_playback_lifecycle_state_float_value);
        } else {
            njCnkDrawCachedMotion(SCENE_SEQUENCE->object, SCENE_SEQUENCE->frames[event_playback_lifecycle_state_word_values_20].sample,
                        event_playback_lifecycle_state_float_value);
        }
        njPopMatrix(1);
    }
    OffControl3D(0x2400);
}

#undef SCENE_SEQUENCE
#undef SCENE_MODEL

/* Event rendering/playback controls and movie task lifetimes.
 * 705C leaves the two actual input-tail words unassigned. Normal level1
 * playback creates level2 work; its executor initializes opacity before draw.
 * No fabricated default is added to either boundary.
 * TODO: remaining compiler, stack and literal-layout residuals. */
void DrawEventSceneAttachments(void) {
    OnControl3D(0x2400);
    DrawEventBoundModels();
    OffControl3D(0x2400);
}

void SpawnEventSceneBlares(s32 entry) {
    u8 stackPadding[8]; // stack padding
    EventWork work;
    s32 model;
    s32 index;
    for (model = 0; model < event_playback_control_state_event_entry_pointer[entry].count; model ++) {
        for (index = 0; index < 64; index ++) {
            if (event_event_object_state_event_object_state_values[index].active == 1 && event_playback_control_state_event_entry_pointer[entry].models[model].object == event_playback_buffer_addresses_event_package_pointer->objects[index]) {
                work.object = event_playback_control_state_event_entry_pointer[entry].models[model].object;
                work.motion = event_playback_control_state_event_entry_pointer[entry].models[model].motion;
                work.shape = event_playback_control_state_event_entry_pointer[entry].models[model].shape;
                work.frame = event_playback_lifecycle_state_float_value_4;
                work.mode = GetEventModelDrawMode(& event_playback_control_state_event_entry_pointer[entry].models[model]);
                work.flags = event_playback_control_state_event_entry_pointer[entry].models[model].flags;
                work.displayMode = event_event_object_state_event_object_state_values[index].mode;
                CreateEventBlare(& work);
                event_event_object_state_event_object_state_values[index].counter++;
                if (event_event_object_state_event_object_state_values[index].counter > event_event_object_state_event_object_state_values[index].limit) event_event_object_state_event_object_state_values[index].active = 0;
            }
        }
    }
}

void UpdateEventSceneCamera(void) {
    if (event_playback_lifecycle_state_word_values_21) njSetCamera(& ninjaMotionCamera);
    else {
        if (event_playback_lifecycle_state_word_values_18 >= event_playback_control_state_event_entry_pointer[event_playback_lifecycle_state_word_values_23].cameraCount) event_playback_lifecycle_state_word_values_18 = 0;
        njCameraMotion(& event_playback_control_state_njs_camera, event_playback_control_state_event_entry_pointer[event_playback_lifecycle_state_word_values_23].cameraTracks[event_playback_lifecycle_state_word_values_18], event_playback_lifecycle_state_float_value_4);
        if (event_playback_lifecycle_state_word_values_16) UpdateEventEditorCamera();
    }
    event_playback_control_state_positions.x = ninjaMotionCamera.px + event_playback_scalar_constants_float_value_5 * ninjaMotionCamera.vx;
    event_playback_control_state_positions.y = ninjaMotionCamera.py + event_playback_scalar_constants_float_value_5 * ninjaMotionCamera.vy;
    event_playback_control_state_positions.z = ninjaMotionCamera.pz + event_playback_scalar_constants_float_value_5 * ninjaMotionCamera.vz;
    event_playback_lifecycle_state_camposwk.pos.x = ninjaMotionCamera.px;
    event_playback_lifecycle_state_camposwk.pos.y = ninjaMotionCamera.py;
    event_playback_lifecycle_state_camposwk.pos.z = ninjaMotionCamera.pz;
    event_playback_lifecycle_state_camposwk.vec.x = ninjaMotionCamera.vx;
    event_playback_lifecycle_state_camposwk.vec.y = ninjaMotionCamera.vy;
    event_playback_lifecycle_state_camposwk.vec.z = ninjaMotionCamera.vz;
    AddVectors(& event_playback_lifecycle_state_camposwk.pos, & event_playback_lifecycle_state_camposwk.vec, & event_playback_lifecycle_state_camposwk.tgt);
    event_playback_lifecycle_state_camposwk.dist = event_playback_scalar_constants_float_value_2;
    look_angles(& event_playback_lifecycle_state_camposwk.vec, & event_playback_lifecycle_state_camposwk.ang.x, & event_playback_lifecycle_state_camposwk.ang.y);
}

void SetEventSceneLighting(void) {
    NJS_VECTOR direction;
    s32 index;
    for (index = 0; index < 2; index ++) {
        njUnitVector(& event_playback_control_state_event_light_values[index].direction);
        gjSetLightColor(index + 1, event_playback_control_state_event_light_values[index].color.x, event_playback_control_state_event_light_values[index].color.y, event_playback_control_state_event_light_values[index].color.z);
        if (index == 0) njCalcVector(0, & event_playback_control_state_event_light_values[index].direction, & direction);
        else direction = event_playback_control_state_event_light_values[index].direction;
        gjSetLightVector(index + 1, direction.x, direction.y, direction.z);
        direction.x *= event_playback_scalar_constants_float_value_6;
        direction.y *= event_playback_scalar_constants_float_value_6;
        direction.z *= event_playback_scalar_constants_float_value_6;
        gjSetLightPosition(index + 1, direction.x, direction.y, direction.z);
    }
    direction.x = event_playback_scalar_constants_float_value_7 *(event_playback_control_state_event_light_values[0].ambient.x * event_playback_control_state_event_light_values[0].intensity);
    direction.y = event_playback_scalar_constants_float_value_7 *(event_playback_control_state_event_light_values[0].ambient.y * event_playback_control_state_event_light_values[0].intensity);
    direction.z = event_playback_scalar_constants_float_value_7 *(event_playback_control_state_event_light_values[0].ambient.z * event_playback_control_state_event_light_values[0].intensity);
    if (direction.x > event_playback_scalar_constants_float_value_2) direction.x = event_playback_scalar_constants_float_value_2;
    if (direction.y > event_playback_scalar_constants_float_value_2) direction.y = event_playback_scalar_constants_float_value_2;
    if (direction.z > event_playback_scalar_constants_float_value_2) direction.z = event_playback_scalar_constants_float_value_2;
    gjSetAmbient(direction.x, direction.y, direction.z);
}

void SetEventModelLights(s32 flags) {
    gjSetLightSwitch(1, 1);
    gjLoadLight(1);
    if (flags & 4) {
        gjSetLightSwitch(2, 1);
        gjLoadLight(2);
    }
    else gjSetLightSwitch(2, 0);
}

void DrawEventScene(void) {
    s32 i;
    njSetTexture(event_playback_buffer_addresses_event_package_pointer->textures);
    SetEventSceneLighting();
    DrawEventSceneReflections(0);
    DrawEventSceneReflections(event_playback_lifecycle_state_word_values_23);
    njSetTexture(event_playback_buffer_addresses_event_package_pointer->textures);
    ResetEventObjectBindings();
    for (i = 0; i < 5; i ++) {
        DrawEventSceneLayer(0, i, 0);
        DrawEventSceneLayer(event_playback_lifecycle_state_word_values_23, i, 0);
    }
    DrawEventSceneAttachments();
}

void DrawEventEditorPreview(void) {
    if (EventEditorDisplayViewsSignedWordValues[0] == 1) DrawEventSpritePreview();
    if (EventEditorDisplayViewsSignedWordValues[0] == 2) DrawEventParticlePreview();
}

void DrawEventScreenColors(void) {
    s32 transparent;
    gjSetBackColor(event_playback_control_state_event_fade_01.current.packed, event_playback_control_state_event_fade_01.current.packed,
                 event_playback_control_state_event_fade_01.current.packed);
    if (event_playback_control_state_event_fade_02.current.channels[0]) {
        if (event_playback_control_state_event_fade_02.current.channels[0] == 255) transparent = 0;
        else transparent = 1;
        EventPlaybackControlsNjsPolygonVtxValues[0].col = event_playback_control_state_event_fade_02.current.packed;
        EventPlaybackControlsNjsPolygonVtxValues[1].col = event_playback_control_state_event_fade_02.current.packed;
        EventPlaybackControlsNjsPolygonVtxValues[2].col = event_playback_control_state_event_fade_02.current.packed;
        EventPlaybackControlsNjsPolygonVtxValues[3].col = event_playback_control_state_event_fade_02.current.packed;
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        chDrawBillboardColorRectangle(EventPlaybackControlsNjsPolygonVtxValues, 4, transparent);
    }
}

void ResetEventPlaybackFrame(void) {
    event_playback_lifecycle_state_float_value_2 = event_playback_scalar_constants_float_value_8;
    event_playback_lifecycle_state_float_value_5 = event_playback_scalar_constants_float_value_8;
    event_playback_lifecycle_state_float_value_3 = event_playback_scalar_constants_float_value;
    event_playback_lifecycle_state_word_values_19 = 0;
    event_playback_lifecycle_state_word_values_20 = 0;
    event_playback_lifecycle_state_float_value = event_playback_scalar_constants_float_value;
    event_playback_lifecycle_state_word_values_22 = 0;
    event_playback_lifecycle_state_word_values_23 = 0;
    event_playback_lifecycle_state_word_values_18 = 0;
    FindEventSceneAtFrame();
}

void SelectEventVoiceTable(s32 id) {
    u8 stackPadding[48]; // stack padding
    s32 i;
    for (i = 0; id != event_playback_buffer_addresses_event_clip_pointer[i].id; i ++) {
        if (event_playback_buffer_addresses_event_clip_pointer[i].id < 0) {
            event_playback_control_state_event_clip_pointer = 0;
            return;
        }
    }
    event_playback_control_state_event_clip_pointer = & event_playback_buffer_addresses_event_clip_pointer[i];
}

void ClearEventDebugTimer(task *tp) {
    event_playback_lifecycle_state_word_values_13[0] = 0;
}

void debugExec(task *tp) {
    if (playerPeripheralPorts[0]->on & 0x10000u) {
        event_playback_lifecycle_state_float_value_2 += event_playback_scalar_constants_float_value_9;
        event_playback_lifecycle_state_word_values_13[0] = 100;
    }
    if (playerPeripheralPorts[0]->on & 0x20000u) {
        event_playback_lifecycle_state_float_value_2 -= event_playback_scalar_constants_float_value_9;
        event_playback_lifecycle_state_word_values_13[0] = 100;
    }
    if (playerPeripheralPorts[0]->on & 2u) event_playback_lifecycle_state_float_value_2 = event_playback_scalar_constants_float_value;
    if ((playerPeripheralPorts[0]->on & 2u) &&(playerPressedButtons[0] & 0x10u)) event_playback_lifecycle_state_float_value_2 = event_playback_scalar_constants_float_value_2;
    else if ((playerPeripheralPorts[0]->on & 2u) &&(playerPressedButtons[0] & 0x20u)) event_playback_lifecycle_state_float_value_2 = event_playback_scalar_constants_float_value_10;
    else if ((playerPeripheralPorts[0]->on & 2u) &&(playerPressedButtons[0] & 0x80u)) event_playback_lifecycle_state_float_value_2 = event_playback_scalar_constants_float_value_11;
    else if ((playerPeripheralPorts[0]->on & 2u) &&(playerPressedButtons[0] & 0x40u)) event_playback_lifecycle_state_float_value_2 = event_playback_scalar_constants_float_value_12;
    if ((playerPeripheralPorts[0]->on & 0x400u) &&(playerPeripheralPorts[0]->press & 0x200u)) ResetEventPlaybackFrame();
    if (event_playback_lifecycle_state_word_values_13[0]) event_playback_lifecycle_state_word_values_13[0] = EventWordAdd(event_playback_lifecycle_state_word_values_13[0], - 1);
    if (playerPeripheralPorts[1]->press & 0x200u) event_playback_lifecycle_state_word_values_18 = EventWordAdd(event_playback_lifecycle_state_word_values_18, 1);
}

void debugExec_Display(register task *tp) {
    if (event_playback_lifecycle_state_word_values_13[0] && event_playback_lifecycle_state_word_values_7) njQueuePrintFloat(0x1000A, event_playback_lifecycle_state_float_value_2, 3);
}

void debugExec_Destroy(task *tp) {
}

void FindEventSceneAtFrame(void) {
    float elapsed;
    event_playback_lifecycle_state_word_values_23 = 1;
    elapsed = event_playback_scalar_constants_float_value;
    while (elapsed < event_playback_lifecycle_state_float_value_5) {
        if (event_playback_lifecycle_state_word_values_23 >= event_playback_buffer_addresses_event_package_pointer->sceneLimit) break;
        if (elapsed + event_playback_control_state_event_entry_pointer[event_playback_lifecycle_state_word_values_23].duration - event_playback_scalar_constants_float_value_2 >= event_playback_lifecycle_state_float_value_5) break;
        elapsed += event_playback_control_state_event_entry_pointer[event_playback_lifecycle_state_word_values_23].duration;
        ++ event_playback_lifecycle_state_word_values_23;
    }
    event_playback_lifecycle_state_float_value_4 = event_playback_lifecycle_state_float_value_5 - elapsed;
    if (event_playback_lifecycle_state_float_value_4 < event_playback_scalar_constants_float_value) event_playback_lifecycle_state_float_value_4 = event_playback_scalar_constants_float_value;
    if (event_playback_lifecycle_state_word_values_22 != event_playback_lifecycle_state_word_values_23) {
        event_playback_lifecycle_state_word_values_19 = 0;
        event_playback_lifecycle_state_word_values_20 = 0;
        event_playback_lifecycle_state_float_value = event_playback_scalar_constants_float_value;
    }
    event_playback_lifecycle_state_word_values_22 = event_playback_lifecycle_state_word_values_23;
    if (event_playback_lifecycle_state_word_values_19) {
        event_playback_lifecycle_state_float_value += event_playback_lifecycle_state_float_value_2;
        if (event_playback_lifecycle_state_float_value >= event_playback_control_state_event_entry_pointer[event_playback_lifecycle_state_word_values_23].sequence->frames[event_playback_lifecycle_state_word_values_20].sample->nbFrame) {
            event_playback_lifecycle_state_word_values_20 = EventWordAdd(event_playback_lifecycle_state_word_values_20, 1);
            event_playback_lifecycle_state_word_values_19 = 0;
            event_playback_lifecycle_state_float_value = event_playback_scalar_constants_float_value;
            if (event_playback_lifecycle_state_word_values_20 >= event_playback_control_state_event_entry_pointer[event_playback_lifecycle_state_word_values_23].sequence->count) {
                if (event_playback_control_state_event_entry_pointer[event_playback_lifecycle_state_word_values_23].sequence->loop) event_playback_lifecycle_state_word_values_20 = 0;
                else event_playback_lifecycle_state_word_values_20 = - 1;
            }
        }
    }
}

void PlayEventSceneMovie(void) {
    EventCaption caption;
    char name[32];
    u32 i;
    for (i = 0; i < 2; i ++) {
        if (event_playback_lifecycle_state_word_values_24 == EventPlaybackControlsEventMovieValues[i].sceneId) {
            caption = event_default_playback_caption_event_caption;
            sprintf(name, EventPlaybackControlsCharacters_01, EventPlaybackControlsEventMovieValues[i].number);
            caption.filename = name;
            event_preview_camera_state_word_values_2 = 0;
            PlayEventMovie(& caption);
            break;
        }
    }
}

void eventExec(task * tp) {
    s32 i;
    if (event_preview_camera_state_word_values || EVENT_GLOBAL47 || event_playback_lifecycle_state_word_values_8 == 7 || event_playback_lifecycle_state_word_values_8 == 8 || event_playback_lifecycle_state_word_values_8 == 2) return;
    event_playback_lifecycle_state_float_value_3 = event_playback_lifecycle_state_float_value_5;
    event_playback_lifecycle_state_float_value_5 += event_playback_lifecycle_state_float_value_2;
    if (EventPlaybackControlsSignedWord) {
        if (event_playback_lifecycle_state_float_value_5 >= EventWordAdd(event_playback_control_state_event_entry_pointer->duration, - 1)) event_playback_lifecycle_state_float_value_5 = event_playback_scalar_constants_float_value_2;
        else if (event_playback_lifecycle_state_float_value_5 < event_playback_scalar_constants_float_value_2) {
            event_playback_lifecycle_state_float_value_5 = event_playback_control_state_event_entry_pointer->duration - event_playback_scalar_constants_float_value_2;
            event_playback_lifecycle_state_float_value_3 = event_playback_control_state_event_entry_pointer->duration;
        }
    }
    else {
        if (event_playback_lifecycle_state_float_value_5 >= EventWordAdd(event_playback_control_state_event_entry_pointer->duration, - 1)) {
            event_playback_lifecycle_state_word_values_8 = 4;
            event_playback_lifecycle_state_float_value_5 = EventWordAdd(event_playback_control_state_event_entry_pointer->duration, - 1);
        }
        else if (event_playback_lifecycle_state_float_value_5 < event_playback_scalar_constants_float_value_2) event_playback_lifecycle_state_float_value_5 = event_playback_scalar_constants_float_value_2;
    }
    FindEventSceneAtFrame();
    SpawnEventSceneBlares(0);
    SpawnEventSceneBlares(event_playback_lifecycle_state_word_values_23);
    if (event_playback_lifecycle_state_word_values_7) njQueuePrintDecimal(0x40008, event_playback_lifecycle_state_word_values_23, 2);
    /* Timed ranges use nonzero positive lengths and finite signed-frame conversions. */
    if (event_playback_buffer_addresses_event_package_pointer->aux && event_playback_buffer_addresses_event_package_pointer->aux->data) {
        for (i = 0; i < event_playback_buffer_addresses_event_package_pointer->aux->count; i ++) SetEventTextureGroupIndex(event_playback_buffer_addresses_event_package_pointer->aux->data, event_playback_buffer_addresses_event_package_pointer->aux->ranges[i].start, EventWordAdd((s32) event_playback_lifecycle_state_float_value_5 % event_playback_buffer_addresses_event_package_pointer->aux->ranges[i].length, event_playback_buffer_addresses_event_package_pointer->aux->ranges[i].start));
    }
}

void eventExec_Display(register task *tp) {
    if (EVENT_GLOBAL47 || event_playback_lifecycle_state_word_values_8 == 7 || event_playback_lifecycle_state_word_values_8 == 8 || event_playback_lifecycle_state_word_values_8 == 2) return;
    if (event_playback_scalar_constants_float_value != event_playback_lifecycle_state_float_value_5) {
        if (event_playback_lifecycle_state_word_values_7) njQueuePrintFloat(0x10004, event_playback_lifecycle_state_float_value_5, 4);
        if (event_playback_lifecycle_state_word_values_7) njQueuePrintFloat(0x10006, event_playback_lifecycle_state_float_value_4, 4);
        gjSetBackColor(0, 0, 0);
        UpdateEventSceneCamera();
        DrawEventScene();
        DrawEventCueEffects();
        DrawEventEditorPreview();
    }
}

void eventExec_DisplayShadow(task * tp) {
    s32 i;
    if (EVENT_GLOBAL47 || event_playback_lifecycle_state_word_values_8 == 7 || event_playback_lifecycle_state_word_values_8 == 8 || event_playback_lifecycle_state_word_values_8 == 2) return;
    njSetTexture(event_playback_buffer_addresses_event_package_pointer->textures);
    UpdateEventSceneCamera();
    event_playback_lifecycle_state_word_values_11 = 0;
    if (event_playback_buffer_addresses_event_package_pointer->render && event_playback_scalar_constants_float_value != event_playback_lifecycle_state_float_value_5) {
        for (i = 0; i < 5; i ++) {
            DrawEventSceneLayer(0, i, 1);
            DrawEventSceneLayer(event_playback_lifecycle_state_word_values_23, i, 1);
        }
    }
    ResetRenderViewport();
}

void eventExec_DisplayDelayed(task *tp) {
    if (EVENT_GLOBAL47 || event_playback_lifecycle_state_word_values_8 == 7 || event_playback_lifecycle_state_word_values_8 == 8 || event_playback_lifecycle_state_word_values_8 == 2) return;
    if (event_playback_scalar_constants_float_value != event_playback_lifecycle_state_float_value_5) DrawEventScreenColors();
}

void InitEventExecTask(task *tp) {
}

void eventExec_Destroy(task *tp) {
}

void textureMovieExec(task * tp) {
    if (! UpdateEventMovieFrame()) DestroyTask(tp);
}

void textureMovieExec_Display(task * tp) {
    if (! EVENT_GLOBAL47) ApplyEventMovieFrameTexture();
}

void InitEventTextureMovie(task * tp) {
    InitEventMoviePlayer(1);
    InitEventMovieFrame();
}

void textureMovieExec_Destroy(task * tp) {
    RestoreEventMovieTexture();
    FreeEventMovieFrame();
    FinishEventMoviePlayer();
    event_event_capture_state_task_pointer_01 = 0;
}

void CreateEventTextureMovie(char * filename, s32 mode) {
    task * tp;
    if (event_event_capture_state_task_pointer_01 || event_event_capture_state_task_pointer_02) return;
    tp = CreateElementalTask(2, 1, textureMovieExec, event_texture_movie_exec_name);
    tp->disp = textureMovieExec_Display;
    tp->dest = textureMovieExec_Destroy;
    InitEventTextureMovie(tp);
    event_event_capture_state_task_pointer_01 = tp;
    StartEventMovieFile(filename, 1);
    SaveEventMovieTexture(event_playback_buffer_addresses_event_package_pointer->textures, mode);
}

void DestroyEventMovieTasks(void) {
    if (event_event_capture_state_task_pointer_01) {
        DestroyTask(event_event_capture_state_task_pointer_01);
        event_event_capture_state_task_pointer_01 = 0;
    }
    if (event_event_capture_state_task_pointer_02) {
        DestroyTask(event_event_capture_state_task_pointer_02);
        event_event_capture_state_task_pointer_02 = 0;
    }
}

void effectMovieExec(task * tp) {
    if (! UpdateEventMovieFrame()) DestroyTask(tp);
}

void effectMovieExec_DisplayDelayed(task * tp) {
    EventDisplay * display = tp->work.ptr;
    if (! EVENT_GLOBAL47) DrawEventEffectMovie(display);
}

void InitEventEffectMovie(task * tp) {
    InitEventMoviePlayer(1);
    InitEventMovieFrame();
}

void effectMovieExec_Destroy(task * tp) {
    RestoreEventMovieTexture();
    FreeEventMovieFrame();
    FinishEventMoviePlayer();
    event_event_capture_state_task_pointer_02 = 0;
}

void CreateEventEffectMovie(EventDisplay * display) {
    task * tp;
    if (event_event_capture_state_task_pointer_01 || event_event_capture_state_task_pointer_02) return;
    tp = CreateElementalTask(2, 1, effectMovieExec, event_effect_movie_exec_name);
    tp->disp = 0;
    tp->dest = effectMovieExec_Destroy;
    InitEventEffectMovie(tp);
    event_event_capture_state_task_pointer_02 = tp;
    event_event_capture_state_task_pointer_02->disp_dely = effectMovieExec_DisplayDelayed;
    event_event_capture_state_task_pointer_02->work.ptr = display;
    StartEventMovieFile(display->filename, 1);
    SaveEventMovieTexture(&event_preview_movie_texture_list, 0);
}

void AllocEventCaptureTextures(void) {
    s32 i;
    EventCapture * capture;
    u32 size;
    event_playback_lifecycle_state_word_values_11 = 0;
    for (i = 0; i < 16; ++ i) {
        capture = & event_event_capture_state_event_capture_values[i];
        size = GXGetTexBufferSize(256, 256, GX_TF_IA4, 0, 0);
        capture->buffer = MAlloc(size);
        GXInitTexObj(& capture->texture, capture->buffer, 256, 256, GX_TF_IA4, GX_CLAMP, GX_CLAMP, 0);
        GXInitTexObjLOD(& capture->texture, GX_LINEAR, GX_LINEAR, event_playback_scalar_constants_float_value, event_playback_scalar_constants_float_value, event_playback_scalar_constants_float_value, 0, 0, GX_ANISO_1);
    }
}

NJS_POLYGON_VTX EventPlaybackControlsNjsPolygonVtxValues[4] = {
    { 0.0f, 0.0f, 1.0f, 0 },
    { 0.0f, 480.0f, 1.0f, 0 },
    { 640.0f, 0.0f, 1.0f, 0 },
    { 640.0f, 480.0f, 1.0f, 0 },
};

EventMovie EventPlaybackControlsEventMovieValues[2] = {
    { 28, 428 }, { 208, 609 },
};

char EventPlaybackControlsCharacters_01[] = {
ASSET_EventPlaybackControlsCharacters_01
};
char event_texture_movie_exec_name[] = {
ASSET_event_texture_movie_exec_name
};
char event_effect_movie_exec_name[] ATTRIBUTE_ALIGN(4) = "effectMovieExec";

u32 EventPlaybackControlsUnsignedWordValues[3] = {
ASSET_EventPlaybackControlsUnsignedWordValues
};
char event_pause_name[] = {
ASSET_event_pause_name
};
char EventPlaybackManagerCharacters_01[] ATTRIBUTE_ALIGN(4) = "FREESIZE ->";
char EventPlaybackControlsCharacters_04[] = {
ASSET_EventPlaybackControlsCharacters_04
};
char EventPlaybackManagerCharacters_02_01[] ATTRIBUTE_ALIGN(4) = "MAXSIZE  ->";

#include <event/playback_private.h>

const EventCaption event_default_playback_caption_event_caption = { { 0, 0, 17 } };

extern NJS_TEXLIST event_resource_names_texture_list;
extern TEX_PVMTABLE event_shared_effect_texture_catalog_texture_archives[];
extern NJS_TEXLIST **event_shared_effect_texture_catalog_texture_list_table_02[];
extern s32 event_playback_lifecycle_state_word_values_9;
extern s32 event_playback_lifecycle_state_word_values_14;
extern s32 event_playback_lifecycle_state_word_values_15;
extern s32 event_playback_lifecycle_state_word_values_12;
extern s32 gameRetraceInterval;
extern s32 stageSequenceCommandWords[4];
extern task *event_playback_lifecycle_state_task_pointer;
extern char event_pause_name[];
extern char EventPlaybackManagerCharacters_01[];
extern char EventPlaybackControlsCharacters_04[];
extern char EventPlaybackManagerCharacters_02_01[];
extern u32 EventPlaybackControlsUnsignedWordValues[3];

void ReleaseCreditRollResources(void);
task *GetActiveMessageTask(void);
void Serif_Stop(void);
void BGM_Stop(void);
void FreeEventAttachmentReforms(void);
void DisablePadRead(void);
s32 njReleaseTextureList(NJS_TEXLIST *);
void AdvanceSavePlayCounters(void);
void UpdatePadRead(void);
void gjCopyDisplayToFrameBuffer(void);
void gjSwapFrameBuffer(void);
void gjInvalidateGraphicsCaches(void);
void gjSetModelDrawPass(s32);
void EnablePadRead(void);
void InitEventAttachmentReforms(void);
void SetScreenFadeColor(u32);
void GXFlush(void);
s32 SelectEventPlaybackFile(void);
s32 InitEventSubtitle(void);
s32 UpdateEventSubtitle(void);
s32 IsGameResetRequested(s32);
void ApplyEventObjectVisibility(void);
void InitEventTimedTracks(void);
void SE_Stop_All(void);
void SetEventRetraceWait(s32);
void RunTaskLevels0To5(void);
void DrawTaskFrame(void);
void RunEventTimedCues(s32);
void UpdateEventAttachmentReforms(void);
void SoundPauseGame(void);
s32 gjGetTextureHeapSize(s32);
void ClearResetRequestsAndArmCallback(void);
void AdvanceStageSequence(void);
void UpdateSaveCompletionRewards(void);
void SetMemoryCardIndicatorStatus(s32);
void SetSaveCardChannel(s32);
void SoundResumeGame(void);
s32 SaveStoryProgressToCard(void);
s32 CheckCurrentSaveSnapshot(s32);
int PollSaveCardSocketChanges(void);

void FreeEventCaptureTextures(void)
{
    s32 i;
    EventCapture *capture;

    for (i = 0; i < 16; ++i) {
        capture = &event_event_capture_state_event_capture_values[i];
        syFree(capture->buffer);
    }
    event_playback_lifecycle_state_word_values_11 = 0;
}

void FreeEventPlaybackResources(void)
{
    if (event_playback_lifecycle_state_word_values_24 == 210) {
        ReleaseCreditRollResources();
    }
    DestroyEventMovieTasks();
    if (GetActiveMessageTask()) {
        DestroyTask(GetActiveMessageTask());
    }
    Serif_Stop();
    if (event_playback_lifecycle_state_word_values_24 != 28 && event_playback_lifecycle_state_word_values_24 != 208 && event_playback_lifecycle_state_word_values_24 != 210 &&
        event_playback_lifecycle_state_word_values_24 != 211) {
        BGM_Stop();
    }
    FreeEventCaptureTextures();
    FreeEventAttachmentReforms();
    DisablePadRead();
    njReleaseTextureList((NJS_TEXLIST *)(event_playback_lifecycle_state_event_texture_file_pointer->textureListOffset + (u32)event_playback_lifecycle_state_event_texture_file_pointer));
    syFree(event_playback_lifecycle_state_event_texture_file_pointer);
    njReleaseTextureList(&event_resource_names_texture_list);
    ReleaseTextureResourceGroups(event_shared_effect_texture_catalog_texture_archives, event_shared_effect_texture_catalog_texture_list_table_02);
    DeleteParticleCoreTask();
}

int RunEventPlaybackState(void)
{
    int i;
    int result = 0;
    int channel;
    u8 savedMode;
    AdvanceSavePlayCounters();
    savedMode = sa2GameState.demoMode;
    sa2GameState.demoMode = 0;
    UpdatePadRead();
    sa2GameState.demoMode = savedMode;
    switch (event_playback_lifecycle_state_word_values_8) {
    case 0:
        gjCopyDisplayToFrameBuffer();
        gjSwapFrameBuffer();
        gjInvalidateGraphicsCaches();
        gjSetModelDrawPass(2);
        EnablePadRead();
        event_playback_lifecycle_state_word_values_24 = SelectEventPlaybackFile();
        if (event_playback_lifecycle_state_word_values_24 != -1) {
            if (event_playback_lifecycle_state_word_values_24 >= 400 || event_playback_lifecycle_state_word_values_24 == -2) {
                goto finish_event;
            }
            SelectEventVoiceTable(event_playback_lifecycle_state_word_values_24);
            InitEventAttachmentReforms();
            SetScreenFadeColor(0);
            event_playback_lifecycle_state_word_values_8 = 1;
        }
        GXFlush();
        break;
    case 1:
        event_playback_lifecycle_state_word_values_14 = 0;
        CreateParticleCoreTask();
        ResetEventPlaybackFrame();
        ApplyEventObjectVisibility();
        AllocEventCaptureTextures();
        InitEventTimedTracks();
        event_playback_lifecycle_state_word_values_8 = 3;
        EnablePadRead();
        SE_Stop_All();
        event_playback_lifecycle_state_word_values_12 = 0;
        if (InitEventSubtitle()) {
            event_playback_lifecycle_state_word_values_8 = 2;
        }
        break;
    case 2:
        if (UpdateEventSubtitle()) {
            event_playback_lifecycle_state_word_values_8 = 3;
            if (EventPlaybackManagerEventPlaybackFilePointer->audio[0].playbackMode == 2) {
                SetEventRetraceWait(2);
            } else {
                SetEventRetraceWait(1);
            }
        } else {
            RunTaskLevels0To5();
            DrawTaskFrame();
        }
        if (IsGameResetRequested(0)) {
            event_playback_lifecycle_state_word_values_21 = 0;
            event_playback_lifecycle_state_word_values_8 = 4;
            event_playback_lifecycle_state_word_values_15 = 1;
            if (event_playback_lifecycle_state_word_values_24 == 350 || event_playback_lifecycle_state_word_values_24 == 360 || event_playback_lifecycle_state_word_values_24 == 361) {
                sa2GameState.demoMode = 1;
            }
        } else {
            event_playback_lifecycle_state_word_values_15 = 0;
        }
        break;
    case 3:
        if (event_playback_lifecycle_state_word_values_21) {
            if (event_playback_lifecycle_state_word_values_7) {
                njQueuePrintf(0x180014, event_pause_name);
                njQueuePrintf(0x50018, EventPlaybackManagerCharacters_01);
                if (event_playback_lifecycle_state_word_values_7) {
                    njPrintHex(0x140018, gjGetTextureHeapSize(0), 8);
                }
                njQueuePrintf(0x5001A, EventPlaybackControlsCharacters_04);
                if (event_playback_lifecycle_state_word_values_7) {
                    njPrintHex(0x14001A, gjGetTextureHeapSize(1), 8);
                }
                njQueuePrintf(0x5001C, EventPlaybackManagerCharacters_02_01);
                if (event_playback_lifecycle_state_word_values_7) {
                    njPrintHex(0x14001C, gjGetTextureHeapSize(2), 8);
                }
            }
        } else {
            for (i = 0; i++ < gameRetraceInterval;) {
                RunTaskLevels0To5();
                RunEventTimedCues(event_playback_lifecycle_state_word_values_24);
                UpdateEventAttachmentReforms();
                event_playback_lifecycle_state_word_values_12++;
                if ((s8)sa2GameState.mode == 2 && event_playback_lifecycle_state_word_values_12 == 5) {
                    event_playback_lifecycle_state_word_values_12 = 0;
                    RunTaskLevels0To5();
                    RunEventTimedCues(event_playback_lifecycle_state_word_values_24);
                    UpdateEventAttachmentReforms();
                }
            }
        }
        DrawTaskFrame();
        if (sa2GameState.discStatus.abortEventAfterDiscError) {
            gjCopyDisplayToFrameBuffer();
            gjSwapFrameBuffer();
            gjInvalidateGraphicsCaches();
            event_playback_lifecycle_state_word_values_8 = 4;
            SoundPauseGame();
            break;
        }
        if (!event_playback_lifecycle_state_word_values_16 && unpackedSaveEventFlags[event_playback_lifecycle_state_word_values_24] &&
            ((s8)sa2GameState.demoAndDebugControlBytes[0] != 0 ||
             (event_playback_lifecycle_state_word_values_24 != 28 && event_playback_lifecycle_state_word_values_24 != 208 && event_playback_lifecycle_state_word_values_24 != 210 &&
              event_playback_lifecycle_state_word_values_24 != 211)) &&
            (playerPeripheralPorts[0]->press & 8) && !EventEditorDisplayViewsSignedWordValues[0]) {
            event_playback_lifecycle_state_word_values_8 = 4;
        }
        if (IsGameResetRequested(0)) {
            event_playback_lifecycle_state_word_values_21 = 0;
            event_playback_lifecycle_state_word_values_8 = 4;
            event_playback_lifecycle_state_word_values_15 = 1;
            if (event_playback_lifecycle_state_word_values_24 == 350 || event_playback_lifecycle_state_word_values_24 == 360 || event_playback_lifecycle_state_word_values_24 == 361) {
                sa2GameState.demoMode = 1;
            }
        } else {
            event_playback_lifecycle_state_word_values_15 = 0;
        }
        break;
    case 4:
        if (!sa2GameState.discStatus.abortEventAfterDiscError) {
            FreeEventPlaybackResources();
        }
        SE_Stop_All();
        if (!event_playback_lifecycle_state_word_values_15 && !sa2GameState.discStatus.abortEventAfterDiscError) {
            PlayEventSceneMovie();
            event_playback_lifecycle_state_word_values_14 = 1;
        }
    finish_event:
        if (sa2GameState.discStatus.abortEventAfterDiscError) {
            event_playback_lifecycle_state_word_values_8 = 5;
        } else if (event_playback_lifecycle_state_word_values_15) {
            ClearResetRequestsAndArmCallback();
            result = -2;
        } else if (save_sequence_gc.bytes[0x20]) {
            if (event_sequence_command_index >= 4 || stageSequenceCommandWords[event_sequence_command_index] < 0) {
                result = 1;
                switch (stageSequenceCommandWords[0]) {
                case 350:
                case 360:
                case 361:
                    AdvanceStageSequence();
                    break;
                case 28:
                case 131:
                    UpdateSaveCompletionRewards();
                    AdvanceStageSequence();
                    break;
                default:
                    event_playback_lifecycle_state_word_values_8 = 7;
                    event_playback_lifecycle_state_word_values_9 = 3;
                    result = 0;
                    break;
                }
            } else {
                event_playback_lifecycle_state_word_values_8 = 0;
            }
        } else {
            event_playback_lifecycle_state_word_values_8 = 0;
        }
        break;
    case 7:
        if (currentSaveCardRequest.channel >= 0) {
            SetMemoryCardIndicatorStatus(1);
        }
        gjCopyDisplayToFrameBuffer();
        gjSwapFrameBuffer();
        gjInvalidateGraphicsCaches();
        GXFlush();
        if (event_playback_lifecycle_state_word_values_9-- <= 0) {
            if (!(sa2GameState.cardState = CheckCurrentSaveSnapshot(0))) {
                SaveStoryProgressToCard();
                result = 1;
                AdvanceStageSequence();
            } else {
                PollSaveCardSocketChanges();
                sa2GameState.selectedCardChannel = currentSaveCardRequest.channel;
                if (event_playback_lifecycle_state_task_pointer == NULL) {
                    event_playback_lifecycle_state_task_pointer = CreateCardWarning();
                }
                event_playback_lifecycle_state_word_values_8 = 8;
            }
        }
        break;
    case 8:
        channel = -1;
        if (PollSaveCardSocketChanges() && !OpenMemoryCardChannel(currentSaveCardRequest.channel) && !(channel = CheckCurrentSaveSnapshot(0))) {
            event_playback_lifecycle_state_word_values_8 = 7;
            sa2GameState.cardState = channel;
            event_playback_lifecycle_state_word_values_9 = 3;
        } else if (event_playback_lifecycle_state_task_pointer->exec == DestroyTask) {
            SetSaveCardChannel(-2);
            event_playback_lifecycle_state_word_values_8 = 7;
            event_playback_lifecycle_state_task_pointer = NULL;
            event_playback_lifecycle_state_word_values_9 = 0;
        } else if (channel != -1) {
            sa2GameState.cardState = channel;
            event_playback_lifecycle_state_word_values_8 = 7;
            event_playback_lifecycle_state_word_values_9 = 0;
        }
        RunTaskLevels0To5();
        DrawTaskFrame();
        break;
    case 5:
        sa2GameState.discStatus.abortEventAfterDiscError = 0;
        event_playback_lifecycle_state_word_values_8 = 0;
        event_sequence_command_index--;
        if (stageSequenceCommandWords[event_sequence_command_index] < 400 && !event_playback_lifecycle_state_word_values_14) {
            FreeEventPlaybackResources();
        }
        SoundResumeGame();
        BGM_Stop();
        break;
    default:
        SetScreenFadeColor(0);
        gjSetBackColor(EventPlaybackControlsUnsignedWordValues[0], EventPlaybackControlsUnsignedWordValues[1], EventPlaybackControlsUnsignedWordValues[2]);
        RunTaskLevels0To5();
        DrawTaskFrame();
        break;
    }
    return result;
}

char event_event_exec_name[] = {
ASSET_event_event_exec_name
};
char event_debug_exec_name[] ATTRIBUTE_ALIGN(4) = "debugExec";

void InitEventPlayback(void);
void FinishEventPlayback(void);
extern u32 event_playback_work_word_values[218];

EventPlaybackRegistration EventPlaybackManagerEventPlaybackRegistration = {
    {
        "EVENT   ",
        2,
        {InitEventPlayback, FinishEventPlayback, (void (*)(task *))RunEventPlaybackState},
    },
    0,
};

s32 EventPlaybackManagerSignedWordValues[EVENT_OBJECT_BINDINGS] = {
ASSET_EventPlaybackManagerSignedWordValues
};
EventPlaybackFile *EventPlaybackManagerEventPlaybackFilePointer = (EventPlaybackFile *)0x811FFE60;
u32 *EventPlaybackManagerUnsignedWordPointer = event_playback_work_word_values;
s32 EventPlaybackManagerSignedWord_01 =
ASSET_EventPlaybackManagerSignedWord_01
;
s32 EventPlaybackManagerSignedWord_02 =
ASSET_EventPlaybackManagerSignedWord_02
;
char EventPlaybackManagerCharacters_02[25] = {
ASSET_EventPlaybackManagerCharacters_02
};
