#include "assets/ChaoMain/al_deform.inc"

#include <include/chao/shared/al_deform.h>
#include <Dolphin/OS/OSCache.h>
#include <stddef.h>

/* AL_BuildRaceOpponentModels deforms the newly built model. ChaoExecutor also
 * calls AL_RaceOpponentUpdateShape on movable updates, which deforms on flag 2.
 * Both kernels walk 40 nodes. The child blends neutral and aligned mesh sources
 * for each affected vertex; the adult blends the four growth shapes. Keeping
 * the scalar multiply-adds scheduled across coordinates likely reduced the
 * cost of a shape update. */

extern const f32 al_deform_position_scales_float_zero;
extern const f32 al_deform_position_scales_float_minus_one;
extern const f32 al_deform_nonzero_scale_fallback;
extern const f32 al_deform_float_one;
extern const f32 alDeformZeroMeshBlendFallback;
extern const f64 al_deform_interpolation_scales_double_unsigned_int_conversion_bias;
extern const f64 al_deform_interpolation_scales_double_signed_int_conversion_bias;
void AL_PaletteSetColorRatio(task *tp, CHAO_PARAM_GC *param, s32 palette);
void AL_CalcIconColor(task *tp);
void AL_MaterialInit(task *tp);
void AL_InterpolateAngle(const Angle3 *from, const Angle3 *to, Angle3 *out, f32 ratio);

u16 alObjectDeformationLookup[40] = {
ASSET_alObjectDeformationLookup
};

enum { DEFORM_MESH = 1, DEFORM_TRANSFORM = 2 };

AL_DEFORM_WORK al_deform_work;

size_assert(AL_DEFORM_WORK, 0x78);
size_assert(CNK_VN_VERTEX, 0x18);
size_assert(AL_MODEL, 0x38);
static_assert(offsetof(AL_DEFORM_WORK, colorGrow) == 0x08);
static_assert(offsetof(AL_DEFORM_WORK, grow) == 0x28);
static_assert(offsetof(AL_DEFORM_WORK, horizontal) == 0x40);
static_assert(offsetof(AL_DEFORM_WORK, verticalD) == 0x44);
static_assert(offsetof(AL_DEFORM_WORK, verticalH) == 0x54);
static_assert(offsetof(AL_DEFORM_WORK, verticalN) == 0x64);
static_assert(offsetof(AL_DEFORM_WORK, current) == 0x74);
static_assert(offsetof(AL_MODEL, nbVertex) == 0x24);
static_assert(offsetof(AL_MODEL, pVertex) == 0x28);
static_assert(offsetof(AL_MODEL, pOrgVertexPos) == 0x2C);
static_assert(offsetof(AL_MODEL, pOrgVertexNormal) == 0x30);
static_assert(offsetof(AL_OBJECT, pModel) == 4);
static_assert(offsetof(AL_OBJECT, Pos) == 8);
static_assert(offsetof(AL_OBJECT, Ang) == 0x14);
static_assert(offsetof(AL_OBJECT, Position) == 8);
static_assert(offsetof(AL_OBJECT, Rotation) == 0x14);
static_assert(offsetof(AL_OBJECT, pChild) == 0x2C);
static_assert(offsetof(AL_OBJECT, pSibling) == 0x30);
static_assert(offsetof(chaowk, pParamGC) == 0x5C);
static_assert(offsetof(chaowk, Shape) == 0x510);
static_assert(offsetof(AL_SHAPE, CurrObjectList) == 4);
static_assert(offsetof(AL_SHAPE, pObjectList) == 0xA4);
static_assert(offsetof(AL_SHAPE, pObjectListH) == 0xA8);
static_assert(offsetof(AL_SHAPE, pObjectListD) == 0xAC);
static_assert(offsetof(AL_SHAPE, Flag) == 0x164);
static_assert(offsetof(CHAO_PARAM_GC, body) == 0xA8);
static_assert(offsetof(AL_BODY_INFO, APos) == 8);
static_assert(offsetof(AL_BODY_INFO, growth) == 0x18);

/* One vertex-normal chunk, with an eight-byte header. */
#define SHAPE_VERTICES(object) ((const CNK_VN_VERTEX *)((object)->model->vlist + 2))

/* CodeWarrior intrinsic for the single-precision retail blend. */
f32 __fmadds(f32, f32, f32);

#define MIX_DEFORM_COMPONENT(growth, original, neutral, h, v, hPhase, vPhase, hWeight, vWeight) \
    __fmadds((growth), __fmadds((hWeight), __fmadds((hPhase), (h) - (neutral), (neutral)), \
        (vWeight) * __fmadds((vPhase), (v) - (neutral), (neutral))) - (original), (original))

#define BLEND_FUSED_SHAPE(state, original, neutral, h, v) \
    MIX_DEFORM_COMPONENT((state)->grow, original, neutral, h, v, \
        (state)->horizontal, (state)->vertical, (state)->horizontalWeight, (state)->verticalWeight)

#define BLEND_FUSED_COLOR(state, base, neutral, horizontal, vertical) \
    MIX_DEFORM_COMPONENT((state)->colorGrow, base, neutral, horizontal, vertical, \
        (state)->colorHorizontal, (state)->colorVertical, \
        (state)->colorHorizontalWeight, (state)->colorVerticalWeight)

/* Retain the material byte conversion between shape blending and growth. */
#define BLEND_MATERIAL_CHANNEL(state, out, base, neutral, horizontal, vertical) do { \
    f32 neutralValue = (neutral); \
    f32 horizontalSample = __fmadds((state)->colorHorizontal, (f32)(horizontal) - neutralValue, neutralValue); \
    f32 verticalSample = __fmadds((state)->colorVertical, (f32)(vertical) - neutralValue, neutralValue); \
    f32 verticalBlend = (state)->colorVerticalWeight * verticalSample; \
    f32 shaped = __fmadds((state)->colorHorizontalWeight, horizontalSample, verticalBlend); \
    (out) = (u8)(s32)shaped; \
    { \
        f32 zeroValue = (base); \
        (out) = (u8)(s32)__fmadds((state)->colorGrow, (f32)(out) - zeroValue, zeroValue); \
    } \
} while (0)

#define BLEND_DEFORM_POINT(s, out, base, norm, horiz, vert) do { \
    f32 px = BLEND_FUSED_SHAPE(s, (base)->x, (norm)->x, (horiz)->x, (vert)->x); \
    f32 py = BLEND_FUSED_SHAPE(s, (base)->y, (norm)->y, (horiz)->y, (vert)->y); \
    f32 pz = BLEND_FUSED_SHAPE(s, (base)->z, (norm)->z, (horiz)->z, (vert)->z); \
    (out)->x = px; \
    (out)->y = py; \
    (out)->z = pz; \
} while (0)

#define BLEND_CHILD_POINT(s, out, base, norm, horiz, vert, ba, na, ha, va, alignment) do { \
    f32 verticalPhase = (s)->vertical; \
    f32 horizontalPhase = (s)->horizontal; \
    f32 verticalWeight = (s)->verticalWeight; \
    f32 horizontalWeight = (s)->horizontalWeight; \
    f32 nx = MIX_DEFORM_COMPONENT((s)->grow, (base)->x, (norm)->x, (horiz)->x, (vert)->x, \
        horizontalPhase, verticalPhase, horizontalWeight, verticalWeight); \
    f32 ax = MIX_DEFORM_COMPONENT((s)->grow, (ba)->x, (na)->x, (ha)->x, (va)->x, \
        horizontalPhase, verticalPhase, horizontalWeight, verticalWeight); \
    f32 ny = MIX_DEFORM_COMPONENT((s)->grow, (base)->y, (norm)->y, (horiz)->y, (vert)->y, \
        horizontalPhase, verticalPhase, horizontalWeight, verticalWeight); \
    f32 ay = MIX_DEFORM_COMPONENT((s)->grow, (ba)->y, (na)->y, (ha)->y, (va)->y, \
        horizontalPhase, verticalPhase, horizontalWeight, verticalWeight); \
    f32 nz = MIX_DEFORM_COMPONENT((s)->grow, (base)->z, (norm)->z, (horiz)->z, (vert)->z, \
        horizontalPhase, verticalPhase, horizontalWeight, verticalWeight); \
    f32 az = MIX_DEFORM_COMPONENT((s)->grow, (ba)->z, (na)->z, (ha)->z, (va)->z, \
        horizontalPhase, verticalPhase, horizontalWeight, verticalWeight); \
    (out)->x = __fmadds((alignment), ax - nx, nx); \
    (out)->y = __fmadds((alignment), ay - ny, ny); \
    (out)->z = __fmadds((alignment), az - nz, nz); \
} while (0)

void AL_DeformObject(chaowk *work);
#pragma push
#pragma defer_codegen off
void AL_FitToBaseObject(task *tp, AL_OBJECT *object)
{
    if (object->pModel) {
        AL_MODEL *model = object->pModel;
        CNK_VN_VERTEX *vertex = model->pVertex;
        CNK_VN_VERTEX *end = vertex + model->nbVertex;
        NJS_POINT3 *position = model->pOrgVertexPos;
        NJS_POINT3 *normal = model->pOrgVertexNormal;
        for (; vertex < end; ++vertex, ++position, ++normal) {
            vertex->Pos = *position;
            vertex->Normal = *normal;
        }
        DCStoreRangeNoSync(model->pVertex, model->nbVertex * sizeof(CNK_VN_VERTEX));
    }
    if (object->pChild) AL_FitToBaseObject(tp, AL_CHUNK_OWNER(object->pChild));
    if (object->pSibling) AL_FitToBaseObject(tp, AL_CHUNK_OWNER(object->pSibling));
}

void AL_Deform(task *tp)
{
    chaowk *work = GET_CHAOWK(tp);
    AL_SHAPE *shape = &work->Shape;
    CHAO_PARAM_GC *param = work->pParamGC;
    AL_DEFORM_WORK *state = &al_deform_work;
    f32 v;
    f32 h;
    f32 g;
    f32 inverseSum;
    state->horizontal = param->body.HPos;
    state->vertical = param->body.VPos;
    state->current = shape->CurrObjectList;
    switch (param->type) {
    case TYPE_CHILD: {
        state->zeroN = shape->pObjectList->child;
        state->normalN = shape->pObjectList->normal;
        state->zeroH = shape->pObjectListH->child;
        state->normalH = shape->pObjectListH->normal;
        state->zeroD = shape->pObjectListD->child;
        state->normalD = shape->pObjectListD->normal;
        if (state->horizontal >= al_deform_position_scales_float_zero) {
            state->horizontalN = shape->pObjectList->power;
            state->horizontalH = shape->pObjectListH->power;
            state->horizontalD = shape->pObjectListD->power;
        } else {
            state->horizontalN = shape->pObjectList->run;
            state->horizontalH = shape->pObjectListH->run;
            state->horizontalD = shape->pObjectListD->run;
            state->horizontal *= al_deform_position_scales_float_minus_one;
        }
        if (state->vertical >= al_deform_position_scales_float_zero) {
            state->verticalN = shape->pObjectList->fly;
            state->verticalH = shape->pObjectListH->fly;
            state->verticalD = shape->pObjectListD->fly;
        } else {
            state->verticalN = shape->pObjectList->swim;
            state->verticalH = shape->pObjectListH->swim;
            state->verticalD = shape->pObjectListD->swim;
            state->vertical *= al_deform_position_scales_float_minus_one;
        }
        break;
    }
    default: {
        state->zeroN = shape->pObjectList->child;
        state->normalN = shape->pObjectList->normal;
        if (state->horizontal >= al_deform_position_scales_float_zero)
            state->horizontalN = shape->pObjectList->power;
        else {
            state->horizontalN = shape->pObjectList->run;
            state->horizontal *= al_deform_position_scales_float_minus_one;
        }
        if (state->vertical >= al_deform_position_scales_float_zero)
            state->verticalN = shape->pObjectList->fly;
        else {
            state->verticalN = shape->pObjectList->swim;
            state->vertical *= al_deform_position_scales_float_minus_one;
        }
    }
    }
    state->grow = param->body.growth;
    if (al_deform_position_scales_float_zero == state->horizontal) state->horizontal = al_deform_nonzero_scale_fallback;
    if (al_deform_position_scales_float_zero == state->vertical) state->vertical = al_deform_nonzero_scale_fallback;
    state->inverseHorizontal = al_deform_float_one - (h = state->horizontal);
    state->inverseVertical = al_deform_float_one - (v = state->vertical);
    state->inverseGrow = al_deform_float_one - (g = state->grow);
    state->horizontalWeight = state->verticalWeight = (inverseSum = al_deform_float_one / (h + v));
    state->horizontalWeight *= h;
    state->verticalWeight *= v;
    if (h > al_deform_float_one) state->colorHorizontal = al_deform_float_one;
    else if (h < al_deform_position_scales_float_minus_one) state->colorHorizontal = al_deform_position_scales_float_minus_one;
    else state->colorHorizontal = h;
    if (v > al_deform_float_one) state->colorVertical = al_deform_float_one;
    else if (v < al_deform_position_scales_float_minus_one) state->colorVertical = al_deform_position_scales_float_minus_one;
    else state->colorVertical = v;
    if (g > al_deform_float_one) state->colorGrow = al_deform_float_one;
    else if (g < al_deform_position_scales_float_minus_one) state->colorGrow = al_deform_position_scales_float_minus_one;
    else state->colorGrow = g;
    h = state->colorHorizontal;
    state->colorInverseHorizontal = al_deform_float_one - h;
    state->colorInverseVertical = al_deform_float_one - (v = state->colorVertical);
    state->colorInverseGrow = al_deform_float_one - state->colorGrow;
    state->colorHorizontalWeight = state->colorVerticalWeight = inverseSum;
    state->colorHorizontalWeight *= h;
    state->colorVerticalWeight *= v;
    switch (param->type) {
    case TYPE_CHILD: {
        AL_PaletteSetColorRatio(tp, param, tp->twp->btimer);
        AL_CalcIconColor(tp);
        AL_DeformObjectChild(work);
        break;
    }
    default: {
        AL_PaletteSetColorRatio(tp, param, tp->twp->btimer);
        AL_CalcIconColor(tp);
        AL_DeformObject(work);
    }
    }
    AL_MaterialInit(tp);
    shape->Flag = (u16)shape->Flag & ~2;
}

