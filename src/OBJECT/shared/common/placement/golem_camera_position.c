#include <include/boss/boss_golem/task_work.h>
#include <common/boss_camera_position.h>

void GolemSetCameraPosition(GolemTaskWork *work, NJS_POINT3 *origin, NJS_VECTOR *offset)
{
    ASSIGN_GOLEM_CAMERA_POSITION(work, origin, offset)
}
