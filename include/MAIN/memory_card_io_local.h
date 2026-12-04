#ifndef MAIN_MEMORY_CARD_IO_LOCAL_H
#define MAIN_MEMORY_CARD_IO_LOCAL_H

#include <samt/core.h>
#include <samt/sonic/player.h>
#include <Dolphin/OS/OSAlarm.h>
#include <Dolphin/gba.h>
#include <Dolphin/si.h>
#include <Dolphin/vi.h>
#include <stddef.h>

/* Original alarm dispatch strides 60 bytes across four channels. The transfer
 * length is bytes during boot and halfwords for the packet operations.
 * pollCount is reused as a probe counter or a signed countdown by operation. */
typedef struct LinkChannel {
    s32 device_state;
    s32 operation;
    s32 phase;
    s32 result;
    s32 packet_index;
    s32 command;
    s32 length;
    u8 *buffer;
    s32 timeout;
    s32 retry;
    s32 pollCount;
    u32 last_retrace;
    u32 outgoing_word;
    u32 incoming_word;
    u16 game_id;
    u8 si_status;
    u8 peerUsesPrimaryGameCode;
} LinkChannel;

extern LinkChannel gbaLinkChannels[4];
extern OSAlarm gbaLinkAlarm;
extern u32 gbaLinkGameCode;
extern u32 gbaLinkAlternateGameCode;
extern u32 gbaLinkActivePortMask;
extern const u32 gbaLinkGameCodes[3];
extern const u32 gbaLinkAlternateGameCodes[3];
extern const u32 gbaLinkHandshakeWords[2];

#define LINK_ASSERT(name, test) typedef char link_##name[(test) ? 1 : -1]
LINK_ASSERT(channel, sizeof(LinkChannel) == 60 && sizeof(gbaLinkChannels) == 0xF0);
LINK_ASSERT(control, offsetof(LinkChannel, operation) == 4 && offsetof(LinkChannel, phase) == 8 && offsetof(LinkChannel, result) == 12 && offsetof(LinkChannel, packet_index) == 0x10 && offsetof(LinkChannel, command) == 0x14);
LINK_ASSERT(transfer, offsetof(LinkChannel, length) == 0x18 && offsetof(LinkChannel, buffer) == 0x1C && offsetof(LinkChannel, timeout) == 0x20 && offsetof(LinkChannel, retry) == 0x24 && offsetof(LinkChannel, pollCount) == 0x28 && offsetof(LinkChannel, last_retrace) == 0x2C);
LINK_ASSERT(wire, offsetof(LinkChannel, outgoing_word) == 0x30 && offsetof(LinkChannel, incoming_word) == 0x34 && offsetof(LinkChannel, game_id) == 0x38 && offsetof(LinkChannel, si_status) == 0x3A && offsetof(LinkChannel, peerUsesPrimaryGameCode) == 0x3B);
LINK_ASSERT(alarm, sizeof(OSAlarm) == 0x28);
LINK_ASSERT(settings, sizeof(Sa2GameState) == 0xF0 && offsetof(Sa2GameState, controllerAndMenuBytes[0xA]) == 0x48);
#undef LINK_ASSERT

/* Original aliases of the GBA functions. Keep canonical byte buffers and
 * GBASyncCallback(s32, int); s32 is a distinct C type from int here. */
int GBAGetStatusAsync(s32 port, u8 *status, GBASyncCallback callback);
int GBAResetAsync(s32 port, u8 *status, GBASyncCallback callback);
int GBAJoyBootAsync(s32 port, int color, int speed, u8 *program, int length,
                u8 *status, GBASyncCallback callback);
int GBAReadAsync(s32 port, u8 *data, u8 *status, GBASyncCallback callback);
int GBAWriteAsync(s32 port, u8 *data, u8 *status, GBASyncCallback callback);

u16 GetGbaLinkGameID(s32 channel);
s32 GetGbaLinkResult(s32 channel);
s32 GetGbaLinkDeviceState(s32 channel);
s32 StartGbaLinkJoyBoot(s32 channel,u8 *buffer,s32 count);
s32 StartGbaLinkRead(s32 port, s32 command, s32 length, u8 *buffer);
s32 StartGbaLinkWrite(s32 port, s32 command, s32 length, u8 *buffer);
void UpdateGbaLinkChannel(s32 port,s32 command_index);
void GbaLinkCancelTransferAlarm(void);
void GbaLinkInit(void);
void GbaLinkTransferAlarm(OSAlarm *alarm,OSContext *context);
void GbaLinkBootComplete(s32 port,int result);
void GbaLinkReadPacketAckSent(s32 port,int transfer_result);
void GbaLinkReadWaitToAckPacket(s32 port,int transfer_result);
void GbaLinkReadPacketReceived(s32 port,int transfer_result);
void GbaLinkReadDataRequestSent(s32 port,int transfer_result);
void GbaLinkReadWaitToRequestData(s32 port,int transfer_result);
void GbaLinkReadCommandAcknowledged(s32 port, int transfer_result);
void GbaLinkReadCommandSent(s32 port,int transfer_result);
void GbaLinkReadWaitToSendCommand(s32 port,int transfer_result);
void GbaLinkWriteEndSent(s32 port,int transfer_result);
void GbaLinkWriteWaitToSendEnd(s32 port,int transfer_result);
void GbaLinkWritePacketAcknowledged(s32 port, int transfer_result);
void GbaLinkWritePacketSent(s32 port,int transfer_result);
void GbaLinkWriteWaitToSendPacket(s32 port,int transfer_result);
void GbaLinkWriteCommandAcknowledged(s32 port,int transfer_result);
void GbaLinkWriteCommandSent(s32 port,int transfer_result);
void GbaLinkWriteWaitToSendCommand(s32 port,int transfer_result);
void GbaLinkHandshakeFinalStatus(s32 channel,int error);
void GbaLinkHandshakeGameCodeSent(s32 channel,int error);
void GbaLinkHandshakeWaitToSendGameCode(s32 channel,int error);
void GbaLinkHandshakePeerCodeReceived(s32 channel,int error);
void GbaLinkHandshakeWaitForPeerCode(s32 channel,int error);
void GbaLinkHandshakeRetryResetComplete(s32 channel,int error);
void GbaLinkHandshakeResetComplete(s32 channel,int error);

#endif
