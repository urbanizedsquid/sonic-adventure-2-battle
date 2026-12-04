#ifndef MAIN_CRI_SOFDEC_CONTROL_LOCAL_H
#define MAIN_CRI_SOFDEC_CONTROL_LOCAL_H

#include "MAIN/cri_sofdec_audio.h"
#include "MAIN/cri_sofdec_player_local.h"
#include "MAIN/cri_sofdec_channel_local.h"
#include "MAIN/cri_sfd_timing_local.h"
#include "MAIN/cri_mps_local.h"
#include "MAIN/cri_mpeg_headers_local.h"
#include "MAIN/cri_audio_playback_local.h"

/* Canonical context/run/clock/array/callback tags and provider APIs are shared
 * with cri_sofdec_state. Context stride is witnessed by allocation and iteration. */
enum { SOFDEC_CONTEXT_BYTES = 0x6328 };
typedef struct SofdecErrorState {
    SofdecErrorCallback callback;
    void *context;
    int error;
} SofdecErrorState;
/* Complete the canonical opaque context tag using its witnessed subobjects.
 * Unknown ranges describe existing context storage; no object is allocated here.
 * The union gives the canonical five-word status prefix its callback/error view. */
typedef struct SofdecErrorView {
    int primary[16];
    int secondary[16];
    SofdecErrorState error;
} SofdecErrorView;
typedef union SofdecPlayerData {
    SofdecArrays arrays;
    SofdecErrorView error_view;
} SofdecPlayerData;
/* Nonallocating views: packet records have a Native 0x388 stride, but these
 * helpers consume only their first 0x40 bytes. The reset view begins at
 * context+0x6C; it is distinct from the arrays/status storage at +0x900. */
