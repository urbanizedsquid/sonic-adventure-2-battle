#include "assets/ChaoStgKarate/al_karate_referee.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
char KarateDrummerMgrExecTaskName[] = {ASSET_KarateDrummerMgrExecTaskName};
task *AL_KarateCreateArenaProp(task *, s16);
void KarateDrummerMgrExec(task *tp)
{

    taskwk *twp = tp->twp;
    if (sa2GameState.timeStopMask)
        return;
}

void KarateDrummerMgrDestroy(task *tp)
{
}

task *AL_KarateCreateDrummerManager(void)
{
    task *tp;
    tp = CreateElementalTask(2, 3, KarateDrummerMgrExec, KarateDrummerMgrExecTaskName);
    if (tp == (task *)0)
        return 0;
    tp->dest = KarateDrummerMgrDestroy;

    {

        taskwk *twp = tp->twp;
        AL_KarateCreateArenaProp(tp, 0);
        AL_KarateCreateArenaProp(tp, 1);
        AL_KarateCreateArenaProp(tp, 2);
        AL_KarateCreateArenaProp(tp, 3);
    }
    return tp;
}

#include <chao/karate/combat_private.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/njctrl.h>
#include <samt/shinobi/sg_maloc.h>

typedef struct {
    f32 target_x;
    f32 current_x;
    Angle angle;
} KARATE_REFEREE_WORK;
size_assert(KARATE_REFEREE_WORK, 12);
NJS_POINT3 ChaostgkarateAlKarateRefereePositions[2] = {ASSET_ChaostgkarateAlKarateRefereePositions};
extern NJS_MOTION chaostgkarate_al_karate_match_models_motion_08;
extern NJS_MOTION chaostgkarate_al_karate_match_models_motion_05;
extern NJS_MOTION chaostgkarate_al_karate_match_models_motion_06;
extern NJS_MOTION chaostgkarate_al_karate_match_models_motion_07;
extern NJS_TEXLIST chaostgkarate_al_karate_match_models_texture_list_01;
extern NJS_CNK_OBJECT chaostgkarate_al_karate_match_models_object_49;
extern s8 defaultObjectLightIndex;
void AdvanceMotionWithFrameOvershoot(MOTION_CTRL *, s32);
void SetMotionFrameClamped(MOTION_CTRL *, f32);
void DrawChunkMotionControl(NJS_CNK_OBJECT *, MOTION_CTRL *);
void AL_KarateGetFighterMidpoint(NJS_POINT3 *);
f32 AL_KarateAbs(f32);
f32 njSin(Angle);
void ApplyIndexedLight(s32);
void AL_KarateRefereeExecutor(task *);
void AL_KarateRefereeDisplay(task *);
void AL_KarateRefereeDestroy(task *);
const MOTION_TABLE ChaostgkarateAlKarateRefereeMotionTable[] = {
#include "assets/ChaoStgKarate/ChaostgkarateAlKarateRefereeMotionTable.inc"
    {ChaostgkarateAlKarateRefereeMotionTable_fields_0(
        &chaostgkarate_al_karate_match_models_motion_08)},
    {ChaostgkarateAlKarateRefereeMotionTable_fields_1(
        &chaostgkarate_al_karate_match_models_motion_08)},
    {ChaostgkarateAlKarateRefereeMotionTable_fields_2(
        &chaostgkarate_al_karate_match_models_motion_05)},
    {ChaostgkarateAlKarateRefereeMotionTable_fields_3(
        &chaostgkarate_al_karate_match_models_motion_06)},
    {ChaostgkarateAlKarateRefereeMotionTable_fields_4(
        &chaostgkarate_al_karate_match_models_motion_07)},
    {ChaostgkarateAlKarateRefereeMotionTable_fields_5(
        &chaostgkarate_al_karate_match_models_motion_06)},
    {ChaostgkarateAlKarateRefereeMotionTable_fields_6(
        &chaostgkarate_al_karate_match_models_motion_07)},
};

