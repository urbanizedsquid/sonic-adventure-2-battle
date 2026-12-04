/** Ninja texture lists select managed GX surfaces. This file also manages their backing storage and uploads. */

#include <MAIN/ninja_texture_resources_local.h>

void NinjaSwapTextureHeaderWord(u32 *word)
{
    u32 value = *word;
    *word = ((value & 0xFF) << 24) |
            (((value & 0xFF00) << 8) | (((value & 0xFF000000) >> 24) | ((value & 0xFF0000) >> 8)));
}

/** Read an optional global index before the GVRT header and return the start of the pixel data. */
u32 *NinjaReadTextureChunkHeader(void *header, u32 *globalIndex, u32 *data)
{
    u32 *cursor = data;
    s32 tag;
    u32 chunkBytes;
    if (globalIndex != 0) {
        *globalIndex = 0xFFFFFFFF;
    }
    do {
        tag = *cursor++;
        NinjaSwapTextureHeaderWord((u32 *)&tag);
        switch (tag) {
        case 0x54525647: /* GVRT tag after the original word swap. */
            njMemCopy(header, cursor + 1, 8);
            cursor += 3;
            break;
        case 0x58494247: /* GBIX global-index chunk. */
            chunkBytes = *cursor++;
            NinjaSwapTextureHeaderWord(&chunkBytes);
            if (globalIndex != 0) {
                *globalIndex = *cursor;
            }
            cursor += chunkBytes >> 2;
            break;
        default:
            ninjaTextureErrorStatus.texerr = 4;
            return 0;
        }
    } while (tag != 0x54525647);
    return cursor;
}

Int NinjaAllocTextureFromHeader(NJS_TEXMANAGE *texture, const NJS_PVRHEADERDATA *header)
{
    NJS_TEXSURFACE *surface = &texture->texsys->texsurface;
    Uint32 width = header->nWidth;
    Uint32 height = header->nHeight;
    Uint32 type = header->nTextureType;
    if (CreateTextureSurface(surface, width, height, type) != 0) {
        ninjaTextureErrorStatus.texerr = 6;
        return -1;
    }
    return 1;
}

Int njIsTextureUploadReady(void)
{
    if (gjGetTextureUploadStatus() == 0) {
        return 1;
    }
    return -1;
}

/** Extract the entry's global index and palette bank, or share the previous surface for a palette-only entry. */
s32 njPrepareTextureListEntry(NJS_TEXLIST *list, u32 index, u32 *globalIndex, s32 *bank)
{
    NJS_TEXNAME *textures = list->textures;
    NJS_TEXNAME *entry = &textures[index];
    u32 *previousHandle;
    NJS_TEXMANAGE *previous;
    NJS_TEXMANAGE *manage;
    int found;
    if ((entry->attr & 0x10000) && index != 0) {
        *bank = (entry->texaddr & 0xFC000000U) >> 26;
        previousHandle = &textures[(s32)(index - 1)].texaddr;
        previous = (NJS_TEXMANAGE *)*previousHandle;
        *globalIndex = previous->texsys->globalIndex;
        found = FindTextureManageByPalette(*globalIndex, *bank);
        if (found < 0) {
            if (FindFreeTextureSlots(&manage, 0) < 0)
                return -1;
            entry->texaddr = (u32)manage;
            manage->bank = *bank;
            manage->texsys = previous->texsys;
            manage->count = 1;
            ++manage->texsys->count;
            manage->texflag = previous->texflag;
            gjInitTextureManageHook(manage);
        } else {
            manage = &ninjaTextureManage[found];
            entry->texaddr = (u32)manage;
            ++manage->texsys->count;
            ++manage->count;
        }
        return 1;
    }
    if (entry->attr & 0x800000) {
        *globalIndex = entry->texaddr;
        *bank = -1;
    } else if (entry->attr & 0x1000000) {
        *globalIndex = entry->texaddr & 0x03ffffff;
        *bank = (entry->texaddr & 0xFC000000U) >> 26;
    } else {
        *globalIndex = 0xffffffff;
        *bank = (entry->texaddr & 0xFC000000U) >> 26;
    }
    return 0;
}

void UppercaseTexturePath(char *text)
{
    char current;
    while ((current = *text) != 0) {
        *text = (char)toupper(current);
        text++;
    }
}

void EnsureTextureFileExtension(char *destination, const char *source, const char *extension)
{
    char suffix[5];
    size_t length = strlen(source);

    /* Copy the final four characters together with the terminating NUL. */
    strcpy(suffix, source + (length + 1) - sizeof(suffix));
    UppercaseTexturePath(suffix);
    if (suffix[0] == '.') {
        if (strcmp(suffix, extension) != 0) {
            strcpy(destination, source);
            strcat(destination, extension);
        } else {
            strcpy(destination, source);
        }
    } else {
        strcpy(destination, source);
        strcat(destination, extension);
    }
}

Int IsIndexedTextureFormat(Uint32 type)
{
    switch (type & 0xFF) {
    case GX_TF_C4:
    case GX_TF_C8:
    case GX_TF_C14X2:
        return 1;
    default:
        return 0;
    }
}

