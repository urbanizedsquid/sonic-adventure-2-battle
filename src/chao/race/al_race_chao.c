#include <sa2b_types.h>
#include <samt/sonic/chao/chao.h>
#include <include/chao/shared/al_chao_info.h>
#include <samt/sonic/motion.h>
#include <samt/sonic/move.h>
#include <include/chao/shared/al_control.h>
#include <include/chao/shared/al_behavior.h>
#include <include/chao/shared/al_motion.h>
#include <include/chao/shared/al_face.h>
#include <include/chao/shared/al_collision.h>
#include <include/chao/shared/al_world.h>
#include <include/chao/shared/al_texanim.h>
#include <MAIN/c_colli_local.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njdraw.h>
#include <MAIN/texture_list_load_api.h>
#include <chao/race/race_result_message.h>
#include <MAIN/game_state.h>
#include <MAIN/message_widgets.h>
#include <MAIN/message_widget_create_api.h>

static_assert(offsetof(CHAO_SAVE_INFO, param) == 0);
static_assert(offsetof(chaowk, MotionCtrl) == 0xAC);
static_assert(offsetof(CHAO_PARAM_GC, body.FormNum) == 0xDD);
s32 ALBHV_RaceWaitForStart(task *);
void AL_RaceUpdateRunnerBehavior(task *);
void AL_IconControl(task *);
void AL_RaceOpponentUpdateShape(task *);
void AL_RaceOpponentFreeShape(task *);
void ChaoDisplayer(task *);
/** Wait at the start line, then use the race behavior controller in place of garden AI. */
void AL_RaceOpponentExecutor(task *tp)
{
    chaowk *work = (chaowk *)tp->twp;
    MOTION_CTRL *motion = &((chaowk *)tp->twp)->MotionCtrl;
    switch (tp->twp->mode)
    {
    case 0:
        AL_SetBehavior(tp, ALBHV_RaceWaitForStart);
        tp->twp->mode++;
        break;
    }
    if (AL_IsMovable())
    {
        AL_RaceUpdateRunnerBehavior(tp);
        AL_MotionControl(tp);
        AL_IconControl(tp);
        AL_FaceControl(tp);
        AL_RaceOpponentUpdateShape(tp);
        MOV_Control(tp);
        AL_DetectCollision(tp);
        work->Timer++;
        if (work->ChaoFlag & 8) CCL_Entry(tp);
        else CCL_ClearInfo(tp);
        switch (work->pParamGC->body.FormNum)
        {
        case 3:
            MotionControl(&work->MiniMotionCtrl);
            break;
        }
    }
}

void AL_RaceOpponentDestructor(task *tp)
{
    AL_RaceOpponentFreeShape(tp);
    AL_BehaviorExit(tp);
    ALW_CancelEntry(tp);
}

void AL_RaceOpponentDisplayer(task *tp)
{
    ChaoDisplayer(tp);
}
/** Use the selected save parameters and replace the garden callbacks with race-specific behavior. */
task *AL_CreateRaceOpponent(CHAO_SAVE_INFO *parameter, NJS_POINT3 *position, Angle angle)
{
    task *tp = CreateChaoExtra((CHAO_PARAM_GC *)parameter, 0, 0, position, angle);
    tp->exec = AL_RaceOpponentExecutor;
    tp->dest = AL_RaceOpponentDestructor;
    tp->disp = AL_RaceOpponentDisplayer;
    ((chaowk *)tp->twp)->ChaoFlag |= 0x8000;
    return tp;
}

extern TextureAnimation chaostgrace_al_race_texture_lists_texture_animation_values;
void AL_RaceCreateWaterManagers(void)
{
    AL_CreateChunkWaterManagers(&chaostgrace_al_race_texture_lists_texture_animation_values);
}
