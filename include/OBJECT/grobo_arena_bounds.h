#ifndef SA2B_OBJECT_GROBO_ARENA_BOUNDS_H
#define SA2B_OBJECT_GROBO_ARENA_BOUNDS_H

#include <samt/sonic/task.h>

extern void CreateGroboBoss(const NJS_POINT3 *, Angle);
extern void UpdateArenaBoundsTask(task *);
extern taskwk *playertwp[];

#define DEFINE_GROBO_ARENA_INITIALIZE(INSTALL_WARNING) \
void InitializeArenaBounds(task *tp) { \
    unsigned int reserved[2]; /* stack padding */ \
    NJS_POINT3 point; \
    point.x = 170.0f; point.y = 0.0f; point.z = 0.0f; \
    CreateGroboBoss(&point, -16384); \
    tp->exec = UpdateArenaBoundsTask; \
    INSTALL_WARNING(tp) \
}

#define DEFINE_GROBO_ARENA_CLAMP() \
void ClampPlayerToArena(void) \
{ \
    NJS_POINT3 *position = &playertwp[0]->pos; \
    if (position->x > 200.0f) \
        position->x = 200.0f; \
    else if (position->x < -200.0f) \
        position->x = -200.0f; \
    if (position->z > 175.0f) \
        position->z = 175.0f; \
    else if (position->z < -175.0f) \
        position->z = -175.0f; \
}

#define DEFINE_GROBO_ARENA_UPDATE() \
void UpdateArenaBoundsTask(task *task) \
{ \
    ClampPlayerToArena(); \
}

#endif
