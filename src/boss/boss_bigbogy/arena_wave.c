#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmath.h>
#include <MAIN/game_state.h>
#include <stddef.h>

typedef struct BigBogyWaveVertex {
    s8 active;
    Angle phase;
    f32 weight;
    NJS_POINT3 original;
} BigBogyWaveVertex;

typedef struct BigBogyWaveModel {
    s16 wordCount;
    Angle phase;
    BigBogyWaveVertex *vertices;
} BigBogyWaveModel;

typedef struct BigBogyWaveGeometry {
    NJS_CNK_OBJECT *object;
    s32 *originalVertices;
    NJS_MATRIX matrix;
    NJS_MATRIX inverse;
} BigBogyWaveGeometry;

typedef struct BigBogyWaveTask {
    BigBogyWaveModel *model;
    NJS_CNK_OBJECT *target;
} BigBogyWaveTask;

enum {
    BIGBOGY_WAVE_GEOMETRY_OFFSET = 0x10,
    BIGBOGY_WAVE_MODEL_SIZE = 0x78,
    BIGBOGY_WAVE_AMPLITUDE = 0,
    BIGBOGY_WAVE_PERIOD = 2,
    BIGBOGY_WAVE_MAX_WEIGHT = 3,
};

size_assert(BigBogyWaveVertex, 0x18);
size_assert(BigBogyWaveModel, 0xC);
size_assert(BigBogyWaveTask, 8);
size_assert(BigBogyWaveGeometry, BIGBOGY_WAVE_MODEL_SIZE - BIGBOGY_WAVE_GEOMETRY_OFFSET);
static_assert(offsetof(BigBogyWaveVertex, original) == 0xC);
static_assert(offsetof(BigBogyWaveGeometry, inverse) + BIGBOGY_WAVE_GEOMETRY_OFFSET == 0x48);
extern Angle king_boom_boo_fire_breath_runtime_settings_angles_2;
extern f32 king_boom_boo_fire_breath_runtime_settings_float_values_2[5];

void njMemCopy4(void *destination, const void *source, u32 words);
void njPushUnitMatrix(void);

typedef struct BigBogyWaveAllocation {
    BigBogyWaveModel header;
    BigBogyWaveGeometry geometry ATTRIBUTE_ALIGN(8);
} BigBogyWaveAllocation;

static_assert(offsetof(BigBogyWaveAllocation, geometry) == BIGBOGY_WAVE_GEOMETRY_OFFSET);
size_assert(BigBogyWaveAllocation, BIGBOGY_WAVE_MODEL_SIZE);

void WriteBigBogyWaveVertex(const NJS_POINT3 *point, f32 *output)
{
    *output++ = point->x;
    *output++ = point->y;
    *output = point->z;
}

BigBogyWaveModel *CreateBigBogyWaveGeometry(NJS_CNK_OBJECT *object, NJS_CNK_OBJECT *target)
{
    s32 words = 0;
    s32 vertices = 0;
    BigBogyWaveVertex *states;
    BigBogyWaveAllocation *result = NULL;
    s32 *stream;
    s32 *copy;
    f32 *entry;
    BigBogyWaveVertex *state;
    s32 multiplier;
    s8 stride;
    u16 count;
    u16 index;
    u16 chunkType;
    NJS_POINT3 world;
    NJS_POINT3 point;
    f32 weight;

    njPushMatrixEx();
    njTranslateEx(&object->pos);
    if (object->evalflags & NJD_EVAL_ZXY_ANG)
        njRotateEx(&object->ang, 1);
    else
        njRotateEx(&object->ang, 0);

    if (object != target || object->model == NULL || object->model->vlist == NULL) {
        if (object->child != NULL)
            result = (BigBogyWaveAllocation *)CreateBigBogyWaveGeometry(object->child, target);
        njPopMatrixEx();
        if (result == NULL && object->sibling != NULL)
            result = (BigBogyWaveAllocation *)CreateBigBogyWaveGeometry(object->sibling, target);
        return (BigBogyWaveModel *)result;
    }

    stream = object->model->vlist;
    while (*stream != 0xFF) {
        s16 chunkWords = ((u32)*stream & 0xFFFF0000u) >> 16;
        ++words;
        ++stream;
        vertices += (s16)(((u32)*stream & 0xFFFF0000u) >> 16);
        words += chunkWords;
        stream += chunkWords;
    }
    ++words;

    // DEV: original bug - All three allocation failures return with this call's matrix still pushed.
    copy = syCalloc(1, (s16)words * sizeof(*copy));
    if (copy == NULL)
        return NULL;
    states = syCalloc(1, (s16)vertices * sizeof(*states));
    if (states == NULL) {
        syFree(copy);
        return NULL;
    }
    result = syCalloc(1, sizeof(*result));
    if (result == NULL) {
        // DEV: original bug - The failed model allocation releases the copied stream and leaks the vertex states.
        syFree(copy);
        return NULL;
    }

    result->header.wordCount = words;
    result->geometry.originalVertices = object->model->vlist;
    result->geometry.object = object;
    njMemCopy4(copy, object->model->vlist, result->header.wordCount);
    result->geometry.object->model->vlist = copy;
    njGetMatrix(&result->geometry.matrix);
    njGetMatrix(&result->geometry.inverse);
    njInvertMatrix(&result->geometry.inverse);

    state = states;
    stream = result->geometry.object->model->vlist;
    multiplier = (s32)(65536.0f / king_boom_boo_fire_breath_runtime_settings_float_values_2[BIGBOGY_WAVE_PERIOD]);
    while (*stream != 0xFF) {
        count = ((u32)stream[1] & 0xFFFF0000u) >> 16;
        // DEV: original bug - An unsupported first chunk reads an uninitialized stride. Later unsupported chunks reuse the last stride.
        chunkType = (u8)*stream;
        switch (chunkType) {
        case NJD_CV_VN:
            stride = 6;
            break;
        case NJD_CV_VN_NF:
            stride = 7;
            break;
        }
        entry = (f32 *)(stream + 2);
        for (index = 0; index < count; ++index) {
            point.x = *entry++;
            point.y = *entry++;
            point.z = *entry++;
            njCalcPoint(NULL, &point, &world);
            if (world.y <= 50.0f && world.x >= 40.0f &&
                world.x > 40.0f + world.y / 3.0f)
                state->active = 1;

            if (state->active == 1) {
                f32 distance = world.x - 40.0f;
                weight = distance;
                if (distance < 0.0f)
                    weight = 0.0f;
                state->phase = multiplier * ((u32)weight % (u32)king_boom_boo_fire_breath_runtime_settings_float_values_2[BIGBOGY_WAVE_PERIOD]);
                if (weight > king_boom_boo_fire_breath_runtime_settings_float_values_2[BIGBOGY_WAVE_MAX_WEIGHT])
                    weight = king_boom_boo_fire_breath_runtime_settings_float_values_2[BIGBOGY_WAVE_MAX_WEIGHT];
                state->weight = weight;
            }
            state->original = point;
            ++state;
            entry += stride - 3;
        }
        stream = (s32 *)entry;
    }
    result->header.phase = 0;
    result->header.vertices = states;
    njPopMatrixEx();
    return &result->header;
}

