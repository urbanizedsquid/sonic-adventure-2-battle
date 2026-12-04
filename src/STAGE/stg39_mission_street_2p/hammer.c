/** Mission Street's looping hammer variants and their rideable collision. */
#include "assets/stg39D/hammer.inc"
#include <sa2b_types.h>

u32 Mission2pHammerUnsignedWordStorage;
#include <MAIN/constant_material_api.h>
#include <MAIN/game_state.h>
#include <MAIN/ninja_chunk_draw_local.h>
#include <MAIN/ninja_matrix_local.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/land.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/task.h>
#include <stddef.h>

extern NJS_OBJECT mission_2p_miu_chunk_and_route_models_object;
extern u32 Mission2pHammerUnsignedWordStorage;
extern u32 mission_2p_miu_chunk_and_route_models_unsigned_word;
extern NJS_TEXLIST mission_2p_miu_chunk_and_route_models_texture_list_03;
extern GJS_MODEL mission_2p_miu_chunk_and_route_models_model_05;
extern GJS_MODEL mission_2p_miu_chunk_and_route_models_model_04;
extern NJS_CNK_MODEL mission_2p_scene_model_07;

s32 CheckRangeOut(task *tp);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
f32 sqrtf(f32 value);
f32 fabsf(f32 value);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
void LoadControl3D(void);
void SaveControl3D(void);
void LoadConstantAttr(void);
void SaveConstantAttr(void);
void ObjectHammerDest(task *tp);
void ObjectHammerUpdate(task *tp);
void ObjectHammerDisplay(task *tp);
void UpdatePlatformMotionPhase(task *tp);
u32 GetHeightBandColor(f32 radius);
void HammerCalcBoundingRadius(GJS_MODEL *model, NJS_POINT3 *scale);
void DrawScaledTintedModel(GJS_MODEL *model, u32 color, NJS_POINT3 *scale);

void ObjectHammer(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    u32 flags;
    f32 radius;
    f32 squaredHeight;
    OBJ_LANDCOLL entry;
    struct {
        f32 horizontalSquared;
        f32 halfHeight;
    } bound;
    Angle3 shadowAngles;

    if (CheckRangeOut(tp))
        return;

    tp->disp = ObjectHammerDisplay;
    tp->exec = ObjectHammerUpdate;
    tp->dest = ObjectHammerDest;
    UpdatePlatformMotionPhase(tp);
    tp->awp->work.f[0] = 0.0f;
    object = LandAllocMobileObject();
    tp->mwp = (motionwk *)object;
    // DEV: original bug - the moving platform copies its template without checking allocation.
    *object = mission_2p_miu_chunk_and_route_models_object;
    object->evalflags &= ~7u;
    object->scl[0] = 1.0f + tp->twp->scl.x;
    object->scl[1] = 1.0f + tp->twp->scl.y;
    object->scl[2] = 1.0f + tp->twp->scl.x;
    object->ang.y = tp->twp->ang.y & 0xFF00;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;

    flags = LANDCOLL_MOBILE | LANDCOLL_GROUND;
    bound.halfHeight = 50.0f * (1.0f + tp->twp->scl.y);
    squaredHeight = bound.halfHeight * bound.halfHeight;
    bound.horizontalSquared = 625.0f;
    radius = sqrtf(bound.horizontalSquared + squaredHeight);
    tp->work.f = radius;
    flags |= GetHeightBandColor(tp->work.f);
    entry.slAttribute = flags;
    entry.ptask = tp;
    entry.pObject = object;
    LandAddMobileEntry(entry.slAttribute, entry.ptask, entry.pObject);

    if (tp->twp->ang.z & 0xF000) {
        tp->awp->work.f[1] = GetShadowPos(work->pos.x,
            work->pos.y + tp->awp->work.f[0], work->pos.z, &shadowAngles);
    }
}

void ObjectHammerDest(task *tp)
{
    if (tp->mwp != NULL) {
        LandRemoveMobileEntry(tp, tp->mwp);
        LandFreeMobileObject(tp->mwp);
    }
    tp->mwp = NULL;
}