typedef struct SofdecPacketState {
    s32 state;
    s32 disabled;
    s32 pending;
    s32 ready;
    SofdecBufferRange buffer[2];
    int position;
    int length;
    int remaining;
    int consumed;
    int processed;
    int queued;
    int cursor;
    int limit;
} SofdecPacketState;
typedef struct SofdecResetState {
    int first;
    int second;
    union {
        int third;
        const void *entries;
    };
    int fourth;
    u8 resetStatePrefix[0x70 - 0x10];
    int available;
    int value;
    u8 resetStateTail[0x90 - 0x78];
    int tail;
} SofdecResetState;
size_assert(SofdecPacketState, 0x40);
static_assert(offsetof(SofdecPacketState, state) == 0);
static_assert(offsetof(SofdecPacketState, disabled) == 4);
static_assert(offsetof(SofdecPacketState, pending) == 8);
static_assert(offsetof(SofdecPacketState, ready) == 0xC);
static_assert(offsetof(SofdecPacketState, buffer) == 0x10);
static_assert(offsetof(SofdecPacketState, buffer[1].size) == 0x1C);
static_assert(offsetof(SofdecPacketState, limit) == 0x3C);
static_assert(offsetof(SofdecPacketState, position) == 0x20);
static_assert(offsetof(SofdecPacketState, length) == 0x24);
static_assert(offsetof(SofdecPacketState, remaining) == 0x28);
static_assert(offsetof(SofdecPacketState, consumed) == 0x2C);
static_assert(offsetof(SofdecPacketState, processed) == 0x30);
static_assert(offsetof(SofdecPacketState, queued) == 0x34);
static_assert(offsetof(SofdecPacketState, cursor) == 0x38);
size_assert(SofdecPacketLink, 8);
static_assert(offsetof(SofdecPacketLink, predecessor) == 0);
static_assert(offsetof(SofdecPacketLink, current) == 4);
size_assert(SofdecResetState, 0x94);
static_assert(offsetof(SofdecResetState, entries) == 8);
static_assert(offsetof(SofdecResetState, available) == 0x70);
static_assert(offsetof(SofdecResetState, value) == 0x74);
static_assert(offsetof(SofdecResetState, first) == 0);
static_assert(offsetof(SofdecResetState, second) == 4);
static_assert(offsetof(SofdecResetState, third) == 8);
static_assert(offsetof(SofdecResetState, fourth) == 0xC);
static_assert(offsetof(SofdecResetState, tail) == 0x90);
typedef struct SofdecVideoMetadata {
    s32 format;
    s32 rate;
    s32 width;
    s32 height;
    s32 aspect;
    s32 extended;
    s32 profile;
    s32 level;
    s32 chroma;
    s32 field_order;
    s32 progressive;
    s32 low_delay;
    s32 bitrate;
} SofdecVideoMetadata;
typedef struct SofdecMetadata {
    s32 ready;
    s32 major;
    s32 minor;
    s32 format;
    s32 header_size;
    s32 pack_type;
    s32 packet_size_length;
    s32 pack_size;
    s32 elementary_stream_count;
    s32 audio_stream_count;
    s32 video_stream_count;
    s32 private_stream_count;
    s32 maximum_audio_play_length;
    s32 maximum_video_play_length;
    s32 maximum_frame_count;
    s32 streamBD;
    s32 streamBF;
    s32 audio_stream;
    s32 video_stream;
    s32 audio_format;
    s32 audio_rate;
    s32 audio_channels;
    s32 audio_bitrate;
    SofdecVideoMetadata video;
} SofdecMetadata;
size_assert(SofdecVideoMetadata, 0x34);
size_assert(SofdecMetadata, 0x90);
static_assert(offsetof(SofdecVideoMetadata, format) == 0x0);
static_assert(offsetof(SofdecVideoMetadata, rate) == 0x4);
static_assert(offsetof(SofdecVideoMetadata, width) == 0x8);
static_assert(offsetof(SofdecVideoMetadata, height) == 0xc);
static_assert(offsetof(SofdecVideoMetadata, aspect) == 0x10);
static_assert(offsetof(SofdecVideoMetadata, extended) == 0x14);
static_assert(offsetof(SofdecVideoMetadata, profile) == 0x18);
static_assert(offsetof(SofdecVideoMetadata, level) == 0x1c);
static_assert(offsetof(SofdecVideoMetadata, chroma) == 0x20);
static_assert(offsetof(SofdecVideoMetadata, field_order) == 0x24);
static_assert(offsetof(SofdecVideoMetadata, progressive) == 0x28);
static_assert(offsetof(SofdecVideoMetadata, low_delay) == 0x2c);
static_assert(offsetof(SofdecVideoMetadata, bitrate) == 0x30);
static_assert(offsetof(SofdecMetadata, ready) == 0x0);
static_assert(offsetof(SofdecMetadata, major) == 0x4);
static_assert(offsetof(SofdecMetadata, minor) == 0x8);
static_assert(offsetof(SofdecMetadata, format) == 0xc);
static_assert(offsetof(SofdecMetadata, header_size) == 0x10);
static_assert(offsetof(SofdecMetadata, pack_type) == 0x14);
static_assert(offsetof(SofdecMetadata, packet_size_length) == 0x18);
static_assert(offsetof(SofdecMetadata, pack_size) == 0x1c);
static_assert(offsetof(SofdecMetadata, elementary_stream_count) == 0x20);
static_assert(offsetof(SofdecMetadata, audio_stream_count) == 0x24);
static_assert(offsetof(SofdecMetadata, video_stream_count) == 0x28);
static_assert(offsetof(SofdecMetadata, private_stream_count) == 0x2c);
static_assert(offsetof(SofdecMetadata, maximum_audio_play_length) == 0x30);
static_assert(offsetof(SofdecMetadata, maximum_video_play_length) == 0x34);
static_assert(offsetof(SofdecMetadata, maximum_frame_count) == 0x38);
static_assert(offsetof(SofdecMetadata, streamBD) == 0x3c);
static_assert(offsetof(SofdecMetadata, streamBF) == 0x40);
static_assert(offsetof(SofdecMetadata, audio_stream) == 0x44);
static_assert(offsetof(SofdecMetadata, video_stream) == 0x48);
static_assert(offsetof(SofdecMetadata, audio_format) == 0x4c);
static_assert(offsetof(SofdecMetadata, audio_rate) == 0x50);
static_assert(offsetof(SofdecMetadata, audio_channels) == 0x54);
static_assert(offsetof(SofdecMetadata, audio_bitrate) == 0x58);
static_assert(offsetof(SofdecMetadata, video) == 0x5C);

typedef struct SofdecMetadataSnapshot {
    SofdecMetadata metadata;
    s32 header_bytes;
    u8 header[0x800];
} SofdecMetadataSnapshot;
size_assert(SofdecMetadataSnapshot, 0x894);

