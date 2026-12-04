/** Eggman's Cannon's Core rideable steps, with placed paths and contact-triggered motion. */
#include "assets/stg35D/cannons_core_moving_platform.inc"

#include <samt/core.h>
#include <samt/sonic/sound.h>

/* Stage sound cues. */
const SE_TBL cannons_core_eggman_opening_object_sound_cues_se_tbl_values[24] = {
ASSET_cannons_core_eggman_opening_object_sound_cues_se_tbl_values
};

const SE_ENTRY cannons_core_eggman_opening_object_sound_cues_se_entry = {
#include "assets/stg35D/cannons_core_eggman_opening_object_sound_cues_se_entry.inc"
    cannons_core_eggman_opening_object_sound_cues_se_entry_fields_0((SE_TBL *)cannons_core_eggman_opening_object_sound_cues_se_tbl_values)
};

#include <types.h>
#include <stddef.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njbasic.h>
#include <samt/shinobi/sg_maloc.h>

extern void LandRemoveMobileEntry(task *, void *);

#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njcommon.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmotion.h>

#define MP(t) ((MovingPlatformWork *)(t)->mwp)

#include <common/moving_platform_work.h>


extern s32 CheckRangeOut(task *);
extern s32 IsPlayerOnMobileLandTask(s32, task *);

extern void ObjectStepDisp(task *);
extern void ObjectStepbDisp(task *);
extern void ObjectStepChildExec(task *);

extern NJS_OBJECT cannons_core_eggman_miu_chunk_basic_models_object_01;
extern NJS_OBJECT cannons_core_eggman_miu_chunk_basic_models_object_02;

extern CCL_INFO cannons_core_eggman_miu_chunk_basic_models_collision_shapes[];

void ObjectStepExec(task *);





#include <samt/shinobi/sg_xpt.h>
#include <samt/ninja/njmath.h>

#define FRAME (sa2GameState.stageFrameCount)

#define cannons_core_eggman_moving_platform_speed_bias 0.1f

#define stg35_cannons_core_moving_platform_float_constant_zero_02 0.0f

#define stg35_cannons_core_moving_platform_float_constant_two_07 2.0f

#define cannonscoreeggman_cannons_core_moving_platform_float_value 90.0f

#define cannonscoreeggman_cannons_core_moving_platform_float_value_2 182.04445f

#define cannons_core_eggman_object_step_exec_speed_threshold 0.01f

#define stg35_cannons_core_moving_platform_float_constant_ten_12 10.0f

#define cannonscoreeggman_cannons_core_moving_platform_float_value_3 20.0f

#define cannonscoreeggman_cannons_core_moving_platform_double_value 3.14

#define MOTION_FRACTION(out, total, wait) do { \
    s32 period=(s32)(total); \
    s32 phase=FRAME%(period*2); \
    if(phase<period) { \
        if(phase<(wait)) (out)=stg35_cannons_core_moving_platform_float_constant_zero_02; \
        else (out)=(f32)(phase-(wait))/(period-(wait)); \
    } else { \
        phase-=period; \
        if(phase<(wait)) (out)=stg35_cannons_core_moving_platform_float_constant_one_09; \
        else (out)=stg35_cannons_core_moving_platform_float_constant_one_09-(f32)(phase-(wait))/(period-(wait)); \
    } \
    if((out)<stg35_cannons_core_moving_platform_float_constant_zero_02) (out)=stg35_cannons_core_moving_platform_float_constant_zero_02; \
    if((out)>stg35_cannons_core_moving_platform_float_constant_one_09) (out)=stg35_cannons_core_moving_platform_float_constant_one_09; \
} while(0)

#define stg35_cannons_core_moving_platform_float_constant_one_09 1.0f

#include <samt/sonic/player.h>
static_assert(offsetof(Sa2GameState, stageFrameCount) == 0x7C);
static_assert(offsetof(Sa2GameState, timeStopMask) == 0x37);
size_assert(NJS_OBJECT, 0x38);
static_assert(offsetof(NJS_OBJECT, model) == 0x04);

extern taskwk *playertwp[];

extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);

extern s8 SE_CallV2_Timer(s32, const void *, s32, s16, s32, const NJS_POINT3 *);

extern s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);

extern s32 cannons_core_eggman_object_step_exec_tone_10_volume;
extern s32 cannons_core_eggman_object_step_exec_tone_17_volume;
extern s32 cannons_core_eggman_object_step_exec_tone_18_volume;

extern s32 cannons_core_eggman_moving_platform_phase_step;

extern f32 cannons_core_eggman_miu_chunk_basic_models_float_value;

