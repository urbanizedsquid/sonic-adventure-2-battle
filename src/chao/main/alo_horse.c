#include "assets/ChaoMain/alo_horse.inc"

#include <include/chao/shared/al_behavior.h>
#include <samt/sonic/move.h>
#include <sa2b_types.h>

#include <samt/sonic/task.h>

void ALO_HorseCreateAt(const NJS_POINT3 *position, Angle angle);

void ALO_Horse(task *tp);

void ALO_HorseDestructor(task *tp);

void ALO_HorseDisplayer(task *tp);

void ALO_HorseExecutor(task *tp);

#include <include/chao/shared/al_world.h>

#include <include/chao/shared/al_misc.h>

#include <samt/sonic/chao/al_global.h>

#include <samt/sonic/c_colli.h>

#include <samt/sonic/motion.h>

#include <samt/shinobi/sg_maloc.h>

#include <samt/ninja/njdraw.h>

#include <stddef.h>

extern MOTION_TABLE HorseMotionTable[];
#include <include/chao/shared/al_garden_horse_models.h>
extern NJS_CNK_MODEL al_shadow_volume_root_model;
extern NJS_TEXLIST texlist_al_toy;
extern s8 playerActiveStageLightIndex;
extern s8 defaultObjectLightIndex;
extern void ApplyIndexedLight(s32);
extern void DrawChunkMotionControl(NJS_CNK_OBJECT *, MOTION_CTRL *);
extern s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *);
extern void MOV_SetGravity(task *, f32);
extern void MOV_SetWorkValue(task *, s32);
extern task *CCL_SearchHitKindTask(task *, s32);

typedef char HorseMotionWorkSize[(sizeof(MOTION_CTRL) == 76) ? 1 : -1];

typedef char HorseMotionTableOffset[(offsetof(MOTION_CTRL, table) == 72) ? 1 : -1];
extern const CCL_INFO alo_horse_collision_shapes;

void ALO_Horse(task *tp);
void ALO_HorseCreateAt(const NJS_POINT3 *position, Angle angle);

const CCL_INFO alo_horse_collision_shapes = {ASSET_alo_horse_collision_shapes};
static const char ALO_HorseTaskName[] = {ASSET_ALO_HorseTaskName};
void ALO_HorseExecutor(task *tp)
{
    taskwk *work = tp->twp;
    MOTION_CTRL *motion = (MOTION_CTRL *)tp->awp;
    switch (work->mode) {
    case 2:
    default:
        break;
    case 0:
        if (CCL_SearchHitKindTask(tp, 175)) {
            work->mode = 1;
            work->smode = 0;
            work->wtimer = 0;
            work->btimer = 0;
            SetMotionSkip(motion, 3);
            work->wtimer = 1800;
        }
        break;
    case 1:
        if (--work->wtimer == 0) {
            SetMotionSkip(motion, 4);
            work->mode = 0;
            work->smode = 0;
            work->wtimer = 0;
            work->btimer = 0;
        }
        if (!ALW_IsCommunication(tp)) {
            SetMotionSkip(motion, 4);
            ALW_CommunicationOff(tp);
            work->mode = 0;
            work->smode = 0;
            work->wtimer = 0;
            work->btimer = 0;
        }
        break;
    }
    MotionControl(motion);
    CCL_Entry(tp);
}

void ALO_HorseDisplayer(task *tp)
{
    taskwk *work = tp->twp;
    MOTION_CTRL *motion = (MOTION_CTRL *)tp->awp;
    if (AL_IsOnScreen3(tp, 3.4f, 3.2f, 0.0f)) {
        ApplyIndexedLight(playerActiveStageLightIndex);
        njSetTexture(&texlist_al_toy);
        njPushMatrixEx();
        njTranslateV(NULL, &work->pos);
        njRotateY(NULL, work->ang.y);
        njPushMatrixEx();
        njTranslate(NULL, 3.0f, 0.0f, 0.0f);
        OnControl3D(9216);
        DrawChunkMotionControl(&al_garden_horse_root, motion);
        OffControl3D(9216);
        njPopMatrixEx();
        if (GET_ALW_ENTRY_WORK(tp)->CamDist < ChaoGlobal.CamDistShadowCutLev3) {
            njTranslate(NULL, 0.0f, 0.8f, 0.0f);
            njScale(NULL, 0.7f, 0.7f, 1.8f);
            njCnkDrawModifierModel(&al_shadow_volume_root_model);
        }
        njPopMatrixEx();
        ApplyIndexedLight(defaultObjectLightIndex);
    }
}

void ALO_HorseDestructor(task *tp)
{
    ALW_CancelEntry(tp);
}


void ALO_Horse(task *tp)
{
    taskwk *work = tp->twp;
    MOTION_CTRL *motion = syCalloc(1, sizeof(MOTION_CTRL));
    MotionInit(motion, HorseMotionTable);
    SetMotionSkip(motion, 4);
    tp->awp = (anywk *)motion;
    MOV_Init(tp);
    MOV_SetGravity(tp, -0.05f);
    MOV_SetWorkValue(tp, 3328);
    CCL_Init(tp, (CCL_INFO *)&alo_horse_collision_shapes, 1, 5);
    tp->exec = ALO_HorseExecutor;
    tp->dest = ALO_HorseDestructor;
    tp->disp = ALO_HorseDisplayer;
    work->mode = 0;
    work->smode = 0;
    ALW_Entry(6, tp, 7);
}

void ALO_HorseCreateAt(const NJS_POINT3 *position, Angle angle)
{
    task *tp = CreateElementalTask(2, LEV_3, ALO_Horse, ALO_HorseTaskName);
    taskwk *work = tp->twp;
    work->pos = *position;
    work->ang.y = angle;
}

NJS_MOTION HorseMotion = {
#include "assets/ChaoMain/HorseMotion.inc"
    HorseMotion_fields_0(horsemotion_motion_channels)};

MOTION_TABLE HorseMotionTable[5] = {
#include "assets/ChaoMain/HorseMotionTable.inc"
    {HorseMotionTable_fields_0(&HorseMotion)}, {HorseMotionTable_fields_1(&HorseMotion)},
    {HorseMotionTable_fields_2(&HorseMotion)}, {HorseMotionTable_fields_3(&HorseMotion)},
    {HorseMotionTable_fields_4(&HorseMotion)},
};
