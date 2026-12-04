#include <MAIN/card_warning_text.h>
#include <samt/sonic/task.h>

extern char CardWarningTaskName[];

void DisplayMCWarnMultiExecutor(task *);
void DrawCardWarning(task *);
void DestroyCardWarning(task *);
// Create the card warning and start its text manager after task allocation succeeds.
task *CreateCardWarning(void)
{
    u8 frame_pad[8]; // stack padding
    task *tp = CreateElementalTask(2, 0, DisplayMCWarnMultiExecutor, CardWarningTaskName);

    if (tp) {
        tp->disp_last = DrawCardWarning;
        tp->dest = DestroyCardWarning;
    } else {
        return NULL;
    }

    CreateCardTextManager();
    return tp;
}
