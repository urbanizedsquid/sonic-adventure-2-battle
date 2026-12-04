/** Laser eyes called in by the Egg Quarters patrol robots. */
#include "assets/stg26D/laser_models.inc"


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

#include <OBJECT/chunk_geometry.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[56];
    Uint32 end;
} CnkNormalStream56;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkNormalStream56[(sizeof(CnkNormalStream56) == 1356) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
extern char egg_quarters_dz_eq_patbug_lazer64_label_1[21];
extern NJS_TEXNAME egg_quarters_laser_models_texture_list_1_names[1];
extern NJS_TEXLIST egg_quarters_laser_models_texture_list_1;
extern Sint16 egg_quarters_laser_models_chunk_model_1_polygons[470];
extern CnkNormalStream56 egg_quarters_laser_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL egg_quarters_laser_models_chunk_model_1;
extern char egg_quarters_dz_eq_lazer32_label_1[14];
extern NJS_TEXNAME egg_quarters_laser_models_texture_list_2_names[1];
extern NJS_TEXLIST egg_quarters_laser_models_texture_list_2;
extern Sint16 egg_quarters_laser_models_chunk_model_2_polygons[40];
extern CnkDiffuseStream8 egg_quarters_laser_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL egg_quarters_laser_models_chunk_model_2;

char egg_quarters_dz_eq_patbug_lazer64_label_1[21] __attribute__((aligned(4))) = "dz_eq_patbug_lazer64";

NJS_TEXNAME egg_quarters_laser_models_texture_list_1_names[1] = {
#include "assets/stg26D/egg_quarters_laser_models_texture_list_1_names.inc"
    { egg_quarters_laser_models_texture_list_1_names_fields_0(egg_quarters_dz_eq_patbug_lazer64_label_1) },
};

NJS_TEXLIST egg_quarters_laser_models_texture_list_1 = {
#include "assets/stg26D/egg_quarters_laser_models_texture_list_1.inc"
    egg_quarters_laser_models_texture_list_1_fields_0(egg_quarters_laser_models_texture_list_1_names)
};

Sint16 egg_quarters_laser_models_chunk_model_1_polygons[470] = {
ASSET_egg_quarters_laser_models_chunk_model_1_polygons
};

CnkNormalStream56 egg_quarters_laser_models_chunk_model_1_vertices = {
ASSET_egg_quarters_laser_models_chunk_model_1_vertices
};

NJS_CNK_MODEL egg_quarters_laser_models_chunk_model_1 = {
#include "assets/stg26D/egg_quarters_laser_models_chunk_model_1.inc"
    egg_quarters_laser_models_chunk_model_1_fields_0((Sint32*)&egg_quarters_laser_models_chunk_model_1_vertices, egg_quarters_laser_models_chunk_model_1_polygons)
};

char egg_quarters_dz_eq_lazer32_label_1[14] __attribute__((aligned(4))) = "dz_eq_lazer32";

NJS_TEXNAME egg_quarters_laser_models_texture_list_2_names[1] = {
#include "assets/stg26D/egg_quarters_laser_models_texture_list_2_names.inc"
    { egg_quarters_laser_models_texture_list_2_names_fields_0(egg_quarters_dz_eq_lazer32_label_1) },
};

NJS_TEXLIST egg_quarters_laser_models_texture_list_2 = {
#include "assets/stg26D/egg_quarters_laser_models_texture_list_2.inc"
    egg_quarters_laser_models_texture_list_2_fields_0(egg_quarters_laser_models_texture_list_2_names)
};

Sint16 egg_quarters_laser_models_chunk_model_2_polygons[40] = {
ASSET_egg_quarters_laser_models_chunk_model_2_polygons
};

CnkDiffuseStream8 egg_quarters_laser_models_chunk_model_2_vertices = {
ASSET_egg_quarters_laser_models_chunk_model_2_vertices
};

NJS_CNK_MODEL egg_quarters_laser_models_chunk_model_2 = {
#include "assets/stg26D/egg_quarters_laser_models_chunk_model_2.inc"
    egg_quarters_laser_models_chunk_model_2_fields_0((Sint32*)&egg_quarters_laser_models_chunk_model_2_vertices, egg_quarters_laser_models_chunk_model_2_polygons)
};

#include "samt/sonic/task.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/ninja/njdirect.h"

typedef union EyeRenderResource {
    NJS_TEXLIST *textures;
    NJS_DIRECT_HEAD *model;
} EyeRenderResource;

size_assert(EyeRenderResource, 4);

void EyeWaitForActivation(task *);
void PlayEyeSound(task *);
void UpdateEyeBeamCollision(task *);
void StartObjectEyeTracking(task *);
void UpdateEyeBeamRange(task *);
void UpdateEyeSpiral(task *);

NJS_TEXLIST *egg_quarters_laser_models_texture_lists[3] = {
#include "assets/stg26D/egg_quarters_laser_models_texture_lists.inc"
    egg_quarters_laser_models_texture_lists_fields_0(&egg_quarters_laser_models_texture_list_1, &egg_quarters_laser_models_texture_list_2),
};

f32 eggquater_object_eye_float_value =
ASSET_lbl_26_data_54218
;
f32 eggquater_object_eye_float_value_2 =
ASSET_lbl_26_data_5421C
;
s32 egg_quarters_laser_models_signed_words_1 =
ASSET_egg_quarters_laser_models_signed_words_1
;

EyeRenderResource egg_quarters_laser_models_eye_render_resource_records[8] = {
    { NULL }, { &egg_quarters_laser_models_texture_list_1 }, { NULL }, { NULL },
    { NULL }, { &egg_quarters_laser_models_texture_list_2 }, { NULL }, { NULL },
};

task_exec egg_quarters_laser_models_task_callbacks_1[3] = { EyeWaitForActivation, PlayEyeSound, UpdateEyeBeamCollision };
task_exec egg_quarters_laser_models_task_callbacks_2[3] = { StartObjectEyeTracking, UpdateEyeBeamRange, UpdateEyeSpiral };

CCL_INFO egg_quarters_laser_models_collision_shapes[2] = {
ASSET_egg_quarters_laser_models_collision_shapes
};

char ObjectEyeExecTaskName[] = {
ASSET_ObjectEyeExecTaskName
};
s32 egg_quarters_laser_models_signed_words_2 =
ASSET_egg_quarters_laser_models_signed_words_2
;

#include <Collision/collision_query_gc.h>
#include <MAIN/camera_position_api.h>
#include <MAIN/clipped_model_api.h>
#include <MAIN/game_state.h>
#include <MAIN/particle_rectangle_api.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/sound_voice_api.h>
#include <include/STAGE/stg26_egg_quarters/interaction_api.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <stdlib.h>

typedef struct EyeWork {
    s32 state;
    s32 pending;
    s32 phase;
    s32 timer;
    s32 spawnIndex;
    f32 beamScale;
    Angle rotation;
    Angle angularVelocity;
    f32 radialScale;
    f32 radialVelocity;
    f32 verticalScale;
    f32 verticalVelocity;
    f32 brightness;
    f32 brightnessVelocity;
    f32 beamOffset;
    f32 beamSpeed;
} EyeWork;
size_assert(EyeWork, 0x40);


#define EYE_WORK(tp) ((EyeWork *)(tp)->awp)

NJS_POINT3 egg_quarters_object_eye_points[4];
s32 egg_quarters_object_eye_signed_words_5;
s32 egg_quarters_object_eye_signed_words_4;
s32 egg_quarters_object_eye_flag;
s32 egg_quarters_object_eye_signed_words_3;
s32 egg_quarters_object_eye_signed_words_2[12];
s32 egg_quarters_object_eye_signed_words_1[12];

extern s32 egg_quarters_laser_models_signed_words_1;
extern s32 egg_quarters_laser_models_signed_words_2;
extern s32 egg_quarters_eye_motion_tuning_signed_words;
extern f32 eggquater_object_eye_float_value;
extern f32 eggquater_object_eye_float_value_2;
extern f32 eggquater_object_eye_float_value_3;
extern f32 eggquater_object_eye_float_value_4;
extern f32 eggquater_object_eye_float_value_5;
extern f32 eggquater_object_eye_float_value_6;
extern f32 eggquater_object_eye_float_value_7;
extern f32 eggquater_object_eye_float_value_8;
extern EyeRenderResource egg_quarters_laser_models_eye_render_resource_records[8];
extern task_exec egg_quarters_laser_models_task_callbacks_1[3];
extern task_exec egg_quarters_laser_models_task_callbacks_2[3];
extern CCL_INFO egg_quarters_laser_models_collision_shapes[2];
extern char ObjectEyeExecTaskName[];
extern NJS_TEXLIST egg_quarters_laser_models_texture_list_1;
extern NJS_TEXLIST egg_quarters_laser_models_texture_list_2;
extern NJS_CNK_MODEL egg_quarters_laser_models_chunk_model_1;
extern NJS_CNK_MODEL egg_quarters_laser_models_chunk_model_2;

void *MAlloc(u32 bytes);
f64 __frsqrte(f64);
__declspec(weak) f32 sqrtf(f32 x);

void ObjectEyeDestroy(task *tp);
void ObjectEyeExec(task *tp);
void ObjectEyeDisplay(task *tp);
EyeWork *AllocEyeWork(task *tp);
void FreeObjectEyeWork(task *tp);
void SetEyeState(task *tp, s32 state);
void UpdateEyeState(task *tp);
void RequestObjectEyeState(task *tp, s32 state);
void PlaceObjectEyeAroundPlayer(task *tp);

void GolemPolarPosition(Angle angle, f32 radius, f32 *x, f32 *z);
void VectorScaledDraw(NJS_CNK_MODEL *model, const NJS_VECTOR *scale);
void CalcVectorAnglesYX(f32 x, f32 y, f32 z, Angle *pitch, Angle *yaw);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void gjSetRenderControlMask(u32 alpha, u32 flags);
void gjSetChunkBlendFlags(s32 flags);
void constant_material_set(f32 red, f32 green, f32 blue, f32 alpha);
s32 CastLandCollisionRay(CollisionRayQuery *query);

void CreateObjectEye(s32 index)
{
    s32 *destination;
    task *tp;
    s32 count;
    s32 i;

    tp = CreateElementalTask(IM_TWK | IM_FWK, LEV_2, ObjectEyeExec, ObjectEyeExecTaskName);
    if (tp != NULL) {
        AllocEyeWork(tp);
        tp->disp = ObjectEyeDisplay;
        tp->dest = ObjectEyeDestroy;

        {
            f32 sample = (1.0f / 32768.0f) * (f32)rand();
            s32 available = egg_quarters_object_eye_signed_words_4;
            s32 selected = (s32)((f32)available * sample);
            EYE_WORK(tp)->spawnIndex = egg_quarters_object_eye_signed_words_2[selected];
        }

        i = 0;
        destination = egg_quarters_object_eye_signed_words_2;
        count = egg_quarters_object_eye_signed_words_4;
        /* The compaction pass discards the old tail when the count is reduced. */
        while (i < count) {
            if (EYE_WORK(tp)->spawnIndex == egg_quarters_object_eye_signed_words_2[i]) {
                ++i;
            }
            *destination = egg_quarters_object_eye_signed_words_2[i];
            ++i;
            ++destination;
        }
        --egg_quarters_object_eye_signed_words_4;

        PlaceObjectEyeAroundPlayer(tp);
        CCL_Init(tp, egg_quarters_laser_models_collision_shapes, 2, 4);
        SetEyeState(tp, 0);
        tp->work.l = index;
        ++egg_quarters_object_eye_signed_words_5;
    }
}

void ObjectEyeDestroy(task *tp)
{
    FreeObjectEyeWork(tp);
    --egg_quarters_object_eye_signed_words_5;
}

void ObjectEyeExec(task *tp)
{
    taskwk *work = tp->twp;

    UpdateEyeState(tp);
    if (EYE_WORK(tp)->state != 2
        && (!sa2GameState.hudEnabled || (s8)sa2GameState.padReadControlBytes[4] == 1
            || sa2GameState.renderPlayer || sa2GameState.stopped39Signed == 1)) {
        RequestObjectEyeState(tp, 2);
    } else {
        CCL_Entry(tp);
    }
    egg_quarters_object_eye_points[tp->work.l] = work->pos;
}

void ObjectEyeDisplay(task *tp)
{
    taskwk *work = tp->twp;
    f32 brightness;
    struct {
        f32 radial;
        f32 vertical;
    } objectScale;
    NJS_VECTOR scale;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    if (EYE_WORK(tp)->state == 2) {
        njRotateY(NULL, EYE_WORK(tp)->rotation);
        objectScale.radial = EYE_WORK(tp)->radialScale;
        njScale(NULL, objectScale.radial, (objectScale.vertical = EYE_WORK(tp)->verticalScale), objectScale.radial);
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, work->ang.x);

        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x8810);
        gjSetChunkBlendFlags(0xD00);
        gjSetRenderControlMask(0xFF, 0xB00);
        brightness = EYE_WORK(tp)->brightness;
        constant_material_set(brightness, brightness, brightness, brightness);
        njSetTexture(&egg_quarters_laser_models_texture_list_1);
        njCnkDrawDirectModel(&egg_quarters_laser_models_chunk_model_1);
        gjSetChunkBlendFlags(0x2500);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    } else {
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, work->ang.x);
        njSetTexture(&egg_quarters_laser_models_texture_list_1);
        if (egg_quarters_object_eye_signed_words_3 != 0) {
            ds_DrawModelClip(egg_quarters_laser_models_eye_render_resource_records[3].model);
        } else {
            njCnkDrawDirectModel(&egg_quarters_laser_models_chunk_model_1);
        }
    }

    if (EYE_WORK(tp)->state == 1) {
        scale.z = EYE_WORK(tp)->beamScale;
        scale.x = scale.y = 1.0f;
        njTranslate(NULL, 0.0f, 1.7276f, -3.2056f + EYE_WORK(tp)->beamOffset);
        SaveControl3D();
        OnControl3D(0x8000);
        gjSetChunkBlendFlags(0x900);
        njSetTexture(&egg_quarters_laser_models_texture_list_2);
        VectorScaledDraw(&egg_quarters_laser_models_chunk_model_2, &scale);
        gjSetChunkBlendFlags(0x2500);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        LoadControl3D();
    }
    njPopMatrixEx();
}

