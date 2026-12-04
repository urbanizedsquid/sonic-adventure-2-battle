#ifndef MAIN_CRI_VIRTUAL_FILE_LOCAL_H
#define MAIN_CRI_VIRTUAL_FILE_LOCAL_H

#include <types.h>
#include <stl/stddef.h>
#include <stl/string.h>
#include <stl/stdio.h>

typedef void (*DriverError)(void *context, const char *message, void *detail);
typedef struct FileBackend FileBackend;
/* Nonallocating view of the actual 0x68-byte backend table. Entries unused by
 * this owner remain opaque, without guessed callable prototypes. */
struct FileBackend {
    void (*service)(void);
    void (*set_error_callback)(DriverError, void *context);
    s32 (*path_query)(const char *path);
    const void *unaccessed0C;
    void *(*open)(const char *path, s32 mode, s32 flags);
    void (*close)(void *handle);
    s32 (*seek)(void *handle, s32 sector, s32 origin);
    s32 (*tell)(void *handle);
    s32 (*read)(void *handle, s32 sectors, void *destination);
    const void *unaccessed24;
    void (*stop)(void *handle);
    s32 (*handle_query)(void *handle);
    s32 (*block_size)(void *handle);
    void (*set_block_size)(void *handle, s32 block_size);
    s32 (*transferred_bytes)(void *handle);
    const void *unaccessed3C[8];
    s32 (*path_control)(const char *path, s32 mode);
    /* The observed call supplies four argument words (0, 100, 0, 0). */
    s32 (*control)(u32 argument, u32 command, u32 data, u32 size);
    const void *unaccessed64;
};
typedef FileBackend *(*DriverFactory)(void);
typedef struct FileHandle {
    FileBackend *backend;
    void *handle;
} FileHandle;
typedef struct DeviceEntry {
    FileBackend *backend;
    char name[12];
} DeviceEntry;
typedef char vfs_backend_size_assert[(sizeof(FileBackend)) == 104 ? 1 : -1];
typedef char vfs_handle_size_assert[(sizeof(FileHandle)) == 8 ? 1 : -1];
typedef char vfs_handle_value_assert[(offsetof(FileHandle, handle)) == 4 ? 1 : -1];
typedef char vfs_entry_size_assert[(sizeof(DeviceEntry)) == 16 ? 1 : -1];
typedef char vfs_entry_name_assert[(offsetof(DeviceEntry, name)) == 4 ? 1 : -1];
typedef char vfs_backend_service_assert[(offsetof(FileBackend, service)) == 0 ? 1 : -1];
typedef char vfs_backend_set_error_assert[(offsetof(FileBackend, set_error_callback)) == 4 ? 1 : -1];
typedef char vfs_backend_path_query_assert[(offsetof(FileBackend, path_query)) == 8 ? 1 : -1];
typedef char vfs_backend_open_assert[(offsetof(FileBackend, open)) == 16 ? 1 : -1];
typedef char vfs_backend_close_assert[(offsetof(FileBackend, close)) == 20 ? 1 : -1];
typedef char vfs_backend_seek_assert[(offsetof(FileBackend, seek)) == 24 ? 1 : -1];
typedef char vfs_backend_tell_assert[(offsetof(FileBackend, tell)) == 28 ? 1 : -1];
typedef char vfs_backend_read_assert[(offsetof(FileBackend, read)) == 32 ? 1 : -1];
typedef char vfs_backend_stop_assert[(offsetof(FileBackend, stop)) == 40 ? 1 : -1];
typedef char vfs_backend_handle_query_assert[(offsetof(FileBackend, handle_query)) == 44 ? 1 : -1];
static_assert(offsetof(FileBackend, block_size) == 0x30);
static_assert(offsetof(FileBackend, set_block_size) == 0x34);
static_assert(offsetof(FileBackend, transferred_bytes) == 0x38);
typedef char vfs_backend_path_control_assert[(offsetof(FileBackend, path_control)) == 92 ? 1 : -1];
typedef char vfs_backend_control_assert[(offsetof(FileBackend, control)) == 96 ? 1 : -1];

extern DriverError cvfs_callback;
extern void *cvfs_callback_context;
/* Only the first count word of the Original 8-byte span is touched. */
extern s32 cvFsInitCount;
extern const char cvfs_device_path_format[6];

extern const char cri_cvfs_cv_fs_get_stat_1_handle_error_text[];
extern const char cri_cvfs_cv_fs_get_stat_2_vtbl_error_text[];
extern const char cri_cvfs_cv_fs_stop_tr_1_handle_error_text[];

extern const char cri_cvfs_cv_fs_req_rd_1_handle_error_text[];
extern const char cri_cvfs_cv_fs_req_rd_2_vtbl_error_text[];
extern const char cri_cvfs_cv_fs_seek_1_handle_error_text[];
extern const char cri_cvfs_cv_fs_seek_2_vtbl_error_text[];
extern const char cri_cvfs_cv_fs_tell_1_handle_error_text[];
extern const char cri_cvfs_cv_fs_tell_2_vtbl_error_text[];
extern const char cri_cvfs_cv_fs_close_1_handle_error_text[];

extern const char cri_cvfs_cv_fs_set_def_dev_1_illegal_device_name_text[];


s32 cvFsQueryDevicePathPrefix(const char *device);
void cvFsEntryErrFunc(void (*callback)(void *, const char *, void *),void *context);
s32 cvFsGetFileSizeEx(const char *name,s32 mode);
s32 cvFsGetFileSize(const char *name);
s32 cvFsGetStat(FileHandle *file);
void cvFsServiceDevices(void);
void cvFsStopTr(FileHandle *file);
s32 cvFsReqRd(FileHandle *file, s32 sectors, void *destination);
s32 cvFsSeek(FileHandle *file, s32 sector, s32 origin);
s32 cvFsTell(FileHandle *file);
void cvFsClose(FileHandle *file);
void getDevName(char *device,char *path,const char *name);
FileHandle *cvFsOpen(const char *name,s32 mode,s32 flags);
void cvFsSetDefDev(char *name);
FileBackend *cvFsLookupDevicePrefix(const char *name);
FileBackend *addDevice(char *name, DriverFactory factory);
void cvFsAddDev(char *name, DriverFactory factory, void *arg);
void cvFsFinish(void);
void cvFsCallUsrErrFn(void *context,const char *message,void *detail);

#endif
