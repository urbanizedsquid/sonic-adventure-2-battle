/** CRI virtual file system dispatches file and sector requests to registered device drivers. */
#include "assets/main/cri_cvfs.inc"

#include <samt/core.h>

#include <MAIN/cri_virtual_file_local.h>

typedef struct {
    char version[46] ATTRIBUTE_ALIGN(4);
    char cvfsgetvolumeinfo_1_illegal_device_name[41] ATTRIBUTE_ALIGN(4);
    char cvfsgetvolumeinfo_2_illegal_volume_name[41] ATTRIBUTE_ALIGN(4);
    char cvfsgetvolumeinfo_3_device_not_found[38] ATTRIBUTE_ALIGN(4);
    char cvfsdelvolume_1_illegal_device_name[37] ATTRIBUTE_ALIGN(4);
    char cvfsdelvolume_2_illegal_volume_name[37] ATTRIBUTE_ALIGN(4);
    char cvfsdelvolume_3_device_not_found[34] ATTRIBUTE_ALIGN(4);
    char cvfsaddvolume_1_illegal_device_name[37] ATTRIBUTE_ALIGN(4);
    char cvfsaddvolume_2_illegal_volume_name[37] ATTRIBUTE_ALIGN(4);
    char cvfsaddvolume_3_illegal_image_handle[38] ATTRIBUTE_ALIGN(4);
    char cvfsaddvolume_3_device_not_found[34] ATTRIBUTE_ALIGN(4);
    char cvfssetcurvolume_1_illegal_device_name[40] ATTRIBUTE_ALIGN(4);
    char cvfssetcurvolume_2_illegal_image_handle[41] ATTRIBUTE_ALIGN(4);
    char cvfssetcurvolume_3_device_not_found[37] ATTRIBUTE_ALIGN(4);
    char cvfsoptfn2_1_handle_error[27] ATTRIBUTE_ALIGN(4);
    char cvfsoptfn2_2_vtbl_error[25] ATTRIBUTE_ALIGN(4);
    char cvfsoptfn1_1_handle_error[27] ATTRIBUTE_ALIGN(4);
    char cvfsoptfn1_2_vtbl_error[25] ATTRIBUTE_ALIGN(4);
    char cvfsgetdevname_1_vtbl_error[29] ATTRIBUTE_ALIGN(4);
    char cvfsdeletefile_1_illegal_file_name[36] ATTRIBUTE_ALIGN(4);
    char cvfsdeletefile_2_illegal_device_name[38] ATTRIBUTE_ALIGN(4);
    char cvfsdeletefile_3_device_not_found[35] ATTRIBUTE_ALIGN(4);
    char cvfsdeletefile_4_vtbl_error[29] ATTRIBUTE_ALIGN(4);
    char cvfsremovedir_1_illegal_directory_name[40] ATTRIBUTE_ALIGN(4);
    char cvfsremovedir_2_illegal_device_name[37] ATTRIBUTE_ALIGN(4);
    char cvfsremovedir_3_device_not_found[34] ATTRIBUTE_ALIGN(4);
    char cvfsremovedir_4_vtbl_error[28] ATTRIBUTE_ALIGN(4);
    char cvfsmakedir_1_illegal_directory_name[38] ATTRIBUTE_ALIGN(4);
    char cvfsmakedir_2_illegal_device_name[35] ATTRIBUTE_ALIGN(4);
    char cvfsmakedir_3_device_not_found[32] ATTRIBUTE_ALIGN(4);
    char cvfsmakedir_4_vtbl_error[26] ATTRIBUTE_ALIGN(4);
    char cvfsgetmaxbyterate_1_handle_error[35] ATTRIBUTE_ALIGN(4);
    char cvfsgetmaxbyterate_2_vtbl_error[33] ATTRIBUTE_ALIGN(4);
    char cvfsisexistfile_2_illegal_device_name[39] ATTRIBUTE_ALIGN(4);
    char cvfsisexistfile_1_illegal_file_name[37] ATTRIBUTE_ALIGN(4);
    char cvfsisexistfile_3_device_not_found[36] ATTRIBUTE_ALIGN(4);
    char cvfsisexistfile_4_vtbl_error[30] ATTRIBUTE_ALIGN(4);
    char cvfschangedir_1_illegal_directory_name[40] ATTRIBUTE_ALIGN(4);
    char cvfschangedir_2_illegal_device_name[37] ATTRIBUTE_ALIGN(4);
    char cvfschangedir_3_device_not_found[34] ATTRIBUTE_ALIGN(4);
    char cvfschangedir_4_vtbl_error[28] ATTRIBUTE_ALIGN(4);
    char cvfsgetnumtr_1_handle_error[29] ATTRIBUTE_ALIGN(4);
    char cvfsgetnumtr_2_vtbl_error[27] ATTRIBUTE_ALIGN(4);
    char cvfssetsctlen_3_handle_error[30] ATTRIBUTE_ALIGN(4);
    char cvfssetsctlen_4_vtbl_error[28] ATTRIBUTE_ALIGN(4);
    char cvfsgetsctlen_1_handle_error[30] ATTRIBUTE_ALIGN(4);
    char cvfsgetsctlen_2_vtbl_error[28] ATTRIBUTE_ALIGN(4);
    char cvfsgetfreesize_5_device_not_found[36] ATTRIBUTE_ALIGN(4);
    char cvfsgetfreesize_6_vtbl_error[30] ATTRIBUTE_ALIGN(4);
    char cvfsgetfilesizeex_1_illegal_file_name[39] ATTRIBUTE_ALIGN(4);
    char cvfsgetfilesizeex_2_illegal_device_name[41] ATTRIBUTE_ALIGN(4);
    char cvfsgetfilesizeex_3_device_not_found[38] ATTRIBUTE_ALIGN(4);
    char cvfsgetfilesizeex_4_vtbl_error[32] ATTRIBUTE_ALIGN(4);
    char cvfsgetfilesize_1_illegal_file_name[37] ATTRIBUTE_ALIGN(4);
    char cvfsgetfilesize_2_illegal_device_name[39] ATTRIBUTE_ALIGN(4);
    char cvfsgetfilesize_3_device_not_found[36] ATTRIBUTE_ALIGN(4);
    char cvfsgetfilesize_4_vtbl_error[30] ATTRIBUTE_ALIGN(4);
} CvfsVersionAndFileMessages;

