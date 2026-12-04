/** Arena floor ripples and the breakable vertical platform in the first walker duel. */
#include "assets/stg20D/grid_wave.inc"
#include <include/STAGE/stg20_tails_vs_eggman_1/objects.h>
#include <common/contact_capture_types.h>

extern double __frsqrte(double);

typedef struct {
    f32 value;
} GridWaveConstant;
size_assert(GridWaveConstant, 4);

const GridWaveConstant tails_vs_eggman_1_grid_wave_duration_base = {
ASSET_lbl_20_rodata_98
};
const GridWaveConstant eggman_tails_sqrtf_float_zero = {
ASSET_eggman_tails_sqrtf_float_zero
};
const GridWaveConstant eggman_tails_grid_wave_float_one = {
ASSET_eggman_tails_grid_wave_float_one
};
const GridWaveConstant eggman_tails_grid_wave_float_half = {
ASSET_eggman_tails_grid_wave_float_half
};

void UpdateStageGridWaves(f32 dx, f32 dz)
{
    s32 count;
    s32 lifetime;
    f32 duration;
    StageGridWave *source = eggman_tails_grid_wave_stage_grid_wave_records;
    StageGridWave *destination = eggman_tails_grid_wave_stage_grid_wave_records;

    duration = tails_vs_eggman_1_grid_wave_duration_base.value * tails_vs_eggman_1_wave_travel_time_scale;
    lifetime = (s32)duration;
    count = eggman_tails_grid_wave_signed_words;
    for (; count > 0; --count) {
        if (source != destination) {
            *destination = *source;
        }
        destination->age = (s32)((u32)destination->age + 1U);
        if (lifetime < (s32)((u32)destination->age - (u32)destination->lifetime)) {
            // DEV: original bug - expiring the first wave moves the destination one record before the array.
            --destination;
            --eggman_tails_grid_wave_signed_words;
        } else {
            destination->x += dx;
            destination->z += dz;
        }
        ++source;
        ++destination;
    }
}

