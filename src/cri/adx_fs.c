/** ADX file service handles sector transfers and resolves members of mounted AFS archives. */

#include "assets/main/adx_fs.inc"

#include "cri/cri_read_device_local.h"

const u8 adx_fs_afs_text[4] = {ASSET_adx_fs_afs_text};

/* The archive reader aligns its sector destination inside this byte buffer. */
u8 adxfPartitionReadStorage[0x2080];

typedef struct {
    char e0041201[44] ATTRIBUTE_ALIGN(4);
    char e9040828_partition[34] ATTRIBUTE_ALIGN(4);
    char e9040828_file[34] ATTRIBUTE_ALIGN(4);
    char e9040832[39] ATTRIBUTE_ALIGN(4);
    char e9040831[45] ATTRIBUTE_ALIGN(4);
    char e9040830[44] ATTRIBUTE_ALIGN(4);
    char e9040829[44] ATTRIBUTE_ALIGN(4);
    char e9040828_fsize[43] ATTRIBUTE_ALIGN(4);
    char e9040827[36] ATTRIBUTE_ALIGN(4);
    char e9040825[36] ATTRIBUTE_ALIGN(4);
    char e9040826[39] ATTRIBUTE_ALIGN(4);
} AdxfSeekMessages;

size_assert(AdxfSeekMessages, 0x1C0);

const AdxfSeekMessages adxf_seek_messages = {
    "E0041201:state is reading(ADXF_SetReqRdSct)",
    "E9040828:'ptid' is range outside.",
    "E9040828:'flid' is range outside.",
    "E9040832:'adxf' is NULL.(ADXF_GetStat)",
    "E9040831:'adxf' is NULL.(ADXF_GetNumReadSct)",
    "E9040830:'adxf' is NULL.(ADXF_GetNumReqSct)",
    "E9040829:'adxf' is NULL.(ADXF_GetFsizeByte)",
    "E9040828:'adxf' is NULL.(ADXF_GetFsizeSct)",
    "E9040827:'adxf' is NULL.(ADXF_Tell)",
    "E9040825:'adxf' is NULL.(ADXF_Seek)",
    "E9040826:'type' is illigal.(ADXF_Seek)",
};

typedef struct {
    char e9040823[41] ATTRIBUTE_ALIGN(4);
    char e9040816[40] ATTRIBUTE_ALIGN(4);
    char e9040817[44] ATTRIBUTE_ALIGN(4);
    char e9040818[39] ATTRIBUTE_ALIGN(4);
    char e9040819[54] ATTRIBUTE_ALIGN(4);
    char e9040821[38] ATTRIBUTE_ALIGN(4);
    char e9040811[40] ATTRIBUTE_ALIGN(4);
    char e9040812[43] ATTRIBUTE_ALIGN(4);
    char e9040813[37] ATTRIBUTE_ALIGN(4);
    char e0110902[40] ATTRIBUTE_ALIGN(4);
} AdxfTransferMessages;

size_assert(AdxfTransferMessages, 0x1AC);

const char adx_fs_e9040822_adxf_null_adxf_stop_text[] = {
    ASSET_adx_fs_e9040822_adxf_null_adxf_stop_text};

const AdxfTransferMessages adxf_transfer_messages = {
    "E9040823:'adxf->stm' is NULL.(ADXF_Stop)",
    "E9040816:'adxf' is NULL.(ADXF_ReadNw32)",
    "E9040817:'nsct' is negative.(ADXF_ReadNw32)",
    "E9040818:'buf' is NULL.(ADXF_ReadNw32)",
    "E9040819:'buf' isn't 32byte alignment.(ADXF_ReadNw32)",
    "E9040821:'sj' is NULL.(ADXF_ReadNw32)",
    "E9040811:'adxf' is NULL.(ADXF_ReadSj32)",
    "E9040812:'nsct'is negative.(ADXF_ReadSj32)",
    "E9040813:'sj'is NULL.(ADXF_ReadSj32)",
    "E0110902:can't open file.(ADXF_OpenAfs)",
};

