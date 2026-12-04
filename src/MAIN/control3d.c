#include "assets/main/control3d.inc"

#include <fabsf.h>
#include <MAIN/control3d_local.h>
#include <MAIN/control3d_reform_local.h>
#include <samt/sonic/camera.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/core.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njcommon.h>
#include <types.h>

NJS_POINT3 reformChainInitialPositions[11] = {
ASSET_reformChainInitialPositions
};

NJS_POINT3 reformChainReferencePositions[11] = {
ASSET_reformChainReferencePositions
};


void njPushUnitMatrix(void);
void SubtractVectors(const NJS_VECTOR *first, const NJS_VECTOR *second, NJS_VECTOR *result);
void AddVectors(const NJS_VECTOR *first, const NJS_VECTOR *second, NJS_VECTOR *result);
void FreeReformWork(reformwk *);
reformwk *CreateReformWork(NJS_CNK_OBJECT *object);
void OffControl3D(u32 flags);
void OnControl3D(u32 flags);
void LoadControl3D(void);
void SaveControl3D(void);
void VectorToRelativeAngles(const NJS_VECTOR *, const NJS_VECTOR *, NJS_ANGLE3 *);
Angle VectorAngle(const NJS_VECTOR *first, const NJS_VECTOR *second, const NJS_VECTOR *axis);
f32 acosf(f32);
s32 SubAngle(s32 first, s32 second);
s32 IsOutsideCameraDirectionRange(const NJS_POINT3 *position, f32 range);
f32 __fmadds(f32, f32, f32);
#include <MAIN/camera_position_api.h>

size_assert(camposwk, 0x40);
static_assert(offsetof(camposwk, pos) == 0);
static_assert(offsetof(camposwk, vec) == 0x18);

static inline void ControlCameraDirection(NJS_VECTOR *result)
{
    NJS_VECTOR direction = pCameraLocations[CurrentCameraNumber]->vec;
    *result = direction;
}

Angle DiffAngle(Angle from, Angle to);

Angle AdjustAngle(Angle from, Angle to, Angle step);

f32 PointOffsetInnerProduct(const NJS_POINT3 *origin, const NJS_POINT3 *a, const NJS_POINT3 *b);

void CalcAdvanceAsPossible(NJS_VECTOR *start, NJS_VECTOR *target, f32 distance,
                          NJS_VECTOR *result);

f32 WrapFloatPeriod(f32 value, f32 period);

int TraverseChunkObjectList(NJS_CNK_OBJECT **objects, int *count);

int CollectChunkObjectNodes(NJS_CNK_OBJECT *object, NJS_CNK_OBJECT **objects);

f32 PointDistance(const NJS_POINT3 *first, const NJS_POINT3 *second);

void OffConstantAttr(u32 first, u32 second);

void SetConstantAttrBits(u32 first, u32 second);

void LoadConstantAttr(void);

void SaveConstantAttr(void);

Angle CreateNinjaAngle(Angle from, Angle to);

static inline f32 ReformApproachPull(f32 value, f32 target, f32 step)
{
    f32 result;
    if (value > target) {
        result = value - step;
        if (result < target) result = target;
    } else if (value < target) {
        result = value + step;
        if (result > target) result = target;
    } else result = value;
    return result;
}

static inline void ReformClampMinimum(f32 *height, f32 minimum)
{
    if (*height < minimum) {
        *height = minimum;
    }
}

void UpdateReformChain(const CNK_VERTEX_VN *reference, CNK_VERTEX_VN *current,
                 reformwk *work, s32 flags);

void BlendReformBend(const NJS_POINT3 *reference, NJS_POINT3 *current,
                 reformwk *work, f32 weight);

/* Ninja NJD_CV_VN chunk: two header words followed by position/normal triples. */
typedef struct {
    u32 typeAndSize;
    u32 firstVertexAndCount;
    f32 components[];
} ReformVertexChunk;
size_assert(ReformVertexChunk, 8);
static_assert(offsetof(ReformVertexChunk, components) == 8);

void BlendReformVertices(f32 *current, const f32 *reference,
                 reformwk *work, f32 weight);

void ApplyReformBend(const CNK_VERTEX_VN *reference, f32 *output,
                 reformwk *work, f32 weight);

size_assert(NJS_POINT3, 12);
static_assert(sizeof(f32) == 4 && sizeof(u32) == 4);

void UpdateReformVertices(reformwk *work);

f32 ApproachFloat(f32 current, f32 target, f32 step);

/* Shared initial sequence: the broad-phase query reads only these three
 * members, while the contact query also writes its full collision result. */
typedef union ControlCollisionQuery {
    CSTS contact;
    CollisionRayQuery ray;
} ControlCollisionQuery;
size_assert(ControlCollisionQuery, 0x84);
static_assert(offsetof(reformwk, normalWords) == 0xB8);
static_assert(sizeof(((reformwk *)0)->normalWords) == 0x84);
static_assert(offsetof(CSTS, radius) == offsetof(CollisionRayQuery, radius));
static_assert(offsetof(CSTS, campos) == offsetof(CollisionRayQuery, pos));
static_assert(offsetof(CSTS, spd) == offsetof(CollisionRayQuery, direction));

s32 ResolveLandSphereCollision(NJS_VECTOR *position, NJS_VECTOR *velocity, Angle3 *orientation, s32 excluded_attributes, f32 radius);

f32 atan2f(f32, f32);
/* The Original rounds each positive horizontal length through a float slot. */
static inline f32 ControlPositiveRoot(f32 value)
{
    f64 estimate;
    volatile f32 rounded;
    if (value > 0.0f) {
        const f64 half = 0.5;
        const f64 three = 3.0;
        estimate = __frsqrte(value);
        estimate = half * estimate * (three - (f64)value * (estimate * estimate));
        estimate = half * estimate * (three - (f64)value * (estimate * estimate));
        estimate = half * estimate * (three - (f64)value * (estimate * estimate));
        rounded = (f32)((f64)value * estimate);
        return rounded;
    }
    return value;
}

void VectorToRelativeAngles(const NJS_VECTOR *direction, const NJS_VECTOR *reference, NJS_ANGLE3 *angle);

Angle VectorAngle(const NJS_VECTOR *first, const NJS_VECTOR *second,
                  const NJS_VECTOR *axis);

/* Release the owned reform model before its containing work. */
void FreeReformWork(reformwk *work);

/* Clone the chunk vertex data and initialize the eleven reform normals. */
reformwk *CreateReformWork(NJS_CNK_OBJECT *object);

f32 PointDistance(const NJS_POINT3 *first, const NJS_POINT3 *second)
{
    f32 x = first->x - second->x;
    f32 y = first->y - second->y;
    f32 z = first->z - second->z;
    f32 squared = z * z + (x * x + y * y);
    volatile f32 rounded;
    f64 estimate;
    if (squared > 0.0f) {
        estimate = __frsqrte(squared);
        estimate = 0.5 * estimate * (3.0 - squared * (estimate * estimate));
        estimate = 0.5 * estimate * (3.0 - squared * (estimate * estimate));
        estimate = 0.5 * estimate * (3.0 - squared * (estimate * estimate));
        rounded = (f32)(squared * estimate);
        return rounded;
    }
    return squared;
}

void njPushUnitMatrix(void) {
    njPushMatrixEx();
    njUnitMatrix(NULL);
}

void SubtractVectors(const NJS_VECTOR *first, const NJS_VECTOR *second, NJS_VECTOR *result) {
    result->x = first->x - second->x;
    result->y = first->y - second->y;
    result->z = first->z - second->z;
}

void AddVectors(const NJS_VECTOR *first, const NJS_VECTOR *second, NJS_VECTOR *result) {
    result->x = first->x + second->x;
    result->y = first->y + second->y;
    result->z = first->z + second->z;
}

f32 PointOffsetInnerProduct(const NJS_POINT3 *origin, const NJS_POINT3 *a, const NJS_POINT3 *b)
{
    NJS_VECTOR first;
    NJS_VECTOR second;
    first.x = a->x - origin->x;
    first.y = a->y - origin->y;
    first.z = a->z - origin->z;
    second.x = b->x - origin->x;
    second.y = b->y - origin->y;
    second.z = b->z - origin->z;
    return njInnerProduct(&first, &second);
}

