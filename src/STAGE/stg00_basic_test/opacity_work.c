/** Stage object contact, trail drawing, and shadow capture support. */
#include <samt/core.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/task.h>

void ContactWorkFree(void *allocation)
{
    if ( allocation )
        syFree( allocation );
}

void FreeTaskOpacityWork(task *tp)
{
    u8 framePad[8]; // stack padding
    ContactWorkFree(tp->fwp);
    tp->fwp = NULL;
}

#include "assets/stg00D/capture_ribbon.inc"

#include <sa2b_types.h>
#include <common/capture_registry.h>
#include <MAIN/set_user_flag.h>

extern s32 captureContactRegistryInitialized;
extern WoodTaskRegistry wood_container_block_state;
extern const f32 basic_test_stacked_object_layer_height;
extern const f32 basic_test_stacked_object_query_height_offset;
extern const f32 basic_test_opacity_work_distance_threshold;
void SetConditionFlag(task *, s8);

const f32 basic_test_capture_ribbon_float_zero =
ASSET_basic_test_capture_ribbon_float_zero
;
const f32 basic_test_capture_ribbon_float_one =
ASSET_basic_test_capture_ribbon_float_one
;
const f32 ModelColorMidpointWeight =
ASSET_ModelColorMidpointWeight
;
const f32 basic_test_shadow_capture_max_texture_lod =
ASSET_lbl_2_rodata_8C
;
const f32 basic_test_trail_degrees_to_angle_units =
ASSET_lbl_2_rodata_90
;
// Claim the first empty slot and lower a placed object by its saved stack count.
s32 RegisterStackedObject(task *tp)
{
    s32 i;
    if (!captureContactRegistryInitialized) {
        for (i = 0; i < 256; ++i)
            wood_container_block_state.entries[i] = NULL;
        captureContactRegistryInitialized = 1;
    }
    for (i = 0; i < 256; ++i) {
        if (wood_container_block_state.entries[i] == NULL) {
            wood_container_block_state.entries[i] = tp;
            if (tp->ocp != NULL) {
                f32 state = (f32)(s8)GetSetObjectUserFlag(tp);
                taskwk *work = tp->twp;
                work->pos.y -= basic_test_stacked_object_layer_height * state;
            }
            return 1;
        }
    }
    return 0;
}
// Clear every registry slot that still refers to this task.
#include <OBJECT/capture_trail_support.h>

void UnregisterStackedObject(task *tp)
{
    s32 i, emptyCount;
    if (wood_container_block_state.entries != NULL) {
        emptyCount = 0;
        for (i = 0; i < 256; ++i) {
            if (wood_container_block_state.entries[i] == tp)
                wood_container_block_state.entries[i] = NULL;
            if (wood_container_block_state.entries[i] == NULL)
                ++emptyCount;
        }
    }
}
// Advance nearby objects above the query point and save each placed object's new count.
s32 AdvanceStackedObjectsAbovePoint(const NJS_POINT3 *position)
{
    NJS_POINT3 point;
    s32 i;
    f32 dx;
    f32 dz;
    f32 distance;
    if (wood_container_block_state.entries == NULL)
        return 0;
    point.x = position->x;
    point.y = basic_test_stacked_object_query_height_offset + position->y;
    point.z = position->z;
    for (i = 0; i < 256; ++i) {
        if (wood_container_block_state.entries[i] != NULL) {
            task *tp = wood_container_block_state.entries[i];
            taskwk *work = tp->twp;
            if (work->pos.y > point.y) {
                dx = work->pos.x - point.x;
                dz = work->pos.z - point.z;
                distance = dx * dx + dz * dz;
                if (distance < basic_test_opacity_work_distance_threshold) {
                    work->scl.y += basic_test_stacked_object_layer_height;
                    if (tp->ocp != NULL)
                        SetConditionFlag(tp, GetSetObjectUserFlag(tp) + 1);
                }
            }
        }
    }
    return 0;
}


#include <samt/core.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>

#include <set.h>
#include <MAIN/scene_draw_api.h>

#include <OBJECT/capture_model_color.h>

enum {
    CAPTURE_MODEL_ROTATE_ZXY = 1,
    CAPTURE_MODEL_SHADOW = 2,
    CAPTURE_MODEL_CHECK_RANGE = 4
};

void CaptureModelDestructor(task *tp)
{
    /* The model and texture list belong to the caller. */
    tp->fwp = NULL;
    tp->mwp = NULL;
}

void CaptureModelExec(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;

    if ((parent == NULL || parent->exec != DestroyTask) &&
        (!(work->mode & CAPTURE_MODEL_CHECK_RANGE) || !CheckRangeOut(tp)) &&
        work->wtimer == 0 && work->cwp != NULL) {
        CCL_Entry(tp);
    }
}

