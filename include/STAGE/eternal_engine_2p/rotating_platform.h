#ifndef ETERNAL_ENGINE_2P_ROTATING_PLATFORM_H
#define ETERNAL_ENGINE_2P_ROTATING_PLATFORM_H

#include <STAGE/eternal_engine_2p/platform.h>
#include <STAGE/eternal_engine_2p_contact_runtime.h>
#include <STAGE/eternal_engine_2p/object_types.h>

void RotatingPlatformDrawShadow(task *tp, NJS_VECTOR *offset, float scale);
void RotatingPlatformInitialize(task *tp);
void ObjectIronBall2Dest(task *tp);
void RotatingPlatformExecute(task *tp);
void RotatingPlatformDisplayChunk(task *tp);
void RotatingPlatformDisplayShadows(task *tp);
void RotatingPlatformDisplayClipped(task *tp);

extern CCL_INFO EternalEngine2pRotatingPlatformCollisionInfo[];
extern int EternalEngine2pRotatingPlatformUseClippedModels;
extern float EternalEngine2pRotatingPlatformParticleScalar;
extern Model eternal_engine_2p_prop_model_catalog_model_03;
extern NJS_TEXLIST eternal_engine_2p_prop_model_catalog_texture_list_01[];
extern Model eternal_engine_2p_prop_model_catalog_model_01;
extern NJS_TEXLIST eternal_engine_2p_marker_and_chunk_mesh_texture_list_02[];
extern Model eternal_engine_2p_prop_model_catalog_model_02;
extern NJS_VECTOR EternalEngine2pRotatingPlatformGroundShadowOffset[];
extern float EternalEngine2pRotatingPlatformCenterShadowScale;
extern float EternalEngine2pRotatingPlatformEndShadowScale;
extern StageModelEntry eternal_engine_2p_prop_model_catalog_model_registry_slot_values[];
extern NJS_VECTOR EternalEngine2pRotatingPlatformModelShadowOffset[];

#endif