#if defined(AL_DEFORM_OBJECT_CHILD_USE_C) || defined(AL_DEFORM_USE_C_REFERENCE)
f32 __fmadds(f32 multiplier, f32 multiplicand, f32 addend);

static f32 DeformLerp(f32 start, f32 end, f32 fraction)
{
    return __fmadds(fraction, end - start, start);
}

static f32 DeformComponent(const AL_DEFORM_WORK *state, f32 base, f32 neutral,
                           f32 horizontal, f32 vertical)
{
    f32 up = DeformLerp(neutral, vertical, state->vertical);
    f32 across = DeformLerp(neutral, horizontal, state->horizontal);
    f32 shape = __fmadds(state->horizontalWeight, across, state->verticalWeight * up);

    return DeformLerp(base, shape, state->grow);
}

static NJS_POINT3 DeformVector(const AL_DEFORM_WORK *state, const NJS_POINT3 *base,
                               const NJS_POINT3 *neutral, const NJS_POINT3 *horizontal,
                               const NJS_POINT3 *vertical)
{
    NJS_POINT3 result;

    result.x = DeformComponent(state, base->x, neutral->x, horizontal->x, vertical->x);
    result.y = DeformComponent(state, base->y, neutral->y, horizontal->y, vertical->y);
    result.z = DeformComponent(state, base->z, neutral->z, horizontal->z, vertical->z);
    return result;
}
#endif

#if defined(AL_DEFORM_OBJECT_CHILD_USE_C)
typedef struct {
    const NJS_CNK_OBJECT *base;
    const NJS_CNK_OBJECT *neutral;
    const NJS_CNK_OBJECT *horizontal;
    const NJS_CNK_OBJECT *vertical;
} ChildShapeNodes;

static NJS_POINT3 BlendChildAlignment(const NJS_POINT3 *neutral, const NJS_POINT3 *aligned, f32 alignment)
{
    NJS_POINT3 result;

    result.x = DeformLerp(neutral->x, aligned->x, alignment);
    result.y = DeformLerp(neutral->y, aligned->y, alignment);
    result.z = DeformLerp(neutral->z, aligned->z, alignment);
    return result;
}

static void DeformChildRotation(const AL_DEFORM_WORK *state, const ChildShapeNodes *shape, Angle3 *rotation)
{
    Angle3 across, up;

    AL_InterpolateAngle(&shape->neutral->ang, &shape->horizontal->ang, &across, state->horizontal);
    AL_InterpolateAngle(&shape->neutral->ang, &shape->vertical->ang, &up, state->vertical);
    rotation->x = (Angle)__fmadds(state->horizontalWeight, (f32)across.x, state->verticalWeight * (f32)up.x);
    rotation->y = (Angle)__fmadds(state->horizontalWeight, (f32)across.y, state->verticalWeight * (f32)up.y);
    rotation->z = (Angle)__fmadds(state->horizontalWeight, (f32)across.z, state->verticalWeight * (f32)up.z);
    AL_InterpolateAngle(&shape->base->ang, rotation, rotation, state->grow);
}

#define lerp(a, b, r) ((r) * ((b) - (a)) + (a))
void AL_DeformObjectChild(chaowk *work)
{
    AL_DEFORM_WORK *state = &al_deform_work;
    f32 alignment = work->pParamGC->body.APos;
    s32 index;
    if (alignment >= (0.0f)) state->alignmentSide = 0;
    else {
        alignment *= (-1.0f);
        state->alignmentSide = 1;
    }
    for (index = 0; index < 40; ++index) {
        s32 flag = alObjectDeformationLookup[index];
        AL_MODEL *model = AL_CHUNK_OWNER(*state->current)->pModel;
        if (model && (flag & DEFORM_MESH)) {
            NJS_POINT3 *position;
            NJS_POINT3 *normalOut;
            s32 alignmentSide;
            s32 count;
            const CNK_VN_VERTEX *zero, *normal, *horizontal, *vertical;
            const CNK_VN_VERTEX *za, *na, *ha, *va;
            u8 *color;
            const u8 *baseColor;
            const u8 *neutralColor;
            const u8 *horizontalColor;
            const u8 *verticalColor;
            const u8 *alignedBaseColor;
            const u8 *alignedNeutralColor;
            const u8 *alignedHorizontalColor;
            const u8 *alignedVerticalColor;
            f32 alignedBaseSample;
            f32 alignedHorizontalSample;
            f32 alignedNeutralSample;
            f32 alignedVerticalSample;
            f32 baseSample;
            f32 horizontalSample;
            f32 neutralSample;
            f32 verticalSample;
            s32 channel;

            count = (u16)model->nbVertex;
            zero = (const CNK_VN_VERTEX *)((*state->zeroN)->model->vlist + 2);
            normal = (const CNK_VN_VERTEX *)((*state->normalN)->model->vlist + 2);
            alignmentSide = state->alignmentSide;
            horizontal = (const CNK_VN_VERTEX *)((*state->horizontalN)->model->vlist + 2);
            vertical = (const CNK_VN_VERTEX *)((*state->verticalN)->model->vlist + 2);
            position = model->pOrgVertexPos;
            normalOut = model->pOrgVertexNormal;
            if (alignmentSide == 0) {
                za = SHAPE_VERTICES(*state->zeroH);
                na = SHAPE_VERTICES(*state->normalH);
                ha = SHAPE_VERTICES(*state->horizontalH);
                va = SHAPE_VERTICES(*state->verticalH);
            } else {
                za = SHAPE_VERTICES(*state->zeroD);
                na = SHAPE_VERTICES(*state->normalD);
                ha = SHAPE_VERTICES(*state->horizontalD);
                va = SHAPE_VERTICES(*state->verticalD);
            }
            if (alignment == (0.0f)) alignment = (0.0000001f);
            for (; count > 0; --count) {
                NJS_POINT3 neutralPoint, alignedPoint;

                neutralPoint = DeformVector(state, &zero->Pos, &normal->Pos,
                                            &horizontal->Pos, &vertical->Pos);
                alignedPoint = DeformVector(state, &za->Pos, &na->Pos, &ha->Pos, &va->Pos);
                *position++ = BlendChildAlignment(&neutralPoint, &alignedPoint, alignment);

                neutralPoint = DeformVector(state, &zero->Normal, &normal->Normal,
                                            &horizontal->Normal, &vertical->Normal);
                alignedPoint = DeformVector(state, &za->Normal, &na->Normal, &ha->Normal, &va->Normal);
                *normalOut++ = BlendChildAlignment(&neutralPoint, &alignedPoint, alignment);

                ++zero;
                ++normal;
                ++horizontal;
                ++vertical;
                ++za;
                ++na;
                ++ha;
                ++va;
            }
            color = (u8 *)AL_CHUNK_OWNER(*state->current)->pModel->PList + 4;
            baseColor = (const u8 *)(*state->zeroN)->model->plist + 4;
            neutralColor = (const u8 *)(*state->normalN)->model->plist + 4;
            horizontalColor = (const u8 *)(*state->horizontalN)->model->plist + 4;
            verticalColor = (const u8 *)(*state->verticalN)->model->plist + 4;
            if (state->alignmentSide == 0) {
                alignedBaseColor = (const u8 *)(*state->zeroH)->model->plist + 4;
                alignedNeutralColor = (const u8 *)(*state->normalH)->model->plist + 4;
                alignedHorizontalColor = (const u8 *)(*state->horizontalH)->model->plist + 4;
                alignedVerticalColor = (const u8 *)(*state->verticalH)->model->plist + 4;
            } else {
                alignedBaseColor = (const u8 *)(*state->zeroD)->model->plist + 4;
                alignedNeutralColor = (const u8 *)(*state->normalD)->model->plist + 4;
                alignedHorizontalColor = (const u8 *)(*state->horizontalD)->model->plist + 4;
                alignedVerticalColor = (const u8 *)(*state->verticalD)->model->plist + 4;
            }
            for (channel = 0; channel < 4; ++channel) {
                f32 alignedHorizontalBlend;
                f32 alignedVerticalBlend;
                f32 horizontalBlend;
                f32 verticalBlend;
                neutralSample = *neutralColor;
                horizontalSample = *horizontalColor;
                verticalSample = *verticalColor;
                baseSample = *baseColor;
                alignedNeutralSample = *alignedNeutralColor;
                alignedHorizontalSample = *alignedHorizontalColor;
                alignedVerticalSample = *alignedVerticalColor;
                alignedBaseSample = *alignedBaseColor;
                ++alignedBaseColor;
                ++alignedNeutralColor;
                ++alignedHorizontalColor;
                ++alignedVerticalColor;
                ++baseColor;
                ++neutralColor;
                ++horizontalColor;
                ++verticalColor;
                verticalBlend = lerp(neutralSample, verticalSample, state->colorVertical);
                alignedVerticalBlend = lerp(alignedNeutralSample, alignedVerticalSample, state->colorVertical);
                verticalSample = state->colorVerticalWeight * verticalBlend;
                horizontalBlend = lerp(neutralSample, horizontalSample, state->colorHorizontal);
                alignedHorizontalBlend = lerp(alignedNeutralSample, alignedHorizontalSample, state->colorHorizontal);
                alignedVerticalSample = state->colorVerticalWeight * alignedVerticalBlend;
                verticalBlend = state->colorHorizontalWeight * horizontalBlend + verticalSample;
                alignedVerticalBlend = state->colorHorizontalWeight * alignedHorizontalBlend + alignedVerticalSample;
                verticalSample = lerp(baseSample, verticalBlend, state->colorGrow);
                alignedVerticalSample = lerp(alignedBaseSample, alignedVerticalBlend, state->colorGrow);
                *color = (u8)(s32)lerp(verticalSample, alignedVerticalSample, alignment);
                ++color;
            }
        }
        {
            AL_OBJECT *output = AL_CHUNK_OWNER(*state->current);
            ChildShapeNodes neutral;
            ChildShapeNodes aligned;
            NJS_POINT3 neutralPosition, alignedPosition;
            Angle3 neutralRotation, alignedRotation;

            neutral.base = *state->zeroN;
            neutral.neutral = *state->normalN;
            neutral.horizontal = *state->horizontalN;
            neutral.vertical = *state->verticalN;
            if (state->alignmentSide == 0) {
                aligned.base = *state->zeroH;
                aligned.neutral = *state->normalH;
                aligned.horizontal = *state->horizontalH;
                aligned.vertical = *state->verticalH;
            } else {
                aligned.base = *state->zeroD;
                aligned.neutral = *state->normalD;
                aligned.horizontal = *state->horizontalD;
                aligned.vertical = *state->verticalD;
            }

            neutralPosition = DeformVector(state, &neutral.base->pos, &neutral.neutral->pos,
                                           &neutral.horizontal->pos, &neutral.vertical->pos);
            alignedPosition = DeformVector(state, &aligned.base->pos, &aligned.neutral->pos,
                                           &aligned.horizontal->pos, &aligned.vertical->pos);
            output->Position = BlendChildAlignment(&neutralPosition, &alignedPosition, alignment);

            DeformChildRotation(state, &neutral, &neutralRotation);
            DeformChildRotation(state, &aligned, &alignedRotation);
            AL_InterpolateAngle(&neutralRotation, &alignedRotation, &output->Rotation, alignment);
        }
        ++state->current;
        ++state->zeroN;
        ++state->normalN;
        ++state->horizontalN;
        ++state->verticalN;
        ++state->zeroH;
        ++state->normalH;
        ++state->horizontalH;
        ++state->verticalH;
        ++state->zeroD;
        ++state->normalD;
        ++state->horizontalD;
        ++state->verticalD;
    }
}
#undef lerp
#else
extern const f64 al_deform_interpolation_scales_double_unsigned_int_conversion_bias;
extern const f64 al_deform_interpolation_scales_double_signed_int_conversion_bias;


