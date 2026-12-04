/** White Jungle's swinging vine that catches players and throws them forward as it rises. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/task.h>
#include <MAIN/game_state.h>
#include <MAIN/player_state_api.h>
#include <MAIN/rumble_api.h>
#include <MAIN/set_user_flag.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>
#include <stddef.h>
#include <samt/core.h>

float TatetutaDistanceSquared(NJS_POINT3 *a, NJS_POINT3 *b)
{
    float x = a->x - b->x;
    float y = a->y - b->y;
    float z = a->z - b->z;
    return z * z + (x * x + y * y);
}

int TatetutaFindPlayer(NJS_POINT3 *position, float range_squared)
{
    if (playertwp[0] && TatetutaDistanceSquared(&playertwp[0]->cwp->info->center, position) < range_squared) {
        return 0;
    }
    if (playertwp[1] && TatetutaDistanceSquared(&playertwp[1]->cwp->info->center, position) < range_squared) {
        return 1;
    }
    return -1;
}

extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
extern s32 njCnkDrawDirectModel(const NJS_CNK_MODEL *);
extern f32 fabsf(f32);
extern task *CreateObjectCollisionChildTask(task *, NJS_TEXLIST *, GJS_MODEL *, CCL_INFO *, s32, s32);
extern void SetPlayerPositionWithHistory(s32, f32, f32, f32);
extern void SetPlayerWeightScaledAcceleration(s32, f32, f32, f32);
extern s8 SE_CallTimed(s32, const void *, s32, s32, s16);

extern f32 atan2f(f32, f32);
extern f32 sqrtf(f32);

extern NJS_CNK_OBJECT white_jungle_green_chunk_models_secondary_chunk_object_1;
extern NJS_CNK_OBJECT white_jungle_green_chunk_models_secondary_chunk_object_3;
extern NJS_TEXLIST white_jungle_green_chunk_models_secondary_texture_list;
extern CCL_INFO white_jungle_green_chunk_models_secondary_collision_shapes;
extern NJS_POINT3 white_jungle_green_chunk_models_secondary_points;
extern Angle3 white_jungle_green_chunk_models_secondary_angles;

void TatetutaInitWork(task *);
void TatetutaUpdateSwing(task *);
void ObjectTatetutaDisp(task *);
void TatetutaDestructor(task *);

typedef struct TatetutaWork {
    NJS_POINT3 position;
    NJS_POINT3 previous;
    s32 opaqueWordBeforeAngle;
    Angle angle;
    Angle pitch;
    Angle roll;
    s32 captureTimer;
    f32 speed;
    f32 length;
    Angle transformed;
} TatetutaWork;

size_assert(TatetutaWork, 0x38);
static_assert(offsetof(TatetutaWork, angle) == 0x1C);

void TatetutaCalcAxisAngles(Angle angle, f32 stretch, f32 *length, Angle *transformedAngle)
{
    NJS_VECTOR axis;

    axis.x = 0.0f;
    axis.y = 1.0f;
    axis.z = 0.0f;
    njPushMatrix(NULL);
    njUnitMatrix(NULL);
    njScale(NULL, 1.0f, 1.0f, stretch);
    njRotateX(NULL, angle);
    njCalcVector(NULL, &axis, &axis);
    njPopMatrix(1);
    *length = njScalor(&axis);
    *transformedAngle = (Angle)(10430.38043493439 * atan2f(axis.z, axis.y));
}

void TatetutaCalcTipTransform(task *tp, f32 stretch, Angle angle, Angle yaw,
               NJS_POINT3 *position, Angle *pitch, Angle *roll,
               f32 *length, Angle *transformedAngle)
{
    taskwk *work = tp->twp;
    u8 pad[8]; // stack padding
    NJS_VECTOR axis;
    Angle fixedAngle;
    f32 fixedLength;

    if (work->btimer == 0) {
        TatetutaCalcAxisAngles(angle, stretch, length, transformedAngle);
    } else {
        TatetutaCalcAxisAngles(0x471C, stretch, &fixedLength, &fixedAngle);
        TatetutaCalcAxisAngles(angle, stretch, length, transformedAngle);
        *length = fixedLength;
    }
    njPushMatrix(NULL);
    njUnitMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, yaw);
    njRotateX(NULL, *transformedAngle);
    njScale(NULL, 1.0f, *length, 1.0f);
    njCalcPoint(NULL, &white_jungle_green_chunk_models_secondary_chunk_object_1.pos, position);
    axis.x = 0.0f;
    axis.y = -1.0f;
    axis.z = 0.0f;
    njCalcVector(NULL, &axis, &axis);
    njPopMatrix(1);
    *roll = (Angle)(10430.38043493439 * atan2f(axis.x, axis.y));
    *pitch = (Angle)(10430.38043493439 * atan2f(axis.z, sqrtf(1.0f - axis.z * axis.z)));
}

void ObjectTatetuta(task *tp)
{
    taskwk *work = tp->twp;

    switch (work->mode) {
    case 0:
        tp->dest = TatetutaDestructor;
        tp->disp = ObjectTatetutaDisp;
        TatetutaInitWork(tp);
        break;
    case 1:
        TatetutaUpdateSwing(tp);
        break;
    default:
        work->mode = 0;
        break;
    }
}

void TatetutaInitWork(task *tp)
{
    TatetutaWork *state;
    taskwk *work = tp->twp;
    task *first;
    task *second;
    NJS_POINT3 offset;

    state = syCalloc(1, sizeof(TatetutaWork));
    tp->awp = (anywk *)state;
    work->mode = 1;
    state->angle = 0;
    state->captureTimer = 0;
    TatetutaCalcTipTransform(tp, work->scl.x, state->angle, work->ang.x,
              &state->position, &state->pitch, &state->roll,
              &state->length, &state->transformed);
    state->previous = state->position;
    state->speed = 0.0f;
    work->btimer = 0;
    if (tp->ocp) {
        SetConditionFlag(tp, 1);
    }
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&state->previous);
    njRotateY(NULL, work->ang.y);
    first = CreateObjectCollisionChildTask(tp, NULL, NULL, &white_jungle_green_chunk_models_secondary_collision_shapes, 1, 0);
    if (first) {
        offset.z = 13.0f;
        offset.y = 0.0f;
        offset.x = 0.0f;
        njCalcPoint(NULL, &offset, &first->twp->pos);
        first->twp->ang.x = 0;
        first->twp->ang.y = 0;
        first->twp->ang.z = 0;
    }
    second = CreateObjectCollisionChildTask(tp, NULL, NULL, &white_jungle_green_chunk_models_secondary_collision_shapes, 1, 0);
    if (second) {
        offset.z = -13.0f;
        offset.y = 0.0f;
        offset.x = 0.0f;
        njCalcPoint(NULL, &offset, &second->twp->pos);
        second->twp->ang.x = 0;
        second->twp->ang.y = 0;
        second->twp->ang.z = 0;
    }
    njPopMatrixEx();
}

/** Carries the player on the swinging vine and flings them forward as it rises. */
void TatetutaUpdateSwing(task *tp)
{
    u8 conversionFramePad[60]; // stack padding
    NJS_VECTOR launchVelocity;
    u8 launchFramePad[4]; // stack padding
    NJS_VECTOR riderPosition;
    taskwk *work;
    TatetutaWork *state;
    f32 launchSpeed;
    s32 angle;
    s32 restAngle;
    s32 captureTimer;
    s32 player;

    work = tp->twp;
    state = (TatetutaWork *)tp->awp;
    if (tp->ocp != NULL && ((s8)GetSetObjectUserFlag(tp) == 0)) {
        FreeTask(tp);
        return;
    }
    if (sa2GameState.timeStopMask == 0) {
        tp->work.b[0] = 0;
    }
    if (EitherPlayerWithinSphere(&work->pos, 3000.0f) != 0) {
        if ((tp->work.b[0] != 0) || (sa2GameState.timeStopMask == 0)) {
            if ((((s8)sa2GameState.controllerAndMenuBytes[4] == 1) || ((s32)(playerpwp[work->smode]->item & 0x4000) != 0)) && (state->captureTimer < 0)) {
                SetInputP(work->smode, 0xF, 0);
                work->wtimer = 0;
                state->captureTimer = 0;
            }
            state->angle += (s32)(182.04445f * state->speed);
            if (state->captureTimer < 0) {
                if (state->angle > 0xAAA) {
                    state->speed = (0.99f * state->speed) + fabsf(work->scl.z);
                } else {
                    state->speed = (0.99f * state->speed) + fabsf(0.2f * work->scl.z);
                }
                angle = state->angle;
                if (angle > 0x471C) {
                    state->captureTimer = 0;
                    SetInputP(work->smode, 0xF, 0);
                    SetPlayerRumble(work->smode, 4, 0xF, 0);
                    njPushMatrix(NULL);
                    njUnitMatrix(NULL);
                    njRotateY(NULL, work->ang.y);
                    launchVelocity.x = 0.0f;
                    launchVelocity.y = 0.8f;
                    launchVelocity.z = 1.0f;
                    njCalcVector(NULL, &launchVelocity, &launchVelocity);
                    njPopMatrix(1U);
                    njUnitVector(&launchVelocity);
                    launchSpeed = work->scl.y +
                                  3.0f * ((fabsf(work->scl.z) / 180.0f) *
                                                        njScalor(&white_jungle_green_chunk_models_secondary_chunk_object_1.pos));
                    playertwp[work->smode]->ang.x = 0;
                    playertwp[work->smode]->ang.y = -work->ang.y;
                    playertwp[work->smode]->ang.z = 0;
                    SetPlayerWeightScaledAcceleration(work->smode, launchVelocity.x * launchSpeed, launchVelocity.y * launchSpeed, launchVelocity.z * launchSpeed);
                    playerpwp[work->smode]->nocontimer = 0x3C;
                    state->speed *= -0.95f;
                    work->wtimer = 0;
                } else if (angle < 0) {
                    state->angle = 0;
                    state->speed = 0.0f;
                }
            } else {
                restAngle = state->angle;
                if (restAngle < 0) {
                    state->angle = 0;
                    state->speed = 0.0f;
                } else {
                    f32 angle = (f32)(s16)(u16)restAngle;
                    angle *= 0.9f;
                    state->angle = (s16)angle;
                    state->speed *= 0.3f;
                }
            }
            if ((work->btimer != 0) && (state->angle == 0)) {
                state->angle = 0;
                state->speed = 0.0f;
                work->btimer = 0;
            }
            TatetutaCalcTipTransform(tp, work->scl.x, state->angle, work->ang.x,
                       &state->position, &state->pitch, &state->roll,
                       &state->length, &state->transformed);
        }
        captureTimer = state->captureTimer;
        if (captureTimer >= 0) {
            state->captureTimer = captureTimer + 1;
            if (state->captureTimer >= 0x1E) {
                player = TatetutaFindPlayer(&state->position, 100.0f);
                if (player >= 0) {
                    work->smode = (s8)player;
                    state->captureTimer = -1;
                    state->speed += 10.0f * fabsf(work->scl.z);
                    SetInputP(player, 9, 0xB9);
                    SE_CallTimed(0, work, 1, 0x78, 0x50);
                    tp->work.b[0] = sa2GameState.timeStopMask;
                    SetPlayerRumble(player, 2, 0xF, 1);
                }
            }
        } else {
            njPushMatrix(NULL);
            njUnitMatrix(NULL);
            njTranslateV(NULL, &state->position);
            njRotateZ(NULL, -state->roll);
            njRotateX(NULL, state->pitch + 0x8000);
            njCalcPoint(NULL, &white_jungle_green_chunk_models_secondary_points, &riderPosition);
            njPopMatrix(1U);
            SetPlayerPositionWithHistory(work->smode, riderPosition.x, riderPosition.y, riderPosition.z);
            playertwp[work->smode]->ang.x = (state->pitch + 0x10000 + white_jungle_green_chunk_models_secondary_angles.x) - 0x8000;
            playertwp[work->smode]->ang.y = 0x8000 - work->ang.y;
            playertwp[work->smode]->ang.z = white_jungle_green_chunk_models_secondary_angles.z - state->roll;
        }
    }
}

void ObjectTatetutaDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_CNK_OBJECT *object;
    NJS_CNK_OBJECT *child;
    TatetutaWork *state = (TatetutaWork *)tp->awp;
    const f32 one = 1.0f;

    if (EitherPlayerWithinSphere(&work->pos, 3000.0f)) {
        object = &white_jungle_green_chunk_models_secondary_chunk_object_3;
        njSetTexture(&white_jungle_green_chunk_models_secondary_texture_list);
        njPushMatrix(NULL);
        njTranslateV(NULL, &work->pos);
        njRotateY(NULL, work->ang.y);
        njCnkDrawDirectModel(object->model);
        child = object->child;
        njRotateZ(NULL, work->ang.z);
        njRotateY(NULL, work->ang.x);
        njRotateX(NULL, state->transformed);
        njRotateY(NULL, -work->ang.x);
        njScale(NULL, one, state->length, one);
        njCnkDrawDirectModel(child->model);
        njPopMatrix(1);

        child = child->child;
        njPushMatrix(NULL);
        njTranslate(NULL, state->previous.x, state->previous.y - one, state->previous.z);
        njRotateY(NULL, work->ang.y);
        njCnkDrawDirectModel(child->model);
        njPopMatrix(1);
    }
}

void TatetutaDestructor(task *tp)
{
    syFree(tp->awp);
    tp->awp =  NULL ;
}

