
#include "assets/stg47D/o_chao_container.inc"
#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO short_pyramid_2p_breakable_reward_box_collision_collision_shapes[1] = {
    ASSET_short_pyramid_2p_breakable_reward_box_collision_collision_shapes};


#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmath.h>

/* A falling breakable reward box: maintain its collision child, emit hit
   fragments, then award its item or multiplayer reward before retiring. */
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
extern void CreateExplosionEffect(Vector *, int, void *, int, float, float, Vector *, float);
typedef struct Task Task;
typedef struct Entry {
    unsigned int unknown;
    unsigned int attributes;
} Entry;
typedef struct Hit {
    unsigned char prefix[0x9C];
    Task *task;
} Hit;
typedef struct Collision {
    unsigned char prefix[4];
    unsigned short flags;
    unsigned char pad6[6];
    Entry *entries;
    unsigned char pad10[0x94];
    Hit *hit;
} Collision;
typedef struct Work {
    signed char mode;
    signed char state;
    unsigned char pad2[2];
    signed short flags;
    unsigned short timer;
    Angles angle;
    Vector position;
    Vector scale;
    Collision *collision;
} Work;
/* The task slot is read as a float height and cleared as a pointer. */
typedef union HeightSlot {
    float value;
    void *pointer;
} HeightSlot;
struct Task {
    unsigned char prefix[0xC];
    Task *child;
    void (*update)(Task *), (*display)(Task *), (*destroy)(Task *);
    unsigned char pad1C[0x14];
    void *placement;
    Work *work;
    unsigned char pad38[8];
    HeightSlot ground;
};
typedef struct Player {
    unsigned char prefix[0x24];
    int flags;
} Player;
extern Player *playerpwp[];
extern int stg47_short_pyramid_scene_model_and_task_state_word_storage;
extern int stageInteractionFlags;
#include <samt/sonic/c_colli/ccl_info.h>
extern CCL_INFO short_pyramid_2p_breakable_reward_box_collision_collision_shapes[1];
extern unsigned char shared_chao_key_box_display_resources_debris_pieces[];
extern s32 CheckRangeOut(struct task *);
extern int player_attacks_task(Task *, Task *);
extern int rand(void);
extern int IsThisTaskPlayer(Task *);
extern int CheckFlag0x20(Task *);
extern BOOL CheckBroken(struct task *);
extern int HasCollectedChaoKey(void);
extern float fabsf(float);
extern float GetShadowPos(float, float, float, Angles *);
extern void ModelDisplayCached(Task *);
extern void ModelDisplayDirect(Task *);
extern void CCL_Init(Task *, void *, int, int);
extern void RegisterStackedObject(Task *);
extern void UnregisterStackedObject(Task *);
extern void CreateObjectCollisionChildTask(Task *, int, int, void *, int, int);
#include <common/phase_particle_api.h>
extern void SE_CallV2_Timer(int, Work *, int, short, int, Vector *);
extern void AddScore(int);
extern void SetVelocityP(int, float, float, float);
extern void CCL_Entry(Task *);
extern void AdvanceStackedObjectsAbovePoint(Vector *);
extern void CreateGroupedMinimalDrop(float, float, float, int);
extern void SetBroken(struct task *);
extern void SetFlag0x20(Task *);
extern void DeadOut(struct task *);
extern Task *CreateStageChaoKey(const Vector *, float, float);
void ObjectChaoContainerDest(Task *);
void ContainerChao_exec(Task *);
void ObjectChaoContainer(Task *task)
{
    Work *work = task->work;
    if (!CheckRangeOut((struct task *)task)) {
        if (stg47_short_pyramid_scene_model_and_task_state_word_storage)
            task->display = ModelDisplayCached;
        else
            task->display = ModelDisplayDirect;
        task->update = ContainerChao_exec;
        task->destroy = ObjectChaoContainerDest;
        work->state = 0;
        task->ground.value = -1000000.0f;
        work->angle.x = 0;
        work->angle.z = 0;
        CCL_Init(task, short_pyramid_2p_breakable_reward_box_collision_collision_shapes, 1, 4);
        work->scale.y = 0.0f;
        work->scale.z = 0.0f;
        RegisterStackedObject(task);
    }
}

void ObjectChaoContainerDest(Task *task)
#define OBJECT_CHAO_CONTAINER_DEST_AWP ground . pointer
{
    UnregisterStackedObject( task );
     task -> OBJECT_CHAO_CONTAINER_DEST_AWP  =  0 ;
}
#undef OBJECT_CHAO_CONTAINER_DEST_AWP