void DrawStageGridWaves(void)
{
    s32 count;
    s32 side;
    s32 column;
    s32 firstRow;
    s32 secondRow;
    s32 i;
    s32 position;
    StageGridWave *waves, *wave;
    NJS_CNK_MODEL *model;
    Sint32 *original;
    Sint32 *source;
    Sint32 *destination;
    Sint32 *savedVertices;
    NJS_CNK_MODEL **modelSlot;
    u32 *time;
    s32 row;
    s32 frame;
    struct {
        Float x;
        Float z;
    } delta;
    StageStreamWord word;
    // DEV: The grid decoder reuses the coordinate view of the stream word.
    const StageStreamWord *coordinate = &word;
    Float x;
    Float y;
    Float z;
    Float distance;
    Float weight;
    Float blend;
    Float height;
    Float contribution;

    count = eggman_tails_grid_wave_signed_words;
    waves = eggman_tails_grid_wave_stage_grid_wave_records;
    original = (*(modelSlot = &eggman_tails_chunk_models_chunk_object_2.model))->vlist;
    destination = (Sint32 *)CAPTURE_SCRATCH;
    source = original;
    word.bits = *destination++ = *source++;
    word.bits = *destination++ = *source++;
    side = (s32)sqrtf((Float)(s32)(word.bits >> 16));
    position = *(time = &sa2GameState.stageFrameCount) % (side * eggman_tails_stage_startup_and_scene_bindings_signed_words);
    frame = position / eggman_tails_stage_startup_and_scene_bindings_signed_words;
    blend = (Float)(position - frame * eggman_tails_stage_startup_and_scene_bindings_signed_words) / (Float)eggman_tails_stage_startup_and_scene_bindings_signed_words;
    for (row = 0; row < side; ++row) {
        firstRow = row + frame;
        if (firstRow >= side) firstRow -= side;
        firstRow *= side;
        secondRow = row + frame + 1;
        if (secondRow >= side) secondRow -= side;
        secondRow *= side;
        for (column = 0; column < side; ++column) {
            word.bits = *destination++ = *source++;
            x = coordinate->value;
            word.bits = *destination++ = *source++;
            y = coordinate->value;
            word.bits = *destination++ = *source++;
            z = coordinate->value;
            wave = waves;
            height = eggman_tails_sqrtf_float_zero.value;
            for (i = 0; i < count; ++i, ++wave) {
                s32 age;
                s32 angle;
                delta.x = x - wave->x;
                delta.z = z - wave->z;
                distance = sqrtf(delta.x * delta.x + delta.z * delta.z);
                age = (s32)((u32)wave->age - (u32)(s32)(distance * tails_vs_eggman_1_wave_travel_time_scale));
                angle = (s32)((u32)wave->angularRate * (u32)age);
                if (age < 0) weight = eggman_tails_sqrtf_float_zero.value;
                else if (age < wave->lifetime) weight = eggman_tails_grid_wave_float_one.value - (Float)age / (Float)wave->lifetime;
                else weight = eggman_tails_sqrtf_float_zero.value;
                if (eggman_tails_sqrtf_float_zero.value != weight) {
                    contribution = (weight * njSin(angle)) / (eggman_tails_grid_wave_float_one.value + distance * tails_vs_eggman_1_grid_wave_distance_attenuation);
                    height += contribution;
                    contribution *= wave->amplitude;
                    if (contribution > eggman_tails_stage_startup_and_scene_bindings_points_2) contribution = eggman_tails_stage_startup_and_scene_bindings_points_2;
                    y = contribution;
                }
            }
            ((StageStreamWord *)destination)[-2].value = y;
            height *= eggman_tails_grid_wave_float_half.value;
            if (height > eggman_tails_grid_wave_float_one.value) height = eggman_tails_grid_wave_float_one.value;
            if (height < eggman_tails_sqrtf_float_zero.value) height = eggman_tails_sqrtf_float_zero.value;
            ++source;
            *destination++ = InterpolatePackedColors(InterpolatePackedColors(original[5 + (firstRow + column) * 4], original[5 + (secondRow + column) * 4], blend), 0xD0FFFFFF, height);
        }
    }
    *destination = *source;
    model = *modelSlot;
    savedVertices = model->vlist;
    model->vlist = (Sint32 *)CAPTURE_SCRATCH;
    njSetTexture(&eggman_tails_chunk_models_texture_list_2);
    model->plist[7] = (model->plist[7] & 0xC000) | ((*time >> 1) % 20);
    njCnkCacheDrawModel(model);
    model->vlist = savedVertices;
}

typedef struct {
    f64 value;
} SquareRootConstant;
size_assert(SquareRootConstant, 8);

const SquareRootConstant eggman_tails_sqrtf_double_half = {
ASSET_eggman_tails_sqrtf_double_half
};
const SquareRootConstant eggman_tails_sqrtf_double_three = {
ASSET_eggman_tails_sqrtf_double_three
};

__declspec(weak) float sqrtf(float x)
{
    volatile float rounded;

    if (x > eggman_tails_sqrtf_float_zero.value) {
        double guess = __frsqrte((double)x);
        guess = eggman_tails_sqrtf_double_half.value * guess * (eggman_tails_sqrtf_double_three.value - guess * guess * x);
        guess = eggman_tails_sqrtf_double_half.value * guess * (eggman_tails_sqrtf_double_three.value - guess * guess * x);
        guess = eggman_tails_sqrtf_double_half.value * guess * (eggman_tails_sqrtf_double_three.value - guess * guess * x);
        rounded = (float)(x * guess);
        return rounded;
    }
    return x;
}

#include <include/STAGE/stg20_tails_vs_eggman_1/objects.h>

s32 eggman_tails_grid_wave_signed_words;
StageGridWave eggman_tails_grid_wave_stage_grid_wave_records[5];

#include "assets/stg20D/platform_z.inc"

#include <include/STAGE/stg20_tails_vs_eggman_1/objects.h>

