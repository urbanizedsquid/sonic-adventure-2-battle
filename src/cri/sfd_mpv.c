/** The Sofdec video stream adapter advances the MPEG decoder and loans decoded frames to the movie player for display. */

#include "assets/main/sfd_mpv.inc"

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

#pragma defer_codegen on

int SFMPV_Seek(void *owner);
int SFMPV_AddRead(void *owner, SofdecFrameView *frame);
int SFMPV_GetRead(void *owner, SofdecFrameView **output);
int SFMPV_AddWrite(void *handle, int first, int second, int third);
int SFMPV_GetWrite(void *handle, int first, int second, int third);
int SFMPV_Pause(void *owner, int first, int second, int third);
int SFMPV_Stop(void *owner, int first, int second, int third);
int SFMPV_Start(void *owner, int first, int second, int third);
int SFMPV_Standby(void *owner, int first, int second, int third);
int SFMPV_Destroy(void *owner);
int SFMPV_Create(void *owner);
int SFMPV_ExecServer(void *decoder);
int SFMPV_Finish(int first, int second, int third, int fourth);
int SFMPV_Init(void);

enum {
    DecoderSlotCount = 8,
    DecoderPageBytes = 8192,
    DecoderWorkspaceBytes =
        (((DecoderSlotCount + 1) * DecoderPageBytes + DecoderPageBytes - 1) + 31) & ~31
};

/* Eight decoder slots share the work area supplied to MPV_Init. */
SofdecPictureSettingsStorage sofdec_picture_settings_storage;
u8 sofdecVideoFrameTableWork[DecoderWorkspaceBytes];
size_assert(sofdecVideoFrameTableWork, 0x14000);

const SofdecBackendMethods sfmpv_backend_methods = {{
    (SofdecOperation)SFMPV_Init,
    (SofdecOperation)SFMPV_Finish,
    (SofdecOperation)SFMPV_ExecServer,
    (SofdecOperation)SFMPV_Create,
    (SofdecOperation)SFMPV_Destroy,
    (SofdecOperation)SFMPV_Standby,
    (SofdecOperation)SFMPV_Start,
    (SofdecOperation)SFMPV_Stop,
    (SofdecOperation)SFMPV_Pause,
    (SofdecOperation)SFMPV_GetWrite,
    (SofdecOperation)SFMPV_AddWrite,
    (SofdecOperation)SFMPV_GetRead,
    (SofdecOperation)SFMPV_AddRead,
    (SofdecOperation)SFMPV_Seek,
}};

const int sofdecNominalTimeCodeFrameRates[9] = {ASSET_sofdecNominalTimeCodeFrameRates};
const int sofdecDrop2997[7] = {ASSET_sofdecDrop2997};
typedef struct SofdecDropIntervals {
    int interval[7] ATTRIBUTE_ALIGN(8);
} SofdecDropIntervals;
size_assert(SofdecDropIntervals, 0x20);
const SofdecDropIntervals sofdecDrop5994 = {ASSET_sofdecDrop5994};

void *MEM_Copy(void *destination, const void *source, u32 bytes);

/* The defining decoder-service TU publishes this source-local contract. */
void MPVLIB_InvalidateWorkspaceCache(void);

s32 SofdecGetPacketReady(void *handle, s32 slot);

void SofdecSetPacketReady(void *handle, s32 slot, s32 value);

s32 SofdecGetPacketPending(void *handle, s32 slot);

void SofdecSetPacketPending(void *handle, s32 slot, s32 value);

int SofdecGetPacketLimit(SofdecContext *player, int slot);

s32 SofdecGetSecondPacketBufferSize(void *handle, s32 slot);

void CriSofdecUnlockService(void *lock_context);

void CriSofdecLockService(void *lock_context);

int CriSofdecValidatePlayer(void *handle);

int CriSofdecReportError(void *handle, int error);

enum SofdecServiceStatus { SOFDEC_SERVICE_IDLE, SOFDEC_SERVICE_ACTIVE, SOFDEC_SERVICE_ENDED };

int SofdecCommitRingRead(void *handle, int slot, int size);

int SofdecGetRingReadSpan(void *handle, int slot, void *result);

int SFCON_IsVideoEndcodeSkip(void *handle);

s32 SFCON_IsEndcodeSkip(void *handle);

int SFHDS_GetColType(void *handle);

void SFMPVF_EndRefFrm(int *state);

void SFMPVF_EndDrawFrm(int *state);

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

static inline int SofdecSetVideoOption(void *owner, int mode, int value)
{
    struct {
        int value;
        int mode;
        void *handle;
    } request;

    request.value = value;
    request.mode = mode;
    if (owner == NULL) {
        request.handle = NULL;
    } else {
        if (CriSofdecValidatePlayer(owner))
            return CriSofdecReportError(NULL, (int)0xFF000181);
        request.handle = SOFDEC_VIDEO_WORK(owner)->decoder;
    }
    if (request.mode == 5)
        request.value = 0;
    if (MPVLIB_SetDecoderOption(request.handle, request.mode, request.value))
        return CriSofdecReportError(owner, (int)0xFF000F12);
    return 0;
}

static inline int SofdecConsumeChannelInput(SofdecContext *owner,
                                            const SofdecStreamChannel *channel, int consumed)
{
    int status = SofdecCommitRingRead(owner, channel->links.predecessor, consumed);
    if (status != 0) {
        return status;
    }
    return 0;
}

/* The timecode counters wrap at 32 bits before signed division. */

static inline void SofdecCopyTimecode(MpegDecoderInformation *picture, const SofdecTimeFields *time)
{
    picture->picture.hours = time->hours;
    picture->picture.minutes = time->minutes;
    picture->picture.seconds = time->seconds;
    picture->picture.frames = time->frames;
}

static inline SofdecVideoRecovery *SofdecGetVideoRecovery(SofdecContext *player)
{
    SofdecAuxInfo *info = player->auxiliary_info;
    SofdecVideoWork *video = &player->video_channel.work.video;

    if (info == NULL) {
        return NULL;
    }
    if (video->count > 0) {
        return NULL;
    }
    return SOFDEC_VIDEO_RECOVERY(info);
}

static inline void SofdecSetMovieInformation(SofdecArrays *information, s32 bit_rate,
                                             const MpegDecoderInformation *picture, s32 buffer_size)
{
    information->primary[0] = picture->words[0];
    information->primary[1] = picture->words[1];
    information->primary[2] = picture->words[2];
    information->primary[3] = picture->words[3];
    information->primary[5] = picture->words[4];
    information->primary[4] = bit_rate;
    information->primary[8] = buffer_size;
}

static inline int SofdecPictureDecodeStatus(void *owner, int result, int consumed, int error)
{
    switch (result) {
    case 0:
        return 0;
    case -2:
        if (consumed > 0)
            return 0;
        return CriSofdecReportError(owner, -2);
    case -3:
        if (consumed > 0)
            return 0;
        return CriSofdecReportError(owner, -3);
    default:
        return CriSofdecReportError(owner, error);
    }
}

static inline void SofdecReadPictureTimecode(SofdecTimeFields *key,
                                             const MpegDecoderInformation *picture)
{
    key->type = picture->words[4];
    key->mode = picture->words[7];
    key->hours = picture->words[8];
    key->minutes = picture->words[9];
    key->seconds = picture->words[10];
    key->frames = picture->words[11];
    key->adjustment = picture->words[5];
}

static inline void SofdecStoreFrameClock(SofdecFrameClock *clock, const SofdecTimeFields *key,
                                         const int *value, const int *scale)
{
    clock->key = *key;
    clock->value = *value;
    clock->scale = *scale;
    clock->enabled = 1;
}

static inline void SofdecSetInitialPictureClock(void *owner, MpegDecoderInformation *picture)
{
    SofdecFrameClock *initial = &((SofdecContext *)owner)->clock.frames[0];
    SofdecTimeFields key;
    int position;
    int scale;

    if (initial->enabled != 0)
        return;
    SofdecReadPictureTimecode(&key, picture);
    key.adjustment = 0;
    SofdecConvertTimeCode(&key, &position, &scale);
    SofdecStoreFrameClock(initial, &key, &position, &scale);
}

static inline void SofdecSetCurrentPictureClock(void *owner, MpegDecoderInformation *picture)
{
    SofdecClock *clock = SOFDEC_CLOCK(owner);
    SofdecFrameClock *maximum = &clock->frames[1];
    SofdecFrameClock *current = &clock->frames[3];
    SofdecTimeFields key;
    int position;
    int scale;
    int elapsed;

    SofdecReadPictureTimecode(&key, picture);
    SofdecConvertTimeCode(&key, &position, &scale);
    current->key = key;
    elapsed = (int)((u32)position - (u32)clock->frames[0].value);
    current->value = elapsed;
    current->scale = scale;
    current->enabled = 1;
    if (maximum->value <= current->value)
        *maximum = *current;
}

static inline void SofdecReadPictureTimestamp(SofdecContext *owner, MpegDecoderInput *input,
                                              MpegDecoderInformation *picture, int *timestamp,
                                              SofdecVideoWork *work)
{
    int new_group;
    SofdecStreamChannel *channel;
    SofdecVideoWork *video;
    int index;
    u8 *delimiter;
    SofdecPacket packet;

    channel = &owner->video_channel;
    video = &channel->work.video;
    index = channel->links.predecessor;
    new_group = work->epoch.changed;
    *timestamp = -1;
    delimiter = MPV_SearchDelim(input->data, input->bytes, 4);
    if (delimiter != NULL) {
        SFPTS_ReadPtsQue(owner, index, (u32)delimiter, &packet);
        if (packet.id >= 0)
            *timestamp = SofdecUpdatePictureClockOrigin(SOFDEC_CLOCK(owner), &video->epoch.history,
                                                        picture, &packet, new_group);
    }
}