EyeWork *AllocEyeWork(task *tp)
{
    tp->awp = MAlloc(sizeof(EyeWork));
    if (!tp->awp) {
        return NULL;
    }

    EYE_WORK(tp)->angularVelocity = 0;
    EYE_WORK(tp)->rotation = 0;
    EYE_WORK(tp)->radialScale = 1.0f;
    EYE_WORK(tp)->radialVelocity = 0.0f;
    EYE_WORK(tp)->verticalScale = 1.0f;
    EYE_WORK(tp)->verticalVelocity = 0.0f;
    EYE_WORK(tp)->brightness = 1.0f;
    EYE_WORK(tp)->brightnessVelocity = 0.0f;
    EYE_WORK(tp)->beamScale = 0.0f;
    EYE_WORK(tp)->beamOffset = 0.0f;
    EYE_WORK(tp)->beamSpeed = 0.0f;
    return EYE_WORK(tp);
}

void FreeObjectEyeWork(task *tp)
{
    if (tp->awp) {
        syFree(tp->awp);
        tp->awp =  NULL ;
    }
}

void SetEyeState(task *tp, s32 state)
{
    EYE_WORK(tp)->state = state;
    EYE_WORK(tp)->pending = -1;
    EYE_WORK(tp)->phase = 0;
    EYE_WORK(tp)->timer = 0;
    egg_quarters_laser_models_task_callbacks_1[EYE_WORK(tp)->state](tp);
}

