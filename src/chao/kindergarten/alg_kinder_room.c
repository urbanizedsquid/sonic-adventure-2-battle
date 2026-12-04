/** The Kindergarten room controller fades between hall and activities while retaining the carried Chao. */
#include "assets/ChaoStgKinder/alg_kinder_room.inc"
#include "chao/kindergarten/kindergarten.h"

task *KinderHeldChaoTask;
task *KinderRoomCameraTask;
int KinderRoomFade;
KinderRoomTransition KinderRoomTransitionState;
KinderRoomMode KinderRoomModeState;

LIGHT KinderRoomLights[2] = {
ASSET_KinderRoomLights
};

/** Replace the old room tasks with the destination's hallway or activity controller. */
void AL_KinderCreateRoomTask(task *parent)
{
    KinderRoomMode *state = &KinderRoomModeState;
    void (*create)(task *);
    FreeTaskC(parent);
    create = 0;
    state->mode = KinderRoomTransitionState.nextMode;
    KinderRoomTransitionState.room = KinderRoomTransitionState.nextRoom;
    switch (state->mode) {
    case 0: create = AL_KinderEntranceTransitionExecutor;
        break;
    case 1: create = AL_KinderEntryPanelExecutor;
        break;
    case 2: create = AL_KinderBlackMarketExecutor;
        break;
    case 3: create = AL_KinderClassroomExecutor;
        break;
    case 4: create = AL_KinderDoctorExecutor;
        break;
    case 6: create = AL_KinderPrincipalExecutor;
        break;
    case 8: create = AL_KinderNamingPanel;
        break;
    }
    if (create) CreateChildTask(2, create, parent);
}

void AL_KinderDrawRoomFade(void) {
    int *fade = &KinderRoomFade;
    if (*fade) {
        GXSetBlendMode(1, 4, 5, 0);
        AL_KinderBeginSolidMenuDraw();
        AL_KinderDrawSolidRectangle(*fade, chao_stg_kinder_al_kinder_room_master_executor_float_zero, kinderRoomFadeRightEdge, chao_stg_kinder_al_kinder_room_master_executor_float_zero, kinderRoomFadeBottomEdge, chao_stg_kinder_al_kinder_draw_room_fade_float_negative_one);
        AL_KinderFinishSolidMenuDraw();
    }
}
/** Bring up shared room resources and switch rooms only once the transition fade is opaque. */
void AL_KinderRoomMasterExecutor(task *tp)
{
    taskwk *work = tp->twp;
    KinderRoomMode *state = &KinderRoomModeState;
    switch ((s8)work->mode) {
    case 0: work->mode++;
        break;
    case 1: work->mode++;
        break;
    case 2:
        KinderRoomTransitionState.nextMode = 0;
        KinderRoomTransitionState.nextRoom = 0;
        ALCAM_CreateCameraManager();
        KinderRoomCameraTask = AL_CreateNormalCameraTask();
        AL_KinderCreateRoomTask(tp);
        AL_LoadStageTextureArchive(texarchive_al_stg_kinder_obj_tex, &texlist_al_stg_kinder_obj_tex, 1);
        SetCameraCollisionSecondPoint(chao_stg_kinder_al_kinder_room_master_executor_float_zero, ChaostgkinderAlKindergartenRoomStartupFloatConstant_02, chao_stg_kinder_al_kinder_room_master_executor_float_zero);
        njCnkSetDirectLightIntensity(ChaostgkinderAlKindergartenRoomStartupFloatConstant_02, chao_stg_kinder_al_kinder_room_master_executor_float_constant);
        njCnkSetDirectLightColor(ChaostgkinderAlKindergartenRoomStartupFloatConstant_02, ChaostgkinderAlKindergartenRoomStartupFloatConstant_02, ChaostgkinderAlKindergartenRoomStartupFloatConstant_02);
        SetLightRecord(0, &KinderRoomLights[0]);
        SetLightRecord(1, &KinderRoomLights[1]);
        SetLightRecord(2, &KinderRoomLights[0]);
        SetLightRecord(3, &KinderRoomLights[0]);
        SetPlayerLightIndex(0, 0);
        SetPlayerLightIndex(0, 1);
        SetDefaultPlayerLightIndex(0);
        SetDefaultObjectLightIndex(2);
        ApplyPlayerLight(0);
        BGM_ReplaceAndRestart(KinderMusicFilename);
        AL_KinderLoadMessageBank(KinderRoomMessageArchive, 0);
        AL_KinderInitMessageIndex();
        AL_KinderInitDialogResource();
        gjSetBackColor(0xFF001A9C, 0xFF001A9C, 0xFF001A9C);
        ALW_Create();
        AL_FontAcquire();
        AL_KinderLoadMenuTextures();
        work->mode++;
        break;
    case 3: KinderHeldChaoTask = AL_CreateHoldingChao();
        AL_CreateHoldingItem();
        work->mode++;
        break;
    }
    if (state->flags & 2) {
        gjSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
        AL_ChangeStage(7);
    }
    else if (state->flags & 1) {
        DisablePadRead();
        state->flags |= 8;
        if (KinderRoomFade == 255) {
            state->flags &= ~9;
            AL_KinderCreateRoomTask(tp);
        }
    }
    if (state->flags & 8) {
        if ((KinderRoomFade += 9) > 255) KinderRoomFade = 255;
    }
    else if (KinderRoomFade > 0) {
        if ((KinderRoomFade -= 9) < 0) KinderRoomFade = 0;
    }
}

