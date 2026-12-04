#if defined(GOLEM_CAMERA_POSITION_HOT_SHOT)
#include <include/boss/boss_hotshot/runtime_private.h>
#else
#include <include/boss/boss_bigfoot/runtime_private.h>
#endif
#include <common/boss_camera_position.h>

#if defined(GOLEM_CAMERA_POSITION_HOT_SHOT)
void GolemSetCameraPosition(void *aux, const NJS_POINT3 *origin, const NJS_VECTOR *offset)
{
    HotshotCommon *work = aux;

    ASSIGN_GOLEM_CAMERA_POSITION(work, origin, offset)
}
#else
DEFINE_GOLEM_CAMERA_POSITION(BigfootCommon, const NJS_POINT3, const NJS_VECTOR)
#endif
