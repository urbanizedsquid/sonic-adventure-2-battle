#include <samt/sonic/camera_position_work.h>

#include <MAIN/minimal_api.h>
#include <MAIN/stage_number_api.h>
/* Breakable container: collision-triggered break effects, contents and camera-based drawing. */
#include <samt/core.h>
#include <stddef.h>
#include <samt/sonic/c_colli/ccl_info.h>
struct task;
struct njtexlist;
s32 RegisterStackedObject(struct task *);
void UnregisterStackedObject(struct task *);
struct task *CreateObjectCollisionChildTask(struct task *, struct njtexlist *, void *, CCL_INFO *,
                                            s32, s32);
s32 AdvanceStackedObjectsAbovePoint(const NJS_POINT3 *);
typedef NJS_POINT3 Vector;
typedef struct Angles {
    int x;
    int y;
    int z;
} Angles;
typedef struct HitFlags {
    unsigned char prefix[4];
    unsigned flags;
} HitFlags;
typedef struct Collision {
    unsigned char prefix[12];
    HitFlags *hit;
} Collision;
typedef struct Work {
    signed char state;
    signed char mode;
    unsigned char character;
    unsigned char options;
    short flags;
    unsigned short timer;
    Angles angle;
    Vector position;
    Vector scale;
    Collision *collision;
} Work;
typedef struct Task Task;
struct Task {
    unsigned char prefix[12];
    Task *child;
    void (*main)(Task *);
    void (*display)(Task *);
    void (*destroy)(Task *);
    unsigned char gap1C[0x14];
    void *placement;
    Work *work;
    unsigned char gap38[8];
    union {
        float shadow;
        void *pointer;
    } user;
};
typedef struct Contact {
    unsigned char prefix[4];
    Task *other;
} Contact;
typedef struct Player {
    signed char byte0;
    signed char kind;
    unsigned char gap02[0x22];
    int flags;
} Player;
typedef struct Piece {
    void *first;
    void *second;
    int count;
} Piece;
extern Player *playerpwp[];
extern Work *playertwp[];
extern Piece pyramid_cave_2p_sikake_18_19_models_fragment_collapse_spec_values[];
extern unsigned char pyramid_cave_2p_sikake_18_19_models_collision_shapes[];
extern unsigned char pyramid_cave_2p_sikake_18_19_models_texture_list_01[];
extern unsigned char pyramid_cave_2p_sikake_18_19_models_model_01[];
extern struct WoodTaskRegistry {
    struct task *entries[256];
    u32 opaqueWordAfterEntries;
} pyramid_cave_2p_capture_registry_storage_wood_task_registry;
/* Registry entries hold actual 80-byte runtime tasks. The legacy Task
 * record above is only the consumed 0x44-byte prefix view. */
size_assert(struct WoodTaskRegistry, 0x404);
size_assert(Task, 0x44);
size_assert(Work, 0x30);
size_assert(Vector, 12);
static_assert(offsetof(struct WoodTaskRegistry, entries) == 0 &&
              sizeof(((struct WoodTaskRegistry *)0)->entries) == 0x400);
static_assert(sizeof(((struct WoodTaskRegistry *)0)->entries[0]) == 4 &&
              offsetof(struct WoodTaskRegistry, opaqueWordAfterEntries) == 0x400 &&
              sizeof(((struct WoodTaskRegistry *)0)->opaqueWordAfterEntries) == 4);
static_assert(offsetof(Task, main) == 0x10 && sizeof(((Task *)0)->main) == 4);
static_assert(offsetof(Task, work) == 0x34 && sizeof(((Task *)0)->work) == 4 &&
              sizeof(Task) <= 0x50);