void CaptureModelDisplayZXY(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture((NJS_TEXLIST *)tp->fwp);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    if (work->mode & CAPTURE_MODEL_ROTATE_ZXY) {
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y);
    } else {
        njRotateY(NULL, work->ang.y);
    }
    if (work->mode & CAPTURE_MODEL_SHADOW) {
        OnControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
        njCnkDrawDirectModel((NJS_CNK_MODEL *)tp->mwp);
        OffControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    } else {
        njCnkDrawDirectModel((NJS_CNK_MODEL *)tp->mwp);
    }
    njPopMatrixEx();
}

void CaptureModelDisplayY(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture((NJS_TEXLIST *)tp->fwp);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njCnkDrawDirectModel((NJS_CNK_MODEL *)tp->mwp);
    njPopMatrixEx();
}

s32 CaptureModelInitialize(task *tp, NJS_TEXLIST *textures, NJS_CNK_MODEL *model,
                           CCL_INFO *info, s32 count, s32 flags)
{
    s16 mode;
    taskwk *work;

    work = tp->twp;
    mode = (s16)flags;
    if ((mode & CAPTURE_MODEL_CHECK_RANGE) && CheckRangeOut(tp)) {
        return 0;
    }
    work->mode = (s8)flags;
    if (textures != NULL && model != NULL) {
        if (mode & ~CAPTURE_MODEL_CHECK_RANGE) {
            tp->disp = CaptureModelDisplayZXY;
        } else {
            tp->disp = CaptureModelDisplayY;
        }
    }
    tp->mwp = (motionwk *)model;
    tp->fwp = (forcewk *)textures;
    tp->exec = CaptureModelExec;
    tp->dest = CaptureModelDestructor;
    if (info != NULL) {
        CCL_Init(tp, info, count, 4);
    }
    return 1;
}

task *CreateObjectCollisionChildTask(task *parent, NJS_TEXLIST *textures, void *model,
                         CCL_INFO *info, s32 count, s32 flags)
{
    task *child = CreateChildTask(2, CaptureModelExec, parent);

    flags &= ~CAPTURE_MODEL_CHECK_RANGE;
    if (child != NULL) {
        CaptureModelInitialize(child, textures, model, info, count, flags);
        return child;
    }
    return NULL;
}

/* Chunk and Ginja model color streams. */

#include <sa2b_types.h>
#include <MAIN/prs_archive_scratch.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njchunk.h>
#include <MAIN/late_model_draw_local.h>

extern const f32 ModelColorMidpointWeight;
// Copy the vertex positions into a colored chunk using the same color for every vertex.
s32 CaptureStreamReplaceColor(u32 *destination, u32 *source, u32 color, u32 unusedMaximum)
{
    s32 count;
    u32 header;
    s32 end;
    ++source;
    header = *source++;
    count = (s32)(header >> 16);
    *destination++ = ((u32)(count * 4 + 1) << 16) | 0x23;
    *destination++ = header;
    while (count != 0) {
        *destination++ = *source++;
        *destination++ = *source++;
        *destination++ = *source++;
        source += 3;
        *destination++ = color;
        --count;
    }
    end = *source;
    *destination = end;
    /* A chunk vertex list must terminate with NJD_CE. */
    do {
    } while (end != 0xFF);
    return 0;
}

void TrailMidpoint(const NJS_POINT3 *a, const NJS_POINT3 *b, NJS_POINT3 *result)
{
    result->x = (*(const f32 *)&ModelColorMidpointWeight) * (a->x + b->x);
    result->y = (*(const f32 *)&ModelColorMidpointWeight) * (a->y + b->y);
    result->z = (*(const f32 *)&ModelColorMidpointWeight) * (a->z + b->z);
}

s32 CaptureStreamMultiplyColor(u32 *destination, u32 *source, u32 multiplier, u32 unusedMaximum)
{
    s32 count, end;
    u32 header;
    *destination++ = *source++;
    header = *source++;
    *destination++ = header;
    count = (s32)(header >> 16);
    while (count--) {
        s32 color, factor, channel;
        u32 result;
        *destination++ = *source++;
        *destination++ = *source++;
        *destination++ = *source++;
        color = (s32)*source++;
        factor = (s32)multiplier;
        result = ((u8)factor * (u8)color) >> 8;
        color >>= 8;
        factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= ((u32)channel & 0xFF00u);
        color >>= 8;
        factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= ((u32)channel & 0xFF00u) << 8;
        color >>= 8;
        factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= ((u32)channel & 0xFF00u) << 16;
        *destination++ = result;
    }
    end = *source;
    *destination = end;
    /* A chunk vertex list must terminate with NJD_CE. */
    do {
    } while (end != 0xFF);
    return 0;
}

