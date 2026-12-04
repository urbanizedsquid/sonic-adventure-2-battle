/** Unpack texture lists from GVM archives and relocate tagged model and motion chunks into heap storage. */

#include "MAIN/ninja_texture_resources_local.h"
#include <Dolphin/OS/OSCache.h>
#include <string.h>

/* Consumed serialized archive prefix and the complete16-byte texture header.
 * Payloads, strings and relocation positions remain unchecked, as in Native. */
typedef struct NinjaTextureArchiveHeader {
    u32 tag;
    u32 size;
    u16 flags;
    s16 texture_count;
} NinjaTextureArchiveHeader;

typedef struct NinjaTextureChunk {
    u32 tag;
    u32 size;
    NJS_PVRHEADERDATA texture;
} NinjaTextureChunk;

#define ARCHIVE_ASSERT(name, test) typedef char ninja_archive_##name[(test) ? 1 : -1]
ARCHIVE_ASSERT(header_size, sizeof(NinjaTextureArchiveHeader) == 0xC);
ARCHIVE_ASSERT(header_flags, offsetof(NinjaTextureArchiveHeader, flags) == 8);
ARCHIVE_ASSERT(header_count, offsetof(NinjaTextureArchiveHeader, texture_count) == 0xA);
ARCHIVE_ASSERT(chunk_size, sizeof(NinjaTextureChunk) == 0x10);
ARCHIVE_ASSERT(chunk_texture, offsetof(NinjaTextureChunk, texture) == 8);
ARCHIVE_ASSERT(texture_header_size, sizeof(NJS_PVRHEADERDATA) == 8);
ARCHIVE_ASSERT(entry_size, sizeof(NJS_TEXNAME) == 0xC);
ARCHIVE_ASSERT(entry_name, offsetof(NJS_TEXNAME, filename) == 0);
ARCHIVE_ASSERT(entry_attributes, offsetof(NJS_TEXNAME, attr) == 4);
ARCHIVE_ASSERT(entry_address, offsetof(NJS_TEXNAME, texaddr) == 8);
ARCHIVE_ASSERT(list_size, sizeof(NJS_TEXLIST) == 8);
ARCHIVE_ASSERT(list_count, offsetof(NJS_TEXLIST, nbTexture) == 4);
ARCHIVE_ASSERT(error_code, offsetof(NJS_TEXERRSTAT, texerr) == 8);
#undef ARCHIVE_ASSERT

/* Actual32-bit cursor addition, including backward seeks and address wrap. */
#define ARCHIVE_ADD(pointer, bytes) ((u8 *)((u32)(pointer) + (u32)(bytes)))

extern u32 gNinjaArchiveBase;
extern u8 *gNinjaArchiveCursor;
void njMemCopy(void *, const void *, u32);
void *MAlloc(u32);
void NinjaArchiveSwapU32(u32 *);
void NinjaArchiveSetMemory(u8 *);
u8 *NinjaArchiveReadSpan(s32);
void NinjaArchiveSeek(s32, s32);
void NinjaArchiveCopyTwoBytes(u8 *, const u8 *);
void NinjaArchiveCopyFourBytes(u8 *, const u8 *);
void NinjaArchiveReadTextureEntries(NJS_TEXLIST *, Int, const NinjaTextureArchiveHeader *);
s32 NinjaArchiveTextureEntrySize(u16);
void NinjaArchiveSeekTextureChunk(void);
Int NinjaLoadGvmTextureMemory(void *, NJS_TEXLIST *);
void NinjaChunkSwapU32(u32 *);
u32 NinjaChunkByteSwapU32(u32);
void *NinjaReadRelocatedAssetChunk(void *, u32 *, u32 *);

void NinjaArchiveSwapU32(u32 *word)
{
    u32 value = *word;
    *word = ((value & 0x000000FF) << 24) |
            (((value & 0x0000FF00) << 8) |
             (((value & 0xFF000000) >> 24) |
            ((value & 0x00FF0000) >> 8)));
}

void NinjaArchiveSetMemory(u8 *memory)
{
    gNinjaArchiveBase = (u32)memory;
    gNinjaArchiveCursor = (u8 *)gNinjaArchiveBase;
}

