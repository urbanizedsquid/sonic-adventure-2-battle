#include "assets/ChaoStgRace/al_race_camera_manager.inc"

#include <chao/race/race_camera_private.h>
#include <chao/race/race_entrant_storage.h>

#include <MAIN/camera_position_api.h>
extern camcontwk currentCameraControlWork;

void ALR_ApplySelectedCamera(CameraSystemWork *system, OBJ_CAMERAPARAM *parameters)
{
    RaceCameraSelection *selection = &RaceCameraSelections[CurrentCameraNumber];
    currentCameraControlWork = ((RaceCameraControl *)RaceCameraSlots[(*selection)[0]])->view;
}

#include <include/chao/shared/al_runtime_api.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>

extern u32 RaceCameraRandomSwitchTimer;
extern u32 RaceCameraFinishSwitchTimer;
extern s32 RaceCameraPendingFinisher;

int AL_RaceGetControllerPhase(void);

void ALR_SetCameraCallback(u16 index, RaceCameraCallback callback)
{
    RaceCameraControl *state = (RaceCameraControl *)RaceCameraSlots[index];

    state->callback = callback;
    state->mode = 0;
    state->callbackStateTail = 0;
    state->phase = 0.0f;
}

RaceCameraCallback ALR_GetCameraCallback(u16 index)
{
    RaceCameraControl *state = (RaceCameraControl *)RaceCameraSlots[index];
    return state->callback;
}

void ALR_SelectCameraRacer(u16 camera, u16 racer)
{
    RaceCameraSelections[camera][0] = racer;
}

void ALR_StartRaceCameras(void)
{
    int i;
    taskwk *work = RaceCameraManagerTask->twp;

    activeCameraViewCount = work->btimer;
    for (i = 0; i < 8; ++i)
        ALR_SetCameraCallback(i, ALR_CourseEventCamera);
    if (AL_GetRaceMode() == 5) {
        ALR_SelectCameraRacer(
            0, ChaostgraceAlRaceLifecycleSignedWordValues_02[(
                   u32)(((f32)AL_IsRaceEnabled() - 0.0001f) * ((1.0f / 32768.0f) * (f32)rand()))]);
    }
}

void ALR_RunCameraCallback(u16 index)
{
    RaceCameraControl *state = (RaceCameraControl *)RaceCameraSlots[index];

    if (state->callback)
        state->callback(index);
}

void ALR_UpdateMultiplayerCameraRacer(u16 camera)
{
    if (AL_RaceGetControllerPhase() >= 6) {
        ALR_SelectCameraRacer(0, 0);
        return;
    }

    if (RaceCameraFinishSwitchTimer++ > 180) {
        if (RaceCameraPendingFinisher >= 0) {
            ALR_SelectCameraRacer(0, RaceCameraPendingFinisher);
            RaceCameraPendingFinisher = -1;
            RaceCameraRandomSwitchTimer = 0;
        }
        RaceCameraFinishSwitchTimer = 0;
    }

    if (RaceCameraRandomSwitchTimer++ > 480) {
        RaceCameraRandomSwitchTimer = 0;
        ALR_SelectCameraRacer(
            0, ChaostgraceAlRaceLifecycleSignedWordValues_02[(
                   u32)(((f32)AL_IsRaceEnabled() - 0.0001f) * ((1.0f / 32768.0f) * (f32)rand()))]);
    }
}

#include <samt/core.h>
#include <samt/sonic/task.h>
typedef void (*RaceAction)(unsigned short);
extern void ALR_RunCameraCallback(unsigned short);
extern void ALR_UpdateMultiplayerCameraRacer(unsigned short);
extern void ALR_IntroCamera(unsigned short);
extern RaceAction ALR_GetCameraCallback(unsigned short);
extern int AL_GetRaceMode(void);
void ALR_CameraManager(task *tp)
{
    taskwk *twp = tp->twp; /* The original snapshots the task-work pointer. */
    int i;
    for (i = 0; i < 8; i++)
        ALR_RunCameraCallback((unsigned short)i);
    if (ALR_GetCameraCallback(0) != ALR_IntroCamera) {
        switch (AL_GetRaceMode()) {
        case 5:
            ALR_UpdateMultiplayerCameraRacer(0);
            break;
        }
    }
}