typedef struct {
    char cvfsstoptr_2_vtbl_error[25] ATTRIBUTE_ALIGN(4);
    char cvfsreqwr_1_handle_error[26] ATTRIBUTE_ALIGN(4);
    char cvfsreqwr_2_vtbl_error[24] ATTRIBUTE_ALIGN(4);
} CvfsTransferMessages;

typedef struct {
    char cvfsclose_2_vtbl_error[24] ATTRIBUTE_ALIGN(4);
    char cvfsopen_1_illegal_file_name[30] ATTRIBUTE_ALIGN(4);
    char cvfsopen_3_failed_handle_alloced[34] ATTRIBUTE_ALIGN(4);
    char cvfsopen_2_illegal_device_name[32] ATTRIBUTE_ALIGN(4);
    char cvfsopen_4_device_not_found[29] ATTRIBUTE_ALIGN(4);
    char cvfsopen_5_vtbl_error[23] ATTRIBUTE_ALIGN(4);
    char cvfsopen_6_open_failed[24] ATTRIBUTE_ALIGN(4);
} CvfsOpenCloseMessages;

typedef struct {
    char cvfssetdefdev_2_unknown_device_name[37] ATTRIBUTE_ALIGN(4);
    char cvfsdeldev_1_illegal_device_name[34] ATTRIBUTE_ALIGN(4);
    char cvfsadddev_1_illegal_device_name[34] ATTRIBUTE_ALIGN(4);
    char cvfsadddev_2_illegal_i_f_func_name[36] ATTRIBUTE_ALIGN(4);
    char cvfsadddev_3_failed_added_a_device[36] ATTRIBUTE_ALIGN(4);
} CvfsDeviceMessages;

