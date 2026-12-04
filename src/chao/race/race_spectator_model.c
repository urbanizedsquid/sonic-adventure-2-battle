#include "assets/ChaoStgRace/race_spectator_model.inc"

#include <samt/core.h>
#include <stddef.h>
#include <samt/ninja/njchunk.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/ninja_matrix_local.h>
#include <samt/sonic/task.h>
extern void AL_RaceChoiceRangeExecutor(task *);
extern void AL_RaceChoiceDisplay(task *);
typedef char RaceObjectSizeCheck[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];
NJS_CNK_OBJECT *AL_RaceCopyChunkObject(NJS_CNK_OBJECT *source)
{
    NJS_CNK_OBJECT *copy;
    if (!source)
        return 0;
    copy = syCalloc(1, sizeof(NJS_CNK_OBJECT));
    if (!copy)
        return 0;
    njMemCopy(copy, source, sizeof(NJS_CNK_OBJECT));
    if (source->child)
        copy->child = AL_RaceCopyChunkObject(source->child);
    if (source->sibling)
        copy->sibling = AL_RaceCopyChunkObject(source->sibling);
    return copy;
}

void AL_RaceFreeChunkObject(NJS_CNK_OBJECT *object)
{
    if (object) {
        if (object->child) {
            AL_RaceFreeChunkObject(object->child);
            object->child = 0;
        }
        if (object->sibling) {
            AL_RaceFreeChunkObject(object->sibling);
            object->sibling = 0;
        }
        syFree(object);
    }
}

typedef char RaceObjectLayoutCheck
    [(sizeof(NJS_CNK_OBJECT) == 0x38 && offsetof(NJS_CNK_OBJECT, evalflags) == 0 &&
      offsetof(NJS_CNK_OBJECT, model) == 4 && offsetof(NJS_CNK_OBJECT, pos) == 8 &&
      offsetof(NJS_CNK_OBJECT, ang) == 0x14 && offsetof(NJS_CNK_OBJECT, scl) == 0x20 &&
      offsetof(NJS_CNK_OBJECT, child) == 0x2C && offsetof(NJS_CNK_OBJECT, sibling) == 0x30 &&
      offsetof(NJS_CNK_OBJECT, re_quat) == 0x34)
         ? 1
         : -1];

#include <sa2b_types.h>
#include <stdlib.h>
#include <samt/sonic/task.h>
#include <samt/sonic/motion.h>
#include <samt/ninja/njmath.h>

s32 AL_RaceGetControllerPhase(void);

void ALO_RaceSpectatorExec(task *tp)
{
    u8 framePad[24]; // stack padding
    taskwk *work = tp->twp;
    MOTION_CTRL *motion = (MOTION_CTRL *)tp->mwp;

    work->ang.x &= 0xFFFF;
    switch (work->mode) {
    case 0:
        if (++work->wtimer % 60 != 0) {
            if (njRandom() < 0.3f) {
                work->mode = 8;
                work->smode = 0;
                SetMotionLink(motion, 6);
            }
        }
        break;
    case 8:
        if (++work->wtimer % 60 == 0) {
            if (njRandom() < 0.3f) {
                work->mode = 8;
                work->smode = 0;
                SetMotionLink(motion, 0);
            }
        }
        break;
    case 5:
        if (AL_RaceGetControllerPhase() == 2) {
            work->mode = 6;
            work->smode = 0;
            SetMotionLink(motion, 4);
        }
        break;
    case 6:
        if (AL_RaceGetControllerPhase() != 2) {
            work->mode = 7;
            work->smode = 0;
            SetMotionLink(motion, 5);
            work->wtimer = 0;
        }
        break;
    case 7:
        if (work->wtimer++ > 120) {
            work->mode = 5;
            work->smode = 0;
            SetMotionLink(motion, 3);
        }
        break;
    }
    MotionControl(motion);
}

#include <common/race_motion_draw.h>

const f32 ChaostgraceRaceSpectatorModelFloatValues_01[1] = {
    ASSET_ChaostgraceRaceSpectatorModelFloatValues_01};
const f32 ChaostgraceRaceSpectatorModelFloatValues_02[1] = {
    ASSET_ChaostgraceRaceSpectatorModelFloatValues_02};

