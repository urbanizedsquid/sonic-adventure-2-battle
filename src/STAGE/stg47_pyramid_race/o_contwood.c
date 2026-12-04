#include <samt/sonic/camera_position_work.h>

#include <MAIN/minimal_api.h>
#include <MAIN/stage_number_api.h>
#include <common/phase_particle_api.h>
/* SDK task interfaces; the existing inline shadow representation stays explicit. */
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <common/capture_registry.h>
#include <stddef.h>

/* Original stores/reads a float in the task slot at0x40. Only that member is
 * accessed through this local view. Engine calls continue to receive task*.
 * This describes existing task bytes; it allocates no auxiliary storage. */
typedef struct Stage47InlineShadow {
    task *next;
    task *last;
    task *ptp;
    task *ctp;
    task_exec exec;
    task_exec disp;
    task_exec dest;
    task_exec disp_dely;
    task_exec disp_sort;
    task_exec disp_late;
    task_exec disp_last;
    task_exec disp_shad;
    OBJ_CONDITION *ocp;
    taskwk *twp;
    motionwk *mwp;
    forcewk *fwp;
    f32 distance;
} Stage47InlineShadow;
typedef char InlineShadow40
    [(offsetof(Stage47InlineShadow, distance) == 0x40 && offsetof(task, awp) == 0x40) ? 1 : -1];
typedef char InlineShadowWithinTask[(sizeof(Stage47InlineShadow) <= sizeof(task)) ? 1 : -1];
typedef char TaskCallbackOffsets[(offsetof(task, ctp) == 0xC && offsetof(task, exec) == 0x10 &&
                                  offsetof(task, twp) == 0x34)
                                     ? 1
                                     : -1];

/* These preexisting player/camera/data views remain separate inherited debts. */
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
extern taskwk *playertwp[];
extern Piece short_pyramid_2p_sikake_18_19_controls_iron_fragment_spec_values[];
extern unsigned char short_pyramid_2p_sikake_18_19_controls_collision_shapes[];
extern unsigned char short_pyramid_2p_motion_bank_texture_list[];
extern unsigned char short_pyramid_2p_sikake_18_19_models_model[];
extern WoodTaskRegistry wood_container_block_state;
extern unsigned CurrentCameraNumber;
extern const camposwk *pCameraLocations[];
extern int CheckRangeOut(task *);
extern int CCL_GetHitCount(task *);
extern int player_attacks_task(task *, task *);
extern int IsThisTaskPlayer(task *);
extern int CheckFlag0x20(task *);
extern CCL_HIT_INFO *CCL_GetHitInfo(task *, int);
extern void CCL_InitShare(task *, void *, int, int);
extern void UnregisterStackedObject(task *);
extern void DeadOut(task *);
extern void SetFlag0x20(task *);
extern void AddScore(int);
extern s32 RegisterStackedObject(task *);
/* C518 return agrees with its selected definition; remaining argument views
 * and other helper declarations are not newly qualified by this proposal. */
extern task *CreateObjectCollisionChildTask(task *, int, int, void *, int, int);
extern void SE_CallV2_Timer(int, taskwk *, int, short, int, NJS_VECTOR *);
extern void SetVelocityP(int, float, float, float);
extern void AdvanceStackedObjectsAbovePoint(NJS_VECTOR *);
extern void DebrisCreateChunkFragment(NJS_VECTOR *, int, NJS_VECTOR *, int, float, float, void *, void *);
extern void EmitRectangularDust(const struct njpt3 *, float, float, const struct njang3 *, float,
                                float, float);