u8 *NinjaArchiveReadSpan(s32 bytes)
{
    u8 *position = gNinjaArchiveCursor;
    gNinjaArchiveCursor = ARCHIVE_ADD(position, bytes);
    return position;
}

void NinjaArchiveSeek(s32 bytes, s32 origin)
{
    switch (origin) {
    case 1: gNinjaArchiveCursor = ARCHIVE_ADD(gNinjaArchiveCursor, bytes);
    break;
    case 0: gNinjaArchiveCursor = ARCHIVE_ADD(gNinjaArchiveBase, bytes);
    break;
    }
}

void NinjaArchiveCopyTwoBytes(u8 *destination, const u8 *source)
{
    *destination++ = *source++;
    *destination = *source;
}

void NinjaArchiveCopyFourBytes(u8 *destination, const u8 *source)
{
    *destination++ = *source++;
    *destination++ = *source++;
    *destination++ = *source++;
    *destination = *source;
}

/** Read each entry using the archive-wide field flags and keep its on-disc texture index. */
void NinjaArchiveReadTextureEntries(NJS_TEXLIST *list, Int stride, const NinjaTextureArchiveHeader *header)
{
    struct {
        u16 flags;
        s16 textureCount;
    } archiveInfo;
    u32 entry_offset;
    s32 named;
    s32 dimensions;
    s32 format;
    s32 global_index;
    s32 addressed;
    s32 count;
    const u8 *cursor;
    NJS_TEXNAME *entry;
    s32 i;
    u16 index;

    i = 0;
    entry_offset = 0;
    archiveInfo.flags = header->flags;
    archiveInfo.textureCount = header->texture_count;
    named = archiveInfo.flags & 1;
    dimensions = archiveInfo.flags & 2;
    format = archiveInfo.flags & 4;
    global_index = archiveInfo.flags & 0x400;
    addressed = archiveInfo.flags & 8;
    count = archiveInfo.textureCount;
    for (; i < count; entry_offset += sizeof(NJS_TEXNAME), ++i) {
        cursor = NinjaArchiveReadSpan(stride);
        entry = (NJS_TEXNAME *)((u8 *)list->textures + entry_offset);
        NinjaArchiveCopyTwoBytes((u8 *)&index, cursor);
        entry->attr = (entry->attr & 0xFFFF0000U) | index;
        cursor += 2U;
        if (named) {
            s32 length = (s32)strlen((const char *)cursor);
            if (length > 0)
                njMemCopy(entry->filename, cursor, (u32)length);
            cursor += 28U;
        }
        if (dimensions) cursor += 2U;
        if (format) cursor += 2U;
        if (global_index) {
            if (addressed) {
                NinjaArchiveCopyFourBytes((u8 *)&entry->texaddr, cursor);
                entry->attr |= 0x01000000U;
            }
        } else if (addressed) {
            NinjaArchiveCopyFourBytes((u8 *)&entry->texaddr, cursor);
            entry->attr |= 0x00800000U;
        }
    }
}

s32 NinjaArchiveTextureEntrySize(u16 flags)
{
    s32 size = 2;
    s32 attributes = flags;
    if (attributes & 1) size += 28;
    if (attributes & 2) size += 2;
    if (attributes & 4) size += 2;
    if (attributes & 8) size += 4;
    return size;
}

