/** Sofdec decoder service owns the picture pool, packet timestamps and state transitions from preparation through playback. */

#include "MAIN/cri_sofdec_frame_local.h"
#include "MAIN/cri_sofdec_control_local.h"
#include "MAIN/cri_sofdec_format_local.h"
#include "MAIN/cri_sofdec_query_local.h"
#include "MAIN/cri_sofdec_player_local.h"
#include "MAIN/cri_sofdec_header_local.h"
#include "MAIN/cri_time_math_local.h"
#include "MAIN/cri_audio_playback_local.h"
#include "MAIN/cri_mps_local.h"
#include "cri/cri_sofdec_decode_local.h"
#include "MAIN/cri_sofdec_state_local.h"

typedef struct SofdecChannelCounts {
    int ready;
    int available;
} SofdecChannelCounts;
size_assert(SofdecChannelCounts, 8);

static inline int SofdecFrameIsFree(const SofdecDecodeChannel *frame)
{
    return frame->state == 0;
}
// Count states 2 and 4 as ready and state 0 as available.
static inline void SofdecCountChannelState(const SofdecDecodeChannel *frame,
                                           SofdecChannelCounts *counts)
{
    if (frame->state == 2 || frame->state == 4) {
        ++counts->ready;
    }
    if (SofdecFrameIsFree(frame)) {
        ++counts->available;
    }
}
// Prefer the channel with the earliest sequence number.
static inline int SofdecFramePrecedes(const SofdecDecodeChannel *frame,
                                      const SofdecDecodeChannel *selected)
{
    if (selected == NULL) {
        return 1;
    }
    if (selected->sequence > frame->sequence) {
        return 1;
    }
    return 0;
}
// Select the earliest ready frame and check whether it is the last one.
SofdecDecodeChannel *SFMPVF_HoldFrm(void *owner, int *last_frame)
{
    int count;
    int eligible;
    SofdecDecodeChannel *frame;
    SofdecVideoWork *video;
    SofdecDecodeChannel *selected;
    int index;
    u32 lock;

    CriSofdecLockService(&lock);
    video = SOFDEC_VIDEO_WORK(owner);
    selected = NULL;
    eligible = 0;
    count = video->channelCount;
    frame = video->channels;
    *last_frame = 0;
    for (index = 0; index < count; ++index, ++frame) {
        if (frame->state == 2 || frame->state == 4) {
            ++eligible;
            if (SofdecFramePrecedes(frame, selected)) {
                selected = frame;
            }
        }
    }
    if (eligible == 1) {
        if (video->termflg != 0) {
            *last_frame = 1;
        } else if (video->gopstat == 0) {
            selected = NULL;
        }
    }
    CriSofdecUnlockService(&lock);
    return selected;
}
// Release a reference, leaving a frame in state 4 ready to draw.
void SFMPVF_EndRefFrm(int *state)
{
    if (state != NULL) {
        if (*state == 4)
            *state = 2;
        else
            *state = 0;
    }
}
// Finish drawing, keeping a state-4 frame in state 3.
void SFMPVF_EndDrawFrm(int *state)
{
    if (state != NULL) {
        if (*state == 4)
            *state = 3;
        else
            *state = 0;
    }
}

void SFMPVF_RefStbyFrm(int *state)
{
    if (state != NULL)
        *state = 4;
}

void SFMPVF_StbyFrm(int *state)
{
    if (state != NULL)
        *state = 2;
}

void SFMPVF_FreeFrm(int *state)
{
    if (state != NULL)
        *state = 0;
}
// Reserve the first free decode channel while holding the service lock.
SofdecDecodeChannel *SFMPVF_AllocFrm(void *owner)
{
    SofdecVideoWork *video;
    SofdecDecodeChannel *entry;
    SofdecDecodeChannel *first;
    int lock_context;
    int count;
    int index;

    CriSofdecLockService(&lock_context);
    video = SOFDEC_VIDEO_WORK(owner);
    count = video->channelCount;
    first = video->channels;

    for (entry = first, index = 0; index < count; ++index, ++entry) {
        if (SofdecFrameIsFree(entry)) {
            entry->state = 1;
            break;
        }
    }
    if (index == count) {
        entry = NULL;
    }

    CriSofdecUnlockService(&lock_context);
    return entry;
}
// Count ready frames, returning -1 when the end flag is set and none remain.
int SFMPVF_GetNumFrm(SofdecContext *owner)
{
    SofdecVideoWork *video;
    SofdecDecodeChannel *frame;
    int count;
    SofdecChannelCounts counts;
    u32 lock;

    CriSofdecLockService(&lock);
    video = SOFDEC_VIDEO_WORK(owner);
    count = video->channelCount;
    frame = video->channels;
    counts.ready = 0;
    counts.available = 0;
    for (; count > 0; --count, ++frame) {
        SofdecCountChannelState(frame, &counts);
    }
    if (video->termflg == 1 && counts.ready == 0)
        counts.ready = -1;
    CriSofdecUnlockService(&lock);
    return counts.ready;
}

void SFMPVF_SetGopStat(void *owner, int mode)
{
    SOFDEC_VIDEO_FLAGS(owner)->mode = mode;
}

int SFMPVF_IsTermDec(void *owner)
{
    return SOFDEC_VIDEO_FLAGS(owner)->state;
}

void SFMPVF_TermDec(void *owner)
{
    SOFDEC_VIDEO_FLAGS(owner)->state = 1;
}

