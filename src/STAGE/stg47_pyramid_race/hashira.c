/** Pyramid Race's stacked pillar, whose upper sections fall as support below them disappears. */
#include <MAIN/camera_shake_api.h>
#include <common/phase_particle_api.h>
/* Stacked breakable sections, falling/landing states, rendering, and parent condition-bit persistence. Historical
 * field/type names are inferred from offsets and observed lifecycle calls. */
typedef struct Vector {
    float x;
    float y;
    float z;
} Vector;
typedef struct Angles {
    int x;
    int y;
    int z;
} Angles;
typedef struct Object {
    unsigned flags;
    void *model;
    Vector position;
    Angles angle;
    Vector scale;
    void *child;
    void *sibling;
    unsigned extra34;
} Object;
typedef struct Work {
    signed char state;
    signed char variant;
    unsigned char byte2;
    unsigned char count;
    short flags;
    unsigned short timer;
    Angles angle;
    Vector position;
    Vector scale;
} Work;
typedef struct Task Task;
struct Task {
    unsigned char gap00[8];
    Task *parent;
    Task *child;
    void (*main)(Task *);
    void (*display)(Task *);
    void (*destroy)(Task *);
    unsigned char gap1C[0x14];
    void *placement;
    Work *work;
    Object *object;
    void *motion;
    Task **sections;
    unsigned char gap44[8];
    int queuedState;
};
typedef struct Motion {
    void *data;
    unsigned numFrames;
} Motion;
extern float pyramid_race_hashira_intact_section_height;
extern float pyramid_race_hashira_section_landing_camera_shake_intensity;
extern float pyramid_race_scenery_models_and_shadows_float_value;
extern float pyramid_race_scenery_models_and_shadows_float_value_2;
extern float pyramid_race_hashira_section_debris_speed;
extern float pyramid_race_hashira_section_debris_dispersion;
extern float pyramid_race_hashira_section_debris_upward_drift;
extern int pyramid_race_hashira_section_landing_sound_volume;
extern int pyramid_race_hashira_section_landing_camera_shake_duration;
extern int pyramid_race_hashira_section_landing_rumble_intensity;
extern int pyramid_race_hashira_section_landing_rumble_frequency;
extern int pyramid_race_hashira_section_landing_rumble_duration;
extern int pyramid_race_scenery_models_and_shadows_word_values;
extern Vector short_pyramid_2p_stacked_pillar_collision_and_settings_positions[];
extern Object shared_render_objects_objects;
extern Motion shared_render_objects_motions;
extern unsigned char short_pyramid_2p_stacked_pillar_collision_and_settings_collision_shapes[];
extern unsigned char shared_render_objects_texture_lists_3[];
extern unsigned char shared_render_objects_chunk_models_11[];
extern unsigned char shared_render_objects_texture_lists_1[];
extern unsigned char shared_render_objects_ginja_models_5[];
extern unsigned char shared_render_objects_ginja_objects[];
extern unsigned char short_pyramid_2p_packed_smoke_debris_explosion_piece_t_values[];
extern void (*stg47_hashira_section_update_callback_table[])(Task *);
extern Work *playertwp[];
extern void *syCalloc(int, int);
extern void syFree(void *);
extern int CheckRangeOut(Task *);
extern int GetSetObjectUserFlag(Task *);
extern int EitherPlayerWithinSphere(Vector *, float);
extern Task *CreateChildTask(int, void (*)(Task *), Task *);
extern void DestroyTask(Task *);
extern void SetConditionFlag(Task *, int);
extern Object *LandAllocMobileObject(void);
extern void LandFreeMobileObject(void *);
extern void LandAddMobileEntry(unsigned, Task *, void *);
extern void LandRemoveMobileEntry(Task *, void *);
extern void CCL_Init(Task *, void *, int, int);
extern void CCL_Entry(Task *);
struct EnemyWork;
extern struct EnemyWork *PlacementTargetCreateChild(Task *, Vector *, int, int);
extern void RotatePlanarPoint(float, float, int, float *, float *);
extern void GolemPolarPosition(int, float, float *, float *);
extern void DebrisCreateFragmentGroup(Vector *, int, void *, int, float, float, float, Vector *, int);
extern void CreateExplosion(Vector *, float, float, float);
extern void EmitPlayerDustRectangle(const struct njpt3 *, float, float, const struct njang3 *,
                                    float, float, float);
