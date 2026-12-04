#include <MAIN/scene_draw_api.h>
#ifndef MAIN_NINJA_TEXTURE_RESOURCES_LOCAL_H
#define MAIN_NINJA_TEXTURE_RESOURCES_LOCAL_H
#include <sa2b_types.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njcontext.h>
#include <Dolphin/gx.h>
#include <Dolphin/os.h>
#include <stl/stddef.h>
#include <string.h>
#include <ctype.h>

/* File payload fields following the four-byte GVPL tag. */
typedef struct PaletteFileFields {
    u32 size;
    u16 mode;
    s16 bank;
    s16 offset;
    s16 count;
} PALETTE_FILE_FIELDS;
typedef struct BlendModeTable { u32 entries[12]; } BlendModeTable;

typedef char texture_surface_size_assert[sizeof(NJS_TEXSURFACE) == 0x20 ? 1 : -1];
typedef char texture_pixels_assert[offsetof(NJS_TEXSURFACE, pSurface) == 0x1C ? 1 : -1];
typedef char texture_manager_size_assert[sizeof(NJS_TEXMANAGE) == 0x18 ? 1 : -1];
typedef char texture_manager_system_assert[offsetof(NJS_TEXMANAGE, texsys) == 0xC ? 1 : -1];
typedef char texture_system_size_assert[sizeof(NJS_TEXSYSTEM) == 0x28 ? 1 : -1];
typedef char texture_system_count_assert[offsetof(NJS_TEXSYSTEM, count) == 0x24 ? 1 : -1];
typedef char texture_name_size_assert[sizeof(NJS_TEXNAME) == 0xC ? 1 : -1];
typedef char texture_list_size_assert[sizeof(NJS_TEXLIST) == 8 ? 1 : -1];
typedef char texture_info_size_assert[sizeof(NJS_TEXINFO) == 0x24 ? 1 : -1];
typedef char texture_header_size_assert[sizeof(NJS_PVRHEADERDATA) == 8 ? 1 : -1];
typedef char texture_palette_size_assert[sizeof(NJS_TEXPALETTE) == 0xC ? 1 : -1];
typedef char texture_palette_file_size_assert[sizeof(PALETTE_FILE_FIELDS) == 0xC ? 1 : -1];
typedef char texture_palette_bank_assert[offsetof(PALETTE_FILE_FIELDS, bank) == 6 ? 1 : -1];
typedef char texture_palette_count_assert[offsetof(PALETTE_FILE_FIELDS, count) == 0xA ? 1 : -1];
typedef char texture_error_size_assert[sizeof(NJS_TEXERRSTAT) == 0x20 ? 1 : -1];
typedef char texture_context_size_assert[sizeof(NJS_CONTEXT) == 0x2C ? 1 : -1];
typedef char texture_context_tsp_assert[offsetof(NJS_CONTEXT, tspparam) == 0xC ? 1 : -1];
typedef char texture_context_list_assert[offsetof(NJS_CONTEXT, texlist) == 0x20 ? 1 : -1];
typedef char texture_blend_table_size_assert[sizeof(BlendModeTable) == 0x30 ? 1 : -1];

extern NJS_CONTEXT *currentGinjaRenderContext;
extern NJS_CONTEXT ginjaRenderContexts[6];
extern NJS_TEXERRSTAT ninjaTextureErrorStatus;
extern NJS_TEXMANAGE *ninjaTextureManage;
extern Int ninjaTextureManageCount;
extern Int ninjaTextureSystemCount;
extern Int ninjaLoadedTextureCount;
extern NJS_TEXSYSTEM *ninjaTextureSystem;
extern OSHeapHandle gjDisplayHeap;
extern u32 gjDisplayHeapSize;
extern unsigned int ninjaPaletteMode;
extern const BlendModeTable blend_mode_table;
extern const GXBlendFactor gx_blend_factor_table[8];
extern GXColor ginjaCopyClearColor;
extern u32 ginjaCopyClearDepth;
long OSCheckHeap(OSHeapHandle heap);
void njMemCopy(void *destination, const void *source, u32 bytes);

