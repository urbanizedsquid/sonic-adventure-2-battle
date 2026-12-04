#include <common/grobo_missile_launch.h>

void UpdateGroboMissileExplosionParticles(task *tp);



void DestroyGroboMissileExplosionParticles(task *tp)
{
}

// Create an explosion particle child at the supplied position and velocity.
task *CreateGroboMissileExplosionParticles(task *parent, const NJS_POINT3 *position, const NJS_VECTOR *velocity)
{
    task *child;
    taskwk *work;
    motionwk *motion;

    if (parent == NULL)
        return NULL;

    child = CreateChildTask(IM_TWK | IM_MWK, UpdateGroboMissileExplosionParticles, parent);
    if (child == NULL)
        return NULL;

    work = child->twp;
    motion = child->mwp;
    work->pos = *position;
    motion->spd = *velocity;
    work->btimer = 5;
    child->dest = DestroyGroboMissileExplosionParticles;
    return child;
}
