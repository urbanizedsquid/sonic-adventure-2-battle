#include <MAIN/cri_stream_control_local.h>

#include <samt/core.h>

s32 lscInitCount __attribute__((aligned(8)));
extern const char *const lscLibraryVersionText;

void LSC_Finish(void)
{
    s32 state;
    s32 i;
    LSC_LockCrs(&state);
    --lscInitCount;
    if (lscInitCount == 0) {
        for (i = 0; i < 16; ++i) {
            if (lscRequestPools[i].active == 1) {
                LSC_Destroy(&lscRequestPools[i]);
            }
        }
        memset(lscRequestPools, 0, sizeof(lscRequestPools));
        LSC_EntryErrFunc(0, 0);
    }
    LSC_UnlockCrs(&state);
}

void LSC_Init(void)
{
    s32 state;
    (void)*(const char *const volatile *)&lscLibraryVersionText;
    LSC_LockCrs(&state);
    if (!lscInitCount) {
        memset(lscRequestPools, 0, sizeof(lscRequestPools));
        LSC_EntryErrFunc(NULL, NULL);
    }
    ++lscInitCount;
    LSC_UnlockCrs(&state);
}

const char
    lsc_ini_version_banner[] ATTRIBUTE_ALIGN(8) = "\nLSC Ver 2.02 Build:Sep 27 2001 10:46:19\n";
const char *const lscLibraryVersionText = lsc_ini_version_banner;

#include "assets/main/lsc_svr.inc"

#include <MAIN/cri_stream_control_local.h>

#include <samt/core.h>

char lsc_completed_request_name[40];

void lsc_ExecHndl(RequestPool *pool)
{
    if (pool->paused != 1 && pool->state == 2 && pool->count > 0) {
        if (pool->requests[pool->read_index].state == 1) {
            if (!pool->handle)
                LSC_CallErrFunc(lsc_svr_e0007_lsc_fp_null_text);
            else {
                BufferRequest *request = &pool->requests[pool->read_index];
                s32 status = ADXSTM_GetStat(pool->handle);
                if (status == 4)
                    pool->state = 3;
                else if (status == 2)
                    request->progress = ADXSTM_Tell(pool->handle);
                else if (status == 3) {
                    request->progress = pool->sectors;
                    request->state = 2;
                }
            }
        }
        if (pool->requests[pool->read_index].state == 2)
            lsc_StatEnd(pool);
        if (pool->requests[pool->read_index].state == 0)
            lsc_StatWait(pool);
    }
}

void lsc_StatEnd(RequestPool *pool)
{
    s32 open_argument = 0;
    s32 start_sector = 0;
    s32 sector_count = 0;
    if (pool->handle) {
        ADXSTM_Destroy(pool->handle);
        pool->handle = 0;
        if (pool->repeat == 1) {
            BufferRequest *request = &pool->requests[pool->read_index];
            memcpy(lsc_completed_request_name, request->name, 39);
            open_argument = request->open_argument;
            start_sector = request->start_sector;
            sector_count = request->sector_count;
        }
        --pool->count;
        pool->read_index = (pool->read_index + 1) % 16;
        if (pool->count <= 0) {
            LSC_CallStatFunc();
            pool->state = 1;
        }
        if (pool->repeat == 1)
            LSC_EntryFileRange(pool, lsc_completed_request_name, open_argument, start_sector,
                               sector_count);
    }
}

void lsc_StatWait(RequestPool *pool)
{
    const s32 count = pool->count;
    BufferRequest *request = &pool->requests[pool->read_index];
    if (count > 0) {
        if (!pool->handle) {
            pool->handle = ADXSTM_OpenFnameRangeExRt(request->name, request->open_argument,
                                                     request->start_sector, request->sector_count,
                                                     pool->buffer);
            if (!pool->handle)
                LSC_CallErrFunc(lsc_svr_e0004_can_not_open_format, request->name);
            {
                s32 sectors = (ADXSTM_GetFileLen(pool->handle) + 2047) / 2048;
                pool->started = 0;
                pool->sectors = sectors;
            }
            request->progress = 0;
        }
        if (!pool->started) {
            ADXSTM_SetBufSize(pool->handle, pool->threshold, pool->capacity);
            ADXSTM_Seek(pool->handle, 0);
            ADXSTM_Start(pool->handle);
            pool->started = 1;
        }
        request->state = 1;
    } else if (pool->handle)
        LSC_CallErrFunc(lsc_svr_e0006_illigal_member_nstm_fp_h_format, count, pool->handle);
}

const char lsc_svr_e0007_lsc_fp_null_text[] ATTRIBUTE_ALIGN(8) = "E0007: lsc->fp=NULL";
const char lsc_svr_e0004_can_not_open_format[] = {
ASSET_lsc_svr_e0004_can_not_open_format
};
const char lsc_svr_e0006_illigal_member_nstm_fp_h_format[] = {
ASSET_lsc_svr_e0006_illigal_member_nstm_fp_h_format
};