size_assert(CvfsVersionAndFileMessages, 0x808);
size_assert(CvfsTransferMessages, 0x50);
size_assert(CvfsOpenCloseMessages, 0xCC);
size_assert(CvfsDeviceMessages, 0xB8);

const CvfsVersionAndFileMessages cvfs_version_and_file_messages = {
    "\nCVFS/GC Ver.2.22 Build:Sep 27 2001 10:46:45\n",
    "cvFsGetVolumeInfo #1:illegal device name",
    "cvFsGetVolumeInfo #2:illegal volume name",
    "cvFsGetVolumeInfo #3:device not found",
    "cvFsDelVolume #1:illegal device name",
    "cvFsDelVolume #2:illegal volume name",
    "cvFsDelVolume #3:device not found",
    "cvFsAddVolume #1:illegal device name",
    "cvFsAddVolume #2:illegal volume name",
    "cvFsAddVolume #3:illegal image handle",
    "cvFsAddVolume #3:device not found",
    "cvFsSetCurVolume #1:illegal device name",
    "cvFsSetCurVolume #2:illegal image handle",
    "cvFsSetCurVolume #3:device not found",
    "cvFsOptFn2 #1:handle error",
    "cvFsOptFn2 #2:vtbl error",
    "cvFsOptFn1 #1:handle error",
    "cvFsOptFn1 #2:vtbl error",
    "cvFsGetDevName #1:vtbl error",
    "cvFsDeleteFile #1:illegal file name",
    "cvFsDeleteFile #2:illegal device name",
    "cvFsDeleteFile #3:device not found",
    "cvFsDeleteFile #4:vtbl error",
    "cvFsRemoveDir #1:illegal directory name",
    "cvFsRemoveDir #2:illegal device name",
    "cvFsRemoveDir #3:device not found",
    "cvFsRemoveDir #4:vtbl error",
    "cvFsMakeDir #1:illegal directory name",
    "cvFsMakeDir #2:illegal device name",
    "cvFsMakeDir #3:device not found",
    "cvFsMakeDir #4:vtbl error",
    "cvFsGetMaxByteRate #1:handle error",
    "cvFsGetMaxByteRate #2:vtbl error",
    "cvFsIsExistFile #2:illegal device name",
    "cvFsIsExistFile #1:illegal file name",
    "cvFsIsExistFile #3:device not found",
    "cvFsIsExistFile #4:vtbl error",
    "cvFsChangeDir #1:illegal directory name",
    "cvFsChangeDir #2:illegal device name",
    "cvFsChangeDir #3:device not found",
    "cvFsChangeDir #4:vtbl error",
    "cvFsGetNumTr #1:handle error",
    "cvFsGetNumTr #2:vtbl error",
    "cvFsSetSctLen #3:handle error",
    "cvFsSetSctLen #4:vtbl error",
    "cvFsGetSctLen #1:handle error",
    "cvFsGetSctLen #2:vtbl error",
    "cvFsGetFreeSize #5:device not found",
    "cvFsGetFreeSize #6:vtbl error",
    "cvFsGetFileSizeEx #1:illegal file name",
    "cvFsGetFileSizeEx #2:illegal device name",
    "cvFsGetFileSizeEx #3:device not found",
    "cvFsGetFileSizeEx #4:vtbl error",
    "cvFsGetFileSize #1:illegal file name",
    "cvFsGetFileSize #2:illegal device name",
    "cvFsGetFileSize #3:device not found",
    "cvFsGetFileSize #4:vtbl error",
};
extern const char *const volatile cvfsLibraryVersionText;
extern const CvfsTransferMessages cvfs_transfer_messages;
extern const CvfsOpenCloseMessages cvfs_open_close_messages;
extern const CvfsDeviceMessages cvfs_device_messages;

const char cri_cvfs_cv_fs_get_stat_1_handle_error_text[] ATTRIBUTE_ALIGN(4) = "cvFsGetStat #1:handle error";

const char cri_cvfs_cv_fs_get_stat_2_vtbl_error_text[] ATTRIBUTE_ALIGN(4) = "cvFsGetStat #2:vtbl error";