s32 CaptureMultiplyColors(u32 *destination, u32 *source, s32 count, u32 multiplier, u32 unusedMaximum)
{
    s32 remaining = count;
    multiplier = (multiplier << 8) | (multiplier >> 24);
    /* The sole original caller supplies the command record's u16 count. */
    while (remaining--) {
        u32 channel;
        u32 color = *source++;
        u32 factor = multiplier;
        u32 result;
        channel = (u8)color;
        channel *= (u8)factor;
        result = channel >> 8;
        color >>= 8;
        factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= (channel & 0xFF00u);
        color >>= 8;
        factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= (channel & 0xFF00u) << 8;
        color >>= 8;
        factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= (channel & 0xFF00u) << 16;
        *destination++ = result;
    }
    return 0;
}

void DrawChunkModelColorMultiply(NJS_CNK_MODEL *model, u32 color)
{
    u32 *scratch;
    u32 *original = (u32 *)model->vlist;
    if (color != 0xFFFFFFFFu && (s32)(u16)*original == 0x23) {
        scratch = OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL);
        CaptureStreamMultiplyColor(scratch, original, color, 0xFFFF);
        model->vlist = (Sint32 *)scratch;
        njCnkDrawDirectModel(model);
        model->vlist = (Sint32 *)original;
    } else {
        njCnkDrawDirectModel(model);
    }
}

void DrawGinjaModelWithVertexColor(GJS_MODEL *model, u32 color)
{
    /* GJS_ARRAY is the complete SDK 16-byte array descriptor. */
    GJS_ARRAY *record = model->arrays;
    while (record->id != 0xFF) {
        u8 type = record->id;
        u8 command;
        if (type == 3 && (command = (u8)record->attrflags) == 0xA8) {
            u32 count = record->count;
            u32 *original = record->base_ptr;
            u32 *scratch = OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL);
            record->base_ptr = scratch;
            CaptureMultiplyColors(scratch, original, count, color, 0xFFFF);
            late_DrawModel(model);
            record->base_ptr = original;
        }
        ++record;
    }
}

void DrawChunkWithReplacedColors(NJS_CNK_MODEL *model, u32 color)
{
    u32 *scratch;
    u32 *original = (u32 *)model->vlist;
    scratch = OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL);
    CaptureStreamReplaceColor(scratch, original, color, 0xFFFF);
    model->vlist = (Sint32 *)scratch;
    njCnkDrawDirectModel(model);
    model->vlist = (Sint32 *)original;
}

#include <MAIN/game_state.h>

extern const f32 basic_test_capture_ribbon_float_zero;
extern const f32 basic_test_capture_ribbon_float_one;

f32 CapturePeriodicScalar(u32 period, s32 threshold, s32 window)
{
    s32 frame = (s32)(sa2GameState.stageFrameCount % period);
    f32 value;
    if (frame < window) {
        value = (*(const f32 *)&basic_test_capture_ribbon_float_one) - (f32)frame / (f32)window;
    } else if (frame > threshold) {
        s32 delta = (s32)((u32)frame - (u32)threshold);
        if (delta < window) {
            value = (f32)delta / (f32)window;
        } else {
            value = *(const f32 *)&basic_test_capture_ribbon_float_one;
        }
    } else {
        value = *(const f32 *)&basic_test_capture_ribbon_float_zero;
    }
    if (value < *(const f32 *)&basic_test_capture_ribbon_float_zero) {
        value = *(const f32 *)&basic_test_capture_ribbon_float_zero;
    }
    if (value > *(const f32 *)&basic_test_capture_ribbon_float_one) {
        value = *(const f32 *)&basic_test_capture_ribbon_float_one;
    }
    return value;
}

#include <common/trail_buffer_types.h>
#include <samt/shinobi/sg_maloc.h>
// Allocate the point array and release the trail buffer if the array allocation fails.
/** Allocates the sample history used to draw a trail ribbon behind a moving object. */
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *style, s32 count)
{
    AL_TRAIL_BUFFER *buffer = syCalloc(1, sizeof(*buffer));

    if (buffer != NULL) {
        NJS_POINT3 *points = syCalloc(count, sizeof(*points));
        if (points != NULL) {
            buffer->points = points;
            buffer->capacity = count;
        } else {
            syFree(buffer);
            buffer = NULL;
        }
    }
    return buffer;
}

#include <common/trail_types.h>
#include <samt/ninja/njmath.h>

extern const f32 basic_test_trail_degrees_to_angle_units;
extern const f32 basic_test_trail_sine_sweep_degrees;