static inline void SofdecUpdatePictureTimecode(void *owner, MpegDecoderInformation *picture,
                                               s32 timestamp, int new_group)
{
    int enabled = CriSofdecGetDecoderOption(owner, 0x34);

    if (enabled == 0 &&
        (timestamp >= 0 || (new_group && SofdecReadPictureTimeCode(owner, picture)))) {
        CriSofdecSetDecoderOption(owner, 0x34, 1);
        enabled = 1;
    }
    if (enabled == 1)
        SofdecStorePictureTimeCode(owner, picture, timestamp, new_group);
}

void SFCON_UpdateConcatTime(void *owner, int amount);

int SFCON_ReadTotSmplQue(void *owner, int *event, int *latest);

void SFMPVF_RefStbyFrm(int *state);

void SFMPVF_StbyFrm(int *state);

void SFMPVF_FreeFrm(int *state);

void SFMPVF_SetGopStat(void *owner, int mode);

int SFMPVF_IsTermDec(void *owner);

void SFMPVF_TermDec(void *owner);

SofdecDecodeChannel *SFMPVF_AllocFrm(void *owner);

int SFMPVF_GetNumFrm(SofdecContext *owner);

int MPVLIB_ReleaseDecoder(void *decoder);
u32 MPV_CheckDelim(const u8 *data);
static_assert(0x900 + offsetof(SofdecArrays, secondary[0]) == 0x940);
static_assert(0x900 + offsetof(SofdecArrays, secondary[1]) == 0x944);

static inline void SofdecSkipSequenceEndCodes(MpegDecoderInput *packet, int *consumed)
{
    int bytes;
    u8 *data;

    data = packet->data;
    bytes = packet->bytes;
    /* Native probes the first word even when the initial size is below four. */
    while ((int)MPV_CheckDelim(data) == 0x80) {
        bytes -= 4;
        *consumed += 4;
        data += 4;
        if (bytes < 4)
            break;
    }
    packet->data = data;
    packet->bytes = bytes;
}

void SFPLY_AddSkipPic(void *owner, int count, int event);

void SFPLY_AddDecPic(void *owner, int amount, int event);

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

void SofdecSetRingBufferMarkers(void *owner, s32 index, void *first, s32 first_size,
                                s32 second_size, void *second);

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

/* Packet word views require aligned target RAM. Each pair is loaded before either store. */
static inline int SofdecVideoSegmentDuration(SofdecClock *clock)
{
    SofdecFrameClock *maximum = &clock->frames[1];
    SofdecFrameClock *initial = &clock->frames[0];
    SofdecTimeFields key;
    int position;
    int scale;

    if (maximum->enabled == 0)
        return 0;
    key = maximum->key;
    key.adjustment += (u32)1;
    SofdecConvertTimeCode(&key, &position, &scale);
    return (int)((u32)position - (u32)initial->value);
}

static inline int SofdecAudioSegmentDuration(void *owner)
{
    SofdecContext *context = owner;
    SofdecClock *clock;
    int samples;
    int sample_rate;
    int scale;
    int duration;

    if (context->configuration.setup.channels[3] !=
        sofdec_audio_backend_methods.dispatch.operation) {
        samples = 0;
        sample_rate = 44100;
    } else if (SFCON_ReadTotSmplQue(owner, &samples, &sample_rate) == 0) {
        return -1;
    }
    clock = &context->clock;
    scale = clock->frames[0].scale;
    clock->audioSampleTotal += (u32)samples;
    duration =
        (int)((u32)muldiv(clock->audioSampleTotal, scale, sample_rate) - (u32)clock->concatTime);
    if (duration < 0)
        duration = 0;
    return duration;
}

static inline void SofdecScanDispatcherSequenceEnd(MpegDecoderInput *packet, int *consumed,
                                                   int bytes, u8 *data)
{
    /* Native probes the first word even when the initial size is below four. */
    while ((int)MPV_CheckDelim(data) == 0x80) {
        bytes -= 4;
        *consumed += 4;
        data += 4;
        if (bytes < 4)
            break;
    }
    packet->data = data;
    packet->bytes = bytes;
}

static inline void SofdecSaveSequenceEnd(SofdecContext *owner)
{
    SofdecStreamChannel *channel = SOFDEC_VIDEO_CHANNEL(owner);
    SofdecClock *clock = SOFDEC_CLOCK(owner);
    SofdecFrameClock *endClock = &owner->clock.frames[2];
    int predecessor = channel->links.predecessor;

    if (channel->links.current < 0)
        channel->links.current = (int)((u32)SofdecGetPacketLimit(owner, predecessor) + 4U);
    if (endClock->value < 0)
        *endClock = clock->frames[1];
}

static inline int SofdecSkipPicture(SofdecContext *owner, MpegDecoderInput *packet, int *consumed)
{
    SofdecVideoWork *video = SOFDEC_VIDEO_WORK(owner);
    SofdecClock *clock = SOFDEC_CLOCK(owner);
    MpegDecoderInformation *picture = &video->information;
    SofdecFrameClock *current = &clock->frames[3];
    SofdecFrameClock *previous = &clock->frames[4];
    void *decoder = video->decoder;
    int status;

    if (current->value < clock->frames[5].value)
        *previous = *current;
    status = MpegFindPictureHeader(decoder, packet, (s32 *)consumed);
    status = SofdecReportPictureStreamError(owner, status, *consumed, (int)0xFF000F07);
    if (status != 0)
        return status;
    SFPLY_AddSkipPic(owner, 1, (int)picture->words[6]);
    return 0;
}

static inline int SofdecPictureDelimiter(const u8 *data, int length, int active)
{
    int mask;

    if (length < 4) {
        mask = 0;
    } else {
        mask = MPV_CheckDelim(data);
        if (active != 0xCC)
            mask &= 0xCC;
    }
    return mask;
}

static inline int SofdecConcatSequenceEnd(void *owner, MpegDecoderInput *packet, int *consumed)
{
    if (SofdecFinishVideoSegment(owner) == -1)
        return -1;
    SofdecSkipSequenceEnd(packet, consumed);
    return 0;
}

static inline int SofdecAtSequenceEnd(void *owner, int length, int mask)
{
    if (mask == 0x80)
        return 1;
    if (length <= 4) {
        int predecessor = SOFDEC_VIDEO_CHANNEL(owner)->links.predecessor;
        if (SofdecGetPacketReady(owner, predecessor) == 1)
            return 1;
    }
    return 0;
}

enum SofdecBoundaryCode {
    SOFDEC_PICTURE_START = 4,
    SOFDEC_GROUP_START = 8,
    SOFDEC_SEQUENCE_START = 0x40,
    SOFDEC_SEQUENCE_END = 0x80,
    SOFDEC_BOUNDARY_MASK =
        SOFDEC_PICTURE_START | SOFDEC_GROUP_START | SOFDEC_SEQUENCE_START | SOFDEC_SEQUENCE_END
};

static inline void SofdecSelectPictureStart(u8 *destination, const u8 *base, int lookahead,
                                            int added, char **selected)
{
    const u8 *previous;
    int previousBytes = destination - base;

    previous =
        MPV_BsearchDelim(destination + lookahead, previousBytes + lookahead, SOFDEC_BOUNDARY_MASK);
    if (previous != NULL && (int)MPV_CheckDelim(previous) == SOFDEC_PICTURE_START) {
        *selected = (char *)(destination + added);
    }
}

static inline int SofdecSafeBufferedBytes(int size, int copied, int capacity)
{
    copied = (int)((u32)size + (u32)copied - 3U);
    capacity = (int)((u32)capacity - 3U);

    return copied < capacity ? copied : capacity;
}

static inline SofdecVideoWork *SofdecGetVideoWork(void *owner)
{
    return SOFDEC_VIDEO_WORK(owner);
}

static inline int SofdecVideoBitRate(void *decoder)
{
    s32 bitRate;
    MPV_GetBitRate(decoder, &bitRate);
    return bitRate;
}

static inline void SofdecInitializeDecodeFrame(SofdecDecodeChannel *frame)
{
    frame->state = 0;
    frame->samples = NULL;
    frame->sequence = 0;
    frame->scale = 1;
    frame->firstCount = 0;
    frame->secondCount = 0;
    frame->event = 0;
    memsetd(&frame->information, -1, sizeof(frame->information) / sizeof(u32));
}

static inline void SofdecInitializeFrameTable(SofdecVideoWork *work)
{
    SofdecDecodeChannel *frame = work->channels;
    int i;

    for (i = 0; i < 16; i++, frame++) {
        SofdecInitializeDecodeFrame(frame);
    }
}

static inline int InitSofdecVideoWork(void *owner)
{
    SofdecVideoWork *work = SOFDEC_VIDEO_WORK(owner);
    return SofdecInitVideoFrameTable(owner, work);
}

static inline int SofdecModeSkipsPicture(void *owner, int kind)
{
    SofdecVideoWork *work = SofdecGetVideoWork(owner);
    int result = 0;

    switch (work->mode) {
    case 2:
        if (kind == 2 || kind == 3)
            result = 1;
        break;
    case 3:
        if (kind == 3)
            result = 1;
        break;
    case 4:
        return 0;
    case 5:
    default:
        break;
    }
    return result;
}