void NinjaSwapTextureHeaderWord(u32 *word);
u32 *NinjaReadTextureChunkHeader(void *header, u32 *globalIndex, u32 *data);
Int NinjaAllocTextureFromHeader(NJS_TEXMANAGE *texture, const NJS_PVRHEADERDATA *header);
Int njIsTextureUploadReady(void);
s32 njPrepareTextureListEntry(NJS_TEXLIST *list,u32 index,u32 *globalIndex,s32 *bank);
void UppercaseTexturePath(char *text);
void EnsureTextureFileExtension(char *destination,const char *source,const char *extension);
Int IsIndexedTextureFormat(Uint32 type);
Int CreateTextureSurface(NJS_TEXSURFACE *surface, Uint32 width, Uint32 height, Uint32 type);
s32 njReleaseTextureList(NJS_TEXLIST *list);
s32 njReloadTextureByGlobalIndex(u32 globalIndex,const void *pixels,s32 mode);
void SetTextureInfo(NJS_TEXINFO *info,void *texture,u32 type,u32 width,u32 height);
void njSetTextureNameAddress(NJS_TEXNAME *out, void *address, void *surface, u32 flags);
void njInitTexManage(NJS_TEXMANAGE *table, Int count);
void njInitTexSystem(NJS_TEXSYSTEM *table, Int count);
Int FindTextureManageByGlobalIndex(Uint32 globalIndex);
Int FindFreeTextureSlots(NJS_TEXMANAGE **manageOut, NJS_TEXSYSTEM **systemOut);
Int FindTextureManageByPalette(Uint32 globalIndex, Uint32 bank);
void ClearReleasedTextureSlots(NJS_TEXMANAGE *manage);
void njInitTextureEx(NJS_TEXMANAGE *manageTable, Int manageCount,
                 NJS_TEXSYSTEM *systemTable, Int systemCount);
void njExitTexture(void);
Sint32 njSetTexture(NJS_TEXLIST *texlist);
NJS_TEXLIST *NinjaGetCurrentTexList(void);
Sint32 njSetTextureNum(Uint32 index);
s32 gjGetTextureHeapSize(s32 mode);
void ClearTextureError(void);
void CopyTexturePixels(void *destination, const void *source, u32 bytes);
s32 UploadTextureSurfaceRange(const NJS_TEXSURFACE *surface, const void *source, u32 offset, u32 bytes);
s32 UploadTextureSurface(const NJS_TEXSURFACE *surface, const void *source);
Int njAcquireTextureManage(Uint32 global_index,Uint32 bank,Uint32 type,Int *index_out);
Int CreateTextureFromPvrHeader(Uint32 global_index,Uint32 bank,const NJS_PVRHEADERDATA *header);
void SetTextureListManageSlot(NJS_TEXLIST *list,s32 texture,s32 manager);
s32 njUploadManagedTexture(s32 managerIndex, const void *pixels);
s32 njReleaseTextureManageIndex(s32 managerIndex);
s32 njBindTextureFromHeader(NJS_TEXLIST *list, s32 textureIndex, u32 globalIndex, u32 bank, const NJS_PVRHEADERDATA *header, Int *indexOut);
void gjInitTextureManageHook(NJS_TEXMANAGE *manage);
s32 njSetTextureSurfaceByGlobalIndex(u32 globalIndex);
s32 njReloadManagedTexture(NJS_TEXMANAGE *manage, const void *pixels, s32 mode);
s32 njReleaseTextureManage(NJS_TEXMANAGE *manage);
void njReleaseTextureAll(void);
void SwapTextureWordBytes(u32 *value);
void SetTextureManagePaletteBank(NJS_TEXMANAGE *texture, Uint32 bank);
void njSetPaletteBankNum(Uint32 index, Uint32 bank);
void njSetPaletteMode(unsigned int value);
s32 gjReadTexturePalette(const void *data, NJS_TEXPALETTE *palette);
Uint32 NinjaGetCurrentGlobalIndex(void);
Int gjInitTextureSurface(NJS_TEXSURFACE *surface, Uint32 width, Uint32 height, Uint32 type);
Uint32 GetTextureSurfaceBufferSize(const NJS_TEXSURFACE *surface);
Int AllocateTextureSurfacePixels(NJS_TEXSURFACE *surface);
Int FreeTextureSurfacePixels(NJS_TEXSURFACE *surface);
Int gjReloadSpecialTextureSurface(NJS_TEXSURFACE *surface);
Int gjGetTextureUploadStatus(void);
void gjSelectRenderContext(Int index);
void gjInitRenderContext(NJS_CONTEXT *context);
void __njColorBlendingMode(int side,int mode);
void gjApplyContextBlendMode(Int enabled);
void gjApplyStartupFogFlags(void);
void gjApplyStartupFogScalar(void);

void gjSetClearColorRGB(u8 red, u8 green, u8 blue);
void gjInitPreTextureState(void);
void gjTextureFilterMode(u32 mode);
void gjInitTextureAddressingHook(void);
void gjSetTextureClampMode(Int mode);
void gjSetTextureFlipMode(Int mode);
void gjSetLegacyTextureParameter(s32 mode);
#endif
