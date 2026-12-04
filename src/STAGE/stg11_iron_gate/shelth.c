#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>

#include <samt/sonic/njctrl.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmatrix.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/bgm_control_api.h>
#include <MAIN/enemy_work_api.h>
#include <common/phase_particle_api.h>
#include <common/flash_manager_api.h>

#include <MAIN/set_user_flag.h>
void SetConditionFlag(task *tp, s8 mode);
BOOL CheckBroken(task *tp);
void SetBroken(task *tp);
void DeadOut(task *tp);

typedef struct RetractingPanelWork {
    f32 displacement;
    f32 velocity;
} RetractingPanelWork;

typedef struct RETRACT_PAIR {
    NJS_CNK_OBJECT *piece;
    NJS_CNK_OBJECT *indicator;
} RETRACT_PAIR;

size_assert(RetractingPanelWork, 8);
size_assert(RETRACT_PAIR, 8);
#define RETRACT(tp) ((RetractingPanelWork *)(tp)->mwp)

extern s32 CurrentCameraNumber;
extern NJS_CNK_OBJECT iron_gate_object_meshes_chunk_object_10;
extern NJS_CNK_OBJECT GateFrameObject;
extern NJS_CNK_OBJECT iron_gate_vertex_models_chunk_object_10;
extern NJS_CNK_OBJECT iron_gate_vertex_models_chunk_object_9;
extern NJS_TEXLIST iron_gate_object_meshes_texture_list;
extern NJS_TEXLIST GateFrameTextures;
extern NJS_TEXLIST iron_gate_vertex_models_texture_list;
extern RETRACT_PAIR iron_gate_retracting_panel_resources_retract_pair_records[4];
extern CCL_INFO iron_gate_retracting_panel_resources_collision_shapes[5];
extern CCL_INFO iron_gate_miu_texture_names_collision_shapes[1];
extern s16 iron_gate_vertex_models_chunk_object_9_model_polygon_list[26];
extern u32 iron_gate_retracting_panel_resources_unsigned_words_1;
extern u32 iron_gate_retracting_panel_resources_unsigned_words_2;
extern u32 iron_gate_retracting_panel_resources_unsigned_words_3;
s32 CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
void AddScore(s32);
s8 SE_CallTimed(s32, const void *, s32, s32, s16);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
s32 FindNearestPlayerIndex(const NJS_POINT3 *);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void gjSetRenderControlMask(u32, u32);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
f32 fabsf(f32);
void StageFlagManagerEnsure(void);
void StageFlagManagerSet(s32);
s32 StageFlagManagerGet(s32);
void GateFragment(NJS_POINT3 *, Angle3 *, f32, NJS_VECTOR *, Angle3 *, void *, NJS_TEXLIST *, u32);
task *CreatePanelCollision(task *, const Angle3 *, const NJS_VECTOR *);
void DrawChunkWithReplacedColors(NJS_CNK_MODEL *, u32);
void ObjectShelth(task *);
void ObjectShelthDestructor(task *);
void ObjectShelthExec(task *);
void ObjectShelthDisp(task *);
void InitShelthPiece(task *);
void ShelthPieceDestructor(task *);
void ShelthPieceDisp(task *);
void ShelthPieceExec(task *);

void ObjectShelth(task *tp)
{
    taskwk *twp = tp->twp;
    StageFlagManagerEnsure();
    if (tp->ocp && CheckBroken(tp)) StageFlagManagerSet((u8)twp->ang.x % 5 + 1);
    if (CheckRangeOut(tp)) return;
    tp->mwp = (motionwk *)syCalloc(1, sizeof(RetractingPanelWork));
    if (!tp->mwp) return;
    tp->disp = ObjectShelthDisp;
    tp->exec = ObjectShelthExec;
    tp->dest = ObjectShelthDestructor;
    RETRACT(tp)->displacement = 50.f;
    CCL_Init(tp, iron_gate_retracting_panel_resources_collision_shapes, 5, 4);
    if (tp->ocp) {
        twp->mode = GetSetObjectUserFlag(tp);
        if (CheckBroken(tp)) twp->mode = 4;
        switch (twp->mode) {
        case 2: RETRACT(tp)->displacement = 25.f;
        break;
        case 3: case 4: RETRACT(tp)->displacement = 0.f;
        break;
        }
    }
}