const char cri_cvfs_cv_fs_stop_tr_1_handle_error_text[] ATTRIBUTE_ALIGN(4) = "cvFsStopTr #1:handle error";

const CvfsTransferMessages cvfs_transfer_messages = {
    "cvFsStopTr #2:vtbl error",
    "cvFsReqWr #1:handle error",
    "cvFsReqWr #2:vtbl error",
};

const char cri_cvfs_cv_fs_req_rd_1_handle_error_text[] ATTRIBUTE_ALIGN(4) = "cvFsReqRd #1:handle error";

const char cri_cvfs_cv_fs_req_rd_2_vtbl_error_text[] ATTRIBUTE_ALIGN(4) = "cvFsReqRd #2:vtbl error";

const char cri_cvfs_cv_fs_seek_1_handle_error_text[] ATTRIBUTE_ALIGN(4) = "cvFsSeek #1:handle error";

const char cri_cvfs_cv_fs_seek_2_vtbl_error_text[] ATTRIBUTE_ALIGN(4) = "cvFsSeek #2:vtbl error";

const char cri_cvfs_cv_fs_tell_1_handle_error_text[] ATTRIBUTE_ALIGN(4) = "cvFsTell #1:handle error";

const char cri_cvfs_cv_fs_tell_2_vtbl_error_text[] ATTRIBUTE_ALIGN(4) = "cvFsTell #2:vtbl error";

const char cri_cvfs_cv_fs_close_1_handle_error_text[] ATTRIBUTE_ALIGN(4) = "cvFsClose #1:handle error";

const CvfsOpenCloseMessages cvfs_open_close_messages = {
    "cvFsClose #2:vtbl error",
    "cvFsOpen #1:illegal file name",
    "cvFsOpen #3:failed handle alloced",
    "cvFsOpen #2:illegal device name",
    "cvFsOpen #4:device not found",
    "cvFsOpen #5:vtbl error",
    "cvFsOpen #6:open failed",
};

const char cri_cvfs_cv_fs_set_def_dev_1_illegal_device_name_text[] ATTRIBUTE_ALIGN(4) = "cvFsSetDefDev #1:illegal device name";

const CvfsDeviceMessages cvfs_device_messages = {
    "cvFsSetDefDev #2:unknown device name",
    "cvFsDelDev #1:illegal device name",
    "cvFsAddDev #1:illegal device name",
    "cvFsAddDev #2:illegal I/F func name",
    "cvFsAddDev #3:failed added a device",
};

static FileHandle file_handle_table[40];
static DeviceEntry device_entry_table[32];
static char cvfs_default_device_name[12];
static char cvFsSavedPath[300];

#define REPORT_FILE_ERROR(message) \
    do { \
        if (cvfs_callback) \
            cvfs_callback(cvfs_callback_context, (message), 0); \
    } while (0)

/* TODO: stack frames, scheduling, loop addressing and Original reference aliases differ. */

static inline void CvFsUppercase(char *name)
{
    u32 bytes = strlen(name) + 1;
    u32 i;
    for (i = 0; i < bytes; ++i) {
        s8 c = name[i];
        if (c >= 'a' && c <= 'z') name[i] -= 'a' - 'A';
    }
}

static inline FileBackend *CvFsFindBackend(const char *name)
{
    u32 length = strlen(name);
    u32 i;
    for (i = 0; i < 32; ++i) {
        if (!strncmp(name, device_entry_table[i].name, length))
            return device_entry_table[i].backend;
    }
    return 0;
}

s32 cvFsQueryDevicePathPrefix(const char *device)
{
    FileBackend *backend = CvFsFindBackend(device);
    if (!backend) return 0;
    if (backend->control) return backend->control(0, 100, 0, 0);
    return 0;
}

void cvFsEntryErrFunc(void (*callback)(void *, const char *, void *), void *context)
{
    if (!callback) {
        cvfs_callback = 0;
        cvfs_callback_context = 0;
        return;
    }
    cvfs_callback = callback;
    cvfs_callback_context = context;
}

