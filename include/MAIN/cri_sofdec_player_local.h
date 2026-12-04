#ifndef MAIN_CRI_SOFDEC_PLAYER_LOCAL_H
#define MAIN_CRI_SOFDEC_PLAYER_LOCAL_H

#include <samt/core.h>
#include "MAIN/cri_adx_stream_local.h"
#include "MAIN/cri_audio_runtime_local.h"
#include "MAIN/cri_sofdec_state_local.h"
#include "MAIN/cri_sofdec_channel_local.h"
#include "MAIN/cri_video_convert_local.h"

/* Original player slots are cleared and traversed with a 0x90-byte stride. */
typedef struct MovieDescription {
    int mode;
    int bitrate;
    int width;
    int height;
    int buffers;
    void *memory;
    u32 capacity;
    int format;
} MovieDescription;

typedef struct MoviePlayer {
    const struct MoviePlayerMethods *methods;
    int active;
    int state;
    MovieDescription description;
    int initialDescriptionWord;
    void *decoder;
    FileReadWork *reader;
    Buffer *buffer, *ownedBuffer, *preferredBuffer;
    void *memory;
    int memorySize;
    u8 *streamMemory;
    int streamBytes;
    int extraBytes;
    int mode;
    int position;
    int supplyBufferBytes;
    int supplyDelimiterLookaheadBytes;
    int updating;
    int decoderId;
    int aligned;
    int initialDecoderWord;
    int format;
    u8 inputMode;
    u8 pending;
    s8 enabled;
    u8 requestSetupByte;
    RequestPool *request;
    int pendingBytes;
    void *header;
    int headerReady;
} MoviePlayer;

typedef struct MoviePlayerMethods {
    void *reserved[3];
    void (*update)(void);
    int (*updatePlayer)(MoviePlayer *);
    void (*destroy)(void *);
    void (*startFile)(MoviePlayer *, const char *);
    void (*stop)(MoviePlayer *);
    int (*getStatus)(MoviePlayer *);
    void (*getTime)(MoviePlayer *, int *position, int *scale);
    void (*pause)(MoviePlayer *, s32 enabled);
    void (*setVolume)(MoviePlayer *, int);
    int (*getVolume)(MoviePlayer *);
    void (*setPan)(MoviePlayer *, int channel, int value);
    int (*getPan)(MoviePlayer *, int channel);
    void (*startBuffer)(MoviePlayer *, Buffer *);
    void (*startMemory)(MoviePlayer *, u8 *, int size);
    void *reserved44;
} MoviePlayerMethods;

size_assert(MoviePlayerMethods, 0x48);
static_assert(offsetof(MoviePlayerMethods, destroy) == 0x14);
static_assert(offsetof(MoviePlayerMethods, startMemory) == 0x40);

typedef struct MovieConfig {
    f32 rate;
    int units;
    int buffer_count;
    int callback_mode;
} MovieConfig;
typedef struct MovieGlobals {
    int playerPoolPrefix;
    MoviePlayer players[32];
    int playerPoolTailFirst;
    int playerPoolTailSecond;
    int error;
    MovieConfig settings;
    int settingsTailWords[4];
    int polling;
    int updating;
} MovieGlobals;

typedef union DecoderConfig {
    struct {
        const SofdecOperation *const *channels;
        void *memory;
        s32 buffer_bytes[8];
        int block_bytes;
        int buffers;
        int width;
        int height;
        int mode;
    } setup;
    int words[15];
} DecoderConfig;
typedef struct VideoConfigBank {
    DecoderConfig defaults[2];
    SofdecPictureSettings video;
    u32 copy[7];
} VideoConfigBank;
typedef SofdecServiceConfig InitDescriptor;
typedef struct StreamFormat {
    void *plane[3];
    s16 chromaStride;
    s16 lumaStride;
} StreamFormat;
typedef struct BufferDescriptor {
    int mode;
    Buffer *buffer;
    void *position;
    int length;
    int mirrorBytes;
    int delimiterLookaheadBytes;
} BufferDescriptor;
typedef struct CreateSettings {
    int first;
    int second;
    int third;
    int fourth;
    int storageMode;
    int fifth;
    int sixth;
    int videoMode;
    int streamType;
    int seventh;
    int eighth;
    int ninth;
} CreateSettings;
typedef struct NativeSettings {
    int streamType;
    int videoMode;
    int first;
    int second;
    int third;
    int fourth;
    int storageMode;
    int fifth;
    int sixth;
    int seventh;
    int eighth;
    int ninth;
} NativeSettings;

