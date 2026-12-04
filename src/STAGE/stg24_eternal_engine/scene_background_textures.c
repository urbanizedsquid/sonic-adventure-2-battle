#include "src/STAGE/stg24_eternal_engine/assets/background_textures_and_vertices.inc"

#include <common/ef_crash3d.h>
#include <common/stage_fog.h>
#include <OBJECT/particle_ring_seed_gc_local.h>

task *RingSeedTask;
RING_SEED_POOL *RingSeedPool;
task *FogGCManagerTask;
s32 FogGCLock;
f32 FogGCBlendRatio;
GC_FOG_DATA *FogGCNextData;
GC_FOG_DATA *FogGCCurrentData;
task *FogGCExecutorTask ATTRIBUTE_ALIGN(8);
task *shared_eternal_engine_scene_effect_state_task_pointer_bank ATTRIBUTE_ALIGN(8);
DebrisFragmentWork *debrisFragmentList;
task *debrisFragmentEffectTask ATTRIBUTE_ALIGN(8);
s32 DisableObjectFog ATTRIBUTE_ALIGN(8);
struct RegionQueryNode *RegionQueryHead ATTRIBUTE_ALIGN(8);

#include "src/STAGE/stg24_eternal_engine/assets/background_ginja_vertex_layout.inc"
