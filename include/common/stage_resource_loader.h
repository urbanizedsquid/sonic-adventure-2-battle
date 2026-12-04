#ifndef COMMON_STAGE_RESOURCE_LOADER_H
#define COMMON_STAGE_RESOURCE_LOADER_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <include/MAIN/chunk_texture_animation.h>

#include <common/stage_resource_types.h>

typedef struct StageResourceRecord {
    StageRenderFile view;
    void *ownedAux;
} StageResourceRecord;
size_assert(StageResourceRecord, 32);
static_assert(OFFSET_OF(StageResourceRecord, view) == 0);
static_assert(OFFSET_OF(StageResourceRecord, ownedAux) == 28);
extern void *movableObjectResourceBuffer;
extern StageRenderFile *StageGCLoadedFiles;
extern int stageObjectInstanceCount;
s32 CheckRangeOut(task *);
s32 njReleaseTextureList(NJS_TEXLIST *);
void *NinjaReadRelocatedAssetChunk(void *, u32 *, u32 *);
void njInitTextureNameBuffer(NJS_TEXLIST *, NJS_TEXNAME *, void *, s32);
Int NinjaLoadGvmTextureMemory(void *, NJS_TEXLIST *);
void njMemCopy(void *, const void *, u32);
StageRenderFile *StageGCResourceRelease(StageRenderFile *);
StageRenderFile *StageGCResourceAppend(StageResourceRecord *);
StageRenderFile *StageGCResourceReplace(StageResourceRecord *);
void StageGCResourceTaskInit(task *);
void StageGCResourceTaskCleanup(task *);
void StageGCResourceTaskExec(task *);
void StageGCReferenceDisplay(task *);
#endif