f32 TrailEvaluateSquare(f32 progress)
{
    return  progress  *  progress ;
}

f32 TrailEvaluateSine(f32 progress)
{
    return njSin((Angle)((*(const f32 *)&basic_test_trail_degrees_to_angle_units) * (basic_test_trail_sine_sweep_degrees * progress)));
}

f32 TrailEvaluateIdentity(f32 progress)
{
    return progress;
}
// Use flag bits 1 and 2 to choose squared, sine or unchanged trail progress.
AL_TRAIL_EVALUATOR TrailSelectEvaluator(s32 flags)
{
    switch (flags & 6) {
    case 2:
        return  TrailEvaluateSquare ;
    case 4:
        return TrailEvaluateSine;
    default:
        return TrailEvaluateIdentity;
    }
}

/* Basic Test ribbon rendering and camera capture. */
#include <common/contact_capture_types.h>
#include <samt/ninja/gjdraw.h>

#undef _nj_screen_
#undef _nj_current_matrix_ptr_
extern NJS_SCREEN _nj_screen_;
extern NJS_MATRIX *_nj_current_matrix_ptr_;
#include <OBJECT/ring_textures.h>
extern GJS_MODEL RingGinjaModel;
extern const f32 basic_test_capture_ribbon_float_zero;
extern const f32 basic_test_capture_ribbon_float_one;
extern const f32 ModelColorMidpointWeight;
extern const f32 basic_test_shadow_capture_max_texture_lod;
extern const f32 basic_test_trail_degrees_to_angle_units;
#include <MAIN/late_particle_draw_local.h>
extern s32 GetStageSubprogramStep(void);
extern void gjDrawColoredStrip(const NJS_POLYGON_VTX *, s32, s32);
#include <MAIN/ninja_texture_draw_local.h>
extern void gjSetFog(void);
extern void gjSetCurrentMatrixIdentity(void);
#include <MAIN/shadow_local.h>

void CaptureBegin(CaptureState *view, float width, float scale, float offset,
                  CapturePoint *position, Angle *pitch, Angle *yaw);

extern const f64 basic_test_sqrtf_double_half;
extern const f64 basic_test_sqrtf_double_three;
extern const f32 basic_test_stacked_object_layer_height;
extern const f32 basic_test_stacked_object_query_height_offset;
extern const f32 basic_test_opacity_work_distance_threshold;
extern const f32 basic_test_trail_sine_sweep_degrees;
extern const Vec basic_test_capture_ribbon_vec_records;
extern const f32 basic_test_shadow_capture_far_clip;
extern const f32 basic_test_shadow_capture_near_clip;
extern const f32 basic_test_shadow_capture_texture_offset_scale;


