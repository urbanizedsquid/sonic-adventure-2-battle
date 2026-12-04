#ifndef STAGE53_LASER_PROJECTILE_H
#define STAGE53_LASER_PROJECTILE_H

#include <samt/core.h>
#include <samt/ninja/njcommon.h>

/* The constructor forwards the parent directly to CreateChildTask. */
struct Stg53ProjectileTask91;
void CreateEnemyLaser(struct Stg53ProjectileTask91 *parent, f32 range,
                 NJS_VECTOR *velocity, NJS_POINT3 *position);

#endif