static inline int SofdecPictureSkipOption(const int *options, int kind)
{
    int option;
    switch (kind) {
    case 1:
        option = options[2];
        break;
    case 2:
        option = options[3];
        break;
    case 3:
        option = options[4];
        break;
    default:
        return 1;
    }
    if (option == 0)
        return 1;
    return 0;
}

static inline void SofdecSetDecodedFrameTime(SofdecContext *context, SofdecDecodeChannel *channel)
{
    SofdecClock *clock = &context->clock;
    SofdecFrameClock *current = &clock->frames[3];
    SofdecFrameClock *output = &clock->frames[5];

    channel->sequence = (int)((u32)clock->concatTime + ((u32)current->value - (u32)output->value));
    channel->scale = current->scale;
}

static inline int SofdecGetPlaybackOption(void *owner, int option)
{
    return SOFDEC_OPTIONS(owner)[option];
}

static inline void SofdecGetSkipAllowance(const int *conditions, int *numerator, int *denominator)
{
    *denominator = conditions[43];
    *numerator = conditions[42];
}

static inline const int *SofdecPlaybackOptions(void *owner)
{
    return SOFDEC_OPTIONS(owner);
}

static inline int SofdecSkipAtSeekPosition(void *owner)
{
    SofdecAuxProgress *seek = &SOFDEC_AUX_LINK(owner)->progress;
    SofdecClock *clock = SOFDEC_CLOCK(owner);
    SofdecFrameClock *current = &clock->frames[3];
    SofdecFrameClock *output = &clock->frames[5];

    if (seek->position < 0)
        return 0;
    if (output->enabled != 0)
        return 0;
    if (UTY_CmpTime(seek->position, seek->enabled, current->value, current->scale) != 0)
        return 0;
    return 1;
}

static inline int SofdecSkipEmptyPicture(void *owner, int kind, MpegDecoderInput *packet)
{
    SofdecContext *context = owner;
    int *counts;
    int empty;

    if (kind != 3)
        return 0;
    if (CriSofdecGetDecoderOption(owner, 7) != 0)
        return 0;
    counts = context->data.arrays.secondary;
    empty = MPV_IsEmptyBpic(
        packet->data, packet->bytes,
        (int)((u32)SOFDEC_ARRAYS(owner)->primary[2] * (u32)SOFDEC_ARRAYS(owner)->primary[3]));
    if (empty != 0)
        counts[4] = (int)((u32)counts[4] + 1U);
    return empty;
}

static inline void SofdecInitializeFrame(SofdecDecodeChannel *frame, u32 buffer)
{
    frame->state = 0;
    frame->samples = (f64 *)buffer;
    frame->sequence = 0;
    frame->scale = 1;
    frame->firstCount = 0;
    frame->secondCount = 0;
    frame->event = 0;
    memsetd(&frame->information, -1, 13);
}

static inline void SofdecInitializeFrameRange(SofdecDecodeChannel *frames, int count, u32 buffer,
                                              u32 frameBytes)
{
    int i;
    u32 offset;

    for (i = 0, offset = 0; i < count; ++i) {
        SofdecInitializeFrame(frames, buffer + offset);
        ++frames;
        offset += frameBytes;
    }
}

#define SOFDEC_ROUND_DIMENSION(pixels, alignment) \
    ((s32)((u32)(pixels) + (u32)(alignment) - 1U) / (alignment) * (alignment))

#define SOFDEC_PLANE_BYTES(rows, pitch) ((u32)(rows) * (u32)(pitch))
#define SOFDEC_REFERENCE_BYTES(frameBytes) ((s32)((u32)(frameBytes) * 2U + 32U))

static inline void SofdecInstallFramePlanes(MpegPicturePlanes *picture, u32 buffer, int lumaPitch,
                                            int chromaPitch, int lumaBytes, int chromaBytes)
{
    picture->lumaStride = (s16)lumaPitch;
    picture->chromaStride = (s16)chromaPitch;
    picture->plane[2] = (u8 *)buffer;
    picture->plane[0] = (u8 *)((u32)picture->plane[2] + (u32)lumaBytes);
    picture->plane[1] = (u8 *)((u32)picture->plane[0] + (u32)chromaBytes);
}

static inline void SofdecInitializeReferenceFrames(SofdecDecodeChannel *frames, u32 buffer,
                                                   u32 frameBytes)
{
    u32 offset;
    SofdecDecodeChannel *channel = frames;
    int i;

    offset = i = 0;
    for (; i < 2; ++i) {
        SofdecInitializeFrame(channel, buffer + offset);
        ++channel;
        offset += frameBytes;
    }
}

int SofdecGetRingWrittenSize(SofdecContext *owner, int index);

void SofdecGetRingBufferMarkers(void *owner, s32 index, void **first, s32 *firstSize,
                                s32 *secondSize, void **second, s32 *tracking);

enum { SOFDEC_MPEG_SEQUENCE_HEADER = 0xB3, SOFDEC_MPEG_GROUP_START = 0xB8 };

static inline SofdecBufferQueue *SofdecChannelFrameQueue(SofdecContext *owner,
                                                         const SofdecStreamChannel *channel)
{
    const int stream = channel->links.next[0];
    return (SofdecBufferQueue *)SOFDEC_RESOURCE(owner, stream);
}

static inline int SofdecReleaseVideoFrame(SofdecContext *owner, SofdecFrameView *frame)
{
    SofdecStreamChannel *channel;
    SofdecVideoWork *video;
    SofdecQueuedFrame *slot;

    channel = SOFDEC_VIDEO_CHANNEL(owner);
    video = &channel->work.video;
    slot = &SofdecChannelFrameQueue(owner, channel)->buffer.frames[0];

    if (slot->used != 1)
        return CriSofdecReportError(owner, (int)0xFF000F0E);
    if (&slot->frame != frame)
        return CriSofdecReportError(owner, (int)0xFF000F0F);

    slot->used = 0;
    SFMPVF_EndDrawFrm((int *)video->display);
    return 0;
}

static inline int SofdecCheckVideoLayout(void)
{
    s32 pictureSize = sizeof(MpegPictureAttributes);
    s32 pendingSize = sizeof(SofdecPendingInput);

    if (pictureSize != 0x34)
        return CriSofdecReportError(NULL, (s32)0xFF000F19);
    if (pendingSize > 0x204)
        return CriSofdecReportError(NULL, (s32)0xFF000F1A);
    return 0;
}

SofdecDecodeChannel *SFMPVF_HoldFrm(void *owner, int *last_frame);

void SofdecSetVideoPictureConfig(const void *configuration)
{
    const SofdecPictureSettings *input = configuration;
    int width;
    int height;
    int chromaPitch;
    int referenceBytes;
    int outputBytes;

    sofdec_picture_settings_storage.record = *input;

    width =
        (int)((u32)((int)((u32)(sofdec_picture_settings_storage.record.width) + 15U) / 16) * 16U);
    height =
        (int)((u32)((int)((u32)(sofdec_picture_settings_storage.record.height) + 15U) / 16) * 16U);
    chromaPitch = (int)((u32)((int)((u32)(width / 2) + 31U) / 32) * 32U);
    referenceBytes = (int)(((u32)height * (u32)(int)((u32)((int)((u32)(width) + 31U) / 32) * 32U) +
                            (u32)(height / 2) * (u32)chromaPitch * 2U) *
                               2U +
                           32U);
    memsetd(input->referenceBuffer, 0, (u32)(referenceBytes / 4));

    width =
        (int)((u32)((int)((u32)(sofdec_picture_settings_storage.record.outputWidth) + 15U) / 16) *
              16U);
    height =
        (int)((u32)((int)((u32)(sofdec_picture_settings_storage.record.outputHeight) + 15U) / 16) *
              16U);
    chromaPitch = (int)((u32)((int)((u32)(width / 2) + 31U) / 32) * 32U);
    outputBytes = (int)((u32)sofdec_picture_settings_storage.record.outputCount *
                            ((u32)height * (u32)(int)((u32)((int)((u32)(width) + 31U) / 32) * 32U) +
                             (u32)(height / 2) * (u32)chromaPitch * 2U) +
                        32U);
    memsetd(input->outputBuffer, 0, (u32)(outputBytes / 4));
}

void SofdecGetPlaneStrides(void *base, int width, int height, StreamFormat *out)
{
    int roundedWidth = (int)((u32)((int)((u32)width + 15U) / 16) * 16U);
    int lumaPitch = (int)((u32)((int)((u32)roundedWidth + 31U) / 32) * 32U);
    int chromaPitch;
    int roundedHeight;
    out->lumaStride = (s16)lumaPitch;
    chromaPitch = (int)((u32)((int)((u32)(roundedWidth / 2) + 31U) / 32) * 32U);
    out->chromaStride = (s16)chromaPitch;
    roundedHeight = (int)((u32)((int)((u32)height + 15U) / 16) * 16U);
    out->plane[2] = base;
    out->plane[0] = (void *)((u32)out->plane[2] + (u32)roundedHeight * (u32)lumaPitch);
    out->plane[1] = (void *)((u32)out->plane[0] + (u32)(roundedHeight / 2) * (u32)chromaPitch);
}

int SofdecSetDecoderVideoOption(void *owner, int mode, int value)
{
    return SofdecSetVideoOption(owner, mode, value);
}

int SFMPV_Init(void)
{
    s32 result = SofdecCheckVideoLayout();
    s32 error;

    if (result != 0) {
        for (;;) {
        }
    }
    result = MPVLIB_InitDecoderPool(8, sofdecVideoFrameTableWork);
    if (result != 0) {
        if ((u32)result == 0xFF03FF05U)
            error = (s32)0xFF000F13;
        else
            error = (s32)0xFF000F01;
        return CriSofdecReportError(NULL, error);
    }
    memsetd(&sofdec_picture_settings_storage, 0,
            sizeof(sofdec_picture_settings_storage) / sizeof(u32));
    sofdecVideoPacketBytesRead[0] = 0;
    return 0;
}

