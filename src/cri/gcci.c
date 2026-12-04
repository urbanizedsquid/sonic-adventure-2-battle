/** The GameCube CRI device backend translates stream sector requests into DVD commands and publishes transfer status. */

#include "cri/cri_read_device_local.h"

DvdStream dvd_stream_table[40];
DvdDriverStatus dvd_driver_status;

const char
    gcci_version_banner[] ATTRIBUTE_ALIGN(4) = "\nGCCI Ver.1.05 Build:Oct 25 2001 13:39:26\n";

const char gcci_e0092912_handl_null_text[] ATTRIBUTE_ALIGN(4) = "E0092912:handl is null.";

const char gcci_e0040302_handl_null_text[] ATTRIBUTE_ALIGN(4) = "E0040302:handl is null.";

const char gcci_e0040303_invalidate_size_text[] ATTRIBUTE_ALIGN(4) = "E0040303:invalidate size.";

const struct {
    char e0040301[24] ATTRIBUTE_ALIGN(4);
    char e0092917[27] ATTRIBUTE_ALIGN(4);
    char e0092918[29] ATTRIBUTE_ALIGN(4);
    char e0092913[30] ATTRIBUTE_ALIGN(4);
    char e0092914[33] ATTRIBUTE_ALIGN(4);
    char e0092915[38] ATTRIBUTE_ALIGN(4);
    char e0092908[34] ATTRIBUTE_ALIGN(4);
    char e0092909[34] ATTRIBUTE_ALIGN(4);
    char e0092910[47] ATTRIBUTE_ALIGN(4);
    char e0092911[33] ATTRIBUTE_ALIGN(4);
    char e0092901[41] ATTRIBUTE_ALIGN(4);
    char e0040201[45] ATTRIBUTE_ALIGN(4);
    char e0040202[46] ATTRIBUTE_ALIGN(4);
} gcCiDriverErrorMessages = {
    "E0040301:handl is null.",
    "E0092917:DVDCancel failed.",
    "E0092918:DVDCancel time out.",
    "E0092913:nsct < 0.(gcCiReqRd)",
    "E0092914:buf is null.(gcCiReqRd)",
    "E0092915:multiple request.(gcCiReqRd)",
    "E0092908:fname is null.(gcCiOpen)",
    "E0092909:rw is illigal.(gcCiOpen)",
    "E0092910:not enough handle resource.(gcCiOpen)",
    "E0092911:DVDOpen fail.(gcCiOpen)",
    "E0092901:fname is null.(gcCiGetFileSize)",
    "E0040201:can't open a file.(gcCiGetFileSize)",
    "E0040202:can't close a file.(gcCiGetFileSize)",
};
static_assert(sizeof(gcCiDriverErrorMessages) == 488);

void gcci_rd_cbfn(s32 result, DVDFileInfo *file)
{
}

s32 gcCiGetNumTr(void *handle)
{
    DvdStream *s = handle;

    if (!s) {
        if (gcCiErrorCallback)
            gcCiErrorCallback(gcCiErrorCallbackContext, gcci_e0092912_handl_null_text, 0);
        return 0;
    }
    return s->transferred;
}

void gcCiSetSctLen(void *handle, s32 block_size)
{
    DvdStream *stream = handle;
    s32 byte_position;

    if (stream == NULL) {
        if (gcCiErrorCallback)
            gcCiErrorCallback(gcCiErrorCallbackContext, gcci_e0040302_handl_null_text, NULL);
        return;
    }
    if (stream->block_size % 32 != 0) {
        if (gcCiErrorCallback)
            gcCiErrorCallback(gcCiErrorCallbackContext, gcci_e0040303_invalidate_size_text, NULL);
        return;
    }

    byte_position = stream->position * stream->block_size;
    stream->block_size = block_size;
    stream->block_count = (stream->byte_size + (stream->block_size - 1)) / stream->block_size;
    stream->position = byte_position / stream->block_size;
    stream->transferred = stream->request_count * block_size;
}

s32 gcCiGetSctLen(void *handle)
{
    DvdStream *s = handle;

    if (!s) {
        if (gcCiErrorCallback)
            gcCiErrorCallback(gcCiErrorCallbackContext, gcCiDriverErrorMessages.e0040301, 0);
        return 0;
    }
    return s->block_size;
}