size_assert(MovieDescription, 0x20);
size_assert(MoviePlayer, 0x90);
size_assert(MovieConfig, 0x10);
size_assert(MovieGlobals, 0x1238);
size_assert(DecoderConfig, 0x3C);
size_assert(VideoConfigBank, 0xB8);
size_assert(InitDescriptor, 0x10);
size_assert(StreamFormat, 0x10);
size_assert(BufferDescriptor, 0x18);
size_assert(CreateSettings, 0x30);
size_assert(NativeSettings, 0x30);
#define MOVIE_OFFSET(type, member, value) static_assert(offsetof(type, member) == (value))
MOVIE_OFFSET(MoviePlayer, description, 0xC);
MOVIE_OFFSET(MoviePlayer, decoder, 0x30);
MOVIE_OFFSET(MoviePlayer, reader, 0x34);
MOVIE_OFFSET(MoviePlayer, buffer, 0x38);
MOVIE_OFFSET(MoviePlayer, ownedBuffer, 0x3C);
MOVIE_OFFSET(MoviePlayer, preferredBuffer, 0x40);
MOVIE_OFFSET(MoviePlayer, memory, 0x44);
MOVIE_OFFSET(MoviePlayer, memorySize, 0x48);
MOVIE_OFFSET(MoviePlayer, streamMemory, 0x4C);
MOVIE_OFFSET(MoviePlayer, streamBytes, 0x50);
MOVIE_OFFSET(MoviePlayer, extraBytes, 0x54);
MOVIE_OFFSET(MoviePlayer, mode, 0x58);
MOVIE_OFFSET(MoviePlayer, position, 0x5C);
MOVIE_OFFSET(MoviePlayer, supplyBufferBytes, 0x60);
MOVIE_OFFSET(MoviePlayer, supplyDelimiterLookaheadBytes, 0x64);
MOVIE_OFFSET(MoviePlayer, updating, 0x68);
MOVIE_OFFSET(MoviePlayer, decoderId, 0x6C);
MOVIE_OFFSET(MoviePlayer, aligned, 0x70);
MOVIE_OFFSET(MoviePlayer, inputMode, 0x7C);
MOVIE_OFFSET(MoviePlayer, pending, 0x7D);
MOVIE_OFFSET(MoviePlayer, enabled, 0x7E);
MOVIE_OFFSET(MoviePlayer, request, 0x80);
MOVIE_OFFSET(MoviePlayer, pendingBytes, 0x84);
MOVIE_OFFSET(MoviePlayer, header, 0x88);
MOVIE_OFFSET(MoviePlayer, headerReady, 0x8C);
MOVIE_OFFSET(MovieGlobals, players, 0x4);
MOVIE_OFFSET(MovieGlobals, error, 0x120C);
MOVIE_OFFSET(MovieGlobals, settings, 0x1210);
MOVIE_OFFSET(MovieGlobals, polling, 0x1230);
MOVIE_OFFSET(MovieGlobals, updating, 0x1234);
MOVIE_OFFSET(VideoConfigBank, video, 0x78);
MOVIE_OFFSET(VideoConfigBank, copy, 0x9C);
MOVIE_OFFSET(StreamFormat, chromaStride, 0xC);
MOVIE_OFFSET(StreamFormat, lumaStride, 0xE);
MOVIE_OFFSET(BufferDescriptor, position, 0x8);
MOVIE_OFFSET(CreateSettings, streamType, 0x20);
MOVIE_OFFSET(CreateSettings, videoMode, 0x1C);
MOVIE_OFFSET(NativeSettings, storageMode, 0x18);
#undef MOVIE_OFFSET

extern MovieGlobals movie_globals;
extern VideoConfigBank video_config_bank;
extern MoviePlayerMethods movie_player_methods;
extern const InitDescriptor init_descriptor;
extern char mwsFileErrorBuffer[256];
extern int sofdecUpdateServiceEnabled;
extern int sofdecVsyncCount;
extern int sofdecFileServiceTickCount;
extern int sofdecPlayerInitCount;
extern MoviePlayer *sofdecServicedMoviePlayer, *sofdecErrorPlayer;
extern const char *sofdecBuildMessage;
extern void *sofdecErrorDecoder;
extern int sofdecDecoderRequiredBytes;
extern int sofdecStreamBufferBytes;
extern int sofdecSetupBufferZeroBytes;
extern int sofdecSetupBufferOneBytes;
extern int sofdecSetupLumaBytes;
extern int sofdecDisplayBufferBytes;
extern int sofdecDecoderQueueBytes;
extern int sofdecDecoderWorkBufferBytes;
extern int sofdecCopyBufferBytes;
extern int sofdecWorkAlignmentOffset;
extern int sofdecSetupBufferTotalBytes;
extern int sofdecErrorHistoryIndex;
extern u8 *mwsfdsub_stream_memory;
extern int mwsFileServiceCallbackState;
extern int mwsFilePlayerTickCallback;
extern int mwsFileDefaultPollCallback;
extern int mwsFileAlternatePollCallback;
extern int mwsfdsub_block_bytes;
extern const f32 sofdecNtscRefreshRate;
extern const f32 sofdecPalRefreshRate;
extern const f32 sofdecMillihertzPerHertz;
extern const f64 sofdecRefreshRateRoundingBias;
extern const f64 sofdecDecoderTickRoundingBias;
extern const char sofdecPauseOnText[3];
extern const char mwsfd_off_text[4];
extern const char sofdec_context_version_string[6];
extern const char sofdecOpenInputErrorMessages[];
extern const char mwsfd_e2007_mw_sfd_pause_can_t_pause_format[];
extern const char mwsfd_e2006_mw_sfd_get_time_can_t_get_time_text[];
extern const char mwsfd_e1071901_mw_ply_exec_svr_hndl_null_handle_text[];
extern const char mwsfd_w2004_mw_sfd_get_stat_handle_is_null_text[];
extern const char mwsfd_w2007_mw_sfd_get_stat_sfd_hnstat_is_err_text[];