/* Constants shared by the stage registry, ribbon, and camera capture. */
const f64 basic_test_sqrtf_double_half =
ASSET_basic_test_sqrtf_double_half
;
const f64 basic_test_sqrtf_double_three =
ASSET_basic_test_sqrtf_double_three
;
const f32 basic_test_stacked_object_layer_height =
ASSET_lbl_2_rodata_B0
;
const f32 basic_test_stacked_object_query_height_offset =
ASSET_lbl_2_rodata_B4
;
const f32 basic_test_opacity_work_distance_threshold =
ASSET_lbl_2_rodata_B8
;
const f32 basic_test_trail_sine_sweep_degrees =
ASSET_lbl_2_rodata_BC
;
const Vec basic_test_capture_ribbon_vec_records = {
ASSET_basic_test_capture_ribbon_vec_records
};
const f32 basic_test_shadow_capture_far_clip =
ASSET_lbl_2_rodata_CC
;
const f32 basic_test_shadow_capture_near_clip =
ASSET_lbl_2_rodata_D0
;
const f32 basic_test_shadow_capture_texture_offset_scale =
ASSET_lbl_2_rodata_D4
;
// Draw a colored strip through the trail points, then update the ring buffer.
void TrailRenderColor(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position)
{
    s32 count;
    s32 segment;
    s32 denominator;
    TRAIL_VERTEX_SCRATCH *vertices;
    TRAIL_COLOR_VERTEX *output;
    s32 vertexCount;
    s32 capacity;
    AL_TRAIL_EVALUATOR evaluate;
    TRAIL_VECTOR_COORDINATES current;
    TRAIL_VECTOR_COORDINATES side;
    TRAIL_VECTOR_COORDINATES midpoint;
    evaluate = TrailSelectEvaluator(style->flags);
    vertices = (TRAIL_VERTEX_SCRATCH *)CAPTURE_SCRATCH;
    count = trail->count;
    capacity = trail->capacity;
    njCalcPoint(NULL, position, &current.vector);
    vertexCount = 0;
    output = vertices->color;
    segment = count - 1;
    denominator = segment;
    for (; segment >= 1; --segment) {
        f32 amount;
        f32 length;
        f32 width;
        u32 color;
        s32 next;
        s32 previous;
        if ((amount = (f32)segment / (f32)denominator) < (*(const f32 *)&basic_test_capture_ribbon_float_zero))
            amount = (*(const f32 *)&basic_test_capture_ribbon_float_zero);
        if (amount > (*(const f32 *)&basic_test_capture_ribbon_float_one))
            amount = (*(const f32 *)&basic_test_capture_ribbon_float_one);
        amount = evaluate(amount);

        color = InterpolatePackedColors(style->startColor, style->endColor, (*(const f32 *)&basic_test_capture_ribbon_float_one) - amount);
        next = (segment + trail->head) % capacity;
        previous = (segment + trail->head - 1) % capacity;
        {
            const NJS_POINT3 *previousPoint = &trail->points[previous];
            const NJS_POINT3 *nextPoint = &trail->points[next];
            side.vector.x = previousPoint->y - nextPoint->y;
            side.vector.y = -previousPoint->x + nextPoint->x;
            side.vector.z = (*(const f32 *)&basic_test_capture_ribbon_float_zero);
        }
        length = njScalor(&side.vector);
        if (length > (*(const f32 *)&basic_test_capture_ribbon_float_one)) {
            width = (style->startWidth + amount * (style->endWidth - style->startWidth)) / length;
            {
                f32 *component = side.coordinates;
                *component++ *= width;
                *component++ *= width;
                *component *= width;
            }

            if (vertexCount == 0) {
                {
                    f32 *destination = output[0].coordinates;
                    const f32 *point = current.coordinates;
                    const f32 *displacement = side.coordinates;
                    *destination++ = *point++ - *displacement++;
                    *destination++ = *point++ - *displacement++;
                    *destination = *point - *displacement;
                }
                output[0].col = style->startColor;
                {
                    f32 *destination = output[1].coordinates;
                    const f32 *point = current.coordinates;
                    const f32 *displacement = side.coordinates;
                    *destination++ = *point++ + *displacement++;
                    *destination++ = *point++ + *displacement++;
                    *destination = *point + *displacement;
                }
                output[1].col = style->startColor;

                output += 2;
                vertexCount += 2;
            }
            TrailMidpoint(&trail->points[previous], &trail->points[next], &midpoint.vector);
            {
                f32 *destination = output[0].coordinates;
                const f32 *point = midpoint.coordinates;
                const f32 *displacement = side.coordinates;
                *destination++ = *point++ - *displacement++;
                *destination++ = *point++ - *displacement++;
                *destination = *point - *displacement;
            }
            output[0].col = color;
            {
                f32 *destination = output[1].coordinates;
                const f32 *point = midpoint.coordinates;
                const f32 *displacement = side.coordinates;
                *destination++ = *point++ + *displacement++;
                *destination++ = *point++ + *displacement++;
                *destination = *point + *displacement;
            }
            output[1].col = color;

            output += 2;
            vertexCount += 2;

        }
    }
    if (vertexCount >= 3) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        gjDrawColoredStrip(vertices->colorApi, vertexCount, 1);
        njPopMatrixEx();
    }
    if (GetStageSubprogramStep() != 17) {
        /* Measure the signed distance between the two wrapping frame stamps. */
        u32 frame = (u32)trail->lastFrame;
        s32 elapsed = (s32)((u32)sa2GameState.stageFrameCount - frame);
        s32 remaining;
        // DEV: original bug - the untextured trail treats an INT32_MIN frame delta as a sample count.
        if (elapsed < 0)
            elapsed = (s32)(0U - (u32)elapsed);
        if ((s32)elapsed >= 5)
            elapsed = 4;
        remaining = elapsed;
        if ((s32)elapsed == 0 && sa2GameState.timeStopMask != 0) {
            trail->count = 0;
            trail->head = 0;
        }
        while (remaining-- != 0) {
            if (!((s32)(style->flags & 8)) || ((s32)frame & 1)) {
                trail->points[(trail->head + trail->count) % capacity] = current.vector;
                if (trail->count < capacity) {
                    ++trail->count;
                } else {
                    trail->head = (trail->head + 1) % capacity;
                }
            }
            ++frame;
        }
        trail->lastFrame = sa2GameState.stageFrameCount;
    }
}
// Draw the textured trail strip, then update its ring buffer of positions.
void TrailRenderTexture(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position)
{
    s32 count;
    s32 segment;
    s32 denominator;
    TRAIL_VERTEX_SCRATCH *vertices;
    TRAIL_TEXTURE_VERTEX *output;
    s32 vertexCount;
    s32 capacity;
    AL_TRAIL_EVALUATOR evaluate;
    TRAIL_VECTOR_COORDINATES current;
    TRAIL_VECTOR_COORDINATES side;
    TRAIL_VECTOR_COORDINATES midpoint;
    evaluate = TrailSelectEvaluator(style->flags);
    vertices = (TRAIL_VERTEX_SCRATCH *)CAPTURE_SCRATCH;
    count = trail->count;
    capacity = trail->capacity;
    njCalcPoint(NULL, position, &current.vector);
    vertexCount = 0;
    output = vertices->texture;
    segment = count - 1;
    denominator = segment;
    for (; segment >= 1; --segment) {
        f32 amount;
        f32 length;
        f32 width;
        f32 inverse;
        f32 textureU;
        u32 color;
        s32 next;
        s32 previous;
        if ((amount = (f32)segment / (f32)denominator) < (*(const f32 *)&basic_test_capture_ribbon_float_zero))
            amount = (*(const f32 *)&basic_test_capture_ribbon_float_zero);
        if (amount > (*(const f32 *)&basic_test_capture_ribbon_float_one))
            amount = (*(const f32 *)&basic_test_capture_ribbon_float_one);
        amount = evaluate(amount);

        color = InterpolatePackedColors(style->startColor, style->endColor, inverse = (*(const f32 *)&basic_test_capture_ribbon_float_one) - amount);
        textureU = (*(const f32 *)&ModelColorMidpointWeight) + (*(const f32 *)&ModelColorMidpointWeight) * inverse;
        next = (segment + trail->head) % capacity;
        previous = (segment + trail->head - 1) % capacity;
        {
            const NJS_POINT3 *previousPoint = &trail->points[previous];
            const NJS_POINT3 *nextPoint = &trail->points[next];
            side.vector.x = previousPoint->y - nextPoint->y;
            side.vector.y = -previousPoint->x + nextPoint->x;
            side.vector.z = (*(const f32 *)&basic_test_capture_ribbon_float_zero);
        }
        length = njScalor(&side.vector);
        if (length > (*(const f32 *)&basic_test_capture_ribbon_float_one)) {
            width = (style->startWidth + amount * (style->endWidth - style->startWidth)) / length;
            {
                f32 *component = side.coordinates;
                *component++ *= width;
                *component++ *= width;
                *component *= width;
            }

            if (vertexCount == 0) {
                {
                    f32 *destination = output[0].coordinates;
                    const f32 *point = current.coordinates;
                    const f32 *displacement = side.coordinates;
                    *destination++ = *point++ - *displacement++;
                    *destination++ = *point++ - *displacement++;
                    *destination = *point - *displacement;
                }
                output[0].col = style->startColor;
                output[0].u = textureU;
                output[0].v = (*(const f32 *)&basic_test_capture_ribbon_float_zero);
                {
                    f32 *destination = output[1].coordinates;
                    const f32 *point = current.coordinates;
                    const f32 *displacement = side.coordinates;
                    *destination++ = *point++ + *displacement++;
                    *destination++ = *point++ + *displacement++;
                    *destination = *point + *displacement;
                }
                output[1].col = style->startColor;
                output[1].u = textureU;
                output[1].v = (*(const f32 *)&basic_test_capture_ribbon_float_one);
                output += 2;
                vertexCount += 2;
            }
            TrailMidpoint(&trail->points[previous], &trail->points[next], &midpoint.vector);
            {
                f32 *destination = output[0].coordinates;
                const f32 *point = midpoint.coordinates;
                const f32 *displacement = side.coordinates;
                *destination++ = *point++ - *displacement++;
                *destination++ = *point++ - *displacement++;
                *destination = *point - *displacement;
            }
            output[0].col = color;
            output[0].u = textureU;
            output[0].v = (*(const f32 *)&basic_test_capture_ribbon_float_zero);
            {
                f32 *destination = output[1].coordinates;
                const f32 *point = midpoint.coordinates;
                const f32 *displacement = side.coordinates;
                *destination++ = *point++ + *displacement++;
                *destination++ = *point++ + *displacement++;
                *destination = *point + *displacement;
            }
            output[1].col = color;
            output[1].u = textureU;
            output[1].v = (*(const f32 *)&basic_test_capture_ribbon_float_one);
            output += 2;
            vertexCount += 2;

        }
    }
    if (vertexCount >= 3) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njSetTextureNum(style->textureNumber);
        njDrawTexture3DEx(vertices->textureApi, vertexCount, 1);
        njPopMatrixEx();
    }
    if (GetStageSubprogramStep() != 17) {
        /* Measure the signed distance between the two wrapping frame stamps. */
        u32 frame = (u32)trail->lastFrame;
        s32 elapsed = (s32)((u32)sa2GameState.stageFrameCount - frame);
        s32 remaining;
        // DEV: original bug - the textured trail treats an INT32_MIN frame delta as a sample count.
        if (elapsed < 0)
            elapsed = (s32)(0U - (u32)elapsed);
        if ((s32)elapsed >= 5)
            elapsed = 4;
        remaining = elapsed;
        if ((s32)elapsed == 0 && sa2GameState.timeStopMask != 0) {
            trail->count = 0;
            trail->head = 0;
        }
        while (remaining-- != 0) {
            if (!((s32)(style->flags & 8)) || ((s32)frame & 1)) {
                trail->points[(trail->head + trail->count) % capacity] = current.vector;
                if (trail->count < capacity) {
                    ++trail->count;
                } else {
                    trail->head = (trail->head + 1) % capacity;
                }
            }
            ++frame;
        }
        trail->lastFrame = sa2GameState.stageFrameCount;
    }
}