void SlidingPlatformLandDestroy(task *tp);

void ObjectStep(task *tp);

void ObjectStepb(task *tp);


void ObjectStep(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(MovingPlatformWork));
        if (tp->mwp) {
            NJS_OBJECT *object;
            u32 attributes;
            f32 radius;
            tp->disp = ObjectStepDisp;
            tp->exec = ObjectStepExec;
            tp->dest = SlidingPlatformLandDestroy;
            twp->mode = 0;
            MP(tp)->origin = twp->pos;
            if (twp->scl.x < 0.1f) MP(tp)->endpoint = twp->pos;
            else {
                NJS_POINT3 endpoint;
                endpoint.x = twp->scl.x;
                endpoint.y = 0.0f;
                endpoint.z = 0.0f;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&twp->pos);
                njRotateY(NULL, twp->ang.z);
                njCalcPoint(NULL, &endpoint, &endpoint);
                njPopMatrixEx();
                MP(tp)->endpoint = endpoint;
            }
            MP(tp)->bob = 0.0f;
            MP(tp)->phase = 0;
            MP(tp)->angle = 0;
            MP(tp)->object = cannons_core_eggman_miu_chunk_basic_models_object_01;
            object = &MP(tp)->object;
            object->evalflags &= ~3;
            object->ang.x = object->ang.z = 0;
            object->ang.y = twp->ang.y;
            object->pos.x = twp->pos.x;
            object->pos.y = twp->pos.y;
            object->pos.z = twp->pos.z;
            attributes = 0x08000001;
            radius = 15.0f + object->model->r;
            if (!(radius > 200.0f)) {
                if (radius > 100.0f) attributes |= 0x20000000;
                else if (radius > 30.0f) attributes |= 0x40000000;
                else attributes |= 0x60000000;
            }
            LandAddMobileEntry(attributes, tp, object);
            if ((twp->ang.x & 15) % 6 == 4 || (twp->ang.x & 15) % 6 == 5) twp->btimer = 120;
            {
                task *child = CreateChildTask(2, ObjectStepChildExec, tp);
                if (child) {
                    child->twp->pos = tp->twp->pos;
                    child->twp->ang.x = child->twp->ang.z = 0;
                    child->twp->ang.y = tp->twp->ang.y;
                    CCL_Init(child, cannons_core_eggman_miu_chunk_basic_models_collision_shapes, 1, 4);
                }
            }
        }
    }
}

void ObjectStepb(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(MovingPlatformWork));
        if (tp->mwp) {
            NJS_OBJECT *object;
            u32 attributes;
            f32 radius;
            tp->disp = ObjectStepbDisp;
            tp->exec = ObjectStepExec;
            tp->dest = SlidingPlatformLandDestroy;
            twp->mode = 0;
            MP(tp)->origin = twp->pos;
            if (twp->scl.x < 0.1f) MP(tp)->endpoint = twp->pos;
            else {
                NJS_POINT3 endpoint;
                endpoint.x = twp->scl.x;
                endpoint.y = 0.0f;
                endpoint.z = 0.0f;
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateEx(&twp->pos);
                njRotateY(NULL, twp->ang.z);
                njCalcPoint(NULL, &endpoint, &endpoint);
                njPopMatrixEx();
                MP(tp)->endpoint = endpoint;
            }
            MP(tp)->bob = 0.0f;
            MP(tp)->phase = 0;
            MP(tp)->angle = 0;
            MP(tp)->object = cannons_core_eggman_miu_chunk_basic_models_object_02;
            object = &MP(tp)->object;
            object->evalflags &= ~3;
            object->ang.x = object->ang.z = 0;
            object->ang.y = twp->ang.y;
            object->pos.x = twp->pos.x;
            object->pos.y = twp->pos.y;
            object->pos.z = twp->pos.z;
            attributes = 0x08000001;
            radius = 15.0f + object->model->r;
            if (!(radius > 200.0f)) {
                if (radius > 100.0f) attributes |= 0x20000000;
                else if (radius > 30.0f) attributes |= 0x40000000;
                else attributes |= 0x60000000;
            }
            LandAddMobileEntry(attributes, tp, object);
            if ((twp->ang.x & 15) % 6 == 4 || (twp->ang.x & 15) % 6 == 5) twp->btimer = 120;

        }
    }
}

