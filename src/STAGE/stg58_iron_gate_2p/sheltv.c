#include <MAIN/player_nearest_api.h>
#include <common/flash_manager_api.h>
#include "sa2b_types.h"
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <stddef.h>

typedef struct {
    f32 displacement;
    f32 velocity;
} RETRACT_WORK;
typedef struct {
    NJS_CNK_OBJECT *piece;
    NJS_CNK_OBJECT *indicator;
} RETRACT_PAIR;
/* This is an access view of an existing task, never a new allocation. Child
   task3C stores a consumed f32; its destructor clears the same raw word. */
typedef union {
    forcewk *pointer;
    f32 scalar;
    u32 word;
} RETRACT_SLOT;
typedef struct {
    u8 taskPrefix[0x3C];
    RETRACT_SLOT slot;
} RETRACT_SCALAR_VIEW;
/* Existing original DOL storage; only byte0 and counter7C are consumed here. */
typedef struct {
    s8 state;
    u8 stageFrameCountPrefix[0x7B];
    u32 frame;
} RETRACT_GAME_VIEW;
typedef char retract_work_size[sizeof(RETRACT_WORK) == 8 ? 1 : -1];
typedef char retract_pair_size[sizeof(RETRACT_PAIR) == 8 ? 1 : -1];
typedef char retract_scalar_offset[offsetof(RETRACT_SCALAR_VIEW, slot) == 0x3C ? 1 : -1];
typedef char retract_frame_offset[offsetof(RETRACT_GAME_VIEW, frame) == 0x7C ? 1 : -1];
typedef char retract_model_offset[offsetof(NJS_CNK_OBJECT, model) == 4 ? 1 : -1];
typedef char retract_position_offset[offsetof(NJS_CNK_OBJECT, pos) == 8 ? 1 : -1];
typedef char retract_info_center[offsetof(CCL_INFO, center) == 8 ? 1 : -1];
typedef char retract_info_size[sizeof(CCL_INFO) == 48 ? 1 : -1];
#define RETRACT(tp) ((RETRACT_WORK *)(tp)->mwp)
#define RETRACT_SCALAR(tp) (((RETRACT_SCALAR_VIEW *)(tp))->slot.scalar)
#define RETRACT_SCALAR_WORD(tp) (((RETRACT_SCALAR_VIEW *)(tp))->slot.word)

extern taskwk *playertwp[8];
extern task *IronGate2pStageTaskPointer;
extern void SE_Stop_ID(taskwk *);
extern u32 CurrentCameraNumber;
extern RETRACT_GAME_VIEW sa2GameState;
extern NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_10;
extern NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_11;
extern NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_01;
extern NJS_TEXLIST iron_gate_2p_vertex_models_texture_list_01;
extern NJS_TEXLIST iron_gate_2p_vertex_models_texture_list_02;
extern RETRACT_PAIR stg58_shelt_vdisplay_pointer_table[4];
extern CCL_INFO iron_gate_2p_vertex_models_collision_shapes_01[5];
extern CCL_INFO iron_gate_2p_vertex_models_collision_shapes_02[1];
extern s16 iron_gate_2p_vertex_models_01_model_polygons[26];
extern u32 iron_gate_scenery_collision_shapes_unsigned_words_1;
extern u32 iron_gate_scenery_collision_shapes_unsigned_words_2;
extern u32 iron_gate_scenery_collision_shapes_unsigned_words_3;
extern void *syCalloc(u32, u32);
extern void syFree(void *);
extern s32 CheckRangeOut(task *);
extern s32 CheckBroken(task *);
extern void SetBroken(task *);
extern void DeadOut(task *);
/* Only called with non-NULL ocp; that path returns the consumed condition byte. */
extern u8 GetSetObjectUserFlag(task *);
extern void SetConditionFlag(task *, u8);
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
extern s8 SE_Call(s32, const void *, s32, s16);
extern void AddScore(s32);
extern void voice_play(s32, s32);
extern void SE_CallTimed(s32, taskwk *, s32, s32, s16);
extern void SE_CallAtPoint(s32, s32, s32, s16, const NJS_POINT3 *);
extern void *EnemyAllocWork(task *);
extern void EnemyReleaseGroup(task *);
extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void LoadConstantAttr(void);
extern void LoadControl3D(void);
extern void OnControl3D(u32);
extern void gjSetRenderControlMask(s32, s32);
extern s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
extern void njCnkDrawDirectObject(NJS_CNK_OBJECT *);
extern f32 fabsf(f32); /* Preserve external original helper, no new weak body. */
extern void StageFlagManagerEnsure(void);
extern void StageFlagManagerSet(s32);
extern s32 StageFlagManagerGet(s32);
extern void EmitRectangularDust(const NJS_POINT3 *, f32, f32, const Angle3 *, f32, f32, f32);
/* GP3..9 point/angles/velocity/signed spin/model/texture/flags, FP1 height.
   The explicit creator converts the signed angle components to floats. */
