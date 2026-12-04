#ifndef COMMON_COLLISION_VOLUME_H
#define COMMON_COLLISION_VOLUME_H
struct task;
struct taskwk;
void UpdateObjectCollisionSize(struct taskwk *);
void ObjectCollisionSphere(struct task *);
void ObjectCollisionCylinder(struct task *);
void ObjectCollisionRectangle(struct task *);
void ObjectCollisionWall(struct task *);
void ObjectCollisionWallCircle(struct task *);
#if defined(COLLISION_VOLUME_OWNS_PRIMITIVES)
#define COLLISION_VOLUME_SHAPE(table) (table)
#else
#define COLLISION_VOLUME_SHAPE(shape) (&(shape))
#endif
#endif
