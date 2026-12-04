#include "assets/main/gba_link.inc"

/* SI/GBA link initialization, alarm dispatch and transfer callbacks. */
#include <MAIN/memory_card_io_local.h>

OSAlarm gbaLinkAlarm;
LinkChannel gbaLinkChannels[4];

u32 gbaLinkActivePortMask;
u32 gbaLinkAlternateGameCode;
u32 gbaLinkGameCode;

/* GBA link handshake signatures: Chao and CHAO. */
const u32 gbaLinkHandshakeWords[2] = {ASSET_gbaLinkHandshakeWords};

u16 GetGbaLinkGameID(s32 channel)
{
    LinkChannel *p = &gbaLinkChannels[channel];
    return p->game_id;
}

s32 GetGbaLinkResult(s32 channel)
{
    LinkChannel *p = &gbaLinkChannels[channel];
    return p->result;
}

s32 GetGbaLinkDeviceState(s32 channel)
{
    return gbaLinkChannels[channel].device_state;
}

s32 StartGbaLinkJoyBoot(s32 channel, u8 *buffer, s32 count)
{
    LinkChannel *p = &gbaLinkChannels[channel];
    u8 checksum;
    int i;
    int result = 0;
    if ((p->device_state == 0 || p->device_state == 1) && p->operation == 0) {
        p->result = 0;
        p->operation = 2;
        p->phase = 0;
        p->length = count;
        p->buffer = buffer;
        p->pollCount = 0;
        buffer[0xAC] = (u8)(gbaLinkGameCode >> 24);
        buffer[0xAD] = (u8)(gbaLinkGameCode >> 16);
        buffer[0xAE] = (u8)(gbaLinkGameCode >> 8);
        buffer[0xAF] = (u8)gbaLinkGameCode;
        checksum = 0x19;
        for (i = 0xA0; i <= 0xBC; i++)
            checksum += buffer[i];
        buffer[0xBD] = (u8)-checksum;
        result = 1;
    } else
        p->result = 2;
    return result;
}

s32 StartGbaLinkRead(s32 port, s32 command, s32 length, u8 *buffer)
{
    LinkChannel *p = &gbaLinkChannels[port];
    s32 result = 0;
    if (p->device_state == 3 && p->operation == 0) {
        p->result = 0;
        p->operation = 5;
        p->phase = 0;
        p->command = command;
        p->length = length / 2;
        p->buffer = buffer;
        if (gbaLinkActivePortMask == 0)
            OSSetPeriodicAlarm(&gbaLinkAlarm, 16000, 16000, GbaLinkTransferAlarm);
        gbaLinkActivePortMask |= 1u << port;
        result = 1;
    } else
        p->result = 2;
    return result;
}

s32 StartGbaLinkWrite(s32 port, s32 command, s32 length, u8 *buffer)
{
    LinkChannel *p = &gbaLinkChannels[port];
    s32 result = 0;
    if (p->device_state == 3 && p->operation == 0) {
        p->result = 0;
        p->operation = 4;
        p->phase = 0;
        p->command = command;
        p->length = length / 2;
        p->buffer = buffer;
        if (gbaLinkActivePortMask == 0)
            OSSetPeriodicAlarm(&gbaLinkAlarm, 16000, 16000, GbaLinkTransferAlarm);
        gbaLinkActivePortMask |= 1u << port;
        result = 1;
    } else
        p->result = 2;
    return result;
}