void AL_TrailDraw(void *style, AL_TRAIL_BUFFER *work, NJS_VECTOR *position)
{
    const AL_TRAIL_STYLE *config = style;

    if (config == NULL) {
        if (work != NULL) work->count = 0;
        return;
    }
    if ((s32)config->flags & 1) {
        TrailRenderTexture(config, work, position);
        return;
    }
    TrailRenderColor(config, work, position);
}

void AL_TrailFree(void *unused, AL_TRAIL_BUFFER *work)
#define TRAIL_FREE_POINTS work->points
{
    if (work != NULL)
    {
        syFree(TRAIL_FREE_POINTS);
        syFree(work);
    }
}
#undef TRAIL_FREE_POINTS

s32 CapturePointPassesDepth(Point *point, f32 threshold)
{
     Point  transformed;
    njCalcPoint( NULL ,  point , &transformed);
    if (transformed.z >  threshold )
        return 0;
    return 1;
}


s32 CaptureProjectPoint(Point *point, Point *output)
{
    f32 reciprocal;
    f32 yScale;
    f32 cy;
    f32 cx;
    f32 xScale;
    Point transformed;
    njCalcPoint(NULL, point, &transformed);
    if (transformed.z >= (*(const f32 *)&basic_test_capture_ribbon_float_zero)) return 0;
    yScale = _nj_screen_.dist * _nj_screen_.ay;
    cy = _nj_screen_.cy;
    reciprocal = (*(const f32 *)&basic_test_capture_ribbon_float_one) / -transformed.z;
    cx = _nj_screen_.cx;
    xScale = _nj_screen_.dist * _nj_screen_.ax;
    output->x = cx + xScale * (transformed.x * reciprocal);
    output->y = cy + yScale * (transformed.y * reciprocal);
    output->z = reciprocal;
    return 1;
}