const char adx_fs_e9081901_illigal_parameter_fname_null_adxf_open_text[] = {
    ASSET_adx_fs_e9081901_illigal_parameter_fname_null_adxf_open_text};

const struct {
    char e0110901[37] ATTRIBUTE_ALIGN(4);
    char e9040801[49] ATTRIBUTE_ALIGN(4);
    char e9040802[42] ATTRIBUTE_ALIGN(4);
    char e9040808[40] ATTRIBUTE_ALIGN(4);
    char e9040810[45] ATTRIBUTE_ALIGN(4);
    char e9040809[41] ATTRIBUTE_ALIGN(4);
    char e0041303[51] ATTRIBUTE_ALIGN(4);
    char e0040701[50] ATTRIBUTE_ALIGN(4);
    char e0040702[49] ATTRIBUTE_ALIGN(4);
    char e0042401[53] ATTRIBUTE_ALIGN(4);
    char e9040804[49] ATTRIBUTE_ALIGN(4);
    char e9040804_topenfileadxf_loadpartition[46] ATTRIBUTE_ALIGN(4);
    char e9040806[45] ATTRIBUTE_ALIGN(4);
    char e9040805[41] ATTRIBUTE_ALIGN(4);
} adxfFileErrorMessages = {
    "E0110901:can't open file.(ADXF_Open)",
    "E9040801:'ptid' is range outside.(adxf_ChkPrmPt)",
    "E9040802:'ptinfo' is NULL.(adxf_ChkPrmPt)",
    "E9040808:can't open.(ADXF_AddPartition)",
    "E9040810:file is broken.(ADXF_LoadPartition)",
    "E9040809:read error.(ADXF_LoadPartition)",
    "E0041303:illigal parameter 'ptid'.(ADXF_GetPtStat)",
    "E0040701:Illigal format(not AFS).(ADXF_GetPtStat)",
    "E0040702:Illigal number of file.(ADXF_GetPtStat)",
    "E0042401:multi-load partition.(ADXF_LoadPartitionNw)",
    "E9040804:can't open file.(ADXF_LoaddPartitionNw)",
    "E9040804:can't open file.(ADXF_LoadPartition)",
    "E9040806:file is broken.(ADXF_LoadPartition)",
    "E9040805:read error.(ADXF_LoadPartition)",
};


/* Variable directories follow the fixed prefix in caller-owned storage. */
#define ARCHIVE_WORDS(archive_) ((u16 *)((archive_) + 1))
#define ARCHIVE_ENTRIES(archive_) ((ArchiveEntry *)((archive_) + 1))
#define READ_LE32(p_) ((u32)(p_)[0] | ((u32)(p_)[1] << 8) | \
                       ((u32)(p_)[2] << 16) | ((u32)(p_)[3] << 24))
#define READ_TRACE(kind_, phase_, object_, first_, second_) do { \
    ReadEvent *trace_; \
    u16 sequence_; \
    adxfReadHistoryPosition %= 256; \
    trace_ = &adxfReadHistory[adxfReadHistoryPosition]; \
    if ((phase_) == 0) ++adxfReadEventSequences[(kind_)]; \
    trace_->kind = (kind_); trace_->phase = (phase_); \
    sequence_ = adxfReadEventSequences[(kind_)]; \
    trace_->sequence = sequence_; \
    trace_->object = (object_); trace_->first = (first_); trace_->second = (second_); \
    adxfReadHistoryPosition = (s32)((u32)adxfReadHistoryPosition + 1); \
} while (0)
#define ARCHIVE_CLOSE() do { \
    ADXF_Close(adxfPartitionReadJob); adxfPartitionReadJob = 0; \
    adxfPartitionReadSlot = -1; adxfPartitionReadEntry = 0; \
} while (0)