void AL_KarateRefereeExecutor(task *tp)
{
    register taskwk *work = tp->twp;
    MOTION_CTRL *motion = (MOTION_CTRL *)tp->fwp;
    KARATE_REFEREE_WORK *referee = (KARATE_REFEREE_WORK *)tp->awp;
    if (sa2GameState.timeStopMask == 0) {
        switch (work->mode) {
        case 0:
            referee->target_x = 0.0f;
            work->pos.x = 0.0f;
            referee->current_x = 0.0f;
            referee->angle = 0;
            SetMotionLinkStep(motion, 2, 1);
            work->mode = 1;
            work->smode = 0;
            break;
        case 1:
            if (al_karate_arena_scenery_task_pointer->twp->mode == 10) {
                SetMotionLink(motion, 0);
                work->mode = 2;
                work->smode = 0;
            }
            break;
        case 2:
            if (al_karate_arena_scenery_task_pointer->twp->mode == 11) {
                AdvanceMotionWithFrameOvershoot(motion, 1);
                work->wtimer = 120;
                work->mode = 3;
                work->smode = 0;
            }
            break;
        case 3:
            if (work->wtimer-- == 0) {
                SetMotionLink(motion, 2);
                work->mode = 4;
                work->smode = 0;
            }
            break;
        case 4: {
            NJS_VECTOR position;
            float difference;
            AL_KarateGetFighterMidpoint(&position);
            referee->target_x = position.x;
            difference = referee->target_x - referee->current_x;
            if (AL_KarateAbs(difference) < 0.5f)
                referee->current_x = referee->target_x;
            else if (difference < 0.0f)
                referee->current_x -= 0.5f;
            else
                referee->current_x += 0.5f;
            referee->angle += 512;
            work->pos.x = referee->current_x + 2.0f * njSin(referee->angle);
            if (al_karate_arena_scenery_word_state->timerMode == 3) {
                if (AL_KarateDetermineBoutResult() == 0)
                    SetMotionLink(motion, 3);
                else
                    SetMotionLink(motion, 4);
                work->mode = 5;
                work->smode = 0;
            }
            if (al_karate_arena_scenery_word_state->timerMode == 4) {
                if (AL_KarateDetermineBoutResult() == 0)
                    AdvanceMotionWithFrameOvershoot(motion, 5);
                else if (AL_KarateDetermineBoutResult() == 1)
                    AdvanceMotionWithFrameOvershoot(motion, 6);
                else {
                    AdvanceMotionWithFrameOvershoot(motion, 1);
                    SetMotionFrameClamped(motion, 10.9f);
                }
                work->pos = ChaostgkarateAlKarateRefereePositions[work->btimer];
                work->mode = 6;
                work->smode = 0;
            }
        } break;
        case 5:
            if (al_karate_arena_scenery_task_pointer->twp->mode == 12) {
                if (al_karate_arena_scenery_word_state->result == 0)
                    AdvanceMotionWithFrameOvershoot(motion, 5);
                if (al_karate_arena_scenery_word_state->result == 1)
                    AdvanceMotionWithFrameOvershoot(motion, 6);
                work->pos = ChaostgkarateAlKarateRefereePositions[work->btimer];
                work->mode = 6;
                work->smode = 0;
            }
            break;
        case 6:
            if (al_karate_arena_scenery_word_state->phase == 7) {
                work->mode = 0;
                work->smode = 0;
            }
            break;
        }
        MotionControl(motion);
    }
}

void AL_KarateRefereeDisplay(task *tp)
{
    taskwk *work = tp->twp;
    MOTION_CTRL *motion = (MOTION_CTRL *)tp->fwp;
    njSetTexture(&chaostgkarate_al_karate_match_models_texture_list_01);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    ApplyIndexedLight(defaultObjectLightIndex);
    DrawChunkMotionControl(&chaostgkarate_al_karate_match_models_object_49, motion);
    njPopMatrixEx();
}

void AL_KarateRefereeDestroy(task *tp)
{
}

task *AL_KarateCreateReferee(task *parent, int index)
{
    register task *tp;
    register taskwk *work;
    MOTION_CTRL *motion;
    KARATE_REFEREE_WORK *referee;
    if (parent == (void *)0)
        return 0;
    tp = CreateChildTask(2, AL_KarateRefereeExecutor, parent);
    if (tp == (void *)0)
        return 0;
    tp->disp = AL_KarateRefereeDisplay;
    tp->dest = AL_KarateRefereeDestroy;
    work = tp->twp;
    work->pos = ChaostgkarateAlKarateRefereePositions[index];
    if (index == 0)
        work->ang.y = 0;
    else
        work->ang.y = 0;
    work->btimer = (unsigned char)index;
    motion = syCalloc(1, sizeof(MOTION_CTRL));
    if (motion == (void *)0) {
        FreeTask(tp);
        return 0;
    }
    tp->fwp = (forcewk *)motion;
    MotionInit(motion, (MOTION_TABLE *)ChaostgkarateAlKarateRefereeMotionTable);
    referee = syCalloc(1, sizeof(KARATE_REFEREE_WORK));
    if (referee == (void *)0) {
        FreeTask(tp);
        return 0;
    }
    tp->awp = (anywk *)referee;
    return tp;
}
