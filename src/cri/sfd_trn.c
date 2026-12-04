/** Sofdec channel dispatch ties each stage of playback to its configured backend operations. */

#include "MAIN/cri_sofdec_channel_local.h"
#include "MAIN/cri_sofdec_control_local.h"
#include "cri/cri_sofdec_decode_local.h"

typedef struct SofdecShutdownCursor {
    int result;
    int index;
    const SofdecCallbacks *const *entry;
    const SofdecCallbacks *current;
} SofdecShutdownCursor;
size_assert(SofdecShutdownCursor, 16);

int SofdecIsChannelEnabled(void *decoder, int index)
{
    u8 *cursor = decoder;
    SofdecOperation *operations;

    cursor += (u32)index * 0x610;
    operations = SOFDEC_CHANNEL_TAIL(cursor, 0)->binding.operations;
    if (operations == 0)
        return 0;
    return 1;
}

int SofdecGetChannelPosition(void *decoder, int index)
{
    decoder = (void *)((u32)decoder + (u32)index * 0x610);
    return ((int *)decoder)[(0x2BC8 + offsetof(SofdecChannelHead, position)) / sizeof(int)];
}

void SofdecSetChannelPosition(void *decoder, int index, int value)
{
    decoder = (void *)((u32)decoder + (u32)index * 0x610);
    ((int *)decoder)[(0x2BC8 + offsetof(SofdecChannelHead, position)) / sizeof(int)] = value;
}

int SofdecGetChannelState(void *decoder, int index)
{
    decoder = (void *)((u32)decoder + (u32)index * 0x610);
    return ((int *)decoder)[(0x2BC8 + offsetof(SofdecChannelHead, state)) / sizeof(int)];
}

void SofdecSetChannelState(void *decoder, int index, int value)
{
    decoder = (void *)((u32)decoder + (u32)index * 0x610);
    ((int *)decoder)[(0x2BC8 + offsetof(SofdecChannelHead, state)) / sizeof(int)] = value;
}

int SofdecCallChannelOperation(void *decoder, int index, int operation, int first, int second)
{
    u8 *cursor = decoder;
    SofdecOperation *operations;

    cursor += (u32)index * 0x610;
    operations = SOFDEC_CHANNEL_TAIL(cursor, 0)->binding.operations;
    if (operations == 0)
        return 0;
    return operations[operation](decoder, first, second, 0);
}

static inline SofdecOperation *SofdecChannelOperations(u8 *cursor)
{
    return ((const SofdecChannelTail *)(cursor + offsetof(SofdecStreamChannel, links)))
        ->binding.operations;
}

int SofdecCallChannelOperationAll(void *decoder, int operation)
{
    int index;
    u8 *cursor;
    int result = 0;

    cursor = (u8 *)decoder + 0x2BC8;
    for (index = 0; index < 9; index++, cursor += 0x610) {
        SofdecOperation *operations = SofdecChannelOperations(cursor);
        if (operations != 0) {
            result = operations[operation](decoder, 0, 0, 0);
            if (result != 0) {
                break;
            }
        }
    }
    return result;
}

/* Command links belong to the witnessed 0x388-byte packet record. */
static inline SofdecPacketLink *SofdecPacketCommands(void *packet)
{
    return (SofdecPacketLink *)((u8 *)packet + 0x360);
}

static_assert(0x360 + sizeof(SofdecPacketLink) <= 0x388);

void SofdecLinkAudioPacketChannel(void *decoder, void *configuration)
{
    u32 *config = configuration;
    SofdecPacketState *stream;

    stream = &SOFDEC_PACKET_CONTEXT(decoder, 4)->packet;
    SOFDEC_PACKET_LINK(decoder, 2)->current = 3;
    SOFDEC_CHANNEL_TAIL(decoder, 3)->predecessor = 2;
    SOFDEC_CHANNEL_TAIL(decoder, 3)->next[0] = 4;
    SOFDEC_PACKET_LINK(decoder, 4)->predecessor = 3;
    if (config[5] != 0) {
        SofdecPacketCommands(stream)->current = 5;
        SOFDEC_CHANNEL_TAIL(decoder, 5)->predecessor = 4;
        SOFDEC_CHANNEL_TAIL(decoder, 5)->next[0] = 6;
        SOFDEC_PACKET_LINK(decoder, 6)->predecessor = 5;
        SOFDEC_PACKET_LINK(decoder, 6)->current = 7;
        SOFDEC_CHANNEL_TAIL(decoder, 7)->predecessor = 6;
    } else {
        SofdecPacketCommands(stream)->current = 7;
        SOFDEC_CHANNEL_TAIL(decoder, 7)->predecessor = 4;
    }
}

