/** Sofdec service lifecycle manages the caller-provided player pool and shared channel backends. */

#include "assets/main/sfd_lib.inc"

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

extern const char criSfdVersionString[];
extern const char *criSfdVersion;
extern int sofdecContextBytes;
extern SofdecContext *currentSofdecContext;
void ADXM_UnlockServer(void);
void ADXM_LockServer(void);
void CriRingBufferFinish(void);
void CriRingBufferInit(void);
void *MEM_Copy(void *destination, const void *source, u32 bytes);

typedef struct SofdecErrorRouting {
    SofdecService *service;
    SofdecContext *player;
} SofdecErrorRouting;
size_assert(SofdecErrorRouting, 8)

    int SFD_Destroy(void *owner);

void CriSofdecUnlockService(void *lock_context)
{
    if (CriSofdecIsUpdating() == 0) ADXM_UnlockServer();
}

void CriSofdecLockService(void *lock_context)
{
    if (CriSofdecIsUpdating() == 0) ADXM_LockServer();
}

/** Record the current player for diagnostics and reject handles that are inactive. */
int CriSofdecValidatePlayer(void *handle)
{
    SofdecContext *player = handle;
    currentSofdecContext = player;
    if (player == NULL) return -1;
    if (player->run.state == 0) return -1;
    return 0;
}

/** Install a callback on one player or on the service used to report library-wide failures. */
int CriSofdecSetErrorCallback(void *handle, SofdecErrorCallback callback, void *context)
{
    SofdecErrorRouting routing;
    int invalid;

    routing.service = &sofdecService;
    routing.player = handle;

    if (routing.player == NULL) {
        routing.service->error_callback = callback;
        routing.service->error_context = context;
    } else {
        currentSofdecContext = routing.player;
        if (routing.player == NULL) invalid = -1;
        else if (routing.player->run.state == 0) invalid = -1;
        else invalid = 0;
        if (invalid != 0) {
            if (CriSofdecIsUpdating() == 0) ADXM_LockServer();
            routing.service->error = 0xFF000101;
            if (routing.service->error_callback != NULL)
                routing.service->error_callback(routing.service->error_context, 0xFF000101);
            if (CriSofdecIsUpdating() == 0) ADXM_UnlockServer();
            return 0xFF000101;
        }
        SOFDEC_ERROR(routing.player)->callback = callback;
        SOFDEC_ERROR(routing.player)->context = context;
    }
    return 0;
}

/** Route the error to its owner and mark an active player as failed. */
int CriSofdecReportError(void *handle, int error)
{
    SofdecErrorRouting routing;

    routing.service = &sofdecService;
    routing.player = handle;

    if (CriSofdecIsUpdating() == 0) ADXM_LockServer();
    if (routing.player == NULL) {
        routing.service->error = error;
        if (error != 0 && routing.service->error_callback != NULL)
            routing.service->error_callback(routing.service->error_context, error);
    } else {
        SOFDEC_ERROR(routing.player)->error = error;
        if (error != 0) {
            if (SOFDEC_ERROR(routing.player)->callback != NULL)
                SOFDEC_ERROR(routing.player)->callback(SOFDEC_ERROR(routing.player)->context, error);
        }
        /* Even an error value of zero negates a positive player state. */
        if (routing.player->run.state > 0) routing.player->run.state = -routing.player->run.state;
    }
    if (CriSofdecIsUpdating() == 0) ADXM_UnlockServer();
    return error;
}

void SFLIB_InitErrInf(int *status)
{
    status[0] = 0;
    status[1] = 0;
    status[2] = 0;
    status[3] = 0;
    status[4] = 0;
}

int CriSofdecServiceFinish(void)
{
    SofdecService *service = &sofdecService;
    SofdecContext *player;
    int status;
    int last;
    int i;
    int count;
    SofdecPool *pool;

    pool = &service->pool;
    last = 0;
    count = pool->count;
    player = pool->contexts;
    for (i = 0; i < count; ++i) {
        SofdecRunState *run = &player->run;
        if (run->state != 0) {
            last = SFD_Destroy(player);
        }
        ++player;
    }
    SofdecFinishChannelHead(&service->mode);
    SFCON_Finish(&service->concatServiceState);
    status = SofdecShutdownChannelOperation(service->backends.entry);
    SFHDS_Finish();
    CriRingBufferFinish();
    if (status != 0) {
        return status;
    }
    if (last != 0) {
        return last;
    }
    return 0;
}

/** Bind caller-owned player storage and initialize the configured playback backends. */
int CriSofdecConfigureService(SofdecServiceConfig *config)
{
    SofdecService *service = &sofdecService;
    int i;
    int count;
    int result;
    SofdecContext *cursor;

    memsetd(&sofdecService, 0, sizeof(*service) / sizeof(int));
    MEM_Copy(sofdecService.options, sofdecDefaultServiceOptions, sizeof(service->options));
    service->configuration = *config;
    service->state = 0;
    service->error_callback = NULL;
    service->error_context = NULL;
    service->error = 0;
    service->firstServiceResetWord = 0;
    service->secondServiceResetWord = 0;
    SofdecInitChannelHead(&service->mode, config->mode);
    SFCON_Init(&service->concatServiceState);
    count = config->count;
    cursor = config->players;
    service->pool.count = count;
    service->pool.contexts = cursor;
    memsetd(cursor, 0, ((u32)count * SOFDEC_CONTEXT_BYTES) >> 2);
    for (i = 0; i < count; ++i) {
        cursor[i].run.state = 0;
    }
    result = SofdecInitChannelOperation(&service->backends, config->backends);
    return result != 0 ? result : 0;
}

int CriSofdecServiceInit(SofdecServiceConfig *config)
{
    int result;
    sofdecContextBytes = SOFDEC_CONTEXT_BYTES;
    criSfdVersion = criSfdVersionString;
    CriRingBufferInit();
    result = CriSofdecConfigureService(config);
    if (result != 0) return result;
    CriSofdecInitUpdateState();
    SFHDS_Init();
    return 0;
}

int CriSofdecCheckContextSize(const char *context, int identifier)
{
    if ((u32)identifier != SOFDEC_CONTEXT_BYTES) return 0;
    return 1;
}

const char criSfdVersionString[] = {
ASSET_criSfdVersionString
};

SofdecContext *currentSofdecContext ATTRIBUTE_ALIGN(8);
int sofdecContextBytes;
const char *criSfdVersion;

SofdecService sofdecService;