static_assert(offsetof(Work, position) == 0x14 && sizeof(((Work *)0)->position) == 12);
static_assert(offsetof(Vector, x) == 0 && offsetof(Vector, y) == 4 && offsetof(Vector, z) == 8);
extern unsigned CurrentCameraNumber;
extern const camposwk *pCameraLocations[];
extern int CheckRangeOut(Task *);
extern int CCL_GetHitCount(Task *);
extern int player_attacks_task(Task *, Task *);
extern int IsThisTaskPlayer(Task *);
extern int CheckFlag0x20(Task *);
extern Contact *CCL_GetHitInfo(Task *, int);
extern void CCL_InitShare(Task *, void *, int, int);
extern void FreeTaskC(Task *);
extern void CCL_Entry(Task *);
extern void DeadOut(Task *);
extern void FreeTask(Task *);
extern void SetFlag0x20(Task *);
extern void AddScore(int);
extern void EmitRectangularDust(Vector *, float, float, Angles *, float, float, float);
extern void AL_CreateSphericalParticleBurst(Vector *, float, float, float);
extern void SE_CallV2_Timer(int, Work *, int, short, int, Vector *);
extern void SetVelocityP(int, float, float, float);
extern void DebrisCreateChunkFragment(Vector *, int, Vector *, int, float, float, void *, void *);
extern float fabsf(float);
extern float GetShadowPos(float, float, float, Angles *);
extern float njScalor2(Vector *);
extern float njScalor(Vector *);
extern int rand(void);
extern void SubtractVectors(const Vector *, const Vector *, Vector *);
extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void OffControl3D(unsigned);
extern void OnControl3D(unsigned);
extern void gjSetRenderControlMask(int, int);
extern void constant_material_set(float, float, float, float);
extern void njSetTexture(void *);
extern void njPushMatrixEx(void);
extern void njTranslateEx(const Vector *);
extern void njRotateY(void *, int);
extern void gjDrawModel(void *);
extern void LoadConstantAttr(void);
extern void LoadControl3D(void);
extern void njPopMatrixEx(void);
void ObjectWoodContainerExec(Task *);
void ObjectWoodContainerDest(Task *);
void ObjectWoodContainerDisp(Task *);
void ObjectContwood(Task *task)
{
    Work *work = task->work;
    if (!CheckRangeOut(task)) {
        task->display = ObjectWoodContainerDisp;
        task->main = ObjectWoodContainerExec;
        task->destroy = ObjectWoodContainerDest;
        work->mode = 0;
        task->user.shadow = -1000000.0f;
        work->scale.y = 0.0f;
        work->scale.z = 0.0f;
        CCL_InitShare(task, pyramid_cave_2p_sikake_18_19_models_collision_shapes, 1, 4);
        work->options = work->angle.z & 255;
        RegisterStackedObject((struct task *)task);
    }
}

