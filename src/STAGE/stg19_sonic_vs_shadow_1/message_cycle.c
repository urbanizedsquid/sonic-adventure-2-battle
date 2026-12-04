#include <common/fragment_collapse.h>
extern FragmentPointRegistration MESSAGE_POINT_REGISTRATIONS[16];
static_assert(sizeof(MESSAGE_POINT_REGISTRATIONS)==128);

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/shinobi/sg_pad.h>
#include <MAIN/treasure_state.h>
#include <MAIN/message_widgets.h>
#include <MAIN/stage_number_api.h>

extern FragmentPointRegistration sonic_shadow_message_point_registrations[16];
extern StageNumberQuery GetStageSubprogramStep;
extern TreasureState *treasureManagerState;

extern char *HINT_MESSAGES[3];
extern task *HINT_TIMER_TASK;
extern task *HINT_MESSAGE_TASK;
extern s32 HINT_MESSAGE_ENABLED;
extern char HINT_TIMER_TASK_NAME[];
extern char HINT_MESSAGE_TASK_NAME[];
/* The provider retains a task** to the declared message_task member. */
void HINT_TIMER_DESTROY(task *);
void SearchBoxManExec(task *);
void HINT_MESSAGE_DISPLAY(task *);
void HINT_TIMER_ARM(void);
void HINT_MESSAGE_CREATE(void);
void PauseHintExec(task *);
void HINT_MESSAGE_DESTROY(task *);
int HINT_IS_BLOCKED(void);
static_assert(OFFSET_OF(TreasureState, hintProgress) == 3);
size_assert(task, 0x50);
static_assert(OFFSET_OF(task, twp) == 0x34);
static_assert(OFFSET_OF(task, message_task) == 0x38);
static_assert(OFFSET_OF(Sa2GameState, languageAndSystemBytes[7]) == 0x17);
static_assert(OFFSET_OF(taskwk, wtimer) == 6);
static_assert(OFFSET_OF(PDS_PERIPHERAL, on) == 8);
static_assert(OFFSET_OF(PDS_PERIPHERAL, press) == 0x10);

/* Optional registration prefix belonging to the complete message owner. */
void ObjectBigTheCat(task *tp)
{
    if(CheckRangeOut(tp)!=0) return;
}

void *RegisterStageMessagePoint(s32 value,NJS_POINT3 **destination)
{
    FragmentPointRegistration *slot=sonic_shadow_message_point_registrations;
    s32 count;
    for(count=16;count>0;--count,++slot) {
        if(slot->destination==NULL) {
            slot->destination=destination;
            slot->value=value;
            *destination=NULL;
            return slot;
        }
    }
    return NULL;
}

void *UnregisterStageMessagePoint(NJS_POINT3 **destination)
{
    FragmentPointRegistration *slot=sonic_shadow_message_point_registrations;
    s32 count;
    for(count=16;count>0;--count,++slot) {
        if(slot->destination==destination) {
            *destination=NULL;
            slot->destination=NULL;
            slot->value=-1;
            return slot;
        }
    }
    return NULL;
}
void HINT_TIMER_DESTROY(task *tp)
{
    if (HINT_TIMER_TASK == tp)
        HINT_TIMER_TASK = 0;
}

void SearchBoxManExec(task *tp)
{
    taskwk *work = tp->twp;
    work->wtimer++;
    if (work->wtimer > 301)
        DestroyTask(tp);
}

void HINT_TIMER_ARM(void)
{
    if (!HINT_TIMER_TASK) {
        task *tp = CreateElementalTask(2, 3, SearchBoxManExec, HINT_TIMER_TASK_NAME);
        if (tp) {
            tp->exec = SearchBoxManExec;
            tp->dest = HINT_TIMER_DESTROY;
            HINT_TIMER_TASK = tp;
        }
    }
    if (HINT_TIMER_TASK)
        HINT_TIMER_TASK->twp->wtimer = 1;
}