extern void GateFragment(NJS_POINT3 *, Angle3 *, f32, NJS_VECTOR *, Angle3 *, void *, NJS_TEXLIST *,
                         u32);
extern task *CreateContactVolumeChild(task *, const Angle3 *, const NJS_VECTOR *);
extern void DrawChunkWithReplacedColors(NJS_CNK_MODEL *, u32);
extern void *SpawnFadingPhaseParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);

void ObjectSheltV(task *);
void SheltVDestroy(task *);
void SheltVExecute(task *);
void SheltVDisplay(task *);
void SheltVPieceInitialize(task *);
void SheltVPieceDestroy(task *);
void SheltVPieceDisplay(task *);
void SheltVPieceExecute(task *);

void ObjectSheltV(task *tp)
{
    taskwk *twp = tp->twp;
    StageFlagManagerEnsure();
    if (tp->ocp && CheckBroken(tp)) {
        StageFlagManagerSet((u8)twp->ang.x % 5 + 1);
        if ((twp->ang.x >> 12) % 3 != 0) {
            if ((twp->ang.x >> 12) % 3 == 1) {
                if ((u8)twp->ang.x % 5 >= 2)
                    StageFlagManagerSet(28);
                else
                    StageFlagManagerSet(30);
            } else {
                if ((u8)twp->ang.x % 5 >= 2)
                    StageFlagManagerSet(29);
                else
                    StageFlagManagerSet(31);
            }
        }
    }
    if (CheckRangeOut(tp))
        return;
    tp->mwp = (motionwk *)syCalloc(1, 8);
    if (!tp->mwp)
        return;
    tp->disp = SheltVDisplay;
    tp->exec = SheltVExecute;
    tp->dest = SheltVDestroy;
    RETRACT(tp)->displacement = 50.f;
    CCL_Init(tp, iron_gate_2p_vertex_models_collision_shapes_01, 5, 4);
    if (tp->ocp) {
        twp->mode = GetSetObjectUserFlag(tp);
        if (CheckBroken(tp))
            twp->mode = 4;
        switch (twp->mode) {
        case 2:
            RETRACT(tp)->displacement = 25.f;
            break;
        case 3:
        case 4:
            RETRACT(tp)->displacement = 0.f;
            break;
        }
    }
}

void SheltVDestroy(task *tp)
{
    taskwk *twp = tp->twp;
    if (tp->ocp) {
        SetConditionFlag(tp, (u8)twp->mode);
        if (twp->mode == 4) SetBroken(tp);
    }
    syFree(tp->mwp);
    tp->mwp = NULL;
}