void UpdateReformChain(const CNK_VERTEX_VN *reference, CNK_VERTEX_VN *current,
                 reformwk *work, s32 flags)
{
    NJS_POINT3 *positions = work->pos;
    s32 idle = 0;
    s32 i;
    s32 remaining;
    f32 maximum;
    NJS_POINT3 candidate;
    f32 input_x;
    f32 input_y;
    f32 z;

    if (njScalor(&work->vec) <= reformChainIdleInputMagnitudeLimit) {
        maximum = 0.0f;
        /* The first moving link is driven separately. */
        for (i = 2; i < 11; ++i) {
            f32 x = work->nrm[i].x;
            f32 magnitude = __fabsf(x);
            if (maximum < magnitude) maximum = magnitude;
        }
        if (maximum < reformChainIdleNormalXLimit) idle = 1;
    }

    for (i = 1; i < 11; ++i) {
        NJS_POINT3 *position = positions + i;
        f32 factor = powf(0.94f, (f32)i);
        f32 step;
        f32 target;
        f32 pull;
        f32 position_magnitude;
        NJS_POINT3 *previous;

        if (njScalor(&work->vec) <= reformChainRelaxationInputLimit) {
            if (i == 1) {
                step = reformChainPullStepRatio * reformChainBasePullStep;
                work->nrm[1].x = ReformApproachPull(work->nrm[1].x, 0.0f, step);
                step = reformChainPullStepRatio * reformChainBasePullStep;
                work->nrm[1].y = ReformApproachPull(work->nrm[1].y, 0.0f, step);
                step = reformChainPullStepRatio * reformChainBasePullStep;
                work->nrm[1].z = ReformApproachPull(work->nrm[1].z, 0.0f, step);
            } else {
                step = reformChainBasePullStep * powf(reformChainPullStepRatio, (f32)i);
                position_magnitude = __fabsf(position->x);
                if (position_magnitude > reformChainPullPositionXThreshold) {
                    target = position[-1].x - position->x;
                    pull = ReformApproachPull(work->nrm[i].x, target, step);
                    work->nrm[i].x = (pull - reformChainOuterPullBiasPerLink * (f32)i) + reformChainPreviousNormalWeight * work->nrm[i - 1].x;
                } else {
                    target = position[-1].x - position->x;
                    pull = ReformApproachPull(work->nrm[i].x, target, step);
                    work->nrm[i].x = (pull - reformChainInnerPullBiasPerLink * (f32)i) + reformChainPreviousNormalWeight * work->nrm[i - 1].x;
                }
                work->nrm[i].y = ReformApproachPull(work->nrm[i].y, 0.0f, step);
                work->nrm[i].z = ReformApproachPull(work->nrm[i].z, 0.0f, step);
            }
        } else {
            work->nrm[i].x = work->vec.y;
            work->nrm[i].y = work->vec.x;
            work->nrm[i].z = -work->vec.z;
        }

        candidate = *position;
        if (njScalor(&work->vec) <= reformChainRelaxationInputLimit) {
            if (i == 1) {
                candidate.x = 0.9f * candidate.x + (0.3f * powf((f32)i, 0.17f));
                candidate.y *= 1.1f;
                candidate.z *= 0.9f;
            } else {
                if (idle) {
                    candidate.x = 0.96f * candidate.x + (0.04f * (0.3f * powf((f32)i, 0.17f)));
                } else {
                    candidate.x += work->nrm[i].x;
                }
                candidate.y = 1.1f * candidate.y + work->nrm[i].y;
                candidate.z = 0.9f * candidate.z + work->nrm[i].z;
            }
        } else {
            candidate.x += work->nrm[i].x;
            candidate.y += work->nrm[i].y;
            candidate.z += work->nrm[i].z;
        }

        factor *= factor;
        previous = positions + (i - 1);
        njSubVector(&candidate, previous);
        njUnitVector(&candidate);
        {
            const NJS_POINT3 *rest = &reformChainReferencePositions[i];
            candidate.x *= rest->y - rest[-1].y;
            candidate.y *= rest->y - rest[-1].y;
            candidate.z *= rest->y - rest[-1].y;
        }
        if (candidate.y < factor) candidate.y = factor;
        njUnitVector(&candidate);
        njAddVector(&candidate, previous);
        if ((flags & 2) && candidate.x > work->inten) candidate.x = work->inten;
        *position = candidate;
    }

    remaining = work->vnum;
    while (remaining > 0) {
        f32 x;
        f32 result_y;
        f32 fraction;
        s32 lower;
        s32 upper;
        input_y = reference->pos.y;
        input_x = reference->pos.x;
        z = reference->pos.z;
        x = input_x;

        ++reference;
        ReformClampMinimum(&input_y, 0.0f);
        lower = (s32)floorf(input_y);
        upper = (s32)ceilf(input_y);
        fraction = njFraction(input_y);
        {
            const NJS_POINT3 *below = &positions[lower];
            const NJS_POINT3 *above = &positions[upper];
            f32 complement = 1.0f - fraction;
            f32 base_y = complement * below->y;
            f32 base_x = fraction * above->x + x;
            x = complement * below->x + base_x;
            result_y = fraction * above->y + base_y;
        }
        if (flags & 1) {
            current->pos.x = 0.08f * x + 0.92f * current->pos.x;
            current->pos.y = 0.08f * result_y + 0.92f * current->pos.y;
            current->pos.z = 0.08f * z + 0.92f * current->pos.z;
        } else {
            current->pos.x = x;
            current->pos.y = result_y;
            current->pos.z = z;
        }
        ++current;
        --remaining;
    }
}

static inline void ReformBendCoordinates(f32 x, f32 y, f32 weight, s32 phase,
                                         f32 first, f32 second, f32 first_bound, f32 second_bound,
                                         f32 *horizontal, f32 *vertical)
{
    f32 origin = 0.0f;
    f32 sine;
    f32 cosine;
    Angle angle;

    if (y < origin) {
        *horizontal = origin;
        *vertical = y;
    } else if (y < origin + first_bound) {
        if (origin != first_bound) {
            angle = (Angle)(32768.0f * ((y - origin) / first_bound));
            sine = njSin(angle);
            cosine = njCos(angle);
            *horizontal = 0.5f * (first * (weight * sine));
            *vertical = 0.5f * (-(cosine - 1.0f) * first)
                       + origin;
            angle = ((Angle)((u32)angle + 0x4000u) >> 1);
            sine = njSin(angle);
            cosine = njCos(angle);
            if (phase < 0x8000) {
                *vertical = *vertical - sine * (2.0f * (x * cosine));
            } else {
                *horizontal = -(*horizontal);
                *vertical = sine * (2.0f * (x * cosine)) + *vertical;
            }
            *horizontal = *horizontal - cosine * (2.0f * (x * cosine));
        } else {
            *vertical = y;
            *horizontal = origin;
        }
    } else if (origin != second_bound) {
        angle = (Angle)(0x10000u - (u32)(Angle)(32768.0f *
                (((y - first_bound) - origin) / second_bound)));
        sine = njSin(angle);
        cosine = njCos(angle);
        *horizontal = 0.5f * (second * (weight * sine));
        *vertical = origin +
            (0.5f * (-(cosine - 1.0f) * second) + first);
        angle = ((Angle)(0x4000u - (u32)angle) >> 1);
        sine = njSin(angle);
        cosine = njCos(angle);
        if (phase < 0x8000) {
            *vertical = sine * (2.0f * (x * cosine)) + *vertical;
        } else {
            *horizontal = -(*horizontal);
            *vertical = *vertical - sine * (2.0f * (x * cosine));
        }
        *horizontal = *horizontal - cosine * (2.0f * (x * cosine));
    } else {
        *horizontal = origin;
        *vertical = first + (y - first_bound);
    }
}

void BlendReformBend(const NJS_POINT3 *reference, NJS_POINT3 *current,
                 reformwk *work, f32 weight)
{
    /* Each vertex stores a position followed by a normal triple. */
    f32 extent;
    s32 phase;
    f32 first;
    f32 second;
    f32 first_bound;
    f32 second_bound;
    u32 remaining;

    extent = 2.0f * work->workobj->model->r;
    phase = (work->phase + work->freq) & 0xFFFF;

    work->phase += 1u;
    if (phase < 0x8000)
        first = ((f32)phase * extent) / 32768.0f;
    else
        first = ((f32)((s32)phase - 0x8000) * extent) / 32768.0f;
    second = extent - first;
    first_bound = (0.5f * (NJD_PI * first)) * weight
                  + first * (1.0f - weight);
    second_bound = (0.5f * (NJD_PI * second)) * weight
                   + second * (1.0f - weight);
    remaining = work->vnum;
    while (remaining != 0) {
        f32 y = reference->y;
        f32 x = reference->x;
        f32 z = reference->z;
        f32 horizontal;
        f32 vertical;
        f32 weighted_current_y;

        reference += 2;
        ReformBendCoordinates(x, y, weight, phase, first, second,
                             first_bound, second_bound, &horizontal, &vertical);
        current->x = 0.9f * current->x +
                     0.1f * (0.8f * horizontal + x);
        weighted_current_y = 0.9f * current->y;
        current->y = 0.1f * (1.15f * vertical) + weighted_current_y;
        current->z = 0.1f * z + 0.9f * current->z;
        current += 2;
        --remaining;
    }
}

void BlendReformVertices(f32 *current, const f32 *reference,
                 reformwk *work, f32 weight)
{
    u32 remaining;
    const f32 complement = 1.0f - weight;

    ++work->phase;
    remaining = work->vnum;
    while (remaining != 0) {
        f32 reference_x;
        f32 reference_y;
        f32 reference_z;
        f32 current_x;
        f32 current_y;
        f32 current_z;

        current_x = current[0] * weight;
        current_y = current[1] * weight;
        current_z = current[2] * weight;
        reference_x = *reference++ * complement;
        reference_y = *reference++ * complement;
        reference_z = *reference++ * complement;
        *current++ = current_x + reference_x;
        *current++ = current_y + reference_y;
        *current++ = current_z + reference_z;
        /* The following three components are the unchanged normal. */
        reference += 3;
        current += 3;
        --remaining;
    }
}

void ApplyReformBend(const CNK_VERTEX_VN *reference, f32 *output,
                  reformwk *work, f32 weight)
{
    /* Each vertex stores a position followed by a normal triple. */
    f32 extent;
    s32 phase;
    f32 first;
    f32 second;
    f32 first_bound;
    f32 second_bound;
    u32 remaining;

    extent = 2.0f * work->workobj->model->r;
    phase = (work->phase + work->freq) & 0xFFFF;

    work->phase += (u32)work->speed;
    if (phase < 0x8000)
        first = ((f32)phase * extent) / 32768.0f;
    else
        first = ((f32)((s32)phase - 0x8000) * extent) / 32768.0f;
    second = extent - first;
    first_bound = (0.5f * (NJD_PI * first)) * weight
                  + first * (1.0f - weight);
    second_bound = (0.5f * (NJD_PI * second)) * weight
                   + second * (1.0f - weight);
    remaining = work->vnum;
    while (remaining != 0) {
        f32 horizontal;
        f32 vertical;
        f32 y = reference->pos.y;
        f32 x = reference->pos.x;
        f32 z = reference->pos.z;

        ++reference;
        ReformBendCoordinates(x, y, weight, phase, first, second,
                             first_bound, second_bound, &horizontal, &vertical);
        output[0] = 0.8f * horizontal + x;
        output[1] = 1.15f * vertical;
        *(output += 2) = z;
        /* Advance past z and the three normal components. */
        output += 4;
        --remaining;
    }
}

