#ifndef ETERNAL_ENGINE_2P_SPRINGS_H
#define ETERNAL_ENGINE_2P_SPRINGS_H

#include <STAGE/eternal_engine_2p/platform.h>

void LaunchPlayer(task *tp, s8 player);
void TripleSpring(task *tp);
void DestroyTripleSpring(task *tp);
void UpdateTripleSpring(task *tp);
void DrawTripleSpring(task *tp);
void DashPadDrawChunk(task *tp);
void DashPadDrawCached(task *tp);
void DashPadDestroy(task *tp);
void DashPadUpdate(task *tp);
void MobileLandActorUpdate(task *tp);
void MobileLandInit(task *tp);
void MobileLandLaunch(task *transfer, int player);
void MobileLandUpdate(task *tp);
void ObjectBigJumpDisp(task *tp);
void ObjectBigJumpDest(task *tp);

extern const NJS_POINT3 eternal_engine_2p_stage_runtime_private_positions_01;
extern void SetPlayerTimedLaunch(int, NJS_POINT3 *, Angle3 *, int);
extern CCL_INFO eternal_engine_2p_scenery_ginja_models_collision_shapes[];
extern float EternalEngine2pSpringDamping;
extern float EternalEngine2pSpringImpulse;
extern float EternalEngine2pSpringStiffness;
extern GJS_MODEL eternal_engine_2p_scenery_ginja_models_model_01[];
extern NJS_TEXLIST eternal_engine_2p_scenery_ginja_models_texture_list[];
extern GJS_MODEL eternal_engine_2p_scenery_ginja_models_model_02[];
extern NJS_CNK_MODEL eternal_engine_2p_fragment_and_switch_model_02[];
extern const float EternalEngine2pDashPadDepthLimit;
extern NJS_CNK_MODEL eternal_engine_2p_fragment_and_switch_model_01[];
extern NJS_TEXLIST eternal_engine_2p_fragment_and_switch_texture_list_02[];
extern ChunkMaterialAnimationGC eternal_engine_2p_fragment_and_switch_uv_change_info;
extern NJS_TEXLIST eternal_engine_2p_fragment_and_switch_texture_list_01[];
extern void *eternal_engine_2p_fragment_and_switch_fragment_collapse_render_info[];
extern float ceilf(float);
extern CCL_INFO eternal_engine_2p_fragment_and_switch_collision_shapes[];
extern int EternalEngine2pStageLaunchPadSignedWordStorage;
extern void SetPlayerLaunchVelocityAndRotation(int, NJS_POINT3 *, Angle3 *, int);
extern const NJS_POINT3 eternal_engine_2p_stage_runtime_private_positions_02;
extern NJS_OBJECT eternal_engine_2p_stage_uv_and_model_object_02;
extern NJS_OBJECT *LandAllocMobileObject(void);
extern NJS_OBJECT eternal_engine_2p_stage_uv_and_model_object_01;
extern void StartPlayerLaunchWithRotation(int, const NJS_VECTOR *, const Angle3 *, int);
extern const float EternalEngine2pMobileLandZero;
extern void SE_RestartAtPointForFrames(int, task *, int, int, int, const NJS_VECTOR *);
extern NJS_CNK_MODEL eternal_engine_2p_chunk_fixture_models_model[];
extern NJS_CNK_MODEL eternal_engine_2p_stage_uv_and_model_model_01[];
extern NJS_TEXLIST eternal_engine_2p_stage_uv_and_model_texture_list_01[];
extern NJS_TEXLIST eternal_engine_2p_chunk_fixture_models_texture_list[];
extern ChunkMaterialAnimationGC eternal_engine_2p_stage_uv_and_model_uv_change_info;
extern void LandFreeMobileObject(void *);
extern NJS_TEXLIST eternal_engine_2p_stage_uv_and_model_texture_list_05[];
extern GJS_MODEL eternal_engine_2p_stage_uv_and_model_model_10;

#endif