void ObjectWoodContainerDest(Task *task)
{
    UnregisterStackedObject((struct task *)task);
    task->user.pointer = 0;
}
#pragma opt_propagation off
void ObjectWoodContainerExec(Task *task)
{
    unsigned char originalUnusedFrame
        [12];
    Work *work = task->work;
    if (!CheckRangeOut(task)) {
        if (work->scale.y > 0.0f) {
            float originalVelocity = work->scale.z;
            float step = originalVelocity;
            if (work->scale.y < -originalVelocity)
                step = -work->scale.y;
            work->position.y += step;
            work->scale.y += step;
            work->scale.z = 0.99f * work->scale.z - 0.08f;
            if (!task->child)
                CreateObjectCollisionChildTask(
                    (struct task *)task, 0, 0,
                    (CCL_INFO *)pyramid_cave_2p_sikake_18_19_models_collision_shapes, 1, 0);
            if (task->child) {
                Work *child = task->child->work;
                child->position.x = work->position.x;
                child->position.z = work->position.z;
                child->position.y = work->position.y - work->scale.y;
            }
        } else if (task->child)
            FreeTaskC(task);
        if (work->scale.y <= 0.0f && 0.0f != work->scale.z) {
            work->scale.y = 0.0f;
            work->scale.z = 0.0f;
            if (fabsf(work->position.y - task->user.shadow) < 5.0f)
                EmitRectangularDust(&work->position, 10.0f, 10.0f, &work->angle, 8.0f, 1.2f, 0.5f);
        }
        switch (work->mode) {
        case 0: {
            int count = CCL_GetHitCount(task);
            int found = 0;
            Task *other;
            while (count--) {
                other = CCL_GetHitInfo(task, count)->other;
                if (player_attacks_task(task, other)) {
                    found = 1;
                    break;
                }
            }
            if (found) {
                Vector position = work->position;
                int i;
                position.y += 10.0f;
                /* Preserve the original right-to-left randomized argument evaluation. */
                for (i = 0; i < 14; i++) {
                    AL_CreateSphericalParticleBurst(&position,
                                                    7.0f + 3.0f * (0.000030517578125f * rand()),
                                                    0.5f + 0.000030517578125f * rand(),
                                                    2.5f + 4.0f * (0.000030517578125f * rand()));
                }
                work->timer = 0;
                work->mode = 1;
                SE_CallV2_Timer(0x1010, work, 1, 127, 80, &work->position);
                if (other->work->character == 1) {
                    int player = IsThisTaskPlayer(other);
                    if (player != -1) {
                        if (playerpwp[player]->kind != 0) {
                            signed char state = playertwp[player]->state;
                            if (state != 69 && (unsigned char)(playerpwp[player]->kind - 4) > 1 &&
                                state != 78)
                                SetVelocityP(player, 0.0f, 0.0f, 0.0f);
                        }
                    }
                }
                AddScore(20);
            } else {
                work->timer++;
                if (task->user.shadow == -1000000.0f && (work->timer & 31) == 0) {
                    Angles angle;
                    angle.x = 0;
                    angle.y = work->angle.y;
                    angle.z = 0;
                    task->user.shadow = GetShadowPos(work->position.x, 5.0f + work->position.y,
                                                     work->position.z, &angle);
                }
                if (playerpwp[0]->flags & 0x02000410)
                    work->collision->hit->flags |= 0x4000;
                else
                    work->collision->hit->flags &= ~0x4000;
                CCL_Entry(task);
            }
            break;
        }
        case 1: {
            if (work->timer == 1) {
                Vector position = work->position;
                AdvanceStackedObjectsAbovePoint(&position);
            }
            if (work->timer++ > 2) {
                Vector position = work->position;
                Vector scale;
                unsigned originalUnusedWord; /* Four unused original low-frame bytes, inferred. */
                int i;
                int j;
                Piece *piece;
                position.y += 10.0f;
                scale.x = 10.0f;
                scale.y = 10.0f;
                scale.z = 10.0f;
                for (i = 0; i < 3; i++) {
                    for (j = 0;
                         j <
                         pyramid_cave_2p_sikake_18_19_models_fragment_collapse_spec_values[i].count;
                         j++) {

                        DebrisCreateChunkFragment(
                            &position, 1, &scale, work->angle.y,
                            0.7f + 1.2f * (0.000030517578125f * rand()),
                            (work->angle.x & 1)
                                ? -1000000.0f
                                : ((-1000000.0f != task->user.shadow) ? task->user.shadow
                                                                      : work->position.y),
                            pyramid_cave_2p_sikake_18_19_models_fragment_collapse_spec_values[i]
                                .second,
                            pyramid_cave_2p_sikake_18_19_models_fragment_collapse_spec_values[i]
                                .first);
                    }
                }
                work->mode = 2;
            }
            if (playerpwp[0]->flags & 0x02000410)
                work->collision->hit->flags |= 0x4000;
            else {
                work->collision->hit->flags &= ~0x4000;
                CCL_Entry(task);
            }
            break;
        }
        case 2: {
            int tier = (work->options & 0xF0) >> 4;
            tier &= 15;
            if (tier && task->placement && !CheckFlag0x20(task)) {
                float chance = 0.1f * tier;
                chance *= 0.1f;
                if (0.000030517578125f * rand() < chance || tier >= 10) {
                    float x = work->position.x;
                    float y = 10.0f + work->position.y;
                    float z = work->position.z;
                    int item = work->options & 15;
                    CreateResourceMinimalDrop(x, y, z, item % 3);
                }
                SetFlag0x20(task);
            }
            if (task->placement)
                DeadOut(task);
            else
                FreeTask(task);
            return;
        }
        }
    }
}
#pragma opt_propagation on
void ObjectWoodContainerDisp(Task *task)
{
    int translucent = 0;
    Work *work = task->work;
    float closestDistance;
    Vector difference;
    int i;
    switch (GetStageNum()) {
    case 60:
    case 61:
    case 62: {
        Task *closest;
        closestDistance = 10000.0f;
        closest = 0;
        SubtractVectors(&work->position, &pCameraLocations[CurrentCameraNumber]->pos, &difference);
        if (njScalor2(&difference) < 900.0f) {
            translucent = 1;
            for (i = 0; i < 256; i++) {
                if (((Task *)
                         pyramid_cave_2p_capture_registry_storage_wood_task_registry.entries[i]) &&
                    (((Task *)
                          pyramid_cave_2p_capture_registry_storage_wood_task_registry.entries[i]))
                            ->main == ObjectWoodContainerExec) {
                    SubtractVectors(
                        &(((Task *)pyramid_cave_2p_capture_registry_storage_wood_task_registry
                               .entries[i]))
                             ->work->position,
                        &pCameraLocations[CurrentCameraNumber]->pos, &difference);
                    if (!(njScalor2(&difference) > 900.0f)) {
                        SubtractVectors(
                            &pCameraLocations[CurrentCameraNumber]->tgt,
                            &(((Task *)pyramid_cave_2p_capture_registry_storage_wood_task_registry
                                   .entries[i]))
                                 ->work->position,
                            &difference);
                        {
                            float distance = njScalor(&difference);
                            if (distance < closestDistance) {
                                closestDistance = distance;
                                closest =
                                    ((Task *)
                                         pyramid_cave_2p_capture_registry_storage_wood_task_registry
                                             .entries[i]);
                            }
                        }
                    }
                }
            }
            if (closest != task)
                return;
            SaveControl3D();
            SaveConstantAttr();
            OffControl3D(0x220);
            OnControl3D(0x810);
            gjSetRenderControlMask(255, 0x800);
            constant_material_set(0.5f, 1.0f, 1.0f, 1.0f);
        }
        break;
    }
    }
    njSetTexture(pyramid_cave_2p_sikake_18_19_models_texture_list_01);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->angle.y);
    OnControl3D(0x2400);
    gjDrawModel(pyramid_cave_2p_sikake_18_19_models_model_01);
    OffControl3D(0x2400);
    if (translucent) {
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }
    njPopMatrixEx();
}

/* The final 1.0f constant also owns four zero bytes without runtime
 * references. The original declaration of those bytes is unknown. */
const unsigned stg54D_54d_1_originalUnreferencedStorage = 0;