void UpdateGbaLinkChannel(s32 port, s32 command_index)
{
    u32 now = VIGetRetraceCount();
    LinkChannel *p = &gbaLinkChannels[port];
    s32 elapsed = now - p->last_retrace;
    u32 device = SIProbe(port);
    u32 word;
    u8 status;
    if (elapsed > 6) {
        p->device_state = 0;
        p->operation = 0;
        p->pollCount = 0;
    }
    switch (p->device_state) {
    case 0:
    case 1:
        switch (p->operation) {
        case 0:
            if (device == 0x40000) {
                p->device_state = 1;
                if (++p->pollCount == 15) {
                    p->operation = 1;
                    p->phase = 0;
                    p->pollCount = 0;
                    if (gbaLinkActivePortMask == 0)
                        OSSetPeriodicAlarm(&gbaLinkAlarm, 16000, 16000, GbaLinkTransferAlarm);
                    gbaLinkActivePortMask |= 1u << port;
                }
            } else {
                p->device_state = 0;
                p->pollCount = 0;
            }
            break;
        case 1:
            switch (p->phase) {
            case 1:
                p->device_state = 2;
                p->operation = 0;
                p->pollCount = 0;
                break;
            case 2:
                p->operation = 0;
                p->pollCount = 0;
                break;
            }
            break;
        case 2:
            switch (p->phase) {
            case 0:
                if (++p->pollCount < 240) {
                    if (device == 0x40000 &&
                        GBAJoyBootAsync(port, port * 2, 2, p->buffer, p->length, &p->si_status,
                                        GbaLinkBootComplete) == 0)
                        p->phase = 26;
                } else {
                    p->result = 2;
                    p->operation = 0;
                    p->pollCount = 0;
                }
                break;
            }
            break;
        case 3:
            if ((p->pollCount -= elapsed) < 0) {
                p->operation = 0;
                p->pollCount = 0;
            }
            break;
        }
        break;
    case 2:
        command_index = 0;
    case 3:
        switch (p->operation) {
        case 0:
            p->pollCount++;
            if (device == 0x40000) {
                if (p->pollCount & 1) {
                    word = gbaLinkHandshakeWords[command_index];
                    GBAWrite(port, (u8 *)&word, &status);
                } else if (GBARead(port, (u8 *)&word, &status) == 0 && (status & 8)) {
                    if ((word & 0xFFFF0000) == 0x434B0000) {
                        p->device_state = 3;
                        p->game_id = word;
                        p->pollCount = 0;
                    } else if (word == gbaLinkHandshakeWords[command_index]) {
                        p->device_state = 2;
                        p->game_id = 0;
                        p->pollCount = 0;
                    }
                }
            }
            if (p->pollCount == 8) {
                p->game_id = 0;
                p->device_state = 0;
                p->operation = 3;
                p->pollCount = 0;
            }
            break;
        }
        break;
    }
    p->last_retrace = now;
}

void GbaLinkCancelTransferAlarm(void)
{
    if (gbaLinkActivePortMask)
        OSCancelAlarm(&gbaLinkAlarm);
}

void GbaLinkInit(void)
{
    LinkChannel *p;
    s32 i;
    s32 locale;
    GBAInit();
    OSInitAlarm();
    OSCreateAlarm(&gbaLinkAlarm);
    gbaLinkActivePortMask = 0;
    for (i = 0; i < 4; i++) {
        p = &gbaLinkChannels[i];
        p->device_state = 0;
        p->result = 1;
        p->operation = 0;
        p->pollCount = 0;
        p->last_retrace = VIGetRetraceCount();
    }
    locale = (s8)sa2GameState.controllerAndMenuBytes[0xA];
    gbaLinkGameCode = gbaLinkGameCodes[locale];
    gbaLinkAlternateGameCode = gbaLinkAlternateGameCodes[locale];
}