#pragma push
// Fused multiply-adds give each child vertex and normal blend one rounding per step.
asm void AL_DeformObjectChild(chaowk *work)
{
    nofralloc

    mflr     r0
    stw      r0, 4(r1)
    stwu     r1, -400(r1)
    stfd     f31, 392(r1)
    stfd     f30, 384(r1)
    stfd     f29, 376(r1)
    stfd     f28, 368(r1)
    stfd     f27, 360(r1)
    stfd     f26, 352(r1)
    stfd     f25, 344(r1)
    stfd     f24, 336(r1)
    stfd     f23, 328(r1)
    stfd     f22, 320(r1)
    stfd     f21, 312(r1)
    stfd     f20, 304(r1)
    stmw     r18, 248(r1)
    lwz      r4, 92(r3)
    lis      r3, al_deform_position_scales_float_zero@ha
    lfs      f0, al_deform_position_scales_float_zero@l(r3)
    lfs      f1, 176(r4)
    lis      r4, al_deform_work@ha
    addi     r28, r4, al_deform_work@l
    fcmpo    cr0, f1, f0
    fmr      f31, f1
    cror     2, 1, 2
    bne      dark_alignment
    li       r0, 0
    stw      r0, 0(r28)
    b        alignment_ready

dark_alignment:
    lis      r3, al_deform_position_scales_float_minus_one@ha
    lfs      f0, al_deform_position_scales_float_minus_one@l(r3)
    li       r0, 1
    fmuls    f31, f31, f0
    stw      r0, 0(r28)

alignment_ready:
    lis      r3, alObjectDeformationLookup@ha
    addi     r27, r3, alObjectDeformationLookup@l
    lis      r4, al_deform_position_scales_float_zero@ha
    lis      r3, alDeformZeroMeshBlendFallback@ha
    addi     r29, r4, al_deform_position_scales_float_zero@l
    addi     r30, r3, alDeformZeroMeshBlendFallback@l
    li       r26, 0
    lis      r31, 17200

next_node:
    lwz      r3, 116(r28)
    lhz      r0, 0(r27)
    lwz      r3, 0(r3)
    lwz      r3, 4(r3)
    cmplwi   cr0, r3, 0
    beq      node_transform
    clrlwi.  r0, r0, 31
    beq      node_transform
    lwz      r7, 112(r28)
    lwz      r6, 108(r28)
    lwz      r5, 104(r28)
    lwz      r4, 100(r28)
    lwz      r7, 0(r7)
    lwz      r6, 0(r6)
    lwz      r5, 0(r5)
    lwz      r4, 0(r4)
    lwz      r7, 4(r7)
    lwz      r6, 4(r6)
    lwz      r0, 0(r28)
    lwz      r6, 0(r6)
    lwz      r5, 4(r5)
    cmpwi    cr0, r0, 0
    lwz      r8, 36(r3)
    addi     r6, r6, 8
    lwz      r9, 0(r7)
    lwz      r7, 0(r5)
    clrlwi   r0, r8, 16
    lwz      r4, 4(r4)
    addi     r5, r9, 8
    addi     r7, r7, 8
    lwz      r8, 0(r4)
    lwz      r4, 44(r3)
    lwz      r3, 48(r3)
    addi     r8, r8, 8
    bne      dark_mesh_sources
    lwz      r12, 96(r28)
    lwz      r11, 92(r28)
    lwz      r10, 88(r28)
    lwz      r9, 84(r28)
    lwz      r12, 0(r12)
    lwz      r11, 0(r11)
    lwz      r10, 0(r10)
    lwz      r9, 0(r9)
    lwz      r12, 4(r12)
    lwz      r11, 4(r11)
    lwz      r10, 4(r10)
    lwz      r9, 4(r9)
    lwz      r12, 0(r12)
    lwz      r11, 0(r11)
    lwz      r10, 0(r10)
    addi     r12, r12, 8
    lwz      r9, 0(r9)
    addi     r11, r11, 8
    addi     r10, r10, 8
    addi     r18, r9, 8
    b        mesh_sources_ready

dark_mesh_sources:
    lwz      r12, 80(r28)
    lwz      r11, 76(r28)
    lwz      r10, 72(r28)
    lwz      r9, 68(r28)
    lwz      r12, 0(r12)
    lwz      r11, 0(r11)
    lwz      r10, 0(r10)
    lwz      r9, 0(r9)
    lwz      r12, 4(r12)
    lwz      r11, 4(r11)
    lwz      r10, 4(r10)
    lwz      r9, 4(r9)
    lwz      r12, 0(r12)
    lwz      r11, 0(r11)
    lwz      r10, 0(r10)
    addi     r12, r12, 8
    lwz      r9, 0(r9)
    addi     r11, r11, 8
    addi     r10, r10, 8
    addi     r18, r9, 8

mesh_sources_ready:
    lfs      f0, 0(r29)
    fcmpu    cr0, f0, f31
    bne      vertex_count_ready
    lfs      f31, 0(r30)

vertex_count_ready:
    cmpwi    cr0, r0, 0
    mtctr    r0
    ble      mesh_material

next_vertex:
    lfs      f9, 0(r6)
    addi     r19, r6, 12
    lfs      f1, 0(r8)
    lfs      f10, 0(r11)
    lfs      f0, 0(r18)
    fsubs    f4, f1, f9
    lfs      f2, 0(r7)
    lfs      f6, 52(r28)
    fsubs    f0, f0, f10
    lfs      f1, 0(r10)
    lfs      f29, 4(r6)
    fsubs    f5, f2, f9
    lfs      f2, 4(r8)
    lfs      f3, 4(r7)
    fmadds   f4, f6, f4, f9
    fsubs    f2, f2, f29
    lfs      f8, 64(r28)
    fsubs    f21, f1, f10
    lfs      f7, 44(r28)
    fmadds   f23, f6, f0, f10
    fsubs    f3, f3, f29
    lfs      f13, 4(r11)
    lfs      f0, 4(r18)
    fmadds   f2, f6, f2, f29
    fsubs    f0, f0, f13
    lfs      f1, 4(r10)
    fmadds   f5, f8, f5, f9
    lfs      f30, 8(r6)
    fmuls    f4, f7, f4
    lfs      f9, 8(r8)
    fsubs    f25, f1, f13
    fmadds   f24, f6, f0, f13
    lfs      f1, 8(r7)
    fsubs    f0, f9, f30
    fsubs    f1, f1, f30
    lfs      f9, 56(r28)
    fmadds   f0, f6, f0, f30
    lfs      f12, 8(r11)
    lfs      f11, 8(r18)
    lfs      f22, 8(r10)
    fmadds   f27, f8, f21, f10
    fsubs    f21, f11, f12
    lfs      f10, 0(r5)
    fmuls    f26, f7, f23
    lfs      f11, 0(r12)
    fsubs    f23, f22, f12
    fmadds   f22, f6, f21, f12
    lfs      f6, 4(r5)
    fmadds   f28, f9, f5, f4
    lfs      f4, 4(r12)
    fmadds   f20, f9, f27, f26
    fmadds   f21, f8, f3, f29
    lfs      f3, 40(r28)
    fmuls    f5, f7, f2
    lfs      f2, 8(r5)
    fsubs    f26, f28, f10
    fmadds   f27, f9, f21, f5
    lfs      f5, 8(r12)
    fsubs    f21, f20, f11
    fmadds   f25, f8, f25, f13
    fmuls    f13, f7, f24
    fsubs    f24, f27, f6
    fmadds   f27, f8, f1, f30
    fmuls    f0, f7, f0
    fmadds   f13, f9, f25, f13
    fmadds   f8, f8, f23, f12
    fmuls    f1, f7, f22
    fmadds   f7, f9, f27, f0
    fsubs    f0, f13, f4
    fmadds   f1, f9, f8, f1
    fsubs    f7, f7, f2
    fmadds   f8, f3, f26, f10
    fmadds   f9, f3, f21, f11
    fsubs    f1, f1, f5
    fmadds   f6, f3, f24, f6
    fmadds   f10, f3, f0, f4
    fsubs    f0, f9, f8
    fmadds   f4, f3, f7, f2
    fmadds   f3, f3, f1, f5
    fsubs    f1, f10, f6
    fmadds   f2, f31, f0, f8
    fsubs    f0, f3, f4
    fmadds   f1, f31, f1, f6
    stfs     f2, 0(r4)
    fmadds   f0, f31, f0, f4
    stfs     f1, 4(r4)
    stfs     f0, 8(r4)
    lfs      f2, 12(r6)
    lfs      f0, 12(r8)
    lfs      f1, 12(r7)
    fsubs    f0, f0, f2
    lfs      f4, 52(r28)
    fsubs    f1, f1, f2
    lfs      f6, 64(r28)
    lfs      f5, 44(r28)
    fmadds   f0, f4, f0, f2
    lfs      f7, 56(r28)
    fmadds   f1, f6, f1, f2
    lfs      f30, 16(r6)
    fmuls    f0, f5, f0
    fmadds   f11, f7, f1, f0
    lfs      f9, 12(r11)
    addi     r4, r4, 12
    lfs      f0, 12(r18)
    addi     r6, r6, 24
    lfs      f1, 16(r8)
    fsubs    f2, f0, f9
    lfs      f3, 12(r10)
    fsubs    f25, f1, f30
    lfs      f8, 20(r8)
    lfs      f29, 8(r19)
    fmadds   f27, f4, f2, f9
    lfs      f13, 16(r11)
    lfs      f0, 16(r18)
    fsubs    f28, f3, f9
    lfs      f2, 16(r7)
    fsubs    f1, f0, f13
    lfs      f0, 20(r18)
    lfs      f12, 20(r11)
    fsubs    f22, f8, f29
    fsubs    f3, f2, f30
    fsubs    f23, f0, f12
    lfs      f21, 20(r7)
    fmadds   f2, f4, f25, f30
    lfs      f10, 16(r10)
    fmadds   f25, f4, f1, f13
    fsubs    f26, f10, f13
    lfs      f24, 20(r10)
    fsubs    f1, f21, f29
    lfs      f8, 12(r5)
    fmadds   f0, f4, f22, f29
    fmadds   f28, f6, f28, f9
    lfs      f10, 12(r12)
    fmuls    f27, f5, f27
    lfs      f9, 20(r5)
    fmadds   f22, f6, f3, f30
    fmuls    f21, f5, f2
    lfs      f2, 16(r12)
    fmadds   f23, f4, f23, f12
    lfs      f4, 16(r5)
    fmadds   f28, f7, f28, f27
    fmadds   f22, f7, f22, f21
    lfs      f3, 20(r12)
    fmadds   f26, f6, f26, f13
    lfs      f21, 40(r28)
    fsubs    f24, f24, f12
    fmuls    f25, f5, f25
    addi     r5, r5, 24
    fsubs    f27, f11, f8
    addi     r7, r7, 24
    fsubs    f13, f28, f10
    fmadds   f11, f7, f26, f25
    addi     r8, r8, 24
    fsubs    f25, f22, f4
    addi     r12, r12, 24
    fmadds   f22, f6, f1, f29
    fmuls    f26, f5, f0
    addi     r11, r11, 24
    fmadds   f1, f6, f24, f12
    addi     r10, r10, 24
    fmuls    f0, f5, f23
    fmadds   f5, f7, f22, f26
    addi     r18, r18, 24
    fmadds   f1, f7, f1, f0
    fsubs    f11, f11, f2
    fmadds   f6, f21, f27, f8
    fmadds   f0, f21, f13, f10
    fsubs    f1, f1, f3
    fsubs    f5, f5, f9
    fsubs    f0, f0, f6
    fmadds   f7, f21, f11, f2
    fmadds   f4, f21, f25, f4
    fmadds   f0, f31, f0, f6
    fmadds   f3, f21, f1, f3
    fsubs    f1, f7, f4
    fmadds   f2, f21, f5, f9
    stfs     f0, 0(r3)
    fmadds   f1, f31, f1, f4
    fsubs    f0, f3, f2
    stfs     f1, 4(r3)
    fmadds   f0, f31, f0, f2
    stfs     f0, 8(r3)
    addi     r3, r3, 12
    bdnz     next_vertex

mesh_material:
    lwz      r7, 116(r28)
    lwz      r6, 112(r28)
    lwz      r5, 108(r28)
    lwz      r4, 104(r28)
    lwz      r3, 100(r28)
    lwz      r7, 0(r7)
    lwz      r6, 0(r6)
    lwz      r5, 0(r5)
    lwz      r4, 0(r4)
    lwz      r3, 0(r3)
    lwz      r8, 4(r7)
    lwz      r7, 4(r6)
    lwz      r6, 4(r5)
    lwz      r5, 4(r4)
    lwz      r4, 4(r3)
    lwz      r0, 0(r28)
    lwz      r3, 4(r8)
    lwz      r9, 4(r7)
    cmpwi    cr0, r0, 0
    lwz      r8, 4(r6)
    addi     r3, r3, 4
    lwz      r6, 4(r5)
    lwz      r7, 4(r4)
    addi     r4, r9, 4
    addi     r5, r8, 4
    addi     r6, r6, 4
    addi     r7, r7, 4
    bne      dark_material_sources
    lwz      r11, 96(r28)
    lwz      r10, 92(r28)
    lwz      r9, 88(r28)
    lwz      r8, 84(r28)
    lwz      r11, 0(r11)
    lwz      r10, 0(r10)
    lwz      r9, 0(r9)
    lwz      r8, 0(r8)
    lwz      r12, 4(r11)
    lwz      r11, 4(r10)
    lwz      r10, 4(r9)
    lwz      r9, 4(r8)
    lwz      r8, 4(r12)
    lwz      r12, 4(r11)
    lwz      r10, 4(r10)
    addi     r8, r8, 4
    lwz      r11, 4(r9)
    addi     r9, r12, 4
    addi     r10, r10, 4
    addi     r11, r11, 4
    b        material_sources_ready

dark_material_sources:
    lwz      r11, 80(r28)
    lwz      r10, 76(r28)
    lwz      r9, 72(r28)
    lwz      r8, 68(r28)
    lwz      r11, 0(r11)
    lwz      r10, 0(r10)
    lwz      r9, 0(r9)
    lwz      r8, 0(r8)
    lwz      r12, 4(r11)
    lwz      r11, 4(r10)
    lwz      r10, 4(r9)
    lwz      r9, 4(r8)
    lwz      r8, 4(r12)
    lwz      r12, 4(r11)
    lwz      r10, 4(r10)
    addi     r8, r8, 4
    lwz      r11, 4(r9)
    addi     r9, r12, 4
    addi     r10, r10, 4
    addi     r11, r11, 4

material_sources_ready:
    li       r0, 4
    mtctr    r0

next_channel:
    lbz      r25, 0(r5)
    lis      r24, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    lbz      r23, 0(r7)
    lis      r22, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    lbz      r20, 0(r9)
    lbz      r12, 0(r11)
    lis      r18, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    stw      r23, 228(r1)
    lis      r19, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    lbz      r0, 0(r6)
    stw      r20, 212(r1)
    lis      r20, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    lbz      r21, 0(r10)
    addi     r5, r5, 1
    stw      r12, 196(r1)
    lfd      f5, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r24)
    lis      r24, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    stw      r25, 244(r1)
    lis      r12, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    lfd      f4, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r22)
    stw      r31, 240(r1)
    lis      r22, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    lfd      f3, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r18)
    addi     r6, r6, 1
    lbz      r23, 0(r4)
    lbz      r18, 0(r8)
    addi     r4, r4, 1
    stw      r31, 224(r1)
    addi     r7, r7, 1
    lfd      f2, 240(r1)
    lfd      f0, 224(r1)
    addi     r8, r8, 1
    stw      r0, 236(r1)
    fsubs    f9, f2, f5
    lfd      f1, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r19)
    stw      r31, 208(r1)
    fsubs    f4, f0, f4
    lfd      f6, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r24)
    stw      r31, 192(r1)
    addi     r9, r9, 1
    lfd      f2, 208(r1)
    stw      r21, 204(r1)
    addi     r10, r10, 1
    fsubs    f10, f2, f3
    lfd      f0, 192(r1)
    stw      r31, 232(r1)
    fsubs    f0, f0, f1
    lfd      f2, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r20)
    stw      r31, 200(r1)
    fsubs    f3, f4, f9
    lfd      f5, 232(r1)
    lfd      f1, 200(r1)
    fsubs    f0, f0, f10
    fsubs    f4, f5, f6
    fsubs    f1, f1, f2
    lfs      f7, 20(r28)
    stw      r23, 220(r1)
    fmadds   f2, f7, f3, f9
    stw      r18, 188(r1)
    lfs      f5, 12(r28)
    fmadds   f0, f7, f0, f10
    fsubs    f3, f4, f9
    lfs      f8, 32(r28)
    fmuls    f6, f5, f2
    stw      r31, 216(r1)
    fmadds   f7, f8, f3, f9
    fsubs    f1, f1, f10
    lfs      f9, 24(r28)
    fmuls    f2, f5, f0
    stw      r31, 184(r1)
    fmadds   f3, f8, f1, f10
    lfd      f5, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r22)
    fmadds   f6, f9, f7, f6
    lfd      f4, 216(r1)
    addi     r11, r11, 1
    fsubs    f4, f4, f5
    lfd      f1, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r12)
    fmadds   f5, f9, f3, f2
    lfd      f0, 184(r1)
    lfs      f2, 8(r28)
    fsubs    f3, f0, f1
    fsubs    f1, f6, f4
    fsubs    f0, f5, f3
    fmadds   f1, f2, f1, f4
    fmadds   f0, f2, f0, f3
    fsubs    f0, f0, f1
    fmadds   f0, f31, f0, f1
    fctiwz   f0, f0
    stfd     f0, 176(r1)
    lwz      r0, 180(r1)
    stb      r0, 0(r3)
    addi     r3, r3, 1
    bdnz     next_channel