#include "MAIN/cri_sofdec_frame_local.h"
#include "MAIN/cri_sofdec_control_local.h"
#include "MAIN/cri_sofdec_format_local.h"
#include "MAIN/cri_sofdec_query_local.h"
#include "MAIN/cri_sofdec_player_local.h"
#include "MAIN/cri_sofdec_header_local.h"
#include "MAIN/cri_time_math_local.h"
#include "MAIN/cri_audio_playback_local.h"
#include "MAIN/cri_mps_local.h"
#include "cri/cri_sofdec_decode_local.h"
#include "MAIN/cri_sofdec_state_local.h"
// Advance the clock and notify the channels for requests 3 and 4.
static inline int SofdecPauseStreams(SofdecContext *player, int mode, int request)
{
    int status;

    if (request != 3 && request != 4) {
        return 0;
    }
    SofdecAdvanceFrameClock(player, mode);
    status = SofdecCallChannelOperation(player, 7, 8, mode, 0);
    if (status != 0) {
        return status;
    }
    return 0;
}
// Apply the pause mode, allowing a repeated pause only in state 4.
static inline int SofdecApplyPause(SofdecContext *player, int mode)
{
    int request = player->run.previous_state;
    int result;

    if (mode == 2 && player->run.state != 4) {
        return 0;
    }
    result = SofdecPauseStreams(player, mode, request);
    return result;
}
// Validate the player before writing its audio-channel option.
int SFPL2_SetAudioChannel(void *owner, int value)
{
    if (CriSofdecValidatePlayer(owner) != 0)
        return CriSofdecReportError(NULL, (int)0xFF000145);
    CriSofdecSetDecoderOption(owner, 0x1E, value);
    return 0;
}

int SFPL2_Standby(SofdecContext *player)
{
    player->run.previous_state = 3;
    return 0;
}
// Validate the player and record standby request 3.
int SFD_Standby(void *handle)
{
    SofdecContext *player = handle;
    if (CriSofdecValidatePlayer(player) != 0)
        return CriSofdecReportError(NULL, (int)0xFF000143);
    player->run.previous_state = 3;
    return 0;
}
// Choose a mode for resume, first pause or repeated pause and mark the player dirty.
int SFD_Pause(SofdecContext *player, int enabled)
{
    int previous;
    int mode;
    int result;

    if (CriSofdecValidatePlayer(player) != 0) {
        return CriSofdecReportError(NULL, (int)0xFF000142);
    }
    previous = player->run.enabled;
    if (enabled == 0) {
        mode = 0;
    } else if (previous == 0) {
        mode = 1;
    } else {
        mode = 2;
    }
    player->run.enabled = enabled;
    result = SofdecApplyPause(player, mode);
    player->run.dirty = 1;
    return result;
}

#include "assets/main/sfd_ply.inc"

#include "MAIN/cri_sofdec_frame_local.h"
#include "MAIN/cri_sofdec_control_local.h"
#include "MAIN/cri_sofdec_format_local.h"
#include "MAIN/cri_sofdec_query_local.h"
#include "MAIN/cri_sofdec_player_local.h"
#include "MAIN/cri_sofdec_header_local.h"
#include "MAIN/cri_time_math_local.h"
#include "MAIN/cri_audio_playback_local.h"
#include "MAIN/cri_mps_local.h"
#include "cri/cri_sofdec_decode_local.h"
#include "MAIN/cri_sofdec_state_local.h"

void *MEM_Copy(void *destination, const void *source, u32 bytes);

void SofdecSetPacketReady(void *handle, s32 slot, s32 value);

int SofdecGetPacketLimit(SofdecContext *player, int slot);

void SFHDS_FinishFhd(SofdecResetState *state);

void SFHDS_InitFhd(SofdecResetState *state);

void CriSofdecUnlockService(void *lock_context);

void CriSofdecLockService(void *lock_context);

int CriSofdecValidatePlayer(void *handle);

int CriSofdecReportError(void *handle, int error);

void SFLIB_InitErrInf(int *status);

enum SofdecServiceStatus { SOFDEC_SERVICE_IDLE, SOFDEC_SERVICE_ACTIVE, SOFDEC_SERVICE_ENDED };

static inline int SofdecPlaybackEnded(int state)
{
    return state == 6 || state < 0;
}

static inline int SofdecCanStartPlayback(SofdecContext *player)
{
    int *options = player->data.arrays.options;
    SofdecClock *clock = &player->clock;
    if (options[14] == 0)
        return 1;
    if (options[5] == 0)
        return 1;
    if (clock->bypassPlaybackThreshold != 0)
        return 1;
    if (clock->accumulated >= options[45])
        return 1;
    if (SofdecPlaybackChannelsEnded(player) != 0)
        return 1;
    return 0;
}

static inline int SofdecPlaybackPrepared(SofdecContext *player)
{
    int videoReady;
    int audioReady;
    int prepared;
    int ended;

    if (CriSofdecGetDecoderOption(player, 5) == 0) {
        videoReady = 1;
    } else {
        prepared = SofdecGetChannelState(player, 6);
        ended = SofdecGetChannelPosition(player, 6);
        videoReady = prepared | ended;
    }
    if (CriSofdecGetDecoderOption(player, 6) == 0) {
        audioReady = 1;
    } else {
        prepared = SofdecGetChannelState(player, 7);
        ended = SofdecGetChannelPosition(player, 7);
        audioReady = prepared | ended;
    }
    if (!videoReady || !audioReady)
        return 0;
    return 1;
}

static inline int SofdecPlayerIdle(SofdecContext *player)
{
    if ((u32)player->run.state - 1U > 3U)
        return 1;
    if (player->run.dirty)
        return 0;
    return 1;
}