void UpdateEyeState(task *tp)
{
    s32 *pending = &EYE_WORK(tp)->pending;

    if (*pending != -1) {
        EYE_WORK(tp)->state = *pending;
        EYE_WORK(tp)->pending = -1;
        EYE_WORK(tp)->phase = 0;
        EYE_WORK(tp)->timer = 0;
        egg_quarters_laser_models_task_callbacks_1[EYE_WORK(tp)->state](tp);
    }
    egg_quarters_laser_models_task_callbacks_2[EYE_WORK(tp)->state](tp);
    ++EYE_WORK(tp)->timer;
}

void RequestObjectEyeState(task *tp, s32 state)
{
     EYE_WORK (tp)->pending =  state ;
}

void EyeWaitForActivation(task *tp)
{
}

void StartObjectEyeTracking(task *tp)
{
    RequestObjectEyeState(tp, 1);
}

void PlayEyeSound(task *tp)
{
    SE_Call(6, tp, 0, 0);
    SE_SetVoiceVolume(tp, -1, (s8)egg_quarters_laser_models_signed_words_1);
}

void UpdateEyeBeamRange(task *tp)
{
    taskwk *work = tp->twp;
    f32 distance;

    switch (EYE_WORK(tp)->phase) {
    case 0:
        CalcVectorAnglesYX(work->pos.x - playertwp[0]->pos.x,
                    work->pos.y - playertwp[0]->pos.y,
                           work->pos.z - playertwp[0]->pos.z,
                    &work->ang.x, &work->ang.y);
        {
            EyeWork *eye = EYE_WORK(tp);
            distance = njDistanceP2P(&work->pos, &playertwp[0]->pos);
            distance *= 0.25f;
            distance = (f32)eye->timer * distance;
            eye->beamScale = distance;
            work->cwp->info[1].b = distance;
        }
        if (EYE_WORK(tp)->timer == 20) {
            ++EYE_WORK(tp)->phase;
            distance = njDistanceP2P(&work->pos, &playertwp[0]->pos);
            distance *= 0.25f;
            EYE_WORK(tp)->beamSpeed = distance;
        }
        break;
    case 1:
        EYE_WORK(tp)->beamOffset -= EYE_WORK(tp)->beamSpeed;
        break;
    }

    if (EYE_WORK(tp)->timer == 30) {
        RequestObjectEyeState(tp, 2);
    }
}