void AL_KinderRoomMasterDisplay(task *tp) {
}

void AL_KinderRoomMasterDelayedDisplay(task *tp) {
}

void AL_KinderRoomFadeDisplay(task *self)
{
    AL_KinderDrawRoomFade();
}

void AL_KinderRoomMasterDestroy(task *tp) {
    KinderRoomMode *state = &KinderRoomModeState;
    FreeTaskC(tp);
    SE_Stop_All();
    BGM_Stop();
    if (state->flags & 4) {
        RestorePlayerTaskCallbacks(0);
        state->flags &= ~4;
    }
    KinderHeldChaoTask = 0;
    while (GetActiveCameraTaskLevel(0) > 1) ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
    AL_KinderReleaseMenuTextures();
    AL_FontRelease();
    AL_FreeStageTextureCategory(1);
    AL_KinderFreeMessageBank(0);
    AL_KinderFreeMessageBank(1);
    AL_KinderReleaseDialogResource();
    DestroyLandManagerTask();
}

void AlgKinderMaster(task *tp) {
    tp->exec = AL_KinderRoomMasterExecutor;
    tp->disp = AL_KinderRoomMasterDisplay;
    tp->disp_dely = AL_KinderRoomMasterDelayedDisplay;
    tp->disp_late = AL_KinderRoomFadeDisplay;
    tp->dest = AL_KinderRoomMasterDestroy;
}
/** Queue a room destination only if no transition request is already pending. */
void AL_KinderChangeRoom(int destination, int room) {
    if (!(KinderRoomModeState.flags & 1)) {
        KinderRoomTransitionState.nextMode = destination;
        KinderRoomTransitionState.nextRoom = room;
        KinderRoomModeState.flags |= 1;
    }
}

void AL_KinderRequestStageExit(void) {
    KinderRoomModeState.flags |= 2;
}

int AL_KinderGetRoom(void) {
    return KinderRoomTransitionState.room;
}
/** Restore player controls, then return the same Chao to the player's hands after leaving a room. */
void AL_KinderRestoreHeldChao(void)
{
    KinderRoomMode *state = &KinderRoomModeState;
    if (state->flags & 4) {
        RestorePlayerTaskCallbacks(0);
        state->flags &= ~4u;
        if (KinderHeldChaoTask && playerpwp[0]->htp != KinderHeldChaoTask) {
            task *chao = KinderHeldChaoTask;
            chao->twp->pos = playertwp[0]->pos;
            ((chaowk *)chao->twp)->ChaoFlag |= 0x2000;
            ((chaowk *)chao->twp)->ChaoFlag &= ~0x20000u;
            ((chaowk *)chao->twp)->ChaoFlag &= ~8u;
            ((chaowk *)chao->twp)->ChaoFlag |= 2;
            ((chaowk *)chao->twp)->ChaoFlag |= 0x10;
            ((chaowk *)chao->twp)->ChaoFlag |= 0x20;
            ((chaowk *)chao->twp)->ChaoFlag |= 0x1000;
            ((chaowk *)chao->twp)->ChaoFlag |= 0x200;
            HoldTaskP(0, chao);
        }
    }
}
/** Suspend player task callbacks while a room interaction takes over the carried Chao. */
void AL_KinderSuspendHeldChao(void) {
    if (!(KinderRoomModeState.flags & 4)) {
        SaveAndDisablePlayerTaskCallbacks(0);
        KinderRoomModeState.flags |= 4;
    }
}

void AL_KinderResetCameraTask(void) {
    // DEV: original bug - the entry camera reset uses the saved task even if a camera already existed.
    KinderRoomCameraTask->twp->mode = 0;
}