Int CreateTextureSurface(NJS_TEXSURFACE *surface, Uint32 width, Uint32 height, Uint32 type)
{
    Int status = gjInitTextureSurface(surface, width, height, type);
    if (status != 0)
        return status;
    return AllocateTextureSurfacePixels(surface);
}

s32 njReleaseTextureList(NJS_TEXLIST *list)
{
    Uint32 i;
    int result = 1;

    for (i = 0; i < list->nbTexture; ++i) {
        NJS_TEXMANAGE *manage = (NJS_TEXMANAGE *)list->textures[i].texaddr;
        if (njReleaseTextureManage(manage) < 0) {
            ninjaTextureErrorStatus.n = i;
            result = -1;
        }
        list->textures[i].texaddr = 0;
    }
    return result;
}

s32 njReloadTextureByGlobalIndex(u32 globalIndex, const void *pixels, s32 mode)
{
    int index;
    int result;
    ClearTextureError();
    index = FindTextureManageByGlobalIndex(globalIndex);
    if (index < 0) {
        ninjaTextureErrorStatus.globalIndex = globalIndex;
        ninjaTextureErrorStatus.texerr = 1;
        return -1;
    }
    result = njReloadManagedTexture(&ninjaTextureManage[index], pixels, mode);
    if (result < 0)
        ninjaTextureErrorStatus.globalIndex = globalIndex;
    return result;
}

void SetTextureInfo(NJS_TEXINFO *info, void *texture, u32 type, u32 width, u32 height)
{
    info->texaddr = texture;
    info->texsurface.nWidth = width;
    info->texsurface.nHeight = height;
    info->texsurface.Type = type;
}

void njSetTextureNameAddress(NJS_TEXNAME *out, void *address, void *surface, u32 flags)
{
    if (flags & 0x40000000) {
        out->filename = address;
        out->attr = flags;
        out->texaddr = (u32)surface;
    } else {
        out->filename = address;
        out->attr = flags;
        out->texaddr = (u32)surface;
    }
}

void njInitTexManage(NJS_TEXMANAGE *table, Int count)
{
    Int index;
    ninjaTextureManage = table;
    ninjaTextureManageCount = count;
    for (index = 0; index < count; table++, index++) {
        table->tspparam = 0;
        table->texparam = 0;
        table->bank = NJD_BANK_FIRST_VAL;
        table->texsys = 0;
        table->count = 0;
        table->texflag = 0;
    }
}

void njInitTexSystem(NJS_TEXSYSTEM *table, Int count)
{
    Int index;
    ninjaTextureSystem = table;
    ninjaTextureSystemCount = count;
    for (index = 0; index < count; table++, index++) {
        table->globalIndex = NJD_GLOBALINDEX_FIRST_VAL;
        table->texsurface.Type = 0;
        table->texsurface.BitDepth = 0;
        table->texsurface.PixelFormat = 0;
        table->texsurface.nWidth = 0;
        table->texsurface.nHeight = 0;
        table->texsurface.TextureSize = 0;
        table->texsurface.fSurfaceFlags = 0;
        table->texsurface.pSurface = 0;
        table->count = 0;
    }
}

Int FindTextureManageByGlobalIndex(Uint32 globalIndex)
{
    NJS_TEXMANAGE *manage;
    NJS_TEXSYSTEM *system;
    Int index = 0;
    manage = ninjaTextureManage;
    for (; index < ninjaTextureManageCount; manage++, index++) {
        if ((system = manage->texsys) != 0 && globalIndex == system->globalIndex)
            return index;
    }
    return -1;
}

/** Find a free texture handle and, when requested, a separate slot for its backing surface. */
Int FindFreeTextureSlots(NJS_TEXMANAGE **manageOut, NJS_TEXSYSTEM **systemOut)
{
    Int index;
    NJS_TEXMANAGE *manage;
    NJS_TEXSYSTEM *system;
    Int found;

    *manageOut = 0;
    manage = ninjaTextureManage;
    for (index = 0; index < ninjaTextureManageCount; manage++, index++) {
        if (manage->texsys == 0) {
            *manageOut = manage;
            found = index;
            break;
        }
    }
    if (*manageOut == 0) {
        ninjaTextureErrorStatus.texerr = NJD_TEXERR_MAINMEMORY;
        return -1;
    }
    if (systemOut != 0) {
        *systemOut = 0;
        system = ninjaTextureSystem;
        for (index = 0; index < ninjaTextureSystemCount; system++, index++) {
            if (system->globalIndex == NJD_GLOBALINDEX_FIRST_VAL) {
                *systemOut = system;
                break;
            }
        }
        if (*systemOut == 0) {
            ninjaTextureErrorStatus.texerr = NJD_TEXERR_MAINMEMORY;
            return -1;
        }
        return found;
    }
    return found;
}

Int FindTextureManageByPalette(Uint32 globalIndex, Uint32 bank)
{
    Int index;
    NJS_TEXMANAGE *manage = ninjaTextureManage;
    for (index = 0; index < ninjaTextureManageCount; manage++, index++) {
        if (manage->bank == bank && manage->texsys != 0 &&
            manage->texsys->globalIndex == globalIndex)
            return index;
    }
    return -1;
}

