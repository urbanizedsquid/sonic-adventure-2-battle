/** Chao task lifecycle shared by garden residents and competition entrants. */
#include "assets/ChaoMain/chao.inc"
#include <include/chao/shared/al_parameter.h>
#include <samt/ninja/njmotion.h>
void saCnkDrawMotionSA(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
void saCnkDrawMotionLinkSA(NJS_CNK_OBJECT *, NJS_MOTION_LINK *, f32);

#include <samt/sonic/chao/al_stage.h>
#include <samt/sonic/chao/al_global.h>
#include <samt/sonic/chao/al_egg.h>
#include <include/chao/shared/al_gene.h>
extern void OSReport(const char *, ...);
extern s32 AL_BuildRaceOpponentModels(task *);
extern void AL_InitPerception(task *);
extern void AL_InitPartsAndItems(task *);
extern s32 ObjectMovableInitialize(taskwk *, void *, s32);
extern void MOV_SetGravity(task *, f32);
extern f32 AL_ScaleForPlayerCharacter(f32);
extern void njMemCopy(void *, const void *, u32);
extern void AL_InitMinimalMotionTable(MOTION_TABLE *, s32);
extern CCL_INFO ChaoCollisionInfo[5];
extern const char chao_createchao_recieved_illegal_data_text[];
extern const char ChaoExecutorTaskName[];
extern const f32 create_chao_extra_float_zero;
extern const f32 chaoTaskGravity;
extern const f32 chaoTaskMoveOffsetY;
extern const f32 chaoTaskCollisionTop;
extern const f32 chaoTaskCollisionBottom;
enum { LEGACY_PARAM_BYTES = OFFSET_OF(CHAO_PARAM_GC, IsInitializedDX) };
static_assert(LEGACY_PARAM_BYTES == 0x4DC);

#include <include/chao/shared/al_draw.h>
#include <include/chao/shared/al_palette.h>
#include <include/chao/shared/al_behavior.h>
#include <include/chao/shared/al_motion.h>
#include <include/chao/shared/al_face.h>
#include <include/chao/shared/al_world.h>
#include <include/chao/shared/al_control.h>
#include <include/chao/shared/al_collision.h>
#include <include/chao/shared/al_icon.h>
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/chao/al_chao_info.h>
#include <samt/sonic/move.h>
#include <samt/sonic/motion.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <include/MAIN/motion.h>
extern void AL_DrawModelMotionState(NJS_CNK_OBJECT *, MOTION_CTRL *);
extern void AL_RaceOpponentFreeShape(task *);
extern void AL_RaceOpponentUpdateShape(task *);
extern void ApplyIndexedLight(s32);
#include <include/chao/shared/al_chao_character_models.h>
extern NJS_CNK_OBJECT *alMinimalObjectsByKind[];
extern NJS_TEXLIST texlist_al_body;
extern NJS_TEXLIST texlist_al_minimal_tex;
extern s8 playerActiveStageLightIndex;
extern s8 defaultObjectLightIndex;
extern const f32 chaoBodyHeadMidpointFactor;
extern const f32 alChaoCenterDrawRadius;
size_assert(chaowk, 0x1D74);
void AL_ExtraSortedDisplayer(task *);
void ChaoDisplayer(task *);
void ChaoDestructor(task *);
void ChaoExecutor(task *);

/** Advance behavior and presentation, then update movement and collision for active Chao. */
void ChaoExecutor(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    if (work->Timer <= 2) AL_IconResetPos(tp);
    if (AL_IsMovable()) {
        AL_BehaviorControl(tp);
        AL_MotionControl(tp);
        AL_IconControl(tp);
        AL_FaceControl(tp);
        AL_RaceOpponentUpdateShape(tp);
        if (work->ChaoFlag & 2) MOV_Control(tp);
        AL_DetectCollision(tp);
        ++work->Timer;
        if (work->ChaoFlag & 8) CCL_Entry(tp);
        else CCL_ClearInfo(tp);
        switch (work->pParamGC->body.FormNum) {
        case 3: MotionControl(&work->MiniMotionCtrl);
        break;
        }
        {
            chaowk *current = GET_CHAOWK(tp);
            if (current->ChaoFlag & 0x80000) {
                AL_SHAPE *shape = &current->Shape;
                f32 sumX = shape->BodyPos.x + shape->HeadPos.x;
                NJS_POINT3 center;
                center.x = chaoBodyHeadMidpointFactor * sumX;
                center.y = shape->BodyPos.y;
                center.z = chaoBodyHeadMidpointFactor * (shape->BodyPos.z + shape->HeadPos.z);
                al_draw_2(&center, alChaoCenterDrawRadius);
            }
        }
    }
}
/** Detach the Chao from the world and release its shape and any private parameter copy. */
void ChaoDestructor(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    AL_RaceOpponentFreeShape(tp);
    AL_BehaviorExit(tp);
    ALW_CancelEntry(tp);
    if (work->IsParamCopy) {
        syFree(work->pParamGC);
        work->pParamGC = NULL;
    }
}
/** Choose regular Chao, walking egg, Omochao, or animal rendering from the body form. */
void ChaoDisplayer(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    CHAO_PARAM_GC *param = work->pParamGC;
    ApplyIndexedLight(playerActiveStageLightIndex);
    AL_PaletteSetColorRatio(tp, param, tp->twp->btimer);
    switch (param->body.FormNum) {
    case 0: case 4: al_draw_9(tp);
    break;
    case 1:
        njPushMatrixEx();
        njTranslateV(NULL, &work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y);
        njSetTexture(&texlist_al_body);
        AL_DrawModelMotionState(&al_egg_foot_chao_root, &work->MotionCtrl);
        njPopMatrixEx();
        break;
    case 2:
        njPushMatrixEx();
        njTranslateV(NULL, &work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y);
        njSetTexture(&texlist_al_body);
        AL_DrawModelMotionState(&al_omo_chao_root, &work->MotionCtrl);
        njPopMatrixEx();
        break;
    case 3:
        njPushMatrixEx();
        njTranslateV(NULL, &work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y);
        njSetTexture(&texlist_al_minimal_tex);
        DrawChunkMotionControl(alMinimalObjectsByKind[param->body.FormSubNum], &work->MiniMotionCtrl);
        njPopMatrixEx();
        break;
    }
    ApplyIndexedLight(defaultObjectLightIndex);
}

void AL_ExtraSortedDisplayer(task *tp)
{
    switch (GET_CHAOWK(tp)->pParamGC->body.FormNum) {
    case 0: case 4: al_draw_8(tp);
    break;
    }
}

/** Create a Chao with borrowed or copied parameters, delegating egg records to the egg task. */
task *CreateChaoExtra(CHAO_PARAM_GC *param, BOOL copy, AL_SHAPE_ELEMENT *element, NJS_POINT3 *position, Angle yaw)
{
    task *tp;
    taskwk *initialWork;
    chaowk *work;
    MOVE_WORK *move;
    s32 level;
    s32 stage;
    if (param) {
        switch (param->type) {
        case 0:
            if (param->GBAChao != 255) {
                param->type = 2;
                AL_GeneCreate(&param->gene);
            } else {
                OSReport(chao_createchao_recieved_illegal_data_text);
                return NULL;
            }
            break;
        case 1: return CreateEgg(NULL, param, copy, position, 0);
        }
    }
    switch (AL_GetStageNumber()) {
    case 5: case 8: case 10: case 11: case 12: level = 4;
    break;
    default: level = 2;
    break;
    }
    tp = CreateElementalTask(0, level, ChaoExecutor, ChaoExecutorTaskName);
    tp->twp = syCalloc(1, sizeof(chaowk));
    initialWork = tp->twp;
    if (position) initialWork->pos = *position;
    initialWork->ang.y = yaw;
    if (copy) ALW_Entry(0, tp, 0);
    else ALW_Entry2(0, tp, 0, param);
    work = GET_CHAOWK(tp);
    tp->dest = ChaoDestructor;
    tp->disp = ChaoDisplayer;
    switch (AL_GetStageNumber()) {
    case 5: case 8: case 10: case 11: case 12: tp->disp_dely = AL_ExtraSortedDisplayer;
    break;
    default: tp->disp_sort = AL_ExtraSortedDisplayer;
    break;
    }
    CCL_Init(tp, ChaoCollisionInfo, 5, 9);
    work->CurrZone = create_chao_extra_float_zero;
    move = MOV_Init(tp);
    MOV_SetGravity(tp, chaoTaskGravity);
    move->Timer = initialWork->btimer;
    move->Offset.y = chaoTaskMoveOffsetY;
    move->Top = chaoTaskCollisionTop;
    move->Bottom = chaoTaskCollisionBottom;
    move->BoundFloor = ChaoGlobal.BoundFloor;
    move->BoundFriction = ChaoGlobal.BoundFriction;
    move->held_rotation = (s32)AL_ScaleForPlayerCharacter(chaoTaskMoveOffsetY);
    move->Flag |= 8;
    if (param) {
        if (copy) {
            work->pParamGC = syCalloc(1, LEGACY_PARAM_BYTES);
            njMemCopy(work->pParamGC, param, LEGACY_PARAM_BYTES);
        } else work->pParamGC = param;
        work->IsParamCopy = copy;
    } else {
        work->pParamGC = syCalloc(1, LEGACY_PARAM_BYTES);
        AL_GeneCreate(&work->pParamGC->gene);
        work->IsParamCopy = 1;
    }
    if (!work->pParamGC->gene.IsAnalyzed) AL_GeneAnalyze(tp);
    stage = AL_GetStageNumber();
    if (stage <= 3) GET_CHAOWK(tp)->pParamGC->place = stage;
    if (element) AL_UnpackCompactParam(work->pParamGC, element);
    AL_InitPerception(tp);
    AL_BehaviorInit(tp);
    AL_MotionInit(tp);
    AL_BuildRaceOpponentModels(tp);
    AL_IconInit(tp);
    AL_FaceInit(tp);
    AL_InitPartsAndItems(tp);
    ObjectMovableInitialize(initialWork, GET_MOVE_WORK(tp), 10);
    GET_CHAOWK(tp)->ChaoFlag |= 0x200;
    GET_CHAOWK(tp)->ChaoFlag |= 8;
    GET_CHAOWK(tp)->ChaoFlag |= 2;
    GET_CHAOWK(tp)->ChaoFlag |= 4;
    GET_CHAOWK(tp)->ChaoFlag |= 0x10;
    GET_CHAOWK(tp)->ChaoFlag |= 0x20000;
    GET_CHAOWK(tp)->ChaoFlag |= 0x20;
    GET_CHAOWK(tp)->ChaoFlag |= 0x40;
    GET_CHAOWK(tp)->ChaoFlag &= ~0x80;
    GET_CHAOWK(tp)->ChaoFlag &= ~0x2000;
    GET_CHAOWK(tp)->ChaoFlag |= 0x40000;
    GET_CHAOWK(tp)->ChaoFlag |= 0x80000;
    GET_CHAOWK(tp)->ChaoFlag |= 0x100000;
    if (param) {
        switch (param->body.FormNum) {
        case 3:
            AL_InitMinimalMotionTable(work->MiniMotionTable, param->body.FormSubNum);
            MotionInit(&work->MiniMotionCtrl, work->MiniMotionTable);
            SetMotionLink(&work->MiniMotionCtrl, 1);
            break;
        }
    }
    return tp;
}
/** Clear the saved parameters before deleting a Chao that will not reincarnate. */
void KillChao(task *tp)
{
    AL_ClearChaoParam(GET_CHAOWK(tp)->pParamGC);
    FreeTask(tp);
}
/** Draw the current pose or blend two motions while an animation transition is active. */
void AL_DrawModelMotionState(NJS_CNK_OBJECT *object, MOTION_CTRL *state)
{
    MOTION_INFO *first = &state->minfo[0];
    MOTION_INFO *second = &state->minfo[1];
    if (state->flag & 2) {
        NJS_MOTION_LINK link;
        link.motion[0] = first->pMotion;
        link.motion[1] = second->pMotion;
        link.frame[0] = first->frame;
        link.frame[1] = second->frame;
        saCnkDrawMotionLinkSA(object, &link, state->ratio);
    } else saCnkDrawMotionSA(object, first->pMotion, first->frame);
}

const char chao_createchao_recieved_illegal_data_text[] ATTRIBUTE_ALIGN(4) = "CreateChao Recieved Illegal Data !!!!";
const char ChaoExecutorTaskName[] ATTRIBUTE_ALIGN(4) = "CHAO";


#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>
/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
typedef char VerifyCollisionSize[sizeof(CCL_INFO) == 48 ? 1 : -1];
typedef char VerifyCollisionForm[offsetof(CCL_INFO, form) == 1 ? 1 : -1];
typedef char VerifyCollisionAttr[offsetof(CCL_INFO, attr) == 4 ? 1 : -1];
typedef char VerifyCollisionCenter[offsetof(CCL_INFO, center) == 8 ? 1 : -1];
typedef char VerifyCollisionDimension[offsetof(CCL_INFO, a) == 20 ? 1 : -1];
typedef char VerifyCollisionAngles[offsetof(CCL_INFO, angx) == 36 ? 1 : -1];

CCL_INFO ChaoCollisionInfo[5] = {
ASSET_ChaoCollisionInfo
};