static inline s32 adxf_ChkPrmGfr(s32 slot, s32 index)
{
    ReadArchive *archive;
    s32 result;

    if (slot < 0 || slot >= 256) {
        ADXERR_CallErrFunc1(adxf_seek_messages.e9040828_partition);
        result = -3;
    } else {
        archive = adxfPartitions[slot];
        if (archive == NULL) {
            ADXERR_CallErrFunc1(adxf_seek_messages.e9040828_partition);
            result = -3;
        } else if (index < 0 || index >= archive->count) {
            ADXERR_CallErrFunc1(adxf_seek_messages.e9040828_file);
            result = -3;
        } else {
            result = 0;
        }
    }
    return result;
}

s32 ADXF_GetFileArchiveEntry(s32 slot, s32 index, char *path, s32 *offset, s32 *position,
                             s32 *blocks)
{
    s32 result;
    ReadArchive *archive;
    ArchiveEntry *entry;
    const u16 *directory;
    const u16 *lengths;
    u32 startBlock;
    s32 entryIndex;

    result = adxf_ChkPrmGfr(slot, index);
    if (result < 0) {
        s32 missingEntry = -1;
        *offset = 0;
        *position = missingEntry;
        *blocks = missingEntry;
        return result;
    }
    archive = adxfPartitions[slot];
    while (archive->next) {
        entry = ARCHIVE_ENTRIES(archive);
        for (entryIndex = 0; entryIndex < archive->overrides; ++entryIndex, ++entry) {
            if (entry->index == index) {
                strncpy(path, archive->path, sizeof(archive->path));
                *offset = archive->offset;
                *position = entry->position;
                *blocks = entry->blocks;
                return result;
            }
        }
        archive = archive->next;
    }
    directory = ARCHIVE_WORDS(archive);
    startBlock = *directory;
    lengths = directory + 1;
    for (entryIndex = 0; entryIndex < index; ++entryIndex)
        startBlock += lengths[entryIndex];
    strncpy(path, archive->path, sizeof(archive->path));
    *offset = archive->offset;
    *position = (s32)startBlock;
    *blocks = lengths[index];
    return result;
}

/** Retire completed stream reads and release temporary buffer wrappers once their sectors are accounted for. */
void ADXF_ExecServer(void)
{
    ReadJob *job;
    s32 slot;
    s32 completed;
    ReadJob *const jobPool = adxfReadJobs;
    ADXCRS_Lock();
    for (slot = 0; slot < 16; ++slot) {
        job = &jobPool[slot];
        if ((s32)(u8)job->active == 1 && (s32)(u8)job->state == 2) {
            job->state = ADXSTM_GetStat(job->reader);
            GetAdxStreamReadSectors(job->reader, &completed);
            job->completed = completed;
            if (job->state == 3 || job->state == 4) {
                job->position = (s32)((u32)job->position + (u32)job->completed);
                if (job->resource && (s8)job->flags == 0) {
                    if (adxfInvalidateReleasedBuffers == 1)
                        ADXF_Ocbi(job->releaseArg0, job->releaseArg1);
                    job->resource->methods->destroy(job->resource);
                    job->resource = NULL;
                }
            }
        }
    }
    ADXCRS_Unlock();
}

s32 ADXF_Stop(ReadJob *stream)
{
    s32 progress;
    READ_TRACE(5, 0, stream, -1, -1);
    if (!stream) {
        ADXERR_CallErrFunc1(adx_fs_e9040822_adxf_null_adxf_stop_text);
        return -3;
    }
    if (stream->state == 1)
        return stream->position;
    if (stream->state == 3) {
        stream->state = 1;
        return stream->position;
    }
    if (!stream->reader) {
        ADXERR_CallErrFunc1(adxf_transfer_messages.e9040823);
        return -1;
    }
    ADXCRS_Lock();
    ADXSTM_Stop(stream->reader);
    GetAdxStreamReadSectors(stream->reader, &progress);
    stream->completed = progress;
    if (stream->resource && (s8)stream->flags == 0) {
        if (adxfInvalidateReleasedBuffers == 1)
            ADXF_Ocbi(stream->releaseArg0, stream->releaseArg1);
        stream->resource->methods->destroy(stream->resource);
        stream->resource = 0;
    }
    stream->state = 1;
    ADXCRS_Unlock();
    READ_TRACE(5, 1, stream, -1, -1);
    return stream->position;
}

