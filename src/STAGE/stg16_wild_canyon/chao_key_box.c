/** Chao key containers share their breakable capture and rendering callbacks across stage variants. */

#include "common/chao_key_box.h"

extern CCL_INFO wild_canyon_container_debris_and_collision_collision_shapes [1];
extern ExplosionPiece_t wild_canyon_chao_key_box_pieces [9];
extern s32 wild_canyon_chao_key_box_render_mode ;

void ObjectChaoContainer(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (wild_canyon_chao_key_box_render_mode)
            tp->disp = ChaoKeyBoxDrawClipped;
        else
            tp->disp = ChaoKeyBoxDrawDirect;
        tp->exec = ChaoKeyBoxUpdate;
        tp->dest = ChaoKeyBoxDestroy;
        work->smode = 0;
        tp->awp_value = -1000000.0f;
        work->ang.x = 0;
        work->ang.z = 0;
        CCL_Init(tp, wild_canyon_container_debris_and_collision_collision_shapes, 1, 4);
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        RegisterStackedObject(tp);
    }
}

void ChaoKeyBoxDestroy(task *tp)
{
    UnregisterStackedObject(tp);
    tp->awp = 0;
}

#define CHAO_KEY_BOX_UPDATE_COLLISION() do {if(playerpwp[0]->equipment&0x02000410)work->cwp->info->attr|=0x4000;else work->cwp->info->attr&=~0x4000;}while(0)
void ChaoKeyBoxUpdate(task *tp)
{
    taskwk *work;
    u8 pad[8]; // stack padding
    work = tp->twp;
    if (work->smode == 0 && CheckRangeOut(tp))
        return;
    if (work->scl.y > 0.0f) {
        float delta = work->scl.z;
        if (work->scl.y < -delta)
            delta = -work->scl.y;
        work->pos.y += delta;
        work->scl.y += delta;
        work->scl.z = 0.99f * work->scl.z - 0.08f;
        if (!tp->ctp)
            CreateObjectCollisionChildTask(tp, 0, 0, wild_canyon_container_debris_and_collision_collision_shapes, 1, 0);
        if (tp->ctp) {
            taskwk *child = tp->ctp->twp;
            child->pos.x = work->pos.x;
            child->pos.z = work->pos.z;
            child->pos.y = work->pos.y - work->scl.y;
        }
    } else if (tp->ctp)
        FreeTaskC(tp);
    if (work->scl.y <= 0.0f && work->scl.z != 0.0f) {
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        if (fabsf(work->pos.y - tp->awp_value) < 5.0f)
            EmitRectangularDust(&work->pos, 10.0f, 10.0f, &work->ang, 8.0f, 1.2f, 0.5f);
    }
    switch (work->smode) {
    case 0:
        if ((work->cwp->flag & 1) && player_attacks_task(tp, work->cwp->hit_cwp->mytask)) {
            NJS_POINT3 position = work->pos;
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
            if (tp->awp_value == -1000000.0f && !(work->wtimer & 31)) {
                Angle3 angle;
                angle.x = 0;
                angle.y = work->ang.y;
                angle.z = 0;
                tp->awp_value = GetShadowPos(work->pos.x, 5.0f + work->pos.y, work->pos.z, &angle);
            }
            CHAO_KEY_BOX_UPDATE_COLLISION();
            CCL_Entry(tp);
        }
        break;
    case 1:
        if (work->wtimer == 1) {
            NJS_POINT3 position = work->pos;
            AdvanceStackedObjectsAbovePoint(&position);
        }
        if (work->wtimer++ > 2) {
            NJS_POINT3 position = work->pos;
            NJS_POINT3 velocity;
            velocity.x = 0.0f;
            velocity.y = 0.4f;
            velocity.z = 0.0f;
            CreateExplosionEffect(&position, work->ang.y, wild_canyon_chao_key_box_pieces, 9, 0.3f, 1.2f,
                                  tp->awp_value != -1000000.0f ? tp->awp_value : work->pos.y,
                                  &velocity);
            work->smode = 2;
        }
        if (playerpwp[0]->equipment & 0x02000410)
            work->cwp->info->attr |= 0x4000;
        else {
            work->cwp->info->attr &= ~0x4000;
            CCL_Entry(tp);
        }
        break;
    case 2:
        if (tp->ocp && !CheckFlag0x20(tp) && !CheckBroken(tp)) {
            if (!HasCollectedChaoKey())
                CreateStageChaoKey(
                    &work->pos, tp->awp_value != -1000000.0f ? tp->awp_value : work->pos.y, 2.5f);
            else if (stageInteractionFlags & 0x100) {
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
                    CreateGroupedMinimalDrop(work->pos.x + 10.0f * njSin(i << 14),
                                             10.0f + work->pos.y,
                                             work->pos.z + 10.0f * njCos(i << 14), kind);
                }
            }
        }
        if (tp->ocp) {
            SetBroken(tp);
            SetFlag0x20(tp);
            DeadOut(tp);
        } else
            FreeTask(tp);
        break;
    }
}

#undef CHAO_KEY_BOX_UPDATE_COLLISION


#include <common/model_render_info.h>
#include <samt/sonic/task.h>
#include <samt/sonic/task/taskwk.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/gjdraw.h>
#include <MAIN/clipped_model_api.h>
extern NJS_TEXLIST ModelDisplayTextures;
extern GJS_MODEL ModelDisplayModel;
extern ModelRenderInfo wild_canyon_container_debris_and_collision_word_data[];
void SelectShadowTextures(u32, const NJS_POINT3 *, f32);
void gjSetTexMtx(const NJS_POINT3 *, const Angle3 *);
void ClearShadowTextureState(void);
typedef task ModelDisplayOwner;

// Draw the placed model using its texture list and yaw.
void ChaoKeyBoxDrawDirect(ModelDisplayOwner *owner)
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
void ChaoKeyBoxDrawClipped(ModelDisplayOwner *owner)
{
    taskwk *work = ((task *)owner)->twp;
    njSetTexture(wild_canyon_container_debris_and_collision_word_data[0].textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    OnControl3D(0x2400);
    ds_DrawModelClip(wild_canyon_container_debris_and_collision_word_data[0].cachedModel);
    OffControl3D(0x2400);
    njPopMatrixEx();
}

#include <sa2b_types.h>

s32 wild_canyon_chao_key_box_render_mode;