int SFMPV_Finish(int first, int second, int third, int fourth)
{
    MPVLIB_InvalidateWorkspaceCache();
    return 0;
}

/** Feed video packets to the MPEG decoder until it needs more input, then update the output end-of-stream flags. */
int SFMPV_ExecServer(void *decoder)
{
    int status;
    int streamId;
    int *decodedFrames;
    int *outputStream;
    u8 savedAreaPad[12]; // stack padding
    int again;
    int consumed;
    int size;
    char *data;
    u8 localsAreaPad[12]; // stack padding
    SofdecContext *owner = decoder;

    if (CriSofdecGetDecoderOption(owner, 5) == 0) {
        status = 0;
        goto done;
    }
    outputStream = &SOFDEC_VIDEO_CHANNEL(owner)->links.next[0];
    if (SofdecGetPacketReady(owner, (streamId = *outputStream)) == 1) {
        status = 0;
        goto done;
    }
    SofdecUpdateVideoPlaybackOptions(owner);
    do {
        status = SofdecReadVideoPacket(owner, &data, &size);
        if (status != 0) {
            break;
        }
        status = SofdecJoinVideoSequenceEnd(owner, data, size, &consumed, &again);
        if (status != 0) {
            break;
        }
        if ((status = SofdecConsumeChannelInput(owner, SOFDEC_VIDEO_CHANNEL(owner), consumed)) !=
            0) {
            break;
        }
    } while (again != 0);
    SofdecUpdateVideoPacketPending(owner);
    decodedFrames = &owner->data.arrays.secondary[0];
    if (SFMPVF_GetNumFrm(owner) == -1) {
        streamId = *outputStream;
        SofdecSetPacketReady(owner, streamId, 1);
        if (*decodedFrames == 0) {
            CriSofdecSetDecoderOption(owner, 5, 0);
        }
    }
done:
    return status;
}

void SofdecUpdateVideoPlaybackOptions(void *decoder)
{
    SofdecContext *owner = decoder;
    int profile;

    if (CriSofdecGetDecoderOption(owner, 0x1C) == 0)
        return;
    profile = SFHDS_GetColType(owner);
    switch (profile) {
    case -1:
        return;
    case 0:
    case 1:
        break;
    default:
        profile = 0;
        break;
    }
    SofdecSetVideoOption(owner, 5, profile);
}

void SofdecUpdateVideoPacketPending(void *owner)
{
    int previous;
    int current;
    int ready;
    current = SOFDEC_VIDEO_CHANNEL(owner)->links.next[0];
    previous = SOFDEC_VIDEO_CHANNEL(owner)->links.predecessor;
    if (SofdecGetPacketPending(owner, current) != 1 &&
        SofdecGetPacketPending(owner, previous) == 1) {
        if (SFMPVF_IsTermDec(owner))
            ready = 1;
        else if (SofdecHasMinimumVideoFrames(owner) && SofdecCanStartVideoDecode(owner))
            ready = 1;
        else
            ready = 0;
        if (ready) {
            SofdecClockRange *timing;
            SofdecSetPacketPending(owner, current, 1);
            timing = &SOFDEC_CLOCK(owner)->ranges[5];
            if (timing->limit != 0x7FFFFFFF)
                timing->values[0] = 1;
        }
    }
}

int SofdecHasMinimumVideoFrames(SofdecContext *player)
{
    struct {
        int minimum;
        SofdecContext *player;
    } request;
    int limit;
    int available;
    request.player = player;
    limit = player->data.arrays.options[23];
    available = player->configuration.setup.buffers;
    if (limit == -1)
        limit = available;
    request.minimum = available < limit ? available : limit;
    return SFMPVF_GetNumFrm(request.player) >= request.minimum ? 1 : 0;
}

int SofdecCanStartVideoDecode(void *owner)
{
    s32 bitRate;
    int capacity;
    int stream;
    SofdecVideoWork *work;
    SofdecMetadata *header;
    void *decoder;
    work = SofdecGetVideoWork(owner);
    decoder = work->decoder;
    header = &((SofdecContext *)owner)->description.metadata;

    if (SofdecGetPacketReady(owner, SOFDEC_VIDEO_CHANNEL(owner)->links.predecessor) == 1) {
        return 1;
    }
    if (header->ready != 0 && header->video.chroma == 0) {
        return 1;
    }
    bitRate = SofdecVideoBitRate(decoder);
    if (bitRate == 0x3FFFF) {
        return 1;
    }
    if (SofdecGetRingWrittenSize(owner, 1) >= work->epoch.limit) {
        return 1;
    }
    if (SofdecIsChannelEnabled(owner, 1) != 0) {
        stream = 0;
    } else {
        stream = 1;
    }
    capacity = (int)SofdecGetSecondPacketBufferSize(owner, stream);
    if (SofdecGetRingWrittenSize(owner, stream) >= capacity) {
        return 1;
    }
    return 0;
}

/** Find a decodable span in the video ring, retaining delimiter lookahead across reads. */
int SofdecReadVideoPacket(void *owner, char **data, int *length)
{
    u8 spanFramePad[4]; // stack padding
    SofdecBufferSpan span;
    s32 limit;
    u8 markerFramePad[4]; // stack padding
    union {
        void *address;
        char *cursor;
    } first;
    union {
        s32 size;
        char *position;
    } lastSearch;
    union {
        void *address;
        char *cursor;
    } selected;
    union {
        s32 nativeCount;
        int bytes;
    } copied;
    int index = SOFDEC_VIDEO_CHANNEL(owner)->links.predecessor;
    int status;
    int nextSize;
    int size;
    char *base;
    int capacity;

    status = SofdecGetRingReadSpan(owner, index, &span);
    if (status != 0) {
        return status;
    }
    SofdecGetRingBufferMarkers(owner, index, &first.address, &lastSearch.size, &copied.nativeCount,
                               &selected.address, &limit);
    status = SofdecFindPictureStart(&span, limit, &copied.bytes, &selected.cursor);
    if (status != 0) {
        return CriSofdecReportError(owner, status);
    }
    base = span.data;
    size = span.size;
    nextSize = span.next_size;
    if (selected.cursor != NULL) {
        *length = (s32)((u32)selected.cursor - (u32)base);
    } else if (size >= 0x50000) {
        *length = size;
    } else {
        int activeStream = SOFDEC_VIDEO_CHANNEL(owner)->links.predecessor;

        if (SofdecGetPacketReady(owner, activeStream) == 1 &&
            size >= CriSofdecGetDecoderOption(owner, 0x3A)) {
            *length = size;
        } else {
            status = SofdecReadVideoMarker(owner, &span, &first.cursor, &lastSearch.position,
                                           copied.bytes);
            if (status != 0) {
                return status;
            }
            if (first.cursor != NULL) {
                *length = (s32)((u32)first.cursor - (u32)base);
            } else {
                *length = 0;
            }
        }
    }
    *data = base;
    SofdecSetRingBufferMarkers(owner, index, first.cursor, lastSearch.size, copied.bytes,
                               selected.cursor);
    if (*length == 0) {
        capacity = SofdecGetSecondPacketBufferSize(owner, index);
        if (capacity == (int)((u32)size + (u32)nextSize)) {
            *length = SofdecSafeBufferedBytes(size, copied.bytes, capacity);
            *sofdecVideoPacketBytesRead += (u32)*length;
        }
    }
    return 0;
}

int SofdecFindPictureStart(SofdecBufferSpan *span, int limit, int *copied, char **selected)
{
    int firstSize;
    int available;
    const u8 *next;
    int overlap;
    int lookahead;
    int count;
    int added;
    u8 *base;
    const u8 *source;
    u8 *destination;
    const u8 *end;

    if (*selected != NULL)
        return 0;

    available = span->next_size;
    base = (u8 *)span->data;
    firstSize = span->size;
    next = (const u8 *)span->next;
    if (available <= *copied)
        return 0;

    /* Revisit up to three prefix bytes when a start code straddles two copies. */
    overlap = *copied > 3 ? 3 : *copied;
    lookahead = (3 - *copied) < 0 ? 0 : 3 - *copied;
    count = available - *copied < limit - *copied ? available - *copied : limit - *copied;

    source = next + *copied;
    destination = base + firstSize + *copied;
    end = MPV_CopyUntilDelim(destination - overlap, source - overlap, count + overlap,
                             SOFDEC_BOUNDARY_MASK);
    added = end - source;
    *copied += added;

    switch ((int)MPV_CheckDelim(end - 4)) {
    case SOFDEC_SEQUENCE_START:
    case SOFDEC_SEQUENCE_END:
        *selected = (char *)(destination + added);
        break;
    case SOFDEC_GROUP_START:
    case SOFDEC_PICTURE_START:
        SofdecSelectPictureStart(destination, base, lookahead, added, selected);
        break;
    default:
        if (*copied >= limit)
            return (int)0xFF000F02;
        break;
    }
    return 0;
}

