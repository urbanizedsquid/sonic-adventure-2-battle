#ifndef MAIN_CRI_SOFDEC_DECODE_LOCAL_H
#define MAIN_CRI_SOFDEC_DECODE_LOCAL_H
#include <MAIN/cri_sofdec_control_local.h>
#include <MAIN/cri_sofdec_frame_local.h>
#include <MAIN/cri_sofdec_format_local.h>
#include <MAIN/cri_sofdec_query_local.h>
#include <MAIN/cri_mpeg_prediction_local.h>
#include <MAIN/cri_mpeg_decoder_api.h>
#include <MAIN/cri_sofdec_player_local.h>

typedef struct SofdecInputSlots {
    int input;
    int auxiliary;
    int video;
    int audio;
} SofdecInputSlots;
size_assert(SofdecInputSlots,0x10);
#define SOFDEC_MPS(p) ((SofdecMpsWork *)((u32)(p)+0x31E0U))
#define SOFDEC_INPUT_SLOTS(p) ((SofdecInputSlots *)((u32)(p)+0x37B4U))
typedef int (*SofdecPacketHandler)(void *,int,u8 *,int,int);
typedef struct SofdecPacketHandlers { SofdecPacketHandler handlers[4]; } SofdecPacketHandlers;
extern const SofdecPacketHandlers sofdecMpsPacketHandlers;
int SFMPS_Create(void *);
void SofdecMpsSaveSystemHeader(void *,MpsContext *,u8 *,int);
void SofdecMpsSaveStreamState(void *);
void SofdecMpsCheckPendingOutputs(void *);
int SofdecMpsCheckProgramEnd(void *,u8 *,int,int);
int SofdecMpsQueuePayload(void *,int,u8 *,int,int);
int SofdecMpsWriteAudioInput(void *,int,u8 *,int);
int SofdecMpsRouteAudioPayload(void *,int,u8 *,int,int);
int SofdecMpsRouteVideoPayload(void *,int,u8 *,int,int);
int SofdecMpsRoutePrivatePayload(void *,int,u8 *,int,int);
int SofdecMpsDispatchPacket(void *,u8 *,int,int *);
void SofdecMpsSkipToStartCode(void *,u8 *,int,int *);
int SofdecMpsDecodeInputPacket(void *,u8 *,int,int *,int);
int SofdecMpsExecDemux(void *);
int SFMPS_ExecServer(void *);
void SofdecMpsReadRateAndFlags(void *);
int SofdecCanStartVideoDecode(void *);


typedef union SofdecFrameClockTransport {
    SofdecFrameClock record;
    u32 words[10];
} SofdecFrameClockTransport;
size_assert(MpegDecoderBuffers,0x30);
size_assert(SofdecFrameClockTransport,0x28);
static_assert(offsetof(MpegDecoderBuffers,samples)==0x20);
static_assert(offsetof(MpegDecoderBuffers,information)==0x24);
static_assert(offsetof(MpegDecoderBuffers,counter_delta)==0x28);
static_assert(0x37F0+sizeof(SofdecVideoWork)<=0x3DC4);
int MpegFindPictureHeader(void *,const MpegDecoderInput *,s32 *);
int MpegDecodePicture(void *,const MpegDecoderInput *,s32 *,MpegDecoderBuffers *);
int MPV_GetLinkFlg(void *,s32 *,s32 *);
typedef struct MpegDecoderErrorWork MpegDecoderErrorWork;
int MPV_SetErrFunc(MpegDecoderErrorWork *,MpsErrorCallback,void *);
s32 MPV_IsEmptyBpic(const u8 *,s32,s32);
u8 *MPV_CopyUntilDelim(u8 *,const u8 *,u32,u32);
u8 *MPV_BsearchDelim(const u8 *,u32,u32);
void MPVLIB_GetDctPictureCounts(void *,s32 *,s32 *);
int MPVLIB_ReleaseDecoder(void *);
void *MPVLIB_AcquireDecoder(void);
void SofdecSkipSequenceEnd(MpegDecoderInput *,int *);
int SofdecFinishVideoSegment(void *);
int SofdecReadVideoMarker(void *,SofdecBufferSpan *,char **,char **,int);
int SofdecFindPictureStart(SofdecBufferSpan *,int,int *,char **);
u8 *SofdecScanPictureDelimiter(MpegDecoderInput *,int *,int);
int SofdecDecodeVideoPicture(void *,MpegDecoderInput *,int *);
int SofdecShouldSkipPicture(void *,MpegDecoderInput *);
void SofdecSetRingBufferMarkers(void *,s32,void *,s32,s32,void *);
void SofdecGetRingBufferMarkers(void *,s32,void **,s32 *,s32 *,void **,s32 *);
void SFPLY_AddSkipPic(void *,int,int);
void SFPLY_AddDecPic(void *,int,int);
/* Eight-byte counter owner: this unit consumes its first scalar word. */
extern int sofdecVideoPacketBytesRead[2];