void ObjectShelthDestructor(task *tp)
{
    taskwk *twp = tp->twp;
    if (tp->ocp) {
        SetConditionFlag(tp, (u8)twp->mode);
        if (twp->mode == 4) SetBroken(tp);
    }
    syFree(tp->mwp);
    tp->mwp = NULL;
}


void ObjectShelthExec(task *tp)
{
    taskwk *twp = tp->twp;
    if (CheckRangeOut(tp)) return;
    switch (twp->mode) {
    case 0:
        if (EitherPlayerWithinSphere(&twp->pos, 100.f + twp->scl.z)) {
            twp->mode = 1;
            twp->wtimer = 0;
            SE_Call(8, 0, 0, 0);
            if ((u8)twp->ang.x % 5 == 0 && tp->ocp && !StageFlagManagerGet(0)) {
                StageFlagManagerSet(0);
                voice_play(0x775, 0);
            }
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

            struct {
                f32 side;
                f32 radius;
            } effect;
            NJS_POINT3 point;
            Angle3 rotation;
            RETRACT(tp)->displacement = 0.f;
            twp->mode = 3;
            twp->wtimer = 0;
            point.x = (effect.side = 25.f + (f32)((twp->ang.x >> 8) & 1))
                          ? -RETRACT(tp)->displacement : RETRACT(tp)->displacement;
            point.y = 25.f;
            point.z = 0.f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&twp->pos);
            njRotateY(NULL, twp->ang.y);
            njCalcPoint(NULL, &point, &point);
            njPopMatrixEx();
            rotation.x = 0x4000;
            rotation.y = twp->ang.y;
            rotation.z = 0;
            EmitRectangularDust(&point, effect.radius = 30.f, 5.f, &rotation, 6.f, 1.f, .5f);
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
            NJS_ANGLE3 spin;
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
                iron_gate_object_meshes_chunk_object_10.model, &iron_gate_object_meshes_texture_list, 0xF30);
            AddScore(20);
            SE_CallAtPoint(0x1022, 0, 0, 60, &twp->pos);
            SE_CallAtPoint(0x1011, 0, 0, 60, &twp->pos);
            twp->mode = 4;
            twp->smode = (s8)((u8)twp->smode | 0x80);
            if (tp->ocp && !StageFlagManagerGet((u8)twp->ang.x % 5 + 1)) {
                StageFlagManagerSet((u8)twp->ang.x % 5 + 1);
                voice_play((u8)twp->ang.x % 5 + 0x776, 0);
            }
        }
        /* Completion does not skip this original mode3 continuation. */
        if (twp->wtimer < 1000) {
            s32 index = twp->wtimer / 6;
            if (index < 4 && twp->wtimer % 6 == 0) {
                task *child = CreateChildTask(2, InitShelthPiece, tp);
                if (child) child->twp->btimer = (u8)index;
            }
            ++twp->wtimer;
        }
        break;
    case 4: break;
    }
    if (twp->mode == 2 || twp->mode == 3) {
        if (!tp->ctp) {
            Angle3 rotation;
            NJS_VECTOR vector;
            vector.x = 130.f;
            vector.y = 100.f;
            vector.z = 1.f;
            rotation.x = 0;
            rotation.y = (Angle)((u32)twp->ang.y - 0x4000u);
            rotation.z = 0;
            CreatePanelCollision(tp, &rotation, &vector);
        }
    } else if (tp->ctp) FreeTask(tp->ctp);
    if (twp->cwp) {
        f32 displacement = (iron_gate_retracting_panel_resources_collision_shapes[1].center.x + (f32)((twp->ang.x >> 8) & 1))
                               ? RETRACT(tp)->displacement : -RETRACT(tp)->displacement;
        twp->cwp->info[1].center.x = displacement;
        if (twp->mode != 4) CCL_Entry(tp);
    }
}