void ObjectWall(task *object)
{
    CaptureGinjaModelInitialize(object, &eggman_tails_stage_startup_and_scene_bindings_texture_list, eggman_tails_platform_collision_mesh_geometry_object.model, eggman_tails_platform_collision_mesh_collision_shapes, 1, 4);
}

void ObjectConta(task *tp) {
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    u32 flags;
    Float radius;
    if (CheckRangeOut(tp)) return;
    tp->mwp = syCalloc(1, sizeof(StagePlatform));
    if (!tp->mwp) return;
    tp->disp = ObjectContaDisp;
    tp->exec = ObjectContaExec;
    tp->dest = ObjectContaDest;
    work->mode = 0;
    object = &PLATFORM(tp)->object;
    *object = eggman_tails_vertical_platform_geometry_object;
    object->evalflags &= ~3;
    object->ang.y = work->ang.y;
    object->ang.x = object->ang.z = 0;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    flags = 0x08000001;
    radius = 5.0f + object->model->r;
    if (radius > 200.0f) { }
    else if (radius > 100.0f) flags |= 0x20000000;
    else if (radius > 30.0f) flags |= 0x40000000;
    else flags |= 0x60000000;
    LandAddMobileEntry(flags, tp, object);
    CreateObjectCollisionChildTask(tp, 0, 0, eggman_tails_vertical_platform_geometry_collision_shapes, 2, 0);
    if (tp->ctp) {
        tp->ctp->twp->pos = work->pos;
        tp->ctp->twp->ang = work->ang;
        if (tp->ocp && (s8)GetSetObjectUserFlag(tp) != 0) {
            work->smode |= 1;
            work->btimer = 10;
            tp->ctp->twp->cwp->info[1].attr |= 0x10;
        }
    }
    PLATFORM_SPEED(tp) = 0.0f;
}

void ObjectContaDest(task *tp) {
    taskwk *work = tp->twp;
    if (tp->ocp && work->btimer) SetConditionFlag(tp, 1);
    if (PLATFORM(tp)->object.model) LandRemoveMobileEntry(tp, tp->mwp);
    tp->awp = 0;
    syFree(tp->mwp);
    tp->mwp = 0;
}

