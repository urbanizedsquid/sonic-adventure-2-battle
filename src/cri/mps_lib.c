/** MPEG program-stream service manages demultiplexer contexts and routes errors to a context or the library. */

#include "assets/main/mps_lib.inc"

#include "MAIN/cri_mps_local.h"
#include "MAIN/cri_time_math_local.h"
#include <string.h>

const char criMpsVersionString[] = {
ASSET_criMpsVersionString
};

int MPS_Destroy(MpsContext *work)
{
    int result;
    mpsSelectedContext = work;
    if (!work)
        result = -1;
    else if (work->state == 1)
        result = -1;
    else
        result = 0;
    if (result != 0) {
        MpsErrorState *global = &currentMpsService->error;
        global->error = (int)0xff020103;
        if (global->callback)
            global->callback(global->context, (int)0xff020103);
        return (int)0xff020103;
    }
    work->state = 1;
    return 0;
}

static inline MpsContext *MpsFindFreeContext(void)
{
    MpsService *service = currentMpsService;
    int count = service->count;
    int i;
    MpsContext *slot = service->slots;

    for (i = 0; i < count; i++, slot++) {
        if (slot->state == 1)
            return slot;
    }
    return NULL;
}

static inline void MpsResetSystemHeader(MpsSystemHeader *header)
{
    header->header_length = -1;
    header->rate_bound = -1;
    header->audio_bound = -1;
    header->video_bound = -1;
    header->fixed_flag = -1;
    header->csps_flag = -1;
    header->system_audio_lock_flag = -1;
    header->system_video_lock_flag = -1;
}

MpsContext *MPS_Create(void)
{
    typedef struct {
        MpsErrorState error;
        int mode;
    } DecoderDefaults;
    size_assert(DecoderDefaults, 16)

        DecoderDefaults defaults;
    MpsContext *slot = MpsFindFreeContext();
    MpsContext *work;
    int i;

    if ((work = slot) == NULL)
        return NULL;

    memsetd(work, 0, sizeof(*work) / sizeof(u32));
    slot->state = 2;

    defaults.error.callback = NULL;
    defaults.error.context = NULL;
    defaults.error.error = 0;
    defaults.mode = 2;
    slot->error.callback = defaults.error.callback;
    slot->error.context = defaults.error.context;
    slot->error.error = defaults.error.error;
    slot->mode = defaults.mode;

    slot->pack.leading_bits_zero = -1;
    slot->pack.clock_reference = -1;
    slot->pack.mux_rate = -1;
    MpsResetSystemHeader(&slot->current);
    for (i = 0; i < 3; ++i)
        MpsResetSystemHeader(&slot->saved[i]);
    slot->packet.stream_id = -1;
    slot->packet.stream_class = -1;
    slot->packet.stream_index = -1;
    slot->packet.packet_length = -1;
    slot->packet.std_buffer_size_bytes = -1;
    slot->packet.presentation_timestamp = -1;
    slot->packet.decoding_timestamp = -1;
    slot->packet.payload_length = -1;

    return slot;
}

int MPSLIB_CheckHn(MpsContext *work)
{
    mpsSelectedContext = work;
    if (!work)
        return -1;
    if (work->state == 1)
        return -1;
    return 0;
}

int MPS_SetErrFn(MpsContext *work, MpsErrorCallback callback, void *context)
{
    int result;
    if (!work) {
        MpsErrorState *global = &currentMpsService->error;
        global->callback = callback;
        global->context = context;
    } else {
        mpsSelectedContext = work;
        if (!work)
            result = -1;
        else if (work->state == 1)
            result = -1;
        else
            result = 0;
        if (result != 0) {
            MpsErrorState *global = &currentMpsService->error;
            global->error = (int)0xff020101;
            if (global->callback)
                global->callback(global->context, (int)0xff020101);
            return (int)0xff020101;
        }
        work->error.callback = callback;
        work->error.context = context;
    }
    return 0;
}

void mps_set_error(MpsErrorState *state, int error)
{
    state->error = error;
    if (error != 0) {
        MpsErrorCallback callback = state->callback;
        if (callback != NULL)
            callback(state->context, error);
    }
}

int MPSLIB_SetErr(MpsContext *work, int error)
{
    if (!work) {
        MpsErrorState *global = &currentMpsService->error;
        global->error = error;
        if (error && global->callback)
            global->callback(global->context, error);
    } else {
        work->error.error = error;
        if (error && work->error.callback)
            work->error.callback(work->error.context, error);
    }
    return error;
}

void MPS_Finish(void)
{
    typedef struct {
        MpsContext *slot;
        int index;
    } MpsSlotCursor;
    size_assert(MpsSlotCursor, 8)

        MpsSlotCursor cursor;
    int count;

    cursor.slot = currentMpsService->slots;
    count = currentMpsService->count;

    for (cursor.index = 0; cursor.index < count; ++cursor.slot, ++cursor.index) {
        if (cursor.slot->state != 1) {
            int invalid;
            mpsSelectedContext = cursor.slot;
            if (cursor.slot == NULL)
                invalid = -1;
            else if (cursor.slot->state == 1)
                invalid = -1;
            else
                invalid = 0;
            if (invalid)
                mps_set_error(&currentMpsService->error, 0xff020103);
            else
                cursor.slot->state = 1;
        }
    }
    MPSDEC_Finish();
    MPSGET_Finish();
}

static inline s32 MpsInitializeService(int count, MpsService *service)
{
    int i;
    MpsErrorState *error;
    MpsContext *slots;

    currentMpsService = service;
    criMpsVersion = criMpsVersionString;
    memsetd(currentMpsService, 0, (((u32)count - 1) * sizeof(MpsContext) + sizeof(*service)) / sizeof(u32));
    error = &currentMpsService->error;
    error->callback = NULL;
    error->context = NULL;
    error->error = 0;
    currentMpsService->count = count;
    slots = currentMpsService->slots;
    for (i = 0; i < count; ++i)
        slots[i].state = 1;
    return 0;
}

int MPS_Init(int count, MpsService *service)
{
    s32 result = MpsInitializeService(count, service);

    if (result != 0)
        return result;
    MPSDEC_Init();
    MPSGET_Init();
    return 0;
}

MpsService *currentMpsService;
MpsContext *mpsSelectedContext;
const char *criMpsVersion;