void GbaLinkTransferAlarm(OSAlarm *alarm, OSContext *context)
{
    s32 port;

    for (port = 0; port < 4; ++port) {
        LinkChannel *p = &gbaLinkChannels[port];

        switch (p->operation) {
        case 1:
            switch (p->phase) {
            case 0:
                p->phase = 3;
                break;
            case 3:
                if (GBAResetAsync(port, &p->si_status, GbaLinkHandshakeResetComplete) != 0)
                    p->phase = 4;
                break;
            case 4:
                if (GBAResetAsync(port, &p->si_status, GbaLinkHandshakeRetryResetComplete) != 0)
                    p->phase = 2;
                break;
            case 5:
                if (GBAGetStatusAsync(port, &p->si_status, GbaLinkHandshakeWaitForPeerCode) != 0)
                    p->phase = 2;
                break;
            case 6:
                if (GBAReadAsync(port, (u8 *)&p->incoming_word, &p->si_status,
                                 GbaLinkHandshakePeerCodeReceived) != 0)
                    p->phase = 2;
                break;
            case 7:
                if (GBAGetStatusAsync(port, &p->si_status, GbaLinkHandshakeWaitToSendGameCode) != 0)
                    p->phase = 2;
                break;
            case 8:
                p->outgoing_word = gbaLinkGameCode;
                if (GBAWriteAsync(port, (u8 *)&p->outgoing_word, &p->si_status,
                                  GbaLinkHandshakeGameCodeSent) != 0)
                    p->phase = 2;
                break;
            case 9:
                if (GBAGetStatusAsync(port, &p->si_status, GbaLinkHandshakeFinalStatus) != 0)
                    p->phase = 2;
                break;
            case 1:
            case 2:
                gbaLinkActivePortMask &= ~(1U << port);
                if (!gbaLinkActivePortMask)
                    OSCancelAlarm(&gbaLinkAlarm);
                break;
            }
            break;
        case 4:
            switch (p->phase) {
            case 0:
                p->outgoing_word = ((u32)p->command << 16) | 0x2a000000U | (u32)p->length;
                p->phase = 10;
                p->timeout = 0;
                p->retry = 0;
                p->packet_index = 0;
                break;
            case 10:
                GBAGetStatusAsync(port, &p->si_status, GbaLinkWriteWaitToSendCommand);
                break;
            case 11:
                GBAWriteAsync(port, (u8 *)&p->outgoing_word, &p->si_status,
                              GbaLinkWriteCommandSent);
                break;
            case 12:
                GBAReadAsync(port, (u8 *)&p->incoming_word, &p->si_status,
                             GbaLinkWriteCommandAcknowledged);
                break;
            case 13:
                GBAGetStatusAsync(port, &p->si_status, GbaLinkWriteWaitToSendPacket);
                break;
            case 14:
                GBAWriteAsync(port, (u8 *)&p->outgoing_word, &p->si_status, GbaLinkWritePacketSent);
                break;
            case 15:
                GBAReadAsync(port, (u8 *)&p->incoming_word, &p->si_status,
                             GbaLinkWritePacketAcknowledged);
                break;
            case 16:
                GBAGetStatusAsync(port, &p->si_status, GbaLinkWriteWaitToSendEnd);
                break;
            case 17:
                GBAWriteAsync(port, (u8 *)&p->outgoing_word, &p->si_status, GbaLinkWriteEndSent);
                break;
            case 1:
                p->result = 1;
                p->operation = 0;
                gbaLinkActivePortMask &= ~(1U << port);
                if (!gbaLinkActivePortMask)
                    OSCancelAlarm(&gbaLinkAlarm);
                break;
            case 2:
                p->result = 2;
                p->operation = 0;
                gbaLinkActivePortMask &= ~(1U << port);
                if (!gbaLinkActivePortMask)
                    OSCancelAlarm(&gbaLinkAlarm);
                break;
            }
            break;
        case 5:
            switch (p->phase) {
            case 0:
                p->outgoing_word = ((u32)p->command << 16) | 0x22000000U | (u32)p->length;
                p->phase = 18;
                p->timeout = 0;
                p->retry = 0;
                p->packet_index = 0;
                break;
            case 18:
                GBAGetStatusAsync(port, &p->si_status, GbaLinkReadWaitToSendCommand);
                break;
            case 19:
                GBAWriteAsync(port, (u8 *)&p->outgoing_word, &p->si_status, GbaLinkReadCommandSent);
                break;
            case 20:
                GBAReadAsync(port, (u8 *)&p->incoming_word, &p->si_status,
                             GbaLinkReadCommandAcknowledged);
                break;
            case 21:
                GBAGetStatusAsync(port, &p->si_status, GbaLinkReadWaitToRequestData);
                break;
            case 22:
                GBAWriteAsync(port, (u8 *)&p->outgoing_word, &p->si_status,
                              GbaLinkReadDataRequestSent);
                break;
            case 23:
                GBAReadAsync(port, (u8 *)&p->incoming_word, &p->si_status,
                             GbaLinkReadPacketReceived);
                break;
            case 24:
                GBAGetStatusAsync(port, &p->si_status, GbaLinkReadWaitToAckPacket);
                break;
            case 25:
                GBAWriteAsync(port, (u8 *)&p->outgoing_word, &p->si_status,
                              GbaLinkReadPacketAckSent);
                break;
            case 1:
                p->result = 1;
                p->operation = 0;
                gbaLinkActivePortMask &= ~(1U << port);
                if (!gbaLinkActivePortMask)
                    OSCancelAlarm(&gbaLinkAlarm);
                break;
            case 2:
                p->result = 2;
                p->operation = 0;
                gbaLinkActivePortMask &= ~(1U << port);
                if (!gbaLinkActivePortMask)
                    OSCancelAlarm(&gbaLinkAlarm);
                break;
            }
            break;
        }
    }
}