extern float njDistanceP2P(Vector *, Vector *);
extern float GetShadowPos(float, float, float, Angles *);
extern void njPushMatrixEx(void);
extern void njTranslateEx(Vector *);
extern void njRotateY(void *, int);
extern void njPopMatrixEx(void);
extern void njSetTexture(void *);
extern void njCnkDrawDirectModel(void *);
extern void OnControl3D(unsigned);
extern void OffControl3D(unsigned);
extern void SelectShadowTextures(int, Vector *, float);
extern void gjSetTexMtx(Vector *, Angles *);
extern void gjDrawModel(void *);
extern void gjDrawModelMotion(void *, void *);
extern void ClearShadowTextureState(void);
extern void SetPlayerRumble(int, int, int, int);
extern void SE_CallAtPoint(int, int, int, short, Vector *);
void ObjectHashiraDest(Task *);
void HashiraSaveSectionConditions(Task *);
void ObjectHashiraDisp(Task *);
void HashiraSectionInit(Task *);
void HashiraSectionDestroy(Task *);
void HashiraSectionUpdate(Task *);
void HashiraSectionDisplay(Task *);
void HashiraApplyQueuedMode(Task *);
void HashiraQueueMode(Task *, int);
void HashiraSectionBreak(Task *);
#define COUNT(t) ((((t)->work->angle.z>>12)&15)+(((t)->work->angle.z>>8)&15)+(((t)->work->angle.z>>4)&15)+((t)->work->angle.z&15))
void ObjectHashira(Task *task)
{
    Work *work = task->work;
    if (!CheckRangeOut(task)) {
        task->display = ObjectHashiraDisp;
        task->main = HashiraSaveSectionConditions;
        task->destroy = ObjectHashiraDest;
        task->work->count = 0;
        if ((task->sections = syCalloc(4, COUNT(task)))) {
            float height;
            int i;
            task->work->count = (unsigned char)COUNT(task);
            height = work->position.y;
            for (i = 0; i < COUNT(task); i++) {
                if (!(task->sections[i] = CreateChildTask(2, HashiraSectionInit, task))) {
                    DestroyTask(task);
                    return;
                }
                task->sections[i]->work->angle.z = i;
                task->sections[i]->work->timer = ((signed char)GetSetObjectUserFlag(task) >> i) & 1;
                task->sections[i]->work->position = work->position;
                task->sections[i]->work->position.y = height;
                task->sections[i]->work->angle.x = work->angle.x;
                task->sections[i]->work->angle.y = task->work->angle.y;
                height +=
                    task->sections[i]->work->timer
                        ? 0.0f
                        : pyramid_race_hashira_intact_section_height;
            }
            {
                int i;
                int j;
                for (i = 0; i < (task->work->angle.z & 15); i++)
                    task->sections[i]->work->scale.z = 0.0f;
                for (j = i; j < (((task->work->angle.z >> 4) & 15) + i); j++)
                    task->sections[j]->work->scale.z = 1.0f;
                for (i = j; i < (((task->work->angle.z >> 8) & 15) + j); i++)
                    task->sections[i]->work->scale.z = 0.0f;
                for (j = i; j < (((task->work->angle.z >> 12) & 15) + i); j++)
                    task->sections[j]->work->scale.z = 1.0f;
            }
        }
    }
}

void ObjectHashiraDest(Task *task)
{
    if (task->sections) {
        syFree(task->sections);
        task->sections = 0;
    }
}

void HashiraSaveSectionConditions(Task *task)
/** Saves the state of activated pillar sections with the original stage placement. */
{
    if (!CheckRangeOut(task)) {
        int flags = GetSetObjectUserFlag(task);
        int i;
        for (i = 0; i < COUNT(task); i++) {
            if (task->sections[i]->work->timer)
                flags |= 1 << i;
        }
        SetConditionFlag(task, flags);
    }
}




void ObjectHashiraDisp(Task * task)
{
}