#include <chao/race/race_camera_private.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/shinobi/sg_pad.h>
#include <string.h>

struct RaceRouteNode;
struct RaceEventNode;

int ChaostgraceAlRaceCameraManagerSignedWordStorage;
struct RaceEventNode *ChaostgraceAlRaceCameraManagerRaceEventNodePointer;
struct RaceRouteNode *ChaostgraceAlRaceCameraManagerRaceRouteNodePointer;
struct RaceEventNode *RaceCameraEventHead;
struct RaceRouteNode *RaceCameraRouteHead;
int RaceCameraEventCount;
int RaceCameraRouteCount;

typedef union {
    u8 active;
    u8 bytes[0x74];
} RaceEventImage;

size_assert(RaceEventImage, 0x74);
/* The route file can be read directly into this DVD transfer buffer. */
RaceCameraRouteRecord RaceCameraRouteRecords[160] __attribute__((aligned(32)));
RaceEventImage RaceCameraEventRecords[160];

/* The lists retain complete copies of the source records. The camera script
 * reader consumes the 96-byte records in lbl_76_bss_5040 directly. */
typedef struct RaceRouteNode {
    RaceCameraRouteRecord record;
    struct RaceRouteNode *previous;
    struct RaceRouteNode *next;
} RaceRouteNode;

typedef struct RaceEventNode {
    RaceEventImage record;
    struct RaceEventNode *previous;
    struct RaceEventNode *next;
} RaceEventNode;

size_assert(RaceRouteNode, 0x68);
size_assert(RaceEventNode, 0x7C);
static_assert(offsetof(RaceRouteNode, previous) == 0x60);
static_assert(offsetof(RaceEventNode, previous) == 0x74);
extern RaceRouteNode *RaceCameraRouteHead, *ChaostgraceAlRaceCameraManagerRaceRouteNodePointer;
extern RaceEventNode *RaceCameraEventHead, *ChaostgraceAlRaceCameraManagerRaceEventNodePointer;
extern int RaceCameraRouteCount;
extern int RaceCameraEventCount;
extern int ChaostgraceAlRaceCameraManagerSignedWordStorage;
extern camcontwk RaceCameraInitialViews[8];
extern char ALR_CameraManagerTaskName[];
extern char RaceCameraFilePrefix[];
extern char RaceCameraFileExtension[];
extern char *RaceCameraCourseFileNames[10];
extern PDS_PERIPHERAL *playerPeripheralPorts;

s32 LoadResourceIntoBuffer(const char *path, void *buffer);
OBJ_CAMERAPARAM *CameraSetCollisionCameraFunc(s32 player, FN_CAMERA callback);
s32 GetActiveCameraTaskLevel(s32 player);
void ClearCameraTaskLevel(s32 player, s32 level);
void ALR_CameraManager(task *tp);
void ALR_AlternateCourseCamera(u16 index);
void ALR_IntroCamera(u16 index);
void ALR_ClearCameraScriptLists(int mode);
void ALR_BuildCameraScriptLists(int course);

void ALR_CameraManagerDisplay(task *tp)
{
    taskwk * work = tp->twp; /* The original callback retains this local. */
}


void ALR_CameraManagerDestroy(task *tp)
{
    int i;
    taskwk *work = tp->twp;

    RaceCameraManagerTask = NULL;
    ALR_ClearCameraScriptLists(0);
    for (i = 0; i < 4; ++i)
        ClearCameraTaskLevel(i, GetActiveCameraTaskLevel(i));
}

