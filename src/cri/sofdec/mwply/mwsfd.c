/** The Sofdec player advances movie playback state and coordinates its decoder, callbacks and output scheduling. */

#include "assets/main/mwsfd.inc"

#include "MAIN/cri_sofdec_player_local.h"
#include <MAIN/cri_sofdec_control_local.h>

typedef struct {
    char audioChannel[40] ATTRIBUTE_ALIGN(4);
    char pictureSkip[40] ATTRIBUTE_ALIGN(4);
} SofdecPlayerChannelMessages;

extern const SofdecPlayerChannelMessages sofdec_player_channel_messages;

typedef struct {
    char sfdError[16] ATTRIBUTE_ALIGN(4);
    char stop[26] ATTRIBUTE_ALIGN(4);
} SofdecPlayerErrorMessages;

extern const SofdecPlayerErrorMessages sofdec_player_error_messages;

typedef struct {
    char destroy[29] ATTRIBUTE_ALIGN(4);
    char workSize[33] ATTRIBUTE_ALIGN(4);
    char create[43] ATTRIBUTE_ALIGN(4);
    char errorCallback[40] ATTRIBUTE_ALIGN(4);
} SofdecPlayerCreateErrors;

extern const SofdecPlayerCreateErrors mwsfdsub_e20010703_e_mw_ply_sfd_destroy_text;

typedef struct {
    char stop[31] ATTRIBUTE_ALIGN(4);
    char openFile[38] ATTRIBUTE_ALIGN(4);
    char gsc2005[42] ATTRIBUTE_ALIGN(4);
    char gsc2006[41] ATTRIBUTE_ALIGN(4);
    char startStream[47] ATTRIBUTE_ALIGN(4);
} SofdecStopAndStartMessages;

extern const SofdecStopAndStartMessages sofdec_stop_and_start_messages;

typedef struct {
    char linkStream[42] ATTRIBUTE_ALIGN(4);
    char createHandle[44] ATTRIBUTE_ALIGN(4);
    char workSize[45] ATTRIBUTE_ALIGN(4);
    char createDecoder[35] ATTRIBUTE_ALIGN(4);
    char joint2013[34] ATTRIBUTE_ALIGN(4);
    char joint2020[34] ATTRIBUTE_ALIGN(4);
} SofdecCreateMessages;

extern const SofdecCreateMessages sofdec_create_messages;

typedef struct {
    char build[47] ATTRIBUTE_ALIGN(4);
    char initGsc[37] ATTRIBUTE_ALIGN(4);
    char initFx[30] ATTRIBUTE_ALIGN(4);
} SofdecInitMessages;

extern const SofdecInitMessages sofdec_init_messages;


typedef struct SofdecMwlSfdExecDecSvrPlayingMessages {
    char e99072102[46] ATTRIBUTE_ALIGN(4);
    char e99072101[42] ATTRIBUTE_ALIGN(4);
} SofdecMwlSfdExecDecSvrPlayingMessages;

extern const SofdecMwlSfdExecDecSvrPlayingMessages sofdec_mwl_sfd_exec_dec_svr_playing_messages;

/* The AFS diagnostics are consecutive, word-aligned strings in the player message bank. */
const char sofdecOpenInputErrorMessages[0x88] ATTRIBUTE_ALIGN(4) =
    "ERR20010615A mwPlyStartAfs: can't open pid=%d fid=%d" "\0\0\0\0"
                                            "W2005 mwPlyStartAfs: stm parameter miss" "\0"
                                            "W2006 mwPlyStartAfs: stm prameter miss" "\0";

const char mwsfd_e2007_mw_sfd_pause_can_t_pause_format[] ATTRIBUTE_ALIGN(4) = "E2007 mwSfdPause; can't pause (%s)";

const char mwsfd_e2006_mw_sfd_get_time_can_t_get_time_text[] ATTRIBUTE_ALIGN(4) = "E2006 mwSfdGetTime; can't get time";

const char mwsfd_e1071901_mw_ply_exec_svr_hndl_null_handle_text[] ATTRIBUTE_ALIGN(4) = "E1071901 mwPlyExecSvrHndl: NULL handle.";