static inline int SofdecStopPlayback(SofdecContext *player)
{
    if (player->run.state == 4) {
        int result = SofdecCallChannelOperation(player, 7, 7, 0, 0);
        if (result != 0)
            return result;
    }
    player->run.state = 1;
    player->run.previous_state = 1;
    return 0;
}

static inline int SofdecStopIfActive(SofdecContext *player)
{
    int result;

    if (player->run.state == 1) {
        return 0;
    }
    if ((result = SofdecStopPlayback(player)) != 0) {
        return result;
    }
    return 0;
}

int SofdecSetPacketSupply(void *, const BufferDescriptor *);

/* Metadata queries retain output order and untouched extension fields. */
static inline s32 SofdecStreamMetadataValue(s32 (*query)(MovieReader *, u8, s32 *),
                                            MovieReader *reader, u8 stream)
{
    s32 value;
    if (!query(reader, stream, &value))
        return -1;
    return value;
}

static inline s32 SofdecMetadataValue(s32 (*query)(MovieReader *, s32 *), MovieReader *reader)
{
    s32 value;
    if (!query(reader, &value))
        return -1;
    return value;
}

void SofdecDestroyPacketRings(void *owner);

static_assert(0x900 + offsetof(SofdecArrays, secondary[0]) == 0x940);
static_assert(0x900 + offsetof(SofdecArrays, secondary[1]) == 0x944);

static_assert(offsetof(SofdecAudioWork, paused) == 0x2C);
static_assert(offsetof(SofdecContext, packet.remaining) == 0xFB0);
static_assert(offsetof(SofdecContext, packet.queued) == 0xFBC);

typedef struct SofdecFrameBuffer {
    void *seed;
    int value;
    int position;
    int length;
    SofdecQueuedFrame frames[16];
} SofdecFrameBuffer;
size_assert(SofdecFrameBuffer, 0x350);

typedef struct SofdecBufferQueue {
    int state;
    int enabled;
    int pending;
    int ready;
    union {
        SofdecFrameBuffer buffer;
        SofdecPacketResource packet;
    };
    SofdecPacketLink command;
} SofdecBufferQueue;

size_assert(SofdecBufferQueue, 0x368);
static_assert(offsetof(SofdecBufferQueue, packet) == 0x10);
static_assert(offsetof(SofdecBufferQueue, buffer.frames) == 0x20);
static_assert(offsetof(SofdecBufferQueue, command) == 0x360);
static_assert(0x31D8 + offsetof(SofdecStreamChannel, work.demultiplexer) == 0x31E0);
static_assert(0x37E8 + offsetof(SofdecStreamChannel, work.video) == 0x37F0);
static_assert(0x3DF8 + offsetof(SofdecStreamChannel, work.audio) == 0x3E00);
static_assert(offsetof(SofdecStreamChannel, links.next[0]) == 0x5E0);
static_assert(offsetof(SofdecStreamChannel, links.next[2]) == 0x5E8);
static_assert(0x5D8 + sizeof(SofdecChannelTail) <= 0x610);

enum {
    SOFDEC_MPS_PACK_HEADER = 0x10000,
    SOFDEC_MPS_PACKET = 0x40000,
    SOFDEC_MPS_PROGRAM_END = 0x80000
};

enum SofdecBoundaryCode {
    SOFDEC_PICTURE_START = 4,
    SOFDEC_GROUP_START = 8,
    SOFDEC_SEQUENCE_START = 0x40,
    SOFDEC_SEQUENCE_END = 0x80,
    SOFDEC_BOUNDARY_MASK =
        SOFDEC_PICTURE_START | SOFDEC_GROUP_START | SOFDEC_SEQUENCE_START | SOFDEC_SEQUENCE_END
};

int SofdecGetRingWrittenSize(SofdecContext *owner, int index);

int SofdecInitResourceSlots(void *owner, void *slots, DecoderConfig *memory);

enum { SOFDEC_MPEG_SEQUENCE_HEADER = 0xB3, SOFDEC_MPEG_GROUP_START = 0xB8 };

static inline void SofdecInitializePictureTimers(WideStats pictures[5])
{
    int i;

    for (i = 0; i < 5; ++i) {
        SofdecTimingResetStatistics(&pictures[i]);
    }
}

static inline SofdecContext *SofdecFindFreePlayer(void)
{
    SofdecService *service = &sofdecService;
    int count = service->pool.count;
    int i;
    SofdecContext *player = service->pool.contexts;
    for (i = 0; i < count; i++, player++) {
        if (player->run.state == 0)
            return player;
    }
    return NULL;
}

int SFD_SetSupplySj(void *decoder, const BufferDescriptor *value)
{
    if (CriSofdecValidatePlayer(decoder))
        return CriSofdecReportError(0, (int)0xFF000139);
    return SofdecSetPacketSupply(decoder, value);
}

int SFD_RelFrm(void *owner, void *value)
{
    if (CriSofdecValidatePlayer(owner))
        return CriSofdecReportError(NULL, (int)0xFF000137);
    /* The generic operation transports the public pointer as one word. */
    return SofdecCallChannelOperation(owner, 6, 12, (int)value, 0);
}

int SFD_GetFrm(void *owner, void **output)
{
    *output = NULL;
    if (CriSofdecValidatePlayer(owner))
        return CriSofdecReportError(NULL, (int)0xFF000136);
    return SofdecCallChannelOperation(owner, 6, 11, (int)output, 0);
}

int SFD_TermSupply(void *handle)
{
    struct {
        SofdecContext *player;
        int slot;
    } request;
    request.player = handle;
    if (CriSofdecValidatePlayer(request.player) != 0)
        return CriSofdecReportError(NULL, (int)0xFF000135);
    request.slot = request.player->active_slot;
    SofdecSetPacketReady(request.player, request.slot, 1);
    request.player->run.dirty = 1;
    return 0;
}

