#ifndef MAIN_NINJA_INPUT_LOCAL_H
#define MAIN_NINJA_INPUT_LOCAL_H
#include <sa2b_types.h>
#include <samt/shinobi/sg_pad.h>
#include <Dolphin/pad.h>
#include <stl/stddef.h>

/* Startup passes three platform options which the GameCube body ignores. */
void InitializePeripheralInput(s32 first, s32 second, s32 third);
void UpdatePeripheralInput(void);
PDS_PERIPHERAL *GetPeripheralForPort(s32 port);
u32 TranslatePadButtons(u16 buttons);
PDS_PERIPHERALINFO *GetPeripheralInfoForPort(s32 port);
s16 ScalePadStickAxis(s16 coordinate);

size_assert(PDS_PERIPHERAL, 0x34);
size_assert(PDS_PERIPHERALINFO, 0x78);
size_assert(PADStatus, 0xC);
static_assert(offsetof(PDS_PERIPHERAL, support) == 4);
static_assert(offsetof(PDS_PERIPHERAL, on) == 8);
static_assert(offsetof(PDS_PERIPHERAL, off) == 0xC);
static_assert(offsetof(PDS_PERIPHERAL, press) == 0x10);
static_assert(offsetof(PDS_PERIPHERAL, release) == 0x14);
static_assert(offsetof(PDS_PERIPHERAL, r) == 0x18);
static_assert(offsetof(PDS_PERIPHERAL, l) == 0x1A);
static_assert(offsetof(PDS_PERIPHERAL, x1) == 0x1C);
static_assert(offsetof(PDS_PERIPHERAL, y1) == 0x1E);
static_assert(offsetof(PDS_PERIPHERAL, x2) == 0x20);
static_assert(offsetof(PDS_PERIPHERAL, y2) == 0x22);
static_assert(offsetof(PDS_PERIPHERAL, info) == 0x30);
static_assert(offsetof(PDS_PERIPHERALINFO, type) == 0);
static_assert(offsetof(PADStatus, button) == 0);
static_assert(offsetof(PADStatus, stickX) == 2);
static_assert(offsetof(PADStatus, stickY) == 3);
static_assert(offsetof(PADStatus, substickX) == 4);
static_assert(offsetof(PADStatus, substickY) == 5);
static_assert(offsetof(PADStatus, triggerLeft) == 6);
static_assert(offsetof(PADStatus, triggerRight) == 7);
static_assert(offsetof(PADStatus, err) == 0xA);
#endif