void ClearReleasedTextureSlots(NJS_TEXMANAGE *manage)
{
    NJS_TEXSYSTEM *system = manage->texsys;
    if (system->count <= 0) {
        system->globalIndex = NJD_GLOBALINDEX_FIRST_VAL;
        system->texsurface.Type = 0;
        system->texsurface.BitDepth = 0;
        system->texsurface.PixelFormat = 0;
        system->texsurface.nWidth = 0;
        system->texsurface.nHeight = 0;
        system->texsurface.TextureSize = 0;
        system->texsurface.fSurfaceFlags = 0;
        system->texsurface.pSurface = 0;
        ninjaLoadedTextureCount--;
    }
    if (manage->count <= 0) {
        manage->bank = NJD_BANK_FIRST_VAL;
        manage->tspparam = 0;
        manage->texparam = 0;
        manage->texsys = 0;
        manage->texflag = 0;
    }
}

void njInitTextureEx(NJS_TEXMANAGE *manageTable, Int manageCount, NJS_TEXSYSTEM *systemTable,
                     Int systemCount)
{
    njInitTexManage(manageTable, manageCount);
    njInitTexSystem(systemTable, systemCount);
}

void njExitTexture(void)
{
    njReleaseTextureAll();
}

Sint32 njSetTexture(NJS_TEXLIST *texlist)
{
    currentGinjaRenderContext->texlist = texlist;
    return 1;
}

NJS_TEXLIST *NinjaGetCurrentTexList(void)
{
    return currentGinjaRenderContext->texlist;
}

Sint32 njSetTextureNum(Uint32 index)
{
    NJS_TEXMANAGE *texture =
        (NJS_TEXMANAGE *)currentGinjaRenderContext->texlist->textures[index].texaddr;
    currentGinjaRenderContext->texture = &texture->texsys->texsurface;
    currentGinjaRenderContext->texnum = index;
    currentGinjaRenderContext->gbix = texture->texsys->globalIndex;
    return 1;
}

s32 gjGetTextureHeapSize(s32 mode)
{
    switch (mode) {
    case 0:
    case 1:
        return OSCheckHeap(gjDisplayHeap);
    case 2:
        return (s32)gjDisplayHeapSize;
    default:
        return 0;
    }
}

void ClearTextureError(void)
{
    ninjaTextureErrorStatus.n = (Uint32)-1;
    ninjaTextureErrorStatus.globalIndex = (Uint32)-1;
    ninjaTextureErrorStatus.texerr = 0;
    ninjaTextureErrorStatus.gdstat = 0;
    ninjaTextureErrorStatus.gderr = 0;
}

void CopyTexturePixels(void *destination, const void *source, u32 bytes)
{
    njMemCopy(destination, source, bytes);
    DCFlushRange(destination, bytes);
}

/** Round the upload offset and length down to words, clip the copy at the surface end and flush it for GX. */
s32 UploadTextureSurfaceRange(const NJS_TEXSURFACE *surface, const void *source, u32 offset,
                              u32 bytes)
{
    u32 remaining;
    u32 aligned;
    offset &= ~3u;
    aligned = bytes & ~3u;
    if (aligned == 0)
        return 0;
    remaining = surface->TextureSize - offset;
    if (offset >= surface->TextureSize)
        return 7;
    if (remaining > aligned)
        remaining = aligned;
    CopyTexturePixels((void *)(offset + (u32)surface->pSurface), source, remaining);
    return 0;
}

s32 UploadTextureSurface(const NJS_TEXSURFACE *surface, const void *source)
{
    CopyTexturePixels(surface->pSurface, source, surface->TextureSize);
    return 0;
}

/** Reuse pixels by global index while keeping separate handles for different palette banks. */
Int njAcquireTextureManage(Uint32 global_index, Uint32 bank, Uint32 type, Int *index_out)
{
    NJS_TEXMANAGE *manage;
    Int original = FindTextureManageByGlobalIndex(global_index);
    Int index;
    if (IsIndexedTextureFormat(type)) {
        if (original < 0) {
            *index_out = -1;
            return 0;
        }
        index = FindTextureManageByPalette(global_index, bank);
        if (index < 0) {
            index = FindFreeTextureSlots(&manage, 0);
            if (index < 0)
                return -1;
            manage->bank = bank;
            manage->texsys = ninjaTextureManage[original].texsys;
            ++manage->texsys->count;
            manage->count = 1;
            manage->texflag = ninjaTextureManage[original].texflag;
            gjInitTextureManageHook(manage);
            *index_out = index;
            return 1;
        }
        *index_out = index;
        ++ninjaTextureManage[index].count;
        ++ninjaTextureManage[index].texsys->count;
        return 1;
    }
    *index_out = original;
    if (original < 0)
        return 0;
    ++ninjaTextureManage[original].count;
    ++ninjaTextureManage[original].texsys->count;
    return 1;
}