void UpdateReformVertices(reformwk *work) {
    f32 stretchScale;
    f32 lateralWave;
    f32 deformationWave;
    f32 outer_sine;
    f32 outer_cosine;
    s32 bend_angle;
    s32 bend_angle_2;
    s32 bend_angle_3;
    s32 bend_angle_4;
    f32 inner_depth_scale;
    f32 outer_depth_scale;
    f32 quarter_wave;
    f32 half_wave;

    f32 retention;

    f32 segment_offset;
    f32 bent_y;
    f32 bentYInner;
    f32 bentYOuter;
    f32 bent_x;

    f32 wave;
    f32 min_amplitude;
    f32 intensity;
    f32 x;
    f32 y;
    f32 z;
    NJS_POINT2 bendDirection;
    const f32 *reference;
    f32 *output;
    f32 initial_intensity;
    /* Modes 13 and 14 read the stride from each supported vertex chunk. */
    s32 strideWords;

    u8 mode;
    mode = (u8)work->mode;
    reference = ((const ReformVertexChunk *)(const void *)work->baseobj->model->vlist)->components;
    output = ((ReformVertexChunk *)(const void *)work->workobj->model->vlist)->components;
    switch ((s8)mode) {
    case 0: {
        s32 phase;
        f32 intensity;
        s32 frequency;
        f32 amplitude;
        f32 radius;
        s32 remaining;
        f32 relative_y;
        f32 x;
        f32 z;
        f32 scale;

        phase = work->phase;
        work->phase = phase + work->speed;
        intensity = work->inten;
        frequency = work->freq;
        amplitude = 1.0f - intensity;
        radius = work->workobj->model->r;
        remaining = work->vnum;
        while (remaining > 0) {
            relative_y = reference[1] - radius;
            x = reference[0];
            z = reference[2];
            reference += 6;
            scale = (amplitude * njSin((s32)((relative_y * (f32)frequency) + (f32)phase))) + intensity;
            remaining -= 1;
            output[0] = x * scale;
            output[1] = (f32)((relative_y * scale) + radius);
            output[2] = (f32)(z * scale);
            output += 6;
        }
        return;
    }
    case 1:
    case 3: {
        s32 phase;
        s32 frequency;
        f32 intensity;
        s32 remaining;
        f32 amplitude;
        f32 y;
        f32 x;
        f32 z;
        f32 scale;

        phase = work->phase;
        work->phase = (s32)((0.25f * ((f32)work->speed * (((1.0f / 32768.0f) * (f32)rand()) + 3.0f))) + (f32)work->phase);
        frequency = work->freq;
        intensity = work->inten;
        remaining = work->vnum;
        amplitude = 1.0f - intensity;
        while (remaining > 0) {
            y = reference[1];
            x = reference[0];
            z = reference[2];
            reference += 6;
            scale = (amplitude * njSin((s32)((y * (f32)frequency) + (f32)phase))) + intensity;
            remaining -= 1;
            output[0] = x * scale;
            output[1] = (f32)(y * scale);
            output[2] = (f32)(z * scale);
            output += 6;
        }
        return;
    }
    case 2: {
        s32 phase;
        s32 frequency;
        f32 intensity;
        f32 scale;
        s32 remaining;
        f32 amplitude;
        f32 min_y;
        f32 center_x;
        f32 y;
        f32 x;
        f32 z;
        f32 vertex_phase;

        phase = work->phase;
        work->phase = (s32)((0.25f * ((f32)work->speed * (((1.0f / 32768.0f) * (f32)rand()) + 3.0f))) + (f32)work->phase);
        frequency = work->freq;
        intensity = work->inten;
        remaining = work->vnum;
        amplitude = 1.0f - intensity;
        min_y = -3.0f;
        center_x = 0.0f;
        while (remaining > 0) {
            y = reference[1];
            x = reference[0];
            z = reference[2];
            reference += 6;
            vertex_phase = (y * (f32)frequency) + (f32)phase;
            scale = (amplitude * njSin((s32)vertex_phase)) + intensity;
            output[0] = x * scale;
            if (y < min_y) {
                output[1] = y;
                output += 2;
                if (x > center_x) {
                    *output = (f32)(z + njSin((s32)vertex_phase));
                } else {
                    *output = (f32)(z - njSin((s32)vertex_phase));
                }
            } else {
                output[1] = (f32)(y * scale);
                *(output += 2) = (f32)(z * scale);
            }
            output += 4;
            remaining -= 1;
        }
        return;
    }
    case 4: {
        s32 phase;
        s32 frequency;
        f32 intensity;
        f32 half_phase;
        s32 remaining;
        f32 amplitude;
        f32 min_y;
        f32 center_x;
        f32 depth_amplitude;
        f32 y;
        f32 x;
        f32 z;
        f32 scale;

        phase = work->phase;
        work->phase = (s32)((0.25f * ((f32)work->speed * (((1.0f / 32768.0f) * (f32)rand()) + 3.0f))) + (f32)work->phase);
        frequency = work->freq;
        intensity = work->inten;
        half_phase = 0.5f * (f32)phase;
        remaining = work->vnum;
        amplitude = 1.0f - intensity;
        min_y = -25.0f;
        center_x = 0.0f;
        depth_amplitude = 5.0f;
        while (remaining > 0) {
            f32 start_phase;

            y = reference[1];
            x = reference[0];
            z = reference[2];
            reference += 6;
            start_phase = (f32)phase + (y * (f32)frequency);
            scale = (amplitude * njSin((s32)start_phase)) + intensity;
            output[0] = x * scale;
            if (y < min_y) {
                output[1] = y;
                output += 2;
                if (x > center_x) {
                    *output = (f32)((depth_amplitude * njSin((s32)(half_phase + (y * (f32)frequency)))) + z);
                } else {
                    *output = (f32) - ((depth_amplitude * njSin((s32)(half_phase + (y * (f32)frequency)))) - z);
                }
            } else {
                output[1] = (f32)(y * scale);
                *(output += 2) = (f32)(z * scale);
            }
            output += 4;
            remaining -= 1;
        }
        return;
    }
    case 5: {
        s32 phase_group;

        ApplyReformBend((const CNK_VERTEX_VN *)(const void *)reference,
                    output, work, 1.0f);
        phase_group = work->phase & 0x70000;
        switch (phase_group) {
        case 0x0:
            work->speed = 0x300;
            return;
        case 0x10000:
            work->speed = 0x220;
            return;
        case 0x20000:
            work->speed = 0x2C0;
            return;
        case 0x30000:
            work->speed = 0x280;
            return;
        case 0x40000:
            work->speed = 0x140;
            return;
        case 0x50000:
            work->speed = 0x1C0;
            return;
        case 0x60000:
            work->speed = 0x240;
            return;
        case 0x70000:
            work->speed = 0x2A0;
            return;
        }
        break;
    }
    case 8:
        BlendReformVertices(output,
            ((const ReformVertexChunk *)(const void *)work->altobj1->model->vlist)->components, work, 0.9f);
        return;
    case 9:
        BlendReformVertices(output,
            ((const ReformVertexChunk *)(const void *)work->altobj2->model->vlist)->components, work, 0.5f);
        return;
    case 10:
        BlendReformVertices(output,
                    (const f32 *)(const void *)reference, work, 0.9f);
        /* fallthrough */
    case 11:
        BlendReformBend((const NJS_POINT3 *)(const void *)reference, (NJS_POINT3 *)(void *)output, work, 1.0f);
        return;
    case 12:
        UpdateReformChain((const CNK_VERTEX_VN *)(const void *)reference,
                          (CNK_VERTEX_VN *)(void *)output, work, 1);
        return;
    case 13: {
        const u32 *chunk;
        s32 phase;
        s32 header;
        u32 chunkType;
        s32 remaining;

        u32 vertexWord;
        phase = work->phase;
        work->phase = phase + reformVertexPhaseStep;
        intensity = work->inten;
        if (__fabsf(work->inten) > reformIntensityDecayThreshold) {
            work->inten = work->inten * reformHighIntensityDecayFactor;
        } else {
            work->inten = work->inten * reformVertexIntensityDecay;
        }
        if (__fabsf(work->inten) < reformIntensityRestThreshold) {
            work->inten = 0.0f;
        }
        if (intensity > reformVertexIntensityLimit) {
            intensity = reformVertexIntensityLimit;
        } else {
            min_amplitude = -reformVertexIntensityLimit;
            if (intensity < min_amplitude) {
                intensity = min_amplitude;
            }
        }
        wave = intensity * njSin(work->freq + phase);
        chunk = (const u32 *)(const void *)work->baseobj->model->vlist;
        inner_depth_scale = 0.1f * wave;
        outer_depth_scale = 0.2f * wave;
        quarter_wave = 0.25f * wave;
        half_wave = 0.5f * wave;
        inner_depth_scale = __fabsf(inner_depth_scale);
        outer_depth_scale = __fabsf(outer_depth_scale);
        while ((u8)(header = *chunk++) != NJD_CE) {
            chunkType = (u8)header;
            vertexWord = *chunk++;
            header = (u32)header >> 16;
            remaining = vertexWord >> 16;
            if (chunkType == NJD_CV_VN) {
                strideWords = 6;
            } else if (chunkType == NJD_CV_VN_NF) {
                strideWords = 7;
            } else if (chunkType == NJD_CV_VN_D8) {
                strideWords = 4;
            }
            for (; remaining > 0; --remaining) {
                y = reference[1];
                x = reference[0];
                z = reference[2];
                reference += strideWords;
                if ((y < 0.6f) && (y > 0.4f) && (x < 1.0f) && (x > 0.8f) && (z < 0.2f) && (z > -0.2f)) {
                    output[0] = x;
                    output[1] = y;
                    output[2] = z;
                    output += strideWords;
                } else if ((y < 0.7f) && (y > 0.3f) && (x < 1.0f) && (x > 0.7f) && (z < 0.6f) && (z > -0.6f)) {
                    output[0] = x + __fabsf(quarter_wave * y);
                    output[1] = (-0.05f * __fabsf(wave * y)) + y;
                    output[2] = (f32)((z * inner_depth_scale) + z);
                    output += strideWords;
                } else if ((y < 5.0f) && (y > 0.0f) && (x < 1.0f) && (x > -0.6f) && (z < 1.0f) && (z > -1.0f)) {
                    output[0] = x + __fabsf(half_wave * y);
                    output[1] = (-0.1f * __fabsf(wave * y)) + y;
                    output[2] = (f32)((z * outer_depth_scale) + z);
                    output += strideWords;
                } else {
                    output[0] = x;
                    output[1] = y;
                    output[2] = z;
                    output += strideWords;
                }
            }
            chunk += (s32)header - 1;
            reference += 2;
            output += 2;
        }
        return;
    }
    case 14: {
        const u32 *chunk;
        s32 phase;
        s32 header;
        u32 chunkType;
        s32 remaining;
        u32 vertexWord;
        f32 x;
        f32 y;
        f32 z;
        f32 bent_y;
        f32 intensity;

        phase = work->phase;
        work->phase = phase + reformVertexPhaseStep;
        intensity = work->inten;
        if (__fabsf(work->inten) > reformIntensityDecayThreshold) {
            work->inten = work->inten * reformHighIntensityDecayFactor;
        } else {
            work->inten = work->inten * reformVertexIntensityDecay;
        }
        if (__fabsf(work->inten) < reformIntensityRestThreshold) {
            work->inten = 0.0f;
        }
        if (intensity > reformVertexIntensityLimit) {
            intensity = reformVertexIntensityLimit;
        } else {
            min_amplitude = -reformVertexIntensityLimit;
            if (intensity < min_amplitude) {
                intensity = min_amplitude;
            }
        }
        deformationWave = intensity * njSin(work->freq + phase);
        lateralWave = 0.5f * deformationWave;
        stretchScale = __fabsf(0.2f * deformationWave);
        chunk = (const u32 *)(const void *)work->baseobj->model->vlist;
        while ((u8)(header = *chunk++) != NJD_CE) {
            chunkType = (u8)header;
            vertexWord = *chunk++;
            header = (u32)header >> 16;
            remaining = vertexWord >> 16;
            if (chunkType == NJD_CV_VN) {
                strideWords = 6;
            } else if (chunkType == NJD_CV_VN_NF) {
                strideWords = 7;
            } else if (chunkType == NJD_CV_VN_D8) {
                strideWords = 4;
            }
            for (; remaining > 0; --remaining) {
                y = reference[1];
                x = reference[0];
                z = reference[2];
                reference += strideWords;
                if ((y < 5.0f) && (y > 0.24f) && (x < 0.6f) && (x > -0.5f) && (z < 1.5f) && (z > -1.5f)) {
                    f32 verticalMagnitude;
                    output[0] = x + fabsf(lateralWave * y);
                    verticalMagnitude = __fabsf(deformationWave * y);
                    bent_y = (-0.1f * verticalMagnitude) + y;
                    output[1] = bent_y;
                    output[2] = (f32)((z * stretchScale) + z);
                    output += strideWords;
                } else {
                    output[0] = x;
                    output[1] = y;
                    output[2] = z;
                    output += strideWords;
                }
            }
            chunk += (s32)header - 1;
            reference += 2;
            output += 2;
        }
        return;
    }
    case 15: {
        f32 retention;
        f32 bend_sine1;
        f32 bend_cosine1;
        s32 phase;
        s32 bend_angle;
        s32 countdown;
        s32 vertex_count;
        f32 x_min;
        s32 vertex_index;
        f32 x_max;
        f32 x_min_2;
        f32 segment_offset;
        f32 x;
        f32 y;
        f32 z;
        f32 quarterSine;
        f32 quarterCosine;

        phase = work->phase;
        work->phase = phase + 0x400;
        initial_intensity = work->inten;
        work->inten *= 0.99f;
        if (__fabsf(work->inten) < 0.001f) {
            work->inten = 0.0f;
        }
        if (initial_intensity > 1.4f) {
            initial_intensity = 1.4f;
        } else if (initial_intensity < -1.4f) {
            initial_intensity = -1.4f;
        }
        bend_angle = (s32)((32768.0 / NJD_PI) * atanf((initial_intensity * njSin(phase)) / 1.5f));
        quarterSine = njSin((bend_angle >> 2));
        bend_sine1 = njSin((bend_angle >> 1));
        bendDirection.x = njSin(bend_angle);
        outer_sine = njSin(((s32)((u32)bend_angle + (u32)bend_angle) >> 1));
        quarterCosine = __fabsf(njCos((bend_angle >> 2)));
        bend_cosine1 = __fabsf(njCos((bend_angle >> 1)));
        bendDirection.y = __fabsf(njCos(bend_angle));
        outer_cosine = fabsf(njCos(((s32)((u32)bend_angle + (u32)bend_angle) >> 1)));
        countdown = work->freq;
        if (countdown <= 0) {
            work->freq = 0;
            retention = 0.9f;
        } else {
            work->freq = countdown - 1;
            retention = 0.9f;
        }
        vertex_count = work->vnum;
        x_min = -5.0f;
        x_max = 2.2f;
        x_min_2 = 0.0f;
        for (vertex_index = 0; vertex_index < vertex_count; ++vertex_index) {
            y = reference[1];
            x = reference[0];
            z = reference[2];
            reference += 6;
            if ((y < 5.0f) && (y > -1.0f) && (x < x_max) && (x > x_min_2) && ((z < -1.0f) || (z > 1.0f))) {
                if (y > 0.8f) {
                    segment_offset = y - 0.8f;
                    x = ((-((segment_offset * outer_sine) - x) - (-0.7f * bendDirection.x)) - ((1.5f - 1.6f) * bend_sine1)) - (1.6f * quarterSine);
                    y = (1.6f * quarterCosine) + (((1.5f - 1.6f) * bend_cosine1) + ((segment_offset * outer_cosine) + (-0.7f * bendDirection.y)));
                } else if (y > 1.5f) {
                    segment_offset = y - 1.5f;
                    x = (-((segment_offset * bendDirection.x) - x) - ((1.5f - 1.6f) * bend_sine1)) - (1.6f * quarterSine);
                    y = (1.6f * quarterCosine) + ((segment_offset * bendDirection.y) + ((1.5f - 1.6f) * bend_cosine1));
                } else if (y > 1.6f) {
                    segment_offset = y - 1.6f;
                    y = (segment_offset * bend_cosine1) + (1.6f * quarterCosine);
                    x = -((segment_offset * bend_sine1) - x) - (1.6f * quarterSine);
                } else {
                    x -= y * quarterSine;
                    y = y * quarterCosine;
                }
                bent_y = y * (1.0f - retention);
                output[0] = (output[0] * retention) + (x * (1.0f - retention));
                output[1] = (f32)((output[1] * retention) + bent_y);
                output[2] = z;
                output += 6;
            } else if ((y < 5.0f) && (y > -1.0f) && (x < 1.5f) && (x > x_min)) {
                if (y > 3.0f) {
                    segment_offset = y - 3.0f;
                    x = ((-((segment_offset * outer_sine) - x) - (0.5f * bendDirection.x)) - ((2.5f - 1.8f) * bend_sine1)) - (1.8f * quarterSine);
                    y = (1.8f * quarterCosine) + (((2.5f - 1.8f) * bend_cosine1) + ((segment_offset * outer_cosine) + (0.5f * bendDirection.y)));
                } else if (y > 2.5f) {
                    segment_offset = y - 2.5f;
                    x = (-((segment_offset * bendDirection.x) - x) - ((2.5f - 1.8f) * bend_sine1)) - (1.8f * quarterSine);
                    y = (1.8f * quarterCosine) + ((segment_offset * bendDirection.y) + ((2.5f - 1.8f) * bend_cosine1));
                } else if (y > 1.8f) {
                    segment_offset = y - 1.8f;
                    y = (segment_offset * bend_cosine1) + (1.8f * quarterCosine);
                    x = -((segment_offset * bend_sine1) - x) - (1.8f * quarterSine);
                } else {
                    x -= y * quarterSine;
                    y = y * quarterCosine;
                }
                bent_y = y * (1.0f - retention);
                output[0] = (output[0] * retention) + (x * (1.0f - retention));
                output[1] = (f32)((output[1] * retention) + bent_y);
                output[2] = z;
                output += 6;
            } else {
                output[0] = (output[0] * retention) + (x * (1.0f - retention));
                output[1] = (f32)((output[1] * retention) + (y * (1.0f - retention)));
                output[2] = z;
                output += 6;
            }
        }
        break;
    }
    case 16: {
        f32 input_wave;
        s32 phase;
        const f32 *alternateReference;
        f32 bend_sine_2;
        f32 bend_cosine_2;
        f32 bend_sine_3;
        f32 bend_cosine_3;
        f32 bend_sine;
        f32 bend_cosine;
        s32 vertex_count;
        f32 y_min;
        f32 x_min;
        s32 vertex_index;
        f32 y_min_2;
        f32 x_max;
        f32 x_min_2;
        f32 z_max;
        f32 z_min;
        f32 y;
        f32 z;

        work->freq = 0x78;
        alternateReference = ((const ReformVertexChunk *)(const void *)work->altobj1->model->vlist)->components;
        work->phase = (s32)((f32)work->phase + ((2048.0f * ((1.0f / 32768.0f) * (f32)rand())) + 2048.0f));
        phase = work->phase;
        input_wave = njSin(phase);
        input_wave *= 0.5f;
        bend_angle = (s32)((32768.0 / NJD_PI) * atanf(input_wave));
        bend_sine = njSin(bend_angle);
        bend_cosine = __fabsf(njCos(bend_angle));
        input_wave = njSin(phase - 0x1000);
        input_wave *= 0.5f;
        bend_angle_2 = (s32)((32768.0 / NJD_PI) * atanf(input_wave));
        bend_sine_2 = njSin(bend_angle_2);
        bend_cosine_2 = __fabsf(njCos(bend_angle_2));
        input_wave = njSin(phase - 0x2000);
        input_wave *= 0.5f;
        bend_angle_3 = (s32)((32768.0 / NJD_PI) * atanf(input_wave));
        bend_sine_3 = njSin(bend_angle_3);
        bend_cosine_3 = __fabsf(njCos(bend_angle_3));
        input_wave = njSin(phase - 0x3000);
        input_wave *= 0.5f;
        bend_angle_4 = (s32)((32768.0 / NJD_PI) * atanf(input_wave));
        outer_sine = njSin(bend_angle_4);
        outer_cosine = njCos(bend_angle_4);
        vertex_count = work->vnum;
        y_min = -2.0f;
        x_min = -5.0f;
        y_min_2 = -1.0f;
        x_max = 2.2f;
        x_min_2 = -0.1f;
        z_max = -1.4f;
        z_min = 1.4f;
        for (vertex_index = 0; vertex_index < vertex_count; ++vertex_index) {
            y = alternateReference[1];
            x = alternateReference[0];
            z = alternateReference[2];
            alternateReference += 6;
            if ((y < 5.0f) && (y > y_min_2) && (x < x_max) && (x > x_min_2) && ((z < z_max) || (z > z_min))) {
                if (y > 0.0f) {
                    bent_x = ((-((y * outer_sine) - x) - (-1.5f * bend_sine_3)) - ((1.5f - 1.6f) * bend_sine_2)) - (3.6f * bend_sine);
                    bent_y = ((3.6f * bend_cosine) + (((1.5f - 1.6f) * bend_cosine_2) + ((y * fabsf(outer_cosine)) + (-1.5f * bend_cosine_3)))) - 2.0f;
                } else if (y > 1.5f) {
                    segment_offset = y - 1.5f;
                    bent_x = (-((segment_offset * bend_sine_3) - x) - ((1.5f - 1.6f) * bend_sine_2)) - (3.6f * bend_sine);
                    bent_y = ((3.6f * bend_cosine) + ((segment_offset * bend_cosine_3) + ((1.5f - 1.6f) * bend_cosine_2))) - 2.0f;
                } else if (y > 1.6f) {
                    segment_offset = y - 1.6f;
                    bent_x = -((segment_offset * bend_sine_2) - x) - (3.6f * bend_sine);
                    bent_y = ((segment_offset * bend_cosine_2) + (3.6f * bend_cosine)) - 2.0f;
                } else {
                    segment_offset = 2.0f + y;
                    bent_x = -((segment_offset * bend_sine) - x);
                    bent_y = (segment_offset * bend_cosine) - 2.0f;
                }
                output[0] = (0.9f * output[0]) + (0.1f * bent_x);
                output[1] = (f32)((0.9f * output[1]) + (0.1f * bent_y));
                output[2] = z;
                output += 6;
            } else if ((y < 5.0f) && (y > y_min) && (x < 0.0f) && (x > x_min)) {
                if (y > 3.0f) {
                    segment_offset = y - 3.0f;
                    bent_x = ((-((segment_offset * outer_sine) - x) - ((0.5f * bend_sine_3))) - (2.5f * bend_sine_2)) - (2.0f * bend_sine);
                    bent_y = ((2.0f * bend_cosine) + ((2.5f * bend_cosine_2) + ((segment_offset * fabsf(outer_cosine)) + ((0.5f * bend_cosine_3))))) - 2.0f;
                } else if (y > 2.5f) {
                    segment_offset = y - 2.5f;
                    bent_x = (-((segment_offset * bend_sine_3) - x) - (2.5f * bend_sine_2)) - (2.0f * bend_sine);
                    bent_y = ((2.0f * bend_cosine) + ((segment_offset * bend_cosine_3) + (2.5f * bend_cosine_2))) - 2.0f;
                } else if (y > 0.0f) {
                    bent_x = -((y * bend_sine_2) - x) - (2.0f * bend_sine);
                    bent_y = ((y * bend_cosine_2) + (2.0f * bend_cosine)) - 2.0f;
                } else {
                    segment_offset = 2.0f + y;
                    bent_x = -((segment_offset * bend_sine) - x);
                    bent_y = (segment_offset * bend_cosine) - 2.0f;
                }
                output[0] = (0.9f * output[0]) + (0.1f * bent_x);
                output[1] = (f32)((0.9f * output[1]) + (0.1f * bent_y));
                output[2] = z;
                output += 6;
            } else {
                output[0] = x;
                output[1] = y;
                output[2] = z;
                output += 6;
            }
        }
        break;
    }
    case 17: {
        f32 bend_cosine1;
        f32 bend_sine1;
        f32 bend_sine2;
        f32 bend_sine3;
        f32 bend_cosine2;
        f32 bend_cosine3;
        f32 tip_offset_x;
        f32 middle_offset_x;
        f32 root_offset_x;
        f32 tip_offset_y;
        f32 middle_offset_y;
        f32 root_offset_y;
        s32 bend_angle;
        s32 phase;
        s32 quarter_angle;
        s32 half_angle;
        s32 tip_angle;
        s32 vertex_count;
        s32 vertex_index;
        f32 x;
        f32 y;
        f32 z;

        phase = work->phase;
        work->phase = phase + 0x800;
        initial_intensity = work->inten;
        work->inten *= 0.98f;
        if (__fabsf(work->inten) < 0.001f) {
            work->inten = 0.0f;
        }
        if (initial_intensity > 1.8f) {
            initial_intensity = 1.8f;
        } else if (initial_intensity < -1.8f) {
            initial_intensity = -1.8f;
        }
        bend_angle = (s32)((32768.0 / NJD_PI) * atanf((initial_intensity * njSin(phase)) / 1.5f));
        quarter_angle = bend_angle >> 2;
        bendDirection.x = njSin(quarter_angle);
        half_angle = bend_angle >> 1;
        bend_sine1 = njSin(half_angle);
        bend_sine2 = njSin(bend_angle);
        tip_angle = (s32)((u32)bend_angle + (u32)bend_angle) >> 1;
        bend_sine3 = njSin(tip_angle);
        bendDirection.y = __fabsf(njCos(quarter_angle));
        bend_cosine1 = __fabsf(njCos(half_angle));
        bend_cosine2 = __fabsf(njCos(bend_angle));
        bend_cosine3 = __fabsf(njCos(tip_angle));
        vertex_count = work->vnum;
        tip_offset_x = -1.0000001f * bend_sine2;
        middle_offset_x = -0.5f * bend_sine1;
        root_offset_x = -1.4f * bendDirection.x;
        tip_offset_y = -1.0000001f * bend_cosine2;
        middle_offset_y = -0.5f * bend_cosine1;
        root_offset_y = -1.4f * bendDirection.y;
        for (vertex_index = 0; vertex_index < vertex_count; ++vertex_index) {
            y = reference[1];
            x = reference[0];
            z = reference[2];
            reference += 6;
            if ((y < 0.8f) && (y > -5.0f) && (x < 2.0f) && (x > -2.0f) && ((z > 1.58f) || (z < -1.58f))) {
                if (y < -2.9f) {
                    segment_offset = y - (-2.9f);
                    output[0] = ((-((segment_offset * bend_sine3) - x) - (tip_offset_x)) - (middle_offset_x)) - (root_offset_x);
                    output[1] = (f32)((root_offset_y) + ((middle_offset_y) + ((segment_offset * bend_cosine3) + (tip_offset_y))));
                } else if (y < -1.9f) {
                    segment_offset = y - (-1.9f);
                    output[0] = (-((segment_offset * bend_sine2) - x) - (middle_offset_x)) - (root_offset_x);
                    output[1] = (f32)((root_offset_y) + ((segment_offset * bend_cosine2) + (middle_offset_y)));
                } else if (y < -1.4f) {
                    output[0] = -(((y - (-1.9f)) * bend_sine1) - x) - (root_offset_x);
                    output[1] = (f32)(((y - (-1.4f)) * bend_cosine1) + (root_offset_y));
                } else {
                    output[0] = -((y * bendDirection.x) - x);
                    output[1] = (f32)(y * bendDirection.y);
                }
                output[2] = z;
                output += 6;
            } else if ((y < -1.9f) && (y > -5.0f)) {
                if (y < -2.9f) {
                    segment_offset = y - (-2.9f);
                    output[0] = ((-((segment_offset * bend_sine3) - x) - (tip_offset_x)) - (middle_offset_x)) - (root_offset_x);
                    output[1] = (f32)((root_offset_y) + ((middle_offset_y) + ((segment_offset * bend_cosine3) + (tip_offset_y))));
                } else if (y < -1.9f) {
                    segment_offset = y - (-1.9f);
                    output[0] = (-((segment_offset * bend_sine2) - x) - (middle_offset_x)) - (root_offset_x);
                    output[1] = (f32)((root_offset_y) + ((segment_offset * bend_cosine2) + (middle_offset_y)));
                }
                output[2] = z;
                output += 6;
            } else {
                output[0] = x;
                output[1] = y;
                output[2] = z;
                output += 6;
            }
        }
        break;
    }
    case 18: {
        f32 bend_sine1;
        f32 bend_sine2;
        f32 bend_sine3;
        f32 bend_cosine1;
        f32 bend_cosine2;
        f32 bend_cosine3;
        s32 phase;
        s32 bend_angle;
        s32 quarter_angle;
        s32 half_angle;
        s32 tip_angle;
        s32 countdown;
        s32 vertex_count;
        s32 remaining;
        f32 center_limit;
        f32 z;
        f32 x;
        f32 y;

        phase = work->phase;
        work->phase = phase + 0x400;
        initial_intensity = work->inten;
        work->inten *= 0.99f;
        if (__fabsf(work->inten) < 0.001f) {
            work->inten = 0.0f;
        }
        if (initial_intensity > 1.0f) {
            initial_intensity = 1.0f;
        } else if (initial_intensity < -1.0f) {
            initial_intensity = -1.0f;
        }
        bend_angle = (s32)((32768.0 / NJD_PI) * atanf((initial_intensity * njSin(phase)) / 2.5f));
        quarter_angle = bend_angle >> 2;
        bendDirection.x = njSin(quarter_angle);
        half_angle = bend_angle >> 1;
        bend_sine1 = njSin(half_angle);
        bend_sine2 = njSin(bend_angle);
        tip_angle = (s32)((u32)bend_angle + (u32)bend_angle) >> 1;
        bend_sine3 = njSin(tip_angle);
        bendDirection.y = __fabsf(njCos(quarter_angle));
        bend_cosine1 = __fabsf(njCos(half_angle));
        bend_cosine2 = __fabsf(njCos(bend_angle));
        bend_cosine3 = fabsf(njCos(tip_angle));
        countdown = work->freq;
        if (countdown <= 0) {
            work->freq = 0;
            retention = 0.1f;
        } else {
            work->freq = countdown - 1;
            retention = 0.9f;
        }
        vertex_count = work->vnum;
        remaining = vertex_count;
        center_limit = -0.1f;
        while (remaining > 0) {
            x = reference[0];
            y = reference[1];
            z = reference[2];
            reference += 6;
            if ((x < -1.0f) && ((z < -1.0f) || (z > 1.0f))) {
                if (x < -2.8f) {
                    segment_offset = x - (-2.8f);
                    bentYOuter = ((-((segment_offset * bend_sine3) - y) - (-0.5999999f * bend_sine2)) - (-0.6f * bend_sine1)) - (-1.6f * bendDirection.x);
                    x = (-1.6f * bendDirection.y) + ((-0.6f * bend_cosine1) + ((segment_offset * bend_cosine3) + (-0.5999999f * bend_cosine2)));
                } else if (x < -2.2f) {
                    segment_offset = x - (-2.2f);
                    bentYOuter = (-((segment_offset * bend_sine2) - y) - (-0.6f * bend_sine1)) - (-1.6f * bendDirection.x);
                    x = (-1.6f * bendDirection.y) + ((segment_offset * bend_cosine2) + (-0.6f * bend_cosine1));
                } else if (x < -1.6f) {
                    segment_offset = x - (-1.6f);
                    bentYOuter = -((segment_offset * bend_sine1) - y) - (-1.6f * bendDirection.x);
                    x = (segment_offset * bend_cosine1) + (-1.6f * bendDirection.y);
                } else {
                    bentYOuter = -((x * bendDirection.x) - y);
                    x = x * bendDirection.y;
                }
                output[0] = (output[0] * retention) + (x * (1.0f - retention));
                output[1] = (f32)((output[1] * retention) + (bentYOuter * (1.0f - retention)));
                output[2] = z;
                output += 6;
            } else if (x < center_limit) {
                if (x < -3.5f) {
                    segment_offset = x - (-3.5f);
                    bentYInner = ((-((segment_offset * bend_sine3) - y) - (-1.0f * bend_sine2)) - (-1.0f * bend_sine1)) - (-1.5f * bendDirection.x);
                    x = (-1.5f * bendDirection.y) + ((-1.0f * bend_cosine1) + ((segment_offset * bend_cosine3) + (-1.0f * bend_cosine2)));
                } else if (x < -2.5f) {
                    segment_offset = x - (-2.5f);
                    bentYInner = (-((segment_offset * bend_sine2) - y) - (-1.0f * bend_sine1)) - (-1.5f * bendDirection.x);
                    x = (-1.5f * bendDirection.y) + ((segment_offset * bend_cosine2) + (-1.0f * bend_cosine1));
                } else if (x < -1.5f) {
                    segment_offset = x - (-1.5f);
                    bentYInner = -((segment_offset * bend_sine1) - y) - (-1.5f * bendDirection.x);
                    x = (segment_offset * bend_cosine1) + (-1.5f * bendDirection.y);
                } else {
                    bentYInner = -((x * bendDirection.x) - y);
                    x = x * bendDirection.y;
                }
                output[0] = (output[0] * retention) + (x * (1.0f - retention));
                output[1] = (f32)((output[1] * retention) + (bentYInner * (1.0f - retention)));
                output[2] = z;
                output += 6;
            } else {
                output[0] = (output[0] * retention) + (x * (1.0f - retention));
                output[1] = (f32)((output[1] * retention) + (y * (1.0f - retention)));
                output[2] = z;
                output += 6;
            }
            --remaining;
        }
        break;
    }
    case 19: {
        f32 y;
        f32 z;
        f32 wave_input;
        f32 bend_sine1;
        f32 bend_sine2;
        f32 bend_sine3;
        f32 bend_cosine1;
        f32 bend_cosine2;
        s32 phase;
        s32 bend_angle;
        s32 quarter_angle;
        s32 half_angle;
        s32 tip_angle;
        f32 quarter_sine_offset;
        s32 countdown;
        f32 half_sine_offset;
        f32 full_sine_offset;
        f32 quarter_cosine_offset;
        f32 half_cosine_offset;
        f32 full_cosine_offset;
        s32 vertex_count;
        f32 x_max;
        f32 z_min;
        s32 vertex_index;
        f32 z_max;
        f32 z_max_2;
        f32 z_max_3;
        f32 z_max_4;
        f32 z_min_2;
        f32 bent_z;
        f32 bent_x;

        phase = work->phase;
        work->phase = phase + 0x600;
        initial_intensity = work->inten;
        work->inten *= 0.97f;
        if (__fabsf(work->inten) < 0.001f) {
            work->inten = 0.0f;
        }
        if (initial_intensity > 1.0f) {
            initial_intensity = 1.0f;
        } else if (initial_intensity < -1.0f) {
            initial_intensity = -1.0f;
        }
        wave_input = initial_intensity * njSin(phase);
        wave_input *= 0.5f;
        bend_angle = (s32)((32768.0 / NJD_PI) * atanf(wave_input));
        quarter_angle = bend_angle >> 2;
        bendDirection.x = njSin(quarter_angle);
        half_angle = bend_angle >> 1;
        bend_sine1 = njSin(half_angle);
        bend_sine2 = njSin(bend_angle);
        tip_angle = (s32)((u32)bend_angle + (u32)bend_angle) >> 1;
        bend_sine3 = njSin(tip_angle);
        bendDirection.y = __fabsf(njCos(quarter_angle));
        bend_cosine1 = __fabsf(njCos(half_angle));
        bend_cosine2 = __fabsf(njCos(bend_angle));
        outer_cosine = fabsf(njCos(tip_angle));
        quarter_sine_offset = 1.6f * bendDirection.x;
        half_sine_offset = (2.3f - 1.6f) * bend_sine1;
        full_sine_offset = (3.0f - 2.3f) * bend_sine2;
        quarter_cosine_offset = 1.6f * bendDirection.y;
        half_cosine_offset = (2.3f - 1.6f) * bend_cosine1;
        full_cosine_offset = (3.0f - 2.3f) * bend_cosine2;
        countdown = work->freq;
        if (countdown <= 0) {
            work->freq = 0;
            retention = 0.1f;
        } else {
            work->freq = countdown - 1;
            retention = 0.9f;
        }
        vertex_count = work->vnum;
        x_max = -1.0f;
        z_min = 0.0f;
        z_max = -1.6f;
        z_max_2 = -2.3f;
        z_max_3 = -3.0f;
        z_max_4 = -1.5f;
        z_min_2 = 1.5f;
        for (vertex_index = 0; vertex_index < vertex_count; ++vertex_index) {
            x = *reference++;
            y = *reference++;
            z = *reference++;
            reference += 3;
            if ((z < z_max_4) || (z > z_min_2)) {
                if (z > 3.0f) {
                    f32 segment_offset = z - 3.0f;
                    x = (((x - (segment_offset * bend_sine3)) - full_sine_offset) - half_sine_offset) - quarter_sine_offset;
                    bent_z = quarter_cosine_offset + (half_cosine_offset + ((segment_offset * outer_cosine) + full_cosine_offset));
                } else if (z < z_max_3) {
                    f32 segment_offset = 3.0f + z;
                    x = ((((segment_offset * bend_sine3) + x) - full_sine_offset) - half_sine_offset) - quarter_sine_offset;
                    bent_z = (((segment_offset * outer_cosine) - full_cosine_offset) - half_cosine_offset) - quarter_cosine_offset;
                } else if (z > 2.3f) {
                    z = z - 2.3f;
                    bent_z = quarter_cosine_offset + ((z * bend_cosine2) + half_cosine_offset);
                    x = ((x - (z * bend_sine2)) - half_sine_offset) - quarter_sine_offset;
                } else if (z < z_max_2) {
                    f32 segment_offset = 2.3f + z;
                    x = (((segment_offset * bend_sine2) + x) - half_sine_offset) - quarter_sine_offset;
                    bent_z = ((segment_offset * bend_cosine2) - half_cosine_offset) - quarter_cosine_offset;
                } else if (z > 1.6f) {
                    z = z - 1.6f;
                    bent_z = (z * bend_cosine1) + quarter_cosine_offset;
                    x = (x - (z * bend_sine1)) - quarter_sine_offset;
                } else if (z < z_max) {
                    f32 segment_offset = 1.6f + z;
                    bent_z = (segment_offset * bend_cosine1) - quarter_cosine_offset;
                    x = ((segment_offset * bend_sine1) + x) - quarter_sine_offset;
                } else if (z > z_min) {
                    x = (x - (z * bendDirection.x));
                    bent_z = z * bendDirection.y;
                } else {
                    x = (z * bendDirection.x) + x;
                    bent_z = z * bendDirection.y;
                }
                output[0] = (output[0] * retention) + (x * (1.0f - retention));
                output[1] = y;
                output[2] = (f32)((output[2] * retention) + (bent_z * (1.0f - retention)));
                output += 6;
            } else if (x < x_max) {
                if (x < -6.0f) {
                    f32 segment_offset = x - (-6.0f);
                    y = (((y - (segment_offset * bend_sine3)) - (-3.5f * bend_sine2)) - (-(2.5f - 1.8f) * bend_sine1)) - (-1.8f * bendDirection.x);
                    bent_x = (-1.8f * bendDirection.y) + ((-(2.5f - 1.8f) * bend_cosine1) + ((segment_offset * outer_cosine) + (-3.5f * bend_cosine2)));
                } else if (x < -2.5f) {
                    f32 segment_offset = x - (-2.5f);
                    y = ((y - (segment_offset * bend_sine2)) - (-(2.5f - 1.8f) * bend_sine1)) - (-1.8f * bendDirection.x);
                    bent_x = (-1.8f * bendDirection.y) + ((segment_offset * bend_cosine2) + (-(2.5f - 1.8f) * bend_cosine1));
                } else if (x < -1.8f) {
                    f32 segment_offset = x - (-1.8f);
                    bent_x = (segment_offset * bend_cosine1) + (-1.8f * bendDirection.y);
                    y = (y - (segment_offset * bend_sine1)) - (-1.8f * bendDirection.x);
                } else {
                    y = (y - (x * bendDirection.x));
                    bent_x = x * bendDirection.y;
                }
                output[0] = (output[0] * retention) + (bent_x * (1.0f - retention));
                output[1] = (f32)((output[1] * retention) + (y * (1.0f - retention)));
                output[2] = z;
                output += 6;
            } else {
                output[0] = (output[0] * retention) + (x * (1.0f - retention));
                output[1] = (f32)((output[1] * retention) + (y * (1.0f - retention)));
                output[2] = z;
                output += 6;
            }
        }
        break;
    }
    case 6:
        UpdateReformChain((const CNK_VERTEX_VN *)(const void *)reference,
                          (CNK_VERTEX_VN *)(void *)output, work, 0);
        return;
    case 7:
        UpdateReformChain((const CNK_VERTEX_VN *)(const void *)reference,
                          (CNK_VERTEX_VN *)(void *)output, work, 2);
        break;
    }
}

