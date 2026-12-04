
/** Breakable falling reward boxes with each stage's original collision, fragments, and model cache. */
#include "src/STAGE/stg36_cannons_core_tails/assets/falling_reward_box_settings.inc"








#include <samt/core.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <MAIN/minimal_api.h>
#include <samt/sonic/c_colli.h>
#include <OBJECT/ef_crash3D.h>

/* A falling breakable reward box: maintain its collision child, emit hit
   fragments, then award its item or multiplayer reward before retiring. */
typedef NJS_POINT3 Vector;
typedef Angle3 Angles;
extern s32 FallingRewardBoxCacheReady;
extern int stageInteractionFlags;
/* Some stages declare the single shape as a scalar record. */
extern CCL_INFO FallingRewardBoxCollision;
#define REWARD_BOX_COLLISION (&FallingRewardBoxCollision)
extern ExplosionPiece_t FallingRewardBoxFragments[9];
void FallingRewardBoxCreateDebris(NJS_VECTOR *origin, Angle yaw, ExplosionPiece_t *pieces, int count,
                                f32 speed, f32 dispersion, f32 floorHeight, NJS_VECTOR *extraVelocity);
s32 CheckRangeOut(task *tp);
s32 player_attacks_task(task *object, task *target);
BOOL IsThisTaskPlayer(task *tp);
int CheckFlag0x20(task *tp);
BOOL CheckBroken(task *tp);
BOOL HasCollectedChaoKey(void);
f32 fabsf(f32 value);
f32 GetShadowPos(f32 x, f32 y, f32 z, Angle3 *angles);
void ModelDisplayCached(task *tp);
void ModelDisplayDirect(task *tp);
s32 RegisterStackedObject(task *tp);
void UnregisterStackedObject(task *tp);
task *CreateObjectCollisionChildTask(task *parent, NJS_TEXLIST *textures, void *model,
                                     CCL_INFO *collision, s32 count, s32 flags);
void EmitRectangularDust(const NJS_POINT3 *position, f32 halfWidth, f32 halfDepth,
                         const Angle3 *angles, f32 size, f32 density, f32 speed);
s8 SE_CallV2_Timer(s32 tone, const void *owner, s32 priority, s16 volume, s32 timer,
                   const NJS_POINT3 *position);
void AL_CreateSphericalParticleBurst(const NJS_POINT3 *position, f32 offset, f32 speed, f32 size);
void AddScore(s32 amount);
s32 AdvanceStackedObjectsAbovePoint(const NJS_POINT3 *position);
void SetBroken(task *tp);
void SetFlag0x20(task *tp);
void DeadOut(task *tp);
task *CreateStageChaoKey(const NJS_POINT3 *position, f32 floor, f32 speed);
void FallingRewardBoxDestroy(task *tp);
void FallingRewardBoxUpdate(task *tp);

void FallingRewardBoxCreate(task *task)
{
    taskwk *work = task->twp;

    if (!CheckRangeOut(task)) {
        if (FallingRewardBoxCacheReady)
            task->disp = ModelDisplayCached;
        else
            task->disp = ModelDisplayDirect;
        task->exec = FallingRewardBoxUpdate;
        task->dest = FallingRewardBoxDestroy;
        work->smode = 0;
        task->awp_value = -1000000.0f;
        work->ang.x = 0;
        work->ang.z = 0;
        CCL_Init(task, REWARD_BOX_COLLISION, 1, 4);
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        RegisterStackedObject(task);
    }
}

void FallingRewardBoxDestroy(task *task)
{
    UnregisterStackedObject( task );
     task -> awp  =  0 ;
}