void ALR_CreateCameraManager(int course)
{
    int i;
    RaceCameraControl *camera;
    task *tp;
    taskwk *work;

    if (!RaceCameraManagerTask) {
        tp = CreateElementalTask(2, 2, ALR_CameraManager, ALR_CameraManagerTaskName);
        tp->disp = ALR_CameraManagerDisplay;
        tp->dest = ALR_CameraManagerDestroy;
        RaceCameraManagerTask = tp;
        work = tp->twp;
        activeCameraViewCount = 1;
        tp->twp->btimer = 1;

        for (i = 0; i < 4; ++i) {
            CameraSetCollisionCameraFunc(i, ALR_ApplySelectedCamera);
            ALR_SelectCameraRacer(i, i * 2);
        }
        ALR_SetCameraCallback(0, ALR_IntroCamera);
        for (i = 1; i < 8; ++i)
            ALR_SetCameraCallback(i, NULL);
        for (i = 0; i < 8; ++i) {
            camera = (RaceCameraControl *)RaceCameraSlots[i];
            camera->eventIndex = -1;
            camera->view = RaceCameraInitialViews[i];
            camera->racerIndex = i;
        }
        if (playerPeripheralPorts->press & PDD_DGT_TY)
            ALR_SetCameraCallback(0, ALR_AlternateCourseCamera);
        ALR_BuildCameraScriptLists(course);
    }
}

void ALR_LoadCameraRouteFile(int course)
{
    u8 framePadBefore
        [4]; // stack padding
    char filename[256];
    u8 framePadAfter
        [4]; // stack padding

    strcpy(filename, RaceCameraFilePrefix);
    strcat(filename, RaceCameraCourseFileNames[course]);
    strcat(filename, RaceCameraFileExtension);
    LoadResourceIntoBuffer(filename, RaceCameraRouteRecords);
}

void ALR_ClearCameraScriptLists(int mode)
{
    RaceRouteNode *route, *nextRoute;
    RaceEventNode *event, *nextEvent;

    if (RaceCameraRouteHead) {
        route = RaceCameraRouteHead;
        while (route) {
            nextRoute = route->next;
            syFree(route);
            route = nextRoute;
        }
        RaceCameraRouteHead = NULL;
        ChaostgraceAlRaceCameraManagerRaceRouteNodePointer = NULL;
    }
    if (RaceCameraEventHead) {
        event = RaceCameraEventHead;
        while (event) {
            nextEvent = event->next;
            syFree(event);
            event = nextEvent;
        }
        RaceCameraEventHead = NULL;
        ChaostgraceAlRaceCameraManagerRaceEventNodePointer = NULL;
    }
    RaceCameraRouteCount = 0;
    RaceCameraEventCount = 0;
    ChaostgraceAlRaceCameraManagerSignedWordStorage = 2;
}

void ALR_BuildCameraScriptLists(int course)
{
    RaceRouteNode *route, *previousRoute;
    RaceEventNode *event, *previousEvent;
    RaceCameraRouteRecord *routeSource;
    RaceEventImage *eventSource;

    ALR_ClearCameraScriptLists(0);
    RaceCameraRouteCount = 0;
    RaceCameraEventCount = 0;
    ALR_LoadCameraRouteFile(course);

    for (routeSource = RaceCameraRouteRecords; routeSource->header.active; ++routeSource) {
        route = syCalloc(1, sizeof(*route));
        // DEV: original bug - the route copy uses the allocated node without checking it.
        route->record = *routeSource;
        previousRoute = RaceCameraRouteHead;
        RaceCameraRouteHead = route;
        route->previous = NULL;
        route->next = NULL;
        if (previousRoute) {
            previousRoute->previous = route;
            route->next = previousRoute;
        }
        ++RaceCameraRouteCount;
    }

    for (eventSource = RaceCameraEventRecords; eventSource->active; ++eventSource) {
        event = syCalloc(1, sizeof(*event));
        // DEV: original bug - the event copy uses the allocated node without checking it.
        event->record = *eventSource;
        previousEvent = RaceCameraEventHead;
        RaceCameraEventHead = event;
        if (previousEvent) {
            previousEvent->previous = event;
            event->next = previousEvent;
        }
        ++RaceCameraEventCount;
    }
    ChaostgraceAlRaceCameraManagerSignedWordStorage = 2;
}