static inline void CvFsCopyDefaultDevice(char *device)
{
    u32 length = strlen(cvfs_default_device_name);
    if (cvfs_default_device_name[0] == 0) {
        device[0] = 0;
    } else {
        memcpy(device, cvfs_default_device_name, length + 1);
    }
}
/** Route a named path to its device, falling back to the default backend when the prefix cannot be resolved. */
static inline FileBackend *CvFsResolvePath(const char *name, char *device, char *path)
{
    const char *selected;
    FileBackend *backend;
    if (!device[0]) {
        CvFsCopyDefaultDevice(device);
        if (!device[0]) {
            return NULL;
        }
    }
    selected = device;
    if (!selected) selected = cvfs_default_device_name;
    if (cvFsQueryDevicePathPrefix(selected) == 1) {
        strcpy(cvFsSavedPath, path);
        sprintf(path, cvfs_device_path_format, selected, cvFsSavedPath);
    }
    backend = cvFsLookupDevicePrefix(device);
    if (!backend) {
        CvFsCopyDefaultDevice(device);
        backend = cvFsLookupDevicePrefix(device);
        if (!backend) backend = 0;
        else strcpy(path, name);
    }
    return backend;
}


typedef struct CvFsErrorReporter {
    void (*callback)(void *, const char *, void *);
    void *context;
} CvFsErrorReporter;

static inline void CvFsReportDeviceError(const CvFsErrorReporter *reporter, const char *message)
{
    reporter->callback(reporter->context, message, NULL);
}

static inline void CvFsReportPathError(const char *message)
{
    CvFsErrorReporter reporter;
    reporter.callback = cvfs_callback;
    if (reporter.callback != NULL) {
        reporter.context = cvfs_callback_context;
        CvFsReportDeviceError(&reporter, message);
    }
}

/* The inlined path-method dispatch validates its device pointer. */
static inline void CvFsReportMissingDevice(const char *device, const char *message)
{
    if (device == NULL) {
        REPORT_FILE_ERROR(message);
    }
}

s32 cvFsGetFileSizeEx(const char *name, s32 mode)
{
    char device[300];
    char path[300];
    char *deviceName;
    FileBackend *backend;
    if (!name) {
        CvFsReportPathError(cvfs_version_and_file_messages.cvfsgetfilesizeex_1_illegal_file_name);
        return 0;
    }
    getDevName(device, path, name);
    if (!path[0]) {
        CvFsReportPathError(cvfs_version_and_file_messages.cvfsgetfilesizeex_1_illegal_file_name);
        return 0;
    }
    deviceName = device;
    backend = CvFsResolvePath(name, deviceName, path);
    CvFsReportMissingDevice(device, cvfs_version_and_file_messages.cvfsgetfilesizeex_2_illegal_device_name);
    if (!backend) {
        REPORT_FILE_ERROR(cvfs_version_and_file_messages.cvfsgetfilesizeex_3_device_not_found);
    }
    if (backend->path_control) {
        return backend->path_control(path, mode);
    }
    REPORT_FILE_ERROR(cvfs_version_and_file_messages.cvfsgetfilesizeex_4_vtbl_error);
    return 0;
}

s32 cvFsGetFileSize(const char *name)
{
    CvFsErrorReporter reporter;
    char device[300];
    char path[300];
    char *deviceName;
    FileBackend *backend;
    if (!name) {
        CvFsReportPathError(cvfs_version_and_file_messages.cvfsgetfilesize_1_illegal_file_name);
        return 0;
    }
    getDevName(device, path, name);
    if (!path[0]) {
        CvFsReportPathError(cvfs_version_and_file_messages.cvfsgetfilesize_1_illegal_file_name);
        return 0;
    }
    deviceName = device;
    backend = CvFsResolvePath(name, deviceName, path);
    CvFsReportMissingDevice(device, cvfs_version_and_file_messages.cvfsgetfilesize_2_illegal_device_name);
    if (!backend) {
        REPORT_FILE_ERROR(cvfs_version_and_file_messages.cvfsgetfilesize_3_device_not_found);
    }
    if (backend->path_query) {
        return backend->path_query(path);
    }
    reporter.callback = cvfs_callback;
    if (reporter.callback != NULL) {
        reporter.context = cvfs_callback_context;
        CvFsReportDeviceError(&reporter, cvfs_version_and_file_messages.cvfsgetfilesize_4_vtbl_error);
    }
    return 0;
}

