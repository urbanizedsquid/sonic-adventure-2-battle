#ifndef COMMON_STAGE_COLLISION_REGISTRATION_H
#define COMMON_STAGE_COLLISION_REGISTRATION_H

#define DEFINE_STAGE_COLLISION_REGISTRATION(TaskType) \
    void RegisterStageCollision(TaskType *tp) \
    { \
        CCL_Entry(tp); \
    }

#endif
