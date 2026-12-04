/** Maps physical GameCube pads to gameplay and menu inputs, including demo playback and reset requests. */
#include "assets/main/pad_read.inc"

#include <MAIN/pad_read_local.h>

PDS_PERIPHERAL disconnectedPadState = {
#include "assets/main/disconnectedPadState.inc"
    disconnectedPadState_fields_0(0, 0, 0)
};
static s32 physicalControllerPorts[4] = {
ASSET_physicalControllerPorts
};

extern u32 playerPressedButtons[4];

/* The port scan indexes three arrays in the contiguous controller bank. */
#define POLL_CONTROLLERS ((PDS_PERIPHERAL **)&playerPeripheralPorts)
#define POLL_CONNECTED ((s32 *)&controllerPortAssignments.connected)
#define POLL_MAPPING ((s32 *)&controllerPortAssignments.mapping)

static inline void ApplyReplayChannel(PDS_PERIPHERAL *port, const ReplayInputFrame *frame, s32 channel, u32 *off)
{
    const u32 *buttons = frame->on;

    port->on = buttons[channel];
    *off = ~buttons[channel];
    port->press = frame->press[channel];
    port->release = ~(port->old ^ *off);
    port->x1 = frame->x[channel];
    port->y1 = frame->y[channel];
}

void EnablePadRead(void) { INPUT_GAME(s8, 0x3E) = 1; }

void DisablePadRead(void) { INPUT_GAME(s8, 0x3E) = 0; }

BOOL CheckPadReadMode(void) { return INPUT_GAME(s8, 0x3E); }

/** Enables gameplay input for the specified player, with a shared selector for both players. */
void EnablePlayerPadRead(s32 player) {
    if (player != 0 && player != 1) {
        sa2GameState.playerPadReadEnabled[0] = 1;
        sa2GameState.playerPadReadEnabled[1] = 1;
        return;
    }
    sa2GameState.playerPadReadEnabled[player] = 1;
}

/** Suppresses gameplay input for one player or both without disconnecting their controller ports. */
void DisablePlayerPadRead(s32 player) {
    if (player != 0 && player != 1) {
        sa2GameState.playerPadReadEnabled[0] = 0;
        sa2GameState.playerPadReadEnabled[1] = 0;
        return;
    }
    sa2GameState.playerPadReadEnabled[player] = 0;
}

s32 IsPlayerPadReadEnabled(s32 player)
{
    const s8 *flags = (const s8 *)&sa2GameState;
    return flags[0x3F + player];
}

void ResetSwitchCallback(void) {
    gResetCallbackArmed = 0;
    ++gResetSwitchActivationCounter;
}

void ClearResetRequestsAndArmCallback(void)
{
    if (gPadResetRequest) gPadResetRequest = 0;
    if (gPadResetHoldCounter) gPadResetHoldCounter = 0;
    if (gResetSwitchRequest) gResetSwitchRequest = 0;
    if (gResetSwitchActivationCounter) gResetSwitchActivationCounter = 0;
    if (!*(s8 *)&gResetCallbackArmed) {
        OSSetResetCallback(ResetSwitchCallback);
        gResetCallbackArmed = 1;
    }
}

s32 IsGameResetRequested(s32 unused)
{
    if (((s8 *)&sa2GameState)[0x14] == 1)
        return 0;
    return gPadResetRequest | gResetSwitchRequest;
}

s32 IsResetRequested(s32 unused) { return gPadResetRequest | gResetSwitchRequest; }

/** Requests reset after the controller chord is held or the console Reset switch is released. */
void UpdateResetRequests(void) {
    s8 pressed = 0;
    s8 reset;
    if ((playerPeripheralPorts[0]->on & 0x40A) == 0x40A) {
        if ((playerPeripheralPorts[0]->press & 0x40A) || gPadResetHoldCounter > 0) pressed = 1;
    }
    if (INPUT_GAME(s8, 30)) {
        if ((playerPeripheralPorts[1]->on & 0x40A) == 0x40A) {
            if ((playerPeripheralPorts[1]->press & 0x40A) || gPadResetHoldCounter > 0) pressed = 1;
        }
    }
    if (pressed == 1) {
        if (gPadResetHoldCounter < 4096) gPadResetHoldCounter++;
    }
    else gPadResetHoldCounter = 0;
    if (gPadResetHoldCounter >= 30) {
        gPadResetRequest = 1;
        gPadResetHoldCounter = 0;
    }
    reset = 0;
    if (OSGetResetSwitchState()) reset = 1;
    if (reset == 1) {
        if (gResetSwitchActivationCounter < 4096) gResetSwitchActivationCounter++;
    }
    else {
        if (gResetSwitchActivationCounter >= 1) {
            gResetSwitchRequest = 1;
            gResetSwitchActivationCounter = 0;
            PADRecalibrate(0xC0000000);
        }
        gResetSwitchActivationCounter = 0;
    }
}