/* The auxiliary metadata prefix ends where saved MPS headers begin. */
typedef struct SofdecAuxMetadata {
    SofdecAuxSummary summary;
    SofdecMetadataSnapshot description;
} SofdecAuxMetadata;
size_assert(SofdecAuxMetadata, 0x8A0);
static_assert(offsetof(SofdecAuxMetadata, description) == 0xC);
static_assert(offsetof(SofdecMetadataSnapshot, header_bytes) == 0x90);
static_assert(offsetof(SofdecMetadataSnapshot, header) == 0x94);

struct SofdecContext {
    DecoderConfig configuration;
    SofdecRunState run;
    u8 reservedBeforeMetadata[0x6C - 0x4C];
    /* The runtime reset view shares the complete metadata/header region. */
    union {
        SofdecResetState decoder;
        SofdecMetadataSnapshot description;
    };
    SofdecPlayerData data;
    u8 reservedBeforeClock[4];
    SofdecClock clock;
    StreamTimeState timing;
    u8 reservedBeforePacketSlots[0xF88 - 0xF68];
    SofdecPacketState packet;
    u8 packetQueuesAndInputChannel[0x31A8 - 0xFC8];
    int active_slot;
    u8 inputChannelTail[0x31D8 - 0x31AC];
    SofdecStreamChannel demux_channel;
    u8 demuxChannelTrailingBytes[0x37E8 - 0x37C8];
    SofdecStreamChannel video_channel;
    /* This transfer region includes the audio decoder slot at 0x3DF8. */
    u8 audioTransferStorage[0x5644 - 0x3DD8];
    SofdecAudioSetPair audio_set_pair;
    SofdecAudioGetOne audio_get_one;
    SofdecAudioSetOne audio_set_one;
    SofdecStatusQuery status_query;
    u8 audioOutputChannelWorkAndPitchCallback[0x5C14 - 0x5654];
    int audio_slot;
    u8 audioOutputLinksAndUserChannel[0x6258 - 0x5C18];
    SofdecAuxInfo *auxiliary_info;
    SofdecAuxProgress auxiliary_progress;
    union {
        struct {
            WideStats picture_ticks[5];
            WideStats work_ticks;
        };
        WideStats timer_summaries[6];
    };
};
#define SOFDEC_PACKET_CONTEXT(p, i) ((SofdecContext *)((u8 *)(p) + (u32)(i) * 0x388))
#define SOFDEC_ERROR(p) (&((SofdecContext *)(p))->data.error_view.error)
#define SOFDEC_WORK_TICKS(p) (&((SofdecContext *)(p))->work_ticks)
size_assert(SofdecErrorView, 0x8C);
size_assert(SofdecPlayerData, 0x224);
size_assert(SofdecContext, SOFDEC_CONTEXT_BYTES);
extern SofdecContext sofdec_context[4];
static_assert(offsetof(SofdecContext, configuration) == 0);
static_assert(offsetof(SofdecContext, configuration.setup.buffers) == 0x2C);
static_assert(offsetof(SofdecContext, run) == 0x3C);
static_assert(offsetof(SofdecContext, data) == 0x900);
static_assert(offsetof(SofdecContext, data.error_view.error) == 0x980);
static_assert(offsetof(SofdecContext, data.arrays.options) == 0x994);
static_assert(offsetof(SofdecContext, clock) == 0xB28);
static_assert(offsetof(SofdecContext, timing) == 0xDA8);
static_assert(offsetof(SofdecContext, packet) == 0xF88);
static_assert(offsetof(SofdecContext, packet.buffer) == 0xF98);
static_assert(offsetof(SofdecContext, decoder) == 0x6C);
static_assert(offsetof(SofdecContext, decoder.entries) == 0x74);
static_assert(offsetof(SofdecContext, decoder.available) == 0xDC);
static_assert(offsetof(SofdecContext, decoder.value) == 0xE0);
static_assert(offsetof(SofdecContext, active_slot) == 0x31A8);
static_assert(offsetof(SofdecContext, demux_channel) == 0x31D8);
static_assert(offsetof(SofdecContext, demux_channel.work.demultiplexer.handle) == 0x31E0);
static_assert(offsetof(SofdecContext, demux_channel.links.predecessor) == 0x37B4);
static_assert(offsetof(SofdecContext, video_channel) == 0x37E8);
static_assert(offsetof(SofdecContext, video_channel.work.video) == 0x37F0);
static_assert(offsetof(SofdecContext, video_channel.links.predecessor) == 0x3DC4);
static_assert(offsetof(SofdecContext, status_query) == 0x5650);
static_assert(0x5640 + sizeof(SofdecAudioCallbacks) <= sizeof(SofdecContext));
static_assert(offsetof(SofdecContext, audio_set_pair) == 0x5644);
static_assert(offsetof(SofdecContext, audio_get_one) == 0x5648);
static_assert(offsetof(SofdecContext, audio_set_one) == 0x564C);
static_assert(offsetof(SofdecContext, audio_slot) == 0x5C14);
static_assert(offsetof(SofdecContext, packet) + 0x360 == 0x12E8);
static_assert(offsetof(SofdecContext, picture_ticks) == 0x6268);
static_assert(sizeof(((SofdecContext *)0)->timer_summaries) == 0xC0);
static_assert(offsetof(SofdecContext, work_ticks) == 0x6308);

