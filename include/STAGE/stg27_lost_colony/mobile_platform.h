#ifndef STAGE27_MOBILE_PLATFORM_H
#define STAGE27_MOBILE_PLATFORM_H
#include <MAIN/player_common_local.h>
#include <MAIN/rumble_api.h>
#include <common/stage_interaction.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <common/falling_placement.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <stddef.h>

/* Actual0x64-byte allocation, independently smaller than retracting-platform
 *0x68 work. Every field is observed; no retractTicks or invented tail. */
typedef struct MobilePlatformWork {
    NJS_OBJECT land;
    NJS_POINT3 initialPosition;
    NJS_POINT3 orbitCenter;
    Angle orbitAngle;
    f32 bobOffset;
    Angle bobAngle;
    f32 travelFraction;
    s32 soundCountdown;
} MobilePlatformWork;
#define MOBILE_WORK(tp) ((MobilePlatformWork *)(tp)->mwp)
size_assert(MobilePlatformWork, 0x64);
size_assert(NJS_OBJECT, 0x38);
size_assert(NJS_POINT3, 12);
size_assert(f32, 4);
static_assert(offsetof(NJS_POINT3, x) == 0);
static_assert(offsetof(NJS_POINT3, y) == 4);
static_assert(offsetof(NJS_POINT3, z) == 8);
size_assert(forcewk, 0x1C);
static_assert(offsetof(forcewk, pos_spd) == 0x10);
static_assert(offsetof(MobilePlatformWork, initialPosition) == 0x38);
static_assert(offsetof(MobilePlatformWork, orbitCenter) == 0x44);
static_assert(offsetof(MobilePlatformWork, orbitAngle) == 0x50);
static_assert(offsetof(MobilePlatformWork, bobOffset) == 0x54);
static_assert(offsetof(MobilePlatformWork, bobAngle) == 0x58);
static_assert(offsetof(MobilePlatformWork, travelFraction) == 0x5C);
static_assert(offsetof(MobilePlatformWork, soundCountdown) == 0x60);
static_assert(offsetof(NJS_MODEL, r) == 0x24);
extern NJS_OBJECT lost_colony_miu_stage_prop_models_objects_3;
extern s32 lost_colony_miu_stage_prop_models_signed_words;
extern f32 lost_colony_object_step_exec_float_three;
extern CCL_INFO lost_colony_miu_stage_prop_models_collision_shapes[3];
void ObjectStep(task *);
void ObjectStepDest(task *);
void ObjectStepExec(task *);
/* Native-only external task callbacks retain their owners. Child factory5C78
 * returns CreateChildTask's same task* on both success/failure paths. */
void ObjectStepDisp(task *);
task *CreatePlayerLightRegionChild(task *);
#endif
