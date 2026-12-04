/** Iron Gate 2P's vertical gate panel and the camera it starts during the gate sequence. */
float fabsf(float value);

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <common/phase_particle_api.h>
#include <MAIN/player_common_local.h>
#include <set.h>

#include <stdlib.h>
#include <stddef.h>

typedef struct GateMotion {
    f32 offset;
    f32 velocity;
    NJS_POINT3 *referencePosition;
} GateMotion;
size_assert(GateMotion, 12);
static_assert(offsetof(GateMotion, offset) == 0);
static_assert(offsetof(GateMotion, velocity) == 4);
static_assert(offsetof(GateMotion, referencePosition) == 8);
#define GATE_MOTION(tp) ((GateMotion *)(tp)->mwp)

extern NJS_CNK_OBJECT iron_gate_2p_miu_chunk_scene_object;
extern NJS_TEXLIST iron_gate_2p_miu_chunk_mesh_texture_list;
extern CCL_INFO iron_gate_2p_miu_chunk_scene_collision_shapes[5];
extern s32 stg58_word_state_01;
extern task *stg58_word_state_02;
extern u32 stg58_word_state_03;
void InitializeGateCameraBlend(task *tp);
void ObjectLsheltvExec(task *tp);
void *RegisterStageMessagePoint(s32 value, NJS_POINT3 **destination);
void *UnregisterStageMessagePoint(NJS_POINT3 **destination);
void AddScore(s32 amount);
s8 SE_CallTimed(s32, const void *, s32, s32, s16);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
void GateFragment(NJS_POINT3 *, NJS_ANGLE3 *, f32, NJS_VECTOR *, NJS_ANGLE3 *, void *, NJS_TEXLIST *, u32);
#define GateEmitFragment(p,a,f,v,s,m,t,b) GateFragment(p,a,f,v,s,m,t,b)
#include <MAIN/set_user_flag.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njtexture.h>
void SetConditionFlag(task *, s8);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
extern NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_11;
extern NJS_CNK_OBJECT iron_gate_2p_miu_chunk_scene_object;
extern NJS_TEXLIST iron_gate_2p_vertex_models_texture_list_02;
extern NJS_TEXLIST iron_gate_2p_miu_chunk_mesh_texture_list;
void ObjectLsheltv(task *);
void ObjectLsheltvDest(task *);
void ObjectLsheltvDisp(task *);
void ObjectLsheltv(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;

    tp->mwp = syCalloc(1, sizeof(GateMotion));
    if (tp->mwp) {
        tp->disp = ObjectLsheltvDisp;
        tp->exec = ObjectLsheltvExec;
        tp->dest = ObjectLsheltvDest;
        GATE_MOTION(tp)->offset = 50.0f;
        stg58_word_state_01 = 0;
        CCL_Init(tp, iron_gate_2p_miu_chunk_scene_collision_shapes, 5, 4);
        if (tp->ocp) {
            work->mode = GetSetObjectUserFlag(tp);
            switch (work->mode) {
            case 2:
                GATE_MOTION(tp)->offset = 25.0f;
                break;
            case 3:
            case 4:
                GATE_MOTION(tp)->offset = 0.0f;
                break;
            }
            /* Only placed vertical gates register a position. Horizontal gates always register. */

            if (work->mode == 3)
                RegisterStageMessagePoint((u8)work->ang.x, &GATE_MOTION(tp)->referencePosition);
            else
                RegisterStageMessagePoint(0x80000000U | (u8)work->ang.x, &GATE_MOTION(tp)->referencePosition);
        }
    }
}