void SofdecLinkVideoPacketChannel(void *decoder, void *configuration)
{
    u32 *config = configuration;
    SofdecPacketState *stream;

    stream = &SOFDEC_PACKET_CONTEXT(decoder, 3)->packet;
    SOFDEC_PACKET_LINK(decoder, 1)->current = 2;
    SOFDEC_CHANNEL_TAIL(decoder, 2)->predecessor = 1;
    SOFDEC_CHANNEL_TAIL(decoder, 2)->next[0] = 3;
    SOFDEC_PACKET_LINK(decoder, 3)->predecessor = 2;
    if (config[4] != 0) {
        SofdecPacketCommands(stream)->current = 4;
        SOFDEC_CHANNEL_TAIL(decoder, 4)->predecessor = 3;
        SOFDEC_CHANNEL_TAIL(decoder, 4)->next[0] = 5;
        SOFDEC_PACKET_LINK(decoder, 5)->predecessor = 4;
        SOFDEC_PACKET_LINK(decoder, 5)->current = 6;
        SOFDEC_CHANNEL_TAIL(decoder, 6)->predecessor = 5;
    } else {
        SofdecPacketCommands(stream)->current = 6;
        SOFDEC_CHANNEL_TAIL(decoder, 6)->predecessor = 3;
    }
}

// TODO: Recover the original stack frame and demux channel base.
// TODO: Recover the original stack frame.
static inline SofdecStreamChannel *SofdecRouteChannel(void *decoder, int channel)
{
    return (SofdecStreamChannel *)SOFDEC_CHANNEL(decoder, channel);
}

static inline SofdecPacketState *SofdecRoutePacketState(void *decoder, int channel)
{
    return &SOFDEC_PACKET_CONTEXT(decoder, channel)->packet;
}