const SofdecMwlSfdExecDecSvrPlayingMessages sofdec_mwl_sfd_exec_dec_svr_playing_messages = {
    "E99072102 mwlSfdExecDecSvrPlaying: can't term",
    "E99072101 mwPlyLinkStm: can't link stream",
};

const char mwsfd_w2004_mw_sfd_get_stat_handle_is_null_text[] ATTRIBUTE_ALIGN(4) = "W2004 mwSfdGetStat: handle is NULL";

const char mwsfd_w2007_mw_sfd_get_stat_sfd_hnstat_is_err_text[] ATTRIBUTE_ALIGN(4) = "W2007 mwSfdGetStat: SFD hnstat is ERR";

const SofdecStopAndStartMessages sofdec_stop_and_start_messages = {
    "E2003 mwSfdStop:can't stop SFD",
    "W2001 mwPlyStartFname:can't open '%s'",
    "W2005 mwPlyStartFname: gsc parameter miss",
    "W2006 mwPlyStartFname: gsc prameter miss",
    "E20010703A mwPlyStartFname: stream start error",
};

const char mwsfd_e10915_c_mw_ply_start_fname_fname_null_text[] ATTRIBUTE_ALIGN(4) = "E10915C: mwPlyStartFname: fname is NULL.";

const char mwsfd_e0101101_mw_ply_start_xxxx_can_t_create_sfd_text[] ATTRIBUTE_ALIGN(4) = "E0101101: mwPlyStartXxxx: can't create SFD";

const SofdecCreateMessages sofdec_create_messages = {
    "E99072103 mwPlyStartXX: can't link stream",
    "W2000 mwPlyCreateSofdec:can't create handle",
    "E9082601 mwPlyCreateSofdec:illegal work size",
    "E2012 mwPlyCreate:can't create SFD",
    "E2013 mwPlyCreate:can't create SJ",
    "E2020 mwPlyCreate:can't create SJ",
};

/* The native player state starts with a private 256-byte workspace. */
static u8 sofdecMovieDecoderWork[0x100];
MovieGlobals movie_globals;

void CriSofdecSetUpdateEnabled(int state)
{
    movie_globals.updating = state;
}

void CriSofdecSetPollingEnabled(int state)
{
    movie_globals.polling = state;
}

int mwSfdGetChannelVolume(MoviePlayer *p, int channel)
{
    return mwPlySfdGetChannelVolume(p, channel);
}

void mwSfdSetChannelVolume(MoviePlayer *p, int channel, int value)
{
    mwPlySfdSetChannelVolume(p, channel, value);
}

int mwSfdGetOutVol(MoviePlayer *p)
{
    return mwPlySfdGetOutputVolume(p);
}

void mwSfdSetOutVol(MoviePlayer *p, int value)
{
    mwPlySfdSetOutputVolume(p, value);
}

void mwSfdPause(MoviePlayer *player, s32 enabled)
{
    int status;
    void *decoder = player->decoder;

    if (player->enabled || enabled) {
        int mode = player->description.mode;
        if (mode == 1) {
            if (CriSofdecQueryOption(decoder, 6, &status) == 0) {
                if (status == 1) {
                    mwSfdExecInputService();
                }
            } else {
                mwSfdExecInputService();
            }
        }
        if (SFD_Pause(decoder, enabled) != 0) {
            movie_globals.error = -310;
            MWSFSVM_Error(mwsfd_e2007_mw_sfd_pause_can_t_pause_format, enabled == 1 ? sofdecPauseOnText : mwsfd_off_text);
        }
        player->enabled = (s8)enabled;
    }
}

void mwSfdGetTime(MoviePlayer *work, int *amountBuffer, int *finishedBuffer)
{
    int *finished = &((int *)finishedBuffer)[0];
    int *amount = &((int *)amountBuffer)[0];
    if (SofdecQueryAdjustedClock(work->decoder, amount, finished) != 0)
    {
        movie_globals.error = -309;
        MWSFSVM_Error(mwsfd_e2006_mw_sfd_get_time_can_t_get_time_text);
        *amount = 0;
        *finished = 1;
    }
    if (*amount < 0)
    {
        *amount = 0;
        *finished = 1;
    }
}

