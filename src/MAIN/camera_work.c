#include <MAIN/camera_system_local.h>

size_assert(camcontwk, 0x40);
size_assert(CameraSystemWork, 0x24D8);

CameraSystemWork camera_system_work[CAMERA_NUM];
camcontwk currentCameraControlWork;
CameraScratch cameraEntryScratch;

/* The camera task walks the active views using these two counters. */
s32 activeCameraViewCount;
s32 CurrentCameraNumber;