s32 gcCiGetStat(void *handle)
{
    DvdStream *s = handle;

    if (!s) {
        if (gcCiErrorCallback)
            gcCiErrorCallback(gcCiErrorCallbackContext, gcci_e0092912_handl_null_text, 0);
        return 0;
    }
    return s->state;
}

void gcCiStopTr(void *handle)
{
    DvdStream *stream = (DvdStream *)handle;
    u32 start;
    u32 now;
    u32 elapsed;
    s32 result;
    BOOL timedOut;

    if (stream == NULL) {
        if (gcCiErrorCallback)
            gcCiErrorCallback(gcCiErrorCallbackContext, gcci_e0092912_handl_null_text, NULL);
        return;
    }
    if (stream->state == 1 || stream->state == 0)
        return;

    DVDGetCommandBlockStatus(&stream->file.cBlock);
    DVDGetDriveStatus();
    dvd_driver_status.cancel_busy = TRUE;
    result = DVDCancel(&stream->file.cBlock);
    dvd_driver_status.cancel_busy = FALSE;
    if (result < 0) {
        if (gcCiErrorCallback)
            gcCiErrorCallback(gcCiErrorCallbackContext, gcCiDriverErrorMessages.e0092917, stream);
        return;
    }

    start = OSTicksToMilliseconds(OSGetTick());
    while ((s32)(u8)stream->state == 2) {
        gcci_ExecOne(stream);
        now = OSTicksToMilliseconds(OSGetTick());
        elapsed = now >= start ? now - start : (0xFFFFFFFFu - start) + now;
        if (elapsed > 2000) {
            timedOut = TRUE;
        } else {
            timedOut = FALSE;
        }
        if (timedOut) {
            if (gcCiErrorCallback)
                gcCiErrorCallback(gcCiErrorCallbackContext, gcCiDriverErrorMessages.e0092918,
                                  stream);
            break;
        }
    }

    DVDGetCommandBlockStatus(&stream->file.cBlock);
    DVDGetDriveStatus();
}

static inline s32 GCCIStreamIdle(const DvdStream *stream)
{
    return stream->state == 1 || stream->state == 0;
}

static inline s32 GCCICommandComplete(const DvdStream *stream)
{
    return stream->command_status == DVD_STATE_END || stream->command_status == DVD_STATE_CANCELED;
}

static inline s32 GCCIDriveBusy(const DvdStream *streams)
{
    s32 i;

    for (i = 0; i < 40; ++i) {
        if (streams[i].used == 1 && streams[i].state == 2)
            return 1;
    }
    return 0;
}

static inline void GCCIPollUsedStream(DvdStream *stream)
{
    if (stream->used == 1)
        gcci_ExecOne(stream);
}

static inline void GCCIPollStreams(DvdStream *streams)
{
    s32 i;

    for (i = 0; i < 40; ++i)
        GCCIPollUsedStream(&streams[i]);
}

/** Submit a sector read when the shared drive is idle, invalidating the destination cache before input. */
s32 gcCiReqRd(void *handle, s32 blocks, void *buffer)
{
    DvdStream *stream = (DvdStream *)handle;
    s32 offset;
    s32 length;
    s32 status;

    if (stream == NULL) {
        if (gcCiErrorCallback)
            gcCiErrorCallback(gcCiErrorCallbackContext, gcci_e0092912_handl_null_text, NULL);
        return 0;
    }
    if (blocks < 0) {
        if (gcCiErrorCallback)
            gcCiErrorCallback(gcCiErrorCallbackContext, gcCiDriverErrorMessages.e0092913, stream);
        return 0;
    }
    if (buffer == NULL) {
        if (gcCiErrorCallback)
            gcCiErrorCallback(gcCiErrorCallbackContext, gcCiDriverErrorMessages.e0092914, stream);
        return 0;
    }
    if (!GCCIStreamIdle(stream))
        return 0;
    if (!GCCICommandComplete(stream)) {
        if (gcCiErrorCallback)
            gcCiErrorCallback(gcCiErrorCallbackContext, gcCiDriverErrorMessages.e0092915, stream);
        return 0;
    }
    if (GCCIDriveBusy(dvd_stream_table))
        return 0;

    if (blocks == 0) {
        stream->state = 1;
        dvd_driver_status.state = 1;
        return 0;
    }
    stream->transferred = 0;
    stream->buffer = buffer;
    stream->request_count = blocks;
    GCCIPollStreams(dvd_stream_table);

    offset = (s32)((u32)stream->position * (u32)stream->block_size);
    length = (s32)((u32)stream->request_count * (u32)stream->block_size);
    if ((s32)((u32)offset + (u32)length) > stream->byte_size) {
        length = (s32)((u32)stream->byte_size - (u32)offset);
        if (length < 0) {
            stream->state = 1;
            dvd_driver_status.state = 1;
            return blocks;
        }
    }

    length = (s32)(((u32)length + 31) & ~31U);
    DCInvalidateRange(buffer, length);
    if (gc_ci_access_state.enabled == 0)
        status = DVDReadAsyncPrio(&stream->file, buffer, length, offset, gcci_rd_cbfn, 2);
    else
        status = DVDReadPrio(&stream->file, buffer, length, offset, 2);
    if (!status)
        return 0;

    stream->state = 2;
    dvd_driver_status.state = 2;
    return stream->request_count;
}