/* Alternate callable role of the existing clock.state word at +14. */
#define SOFDEC_VIDEO_DECISION(p) (SOFDEC_CLOCK(p)->skipDecision)
static_assert(offsetof(SofdecClock,state)==0x14);
extern u8 sofdecVideoFrameTableWork[0x14000];
extern SofdecPictureSettingsStorage sofdec_picture_settings_storage;
int SofdecInitVideoFrameTable(void *,SofdecVideoWork *);
int SFMPV_Create(void *);
void SofdecPreparePictureTimestamp(void *);
int SofdecPreparePictureOutput(void *,MpegDecoderInformation *,MpegDecoderBuffers *,SofdecDecodeChannel **);
int SofdecSchedulePicture(void *,int);
int SofdecUpdatePictureGroupFlags(void *,MpegDecoderInformation *,int);

typedef struct SofdecRingWork {
    BufferDescriptor descriptor;
    SofdecBufferRange markers[2];
    int written;
    int read;
} SofdecRingWork;

size_assert(SofdecRingWork, 0x30);
static_assert(offsetof(SofdecRingWork, descriptor) == 0);
static_assert(offsetof(SofdecRingWork, markers) == 0x18);
static_assert(offsetof(SofdecRingWork, written) == 0x28);
static_assert(offsetof(SofdecRingWork, read) == 0x2C);

typedef struct SofdecPacketResource {
    SofdecRingWork ring;
    SofdecPacketQueue timestamp;
} SofdecPacketResource;

typedef struct SofdecResourceSlot {
    int state;
    int enabled;
    int pending;
    int ready;
    SofdecPacketResource packet;
} SofdecResourceSlot;
typedef struct SofdecQueueHead {
    int state;
    int enabled;
    int pending;
    int ready;
    void *seed;
    int value;
    int position;
    int length;
} SofdecQueueHead;
typedef struct SofdecQueuedFrame {
    int used;
    SofdecFrameView frame;
} SofdecQueuedFrame;
typedef struct SofdecRawMpsHeaders {
    u8 data[2][0xB0];
    int length[2];
} SofdecRawMpsHeaders;
size_assert(SofdecRawMpsHeaders, 0x168);

