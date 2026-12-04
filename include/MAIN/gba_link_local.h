#ifndef MAIN_GBA_LINK_LOCAL_H
#define MAIN_GBA_LINK_LOCAL_H

#include <Dolphin/gba.h>
#include <Dolphin/si.h>
#include <stddef.h>
#include <string.h>

/* Values retained while issuing a synchronous channel request. */
typedef struct GBASyncRequest {
    GBAControl *control;
    int result;
} GBASyncRequest;

/* Each callback is captured before clearing its slot in the channel state. */
typedef struct GBACompletionSnapshot {
    GBAProcHandler completion;
    GBASyncCallback callback;
} GBACompletionSnapshot;

/* Four-channel SI state, DSP parameter cache lines and boot constants. */
extern GBASecParam gGbaSecurityParameters[4];
extern OSResetFunctionInfo gGbaResetRegistration;
extern volatile u8 gbaJoyBootHandshakeParameters[0x2D];
extern BOOL gbaLibraryInitialized;

void GbaShortCommandComplete(s32 channel);
int GBAGetStatusAsync(s32 channel, u8 *status, GBASyncCallback callback);
int GBAResetAsync(s32 channel, u8 *status, GBASyncCallback callback);
BOOL GbaResetCallback(BOOL final);
int GBAGetProcessStatus(s32 channel, u8 *percent);
int GBAJoyBootAsync(s32 channel, int color, int speed, u8 *program, int length,
                u8 *status, GBASyncCallback callback);
void GbaJoyBootStatusComplete(s32 channel, int result);
void GbaJoyBootResetComplete(s32 channel, int result);
void GbaJoyBootReadyStatusComplete(s32 channel, int result);
void GbaJoyBootChallengeReadComplete(s32 channel, int result);
void GbaJoyBootKeyReady(s32 channel, int result);
void GbaJoyBootWriteNextWord(s32 channel, int result);
void GbaJoyBootVerifyResponse(s32 channel, int result);
void GbaJoyBootPollReady(s32 channel, int result);
void GbaJoyBootVerifyInitialCode(s32 channel, int result);
void GbaJoyBootComplete(s32 channel, int result);
void GbaReadComplete(s32 channel);
int GBAReadAsync(s32 channel, u8 *data, u8 *status, GBASyncCallback callback);
void GbaWriteComplete(s32 channel);
int GBAWriteAsync(s32 channel, u8 *data, u8 *status, GBASyncCallback callback);
void __GBAHandler(s32 channel, u32 status, OSContext *context);
void GbaTypeAndStatusCallback(s32 channel, u32 type);
int __GBATransfer(s32 channel, u32 outputBytes, u32 inputBytes,
                GBAProcHandler completion);
OSTime __GBASetDelay(s32 channel, OSTime delay);
void GbaStartSecurityKeyTask(s32 channel, u8 *challenge);

#define GBA_ASSERT(name, condition) typedef char gba_##name[(condition) ? 1 : -1]
GBA_ASSERT(control_size, sizeof(GBAControl) == 0x100);
GBA_ASSERT(boot_size, sizeof(GBABootInfo) == 0x68);
GBA_ASSERT(param_size, sizeof(GBASecParam) == 0x40);
GBA_ASSERT(queue_offset, offsetof(GBAControl, threadQueue) == 0x24);
GBA_ASSERT(delay_offset, offsetof(GBAControl, delay) == 0x30);
GBA_ASSERT(proc_offset, offsetof(GBAControl, proc) == 0x38);
GBA_ASSERT(boot_offset, offsetof(GBAControl, bootInfo) == 0x40);
GBA_ASSERT(task_offset, offsetof(GBAControl, task) == 0xA8);
GBA_ASSERT(param_offset, offsetof(GBAControl, param) == 0xF8);
GBA_ASSERT(start_offset, offsetof(GBABootInfo, begin) == 0x28);
GBA_ASSERT(crc_offset, offsetof(GBABootInfo, crc) == 0x38);
GBA_ASSERT(words_offset, offsetof(GBABootInfo, dummyWord) == 0x3C);
GBA_ASSERT(key_offset, offsetof(GBABootInfo, keyA) == 0x58);
GBA_ASSERT(length_offset, offsetof(GBABootInfo, realLength) == 0x64);
GBA_ASSERT(dsp_result_offset, offsetof(GBASecParam, keyA) == 0x20);
GBA_ASSERT(dsp_key_offset, offsetof(GBASecParam, keyB) == 0x24);
GBA_ASSERT(sync_request_size, sizeof(GBASyncRequest) == 8);
GBA_ASSERT(completion_snapshot_size, sizeof(GBACompletionSnapshot) == 8);
#undef GBA_ASSERT
#endif