void FreeReformWork(reformwk *work)
{
    if (work) {
        if (work->workobj) {
            if (work->workobj->model) {
                if (work->workobj->model->vlist) {
                    syFree(work->workobj->model->vlist);
                    work->workobj->model->vlist = NULL;
                }
                syFree(work->workobj->model);
                work->workobj->model = NULL;
            }
            syFree(work->workobj);
            work->workobj = NULL;
        }
        syFree(work);
    }
}

reformwk *CreateReformWork(NJS_CNK_OBJECT *object)
{
    u32 vertexCount;
    u32 vertexBytes;
    s32 *vertices;
    NJS_CNK_OBJECT *copy;
    NJS_CNK_MODEL *model;
    reformwk *work;
    s32 *chunk;
    s32 chunkWords;
    s32 vertexWords;
    s32 remaining;
    u32(*normal)[3];
    u32 zero;

    if (playerObjectCatalog[0xAE].obj != NULL &&
        (playerObjectCatalog[0xAE].obj == object ||
         playerObjectCatalog[0xAE].obj->child == object)) {
        vertexCount = 0;
        vertexBytes = 0;
        chunk = object->model->vlist;
        while (*chunk != 0xFF) {
            chunkWords = ((u32)chunk[0] >> 16) + 1;
            vertexBytes += chunkWords * 4;
            vertexCount += (u32)chunk[1] >> 16;
            chunk += chunkWords;
        }
        vertexBytes += 4;
    } else {
        const s32 *list = object->model->vlist;
        vertexBytes = 0;
        vertexCount = (u32)list[1] >> 16;
        chunk = (s32 *)list;
        while (*chunk != 0xFF) {
            chunkWords = ((u32)chunk[0] >> 16) + 1;
            vertexBytes += chunkWords * 4;
            chunk += chunkWords;
        }
        vertexBytes += 4;
    }
    vertices = MAlloc(vertexBytes);
    if (vertices == NULL) {
        return NULL;
    }
    model = MAlloc(sizeof(*model));
    if (model == NULL) {
        syFree(vertices);
        return NULL;
    }
    copy = MAlloc(sizeof(*copy));
    if (copy == NULL) {
        syFree(model);
        syFree(vertices);
        return NULL;
    }
    work = MAlloc(sizeof(*work));
    if (work == NULL) {
        syFree(copy);
        syFree(model);
        syFree(vertices);
        return NULL;
    }
    work->inten = 0.9f;
    work->freq = 0x1000;
    zero = 0;
    work->phase = zero;
    work->speed = 0x400;
    work->workobj = copy;
    work->baseobj = object;
    work->vnum = vertexCount;
    njMemCopy4(work->pos, reformChainInitialPositions, 33);
    remaining = 11;
    normal = work->normalWords;
    for (; remaining > 0; --remaining) {
        (*normal)[0] = zero;
        (*normal)[1] = zero;
        (*normal)[2] = zero;
        ++normal;
    }
    *copy = *object;
    *model = *object->model;
    vertexWords = (s32)(vertexBytes + 3) >> 2;
    copy->model = model;
    njMemCopy4(vertices, object->model->vlist, vertexWords);
    model->vlist = vertices;
    return work;
}

