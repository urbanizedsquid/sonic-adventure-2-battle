#ifndef MAIN_CRI_SOFDEC_CHANNEL_LOCAL_H
#define MAIN_CRI_SOFDEC_CHANNEL_LOCAL_H

#include "MAIN/cri_sofdec_state_local.h"
#include "MAIN/cri_sofdec_audio.h"
#include "MAIN/cri_mps_local.h"
#include "MAIN/cri_mpeg_decoder_api.h"

typedef struct SofdecFrameHistory {
    int reference;
    int count;
    int pending;
    SofdecPacket packet;
} SofdecFrameHistory;

typedef struct SofdecVideoEpoch {
    int group;
    int changed;
    int limit;
    SofdecFrameHistory history;
} SofdecVideoEpoch;

/* The demultiplexer payload starts at context + 0x31E0. */
typedef struct SofdecMpsWork {
    MpsContext *handle;
    int videoStreamCount;
    int audioStreamCount;
    int firstTimestamp;
    int lastTimestamp;
    int packets;
    int previousVideoId;
    int lastId;
    int firstVideoId;
    int firstPrivateId;
    int selectedVideoId;
    int selectedId;
    int atProgramEnd;
} SofdecMpsWork;

typedef struct SofdecDecodeChannel {
    int state;
    f64 *samples;
    int sequence;
    int scale;
    int firstCount;
    int secondCount;
    int event;
    MpegDecoderInformation information;
} SofdecDecodeChannel;

typedef union SofdecPictureTransport {
    MpegPicturePlanes record;
    u32 words[4];
} SofdecPictureTransport;

typedef struct SofdecPictureSettings {
    int chromaPitch;
    int chromaHeight;
    int width;
    int height;
    void *referenceBuffer;
    int outputWidth;
    int outputHeight;
    int outputCount;
    void *outputBuffer;
} SofdecPictureSettings;
size_assert(SofdecPictureSettings, 0x24);
static_assert(offsetof(SofdecPictureSettings, referenceBuffer) == 0x10);
static_assert(offsetof(SofdecPictureSettings, outputBuffer) == 0x20);

typedef struct SofdecVideoWork {
    void *decoder;
    union {
        int settings[9];
        SofdecPictureSettings pictureSettings;
    };
    SofdecDecodeChannel *display;
    int mode;
    int delimiterMask;
    int termflg;
    int gopstat;
    int position;
    int count;
    MpegDecoderInformation information;
    SofdecVideoEpoch epoch;
    int firstPlane;
    int secondPlane;
    SofdecPictureTransport pictures[2];
    SofdecDecodeChannel *current,*next;
    int channelCount;
    SofdecDecodeChannel channels[16];
} SofdecVideoWork;

typedef struct SofdecStreamChannel {
    int state;
    int position;
    union {
        SofdecMpsWork demultiplexer;
        SofdecVideoWork video;
        SofdecAudioWork audio;
        struct {
            s32 channelCount;
            SofdecBufferRange ranges[3];
        } userOutput;
    } work;
    SofdecChannelTail links;
} SofdecStreamChannel;

size_assert(SofdecFrameHistory, 0x18);
static_assert(offsetof(SofdecFrameHistory, count) == 4);
static_assert(offsetof(SofdecFrameHistory, pending) == 8);
static_assert(offsetof(SofdecFrameHistory, packet) == 0xC);
size_assert(SofdecVideoEpoch, 0x24);
static_assert(offsetof(SofdecVideoEpoch, changed) == 4);
static_assert(offsetof(SofdecVideoEpoch, limit) == 8);
static_assert(offsetof(SofdecVideoEpoch, history) == 0xC);
size_assert(SofdecMpsWork,0x34);
static_assert(offsetof(SofdecMpsWork,packets)==0x14);
static_assert(offsetof(SofdecMpsWork, previousVideoId) == 0x18);
static_assert(offsetof(SofdecMpsWork,lastId)==0x1C);
static_assert(offsetof(SofdecMpsWork, firstVideoId) == 0x20);
static_assert(offsetof(SofdecMpsWork, selectedVideoId) == 0x28);
static_assert(offsetof(SofdecMpsWork,selectedId)==0x2C);
size_assert(SofdecDecodeChannel,0x50);
size_assert(SofdecPictureTransport,0x10);
size_assert(SofdecVideoWork,0x5D0);
static_assert(offsetof(SofdecDecodeChannel,samples)==4);
static_assert(offsetof(SofdecDecodeChannel,information)==0x1C);
static_assert(offsetof(SofdecVideoWork,information)==0x44);
static_assert(offsetof(SofdecVideoWork,pictures)==0xA4);
static_assert(offsetof(SofdecVideoWork,current)==0xC4);
static_assert(offsetof(SofdecVideoWork,next)==0xC8);
static_assert(offsetof(SofdecVideoWork,channels)==0xD0);
static_assert(offsetof(SofdecVideoWork,display)==0x28);
size_assert(SofdecStreamChannel, 0x5F0);
static_assert(offsetof(SofdecVideoWork, epoch) == 0x78);
static_assert(offsetof(SofdecStreamChannel, work.video) == 8);
static_assert(offsetof(SofdecStreamChannel, work.userOutput.ranges) == 0xC);
static_assert(offsetof(SofdecStreamChannel, links) == 0x5D8);
static_assert(offsetof(SofdecStreamChannel, links.predecessor) == 0x5DC);

typedef union SofdecPictureSettingsStorage {
    SofdecPictureSettings record;
    int words[9];
} SofdecPictureSettingsStorage;
size_assert(SofdecPictureSettingsStorage, 0x24);

#endif
