#ifndef MAIN_CRI_STREAM_CONTROL_LOCAL_H
#define MAIN_CRI_STREAM_CONTROL_LOCAL_H

#include <types.h>
#include <stl/stddef.h>
#include <stl/stdarg.h>
#include <stl/stdio.h>
#include <stl/string.h>

/* Real Buffer interface layout, witnessed by the two Original 48-byte tables.
 * The first three entries are null; named methods follow at 0x0C..0x2C. */
#include <MAIN/cri_buffer.h>

typedef struct FileReadWork FileReadWork;
typedef struct BufferRequest {
    s32 id;
    char name[40];
    s32 open_argument;
    s32 start_sector;
    s32 sector_count;
    s32 state;
    s32 progress;
} BufferRequest;

typedef struct RequestPool {
    s8 active;
    s8 state;
    s8 started;
    s8 repeat;
    s8 paused;
    Buffer *buffer;
    s32 thresholdPrefixFirst;
    s32 thresholdPrefixSecond;
    s32 threshold;
    s32 capacity;
    s32 write_index;
    s32 read_index;
    s32 count;
    FileReadWork *handle;
    s32 sectors;
    s32 sectorPositionWord;
    s32 position;
    BufferRequest requests[16];
} RequestPool;

typedef void (*ErrorCallback)(void *context, const char *message);
typedef void (*CompleteCallback)(void *context, s32 value);

typedef char control_chunk_size_assert[(sizeof(BufferChunk)) == 8 ? 1 : -1];
typedef char control_methods_size_assert[(sizeof(BufferMethods)) == 48 ? 1 : -1];
typedef char control_size_method_assert[(offsetof(BufferMethods, available)) == 36 ? 1 : -1];
typedef char control_request_size_assert[(sizeof(BufferRequest)) == 64 ? 1 : -1];
typedef char control_request_name_assert[(offsetof(BufferRequest, name)) == 4 ? 1 : -1];
typedef char control_request_open_assert[(offsetof(BufferRequest, open_argument)) == 44 ? 1 : -1];
typedef char control_request_start_assert[(offsetof(BufferRequest, start_sector)) == 48 ? 1 : -1];
typedef char control_request_count_assert[(offsetof(BufferRequest, sector_count)) == 52 ? 1 : -1];
typedef char control_request_state_assert[(offsetof(BufferRequest, state)) == 56 ? 1 : -1];
typedef char control_request_progress_assert[(offsetof(BufferRequest, progress)) == 60 ? 1 : -1];
typedef char control_pool_size_assert[(sizeof(RequestPool)) == 1080 ? 1 : -1];
typedef char control_pool_active_assert[(offsetof(RequestPool, active)) == 0 ? 1 : -1];
typedef char control_pool_state_assert[(offsetof(RequestPool, state)) == 1 ? 1 : -1];
typedef char control_pool_started_assert[(offsetof(RequestPool, started)) == 2 ? 1 : -1];
typedef char control_pool_repeat_assert[(offsetof(RequestPool, repeat)) == 3 ? 1 : -1];
typedef char control_pool_paused_assert[(offsetof(RequestPool, paused)) == 4 ? 1 : -1];
typedef char control_pool_buffer_assert[(offsetof(RequestPool, buffer)) == 8 ? 1 : -1];
typedef char control_pool_threshold_assert[(offsetof(RequestPool, threshold)) == 20 ? 1 : -1];
typedef char control_pool_capacity_assert[(offsetof(RequestPool, capacity)) == 24 ? 1 : -1];
typedef char control_pool_write_index_assert[(offsetof(RequestPool, write_index)) == 28 ? 1 : -1];
typedef char control_pool_read_index_assert[(offsetof(RequestPool, read_index)) == 32 ? 1 : -1];
typedef char control_pool_count_assert[(offsetof(RequestPool, count)) == 36 ? 1 : -1];
typedef char control_pool_handle_assert[(offsetof(RequestPool, handle)) == 40 ? 1 : -1];
typedef char control_pool_sectors_assert[(offsetof(RequestPool, sectors)) == 44 ? 1 : -1];
typedef char control_pool_position_assert[(offsetof(RequestPool, position)) == 52 ? 1 : -1];
typedef char control_pool_requests_assert[(offsetof(RequestPool, requests)) == 56 ? 1 : -1];

extern char lsc_error_message[0x100];
extern char lsc_completed_request_name[40];
extern RequestPool lscRequestPools[16];
extern ErrorCallback lsc_error_callback;
extern void *lsc_error_callback_context;
extern CompleteCallback complete_callback;
extern void *lscStatusCallbackContext;
/* First-word views of the retained eight-byte Original spans. */
extern s32 lscStatusCallbackValue;
extern s32 lscInitCount;
extern const char lsc_e0003_illigal_parameter_lsc_null_text[];
extern const char lsc_e0011_illigal_parameter_fname_format[];
extern const char lsc_e0001_illigal_parameter_sj_lsc_create_text[];
extern const char lsc_e0002_not_enough_instance_lsc_create_text[];
extern const char lsc_svr_e0007_lsc_fp_null_text[];
extern const char lsc_svr_e0004_can_not_open_format[];
extern const char lsc_svr_e0006_illigal_member_nstm_fp_h_format[];

void SJCRS_Unlock(void);
void SJCRS_Lock(void);
void ADXSTM_Stop(FileReadWork *);
void ADXSTM_Destroy(FileReadWork *);
s32 ADXSTM_GetStat(FileReadWork *);
s32 ADXSTM_Tell(FileReadWork *);
FileReadWork *ADXSTM_OpenFnameRangeExRt(const char *, s32, s32, s32, Buffer *);
s32 ADXSTM_GetFileLen(FileReadWork *);
s32 ADXSTM_SetBufSize(FileReadWork *, s32, s32);
s32 ADXSTM_Seek(FileReadWork *, s32);
s32 ADXSTM_Start(FileReadWork *);

void LSC_CallErrFunc(const char *format, ...);
void LSC_EntryErrFunc(ErrorCallback callback, void *context);
void LSC_UnlockCrs(s32 *state);
void LSC_LockCrs(s32 *state);
void LSC_CallStatFunc(void);
s32 LSC_GetNumStm(RequestPool *pool);
s32 LSC_GetStat(RequestPool *pool);
void LSC_ExecServer(void);
void LSC_Stop(RequestPool *pool);
s32 LSC_EntryFileRange(RequestPool *pool, const char *name, s32 open_argument, s32 start_sector, s32 sector_count);
void LSC_Destroy(RequestPool *pool);
RequestPool *LSC_Create(Buffer *buffer);
void LSC_Finish(void);
void LSC_Init(void);
void lsc_ExecHndl(RequestPool *pool);
void lsc_StatEnd(RequestPool *pool);
void lsc_StatWait(RequestPool *pool);

#endif
