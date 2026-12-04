#ifndef COMMON_BOSS_CAMERA_POSITION_H
#define COMMON_BOSS_CAMERA_POSITION_H

#define ASSIGN_GOLEM_CAMERA_POSITION(work, origin, offset) \
    (work)->position.x = (origin)->x + (offset)->x; \
    (work)->position.y = (origin)->y + (offset)->y; \
    (work)->position.z = (origin)->z + (offset)->z;

#define DEFINE_GOLEM_CAMERA_POSITION(Work, Point, Vector) \
void GolemSetCameraPosition(Work *work, Point *origin, Vector *offset) \
{ \
    ASSIGN_GOLEM_CAMERA_POSITION(work, origin, offset) \
}

#endif