Int CreateTextureFromPvrHeader(Uint32 global_index, Uint32 bank, const NJS_PVRHEADERDATA *header)
{
    NJS_TEXMANAGE *manage;
    NJS_TEXSYSTEM *system;
    Int index = FindFreeTextureSlots(&manage, &system);
    if (index < 0)
        return -1;
    manage->texsys = system;
    if (NinjaAllocTextureFromHeader(manage, header) != 1) {
        manage->texsys = 0;
        return -1;
    }
    /* Leave the global index unset for an anonymous texture. */
    if (global_index != 0xFFFFFFFFU)
        manage->texsys->globalIndex = global_index;
    if (IsIndexedTextureFormat(header->nTextureType))
        manage->bank = bank;
    else
        manage->bank = -1;
    gjInitTextureManageHook(manage);
    manage->count = 1;
    manage->texsys->count = 1;
    ++ninjaLoadedTextureCount;
    return index;
}

void SetTextureListManageSlot(NJS_TEXLIST *list, s32 texture, s32 manager)
{
    list->textures[texture].texaddr = (u32)&ninjaTextureManage[manager];
}

s32 njUploadManagedTexture(s32 managerIndex, const void *pixels)
{
    NJS_TEXSYSTEM *system;

    system = ninjaTextureManage[managerIndex].texsys;
    if (system == NULL) {
        ninjaTextureErrorStatus.texerr = 1;
        return -1;
    }
    if (UploadTextureSurfaceRange(&system->texsurface, pixels, 0U,
                                  system->texsurface.TextureSize) != 0) {
        ninjaTextureErrorStatus.texerr = 8;
        return -1;
    }
    return 1;
}

s32 njReleaseTextureManageIndex(s32 managerIndex)
{
    return njReleaseTextureManage(&ninjaTextureManage[managerIndex]);
}

/** Bind a list entry to a managed surface and return zero when the caller must upload pixels. */
s32 njBindTextureFromHeader(NJS_TEXLIST *list, s32 textureIndex, u32 globalIndex, u32 bank,
                            const NJS_PVRHEADERDATA *header, Int *indexOut)
{
    s32 status;
    s32 managerIndex;

    status = njAcquireTextureManage(globalIndex, bank, header->nTextureType, indexOut);
    switch (status) {
    case -1:
        return -1;
    case 0:
        *indexOut = CreateTextureFromPvrHeader(globalIndex, bank, header);
        managerIndex = *indexOut;
        if (managerIndex < 0) {
            return -1;
        }
        SetTextureListManageSlot(list, textureIndex, managerIndex);
        return 0;
    case 1:
        SetTextureListManageSlot(list, textureIndex, *indexOut);
        return 1;
    default:
        return 0;
    }
}

void gjInitTextureManageHook(NJS_TEXMANAGE *manage)
{
}

s32 njSetTextureSurfaceByGlobalIndex(u32 globalIndex)
{
    s32 managerIndex;
    NJS_TEXSYSTEM **systemSlot;

    managerIndex = FindTextureManageByGlobalIndex(globalIndex);
    if (managerIndex < 0) {
        return -1;
    }
    systemSlot = &ninjaTextureManage[managerIndex].texsys;
    currentGinjaRenderContext->texture = &(*systemSlot)->texsurface;
    return 1;
}

s32 njReloadManagedTexture(NJS_TEXMANAGE *manage, const void *pixels, s32 mode)
{
    NJS_TEXSYSTEM *system;

    system = manage->texsys;
    if (((u32)(system->texsurface.fSurfaceFlags & 0x80000000) != 0) && ((u32)mode != 0U)) {
        if (gjReloadSpecialTextureSurface(&system->texsurface) != 0) {
            ninjaTextureErrorStatus.texerr = 8;
            return -1;
        }
        goto waitForUpload;
    }
    if (UploadTextureSurface(&system->texsurface, pixels) != 0) {
        ninjaTextureErrorStatus.texerr = 8;
        return -1;
    }
waitForUpload:
    do {

    } while (gjGetTextureUploadStatus() != 0);
    return 1;
}

/** Drop one handle and surface reference, freeing the pixels only when the last surface reference is gone. */
s32 njReleaseTextureManage(NJS_TEXMANAGE *manage)
{
    NJS_TEXSYSTEM *system;
    NJS_TEXSYSTEM *releasedSystem;
    s32 references;
    s32 systemReferences;
    Int *systemCount;

    if ((NJS_TEXSYSTEM *)manage->texsys == NULL) {
        return -1;
    }
    references = manage->count;
    if (references > 0) {
        manage->count = references - 1;
    }
    system = manage->texsys;
    systemReferences = *(systemCount = &system->count);
    if (systemReferences > 0) {
        *systemCount = systemReferences - 1;
        releasedSystem = manage->texsys;
        if ((s32)releasedSystem->count == 0) {
            FreeTextureSurfacePixels(&releasedSystem->texsurface);
            currentGinjaRenderContext->gbix = -1U;
        }
    }
    ClearReleasedTextureSlots(manage);
    return 1;
}

