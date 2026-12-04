#ifndef MAIN_NINJA_TEXTURE_LOAD_LOCAL_H
#define MAIN_NINJA_TEXTURE_LOAD_LOCAL_H
#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <Dolphin/dvd.h>
#include <stddef.h>

typedef Int (*TextureLoader)(NJS_TEXLIST *, Int);
extern TextureLoader texture_loader_table[4];
extern void *ninjaTextureReadBuffer;
extern s32 ninjaTextureReadBufferBytes;
extern NJS_TEXERRSTAT ninjaTextureErrorStatus;
extern u32 textureDiscHeaderBuffer[8];
extern char ninja_texture_load_gvr_text[5];
extern Int ninjaLoadedTextureCount;
extern NJS_TEXMANAGE *ninjaTextureManage;

void ClearTextureError(void);
u32 *NinjaReadTextureChunkHeader(NJS_PVRHEADERDATA *, u32 *, u32 *);
Int njIsTextureUploadReady(void);
Int njPrepareTextureListEntry(NJS_TEXLIST *, Int, u32 *, Int *);
void EnsureTextureFileExtension(char *, const char *, const char *);
Int njBindTextureFromHeader(NJS_TEXLIST *, Int, u32, Int, NJS_PVRHEADERDATA *, Int *);
Int njUploadManagedTexture(Int, const void *);
void njReleaseTextureManageIndex(Int);
void SetTextureListManageSlot(NJS_TEXLIST *, Int, Int);
Int njAcquireTextureManage(u32, Int, u32, Int *);
Int FindFreeTextureSlots(NJS_TEXMANAGE **, NJS_TEXSYSTEM **);
s32 ReadDvdWithThreadedCallbacks(DVDFileInfo *, void *, s32, s32);

void njSetTextureReadBuffer(void *buffer, s32 size);
void njGetTextureReadBuffer(void **buffer, s32 *size);
void njInitTextureNameBuffer(NJS_TEXLIST *list,NJS_TEXNAME *names,void *records,s32 count);
Int njLoadTextureListEntry(NJS_TEXLIST *list, Int index);
Int gjLoadTextureFromDisc(NJS_TEXLIST *list,Int index);
Int gjLoadTextureFromMemory(NJS_TEXLIST *list,Int index);
Int njReserveTextureFromInfo(NJS_TEXLIST *list,Int index);
Int njReserveTextureByGlobalIndex(NJS_TEXLIST *list,Int index);
Int njLoadTexture(NJS_TEXLIST *list);

size_assert(NJS_TEXNAME,12);
size_assert(NJS_TEXLIST,8);
size_assert(NJS_PVRHEADERDATA,8);
size_assert(NJS_TEXSURFACE,32);
size_assert(NJS_TEXINFO,36);
size_assert(NJS_TEXSYSTEM,40);
size_assert(NJS_TEXMANAGE,24);
size_assert(NJS_TEXERRSTAT,32);
size_assert(DVDFileInfo,0x3C);
static_assert(offsetof(NJS_TEXNAME,attr)==4);
static_assert(offsetof(NJS_TEXNAME,texaddr)==8);
static_assert(offsetof(NJS_TEXLIST,nbTexture)==4);
static_assert(offsetof(NJS_PVRHEADERDATA,nWidth)==4);
static_assert(offsetof(NJS_PVRHEADERDATA,nHeight)==6);
static_assert(offsetof(NJS_TEXINFO,texsurface)==4);
static_assert(offsetof(NJS_TEXINFO,texsurface)+offsetof(NJS_TEXSURFACE,nWidth)==0x10);
static_assert(offsetof(NJS_TEXINFO,texsurface)+offsetof(NJS_TEXSURFACE,nHeight)==0x14);
static_assert(offsetof(NJS_TEXMANAGE,texsys)==0xC);
static_assert(offsetof(NJS_TEXSYSTEM,texsurface)+offsetof(NJS_TEXSURFACE,pSurface)==0x20);
static_assert(offsetof(NJS_TEXSYSTEM,count)==0x24);
static_assert(offsetof(NJS_TEXERRSTAT,n)==0);
static_assert(offsetof(NJS_TEXERRSTAT,texerr)==8);
static_assert(offsetof(DVDFileInfo,length)==0x34);
static_assert(sizeof(texture_loader_table)==16);
static_assert(sizeof(textureDiscHeaderBuffer)==32);
#endif