void BeginStageObjectShadowCapture(CaptureState *state, Point *position, s32 *angleX, s32 *angleY, f32 extent, f32 offset)
{
    CaptureBegin(state, extent, (*(const f32 *)&basic_test_capture_ribbon_float_one), offset, position, angleX, angleY);
}
// Set up a square shadow capture using the target position and camera angles.
void CaptureBegin(CaptureState *view, float width, float scale, float offset,
                  CapturePoint *position, Angle *pitch, Angle *yaw)
{
    CaptureCamera camera;
    CaptureProjection projection;
    NJS_VECTOR displacement;
    Vec target;
    Vec up;
    CaptureMatrix light;
    float near_side;

    GXInvalidateTexAll();
    {
        u32 side = view->resolution;
        GXSetViewport((*(const f32 *)&basic_test_capture_ribbon_float_zero), (*(const f32 *)&basic_test_capture_ribbon_float_zero), (float)side,
            (float)side, (*(const f32 *)&basic_test_capture_ribbon_float_zero), (*(const f32 *)&basic_test_capture_ribbon_float_one));
    }
    {
        u32 side = view->resolution;
        GXSetScissor(0, 0, side, side);
    }
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    gjSetCurrentMatrixIdentity();
    camera.ninja = camera_system_work[0].njcam;
    displacement.x = (*(const f32 *)&basic_test_capture_ribbon_float_zero);
    displacement.y = (*(const f32 *)&basic_test_shadow_capture_far_clip);
    displacement.z = (*(const f32 *)&basic_test_capture_ribbon_float_zero);
    if (yaw)
        njRotateY(0, *yaw);
    if (pitch)
        njRotateX(0, *pitch);
    if (pitch || yaw) {
        njCalcVector(0, &displacement, &displacement);
        gjSetCurrentMatrixIdentity();
    }
    {
        float dx;
        float dy;
        float dz;
        camera.fields.eye.x = position->x + (dx = displacement.x);
        camera.fields.eye.y = position->y + (dy = displacement.y);
        camera.fields.eye.z = position->z + (dz = displacement.z);
        camera.fields.direction.x = -dx;
        camera.fields.direction.y = -dy;
        camera.fields.direction.z = -dz;
    }
    camera.fields.roll = 0;
    {
        up = basic_test_capture_ribbon_vec_records;
    }
    target.x = camera.fields.eye.x + camera.fields.direction.x;
    target.y = camera.fields.eye.y + camera.fields.direction.y;
    target.z = camera.fields.eye.z + camera.fields.direction.z;
    /* C_MTXLookAt reads the three coordinates in the camera eye. */
    C_MTXLookAt(_nj_current_matrix_ptr_->m, &camera.fields.eye, &up, &target);
    near_side = -width;
    C_MTXFrustum(projection, width, near_side, near_side, width,
        (*(const f32 *)&basic_test_shadow_capture_near_clip), (*(const f32 *)&basic_test_shadow_capture_far_clip));
    GXSetProjection(projection, GX_PERSPECTIVE);
    {
        float tex_offset = (*(const f32 *)&ModelColorMidpointWeight) + (*(const f32 *)&basic_test_shadow_capture_texture_offset_scale) * offset;
        float tex_scale = (*(const f32 *)&ModelColorMidpointWeight) * scale;
        C_MTXLightFrustum(light, near_side, width, near_side, width,
                          (*(const f32 *)&basic_test_shadow_capture_near_clip), tex_scale, tex_scale,
            tex_offset, tex_offset);
    }
    C_MTXConcat(light, _nj_current_matrix_ptr_->m, view->matrix.m);
}