void ALO_RaceSpectatorDisplay(task *owner)
{
    taskwk *work = owner->twp;
    MOTION_CTRL *motion = (MOTION_CTRL *)owner->mwp;
    if (AL_IsOnScreen3(owner, ChaostgraceRaceSpectatorModelFloatValues_01[0],
                       ChaostgraceRaceSpectatorModelFloatValues_01[0],
                       ChaostgraceRaceSpectatorModelFloatValues_01[0])) {
        ApplyIndexedLight(playerActiveStageLightIndex[0]);
        njSetTexture(&texlist_al_body);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y);
        njScale(0, ChaostgraceRaceSpectatorModelFloatValues_02[0],
                ChaostgraceRaceSpectatorModelFloatValues_02[0],
                ChaostgraceRaceSpectatorModelFloatValues_02[0]);
        DrawChunkMotionControlAlternate((NJS_CNK_OBJECT *)owner->awp, motion);
        njPopMatrixEx();
        ApplyIndexedLight(defaultObjectLightIndex);
    }
}

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/motion.h>
#include <samt/shinobi/sg_maloc.h>
#include <include/chao/shared/al_race_omochao_models.h>
extern MOTION_TABLE chaostgrace_al_race_toy_models_motion_table[];
extern u16 ChaostgraceAlRaceLifecycleUnsignedShortStorage;
extern task *ChaostgraceAlRaceLifecycleTaskPointer;
NJS_CNK_OBJECT *AL_RaceCopyChunkObject(NJS_CNK_OBJECT *);
void AL_RaceFreeChunkObject(NJS_CNK_OBJECT *);
void ALO_RaceSpectatorExec(task *);
void ALO_RaceSpectatorDisplay(task *);
void AL_RaceAttachSpectatorModelNode(NJS_CNK_OBJECT *, u16, NJS_CNK_MODEL *);
void AL_RaceAttachSpectatorModel(NJS_CNK_OBJECT *, u16, NJS_CNK_MODEL *);
void AL_RaceDetachSpectatorModelNode(NJS_CNK_OBJECT *, u16);
void AL_RaceDetachSpectatorModel(NJS_CNK_OBJECT *, u16);
void AL_RaceSpectatorModelDestroy(task *);
void AL_RaceAttachSpectatorModelNode(NJS_CNK_OBJECT *object, u16 index, NJS_CNK_MODEL *model)
{
    if (ChaostgraceAlRaceLifecycleUnsignedShortStorage == index &&
        object->model == (NJS_CNK_MODEL *)0) {
        object->model = model;
        object->evalflags &= ~8;
    }
    ++ChaostgraceAlRaceLifecycleUnsignedShortStorage;
    if (object->child)
        AL_RaceAttachSpectatorModelNode(object->child, index, model);
    if (object->sibling)
        AL_RaceAttachSpectatorModelNode(object->sibling, index, model);
}

void AL_RaceAttachSpectatorModel(NJS_CNK_OBJECT *object, u16 index, NJS_CNK_MODEL *model)
{
    ChaostgraceAlRaceLifecycleUnsignedShortStorage = 0;
    AL_RaceAttachSpectatorModelNode(object, index, model);
}

void AL_RaceDetachSpectatorModelNode(NJS_CNK_OBJECT *object, u16 index)
{
    if (ChaostgraceAlRaceLifecycleUnsignedShortStorage == index && object->model) {
        object->model = 0;
        object->evalflags |= 8;
    }
    ++ChaostgraceAlRaceLifecycleUnsignedShortStorage;
    if (object->child)
        AL_RaceDetachSpectatorModelNode(object->child, index);
    if (object->sibling)
        AL_RaceDetachSpectatorModelNode(object->sibling, index);
}

void AL_RaceDetachSpectatorModel(NJS_CNK_OBJECT *object, u16 index)
{
    ChaostgraceAlRaceLifecycleUnsignedShortStorage = 0;
    AL_RaceDetachSpectatorModelNode(object, index);
}

void AL_RaceSpectatorModelDestroy(task *tp)
{
    taskwk *work = tp->twp;

    AL_RaceDetachSpectatorModel((NJS_CNK_OBJECT *)tp->awp, 6);
    AL_RaceDetachSpectatorModel((NJS_CNK_OBJECT *)tp->awp, 8);
    AL_RaceFreeChunkObject((NJS_CNK_OBJECT *)tp->awp);
    tp->awp = 0;
}

void ALO_RaceObjOmoInit(task *tp)
{
    taskwk *work = tp->twp;
    NJS_CNK_OBJECT *object;
    MOTION_CTRL *motion;
    tp->exec = ALO_RaceSpectatorExec;
    tp->disp = ALO_RaceSpectatorDisplay;
    tp->dest = AL_RaceSpectatorModelDestroy;
    tp->mwp = (motionwk *)syCalloc(1, sizeof(MOTION_CTRL));
    if (work->ang.x < 0) {
        work->mode = (10 - ((-work->ang.x) % 6)) % 6;
        work->smode = 0;
    } else {
        work->mode = work->ang.x % 6;
        work->smode = 0;
    }
    MotionInit((MOTION_CTRL *)tp->mwp, chaostgrace_al_race_toy_models_motion_table);
    motion = (MOTION_CTRL *)tp->mwp;
    object = AL_RaceCopyChunkObject(&al_race_omo_referee_root);
    tp->awp = (anywk *)object;
    switch (work->mode) {
    default:
    case 0:
        AL_RaceAttachSpectatorModel(object, 6, al_race_omo_flag_root.model);
        AL_RaceAttachSpectatorModel(object, 8, al_race_omo_flag_root.model);
        SetMotionLink(motion, 0);
        break;
    case 2:
        AL_RaceAttachSpectatorModel(object, 6, al_race_omo_arrow_sign_root.model);
        SetMotionLink(motion, 2);
        break;
    case 1:
        AL_RaceAttachSpectatorModel(object, 8, al_race_omo_arrow_sign_root.model);
        SetMotionLink(motion, 1);
        break;
    case 4:
        AL_RaceAttachSpectatorModel(object, 6, al_race_omo_cross_sign_root.model);
        SetMotionLink(motion, 2);
        break;
    case 3:
        AL_RaceAttachSpectatorModel(object, 8, al_race_omo_cross_sign_root.model);
        SetMotionLink(motion, 1);
        break;
    case 5:
        AL_RaceAttachSpectatorModel(object, 6, al_race_omo_starting_gun_root.model);
        ChaostgraceAlRaceLifecycleTaskPointer = tp;
        SetMotionLink(motion, 3);
        break;
    }
}