extern void AL_CreateSphericalParticleBurst(const struct njpt3 *, float, float, float);
extern float fabsf(float);
extern float GetShadowPos(float, float, float, Angle3 *);
extern float njScalor2(NJS_VECTOR *);
extern float njScalor(NJS_VECTOR *);
extern int rand(void);
extern void SubtractVectors(const NJS_VECTOR *, const NJS_VECTOR *, NJS_VECTOR *);
extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void OffControl3D(unsigned);
extern void OnControl3D(unsigned);
extern void gjSetRenderControlMask(int, int);
extern void constant_material_set(float, float, float, float);
extern void njSetTexture(void *);
extern void njPushMatrixEx(void);
extern void njTranslateEx(NJS_VECTOR *);
extern void njRotateY(void *, int);
extern void gjDrawModel(void *);
extern void LoadConstantAttr(void);
extern void LoadControl3D(void);
extern void njPopMatrixEx(void);
void ObjectWoodContainerExec(task *);
void ObjectContwoodDestroy(task *);
void ObjectWoodContainerDisp(task *);
void ObjectContwood(task *tp)
{
    Stage47InlineShadow *shadow = (Stage47InlineShadow *)(void *)tp;
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectWoodContainerDisp;
        tp->exec = ObjectWoodContainerExec;
        tp->dest = ObjectContwoodDestroy;
        work->smode = 0;
        shadow->distance = -1000000.0f;
        work->scl.y = 0.0f;
        work->scl.z = 0.0f;
        CCL_InitShare(tp, short_pyramid_2p_sikake_18_19_controls_collision_shapes, 1, 4);
        work->btimer = work->ang.z & 255;
        RegisterStackedObject(tp);
    }
}

void ObjectContwoodDestroy(task *tp)
{
    UnregisterStackedObject( tp );
     tp -> awp  =  0 ;
}

