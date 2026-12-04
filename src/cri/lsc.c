/** Linked stream requests append disc file ranges to a common CRI input queue for continuous playback. */

#include <MAIN/cri_stream_control_local.h>

#include <samt/core.h>

RequestPool lscRequestPools[16];
s32 lscStatusCallbackValue;

void LSC_CallStatFunc(void)
{
    if (complete_callback) complete_callback(lscStatusCallbackContext, lscStatusCallbackValue);
}

s32 LSC_GetNumStm(RequestPool *pool)
{
    if (!pool) {
        LSC_CallErrFunc(lsc_e0003_illigal_parameter_lsc_null_text);
        return -1;
    }
    return pool->count;
}

s32 LSC_GetStat(RequestPool *pool)
{
    if (!pool) {
        LSC_CallErrFunc(lsc_e0003_illigal_parameter_lsc_null_text);
        return -1;
    }
    return pool->state;
}

void LSC_ExecServer(void)
{
    s32 state;
    s32 i;
    LSC_LockCrs(&state);
    for (i = 0; i < 16; ++i) {
        if (lscRequestPools[i].active == 1) {
            lsc_ExecHndl(&lscRequestPools[i]);
        }
    }
    LSC_UnlockCrs(&state);
}

void LSC_Stop(RequestPool *pool)
{
    s32 state;
    if (!pool) {
        LSC_CallErrFunc(lsc_e0003_illigal_parameter_lsc_null_text);
        return;
    }
    LSC_LockCrs(&state);
    if (pool) {
        if (pool->handle) {
            if (pool->started == 1) {
                ADXSTM_Stop(pool->handle);
                pool->started = 0;
            }
            ADXSTM_Destroy(pool->handle);
            pool->handle = 0;
        }
        pool->sectors = 0;
        pool->write_index = 0;
        pool->read_index = 0;
        pool->count = 0;
        pool->position = 0;
        pool->state = 0;
        LSC_UnlockCrs(&state);
    }
}

/** Queue a sector range and return its request ID when a slot is available. */
s32 LSC_EntryFileRange(RequestPool *pool, const char *name, s32 open_argument, s32 start_sector, s32 sector_count)
{
    BufferRequest *request;
    s32 previous_id;
    s32 id;
    if (!pool) {
        LSC_CallErrFunc(lsc_e0003_illigal_parameter_lsc_null_text);
        return -1;
    }
    if (pool->count >= 16) return -1;
    if (!name) {
        LSC_CallErrFunc(lsc_e0011_illigal_parameter_fname_format);
        return -1;
    }
    previous_id = pool->requests[(pool->write_index + 15) % 16].id;
    if (previous_id == 0x7FFFFFFF) id = 0;
    else id = previous_id + 1;
    request = &pool->requests[pool->write_index];
    request->id = id;
    strncpy(request->name, name, sizeof(request->name));
    request->start_sector = start_sector;
    request->sector_count = sector_count;
    request->open_argument = open_argument;
    request->state = 0;
    request->progress = 0;
    ++pool->count;
    pool->write_index = (pool->write_index + 1) % 16;
    if (pool->state == 1) pool->state = 2;
    return id;
}

void LSC_Destroy(RequestPool *pool)
{
    s32 state;
    if (pool) {
        LSC_LockCrs(&state);
        LSC_Stop(pool);
        pool->active = 0;
        memset(pool, 0, sizeof(*pool));
        LSC_UnlockCrs(&state);
    }
}

static inline RequestPool *LSCFindFreePool(void)
{
    RequestPool *pool = NULL;
    s32 i;

    for (i = 0; i < 16; ++i) {
        if (lscRequestPools[i].active == 0) {
            pool = &lscRequestPools[i];
            break;
        }
    }
    return pool;
}

RequestPool *LSC_Create(Buffer *buffer)
{
    RequestPool *pool;
    s32 state;
    s32 i;
    s32 available;
    s32 writable;

    if (buffer == NULL) {
        LSC_CallErrFunc(lsc_e0001_illigal_parameter_sj_lsc_create_text);
        return 0;
    }

    LSC_LockCrs(&state);
    pool = LSCFindFreePool();
    if (pool == NULL) {
        LSC_CallErrFunc(lsc_e0002_not_enough_instance_lsc_create_text);
    } else {
        pool->buffer = buffer;
        pool->state = 0;
        available = buffer->methods->available(buffer, 1);
        writable = buffer->methods->available(buffer, 0);
        pool->capacity = writable + available;
        pool->threshold = (pool->capacity * 8) / 10;
        for (i = 0; i < 16; ++i) {
            pool->requests[i].state = 0;
        }
        pool->active = 1;
    }
    LSC_UnlockCrs(&state);
    return pool;
}

const char lsc_e0003_illigal_parameter_lsc_null_text[] ATTRIBUTE_ALIGN(4) = "E0003: Illigal parameter lsc=NULL";
const char lsc_e0011_illigal_parameter_fname_format[] ATTRIBUTE_ALIGN(4) = "E0011: Illigal parameter fname=%s";
const char lsc_e0001_illigal_parameter_sj_lsc_create_text[] ATTRIBUTE_ALIGN(4) = "E0001: Illigal parameter=sj (LSC_Create)";
const char lsc_e0002_not_enough_instance_lsc_create_text[] ATTRIBUTE_ALIGN(4) = "E0002: Not enough instance (LSC_Create)";
void *lscStatusCallbackContext;
CompleteCallback complete_callback;