/** Queue a sector read into caller-owned memory with a 32-byte-aligned destination. */
s32 ADXF_ReadNw32(ReadJob *job, s32 blocks, void *buffer)
{
    s32 result;
    Buffer *resource;
    BufferChunk chunk;

    READ_TRACE(4, 0, job, blocks, (s32)(u32)buffer);
    if (!job) {
        ADXERR_CallErrFunc1(adxf_transfer_messages.e9040816);
        return -3;
    }
    if (blocks < 0) {
        ADXERR_CallErrFunc1(adxf_transfer_messages.e9040817);
        return -3;
    }
    if (!buffer) {
        ADXERR_CallErrFunc1(adxf_transfer_messages.e9040818);
        return -3;
    }
    if ((u32)buffer & 31) {
        ADXERR_CallErrFunc1(adxf_transfer_messages.e9040819);
        return -3;
    }
    if ((s32)(u8)job->state == 2) {
        return 0;
    }
    if (job->resource) {
        ADXERR_CallErrFunc1(adxf_transfer_messages.e9040821);
        return -1;
    }

    chunk.data = buffer;
    chunk.size = (s32)((u32)blocks * 2048);
    resource = (Buffer *)CriRingBufferCreate(chunk.data, chunk.size, 0);
    if (!resource) {
        return -2;
    }
    job->releaseArg0 = chunk.data;
    job->releaseArg1 = chunk.size;
    ADXCRS_Lock();
    if (adxfInvalidateReleasedBuffers == 1) {
        ADXF_Ocbi(job->releaseArg0, job->releaseArg1);
    }
    result = adxf_read_sj32(job, blocks, resource);
    if (result <= 0) {
        resource->methods->destroy(resource);
    } else {
        job->resource = resource;
    }
    job->flags = 0;
    ADXCRS_Unlock();
    READ_TRACE(4, 1, job, blocks, (s32)(u32)buffer);
    return result;
}

/** Limit the read to the file extent and send the requested sectors to a stream queue. */
s32 adxf_read_sj32(ReadJob *job, s32 length, Buffer *buffer)
{
    s32 remaining;
    s32 result;
    if (ADXSTM_GetStat(job->reader) != 1)
        ADXSTM_Stop(job->reader);
    ADXCRS_Lock();
    job->start = (s32)((u32)job->base + (u32)job->position);
    remaining = (s32)((u32)job->totalBlocks - (u32)job->position);
    if (length < remaining)
        remaining = length;
    job->length = remaining;
    job->completed = 0;
    if (job->length == 0) {
        job->state = 3;
        result = 0;
    } else {
        SetAdxStreamSectorCount(job->reader, job->length);
        ADXSTM_SetEos(job->reader, -1);
        ADXSTM_SetSj(job->reader, buffer);
        SetAdxStreamBaseSector(job->reader, (s32)((u32)job->base + (u32)job->position));
        ADXSTM_SetReqRdSize(job->reader, job->blockSize);
        job->state = 2;
        ADXSTM_Start(job->reader);
        result = job->length;
    }
    ADXCRS_Unlock();
    return result;
}

void ADXF_CloseAll(void)
{
    ReadJob *j;
    FileReadWork *reader;
    s32 i;
    for (i = 0; i < 16; i++) {
        j = &adxfReadJobs[i];
        if (j->active == 1) {
            adxf_SetCmdHstry(3, 0, j, -1, -1);
            if (j) {
                ADXCRS_Lock();
                if (j->state == 2)
                    ADXF_Stop(j);
                if ((reader = j->reader) != 0)
                    ADXSTM_Destroy(reader);
                memset(j, 0, 0x138);
                ADXCRS_Unlock();
                adxf_SetCmdHstry(3, 1, j, -1, -1);
            }
        }
    }
}

