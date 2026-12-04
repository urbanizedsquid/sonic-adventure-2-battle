#ifndef STAGE24_LIFT_PLATFORM_H
#define STAGE24_LIFT_PLATFORM_H
#include <sa2b_types.h>
#include <MAIN/player_common_local.h>
#include <MAIN/late_model_draw_local.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

/* Native creator allocates 0x6C bytes; all members have actual consumers. */
typedef struct Stage24LiftWork {
    NJS_OBJECT object;
    NJS_POINT3 start;
    NJS_POINT3 end;
    s32 travelAngle;
    f32 bobOffset;
    s32 bobAngle;
    f32 travelFraction;
    s32 heldTicks;
    s32 doorTicks;
    s32 proximityTicks;
} Stage24LiftWork;

#define STAGE24_LIFT_WORK(tp) ((Stage24LiftWork *)(tp)->mwp)
size_assert(Stage24LiftWork, 0x6C);
size_assert(NJS_OBJECT, 0x38);
static_assert(offsetof(Stage24LiftWork, start) == 0x38);
static_assert(offsetof(Stage24LiftWork, end) == 0x44);
static_assert(offsetof(Stage24LiftWork, travelAngle) == 0x50);
static_assert(offsetof(Stage24LiftWork, bobOffset) == 0x54);
static_assert(offsetof(Stage24LiftWork, bobAngle) == 0x58);
static_assert(offsetof(Stage24LiftWork, travelFraction) == 0x5C);
static_assert(offsetof(Stage24LiftWork, heldTicks) == 0x60);
static_assert(offsetof(Stage24LiftWork, doorTicks) == 0x64);
static_assert(offsetof(Stage24LiftWork, proximityTicks) == 0x68);
size_assert(forcewk, 0x1C);
static_assert(offsetof(forcewk, pos_spd) == 0x10);

s32 CheckRangeOut(task *);
extern NJS_OBJECT eternal_engine_miu_basic_models_object;
extern NJS_TEXLIST eternal_engine_miu_basic_models_texture_list;
extern GJS_OBJECT eternal_engine_miu_basic_models_geometry_object_1;
extern GJS_OBJECT eternal_engine_miu_basic_models_geometry_object_2;
extern GJS_MODEL eternal_engine_miu_basic_models_geometry_model_3;
extern task *eternal_engine_eternal_engine_stage_task_state_task_2;
extern s32 eternal_engine_miu_basic_models_signed_words;
/* Only the first float is consumed; the external Native symbol spans 0x20.
 * Its remaining bytes are not defined or assigned a speculative record here. */
extern f32 eternal_engine_object_laststep_exec_float_three;
void ObjectLaststep(task *);
void ObjectLaststepDest(task *);
void ObjectLaststepExec(task *);
void ObjectLaststepDisp(task *);
/* Character cursors stay inside actual complete point object representations. */
size_assert(f32, 4);
size_assert(NJS_POINT3, 12);
static_assert(offsetof(NJS_POINT3, x) == 0);
static_assert(offsetof(NJS_POINT3, y) == 4);
static_assert(offsetof(NJS_POINT3, z) == 8);
#endif