void ObjectLsheltvDest(task *tp)
{
    taskwk *work = tp->twp;
    if (stg58_word_state_02 == tp)
        stg58_word_state_02 = NULL;
    UnregisterStageMessagePoint(&GATE_MOTION(tp)->referencePosition);
    if (tp->ocp)
        SetConditionFlag(tp, work->mode);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

/** Starts the shared gate camera when the gates activate and drives the vertical panel through its closing sequence. */
void ObjectLsheltvExec(task *tp)
{
    u8 framePad[8]; // stack padding
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (GATE_MOTION(tp)->referencePosition) {
            f32 delay = njDistanceP2P(GATE_MOTION(tp)->referencePosition, &work->pos) / 10.0f;
            delay += 10.0f * (0.000030517578125f * (f32)rand());
            if (delay > 254.0f)
                delay = 254.0f;
            work->btimer = (u8)(s32)delay;
        }
        if (work->btimer) {
            --work->btimer;
            if (work->btimer == 0)
                work->smode = 1;
        }
        switch (work->mode) {
        case 4:
            break;
        case 0:
            if (work->smode || EitherPlayerWithinSphere(&work->pos, 100.0f + work->scl.z) || stg58_word_state_01) {
                stg58_word_state_01 = 1;
                work->mode = 1;
                work->wtimer = 0;
                if (!work->smode)
                    SE_Call(8, NULL, 0, 0);
                if (!stg58_word_state_02) {
                    task *child = CreateChildTask(2, InitializeGateCameraBlend, tp);
                    if (child) {
                        child->twp->smode = 0;
                        stg58_word_state_02 = tp;
                    }
                }
            }
            break;
        case 1:
            GATE_MOTION(tp)->offset -= 0.05f + work->scl.x;
            if (work->smode)
                GATE_MOTION(tp)->offset = 0.0f;
            if (GATE_MOTION(tp)->offset <= 25.0f) {
                GATE_MOTION(tp)->offset = 25.0f;
                ++work->wtimer;
                if ((s32)work->wtimer > (s32)(u16)work->ang.z) {
                    SE_Call(9, NULL, 0, 0);
                    work->mode = 2;
                }
            }
            break;
        case 2:
            SE_CallTimed(11, work, 1, 0, 20);
            GATE_MOTION(tp)->offset -= 0.05f + work->scl.y;
            if (work->smode)
                GATE_MOTION(tp)->offset = 0.0f;
            if (GATE_MOTION(tp)->offset <= 0.0f) {
                NJS_POINT3 position;
                Angle3 angle;
                GATE_MOTION(tp)->offset = 0.0f;
                work->mode = 3;
                work->wtimer = 0;
                UnregisterStageMessagePoint(&GATE_MOTION(tp)->referencePosition);
                RegisterStageMessagePoint((u8)work->ang.x, &GATE_MOTION(tp)->referencePosition);
                position.x = 0.0f;
                position.y = (s32)(((u32)work->ang.x >> 8) & 1U) ? -GATE_MOTION(tp)->offset : GATE_MOTION(tp)->offset;
                position.z = 0.0f;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&work->pos);
                njRotateY(NULL, work->ang.y);
                njCalcPoint(NULL, &position, &position);
                njPopMatrixEx();
                angle.x = 0;
                angle.y = work->ang.y;
                angle.z = 0;
                EmitRectangularDust(&position, 30.0f, 5.0f, &angle, 6.0f, 1.0f, 0.5f);
                GATE_MOTION(tp)->velocity += 0.5f;
            }
            break;
        case 3:
            GATE_MOTION(tp)->offset += GATE_MOTION(tp)->velocity;
            GATE_MOTION(tp)->velocity = 0.4f * -GATE_MOTION(tp)->offset + 0.96f * GATE_MOTION(tp)->velocity;
            if (GATE_MOTION(tp)->offset < 0.0f) {
                GATE_MOTION(tp)->offset = 0.0f;
                GATE_MOTION(tp)->velocity = fabsf(GATE_MOTION(tp)->velocity);
            }
            if (stg58_word_state_03 && (stg58_word_state_02 != tp || !tp->ctp)) {
                GATE_MOTION(tp)->offset = 0.0f;
                GATE_MOTION(tp)->velocity = 0.0f;
                work->mode = 0;
                if (stg58_word_state_02 == tp) {
                    FreeTaskC(tp);
                    stg58_word_state_02 = NULL;
                }
            }
            if (work->smode) {
                Angle3 angle;
                Angle3 spin;
                NJS_VECTOR velocity;
                angle.y = work->ang.y;
                angle.x = 0;
                angle.z = 0;
                spin.x = -9;
                spin.y = 0;
                spin.z = 0;
                velocity.x = 0.0f;
                velocity.y = 1.5f;
                velocity.z = -3.0f;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njRotateY(NULL, work->ang.y);
                njCalcVector(NULL, &velocity, &velocity);
                njPopMatrixEx();
                GateEmitFragment(&work->pos, &angle, work->pos.y, &velocity, &spin,
                                 iron_gate_2p_miu_chunk_scene_object.model, &iron_gate_2p_miu_chunk_mesh_texture_list, 0xF30);
                work->mode = 4;
                AddScore(20);
                SE_CallAtPoint(0x1022, NULL, 0, 60, &work->pos);
                SE_CallAtPoint(0x1011, NULL, 0, 60, &work->pos);
            }
            break;
        }
        if (work->cwp) {
            f32 offset = (s32)(((u32)work->ang.x >> 8) & 1U) ? -GATE_MOTION(tp)->offset : GATE_MOTION(tp)->offset;
            work->cwp->info[1].center.y = iron_gate_2p_miu_chunk_scene_collision_shapes[1].center.y + offset;
            if (work->mode != 4)
                CCL_Entry(tp);
        }
    }
}


void ObjectLsheltvDisp(task *tp)
{
    taskwk *work = tp->twp;
    f32 distance;
    const NJS_CNK_OBJECT *frame;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    frame = &iron_gate_2p_vertex_models_object_11;
    njSetTexture(&iron_gate_2p_vertex_models_texture_list_02);
    njCnkDrawDirectObject(frame);
    if (((work->ang.x >> 8) & 1) != 0)
        distance = -GATE_MOTION(tp)->offset;
    else
        distance = GATE_MOTION(tp)->offset;
    njTranslate(NULL, 0.0f, distance, 0.0f);
    njSetTexture(&iron_gate_2p_miu_chunk_mesh_texture_list);
    if (work->mode != 4)
        njCnkDrawDirectModel(iron_gate_2p_miu_chunk_scene_object.model);
    njPopMatrixEx();
}

u32 stg58_word_state_03;
task *stg58_word_state_02;

#include "src/STAGE/stg58_iron_gate_2p/assets/miu_chunk_scene_resources.inc"
