#ifndef COMMON_STAGE_FOG_H
#define COMMON_STAGE_FOG_H
#include <OBJECT/fog_data_gc.h>
#include <Dolphin/GX/GXEnum.h>
#include <samt/sonic/task.h>
#include <stddef.h>

extern task *FogGCExecutorTask;
extern task *FogGCManagerTask;
extern GC_FOG_DATA *FogGCCurrentData;
extern GC_FOG_DATA *FogGCNextData;
extern f32 FogGCBlendRatio;
extern s32 FogGCLock;
extern u32 FogGCDensityModes[6];
extern char FogGCExecutorName[];
/* Recovered Native filename storage and the published fog-data slot address. */
extern char stage_fog_filename[32];
extern GC_FOG_DATA **currentGameFogData;

void *FillMemoryBytes(void *destination, u8 value, size_t bytes);
void njMemCopy(void *destination, const void *source, size_t bytes);
s32 LoadResourceIntoBuffer(const char *filename, void *destination);
void gjSetFogType(GXFogType type);
void gjSetFogRange(f32 nearPlane, f32 farPlane);
void njSetFogColor(u32 color);
void njEnableFog(void);
void njDisableFog(void);
void gjSetFog(void);
u32 InterpolatePackedColors(u32 first, u32 second, f32 ratio);
void FogGCDataInit(GC_FOG_DATA *fog);
s32 FogGCDataLoad(const char *filename, GC_FOG_DATA *fog);
void FogGCDataApply(const GC_FOG_DATA *fog);
void FogGCDataBlendApply(const GC_FOG_DATA *first, const GC_FOG_DATA *second, f32 ratio);
void FogTaskExec(task *tp);
void FogGCExecutorDestructor(task *tp);
void FogtaskManExec(task *tp);
void FogGCManagerDestructor(task *tp);
void FogGCManagerFree(void);

typedef char stage_fog_color_assert[offsetof(GC_FOG_DATA,color)==4?1:-1];
typedef char stage_fog_far_assert[offsetof(GC_FOG_DATA,farPlane)==8?1:-1];
typedef char stage_fog_near_assert[offsetof(GC_FOG_DATA,nearPlane)==12?1:-1];
typedef char stage_fog_task_destructor_assert[offsetof(task,dest)==0x18?1:-1];
#endif