int SofdecReadVideoMarker(void *owner, SofdecBufferSpan *span, char **selected, char **last,
                          int extra)
{
    int distance;
    int remaining;
    int lookahead;
    char *previous;
    char *base;
    char *end;
    char *scan;
    char *found;
    char *candidate;
    SofdecBufferRange window;

    /* Disabled streams can supply an empty span with a null data address. */
    lookahead = extra;
    previous = *selected;
    base = span->data;
    window.size = span->size;
    if (previous != NULL && (s32)((u32)previous - (u32)base) > 4) {
        return 0;
    }
    if (lookahead > 3) {
        lookahead = 3;
    }
    /* A start code can extend three bytes past the first span. */
    window.size = (s32)((u32)window.size + (u32)lookahead);
    end = (char *)((u32)base + (u32)window.size);
    if (end == *last) {
        return 0;
    }
    *last = end;
    window.data = end;
    scan = window.data;
    remaining = (s32)((u32)window.data - (u32)base);
    candidate = NULL;
    while (remaining >= 4) {
        found = (char *)MPV_BsearchDelim((const u8 *)scan, remaining, 0xCC);
        if (found == NULL) {
            break;
        }
        switch ((int)MPV_CheckDelim((const u8 *)found)) {
        case 0x40:
        case 0x80:
            *selected = (char *)((u32)found + 4U);
            return 0;
        case 8:
            candidate = (char *)((u32)found + 4U);
            break;
        case 4:
            if (candidate == NULL) {
                candidate = (char *)((u32)found + 4U);
            } else {
                *selected = candidate;
                return 0;
            }
            break;
        }
        distance = (int)((u32)scan - (u32)found);
        scan = (char *)((u32)scan - (u32)distance);
        remaining = (int)((u32)remaining - (u32)distance);
    }
    if ((u32)candidate == (u32)base + 4U) {
        *selected = candidate;
        return 0;
    }
    if (candidate != NULL && (MPV_CheckDelim((const u8 *)base) & 2)) {
        *selected = candidate;
        return 0;
    }
    return 0;
}

int SofdecJoinVideoSequenceEnd(void *owner, char *data, int length, int *consumed, int *processed)
{
    u8 frame_pad[4]; // stack padding
    MpegDecoderInput packet;
    u8 pad[12]; // stack padding
    SofdecVideoWork *video = SOFDEC_VIDEO_WORK(owner);
    int mask = 0;
    int status = 0;

    *consumed = 0;
    *processed = 0;
    packet.data = (u8 *)data;
    packet.bytes = length;
    mask = SofdecPictureDelimiter((const u8 *)data, length, video->delimiterMask);
    if (mask & 0xC8)
        SFMPVF_SetGopStat(owner, 1);

    if (mask == 0x80) {
        SofdecSaveSequenceEnd(owner);
    }

    if (mask == 0x80 && SFCON_IsEndcodeSkip(owner) != 0) {
        if (SofdecConcatSequenceEnd(owner, &packet, consumed) == 0)
            *processed = 1;
    } else if (mask == 0x80 && SFCON_IsVideoEndcodeSkip(owner) != 0) {
        u8 *scan = packet.data;
        int remaining = packet.bytes;
        SofdecScanDispatcherSequenceEnd(&packet, consumed, remaining, scan);
        *processed = 1;
    } else if (SofdecAtSequenceEnd(owner, length, mask)) {
        SFMPVF_TermDec(owner);
    } else if (length > 4) {
        if (mask & 0x4C) {
            status = SofdecReadPictureInfo(owner, &packet, (s32 *)consumed,
                                           (mask & video->delimiterMask) != 0);
            if (status == 0) {
                if (mask & video->delimiterMask)
                    video->delimiterMask = 0xCC;
                *processed = 1;
            }
        } else if (mask & 2) {
            /* The first picture slice starts frame decoding. */
            if (((SofdecContext *)owner)->clock.concatTime < 0)
                return 0;
            if (SofdecShouldSkipPicture(owner, &packet) != 0) {
                if ((status = SofdecSkipPicture(owner, &packet, consumed)) == 0)
                    *processed = 1;
            } else {
                status = SofdecDecodeVideoPicture(owner, &packet, consumed);
            }
        } else if (mask != 0x80) {
            while (packet.bytes >= 4) {
                SofdecScanPictureDelimiter(&packet, consumed, 0xCC);
                break;
            }
            *processed = 1;
        }
    }
    return status;
}

int SofdecFinishVideoSegment(void *owner)
{
    SofdecVideoWork *video = SOFDEC_VIDEO_WORK(owner);
    SofdecClock *clock = SOFDEC_CLOCK(owner);
    int duration;

    if (CriSofdecGetDecoderOption(owner, 6) == 0) {
        duration = SofdecVideoSegmentDuration(clock);
    } else if ((duration = SofdecAudioSegmentDuration(owner)) < 0) {
        return -1;
    }
    if (duration > 0) {
        SFCON_UpdateConcatTime(owner, duration);
        video->count += (u32)1;
    }
    SofdecClockInitRange(&clock->ranges[0], 0x7FFFFFFF);
    SofdecClockInitRange(&clock->ranges[1], -1);
    video->delimiterMask = 0xC0;
    return 0;
}

void SofdecSkipSequenceEnd(MpegDecoderInput *packet, int *consumed)
{
    SofdecSkipSequenceEndCodes(packet, consumed);
}

int SofdecReportPictureStreamError(void *handle, int error, int count, int fallback)
{
    switch (error) {
    case 0:
        return 0;
    case -2:
        if (count > 0)
            return 0;
        return CriSofdecReportError(handle, -2);
    case -3:
        if (count > 0)
            return 0;
        return CriSofdecReportError(handle, -3);
    default:
        return CriSofdecReportError(handle, fallback);
    }
}

int SofdecReadPictureInfo(void *work, MpegDecoderInput *packet, s32 *consumed, int hasDelimiter)
{
    SofdecVideoWork *video = SOFDEC_VIDEO_WORK(work);
    void *decoder = video->decoder;
    MpegDecoderInformation *picture = &video->information;
    int timestamp;
    int result;
    int status;

    result = MpegReadPictureHeaders(decoder, packet, consumed);
    status = SofdecPictureDecodeStatus(work, result, *consumed, 0xFF000F04);
    if (status != 0)
        return status;
    if (MPV_GetPicAtr(decoder, picture) != 0)
        return CriSofdecReportError(work, (int)0xFF000F05);

    if (video->epoch.group != picture->words[12]) {
        video->epoch.group = picture->words[12];
        video->epoch.changed = 1;
    } else {
        video->epoch.changed = 0;
    }
    SofdecReadPictureTimestamp(work, packet, picture, &timestamp, video);
    if (hasDelimiter == 0)
        return 0;
    SofdecUpdatePictureTimecode(work, picture, timestamp, video->epoch.changed);
    SofdecSetInitialPictureClock(work, picture);
    SofdecSetCurrentPictureClock(work, picture);
    return SofdecPrepareVideoSequence(work, decoder, picture, packet);
}

int SofdecUpdatePictureClockOrigin(SofdecClock *clock, SofdecFrameHistory *history,
                                   MpegDecoderInformation *info, SofdecPacket *packet, int advance)
{
    int origin;
    int time;
    int distance;
    const MpegPictureAttributes *picture = &info->picture;
    int reference = picture->temporal_reference;
    int rate = sofdecPictureClockRates[picture->frame_rate_code];

    if (clock->clockOrigin < 0) {
        origin = (int)((u32)packet->id - (u32)muldiv(reference, 22500000, rate));
        origin = origin > 0 ? origin : 0;
        clock->clockOrigin = origin;
    }
    {
        int unadjustedTime = (int)((u32)packet->id - (u32)clock->clockOrigin);
        if (unadjustedTime > 0) {
            time = unadjustedTime;
        } else {
            time = 0;
        }
    }
    if (memcmp(&history->packet, packet, sizeof(packet->id)) != 0) {
        SofdecPacket copy = *packet;
        history->packet = copy;
        history->count = 0;
        history->reference = reference;
        if (picture->picture_type == 3) {
            history->pending = 1;
        } else {
            history->pending = 0;
        }
    } else {
        if (advance != 0) {
            history->count += (u32)history->pending + 1U;
            history->pending = 0;
            history->reference = 0;
        }
        distance = (int)((u32)reference - (u32)history->reference);
        history->pending = history->pending > distance ? history->pending : distance;
        time += muldiv(history->count + distance, 22500000, rate);
        if (time > 0) {
            time = (s32)time;
        } else {
            time = 0;
        }
    }
    return time;
}

int SofdecReadPictureTimeCode(void *work, MpegDecoderInformation *information)
{
    const MpegDecoderInformation *picture;
    SofdecTimeFields key;
    int current;
    int previous;
    int unit;
    int tolerance;
    SofdecFrameOrigin *origin = SOFDEC_FRAME_ORIGIN(work);

    picture = information;
    if (origin->enabled == 0) {
        return 0;
    }
    key.type = picture->picture.frame_rate_code;
    key.mode = picture->picture.drop_frame_flag;
    key.hours = picture->picture.hours;
    key.minutes = picture->picture.minutes;
    key.seconds = picture->picture.seconds;
    key.frames = picture->picture.frames;
    key.adjustment = picture->picture.temporal_reference;
    SofdecConvertTimeCode(&key, &current, &unit);
    SofdecConvertTimeCode(&origin->key, &previous, &unit);
    tolerance = (int)((u32)unit * (u32)CriSofdecGetDecoderOption(work, 0x35));
    if (current <= previous) {
        return 1;
    }
    if (current >= (int)((u32)previous + (u32)tolerance)) {
        return 1;
    }
    return 0;
}