int SofdecStopAtPlaybackEnd(SofdecContext *player)
{
    return SofdecStopPlayback(player);
}

int SFD_Stop(void *owner)
{
    SofdecContext *player = owner;
    int result;
    if (CriSofdecValidatePlayer(player) != 0) {
        return CriSofdecReportError(NULL, (int)0xFF000133);
    }
    result = SofdecStopIfActive(player);
    player->run.dirty = 1;
    return result;
}

int SFD_Start(void *handle)
{
    SofdecContext *player = handle;
    int result;
    if (CriSofdecValidatePlayer(player) != 0)
        return CriSofdecReportError(NULL, (int)0xFF000132);
    if (CriSofdecGetDecoderOption(player, 47) == 1)
        result = SFPL2_Standby(player);
    else {
        player->run.previous_state = 4;
        result = 0;
    }
    player->run.dirty = 1;
    return result;
}

int SFD_Destroy(void *owner)
{
    SofdecContext *player = owner;

    if (CriSofdecValidatePlayer(player) != 0) {
        return CriSofdecReportError(NULL, (int)0xFF000131);
    }
    SofdecStopIfActive(player);
    SFHDS_FinishFhd(&player->decoder);
    SofdecDestroyPacketRings(player);
    player->run.state = 0;
    player->run.previous_state = 0;
    return SofdecCallChannelOperationAll(player, 4);
}

void SFPLY_AddSkipPic(void *owner, int count, int event)
{
    int *totals = &((SofdecContext *)owner)->data.arrays.secondary[0];
    void (*callback)(void *, int, void *);
    ((SofdecContext *)owner)->data.arrays.secondary[1] += count;
    callback = (void (*)(void *, int, void *))CriSofdecGetDecoderOption(owner, 37);
    if (callback)
        callback(owner, event, totals);
}

void SFPLY_AddDecPic(void *owner, int amount, int event)
{
    /* Address the actual first counter while retaining its separate owner load. */
    int *total = (int *)((u8 *)owner + 0x940);
    void (*callback)(void *, int, int *);
    ((SofdecContext *)owner)->data.arrays.secondary[0] += amount;
    callback = (void (*)(void *, int, int *))CriSofdecGetDecoderOption(owner, 36);
    if (callback)
        callback(owner, event, total);
}

SofdecContext *sfply_InitHn(SofdecContext *context, DecoderConfig *configuration, int word)
{
    memsetd(context, 0, SOFDEC_CONTEXT_BYTES / 4);
    configuration->setup.memory = (void *)(((u32)configuration->setup.memory + 31U) & ~31U);
    context->configuration = *configuration;
    context->run.dirty = 1;
    context->run.enabled = 0;

    SFHDS_InitFhd(&context->decoder);
    memsetd(context->data.arrays.primary, 0, 16);
    context->data.arrays.primary[0] = 0;
    context->data.arrays.primary[1] = 0;
    context->data.arrays.primary[2] = 0;
    context->data.arrays.primary[3] = 0;
    context->data.arrays.primary[4] = 0;
    context->data.arrays.primary[5] = 0;
    context->data.arrays.primary[6] = 0;
    context->data.arrays.primary[7] = 1;
    context->data.arrays.primary[8] = 0;

    memsetd(context->data.arrays.secondary, 0, 16);
    context->data.arrays.secondary[0] = 0;
    context->data.arrays.secondary[1] = 0;
    context->data.arrays.secondary[2] = 0;
    context->data.arrays.secondary[3] = 0;
    context->data.arrays.secondary[4] = 0;

    memsetd(context->timer_summaries, 0, sizeof(context->timer_summaries) / sizeof(u32));
    SofdecInitializePictureTimers(context->picture_ticks);
    SofdecTimingResetStatistics(&context->work_ticks);
    SFLIB_InitErrInf(context->data.arrays.status);
    MEM_Copy(context->data.arrays.options, sofdecService.options, sizeof(sofdecService.options));
    SofdecClockInit(context, &context->clock);

    if (SofdecInitResourceSlots(context, &context->packet, configuration) != 0) {
        return NULL;
    }
    SofdecInitChannelRouter(context, (SofdecChannel *)SOFDEC_CHANNEL(context, 0),
                            (u32 **)&configuration->setup.channels, word);
    CriSofdecResetAuxProgress(SOFDEC_AUX_LINK(context));
    if (SofdecCallChannelOperationAll(context, 3) != 0) {
        return NULL;
    }
    context->run.previous_state = 1;
    context->run.state = 1;
    return context;
}

void *SFD_Create(DecoderConfig *configuration, int word)
{
    SofdecContext *owner;
    int invalid;
    if ((u32)configuration->words[1] == 0)
        invalid = -1;
    else
        invalid = 0;
    if (invalid) {
        CriSofdecReportError(NULL, (int)0xFF000203);
        return NULL;
    }
    owner = SofdecFindFreePlayer();
    if (owner == NULL)
        return NULL;
    return sfply_InitHn(owner, configuration, word);
}