void FreeBigBogyWaveGeometry(task *tp)
{
    BigBogyWaveTask *work = (BigBogyWaveTask *)tp->mwp;
    BigBogyWaveAllocation *model = (BigBogyWaveAllocation *)work->model;
    if (model != NULL) {
        if (model->geometry.object != NULL) {
            syFree(model->geometry.object->model->vlist);
            model->geometry.object->model->vlist = model->geometry.originalVertices;
            syFree(model->header.vertices);
        }
        syFree(model);
        work->model = NULL;
    }
}

void UpdateBigBogyWaveVertices(task *tp)
{
    s32 byteStride;
    BigBogyWaveAllocation *model;
    s32 *entry;
    BigBogyWaveVertex *vertex;
    s32 *stream;
    u8 frameReserve[112]; // stack padding
    NJS_POINT3 point;
    s8 stride;
    u16 count;
    u16 index;
    f32 weight;
    const f32 *amplitude;

    model = (BigBogyWaveAllocation *)((BigBogyWaveTask *)tp->mwp)->model;
    vertex = model->header.vertices;
    stream = model->geometry.object->model->vlist;
    while (*stream != 0xFF) {
        amplitude = &king_boom_boo_fire_breath_runtime_settings_float_values_2[BIGBOGY_WAVE_AMPLITUDE];
        count = ((u32)stream[1] & 0xFFFF0000u) >> 16;
        switch ((u8)*stream) {
        case NJD_CV_VN:
            stride = 6;
            break;
        case NJD_CV_VN_NF:
            stride = 7;
            break;
        default:
            // DEV: original bug - The update hangs on a vertex layout other than the two used by the arena models.
            for (;;) {
            }
        }

        entry = stream + 2;
        index = 0;
        byteStride = (s32)stride * (s32)sizeof(*entry);
        for (; index < count; ++index) {
            if (vertex->active != 1) {
                ++vertex;
                entry = (s32 *)((u8 *)entry + byteStride);
            } else {
                point = vertex->original;
                njCalcPoint(&model->geometry.matrix, &vertex->original, &point);
                if (point.x < 40.0f) {
                    point.z += vertex->weight * *amplitude *
                               njSin(vertex->phase + model->header.phase);
                } else {
                    f32 minimumWeight;
                    weight = 80.0f - vertex->weight;
                    minimumWeight = 0.0f;
                    if (weight < minimumWeight)
                        weight = minimumWeight;
                    point.z += weight * *amplitude *
                               njSin(vertex->phase + model->header.phase);
                }
                njCalcPoint(&model->geometry.inverse, &point, &point);
                WriteBigBogyWaveVertex(&point, (f32 *)entry);
                ++vertex;
                entry = (s32 *)((u8 *)entry + byteStride);
            }
        }
        stream = entry;
    }
    model->header.phase += king_boom_boo_fire_breath_runtime_settings_angles_2;
}

void UpdateBigBogyArenaWave(task *tp)
{
    if (sa2GameState.timeStopMask == 0) UpdateBigBogyWaveVertices(tp);
}