s32 gcCiTell(void *handle)
{
    DvdStream *s = handle;

    if (!s) {
        if (gcCiErrorCallback)
            gcCiErrorCallback(gcCiErrorCallbackContext, gcci_e0092912_handl_null_text, 0);
        return 0;
    }
    return s->position;
}

s32 gcCiSeek(void *handle, s32 offset, s32 whence)
{
    DvdStream *s = handle;

    if (!s) {
        if (gcCiErrorCallback)
            gcCiErrorCallback(gcCiErrorCallbackContext, gcci_e0092912_handl_null_text, 0);
        return 0;
    }
    if (whence == 0)
        s->position = offset;
    else if (whence == 2)
        s->position = (s32)((u32)s->block_count + (u32)offset);
    else if (whence == 1)
        s->position = (s32)((u32)s->position + (u32)offset);
    s->position = s->position < s->block_count ? s->position : s->block_count;
    s->position = s->position > 0 ? s->position : 0;
    return s->position;
}

void gcCiClose(void *handle)
{
    DvdStream *stream = (DvdStream *)handle;

    if (stream != NULL) {
        gcCiStopTr(handle);
        DVDClose(&stream->file);
        stream->used = 0;
        memset(stream, 0, sizeof(*stream));
    }
}

static inline void GCCIMakePath(char *path, const char *name)
{
    u32 i;
    u32 length;

    strcpy(path, gcCiBasePath);
    strcat(path, name);
    length = strlen(path);
    for (i = 0; i < length; ++i) {
        if (path[i] == '\\') {
            path[i] = '/';
        }
    }
}

static inline DvdStream *GCCIGetFreeHandle(void)
{
    DvdStream *stream = NULL;
    s32 i;

    for (i = 0; i < 40; ++i) {
        if (dvd_stream_table[i].used == 0) {
            stream = &dvd_stream_table[i];
            break;
        }
    }
    return stream;
}

void *gcCiOpen(const char *name, s32 ignored_mode, s32 flags)
{
    char path[256];
    DvdStream *stream;
    s32 rounded_size;
    u32 length;

    if (name == NULL) {
        if (gcCiErrorCallback)
            gcCiErrorCallback(gcCiErrorCallbackContext, gcCiDriverErrorMessages.e0092908, NULL);
        return NULL;
    }
    if (flags != 0) {
        if (gcCiErrorCallback)
            gcCiErrorCallback(gcCiErrorCallbackContext, gcCiDriverErrorMessages.e0092909, NULL);
        return NULL;
    }
    stream = GCCIGetFreeHandle();
    if (stream == NULL) {
        if (gcCiErrorCallback)
            gcCiErrorCallback(gcCiErrorCallbackContext, gcCiDriverErrorMessages.e0092910, NULL);
        return NULL;
    }
    GCCIMakePath(path, name);
    if (!DVDOpen(path, &stream->file)) {
        if (gcCiErrorCallback)
            gcCiErrorCallback(gcCiErrorCallbackContext, gcCiDriverErrorMessages.e0092911, NULL);
        memset(stream, 0, sizeof(*stream));
        return NULL;
    }
    stream->block_size = 0x800;
    length = stream->file.length & 0x80000000U ? 0x7FFFFFFF : stream->file.length;
    stream->byte_size = length;
    rounded_size = stream->block_size;
    rounded_size += stream->byte_size;
    stream->block_count = (rounded_size - 1) / stream->block_size;
    stream->position = 0;
    stream->buffer = NULL;
    stream->request_count = 0;
    stream->transferred = 0;
    stream->state = 0;
    stream->used = 1;
    return stream;
}