/** Updates the hammer's pose and solid surface from its selected motion phase. */
void ObjectHammerUpdate(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    u8 framePad[16]; // stack padding
    Angle3 shadowAngles;
    u8 anglePad[8]; // stack padding
    Angle phase;
    f32 sine;
    f32 delta;

    if (CheckRangeOut(tp) == 0) {
        UpdatePlatformMotionPhase(tp);
        phase = (tp->twp->wtimer * (tp->twp->ang.z & 0xFFF)) & 0xFFFF;
        phase += work->mode != 0 ? 0x8000 : 0;
        sine = njSin(phase + 0x4000);
        if (tp->twp->ang.x & 0xFF00)
            tp->awp->work.f[0] = (0.5f + 0.5f * sine) * work->scl.z;
        else
            tp->awp->work.f[0] = (0.5f + 0.5f * sine) * -work->scl.z;

        object = (NJS_OBJECT *)tp->mwp;
        delta = work->pos.y + tp->awp->work.f[0] - object->pos.y;
        tp->fwp[1].pos_spd.y = delta;
        tp->fwp[0].pos_spd.y = delta;
        object->pos.y = work->pos.y + tp->awp->work.f[0];
        if (EitherPlayerWithinSphere(&object->pos, 10.0f + tp->work.f))
            work->flag |= 0x100;
        else
            work->flag &= ~0x100;

        if (tp->twp->ang.z & 0xF000) {
            tp->awp->work.f[1] = GetShadowPos(work->pos.x,
                work->pos.y + tp->awp->work.f[0], work->pos.z, &shadowAngles);
        }
    }
}

void ObjectHammerDisplay(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 scale;
    u8 drawFramePad[16]; // stack padding
    NJS_POINT3 highlightScale;
    f32 height;
    f32 separation;
    f32 shadowScale;
    f32 radialScale;
    f32 shadowYScale;
    f32 radiusScale;
    f32 worldY;
    f32 oldRadius;
    f32 scaleX;
    u32 color;
    f32 *modelRadius;

    njPushMatrixEx();
    njTranslate(NULL, work->pos.x, work->pos.y + tp->awp->work.f[0], work->pos.z);
    njRotateY(NULL, tp->twp->ang.y & 0xFF00);
    OnControl3D(0x2400);
    njPushMatrixEx();
    scale.x = scale.z = 1.0f + tp->twp->scl.x;
    scale.y = 1.0f + tp->twp->scl.y;
    njSetTexture(&mission_2p_miu_chunk_and_route_models_texture_list_03);
    HammerCalcBoundingRadius(&mission_2p_miu_chunk_and_route_models_model_05, &scale);
    njPopMatrixEx();
    OffControl3D(0x2400);

    if (tp->twp->ang.z & 0xF000) {
        if (fabsf(tp->awp->work.f[0] + (tp->awp->work.f[1] - work->pos.y)) < 250.0f) {
            njPushMatrixEx();
            height = 50.0f * (1.0f + tp->twp->scl.y);
            worldY = work->pos.y;
            separation = fabsf((worldY + tp->awp->work.f[0] - height) - tp->awp->work.f[1]);
            separation *= 0.5f;
            shadowScale = (separation / 10.0f) / 1.5f;
            shadowYScale = shadowScale;
            njTranslate(NULL, 0.0f, -height - separation, 0.0f);
            OnControl3D(0x2400);
            radialScale = 1.0f + tp->twp->scl.x;
            if (radialScale > shadowScale)
                radiusScale = radialScale;
            else
                radiusScale = shadowYScale;
            modelRadius = &mission_2p_scene_model_07.r;
            oldRadius = *modelRadius;
            *modelRadius = oldRadius * radiusScale;
            radialScale = (1.0f + tp->twp->scl.x) * sqrtf(3.0f);
            scaleX = (1.0f + tp->twp->scl.x) * sqrtf(3.0f);
            njScale(NULL, scaleX, (shadowYScale = 0.02f + shadowScale), radialScale);
            njCnkDrawModifierModel(&mission_2p_scene_model_07);
            *modelRadius = oldRadius;
            OffControl3D(0x2400);
            njPopMatrixEx();
        }
    }

    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x810);
    gjSetRenderControlMask(0xFF, 0xA00);
    color = InterpolatePackedColors(Mission2pHammerUnsignedWordStorage, mission_2p_miu_chunk_and_route_models_unsigned_word,
        0.5f + 0.5f * fabsf(njSin((Angle)((u32)sa2GameState.stageFrameCount << 9))));
    njPushMatrixEx();
    highlightScale.x = highlightScale.z = 1.0f + tp->twp->scl.x;
    highlightScale.y = 1.0f + tp->twp->scl.y;
    DrawScaledTintedModel(&mission_2p_miu_chunk_and_route_models_model_04, color, &highlightScale);
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
    njPopMatrixEx();
}