#define UPDATE_COLLISION_ATTRIBUTE() do {if(playerpwp[0]->flags&0x02000410)work->collision->entries->attributes|=0x4000;else work->collision->entries->attributes&=~0x4000;}while(0)
/** Drops unsupported crates and releases the key or a bonus after a player breaks them. */
void ContainerChao_exec(Task *task)
{
    unsigned char unusedFrame[8]; // stack padding
    Work *work;
    work = task->work;
    if (work->state == 0 && CheckRangeOut((struct task *)task))
        return;
    if (work->scale.y > 0.0f) {
        float delta = work->scale.z;
        if (work->scale.y < -delta)
            delta = -work->scale.y;
        work->position.y += delta;
        work->scale.y += delta;
        work->scale.z = 0.99f * work->scale.z - 0.08f;
        if (!task->child)
            CreateObjectCollisionChildTask(task, 0, 0,
                                           short_pyramid_2p_breakable_reward_box_collision_collision_shapes, 1, 0);
        if (task->child) {
            Work *child = task->child->work;
            child->position.x = work->position.x;
            child->position.z = work->position.z;
            child->position.y = work->position.y - work->scale.y;
        }
    } else if (task->child)
        FreeTaskC((struct task *)task);
    if (work->scale.y <= 0.0f && work->scale.z != 0.0f) {
        work->scale.y = 0.0f;
        work->scale.z = 0.0f;
        if (fabsf(work->position.y - task->ground.value) < 5.0f)
            EmitRectangularDust((const NJS_POINT3 *)&work->position, 10.0f, 10.0f,
                                (const NJS_ANGLE3 *)&work->angle, 8.0f, 1.2f, 0.5f);
    }
    switch (work->state) {
    case 0:
        if ((work->collision->flags & 1) && player_attacks_task(task, work->collision->hit->task)) {
            Vector position = work->position;
            int i;
            int player;
            position.y += 10.0f;
            SE_CallV2_Timer(0x1011, work, 1, 127, 80, &work->position);
            for (i = 0; i < 14; ++i) {
                AL_CreateSphericalParticleBurst((const NJS_POINT3 *)&position,
                                                7.0f + 3.0f * (0.000030517578125f * (float)rand()),
                                                0.5f + 0.000030517578125f * (float)rand(),
                                                2.5f + 4.0f * (0.000030517578125f * (float)rand()));
            }
            work->timer = 0;
            work->state = 1;
            AddScore(20);
            player = IsThisTaskPlayer(work->collision->hit->task);
            if (player != -1)
                SetVelocityP(player, 0.0f, 0.0f, 0.0f);
        } else {
            ++work->timer;
            if (task->ground.value == -1000000.0f && !(work->timer & 31)) {
                Angles angle;
                angle.x = 0;
                angle.y = work->angle.y;
                angle.z = 0;
                task->ground.value = GetShadowPos(work->position.x, 5.0f + work->position.y,
                                                  work->position.z, &angle);
            }
            UPDATE_COLLISION_ATTRIBUTE();
            CCL_Entry(task);
        }
        break;
    case 1:
        if (work->timer == 1) {
            Vector position = work->position;
            AdvanceStackedObjectsAbovePoint(&position);
        }
        if (work->timer++ > 2) {
            Vector position = work->position;
            Vector velocity;
            velocity.x = 0.0f;
            velocity.y = 0.4f;
            velocity.z = 0.0f;
            CreateExplosionEffect(
                &position, work->angle.y, shared_chao_key_box_display_resources_debris_pieces, 9, 0.3f, 1.2f, &velocity,
                task->ground.value != -1000000.0f ? task->ground.value : work->position.y);
            work->state = 2;
        }
        if (playerpwp[0]->flags & 0x02000410)
            work->collision->entries->attributes |= 0x4000;
        else {
            work->collision->entries->attributes &= ~0x4000;
            CCL_Entry(task);
        }
        break;
    case 2:
        if (task->placement && !CheckFlag0x20(task) && !CheckBroken((struct task *)task)) {
            if (!HasCollectedChaoKey())
                CreateStageChaoKey(&work->position,
                                   task->ground.value != -1000000.0f ? task->ground.value
                                                                     : work->position.y,
                                   2.5f);
            else if (stageInteractionFlags & 0x100) {
                if (!(stageInteractionFlags & 0x200)) {
                    stageInteractionFlags |= 0x200;
                    CreateGroupedMinimalDrop(work->position.x, 10.0f + work->position.y,
                                             work->position.z, 0);
                }
            } else {
                int kind;
                int i;
                stageInteractionFlags |= 0x100;
                for (i = 0; i < 4; ++i) {
                    if (i & 1)
                        kind = 1;
                    else
                        kind = 2;
                    CreateGroupedMinimalDrop(work->position.x + 10.0f * njSin(i << 14),
                                             10.0f + work->position.y,
                                             work->position.z + 10.0f * njCos(i << 14), kind);
                }
            }
        }
        if (task->placement) {
            SetBroken((struct task *)task);
            SetFlag0x20(task);
            DeadOut((struct task *)task);
        } else
            FreeTask((struct task *)task);
        break;
    }
}


#include <common/model_render_info.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/taskwk.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/gjdraw.h>
#include <MAIN/clipped_model_api.h>
extern NJS_TEXLIST ModelDisplayTextures;
extern GJS_MODEL ModelDisplayModel;
extern ModelRenderInfo ModelDisplayCache[];
void SelectShadowTextures(u32, const NJS_POINT3 *, f32);
void gjSetTexMtx(const NJS_POINT3 *, const Angle3 *);
void ClearShadowTextureState(void);
typedef struct Task ModelDisplayOwner;

// Draw the placed model using its texture list and yaw.
void ModelDisplayDirect(ModelDisplayOwner *owner)
{
    taskwk *work = ((task *)owner)->twp;
    njSetTexture(&ModelDisplayTextures);
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateY(0, work->ang.y);
    OnControl3D(0x2400);
    gjDrawModel(&ModelDisplayModel);
    OffControl3D(0x2400);
    njPopMatrix(1);
}
// Draw the cached model with the textures from the first cache entry.
void ModelDisplayCached(ModelDisplayOwner *owner)
{
    taskwk *work = ((task *)owner)->twp;
    njSetTexture(ModelDisplayCache[0].textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    OnControl3D(0x2400);
    ds_DrawModelClip(ModelDisplayCache[0].cachedModel);
    OffControl3D(0x2400);
    njPopMatrixEx();
}

#include <samt/core.h>