void njReleaseTextureAll(void)
{
    s32 index;
    NJS_TEXSYSTEM *system;
    NJS_TEXMANAGE *manage;

    system = ninjaTextureSystem;
    for (index = 0; index < ninjaTextureSystemCount; ++index) {
        if (system->globalIndex != NJD_GLOBALINDEX_FIRST_VAL) {
            FreeTextureSurfacePixels(&system->texsurface);
        }
        system->globalIndex = NJD_GLOBALINDEX_FIRST_VAL;
        system->texsurface.Type = 0;
        system->texsurface.BitDepth = 0;
        system->texsurface.PixelFormat = 0;
        system->texsurface.nWidth = 0;
        system->texsurface.nHeight = 0;
        system->texsurface.TextureSize = 0;
        system->texsurface.fSurfaceFlags = 0;
        system->texsurface.pSurface = NULL;
        ++system;
    }
    manage = ninjaTextureManage;
    for (index = 0; index < ninjaTextureManageCount; ++index) {
        manage->bank = NJD_BANK_FIRST_VAL;
        manage->tspparam = 0;
        manage->texparam = 0;
        manage->texsys = NULL;
        manage->count = 0;
        manage->texflag = 0;
        ++manage;
    }
    ninjaLoadedTextureCount = 0;
    currentGinjaRenderContext->gbix = 0xFFFFFFFFU;
}

void SwapTextureWordBytes(u32 *value)
{
    u32 original = *value;
    *value = ((original & 0xFFU) << 24) |
             (((original & 0xFF00U) << 8) |
              (((original & 0xFF000000U) >> 24) | ((original & 0xFF0000U) >> 8)));
}

void SetTextureManagePaletteBank(NJS_TEXMANAGE *texture, Uint32 bank)
{
     texture -> bank = bank;
}


void njSetPaletteBankNum(Uint32 index, Uint32 bank)
{
    SetTextureManagePaletteBank(
        (NJS_TEXMANAGE *)currentGinjaRenderContext->texlist->textures[index].texaddr, bank);
}

void njSetPaletteMode(unsigned int value)
{
    ninjaPaletteMode = value;
}

s32 gjReadTexturePalette(const void *data, NJS_TEXPALETTE *palette)
{
    u32 word;
    ClearTextureError();
    word = *(const u32 *)data;
    SwapTextureWordBytes(&word);
    switch ((s32)word) {
    case 0x4C505647: {
        const PALETTE_FILE_FIELDS *fields = (const PALETTE_FILE_FIELDS *)((const u8 *)data + 4);
        word = fields->size;
        SwapTextureWordBytes(&word);
        njMemCopy(palette->palette, (const u8 *)data + 16, word - 8);
        palette->bank = fields->bank;
        palette->offset = fields->offset;
        palette->count = fields->count;
        palette->mode = fields->mode;
        break;
    }
    default:
        return -1;
    }
    return 1;
}

Uint32 NinjaGetCurrentGlobalIndex(void)
{
    return currentGinjaRenderContext->gbix;
}

Int gjInitTextureSurface(NJS_TEXSURFACE *surface, Uint32 width, Uint32 height, Uint32 type)
{
    Int status = 0;
    Uint32 mipmap;
    Uint32 flags = 0;
    surface->Type = type & NJD_TEXFMT_COLOR_MASK;
    surface->nWidth = width;
    surface->nHeight = height;
    /* In the GVR packed type, bits 8 and 9 mean mipmapped and palettized. */
    mipmap = type & 0x100;
    if (mipmap && width != height)
        status = 4;
    surface->fSurfaceFlags = 0;
    if (mipmap)
        flags |= NJD_SURFACEFLAGS_MIPMAPED;
    if (type & 0x200)
        flags |= NJD_SURFACEFLAGS_PALETTIZED;
    surface->fSurfaceFlags |= flags;
    surface->TextureSize = GetTextureSurfaceBufferSize(surface);
    return status;
}

Uint32 GetTextureSurfaceBufferSize(const NJS_TEXSURFACE *surface)
{
    GXBool mipmap = (surface->fSurfaceFlags & NJD_SURFACEFLAGS_MIPMAPED) ? GX_TRUE : GX_FALSE;
    return GXGetTexBufferSize(surface->nWidth, surface->nHeight, surface->Type, mipmap, 100);
}

Int AllocateTextureSurfacePixels(NJS_TEXSURFACE *surface)
{
    Int status = 0;
    void *buffer = OSAllocFromHeap(gjDisplayHeap, surface->TextureSize);
    if (buffer == 0)
        status = 3;
    else
        surface->pSurface = buffer;
    return status;
}

Int FreeTextureSurfacePixels(NJS_TEXSURFACE *surface)
{
    OSFreeToHeap(gjDisplayHeap, surface->pSurface);
    return 0;
}

Int gjReloadSpecialTextureSurface(NJS_TEXSURFACE *surface)
{
    return 0;
}


Int gjGetTextureUploadStatus(void)
{
    return 0;
}


#include "assets/main/gjSystem.inc"

#include <MAIN/ninja_texture_resources_local.h>