// TODO: The native service summary has a larger stack frame.
int SofdecRefreshServiceState(void)
{
    u8 framePad[8]; // stack padding
    int counts[3];
    int lockContext;
    int remaining;
    int state;
    SofdecContext *player;

    CriSofdecLockService(&lockContext);
    counts[SOFDEC_SERVICE_IDLE] = 0;
    counts[SOFDEC_SERVICE_ACTIVE] = 0;
    counts[SOFDEC_SERVICE_ENDED] = 0;
    player = sofdecService.pool.contexts;
    remaining = sofdecService.pool.count;
    for (; remaining > 0; --remaining, ++player) {
        int state = player->run.state;
        int status;

        if (state == 0)
            status = SOFDEC_SERVICE_IDLE;
        else if (SofdecPlaybackEnded(state))
            status = SOFDEC_SERVICE_ENDED;
        else
            status = SOFDEC_SERVICE_ACTIVE;
        ++counts[status];
    }
    if (counts[SOFDEC_SERVICE_ACTIVE] != 0)
        state = SOFDEC_SERVICE_ACTIVE;
    else if (counts[SOFDEC_SERVICE_ENDED] != 0)
        state = SOFDEC_SERVICE_ENDED;
    else
        state = SOFDEC_SERVICE_IDLE;
    sofdecService.state = state;
    CriSofdecUnlockService(&lockContext);
    return state;
}

int SofdecReachedAdjustedTimeLimit(SofdecContext *player)
{
    int first;
    int second;
    s32 value;
    if (player->run.state != 4 || player->run.enabled == 1)
        return 0;
    if (SofdecGetAdjustedClock(player, &first, &second) != 0)
        return 0;
    if (first < 0)
        return 0;
    value = CriSofdecGetDecoderOption(player, 0x36);
    if (SofdecCompareTime(value, 1000, first, second) != 0)
        return 1;
    return 0;
}

int SofdecReachedAudioClockTimeout(SofdecContext *player)
{
    if (player->run.state != 4 || player->run.enabled == 1)
        return 0;
    if (SofdecCheckAudioClockTimeout(player) != 0)
        return 1;
    return 0;
}

/** Apply the configured end rule to the audio and video completion flags. */
int SofdecPlaybackChannelsEnded(SofdecContext *player)
{
    int *options = player->data.arrays.options;
    int first;
    int second;
    int mode;
    int result;
    if (options[6] == 0 && options[5] == 0)
        return 1;
    result = 0;
    first = SofdecGetChannelPosition(player, 6);
    second = SofdecGetChannelPosition(player, 7);
    mode = CriSofdecGetDecoderOption(player, 0x19);
    switch (mode) {
    case 1:
        result = second;
        break;
    case 2:
        result = first;
        break;
    case 3:
        result = second | first;
        break;
    case 0:
        result = second & first;
        break;
    }
    return result;
}

int SofdecReachedStopTime(SofdecContext *player)
{
    int first;
    int second;
    s32 configured_first = player->data.arrays.options[20];
    s32 configured_second = player->data.arrays.options[21];
    if (configured_first == -4)
        return 0;
    SofdecGetClockPosition(player, &first, &second);
    if (first < 0)
        return 0;
    if (UTY_CmpTime(first, second, configured_first, configured_second) != 0)
        return 0;
    return 1;
}

int SofdecCanResumePlayback(SofdecContext *player)
{
    return SofdecCanStartPlayback(player);
}

/** Choose the end-of-playback policy from the audio and video channels enabled for this movie. */
void SofdecResolveEndCondition(SofdecContext *player)
{
    int *options = player->data.arrays.options;
    int flags = 0;
    int mode;
    if (options[6] == 1)
        flags |= 1;
    if (options[5] == 1)
        flags |= 2;
    switch (flags) {
    case 1:
        mode = 1;
        break;
    case 2:
        mode = 2;
        break;
    case 3:
        mode = CriSofdecGetDecoderOption(player, 0x19);
        break;
    default:
        mode = 3;
        break;
    }
    CriSofdecSetDecoderOption(player, 0x19, mode);
}

void SofdecResolveClockChannel(SofdecContext *player)
{
    int *options = player->data.arrays.options;
    if (options[6] == 0 && options[15] == 2)
        CriSofdecSetDecoderOption(player, 0xF, 1);
    if (options[5] == 0 && options[15] == 1)
        CriSofdecSetDecoderOption(player, 0xF, 2);
}

void SofdecCheckPreparedStreams(SofdecContext *player)
{
    int *options = player->data.arrays.options;
    if (options[5] == 1 && SofdecGetRingWrittenSize(player, 1) == 0 &&
        SofdecGetPacketLimit(player, 1) == 0)
        options[5] = 0;
    if (options[6] == 1 && SofdecGetRingWrittenSize(player, 2) == 0 &&
        SofdecGetPacketLimit(player, 2) == 0)
        options[6] = 0;
    SofdecSetSeekEstimateIfUnset(player, options[5], options[6]);
}

/** Select a playback clock and honor the requested state once the required streams are ready. */
int SofdecCompletePreparation(SofdecContext *player)
{
    int requested;
    int state = player->run.state;

    requested = player->run.previous_state;

    if (!SofdecPlaybackPrepared(player))
        return state;
    SofdecCheckPreparedStreams(player);
    SofdecResolveClockChannel(player);
    SofdecResolveEndCondition(player);

    switch (requested) {
    case 2:
        state = 2;
        break;
    case 3:
        state = 3;
        break;
    case 4:
    case 6:
        if (SofdecCanStartPlayback(player)) {
            SofdecCallChannelOperation(player, 7, 6, 0, 0);
            state = 4;
        } else {
            state = 3;
        }
        break;
    }
    return state;
}

