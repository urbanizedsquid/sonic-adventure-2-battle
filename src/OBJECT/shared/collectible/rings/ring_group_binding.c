#include <common/ring_group.h>
// Link an idle ring task and its group entry in both directions.
void RingGroupBind(task *tp, RingLinearEntry *entry)
{
    taskwk *work = tp->twp;
    if (work->mode == 0) {
        tp->mwp = (motionwk *) entry ;
        (( RingLinearEntry  *)tp->mwp)->child = tp;
        work->mode = 2;
    }
}

// Clear the group flag and detach the task from its entry.
void RingGroupUnbind(task *tp)
{
    if (tp->mwp != 0) {
        ((RingLinearEntry *)tp->mwp)->flags &= ~1u;
        ((RingLinearEntry *)tp->mwp)->child = 0;
        /* Both stores are present in the original unbinder. */
        tp->mwp = 0;
        tp->mwp = 0;
    }
}