task *CreateBigBogyArenaWave(task *parent, NJS_CNK_OBJECT *root, NJS_CNK_OBJECT *target)
{
    task *created;
    BigBogyWaveTask *work;
    if (parent == NULL) {
        return; // DEV: original bug - A null parent takes the original resultless return with zero still in r3.
    }

    created = CreateChildTask(IM_TWK, UpdateBigBogyArenaWave, parent);
    if (created == NULL)
        return NULL;
    work = syCalloc(1, sizeof(*work));
    if (work == NULL) {
        FreeTask(created);
        return NULL;
    }

    created->mwp = (motionwk *)work;
    work->target = target;
    njPushUnitMatrix();
    // DEV: original bug - A failed model build leaves the wave task live with a null model for its update.
    work->model = CreateBigBogyWaveGeometry(root, target);
    njPopMatrixEx();
    created->dest = FreeBigBogyWaveGeometry;
    return created;
}

#include <samt/core.h>
#include <samt/sonic/task.h>

#include <include/boss/boss_bigbogy/state_context.h>

typedef struct BigBogyPulseSettings {
    u8 minimum;
    u8 maximum;
    u8 restore;
    u16 period;
    NJS_CNK_OBJECT *owner;
} BigBogyPulseSettings;

size_assert(BigBogyPulseSettings, 0xC);
static_assert(offsetof(BigBogyPulseSettings, period) == 4);
static_assert(offsetof(BigBogyPulseSettings, owner) == 8);
extern NJS_CNK_OBJECT king_boom_boo_boss_texture_registry_chunk_object_1;

BigBogyPulseSettings king_boom_boo_pulse_controller_big_bogy_pulse_settings_records = {64, 100, 64, 180, &king_boom_boo_boss_texture_registry_chunk_object_1};
extern task *king_boom_boo_pulse_controller_task;

u8 *GetBigBogyPulseMaterialByte(NJS_CNK_OBJECT *object)
{
    NJS_CNK_MODEL *model;
    s16 *polygons;

    if (object == NULL) {
        return NULL;
    }
    model = object->model;
    if (model == NULL) {
        return NULL;
    }
    polygons = model->plist;
    if (polygons == NULL) {
        return NULL;
    }
    return (u8 *)&polygons[3];
}

#pragma push
#pragma peephole on
u32 SetBigBogyPulseMaterialByte(void *owner, s32 value)
{
    // DEV: Store the low byte directly while retaining the full value (fn_85_CB70 in pulse_controller.c).
    u8 *slot = GetBigBogyPulseMaterialByte(owner);
    u32 result = (u32)(uintptr_t)slot;
    if (slot != NULL) {
        *slot = value;
        result = value;
    }
    return result;
}
#pragma pop

void BigBogyPulseDestroy(task *tp)
{
    BigBogyPulseWork *work = (BigBogyPulseWork *)tp->twp;
    SetBigBogyPulseMaterialByte(work->control.owner, work->task.btimer);
    king_boom_boo_pulse_controller_task = NULL;
}

void BigBogyPulseExec(task *tp)
{
    BigBogyPulseWork *work = (BigBogyPulseWork *)tp->twp;
    f32 half_span;
    if (sa2GameState.timeStopMask == 0) {
        work->control.phase += work->control.step;
        if (work->control.phase > 0x10000) work->control.phase -= 0x10000;
        half_span = 0.5f * (f32)(work->control.maximum - work->control.minimum);
        work->task.pos.z = (f32)work->control.minimum + half_span + half_span * njSin(work->control.phase);
        if (work->task.pos.z > (f32)work->control.maximum) work->task.pos.z = (f32)work->control.maximum;
        if (work->task.pos.z < (f32)work->control.minimum) work->task.pos.z = (f32)work->control.minimum;
        SetBigBogyPulseMaterialByte(work->control.owner, (s32)work->task.pos.z);
    }
}

task *CreateBigBogyPulse(task *parent, const BigBogyPulseSettings *settings)
{
    task *created;
    BigBogyPulseWork *work;
    const BigBogyPulseSettings *config;

    if (king_boom_boo_pulse_controller_task != NULL) {
        return NULL;
    }
    if (settings == NULL) {
        config = &king_boom_boo_pulse_controller_big_bogy_pulse_settings_records;
    } else {
        config = settings;
    }
    if (config->owner == NULL) {
        return NULL;
    }
    if (parent == NULL) {
        return NULL;
    }
    created = CreateChildTask(3, BigBogyPulseExec, parent);
    if (created == NULL) {
        return NULL;
    }
    work = (BigBogyPulseWork *)created->twp;
    work->control.minimum = config->minimum;
    work->control.maximum = config->maximum;
    work->task.btimer = config->restore;
    work->task.wtimer = config->period;
    work->control.step = 0x10000 / work->task.wtimer;
    work->control.phase = -0x4000;
    work->task.pos.z = (f32)config->minimum;
    work->control.owner = config->owner;
    created->disp = NULL;
    created->dest = BigBogyPulseDestroy;
    king_boom_boo_pulse_controller_task = created;
    return created;
}

task *king_boom_boo_pulse_controller_task;