s32 gcCiGetFileSize(const char *name)
{
    DVDFileInfo file;
    char path[256];
    u32 result;
    if (name == NULL) {
        if (gcCiErrorCallback)
            gcCiErrorCallback(gcCiErrorCallbackContext, gcCiDriverErrorMessages.e0092901, NULL);
        return 0;
    }
    GCCIMakePath(path, name);
    if (!DVDOpen(path, &file)) {
        if (gcCiErrorCallback)
            gcCiErrorCallback(gcCiErrorCallbackContext, gcCiDriverErrorMessages.e0040201, NULL);
        return 0;
    }
    result = file.length & 0x80000000U ? 0x7FFFFFFF : file.length;
    if (!DVDClose(&file)) {
        if (gcCiErrorCallback)
            gcCiErrorCallback(gcCiErrorCallbackContext, gcCiDriverErrorMessages.e0040202, NULL);
        return 0;
    }
    return result;
}

void gcCiEntryErrFunc(DriverError callback, void *context)
{
    gcCiErrorCallback = callback;
    gcCiErrorCallbackContext = context;
}

void gcCiExecServer(void)
{
    s32 i;

    for (i = 0; i < 40; ++i)
        GCCIPollUsedStream(&dvd_stream_table[i]);
}

void gcCiLinkedStreamServiceHook(void)
{
}

static inline s32 GCCIPollCommand(DvdStream *stream)
{
    stream->command_status = DVDGetCommandBlockStatus(&stream->file.cBlock);
    dvd_driver_status.command_status = stream->command_status;
    return stream->command_status;
}

/** Turn DVD completion or cancellation into whole-sector progress for the stream reader. */
void gcci_ExecOne(DvdStream *read)
{
    s32 status;
    s32 bytes;

    if (read->state != 2)
        return;
    status = GCCIPollCommand(read);
    switch (status) {
    case -1:
    case 11:
        read->state = 3;
        dvd_driver_status.state = 3;
        break;
    case 0:
        bytes = read->request_count * read->block_size;
        DCInvalidateRange(read->buffer, bytes);
        read->transferred = bytes;
        read->position += read->request_count;
        read->state = 1;
        dvd_driver_status.state = 1;
        break;
    case 10: {
        void *buffer;
        s32 count = DVDGetTransferredSize(&read->file);
        buffer = read->buffer;
        DCInvalidateRange(buffer, count);
        read->transferred = read->block_size * (count / read->block_size);
        read->position += count / read->block_size;
        read->state = 0;
        dvd_driver_status.state = 0;
        break;
    }
    }
}

FileBackend *gcCiGetInterface(void)
{
    gcCiInterfaceVersionPointer = gcCiInterfaceVersionPointer;
    memset(gcCiBasePath, 0, sizeof(gcCiBasePath));
    gcCiErrorCallback = NULL;
    gcCiErrorCallbackContext = NULL;
    memset(&dvd_driver_status, 0, sizeof(dvd_driver_status));
    return &file_backend;
}

const char *volatile gcCiInterfaceVersionPointer;
DriverError gcCiErrorCallback;
void *gcCiErrorCallbackContext;

FileBackend file_backend = {gcCiExecServer,
                            gcCiEntryErrFunc,
                            gcCiGetFileSize,
                            NULL,
                            gcCiOpen,
                            gcCiClose,
                            gcCiSeek,
                            gcCiTell,
                            gcCiReqRd,
                            NULL,
                            gcCiStopTr,
                            gcCiGetStat,
                            gcCiGetSctLen,
                            gcCiSetSctLen,
                            gcCiGetNumTr,
                            {NULL},
                            NULL,
                            NULL,
                            NULL};