void GbaLinkBootComplete(s32 port, int result)
{
    LinkChannel *p = &gbaLinkChannels[port];
    if (!result) {
        p->result = 1;
        p->operation = 0;
        p->pollCount = 0;
        return;
    }
    p->phase = 0;
}

void GbaLinkReadPacketAckSent(s32 port, int transfer_result)
{
    s32 status = 2;
    LinkChannel *p = &gbaLinkChannels[port];
    if ((u32)transfer_result == 0)
        p->timeout = status = 0;
    else if (++p->timeout >= 500)
        status = 1;
    switch (status) {
    case 0:
        p->phase = 23;
        break;
    case 1:
        p->phase = 2;
        break;
    }
}

void GbaLinkReadWaitToAckPacket(s32 port, int transfer_result)
{
    s32 status = 2;
    LinkChannel *p = &gbaLinkChannels[port];
    if ((u32)transfer_result == 0 && ((~p->si_status) & 2))
        p->timeout = status = 0;
    else if (++p->timeout >= 500)
        status = 1;
    switch (status) {
    case 0:
        p->phase = 25;
        break;
    case 1:
        p->phase = 2;
        break;
    }
}

#define LINK_RETRY_IF_MISSING(received, response, missing_reply, retry_label) \
    do { \
        if ((received) == 0xFFFFFFFFU) { \
            *(response) = (missing_reply); \
            goto retry_label; \
        } \
    } while (0)

void GbaLinkReadPacketReceived(s32 port, int transfer_result)
{
    LinkChannel *channel = &gbaLinkChannels[port];
    s32 action = 2;
    unsigned int word;
    unsigned int packet;
    if ((u32)transfer_result == 0 && (channel->si_status & 8)) {
        channel->timeout = action = 0;
    } else if (++channel->timeout >= 500)
        action = 1;
    switch (action) {
    case 0:
        word = channel->incoming_word;
        LINK_RETRY_IF_MISSING(word, &channel->outgoing_word, word, retry);
        if ((word & 0xFFFF0000) == 0x434B0000 && channel->packet_index == channel->length) {
            channel->phase = 1;
            return;
        }
        packet = word >> 16;
        if ((s32)packet == channel->packet_index) {
            channel->packet_index++;
            channel->buffer[packet * 2] = (u8)(word >> 8);
            channel->buffer[packet * 2 + 1] = (u8)word;
            channel->outgoing_word = channel->incoming_word;
            if (channel->si_status & 2)
                channel->phase = 24;
            else
                channel->phase = 25;
            return;
        }
        channel->outgoing_word = word;
    case 1:
    retry:
        if (++channel->retry >= 3) {
            channel->phase = 2;
            return;
        }
        channel->timeout = 0;
        channel->phase = 24;
        return;
    }
}

void GbaLinkReadDataRequestSent(s32 port, int transfer_result)
{
    s32 status = 2;
    LinkChannel *p = &gbaLinkChannels[port];
    if ((u32)transfer_result == 0)
        p->timeout = status = 0;
    else if (++p->timeout >= 500)
        status = 1;
    switch (status) {
    case 0:
        p->packet_index = 0;
        p->phase = 23;
        break;
    case 1:
        p->phase = 2;
        break;
    }
}

void GbaLinkReadWaitToRequestData(s32 port, int transfer_result)
{
    s32 status = 2;
    LinkChannel *p = &gbaLinkChannels[port];
    if ((u32)transfer_result == 0 && ((~p->si_status) & 2))
        p->timeout = status = 0;
    else if (++p->timeout >= 500)
        status = 1;
    switch (status) {
    case 0:
        p->phase = 22;
        break;
    case 1:
        p->phase = 2;
        break;
    }
}

void GbaLinkReadCommandAcknowledged(s32 port, int transfer_result)
{
    s32 status = 2;
    LinkChannel *p = &gbaLinkChannels[port];
    if ((u32)transfer_result == 0 && (p->si_status & 8)) {
        p->timeout = status = 0;
    } else if (++p->timeout >= 500)
        status = 1;
    switch (status) {
    case 0:
        if (p->incoming_word == p->outgoing_word) {
            p->outgoing_word = ((u32)p->command << 16) | 0x26000000 | p->length;
            if (p->si_status & 2)
                p->phase = 21;
            else
                p->phase = 22;
            return;
        }
    case 1:
        if (++p->retry >= 3)
            p->phase = 2;
        else {
            p->timeout = 0;
            p->phase = 18;
        }
    }
}