void HashiraSectionInit(Task *task)
{
    unsigned char originalUnusedFrame
        [8]; /* Inferred: original SP20..2B is unaddressed (8 reserved bytes plus alignment); no pointer passed there. */
    Work *work = task->work;
    task->display = HashiraSectionDisplay;
    task->main = HashiraSectionUpdate;
    task->destroy = HashiraSectionDestroy;
    if (task->work->scale.z == 0.0f) {
        if (!task->work->timer) {
            if (task->work->scale.z == 0.0f) {
                Vector point;
                float x;
                float z;
                int i;
                for (i = 0; i < 3; i++) {
                    RotatePlanarPoint(
                        short_pyramid_2p_stacked_pillar_collision_and_settings_positions[i].x,
                        short_pyramid_2p_stacked_pillar_collision_and_settings_positions[i].z,
                        (task->work->angle.x << 14) & 0xFFFF, &x, &z);
                    point.x = x;
                    point.y = short_pyramid_2p_stacked_pillar_collision_and_settings_positions[i].y;
                    point.z = z;
                    PlacementTargetCreateChild(task, &point, (task->work->angle.x << 14) & 0xFFFF,
                                               i);
                }
            }
            CCL_Init(task, short_pyramid_2p_stacked_pillar_collision_and_settings_collision_shapes,
                     1, 5);
        }
    } else {
        Object *object = LandAllocMobileObject();
        task->object = object;
        *object = shared_render_objects_objects;
        object->flags &= ~3;
        object->scale.x = object->scale.y = object->scale.z = 1.0f;
        object->angle.x = 0;
        object->angle.y = task->work->angle.y;
        object->angle.z = 0;
        object->position.x = work->position.x;
        object->position.y = work->position.y;
        object->position.z = work->position.z;
        LandAddMobileEntry(0x28000001, task, object);
    }
    task->work->state = 0;
    task->queuedState = -1;
    task->work->scale.y = 0.0f;
}

void HashiraSectionDestroy(Task *task)
{
    if (task->object) {
        LandRemoveMobileEntry(task, task->object);
        LandFreeMobileObject(task->object);
    }
    task->object = 0;
}

void HashiraSectionUpdate(Task *task)
{
    Work *work = task->work;
    HashiraApplyQueuedMode(task);
    stg47_hashira_section_update_callback_table[task->work->state](task);
    if (task->work->scale.z == 0.0f) {
        if (!task->work->timer && task->work->variant == 7) {
            HashiraSectionBreak(task);
            task->work->timer = 1;
        } else if (!task->work->timer)
            CCL_Entry(task);
    } else {
        Object *object = task->object;
        object->position.y = work->position.y;
        if (EitherPlayerWithinSphere(&object->position, 183.0f))
            work->flags |= 0x100;
        else
            work->flags &= ~0x100;
    }
}

#pragma opt_propagation off
void HashiraSectionDisplay(Task *task)
{
    Work *work = task->work;
    Angles angle;
    if (!work->timer) {
        angle.x = angle.z = 0;
        angle.y = task->work->angle.y;
        njPushMatrixEx();
        njTranslateEx(&work->position);
        njRotateY(0, task->work->angle.y);
        if (task->work->scale.z == 0.0f) {
            njSetTexture(shared_render_objects_texture_lists_3);
            njCnkDrawDirectModel(shared_render_objects_chunk_models_11);
        } else {
            OnControl3D(0x2400);
            njSetTexture(shared_render_objects_texture_lists_1);
            SelectShadowTextures(255, &work->position, 168.0f);
            gjSetTexMtx(&work->position, &angle);
            {
                float zero = 0.0f;
                float frame = task->work->scale.x;
                if (zero == frame)
                    gjDrawModel(shared_render_objects_ginja_models_5);
                else
                    gjDrawModelMotion(shared_render_objects_ginja_objects,
                                      &shared_render_objects_motions);
            }
            ClearShadowTextureState();
            OffControl3D(0x2400);
        }
        njPopMatrixEx();
    }
}

void HashiraApplyQueuedMode(Task *task)
/** Lets a pillar section enter a pending movement or break phase once. */
{
    if (task->queuedState != -1) {
        task->work->state = (signed char)task->queuedState;
        task->queuedState = -1;
    }
}

void HashiraQueueMode(Task *task, int state)
/** Lets one pillar callback request the next section state without changing the current update. */
{
    task->queuedState = state;
}