void AL_EndShadowCapture(CaptureState *state)
{
    u32 resolution = state->resolution;
    GXSetTexCopySrc(0, 0, (u16)resolution, (u16)resolution);
    resolution = state->resolution;
    GXSetTexCopyDst((u16)resolution, (u16)resolution, 2, 0);
    GXCopyTex(state->buffer, 1);
    GXPixModeSync();
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}

void AL_InitShadowCapture(CaptureState *state, u32 resolution)
{
    // DEV: original bug - a failed capture buffer allocation still initializes the texture.
    state->buffer = syCalloc(1, GXGetTexBufferSize((u16)resolution, (u16)resolution, 2, 0, 0));
    state->resolution = resolution;
    GXInitTexObj(&state->texture, state->buffer, (u16)resolution, (u16)resolution, 2, 0, 0, 0);
    GXInitTexObjLOD(&state->texture, GX_LINEAR, GX_LINEAR,
                   *(const f32 *volatile)&basic_test_capture_ribbon_float_zero,
                    *(const f32 *)&basic_test_shadow_capture_max_texture_lod,
                   *(const f32 *)&basic_test_capture_ribbon_float_zero,
                   GX_FALSE, GX_FALSE, GX_ANISO_1);
}

void AL_FreeShadowCapture(CaptureState *state)
{
    if (state->buffer != NULL)
    {
        syFree(state->buffer);
        state->buffer = NULL;
    }
}

void AL_DrawCapturedShadow(s32 flags, const NJS_POINT3 *point, f32 radius, CaptureState *state)
{
    QueueShadowTexture(flags, point, radius, &state->texture, state->buffer, &state->matrix);
}

void DrawRingShadow(void)
{
    njSetTexture(&RingGinjaTextureList);
    njPushMatrixEx();
    njScale(NULL, 0.2f, (*(const f32 *)&basic_test_capture_ribbon_float_one), 0.2f);
    gjDrawModel(&RingGinjaModel);
    njPopMatrixEx();
}

__declspec(weak) f32 sqrtf(f32 value)
{
    // DEV: The SDK sqrtf rounds through single-precision memory before returning.
    volatile f32 rounded;
    if (value > (*(const f32 *)&basic_test_capture_ribbon_float_zero)) {
        f64 estimate = __frsqrte((f64)value);
        estimate = (*(const f64 *)&basic_test_sqrtf_double_half) * estimate * ((*(const f64 *)&basic_test_sqrtf_double_three) - estimate * estimate * value);
        estimate = (*(const f64 *)&basic_test_sqrtf_double_half) * estimate * ((*(const f64 *)&basic_test_sqrtf_double_three) - estimate * estimate * value);
        estimate = (*(const f64 *)&basic_test_sqrtf_double_half) * estimate * ((*(const f64 *)&basic_test_sqrtf_double_three) - estimate * estimate * value);
        rounded = (f32)(value * estimate);
        return rounded;
    }
    return value;
}
