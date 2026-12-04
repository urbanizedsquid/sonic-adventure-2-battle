void BossStopChildPool(task *tp)
{
    taskwk *work = tp->twp;
    const BossChildPool *pool = (const BossChildPool *)tp->awp;
    s16 index;
    task **slot;

    switch ((s8)work->smode) {
    case 0:
        slot = BossChildTasks;
        for (index = 0; index < pool->count; ++slot, ++index) {
            if (*slot != NULL) {
                BossStopChildTask(*slot);
            }
        }
        ++work->smode;
        /* fall through */
    case 1:
        if (tp->ctp == NULL) {
            work->mode = 4;
            work->smode = 0;
        }
        break;
    }
}
