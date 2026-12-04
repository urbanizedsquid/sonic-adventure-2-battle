#include "assets/main/ninja_texture_load.inc"

/** Load texture entries from disc or memory, or reserve managed slots for deferred pixel data. */
#include <MAIN/ninja_texture_load_local.h>

u32 textureDiscHeaderBuffer[8];

/** Keep only whole disc sectors of the caller-supplied read buffer. */
void njSetTextureReadBuffer(void *buffer, s32 size) {
    ninjaTextureReadBuffer = buffer;
    ninjaTextureReadBufferBytes = (size / 2048) * 2048;
}

void njGetTextureReadBuffer(void **buffer, s32 *size) {
    *size = ninjaTextureReadBufferBytes;
    *buffer = ninjaTextureReadBuffer;
}

void njInitTextureNameBuffer(NJS_TEXLIST *list, NJS_TEXNAME *names, void *records, s32 count) {
    int index;
    for (index = 0; index < count; ++index) names[index].filename = (s8 *)records + (s32)(index * 28);
    list->textures = names;
}

/** Choose the entry loader from the storage mode encoded in its attributes. */
Int njLoadTextureListEntry(NJS_TEXLIST *list, Int index) {
    Int loader;
    switch (list->textures[index].attr & 0x5C000000) {
    case 0:
        loader = 0;
        break;
    case 0x40000000:
        loader = 1;
        break;
    case 0x08000000:
        loader = 2;
        break;
    case 0x04000000:
        loader = 3;
        break;
    default:
        loader = 2;
        break;
    }
    return texture_loader_table[loader](list, index);
}

/** Read the texture header first so the payload can go directly into its managed surface. */
Int gjLoadTextureFromDisc(NJS_TEXLIST *list, Int index)
{
    u32 globalIndex;
    u32 forcedIndex;
    Int bank;
    Int status;
    NJS_PVRHEADERDATA header;
    char filename[32];
    Int slot;
    DVDFileInfo file;
    u32 *payload;
    s32 offset;
    u32 alignedLength;
    u32 *headerBuffer = textureDiscHeaderBuffer;
    DVDFileInfo *openFile;

    ClearTextureError();
    status = njPrepareTextureListEntry(list, index, &forcedIndex, &bank);
    if (status) {
        return status;
    }

    EnsureTextureFileExtension(filename, (const char *)list->textures[index].filename, ninja_texture_load_gvr_text);
    openFile = &file;
    if (!DVDOpen(filename, openFile)) {
        ninjaTextureErrorStatus.texerr = 2;
        return -1;
    }
    if ((s32)file.length <= 0) {
        DVDClose(openFile);
        return -1;
    }

    alignedLength = (file.length + 31) & ~31U;
    offset = 0;
    ReadDvdWithThreadedCallbacks(openFile, headerBuffer, sizeof(textureDiscHeaderBuffer), offset);
    payload = NinjaReadTextureChunkHeader(&header, &globalIndex, headerBuffer);
    if (!payload) {
        DVDClose(openFile);
        return -1;
    }

    if (forcedIndex != NJD_GLOBALINDEX_FIRST_VAL) {
        globalIndex = forcedIndex;
    }
    status = njBindTextureFromHeader(list, index, globalIndex, bank, &header, &slot);
    if (status) {
        DVDClose(openFile);
        return status;
    }

    {
        DVDFileInfo *payloadFile = openFile;
        u32 remainingBytes;

        offset += (u8 *)payload - (u8 *)headerBuffer;
        remainingBytes = alignedLength - offset;
        ReadDvdWithThreadedCallbacks(payloadFile, ninjaTextureManage[slot].texsys->texsurface.pSurface, remainingBytes, offset);
        DVDClose(payloadFile);
    }
    return 1;
}