/* SofdecServiceConfig is the shared four-word player/service descriptor. */

size_assert(SofdecErrorState, 0xC);
size_assert(SofdecServiceConfig, 0x10);
size_assert(SofdecService, 0x20C);
static_assert(offsetof(SofdecErrorState, context) == 4);
static_assert(offsetof(SofdecErrorState, error) == 8);
static_assert(0x3C + offsetof(SofdecRunState, state) == 0x40);
static_assert(0x3C + offsetof(SofdecRunState, previous_state) == 0x44);
static_assert(0x3C + offsetof(SofdecRunState, enabled) == 0x48);
static_assert(0x900 + offsetof(SofdecArrays, status) == 0x980);
static_assert(0x900 + offsetof(SofdecArrays, options[5]) == 0x9A8);
static_assert(0x900 + offsetof(SofdecArrays, options[6]) == 0x9AC);
static_assert(0x900 + offsetof(SofdecArrays, options[14]) == 0x9CC);
static_assert(0x900 + offsetof(SofdecArrays, options[15]) == 0x9D0);
static_assert(0x900 + offsetof(SofdecArrays, options[20]) == 0x9E4);
static_assert(0x900 + offsetof(SofdecArrays, options[21]) == 0x9E8);
static_assert(0x900 + offsetof(SofdecArrays, options[23]) == 0x9F0);
static_assert(0x900 + offsetof(SofdecArrays, options[45]) == 0xA48);
static_assert(0xB28 + offsetof(SofdecClock, bypassPlaybackThreshold) == 0xD84);
static_assert(0xB28 + offsetof(SofdecClock, accumulated) == 0xDA0);
static_assert(0x6308 + sizeof(WideStats) == SOFDEC_CONTEXT_BYTES);
static_assert(offsetof(SofdecService, configuration) == 0x190);
static_assert(offsetof(SofdecService, state) == 0x1A0);
static_assert(offsetof(SofdecService, error_callback) == 0x1A4);
static_assert(offsetof(SofdecService, error_context) == 0x1A8);
static_assert(offsetof(SofdecService, error) == 0x1AC);
static_assert(offsetof(SofdecService, mode) == 0x1B8);
static_assert(offsetof(SofdecService, concatServiceState) == 0x1C4);
static_assert(offsetof(SofdecService, backends) == 0x1C8);
static_assert(offsetof(SofdecService, pool) == 0x204);
static_assert(offsetof(SofdecService, pool.contexts) == 0x208);

typedef struct SofdecCopyConfig {
    u32 first;
    u32 second;
    u32 buffer_bytes;
    u32 fourth;
    u32 fifth;
    u32 sixth;
    u32 block_bytes;
} SofdecCopyConfig;
size_assert(SofdecCopyConfig, 0x1C);
static_assert(offsetof(SofdecCopyConfig, first) == 0);
static_assert(offsetof(SofdecCopyConfig, second) == 4);
static_assert(offsetof(SofdecCopyConfig, buffer_bytes) == 8);
static_assert(offsetof(SofdecCopyConfig, fourth) == 0xC);
static_assert(offsetof(SofdecCopyConfig, fifth) == 0x10);
static_assert(offsetof(SofdecCopyConfig, sixth) == 0x14);
static_assert(offsetof(SofdecCopyConfig, block_bytes) == 0x18);

/* Four argument words are witnessed at the Original lifecycle/operation
 * dispatchers. These bindings do not assert the unused retail formal counts/names. */