#include "assets/stg04D/green_chunk_models_secondary.inc"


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
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[48];
    Uint32 end;
} CnkDiffuseStream48;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[41];
    Uint32 end;
} CnkDiffuseStream41;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[34];
    Uint32 end;
} CnkDiffuseStream34;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream48[(sizeof(CnkDiffuseStream48) == 780) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream41[(sizeof(CnkDiffuseStream41) == 668) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream34[(sizeof(CnkDiffuseStream34) == 556) ? 1 : -1];
extern char white_jungle_jungle128_13_label_3[13];
extern char white_jungle_miu64_green006_label_3[15];
extern char white_jungle_miu64_green008_label_4[15];
extern NJS_TEXNAME white_jungle_green_chunk_models_secondary_texture_list_names[3];
extern NJS_TEXLIST white_jungle_green_chunk_models_secondary_texture_list;
extern Sint16 white_jungle_green_chunk_models_secondary_chunk_object_1_model_polygons[256];
extern CnkDiffuseStream48 white_jungle_green_chunk_models_secondary_chunk_object_1_model_vertices;
extern Sint16 white_jungle_green_chunk_models_secondary_chunk_object_1_model_polygons[256];
extern NJS_CNK_MODEL white_jungle_green_chunk_models_secondary_chunk_object_1_model;
extern NJS_CNK_OBJECT white_jungle_green_chunk_models_secondary_chunk_object_1;
extern Sint16 white_jungle_green_chunk_models_secondary_chunk_object_2_model_polygons[246];
extern CnkDiffuseStream41 white_jungle_green_chunk_models_secondary_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL white_jungle_green_chunk_models_secondary_chunk_object_2_model;
extern NJS_CNK_OBJECT white_jungle_green_chunk_models_secondary_chunk_object_2;
extern Sint16 white_jungle_green_chunk_models_secondary_chunk_object_3_model_polygons[318];
extern CnkDiffuseStream34 white_jungle_green_chunk_models_secondary_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL white_jungle_green_chunk_models_secondary_chunk_object_3_model;
extern NJS_CNK_OBJECT white_jungle_green_chunk_models_secondary_chunk_object_3;

char white_jungle_jungle128_13_label_3[13] __attribute__((aligned(4))) = "jungle128_13";

char white_jungle_miu64_green006_label_3[15] __attribute__((aligned(4))) = "miu64_green006";

char white_jungle_miu64_green008_label_4[15] __attribute__((aligned(4))) = "miu64_green008";

NJS_TEXNAME white_jungle_green_chunk_models_secondary_texture_list_names[3] = { { white_jungle_jungle128_13_label_3, 0x0u, 0x0u }, { white_jungle_miu64_green006_label_3, 0x0u, 0x0u }, { white_jungle_miu64_green008_label_4, 0x0u, 0x0u } };

NJS_TEXLIST white_jungle_green_chunk_models_secondary_texture_list = {
#include "assets/stg04D/white_jungle_green_chunk_models_secondary_texture_list.inc"
    white_jungle_green_chunk_models_secondary_texture_list_fields_0(white_jungle_green_chunk_models_secondary_texture_list_names)
};

Sint16 white_jungle_green_chunk_models_secondary_chunk_object_1_model_polygons[256] = {
ASSET_white_jungle_green_chunk_models_secondary_chunk_object_1_model_polygons
};

CnkDiffuseStream48 white_jungle_green_chunk_models_secondary_chunk_object_1_model_vertices = {
ASSET_white_jungle_green_chunk_models_secondary_chunk_object_1_model_vertices
};

NJS_CNK_MODEL white_jungle_green_chunk_models_secondary_chunk_object_1_model = {
#include "assets/stg04D/white/jungle_green_chunk_models_secondary_chunk_object_1_model.inc"
    jungle_green_chunk_models_secondary_chunk_object_1_model_fields_0((Sint32*)&white_jungle_green_chunk_models_secondary_chunk_object_1_model_vertices, white_jungle_green_chunk_models_secondary_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT white_jungle_green_chunk_models_secondary_chunk_object_1 = {
#include "assets/stg04D/white_jungle_green_chunk_models_secondary_chunk_object_1.inc"
    white_jungle_green_chunk_models_secondary_chunk_object_1_fields_0(&white_jungle_green_chunk_models_secondary_chunk_object_1_model, NULL, NULL)
};

Sint16 white_jungle_green_chunk_models_secondary_chunk_object_2_model_polygons[246] = {
ASSET_white_jungle_green_chunk_models_secondary_chunk_object_2_model_polygons
};

CnkDiffuseStream41 white_jungle_green_chunk_models_secondary_chunk_object_2_model_vertices = {
ASSET_white_jungle_green_chunk_models_secondary_chunk_object_2_model_vertices
};

NJS_CNK_MODEL white_jungle_green_chunk_models_secondary_chunk_object_2_model = {
#include "assets/stg04D/white/jungle_green_chunk_models_secondary_chunk_object_2_model.inc"
    jungle_green_chunk_models_secondary_chunk_object_2_model_fields_0((Sint32*)&white_jungle_green_chunk_models_secondary_chunk_object_2_model_vertices, white_jungle_green_chunk_models_secondary_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT white_jungle_green_chunk_models_secondary_chunk_object_2 = {
#include "assets/stg04D/white_jungle_green_chunk_models_secondary_chunk_object_2.inc"
    white_jungle_green_chunk_models_secondary_chunk_object_2_fields_0(&white_jungle_green_chunk_models_secondary_chunk_object_2_model, &white_jungle_green_chunk_models_secondary_chunk_object_1, NULL)
};

Sint16 white_jungle_green_chunk_models_secondary_chunk_object_3_model_polygons[318] = {
ASSET_white_jungle_green_chunk_models_secondary_chunk_object_3_model_polygons
};

CnkDiffuseStream34 white_jungle_green_chunk_models_secondary_chunk_object_3_model_vertices = {
ASSET_white_jungle_green_chunk_models_secondary_chunk_object_3_model_vertices
};

NJS_CNK_MODEL white_jungle_green_chunk_models_secondary_chunk_object_3_model = {
#include "assets/stg04D/white/jungle_green_chunk_models_secondary_chunk_object_3_model.inc"
    jungle_green_chunk_models_secondary_chunk_object_3_model_fields_0((Sint32*)&white_jungle_green_chunk_models_secondary_chunk_object_3_model_vertices, white_jungle_green_chunk_models_secondary_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT white_jungle_green_chunk_models_secondary_chunk_object_3 = {
#include "assets/stg04D/white_jungle_green_chunk_models_secondary_chunk_object_3.inc"
    white_jungle_green_chunk_models_secondary_chunk_object_3_fields_0(&white_jungle_green_chunk_models_secondary_chunk_object_3_model, &white_jungle_green_chunk_models_secondary_chunk_object_2, NULL)
};

CCL_INFO white_jungle_green_chunk_models_secondary_collision_shapes = {
ASSET_white_jungle_green_chunk_models_secondary_collision_shapes
};
NJS_POINT3 white_jungle_green_chunk_models_secondary_points = {
ASSET_white_jungle_green_chunk_models_secondary_points
};
Angle3 white_jungle_green_chunk_models_secondary_angles = { 0, 0, 0 };