int HINT_IS_BLOCKED(void)
{
    if (HINT_TIMER_TASK && HINT_TIMER_TASK->twp->wtimer)
        return HINT_TIMER_TASK->twp->wtimer;
    if (HINT_MESSAGE_ENABLED && treasureManagerState && treasureManagerState->hintProgress >= 2)
        return 1;
    return 0;
}

void HINT_MESSAGE_CREATE(void)
{
    if (!HINT_MESSAGE_TASK) {
        task *tp = CreateElementalTask(2, 2, PauseHintExec, HINT_MESSAGE_TASK_NAME);
        if (tp) {
            HINT_MESSAGE_TASK = tp;
            tp->disp = HINT_MESSAGE_DISPLAY;
            tp->exec = PauseHintExec;
            tp->dest = HINT_MESSAGE_DESTROY;
        }
    }
}

void HINT_MESSAGE_DISPLAY(task *tp)
{
    taskwk *work = tp->twp;
    int count;
    if (GetStageSubprogramStep() != 17)
        return;
    if ((playerPeripheralPorts[0]->on & 0x600) == 0x600)
        return;
    if (CurrentCameraNumber)
        return;
    if (!treasureManagerState)
        return;
    if (treasureManagerState->hintProgress <= 0)
        return;
    if (!GetActiveMessageTask() && !tp->message_task)
        work->wtimer = 0;
    if (work->wtimer % 180 == 0) {
        if (!GetActiveMessageTask() || GetActiveMessageTask() == tp->message_task) {
            count = 0;
            {
                char **messages = HINT_MESSAGES;
                for (; count < 3; count++, messages++)
                    if (!*messages)
                        break;
            }
            if (count > 0) {
                if (count == 1) {
                    if (!GetActiveMessageTask() && !tp->message_task)
                        CreateOwnedMessageWindow(0, HINT_MESSAGES[0], 0, sa2GameState.language,
                                                 &tp->message_task);
                } else {
                    if (tp->message_task)
                        DestroyTask(tp->message_task);
                    {
                        int index = (work->wtimer / 180) % count;
                        CreateOwnedMessageWindow(0, HINT_MESSAGES[index], 0, sa2GameState.language,
                                                 &tp->message_task);
                    }
                }
            }
        }
    }
    if (((s8)sa2GameState.languageAndSystemBytes[7]) == 1 &&
        (playerPeripheralPorts[0]->on & 0x30000) == 0x30000)
        return;
    if (((s8)sa2GameState.languageAndSystemBytes[7]) == 2 &&
        (playerPeripheralPorts[1]->on & 0x30000) == 0x30000)
        return;
    if ((((s8)sa2GameState.languageAndSystemBytes[7]) == 1 &&
         (playerPeripheralPorts[0]->press & 0x30000) == 0x20000) ||
        (((s8)sa2GameState.languageAndSystemBytes[7]) == 2 &&
         (playerPeripheralPorts[1]->press & 0x30000) == 0x20000)) {
        work->wtimer = (work->wtimer / 180 - 1) * 180;
    } else if ((((s8)sa2GameState.languageAndSystemBytes[7]) == 1 &&
                (playerPeripheralPorts[0]->press & 0x30000) == 0x10000) ||
               (((s8)sa2GameState.languageAndSystemBytes[7]) == 2 &&
                (playerPeripheralPorts[1]->press & 0x30000) == 0x10000)) {
        work->wtimer = (work->wtimer / 180 + 1) * 180;
    } else if (!(((s8)sa2GameState.languageAndSystemBytes[7]) == 1 &&
                 (playerPeripheralPorts[0]->on & 0x30000)) &&
               !(((s8)sa2GameState.languageAndSystemBytes[7]) == 2 &&
                 (playerPeripheralPorts[1]->on & 0x30000))) {
        work->wtimer++;
    }
}

void PauseHintExec(task *tp)
{
    if (tp->message_task)
        DestroyTask(tp->message_task);
}

void HINT_MESSAGE_DESTROY(task *tp)
{
    if (tp->message_task)
        DestroyTask(tp->message_task);
    if (HINT_MESSAGE_TASK == tp)
        HINT_MESSAGE_TASK = 0;
    tp->message_task = 0;
}