int mwSfdFileServiceTick(void *context)
{
    int state = MwsFileServiceLock();
    u32 first = sofdecVsyncCount;
    u32 second = sofdecFileServiceTickCount;
    int savedState;

    sofdecVsyncCount = first + 1;
    sofdecFileServiceTickCount = second + 1;
    savedState = state;
    if (sofdecUpdateServiceEnabled == 1) {
        CriSofdecRunUpdate();
    }
    MwsFileServiceUnlock(savedState);
    return 0;
}

void mwSfdUpdateVsync(void)
{
    sofdecVsyncCount++;
    sofdecFileServiceTickCount++;
    if (sofdecUpdateServiceEnabled == 1) CriSofdecRunUpdate();
}

/** Pump the decoder when enabled and advance the active movie through standby and playback. */
int mwPlyExecSvrHndl(void *context)
{
    u8 framePad[16]; // stack padding
    MoviePlayer *work;
    void *decoder;
    int state;
    if (context == NULL)
    {
        MWSFSVM_Error(mwsfd_e1071901_mw_ply_exec_svr_hndl_null_handle_text);
        return 0;
    }
    movie_globals.updating = 1;
    work = (MoviePlayer *)context;
    decoder = ((MoviePlayer *)context)->decoder;
    if (sofdecUpdateServiceEnabled == 1)
    {
        movie_globals.polling = 1;
        SFD_ExecOne(decoder);
        movie_globals.polling = 0;
    }
    if (work->active)
    {
        sofdecServicedMoviePlayer = work;
        if (work->state == 0) work->updating = 0;
        else
        {
            work->updating = 1;
            switch (work->state)
            {
            case 0:
                break;
            case 1:
                state = CriSofdecGetRunState(work->decoder);
                if (state == 4 || state == 6) work->state = 2;
                break;
            case 2:
                mwlSfdExecDecSvrPlaying(work);
                break;
            case 3:
                break;
            }
            mwSfdCheckInputFailure(work);
        }
    }
    movie_globals.updating = 0;
    state = SFD_IsHnSvrWait(decoder);
    if (state == 1) {
        return 0;
    }
    return 1;
}

int mwSfdExecPlayerServer(MoviePlayer *p)
{
    if (movie_globals.updating == 1) return 0;
    return mwPlyExecSvrHndl(p);
}

int mwSfdPollDecoderService(void *context)
{
    if (movie_globals.updating == 1) return 0;
    return mwSfdExecDecoderService();
}

s32 mwSfdExecDecoderService(void)
{
    u8 padding[24]; // stack padding
    MoviePlayer *work;
    int *flag = &movie_globals.updating;
    int *updating;
    s32 i;

    *flag = 1;
    updating = flag;
    if (sofdecUpdateServiceEnabled == 1) {
        flag = &movie_globals.polling;
        *flag = 1;
        SofdecExecAllPlayers();
        *flag = 0;
    }

    i = 0;
    do {
        work = &movie_globals.players[i];
        if (work->active != 0) {
            sofdecServicedMoviePlayer = work;
            if (work->state == 0) {
                work->updating = 0;
            } else {
                work->updating = 1;
                switch (work->state) {
                case 0:
                    break;
                case 1: {
                    s32 status = CriSofdecGetRunState(work->decoder);
                    if (status == 4 || status == 6) work->state = 2;
                    break;
                }
                case 2:
                    mwlSfdExecDecSvrPlaying(work);
                    break;
                case 3:
                    break;
                }
                mwSfdCheckInputFailure(work);
            }
        }
    } while (++i < 32);

    *updating = 0;
    if (SFD_IsSvrWait() == 1) return 0;
    return 1;
}

