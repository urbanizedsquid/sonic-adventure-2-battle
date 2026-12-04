#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>

/* Karate arena scenery: advance the staged animation and create its child task. */
typedef struct Vector {
    float x;
    float y;
    float z;
} Vector;
typedef struct Work {
    signed char action;
    signed char mode;
    unsigned char index;
    unsigned char animation_type;
    short flags;
    unsigned short timer;
    int unused;
    int angle;
    void *motion;
    Vector position;
    float frame;
    float speed;
} Work;
typedef struct Task Task;
struct Task {
    char unused[16];
    void (*exec)(Task *), (*display)(Task *), (*destroy)(Task *);
    char unused2[8];
    void (*shadow)(Task *);
    char unused3[12];
    Work *work;
};
typedef struct Descriptor {
    Vector position;
    int angle;
    NJS_CNK_OBJECT *object;
    NJS_MOTION *motion;
    NJS_MOTION *intro;
} Descriptor;
size_assert(Descriptor, 0x1C);
typedef struct Match {
    signed char unused[2];
    signed char mode;
} Match;
typedef struct ChaoState {
    char unused[55];
    signed char paused;
} ChaoState;
extern ChaoState sa2GameState;
extern Match *al_karate_arena_scenery_word_state;
extern Task *al_karate_arena_scenery_task_pointer;
extern NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_18;
extern NJS_MOTION chaostgkarate_al_karate_match_models_motion_01;
extern NJS_MOTION chaostgkarate_al_karate_match_models_motion_09;
extern NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_36;
extern NJS_MOTION chaostgkarate_al_karate_match_models_motion_02;
extern NJS_MOTION chaostgkarate_al_karate_match_models_motion_10;
extern NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_37;
extern NJS_MOTION chaostgkarate_al_karate_match_models_motion_03;
extern NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_38;
extern NJS_MOTION chaostgkarate_al_karate_match_models_motion_04;

Descriptor ChaostgkarateAlKarateArenaSceneryDescriptorValues[4] = {
#include "assets/ChaoStgKarate/ChaostgkarateAlKarateArenaSceneryDescriptorValues.inc"
    {ChaostgkarateAlKarateArenaSceneryDescriptorValues_fields_0(
        &chaostgkarate_al_karate_match_models_object_18,
        &chaostgkarate_al_karate_match_models_motion_01,
        &chaostgkarate_al_karate_match_models_motion_09)},
    {ChaostgkarateAlKarateArenaSceneryDescriptorValues_fields_1(
        &chaostgkarate_al_karate_match_models_object_36,
        &chaostgkarate_al_karate_match_models_motion_02,
        &chaostgkarate_al_karate_match_models_motion_10)},
    {ChaostgkarateAlKarateArenaSceneryDescriptorValues_fields_2(
        &chaostgkarate_al_karate_match_models_object_37,
        &chaostgkarate_al_karate_match_models_motion_03, NULL)},
    {ChaostgkarateAlKarateArenaSceneryDescriptorValues_fields_3(
        &chaostgkarate_al_karate_match_models_object_38,
        &chaostgkarate_al_karate_match_models_motion_04, NULL)},
};
extern char chaostgkarate_al_karate_match_models_texture_list_01[];
extern signed char defaultObjectLightIndex;
extern void SE_CallTimed(int, void *, int, int, s16);
extern void SE_SetVoiceVolume(void *, int, int);
extern void njSetTexture(void *);
extern void njPushMatrixEx(void);
extern void njTranslateEx(Vector *);
extern void njRotateY(void *, int);
extern void ApplyIndexedLight(int);
extern void njCnkDrawDirectMotion(void *, void *, float);
extern void njPopMatrixEx(void);
extern void AL_ClearQuadDepth(float);
extern Task *CreateChildTask(int, void (*)(Task *), Task *);
#pragma optimization_level 0
void AL_KarateArenaPropExecutor(Task *task)
{
    Work *work = task->work;
    if (sa2GameState.paused == 0) {
        switch (work->mode) {
        case 0:
            work->speed = 0.14f;
            work->frame = 0.0f;
            work->mode++;
            break;
        case 1:
            work->frame += work->speed;
            if (work->frame >= 10.0f)
                work->frame -= 10.0f;
            if (al_karate_arena_scenery_word_state->mode == 3) {
                work->speed = 0.3f;
                work->mode++;
            }
            break;
        case 2:
            work->frame += work->speed;
            if (work->frame >= 10.0f) {
                work->frame = 0.0f;
                work->speed = 0.3f;
                if (work->animation_type == 2) {
                    Descriptor *const descriptor =
                        &ChaostgkarateAlKarateArenaSceneryDescriptorValues[work->index];
                    work->motion = descriptor->motion;
                }
                work->mode++;
            }
            break;
        case 3:
            if (al_karate_arena_scenery_task_pointer->work->action == 9)
                work->mode++;
            break;
        case 4:
            work->frame += work->speed;
            if (work->frame >= 49.0f) {
                work->frame = 49.0f;
                work->mode++;
            }
            if (work->animation_type < 2) {
                if (work->frame > 29.0f && work->frame < 30.0f) {
                    SE_CallTimed(3, task, 1, 0, 120);
                    SE_SetVoiceVolume(task, -1, 127);
                }
                if (work->frame > 31.0f && work->frame < 32.0f) {
                    SE_CallTimed(3, (char *)task + 1, 1, 0, 120);
                    SE_SetVoiceVolume((char *)task + 1, -1, 127);
                }
            }
            break;
        case 5:
            if (al_karate_arena_scenery_word_state->mode == 7) {
                work->frame = 0.0f;
                work->speed = 0.3f;
                work->mode = 3;
            }
            break;
        }
    }
}

void AL_KarateArenaPropDisplay(Task *task)
{
    register Work *work = task->work;
    register void *object;
    register void *motion;
    Descriptor *descriptor = &ChaostgkarateAlKarateArenaSceneryDescriptorValues[work->index];
    object = descriptor->object;
    motion = work->motion;
    njSetTexture(chaostgkarate_al_karate_match_models_texture_list_01);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->angle);
    ApplyIndexedLight(4);
    if (work->animation_type == 1 && work->mode < 3)
        njCnkDrawDirectMotion(object, motion, 0.0f);
    else
        njCnkDrawDirectMotion(object, motion, work->frame);
    ApplyIndexedLight(defaultObjectLightIndex);
    njPopMatrixEx();
}

void AL_KarateArenaPropShadow(Task *task)
{
    AL_ClearQuadDepth(-100.0f);
}

void AL_KarateArenaPropDestroy(Task *task)
{
}

Task *AL_KarateCreateArenaProp(Task *parent, short index)
{
    register Work *work;
    register Task *task;
    Descriptor *descriptor;
    if (parent == (void *)0)
        return 0;
    task = CreateChildTask(2, AL_KarateArenaPropExecutor, parent);
    if (task == (void *)0)
        return 0;
    task->display = AL_KarateArenaPropDisplay;
    task->shadow = AL_KarateArenaPropShadow;
    task->destroy = AL_KarateArenaPropDestroy;
    work = task->work;
    work->index = (unsigned char)index;
    descriptor = &ChaostgkarateAlKarateArenaSceneryDescriptorValues[index];
    work->position = descriptor->position;
    work->angle = descriptor->angle;
    work->frame = 0.0f;
    if (descriptor->intro) {
        work->motion = descriptor->intro;
        work->animation_type = 2;
    } else {
        work->motion = descriptor->motion;
        work->animation_type = 1;
    }
    return task;
}