/** Service the decoder channels on a clock tick and advance the movie state toward the requested state. */
void sfply_ExecOne(SofdecContext *player)
{
    int state = player->run.state;
    u64 started;

    if ((u32)state - 1U > 3)
        return;
    if (!player->run.dirty)
        return;
    player->run.dirty = 0;
    started = CriGetTimebaseTicks();
    if ((u32)state - 2U <= 2) {
        SofdecCallChannelOperationAll(player, 2);
        CriSofdecRefreshSeekMetadata(player);
    }

    state = player->run.state;
    switch (state) {
    case 1:
        switch (player->run.previous_state) {
        case 2:
        case 3:
        case 4:
        case 6:
            state = 2;
            break;
        }
        break;
    case 2:
        state = SofdecCompletePreparation(player);
        break;
    case 3: {
        struct {
            int current;
            int requested;
        } transition;

        transition.current = state;
        transition.requested = player->run.previous_state;
        switch (transition.requested) {
        case 2:
            transition.current = 2;
            break;
        case 3:
            transition.current = 3;
            break;
        case 4:
        case 6:
            if (SofdecCanResumePlayback(player)) {
                SofdecCallChannelOperation(player, 7, 6, 0, 0);
                transition.current = 4;
            }
            break;
        }
        state = transition.current;
        break;
    }
    case 4: {
        int result;

        if (SofdecReachedStopTime(player) || SofdecPlaybackChannelsEnded(player) ||
            SofdecReachedAudioClockTimeout(player) || SofdecReachedAdjustedTimeLimit(player)) {
            int error = SofdecStopAtPlaybackEnd(player);
            if (error != 0) {
                result = error;
            } else {
                player->run.previous_state = 6;
                result = 0;
            }
        } else {
            result = 0;
        }
        if (result != 0) {
            state = player->run.state;
            break;
        }
        {
            struct {
                int requested;
                int current;
            } transition;

            transition.requested = player->run.previous_state;
            transition.current = player->run.state;
            switch (transition.requested) {
            case 6:
                state = 6;
                goto store_state;
            case 5:
                state = transition.current;
                goto store_state;
            case 4:
                break;
            }
            state = transition.current;
        }
        break;
    }
    case 0:
        state = player->run.state;
        break;
    case 5:
        state = player->run.state;
        break;
    case 6:
        state = player->run.state;
        break;
    }

store_state:
    player->run.state = state;
    SofdecTimingAddSample(SOFDEC_WORK_TICKS(player), (s64)(CriGetTimebaseTicks() - started));
}

void SofdecExecAllPlayers(void)
{
    int i = 0;
    int count = sofdecService.pool.count;
    SofdecContext *base = sofdecService.pool.contexts;

    for (; i < count; ++i) {
        sfply_ExecOne(base + i);
    }
    SofdecRefreshServiceState();
}

int SFD_ExecOne(void *handle)
{
    SofdecContext *player = handle;
    if (CriSofdecValidatePlayer(player) != 0)
        return CriSofdecReportError(NULL, 0xFF000138);
    player->run.dirty = 1;
    sfply_ExecOne(player);
    return 0;
}

int SFD_IsSvrWait(void)
{
    SofdecService *service = &sofdecService;
    int count = service->pool.count;
    SofdecContext *player = service->pool.contexts;
    for (; count > 0; count--, player++) {
        int idle = SofdecPlayerIdle(player);
        if (idle == 0)
            return 0;
    }
    return 1;
}

int SFD_IsHnSvrWait(void *handle)
{
    SofdecContext *player = handle;
    if (((u32)player->run.state - 1U) > 3)
        return 1;
    if (player->run.dirty != 0)
        return 0;
    return 1;
}

/* The default condition table includes one word beyond the 100 copied options. */
const int sofdecDefaultServiceOptions[101] ATTRIBUTE_ALIGN(8) = {ASSET_sofdecDefaultServiceOptions};

int CriSofdecIsUpdating(void)
{
    if (criSofdecUpdateDepth > 0)
        return 1;
    return 0;
}

void CriSofdecRunUpdate(void)
{
    criSofdecUpdateDepth = (int)((u32)criSofdecUpdateDepth + 1);
    SofdecUpdateClockService();
    criSofdecUpdateDepth = (int)((u32)criSofdecUpdateDepth - 1);
}

void CriSofdecInitUpdateState(void)
{
    if (sofdecDefaultServiceOptions[67] != 0x5A5A5A5A) {
        CriSofdecReportError(0, (int)0xFF000201);
    }
    criSofdecUpdateDepth = 0;
}

int criSofdecUpdateDepth;

#include "MAIN/cri_sofdec_channel_local.h"
#include "MAIN/cri_sofdec_control_local.h"
#include "cri/cri_sofdec_decode_local.h"

int CriSofdecFindPacketByAddress(SofdecPacketQueue *queue, u32 address, u32 start, u32 size)
{
    SofdecPacket *packet;
    int index;
    int i;
    int capacity;
    int count;
    int next;
    u32 end;
    u32 packet_start;
    u32 packet_end;

    end = start + size;
    capacity = queue->capacity;
    index = queue->read_index;
    count = queue->count;
    for (i = 0; i < count; i++) {
        packet = (SofdecPacket *)((u32)queue->packets + (u32)index * sizeof(SofdecPacket));
        packet_start = packet->address;
        packet_end = packet_start + packet->size;
        if (packet_end <= end) {
            if (packet_start <= address && address < packet_end)
                return i;
        } else {
            if ((packet_start <= address && address < end) ||
                (start <= address && address < packet_end - size))
                return i;
        }
        next = (int)((u32)index + 1);
        index = next < capacity ? next : (int)((u32)next - (u32)capacity);
    }
    return -1;
}