/** Skip metadata chunks and leave the archive cursor at the first texture tag. */
void NinjaArchiveSeekTextureChunk(void)
{
    struct ArchiveWordSource {
        const u32 *data;
        s32 bytes;
    };
    struct {
        struct ArchiveWordSource tag;
        struct ArchiveWordSource length;
    } input;
    u32 tag;
    u32 length;

    do {
        input.tag.bytes = sizeof(tag);
        input.tag.data = (const u32 *)NinjaArchiveReadSpan(input.tag.bytes);
        tag = *input.tag.data;
        NinjaArchiveSwapU32(&tag);
        switch ((s32)tag) {
        case 0x4D4D4F43:
        case 0x564E4F43:
        case 0x4E4C444D:
        case 0x494D5650:
        case 0x4C505647:
        case 0x43474D49:
            input.length.bytes = sizeof(length);
            input.length.data = (const u32 *)NinjaArchiveReadSpan(input.length.bytes);
            length = *input.length.data;
            NinjaArchiveSwapU32(&length);
            NinjaArchiveSeek((s32)length, 1);
            break;
        case 0x54525647:
            NinjaArchiveSeek(-4, 1);
            break;
        default:
            input.length.bytes = sizeof(length);
            input.length.data = (const u32 *)NinjaArchiveReadSpan(input.length.bytes);
            length = *input.length.data;
            NinjaArchiveSwapU32(&length);
            NinjaArchiveSeek((s32)length, 1);
            break;
        }
    } while (tag != 0x54525647U);
}

/** Load GVM textures into the caller's list, mapping archive order to entries by their stored indices. */
Int NinjaLoadGvmTextureMemory(void *buffer, NJS_TEXLIST *list) {
    Int index;
    Int mapped;
    u8 *pixels;
    NinjaTextureArchiveHeader *archive;
    NinjaTextureChunk *chunk;
    Int count;
    u32 globalIndex;
    Int bank = -1;
    Int manageIndex;
    Int status;
    Int acquired;
    ClearTextureError();
    if (!buffer) {
        ninjaTextureErrorStatus.texerr = 1;
        return -1;
    }
    NinjaArchiveSetMemory((u8 *)buffer);
    archive = (NinjaTextureArchiveHeader *)NinjaArchiveReadSpan(12);
    NinjaArchiveSwapU32(&archive->tag);
    NinjaArchiveSwapU32(&archive->size);
    if (archive->tag != 0x484D5647U) {
        ninjaTextureErrorStatus.texerr = 4;
        return -1;
    }
    list->nbTexture = (u32)archive->texture_count;
    NinjaArchiveReadTextureEntries(list, NinjaArchiveTextureEntrySize(archive->flags), archive);
    NinjaArchiveSeek((s32)(archive->size + 8U), 0);
    NinjaArchiveSeekTextureChunk();
    count = (Int)list->nbTexture;
    for (index = 0; index < count; ++index) {
        for (mapped = 0; mapped < count; ++mapped) {
            if ((u32)index == (u16)list->textures[mapped].attr) break;
        }
        status = njPrepareTextureListEntry(list, (u32)mapped, &globalIndex, &bank);
        if (status == -1) {
            ninjaTextureErrorStatus.texerr = 7;
            return -1;
        }
        chunk = (NinjaTextureChunk *)NinjaArchiveReadSpan(16);
        NinjaArchiveSwapU32(&chunk->tag);
        NinjaArchiveSwapU32(&chunk->size);
        if (chunk->tag != 0x54525647U) {
            ninjaTextureErrorStatus.texerr = 4;
            return -1;
        }
        pixels = NinjaArchiveReadSpan((s32)(chunk->size - 8U));
        if (status == 0) {
            acquired = njBindTextureFromHeader(list, mapped, globalIndex, (u32)bank,
                                               &chunk->texture, &manageIndex);
            switch (acquired) {
            case -1:
                ninjaTextureErrorStatus.texerr = 6;
                return -1;
            case 0:
                if (njUploadManagedTexture(manageIndex, pixels) == -1) {
                    njReleaseTextureManageIndex(manageIndex);
                    return -1;
                }
                do { } while (njIsTextureUploadReady() != 1);
                break;
            }
        }
    }
    return 1;
}

u8 *gNinjaArchiveCursor;
u32 gNinjaArchiveBase;

#include "MAIN/ninja_texture_resources_local.h"
#include <Dolphin/OS/OSCache.h>
#include <string.h>

void njMemCopy(void *, const void *, u32);
void *MAlloc(u32);
// Reverse the four bytes of a chunk word in place.
void NinjaChunkSwapU32(u32 *word)
{
    u32 value = *word;
    *word = ((value & 0x000000FF) << 24) |
            (((value & 0x0000FF00) << 8) |
             (((value & 0xFF000000) >> 24) | ((value & 0x00FF0000) >> 8)));
}

