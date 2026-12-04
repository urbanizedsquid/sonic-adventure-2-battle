#include "assets/main/GBAKey.inc"

#include <MAIN/gba_key_local.h>

/* DSP instructions assembled from gba_key.ds and uploaded to DSP IRAM. */
u16 gbaSecurityKeyDspCode[0x1C0] = {
#include "generated/gba_key_dsp.inc"
};

/* Both DSP callbacks identify the retained four-channel control record. */
static inline s32 channel_from_task(void *task)
{
    GBAControl *control = __GBA;
    s32 channel;

    for (channel = 0; channel < 4; ++channel, ++control) {
        if (&control->task == task) {
            return channel;
        }
    }
    OSPanic(gbakey_gbakey_c_text, 0xA9, gbakey_gba_unexpected_dsp_call_text);
    return -1;
}

void GbaSecurityKeyTaskInit(void *task) {
    GBAChannelSelection selection;

    selection.channel = channel_from_task(task);
    /* Original continues with channel -1 if OSPanic returns. */
    selection.control = &__GBA[selection.channel];
    DSPSendMailToDSP(0xABBA0000U);
    do {

    } while (DSPCheckMailToDSP() != 0);
    DSPSendMailToDSP((u32)selection.control->param);
    do {

    } while (DSPCheckMailToDSP() != 0);
}
// Resume the boot transfer on the channel that owns this DSP task.
void GbaSecurityKeyTaskDone(void *task) {
    s32 channel;

    channel = channel_from_task(task);
    GbaJoyBootKeyReady(channel, 0);
}

/** Prepare the DSP's challenge and result buffers for the JoyBoot handshake. */
void GbaStartSecurityKeyTask(s32 channel, u8 *challenge) {
    GBAControl *control;
    GBABootInfo *boot;
    GBASecParam *param;
    u32 *output;
    DSPTaskInfo *task;

    control = &__GBA[channel];
    boot = &control->bootInfo;
    param = control->param;
    memcpy(param, challenge, 4U);
    output = &param->keyA;
    param->paletteColor = boot->paletteColor;
    param->paletteSpeed = boot->paletteSpeed;
    param->length = boot->length;
    param->output = output;
    DCInvalidateRange(output, 0x20U);
    DCFlushRange(param, 0x20U);
    task = &control->task;
    task->priority = 0xFF;
    task->iram_mmem_addr = (u16 *)OSCachedToPhysical(gbaSecurityKeyDspCode);
    task->iram_length = 0x380;
    task->iram_addr = 0;
    task->dsp_init_vector = 0x10;
    task->init_cb = GbaSecurityKeyTaskInit;
    task->res_cb = NULL;
    task->done_cb = GbaSecurityKeyTaskDone;
    task->req_cb = NULL;
    DSPAddTask(task);
}

char gbakey_gbakey_c_text[] = {
ASSET_gbakey_gbakey_c_text
};
char gbakey_gba_unexpected_dsp_call_text[] = {
ASSET_gbakey_gba_unexpected_dsp_call_text
};
