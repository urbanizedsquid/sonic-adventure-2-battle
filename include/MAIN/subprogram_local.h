#include <MAIN/stage_number_api.h>
#ifndef MAIN_SUBPROGRAM_LOCAL_H
#define MAIN_SUBPROGRAM_LOCAL_H
#include <MAIN/ninja_memory_api.h>
#include <MAIN/subprogram_file_api.h>
#include <sa2b_types.h>
#include <samt/sonic/file_ctl.h>
#include <samt/sonic/player.h>
#include <samt/shinobi/sg_maloc.h>
#include <Dolphin/os.h>
#include <Dolphin/dvd.h>
#include <stddef.h>
#include <string.h>
#include <stdio.h>

/* This models the observed r3 value at REL entry calls. Provider parameter
 * consumption remains unrecovered; no provider prototype is exported here. */
typedef void (*RelModuleEntry)(OSModuleHeader *);
typedef struct FileHandle FileHandle;
extern SUBPRG_HEADER *gActiveSubprogram;
extern OSModuleHeader *gRelModuleHeader;
extern s32 gRelModuleUsesHeap;
extern void *gRelModuleAllocation;
extern void *gRelModuleBssAllocation;
extern void *gRelModuleBss;
extern void *relAlignedBssEnd;
extern char demo_filename_suffix[4];
extern const char subprogram_chaomain_text[9];
extern char *cameraArchiveCharacterSuffixes[11];

size_assert(uintptr_t,4);
size_assert(SUBPRG_HEADER,0x18);
size_assert(OSModuleInfo,0x20);
size_assert(OSModuleHeader,0x48);
static_assert(offsetof(SUBPRG_HEADER,ctrl.subprgprolog)==0xC);
static_assert(offsetof(SUBPRG_HEADER,ctrl.subprgepilog)==0x10);
static_assert(offsetof(SUBPRG_HEADER,ctrl.subprgmanager)==0x14);
static_assert(offsetof(OSModuleHeader,bssSize)==0x20);
static_assert(offsetof(OSModuleHeader,prolog)==0x34);
static_assert(offsetof(OSModuleHeader,epilog)==0x38);
static_assert(offsetof(Sa2GameState,languageAndSystemBytes[3])==0x13);
static_assert(offsetof(Sa2GameState,controllerAndMenuBytes[9])==0x47);
static_assert(offsetof(Sa2GameState,TWO_PLAYER)==0x1E);

FileHandle *GdfsOpenFile(const char *,s32);
s32 gdFsGetFileSize(FileHandle *,s32 *);
s32 gdFsRead(FileHandle *,s32,void *);
void gdFsClose(FileHandle *);
void *MAlloc(u32);
void njMemCopy4(void *,const void *,u32);
u32 DecompressPrs(const u8 *,u8 *);
BOOL ReadHostIoFile(const char *,void *,s32 *);

s32 GetPlayerCharacter(s32);
s32 GetStagePlayerCharacter(s32);
void ClearCameraCollisionEntries(void);
OSTick OSGetTick(void);
s32 DVDGetDriveStatus(void);
extern const char stage_rel_d_suffix[2];
extern const char subprogram_rel_text[5];
extern const char subprogram_prs_text[5];
extern const char subprogram_stg_02d_format[8];
extern const char demo_two_player_suffix[4];
extern const char stage_empty_suffix[4];
extern const char subprogram_cart_text[5];
extern const char stage_bin_extension_lower[5];
extern const char cameraArchiveFilename[8];
extern const char stage_bin_extension_upper[5];
extern const char stage_bitmap_extension_upper[5];
extern const char stage_bitmap_extension_lower[5];

void UnloadRelSubprogram(void);
void CallActiveSubprogramProlog(void);
s32 UpdateActiveSubprogram(void);
void LoadRelSubprogram(const char *name,s32 allocated);
SUBPRG_HEADER* GetActiveSubprogram(void);
void SetActiveSubprogram(SUBPRG_HEADER* header);
s32 GetResourceFileSize(const char *path);
s32 LoadPrsResource(const char *path,void *destination);
s32 LoadPrsResourceStatus(const char *path,void *destination);
s32 LoadResourceIntoBuffer(const char *path,void *buffer);
void *LoadPrsResourceAlloc(const char *filename);
void FreeResourceBuffer(void *memory);
void *LoadResourceFileAlloc(const char *filename);
void LoadCurrentStageModule(void);
void LoadCompressedRelSubprogram(const char *name);
void RememberResourceDvdError(s32 command, s32 error);
void UpdateResourceDvdError(void);
void LoadStageCameraArchive(void);
s32 ReadResourceFile(const char *filename, void *destination, s32 *length);
#endif
