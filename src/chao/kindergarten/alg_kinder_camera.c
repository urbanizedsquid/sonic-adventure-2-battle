#include "chao/kindergarten/kindergarten.h"

CameraRequest KinderCameraRequest;
// Apply a pending kindergarten camera pose and clear the request.
void AL_KinderCameraApplyRequest(CameraSystemWork *input, OBJ_CAMERAPARAM *parameters) {
    CameraRequest *request = &KinderCameraRequest;
    if (request->flags & 1) {
        currentCameraControlWork.tgtmode = 1;
        currentCameraControlWork.colflag = 0;
        currentCameraControlWork.timer = 0;
        currentCameraControlWork.pos.x = request->x;
        currentCameraControlWork.pos.y = request->y;
        currentCameraControlWork.pos.z = request->z;
        currentCameraControlWork.ang.x = request->angleX;
        currentCameraControlWork.ang.y = request->angleZ;
        currentCameraControlWork.ang.z = 0;
    }
    request->flags = 0;
}
// Apply a requested pose or ease the camera along Z as the player moves.
void AL_KinderCameraFollowPlayer(CameraSystemWork *input, OBJ_CAMERAPARAM *parameters) {
    if (KinderCameraRequest.flags & 1) {
        currentCameraControlWork.tgtmode = 1;
        currentCameraControlWork.colflag = 0;
        currentCameraControlWork.timer = 0;
        currentCameraControlWork.pos.x = KinderCameraRequest.x;
        currentCameraControlWork.pos.y = KinderCameraRequest.y;
        currentCameraControlWork.pos.z = KinderCameraRequest.z;
        currentCameraControlWork.ang.x = KinderCameraRequest.angleX;
        currentCameraControlWork.ang.y = KinderCameraRequest.angleZ;
        currentCameraControlWork.ang.z = 0;
        KinderCameraRequest.flags = 0;
    }
    else {
        float z = ((CameraInput *)input)->z;
        if (playertwp[0]->pos.z > 0.0f) currentCameraControlWork.pos.z = __fmadds(0.1f, ((40.0f + playertwp[0]->pos.z) - z), z);
        else currentCameraControlWork.pos.z = __fmadds(0.1f, (40.0f - z), z);
    }
}