u32 NinjaChunkByteSwapU32(u32 value)
{
    return ((value & 0xFF000000) >> 24) |
           (((value & 0x00FF0000) >> 8) |
            (((value & 0x000000FF) << 24) | ((value & 0x0000FF00) << 8)));
}
// Copy a tagged chunk and apply the POF0 pointer offsets that follow it.
void *NinjaReadRelocatedAssetChunk(void *stream, u32 *position, u32 *format)
{
    u8 first;
    u8 second;
    u8 third;
    u8 fourth;
    u32 tag;
    u32 size;
    u8 *cursor;
    u8 *result;
    u32 offset = 0;
    cursor = (u8 *)stream + *position;
    njMemCopy(&tag, cursor, 4);
    NinjaChunkSwapU32(&tag);
    njMemCopy(&size, cursor + 4, 4);
    NinjaChunkSwapU32(&size);
    cursor = cursor + 8;
    *position += 8;
    tag = NinjaChunkByteSwapU32(tag);
    switch (tag) {
    case 0x4E4A494E: *format = 0x4E4A494E;
    goto load_chunk; /* NJIN */
    case 0x4E4A434D: case 0x474A434D: *format = 0x4E4A434D;
    goto load_chunk; /* NJCM/GJCM */
    case 0x474A424D: *format = 0x4E4A424D;
    goto load_chunk; /* GJBM */
    case 0x4E4A544C: case 0x474A544C: *format = 0x4E4A544C;
    goto load_chunk; /* NJTL/GJTL */
    case 0x4E4A4C49: *format = 0x4E4A4C49;
    goto load_chunk; /* NJLI */
    case 0x4E4A4341: *format = 0x4E4A4341;
    goto load_chunk; /* NJCA */
    case 0x4E4D444D: case 0x474D444D: *format = 0x4E4D444D;
    goto load_chunk; /* NMDM/GMDM */
    case 0x474C494D: *format = 0x4E4C494D;
    goto load_chunk; /* GLIM */
    case 0x4743414D: *format = 0x4E43414D;
    goto load_chunk; /* GCAM */
    case 0x4E53534D: case 0x4753534D: *format = 0x4E53534D; /* NSSM/GSSM */
    load_chunk:
        result = MAlloc(size);
        if (!result) return 0;
        njMemCopy(result, cursor, size);
        DCFlushRange(result, size);
        cursor = cursor + size;
        *position += size;
        break;
    default: *format = 0x2A2A2A2A;
    return 0;
    }
    njMemCopy(&tag, cursor, 4);
    NinjaChunkSwapU32(&tag);
    *position += 4;
    tag = NinjaChunkByteSwapU32(tag);
    if (tag == 0x504F4630) {
        njMemCopy(&size, cursor + 4, 4);
        NinjaChunkSwapU32(&size);
        cursor = cursor + 8;
        *position += 4;
        while (size) {
            u32 delta;
            njMemCopy(&first, cursor, 1);
            cursor = cursor + 1;
            ++*position;
            --size;
            switch (first & 0xC0) { // The top two bits select the length of a word-offset delta.
            case 0: break;
            case 0x40:
                delta = first & 0x3F;
                goto apply_offset;
            case 0x80:
                njMemCopy(&second, cursor, 1);
                cursor = cursor + 1;
                --size;
                ++*position;
                delta = ((first & 0x3F) << 8) | second;
                goto apply_offset;
            case 0xC0:
                njMemCopy(&second, cursor, 1);
                --size;
                njMemCopy(&third, cursor + 1, 1);
                --size;
                njMemCopy(&fourth, cursor + 2, 1);
                cursor = cursor + 3;
                --size;
                *position += 3;
                delta = fourth | ((third << 8) | (((first & 0x3F) << 24) | (second << 16)));
            apply_offset:
                offset += delta * 4;
                {
                    u32 *pointer = (u32 *)(result + offset);
                    if (*pointer) *pointer += (u32)result;
                }
                break;
            }
        }
    }
    return result;
}