node_transform:
    lwz      r7, 116(r28)
    lwz      r6, 112(r28)
    lwz      r3, 108(r28)
    lwz      r5, 104(r28)
    lwz      r4, 100(r28)
    lwz      r0, 0(r28)
    lwz      r8, 0(r7)
    lwz      r7, 0(r6)
    cmpwi    cr0, r0, 0
    lwz      r6, 0(r3)
    addi     r3, r8, 8
    lwz      r5, 0(r5)
    lwz      r4, 0(r4)
    addi     r8, r7, 8
    addi     r9, r6, 8
    addi     r10, r5, 8
    addi     r11, r4, 8
    bne      dark_position_sources
    lwz      r7, 96(r28)
    lwz      r6, 92(r28)
    lwz      r5, 88(r28)
    lwz      r4, 84(r28)
    lwz      r7, 0(r7)
    lwz      r6, 0(r6)
    lwz      r5, 0(r5)
    addi     r7, r7, 8
    lwz      r4, 0(r4)
    addi     r6, r6, 8
    addi     r5, r5, 8
    addi     r4, r4, 8
    b        position_sources_ready

dark_position_sources:
    lwz      r7, 80(r28)
    lwz      r6, 76(r28)
    lwz      r5, 72(r28)
    lwz      r4, 68(r28)
    lwz      r7, 0(r7)
    lwz      r6, 0(r6)
    lwz      r5, 0(r5)
    addi     r7, r7, 8
    lwz      r4, 0(r4)
    addi     r6, r6, 8
    addi     r5, r5, 8
    addi     r4, r4, 8

position_sources_ready:
    lfs      f9, 0(r9)
    lfs      f1, 0(r11)
    lfs      f10, 0(r6)
    lfs      f0, 0(r4)
    fsubs    f4, f1, f9
    lfs      f2, 0(r10)
    lfs      f6, 52(r28)
    fsubs    f0, f0, f10
    lfs      f1, 0(r5)
    lfs      f30, 4(r9)
    fsubs    f5, f2, f9
    lfs      f2, 4(r11)
    lfs      f3, 4(r10)
    fmadds   f4, f6, f4, f9
    fsubs    f2, f2, f30
    lfs      f8, 64(r28)
    fsubs    f23, f1, f10
    lfs      f7, 44(r28)
    fmadds   f24, f6, f0, f10
    fsubs    f3, f3, f30
    lfs      f13, 4(r6)
    lfs      f0, 4(r4)
    fmadds   f2, f6, f2, f30
    fsubs    f0, f0, f13
    lfs      f1, 4(r5)
    fmadds   f5, f8, f5, f9
    lfs      f29, 8(r9)
    fmuls    f4, f7, f4
    lfs      f9, 8(r11)
    fsubs    f25, f1, f13
    fmadds   f26, f6, f0, f13
    lfs      f1, 8(r10)
    fsubs    f0, f9, f29
    fsubs    f1, f1, f29
    lfs      f9, 56(r28)
    fmadds   f0, f6, f0, f29
    lfs      f12, 8(r6)
    lfs      f11, 8(r4)
    lfs      f27, 8(r5)
    fmadds   f23, f8, f23, f10
    fsubs    f28, f11, f12
    lfs      f10, 0(r8)
    fmuls    f24, f7, f24
    lfs      f11, 0(r7)
    fsubs    f27, f27, f12
    fmadds   f28, f6, f28, f12
    lfs      f6, 4(r8)
    fmadds   f20, f9, f5, f4
    lfs      f4, 4(r7)
    fmadds   f21, f9, f23, f24
    fmadds   f23, f8, f3, f30
    lfs      f3, 40(r28)
    fmuls    f5, f7, f2
    lfs      f2, 8(r8)
    fsubs    f24, f20, f10
    fmadds   f20, f9, f23, f5
    lfs      f5, 8(r7)
    fsubs    f30, f21, f11
    fmadds   f25, f8, f25, f13
    fmuls    f13, f7, f26
    fsubs    f23, f20, f6
    fmadds   f26, f8, f1, f29
    fmuls    f0, f7, f0
    fmadds   f13, f9, f25, f13
    fmadds   f8, f8, f27, f12
    fmuls    f1, f7, f28
    fmadds   f7, f9, f26, f0
    fsubs    f0, f13, f4
    fmadds   f1, f9, f8, f1
    fsubs    f7, f7, f2
    fmadds   f8, f3, f24, f10
    fmadds   f9, f3, f30, f11
    fsubs    f1, f1, f5
    fmadds   f6, f3, f23, f6
    fmadds   f10, f3, f0, f4
    fsubs    f0, f9, f8
    fmadds   f4, f3, f7, f2
    fmadds   f3, f3, f1, f5
    fsubs    f1, f10, f6
    fmadds   f2, f31, f0, f8
    fsubs    f0, f3, f4
    fmadds   f1, f31, f1, f6
    stfs     f2, 0(r3)
    fmadds   f0, f31, f0, f4
    stfs     f1, 4(r3)
    stfs     f0, 8(r3)
    lwz      r7, 116(r28)
    lwz      r6, 112(r28)
    lwz      r5, 108(r28)
    lwz      r4, 104(r28)
    lwz      r3, 100(r28)
    lwz      r7, 0(r7)
    lwz      r6, 0(r6)
    lwz      r5, 0(r5)
    addi     r25, r7, 20
    lwz      r4, 0(r4)
    addi     r24, r6, 20
    lwz      r3, 0(r3)
    addi     r23, r5, 20
    addi     r4, r4, 20
    addi     r22, r3, 20
    lwz      r0, 0(r28)
    cmpwi    cr0, r0, 0
    bne      dark_angle_sources
    lwz      r7, 96(r28)
    lwz      r6, 92(r28)
    lwz      r5, 88(r28)
    lwz      r3, 84(r28)
    lwz      r7, 0(r7)
    lwz      r6, 0(r6)
    lwz      r5, 0(r5)
    addi     r21, r7, 20
    lwz      r3, 0(r3)
    addi     r20, r6, 20
    addi     r19, r5, 20
    addi     r18, r3, 20
    b        angle_sources_ready