void mwSfdCheckInputFailure(MoviePlayer *work)
{
    u8 stack_padding[16]; // stack padding
    void *reader;
    if (work->reader != 0 && MwsFileReaderFailed(work->reader) != 0)
    {
        int token;
        reader = work->reader;
        token = MwsFileServiceLock();
        work->state = 4;
        work->reader = 0;
        MwsFileServiceUnlock(token);
        if (reader != 0) MwsFileDestroyReader(reader);
    }
    if (work->request != 0 && mwPlySfdInputRequestFailed(work->request) == 1)
    {
        int token = MwsFileServiceLock();
        work->state = 4;
        MwsFileServiceUnlock(token);
    }
}

/** Signal end of input when the last linked stream drains and mark playback complete when the decoder ends. */
void mwlSfdExecDecSvrPlaying(MoviePlayer *work)
{
    void *stream = work->decoder;
    int pending = work->pending;
    if (pending == 1 && LSC_GetNumStm(work->request) == 0)
    {
        if (SFD_TermSupply(stream) != 0) MWSFSVM_Error(sofdec_mwl_sfd_exec_dec_svr_playing_messages.e99072102);
        work->pending = 0;
    }
    if (CriSofdecGetRunState(stream) == 6) work->state = 3;
}

int mwSfdSetErrCode(int status)
{
    movie_globals.error = status;
    if (status != 0) return status;
    return 0;
}

int mwSfdGetStat(MoviePlayer *work)
{
    int state;
    if (!work)
    {
        movie_globals.error = -12;
        MWSFSVM_Error(mwsfd_w2004_mw_sfd_get_stat_handle_is_null_text);
        return 0;
    }
    state = work->state;
    if (state == 2)
    {
        state = CriSofdecGetRunState(work->decoder);
        if (state == 4 || state == 6) return 2;
        if (state < 0)
        {
            MWSFSVM_Error(mwsfd_w2007_mw_sfd_get_stat_sfd_hnstat_is_err_text);
            return 4;
        }
        return 1;
    }
    return state;
}

void mwSfdStopAndResetInput(MoviePlayer *work)
{
    int inputMode;
    u8 framePad[8]; /* stack padding */

    mwSfdStop(work);
    inputMode = work->inputMode;
    if (inputMode == 1) {
        work->pending = 1;
    }
    work->inputMode = 0;
    work->pendingBytes = 0;
    LSC_Stop(work->request);
}

void mwSfdStop(MoviePlayer *work)
{
    int hasReader;
    int hasBuffer;
    int token;
    void *decoder = work->decoder;

    if (decoder == NULL) {
        return;
    }
    mwSfdExecInputService();
    token = MwsFileServiceLock();
    work->state = 0;
    MwsFileServiceUnlock(token);
    if (SFD_Stop(decoder) != 0) {
        movie_globals.error = -308;
        MWSFSVM_Error(sofdec_stop_and_start_messages.stop);
    }
    hasReader = work->reader != NULL;
    if (hasReader) {
        MwsFileDestroyReader(work->reader);
        work->reader = NULL;
    }
    hasBuffer = work->buffer != NULL;
    if (hasBuffer) {
        work->buffer->methods->reset(work->buffer);
    }
}

void mwSfdStartStreamJoint(MoviePlayer *object, Buffer *buffer)
{
    MoviePlayer *work = object;
    mwSfdStop(work);
    work->buffer = buffer;
    work->mode = 2;
    work->position = 0;
    work->supplyBufferBytes = 0;
    work->supplyDelimiterLookaheadBytes = 0;
    mwSfdRestartDecoder(work);
}

void mwSfdStartMemory(MoviePlayer *object, u8 *buffer, int size)
{
    MoviePlayer *work = object;
    Buffer *old;
    mwSfdStop(work);
    old = work->ownedBuffer;
    old->methods->destroy(old);
    work->ownedBuffer = (Buffer *)CriReadBufferCreate(buffer, size);
    work->buffer = work->ownedBuffer;
    work->memory = buffer;
    work->memorySize = size;
    mwSfdRestartDecoder(work);
}