void gjSelectRenderContext(Int index)
{
    currentGinjaRenderContext = &ginjaRenderContexts[index];
}
// Set the initial drawing parameters and clear the texture selection.
void gjInitRenderContext(NJS_CONTEXT *context)
{
    context->globalparam = 0x808C0000;
    context->texture = 0;
    context->tspparam = 0x949004C0;
    context->colormode = 0x00080012;
    context->gbix = -1;
    context->bank = -1;
    context->modparam = 0x20000000;
    context->texlist = 0;
}
// Write the selected source or destination blend factor into the current context.
void __njColorBlendingMode(int side, int mode)
{
    BlendModeTable modes = blend_mode_table;
    if (mode == 0)
        currentGinjaRenderContext->tspparam =
            (currentGinjaRenderContext->tspparam & 0x03ffffff) | 0xb0000000;
    /* The original repeats this condition; its second special case is unreachable. */
    else if (mode == 0)
        currentGinjaRenderContext->tspparam =
            (currentGinjaRenderContext->tspparam & 0x03ffffff) | 0x94000000;
    else if (side == 0)
        currentGinjaRenderContext->tspparam =
            (currentGinjaRenderContext->tspparam & 0x1fffffff) | (modes.entries[mode] << 29);
    else
        currentGinjaRenderContext->tspparam =
            (currentGinjaRenderContext->tspparam & 0xe3ffffff) | (modes.entries[mode] << 26);
}
// Translate the stored blend factors to GX and enable or disable blending.
void gjApplyContextBlendMode(Int enabled)
{
    Uint32 parameters = currentGinjaRenderContext->tspparam;
    GXBlendFactor source =
        gx_blend_factor_table[(parameters & NJD_COLORBLEND_MASK_SRC) >> NJD_COLORBLEND_SHIFT_SRC];
    GXBlendFactor destination =
        gx_blend_factor_table[(parameters & NJD_COLORBLEND_MASK_DST) >> NJD_COLORBLEND_SHIFT_DST];
    if (enabled) {
        GXSetBlendMode(GX_BM_BLEND, source, destination, GX_LO_CLEAR);
    } else {
        GXSetBlendMode(GX_BM_NONE, source, destination, GX_LO_CLEAR);
    }
}

void gjApplyStartupFogFlags(void)
{
}

void gjApplyStartupFogScalar(void)
{
}
// Average each RGB component of the three supplied colors for the clear color.
void gjSetBackColor(u32 first, u32 second, u32 third)
{
    u8 red = (u8)((((first & 0x00FF0000U) >> 16) + ((second & 0x00FF0000U) >> 16) +
                   ((third & 0x00FF0000U) >> 16)) /
                  3);
    u8 green = (u8)((((first & 0x0000FF00U) >> 8) + ((second & 0x0000FF00U) >> 8) +
                     ((third & 0x0000FF00U) >> 8)) /
                    3);
    u8 blue = (u8)(((first & 255) + (second & 255) + (third & 255)) / 3);
    gjSetClearColorRGB(red, green, blue);
}

void gjSetClearColorRGB(u8 red, u8 green, u8 blue)
{
    ginjaCopyClearColor.r = red;
    ginjaCopyClearColor.g = green;
    ginjaCopyClearColor.b = blue;
    ginjaCopyClearColor.a = 0;
    GXSetCopyClear(ginjaCopyClearColor, ginjaCopyClearDepth);
}

void gjInitPreTextureState(void)
{
}

/* Maintained Native callers supply0/0x2000; this GC stub ignores the mode. */
void gjTextureFilterMode(u32 mode)
{
}

void gjInitTextureAddressingHook(void)
{
}

void gjSetTextureClampMode(Int mode)
{
    Uint32 *parameters = &currentGinjaRenderContext->tspparam;
    *parameters = (*parameters & ~NJD_TEXTURECLAMP_MASK) | mode;
}

void gjSetTextureFlipMode(Int mode)
{
    Uint32 *parameters = &currentGinjaRenderContext->tspparam;
    *parameters = (*parameters & ~NJD_TEXTUREFLIP_MASK) | mode;
}

void gjSetLegacyTextureParameter(s32 mode)
{
    /* The GameCube implementation ignores this texture API setting. */
}

const BlendModeTable blend_mode_table = {ASSET_blend_mode_table};

const GXBlendFactor gx_blend_factor_table[8] = {
    GX_BL_ZERO,     GX_BL_ONE,         GX_BL_SRCCOL,   GX_BL_INVSRCCOL,
    GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_BL_DSTALPHA, GX_BL_INVDSTALPHA,
};

GXColor ginjaCopyClearColor = {ASSET_ginjaCopyClearColor};
u32 ginjaCopyClearDepth = ASSET_ginjaCopyClearDepth;

#include <MAIN/gj_system_local.h>

u8 gjUnblankOnNextFrame = ASSET_gjUnblankOnNextFrame;

const GXColor gjInitialClearColor = {ASSET_gjInitialClearColor};

void gjInitDisplay(DisplayMemoryConfig *config)
{
    gjSelectRenderMode(config->renderMode, config->retraceInterval);
    gjInitDisplayMemory(config);
    VIConfigure(ginjaVideoMode);
    gjInitGraphics();
    gjInitFrameBuffers();
    gjSetOpaqueDepthMode();
}

