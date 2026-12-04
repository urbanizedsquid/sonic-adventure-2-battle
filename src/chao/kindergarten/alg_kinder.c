#include "assets/ChaoStgKinder/alg_kinder.inc"

#include "chao/kindergarten/kindergarten.h"

const EntryPosition KinderEntrancePositions[2] = {
ASSET_KinderEntrancePositions
};

TransitionGlobals KinderEntranceTransitionState;
// Restore player input and release the entrance camera and land manager.
void AL_KinderEntranceTransitionDestroy(task *self) {
    EnablePlayerPadRead(0);
    ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
    DestroyLandManagerTask();
}

void AL_KinderEntranceTransitionDisplay(task *self) {
}
// Move the player through the entrance door or back out of the kindergarten.
void AL_KinderEntranceTransitionExecutor(task *self) {
    TransitionGlobals *g = &KinderEntranceTransitionState;
    TransitionWork *w = ((TransitionWork *)self->twp);
    taskwk *player = playertwp[0];
    switch (w->state) {
    case 0: {
        const EntryPosition *entry;
        self->disp = AL_KinderEntranceTransitionDisplay;
        self->dest = AL_KinderEntranceTransitionDestroy;
        entry = &KinderEntrancePositions[AL_KinderGetRoom()];
        LandInstallGinjaTable(&objLandTableKinderHo);
        KinderCameraRequest.x = 0.0f;
        KinderCameraRequest.y = 8.0f;
        KinderCameraRequest.z = entry->cameraZ;
        KinderCameraRequest.angleX = 0;
        KinderCameraRequest.angleZ = 0;
        KinderCameraRequest.angleY = 0x31c7;
        KinderCameraRequest.flags = 1;
        CameraSetCollisionCameraFunc(0, AL_KinderCameraFollowPlayer);
        player->pos.x = 0.0f;
        player->pos.y = 0.0f;
        player->pos.z = entry->playerZ;
        player->ang.y = entry->angleY;
        AL_KinderRestoreHeldChao();
        DisablePlayerPadRead(0);
        g->marker = AL_KinderCreateDoor(self, 0, 0.0f, 5.98f, 4.0f, 0);
        ++w->state;
        break;
    }
    }
    if (AL_KinderGetRoom() != 1) {
        switch (w->phase) {
        case 0:
            if (w->ticks <= 5) {
                if (w->ticks == 5) {
                    if (player->flag & 0x800) player->mode = 25;
                    else player->mode = 1;
                }
                ++w->ticks;
            }
            SetVelocityP(0, 0.0f, 0.0f, -1.0f);
            if (playertwp[0]->pos.z < 50.0f) {
                AL_KinderOpenDoor(g->marker);
                w->phase = 8;
            }
            break;
        case 8:
            SetVelocityP(0, 0.0f, 0.0f, -1.0f);
            if (playertwp[0]->pos.z < -10.0f) {
                AL_KinderCloseDoor(g->marker);
                AL_KinderChangeRoom(1, 0);
                w->phase = 12;
            }
            break;
        case 12: break;
        }
        if (playerPeripheralPorts[0]->press & 0x406) AL_KinderChangeRoom(1, 0);
    } else {
        if (w->ticks <= 5) {
            if (w->ticks == 5) {
                if (player->flag & 0x800) player->mode = 25;
                else player->mode = 1;
            }
            ++w->ticks;
        }
        SetVelocityP(0, 0.0f, 0.0f, 1.0f);
        if (playertwp[0]->pos.z > 200.0f || (playerPeripheralPorts[0]->press & 0x406)) {
            EnablePlayerPadRead(0);
            AL_KinderRequestStageExit();
        }
    }
}