/** Turns stick directions and D-pad input into initial and repeated navigation press events. */
void UpdateControllerButtonRepeat(s32 index) {
    PDS_PERIPHERAL *c = playerPeripheralPorts[index];
    u32 bits = 0;
    u32 directions;
    if (!c) return;
    if (c->y1 > 39) bits |= 0x20;
    if (c->y1 < -39) bits |= 0x10;
    if (c->x1 > 39) bits |= 0x80;
    if (c->x1 < -39) bits |= 0x40;
    playerPressedButtons[index] = bits & ~controller_raw_buttons.held[index];
    controller_raw_buttons.held[index] = bits;
    controller_raw_buttons.held[index] |= c->on;
    playerPressedButtons[index] |= c->press;
    if (playerPressedButtons[index] & 0xf0) gControllerDirectionRepeatCounters[index] = 0;
    else if ((directions = controller_raw_buttons.held[index] & 0xf0) != 0) {
        if (++gControllerDirectionRepeatCounters[index] > 30) {
            gControllerDirectionRepeatCounters[index] -= 6;
            playerPressedButtons[index] |= directions;
        }
    }
    else gControllerDirectionRepeatCounters[index] = 0;
    if (!INPUT_GAME(s8, 0x3e)) {
        controllerPortAssignments.output_held[index] = 0;
        controllerPortAssignments.output_pressed[index] = 0;
    }
    else {
        controllerPortAssignments.output_held[index] = controller_raw_buttons.held[index];
        controllerPortAssignments.output_pressed[index] = playerPressedButtons[index];
    }
}

s32 AreSelectedControllersConnected(s32 player)
{
    if (player == 0)
        return controllerPortAssignments.mapping[0] != -1;
    if (player == 1)
        return controllerPortAssignments.mapping[1] != -1;
    return controllerPortAssignments.mapping[0] != -1 && controllerPortAssignments.mapping[1] != -1;
}

/** Polls stage controllers, applies input gates and replay data, then publishes gameplay button and stick state. */
void UpdatePadRead(void)
{
    s32 i;
    s32 count = 0;
    PDS_PERIPHERAL *pad;

    for (i = 0; i < 4; ++i) {
        POLL_CONTROLLERS[i] = GetPeripheralForPort(physicalControllerPorts[i]);
        if ((POLL_CONTROLLERS[i]->support & 0xF060E) == 0xF060E) {
            POLL_CONNECTED[i] = 1;
            ++count;
            POLL_MAPPING[i] = i;
        } else {
            POLL_CONNECTED[i] = 0;
            POLL_CONTROLLERS[i] = &disconnectedPadState;
            POLL_MAPPING[i] = -1;
        }
    }
    if (count == 0) {
        playerPeripheralPorts[0] = &disconnectedPadState;
    }

    if (sa2GameState.padReadEnabled == 1) {
        s8 firstEnabled;
        s8 secondEnabled;
        const PDS_PERIPHERAL *first;
        const PDS_PERIPHERAL *second;
        s32 channel;

        pad = pds_peripheral_table;
        firstEnabled = sa2GameState.playerPadReadEnabled[0];
        secondEnabled = sa2GameState.playerPadReadEnabled[1];
        first = playerPeripheralPorts[0];
        second = playerPeripheralPorts[1];
        for (channel = 0; channel < 8; ++channel) {
            if (channel == 0 && firstEnabled == 1) {
                pds_peripheral_table[0] = *first;
            } else if (channel == 1 && secondEnabled == 1) {
                pds_peripheral_table[1] = *second;
            } else {
                pad[channel].old = pad[channel].on;
                pad[channel].on = 0;
                pad[channel].off = ~0U;
                pad[channel].press = 0;
                pad[channel].release = 0;
                pad[channel].x1 = 0;
                pad[channel].y1 = 0;
                pad[channel].l = 0;
                pad[channel].r = 0;
                pad[channel].x2 = 0;
                pad[channel].y2 = 0;
            }
        }
    } else {
        for (i = 0, pad = pds_peripheral_table; i < 8; ++i, ++pad) {
            pad->old = pad->on;
            pad->on = 0;
            pad->off = ~0U;
            pad->press = 0;
            pad->release = 0;
            pad->x1 = 0;
            pad->y1 = 0;
            pad->l = 0;
            pad->r = 0;
            pad->x2 = 0;
            pad->y2 = 0;
        }
    }

    UpdateResetRequests();
    UpdatePlayerAnalogInput();
    ProcessReplayInputFrame();
    UpdatePlayerActionButtons();
    for (i = 0; i < 4; ++i) {
        UpdateControllerButtonRepeat(i);
    }
}