void gjInvalidateGraphicsCaches(void)
{
    GXInvalidateVtxCache();
    GXInvalidateTexAll();
}

void gjCopyDisplayToFrameBuffer(void)
{
    gjSetOpaqueDepthMode();
    GXSetColorUpdate(GX_TRUE);
    GXCopyDisp(gjCopyFrameBuffer, GX_TRUE);
    GXFlush();
    GXDrawDone();
}

void gjSwapFrameBuffer(void)
{
    gjPresentFrameBuffer();
}

/** Queue the completed buffer for VI and switch the GX copy target to the other buffer. */
void gjPresentFrameBuffer(void)
{
    VISetNextFrameBuffer(gjCopyFrameBuffer);
    if (gjUnblankOnNextFrame != 0) {
        VISetBlack(FALSE);
        gjUnblankOnNextFrame = 0;
    }
    VIFlush();
    {
        void *first;
        if (gjCopyFrameBuffer == (first = gjFrameBufferA))
            gjCopyFrameBuffer = gjFrameBufferB;
        else
            gjCopyFrameBuffer = first;
    }
}

void gjWaitRetraceInterval(void)
{
    while (VIGetRetraceCount() <= gjLastRetraceCount + gjRetraceInterval - 1) {
    }
    gjLastRetraceCount = VIGetRetraceCount();
}

void gjInitDisplayMemory(DisplayMemoryConfig *config)
{
    LCEnable();
    gjFrameBufferA = config->framebufferA;
    gjFrameBufferB = config->framebufferB;
    gjCopyFrameBuffer = gjFrameBufferB;
    gjFifoMemory = config->fifoMemory;
    gjFifoSize = config->fifoSize;
    gjDisplayHeap = OSCreateHeap(config->heapMemory, config->heapMemory + config->heapSize);
    gjDisplayHeapSize = config->heapSize;
}

void gjSelectRenderMode(GXRenderModeObj *mode, u32 interval)
{
    if (mode) {
        ginjaVideoMode = mode;
    } else {
        gjGetDefaultRenderMode(ginjaVideoMode, &gjDefaultRenderMode);
        ginjaVideoMode = &gjDefaultRenderMode;
        interval = 1;
    }
    gjRetraceInterval = interval;
    gjLastRetraceCount = VIGetRetraceCount();
}

void gjSetRetraceInterval(u32 interval)
{
    gjRetraceInterval = interval;
}

void gjInitGraphics(void)
{
    s32 i;
    s32 index;
    u32 address;
    struct {
        GXBool filterAA;
        GXBool pixelAA;
        u16 xfbHeight;
    } copy;

    // Read the AA flag again before choosing the pixel format.
    copy.filterAA = GX_FALSE;
    copy.xfbHeight = 0;
    copy.pixelAA = GX_FALSE;
    gjDisplayFifo = GXInit(gjFifoMemory, gjFifoSize);
    ginjaDisplayFifoPointer = gjDisplayFifo;
    GXSetViewport(0.0f, 0.0f, (f32)ginjaVideoMode->fbWidth, (f32)ginjaVideoMode->xfbHeight, 0.0f,
                  1.0f);
    GXSetScissor(0, 0, ginjaVideoMode->fbWidth, ginjaVideoMode->efbHeight);
    GXSetDispCopySrc(0, 0, ginjaVideoMode->fbWidth, ginjaVideoMode->efbHeight);
    {
        u16 copyWidth;
        u16 copyHeight;
        copyWidth = ginjaVideoMode->fbWidth;
        copy.xfbHeight = ginjaVideoMode->xfbHeight;
        copyHeight = copy.xfbHeight;
        GXSetDispCopyDst(copyWidth, copyHeight);
    }
    GXSetDispCopyYScale((f32)ginjaVideoMode->xfbHeight / (f32)ginjaVideoMode->efbHeight);
    {
        GXBool sampleAA;

        copy.filterAA = ginjaVideoMode->aa;
        sampleAA = copy.filterAA;
        GXSetCopyFilter(sampleAA, ginjaVideoMode->sample_pattern, GX_TRUE, ginjaVideoMode->vfilter);
    }
    copy.pixelAA = ginjaVideoMode->aa != GX_FALSE;
    if (copy.pixelAA) {
        GXSetPixelFmt(GX_PF_RGB565_Z16, GX_ZC_LINEAR);
    } else {
        GXSetPixelFmt(GX_PF_RGB8_Z24, GX_ZC_LINEAR);
    }

    address = 0xC0000;
    index = 0;
    /* The region index continues across the two palette-size groups. */
    for (i = 0; i < 64; ++index) {
        GXInitTlutRegion(&gjTlutRegions[index], address, GX_TLUT_16);
        address += 0x200;
        ++i;
    }
    for (i = 0; i < 16; ++index) {
        GXInitTlutRegion(&gjTlutRegions[index], address, GX_TLUT_256);
        address += 0x2000;
        ++i;
    }
    GXSetTlutRegionCallback(gjGetTlutRegion);
    GXInvalidateTexAll();
    GXSetCopyClear(gjInitialClearColor, 0xFFFFFF);
    GXCopyDisp(gjCopyFrameBuffer, GX_TRUE);
}