#pragma push
#pragma opt_dead_assignments off
void ObjectShelthDisp(task *tp)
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
    wholeObject = &GateFrameObject;
    njSetTexture(&GateFrameTextures);
    njCnkDrawDirectObject(wholeObject);
    njTranslate(NULL, ((twp->ang.x >> 8) & 1) ? RETRACT(tp)->displacement : -RETRACT(tp)->displacement, 0.f, 0.f);
    iron_gate_vertex_models_chunk_object_9_model_polygon_list[7] = (s16)((iron_gate_vertex_models_chunk_object_9_model_polygon_list[7] & 0xC000) | ((u8)twp->ang.x % 5 + 8));
    njSetTexture(&iron_gate_vertex_models_texture_list);
    if (twp->mode != 4) {
        if (playerPoint.z < objectPoint.z && sa2GameState.demoMode == 0) {
            SaveControl3D();
            SaveConstantAttr();
            OnControl3D(0x800);
            gjSetRenderControlMask(0xFF, 0x800);
            DrawChunkWithReplacedColors(iron_gate_vertex_models_chunk_object_10.model, iron_gate_retracting_panel_resources_unsigned_words_3);
            LoadConstantAttr();
            LoadControl3D();
        } else {
            s32 index;
            s32 blink;
            RETRACT_PAIR *pair;
            njCnkDrawDirectModel(iron_gate_vertex_models_chunk_object_10.model);
            panel = &iron_gate_vertex_models_chunk_object_9;
            njPushMatrixEx();
            njTranslateEx(&panel->pos);
            njCnkDrawDirectModel(panel->model);
            njPopMatrixEx();
            blink = sa2GameState.stageFrameCount % 60 < 30;
            for (index = 0; index < 4; ++index) {
                NJS_CNK_OBJECT *object;
                s16 bit = (s16)(1u << index);
                s32 highlight;
                pair = &iron_gate_retracting_panel_resources_retract_pair_records[index];
                object = pair->indicator;
                njPushMatrixEx();
                njTranslateEx(&object->pos);
                highlight = blink && !(twp->smode & bit) && twp->mode == 3;
                DrawChunkWithReplacedColors(object->model, highlight ? iron_gate_retracting_panel_resources_unsigned_words_1 : iron_gate_retracting_panel_resources_unsigned_words_2);
                njPopMatrixEx();
            }
        }
    }
    njPopMatrixEx();
}

#pragma pop
void InitShelthPiece(task *tp)
{
    taskwk *twp = tp->twp;
    tp->exec = ShelthPieceExec;
    tp->dest = ShelthPieceDestructor;
    tp->disp = ShelthPieceDisp;
    CCL_Init(tp, iron_gate_miu_texture_names_collision_shapes, 1, 2);
    EnemyAllocWork(tp);
    twp->pos = tp->ptp->twp->pos;
    twp->ang = tp->ptp->twp->ang;
    tp->fwp_float = 6.f;
}

void ShelthPieceDestructor(task *tp)
{
    EnemyReleaseGroup( tp );
     tp -> fwp_value  =  0 ;
}


void ShelthPieceDisp(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_CNK_OBJECT *object = iron_gate_retracting_panel_resources_retract_pair_records[twp->btimer].piece;
    f32 factor;
    if (object->pos.y > 30.f) factor = 1.f;
    else factor = -1.f;
    njSetTexture(&iron_gate_vertex_models_texture_list);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(NULL, twp->ang.y);
    njTranslate(NULL, 0.f, factor * tp->fwp_float, 0.f);
    njCnkDrawDirectModel(object->model);
    njPopMatrixEx();
}

void ShelthPieceExec(task *tp)
{
    task *parent = tp->ptp;
    taskwk *parentWork = parent->twp;
    taskwk *twp = tp->twp;
    NJS_CNK_OBJECT *object = iron_gate_retracting_panel_resources_retract_pair_records[twp->btimer].piece;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&parentWork->pos);
    njRotateY(NULL, parentWork->ang.y);
    njTranslate(NULL, -RETRACT(parent)->displacement, 0.f, 0.f);
    njCalcPoint(NULL, &object->pos, &twp->pos);
    njPopMatrixEx();
    tp->fwp_float -= 1.2f;
    if (tp->fwp_float < 0.f) tp->fwp_float = 0.f;
    if (tp->fwp_float == 0.f && (twp->flag & 4)) {
        NJS_VECTOR vector;
        NJS_VECTOR secondary;

        NJS_POINT3 point;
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
                             effectPosition.z = point.z, 20.0f, 3);
        if (tp->ocp) DeadOut(tp);
        else FreeTask(tp);
    } else {
        s32 player = FindNearestPlayerIndex(&parentWork->pos);
        NJS_POINT3 point;
        // The player test uses its own world-to-panel transform inputs.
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
        if (point.z > 0.f) CCL_Entry(tp);
    }
}
