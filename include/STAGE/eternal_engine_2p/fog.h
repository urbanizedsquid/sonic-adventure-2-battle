#ifndef ETERNAL_ENGINE_2P_FOG_H
#define ETERNAL_ENGINE_2P_FOG_H

#include <STAGE/eternal_engine_2p/platform.h>

typedef struct GC_FOG_WORK GC_FOG_WORK;

void FogGCDataInit(GC_FOG_DATA *fog);
int FogGCDataLoad(const char *filename, GC_FOG_DATA *fog);
void FogGCDataApply(GC_FOG_DATA *fog);
void FogGCDataBlendApply(GC_FOG_DATA *from, GC_FOG_DATA *to, float blend);
void FogTaskExec(task *tp);
void FogGCExecutorDestructor(task *tp);
void FogtaskManExec(task *tp);
void FogGCManagerDestructor(task *tp);
void FogGCManagerFree(void);
void CreateFogManager(const char *path, GC_FOG_DATA *settings);
int RegisterFogZone(task *tp);
void UnregisterFogZone(task *tp);
int IsNearestFogZone(task *tp);
void InitializeFogZone(task *tp);
void DrawLensFlares(const NJS_POINT3 *position);
void FogZoneUpdate(task *tp);
void FogZoneDrawLate(task *tp);
void FogZoneDestroy(task *tp);

extern void FillMemoryBytes(void *, unsigned char, unsigned);
extern char stage_fog_filename[];
extern int LoadResourceIntoBuffer(const char *, void *);
extern void gjSetFogRange(float, float);
extern u32 EternalEngine2pFogGCDensityModes[6];
extern void gjSetFogType(int);
extern void njSetFogColor(unsigned);
extern task *EternalEngine2pFogGCExecutorTask;
extern GC_FOG_DATA *EternalEngine2pFogGCNextData;
extern float EternalEngine2pFogGCBlendRatio;
extern GC_FOG_DATA *EternalEngine2pFogGCCurrentData;
extern int EternalEngine2pFogGCLock;
extern char EternalEngine2pFogGCExecutorName[];
extern task *EternalEngine2pFogGCManagerTask;
extern GC_FOG_DATA **currentGameFogData;
extern char stg56_fogtask_man_exec_name[];
extern task *eternal_engine_2p_flare_particles_and_collision_task_pointers[6];
extern float eternalengine_2p_flare_particles_and_collision_float_value_3;
extern float eternalengine_2p_flare_particles_and_collision_float_value_2;
extern float eternalengine_2p_flare_particles_and_collision_float_value;

#endif