void UpdateEyeBeamCollision(task *tp)
{
    taskwk *work = tp->twp;

    work->cwp->info[1].b = EYE_WORK(tp)->beamScale = 0.0f;
    EYE_WORK(tp)->angularVelocity = egg_quarters_laser_models_signed_words_2;
    EYE_WORK(tp)->radialVelocity = eggquater_object_eye_float_value_3;
    EYE_WORK(tp)->verticalVelocity = eggquater_object_eye_float_value_5;
    EYE_WORK(tp)->brightnessVelocity = eggquater_object_eye_float_value_7;
}

void UpdateEyeSpiral(task *tp)
{
    EYE_WORK(tp)->angularVelocity += egg_quarters_eye_motion_tuning_signed_words;
    EYE_WORK(tp)->radialVelocity += eggquater_object_eye_float_value_4;
    EYE_WORK(tp)->verticalVelocity += eggquater_object_eye_float_value_6;
    EYE_WORK(tp)->brightnessVelocity += eggquater_object_eye_float_value_8;
    EYE_WORK(tp)->rotation += EYE_WORK(tp)->angularVelocity;
    EYE_WORK(tp)->radialScale += EYE_WORK(tp)->radialVelocity;
    EYE_WORK(tp)->verticalScale += EYE_WORK(tp)->verticalVelocity;
    EYE_WORK(tp)->brightness += EYE_WORK(tp)->brightnessVelocity;
    if (EYE_WORK(tp)->radialScale < 0.0f) {
        EYE_WORK(tp)->radialScale = 0.0f;
    }
    if (EYE_WORK(tp)->brightness < 0.0f) {
        EYE_WORK(tp)->brightness = 0.0f;
        FreeTask(tp);
    }
}

