#include "assets/stg40D/bobbing_variant_model.inc"


#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>
#include <stddef.h>

size_assert(task, 0x50);
size_assert(taskwk, 0x30);
size_assert(Sa2GameState, 0xF0);
size_assert(GJS_OBJECT, 0x38);
size_assert(GJS_MODEL, 0x24);
size_assert(NJS_TEXLIST, 8);
size_assert(NJS_POINT3, 12);
size_assert(Angle3, 12);
static_assert(sizeof(f32) == 4 && sizeof(s32) == 4 && sizeof(u32) == 4);
static_assert(sizeof(s8) == 1 && sizeof(u16) == 2 && sizeof(void *) == 4);
static_assert(offsetof(task, twp) == 0x34);
static_assert(offsetof(taskwk, wtimer) == 6);
static_assert(offsetof(taskwk, ang) == 8);
static_assert(offsetof(taskwk, pos) == 0x14);
static_assert(offsetof(taskwk, scl) == 0x20);
static_assert(offsetof(NJS_POINT3, x) == 0);
static_assert(offsetof(NJS_POINT3, y) == 4);
static_assert(offsetof(NJS_POINT3, z) == 8);
static_assert(offsetof(GJS_OBJECT, model) == 4);
static_assert(offsetof(GJS_OBJECT, child) == 0x2C);
static_assert(offsetof(Sa2GameState, timeStopMask) == 0x37);
static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);
extern NJS_TEXLIST final_chase_ginja_scenery_texture_list_04;
extern NJS_TEXLIST final_chase_ginja_scenery_texture_list_03;
extern GJS_OBJECT final_chase_ginja_scenery_object_06;
extern GJS_OBJECT final_chase_ginja_scenery_object_04;
extern s32 FinalChaseBobbingVariantPositionRate;
extern s32 FinalChaseBobbingVariantColorRate;
extern f32 FinalChaseBobbingVariantAmplitude;
extern u32 FinalChaseBobbingVariantFirstColor;
extern u32 FinalChaseBobbingVariantSecondColor;
int32_t CheckRangeOut(task *);
s8 SE_CallV2_Timer(s32, const void *, s32, s16, s32, const NJS_POINT3 *);
void late_DrawModel(GJS_MODEL *);
u32 InterpolatePackedColors(u32, u32, f32);
void late_DrawModelColor(GJS_MODEL *, u32);
void ObjectSignEndExec(task *);
void BobbingVariantModelDisplay(task *);

#include <common/range_collision_display.h>

extern CCL_INFO FinalChaseCollisionAndObjectSettingsCollisionShapes;
void BobbingModelDest(task *tp);
void ObjectSignEndExec(task *tp);
void BobbingVariantModelDisplay(task *tp);

void ObjectSignend(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = BobbingVariantModelDisplay;
        tp->exec = ObjectSignEndExec;
        tp->dest = BobbingModelDest;
        CCL_Init(tp, &FinalChaseCollisionAndObjectSettingsCollisionShapes, 1, 4);
    }
}

void BobbingModelDest(task *tp)
{
    taskwk *work = tp->twp;
}

enum { BOBBING_HIGH_TONE = 11, BOBBING_LOW_TONE = 10 };

void ObjectSignEndExec(task *tp)
{
    s32 sound;
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        CCL_Entry(tp);
        if (work->scl.x >= 1.0f)
            sound = BOBBING_HIGH_TONE;
        else
            sound = BOBBING_LOW_TONE;
        if (1 && work->wtimer++ > 30) {
            SE_CallV2_Timer(sound, work, 1, 0, 20, &work->pos);
            work->wtimer = 0;
        }
    }
}


void BobbingVariantModelDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    if (work->scl.x > 0.0f) {
        njSetTexture(&final_chase_ginja_scenery_texture_list_04);
        object = &final_chase_ginja_scenery_object_06;
    } else {
        njSetTexture(&final_chase_ginja_scenery_texture_list_03);
        object = &final_chase_ginja_scenery_object_04;
    }
    njPushMatrixEx();
    njTranslate(NULL, work->pos.x,
                work->pos.y + FinalChaseBobbingVariantAmplitude *
                                  njSin(sa2GameState.stageFrameCount * FinalChaseBobbingVariantPositionRate),
                work->pos.z);
    njRotateEx(&work->ang, 0);
    late_DrawModel(object->model);
    object = object->child;
    late_DrawModelColor(object->model,
                        InterpolatePackedColors(FinalChaseBobbingVariantFirstColor, FinalChaseBobbingVariantSecondColor,
                            0.5f * (1.0f +
                njSin(sa2GameState.stageFrameCount * FinalChaseBobbingVariantColorRate))));
    njPopMatrixEx();
}

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>
typedef char VerifyCollisionSize[sizeof(CCL_INFO) == 48 ? 1 : -1];
typedef char VerifyCollisionForm[offsetof(CCL_INFO, form) == 1 ? 1 : -1];
typedef char VerifyCollisionAttr[offsetof(CCL_INFO, attr) == 4 ? 1 : -1];
typedef char VerifyCollisionCenter[offsetof(CCL_INFO, center) == 8 ? 1 : -1];
typedef char VerifyCollisionDimension[offsetof(CCL_INFO, a) == 20 ? 1 : -1];
typedef char VerifyCollisionAngles[offsetof(CCL_INFO, angx) == 36 ? 1 : -1];

CCL_INFO FinalChaseCollisionAndObjectSettingsCollisionShapes = {
ASSET_FinalChaseCollisionAndObjectSettingsCollisionShapes
};

/* Actual selected-consumer scalar types; exact Original range in SOURCE-PLAN.json. */
#include "sa2b_types.h"

u32 FinalChaseBobbingVariantFirstColor =
ASSET_FinalChaseBobbingVariantFirstColor
;
u32 FinalChaseBobbingVariantSecondColor =
ASSET_FinalChaseBobbingVariantSecondColor
;
f32 FinalChaseBobbingVariantAmplitude =
ASSET_FinalChaseBobbingVariantAmplitude
;
s32 FinalChaseBobbingVariantPositionRate =
ASSET_FinalChaseBobbingVariantPositionRate
;
s32 FinalChaseBobbingVariantColorRate =
ASSET_FinalChaseBobbingVariantColorRate
;