void SofdecStorePictureTimeCode(void *work, MpegDecoderInformation *information, int timestamp,
                                int new_group)
{
    SofdecFrameOrigin *origin = SOFDEC_FRAME_ORIGIN(work);
    SofdecTimeFields *previous = &origin->key;
    SofdecTimeFields time;
    int rate = information->picture.frame_rate_code;
    int drop = information->picture.drop_frame_flag;
    int reference = information->picture.temporal_reference;

    if (new_group != 0 && timestamp >= 0) {
        SofdecConvertPictureFrameToTimeCode(timestamp, rate, drop, reference, &time);
        SofdecCopyTimecode(information, &time);
    } else if (origin->enabled == 0) {
        if (SOFDEC_AUX_LINK(work)->info == NULL) {
            information->picture.drop_frame_flag = 0;
            information->picture.hours = 0;
            information->picture.minutes = 0;
            information->picture.seconds = 0;
            information->picture.frames = 0;
        } else {
            return;
        }
    } else if (new_group != 0) {
        SofdecUnpackPictureTimeCode(previous, rate, drop, &time);
        SofdecCopyTimecode(information, &time);
    } else {
        SofdecCopyTimecode(information, previous);
    }
}

void SofdecConvertPictureFrameToTimeCode(int timestamp, int rateIndex, int dropFrame,
                                         int frameOffset, SofdecTimeFields *time)
{
    int nominalRate = sofdecNominalTimeCodeFrameRates[rateIndex];
    int scaledRate = sofdecPictureClockRates[rateIndex];
    int adjusted = (int)((u32)CriMulDivRound(timestamp, scaledRate, 22500000) - (u32)frameOffset);
    int remainingFrames;
    int hours;
    int minutes;
    int seconds;
    int pictures;
    int tenMinuteBlock;
    int frames = adjusted > 0 ? adjusted : 0;

    if (dropFrame && (scaledRate == 29970 || scaledRate == 59940)) {
        /* The two drop-frame standards use different minute and second lengths. */
        int framesPerHour;
        int framesPerTenMinutes;
        int framesInFirstMinute;
        int framesInDropMinute;
        int framesInFirstSecond;
        int framesPerSecond;
        int minutesPerCycle;

        if (scaledRate == 29970) {
            framesPerHour = sofdecDrop2997[0];
            framesPerTenMinutes = sofdecDrop2997[1];
            framesInFirstMinute = sofdecDrop2997[2];
            framesInDropMinute = sofdecDrop2997[3];
            framesInFirstSecond = sofdecDrop2997[4];
            framesPerSecond = sofdecDrop2997[5];
            minutesPerCycle = sofdecDrop2997[6];
        } else {
            framesPerHour = sofdecDrop5994.interval[0];
            framesPerTenMinutes = sofdecDrop5994.interval[1];
            framesInFirstMinute = sofdecDrop5994.interval[2];
            framesInDropMinute = sofdecDrop5994.interval[3];
            framesInFirstSecond = sofdecDrop5994.interval[4];
            framesPerSecond = sofdecDrop5994.interval[5];
            minutesPerCycle = sofdecDrop5994.interval[6];
        }

        hours = frames / framesPerHour;
        remainingFrames = frames % framesPerHour;
        tenMinuteBlock = remainingFrames / framesPerTenMinutes;
        remainingFrames %= framesPerTenMinutes;
        if (remainingFrames < framesInFirstMinute) {
            minutes = 0;
            seconds = remainingFrames / framesPerSecond;
            pictures = remainingFrames % framesPerSecond;
        } else {
            remainingFrames -= framesInFirstMinute;
            minutes = remainingFrames / framesInDropMinute + 1;
            remainingFrames %= framesInDropMinute;
            if (remainingFrames < framesInFirstSecond) {
                pictures = remainingFrames;
                seconds = 0;
            } else {
                remainingFrames -= framesInFirstSecond;
                seconds = remainingFrames / framesPerSecond + 1;
                pictures = remainingFrames % framesPerSecond;
            }
        }
        minutes += minutesPerCycle * tenMinuteBlock;
    } else {
        seconds = frames / nominalRate;
        pictures = frames % nominalRate;
        minutes = seconds / 60;
        seconds %= 60;
        hours = minutes / 60;
        minutes %= 60;
    }

    time->hours = hours;
    time->minutes = minutes;
    time->seconds = seconds;
    time->frames = pictures;
}

void SofdecUnpackPictureTimeCode(SofdecTimeFields *input, int rate, int drop,
                                 SofdecTimeFields *output)
{
    int limit = sofdecNominalTimeCodeFrameRates[rate];
    int frame;
    int hour;
    int minute;
    int second;

    frame = (int)((u32)input->frames + (u32)input->adjustment + 1U);
    hour = input->hours;
    minute = input->minutes;
    second = input->seconds;
    second += (u32)(frame / limit);
    frame %= limit;
    minute += (u32)(second / 60);
    second %= 60;
    hour += (u32)(minute / 60);
    minute %= 60;
    if (drop && second == 0 && minute % 10 != 0 && (frame == 0 || frame == 1))
        frame = 2;
    output->hours = hour;
    output->minutes = minute;
    output->seconds = second;
    output->frames = frame;
}

int SofdecPrepareVideoSequence(void *work, void *decoder,
                               MpegDecoderInformation *decoderInformation, MpegDecoderInput *packet)
{
    MpegDecoderInformation *picture = decoderInformation;
    SofdecContext *context = work;
    SofdecVideoWork *video = &context->video_channel.work.video;
    SofdecArrays *information = &context->data.arrays;
    s32 bit_rate;
    s32 buffer_size;
    s32 picture_delay;
    s32 limit;
    int capacity;

    if (information->primary[4] != 0)
        return 0;
    if (MPV_GetBitRate(decoder, &bit_rate) != 0)
        return CriSofdecReportError(work, (int)0xFF000F16);
    MPV_GetVbvBufSiz(decoder, &buffer_size, &picture_delay, &limit);
    if (CriSofdecGetDecoderOption(work, 0x3C) == 0) {
        video->epoch.limit = 0;
    } else {
        capacity = SofdecGetSecondPacketBufferSize(work, 1);
        if (limit == -1)
            limit = buffer_size;
        video->epoch.limit = limit < capacity ? limit : capacity;
    }
    SofdecSaveVideoRecoveryBytes(work, bit_rate, packet);
    SofdecSetMovieInformation(information, bit_rate, picture, buffer_size);
    return SofdecAllocateVideoPlanes(work, information);
}

void SofdecSaveVideoRecoveryBytes(void *work, s32 rate, MpegDecoderInput *input)
{
    SofdecVideoRecovery *recovery;
    SofdecClock *clock;
    int count;
    SofdecPendingInput *pending;
    recovery = SofdecGetVideoRecovery(work);
    if (recovery != NULL && recovery->summary.ready == 0) {
        pending = &recovery->pending;
        clock = SOFDEC_CLOCK(work);
        count = input->bytes;
        count = count < 0x200 ? count : 0x200;
        pending->count = count;
        MEM_Copy(pending, input->data, (u32)pending->count);
        if ((u32)rate == 0x3FFFFU) {
            recovery->summary.value = 0;
            recovery->summary.scale = 0;
        } else {
            recovery->summary.value = (int)((u32)rate * 50U);
            recovery->summary.scale = 1;
        }
        recovery->clock = clock->frames[0];
        recovery->summary.ready = 1;
    }
}

int SofdecAllocateVideoPlanes(void *owner, SofdecArrays *arrays)
{
    int limit;
    int frameBytes;
    SofdecVideoWork *work;
    SofdecDecodeChannel *frames;
    u32 firstBuffer;
    u32 secondBuffer;
    int lumaBytes;
    int lumaPitch;
    int chromaPitch;
    int chromaBytes;
    SofdecPictureSettings *settings;
    int requested;
    int count;
    SofdecPictureTransport *pictures;
    int defaultBytes;
    int total;
    int capacity;
    int width;
    int height;
    int configWidth;

    work = SOFDEC_VIDEO_WORK(owner);
    settings = &work->pictureSettings;
    pictures = work->pictures;
    frames = work->channels;
    requested = settings->outputCount;
    width = SOFDEC_ROUND_DIMENSION(arrays->primary[0], 16);
    height = SOFDEC_ROUND_DIMENSION(arrays->primary[1], 16);
    lumaBytes = (s32)SOFDEC_PLANE_BYTES(height, lumaPitch = SOFDEC_ROUND_DIMENSION(width, 32));
    chromaBytes =
        (s32)SOFDEC_PLANE_BYTES(height / 2, chromaPitch = SOFDEC_ROUND_DIMENSION(width / 2, 32));
    configWidth = SOFDEC_ROUND_DIMENSION(settings->width, 16);

    if (SOFDEC_REFERENCE_BYTES(frameBytes = (s32)((u32)lumaBytes + 2U * (u32)chromaBytes)) >
        SOFDEC_REFERENCE_BYTES(
            defaultBytes =
                (s32)(2U * SOFDEC_PLANE_BYTES(SOFDEC_ROUND_DIMENSION(settings->height, 16) / 2,
                                              SOFDEC_ROUND_DIMENSION(configWidth / 2, 32)) +
                      SOFDEC_PLANE_BYTES(SOFDEC_ROUND_DIMENSION(settings->height, 16),
                                         SOFDEC_ROUND_DIMENSION(configWidth, 32)))))
        return CriSofdecReportError(owner, (int)0xFF000F17);
    if (requested <= 0 || requested > 16)
        return CriSofdecReportError(owner, (int)0xFF000F19);

    total = frameBytes;
    capacity = (int)((u32)requested * (u32)defaultBytes + 32U);
    for (count = 1; count < 16; ++count) {
        if ((int)((u32)total + 32U) > capacity) {
            --count;
            break;
        }
        total = (int)((u32)total + (u32)frameBytes);
    }
    if (count < requested)
        return CriSofdecReportError(owner, (int)0xFF000F17);

    firstBuffer = ((u32)settings->referenceBuffer + 31U) & ~31U;
    secondBuffer = ((u32)settings->outputBuffer + 31U) & ~31U;
    SofdecInstallFramePlanes(&pictures[0].record, firstBuffer, lumaPitch, chromaPitch, lumaBytes,
                             chromaBytes);
    SofdecInstallFramePlanes(&pictures[1].record, firstBuffer + (u32)frameBytes, lumaPitch,
                             chromaPitch, lumaBytes, chromaBytes);

    if (((SofdecContext *)owner)->configuration.setup.mode == 3) {
        limit = count < 14 ? count : 14;
        work->channelCount = limit + 2;
        SofdecInitializeReferenceFrames(frames, firstBuffer, (u32)frameBytes);
        SofdecInitializeFrameRange(frames + 2, limit, secondBuffer, (u32)frameBytes);
        work->current = SFMPVF_AllocFrm(owner);
        work->next = SFMPVF_AllocFrm(owner);
    } else {
        limit = count < 16 ? count : 16;
        work->channelCount = limit;
        SofdecInitializeFrameRange(frames, limit, secondBuffer, (u32)frameBytes);
    }
    return 0;
}