const f32 Mission2pHammerFloatValues_01[] = {
ASSET_Mission2pHammerFloatValues_01
};

void UpdatePlatformMotionPhase(task *tp)
{
    taskwk *twp = tp->twp;
    unsigned int travel = 32768 / (twp->ang.z & 4095);
    unsigned int halfPeriod = travel + (twp->ang.x & 255);
    unsigned int period = halfPeriod * 2;
    unsigned int phase;

    if (period) {
        phase = (int)((f32)(u32)sa2GameState.stageFrameCount
            + (f32)period * ((twp->ang.y & 255) * Mission2pHammerFloatValues_01[0])) % period;
    } else {
        phase = 0;
    }

    twp->btimer = 0;
    if (phase >= halfPeriod) {
        tp->twp->wtimer = phase - halfPeriod;
        twp->mode = 1;
        if (tp->twp->wtimer > travel) {
            tp->twp->btimer = halfPeriod - tp->twp->wtimer;
            tp->twp->wtimer = 0;
            twp->mode = 0;
        }
    } else {
        tp->twp->wtimer = (u16)phase;
        twp->mode = 0;
        if (tp->twp->wtimer > travel) {
            tp->twp->btimer = halfPeriod - tp->twp->wtimer;
            tp->twp->wtimer = 0;
            twp->mode = 1;
        }
    }
}

const f32 Mission2pHammerFloatValues_02[1] = {
ASSET_Mission2pHammerFloatValues_02
};
const f32 Mission2pHammerFloatValues_03[1] = {
ASSET_Mission2pHammerFloatValues_03
};
extern const f32 Mission2pHammerFloatConstant;

u32 GetHeightBandColor(f32 distance)
{
    if (distance > Mission2pHammerFloatValues_02[0])
        return 0;
    if (distance > Mission2pHammerFloatValues_03[0])
        return 0x20000000;
    if (distance > Mission2pHammerFloatConstant)
        return 0x40000000;
    return 0x60000000;
}

const f32 Mission2pHammerFloatConstant =
ASSET_Mission2pHammerFloatConstant
;

size_assert(GJS_MODEL, 0x24);
static_assert(offsetof(GJS_MODEL, r) == 0x20);

extern void late_DrawModel(GJS_MODEL *model);
extern void late_DrawModelColor(GJS_MODEL *model, u32 color);

void HammerCalcBoundingRadius(GJS_MODEL *model, NJS_POINT3 *scale)
{
    float maximumScale = scale->x > scale->y ? scale->x : scale->y;
    float radius;
    float *modelRadius;

    maximumScale = maximumScale > scale->z ? maximumScale : scale->z;
    modelRadius = &model->r;
    radius = *modelRadius;
    *modelRadius = radius * maximumScale;
    gjScaleCurrentMatrix(scale);
    late_DrawModel(model);
    *modelRadius = radius;
}

void DrawScaledTintedModel(GJS_MODEL *model, u32 color, NJS_POINT3 *scale)
{
    float maximumScale = scale->x > scale->y ? scale->x : scale->y;
    float radius;
    float *modelRadius;

    maximumScale = maximumScale > scale->z ? maximumScale : scale->z;
    modelRadius = &model->r;
    radius = *modelRadius;
    *modelRadius = radius * maximumScale;
    gjScaleCurrentMatrix(scale);
    late_DrawModelColor(model, color);
    *modelRadius = radius;
}
