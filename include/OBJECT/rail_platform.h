#ifndef STAGE11_RAIL_PLATFORM_H
#define STAGE11_RAIL_PLATFORM_H
#include <common/harmonic_term_gc.h>
#include <MAIN/player_common_local.h>
#include <MAIN/rumble_api.h>
#include <common/stage_interaction.h>
#include <samt/sonic/sound.h>
#include <common/gc_runtime_api.h>
#include <common/phase_particle_api.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <include/MAIN/set_manager.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmath.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

typedef struct RailPlatformWork {
    NJS_OBJECT object;
    NJS_POINT3 origin;
    f32 firstCollisionOffset;
    f32 fourthCollisionOffset;
    f32 bobOffset;
    f32 springVelocity;
    f32 springDisplacement;
} RailPlatformWork;
#define RAIL_WORK(tp) ((RailPlatformWork *)(tp)->mwp)
size_assert(RailPlatformWork, 0x58);
static_assert(offsetof(RailPlatformWork, origin) == 0x38);
static_assert(offsetof(RailPlatformWork, firstCollisionOffset) == 0x44);
static_assert(offsetof(RailPlatformWork, fourthCollisionOffset) == 0x48);
static_assert(offsetof(RailPlatformWork, bobOffset) == 0x4C);
static_assert(offsetof(RailPlatformWork, springVelocity) == 0x50);
static_assert(offsetof(RailPlatformWork, springDisplacement) == 0x54);
size_assert(NJS_OBJECT, 0x38);
size_assert(forcewk, 0x1C);
size_assert(CCL_INFO, 0x30);
static_assert(offsetof(CCL_INFO, center.y) == 0xC);
static_assert(offsetof(NJS_MODEL, r) == 0x24);
extern NJS_OBJECT iron_gate_ginja_scene_assets_object;
extern task *iron_gate_ginja_scene_assets_task_pointer[5];
extern HarmonicTerm iron_gate_ginja_scene_assets_harmonic_term_records[4];
extern f32 iron_gate_model_float_value;
extern f32 iron_gate_model_float_value_2;
/* Existing Native symbolD4: CCL_Init consumes4 actual30-byte entries. Remaining
 *0x14 bytes are unclassified and stay Native-owned; no definition/resize here. */
extern CCL_INFO iron_gate_ginja_scene_assets_collision_shapes[];
f32 GetRailPlatformWaveOffset(HarmonicTerm *, int, u16);
void ObjectElv(task *);
void ObjectElvDestructor(task *);
void RumbleRailPlatformRiders(task *);
void ObjectElvExec(task *);
/* Display callback belongs to the next existing Native owner. */
void DisplayRailPlatform(task *);
#endif