void SlidingPlatformLandDestroy(task *tp)
#define MOBILE_LAND_WORK_HAS_MODEL ((NJS_OBJECT *)tp->mwp)->model
#define MOBILE_LAND_WORK_OBJECT tp->mwp
{
    if (MOBILE_LAND_WORK_HAS_MODEL)
        LandRemoveMobileEntry(tp, MOBILE_LAND_WORK_OBJECT);
    syFree(tp->mwp);
    tp->mwp = NULL;
}
#undef MOBILE_LAND_WORK_OBJECT
#undef MOBILE_LAND_WORK_HAS_MODEL

/** Runs the selected travel cycle and waits for a rider before starting the triggered lift variant. */
void ObjectStepExec(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        s8 *paused = &sa2GameState.timeStopMask;
        s32 occupied;
        Angle heading;
        f32 rotationalSpeed;
        f32 rotationFraction;
        f64 fullRotation = 360.0;
        NJS_POINT3 previous;
        if (!*paused) SE_CallV2_Timer(10, tp->ctp, 1, (s16)cannons_core_eggman_object_step_exec_tone_10_volume, 120, &twp->pos);
        occupied = IsPlayerOnMobileLandTask(0, tp);
        previous = twp->pos;
        switch ((twp->ang.x & 15) % 6) {
        case 0: break;
        case 3: {
            NJS_POINT3 radius;
            rotationalSpeed = (f32)(fullRotation * ((cannons_core_eggman_moving_platform_speed_bias + twp->scl.y) / (cannonscoreeggman_cannons_core_moving_platform_double_value * (stg35_cannons_core_moving_platform_float_constant_two_07 * twp->scl.x))));
            if (rotationalSpeed < cannons_core_eggman_moving_platform_speed_bias) rotationalSpeed = cannons_core_eggman_moving_platform_speed_bias;
            MOTION_FRACTION(rotationFraction, cannonscoreeggman_cannons_core_moving_platform_float_value / rotationalSpeed + (s32)(cannons_core_eggman_moving_platform_speed_bias + twp->scl.z), (s32)(cannons_core_eggman_moving_platform_speed_bias + twp->scl.z));
            MP(tp)->angle = (s32)(cannonscoreeggman_cannons_core_moving_platform_float_value_2 * (cannonscoreeggman_cannons_core_moving_platform_float_value * rotationFraction));
            radius.x = twp->scl.x;
            radius.y = stg35_cannons_core_moving_platform_float_constant_zero_02;
            radius.z = stg35_cannons_core_moving_platform_float_constant_zero_02;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&MP(tp)->endpoint);
            njRotateY(NULL, twp->ang.z + (heading = MP(tp)->angle + 0x8000));
            njCalcPoint(NULL, &radius, &twp->pos);
            njPopMatrixEx();
            break;
        }
        case 1: {
            f32 speed = cannons_core_eggman_moving_platform_speed_bias + twp->scl.y;
            f32 fraction;
            if (speed < cannons_core_eggman_object_step_exec_speed_threshold) speed = cannons_core_eggman_object_step_exec_speed_threshold;
            MOTION_FRACTION(fraction, (s32)(cannons_core_eggman_moving_platform_speed_bias + twp->scl.z) + twp->scl.x / speed, (s32)(cannons_core_eggman_moving_platform_speed_bias + twp->scl.z));
            twp->pos.y = MP(tp)->origin.y + fraction * twp->scl.x;
            break;
        }
        case 2: {
            f32 speed = cannons_core_eggman_moving_platform_speed_bias + twp->scl.y;
            NJS_POINT3 distance;
            if (speed < cannons_core_eggman_object_step_exec_speed_threshold) speed = cannons_core_eggman_object_step_exec_speed_threshold;
            { f32 fraction;
                MOTION_FRACTION(fraction, (s32)(cannons_core_eggman_moving_platform_speed_bias + twp->scl.z) + twp->scl.x / speed, (s32)(cannons_core_eggman_moving_platform_speed_bias + twp->scl.z));
                MP(tp)->fraction = fraction; }
            distance.x = MP(tp)->fraction * twp->scl.x;
            distance.y = stg35_cannons_core_moving_platform_float_constant_zero_02;
            distance.z = stg35_cannons_core_moving_platform_float_constant_zero_02;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&MP(tp)->origin);
            njRotateY(NULL, twp->ang.z);
            njCalcPoint(NULL, &distance, &twp->pos);
            njPopMatrixEx();
            break;
        }
        case 4:
            if (twp->smode & 1) {
                if (twp->smode & 2) {
                    if (!*paused) SE_CallV2_Timer(17, tp, 1, (s16)cannons_core_eggman_object_step_exec_tone_17_volume, 30, &twp->pos);
                    twp->pos.y -= cannons_core_eggman_moving_platform_speed_bias + twp->scl.y;
                    if (twp->pos.y < MP(tp)->origin.y) {
                        twp->pos.y = MP(tp)->origin.y;
                        twp->smode &= ~2;
                        twp->smode &= ~1;
                        SE_CallAtPoint(18, 0, 0, (s16)cannons_core_eggman_object_step_exec_tone_18_volume, &twp->pos);
                    }
                } else if (twp->btimer > 30) {
                    if (occupied || EitherPlayerWithinSphere(&MP(tp)->origin, stg35_cannons_core_moving_platform_float_constant_two_07 * (stg35_cannons_core_moving_platform_float_constant_ten_12 + stg35_cannons_core_moving_platform_float_constant_ten_12 * ((twp->ang.x >> 8) & 255)))) twp->smode |= 2;
                }
            } else {
                if (twp->smode & 2) {
                    if (!*paused) SE_CallV2_Timer(17, tp, 1, (s16)cannons_core_eggman_object_step_exec_tone_17_volume, 30, &twp->pos);
                    twp->pos.y += cannons_core_eggman_moving_platform_speed_bias + twp->scl.y;
                    if (twp->pos.y > MP(tp)->origin.y + twp->scl.x) {
                        twp->pos.y = MP(tp)->origin.y + twp->scl.x;
                        twp->smode &= ~2;
                        twp->smode |= 1;
                        SE_CallAtPoint(18, 0, 0, (s16)cannons_core_eggman_object_step_exec_tone_18_volume, &twp->pos);
                    }
                } else if (occupied && twp->btimer > 30) twp->smode |= 2;
            }
            if (occupied) twp->btimer = 0;
            else if (twp->btimer < 125) twp->btimer++;
            break;
        case 5:
            if (twp->smode & 1) {
                if (twp->smode & 2) {
                    twp->pos.y += cannons_core_eggman_moving_platform_speed_bias + twp->scl.y;
                    if (twp->pos.y > MP(tp)->origin.y) {
                        twp->pos.y = MP(tp)->origin.y;
                        twp->smode &= ~2;
                        twp->smode &= ~1;
                    }
                } else if (twp->btimer > 30) {
                    if (occupied || EitherPlayerWithinSphere(&MP(tp)->origin, stg35_cannons_core_moving_platform_float_constant_two_07 * (stg35_cannons_core_moving_platform_float_constant_ten_12 + stg35_cannons_core_moving_platform_float_constant_ten_12 * ((twp->ang.x >> 8) & 255)))) twp->smode |= 2;
                }
            } else {
                if (twp->smode & 2) {
                    twp->pos.y -= cannons_core_eggman_moving_platform_speed_bias + twp->scl.y;
                    if (twp->pos.y < MP(tp)->origin.y - twp->scl.x) {
                        twp->pos.y = MP(tp)->origin.y - twp->scl.x;
                        twp->smode &= ~2;
                        twp->smode |= 1;
                    }
                } else if (occupied && twp->btimer > 30) twp->smode |= 2;
            }
            if (occupied) twp->btimer = 0;
            else if (twp->btimer < 125) twp->btimer++;
            break;
        }
        previous.y += MP(tp)->bob;
        MP(tp)->phase = cannons_core_eggman_moving_platform_phase_step * (FRAME + (s32)njScalor(&MP(tp)->origin));
        MP(tp)->bob = cannons_core_eggman_miu_chunk_basic_models_float_value * njSin(MP(tp)->phase);
        if (tp->fwp) {
            NJS_VECTOR delta;
            f32 *d = &delta.x;
            f32 *a = &twp->pos.x;
            f32 *b = &previous.x;
            *d++ = *a++ - *b++;
            *d++ = *a++ - *b++;
            *d = *a - *b;
            delta.y += MP(tp)->bob;
            if (playertwp[0]) tp->fwp[0].pos_spd = delta;
            if (playertwp[1]) tp->fwp[1].pos_spd = delta;
        }
        MP(tp)->object.pos.x = twp->pos.x;
        MP(tp)->object.pos.y = twp->pos.y + MP(tp)->bob;
        MP(tp)->object.pos.z = twp->pos.z;
        if (EitherPlayerWithinSphere((NJS_POINT3 *)&MP(tp)->object.pos, cannonscoreeggman_cannons_core_moving_platform_float_value_3 + MP(tp)->object.model->r)) twp->flag |= 0x100;
        else twp->flag &= ~0x100;
    }
}