/** Moves the platform between its height limits and breaks debris loose when the platform is hit. */
void ObjectContaExec(task *tp)
{
    taskwk *work = tp->twp;
    StagePlatform *platform;
    Stage15Vector previous;
    NJS_POINT3 particlePosition;
    f32 launchX;
    f32 launchY;
    f32 launchZ;
    NJS_POINT3 particleVelocity;
    NJS_POINT3 childPosition;
    NJS_POINT3 center;
    Stage15Vector displacement;
    f32 *destination;
    f32 *current;
    f32 *old;
    f32 speed;
    if (CheckRangeOut(tp))
        return;
    previous.vector = PLATFORM(tp)->local.vector;
    switch (work->mode) {
    default:
        if (work->wtimer) {
            PLATFORM(tp)->local.vector.z += PLATFORM_SPEED(tp);
            {
                f32 *offset = &PLATFORM(tp)->local.vector.z;
                f32 position = *offset;
                f32 limit = work->scl.x;
                if (position > limit) {
                    *offset = limit;
                    PLATFORM_SPEED(tp) = 0.6f * -PLATFORM_SPEED(tp);
                } else {
                    PLATFORM_SPEED(tp) = 0.92f * PLATFORM_SPEED(tp) + 0.6f * (limit - position);
                }
            }
            if (work->wtimer++ > 30) {
                work->mode = 2;
                work->wtimer = 0;
                PLATFORM_SPEED(tp) = 0.0f;
            }
        } else {
            speed = PLATFORM_SPEED(tp);
            PLATFORM_SPEED(tp) = speed + 0.1f * (0.1f + work->scl.y);
            if (PLATFORM_SPEED(tp) > 0.1f + work->scl.y)
                PLATFORM_SPEED(tp) = 0.1f + work->scl.y;
            PLATFORM(tp)->local.vector.z += PLATFORM_SPEED(tp);
            {
                f32 *offset = &PLATFORM(tp)->local.vector.z;
                if (*offset > work->scl.x) {
                    *offset = work->scl.x;
                    work->wtimer++;
                }
            }
            if (playertwp[1] == NULL)
                SE_CallV2_Timer(4, work, 1, 0, 5, &work->pos);
        }
        break;
    case 2:
        if (work->wtimer) {
            PLATFORM(tp)->local.vector.z -= PLATFORM_SPEED(tp);
            {
                f32 *offset = &PLATFORM(tp)->local.vector.z;
                f32 position = *offset;
                if (position < -work->scl.x) {
                    *offset = -work->scl.x;
                    PLATFORM_SPEED(tp) = 0.6f * -PLATFORM_SPEED(tp);
                } else {
                    PLATFORM_SPEED(tp) = 0.92f * PLATFORM_SPEED(tp) + 0.6f * (work->scl.x + position);
                }
            }
            if (work->wtimer++ > 30) {
                work->mode = 1;
                work->wtimer = 0;
                PLATFORM_SPEED(tp) = 0.0f;
            }
        } else {
            speed = PLATFORM_SPEED(tp);
            PLATFORM_SPEED(tp) = speed + 0.1f * (0.1f + work->scl.y);
            if (PLATFORM_SPEED(tp) > 0.1f + work->scl.y)
                PLATFORM_SPEED(tp) = 0.1f + work->scl.y;
            PLATFORM(tp)->local.vector.z -= PLATFORM_SPEED(tp);
            {
                f32 *offset = &PLATFORM(tp)->local.vector.z;
                if (*offset < -work->scl.x) {
                    *offset = -work->scl.x;
                    work->wtimer++;
                }
            }
            if (playertwp[1] == NULL)
                SE_CallV2_Timer(4, work, 1, 0, 5, &work->pos);
        }
        break;
    }
    if (work->smode && !work->btimer) {
        if (PLATFORM(tp)->object.model) {
            launchX = PLATFORM(tp)->object.pos.x;
            particlePosition.x = launchX;
            launchY = PLATFORM(tp)->object.pos.y;
            particlePosition.y = launchY;
            launchZ = PLATFORM(tp)->object.pos.z;
            particlePosition.z = launchZ;
            particleVelocity.x = 0.0f;
            particleVelocity.y = 0.8f;
            particleVelocity.z = 0.0f;
            CreateSandDebris(&particlePosition, work->ang.y, eggman_tails_vertical_platform_geometry_debris_pieces, 12, 0.7f, 0.5f, !(work->ang.x & 1) ? -100000.0f : work->pos.y, &particleVelocity, 0x2030);
        }
        work->btimer = 1;
        AddScore(20);
        SE_CallV2_Timer(0x1010, work, 1, 127, 80, &work->pos);
    }
    if (work->btimer && work->btimer < 60)
        work->btimer++;
    if (tp->ctp) {
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateV(0, &work->pos);
        njRotateY(0, work->ang.y);
        njCalcPoint(0, &PLATFORM(tp)->local.vector, &childPosition);
        njPopMatrix(1);
        tp->ctp->twp->pos = childPosition;
        if (CCL_GetBulletHitTask(tp->ctp)) {
            tp->ctp->twp->cwp->info[1].attr |= 0x10;
            work->smode |= 1;
        }
    }
    platform = PLATFORM(tp);
    if (platform->object.model) {
        if (work->smode)
            platform->object.model = eggman_tails_axis_platform_and_scenery_geometry_objects_1.model;
        destination = displacement.components;
        current = PLATFORM(tp)->local.components;
        old = previous.components;
        *destination++ = *current++ - *old++;
        *destination++ = *current++ - *old++;
        *destination = *current - *old;
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateV(0, &work->pos);
        njRotateY(0, work->ang.y);
        njCalcPoint(0, &PLATFORM(tp)->local.vector, &platform->object.pos);
        njCalcVector(0, &displacement.vector, &tp->fwp[0].pos_spd);
        njTranslateV(0, &platform->object.model->center);
        njCalcPoint(0, &PLATFORM(tp)->local.vector, &center);
        njPopMatrix(1);
        tp->fwp[1].pos_spd = tp->fwp[0].pos_spd;
        if (EitherPlayerWithinSphere(&center, 15.0f + platform->object.model->r))
            work->flag |= 0x100;
        else work->flag &= ~0x100;
    }
}

