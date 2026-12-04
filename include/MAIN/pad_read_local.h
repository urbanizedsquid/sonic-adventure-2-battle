#ifndef MAIN_PAD_READ_LOCAL_H
#define MAIN_PAD_READ_LOCAL_H
#include <sa2b_types.h>
#include <samt/sonic/input.h>
#include <samt/sonic/camera.h>
#include <Dolphin/OS/OSReset.h>
#include <Dolphin/pad.h>
#include <stl/stddef.h>
f32 atan2f(f32 y, f32 x);

#include <MAIN/controller_ports.h>
#include <MAIN/controller_input_state.h>
#include <MAIN/game_state.h>
typedef struct ReplayInputFrame {
    u32 on[2];
    u32 press[2];
    s16 x[2];
    s16 y[2];
    u8 analog_press[2];
    SONIC_INPUT analog[2];
} ReplayInputFrame;

#define INPUT_GAME(type, offset) (*(type *)((u8 *)&sa2GameState + (offset)))
/* Original directly addresses these 44-byte replay frames; no capacity is assumed. */
#define REPLAY_FRAMES ((ReplayInputFrame *)0x816DFE60)

extern s32 gControllerDirectionRepeatCounters[4];
extern ControllerPorts controllerPortAssignments;
extern SONIC_INPUT sonic_input_table[8];
extern PDS_PERIPHERAL pds_peripheral_table[8];
extern PDS_PERIPHERAL *playerPeripheralPorts[8];
extern PDS_PERIPHERAL disconnectedPadState;
extern const camposwk *pCameraLocations[4];
extern u8 gAnalogStrokeThresholdPressed[8];
extern s32 activeCameraViewCount;
extern taskwk *currentCameraTaskWork;
extern s16 gPadResetHoldCounter;
extern s16 gResetSwitchActivationCounter;
extern s8 gPadResetRequest;
extern s8 gResetSwitchRequest;
extern u8 gResetCallbackArmed;
extern u32 playerActionButtonMask;
extern u32 playerJumpButtonMask;
extern u8 playerJumpButtonHeld[2];
extern u8 playerJumpButtonPressed[2];
extern u8 playerJumpButtonOff[2];
extern u8 playerJumpButtonReleased[2];
extern u8 playerActionButtonHeld[2];
extern u8 playerActionButtonPressed[2];
extern u8 playerActionButtonOff[2];
extern u8 playerActionButtonReleased[2];
PDS_PERIPHERAL *GetPeripheralForPort(s32 port);

void InitSavedStatePointer(void);
void CopyPrimaryControllerToSecondPlayer(void);
void UpdatePlayerActionButtons(void);
void ProcessReplayInputFrame(void);
void UpdatePlayerAnalogInput(void);
void UpdateMenuPads(void);
void UpdatePadRead(void);
s32 AreSelectedControllersConnected(s32 player);
void UpdateControllerButtonRepeat(s32 index);
void UpdateResetRequests(void);
s32 IsResetRequested(s32 unused);
s32 IsGameResetRequested(s32 unused);
void ClearResetRequestsAndArmCallback(void);
void ResetSwitchCallback(void);
s32 IsPlayerPadReadEnabled(s32 player);
void DisablePlayerPadRead(s32 player);
void EnablePlayerPadRead(s32 player);
BOOL CheckPadReadMode(void);
void DisablePadRead(void);
void EnablePadRead(void);

typedef char pad_gc_peripheral_size[sizeof(PDS_PERIPHERAL) == 0x34 ? 1 : -1];
typedef char pad_gc_axes[offsetof(PDS_PERIPHERAL, x1) == 0x1C ? 1 : -1];
typedef char pad_gc_old[offsetof(PDS_PERIPHERAL, old) == 0x2C ? 1 : -1];
typedef char pad_gc_analog_size[sizeof(SONIC_INPUT) == 8 ? 1 : -1];
typedef char pad_gc_analog_stroke[offsetof(SONIC_INPUT, stroke) == 4 ? 1 : -1];
typedef char pad_gc_camera_yaw[offsetof(camposwk, ang.y) == 0x10 ? 1 : -1];
typedef char pad_gc_ports_size[sizeof(ControllerPorts) == 0x40 ? 1 : -1];
typedef char pad_gc_raw_size[sizeof(ControllerRawButtons) == 0x10 ? 1 : -1];
static_assert(offsetof(Sa2GameState, playerPadReadEnabled[0]) == 0x3F);
static_assert(offsetof(Sa2GameState, playerPadReadEnabled[1]) == 0x40);

typedef char pad_gc_replay_size[sizeof(ReplayInputFrame) == 44 ? 1 : -1];
typedef char pad_gc_replay_analog[offsetof(ReplayInputFrame, analog) == 0x1C ? 1 : -1];
typedef char pad_gc_raw_analog[sizeof(rawAnalogInput) == 0x40 ? 1 : -1];
#endif