/** Apply seek, picture-type and timing rules before updating the state for the current group of pictures. */
int SofdecShouldSkipPicture(void *owner, MpegDecoderInput *packet)
{
    SofdecVideoWork *work = SofdecGetVideoWork(owner);
    MpegDecoderInformation *picture = &work->information;
    int kind;
    int skip;

    if (CriSofdecGetDecoderOption(owner, 47) == 1)
        return 1;
    if (CriSofdecGetDecoderOption(owner, 39) == 1)
        return 0;

    kind = picture->words[6];
    if (SofdecSkipAtSeekPosition(owner))
        skip = 1;
    else if (SofdecPictureSkipOption(SofdecPlaybackOptions(owner), kind))
        skip = 1;
    else if (SofdecSkipEmptyPicture(owner, kind, packet))
        skip = 1;
    else if (SofdecModeSkipsPicture(owner, kind))
        skip = 1;
    else if (SofdecSchedulePicture(owner, kind))
        skip = 1;
    else
        skip = 0;
    SofdecUpdatePictureGroupFlags(owner, picture, skip);
    return skip;
}

int SofdecUpdatePictureGroupFlags(void *owner, MpegDecoderInformation *information, int skip)
{
    SofdecVideoWork *work = SOFDEC_VIDEO_WORK(owner);
    int result = (int)(u32)work->decoder;
    int mode = work->mode;
    s32 first;
    s32 second;
    if (work->epoch.changed != 0) {
        MPV_GetLinkFlg((void *)(u32)result, &first, &second);
        result = (int)first;
        if (result == 0 && second == 1)
            mode = 2;
        if (result == 1)
            mode = 5;
    }
    if (skip == 1) {
        result = (int)information->words[6];
        if ((u32)result - 1U <= 1U)
            mode = 2;
    } else if (mode == 2)
        mode = 3;
    else if (mode == 3)
        mode = 5;
    work->mode = mode;
    return result;
}

/** Use the playback clock to decide whether a picture has missed its display deadline. */
int SofdecSchedulePicture(void *owner, int kind)
{
    int now;
    int currentScale;
    int numerator;
    int denominator;
    SofdecVideoDecision decide;
    int position;
    int scale;
    SofdecClock *clock;
    SofdecFrameClock *current;
    SofdecFrameClock *elapsed;
    SofdecVideoWork *work;

    work = SOFDEC_VIDEO_WORK(owner);
    clock = SOFDEC_CLOCK(owner);
    current = &clock->frames[3];
    elapsed = &clock->frames[5];
    if (elapsed->enabled == 0) {
        position = 0;
    } else {
        position = (int)(((u32)current->value - (u32)elapsed->value) + (u32)clock->concatTime);
    }
    decide = clock->skipDecision;
    scale = current->scale;
    if (decide != NULL) {
        return decide(owner, kind, position, scale);
    }
    if (kind == 1) {
        SofdecClockUpdateDelta(clock, position);
    }
    if (kind == 1 || kind == 2) {
        position = SofdecClockGetDeadline(clock, position);
    }
    if (CriSofdecGetClockStep(owner) <= 1000 &&
        work->position >= SofdecGetPlaybackOption(owner, 38)) {
        return 0;
    }
    SofdecGetClockPosition(owner, &now, &currentScale);
    if (now < 0) {
        return 0;
    }
    SofdecGetSkipAllowance(SOFDEC_OPTIONS(owner), &numerator, &denominator);
    position -= scale * numerator / denominator;
    if (UTY_CmpTime(now, currentScale, position, scale) != 0) {
        return 0;
    }
    work->position += (u32)1;
    return 1;
}

int SofdecDecodeVideoPicture(void *owner, MpegDecoderInput *packet, int *consumed)
{
    SofdecContext *context = owner;
    int *status_counts;
    SofdecVideoWork *work;
    int *picture_counts;
    void *decoder;
    MpegDecoderInformation *picture;
    MpegDecoderBuffers output;
    SofdecDecodeChannel *channel;
    u64 started;
    u64 elapsed;
    int result;
    int status;
    int count;

    work = SOFDEC_VIDEO_WORK(owner);
    picture = &work->information;
    status_counts = context->data.arrays.status;
    picture_counts = context->data.arrays.secondary;
    decoder = work->decoder;

    if (SofdecPreparePictureOutput(owner, picture, &output, &channel) != 0)
        return 0;
    SofdecPreparePictureTimestamp(owner);
    started = CriGetTimebaseTicks();
    result = MpegDecodePicture(decoder, packet, (s32 *)consumed, &output);
    elapsed = CriGetTimebaseTicks() - started;
    SofdecTimingAddSample(&context->picture_ticks[picture->words[6]], (s64)elapsed);
    status_counts[3] = (int)((u32)status_counts[3] + output.counter_delta[0]);
    status_counts[4] = (int)((u32)status_counts[4] + output.counter_delta[1]);
    count = *consumed;
    switch (result) {
    case 0:
        status = 0;
        break;
    case -2:
        if (count > 0)
            status = 0;
        else
            status = CriSofdecReportError(owner, -2);
        break;
    case -3:
        if (count > 0)
            status = 0;
        else
            status = CriSofdecReportError(owner, -3);
        break;
    case -1:
    default:
        status = CriSofdecReportError(owner, (int)0xFF000F06);
        break;
    }
    if (status != 0) {
        SFMPVF_FreeFrm((int *)channel);
        return status;
    }
    if (*consumed > 0) {
        SFMPVF_SetGopStat(owner, 0);
        SofdecSetDecodedFrameTime(context, channel);
        channel->event = work->count;
        channel->firstCount = (int)output.counter_delta[0];
        channel->secondCount = (int)output.counter_delta[1];
        if (((DecoderConfig *)owner)->setup.mode == 3 &&
            (picture->words[6] == 1 || picture->words[6] == 2))
            SFMPVF_RefStbyFrm((int *)channel);
        else
            SFMPVF_StbyFrm((int *)channel);
        MPVLIB_GetDctPictureCounts(decoder, (s32 *)&picture_counts[2], (s32 *)&picture_counts[3]);
        SFPLY_AddDecPic(owner, 1, picture->words[6]);
        work->position = 0;
    } else {
        SFMPVF_FreeFrm((int *)channel);
    }
    return 0;
}

/** Reserve a frame and rotate MPEG reference buffers only for I and P pictures. */
int SofdecPreparePictureOutput(void *owner, MpegDecoderInformation *information,
                               MpegDecoderBuffers *output, SofdecDecodeChannel **selected)
{
    SofdecVideoWork *work = SOFDEC_VIDEO_WORK(owner);
    SofdecDecodeChannel *channel;
    int kind;
    int width;
    int roundedWidth;
    int lumaPitch;
    int chromaPitch;
    int height;
    int roundedHeight;
    int lumaBytes;
    int chromaBytes;

    *selected = SFMPVF_AllocFrm(owner);
    channel = *selected;
    if (channel == NULL)
        return -1;
    channel->information = *information;

    if (((DecoderConfig *)owner)->words[14] == 3) {
        kind = information->words[6];
        if (kind == 1 || kind == 2) {
            SFMPVF_EndRefFrm((int *)work->current);
            work->current = work->next;
            work->next = *selected;
        }
        width = information->words[0];
        height = information->words[1];
        roundedWidth = ((width + 15) / 16) * 16;
        lumaPitch = ((roundedWidth + 31) / 32) * 32;
        output->first.lumaStride = (s16)lumaPitch;
        chromaPitch = ((roundedWidth / 2 + 31) / 32) * 32;
        output->first.chromaStride = (s16)chromaPitch;
        roundedHeight = ((height + 15) / 16) * 16;
        lumaBytes = roundedHeight * lumaPitch;
        output->first.plane[2] = (u8 *)work->current->samples;
        output->first.plane[0] = output->first.plane[2] + lumaBytes;
        chromaBytes = (roundedHeight / 2) * chromaPitch;
        output->first.plane[1] = output->first.plane[0] + chromaBytes;
        output->second.lumaStride = (s16)lumaPitch;
        output->second.chromaStride = (s16)chromaPitch;
        output->second.plane[2] = (u8 *)work->next->samples;
        output->second.plane[0] = output->second.plane[2] + lumaBytes;
        output->second.plane[1] = output->second.plane[0] + chromaBytes;
    } else {
        SofdecPictureTransport *pictures;
        kind = information->words[6];
        if (kind == 1 || kind == 2) {
            work->firstPlane ^= 1;
            work->secondPlane ^= 1;
        }
        pictures = work->pictures;
        output->first = pictures[work->firstPlane].record;
        output->second = pictures[work->secondPlane].record;
    }
    output->samples = (*selected)->samples;
    output->information = &(*selected)->information;
    output->counter_delta[0] = 0;
    output->counter_delta[1] = 0;
    return 0;
}