void ObjectContaDisp(task *object)
{
    taskwk *work = object->twp;
    GJS_OBJECT *node = eggman_tails_vertical_platform_geometry_object_2;
    njSetTexture(&eggman_tails_platform_z_texture_list);
    njPushMatrix(0);
    njTranslateV(0, &work->pos);
    njRotateY(0, work->ang.y);
    njTranslateV(0, &PLATFORM(object)->offset);
    OnControl3D(0x2400);
    late_DrawModel(node->model);
    if (work->btimer < 5) {
        late_DrawModel(node->child->model);
    }
    OffControl3D(0x2400);
    njPopMatrix(1);
}

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"







char eggman_tails_miu128_mh001_label_2[13] __attribute__((aligned(32))) = "miu128_mh001";

char eggman_tails_miu128_wb003_label_2[13] __attribute__((aligned(4))) = "miu128_wb003";

char eggman_tails_miu64_mh005_label_2[12] __attribute__((aligned(4))) = "miu64_mh005";

char eggman_tails_miu64_wb004_label_2[12] __attribute__((aligned(4))) = "miu64_wb004";

char eggman_tails_pr64_15_label_2[8] __attribute__((aligned(4))) = "pr64_15";

char eggman_tails_pr64_3_label_3[7] __attribute__((aligned(4))) = "pr64_3";

char eggman_tails_pr_kage32_label_4[10] __attribute__((aligned(4))) = "pr_kage32";

NJS_TEXNAME eggman_tails_platform_z_texture_list_names[7] = {
#include "assets/stg20D/eggman_tails_platform_z_texture_list_names.inc"
    { eggman_tails_platform_z_texture_list_names_fields_0(eggman_tails_miu128_mh001_label_2) },
    { eggman_tails_platform_z_texture_list_names_fields_1(eggman_tails_miu128_wb003_label_2) },
    { eggman_tails_platform_z_texture_list_names_fields_2(eggman_tails_miu64_mh005_label_2) },
    { eggman_tails_platform_z_texture_list_names_fields_3(eggman_tails_miu64_wb004_label_2) },
    { eggman_tails_platform_z_texture_list_names_fields_4(eggman_tails_pr64_15_label_2) },
    { eggman_tails_platform_z_texture_list_names_fields_5(eggman_tails_pr64_3_label_3) },
    { eggman_tails_platform_z_texture_list_names_fields_6(eggman_tails_pr_kage32_label_4) },
};

NJS_TEXLIST eggman_tails_platform_z_texture_list = {
#include "assets/stg20D/eggman_tails_platform_z_texture_list.inc"
    eggman_tails_platform_z_texture_list_fields_0(eggman_tails_platform_z_texture_list_names)
};

NJS_POINT3 eggman_tails_platform_z_points[74] = {
ASSET_eggman_tails_platform_z_points
};

Uint32 eggman_tails_vertical_platform_geometry_object_1_model_vertex_arrays_2_components[74] = {
ASSET_eggman_tails_vertical_platform_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX eggman_tails_platform_z_textures[92] = {
ASSET_eggman_tails_platform_z_textures
};

GJS_ARRAY eggman_tails_vertical_platform_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg20D/eggman_tails/vertical_platform_geometry_object_1_model_vertex_arrays.inc"
    vertical_platform_geometry_object_1_model_vertex_arrays_fields_0(eggman_tails_platform_z_points, eggman_tails_vertical_platform_geometry_object_1_model_vertex_arrays_2_components, eggman_tails_platform_z_textures),
};

GJS_MATERIAL eggman_tails_platform_z_geometry_materials_1[10] = {
ASSET_eggman_tails_platform_z_geometry_materials_1
};

GJS_MATERIAL eggman_tails_platform_z_geometry_materials_2[1] = {
ASSET_eggman_tails_platform_z_geometry_materials_2
};
