#ifndef COMMON_BOUNCING_SWITCH_INITIALIZE_H
#define COMMON_BOUNCING_SWITCH_INITIALIZE_H

#define DEFINE_BOUNCING_SWITCH_INITIALIZE(Task, Work, WorkField, DestroyField, DisplayField) \
    void BouncingSwitchAllocate(Task *tp);                                             \
    void BouncingSwitchDestroy(Task *tp);                                              \
    void BouncingSwitchDisplay(Task *tp);                                              \
    void BouncingSwitchInitialize(Task *tp)                                            \
    {                                                                                  \
        Work *work = tp->WorkField;                                                    \
                                                                                       \
        tp->DestroyField = BouncingSwitchDestroy;                                      \
        tp->DisplayField = BouncingSwitchDisplay;                                      \
        BouncingSwitchAllocate(tp);                                                    \
        work->mode = 1;                                                                \
    }

#endif