void SofdecPreparePictureTimestamp(void *owner)
{
    SofdecClock *clock = SOFDEC_CLOCK(owner);
    SofdecFrameClock *initial = &clock->frames[0];
    SofdecFrameClock *output = &clock->frames[5];
    SofdecFrameClock *current = &clock->frames[3];
    SofdecTimeFields time;
    int value;
    int scale;

    if (output->enabled == 0) {
        time = current->key;
        if (!SofdecModeSkipsPicture(owner, 3) && !SofdecPictureSkipOption(SOFDEC_OPTIONS(owner), 3))
            time.adjustment = 0;
        SofdecConvertTimeCode(&time, &value, &scale);
        output->key = time;
        output->value = (int)((u32)value - (u32)initial->value);
        output->scale = scale;
        output->enabled = 1;
    }
}

u8 *SofdecScanPictureDelimiter(MpegDecoderInput *packet, int *consumed, int mask)
{
    u8 *data;
    s32 size;
    u8 *delimiter;
    s32 skip;

    data = packet->data;
    size = packet->bytes;
    delimiter = MPV_SearchDelim(data, size, mask);
    if (delimiter != NULL) {
        skip = delimiter - data;
    } else {
        skip = size - 3;
    }
    *consumed += skip;
    data += skip;
    size -= skip;
    packet->data = data;
    packet->bytes = size;
    return delimiter;
}

int SFMPV_Create(void *owner)
{
    int status;
    MpegDecoderErrorWork *decoder;
    if (CriSofdecGetDecoderOption(owner, 5) == 0) {
        return 0;
    }
    status = InitSofdecVideoWork(owner);
    if (status != 0) {
        return status;
    }
    decoder = MPVLIB_AcquireDecoder();
    if (decoder == NULL) {
        return CriSofdecReportError(owner, (int)0xFF000F0A);
    }
    if (MPV_SetErrFunc(decoder, sfmpv_report_decoder_error, owner) != 0) {
        MPVLIB_ReleaseDecoder(decoder);
        return CriSofdecReportError(owner, (int)0xFF000F0B);
    }
    MPVLIB_SetDecoderOption(decoder, 1, CriSofdecGetDecoderOption(owner, 0));
    MPVLIB_SetDecoderOption(decoder, 2, CriSofdecGetDecoderOption(owner, 1));
    MPVLIB_SetDecoderOption(decoder, 3, 0);
    MPVLIB_SetDecoderOption(decoder, 4, 0);
    MPVLIB_SetDecoderOption(decoder, 5, 0);
    MPVLIB_SetDecoderOption(decoder, 6, ((DecoderConfig *)owner)->words[14]);
    SOFDEC_VIDEO_WORK(owner)->decoder = decoder;
    return 0;
}

int SofdecInitVideoFrameTable(void *owner, SofdecVideoWork *work)
{
    if (sofdec_picture_settings_storage.record.referenceBuffer == NULL ||
        sofdec_picture_settings_storage.record.outputBuffer == NULL) {
        return CriSofdecReportError(owner, (int)0xFF000F15);
    }
    work->pictureSettings = sofdec_picture_settings_storage.record;
    work->decoder = NULL;
    work->display = NULL;
    work->mode = 5;
    work->delimiterMask = 0xC0;
    work->firstPlane = 0;
    work->secondPlane = 1;
    work->termflg = 0;
    work->gopstat = 0;
    work->current = NULL;
    work->next = NULL;
    SofdecInitializeFrameTable(work);
    work->position = 0;
    work->count = 0;
    memsetd(&work->information, -1, sizeof(work->information) / sizeof(u32));
    work->epoch.group = -1;
    work->epoch.changed = 0;
    work->epoch.limit = 0x7FFFFFFF;
    work->epoch.history.reference = 0;
    work->epoch.history.count = 0;
    work->epoch.history.pending = 0;
    work->epoch.history.packet.id = -1;
    work->epoch.history.packet.address = 0;
    work->epoch.history.packet.size = -1;
    return 0;
}

void sfmpv_report_decoder_error(void *handle, int error)
{
    switch (error) {
    case 0:
    case -2:
    case -3:
        break;
    default:
        CriSofdecReportError(handle, error);
        break;
    }
}

int SFMPV_Destroy(void *owner)
{
    SofdecVideoWork *work = SOFDEC_VIDEO_WORK(owner);
    void *stream = work->decoder;
    if (!stream)
        return 0;
    if (MPVLIB_ReleaseDecoder(stream))
        return CriSofdecReportError(owner, (int)0xFF000F0C);
    work->decoder = NULL;
    return 0;
}

int SFMPV_Standby(void *owner, int first, int second, int third)
{
    return 0;
}


int SFMPV_Start(void *owner, int first, int second, int third)
{
    return 0;
}


int SFMPV_Stop(void *owner, int first, int second, int third)
{
    return 0;
}


int SFMPV_Pause(void *owner, int first, int second, int third)
{
    return 0;
}


int SFMPV_GetWrite(void *handle, int first, int second, int third)
{
    return CriSofdecReportError(handle, (int)0xFF000F0D);
}

int SFMPV_AddWrite(void *handle, int first, int second, int third)
{
    return CriSofdecReportError(handle, (int)0xFF000F0D);
}

/** Hold a decoded frame for display and copy its sequence position into the movie clock. */
int SFMPV_GetRead(void *owner, SofdecFrameView **output)
{
    u8 framePad[8]; // stack padding
    SofdecClock *clock = &((SofdecContext *)owner)->clock;
    SofdecDecodeChannel *input;
    int finalFrame;

    if (SFMPVF_GetNumFrm(owner) == -1) {
        *output = NULL;
        return 0;
    }
    input = SFMPVF_HoldFrm(owner, &finalFrame);
    if (input == NULL) {
        *output = NULL;
        return 0;
    }
    SofdecQueueDecodedFrame(owner, input, output);
    clock->position230 = (*output)->sequence;
    clock->scale234 = (*output)->scale;
    return 0;
}

/** Publish a view of the held decoder frame and retain its storage for display. */
void SofdecQueueDecodedFrame(void *owner, SofdecDecodeChannel *input, SofdecFrameView **output)
{
    MpegDecoderInformation *information = &input->information;
    s32 *tail = &input->information.words[2];
    SofdecQueuedFrame *slot =
        &SofdecChannelFrameQueue(owner, SOFDEC_VIDEO_CHANNEL(owner))->buffer.frames[0];
    *output = &slot->frame;
    slot->used = 1;
    SOFDEC_VIDEO_WORK(owner)->display = input;
    (*output)->words[0] = (u32)information->words[0];
    (*output)->words[1] = (u32)information->words[1];
    (*output)->words[2] = (u32)tail[0];
    (*output)->words[3] = (u32)tail[1];
    (*output)->words[4] = (u32)tail[4];
    (*output)->words[5] = (u32)input->sequence;
    (*output)->words[6] = (u32)input->scale;
    (*output)->words[7] = (u32)((DecoderConfig *)owner)->words[14];
    (*output)->words[8] = (u32)input->samples;
    (*output)->words[9] = (u32)input->firstCount;
    (*output)->words[10] = (u32)input->secondCount;
    (*output)->words[11] = (u32)input->event;
}

/** Return a displayed frame to the decoder while holding the Sofdec service lock. */
int SFMPV_AddRead(void *owner, SofdecFrameView *frame)
{
    int token;
    int status;

    CriSofdecLockService(&token);
    status = SofdecReleaseVideoFrame(owner, frame);
    CriSofdecUnlockService(&token);
    return status;
}

int SFMPV_Seek(void *owner)
{
    SofdecVideoWork *work = SOFDEC_VIDEO_WORK(owner);
    int *mode;
    int present;
    int status;

    status = SofdecRetryVideoHeaders(owner, &work->decoder, &present);
    if (status != 0) {
        return status;
    }
    mode = &work->mode;
    *mode = 2;
    if (present == 0 || CriSofdecGetDecoderOption(owner, 0x30) == 0) {
        work->delimiterMask = 0xC0;
    } else {
        work->delimiterMask = 0xC8;
    }
    return 0;
}

int SofdecRetryVideoHeaders(SofdecContext *player, void **input, int *present)
{
    MpegDecoderInput range;
    s32 consumed;
    SofdecVideoRecovery *saved;
    SofdecPendingInput *pending;
    void *decoder;

    *present = 0;
    saved = SofdecGetVideoRecovery(player);
    if (saved == NULL) {
        return 0;
    }
    if (saved->summary.ready == 0) {
        return 0;
    }

    decoder = *input;
    {
        const SofdecFrameClock *frame = &saved->clock;
        player->clock.frames[0] = *frame;
    }
    pending = &saved->pending;
    range.data = pending->bytes;
    range.bytes = pending->count;
    if (MpegReadPictureHeaders(decoder, &range, &consumed) != 0) {
        return CriSofdecReportError(player, (int)0xFF000F1B);
    }
    *present = 1;
    return 0;
}

/* The video initializer clears the discard workspace size. */
int sofdecVideoPacketBytesRead[2];