void SheltVExecute(task *tp)
{
    taskwk *twp = tp->twp;
    if (CheckRangeOut(tp))
        return;
    switch (twp->mode) {
    case 0:
        if (EitherPlayerWithinSphere(&twp->pos, 100.f + twp->scl.z)) {
            twp->mode = 1;
            twp->wtimer = 0;
            SE_Call(8, 0, 0, 0);
        }
        break;
    case 1:
        RETRACT(tp)->displacement -= .05f + twp->scl.x;
        if (RETRACT(tp)->displacement <= 25.f) {
            RETRACT(tp)->displacement = 25.f;
            ++twp->wtimer;
            if (twp->wtimer > (twp->ang.z & 0xFFFF)) {
                SE_Call(9, 0, 0, 0);
                twp->mode = 2;
            }
        }
        break;
    case 2:
        SE_CallTimed(11, twp, 1, 0, 20);
        RETRACT(tp)->displacement -= .05f + twp->scl.y;
        if (RETRACT(tp)->displacement <= 0.f) {
            /* Side test and radius used to spawn the transition effect. */
            unsigned char originalUnusedFrame
                [16]; /* Inferred original SP68..7B unaddressed reservation (16 bytes plus alignment). No pointer passed there. */
            NJS_POINT3 point;
            Angle3 rotation;
            RETRACT(tp)->displacement = 0.f;
            twp->mode = 3;
            twp->wtimer = 0;
            point.x = 0.f;
            point.y =
                ((twp->ang.x >> 8) & 1) ? -RETRACT(tp)->displacement : RETRACT(tp)->displacement;
            point.z = 0.f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&twp->pos);
            njRotateY(NULL, twp->ang.y);
            njCalcPoint(NULL, &point, &point);
            njPopMatrixEx();
            rotation.x = 0;
            rotation.y = twp->ang.y;
            rotation.z = 0;
            EmitRectangularDust(&point, 30.f, 5.f, &rotation, 6.f, 1.f, .5f);
            RETRACT(tp)->velocity += .5f;
        }
        break;
    case 3:
        RETRACT(tp)->displacement += RETRACT(tp)->velocity;
        RETRACT(tp)->velocity = .4f * (-RETRACT(tp)->displacement) + .96f * RETRACT(tp)->velocity;
        if (RETRACT(tp)->displacement < 0.f) {
            RETRACT(tp)->displacement = 0.f;
            RETRACT(tp)->velocity = fabsf(RETRACT(tp)->velocity);
        }
        if ((twp->smode & 0xF) == 0xF) {
            Angle3 rotation;
            Angle3 spin;
            NJS_VECTOR vector;
            rotation.y = twp->ang.y;
            rotation.x = 0;
            rotation.z = 0;
            spin.x = -9;
            spin.y = 0;
            spin.z = 0;
            vector.x = 0.f;
            vector.y = 1.5f;
            vector.z = -3.f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateY(NULL, twp->ang.y);
            njCalcVector(NULL, &vector, &vector);
            njPopMatrixEx();
            GateFragment(&twp->pos, &rotation, twp->pos.y, &vector, &spin,
                         iron_gate_2p_vertex_models_object_10.model,
                         &iron_gate_2p_vertex_models_texture_list_01, 0xF30);
            AddScore(20);
            SE_CallAtPoint(0x1022, 0, 0, 60, &twp->pos);
            SE_CallAtPoint(0x1011, 0, 0, 60, &twp->pos);
            twp->mode = 4;
            if (tp->ocp && !StageFlagManagerGet((u8)twp->ang.x % 5 + 1)) {
                StageFlagManagerSet((u8)twp->ang.x % 5 + 1);
                voice_play((u8)twp->ang.x % 5 + 0x776, 0);
            }
            twp->smode = (s8)((u8)twp->smode | 0x80);
            if ((twp->ang.x >> 12) % 3 != 0 && IronGate2pStageTaskPointer) {
                if ((twp->ang.x >> 12) % 3 == 1) {
                    IronGate2pStageTaskPointer->twp->smode |= 1;
                    if (tp->ocp) {
                        if ((u8)twp->ang.x % 5 >= 2)
                            StageFlagManagerSet(28);
                        else
                            StageFlagManagerSet(30);
                    }
                } else {
                    IronGate2pStageTaskPointer->twp->smode &= ~1;
                    SE_Stop_ID(twp);
                    if (tp->ocp) {
                        if ((u8)twp->ang.x % 5 >= 2)
                            StageFlagManagerSet(29);
                        else
                            StageFlagManagerSet(31);
                    }
                }
            }
        }
        /* Completion does not skip this original mode3 continuation. */
        if (twp->wtimer < 1000) {
            s32 index = twp->wtimer / 6;
            if (index < 4 && twp->wtimer % 6 == 0) {
                task *child = CreateChildTask(2, SheltVPieceInitialize, tp);
                if (child)
                    child->twp->btimer = (u8)index;
            }
            ++twp->wtimer;
        }
        break;
    case 4:
        break;
    }
    if (twp->mode == 2 || twp->mode == 3) {
        if (!tp->ctp) {
            Angle3 rotation;
            NJS_VECTOR vector;
            unsigned
                originalUnusedWord; /* Inferred original SP0C..13 reservation (word plus alignment). No pointer passed there. */
            vector.x = 130.f;
            vector.y = 100.f;
            vector.z = 1.f;
            rotation.x = 0;
            rotation.y = (Angle)((u32)twp->ang.y - 0x4000u);
            rotation.z = 0;
            CreateContactVolumeChild(tp, &rotation, &vector);
        }
    } else if (tp->ctp)
        FreeTask(tp->ctp);
    if (twp->cwp) {
        f32 displacement =
            ((twp->ang.x >> 8) & 1) ? -RETRACT(tp)->displacement : RETRACT(tp)->displacement;
        twp->cwp->info[1].center.y =
            iron_gate_2p_vertex_models_collision_shapes_01[1].center.y + displacement;
        if (twp->mode != 4)
            CCL_Entry(tp);
    }
}

