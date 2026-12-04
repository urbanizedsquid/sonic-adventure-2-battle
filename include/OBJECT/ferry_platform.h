#ifndef OBJECT_FERRY_PLATFORM_H
#define OBJECT_FERRY_PLATFORM_H
#include <common/harmonic_term_gc.h>
#include <MAIN/player_common_local.h>
#include <common/stage_interaction.h>
#include <common/gc_runtime_api.h>
#include <common/phase_particle_api.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <include/MAIN/set_manager.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njmath.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

/* Native creator allocates exactly 0x5C, independently of rail's 0x58 record. */
typedef struct FerryPlatformWork {
    NJS_OBJECT object;
    NJS_POINT3 destination;
    NJS_POINT3 origin;
    f32 bobOffset;
    f32 springVelocity;
    f32 springDisplacement;
} FerryPlatformWork;
#define FERRY_WORK(tp) ((FerryPlatformWork *)(tp)->mwp)
size_assert(FerryPlatformWork, 0x5C);
size_assert(NJS_OBJECT, 0x38);
static_assert(offsetof(FerryPlatformWork, destination) == 0x38);
static_assert(offsetof(FerryPlatformWork, origin) == 0x44);
static_assert(offsetof(FerryPlatformWork, bobOffset) == 0x50);
static_assert(offsetof(FerryPlatformWork, springVelocity) == 0x54);
static_assert(offsetof(FerryPlatformWork, springDisplacement) == 0x58);
size_assert(forcewk, 0x1C);
static_assert(offsetof(forcewk, pos_spd) == 0x10);
extern NJS_OBJECT iron_gate_secondary_object_objects;
extern HarmonicTerm iron_gate_secondary_object_46640_harmonic_term_records[4];
extern f32 iron_gate_2p_miu_additional_scene_float_value;
/* Canonical rail cohort owns producers/clearers of this shared five-task registry. */
extern task *iron_gate_ginja_scene_assets_task_pointer[5];
f32 GetFerryWaveDisplacement(HarmonicTerm *, int, u16);
void ObjectBridge(task *);
void ObjectBridgeDestructor(task *);
void ObjectBridgeExec(task *);
void ObjectBridgeDisp(task *);
#endif