void ADXF_Close(ReadJob *job)
{
    FileReadWork *reader;
    READ_TRACE(3, 0, job, -1, -1);
    if (job) {
        ADXCRS_Lock();
        if ((s32)(u8)job->state == 2)
            ADXF_Stop(job);
        if ((reader = job->reader) != 0)
            ADXSTM_Destroy(reader);
        memset(job, 0, sizeof(*job));
        ADXCRS_Unlock();
        READ_TRACE(3, 1, job, -1, -1);
    }
}

s32 ADXF_Open(ReadJob *job, const char *file, s32 offset)
{
    struct {
        FileReadWork *reader;
        s32 bytes;
    } work;
    if (!file) {
        ADXERR_CallErrFunc1(adx_fs_e9081901_illigal_parameter_fname_null_adxf_open_text);
        return -1;
    }
    work.reader = ADXSTM_OpenFnameEx(file, offset, 0);
    if (!work.reader) {
        ADXERR_CallErrFunc1(adxfFileErrorMessages.e0110901);
        return -1;
    }
    job->reader = work.reader;
    work.bytes = ADXSTM_GetFileLen(work.reader);
    job->totalBlocks = (s32)((u32)work.bytes + 2047) / 2048;
    job->totalBytes = work.bytes;
    return 0;
}

static inline ReadJob *adxf_AllocAdxFs(void)
{
    ReadJob *job = NULL;
    s32 index;

    for (index = 0; index < 16; ++index) {
        if (adxfReadJobs[index].active == 0) {
            job = &adxfReadJobs[index];
            break;
        }
    }
    return job;
}

ReadJob *adxf_CreateAdxFs(void)
{
    ReadJob *job = adxf_AllocAdxFs();

    if (job == NULL)
        return NULL;
    job->state = 1;
    job->reader = NULL;
    job->start = 0;
    job->length = 0;
    job->completed = 0;
    job->blockSize = 0x200;
    job->flags = 0;
    job->resource = NULL;
    job->active = 1;
    return job;
}

s32 ADXF_GetPtStat(s32 index)
{
    u16 *directory;
    u16 *sectorCounts;
    ReadArchive *archive;
    s32 entryIndex;
    s32 state;

    if (index != adxfPartitionReadSlot) {
        ADXERR_CallErrFunc1(adxfFileErrorMessages.e0041303);
        return -3;
    }
    {
        const ReadJob *job = adxfPartitionReadJob;
        s32 jobState;
        if (!job) {
            ADXERR_CallErrFunc1(adxf_seek_messages.e9040832);
            jobState = -3;
        } else {
            jobState = job->state;
        }
        state = (s32)jobState;
    }
    if (state != 3) {
        return state;
    }

    archive = adxfPartitions[index];
    directory = ARCHIVE_WORDS(archive);
    sectorCounts = directory + 1;
    /* The first directory sector starts with the three-word AFS header. */
    index = 0;
    if (archive->count == 0) {
        const u8 *field;
        u32 fileCount;
        if (memcmp(adxfPartitionHeaderCursor + index * 4, adx_fs_afs_text, 3) != 0) {
            ADXERR_CallErrFunc1(adxfFileErrorMessages.e0040701);
            ARCHIVE_CLOSE();
            return 4;
        }
        field = adxfPartitionHeaderCursor + 4;
        fileCount = READ_LE32(field);
        if ((s32)fileCount > 0x10000) {
            ADXERR_CallErrFunc1(adxfFileErrorMessages.e0040702);
            ARCHIVE_CLOSE();
            return 4;
        }
        archive->overrides = (u16)fileCount;
        archive->count = (u16)fileCount;
        archive->headerSize = (((archive->count + 1) * 2) + 0x116) & ~3;
        field = adxfPartitionHeaderCursor + 8;
        directory[0] = (u16)((s32)READ_LE32(field) / 2048);
        index += 3;
    } else {
        ++index;
    }

    for (; index < 0x200; index += 2) {
        const u16 sectors =
            (u16)((s32)(READ_LE32(adxfPartitionHeaderCursor + index * 4) + 2047) / 2048);
        entryIndex = adxfPartitionReadEntry++;
        sectorCounts[entryIndex] = sectors;
        if (adxfPartitionReadEntry >= archive->count) {
            state = 3;
            ARCHIVE_CLOSE();
            break;
        }
    }
    if (index >= 0x200) {
        if (ADXF_ReadNw32(adxfPartitionReadJob, 1, adxfPartitionHeaderCursor) < 0) {
            state = 4;
            ARCHIVE_CLOSE();
        } else {
            state = adxfPartitionReadJob->state;
        }
    }
    return state;
}

