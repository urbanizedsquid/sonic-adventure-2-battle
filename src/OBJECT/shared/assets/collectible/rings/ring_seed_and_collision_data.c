#ifdef STAGE_09_RING_SEED_AND_COLLISION_DATA_BINDINGS
/* Keep the Prison Lane symbols for the shared particle and collision data. */
#define CannonsCoreKnucklesRingSeedAndCollisionUnsignedWordValues prison_lane_ring_seed_color
#define RingSeedDrag prison_lane_ring_seed_drag
#define RingSeedBounce RingSeedBounce_6
#define RingSeedGravity prison_lane_ring_seed_gravity
#define CannonsCoreKnucklesRingSeedAndCollisionGcFloatPhaseInitial prison_lane_ring_seed_and_collision_data_resource_payload
#define DustTextureList shared_dust_texture_list
#endif

#include "assets/stg38D/ring_seed_and_collision_data.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/chao/shared/al_particle_gc_local.h"

#include "OBJECT/particle_gc_phase_records.h"

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST DustTextureList;

Uint32 CannonsCoreKnucklesRingSeedAndCollisionUnsignedWordValues[2] = {
ASSET_CannonsCoreKnucklesRingSeedAndCollisionUnsignedWordValues
};

Float RingSeedDrag =
ASSET_RingSeedDrag
;
Float RingSeedBounce =
ASSET_RingSeedBounce
;
Float RingSeedGravity =
ASSET_RingSeedGravity
;

char RingSeedTaskName[12] __attribute__((aligned(4))) = "LnSparkExec";

GC_FLOAT_PHASE_INITIAL CannonsCoreKnucklesRingSeedAndCollisionGcFloatPhaseInitial = {
#include "assets/stg38D/CannonsCoreKnucklesRingSeedAndCollisionGcFloatPhaseInitial.inc"
    CannonsCoreKnucklesRingSeedAndCollisionGcFloatPhaseInitial_fields_0(NULL)
};

extern s32 FlutterParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleFadingStyle = {
    0x2u, &DustTextureList, 0, 8,
    0.109999999f, 0.980000019f, 0.00650000013f, 0.0299999993f,
    FlutterParticleUpdateFading, 75000.0f, &CannonsCoreKnucklesRingSeedAndCollisionGcFloatPhaseInitial, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleStyle = {
    0x2u, &DustTextureList, 0, 8,
    0.0599999987f, 0.980000019f, -0.00100000005f, 0.0500000007f,
    FlutterParticleUpdate, 22500.0f, &CannonsCoreKnucklesRingSeedAndCollisionGcFloatPhaseInitial, 0x0u, NULL, NULL,
};

CCL_INFO collisionSphereInfo __attribute__((aligned(8))) = {
ASSET_collisionSphereInfo
};

CCL_INFO collisionCylinderInfo = {
ASSET_collisionCylinderInfo
};

CCL_INFO collisionRectangleInfo = {
ASSET_collisionRectangleInfo
};

CCL_INFO collisionWallInfo = {
ASSET_collisionWallInfo
};

CCL_INFO collisionWallCircleInfo = {
ASSET_collisionWallCircleInfo
};

#ifdef STAGE_09_RING_SEED_AND_COLLISION_DATA_BINDINGS

/* Use the shared ring names with their Prison Lane symbols. */
#define shared_ring_textures_ring01_texture_name prison_lane_ring01_label_2
#define shared_ring_textures_ring02_texture_name prison_lane_ring02_label_2
#define shared_ring_textures_ring03_texture_name prison_lane_ring03_label_2
#define shared_ring_textures_ring04_texture_name prison_lane_ring04_label_2
#define shared_ring_textures_ring05_texture_name prison_lane_ring05_label_2
#define shared_ring_textures_ring06_texture_name prison_lane_ring06_label_2
#define shared_ring_textures_ring07_texture_name prison_lane_ring07_label_2
#define shared_ring_textures_ring08_texture_name prison_lane_ring08_label_2
#define shared_ring_textures_texture_names prison_lane_shared_ring_textures_texture_names
#define shared_ring_textures_texture_lists RingGroupTextures
#include "src/OBJECT/shared/assets/collectible/rings/ring_textures.inc"
#endif