extern const char mwsfd_e10915_c_mw_ply_start_fname_fname_null_text[];
extern const char mwsfd_e0101101_mw_ply_start_xxxx_can_t_create_sfd_text[];

extern const char mwsfd_mwl_conv_ptype_from_sfd_invalid_ptype_text[];

extern const char mwsfdsub_data_error_format[];
extern const char mwsfdsub_e20010703_g_mw_ply_sfd_start_text[];
extern const char mwsfdsub_e20010703_f_mw_ply_sfd_standby_text[];
extern const char mwsfdsub_e20010703_b_mw_ply_set_supply_sj_text[];
extern const char mwsfdsub_e011081_mw_ply_sfd_init_not_compatible_sfd_version_text[];

typedef struct ReadBuffer ReadBuffer;
ReadBuffer *CriReadBufferCreate(u8 *, s32);
int SFD_Pause(SofdecContext *, int);
int SFD_ExecOne(void *);
int SFD_IsHnSvrWait(void *);
int SFD_IsSvrWait(void);
void SofdecExecAllPlayers(void);
int SFD_TermSupply(void *);
int SFD_Stop(void *);
int SFD_SetConcatPlay(void *);
int SofdecGetAudioCallbackValue(void *, int);
int SofdecGetAudioCallbackStatus(void *);
void SofdecSetAudioCallbackPair(void *, int, int);
void SofdecSetAudioCallbackValue(void *, int);
int SFPL2_SetAudioChannel(void *, int);
int SFD_Standby(void *);
int SFD_Start(void *);
int SFD_Destroy(void *);
int SFD_RelFrm(void *, void *);
int SFD_GetFrm(void *, void **);
int SofdecSetDecoderVideoOption(void *, int, int);
int SFD_SetSupplySj(void *, const BufferDescriptor *);
void SofdecGetPlaneStrides(void *, int, int, StreamFormat *);
void SofdecSetVideoPictureConfig(const void *);
void SofdecSetAudioCopyConfig(const void *);
void *SFD_Create(DecoderConfig *, int);
int CriSofdecSetErrorCallback(void *, void (*)(void *, int), void *);
int CriSofdecServiceFinish(void);
int CriSofdecCheckContextSize(const char *, int);
int CriSofdecServiceInit(InitDescriptor *);
void AdxtSetMovieTimingMode(s32);
s32 ADXSTM_SetReqRdSize(FileReadWork *, s32);