/** Finds eye spawn positions with clear lines to Rouge and enough clearance from the camera. */
void TestPatrolRobotSightline(void)
{
    CollisionRayQuery query;
    NJS_POINT3 point;
    s32 i;

    egg_quarters_object_eye_signed_words_4 = 0;
    query.radius = sqrtf(eggquater_object_eye_float_value * eggquater_object_eye_float_value + eggquater_object_eye_float_value_2 * eggquater_object_eye_float_value_2);
    query.pos = playertwp[0]->pos;
    query.direction.y = eggquater_object_eye_float_value;
    for (i = 0; i < 12; ++i) {
        GolemPolarPosition(i * 0x1555, eggquater_object_eye_float_value_2, &query.direction.x, &query.direction.z);
        point.x = playertwp[0]->pos.x + query.direction.x;
        point.y = playertwp[0]->pos.y + query.direction.y;
        point.z = playertwp[0]->pos.z + query.direction.z;
        if (CastLandCollisionRay(&query) != 0 || njDistanceP2P(&pCameraLocations[CurrentCameraNumber]->pos, &point) < 25.0f) {
            egg_quarters_object_eye_signed_words_1[i] = 0;
        } else {
            egg_quarters_object_eye_signed_words_1[i] = 1;
            egg_quarters_object_eye_signed_words_2[egg_quarters_object_eye_signed_words_4] = i;
            ++egg_quarters_object_eye_signed_words_4;
        }
    }
}