/** Polls the menu's controller assignments and updates navigation repeats and reset requests. */
void UpdateMenuPads(void)
{
    s32 i;
    s32 count = 0;
    PDS_PERIPHERAL *pad;

    for (i = 0; i < 4; ++i) {
        POLL_CONTROLLERS[i] = GetPeripheralForPort(physicalControllerPorts[i]);
        if ((POLL_CONTROLLERS[i]->support & 0xF060E) == 0xF060E) {
            POLL_CONNECTED[i] = 1;
            ++count;
            POLL_MAPPING[i] = i;
        } else {
            POLL_CONNECTED[i] = 0;
            POLL_CONTROLLERS[i] = &disconnectedPadState;
            POLL_MAPPING[i] = -1;
        }
    }
    if (count == 0) {
        playerPeripheralPorts[0] = &disconnectedPadState;
    }

    if (sa2GameState.padReadEnabled == 1) {
        s8 firstEnabled;
        s8 secondEnabled;
        const PDS_PERIPHERAL *first;
        const PDS_PERIPHERAL *second;
        s32 channel;

        pad = pds_peripheral_table;
        firstEnabled = sa2GameState.playerPadReadEnabled[0];
        secondEnabled = sa2GameState.playerPadReadEnabled[1];
        first = playerPeripheralPorts[0];
        second = playerPeripheralPorts[1];
        for (channel = 0; channel < 8; ++channel) {
            if (channel == 0 && firstEnabled == 1) {
                pds_peripheral_table[0] = *first;
            } else if (channel == 1 && secondEnabled == 1) {
                pds_peripheral_table[1] = *second;
            } else {
                pad[channel].old = pad[channel].on;
                pad[channel].on = 0;
                pad[channel].off = ~0U;
                pad[channel].press = 0;
                pad[channel].release = 0;
                pad[channel].x1 = 0;
                pad[channel].y1 = 0;
                pad[channel].l = 0;
                pad[channel].r = 0;
                pad[channel].x2 = 0;
                pad[channel].y2 = 0;
            }
        }
    } else {
        for (i = 0, pad = pds_peripheral_table; i < 8; ++i, ++pad) {
            pad->old = pad->on;
            pad->on = 0;
            pad->off = ~0U;
            pad->press = 0;
            pad->release = 0;
            pad->x1 = 0;
            pad->y1 = 0;
            pad->l = 0;
            pad->r = 0;
            pad->x2 = 0;
            pad->y2 = 0;
        }
    }

    UpdateResetRequests();
    for (i = 0; i < 4; ++i) {
        UpdateControllerButtonRepeat(i);
    }
}

