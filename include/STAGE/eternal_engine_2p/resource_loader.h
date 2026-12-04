#ifndef ETERNAL_ENGINE_2P_RESOURCE_LOADER_H
#define ETERNAL_ENGINE_2P_RESOURCE_LOADER_H

#include <STAGE/eternal_engine_2p/platform.h>
#include <STAGE/eternal_engine_2p/resource_types.h>

void *LoadLocalizedStageMessageFile(const char *name, s32 *count);
void *ReadStageOffsetFile(const char *name, s32 *out_count);

StageResourceNode *StageGCResourceRelease(StageResourceNode *entry);
StageResourceNode *StageGCResourceAppend(StageResourceNode *source);
StageResourceNode *StageGCResourceReplace(StageResourceNode *source);
void StageGCResourceTaskInit(task *tp);
void StageGCResourceTaskCleanup(task *tp);
void StageGCResourceTaskExec(task *tp);
void DrawStageReferenceGridAndLoadedFiles(task *tp);

extern char stg56_jefsg_name[];
extern char EternalEngine2pStageSpringServicesCharacters_02[];
extern void *LoadPrsResourceAlloc(const char *name);

extern const volatile float eternalengine_2p_loader_constants_float_value;
extern const float eternalengine_2p_loader_constants_float_value_2;
extern const char eternal_engine_2p_fixture_models_and_collision_ring_name[];
extern void Ring(task *);
extern const float eternalengine_2p_loader_constants_float_value_4;
extern const float eternalengine_2p_loader_constants_float_value_3;
extern const float eternalengine_2p_loader_constants_float_value_5;
extern void njReleaseTextureList(void *);
extern StageResourceNode *eternal_engine_2p_stage_loaded_resource_state_stage_resource_node_pointer;
extern StageResourceState stage_resource_state;
extern int stageObjectInstanceCount;
extern s32 NinjaLoadGvmTextureMemory(void *, NJS_TEXLIST *);
extern void *NinjaReadRelocatedAssetChunk(void *, u32 *, u32 *);
extern void njInitTextureNameBuffer(NJS_TEXLIST *, NJS_TEXNAME *, void *, s32);
extern void *movableObjectResourceBuffer;
extern void line_draw_points(NJS_VECTOR *, NJS_VECTOR *);

#endif