dark_angle_sources:
    lwz      r7, 80(r28)
    lwz      r6, 76(r28)
    lwz      r5, 72(r28)
    lwz      r3, 68(r28)
    lwz      r7, 0(r7)
    lwz      r6, 0(r6)
    lwz      r5, 0(r5)
    addi     r21, r7, 20
    lwz      r3, 0(r3)
    addi     r20, r6, 20
    addi     r19, r5, 20
    addi     r18, r3, 20

angle_sources_ready:
    lfs      f1, 64(r28)
    addi     r3, r23, 0
    addi     r5, r1, 48
    bl       AL_InterpolateAngle
    lfs      f1, 52(r28)
    addi     r3, r23, 0
    addi     r4, r22, 0
    addi     r5, r1, 36
    bl       AL_InterpolateAngle
    lwz      r0, 36(r1)
    lis      r3, al_deform_interpolation_scales_double_signed_int_conversion_bias@ha
    lfd      f1, al_deform_interpolation_scales_double_signed_int_conversion_bias@l(r3)
    lis      r8, al_deform_interpolation_scales_double_signed_int_conversion_bias@ha
    xoris    r0, r0, 32768
    stw      r0, 188(r1)
    lis      r9, al_deform_interpolation_scales_double_signed_int_conversion_bias@ha
    lwz      r4, 48(r1)
    lis      r6, al_deform_interpolation_scales_double_signed_int_conversion_bias@ha
    stw      r31, 184(r1)
    xoris    r0, r4, 32768
    lfs      f3, 44(r28)
    stw      r0, 180(r1)
    lis      r4, al_deform_interpolation_scales_double_signed_int_conversion_bias@ha
    lfd      f0, 184(r1)
    lis      r7, al_deform_interpolation_scales_double_signed_int_conversion_bias@ha
    stw      r31, 176(r1)
    fsubs    f0, f0, f1
    lfd      f2, al_deform_interpolation_scales_double_signed_int_conversion_bias@l(r4)
    lfd      f1, 176(r1)
    addi     r4, r1, 24
    lfs      f4, 56(r28)
    fsubs    f1, f1, f2
    addi     r3, r24, 0
    fmuls    f0, f3, f0
    addi     r5, r4, 0
    fmadds   f0, f4, f1, f0
    fctiwz   f0, f0
    stfd     f0, 192(r1)
    lwz      r0, 196(r1)
    stw      r0, 24(r1)
    lwz      r0, 40(r1)
    lwz      r10, 52(r1)
    xoris    r0, r0, 32768
    lfd      f1, al_deform_interpolation_scales_double_signed_int_conversion_bias@l(r8)
    stw      r0, 212(r1)
    xoris    r0, r10, 32768
    lfd      f2, al_deform_interpolation_scales_double_signed_int_conversion_bias@l(r9)
    stw      r31, 208(r1)
    stw      r0, 204(r1)
    lfd      f0, 208(r1)
    stw      r31, 200(r1)
    fsubs    f0, f0, f1
    lfd      f1, 200(r1)
    fsubs    f1, f1, f2
    fmuls    f0, f3, f0
    fmadds   f0, f4, f1, f0
    fctiwz   f0, f0
    stfd     f0, 216(r1)
    lwz      r0, 220(r1)
    stw      r0, 28(r1)
    lwz      r0, 44(r1)
    lwz      r8, 56(r1)
    xoris    r0, r0, 32768
    lfd      f1, al_deform_interpolation_scales_double_signed_int_conversion_bias@l(r6)
    stw      r0, 236(r1)
    xoris    r0, r8, 32768
    lfd      f2, al_deform_interpolation_scales_double_signed_int_conversion_bias@l(r7)
    stw      r31, 232(r1)
    stw      r0, 228(r1)
    lfd      f0, 232(r1)
    stw      r31, 224(r1)
    fsubs    f0, f0, f1
    lfd      f1, 224(r1)
    fsubs    f1, f1, f2
    fmuls    f0, f3, f0
    fmadds   f0, f4, f1, f0
    fctiwz   f0, f0
    stfd     f0, 240(r1)
    lwz      r0, 244(r1)
    stw      r0, 32(r1)
    lfs      f1, 40(r28)
    bl       AL_InterpolateAngle
    lfs      f1, 64(r28)
    addi     r3, r20, 0
    addi     r4, r19, 0
    addi     r5, r1, 48
    bl       AL_InterpolateAngle
    lfs      f1, 52(r28)
    addi     r3, r20, 0
    addi     r4, r18, 0
    addi     r5, r1, 36
    bl       AL_InterpolateAngle
    lwz      r0, 36(r1)
    lis      r3, al_deform_interpolation_scales_double_signed_int_conversion_bias@ha
    lfd      f1, al_deform_interpolation_scales_double_signed_int_conversion_bias@l(r3)
    lis      r8, al_deform_interpolation_scales_double_signed_int_conversion_bias@ha
    xoris    r0, r0, 32768
    stw      r0, 164(r1)
    lis      r9, al_deform_interpolation_scales_double_signed_int_conversion_bias@ha
    lwz      r4, 48(r1)
    lis      r6, al_deform_interpolation_scales_double_signed_int_conversion_bias@ha
    stw      r31, 160(r1)
    xoris    r0, r4, 32768
    lfs      f3, 44(r28)
    stw      r0, 172(r1)
    lis      r4, al_deform_interpolation_scales_double_signed_int_conversion_bias@ha
    lfd      f0, 160(r1)
    lis      r7, al_deform_interpolation_scales_double_signed_int_conversion_bias@ha
    stw      r31, 168(r1)
    fsubs    f0, f0, f1
    lfd      f2, al_deform_interpolation_scales_double_signed_int_conversion_bias@l(r4)
    lfd      f1, 168(r1)
    addi     r4, r1, 12
    lfs      f4, 56(r28)
    fsubs    f1, f1, f2
    addi     r3, r21, 0
    fmuls    f0, f3, f0
    addi     r5, r4, 0
    fmadds   f0, f4, f1, f0
    fctiwz   f0, f0
    stfd     f0, 152(r1)
    lwz      r0, 156(r1)
    stw      r0, 12(r1)
    lwz      r0, 40(r1)
    lwz      r10, 52(r1)
    xoris    r0, r0, 32768
    lfd      f1, al_deform_interpolation_scales_double_signed_int_conversion_bias@l(r8)
    stw      r0, 140(r1)
    xoris    r0, r10, 32768
    lfd      f2, al_deform_interpolation_scales_double_signed_int_conversion_bias@l(r9)
    stw      r31, 136(r1)
    stw      r0, 148(r1)
    lfd      f0, 136(r1)
    stw      r31, 144(r1)
    fsubs    f0, f0, f1
    lfd      f1, 144(r1)
    fsubs    f1, f1, f2
    fmuls    f0, f3, f0
    fmadds   f0, f4, f1, f0
    fctiwz   f0, f0
    stfd     f0, 128(r1)
    lwz      r0, 132(r1)
    stw      r0, 16(r1)
    lwz      r0, 44(r1)
    lwz      r8, 56(r1)
    xoris    r0, r0, 32768
    lfd      f1, al_deform_interpolation_scales_double_signed_int_conversion_bias@l(r6)
    stw      r0, 116(r1)
    xoris    r0, r8, 32768
    lfd      f2, al_deform_interpolation_scales_double_signed_int_conversion_bias@l(r7)
    stw      r31, 112(r1)
    stw      r0, 124(r1)
    lfd      f0, 112(r1)
    stw      r31, 120(r1)
    fsubs    f0, f0, f1
    lfd      f1, 120(r1)
    fsubs    f1, f1, f2
    fmuls    f0, f3, f0
    fmadds   f0, f4, f1, f0
    fctiwz   f0, f0
    stfd     f0, 104(r1)
    lwz      r0, 108(r1)
    stw      r0, 20(r1)
    lfs      f1, 40(r28)
    bl       AL_InterpolateAngle
    fmr      f1, f31
    addi     r5, r25, 0
    addi     r3, r1, 24
    addi     r4, r1, 12
    bl       AL_InterpolateAngle
    lwz      r3, 116(r28)
    addi     r26, r26, 1
    cmpwi    cr0, r26, 40
    addi     r0, r3, 4
    stw      r0, 116(r28)
    addi     r27, r27, 2
    lwz      r3, 112(r28)
    addi     r0, r3, 4
    stw      r0, 112(r28)
    lwz      r3, 108(r28)
    addi     r0, r3, 4
    stw      r0, 108(r28)
    lwz      r3, 104(r28)
    addi     r0, r3, 4
    stw      r0, 104(r28)
    lwz      r3, 100(r28)
    addi     r0, r3, 4
    stw      r0, 100(r28)
    lwz      r3, 96(r28)
    addi     r0, r3, 4
    stw      r0, 96(r28)
    lwz      r3, 92(r28)
    addi     r0, r3, 4
    stw      r0, 92(r28)
    lwz      r3, 88(r28)
    addi     r0, r3, 4
    stw      r0, 88(r28)
    lwz      r3, 84(r28)
    addi     r0, r3, 4
    stw      r0, 84(r28)
    lwz      r3, 80(r28)
    addi     r0, r3, 4
    stw      r0, 80(r28)
    lwz      r3, 76(r28)
    addi     r0, r3, 4
    stw      r0, 76(r28)
    lwz      r3, 72(r28)
    addi     r0, r3, 4
    stw      r0, 72(r28)
    lwz      r3, 68(r28)
    addi     r0, r3, 4
    stw      r0, 68(r28)
    blt      next_node
    lmw      r18, 248(r1)
    lwz      r0, 404(r1)
    lfd      f31, 392(r1)
    lfd      f30, 384(r1)
    lfd      f29, 376(r1)
    lfd      f28, 368(r1)
    lfd      f27, 360(r1)
    lfd      f26, 352(r1)
    lfd      f25, 344(r1)
    lfd      f24, 336(r1)
    lfd      f23, 328(r1)
    lfd      f22, 320(r1)
    lfd      f21, 312(r1)
    lfd      f20, 304(r1)
    addi     r1, r1, 400
    mtlr     r0
    blr
}
#pragma pop
#endif

#pragma pop

// The counted vertex loop uses fused multiply-adds to blend positions and normals from four shape sources.
#if !defined(AL_DEFORM_USE_C_REFERENCE)