/** Converts stick positions to heading and strength and records when the gameplay stick crosses half strength. */
void UpdatePlayerAnalogInput(void)
{
    u8 *pressed;
    s32 channel;
    u32 angle;
    s32 stickAngle;
    f32 squaredLength;
    f32 previousStroke;
    f32 length;
    f32 stroke;
    f32 stickX;
    f32 stickY;

    channel = 0;
    pressed = gAnalogStrokeThresholdPressed;
    do {
        previousStroke = sonic_input_table[channel].stroke;
        if (channel < 2) {
            stickX = (f32)pds_peripheral_table[channel].x1;
            stickY = (f32)pds_peripheral_table[channel].y1;
        } else {
            stickY = 0.0f;
            stickX = stickY;
        }
        if ((stickX > 14.0f) || (stickX < -14.0f) || (stickY > 14.0f) || (stickY < -14.0f)) {
            if (stickX > 14.0f) {
                stickX -= 14.0f;
            } else if (stickX < -14.0f) {
                stickX += 14.0f;
            } else {
                stickX = 0.0f;
            }
            if (stickY > 14.0f) {
                stickY -= 14.0f;
            } else if (stickY < -14.0f) {
                stickY += 14.0f;
            } else {
                stickY = 0.0f;
            }
            if (stickX == 0.0f) {
                if (stickY > 0.0f) {
                    stickAngle = 0x4000;
                } else {
                    stickAngle = 0xC000;
                }
            } else if (stickY == 0.0f) {
                if (stickX > 0.0f) {
                    stickAngle = 0;
                } else {
                    stickAngle = 0x8000;
                }
            } else {
                stickAngle = (s32)(10430.38043493439 * atan2f(stickY, stickX));
            }
            if (currentCameraTaskWork == 0) {
                angle = stickAngle;
            } else if (channel < (s32)activeCameraViewCount) {
                angle = (u32)stickAngle - (u32)pCameraLocations[channel]->ang.y;
            } else {
                angle = (u32)stickAngle - (u32)pCameraLocations[0]->ang.y;
            }
            squaredLength = stickX * stickX + stickY * stickY;
            /* The SDK rounds the refined root to single precision before cubic scaling. */
            if (squaredLength > 0.0f) {
                const f64 half = 0.5;
                const f64 three = 3.0;
                f64 estimate;
                vf32 roundedRoot;
                estimate = __frsqrte((f64)squaredLength);
                estimate = half * estimate * __fnmsub((f64)squaredLength, estimate * estimate, three);
                estimate = half * estimate * __fnmsub((f64)squaredLength, estimate * estimate, three);
                estimate = half * estimate * __fnmsub((f64)squaredLength, estimate * estimate, three);
                roundedRoot = (f32)(squaredLength * estimate);
                length = roundedRoot;
            } else {
                length = squaredLength;
            }
            stroke = (squaredLength * length) / 125000.0f;
            stroke = (stroke > 1.0f) ? 1.0f : stroke;
        } else {
            angle = 0;
            stroke = 0.0f;
        }
        angle &= 0xFFFFu;
        rawAnalogInput[channel].angle = angle;
        rawAnalogInput[channel].stroke = stroke;
        if ((s32)(u8)sa2GameState.padReadEnabled == 1 &&
            (s32)sa2GameState.analogChannelReadEnabled[channel] == 1) {
            sonic_input_table[channel].angle = angle;
            sonic_input_table[channel].stroke = stroke;
        } else {
            sonic_input_table[channel].angle = 0;
            sonic_input_table[channel].stroke = 0.0f;
        }
        if (sonic_input_table[channel].stroke >= 0.5f) {
            if (previousStroke >= 0.5f) {
                *pressed = 0;
            } else {
                *pressed = 1;
            }
        } else {
            *pressed = 0;
        }
        ++channel;
        ++pressed;
    } while (channel < 8);
}

/** Plays back or records both players' inputs at the current stage tick. */
void ProcessReplayInputFrame(void)
{
    ReplayInputFrame *frame;
    ReplayInputFrame *replay = REPLAY_FRAMES;
    s32 i;
    s8 mode = sa2GameState.demoMode;

    if (mode == 0)
        return;
    frame = replay;
    frame += (s32)sa2GameState.stageFrameCount;

    if (mode == 1) {
        u8 firstEnabled;
        u8 secondEnabled;

        firstEnabled = (u8)sa2GameState.playerPadReadEnabled[0];
        secondEnabled = (u8)sa2GameState.playerPadReadEnabled[1];

        for (i = 0; i < 2; ++i) {
            pds_peripheral_table[i].old = pds_peripheral_table[i].on;
            if (i == 0 && (s8)firstEnabled == 1) {
                ApplyReplayChannel(&pds_peripheral_table[0], frame, 0, &pds_peripheral_table[0].off);
            } else if (i == 1 && (s8)secondEnabled == 1) {
                ApplyReplayChannel(&pds_peripheral_table[1], frame, 1, &pds_peripheral_table[1].off);
            }
            pds_peripheral_table[i].l = 0;
            pds_peripheral_table[i].r = 0;
            pds_peripheral_table[i].x2 = 0;
            pds_peripheral_table[i].y2 = 0;
        }
        sonic_input_table[0].stroke = frame->analog[0].stroke;
        sonic_input_table[1].stroke = frame->analog[1].stroke;
        sonic_input_table[0].angle = frame->analog[0].angle;
        sonic_input_table[1].angle = frame->analog[1].angle;
        gAnalogStrokeThresholdPressed[0] = frame->analog_press[0];
        gAnalogStrokeThresholdPressed[1] = frame->analog_press[1];
    } else if (mode == 2) {
        frame->on[0] = pds_peripheral_table[0].on;
        frame->on[1] = pds_peripheral_table[1].on;
        frame->press[0] = pds_peripheral_table[0].press;
        frame->press[1] = pds_peripheral_table[1].press;
        frame->x[0] = pds_peripheral_table[0].x1;
        frame->x[1] = pds_peripheral_table[1].x1;
        frame->y[0] = pds_peripheral_table[0].y1;
        frame->y[1] = pds_peripheral_table[1].y1;
        frame->analog_press[0] = gAnalogStrokeThresholdPressed[0];
        frame->analog_press[1] = gAnalogStrokeThresholdPressed[1];
        frame->analog[0].stroke = sonic_input_table[0].stroke;
        frame->analog[1].stroke = sonic_input_table[1].stroke;
        frame->analog[0].angle = sonic_input_table[0].angle;
        frame->analog[1].angle = sonic_input_table[1].angle;
        return;
    }
}