void GbaLinkReadCommandSent(s32 port, int transfer_result)
{
    s32 status = 2;
    LinkChannel *p = &gbaLinkChannels[port];
    if ((u32)transfer_result == 0)
        p->timeout = status = 0;
    else if (++p->timeout >= 500)
        status = 1;
    switch (status) {
    case 0:
        p->phase = 20;
        break;
    case 1:
        p->phase = 2;
        break;
    }
}

void GbaLinkReadWaitToSendCommand(s32 port, int transfer_result)
{
    s32 status = 2;
    LinkChannel *p = &gbaLinkChannels[port];
    if ((u32)transfer_result == 0 && ((~p->si_status) & 2))
        p->timeout = status = 0;
    else if (++p->timeout >= 500)
        status = 1;
    switch (status) {
    case 0:
        p->phase = 19;
        break;
    case 1:
        p->phase = 2;
        break;
    }
}

void GbaLinkWriteEndSent(s32 port, int transfer_result)
{
    s32 status = 2;
    LinkChannel *p = &gbaLinkChannels[port];
    if ((u32)transfer_result == 0)
        p->timeout = status = 0;
    else if (++p->timeout >= 500)
        status = 1;
    switch (status) {
    case 0:
        p->phase = 1;
        break;
    case 1:
        p->phase = 2;
        break;
    }
}

void GbaLinkWriteWaitToSendEnd(s32 port, int transfer_result)
{
    s32 status = 2;
    LinkChannel *p = &gbaLinkChannels[port];
    if ((u32)transfer_result == 0 && ((~p->si_status) & 2))
        p->timeout = status = 0;
    else if (++p->timeout >= 500)
        status = 1;
    switch (status) {
    case 0:
        p->phase = 17;
        break;
    case 1:
        p->phase = 2;
        break;
    }
}

void GbaLinkWritePacketAcknowledged(s32 port, int transfer_result)
{
    s32 status = 2;
    LinkChannel *p = &gbaLinkChannels[port];
    if ((u32)transfer_result == 0 && (p->si_status & 8)) {
        p->timeout = status = 0;
    } else if (++p->timeout >= 500)
        status = 1;
    switch (status) {
    case 0:
        if (p->incoming_word == p->outgoing_word) {
            p->retry = 0;
            if (++p->packet_index < p->length) {
                p->retry = 0;
                p->timeout = 0;
                p->outgoing_word = ((u32)p->packet_index << 16) |
                                   (p->buffer[p->packet_index * 2] << 8) |
                                   p->buffer[p->packet_index * 2 + 1];
                if (p->si_status & 2)
                    p->phase = 13;
                else
                    p->phase = 14;
            } else {
                p->retry = 0;
                p->timeout = 0;
                p->outgoing_word = 0x4368616F;
                if (p->si_status & 2)
                    p->phase = 16;
                else
                    p->phase = 17;
            }
            return;
        }
    case 1:
        if (++p->retry >= 3)
            p->phase = 2;
        else {
            p->timeout = 0;
            p->phase = 13;
        }
    }
}

void GbaLinkWritePacketSent(s32 port, int transfer_result)
{
    s32 status = 2;
    LinkChannel *p = &gbaLinkChannels[port];
    if ((u32)transfer_result == 0)
        p->timeout = status = 0;
    else if (++p->timeout >= 500)
        status = 1;
    switch (status) {
    case 0:
        p->phase = 15;
        break;
    case 1:
        p->phase = 2;
        break;
    }
}

void GbaLinkWriteWaitToSendPacket(s32 port, int transfer_result)
{
    s32 status = 2;
    LinkChannel *p = &gbaLinkChannels[port];
    if ((u32)transfer_result == 0 && ((~p->si_status) & 2))
        p->timeout = status = 0;
    else if (++p->timeout >= 500)
        status = 1;
    switch (status) {
    case 0:
        p->phase = 14;
        break;
    case 1:
        p->phase = 2;
        break;
    }
}