/** Register an AFS partition and begin reading its directory into the sector-aligned workspace. */
s32 ADXF_LoadPartitionNw(s32 slot, const char *path, s32 offset, ReadArchive *archive)
{
    ReadJob *job;
    ReadJob *failedJob;
    s32 result;
    s32 readResult;
    s32 invalidArgument = -3;
    if (slot < 0 || slot >= 256) {
        ADXERR_CallErrFunc1(adxfFileErrorMessages.e9040801);
        result = invalidArgument;
    } else if (!archive) {
        ADXERR_CallErrFunc1(adxfFileErrorMessages.e9040802);
        result = invalidArgument;
    } else
        result = 0;
    if (result < 0)
        return result;
    if (adxfPartitionReadSlot >= 0) {
        ADXERR_CallErrFunc1(adxfFileErrorMessages.e0042401);
        return -1;
    }
    adxf_SetCmdHstry(1, 0, (void *)path, offset, -1);
    ADXCRS_Lock();
    job = adxf_CreateAdxFs();
    if (job && ADXF_Open(job, path, offset) < 0) {
        ADXF_Close(job);
        job = 0;
    }
    ADXCRS_Unlock();
    adxf_SetCmdHstry(1, 1, (void *)path, offset, -1);
    adxfPartitionReadJob = job;
    if (!job) {
        ADXERR_CallErrFunc1(adxfFileErrorMessages.e9040804);
        return -1;
    }
    adxfPartitionReadSlot = slot;
    adxfPartitionReadEntry = 0;
    /* The caller supplies the variable directory storage after this prefix. */
    memset(archive, 0, 0x118);
    adxfPartitions[slot] = archive;
    archive->next = 0;
    strncpy(archive->path, path, 256);
    archive->offset = offset;
    archive->state = 0;
    adxfAlignedPartitionReadBuffer = (u8 *)(((u32)adxfPartitionReadStorage + 0x20) & ~31U);
    adxfPartitionHeaderCursor = adxfAlignedPartitionReadBuffer;
    readResult = ADXF_ReadNw32(adxfPartitionReadJob, 1, adxfPartitionHeaderCursor);
    if (readResult < 0) {
        failedJob = adxfPartitionReadJob;
        adxf_SetCmdHstry(3, 0, failedJob, -1, -1);
        if (failedJob) {
            s32 state;
            ADXCRS_Lock();
            state = (u8)failedJob->state;
            if (state == 2)
                ADXF_Stop(failedJob);
            if (failedJob->reader)
                ADXSTM_Destroy(failedJob->reader);
            memset(failedJob, 0, sizeof(*failedJob));
            ADXCRS_Unlock();
            adxf_SetCmdHstry(3, 1, failedJob, -1, -1);
        }
        /* Native retains the just-published globals on this error path. */
        return readResult;
    }
    archive->count = 0;
    return 0;
}

void adxf_SetCmdHstry(s32 kind, s32 phase, void *object, s32 first, s32 second)
{
    READ_TRACE(kind, phase, object, first, second);
}

#undef ARCHIVE_WORDS
#undef ARCHIVE_ENTRIES
#undef READ_LE32
#undef READ_TRACE
#undef ARCHIVE_CLOSE
u8 *adxfPartitionHeaderCursor;
u8 *adxfAlignedPartitionReadBuffer;