/* The file wrapper supplies two additional ABI arguments. The GameCube reader uses the player and path. */
void mwSfdOpenFileInput(MoviePlayer *work, const char *path, s32 sectorOffset, s32 sectorCount)
{
    u8 framePad[32]; // stack padding
    Buffer *buffer;
    int state;
    int bytes;
    buffer = work->buffer = work->preferredBuffer;
    mwSfdStop(work);
    mwSfdRestartDecoder(work);
    state = MwsFileServiceLock();
    work->reader = MwsFileOpenReader(path, buffer);
    if (!work->reader)
    {
        movie_globals.error = -102;
        MWSFSVM_Error(sofdec_stop_and_start_messages.openFile, path);
        return;
    }
    bytes = work->streamBytes;
    if (MwsFileSetReadSize(work->reader, bytes / 2048) != 0)
    {
        movie_globals.error = -4;
        MWSFSVM_Error(sofdec_stop_and_start_messages.gsc2005);
    }
    if (MwsFileSetStreamSectorCount(work->reader, bytes / 2048) != 0)
    {
        movie_globals.error = -4;
        MWSFSVM_Error(sofdec_stop_and_start_messages.gsc2006);
    }
    MwsFileSetReaderBuffer(work->reader, bytes / 2, bytes);
    if (MwsFileStartReader(work->reader) != 0)
    {
        movie_globals.error = -103;
        MWSFSVM_Error(sofdec_stop_and_start_messages.startStream);
        return;
    }
    /* The leave hook runs only on this success path. */
    MwsFileServiceUnlock(state);
}

void mwSfdStartFname(MoviePlayer *p, const char *buffer)
{
    if (buffer == NULL) {
        MWSFSVM_Error(mwsfd_e10915_c_mw_ply_start_fname_fname_null_text);
    } else {
        mwSfdOpenFileInput(p, buffer, 0, -1);
    }
}

void mwSfdRestartDecoder(MoviePlayer *work)
{
    MovieDescription *description;
    int height;
    MovieConfig *settings;
    settings = &movie_globals.settings;
    description = &work->description;
    if (work->decoder)
    {
        if ((int)(unsigned char)description->format >= 7) height = description->height * 2;
        else height = description->height;
        mwPlySfdDestroy(work->decoder);
        work->decoder = mwPlySfdCreateDecoder(work, description->mode, description->bitrate, description->width, height, description->buffers, description->memory, description->capacity);
        if (!work->decoder)
        {
            MWSFSVM_Error(mwsfd_e0101101_mw_ply_start_xxxx_can_t_create_sfd_text);
            return;
        }
        mwPlySfdSetDecoderDefaults(work, description, settings->units, settings->buffer_count);
    }
    mwPlySfdStandby(work);
    mwPlySfdStart(work);
    mwSfdPause(work, work->enabled);
    if ((int)work->inputMode == 1 && SFD_SetConcatPlay(work->decoder)) MWSFSVM_Error(sofdec_create_messages.linkStream);
    work->pending = 0;
    work->state = 1;
}

void mwSfdDestroy(void *handle)
{
    MoviePlayer *player = (MoviePlayer *)handle;
    if (player == NULL) return;
    mwSfdStop(player);
    player->active = 0;
    if (player->request != NULL) LSC_Destroy(player->request);
    if (player->reader != NULL) MwsFileDestroyReader(player->reader);
    if (player->preferredBuffer != NULL) player->preferredBuffer->methods->destroy(player->preferredBuffer);
    if (player->ownedBuffer != NULL) player->ownedBuffer->methods->destroy(player->ownedBuffer);
    if (player->decoder != NULL) mwPlySfdDestroy(player->decoder);
    memset(player, 0, sizeof(*player));
}