#include <common/moving_platform_work.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST cannons_core_eggman_miu_chunk_basic_models_texture_list_01;
extern NJS_TEXLIST cannons_core_eggman_miu_chunk_basic_models_texture_list_02;
extern NJS_CNK_MODEL cannons_core_eggman_miu_chunk_basic_models_model_01;
extern NJS_CNK_MODEL cannons_core_eggman_miu_chunk_basic_models_model_03;

s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);

void ObjectStepDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 base;
    NJS_POINT3 position;

    njSetTexture(&cannons_core_eggman_miu_chunk_basic_models_texture_list_01);
    njPushMatrixEx();
    base = work->pos;
    position = base;
    position.y += ((MovingPlatformWork *)tp->mwp)->bob;
    njTranslateEx(&position);
    njRotateY(NULL, work->ang.y);
    njCnkDrawDirectModel(&cannons_core_eggman_miu_chunk_basic_models_model_01);
    njPopMatrixEx();
}

void ObjectStepbDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 base;
    NJS_POINT3 position;

    njSetTexture(&cannons_core_eggman_miu_chunk_basic_models_texture_list_02);
    OnControl3D(0x2400);
    njPushMatrixEx();
    base = work->pos;
    position = base;
    position.y += ((MovingPlatformWork *)tp->mwp)->bob;
    njTranslateEx(&position);
    njRotateY(NULL, work->ang.y);
    njCnkDrawDirectModel(&cannons_core_eggman_miu_chunk_basic_models_model_03);
    OffControl3D(0x2400);
    njPopMatrixEx();
}