#pragma opt_propagation off
/** Breaks the crate on a player's attack and sends the props above it falling. */
void ObjectWoodContainerExec(task *tp)
{
    Stage47InlineShadow *shadow = (Stage47InlineShadow *)(void *)tp;
    unsigned char originalUnusedFrame
        [12];
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (work->scl.y > 0.0f) {
            float originalVelocity = work->scl.z;
            float step = originalVelocity;
            if (work->scl.y < -originalVelocity)
                step = -work->scl.y;
            work->pos.y += step;
            work->scl.y += step;
            work->scl.z = 0.99f * work->scl.z - 0.08f;
            if (!tp->ctp)
                CreateObjectCollisionChildTask(
                    tp, 0, 0, short_pyramid_2p_sikake_18_19_controls_collision_shapes, 1, 0);
            if (tp->ctp) {
                taskwk *child = tp->ctp->twp;
                child->pos.x = work->pos.x;
                child->pos.z = work->pos.z;
                child->pos.y = work->pos.y - work->scl.y;
            }
        } else if (tp->ctp)
            FreeTaskC(tp);
        if (work->scl.y <= 0.0f && 0.0f != work->scl.z) {
            work->scl.y = 0.0f;
            work->scl.z = 0.0f;
            if (fabsf(work->pos.y - shadow->distance) < 5.0f)
                EmitRectangularDust((const struct njpt3 *)(&work->pos), 10.0f, 10.0f,
                                    (const struct njang3 *)(&work->ang), 8.0f, 1.2f, 0.5f);
        }
        switch (work->smode) {
        case 0: {
            int count = CCL_GetHitCount(tp);
            int found = 0;
            task *other;
            while (count--) {
                other = CCL_GetHitInfo(tp, count)->hit_tp;
                if (player_attacks_task(tp, other)) {
                    found = 1;
                    break;
                }
            }
            if (found) {
                NJS_VECTOR position = work->pos;
                int i;
                position.y += 10.0f;
                /* Preserve the original right-to-left randomized argument evaluation. */
                for (i = 0; i < 14; i++) {
                    AL_CreateSphericalParticleBurst((const struct njpt3 *)(&position),
                                                    7.0f + 3.0f * (0.000030517578125f * rand()),
                                                    0.5f + 0.000030517578125f * rand(),
                                                    2.5f + 4.0f * (0.000030517578125f * rand()));
                }
                work->wtimer = 0;
                work->smode = 1;
                SE_CallV2_Timer(0x1010, work, 1, 127, 80, &work->pos);
                if (other->twp->id == 1) {
                    int player = IsThisTaskPlayer(other);
                    if (player != -1) {
                        if (playerpwp[player]->kind != 0) {
                            signed char state = playertwp[player]->mode;
                            if (state != 69 && (unsigned char)(playerpwp[player]->kind - 4) > 1 &&
                                state != 78)
                                SetVelocityP(player, 0.0f, 0.0f, 0.0f);
                        }
                    }
                }
                AddScore(20);
            } else {
                work->wtimer++;
                if (shadow->distance == -1000000.0f && (work->wtimer & 31) == 0) {
                    Angle3 angle;
                    angle.x = 0;
                    angle.y = work->ang.y;
                    angle.z = 0;
                    shadow->distance =
                        GetShadowPos(work->pos.x, 5.0f + work->pos.y, work->pos.z, &angle);
                }
                if (playerpwp[0]->flags & 0x02000410)
                    work->cwp->info->attr |= 0x4000;
                else
                    work->cwp->info->attr &= ~0x4000;
                CCL_Entry(tp);
            }
            break;
        }
        case 1: {
            if (work->wtimer == 1) {
                NJS_VECTOR position = work->pos;
                AdvanceStackedObjectsAbovePoint(&position);
            }
            if (work->wtimer++ > 2) {
                NJS_VECTOR position = work->pos;
                NJS_VECTOR scale;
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
                         short_pyramid_2p_sikake_18_19_controls_iron_fragment_spec_values[i].count;
                         j++) {

                        DebrisCreateChunkFragment(
                            &position, 1, &scale, work->ang.y,
                            0.7f + 1.2f * (0.000030517578125f * rand()),
                            (work->ang.x & 1)
                                ? -1000000.0f
                                : ((-1000000.0f != shadow->distance) ? shadow->distance
                                                                     : work->pos.y),
                            short_pyramid_2p_sikake_18_19_controls_iron_fragment_spec_values[i]
                                .second,
                            short_pyramid_2p_sikake_18_19_controls_iron_fragment_spec_values[i]
                                .first);
                    }
                }
                work->smode = 2;
            }
            if (playerpwp[0]->flags & 0x02000410)
                work->cwp->info->attr |= 0x4000;
            else {
                work->cwp->info->attr &= ~0x4000;
                CCL_Entry(tp);
            }
            break;
        }
        case 2: {
            int tier = (work->btimer & 0xF0) >> 4;
            tier &= 15;
            if (tier && tp->ocp && !CheckFlag0x20(tp)) {
                float chance = 0.1f * tier;
                chance *= 0.1f;
                if (0.000030517578125f * rand() < chance || tier >= 10) {
                    float x = work->pos.x;
                    float y = 10.0f + work->pos.y;
                    float z = work->pos.z;
                    int item = work->btimer & 15;
                    CreateResourceMinimalDrop(x, y, z, item % 3);
                }
                SetFlag0x20(tp);
            }
            if (tp->ocp)
                DeadOut(tp);
            else
                FreeTask(tp);
            return;
        }
        }
    }
}
#pragma opt_propagation on
void ObjectWoodContainerDisp(task *tp)
{
    int translucent = 0;
    taskwk *work = tp->twp;
    float closestDistance;
    NJS_VECTOR difference;
    int i;
    switch (GetStageNum()) {
    case 60:
    case 61:
    case 62: {
        task *closest;
        closestDistance = 10000.0f;
        closest = 0;
        SubtractVectors(&work->pos, &pCameraLocations[CurrentCameraNumber]->pos, &difference);
        if (njScalor2(&difference) < 900.0f) {
            translucent = 1;
            for (i = 0; i < 256; i++) {
                if (wood_container_block_state.entries[i] &&
                    (wood_container_block_state.entries[i])->exec == ObjectWoodContainerExec) {
                    SubtractVectors(&(wood_container_block_state.entries[i])->twp->pos,
                                    &pCameraLocations[CurrentCameraNumber]->pos, &difference);
                    if (!(njScalor2(&difference) > 900.0f)) {
                        SubtractVectors(&pCameraLocations[CurrentCameraNumber]->tgt,
                                        &(wood_container_block_state.entries[i])->twp->pos,
                                        &difference);
                        {
                            float distance = njScalor(&difference);
                            if (distance < closestDistance) {
                                closestDistance = distance;
                                closest = wood_container_block_state.entries[i];
                            }
                        }
                    }
                }
            }
            if (closest != tp)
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
    njSetTexture(short_pyramid_2p_motion_bank_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    OnControl3D(0x2400);
    gjDrawModel(short_pyramid_2p_sikake_18_19_models_model);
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
const unsigned stg47D_stg47D_2_originalUnreferencedStorage = 0;