int SofdecRoutePacketChannels(void *decoder, u32 *config)
{
    if (config[1] != 0) {
        SofdecStreamChannel *demultiplexer = SofdecRouteChannel(decoder, 1);

        SofdecRouteChannel(decoder, 0)->links.next[0] = 0;
        SofdecPacketCommands(SofdecRoutePacketState(decoder, 0))->predecessor = 0;
        SofdecPacketCommands(SofdecRoutePacketState(decoder, 0))->current = 1;
        demultiplexer->links.predecessor = 0;
        if (config[2] != 0) {
            demultiplexer->links.next[0] = 1;
            SofdecPacketCommands(SofdecRoutePacketState(decoder, 1))->predecessor = 1;
            SofdecLinkVideoPacketChannel(decoder, config);
        }
        if (config[3] != 0) {
            demultiplexer->links.next[1] = 2;
            SofdecPacketCommands(SofdecRoutePacketState(decoder, 2))->predecessor = 1;
            SofdecLinkAudioPacketChannel(decoder, config);
        }
        if (config[8] != 0) {
            demultiplexer->links.next[2] = 7;
            SofdecPacketCommands(SofdecRoutePacketState(decoder, 7))->predecessor = 1;
            SofdecPacketCommands(SofdecRoutePacketState(decoder, 7))->current = 8;
            SofdecRouteChannel(decoder, 8)->links.predecessor = 7;
        }
    } else if (config[2] != 0) {
        SofdecPacketState *stream = &SOFDEC_PACKET_CONTEXT(decoder, 3)->packet;
        SofdecRouteChannel(decoder, 0)->links.next[0] = 1;
        SofdecPacketCommands(SofdecRoutePacketState(decoder, 1))->predecessor = 0;
        SofdecPacketCommands(SofdecRoutePacketState(decoder, 1))->current = 2;
        SofdecRouteChannel(decoder, 2)->links.predecessor = 1;
        SofdecRouteChannel(decoder, 2)->links.next[0] = 3;
        SofdecPacketCommands(SofdecRoutePacketState(decoder, 3))->predecessor = 2;
        if (config[4] != 0) {
            SofdecPacketCommands(stream)->current = 4;
            SofdecRouteChannel(decoder, 4)->links.predecessor = 3;
            SofdecRouteChannel(decoder, 4)->links.next[0] = 5;
            SofdecPacketCommands(SofdecRoutePacketState(decoder, 5))->predecessor = 4;
            SofdecPacketCommands(SofdecRoutePacketState(decoder, 5))->current = 6;
            SofdecRouteChannel(decoder, 6)->links.predecessor = 5;
        } else {
            SofdecPacketCommands(stream)->current = 6;
            SofdecRouteChannel(decoder, 6)->links.predecessor = 3;
        }
        CriSofdecSetDecoderOption(decoder, 6, 0);
    } else if (config[3] != 0) {
        SofdecPacketState *stream = &SOFDEC_PACKET_CONTEXT(decoder, 4)->packet;
        SofdecRouteChannel(decoder, 0)->links.next[0] = 2;
        SofdecPacketCommands(SofdecRoutePacketState(decoder, 2))->predecessor = 0;
        SofdecPacketCommands(SofdecRoutePacketState(decoder, 2))->current = 3;
        SofdecRouteChannel(decoder, 3)->links.predecessor = 2;
        SofdecRouteChannel(decoder, 3)->links.next[0] = 4;
        SofdecPacketCommands(SofdecRoutePacketState(decoder, 4))->predecessor = 3;
        if (config[5] != 0) {
            SofdecPacketCommands(stream)->current = 5;
            SofdecRouteChannel(decoder, 5)->links.predecessor = 4;
            SofdecRouteChannel(decoder, 5)->links.next[0] = 6;
            SofdecPacketCommands(SofdecRoutePacketState(decoder, 6))->predecessor = 5;
            SofdecPacketCommands(SofdecRoutePacketState(decoder, 6))->current = 7;
            SofdecRouteChannel(decoder, 7)->links.predecessor = 6;
        } else {
            SofdecPacketCommands(stream)->current = 7;
            SofdecRouteChannel(decoder, 7)->links.predecessor = 4;
        }
        CriSofdecSetDecoderOption(decoder, 5, 0);
    } else if (config[8] != 0) {
        SofdecRouteChannel(decoder, 0)->links.next[0] = 7;
        SofdecPacketCommands(SofdecRoutePacketState(decoder, 7))->predecessor = 0;
        SofdecPacketCommands(SofdecRoutePacketState(decoder, 7))->current = 8;
        SofdecRouteChannel(decoder, 8)->links.predecessor = 7;
        CriSofdecSetDecoderOption(decoder, 6, 0);
        CriSofdecSetDecoderOption(decoder, 5, 0);
    } else {
        return -1;
    }
    return 0;
}

static inline void SofdecInitializeChannel(SofdecStreamChannel *channel, u32 configured)
{
    channel->position = 0;
    channel->state = 0;
    channel->links.binding.configured = configured;
    channel->links.predecessor = 8;
    channel->links.next[0] = 8;
    channel->links.next[1] = 8;
    channel->links.next[2] = 8;
    channel->links.current = -1;
}

int SofdecInitChannelRouter(void *decoder, SofdecChannel *slots, u32 **configuration, int word)
{
    u8 framePad[24]; // stack padding
    u32 *config = *configuration;
    u8 *slot = (u8 *)slots;
    int channel;

    for (channel = 0; channel < 9; ++channel, slot += 0x610) {
        SofdecInitializeChannel((SofdecStreamChannel *)slot, config[channel]);
    }
    if (SofdecRoutePacketChannels(decoder, config) != 0) {
        return CriSofdecReportError(decoder, (int)0xFF000302);
    }
    return 0;
}

int SofdecShutdownChannelOperation(const SofdecCallbacks *const *entry)
{
    SofdecShutdownCursor state;
    state.result = 0;
    state.index = 0;
    state.entry = entry;
    do {
        state.current = *state.entry;
        if (state.current == 0)
            break;
        state.result = state.current->shutdown(0, 0, 0, 0);
        if (state.result != 0)
            break;
        state.index++;
        state.entry++;
    } while (state.index < 15);
    return state.result;
}

int SofdecInitChannelOperation(SofdecCallbackTable *destination, const SofdecCallbackTable *source)
{
    struct {
        int result;
        int index;
        const SofdecCallbacks *const *entry;
    } state;

    state.result = 0;
    state.index = 0;
    *destination = *source;
    state.entry = source->entry;
    do {
        if (*state.entry == 0)
            break;
        state.result = (*state.entry)->initialize(0, 0, 0, 0);
        if (state.result != 0)
            break;
        state.index++;
        state.entry++;
    } while (state.index < 15);
    return state.result;
}