s32 cvFsGetStat(FileHandle *file)
{
    FileHandle current;
    s32 result = 3;
    if (!file) {
        if (cvfs_callback) cvfs_callback(cvfs_callback_context, cri_cvfs_cv_fs_get_stat_1_handle_error_text, 0);
        return 3;
    }
    if ((current.backend = file->backend)->handle_query) {
        current.handle = file->handle;
        result = current.backend->handle_query(current.handle);
    }
    else if (cvfs_callback) cvfs_callback(cvfs_callback_context, cri_cvfs_cv_fs_get_stat_2_vtbl_error_text, 0);
    return result;
}

void cvFsServiceDevices(void)
{
    s32 i = 0;
    do {
        FileBackend *backend = device_entry_table[i].backend;
        if (backend && backend->service) backend->service();
        ++i;
    } while (i < 32);
}

void cvFsStopTr(FileHandle *file)
{
    if (!file) REPORT_FILE_ERROR(cri_cvfs_cv_fs_stop_tr_1_handle_error_text);
    else if (file->backend->stop) file->backend->stop(file->handle);
    else REPORT_FILE_ERROR(cvfs_transfer_messages.cvfsstoptr_2_vtbl_error);
}

s32 cvFsReqRd(FileHandle *file, s32 sectors, void *destination)
{
    FileHandle current;
    s32 result;
    if (!file) {
        if (cvfs_callback) cvfs_callback(cvfs_callback_context, cri_cvfs_cv_fs_req_rd_1_handle_error_text, 0);
        return 0;
    }
    if ((current.backend = file->backend)->read) {
        current.handle = file->handle;
        result = current.backend->read(current.handle, sectors, destination);
    }
    else {
        result = 0;
        if (cvfs_callback) cvfs_callback(cvfs_callback_context, cri_cvfs_cv_fs_req_rd_2_vtbl_error_text, 0);
    }
    return result;
}

s32 cvFsSeek(FileHandle *file, s32 sector, s32 origin)
{
    FileHandle current;
    s32 result;
    if (!file) {
        if (cvfs_callback) cvfs_callback(cvfs_callback_context, cri_cvfs_cv_fs_seek_1_handle_error_text, 0);
        return 0;
    }
    if ((current.backend = file->backend)->seek) {
        current.handle = file->handle;
        result = current.backend->seek(current.handle, sector, origin);
    }
    else {
        result = 0;
        if (cvfs_callback) cvfs_callback(cvfs_callback_context, cri_cvfs_cv_fs_seek_2_vtbl_error_text, 0);
    }
    return result;
}

s32 cvFsTell(FileHandle *file)
{
    FileHandle current;
    s32 result;
    if (!file) {
        if (cvfs_callback) cvfs_callback(cvfs_callback_context, cri_cvfs_cv_fs_tell_1_handle_error_text, 0);
        return 0;
    }
    if ((current.backend = file->backend)->tell) {
        current.handle = file->handle;
        result = current.backend->tell(current.handle);
    }
    else {
        result = 0;
        if (cvfs_callback) cvfs_callback(cvfs_callback_context, cri_cvfs_cv_fs_tell_2_vtbl_error_text, 0);
    }
    return result;
}

void cvFsClose(FileHandle *file)
{
    FileHandle current;
    if (!file) {
        if (cvfs_callback) cvfs_callback(cvfs_callback_context, cri_cvfs_cv_fs_close_1_handle_error_text, 0);
    } else if ((current.backend = file->backend)->close) {
        current.handle = file->handle;
        current.backend->close(current.handle);
        file->handle = 0;
        file->backend = 0;
    } else if (cvfs_callback) cvfs_callback(cvfs_callback_context, cvfs_open_close_messages.cvfsclose_2_vtbl_error, 0);
}