/* Preserve the original assignment-lifetime treatment in the display loop. */
#pragma opt_dead_assignments off
void SheltVDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_POINT3 playerPoint;
    NJS_POINT3 objectPoint;
    NJS_CNK_OBJECT *panel;
    NJS_CNK_OBJECT *wholeObject;
    njCalcPoint(NULL, &playertwp[CurrentCameraNumber]->pos, &playerPoint);
    njCalcPoint(NULL, &twp->pos, &objectPoint);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(NULL, twp->ang.y);
    wholeObject = &iron_gate_2p_vertex_models_object_11;
    njSetTexture(&iron_gate_2p_vertex_models_texture_list_02);
    njCnkDrawDirectObject(wholeObject);
    njTranslate(NULL, 0.f,
                ((twp->ang.x >> 8) & 1) ? -RETRACT(tp)->displacement : RETRACT(tp)->displacement,
                0.f);
    iron_gate_2p_vertex_models_01_model_polygons[7] =
        (s16)((iron_gate_2p_vertex_models_01_model_polygons[7] & 0xC000) |
              ((u8)twp->ang.x % 5 + 8));
    njSetTexture(&iron_gate_2p_vertex_models_texture_list_01);
    if (twp->mode != 4) {
        if (playerPoint.z < objectPoint.z && sa2GameState.state == 0) {
            SaveControl3D();
            SaveConstantAttr();
            OnControl3D(0x800);
            gjSetRenderControlMask(0xFF, 0x800);
            DrawChunkWithReplacedColors(iron_gate_2p_vertex_models_object_10.model,
                                        iron_gate_scenery_collision_shapes_unsigned_words_3);
            LoadConstantAttr();
            LoadControl3D();
        } else {
            s32 index;
            s32 blink;
            RETRACT_PAIR *pair;
            njCnkDrawDirectModel(iron_gate_2p_vertex_models_object_10.model);
            panel = &iron_gate_2p_vertex_models_object_01;
            njPushMatrixEx();
            njTranslateEx(&panel->pos);
            njCnkDrawDirectModel(panel->model);
            njPopMatrixEx();
            blink = sa2GameState.frame % 60 < 30;
            for (index = 0; index < 4; ++index) {
                NJS_CNK_OBJECT *object;
                s16 bit = (s16)(1u << index);
                s32 highlight;
                pair = &stg58_shelt_vdisplay_pointer_table[index];
                object = pair->indicator;
                njPushMatrixEx();
                njTranslateEx(&object->pos);
                highlight = blink && !(twp->smode & bit) && twp->mode == 3;
                DrawChunkWithReplacedColors(
                    object->model, highlight ? iron_gate_scenery_collision_shapes_unsigned_words_1
                                             : iron_gate_scenery_collision_shapes_unsigned_words_2);
                njPopMatrixEx();
            }
        }
    }
    njPopMatrixEx();
}