/** Publishes jump and action button states, suppressing a second action press while it remains held. */
void UpdatePlayerActionButtons(void)
{
    int i;
    for (i = 0; i < 2; ++i) {
        int previous;
        playerJumpButtonHeld[i] = 0;
        playerJumpButtonPressed[i] = 0;
        playerJumpButtonOff[i] = 1;
        playerJumpButtonReleased[i] = 0;
        if (pds_peripheral_table[i].on & playerJumpButtonMask) playerJumpButtonHeld[i] = 1;
        if (pds_peripheral_table[i].press & playerJumpButtonMask) playerJumpButtonPressed[i] = 1;
        if (pds_peripheral_table[i].off & playerJumpButtonMask) playerJumpButtonOff[i] = 1;
        if (pds_peripheral_table[i].release & playerJumpButtonMask) playerJumpButtonReleased[i] = 1;
        previous = (s8)playerActionButtonHeld[i];
        playerActionButtonHeld[i] = 0;
        playerActionButtonPressed[i] = 0;
        playerActionButtonOff[i] = 1;
        playerActionButtonReleased[i] = 0;
        if (pds_peripheral_table[i].on & playerActionButtonMask) playerActionButtonHeld[i] = 1;
        if ((pds_peripheral_table[i].press & playerActionButtonMask) && previous != 1) playerActionButtonPressed[i] = 1;
        if (pds_peripheral_table[i].off & playerActionButtonMask) playerActionButtonOff[i] = 1;
        if (pds_peripheral_table[i].release & playerActionButtonMask) playerActionButtonReleased[i] = 1;
    }
}

void CopyPrimaryControllerToSecondPlayer(void)
{
    if (INPUT_GAME(s8, 0x40) == 1) {
        pds_peripheral_table[1] = *playerPeripheralPorts[0];
        UpdatePlayerAnalogInput();
        UpdatePlayerActionButtons();
    }
}

u8 playerJumpButtonHeld[2] __attribute__((aligned(4)));
u8 playerActionButtonHeld[2] __attribute__((aligned(4)));
u8 playerJumpButtonOff[2] __attribute__((aligned(4)));
u8 playerActionButtonOff[2] __attribute__((aligned(4)));
u8 playerJumpButtonPressed[2] __attribute__((aligned(4)));
u8 playerActionButtonPressed[2] __attribute__((aligned(4)));
u8 playerJumpButtonReleased[2] __attribute__((aligned(4)));
u8 playerActionButtonReleased[2] __attribute__((aligned(4)));

u8 gAnalogStrokeThresholdPressed[8];

u8 gResetCallbackArmed;
s16 gResetSwitchActivationCounter;
s8 gResetSwitchRequest;
s16 gPadResetHoldCounter;
s8 gPadResetRequest;

u32 playerActionButtonMask =
ASSET_playerActionButtonMask
;
u32 playerJumpButtonMask =
ASSET_playerJumpButtonMask
;
u32 menuConfirmButtonMask = PDD_DGT_TA | PDD_DGT_ST;
u32 menuCancelButtonMask = PDD_DGT_TB;
u32 playerHoldObjectButtonMask = PDD_DGT_TX | PDD_DGT_TY | PDD_DGT_TB;
s32 hudActionPromptButtonMask = PDD_DGT_TY;

PDS_PERIPHERAL *playerPeripheralPorts[8];
PDS_PERIPHERAL pds_peripheral_table[8];
SONIC_INPUT sonic_input_table[8];
SONIC_INPUT rawAnalogInput[8];
ControllerRawButtons controller_raw_buttons;
u32 playerPressedButtons[4];
ControllerPorts controllerPortAssignments;
s32 gControllerDirectionRepeatCounters[4];