void getDevName(char *device, char *path, const char *name)
{
    s32 i;
    s32 start;
    s32 scan;
    u32 length;
    if (!name) return;
    for (i = 0; i < 297; ++i) {
        if (name[i] == ':' || !name[i]) break;
        device[i] = name[i];
    }
    if (!name[i]) {
        device[i] = 0;
        memcpy(path, device, strlen(device) + 1);
        device[0] = 0;
    } else {
        device[i] = 0;
        ++i;
        if (i == 2) {
            i = 0;
            device[0] = 0;
        }
        start = i;
        for (scan = start; scan < 297; ++scan) {
            if (!name[scan]) break;
            path[scan - start] = name[scan];
        }
        path[scan - start] = 0;
        length = strlen(device) + 1;
        for (i = 0; i < length; ++i) {
            if (device[i] >= 'a' && device[i] <= 'z') device[i] -= 32;
        }
    }
}

static inline s32 CvFsFindFreeHandleIndex(void)
{
    s32 index;
    for (index = 0; index < 40; ++index) {
        if (file_handle_table[index].handle == NULL)
            break;
    }
    return index;
}

static inline BOOL CvFsAcquireOpenHandle(FileHandle **file)
{
    s32 index = CvFsFindFreeHandleIndex();
    FileHandle *selected;

    if (index == 40) {
        selected = NULL;
    } else {
        selected = &file_handle_table[index];
    }
    *file = selected;
    return selected != NULL;
}

static inline FileHandle *CvFsDispatchOpen(FileHandle *file, const char *device,
                                            const char *path, s32 mode, s32 flags)
{
    FileBackend *backend;
    if (device == NULL) {
        file->handle = NULL;
        file->backend = NULL;
        REPORT_FILE_ERROR(cvfs_open_close_messages.cvfsopen_2_illegal_device_name);
        return NULL;
    }
    backend = file->backend;
    if (backend == NULL) {
        file->handle = NULL;
        file->backend = NULL;
        CvFsReportPathError(cvfs_open_close_messages.cvfsopen_4_device_not_found);
        return NULL;
    }
    if (backend->open != NULL) {
        file->handle = backend->open(path, mode, flags);
    } else {
        file->handle = NULL;
        file->backend = NULL;
        REPORT_FILE_ERROR(cvfs_open_close_messages.cvfsopen_5_vtbl_error);
        return NULL;
    }
    if (file->handle == NULL) {
        file->handle = NULL;
        file->backend = NULL;
        REPORT_FILE_ERROR(cvfs_open_close_messages.cvfsopen_6_open_failed);
        return NULL;
    }
    return file;
}
/** Reserve a CVFS handle and open the path on the resolved backend. */
FileHandle *cvFsOpen(const char *name, s32 mode, s32 flags)
{
    char deviceBuffer[300];
    char path[300];
    char *device;
    FileBackend *backend;
    FileHandle *file;

    if (name == NULL) {
        CvFsReportPathError(cvfs_open_close_messages.cvfsopen_1_illegal_file_name);
        return NULL;
    }
    getDevName(deviceBuffer, path, name);
    if (path[0] == '\0') {
        CvFsReportPathError(cvfs_open_close_messages.cvfsopen_1_illegal_file_name);
        return NULL;
    }
    if (!CvFsAcquireOpenHandle(&file)) {
        CvFsReportPathError(cvfs_open_close_messages.cvfsopen_3_failed_handle_alloced);
        return NULL;
    }
    device = deviceBuffer;
    backend = CvFsResolvePath(name, device, path);
    file->backend = backend;
    return CvFsDispatchOpen(file, deviceBuffer, path, mode, flags);
}

static inline s32 CvFsHasDevice(const char *name, u32 length)
{
    s32 slot;
    for (slot = 0; slot < 32; ++slot) {
        if (!strncmp(name, device_entry_table[slot].name, length))
            return 1;
    }
    return 0;
}