void *mwPlyCreateSofdec(MovieDescription *config)
{
    MoviePlayer *player;
    MovieConfig *settings = &movie_globals.settings;
    void *memory;
    void *decoder;
    int i;
    int decoder_size;
    int height;
    int aligned;
    int zero;
    int total;
    int first_offset;
    int second_offset;
    int end_offset;
    {
        void *memoryStart = config->memory;
        memset(memoryStart, 0, config->capacity);
    }
    {
        MovieGlobals *slots = &movie_globals;
        for (i = 0; i < 32; ++i) {
            player = &slots->players[i];
            if (player->active == 0) break;
        }
    }
    if (i == 32)
    {
        movie_globals.error = -11;
        MWSFSVM_Error(sofdec_create_messages.createHandle);
        return NULL;
    }
    decoder_size = mwPlySfdCalcDecoderWorkSize(config);
    memory = config->memory;
    if ((s32)((u32)decoder_size + mwPlySfdCalcTextureWorkSize(config)) > (s32)config->capacity)
    {
        MWSFSVM_Error(sofdec_create_messages.workSize);
        return NULL;
    }
    config->format &= 0xFF;
    /* The retail call passes 0x90 as the fill value and zero as the length. */
    if (player != NULL) memset(player, 0x90, 0);
    if ((config->format & 0xFF) >= 7) height = (int)((u32)config->height * 2);
    else height = config->height;
    decoder = mwPlySfdCreateDecoder(player, config->mode, config->bitrate, config->width, height, config->buffers, memory, decoder_size);
    player->decoder = decoder;
    if (player->decoder == NULL)
    {
        MWSFSVM_Error(sofdec_create_messages.createDecoder);
        mwSfdDestroy(player);
        return NULL;
    }
    mwPlySfdCalcStreamLayout(config->mode, config->bitrate, &aligned, &zero, &total, &first_offset, &second_offset, &end_offset);
    mwPlySfdSetDecoderDefaults(player, config, settings->units, settings->buffer_count);
    player->preferredBuffer = CriSofdecBackendCreateInputBuffer(player);
    if (player->preferredBuffer == NULL)
    {
        MWSFSVM_Error(sofdec_create_messages.joint2013);
        mwSfdDestroy(player);
        return NULL;
    }
    player->ownedBuffer = (Buffer *)CriReadBufferCreate(NULL, 0);
    if (player->ownedBuffer == NULL)
    {
        MWSFSVM_Error(sofdec_create_messages.joint2020);
        mwSfdDestroy(player);
        return NULL;
    }
    player->methods = &movie_player_methods;
    player->aligned = aligned;
    {
        MovieDescription *stored = &player->description;
        const MovieDescription *description = config;
        *stored = *description;
    }
    player->initialDescriptionWord = 1;
    player->updating = 0;
    player->state = 0;
    player->format = config->format;
    if (SofdecQueryChannelParameter(decoder, 3, &player->decoderId) != 0) player->decoderId = 0;
    player->initialDecoderWord = 1;
    player->inputMode = 0;
    player->pending = 0;
    player->enabled = 0;
    player->requestSetupByte = 0;
    player->request = LSC_Create(player->preferredBuffer);
    player->pendingBytes = 0;
    player->active = 1;
    return player;
}

void mwPlyUnlock(int token)
{
    MwsFileServiceUnlock(token);
}

int mwPlyLock(void)
{
    return MwsFileServiceLock();
}

MovieGlobals *mwSfdGetPlayerWork(void)
{
    return &movie_globals;
}

void mwSfdConvertYuvFrame(void *pixels, void *destination, int width, int height, int stride)
{
    Planes result;
    Output output;
    Planes planes;
    mwSfdGetYuvPlanes(pixels, width, height, &result);
    planes = result;
    output.destination = destination;
    output.width = width;
    output.height = height;
    output.stride = stride;
    CriConvertYuvToRgb(&planes, &output);
}

void mwSfdInitYuvConverter(void)
{
    CriInitializeYuvLookupTables();
}

/** Return the current picture loan to the decoder after display. */
void mwSfdReleaseFrame(MoviePlayer *work)
{
    void *buffer = work->header;
    void *stream = mwPlySfdGetDecoder(work);
    if (work->headerReady == 1) SFD_RelFrm(stream, buffer);
}

void mwSfdGetYuvPlanes(void *pixels, int width, int height, Planes *result)
{
    StreamFormat format;
    SofdecGetPlaneStrides(pixels, width, height, &format);
    result->plane[0] = format.plane[2];
    result->plane[1] = format.plane[0];
    result->plane[2] = format.plane[1];
    result->stride[0] = format.lumaStride;
    result->stride[1] = format.chromaStride;
    result->stride[2] = format.chromaStride;
}