f32 ApproachFloat(f32 current, f32 target, f32 step)
{
    f32 result;
    if (current > target) {
        result = current - step;
        if (result < target) result = target;
    } else if (current < target) {
        result = current + step;
        if (result > target) result = target;
    } else result = current;
    return result;
}

typedef struct {
    u32 pitch;
    u32 roll;
} ContactPhases;
size_assert(ContactPhases, 8);

static inline void WrapNinjaPhase(u32 *phase)
{
    *phase &= 0xffffu;
}

static inline void FoldContactArc(u32 *phase, u32 target)
{
    s16 delta;
    WrapNinjaPhase(phase);
    delta = (s16)(target - *phase);
    delta = delta < 0 ? -delta : delta;
    *phase = (u16)delta;
}

static inline s32 PreferPitchInclination(const Angle3 *basis, u32 new_pitch, u32 new_roll)
{
    ContactPhases phases;
    s32 pitch_distance;
    phases.pitch = basis->x;
    FoldContactArc(&phases.pitch, new_pitch);
    pitch_distance = (s32)phases.pitch;
    phases.roll = basis->z;
    FoldContactArc(&phases.roll, new_roll);
    return pitch_distance < (s32)phases.roll;
}

s32 ResolveLandSphereCollision(NJS_VECTOR *position, NJS_VECTOR *velocity, Angle3 *orientation, s32 excluded_attributes, f32 radius)
{
    OBJ_LANDCOLL *entry;
    ControlCollisionQuery context;
    ControlCollisionQuery *query = &context;
    CSTS selected;
    Angle3 selected_angles;
    NJS_VECTOR world_up;
    NJS_VECTOR local_up;
    Angle3 platform_angles;
    NJS_VECTOR correction;
    f32 normal_y_limit;
    f32 nearest_distance;
    f32 wall_threshold;
    f32 distance;
    u16 i;
    s32 result;
    forcewk *force;
    task *owner;

    result = 0;
    entry = land_manager_collision_entries;
    selected_angles.x = 0;
    selected_angles.y = 0;
    selected_angles.z = 0;
    if (orientation == NULL) {
        query->contact.tnorm.x = 0.0f;
        query->contact.tnorm.y = 1.0f;
        query->contact.tnorm.z = 0.0f;
    } else {
        local_up.x = 0.0f;
        local_up.y = 1.0f;
        local_up.z = 0.0f;
        njPushMatrix(&nj_unit_matrix);
        njRotateZ(NULL, orientation->z);
        njRotateX(NULL, orientation->x);
        njRotateY(NULL, orientation->y);
        njCalcVector(NULL, &local_up, &world_up);
        njPopMatrix(1U);
        query->contact.tnorm = world_up;
    }
    query->contact.campos = *position;
    query->contact.radius = radius;
    query->contact.spd = *velocity;
    (void)CollectCollisionSweepCandidates(&query->ray);
    normal_y_limit = 0.0f;
    wall_threshold = -0.5f;
    for (i = 0; (s32)i < (s16)landCollisionCandidateCount; ++entry, ++i) {
        if (!(excluded_attributes & entry->slAttribute) && (SweepSphereAgainstLandObject(&query->contact, entry->pObject, entry->slAttribute, 0) != 0)) {
            if ((orientation != NULL) && (query->contact.normal2.y < normal_y_limit)) {
                u32 reflected_pitch;
                Angle pitch;
                Angle roll;
                u32 reflected_roll;
                pitch = (s32)((32768.0 / NJD_PI) * asinf(query->contact.normal2.z));
                roll = -(s32)((32768.0 / NJD_PI) * asinf(query->contact.normal2.x));
                reflected_roll = (u16)(0x8000 - roll);
                reflected_pitch = (u16)(0x8000 - pitch);
                if (PreferPitchInclination(orientation, reflected_pitch, reflected_roll)) {
                    query->contact.angx = (s32)reflected_pitch;
                    query->contact.angz = roll;
                } else {
                    query->contact.angx = pitch;
                    query->contact.angz = (s32)reflected_roll;
                }
            }
            owner = entry->ptask;
            if (owner != NULL) {
                force = owner->fwp;
                if (force != NULL) {
                    query->contact.pshbk.x += force->pos_spd.x;
                    query->contact.pshbk.y += force->pos_spd.y;
                    query->contact.pshbk.z += force->pos_spd.z;
                    platform_angles = force->ang_spd;
                }
            } else {
                platform_angles.x = 0;
                platform_angles.y = 0;
                platform_angles.z = 0;
            }
            correction.x = query->contact.pshbk.x - position->x;
            correction.y = query->contact.pshbk.y - position->y;
            correction.z = query->contact.pshbk.z - position->z;
            if (result == 0) {
                selected = context.contact;

                nearest_distance = njScalor(&correction);
                __memcpy(&selected_angles, &platform_angles, sizeof(selected_angles));
            } else {
                distance = njScalor(&correction);
                if (nearest_distance > distance) {
                    selected = context.contact;
                    nearest_distance = distance;

                    __memcpy(&selected_angles, &platform_angles, sizeof(selected_angles));
                }
            }
            if (njInnerProduct(&query->contact.normal2, &activeLandGravityVector) > wall_threshold) {
                result |= 2;
            } else {
                result |= 1;
            }
        }
    }
    if (result != 0) {
        *position = selected.pshbk;
        *velocity = selected.anaspdh;
        if (orientation != NULL) {
            orientation->x = (Angle)((u32)selected.angx + (u32)selected_angles.x);
            orientation->y = (Angle)((u32)orientation->y + (u32)selected_angles.y);
            orientation->z = (Angle)((u32)selected.angz + (u32)selected_angles.z);
        }
    }
    return result;
}

