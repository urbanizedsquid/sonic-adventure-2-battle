#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
// Set the low four damage bits of every collision entry to 0xC.
void ResetChildEffect(task *tp)
{
    taskwk *twp = tp->twp;
    CCL_INFO *info = twp->cwp->info;
    s8 index;

    for (index = 0; index < twp->cwp->nbInfo; ++index) {
        info->damage &= ~3;
        info->damage = (info->damage & ~12) | 12;
        ++info;
    }
}