void gjInitFrameBuffers(void)
{
    VISetNextFrameBuffer(gjFrameBufferA);
    gjCopyFrameBuffer = gjFrameBufferB;
    VIFlush();
    VIWaitForRetrace();
    if (ginjaVideoMode->viTVmode & (u32)VI_NON_INTERLACE)
        VIWaitForRetrace();
}

void gjInitNinja(void)
{
    gjInitNinjaDefaults();
}

void gjInitNinjaDefaults(void)
{
    s32 i;
    f32 radians;
    s32 phase;
    f32 *value;
    NJS_POINT2 viewportSize;
    NJS_CLIP *clip = &_nj_clip_nearfar_;
    NJS_SCREEN *screen = &_nj_screen_;

    viewportSize.x = 640.0f;
    viewportSize.y = 480.0f;
    screen->ax = 1.0f;
    screen->ay = 1.0f;
    screen->aspect = 1.0f;
    screen->dist = 500.0f;
    screen->xad = screen->ax * screen->dist;
    screen->yad = -(screen->ay * screen->dist);
    screen->ooxad = 1.0f / screen->xad;
    screen->ooyad = 1.0f / screen->yad;
    clip->f_clip = 60000.0f;
    clip->n_clip = 1.0f;
    screen->w = viewportSize.x;
    screen->h = viewportSize.y;
    clip->d[0].x = 0.0f;
    clip->d[0].y = 0.0f;
    clip->d[1].x = screen->w - 1.0f;
    clip->d[1].y = screen->h - 1.0f;
    ninjaControl3DFlags = 0;
    ninjaMotionObjectCallback = 0;
    ginjaInverseU16Range = 1.0f / 65535.0f;
    for (i = 0; i < 6; i++) {
        gjInitRenderContext(&ginjaRenderContexts[i]);
    }

    value = njSinCosTbl.values;
    for (i = 0; i < 65536; i++) {
        phase = i * 2;
        radians = (3.141592f * (f32)phase) / 65536.0f;
        *value++ = sin__Ff(radians);
        *value++ = cos__Ff(radians);
    }
    gjSelectRenderContext(0);
}

GXTlutRegion *gjGetTlutRegion(u32 index)
{
    return &gjTlutRegions[index];
}

u32 gjGetFrameBufferSize(GXRenderModeObj *mode)
{
    u16 width;
    GXRenderModeObj fallback;
    if (mode == NULL) {
        gjGetDefaultRenderMode(mode, &fallback);
        mode = &fallback;
    }
    width = mode->fbWidth;
    width = (width + 15) & ~15;
    return (u32)width * mode->xfbHeight * 2;
}

/** Select the fallback display mode from the console's TV format. */
void gjGetDefaultRenderMode(GXRenderModeObj *source, GXRenderModeObj *destination)
{
    switch ((s32)VIGetTvFormat()) {
    case VI_NTSC:
        source = &GXNtsc480IntDf;
        break;
    case VI_PAL:
        source = &GXPal528IntDf;
        break;
    case VI_MPAL:
        source = &GXMpal480IntDf;
        break;
    default:
        OSPanic("gjSystem.c", 0x2E3, "invalid TV format\n");
        break;
    }
    GXAdjustForOverscan(source, destination, 0, 0);
}

GXRenderModeObj gjDefaultRenderMode;

s32 ginjaChunkPolygonDrawDepth;
u32 ginjaChannelLightMask;
f32 ginjaDirectionalLightDistance;
u32 ninjaControl3DFlags;
u32 chunkAttributeState;
u32 chunkControlState;
u32 ginjaChunkBlendFlags;
f32 ginjaNegativeNearClip;
f32 ginjaNegativeFarClip;
f32 ginjaInverseClipDepthSpan;
f32 ginjaInverseU16Range;
Sint32 *chunkShapeVertexBuffer;
NJS_MATRIX *_nj_current_matrix_ptr_;
NJS_MATRIX *_nj_base_matrix;
NJS_MATRIX *ninjaMatrixStackLimit;
NJS_TEXMANAGE *ninjaTextureManage;
Int ninjaTextureManageCount;
NJS_TEXSYSTEM *ninjaTextureSystem;
Int ninjaTextureSystemCount;
Int ninjaLoadedTextureCount;
unsigned int ninjaPaletteMode;
OSHeapHandle gjDisplayHeap;
u32 gjDisplayHeapSize;
NJS_CONTEXT *currentGinjaRenderContext;
void *gjFrameBufferA;
void *gjFrameBufferB;
void *gjCopyFrameBuffer;
GXRenderModeObj *ginjaVideoMode;
u32 gjRetraceInterval;
u32 gjLastRetraceCount;
GXFifoObj *ginjaDisplayFifoPointer;
GXFifoObj *gjDisplayFifo;
u32 gjFifoSize;
void *gjFifoMemory;

GXTlutRegion gjTlutRegions[80];