void FallingRewardBoxUpdate(task *task)
{
    unsigned char unusedFrame[8]; // stack padding
    taskwk *work;

    work = task->twp;
    if (work->smode == 0 && CheckRangeOut(task))
        return;

    if (work->scl.y > 0.0f) {
        float delta = work->scl.z;

        if (work->scl.y < -delta)
            delta = -work->scl.y;
        work->pos.y += delta;
        work->scl.y += delta;
        work->scl.z = 0.99f * work->scl.z - 0.08f;
        if (!task->ctp)
            CreateObjectCollisionChildTask(task, 0, 0, REWARD_BOX_COLLISION, 1, 0);
        if (task->ctp) {
            taskwk *child = task->ctp->twp;

            child->pos.x = work->pos.x;
            child->pos.z = work->pos.z;
            child->pos.y = work->pos.y - work->scl.y;
        }
    } else if (task->ctp) {
        FreeTaskC(task);
    }
    if (work->scl.y <= 0.0f && work->scl.z != 0.0f) {
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        if (fabsf(work->pos.y - task->awp_value) < 5.0f)
            EmitRectangularDust(&work->pos, 10.0f, 10.0f, &work->ang, 8.0f, 1.2f, 0.5f);
    }

    switch (work->smode) {
    case 0:
        if ((work->cwp->flag & 1) && player_attacks_task(task, work->cwp->hit_cwp->mytask)) {
            Vector position = work->pos;
            int i;
            int player;

            position.y += 10.0f;
            SE_CallV2_Timer(0x1011, work, 1, 127, 80, &work->pos);
            for (i = 0; i < 14; ++i) {
                AL_CreateSphericalParticleBurst(&position,
                                                7.0f + 3.0f * (0.000030517578125f * (float)rand()),
                                                0.5f + 0.000030517578125f * (float)rand(),
                                                2.5f + 4.0f * (0.000030517578125f * (float)rand()));
            }
            work->wtimer = 0;
            work->smode = 1;
            AddScore(20);
            player = IsThisTaskPlayer(work->cwp->hit_cwp->mytask);
            if (player != -1)
                SetVelocityP(player, 0.0f, 0.0f, 0.0f);
        } else {
            ++work->wtimer;
            if (task->awp_value == -1000000.0f && !(work->wtimer & 31)) {
                Angles angle;

                angle.x = 0;
                angle.y = work->ang.y;
                angle.z = 0;
                task->awp_value = GetShadowPos(work->pos.x, 5.0f + work->pos.y, work->pos.z, &angle);
            }
            if (playerpwp[0]->equipment & 0x02000410)
                work->cwp->info->attr |= 0x4000;
            else
                work->cwp->info->attr &= ~0x4000;
            CCL_Entry(task);
        }
        break;
    case 1:
        if (work->wtimer == 1) {
            Vector position = work->pos;

            AdvanceStackedObjectsAbovePoint(&position);
        }
        if (work->wtimer++ > 2) {
            Vector position = work->pos;
            Vector velocity;

            velocity.x = 0.0f;
            velocity.y = 0.4f;
            velocity.z = 0.0f;
            FallingRewardBoxCreateDebris(&position, work->ang.y, FallingRewardBoxFragments, 9, 0.3f, 1.2f,
                                         task->awp_value != -1000000.0f ? task->awp_value : work->pos.y, &velocity);
            work->smode = 2;
        }
        if (playerpwp[0]->equipment & 0x02000410) {
            work->cwp->info->attr |= 0x4000;
        } else {
            work->cwp->info->attr &= ~0x4000;
            CCL_Entry(task);
        }
        break;
    case 2:
        if (task->ocp && !CheckFlag0x20(task) && !CheckBroken(task)) {
            if (!HasCollectedChaoKey()) {
                CreateStageChaoKey(&work->pos,
                                       task->awp_value != -1000000.0f ? task->awp_value : work->pos.y, 2.5f);
            } else if (stageInteractionFlags & 0x100) {
                if (!(stageInteractionFlags & 0x200)) {
                    stageInteractionFlags |= 0x200;
                    CreateGroupedMinimalDrop(work->pos.x, 10.0f + work->pos.y, work->pos.z, 0);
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
                    CreateGroupedMinimalDrop(work->pos.x + 10.0f * njSin(i << 14), 10.0f + work->pos.y,
                                             work->pos.z + 10.0f * njCos(i << 14), kind);
                }
            }
        }
        if (task->ocp) {
            SetBroken(task);
            SetFlag0x20(task);
            DeadOut(task);
        } else {
            FreeTask(task);
        }
        break;
    }
}












#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 0x30);

CCL_INFO cannons_core_tails_metal_container_collision_collision_shapes = {
    ASSET_cannons_core_tails_metal_container_collision_collision_shapes};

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
typedef task ModelDisplayOwner;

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