void OffControl3D(u32 flags) { ninjaControl3DFlags &= ~flags; }

void OnControl3D(u32 flags) { ninjaControl3DFlags |= flags; }

void LoadControl3D(void) { ninjaControl3DFlags = savedNinjaControl3D; }

void SaveControl3D(void) { savedNinjaControl3D = ninjaControl3DFlags; }

void OffConstantAttr(u32 first, u32 second)
{
    chunkAttributeState &= ~first;
    chunkControlState &= ~second;
}

void SetConstantAttrBits(u32 first, u32 second)
{
    chunkAttributeState |= first;
    chunkControlState |= second;
}

void LoadConstantAttr(void)
{
    chunkAttributeState = savedChunkAttributeState;
    chunkControlState = savedChunkControlState;
}

void SaveConstantAttr(void)
{
    savedChunkAttributeState = chunkAttributeState;
    savedChunkControlState = chunkControlState;
}

void VectorToRelativeAngles(const NJS_VECTOR *direction, const NJS_VECTOR *reference, NJS_ANGLE3 *angle)
{
    f32 horizontal = ControlPositiveRoot(direction->x * direction->x +
                                         direction->z * direction->z);
    Angle relative;
    angle->y = (Angle)((32768.0 / NJD_PI) * atan2f(direction->x, -direction->z));
    angle->z = (Angle)((32768.0 / NJD_PI) * atan2f(-direction->y, horizontal));
    if (reference != 0) {
        horizontal = ControlPositiveRoot(reference->x * reference->x +
                                         reference->z * reference->z);
        relative = (Angle)((32768.0 / NJD_PI) * atan2f(reference->x, -reference->z));
        angle->y = (Angle)((u32)angle->y - (u32)relative);
        relative = (Angle)((32768.0 / NJD_PI) * atan2f(-reference->y, horizontal));
        angle->z = (Angle)((u32)angle->z - (u32)relative);
    }
}