#pragma push
asm void AL_DeformObject(chaowk *work)
{
    nofralloc

    stwu        r1, -0x148(r1)
    lis         r3, alObjectDeformationLookup@ha
    addi        r4, r3, alObjectDeformationLookup@l
    stmw        r25, 0x12c(r1)
    lis         r3, al_deform_work@ha
    addi        r3, r3, al_deform_work@l
    li          r5, 0x0
    lis         r0, 0x4330

    /* Select the current node and its deformation flags. */
node_loop:
    lwz         r7, 0x74(r3)
    lhz         r6, 0x0(r4)
    lwz         r7, 0x0(r7)
    lwz         r12, 0x4(r7)
    cmplwi      r12, 0x0
    beq         node_transform_test
    clrlwi.     r7, r6, 31
    beq         node_transform_test
    lwz         r10, 0x70(r3)
    lwz         r9, 0x6c(r3)
    lwz         r11, 0x0(r10)
    lwz         r10, 0x0(r9)
    lwz         r8, 0x68(r3)
    lwz         r7, 0x64(r3)
    lwz         r9, 0x0(r8)
    lwz         r8, 0x0(r7)
    lwz         r7, 0x24(r12)
    lwz         r10, 0x4(r10)
    clrlwi.     r7, r7, 16
    lwz         r9, 0x4(r9)
    lwz         r10, 0x0(r10)
    lwz         r9, 0x0(r9)
    addi        r25, r10, 0x8
    lwz         r11, 0x4(r11)
    mtctr       r7
    lwz         r8, 0x4(r8)
    lwz         r7, 0x0(r11)
    addi        r9, r9, 0x8
    lwz         r10, 0x28(r12)
    addi        r11, r7, 0x8
    lwz         r7, 0x0(r8)
    lwz         r8, 0x2c(r12)
    addi        r7, r7, 0x8
    ble         material_channels

    /* Interpolate positions and normals for the current mesh. */
vertex_loop:
    lfs         f3, 0x0(r25)
    lfs         f0, 0x0(r7)
    lfs         f1, 0x0(r9)
    fsubs       f0, f0, f3
    lfs         f6, 0x34(r3)
    fsubs       f2, f1, f3
    lfs         f8, 0x40(r3)
    lfs         f7, 0x2c(r3)
    fmadds      f1, f6, f0, f3
    lfs         f9, 0x38(r3)
    fmadds      f3, f8, f2, f3
    lfs         f12, 0x4(r25)
    lfs         f0, 0x4(r7)
    fmuls       f2, f7, f1
    lfs         f1, 0x4(r9)
    fsubs       f0, f0, f12
    lfs         f10, 0x0(r11)
    fsubs       f5, f1, f12
    fmadds      f2, f9, f3, f2
    lfs         f1, 0x28(r3)
    fmadds      f4, f6, f0, f12
    lfs         f11, 0x8(r25)
    lfs         f3, 0x8(r9)
    fsubs       f0, f2, f10
    lfs         f2, 0x8(r7)
    fmadds      f5, f8, f5, f12
    fmuls       f4, f7, f4
    fmadds      f0, f1, f0, f10
    fsubs       f1, f2, f11
    fsubs       f3, f3, f11
    stfs        f0, 0x0(r8)
    fmadds      f0, f9, f5, f4
    fmadds      f2, f6, f1, f11
    lfs         f4, 0x4(r11)
    lfs         f1, 0x28(r3)
    fmadds      f3, f8, f3, f11
    fsubs       f0, f0, f4
    fmuls       f2, f7, f2
    fmadds      f0, f1, f0, f4
    fmadds      f3, f9, f3, f2
    stfs        f0, 0x4(r8)
    lfs         f2, 0x8(r11)
    lfs         f1, 0x28(r3)
    fsubs       f0, f3, f2
    fmadds      f0, f1, f0, f2
    stfs        f0, 0x8(r8)
    addi        r8, r8, 0xc
    lfs         f3, 0xc(r25)
    lfs         f0, 0xc(r7)
    lfs         f1, 0xc(r9)
    fsubs       f0, f0, f3
    lfs         f7, 0x34(r3)
    fsubs       f2, f1, f3
    lfs         f9, 0x40(r3)
    lfs         f11, 0x10(r25)
    fmadds      f1, f7, f0, f3
    lfs         f8, 0x2c(r3)
    fmadds      f6, f9, f2, f3
    lfs         f0, 0x10(r7)
    lfs         f2, 0x14(r7)
    fmuls       f4, f8, f1
    lfs         f10, 0x38(r3)
    lfs         f1, 0x10(r9)
    fsubs       f0, f0, f11
    lfs         f3, 0x14(r9)
    fsubs       f5, f1, f11
    lfs         f12, 0xc(r11)
    fmadds      f6, f10, f6, f4
    lfs         f1, 0x28(r3)
    fmadds      f4, f7, f0, f11
    fsubs       f0, f6, f12
    addi        r25, r25, 0x18
    fsubs       f2, f2, f11
    addi        r9, r9, 0x18
    fsubs       f3, f3, f11
    fmadds      f0, f1, f0, f12
    addi        r7, r7, 0x18
    fmadds      f1, f7, f2, f11
    fmadds      f5, f9, f5, f11
    fmuls       f4, f8, f4
    stfs        f0, 0xc(r10)
    fmadds      f2, f9, f3, f11
    fmuls       f0, f8, f1
    fmadds      f4, f10, f5, f4
    lfs         f3, 0x10(r11)
    fmadds      f5, f10, f2, f0
    lfs         f1, 0x28(r3)
    fsubs       f0, f4, f3
    fmadds      f0, f1, f0, f3
    stfs        f0, 0x10(r10)
    lfs         f2, 0x14(r11)
    addi        r11, r11, 0x18
    lfs         f1, 0x28(r3)
    fsubs       f0, f5, f2
    fmadds      f0, f1, f0, f2
    stfs        f0, 0x14(r10)
    addi        r10, r10, 0x18
    bdnz        vertex_loop

    /* Blend the four material channels, retaining the narrow stores and reloads. */
material_channels:
    lwz         r9, 0x6c(r3)
    lis         r31, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    lwz         r8, 0x64(r3)
    lis         r7, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    lwz         r10, 0x0(r9)
    lwz         r8, 0x0(r8)
    lis         r29, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    lwz         r9, 0x68(r3)
    lis         r28, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    lwz         r11, 0x4(r10)
    lwz         r10, 0x0(r9)
    lis         r27, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    lwz         r9, 0x4(r11)
    lis         r26, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    lwz         r8, 0x4(r8)
    lwz         r10, 0x4(r10)
    lis         r12, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    lwz         r11, 0x4(r8)
    lbz         r30, 0x4(r9)
    lbz         r8, 0x4(r11)
    stw         r30, 0x124(r1)
    lwz         r10, 0x4(r10)
    stw         r8, 0x114(r1)
    lbz         r30, 0x4(r10)
    stw         r0, 0x120(r1)
    lfd         f1, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r7)
    stw         r0, 0x110(r1)
    lfd         f3, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r31)
    stw         r30, 0x11c(r1)
    lfd         f2, 0x120(r1)
    lfd         f0, 0x110(r1)
    fsubs       f4, f2, f3
    stw         r0, 0x118(r1)
    fsubs       f0, f0, f1
    lfd         f3, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r29)
    lfd         f2, 0x118(r1)
    fsubs       f2, f2, f3
    lfs         f1, 0x14(r3)
    fsubs       f0, f0, f4
    lfs         f3, 0x20(r3)
    lwz         r8, 0x74(r3)
    fsubs       f2, f2, f4
    lwz         r7, 0x70(r3)
    fmadds      f0, f1, f0, f4
    lfs         f1, 0xc(r3)
    lwz         r8, 0x0(r8)
    fmuls       f0, f1, f0
    lfs         f1, 0x18(r3)
    fmadds      f2, f3, f2, f4
    lwz         r7, 0x0(r7)
    lwz         r29, 0x4(r8)
    lwz         r8, 0x4(r7)
    fmadds      f0, f1, f2, f0
    lwz         r7, 0x4(r29)
    lwz         r8, 0x4(r8)
    fctiwz      f0, f0
    stfd        f0, 0x108(r1)
    lwz         r29, 0x10c(r1)
    stb         r29, 0x4(r7)
    lbz         r30, 0x4(r8)
    lbz         r29, 0x4(r7)
    stw         r30, 0xfc(r1)
    lfd         f4, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r28)
    stw         r29, 0x104(r1)
    lfd         f2, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r27)
    stw         r0, 0x100(r1)
    lfd         f1, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r26)
    stw         r0, 0xf8(r1)
    lfd         f3, 0x100(r1)
    stw         r30, 0xf4(r1)
    lfd         f0, 0xf8(r1)
    fsubs       f3, f3, f4
    stw         r0, 0xf0(r1)
    fsubs       f2, f0, f2
    lfs         f4, 0x8(r3)
    lfd         f0, 0xf0(r1)
    fsubs       f2, f3, f2
    fsubs       f0, f0, f1
    fmadds      f0, f4, f2, f0
    fctiwz      f0, f0
    stfd        f0, 0xe8(r1)
    lwz         r26, 0xec(r1)
    stb         r26, 0x4(r7)
    lbz         r26, 0x5(r9)
    lfd         f1, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r12)
    stw         r26, 0xe4(r1)
    stw         r0, 0xe0(r1)
    lfd         f0, 0xe0(r1)
    fsubs       f6, f0, f1
    lbz         r26, 0x5(r11)
    lis         r12, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    lbz         r27, 0x5(r10)
    lis         r30, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    stw         r26, 0xd4(r1)
    lfd         f1, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r12)
    lis         r26, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    stw         r0, 0xd0(r1)
    lis         r28, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    lfd         f3, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r26)
    stw         r27, 0xdc(r1)
    lis         r26, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    lfd         f0, 0xd0(r1)
    lis         r29, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    stw         r0, 0xd8(r1)
    fsubs       f0, f0, f1
    lfs         f1, 0x14(r3)
    lfd         f2, 0xd8(r1)
    lis         r12, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    lfs         f4, 0x20(r3)
    fsubs       f3, f2, f3
    lfs         f2, 0xc(r3)
    fsubs       f0, f0, f6
    lfs         f5, 0x18(r3)
    lis         r27, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    fmadds      f0, f1, f0, f6
    fsubs       f3, f3, f6
    fmuls       f0, f2, f0
    fmadds      f1, f4, f3, f6
    fmadds      f0, f5, f1, f0
    fctiwz      f0, f0
    stfd        f0, 0xc8(r1)
    lwz         r31, 0xcc(r1)
    stb         r31, 0x5(r7)
    lbz         r25, 0x5(r8)
    lbz         r31, 0x5(r7)
    stw         r25, 0xbc(r1)
    lfd         f4, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r30)
    stw         r31, 0xc4(r1)
    lfd         f2, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r28)
    stw         r0, 0xc0(r1)
    lfd         f1, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r26)
    stw         r0, 0xb8(r1)
    lfd         f3, 0xc0(r1)
    stw         r25, 0xb4(r1)
    lfd         f0, 0xb8(r1)
    fsubs       f3, f3, f4
    stw         r0, 0xb0(r1)
    fsubs       f2, f0, f2
    lfs         f4, 0x8(r3)
    lfd         f0, 0xb0(r1)
    fsubs       f2, f3, f2
    fsubs       f0, f0, f1
    fmadds      f0, f4, f2, f0
    fctiwz      f0, f0
    stfd        f0, 0xa8(r1)
    lwz         r26, 0xac(r1)
    stb         r26, 0x5(r7)
    lbz         r28, 0x6(r9)
    lbz         r26, 0x6(r11)
    stw         r28, 0xa4(r1)
    lbz         r28, 0x6(r10)
    stw         r26, 0x94(r1)
    lfd         f3, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r29)
    stw         r0, 0xa0(r1)
    lfd         f1, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r12)
    stw         r0, 0x90(r1)
    lfd         f2, 0xa0(r1)
    stw         r28, 0x9c(r1)
    lfd         f0, 0x90(r1)
    fsubs       f6, f2, f3
    stw         r0, 0x98(r1)
    fsubs       f0, f0, f1
    lfd         f3, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r27)
    lfd         f2, 0x98(r1)
    lfs         f1, 0x14(r3)
    fsubs       f3, f2, f3
    fsubs       f0, f0, f6
    lfs         f4, 0x20(r3)
    lfs         f2, 0xc(r3)
    fsubs       f3, f3, f6
    fmadds      f0, f1, f0, f6
    lfs         f5, 0x18(r3)
    fmadds      f1, f4, f3, f6
    fmuls       f0, f2, f0
    fmadds      f0, f5, f1, f0
    fctiwz      f0, f0
    stfd        f0, 0x88(r1)
    lwz         r12, 0x8c(r1)
    stb         r12, 0x6(r7)
    lbz         r25, 0x6(r8)
    lis         r27, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    lbz         r12, 0x6(r7)
    lis         r26, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    stw         r25, 0x7c(r1)
    lfd         f3, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r27)
    lis         r30, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    stw         r12, 0x84(r1)
    lis         r12, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    lfd         f1, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r26)
    stw         r0, 0x80(r1)
    lis         r28, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    lfs         f4, 0x8(r3)
    lis         r29, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    stw         r0, 0x78(r1)
    lfd         f2, 0x80(r1)
    lis         r27, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    stw         r25, 0x74(r1)
    lis         r26, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    lfd         f0, 0x78(r1)
    fsubs       f3, f2, f3
    stw         r0, 0x70(r1)
    fsubs       f2, f0, f1
    lfd         f1, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r12)
    lfd         f0, 0x70(r1)
    fsubs       f2, f3, f2
    lis         r12, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@ha
    fsubs       f0, f0, f1
    fmadds      f0, f4, f2, f0
    fctiwz      f0, f0
    stfd        f0, 0x68(r1)
    lwz         r31, 0x6c(r1)
    stb         r31, 0x6(r7)
    lbz         r31, 0x7(r9)
    lbz         r9, 0x7(r11)
    stw         r31, 0x64(r1)
    lbz         r10, 0x7(r10)
    stw         r9, 0x54(r1)
    lfd         f3, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r30)
    stw         r0, 0x60(r1)
    lfd         f1, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r28)
    stw         r0, 0x50(r1)
    lfd         f2, 0x60(r1)
    stw         r10, 0x5c(r1)
    lfd         f0, 0x50(r1)
    fsubs       f6, f2, f3
    stw         r0, 0x58(r1)
    fsubs       f0, f0, f1
    lfd         f3, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r29)
    lfd         f2, 0x58(r1)
    lfs         f1, 0x14(r3)
    fsubs       f3, f2, f3
    fsubs       f0, f0, f6
    lfs         f4, 0x20(r3)
    lfs         f2, 0xc(r3)
    fsubs       f3, f3, f6
    fmadds      f0, f1, f0, f6
    lfs         f5, 0x18(r3)
    fmadds      f1, f4, f3, f6
    fmuls       f0, f2, f0
    fmadds      f0, f5, f1, f0
    fctiwz      f0, f0
    stfd        f0, 0x48(r1)
    lwz         r9, 0x4c(r1)
    stb         r9, 0x7(r7)
    lbz         r9, 0x7(r8)
    lbz         r8, 0x7(r7)
    stw         r9, 0x3c(r1)
    lfd         f4, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r27)
    stw         r8, 0x44(r1)
    lfd         f2, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r26)
    stw         r0, 0x40(r1)
    lfd         f1, al_deform_interpolation_scales_double_unsigned_int_conversion_bias@l(r12)
    stw         r0, 0x38(r1)
    lfd         f3, 0x40(r1)
    stw         r9, 0x34(r1)
    lfd         f0, 0x38(r1)
    fsubs       f3, f3, f4
    stw         r0, 0x30(r1)
    fsubs       f2, f0, f2
    lfs         f4, 0x8(r3)
    lfd         f0, 0x30(r1)
    fsubs       f2, f3, f2
    fsubs       f0, f0, f1
    fmadds      f0, f4, f2, f0
    fctiwz      f0, f0
    stfd        f0, 0x28(r1)
    lwz         r8, 0x2c(r1)
    stb         r8, 0x7(r7)

    /* Test the transform flag before updating position and rotation. */