void mwSfdConvertFrameSettings(const CreateSettings *input, NativeSettings *output)
{
    u8 framePad[16]; // stack padding
    int videoMode;
    int storageMode;
    int streamType = input->streamType;
    int first;
    int second;
    int third;
    int fourth;
    int fifth;
    int sixth;
    int seventh;
    int eighth;
    int ninth;
    switch (input->videoMode)
    {
    case 1:
        videoMode = 1;
        break;
    case 2:
        videoMode = 2;
        break;
    case 3:
        videoMode = 3;
        break;
    default:
        videoMode = 3;
        break;
    }
    first = input->first;
    second = input->second;
    third = input->third;
    fourth = input->fourth;
    switch (input->storageMode)
    {
    case 1:
        storageMode = 1;
        break;
    case 2:
        storageMode = 2;
        break;
    case 3:
        storageMode = 3;
        break;
    case 4:
        storageMode = 4;
        break;
    default:
        MWSFSVM_Error(mwsfd_mwl_conv_ptype_from_sfd_invalid_ptype_text);
        storageMode = 1;
        break;
    }
    fifth = input->fifth;
    sixth = input->sixth;
    seventh = input->seventh;
    eighth = input->eighth;
    ninth = input->ninth;
    /* Cache all source members before any destination store: the records may overlap. */
    output->streamType = streamType;
    output->videoMode = videoMode;
    output->first = first;
    output->second = second;
    output->third = third;
    output->fourth = fourth;
    output->storageMode = storageMode;
    output->fifth = fifth;
    output->sixth = sixth;
    output->seventh = seventh;
    output->eighth = eighth;
    output->ninth = ninth;
}

void mwSfdGetFrameSettings(MoviePlayer *work, NativeSettings *result)
{
    void *buffer;
    SFD_GetFrm(mwPlySfdGetDecoder(work), &buffer);
    if (buffer != 0)
    {
        work->headerReady = 1;
        work->header = buffer;
        mwSfdConvertFrameSettings(buffer, result);
    }
    else result->streamType = 0;
}

void mwPlyFinishSofdec(void)
{
    int i;
    int token;
    MovieConfig *finish = &mwSfdGetPlayerWork()->settings;

    --sofdecPlayerInitCount;
    if (sofdecPlayerInitCount) return;
    for (i = 0; i < 32; ++i) {
        MoviePlayer *slot = &movie_globals.players[i];
        if (slot->active == 1) {
            mwSfdDestroy(slot);
        }
    }
    token = mwPlyLock();
    LSC_Finish();
    mwPlySfdFinish();
    AdxtSetMovieTimingMode(0);
    MwsFileServiceRemovePlayerTick();
    ADXT_Finish();
    MwsFileStreamFinish();
    CriUnifiedStreamFinish();
    CriReadBufferFinish();
    CriRingBufferFinish();
    if (finish->callback_mode == 0) MwsFileServiceRemoveDefaultPoll();
    else if (finish->callback_mode == 1) MwsFileServiceRemoveAlternatePoll();
    mwPlyUnlock(token);
    MwsFileServiceFinish();
}

void mwSfdInitPlayerWork(const MovieConfig *config)
{
    MovieGlobals *context = mwSfdGetPlayerWork();
    MovieConfig *dest;
    memset(context, 0, sizeof(*context));
    CriSofdecSetPollingEnabled(0);
    CriSofdecSetUpdateEnabled(0);
    dest = &context->settings;
    if (config)
    {
        dest->rate = config->rate;
        dest->units = config->units;
        dest->buffer_count = config->buffer_count;
        dest->callback_mode = config->callback_mode;
    }
    else
    {
        dest->rate = sofdecNtscRefreshRate;
        dest->units = 1;
        dest->buffer_count = 2;
        dest->callback_mode = 0;
    }
}