static inline int VisitObjectNode(NJS_CNK_OBJECT **objects, int *count)
{
    NJS_CNK_OBJECT *object = objects[*count];
    ++*count;
    if (object->child) {
        if (objects) {
            objects[*count] = object->child;
        }
        TraverseChunkObjectList(objects, count);
    }
    if (object->sibling) {
        if (objects) {
            objects[*count] = object->sibling;
        }
        TraverseChunkObjectList(objects, count);
    }
    return *count;
}

int TraverseChunkObjectList(NJS_CNK_OBJECT **objects, int *count)
{
    NJS_CNK_OBJECT *object = objects[*count];
    ++*count;
    if (object->child) {
        if (objects) {
            objects[*count] = object->child;
        }
        VisitObjectNode(objects, count);
    }
    if (object->sibling) {
        if (objects) {
            objects[*count] = object->sibling;
        }
        VisitObjectNode(objects, count);
    }
    return *count;
}

int CollectChunkObjectNodes(NJS_CNK_OBJECT *object, NJS_CNK_OBJECT **objects)
{
    int count = 0;
    if (objects) {
        objects[0] = object;
    }
    return VisitObjectNode(objects, &count);
}

f32 WrapFloatPeriod(f32 value, f32 period)
{
    if (0.0f == period)
        return 0.0f;
    return value - period * floorf(value / period);
}