/** Find the timestamp for a ring-buffer address and retire earlier queue entries. */
int SFPTS_ReadPtsQue(void *decoder, int slot, u32 address, SofdecPacket *output)
{
    SofdecResourceSlot *resource = SOFDEC_RESOURCE(decoder, slot);
    SofdecPacketResource *ring = &resource->packet;
    BufferDescriptor *descriptor = &ring->ring.descriptor;
    SofdecPacketQueue *queue = &ring->timestamp;
    SofdecPacket *selected;
    u32 start;
    u32 size;
    int skip;
    int head;

    output->id = -1;
    start = (u32)descriptor->position;
    size = (u32)descriptor->length;
    if (queue->packets == 0)
        return 0;
    if (address >= start + size)
        address -= size;
    if (queue->count != 0) {
        skip = CriSofdecFindPacketByAddress(queue, address, start, size);
        if (skip != -1) {
            head = (int)((u32)queue->read_index + (u32)skip);
            if (head < queue->capacity) {
                head = (int)((u32)queue->read_index + (u32)skip);
            } else {
                head = (int)((u32)head - (u32)queue->capacity);
            }
            queue->count = (int)((u32)queue->count - (u32)skip);
            queue->read_index = head;
            selected = &queue->packets[head];
            *output = *selected;
        }
    }
    return 0;
}

static inline int SofdecInsertTimestamp(SofdecPacketQueue *queue, const SofdecPacket *packet)
{
    int tail;

    if (queue->count == queue->capacity) {
        return -1;
    }

    tail = queue->write_index;
    queue->packets[tail] = *packet;
    tail = (int)((u32)tail + 1);
    tail = tail < queue->capacity ? tail : (int)((u32)tail - (u32)queue->capacity);
    queue->count = (int)((u32)queue->count + 1);
    queue->write_index = tail;
    return 0;
}

int CriSofdecQueuePacketTimestamp(void *decoder, int slot, const SofdecPacket *packet)
{
    SofdecPacketQueue *queue;

    if (packet->id < 0) {
        return 0;
    }
    queue = &SOFDEC_RESOURCE(decoder, slot)->packet.timestamp;
    if (queue->packets == NULL) {
        return 0;
    }
    if (SofdecInsertTimestamp(queue, packet) == -1) {
        return CriSofdecReportError(decoder, (int)0xFF000421);
    }
    return 0;
}

void CriSofdecResetTimestampQueue(SofdecPacketQueue *queue)
{
     queue -> packets = 0;
     queue -> capacity = 0;
     queue -> count = 0;
     queue -> write_index = 0;
     queue -> read_index = 0;
}


#include "MAIN/cri_sofdec_channel_local.h"
#include "MAIN/cri_sofdec_control_local.h"
#include "cri/cri_sofdec_decode_local.h"

/* The seek work has a decoded metadata prefix and signed estimate words. */
typedef union SofdecSeekWorkView {
    SofdecAuxMetadata metadata;
    s32 words[(0xDB0 + sizeof(SofdecAuxConfigured)) / sizeof(s32)];
} SofdecSeekWorkView;
size_assert(SofdecSeekWorkView, 0xDC4);
#define SOFDEC_ESTIMATE_WORD(field) ((0xD94 + offsetof(SofdecAuxDerived, field)) / sizeof(s32))

#define SOFDEC_CONFIGURED_WORD(field) ((0xDB0 + offsetof(SofdecAuxConfigured, field)) / sizeof(s32))

void SofdecUpdateSeekCount(void *decoder)
{
    SofdecAuxInfo *info = ((SofdecContext *)decoder)->auxiliary_info;
    SofdecSeekWorkView *seek = (SofdecSeekWorkView *)info;
    s32 count;
    SofdecPacketTime time;

    if (seek->words[SOFDEC_CONFIGURED_WORD(override)] > 0) {
        seek->words[SOFDEC_ESTIMATE_WORD(converted_count)] =
            seek->words[SOFDEC_CONFIGURED_WORD(override)];
        return;
    }
    count = seek->words[SOFDEC_CONFIGURED_WORD(count)];
    time.value = seek->words[SOFDEC_CONFIGURED_WORD(denominator)];
    time.scale = seek->words[SOFDEC_CONFIGURED_WORD(numerator)];
    if (count > 0 && time.value > 0) {
        seek->words[SOFDEC_ESTIMATE_WORD(converted_count)] = muldiv(count, time.scale, time.value);
        return;
    }
    if (seek->metadata.summary.value > 0) {
        seek->words[SOFDEC_ESTIMATE_WORD(converted_count)] = seek->metadata.summary.value;
        return;
    }
    if (count <= 0)
        count = seek->words[SOFDEC_ESTIMATE_WORD(count)];
    if (time.value <= 0) {
        time.value = seek->words[SOFDEC_ESTIMATE_WORD(denominator)];
        time.scale = seek->words[SOFDEC_ESTIMATE_WORD(numerator)];
    }
    if (count > 0 && time.value > 0) {
        seek->words[SOFDEC_ESTIMATE_WORD(converted_count)] = muldiv(count, time.scale, time.value);
        return;
    }
    seek->words[SOFDEC_ESTIMATE_WORD(converted_count)] = ((SofdecAuxMetadata *)info)->summary.value;
}

static_assert(0x2BC8 + offsetof(SofdecStreamChannel, links.next[0]) ==
              offsetof(SofdecContext, active_slot));

static inline s32 SofdecInputEndPosition(SofdecContext *context)
{
    const u8 *streams = (const u8 *)SOFDEC_CHANNEL(context, 0);
    const SofdecPacketLink *packet = SOFDEC_QUEUE_COMMAND(
        &context->packet, ((const SofdecStreamChannel *)streams)->links.next[0]);
    u32 offset = (u32)packet->current * 0x610U;
    s32 position = ((const SofdecStreamChannel *)(streams + offset))->links.current;

    return position < 0 ? -1 : position;
}

