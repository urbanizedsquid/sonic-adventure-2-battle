/** Sofdec user output exposes ranges from the upstream stream and forwards its readiness without waiting for the playback clock. */

#include "MAIN/cri_sofdec_channel_local.h"
#include "MAIN/cri_sofdec_control_local.h"
#include "cri/cri_sofdec_decode_local.h"

typedef struct SofdecChannelPoll {
    int state;
    int predecessor;
    int ready;
    int channel;
} SofdecChannelPoll;
size_assert(SofdecChannelPoll, 16);

int SFUO_Seek(void)
{
    return 0;
}


int SFUO_AddRead(void *decoder) { return CriSofdecReportError(decoder, (int)0xFF000601); }

int SFUO_GetRead(void *decoder) { return CriSofdecReportError(decoder, (int)0xFF000601); }

int SFUO_AddWrite(void *decoder) { return CriSofdecReportError(decoder, (int)0xFF000601); }

int SFUO_GetWrite(void *decoder) { return CriSofdecReportError(decoder, (int)0xFF000601); }

int SFUO_Pause(void)
{
    return 0;
}


int SFUO_Stop(void)
{
    return 0;
}


int SFUO_Start(void)
{
    return 0;
}


int SFUO_Standby(void)
{
    return 0;
}


int SFUO_Destroy(void)
{
    return 0;
}


static inline void SofdecRegisterUserOutputRanges(void *decoder, u8 *cursor, s32 predecessor)
{
    s32 index;

    for (index = 0; index < 3; ++index, cursor += sizeof(SofdecBufferRange)) {
        SofdecBufferRange *range = (SofdecBufferRange *)(cursor + sizeof(int));
        range->data = NULL;
        range->size = 0;
        SofdecSetPacketBufferRange(decoder, predecessor, index, range);
    }
}

int SFUO_Create(void *decoder)
{
    SofdecStreamChannel *channel = (SofdecStreamChannel *)SOFDEC_CHANNEL(decoder, 8);
    s32 predecessor;

    predecessor = channel->links.predecessor;
    channel->work.userOutput.channelCount = 0;
    SofdecRegisterUserOutputRanges(
        decoder, (u8 *)channel + offsetof(SofdecStreamChannel, work.userOutput.channelCount), predecessor);
    return 0;
}

static inline void SofdecPollChannel(void *decoder, int channel, int check_clock)
{
    SofdecChannelPoll poll;
    poll.channel = channel;
    poll.state = SofdecGetChannelPosition(decoder, poll.channel);
    if (poll.state != 1) {
        poll.predecessor = SOFDEC_CHANNEL_TAIL(decoder, poll.channel)->predecessor;
        if (SofdecGetPacketReady(decoder, poll.predecessor) == 1) {
            if (!check_clock || CriSofdecGetDecoderOption(decoder, 15) == 0) poll.ready = 1;
            else if (CriSofdecPlaybackDeadlineReached(decoder) == 0) poll.ready = 0;
            else poll.ready = 1;
            if (poll.ready != 0) SofdecSetChannelPosition(decoder, poll.channel, 1);
        }
    }
    poll.state = SofdecGetChannelState(decoder, poll.channel);
    if (poll.state != 1) {
        poll.predecessor = SOFDEC_CHANNEL_TAIL(decoder, poll.channel)->predecessor;
        if (SofdecGetPacketPending(decoder, poll.predecessor) == 1) {
            SofdecSetChannelState(decoder, poll.channel, 1);
        }
    }
}

int SFUO_ExecServer(void *decoder)
{
    SofdecPollChannel(decoder, 8, 0);
    return 0;
}

int SFUO_Finish(void)
{
    return 0;
}


int SFUO_Init(void)
{
    return 0;
}


const SofdecBackendMethods sfuo_backend_methods = {{
    (SofdecOperation)SFUO_Init,
    (SofdecOperation)SFUO_Finish,
    (SofdecOperation)SFUO_ExecServer,
    (SofdecOperation)SFUO_Create,
    (SofdecOperation)SFUO_Destroy,
    (SofdecOperation)SFUO_Standby,
    (SofdecOperation)SFUO_Start,
    (SofdecOperation)SFUO_Stop,
    (SofdecOperation)SFUO_Pause,
    (SofdecOperation)SFUO_GetWrite,
    (SofdecOperation)SFUO_AddWrite,
    (SofdecOperation)SFUO_GetRead,
    (SofdecOperation)SFUO_AddRead,
    (SofdecOperation)SFUO_Seek,
}};