s32 RaceCameraPendingFinisher = ASSET_RaceCameraPendingFinisher;

size_assert(camcontwk, 0x40);

camcontwk RaceCameraInitialViews[8] = {
    {0, 0, 0, {0.0f, 7.5f, 21.0f}, {0, 0, 0}, {0.0f, 0.0f, 0.0f}, {0.0f, 20.0f, 0.0f}, 5.0f},
    {0, 0, 0, {10.0f, 7.5f, 21.0f}, {0, 0, 0}, {0.0f, 0.0f, 0.0f}, {0.0f, 20.0f, 0.0f}, 5.0f},
    {0, 0, 0, {20.0f, 7.5f, 21.0f}, {0, 0, 0}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 50.0f}, 5.0f},
    {0, 0, 0, {30.0f, 7.5f, 21.0f}, {0, 0, 0}, {0.0f, 0.0f, 0.0f}, {0.0f, 20.0f, 0.0f}, 5.0f},
    {0, 0, 0, {40.0f, 7.5f, 21.0f}, {0, 0, 0}, {0.0f, 0.0f, 0.0f}, {0.0f, 20.0f, 0.0f}, 5.0f},
    {0, 0, 0, {50.0f, 7.5f, 21.0f}, {0, 0, 0}, {0.0f, 0.0f, 0.0f}, {0.0f, 20.0f, 0.0f}, 5.0f},
    {0, 0, 0, {60.0f, 7.5f, 21.0f}, {0, 0, 0}, {0.0f, 0.0f, 0.0f}, {0.0f, 20.0f, 0.0f}, 5.0f},
    {0, 0, 0, {70.0f, 7.5f, 21.0f}, {0, 0, 0}, {0.0f, 0.0f, 0.0f}, {0.0f, 20.0f, 0.0f}, 5.0f},
};

char ALR_CameraManagerTaskName[] = {ASSET_ALR_CameraManagerTaskName};

char RaceCameraCourseBegSwm[] = {ASSET_RaceCameraCourseBegSwm};

char RaceCameraCourseBegFly[] = {ASSET_RaceCameraCourseBegFly};

char RaceCameraCourseBegRun[] = {ASSET_RaceCameraCourseBegRun};

char RaceCameraCourseBegPow[] = {ASSET_RaceCameraCourseBegPow};

char RaceCameraCourseJwlSwm[] = {ASSET_RaceCameraCourseJwlSwm};

char RaceCameraCourseJwlFly[] = {ASSET_RaceCameraCourseJwlFly};

char RaceCameraCourseJwlRun[] = {ASSET_RaceCameraCourseJwlRun};

char RaceCameraCourseJwlPow[] = {ASSET_RaceCameraCourseJwlPow};

char RaceCameraCourseJwlIL[] = {ASSET_RaceCameraCourseJwlIL};

char RaceCameraCourseJwlLng[] = {ASSET_RaceCameraCourseJwlLng};

char *RaceCameraCourseFileNames[10] = {
    RaceCameraCourseBegSwm, RaceCameraCourseBegFly, RaceCameraCourseBegRun, RaceCameraCourseBegPow,
    RaceCameraCourseJwlSwm, RaceCameraCourseJwlFly, RaceCameraCourseJwlRun, RaceCameraCourseJwlPow,
    RaceCameraCourseJwlIL,  RaceCameraCourseJwlLng};

char RaceCameraFilePrefix[] = {ASSET_RaceCameraFilePrefix};

char RaceCameraFileExtension[] = {ASSET_RaceCameraFileExtension};