node_transform_test:
    rlwinm.     r6, r6, 0, 30, 30
    beq         advance_node
    lwz         r7, 0x6c(r3)
    lis         r26, al_deform_interpolation_scales_double_signed_int_conversion_bias@ha
    lwz         r6, 0x64(r3)
    lis         r11, al_deform_interpolation_scales_double_signed_int_conversion_bias@ha
    lwz         r7, 0x0(r7)
    lwz         r6, 0x0(r6)
    lis         r12, al_deform_interpolation_scales_double_signed_int_conversion_bias@ha
    addi        r8, r7, 0x8
    lwz         r7, 0x68(r3)
    addi        r10, r6, 0x8
    lwz         r6, 0x0(r7)
    lfs         f2, 0x0(r8)
    lfs         f0, 0x0(r10)
    addi        r9, r6, 0x8
    lfs         f1, 0x8(r6)
    fsubs       f0, f0, f2
    lfs         f6, 0x34(r3)
    fsubs       f1, f1, f2
    lfs         f8, 0x40(r3)
    lfs         f7, 0x2c(r3)
    fmadds      f0, f6, f0, f2
    lwz         r6, 0x70(r3)
    fmadds      f1, f8, f1, f2
    lfs         f9, 0x38(r3)
    lwz         r6, 0x0(r6)
    addi        r7, r6, 0x8
    fmuls       f0, f7, f0
    lfs         f4, 0x4(r8)
    lfs         f10, 0x0(r7)
    fmadds      f3, f9, f1, f0
    lfs         f0, 0x4(r10)
    lwz         r6, 0x74(r3)
    fsubs       f1, f0, f4
    lfs         f2, 0x4(r9)
    fsubs       f0, f3, f10
    lwz         r6, 0x0(r6)
    fsubs       f3, f2, f4
    fmadds      f2, f6, f1, f4
    lfs         f1, 0x28(r3)
    fmadds      f5, f8, f3, f4
    lfs         f11, 0x8(r8)
    lfs         f3, 0x8(r9)
    fmuls       f4, f7, f2
    lfs         f2, 0x8(r10)
    fmadds      f0, f1, f0, f10
    fsubs       f1, f2, f11
    fsubs       f3, f3, f11
    stfsu       f0, 0x8(r6)
    fmadds      f0, f9, f5, f4
    fmadds      f2, f6, f1, f11
    lfs         f4, 0x4(r7)
    lfs         f1, 0x28(r3)
    fmadds      f3, f8, f3, f11
    fsubs       f0, f0, f4
    fmuls       f2, f7, f2
    fmadds      f0, f1, f0, f4
    fmadds      f3, f9, f3, f2
    stfs        f0, 0x4(r6)
    lfs         f2, 0x8(r7)
    lfs         f1, 0x28(r3)
    fsubs       f0, f3, f2
    fmadds      f0, f1, f0, f2
    stfs        f0, 0x8(r6)
    lwz         r7, 0x6c(r3)
    lwz         r6, 0x64(r3)
    lwz         r7, 0x0(r7)
    lwz         r6, 0x0(r6)
    addi        r8, r7, 0x14
    lwz         r7, 0x14(r7)
    addi        r10, r6, 0x14
    lwz         r6, 0x14(r6)
    lwz         r9, 0x68(r3)
    xoris       r7, r7, 0x8000
    stw         r7, 0x2c(r1)
    xoris       r6, r6, 0x8000
    lwz         r9, 0x0(r9)
    stw         r6, 0x3c(r1)
    lwzu        r6, 0x14(r9)
    stw         r0, 0x28(r1)
    xoris       r6, r6, 0x8000
    lfd         f3, al_deform_interpolation_scales_double_signed_int_conversion_bias@l(r26)
    stw         r0, 0x38(r1)
    lfd         f2, 0x28(r1)
    stw         r6, 0x34(r1)
    fsubs       f6, f2, f3
    lwz         r27, 0x74(r3)
    stw         r0, 0x30(r1)
    lwz         r7, 0x70(r3)
    lwz         r6, 0x0(r27)
    lwz         r7, 0x0(r7)
    lfd         f1, al_deform_interpolation_scales_double_signed_int_conversion_bias@l(r11)
    addi        r6, r6, 0x14
    lfd         f0, 0x38(r1)
    addi        r7, r7, 0x14
    lfd         f3, al_deform_interpolation_scales_double_signed_int_conversion_bias@l(r12)
    fsubs       f1, f0, f1
    lfd         f2, 0x30(r1)
    lfs         f0, 0x34(r3)
    fsubs       f3, f2, f3
    lfs         f2, 0x40(r3)
    fsubs       f4, f1, f6
    lfs         f1, 0x2c(r3)
    fsubs       f5, f3, f6
    lfs         f3, 0x38(r3)
    fmadds      f4, f0, f4, f6
    fmadds      f5, f2, f5, f6
    fmuls       f4, f1, f4
    fmadds      f8, f3, f5, f4
    lwz         r11, 0x0(r7)
    lis         r31, al_deform_interpolation_scales_double_signed_int_conversion_bias@ha
    lfd         f5, al_deform_interpolation_scales_double_signed_int_conversion_bias@l(r31)
    xoris       r12, r11, 0x8000
    lwz         r26, 0x4(r8)
    stw         r12, 0x74(r1)
    lis         r11, al_deform_interpolation_scales_double_signed_int_conversion_bias@ha
    xoris       r29, r26, 0x8000
    lwz         r27, 0x4(r9)
    stw         r0, 0x70(r1)
    xoris       r30, r27, 0x8000
    lwz         r31, 0x8(r9)
    stw         r12, 0x7c(r1)
    lis         r26, al_deform_interpolation_scales_double_signed_int_conversion_bias@ha
    lfd         f4, 0x70(r1)
    lis         r27, al_deform_interpolation_scales_double_signed_int_conversion_bias@ha
    stw         r0, 0x78(r1)
    fsubs       f6, f4, f5
    lfd         f5, al_deform_interpolation_scales_double_signed_int_conversion_bias@l(r11)
    lfd         f4, 0x78(r1)
    lis         r11, al_deform_interpolation_scales_double_signed_int_conversion_bias@ha
    stw         r29, 0x44(r1)
    fsubs       f6, f8, f6
    lwz         r28, 0x4(r10)
    fsubs       f4, f4, f5
    lfs         f7, 0x28(r3)
    xoris       r12, r28, 0x8000
    fmadds      f4, f7, f6, f4
    stw         r12, 0x54(r1)
    lis         r28, al_deform_interpolation_scales_double_signed_int_conversion_bias@ha
    lwz         r29, 0x8(r8)
    stw         r30, 0x4c(r1)
    fctiwz      f4, f4
    stw         r0, 0x40(r1)
    lfd         f5, al_deform_interpolation_scales_double_signed_int_conversion_bias@l(r28)
    lis         r30, al_deform_interpolation_scales_double_signed_int_conversion_bias@ha
    stw         r0, 0x50(r1)
    stfd        f4, 0x80(r1)
    lis         r12, al_deform_interpolation_scales_double_signed_int_conversion_bias@ha
    lwz         r8, 0x8(r10)
    xoris       r10, r29, 0x8000
    lfd         f4, 0x50(r1)
    xoris       r8, r8, 0x8000
    stw         r0, 0x48(r1)
    fsubs       f4, f4, f5
    lfd         f8, al_deform_interpolation_scales_double_signed_int_conversion_bias@l(r26)
    stw         r10, 0x5c(r1)
    xoris       r10, r31, 0x8000
    lfd         f7, 0x40(r1)
    fsubs       f10, f7, f8
    stw         r8, 0x6c(r1)
    lfd         f6, al_deform_interpolation_scales_double_signed_int_conversion_bias@l(r27)
    lis         r9, al_deform_interpolation_scales_double_signed_int_conversion_bias@ha
    stw         r10, 0x64(r1)
    lfd         f5, 0x48(r1)
    fsubs       f4, f4, f10
    stw         r0, 0x58(r1)
    lis         r8, al_deform_interpolation_scales_double_signed_int_conversion_bias@ha
    fsubs       f5, f5, f6
    stw         r0, 0x60(r1)
    lfd         f9, al_deform_interpolation_scales_double_signed_int_conversion_bias@l(r30)
    fmadds      f4, f0, f4, f10
    fsubs       f5, f5, f10
    lfd         f8, 0x58(r1)
    lfd         f7, al_deform_interpolation_scales_double_signed_int_conversion_bias@l(r12)
    fmadds      f11, f2, f5, f10
    lfd         f6, 0x60(r1)
    fmuls       f10, f1, f4
    stw         r0, 0x68(r1)
    lfd         f5, al_deform_interpolation_scales_double_signed_int_conversion_bias@l(r11)
    lwz         r10, 0x84(r1)
    fsubs       f9, f8, f9
    lfd         f4, 0x68(r1)
    fsubs       f6, f6, f7
    stw         r10, 0x0(r6)
    fsubs       f4, f4, f5
    fsubs       f8, f6, f9
    lwz         r10, 0x4(r7)
    lfd         f5, al_deform_interpolation_scales_double_signed_int_conversion_bias@l(r9)
    fmadds      f10, f3, f11, f10
    xoris       r9, r10, 0x8000
    fsubs       f7, f4, f9
    stw         r9, 0x8c(r1)
    fmadds      f8, f2, f8, f9
    lfd         f4, al_deform_interpolation_scales_double_signed_int_conversion_bias@l(r8)
    stw         r9, 0x94(r1)
    stw         r0, 0x88(r1)
    fmadds      f7, f0, f7, f9
    lfs         f6, 0x28(r3)
    lfd         f0, 0x88(r1)
    stw         r0, 0x90(r1)
    fsubs       f2, f0, f5
    lfd         f0, 0x90(r1)
    fmuls       f5, f1, f7
    fsubs       f0, f0, f4
    fsubs       f1, f10, f2
    fmadds      f4, f3, f8, f5
    fmadds      f0, f6, f1, f0
    fctiwz      f0, f0
    stfd        f0, 0x98(r1)
    lwz         r8, 0x9c(r1)
    stw         r8, 0x4(r6)
    lwz         r7, 0x8(r7)
    lis         r9, al_deform_interpolation_scales_double_signed_int_conversion_bias@ha
    lfd         f2, al_deform_interpolation_scales_double_signed_int_conversion_bias@l(r9)
    xoris       r8, r7, 0x8000
    lfs         f3, 0x28(r3)
    stw         r8, 0xa4(r1)
    lis         r7, al_deform_interpolation_scales_double_signed_int_conversion_bias@ha
    lfd         f1, al_deform_interpolation_scales_double_signed_int_conversion_bias@l(r7)
    stw         r0, 0xa0(r1)
    stw         r8, 0xac(r1)
    lfd         f0, 0xa0(r1)
    stw         r0, 0xa8(r1)
    fsubs       f2, f0, f2
    lfd         f0, 0xa8(r1)
    fsubs       f2, f4, f2
    fsubs       f0, f0, f1
    fmadds      f0, f3, f2, f0
    fctiwz      f0, f0
    stfd        f0, 0xb0(r1)
    lwz         r7, 0xb4(r1)
    stw         r7, 0x8(r6)

    /* Advance the node lists and move to the next flag. */
