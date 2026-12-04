/** Sofdec video output forwards decoded pictures to the caller when the playback clock permits display. */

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

int SFVOM_Seek(void)
{
    return 0;
}


int SFVOM_AddRead(void *decoder, int value)
{
    int stream = SOFDEC_CHANNEL_TAIL(decoder, 6)->predecessor;
    return SofdecDispatchPacketOperation12(decoder, stream, value);
}

/** Return a picture only when the player can present it and its timestamp is due. */
s32 SFVOM_GetRead(void *decoder, void **packet)
{
    s32 result;
    u32 mode = (u32)SOFDEC_RUN(decoder)->state;

    if (mode - 3U > 1U) {
        *packet = 0;
        return 0;
    }
    /* The existing provider carries the output address in its third word. */
    result = SofdecDispatchPacketOperation11(decoder, SOFDEC_CHANNEL_TAIL(decoder, 6)->predecessor, (s32)packet);
    if (result != 0) return result;
    if (SofdecIsPictureTimeReady(decoder, *packet) == 0) {
        *packet = 0;
        return 0;
    }
    return 0;
}

int SFVOM_AddWrite(void *decoder) { return CriSofdecReportError(decoder, (int)0xFF000701); }

int SFVOM_GetWrite(void *decoder) { return CriSofdecReportError(decoder, (int)0xFF000701); }

int SFVOM_Pause(void)
{
    return 0;
}


int SFVOM_Stop(void)
{
    return 0;
}


int SFVOM_Start(void)
{
    return 0;
}


int SFVOM_Standby(void)
{
    return 0;
}


int SFVOM_Destroy(void)
{
    return 0;
}


int SFVOM_Create(void)
{
    return 0;
}


int SFVOM_ExecServer(void *decoder)
{
    if (CriSofdecGetDecoderOption(decoder, 5) == 0) return 0;
    SofdecPollChannel(decoder, 6, 1);
    return 0;
}

int SFVOM_Finish(void)
{
    return 0;
}


int SFVOM_Init(void)
{
    return 0;
}


const SofdecBackendMethods sfvom_backend_methods = {{
    (SofdecOperation)SFVOM_Init,
    (SofdecOperation)SFVOM_Finish,
    (SofdecOperation)SFVOM_ExecServer,
    (SofdecOperation)SFVOM_Create,
    (SofdecOperation)SFVOM_Destroy,
    (SofdecOperation)SFVOM_Standby,
    (SofdecOperation)SFVOM_Start,
    (SofdecOperation)SFVOM_Stop,
    (SofdecOperation)SFVOM_Pause,
    (SofdecOperation)SFVOM_GetWrite,
    (SofdecOperation)SFVOM_AddWrite,
    (SofdecOperation)SFVOM_GetRead,
    (SofdecOperation)SFVOM_AddRead,
    (SofdecOperation)SFVOM_Seek,
}};