void SheltVPieceInitialize(task *tp)
{
    taskwk *twp = tp->twp;
    tp->exec = SheltVPieceExecute;
    tp->dest = SheltVPieceDestroy;
    tp->disp = SheltVPieceDisplay;
    CCL_Init(tp, iron_gate_2p_vertex_models_collision_shapes_02, 1, 2);
    EnemyAllocWork(tp);
    twp->pos = tp->ptp->twp->pos;
    twp->ang = tp->ptp->twp->ang;
    RETRACT_SCALAR(tp) = 6.f;
}

void SheltVPieceDestroy(task *tp)
{
    EnemyReleaseGroup(tp);
    RETRACT_SCALAR_WORD(tp) = 0;
}

void SheltVPieceDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_CNK_OBJECT *object;
    f32 factor;
    if (twp->smode == 1) {
        object = stg58_shelt_vdisplay_pointer_table[twp->btimer].piece;
        if (object->pos.y > 30.f)
            factor = 1.f;
        else
            factor = -1.f;
        njSetTexture(&iron_gate_2p_vertex_models_texture_list_01);
        njPushMatrixEx();
        njTranslateEx(&twp->pos);
        njRotateY(NULL, twp->ang.y);
        njTranslate(NULL, 0.f, factor * RETRACT_SCALAR(tp), 0.f);
        njCnkDrawDirectModel(object->model);
        njPopMatrixEx();
    }
}

void SheltVPieceExecute(task *tp)
{
    RETRACT_SCALAR_VIEW *childView;
    task *parent = tp->ptp;
    taskwk *parentWork = parent->twp;
    taskwk *twp = tp->twp;
    NJS_CNK_OBJECT *object = stg58_shelt_vdisplay_pointer_table[twp->btimer].piece;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&parentWork->pos);
    njRotateY(NULL, parentWork->ang.y);
    njTranslate(NULL, 0.f,
                ((parentWork->ang.x >> 8) & 1) ? -RETRACT(parent)->displacement
                                               : RETRACT(parent)->displacement,
                0.f);
    njCalcPoint(NULL, &object->pos, &twp->pos);
    njPopMatrixEx();
    twp->smode = 1;
    childView = (RETRACT_SCALAR_VIEW *)tp;
    childView->slot.scalar -= 1.2f;
    if (childView->slot.scalar < 0.f)
        childView->slot.scalar = 0.f;
    if (childView->slot.scalar == 0.f && (twp->flag & 4)) {
        NJS_VECTOR vector;
        NJS_VECTOR secondary;
        NJS_POINT3 point;
        /* Position components passed to the secondary impact effect. */
        NJS_POINT3 effectPosition;
        /* The in-scope producer writes index0..3 to btimer. */
        parentWork->smode = (s8)((u8)parentWork->smode | (1u << twp->btimer));
        vector.x = 0.f;
        vector.y = 0.f;
        vector.z = .3f;
        secondary.x = 0.f;
        secondary.y = 0.f;
        secondary.z = 4.f;
        point.x = 0.f;
        point.y = -1.5f;
        point.z = 4.f;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&twp->pos);
        njRotateY(NULL, twp->ang.y);
        njCalcVector(NULL, &vector, &vector);
        njCalcVector(NULL, &secondary, &secondary);
        njCalcPoint(NULL, &point, &point);
        njPopMatrixEx();
        SpawnFadingPhaseParticle(&point, &vector, 6.f);
        FlashTaskCreateCount(effectPosition.x = point.x, effectPosition.y = point.y,
                             effectPosition.z = point.z, 20.f, 3);
        if (tp->ocp)
            DeadOut(tp);
        else
            FreeTask(tp);
    } else {
        s32 player = FindNearestPlayerIndex(&parentWork->pos);
        NJS_POINT3 point;
        struct {
            NJS_MATRIX *matrix;
            const NJS_POINT3 *source;
            NJS_POINT3 *output;
        } transform;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&parentWork->pos);
        njRotateY(NULL, parentWork->ang.y);
        njInvertMatrix(NULL);
        njCalcPoint(transform.matrix = NULL, transform.source = &playertwp[player]->pos,
                    transform.output = &point);
        njPopMatrixEx();
        if (point.z > 0.f)
            CCL_Entry(tp);
    }
}

/* Original final20.0f scalar owns four additional unreferenced zero bytes. */
const unsigned stg11D_13_originalUnreferencedStorage = 0;