void cvFsSetDefDev(char *name)
{
    u32 length;
    CvFsErrorReporter reporter;

    if (name == NULL) {
        reporter.callback = cvfs_callback;
        if (reporter.callback != NULL) {
            reporter.context = cvfs_callback_context;
            CvFsReportDeviceError(&reporter, cri_cvfs_cv_fs_set_def_dev_1_illegal_device_name_text);
        }
    } else {
        length = strlen(name);
        if (length == 0) {
            cvfs_default_device_name[0] = 0;
            return;
        }

        CvFsUppercase(name);
        if (CvFsHasDevice(name, length) == 1) {
            memcpy(cvfs_default_device_name, name, length + 1);
            return;
        }
        reporter.callback = cvfs_callback;
        if (reporter.callback != NULL) {
            reporter.context = cvfs_callback_context;
            CvFsReportDeviceError(&reporter, cvfs_device_messages.cvfssetdefdev_2_unknown_device_name);
        }
    }
}

FileBackend *cvFsLookupDevicePrefix(const char *name)
{
    u32 length = strlen(name);
    u32 i;
    for (i = 0; i < 32; ++i) {
        if (!strncmp(name, device_entry_table[i].name, length))
            return device_entry_table[i].backend;
    }
    return 0;
}

FileBackend *addDevice(char *name, DriverFactory factory)
{
    s32 free_slot;
    FileBackend *created;

    CvFsUppercase(name);
    /* The factory is called even when the name is already registered. */
    created = factory();
    if (CvFsFindBackend(name) != NULL) return created;
    for (free_slot = 0; free_slot < 32; ++free_slot) {
        if (device_entry_table[free_slot].name[0] == 0) break;
    }
    if (free_slot == 32) return NULL;
    device_entry_table[free_slot].backend = created;
    /* Original callers must supply a name that fits the 12-byte entry. */
    memcpy(device_entry_table[free_slot].name, name, strlen(name) + 1);
    return created;
}


void cvFsAddDev(char *name, DriverFactory factory, void *arg)
{
    CvFsErrorReporter reporter;
    FileBackend *methods;


    (void)cvfsLibraryVersionText;
    if (name == NULL) {
        reporter.callback = cvfs_callback;
        if (reporter.callback != NULL) {
            reporter.context = cvfs_callback_context;
            CvFsReportDeviceError(&reporter, cvfs_device_messages.cvfsadddev_1_illegal_device_name);
        }
    } else if (factory == NULL) {
        reporter.callback = cvfs_callback;
        if (reporter.callback != NULL) {
            reporter.context = cvfs_callback_context;
            CvFsReportDeviceError(&reporter, cvfs_device_messages.cvfsadddev_2_illegal_i_f_func_name);
        }
    } else {
        methods = addDevice(name, factory);
        if (methods == NULL) {
            reporter.callback = cvfs_callback;
            if (reporter.callback != NULL) {
                reporter.context = cvfs_callback_context;
                CvFsReportDeviceError(&reporter, cvfs_device_messages.cvfsadddev_3_failed_added_a_device);
            }
        } else if (methods->set_error_callback != NULL) {
            methods->set_error_callback(cvFsCallUsrErrFn, NULL);
        }
    }
}

void cvFsFinish(void)
{
    s32 i;
    --cvFsInitCount;
    if (cvFsInitCount == 0) {
        for (i = 0; i < 40; ++i) {
            FileHandle *file = &file_handle_table[i];
            if (file->backend != NULL) file->backend->close(file->handle);
            file->backend = NULL;
            file->handle = NULL;
        }
        for (i = 0; i < 32; ++i) device_entry_table[i].name[0] = 0;
        memset(cvfs_default_device_name, 0, 9);
        cvfs_default_device_name[0] = 0;
    }
}

void cvFsCallUsrErrFn(void *context, const char *message, void *detail)
{
    if (cvfs_callback) cvfs_callback(cvfs_callback_context, message, detail);
}

s32 cvFsInitCount;
void *cvfs_callback_context;
DriverError cvfs_callback;

const char *const volatile cvfsLibraryVersionText __attribute__((aligned(8))) = cvfs_version_and_file_messages.version;
const char cvfs_device_path_format[6] = {
ASSET_cvfs_device_path_format
};
