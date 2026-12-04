#ifndef ETERNAL_ENGINE_2P_LIGHTING_H
#define ETERNAL_ENGINE_2P_LIGHTING_H

#include <STAGE/eternal_engine_2p/platform.h>

void DestroyTaskLightController(void);
task *CreateTaskLightController(void);
void EfObjLightExec_Destroy(task *tp);
int TaskLightBlend(task *tp, LIGHT *result, int player);
int TaskLightBlendGC(task *tp, LIGHT *source, LIGHT_GC *result, int player);
void EfObjLightExec(task *tp);
void TaskLightControllerDisp(task *context);
s32 LoadStageLightFile(const char *name);

void ObjectLightSwitch(task *tp);
void ObjectLightSwitchDisp(task *context);
void ObjectLightSwitchDest(task *context);
int VOLUME_CONTAINS(taskwk *work, int player);
void VOLUME_UPDATE(task *tp);

extern task *EternalEngine2pTaskLightController;
extern char eternal_engine_2p_stage_efobjlightexec_name[];
extern LIGHT_GC light_gc_table[];
extern signed char playerActiveStageLightIndex[];
extern char stage_lighting_filename[32];
extern char stg56_gc_bin_name[];

extern signed char currentStageLightIndex;
extern char eternal_engine_2p_omochao_models_mhsys_name[];

#endif