int SFAOAP_Seek(void *handle, int first, int second, int third);
int SFAOAP_Destroy(void *handle, int first, int second, int third);
int SFAOAP_Finish(int first, int second, int third, int fourth);
int SFAOAP_Init(int first, int second, int third, int fourth);
void SofdecSetPacketReady(void *handle, s32 slot, s32 value);
void SofdecSetPacketPending(void *handle, s32 slot, s32 value);
s32 SofdecGetSecondPacketBufferSize(void *handle, s32 slot);
void SofdecGetPacketBufferRange(void *handle, s32 slot, s32 buffer, SofdecBufferRange *result);
void SFHDS_FinishFhd(SofdecResetState *state);
void SFHDS_InitFhd(SofdecResetState *state);
void SFLIB_InitErrInf(int *status);
void SofdecMpsErrorCallback(void *handle, int error);
int SFMPS_Finish(int first, int second, int third, int fourth);
int SofdecHasMinimumVideoFrames(SofdecContext *player);
int SFMPV_Finish(int first, int second, int third, int fourth);
int SFPL2_Standby(SofdecContext *player);
int SFMPVF_GetNumFrm(SofdecContext *player);

void SFHDS_Finish(void);
void SFHDS_Init(void);
int CriSofdecSetErrorCallback(void *handle, SofdecErrorCallback callback, void *context);
int CriSofdecServiceFinish(void);
int CriSofdecConfigureService(SofdecServiceConfig *config);
int CriSofdecServiceInit(SofdecServiceConfig *config);
int SofdecRefreshServiceState(void);
int SofdecReachedAdjustedTimeLimit(SofdecContext *player);
int SofdecReachedAudioClockTimeout(SofdecContext *player);
int SofdecPlaybackChannelsEnded(SofdecContext *player);
int SofdecReachedStopTime(SofdecContext *player);
int SofdecCanResumePlayback(SofdecContext *player);
void SofdecResolveEndCondition(SofdecContext *player);
void SofdecResolveClockChannel(SofdecContext *player);
void SofdecCheckPreparedStreams(SofdecContext *player);
int SofdecCompletePreparation(SofdecContext *player);
void sfply_ExecOne(SofdecContext *player);
void SofdecExecAllPlayers(void);
int SFD_ExecOne(void *handle);
int SFD_IsSvrWait(void);
int SFD_IsHnSvrWait(void *handle);

/* Typed receivers at these retained empty Original provider calls. */
void SFCON_Finish(int *state);
void SFCON_Init(int *state);
int SofdecGetRingWrittenSize(SofdecContext *player, int channel);
int SofdecGetPacketLimit(SofdecContext *player, int channel);
int SofdecStopAtPlaybackEnd(SofdecContext *player);
int SFD_Destroy(void *player);

int SFAOAP_AddRead(void *handle, int first, int second, int third);
int SFAOAP_GetRead(void *handle, int first, int second, int third);
int SFAOAP_AddWrite(void *handle, int first, int second, int third);
int SFAOAP_GetWrite(void *handle, int first, int second, int third);
int SFAOAP_Stop(void *handle);
int SFAOAP_Start(void *handle);
int SFAOAP_Standby(void *handle);
int SFAOAP_Create(void *handle, int first, int second, int third);
void SofdecPublishAudioPacketReady(void *handle);
int SofdecCommitRingRead(void *handle, int slot, int size);
int SofdecCommitRingWrite(void *handle, int slot, int size, int reserved);
int SofdecGetRingReadSpan(void *handle, int slot, void *result);
int SofdecGetRingWriteSpan(void *handle, int slot, void *result);
void SofdecInitPacketSlot(void *slots, void **data, s32 *sizes, s32 index);
int SFCON_IsVideoEndcodeSkip(void *handle);
int SFCON_IsSystemEndcodeSkip(void *handle);
int SFHDS_GetColType(void *handle);
int SFMEM_AddRead(void *handle, int first, int second, int third);
int SFMEM_GetRead(void *handle, int first, int second, int third);
int SFMEM_AddWrite(void *handle, int count, int third_word);
int SFMEM_GetWrite(void *handle, void *output);
int SFMPS_AddRead(void *handle, int first, int second, int third);
int SFMPS_GetRead(void *handle, int first, int second, int third);
int SFMPS_AddWrite(void *handle, int first, int second, int third);
int SFMPS_GetWrite(void *handle, int first, int second, int third);
int SFMPS_Destroy(void *handle, int first, int second, int third);
void SofdecMpsUpdateChannelPresence(void *handle);
int SFMPV_AddWrite(void *handle, int first, int second, int third);
int SFMPV_GetWrite(void *handle, int first, int second, int third);
void sfmpv_report_decoder_error(void *handle, int error);
int SofdecReportPictureStreamError(void *handle, int error, int count, int fallback);
void SFMPVF_EndRefFrm(int *state);
void SFMPVF_EndDrawFrm(int *state);
/* Original providers: BD20 clears a 0x1C-byte output descriptor. */
int SofdecCommitRingBytes(void *handle, int slot, int size, int mode);
int SofdecGetRingSpan(void *handle, int slot, void *result, int mode);
void SofdecMpsGetStreamCounts(void *handle, int *first, int *second);
/* Consumed 0x90-byte metadata prefix; larger Original storage remains owned
 * by its caller. Only the fields actually written by these queries are modeled. */