/** Fill missing seek bounds from the input extent and clock range when they become available. */
void SofdecEstimateSeekRange(void *decoder)
{
    SofdecContext *context = decoder;
    SofdecAuxLink *link = SOFDEC_AUX_LINK(context);
    SofdecAuxInfo *info = link->info;
    const SofdecAuxProgress *progress = &link->progress;
    const SofdecClockRange *range = &context->clock.ranges[2];
    SofdecSeekWorkView *seek;
    int changed;
    int start_position;
    int end_position;

    if (SFCON_IsEndcodeSkip(context) != 0) {
        return;
    }
    seek = (SofdecSeekWorkView *)info;
    changed = 0;
    if (seek->words[SOFDEC_ESTIMATE_WORD(count)] <= 0) {
        if (progress->position == -3) {
            start_position = 0;
        } else {
            start_position = SOFDEC_AUX_CONFIGURED(info)->base;
        }
        if (start_position >= 0) {
            end_position = SofdecInputEndPosition(context);
            if (end_position != -1) {
                seek->words[SOFDEC_ESTIMATE_WORD(count)] =
                    (int)((u32)start_position + (u32)end_position);
                changed = 1;
            }
        }
    }
    if (seek->words[SOFDEC_ESTIMATE_WORD(denominator)] <= 0 && range->limit > 0) {
        seek->words[SOFDEC_ESTIMATE_WORD(denominator)] = range->limit;
        changed = 1;
        seek->words[SOFDEC_ESTIMATE_WORD(numerator)] = range->scale;
    }
    if (changed) {
        SofdecUpdateSeekCount(context);
    }
}

static inline int SofdecAuxSummaryPending(void *decoder, int channel, int option,
                                          const SofdecAuxSummary *summary, int *enabled)
{
    int pending;
    if (SofdecIsChannelEnabled(decoder, channel) != 0 &&
        CriSofdecGetDecoderOption(decoder, option) == 1) {
        *enabled = 1;
        if (summary->ready == 0) {
            pending = 1;
        } else {
            pending = 0;
        }
    } else {
        *enabled = 0;
        pending = 0;
    }
    return pending;
}

void SofdecUpdateAuxStreamSummary(void *decoder)
{
    SofdecAuxInfo *info = SOFDEC_AUX_LINK(decoder)->info;
    SofdecAuxMetadata *metadata = (SofdecAuxMetadata *)info;
    SofdecMetadata *description = &metadata->description.metadata;
    SofdecAuxSummary *result = &metadata->summary;
    SofdecAuxSummary *primary = SOFDEC_AUX_PRIMARY(info);
    SofdecAuxSummary *secondary = SOFDEC_AUX_SECONDARY(info);
    SofdecAuxSummary *third_summary = SOFDEC_AUX_THIRD(info);
    int audio_enabled;
    int video_enabled;
    int primary_enabled;
    struct {
        int amount;
        int scale;
    } selection;
    int count;
    int rate;
    int header_flag;

    if (result->ready != 0)
        return;
    if (SofdecAuxSummaryPending(decoder, 3, 6, third_summary, &audio_enabled))
        return;
    if (SofdecAuxSummaryPending(decoder, 2, 5, secondary, &video_enabled))
        return;
    if (SofdecIsChannelEnabled(decoder, 1) == 0) {
        primary_enabled = 0;
    } else {
        primary_enabled = 1;
    }
    if (primary_enabled) {
        primary->ready = 1;
        header_flag = description->ready;
        if (header_flag != 0 && description->format > 0) {
            rate = description->maximum_video_play_length;
            if ((count = SOFDEC_AUX_CONFIGURED(info)->count) > 0 && rate > 0) {
                selection.amount = muldiv(count, 1000, rate);
            } else {
                selection.amount = description->format;
            }
        } else if (header_flag != 0 && (int)(u32)SofdecGetMuxMetadataEntry(decoder) < 0x6C) {
            selection.amount = (int)((u32)primary->value << 11) / 2018;
        } else {
            selection.amount = primary->value;
        }
        selection.scale = primary->scale;
    } else if (video_enabled) {
        selection.amount = secondary->value;
        selection.scale = secondary->scale;
    } else if (audio_enabled) {
        selection.amount = third_summary->value;
        selection.scale = third_summary->scale;
    } else {
        return;
    }
    result->value = selection.amount;
    result->scale = selection.scale;
    result->ready = 1;
    SofdecUpdateSeekCount(decoder);
}

void CriSofdecRefreshSeekMetadata(void *decoder)
{
    const SofdecAuxLink *link = SOFDEC_AUX_LINK(decoder);
    const SofdecAuxInfo *info = link->info;

    if (info != 0) {
        SofdecUpdateAuxStreamSummary(decoder);
        SofdecEstimateSeekRange(decoder);
    }
}

void SofdecSetSeekEstimateIfUnset(void *decoder, int first, int second)
{
    SofdecSeekWorkView *seek = (SofdecSeekWorkView *)SOFDEC_AUX_LINK(decoder)->info;

    if (seek != NULL) {
        if (seek->words[SOFDEC_ESTIMATE_WORD(first)] < 0) {
            seek->words[SOFDEC_ESTIMATE_WORD(first)] = first;
        }
        if (seek->words[SOFDEC_ESTIMATE_WORD(second)] < 0) {
            seek->words[SOFDEC_ESTIMATE_WORD(second)] = second;
        }
    }
}

void CriSofdecResetAuxProgress(SofdecAuxLink *record)
{
    SofdecAuxProgress *progress = &record->progress;
    record->info = 0;
    progress->reservedSeekRequestWord = 0;
    progress->position = -3;
    progress->enabled = 1;
}