void ObjectStepChildExec(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;

    work->pos = parent->twp->pos;
    work->pos.y += (( MovingPlatformWork  *)parent->mwp)->bob;
    CCL_Entry(tp);
}

#include "assets/stg35D/miu_chunk_basic_models.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[227];
    Uint32 end;
} CnkDiffuseStream227;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[241];
    Uint32 end;
} CnkDiffuseStream241;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream227[(sizeof(CnkDiffuseStream227) == 3644) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream241[(sizeof(CnkDiffuseStream241) == 3868) ? 1 : -1];
extern char cannons_core_eggman_collision_and_carrier_controls_et64_3_name[7];
extern char cannons_core_eggman_miu_chunk_basic_models_miu128_cg005_name[13];
extern char cannons_core_eggman_miu_chunk_basic_models_miu128_cg016_name[13];
extern char cannons_core_eggman_miu_chunk_basic_models_miu64_cg003_name[12];
extern char cannons_core_eggman_miu_chunk_basic_models_miu64_cg005_name[12];
extern char cannons_core_eggman_miu_chunk_basic_models_miu64_cg006_name[12];
extern char cannons_core_eggman_miu_chunk_basic_models_miu64_cg007_name[12];
extern char cannons_core_eggman_miu_chunk_basic_models_miu64_cg010_name[12];
extern char cannons_core_eggman_miu_chunk_basic_models_miu64_cg020_name[12];
extern NJS_TEXNAME cannons_core_eggman_miu_chunk_basic_models_01_texture_names[9];
extern NJS_TEXLIST cannons_core_eggman_miu_chunk_basic_models_texture_list_01;
extern Sint16 cannons_core_eggman_miu_chunk_basic_models_model_01_polygon_commands[994];
extern CnkDiffuseStream227 cannons_core_eggman_miu_chunk_basic_models_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_eggman_miu_chunk_basic_models_model_01;
extern NJS_MATERIAL cannons_core_eggman_miu_chunk_basic_models_ninja_materials_01[1];
extern Sint16 cannons_core_eggman_miu_chunk_basic_models_01_model_face_indices[100];
extern NJS_MESHSET_GC24 cannons_core_eggman_miu_chunk_basic_models_01_model_mesh_sets[1];
extern NJS_POINT3 cannons_core_eggman_miu_chunk_basic_models_points_01[40];
extern NJS_VECTOR cannons_core_eggman_miu_chunk_basic_models_vectors_01[40];
extern NJS_MODEL cannons_core_eggman_miu_chunk_basic_models_01_model;
extern NJS_OBJECT cannons_core_eggman_miu_chunk_basic_models_object_01;
extern char cannons_core_eggman_miu_chunk_basic_models_miu128_cg007_name[13];
extern NJS_TEXNAME cannons_core_eggman_miu_chunk_basic_models_02_texture_names[10];
extern NJS_TEXLIST cannons_core_eggman_miu_chunk_basic_models_texture_list_02;
extern Sint16 cannons_core_eggman_miu_chunk_basic_models_model_03_polygon_commands[1048];
extern CnkDiffuseStream241 cannons_core_eggman_miu_chunk_basic_models_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_eggman_miu_chunk_basic_models_model_03;
extern NJS_MATERIAL cannons_core_eggman_miu_chunk_basic_models_ninja_materials_02[1];
extern Sint16 cannons_core_eggman_miu_chunk_basic_models_02_model_face_indices[100];
extern NJS_MESHSET_GC24 cannons_core_eggman_miu_chunk_basic_models_02_model_mesh_sets[1];
extern NJS_POINT3 cannons_core_eggman_miu_chunk_basic_models_points_02[40];
extern NJS_VECTOR cannons_core_eggman_miu_chunk_basic_models_vectors_02[40];
extern NJS_MODEL cannons_core_eggman_miu_chunk_basic_models_02_model;
extern NJS_OBJECT cannons_core_eggman_miu_chunk_basic_models_object_02;

char cannons_core_eggman_miu_chunk_basic_models_miu128_cg005_name[13] __attribute__((aligned(4))) = "miu128_cg005";

char cannons_core_eggman_miu_chunk_basic_models_miu128_cg016_name[13] __attribute__((aligned(4))) = "miu128_cg016";

char cannons_core_eggman_miu_chunk_basic_models_miu64_cg003_name[12] __attribute__((aligned(4))) = "miu64_cg003";

char cannons_core_eggman_miu_chunk_basic_models_miu64_cg005_name[12] __attribute__((aligned(4))) = "miu64_cg005";

char cannons_core_eggman_miu_chunk_basic_models_miu64_cg006_name[12] __attribute__((aligned(4))) = "miu64_cg006";

char cannons_core_eggman_miu_chunk_basic_models_miu64_cg007_name[12] __attribute__((aligned(4))) = "miu64_cg007";

char cannons_core_eggman_miu_chunk_basic_models_miu64_cg010_name[12] __attribute__((aligned(4))) = "miu64_cg010";

char cannons_core_eggman_miu_chunk_basic_models_miu64_cg020_name[12] __attribute__((aligned(4))) = "miu64_cg020";

NJS_TEXNAME cannons_core_eggman_miu_chunk_basic_models_01_texture_names[9] = {
#include "assets/stg35D/cannons_core_eggman_miu_chunk_basic_models_01_texture_names.inc"
    { cannons_core_eggman_miu_chunk_basic_models_01_texture_names_fields_0(cannons_core_eggman_collision_and_carrier_controls_et64_3_name) },
    { cannons_core_eggman_miu_chunk_basic_models_01_texture_names_fields_1(cannons_core_eggman_miu_chunk_basic_models_miu128_cg005_name) },
    { cannons_core_eggman_miu_chunk_basic_models_01_texture_names_fields_2(cannons_core_eggman_miu_chunk_basic_models_miu128_cg016_name) },
    { cannons_core_eggman_miu_chunk_basic_models_01_texture_names_fields_3(cannons_core_eggman_miu_chunk_basic_models_miu64_cg003_name) },
    { cannons_core_eggman_miu_chunk_basic_models_01_texture_names_fields_4(cannons_core_eggman_miu_chunk_basic_models_miu64_cg005_name) },
    { cannons_core_eggman_miu_chunk_basic_models_01_texture_names_fields_5(cannons_core_eggman_miu_chunk_basic_models_miu64_cg006_name) },
    { cannons_core_eggman_miu_chunk_basic_models_01_texture_names_fields_6(cannons_core_eggman_miu_chunk_basic_models_miu64_cg007_name) },
    { cannons_core_eggman_miu_chunk_basic_models_01_texture_names_fields_7(cannons_core_eggman_miu_chunk_basic_models_miu64_cg010_name) },
    { cannons_core_eggman_miu_chunk_basic_models_01_texture_names_fields_8(cannons_core_eggman_miu_chunk_basic_models_miu64_cg020_name) },
};

NJS_TEXLIST cannons_core_eggman_miu_chunk_basic_models_texture_list_01 = {
#include "assets/stg35D/cannons_core_eggman_miu_chunk_basic_models_texture_list_01.inc"
    cannons_core_eggman_miu_chunk_basic_models_texture_list_01_fields_0(cannons_core_eggman_miu_chunk_basic_models_01_texture_names)
};

Sint16 cannons_core_eggman_miu_chunk_basic_models_model_01_polygon_commands[994] = {
ASSET_cannons_core_eggman_miu_chunk_basic_models_model_01_polygon_commands
};

CnkDiffuseStream227 cannons_core_eggman_miu_chunk_basic_models_vertex_commands_01 = {
ASSET_cannons_core_eggman_miu_chunk_basic_models_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_eggman_miu_chunk_basic_models_model_01 = {
#include "assets/stg35D/cannons_core_eggman_miu_chunk_basic_models_model_01.inc"
    cannons_core_eggman_miu_chunk_basic_models_model_01_fields_0((Sint32*)&cannons_core_eggman_miu_chunk_basic_models_vertex_commands_01, cannons_core_eggman_miu_chunk_basic_models_model_01_polygon_commands)
};

NJS_MATERIAL cannons_core_eggman_miu_chunk_basic_models_ninja_materials_01[1] = {
ASSET_cannons_core_eggman_miu_chunk_basic_models_ninja_materials_01
};

Sint16 cannons_core_eggman_miu_chunk_basic_models_01_model_face_indices[100] = {
ASSET_lbl_35_data_7B6C8
};

NJS_MESHSET_GC24 cannons_core_eggman_miu_chunk_basic_models_01_model_mesh_sets[1] = {
#include "assets/stg35D/cannons_core_eggman_miu_chunk_basic_models_0_odel_mesh_sets.inc"
cannons_core_eggman_miu_chunk_basic_models_0_odel_mesh_sets_fields_0(cannons_core_eggman_miu_chunk_basic_models_01_model_face_indices)
};

NJS_POINT3 cannons_core_eggman_miu_chunk_basic_models_points_01[40] = {
ASSET_cannons_core_eggman_miu_chunk_basic_models_points_01
};

NJS_VECTOR cannons_core_eggman_miu_chunk_basic_models_vectors_01[40] = {
ASSET_cannons_core_eggman_miu_chunk_basic_models_vectors_01
};

NJS_MODEL cannons_core_eggman_miu_chunk_basic_models_01_model = {
#include "assets/stg35D/cannons_core_eggman_miu_chunk_basic_models_01_model.inc"
    cannons_core_eggman_miu_chunk_basic_models_01_model_fields_0(cannons_core_eggman_miu_chunk_basic_models_points_01, cannons_core_eggman_miu_chunk_basic_models_vectors_01, (NJS_MESHSET*)&cannons_core_eggman_miu_chunk_basic_models_01_model_mesh_sets, cannons_core_eggman_miu_chunk_basic_models_ninja_materials_01)
};

NJS_OBJECT cannons_core_eggman_miu_chunk_basic_models_object_01 = {
#include "assets/stg35D/cannons_core_eggman_miu_chunk_basic_models_object_01.inc"
    cannons_core_eggman_miu_chunk_basic_models_object_01_fields_0(&cannons_core_eggman_miu_chunk_basic_models_01_model, NULL, NULL)
};

char cannons_core_eggman_miu_chunk_basic_models_miu128_cg007_name[13] __attribute__((aligned(4))) = "miu128_cg007";

NJS_TEXNAME cannons_core_eggman_miu_chunk_basic_models_02_texture_names[10] = {
#include "assets/stg35D/cannons_core_eggman_miu_chunk_basic_models_02_texture_names.inc"
    { cannons_core_eggman_miu_chunk_basic_models_02_texture_names_fields_0(cannons_core_eggman_collision_and_carrier_controls_et64_3_name) },
    { cannons_core_eggman_miu_chunk_basic_models_02_texture_names_fields_1(cannons_core_eggman_miu_chunk_basic_models_miu128_cg005_name) },
    { cannons_core_eggman_miu_chunk_basic_models_02_texture_names_fields_2(cannons_core_eggman_miu_chunk_basic_models_miu128_cg016_name) },
    { cannons_core_eggman_miu_chunk_basic_models_02_texture_names_fields_3(cannons_core_eggman_miu_chunk_basic_models_miu64_cg003_name) },
    { cannons_core_eggman_miu_chunk_basic_models_02_texture_names_fields_4(cannons_core_eggman_miu_chunk_basic_models_miu64_cg006_name) },
    { cannons_core_eggman_miu_chunk_basic_models_02_texture_names_fields_5(cannons_core_eggman_miu_chunk_basic_models_miu64_cg007_name) },
    { cannons_core_eggman_miu_chunk_basic_models_02_texture_names_fields_6(cannons_core_eggman_miu_chunk_basic_models_miu64_cg010_name) },
    { cannons_core_eggman_miu_chunk_basic_models_02_texture_names_fields_7(cannons_core_eggman_miu_chunk_basic_models_miu64_cg020_name) },
    { cannons_core_eggman_miu_chunk_basic_models_02_texture_names_fields_8(cannons_core_eggman_miu_chunk_basic_models_miu128_cg007_name) },
    { cannons_core_eggman_miu_chunk_basic_models_02_texture_names_fields_9(cannons_core_eggman_miu_chunk_basic_models_miu64_cg005_name) },
};

NJS_TEXLIST cannons_core_eggman_miu_chunk_basic_models_texture_list_02 = {
#include "assets/stg35D/cannons_core_eggman_miu_chunk_basic_models_texture_list_02.inc"
    cannons_core_eggman_miu_chunk_basic_models_texture_list_02_fields_0(cannons_core_eggman_miu_chunk_basic_models_02_texture_names)
};

Sint16 cannons_core_eggman_miu_chunk_basic_models_model_03_polygon_commands[1048] = {
ASSET_cannons_core_eggman_miu_chunk_basic_models_model_03_polygon_commands
};

CnkDiffuseStream241 cannons_core_eggman_miu_chunk_basic_models_vertex_commands_02 = {
ASSET_cannons_core_eggman_miu_chunk_basic_models_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_eggman_miu_chunk_basic_models_model_03 = {
#include "assets/stg35D/cannons_core_eggman_miu_chunk_basic_models_model_03.inc"
    cannons_core_eggman_miu_chunk_basic_models_model_03_fields_0((Sint32*)&cannons_core_eggman_miu_chunk_basic_models_vertex_commands_02, cannons_core_eggman_miu_chunk_basic_models_model_03_polygon_commands)
};

NJS_MATERIAL cannons_core_eggman_miu_chunk_basic_models_ninja_materials_02[1] = {
ASSET_cannons_core_eggman_miu_chunk_basic_models_ninja_materials_02
};

Sint16 cannons_core_eggman_miu_chunk_basic_models_02_model_face_indices[100] = {
ASSET_lbl_35_data_7D3D0
};

NJS_MESHSET_GC24 cannons_core_eggman_miu_chunk_basic_models_02_model_mesh_sets[1] = {
#include "assets/stg35D/cannons_core_eggman_miu_chunk_basic_models_model_mesh_sets.inc"
cannons_core_eggman_miu_chunk_basic_models_model_mesh_sets_fields_0(cannons_core_eggman_miu_chunk_basic_models_02_model_face_indices)
};

NJS_POINT3 cannons_core_eggman_miu_chunk_basic_models_points_02[40] = {
ASSET_cannons_core_eggman_miu_chunk_basic_models_points_02
};

NJS_VECTOR cannons_core_eggman_miu_chunk_basic_models_vectors_02[40] = {
ASSET_cannons_core_eggman_miu_chunk_basic_models_vectors_02
};

NJS_MODEL cannons_core_eggman_miu_chunk_basic_models_02_model = {
#include "assets/stg35D/cannons_core_eggman_miu_chunk_basic_models_02_model.inc"
    cannons_core_eggman_miu_chunk_basic_models_02_model_fields_0(cannons_core_eggman_miu_chunk_basic_models_points_02, cannons_core_eggman_miu_chunk_basic_models_vectors_02, (NJS_MESHSET*)&cannons_core_eggman_miu_chunk_basic_models_02_model_mesh_sets, cannons_core_eggman_miu_chunk_basic_models_ninja_materials_02)
};

NJS_OBJECT cannons_core_eggman_miu_chunk_basic_models_object_02 = {
#include "assets/stg35D/cannons_core_eggman_miu_chunk_basic_models_object_02.inc"
    cannons_core_eggman_miu_chunk_basic_models_object_02_fields_0(&cannons_core_eggman_miu_chunk_basic_models_02_model, NULL, NULL)
};

#include <samt/sonic/c_colli/ccl_info.h>
NJS_TEXLIST* cannons_core_eggman_miu_chunk_basic_models_texture_list_table[3] = {
    &cannons_core_eggman_miu_chunk_basic_models_texture_list_01,
    &cannons_core_eggman_miu_chunk_basic_models_texture_list_02,
    0
};

s32 cannons_core_eggman_moving_platform_phase_step =
ASSET_lbl_35_data_7D8DC
;

f32 cannons_core_eggman_miu_chunk_basic_models_float_value =
ASSET_cannons_core_eggman_miu_chunk_basic_models_float_value
;

CCL_INFO cannons_core_eggman_miu_chunk_basic_models_collision_shapes[1] = {
ASSET_cannons_core_eggman_miu_chunk_basic_models_collision_shapes
};
s32 cannons_core_eggman_object_step_exec_tone_10_volume =
ASSET_lbl_35_data_7D914
;
s32 cannons_core_eggman_object_step_exec_tone_17_volume =
ASSET_lbl_35_data_7D918
;
s32 cannons_core_eggman_object_step_exec_tone_18_volume =
ASSET_lbl_35_data_7D91C
;