void sfhds_ReadVideoMetadata(MovieReader *reader, s32 stream, SofdecVideoMetadata *output);
void sfhds_DoProcessHdr(MovieReader *reader, SofdecMetadata *metadata);

/* Seven-word descriptor cleared by the Original BD20/BE40 providers. */
typedef struct SofdecBufferSpan {
    char *data;
    int size;
    char *next;
    int next_size;
    int tail[3];
} SofdecBufferSpan;
size_assert(SofdecBufferSpan, 0x1C);
static_assert(offsetof(SofdecBufferSpan, next) == 8);
static_assert(offsetof(SofdecBufferSpan, tail) == 0x10);
static_assert(offsetof(BufferMethods, get) == 0x18);
static_assert(offsetof(BufferMethods, unget) == 0x1C);
static_assert(offsetof(BufferMethods, put) == 0x20);

int SFCON_WriteTotSmplQue(void *,s32,s32);
/* Full copied metadata/header record: Native D0B0 transports exactly 549 words. */
#define SOFDEC_VIDEO_CHANNEL(p) (&((SofdecContext *)(p))->video_channel)
#define SOFDEC_VIDEO_WORK(p) (&SOFDEC_VIDEO_CHANNEL(p)->work.video)
s32 SFHDS_SetHdr(void *,s32,void *,s32,s32 *);
int CriSofdecGetDecoderStatus(void *);
void SofdecUpdateVideoPlaybackOptions(void *);
int SFMPV_ExecServer(void *);
int SofdecReadVideoPacket(void *,char **,int *);
int SofdecJoinVideoSequenceEnd(void *,char *,int,int *,int *);
void SofdecUpdateVideoPacketPending(void *);
/* Actual maintained decoder-service C contract; no pointer-as-int callback. */
int MPVLIB_SetDecoderOption(void *,s32,u32);

typedef union SofdecMetadataTransport {
    SofdecMetadataSnapshot record;
    u32 words[549];
} SofdecMetadataTransport;

/* Packet mode5 uses this alternate cleanup role at offset10. */
typedef struct SofdecPacketCleanup {
    u32 flags;
    Buffer *handle;
} SofdecPacketCleanup;
size_assert(SofdecMetadataTransport,0x894);
static_assert(offsetof(SofdecMetadataTransport,record)==0);
static_assert(offsetof(SofdecMetadataTransport,words)==0);
size_assert(SofdecPacketCleanup,8);
static_assert(offsetof(SofdecPacketCleanup,handle)==4);
static_assert(offsetof(BufferMethods,destroy)==0xC);
void SFCON_UpdateConcatTime(void *owner,int amount);
int SFCON_ReadTotSmplQue(void *owner,int *event,int *latest);
void SFHDS_ReprocessHdr(void *owner);
void SofdecDestroyPacketRings(void *owner);
int SFAOAP_Pause(void *owner, s32 value);
s32 SFAOAP_ExecServer(SofdecContext *owner);
void SofdecSetAudioCallbackValue(void *owner,int value);
int SofdecGetAudioCallbackValue(void *owner,int value);
void SofdecSetAudioCallbackPair(void *owner,int a,int b);

static_assert(offsetof(SofdecContext, description) == 0x6C);
static_assert(offsetof(SofdecContext, description.header_bytes) == 0xFC);
static_assert(offsetof(SofdecContext, description.header) == 0x100);
static_assert(offsetof(SofdecContext, auxiliary_info) == 0x6258);

#endif