typedef struct SofdecSavedMps {
    int ready;
    int rate;
    int flag;
    int firstCount;
    int secondCount;
    int position;
    int timestamp;
    int firstId;
    int secondId;
    SofdecRawMpsHeaders raw;
} SofdecSavedMps;
size_assert(SofdecPacketResource,0x44);
static_assert(offsetof(SofdecPacketResource,timestamp)==0x30);
size_assert(SofdecResourceSlot,0x54);
size_assert(SofdecQueueHead,0x20);
size_assert(SofdecFrameView,0x30);
size_assert(SofdecQueuedFrame,0x34);
size_assert(SofdecSavedMps,0x18C);
static_assert(offsetof(SofdecResourceSlot,packet.ring)==0x10);
static_assert(offsetof(SofdecResourceSlot,packet.ring) + offsetof(SofdecRingWork,markers)==0x28);
static_assert(offsetof(SofdecResourceSlot,packet.ring) + offsetof(SofdecRingWork,written)==0x38);
static_assert(offsetof(SofdecResourceSlot,packet.timestamp)==0x40);
static_assert(offsetof(SofdecSavedMps,raw.data[0])==0x24);
static_assert(offsetof(SofdecSavedMps,raw.data[1])==0xD4);
static_assert(offsetof(SofdecSavedMps,raw.length[0])==0x184);
#define SOFDEC_RESOURCE(p,i) ((SofdecResourceSlot *)((u32)(p)+0xF88U+(u32)(i)*0x388U))
#define SOFDEC_RESOURCE_ARRAY(p,i) ((SofdecResourceSlot *)((u32)(p)+(u32)(i)*0x388U))
#define SOFDEC_QUEUE_HEAD(p,i) ((SofdecQueueHead *)((u32)(p)+(u32)(i)*0x388U))
#define SOFDEC_QUEUE_COMMAND(p,i) ((SofdecPacketLink *)((u32)(p)+(u32)(i)*0x388U+0x360U))
#define SOFDEC_QUEUED_FRAME(p) ((SofdecQueuedFrame *)((u32)(p)+0xFA8U+(u32)SOFDEC_VIDEO_CHANNEL(p)->links.next[0]*0x388U))
int SFMPS_Seek(void *);
int SofdecCreatePacketRing(void *,void **,s32 *,s32,s32);
int SofdecInitResourceSlots(void *,void *,DecoderConfig *);
void SofdecInitFrameSlot(void *,void **,s32 *,s32);
int SofdecRetryVideoHeaders(SofdecContext *, void **, int *);
int SFMPV_AddRead(void *,SofdecFrameView *);
void SofdecQueueDecodedFrame(void *,SofdecDecodeChannel *,SofdecFrameView **);
int SFMPV_GetRead(void *,SofdecFrameView **);
SofdecDecodeChannel *SFMPVF_HoldFrm(void *,int *);
/* MpsService includes its first context. Sofdec supplies space for 32. */
typedef struct SofdecMpsWorkspace {
    MpsService service;
    MpsContext additional[31];
} SofdecMpsWorkspace;
size_assert(SofdecMpsWorkspace, 0x1810);
static_assert(offsetof(SofdecMpsWorkspace, additional) == 0xD0);
extern SofdecMpsWorkspace sofdecMpsWorkspace;
extern int sofdecAudioInputWriteCount[2];
s32 MPVLIB_InitDecoderPool(s32,void *);

int SFMPS_Init(void);
int SFMPV_Seek(void *);
int SFMPV_Init(void);
static_assert(0x10+32*sizeof(MpsContext)==0x1810);

int SFD_Pause(SofdecContext *,int);
int SFD_Stop(void *);
/* The final word is forwarded by Native but not consumed by 66180. */
SofdecContext *sfply_InitHn(SofdecContext *, DecoderConfig *, int);

/* Alternate endpoint role of the two words copied by BE88. */
typedef struct SofdecPacketEndpoint {
    Buffer *stream;
    void (*completed)(void *,int);
} SofdecPacketEndpoint;
typedef union SofdecEndpointTransport {
    SofdecBufferRange range;
    SofdecPacketEndpoint record;
} SofdecEndpointTransport;
/* Independent consumed scalar subobjects in the existing context allocation. */
typedef struct SofdecBoundaryPosition {int value;} SofdecBoundaryPosition;
size_assert(SofdecPacketEndpoint,8);
size_assert(SofdecEndpointTransport,8);
static_assert(offsetof(SofdecPacketEndpoint,completed)==4);
size_assert(SofdecBoundaryPosition,4);
#define SOFDEC_INPUT_BOUNDARY(p) ((SofdecBoundaryPosition *)((u32)(p)+0x37C4U))
#define SOFDEC_RESET_AVAILABLE(p) ((SofdecBoundaryPosition *)((u32)(p)+0xE8U))
#endif