void GbaLinkWriteCommandAcknowledged(s32 port, int transfer_result)
{
    u32 received;
    s32 action = 2;
    LinkChannel *channel = &gbaLinkChannels[port];

    if ((u32)transfer_result == 0 && (channel->si_status & 8)) {
        channel->timeout = action = 0;
    } else if (++channel->timeout >= 500) {
        action = 1;
    }

    switch (action) {
    case 0: {
        // DEV: The command sender keeps the missing-word reply local. The receiver sends it back to the GBA.
        u32 reply;
        u32 *response = &reply;
        received = channel->incoming_word;
        LINK_RETRY_IF_MISSING(received, response, 0, retry);
        if (received == channel->outgoing_word) {
            s32 index;
            channel->packet_index = 0;
            channel->retry = 0;
            channel->timeout = 0;
            index = channel->packet_index;
            channel->outgoing_word = ((u32)index << 16) | ((u32)channel->buffer[index * 2] << 8) |
                                     channel->buffer[index * 2 + 1];
            if (channel->si_status & 2) {
                channel->phase = 13;
            } else {
                channel->phase = 14;
            }
            return;
        }
    }
    case 1:
    retry:
        if (++channel->retry >= 3) {
            channel->phase = 2;
        } else {
            channel->timeout = 0;
            channel->phase = 10;
        }
        break;
    }
}

void GbaLinkWriteCommandSent(s32 port, int transfer_result)
{
    s32 status = 2;
    LinkChannel *p = &gbaLinkChannels[port];
    if ((u32)transfer_result == 0)
        p->timeout = status = 0;
    else if (++p->timeout >= 500)
        status = 1;
    switch (status) {
    case 0:
        p->phase = 12;
        break;
    case 1:
        p->phase = 2;
        break;
    }
}

void GbaLinkWriteWaitToSendCommand(s32 port, int transfer_result)
{
    s32 status = 2;
    LinkChannel *p = &gbaLinkChannels[port];
    if ((u32)transfer_result == 0 && ((~p->si_status) & 2))
        p->timeout = status = 0;
    else if (++p->timeout >= 500)
        status = 1;
    switch (status) {
    case 0:
        p->phase = 11;
        break;
    case 1:
        p->phase = 2;
        break;
    }
}

void GbaLinkHandshakeFinalStatus(s32 channel, int error)
{
    LinkChannel *p = &gbaLinkChannels[channel];
    if (error == 0) {
        if (p->si_status == 0x30)
            p->phase = 1;
        else
            p->phase = 2;
    } else {
        p->phase = 2;
    }
}

void GbaLinkHandshakeGameCodeSent(s32 channel, int error)
{
    LinkChannel *p = &gbaLinkChannels[channel];
    if (error == 0)
        p->phase = 9;
    else
        p->phase = 2;
}

void GbaLinkHandshakeWaitToSendGameCode(s32 channel, int error)
{
    LinkChannel *p = &gbaLinkChannels[channel];
    if (error == 0) {
        if (p->si_status == 0x20)
            p->phase = 8;
        else
            p->phase = 2;
    } else {
        p->phase = 2;
    }
}

void GbaLinkHandshakePeerCodeReceived(s32 channel, int error)
{
    LinkChannel *p = &gbaLinkChannels[channel];
    if (error == 0) {
        if (p->incoming_word == gbaLinkAlternateGameCode) {
            p->phase = 7;
            p->peerUsesPrimaryGameCode = 0;
            return;
        }
        if (p->incoming_word == gbaLinkGameCode) {
            p->phase = 7;
            p->peerUsesPrimaryGameCode = 1;
            return;
        }
        p->phase = 2;
    } else {
        p->phase = 2;
    }
}

void GbaLinkHandshakeWaitForPeerCode(s32 channel, int error)
{
    LinkChannel *p = &gbaLinkChannels[channel];
    if (error == 0) {
        if (p->si_status == 0x28)
            p->phase = 6;
        else
            p->phase = 2;
    } else {
        p->phase = 2;
    }
}

void GbaLinkHandshakeRetryResetComplete(s32 channel, int error)
{
    LinkChannel *p = &gbaLinkChannels[channel];
    if (error == 0)
        p->phase = 5;
    else
        p->phase = 2;
}

void GbaLinkHandshakeResetComplete(s32 channel, int error)
{
    LinkChannel *p = &gbaLinkChannels[channel];
    if (error == 0)
        p->phase = 5;
    else
        p->phase = 4;
}

const u32 gbaLinkGameCodes[3] = {ASSET_gbaLinkGameCodes};
const u32 gbaLinkAlternateGameCodes[3] = {ASSET_gbaLinkAlternateGameCodes};