advance_node:
    lwz         r6, 0x74(r3)
    addi        r5, r5, 0x1
    cmpwi       r5, 0x28
    addi        r6, r6, 0x4
    stw         r6, 0x74(r3)
    addi        r4, r4, 0x2
    lwz         r6, 0x70(r3)
    addi        r6, r6, 0x4
    stw         r6, 0x70(r3)
    lwz         r6, 0x6c(r3)
    addi        r6, r6, 0x4
    stw         r6, 0x6c(r3)
    lwz         r6, 0x68(r3)
    addi        r6, r6, 0x4
    stw         r6, 0x68(r3)
    lwz         r6, 0x64(r3)
    addi        r6, r6, 0x4
    stw         r6, 0x64(r3)
    blt         node_loop
    lmw         r25, 0x12c(r1)
    addi        r1, r1, 0x148
    blr
}
#pragma pop
#else
void AL_DeformObject(chaowk *work)
{
    s32 nodeIndex = 0;
    u8 frameReserve[8]; // stack padding
    AL_DEFORM_WORK *state = &al_deform_work;
    f32 phaseHorizontal;
    f32 phaseVertical;
    f32 phaseHorizontalWeight;
    f32 phaseVerticalWeight;
    AL_MODEL *model;
    f32 *outputPosition;
    s32 *outputRotation;
    NJS_POINT3 *neutralPosition;
    NJS_POINT3 *horizontalPosition;
    NJS_POINT3 *basePosition;
    NJS_POINT3 *verticalPosition;
    Angle3 *baseRotation;
    Angle3 *verticalRotation;
    Angle3 *neutralRotation;
    Angle3 *horizontalRotation;
    NJS_POINT3 *outputVertexPosition;
    CNK_VN_VERTEX *outputVertex;
    f32 neutralAngleY;
    f32 neutralPositionZ;
    f32 neutralChannel0;
    f32 neutralPositionY;
    f32 neutralChannel1;
    f32 neutralChannel2;
    f32 neutralChannel3;
    f32 neutralAngleX;
    f32 neutralAngleZ;
    s32 baseAngleY;
    s32 baseAngleX;
    s32 baseAngleZ;
    u16 nodeFlags;
    s32 remainingVertices;
    u32 vertexCount;
    u8 *outputColor;
    u8 *baseColor;
    u8 *neutralColor;
    const CNK_VN_VERTEX *baseVertex;
    const CNK_VN_VERTEX *verticalVertex;
    const CNK_VN_VERTEX *horizontalVertex;
    u8 baseChannel0;
    u8 baseChannel1;
    u8 baseChannel2;
    u8 baseChannel3;

    do {
        nodeFlags = alObjectDeformationLookup[nodeIndex];
        model = AL_CHUNK_OWNER(*state->current)->pModel;
        if (model && (nodeFlags & DEFORM_MESH)) {
            const CNK_VN_VERTEX *neutralVertex;
            baseVertex = SHAPE_VERTICES((*state->zeroN));
            neutralVertex = SHAPE_VERTICES((*state->normalN));
            horizontalVertex = SHAPE_VERTICES((*state->horizontalN));
            verticalVertex = SHAPE_VERTICES((*state->verticalN));
            vertexCount = model->nbVertex;
            outputVertex = model->pVertex;
            outputVertexPosition = model->pOrgVertexPos;
            remainingVertices = (u16)vertexCount;
            for (; remainingVertices > 0; --remainingVertices) {
                NJS_VECTOR neutralNormal;

                *outputVertexPosition++ = DeformVector(state, &baseVertex->Pos, &neutralVertex->Pos,
                                                       &horizontalVertex->Pos, &verticalVertex->Pos);

                neutralNormal = neutralVertex->Normal;
                // DEV: original bug. The Z blend starts from the neutral normal Y.
                neutralNormal.z = neutralNormal.y;
                outputVertex->Normal = DeformVector(state, &baseVertex->Normal, &neutralNormal,
                                                     &horizontalVertex->Normal, &verticalVertex->Normal);
                ++baseVertex;
                ++neutralVertex;
                ++horizontalVertex;
                ++verticalVertex;
                ++outputVertex;
            }
            {
                u8 *horizontalColor;
                u8 *verticalColor;
                f32 horizontalBlend;
                f32 verticalBlend;
                f32 weight;
                neutralColor = (u8 *)(*state->normalN)->model->plist;
                horizontalColor = (u8 *)(*state->horizontalN)->model->plist;
                verticalColor = (u8 *)(*state->verticalN)->model->plist;
                neutralChannel0 = (f32)neutralColor[4];
                outputColor = (u8 *)AL_CHUNK_OWNER(*state->current)->pModel->PList;
                baseColor = (u8 *)(*state->zeroN)->model->plist;
                weight = state->colorHorizontal;
                horizontalBlend = weight * ((f32)horizontalColor[4] - neutralChannel0) + neutralChannel0;
                weight = state->colorVertical;
                verticalBlend = weight * ((f32)verticalColor[4] - neutralChannel0) + neutralChannel0;
                weight = state->colorVerticalWeight;
                verticalBlend = weight * verticalBlend;
                weight = state->colorHorizontalWeight;
                horizontalBlend = weight * horizontalBlend + verticalBlend;
                outputColor[4] = (u8)(s32)horizontalBlend;
                baseChannel0 = baseColor[4];
                outputColor[4] = (u8)(s32)(
                    (state->colorGrow * ((f32)(u8)outputColor[4] - (f32)baseChannel0)) + (f32)baseChannel0);
                neutralChannel1 = (f32)neutralColor[5];
                outputColor[5] = (u8)(s32)((
                    state->colorHorizontalWeight * ((state->colorHorizontal * ((f32)horizontalColor[5] - neutralChannel1)) + neutralChannel1)) + (state->colorVerticalWeight * ((state->colorVertical * ((f32)verticalColor[5] - neutralChannel1)) + neutralChannel1)));
                baseChannel1 = baseColor[5];
                outputColor[5] = (u8)(s32)(
                    (state->colorGrow * ((f32)(u8)outputColor[5] - (f32)baseChannel1)) + (f32)baseChannel1);
                neutralChannel2 = (f32)neutralColor[6];
                outputColor[6] = (u8)(s32)((
                    state->colorHorizontalWeight * ((state->colorHorizontal * ((f32)horizontalColor[6] - neutralChannel2)) + neutralChannel2)) + (state->colorVerticalWeight * ((state->colorVertical * ((f32)verticalColor[6] - neutralChannel2)) + neutralChannel2)));
                baseChannel2 = baseColor[6];
                outputColor[6] = (u8)(s32)(
                    (state->colorGrow * ((f32)(u8)outputColor[6] - (f32)baseChannel2)) + (f32)baseChannel2);
                neutralChannel3 = (f32)neutralColor[7];
                outputColor[7] = (u8)(s32)((
                    state->colorHorizontalWeight * ((state->colorHorizontal * ((f32)horizontalColor[7] - neutralChannel3)) + neutralChannel3)) + (state->colorVerticalWeight * ((state->colorVertical * ((f32)verticalColor[7] - neutralChannel3)) + neutralChannel3)));
                baseChannel3 = baseColor[7];
                outputColor[7] = (u8)(s32)(
                    (state->colorGrow * ((f32)(u8)outputColor[7] - (f32)baseChannel3)) + (f32)baseChannel3);
            }
        }
        if (nodeFlags & DEFORM_TRANSFORM) {
            f32 shapeAngleX;
            f32 shapeAngleY;
            f32 shapeAngleZ;
            f32 shapePositionX;
            f32 shapePositionY;
            f32 shapePositionZ;
            neutralPosition = &(*state->normalN)->pos;
            verticalPosition = &(*state->verticalN)->pos;
            horizontalPosition = &(*state->horizontalN)->pos;
            neutralPositionZ = neutralPosition->z;
            neutralPositionY = neutralPosition->y;
            shapePositionX = state->horizontalWeight * (state->horizontal * (horizontalPosition->x - neutralPosition->x) + neutralPosition->x) + state->verticalWeight * (state->vertical * (verticalPosition->x - neutralPosition->x) + neutralPosition->x);
            shapePositionY = state->horizontalWeight * (state->horizontal * (horizontalPosition->y - neutralPositionY) + neutralPositionY) + state->verticalWeight * (state->vertical * (verticalPosition->y - neutralPositionY) + neutralPositionY);
            shapePositionZ = state->horizontalWeight * (state->horizontal * (horizontalPosition->z - neutralPositionZ) + neutralPositionZ) + state->verticalWeight * (state->vertical * (verticalPosition->z - neutralPositionZ) + neutralPositionZ);
            basePosition = &(*state->zeroN)->pos;
            outputPosition = AL_CHUNK_OWNER(*state->current)->Pos;
            outputPosition[0] = state->grow * (shapePositionX - basePosition->x) + basePosition->x;
            outputPosition[1] = state->grow * (shapePositionY - basePosition->y) + basePosition->y;
            outputPosition[2] = state->grow * (shapePositionZ - basePosition->z) + basePosition->z;
            neutralRotation = &(*state->normalN)->ang;
            horizontalRotation = &(*state->horizontalN)->ang;
            verticalRotation = &(*state->verticalN)->ang;
            phaseVertical = state->vertical;
            phaseHorizontal = state->horizontal;
            phaseVerticalWeight = state->verticalWeight;
            phaseHorizontalWeight = state->horizontalWeight;
            neutralAngleX = (f32)neutralRotation->x;
            shapeAngleX =
                phaseHorizontalWeight * (phaseHorizontal * ((f32)horizontalRotation->x - neutralAngleX) + neutralAngleX) +
                phaseVerticalWeight * (phaseVertical * ((f32)verticalRotation->x - neutralAngleX) + neutralAngleX);
            outputRotation = AL_CHUNK_OWNER(*state->current)->Ang;
            baseRotation = &(*state->zeroN)->ang;
            neutralAngleZ = (f32)neutralRotation->z;
            shapeAngleZ =
                phaseHorizontalWeight * (phaseHorizontal * ((f32)horizontalRotation->z - neutralAngleZ) + neutralAngleZ) +
                phaseVerticalWeight * (phaseVertical * ((f32)verticalRotation->z - neutralAngleZ) + neutralAngleZ);
            neutralAngleY = (f32)neutralRotation->y;
            shapeAngleY =
                phaseHorizontalWeight * (phaseHorizontal * ((f32)horizontalRotation->y - neutralAngleY) + neutralAngleY) +
                phaseVerticalWeight * (phaseVertical * ((f32)verticalRotation->y - neutralAngleY) + neutralAngleY);
            baseAngleX = baseRotation->x;
            outputRotation[0] = (Angle)(state->grow * (shapeAngleX - (f32)baseAngleX) + (f32)baseAngleX);
            baseAngleY = baseRotation->y;
            outputRotation[1] = (Angle)(state->grow * (shapeAngleY - (f32)baseAngleY) + (f32)baseAngleY);
            baseAngleZ = baseRotation->z;
            outputRotation[2] = (Angle)(state->grow * (shapeAngleZ - (f32)baseAngleZ) + (f32)baseAngleZ);
        }
        nodeIndex += 1;
        ++state->current;
        ++state->zeroN;
        ++state->normalN;
        ++state->horizontalN;
        ++state->verticalN;
    } while (nodeIndex < 40);
}
#endif