Angle VectorAngle(const NJS_VECTOR *first, const NJS_VECTOR *second,
                  const NJS_VECTOR *axis)
{
    NJS_VECTOR cross;
    f32 dot = njInnerProduct(first, second);
    Angle angle;
    /* CROR combines only LT/EQ or GT/EQ; NaN continues to acosf. */
    if (dot <= -1.0f) return 0x8000;
    if (dot >= 1.0f) return 0;
    angle = (Angle)((32768.0 / NJD_PI) * acosf(dot));
    njOuterProduct(first, second, &cross);
    if (axis != NULL && 0.0f > njInnerProduct(axis, &cross))
        angle = (Angle)(0x10000U - (u32)angle);
    return angle;
}

Angle CreateNinjaAngle(Angle from, Angle to)
{
    struct {
        u32 start;
        u32 end;
    } phases;
    s32 difference;
    phases.start = from;
    WrapNinjaPhase(&phases.start);
    phases.end = to;
    WrapNinjaPhase(&phases.end);
    difference = (s16)(phases.end - phases.start);
    if (difference > 0) {
        while (to < from) to = (s32)((u32)to + 0x10000U);
    } else if (difference < 0) {
        while (to > from) to = (s32)((u32)to - 0x10000U);
    } else {
        to = from;
    }
    return to;
}

Angle DiffAngle(Angle from, Angle to)
{
    s16 difference = (u16)to - (u16)from;
    if (difference < 0) difference = -difference;
    return (u16)difference;
}

s32 SubAngle(s32 first, s32 second) {
    return (s16)((u16)second - (u16)first);
}

Angle AdjustAngle(Angle from, Angle to, Angle step)
{
    s32 difference;
    u16 first = from;
    u16 second = to;
    difference = (s16)(second - first);
    if (difference <= step && difference >= -step) return second;
    return (u16)((difference & 0x8000) ? first - step : first + step);
}

s32 IsOutsideCameraDirectionRange(const NJS_POINT3 *position, f32 range)
{
    NJS_VECTOR delta;
    NJS_VECTOR forward;
    ControlCameraDirection(&forward);
    njUnitVector(&forward);
    SubtractVectors(position, &pCameraLocations[CurrentCameraNumber]->pos, &delta);
    njUnitVector(&delta);
    if (VectorAngle(&delta, &forward, NULL) < 0x238E) return 0;
    SubtractVectors(position, &pCameraLocations[CurrentCameraNumber]->pos, &delta);
    if (__fmadds(range, range, njScalor2(&delta)) < 2500.0f) return 0;
    return 1;
}

void CalcAdvanceAsPossible(NJS_VECTOR *start, NJS_VECTOR *target, f32 distance,
                          NJS_VECTOR *result)
{
    NJS_VECTOR direction;
    direction.x = target->x - start->x;
    direction.y = target->y - start->y;
    direction.z = target->z - start->z;
    if (calc_advance_as_possible_float_zero == njUnitVector(&direction)) {
        *result = *start;
    } else {
        direction.x *= distance;
        direction.y *= distance;
        direction.z *= distance;
        direction.x += start->x;
        direction.y += start->y;
        direction.z += start->z;
        *result = direction;
    }
}

const f32 calc_advance_as_possible_float_zero =
ASSET_calc_advance_as_possible_float_zero
;

s32 reformVertexPhaseStep =
ASSET_reformVertexPhaseStep
;
f32 reformIntensityDecayThreshold =
ASSET_reformIntensityDecayThreshold
;
f32 reformHighIntensityDecayFactor =
ASSET_reformHighIntensityDecayFactor
;
f32 reformVertexIntensityDecay =
ASSET_reformVertexIntensityDecay
;
f32 reformIntensityRestThreshold =
ASSET_reformIntensityRestThreshold
;
f32 reformVertexIntensityLimit =
ASSET_reformVertexIntensityLimit
;
f32 reformChainPullStepRatio =
ASSET_reformChainPullStepRatio
;
f32 reformChainBasePullStep =
ASSET_reformChainBasePullStep
;
f32 reformChainIdleNormalXLimit =
ASSET_reformChainIdleNormalXLimit
;
f32 reformChainInnerPullBiasPerLink =
ASSET_reformChainInnerPullBiasPerLink
;
f32 reformChainOuterPullBiasPerLink =
ASSET_reformChainOuterPullBiasPerLink
;
f32 reformChainPreviousNormalWeight =
ASSET_reformChainPreviousNormalWeight
;
f32 reformChainIdleInputMagnitudeLimit =
ASSET_reformChainIdleInputMagnitudeLimit
;
f32 reformChainRelaxationInputLimit =
ASSET_reformChainRelaxationInputLimit
;
f32 reformChainPullPositionXThreshold =
ASSET_reformChainPullPositionXThreshold
;

u32 savedChunkAttributeState;
u32 savedChunkControlState;
u32 savedNinjaControl3D;