void mwPlyInitSfdFx(MovieConfig *config)
{
    const SofdecInitMessages *messages = &sofdec_init_messages;
    s32 token;
    s32 rate;
    sofdecBuildMessage = messages->build;
    MwsFileServiceInit();
    config->buffer_count -= 2;
    if (config->buffer_count < 0) config->buffer_count = 0;
    if (sofdecPlayerInitCount == 0)
    {
        ADXT_Init();
        CriRingBufferInit();
        CriReadBufferInit();
        CriUnifiedStreamInit();
        if (MwsFileStreamInit() != 0)
        {
            mwSfdSetErrCode(-101);
            MWSFSVM_Error(messages->initGsc);
        }
        token = mwPlyLock();
        mwSfdInitPlayerWork(config);
        sofdecFileServiceTickCount = 0;
        if (mwPlySfdInit((s32)(sofdecRefreshRateRoundingBias + (f64)(sofdecMillihertzPerHertz * config->rate))) != 0) MWSFSVM_Error(messages->initFx);
        sofdecUpdateServiceEnabled = 1;
        if (sofdecNtscRefreshRate == config->rate) rate = 60;
        else if (sofdecPalRefreshRate == config->rate) rate = 50;
        else rate = (s32)config->rate;
        CriSofdecBackendSetOption(0, 27, rate);
        CriSofdecBackendSetOption(0, 7, 1);
        MwsFileServiceAddPlayerTick(mwSfdFileServiceTick, 0);
        if (config->callback_mode == 0) MwsFileServiceAddDefaultPoll(mwSfdPollDecoderService, 0);
        else MwsFileServiceAddAlternatePoll(mwSfdPollDecoderService, 0);
        LSC_Init();
        LSC_EntryErrFunc(mwSfdStreamErrorCallback, 0);
        mwPlyUnlock(token);
    }
    ++sofdecPlayerInitCount;
}

void mwSfdStreamErrorCallback(void *context, const char *message)
{
    MWSFSVM_Error(message);
}

void mwSfdExecInputService(void)
{
    mwPlySfdBeginInputService();
    MwsFileServiceExecInput();
    mwPlySfdEndInputService();
}

MoviePlayerMethods movie_player_methods = {
    {NULL, NULL, NULL},
    mwSfdUpdateVsync,
    mwSfdExecPlayerServer,
    mwSfdDestroy,
    mwSfdStartFname,
    mwSfdStopAndResetInput,
    mwSfdGetStat,
    mwSfdGetTime,
    mwSfdPause,
    mwSfdSetOutVol,
    mwSfdGetOutVol,
    mwSfdSetChannelVolume,
    mwSfdGetChannelVolume,
    mwSfdStartStreamJoint,
    mwSfdStartMemory,
    NULL,
};

int sofdecPlayerInitCount;
const char *sofdecBuildMessage;
MoviePlayer *sofdecServicedMoviePlayer;
int sofdecFileServiceTickCount;
int sofdecVsyncCount;
int sofdecUpdateServiceEnabled;

const char mwsfd_mwl_conv_ptype_from_sfd_invalid_ptype_text[] ATTRIBUTE_ALIGN(8) = "mwl_convPtypeFromSFD : Invalid Ptype";

const SofdecInitMessages sofdec_init_messages = {
    "\nMWSFD/GC Ver.1.12 Build:Nov  8 2001 18:28:01\n",
    "E2005 mwPlyInitSfdFx: can't init GSC",
    "ERR20010421A : mwPlyInitSfdFx",
};

const char sofdecPauseOnText[3] ATTRIBUTE_ALIGN(4) = "ON";
const char mwsfd_off_text[4] ATTRIBUTE_ALIGN(4) = "OFF";
const f32 sofdecNtscRefreshRate =
ASSET_sofdecNtscRefreshRate
;
const f32 sofdecPalRefreshRate =
ASSET_sofdecPalRefreshRate
;
const f64 sofdecRefreshRateRoundingBias =
ASSET_sofdecRefreshRateRoundingBias
;
const f32 sofdecMillihertzPerHertz =
ASSET_sofdecMillihertzPerHertz
;
