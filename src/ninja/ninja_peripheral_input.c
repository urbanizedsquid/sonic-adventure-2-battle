/** Translate GameCube controller samples into the peripheral records used by Ninja. */

#include "assets/main/ninja_peripheral_input.inc"

#include <MAIN/ninja_input_local.h>
#include <string.h>

extern PDS_PERIPHERAL ControllersRaw[4];
extern PDS_PERIPHERALINFO pds_peripheralinfo_table[4];
extern PADStatus gPreviousPadStatus[4];
extern PADStatus gCurrentPadStatus[4];
u32 gPadChannelResetMasks[4] = {
ASSET_gPadChannelResetMasks
};

u32 ninjaPadButtonMapCount =
ASSET_ninjaPadButtonMapCount
;

typedef struct PadButtonMapping {
    u32 hardwareMask;
    u32 mappedMask;
} PadButtonMapping;

size_assert(PadButtonMapping, 8);
extern PadButtonMapping ninjaPadButtonMap[12];
// Attach the four port information records and take the first controller sample.
void InitializePeripheralInput(s32 first, s32 second, s32 third)
{
    ControllersRaw[0].info = &pds_peripheralinfo_table[0];
    ControllersRaw[1].info = &pds_peripheralinfo_table[1];
    ControllersRaw[2].info = &pds_peripheralinfo_table[2];
    ControllersRaw[3].info = &pds_peripheralinfo_table[3];
    PADRead(gCurrentPadStatus);
}
// Compare the last two pad samples to update held, pressed and released buttons for each port.
void UpdatePeripheralInput(void)
{
    s32 port;
    memmove(gPreviousPadStatus, gCurrentPadStatus, sizeof(gPreviousPadStatus));
    PADRead(gCurrentPadStatus);
    PADClamp(gCurrentPadStatus);
    for (port = 0; port < 4; ++port) {
        u32 released;
        u16 pressed;
        if (gCurrentPadStatus[port].err == PAD_ERR_NONE) {
            u32 heldButtons;
            released = ((gPreviousPadStatus[port].button ^ gCurrentPadStatus[port].button)
                        & gPreviousPadStatus[port].button) & 0xFFFFU;
            pressed = (gPreviousPadStatus[port].button ^ gCurrentPadStatus[port].button) & gCurrentPadStatus[port].button;
            ControllersRaw[port].support = 0x1F07FE;
            ControllersRaw[port].on = TranslatePadButtons(gCurrentPadStatus[port].button);
            heldButtons = ControllersRaw[port].on;
            ControllersRaw[port].off = ~heldButtons;
            ControllersRaw[port].press = TranslatePadButtons(pressed);
            ControllersRaw[port].release = TranslatePadButtons(released);
            ControllersRaw[port].x1 = ScalePadStickAxis(gCurrentPadStatus[port].stickX);
            ControllersRaw[port].y1 = -ScalePadStickAxis(gCurrentPadStatus[port].stickY);
            ControllersRaw[port].x2 = gCurrentPadStatus[port].substickX;
            ControllersRaw[port].y2 = gCurrentPadStatus[port].substickY;
            ControllersRaw[port].l = gCurrentPadStatus[port].triggerLeft;
            ControllersRaw[port].r = gCurrentPadStatus[port].triggerRight;
            ControllersRaw[port].info->type = 0x101;
        } else {
            if (gCurrentPadStatus[port].err == PAD_ERR_NO_CONTROLLER) {
                PADReset(gPadChannelResetMasks[port]);
            }
            /* Other button/axis words deliberately retain their last values. */
            ControllersRaw[port].info->type = 0;
            ControllersRaw[port].support = 0;
        }
    }
}
// Map a peripheral port to its controller record, defaulting to the first port.
PDS_PERIPHERAL *GetPeripheralForPort(s32 port)
{
    s32 index = 0;
    switch (port) {
    case PDD_PORT_A0: index = 0;
    break;
    case PDD_PORT_B0: index = 1;
    break;
    case PDD_PORT_C0: index = 2;
    break;
    case PDD_PORT_D0: index = 3;
    break;
    }
    return &ControllersRaw[index];
}
// Translate the hardware button bits through the Ninja button map.
u32 TranslatePadButtons(u16 buttons)
{
    u32 mapped = 0;
    u32 i;
    for (i = 0; i < ninjaPadButtonMapCount; ++i) {
        const PadButtonMapping *pair = &ninjaPadButtonMap[i];
        if (buttons & pair->hardwareMask) {
            mapped |= pair->mappedMask;
        }
    }
    return mapped;
}

PDS_PERIPHERALINFO *GetPeripheralInfoForPort(s32 port)
{
    return GetPeripheralForPort(port)->info;
}

/** Convert a clamped main-stick axis from the GameCube's 72-unit range to Ninja's 128-unit range. */
s16 ScalePadStickAxis(s16 coordinate)
{
    return (s16)(((s32)coordinate * 128) / 72);
}

PadButtonMapping ninjaPadButtonMap[12] = {
ASSET_ninjaPadButtonMap
};

PADStatus gCurrentPadStatus[4];
PADStatus gPreviousPadStatus[4];
PDS_PERIPHERAL ControllersRaw[4];
PDS_PERIPHERALINFO pds_peripheralinfo_table[4];

#include <MAIN/ninja_input_local.h>
#include <string.h>

#include <MAIN/ninja_matrix_local.h>
#include <MAIN/game_startup_local.h>

#include <MAIN/ninja_unit_matrix_api.h>
typedef char unit_matrix_size_check[sizeof(nj_unit_matrix) == 48 ? 1 : -1];
// Set the matrix stack bounds and copy the unit matrix into the supplied buffer.
void gjInitMatrixStack(Matrix *buffer, int count)
{
    _nj_base_matrix = (NJS_MATRIX *)0xE0000000u;
    _nj_current_matrix_ptr_ = _nj_base_matrix;
    ninjaMatrixStackLimit = _nj_base_matrix + (count - 1);
    /* Preserve the Original's retained global-address null test. */
    PSMTXIdentity(&nj_unit_matrix == 0 ? _nj_current_matrix_ptr_->m : nj_unit_matrix.m);
    njMemCopy(buffer, &nj_unit_matrix, sizeof(nj_unit_matrix));
}