#pragma opt_propagation off
/** Starts the upper section falling when a gap opens beneath it. */
void HashiraSectionWaitForDrop(Task *task)
{
    int *index = &task->work->angle.z;
    Work *work = task->work;
    Vector *frame;
    if (*index > 0) {
        Work *previous = task->parent->sections[*index - 1]->work;
        float height = previous->position.y;
        height += previous->timer
                      ? 0.0f
                      : pyramid_race_hashira_intact_section_height;
        {
            float zero = 0.0f;
            frame = &work->scale;
            if (zero != frame->x) {
                frame->x += 1.0f;
                frame = &task->work->scale;
                if (frame->x >= (float)shared_render_objects_motions.numFrames)
                    frame->x = 0.0f;
            }
        }
        if (work->position.y > height) {
            HashiraQueueMode(task, 1);
            task->work->scale.x = 1.0f;
        }
    }
}

void HashiraSectionFall(Task *task)
{
    Work *work = task->work;
    Work *previous = task->parent->sections[work->angle.z - 1]->work;
    float height = previous->position.y;
    height += previous->timer
                  ? 0.0f
                  : pyramid_race_hashira_intact_section_height;
    work->scale.y -= 0.08f;
    task->work->scale.y *= 0.996999979019165f;
    work->position.y += task->work->scale.y;
    if (task->work->scale.x < 36.0f)
        task->work->scale.x += 1.0f;
    if (work->position.y <= height) {
        work->position.y = height;
        {
            float *speed = &task->work->scale.y;
            *speed = 0.0f;
        }
        EmitPlayerDustRectangle((const struct njpt3 *)(&work->position), 5.0f, 5.0f,
                                (const struct njang3 *)(&work->angle), 4.0f, 2.0f, 1.0f);
        HashiraQueueMode(task, 2);
        {
            float distance = njDistanceP2P(&work->position, &playertwp[0]->position);
            float volume = pyramid_race_hashira_section_landing_camera_shake_intensity;
            float duration =
                (float)pyramid_race_hashira_section_landing_rumble_intensity;
            if (distance > 1.0f)
                volume /= distance;
            if (distance > 10.0f)
                duration /= distance / 10.0f;
            StartCameraShake(0, volume,
                             pyramid_race_hashira_section_landing_camera_shake_duration);
            SetPlayerRumble(0, (int)duration,
                            pyramid_race_hashira_section_landing_rumble_frequency,
                            pyramid_race_hashira_section_landing_rumble_duration);
        }
        SE_CallAtPoint(6, 0, 0,
                       (short)pyramid_race_hashira_section_landing_sound_volume,
                       &work->position);
        task->work->scale.x = 36.0f;
    }
}

void HashiraSectionSettle(Task *task)
{
    Work *work = task->work;
    Work *previous = task->parent->sections[work->angle.z - 1]->work;
    float height = previous->position.y;
    height += previous->timer
                  ? 0.0f
                  : pyramid_race_hashira_intact_section_height;
    work->scale.y -= 0.08f;
    task->work->scale.y *= 0.996999979019165f;
    work->position.y += task->work->scale.y;
    if (work->position.y <= height) {
        work->position.y = height;
        HashiraQueueMode(task, 0);
    }
    if (task->work->scale.x < (float)(shared_render_objects_motions.numFrames - 1))
        task->work->scale.x += 1.0f;
}

void HashiraSectionBreak(Task *task)
{
    Work *work = task->work;
    Vector position = work->position;
    Angles shadowAngle;
    Vector velocity;
    float x;
    float z;
    float floor =
        GetShadowPos(position.x, 1.0f + position.y, 25.100000381469727f + position.z, &shadowAngle);
    position.y += 15.0f;
    velocity.x = 0.0f;
    velocity.y = pyramid_race_hashira_section_debris_upward_drift;
    velocity.z = 0.0f;
    DebrisCreateFragmentGroup(&position, task->work->angle.y,
                              short_pyramid_2p_packed_smoke_debris_explosion_piece_t_values, 6,
                              pyramid_race_hashira_section_debris_speed,
                              pyramid_race_hashira_section_debris_dispersion,
                              floor, &velocity, 80);
    GolemPolarPosition((task->work->angle.x << 14) & 0xFFFF, 15.0f, &x, &z);
    position = work->position;
    position.x += x;
    position.y += 25.0f;
    position.z += z;
    CreateExplosion(&position,
                    pyramid_race_scenery_models_and_shadows_float_value,
                    pyramid_race_scenery_models_and_shadows_float_value_2,
                    (float)pyramid_race_scenery_models_and_shadows_word_values);
}

/* Original final scalar symbol includes four unreferenced zero bytes. */
const unsigned stg47D_stg47D_8_originalUnreferencedStorage = 0;