/** Accept an inline or indirect texture header, falling back to a raw texture descriptor. */
Int gjLoadTextureFromMemory(NJS_TEXLIST *list, Int index) {
    u32 globalIndex;
    u32 forcedIndex;
    Int bank;
    Int status;
    NJS_PVRHEADERDATA header;
    Int slot;
    u32 *payload;
    ClearTextureError();
    status = njPrepareTextureListEntry(list, index, &forcedIndex, &bank);
    if (status) return status;
    payload = NinjaReadTextureChunkHeader(&header, &globalIndex, (u32 *)list->textures[index].filename);
    if (!payload) {
        payload = NinjaReadTextureChunkHeader(&header, &globalIndex, *(u32 **)list->textures[index].filename);
        if (!payload) {
            NJS_TEXINFO *info = (NJS_TEXINFO *)list->textures[index].filename;
            header.nWidth = (u16)info->texsurface.nWidth;
            header.nHeight = (u16)info->texsurface.nHeight;
            header.nTextureType = info->texsurface.Type;
            payload = (u32 *)((NJS_TEXINFO *)list->textures[index].filename)->texaddr;
        }
    }
    if (forcedIndex != NJD_GLOBALINDEX_FIRST_VAL) globalIndex = forcedIndex;
    status = njBindTextureFromHeader(list, index, globalIndex, bank, &header, &slot);
    if (status) return status;
    if (njUploadManagedTexture(slot, payload) < 0) {
        njReleaseTextureManageIndex(slot);
        return -1;
    }
    while (njIsTextureUploadReady() != 1) {
    }
    return 1;
}

Int njReserveTextureFromInfo(NJS_TEXLIST *list, Int index) {
    u32 forcedIndex;
    u32 globalIndex;
    Int bank;
    Int status;
    NJS_PVRHEADERDATA header;
    Int slot;
    NJS_TEXINFO *info;
    ClearTextureError();
    status = njPrepareTextureListEntry(list, index, &forcedIndex, &bank);
    if (status) return status;
    info = (NJS_TEXINFO *)list->textures[index].filename;
    header.nWidth = (u16)info->texsurface.nWidth;
    header.nHeight = (u16)info->texsurface.nHeight;
    header.nTextureType = info->texsurface.Type;
    globalIndex = list->textures[index].texaddr;
    if (forcedIndex != NJD_GLOBALINDEX_FIRST_VAL) globalIndex = forcedIndex;
    if (njBindTextureFromHeader(list, index, globalIndex, bank, &header, &slot) >= 0) return 1;
    return -1;
}

/** Reuse a loaded global index or reserve an empty slot that can be populated later. */
Int njReserveTextureByGlobalIndex(NJS_TEXLIST *list, Int index) {
    u32 forcedIndex;
    u32 globalIndex;
    Int bank;
    Int slot;
    Int status;
    u8 padding[4]; // stack padding
    NJS_TEXMANAGE *manage;
    NJS_TEXSYSTEM *system;
    ClearTextureError();
    status = njPrepareTextureListEntry(list, index, &forcedIndex, &bank);
    if (status) return status;
    globalIndex = list->textures[index].texaddr;
    if (forcedIndex != NJD_GLOBALINDEX_FIRST_VAL) globalIndex = forcedIndex;
    status = njAcquireTextureManage(globalIndex, bank, 0, &slot);
    switch (status) {
    case -1:
        return -1;
    case 0:
        slot = FindFreeTextureSlots(&manage, &system);
        if (slot < 0) return -1;
        manage->texsys = system;
        if (globalIndex != NJD_GLOBALINDEX_FIRST_VAL) manage->texsys->globalIndex = globalIndex;
        ++ninjaLoadedTextureCount;
        SetTextureListManageSlot(list, index, slot);
    default:
        return 1;
    }
}

Int njLoadTexture(NJS_TEXLIST *list) {
    Uint32 index;
    if (list->nbTexture == 0) {
        ninjaTextureErrorStatus.texerr = 1;
        return -1;
    }
    for (index = 0; index < list->nbTexture; ++index) {
        if (njLoadTextureListEntry(list, index) < 0) {
            ninjaTextureErrorStatus.n = index;
            return -1;
        }
    }
    return 1;
}

void *ninjaTextureReadBuffer;
s32 ninjaTextureReadBufferBytes;

char ninja_texture_load_gvr_text[5] = {
ASSET_ninja_texture_load_gvr_text
};

TextureLoader texture_loader_table[4] = {
    gjLoadTextureFromDisc, gjLoadTextureFromMemory, njReserveTextureFromInfo, njReserveTextureByGlobalIndex,
};
