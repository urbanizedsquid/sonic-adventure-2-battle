#ifndef ETERNAL_ENGINE_2P_PLACEMENT_H
#define ETERNAL_ENGINE_2P_PLACEMENT_H

#include <STAGE/eternal_engine_2p/platform.h>
#include <STAGE/eternal_engine_2p_particle_runtime.h>
#include <STAGE/eternal_engine_2p/object_types.h>
#include <STAGE/eternal_engine_2p/particle_types.h>
#include <STAGE/eternal_engine_2p/iron_container.h>
#include <STAGE/eternal_engine_2p/moving_platform.h>

void *RegisterStageMessagePoint(s32, NJS_POINT3 **);
void *UnregisterStageMessagePoint(NJS_POINT3 **);

void PlacementTargetRegistryClear(void);
void PlacementTargetRegistryAdd(task *tp);
void PlacementTargetRegistryRemove(task *tp);
void PlacementTargetInit(task *original);
void PlacementTargetDestroy(task *tp);
void PlacementTargetExec(task *tp);
void PlacementTargetDisplay(task *tp);
void PlacementTargetDisplaySorted(task *tp);
void ObjectEffect0(task *tp);
void ObjectEffect0Dest(task *tp);
void RangeTaskExecute(task *tp);

void ObjectOri(task *tp);
void OOriDestroy(task *tp);
void ObjectOriExec(task *tp);
void FragmentCollapseDisplayGinjaModel(task *tp);
void FragmentCollapseDisplayCachedModel(task *tp);
void RingGroupBind(task *tp, StageRingSlot *attachment);
void RingGroupUnbind(task *tp);

extern StagePlacementRecord EternalEngine2pPlacementTargetEntries[80];
extern const FlashManagerParameter eternal_engine_2p_runtime_service_constants_flash_manager_parameter;
extern int movableObjectUpdateFlags;

extern CCL_INFO EternalEngine2pPlacementTargetCollision[];
extern const float eternalengine_2p_loader_float_value;
extern int EternalEngine2pPlacementTargetBreakCount;
extern int EternalEngine2pPlacementTargetUseClippedModel;
extern NJS_TEXLIST eternal_engine_2p_fixture_models_and_collision_texture_list_01;
extern void *eternal_engine_2p_fragment_collapse_controls_fragment_collapse_render_info[];
extern NJS_TEXLIST eternal_engine_2p_stage_accessory_chunk_models_texture_list;
extern void *eternal_engine_2p_fixture_models_and_collision_object[];
extern NJS_CNK_MODEL eternal_engine_2p_stage_accessory_chunk_models_model[];
extern float EternalEngine2pPlacementTargetFlareSize;
extern void gjSetQuadTextureAndColor(int, unsigned int);
extern void gjDrawTexturedQuad(StageRectangle *, float);
extern const float eternalengine_2p_loader_float_value_2;
extern void gjBeginTexturedQuadDraw(int);
extern NJS_TEXLIST eternal_engine_2p_fragment_collapse_controls_texture_list[];
extern const float eternal_engine_2p_reward_fade_timer_divisor;
extern NJS_VECTOR EternalEngine2pPlacementTargetFlarePoint;
extern const float eternal_engine_2p_placement_target_display_sorted_material_red;
extern float eternal_engine_2p_fragment_collapse_controls_float_value;
extern void gjEndScreenTextureQuad(void);

extern CCL_INFO fragmentCollapseCollisionShapes[];
extern int EternalEngine2pStagePlacementObjectsSignedWordStorage;
extern task *CCL_SearchHitKindTask(task *, u8);
extern u32 EternalEngine2pStagePlacementObjectsUnsignedWordStorage;
extern BunchinModelBinding fragmentCollapseVisuals[4];
extern IronFragmentSpec fragmentCollapseSpecs[3];
extern NJS_TEXLIST FragmentCollapseTextures[];
extern GJS_MODEL FragmentCollapseModel[];

#endif