void CriSofdecSetUpdateEnabled(int state);
void CriSofdecSetPollingEnabled(int state);
int mwSfdGetChannelVolume(MoviePlayer *p, int channel);
void mwSfdSetChannelVolume(MoviePlayer *p, int channel, int value);
int mwSfdGetOutVol(MoviePlayer *p);
void mwSfdSetOutVol(MoviePlayer *p, int value);
void mwSfdPause(MoviePlayer *player, s32 enabled);
void mwSfdGetTime(MoviePlayer *work, int *amountBuffer, int *finishedBuffer);
int mwSfdFileServiceTick(void *context);
void mwSfdUpdateVsync(void);
int mwPlyExecSvrHndl(void *context);
int mwSfdExecPlayerServer(MoviePlayer *p);
int mwSfdPollDecoderService(void *context);
s32 mwSfdExecDecoderService(void);
void mwSfdCheckInputFailure(MoviePlayer *work);
void mwlSfdExecDecSvrPlaying(MoviePlayer *work);
int mwSfdSetErrCode(int status);
int mwSfdGetStat(MoviePlayer *work);
void mwSfdStopAndResetInput(MoviePlayer *work);
void mwSfdStop(MoviePlayer *work);
void mwSfdStartStreamJoint(MoviePlayer *object, Buffer *buffer);
void mwSfdStartMemory(MoviePlayer *object, u8 *buffer, int size);
void mwSfdOpenFileInput(MoviePlayer *work, const char *path, s32 sectorOffset, s32 sectorCount);
void mwSfdStartFname(MoviePlayer *p, const char *buffer);
void mwSfdRestartDecoder(MoviePlayer *work);
void mwSfdDestroy(void *handle);
void *mwPlyCreateSofdec(MovieDescription *config);
void mwPlyUnlock(int token);
int mwPlyLock(void);
MovieGlobals *mwSfdGetPlayerWork(void);
void mwSfdConvertYuvFrame(void *pixels, void *destination, int width, int height, int stride);
void mwSfdInitYuvConverter(void);
void mwSfdReleaseFrame(MoviePlayer *work);
void mwSfdGetYuvPlanes(void *pixels, int width, int height, Planes *result);
void mwSfdConvertFrameSettings(const CreateSettings *input, NativeSettings *output);
void mwSfdGetFrameSettings(MoviePlayer *work, NativeSettings *result);
void mwPlyFinishSofdec(void);
void mwSfdInitPlayerWork(const MovieConfig *config);
void mwPlyInitSfdFx(MovieConfig *config);
void mwSfdStreamErrorCallback(void *context, const char *message);
void mwSfdExecInputService(void);
int mwPlySfdGetChannelVolume(MoviePlayer *p, int channel);
void mwPlySfdSetChannelVolume(MoviePlayer *p, int channel, int volume);
int mwPlySfdGetOutputVolume(MoviePlayer *p);
void mwPlySfdSetOutputVolume(MoviePlayer *p, int volume);
void mwPlySfdEndInputService(void);
void mwPlySfdBeginInputService(void);
int mwPlySfdInputRequestFailed(void *p);
int CriSofdecBackendSetOption(MoviePlayer *p, int selector, int value);
void mwPlySetAudioCh(MoviePlayer *p, int value);
void *mwPlySfdGetDecoder(MoviePlayer *p);
Buffer *CriSofdecBackendCreateInputBuffer(MoviePlayer *p);
void mwPlySfdErrFunc(void *context, int error);
int mwPlySfdStart(MoviePlayer *p);
int mwPlySfdStandby(MoviePlayer *p);
void mwPlySfdSetDecoderDefaults(MoviePlayer *work, const MovieDescription *description, int units, int rate);
void mwPlySfdDestroy(void *stream);
void *mwPlySfdCreateDecoder(MoviePlayer *work, int mode, int bitrate, int width, int height, int buffers, void *memory, int capacity);
void mwPlySetSupplySj(MoviePlayer *work);
int mwPlySfdFinish(void);
int mwPlySfdInit(int value);
int mwPlySfdCalcWorkSize(const MovieDescription *description);
int mwPlySfdCalcDecoderWorkSize(const MovieDescription *description);
unsigned int mwPlySfdCalcTextureWorkSize(const MovieDescription *p);
void mwPlySfdCalcChromaLayout(int width, int height, int *outWidth, int *outHeight, int *pitch, int *halfHeight);
void mwPlySfdCalcStreamLayout(int format, int size, int *aligned, int *zero, int *total, int *first, int *second, int *end);
void MwsFileServiceExecInput(void);
int MwsFileServiceExecFilesystem(void);
void MWSFSVM_Error(const char *format,...);
void MwsFileServiceUnlock(int token);
int MwsFileServiceLock(void);
void MwsFileServiceRemoveAlternatePoll(void);
void MwsFileServiceAddAlternatePoll(CvFsCallback callback, void *context);
void MwsFileServiceRemoveDefaultPoll(void);
void MwsFileServiceAddDefaultPoll(CvFsCallback callback, void *context);
void MwsFileServiceRemovePlayerTick(void);
void MwsFileServiceAddPlayerTick(CvFsCallback callback, void *context);
void MwsFileServiceFinish(void);
void MwsFileServiceInit(void);
int MwsFileSetReaderBuffer(FileReadWork *p, int threshold, int request);
int MwsFileReaderFailed(FileReadWork *p);
int MwsFileStartReader(FileReadWork *p);
int MwsFileSetStreamSectorCount(void *reader, int sectors);
int MwsFileSetReadSize(FileReadWork *p, int count);
int MwsFileDestroyReader(FileReadWork *p);
FileReadWork *MwsFileOpenReader(const char *name, Buffer *buffer);
int MwsFileStreamFinish(void);
int MwsFileStreamInit(void);


#endif
