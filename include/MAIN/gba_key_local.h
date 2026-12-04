#ifndef MAIN_GBA_KEY_LOCAL_H
#define MAIN_GBA_KEY_LOCAL_H
#include <Dolphin/gba.h>
#include <Dolphin/OS/OSCache.h>
#include <Dolphin/OS/OSUtil.h>
#include <Dolphin/OS/OSError.h>
#include <stddef.h>
#include <string.h>

typedef char gba_key_control_size_assert[sizeof(GBAControl) == 0x100 ? 1 : -1];
typedef char gba_key_controls_size_assert[sizeof(GBAControl[4]) == 0x400 ? 1 : -1];
typedef char gba_key_boot_size_assert[sizeof(GBABootInfo) == 0x68 ? 1 : -1];
typedef char gba_key_param_size_assert[sizeof(GBASecParam) == 0x40 ? 1 : -1];
typedef char gba_key_task_size_assert[sizeof(DSPTaskInfo) == 0x50 ? 1 : -1];
typedef char gba_key_GBAControl_bootInfo_assert[offsetof(GBAControl, bootInfo) == 0x40 ? 1 : -1];
typedef char gba_key_GBAControl_task_assert[offsetof(GBAControl, task) == 0xA8 ? 1 : -1];
typedef char gba_key_GBAControl_param_assert[offsetof(GBAControl, param) == 0xF8 ? 1 : -1];
typedef char gba_key_GBABootInfo_paletteColor_assert[offsetof(GBABootInfo, paletteColor) == 0x0 ? 1 : -1];
typedef char gba_key_GBABootInfo_paletteSpeed_assert[offsetof(GBABootInfo, paletteSpeed) == 0x4 ? 1 : -1];
typedef char gba_key_GBABootInfo_length_assert[offsetof(GBABootInfo, length) == 0xC ? 1 : -1];
typedef char gba_key_GBASecParam_paletteColor_assert[offsetof(GBASecParam, paletteColor) == 0x4 ? 1 : -1];
typedef char gba_key_GBASecParam_paletteSpeed_assert[offsetof(GBASecParam, paletteSpeed) == 0x8 ? 1 : -1];
typedef char gba_key_GBASecParam_length_assert[offsetof(GBASecParam, length) == 0xC ? 1 : -1];
typedef char gba_key_GBASecParam_output_assert[offsetof(GBASecParam, output) == 0x10 ? 1 : -1];
typedef char gba_key_GBASecParam_keyA_assert[offsetof(GBASecParam, keyA) == 0x20 ? 1 : -1];
typedef char gba_key_DSPTaskInfo_priority_assert[offsetof(DSPTaskInfo, priority) == 0x4 ? 1 : -1];
typedef char gba_key_DSPTaskInfo_iram_mmem_addr_assert[offsetof(DSPTaskInfo, iram_mmem_addr) == 0xC ? 1 : -1];
typedef char gba_key_DSPTaskInfo_iram_length_assert[offsetof(DSPTaskInfo, iram_length) == 0x10 ? 1 : -1];
typedef char gba_key_DSPTaskInfo_iram_addr_assert[offsetof(DSPTaskInfo, iram_addr) == 0x14 ? 1 : -1];
typedef char gba_key_DSPTaskInfo_dsp_init_vector_assert[offsetof(DSPTaskInfo, dsp_init_vector) == 0x24 ? 1 : -1];
typedef char gba_key_DSPTaskInfo_init_cb_assert[offsetof(DSPTaskInfo, init_cb) == 0x28 ? 1 : -1];
typedef char gba_key_DSPTaskInfo_res_cb_assert[offsetof(DSPTaskInfo, res_cb) == 0x2C ? 1 : -1];
typedef char gba_key_DSPTaskInfo_done_cb_assert[offsetof(DSPTaskInfo, done_cb) == 0x30 ? 1 : -1];
typedef char gba_key_DSPTaskInfo_req_cb_assert[offsetof(DSPTaskInfo, req_cb) == 0x34 ? 1 : -1];

/* A DSP callback retains the selected channel and its control block. */
typedef struct GBAChannelSelection {
    s32 channel;
    GBAControl *control;
} GBAChannelSelection;
typedef char gba_key_selection_size_assert[sizeof(GBAChannelSelection) == 8 ? 1 : -1];

/* The channel array and DSP image are supplied by their existing owners. */
extern u16 gbaSecurityKeyDspCode[0x1C0];
extern char gbakey_gbakey_c_text[];
extern char gbakey_gba_unexpected_dsp_call_text[];

void GbaJoyBootKeyReady(s32 channel, int result);
void GbaSecurityKeyTaskInit(void *task);
void GbaSecurityKeyTaskDone(void *task);
void GbaStartSecurityKeyTask(s32 channel, u8 *challenge);
#endif