void PlaceObjectEyeAroundPlayer(task *tp)
{
    NJS_VECTOR offset;
    taskwk *work = tp->twp;

    GolemPolarPosition(EYE_WORK(tp)->spawnIndex * 0x1555, eggquater_object_eye_float_value_2, &offset.x, &offset.z);
    offset.y = eggquater_object_eye_float_value;
    work->pos.x = playertwp[0]->pos.x + offset.x;
    work->pos.y = playertwp[0]->pos.y + offset.y;
    work->pos.z = playertwp[0]->pos.z + offset.z;
    CalcVectorAnglesYX(offset.x, offset.y, offset.z, &work->ang.x, &work->ang.y);
    work->ang.z = 0;
}

__declspec(weak) f32 sqrtf(f32 x)
{
    static const f64 half = 0.5;
    static const f64 three = 3.0;
    // DEV: The SDK sqrtf rounds through single-precision memory before returning.
    volatile f32 rounded;

    if (x > 0.0f) {
        f64 guess = __frsqrte((f64)x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        rounded = (f32)(x * guess);
        return rounded;
    }
    return x;
}

#include "samt/core.h"

s32 egg_quarters_eye_motion_tuning_signed_words = 0x100;
f32 eggquater_object_eye_float_value_3 = -0.015f;
f32 eggquater_object_eye_float_value_4 = -0.0025f;
f32 eggquater_object_eye_float_value_5 = 0.04f;
f32 eggquater_object_eye_float_value_6 = 0.01f;
f32 eggquater_object_eye_float_value_7 = -0.01f;
f32 eggquater_object_eye_float_value_8 = -0.0025f;
