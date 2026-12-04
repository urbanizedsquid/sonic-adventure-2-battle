#include "assets/stg46D/o_butterfly.inc"

#include <MAIN/constant_material_api.h>
#include <MAIN/game_state.h>
#include <MAIN/particle_rectangle_api.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njdirect.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>
#include <set.h>
#include <stddef.h>
#include <stdlib.h>

typedef struct OrbitParticle {
    s32 kind;
    s32 phase;
    NJS_POINT3 position;
    Angle3 angles;
    f32 amplitude;
    s32 speed;
    s32 rateX;
    s32 rateY;
    struct OrbitParticle *previous;
    struct OrbitParticle *next;
    task *owner;
} OrbitParticle;

size_assert(OrbitParticle, 0x3C);
static_assert(offsetof(OrbitParticle, next) == 0x34);

typedef union OrbitResourceSlot {
    NJS_TEXLIST *textures;
    NJS_DIRECT_HEAD *model;
} OrbitResourceSlot;
size_assert(OrbitResourceSlot, 4);

/* Each direct-model row holds four resource pointers. The fourth selects the model. */
extern OrbitResourceSlot stg46_draw_butterfly_pointer_table[9][4];
extern NJS_CNK_MODEL **dry_lagoon_2p_lagoon_butterfly_models_model_table_04[3];
extern NJS_TEXLIST *dry_lagoon_2p_lagoon_butterfly_models_texture_list_table[4];
s32 DryLagoon2pSceneSignedWordStorage;
void DrawDirectUniform(NJS_DIRECT_HEAD *model, f32 scale);
void DrawTintedUniformChunk(NJS_CNK_MODEL *model, u32 color, f32 scale);

typedef union AlignedScalar {
    f32 value;
    f64 alignment;
} AlignedScalar;
extern const AlignedScalar DryLagoon2pSceneAlignedScalar_01;

OrbitParticle *OrbitParticleCreate(task *);
void FreeButterfly(OrbitParticle *);
void OrbitParticleUpdate(OrbitParticle *);
void DrawButterfly(OrbitParticle *);
void ObjectButterflyDest(task *);
void ObjectButterflyExec(task *);
void ObjectButterflyDispSort(task *);
void *MAlloc(u32);
void CalcVectorAnglesYX(f32, f32, f32, Angle *, Angle *);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void gjSetChunkBlendFlags(s32);

void ObjectButterfly(task *tp)
{
    s32 i;

    if (!CheckRangeOut(tp)) {
        tp->disp_sort = ObjectButterflyDispSort;
        tp->exec = ObjectButterflyExec;
        tp->dest = ObjectButterflyDest;
        for (i = 0; i < tp->twp->ang.z; i++) {
            OrbitParticleCreate(tp);
        }
    }
}

void ObjectButterflyDest(task *tp)
{
    while (tp->awp) {
        FreeButterfly((OrbitParticle *)tp->awp);
    }
}

void ObjectButterflyExec(task *tp)
{
    OrbitParticle *point = (OrbitParticle *)tp->awp;

    if (CheckRangeOut(tp)) {
        return;
    }
    for (; point; point = point->next) {
        OrbitParticleUpdate(point);
    }
}

void ObjectButterflyDispSort(task *tp)
{
    OrbitParticle *point = (OrbitParticle *)tp->awp;

    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x8810);
    gjSetRenderControlMask(255, 0x8B00);
    gjSetChunkBlendFlags(0x900);
    for (; point; point = point->next) {
        DrawButterfly(point);
    }
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadConstantAttr();
    LoadControl3D();
}

OrbitParticle *OrbitParticleCreate(task *owner)
{
    OrbitParticle *point = MAlloc(sizeof(OrbitParticle));

    if (!point) {
        return NULL;
    }
    point->previous = NULL;
    point->next = (OrbitParticle *)owner->awp;
    if (point->next) {
        point->next->previous = point;
    }
    point->owner = owner;
    owner->awp = (anywk *)point;

    point->kind = (s32)(3.0f * (0.000030517578125f * (f32)rand()));
    point->phase = (s32)(65536.0f * (0.000030517578125f * (f32)rand()));
    point->amplitude = 2.0f + 0.5f * (0.000030517578125f * (f32)rand());
    point->speed = (s32)(32.0f + 16.0f * (0.000030517578125f * (f32)rand()));
    point->rateX = (s32)(48.0f + 48.0f * (0.000030517578125f * (f32)rand()));
    point->rateY = (s32)(48.0f + 48.0f * (0.000030517578125f * (f32)rand()));
    if (point->rateX & 1) {
        point->rateX = -point->rateX;
    }
    if (point->rateY & 1) {
        point->rateY = -point->rateY;
    }
    return point;
}

void FreeButterfly(OrbitParticle *point)
{
    if (point) {
        if (point->next) {
            point->next->previous = point->previous;
        }
        if (point->previous) {
            point->previous->next = point->next;
        } else if (point->owner) {
            point->owner->awp = (anywk *)point->next;
        }
        syFree(point);
    }
}

/** Drifts each butterfly around its origin and turns it along its flight direction. */
void OrbitParticleUpdate(OrbitParticle *point)
{
    taskwk *work;
    task *owner;
    Angle angleY;
    Angle angleX;
    s32 time;
    f32 radius;
    NJS_POINT3 offset;
    NJS_POINT3 previous;

    owner = point->owner;
    work = owner->twp;
    time = sa2GameState.stageFrameCount + point->phase;
    radius = work->scl.x;
    radius = 0.667f * radius + 0.333f * (radius * njSin(time * point->speed));
    angleX = (Angle)(njSin(time * point->rateX) * (f32)owner->twp->ang.x);
    angleY = (Angle)(njSin(time * point->rateY) * (f32)owner->twp->ang.x);
    offset.x = offset.z = DryLagoon2pSceneAlignedScalar_01.value;
    offset.y = radius;
    previous = point->position;

    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&work->pos);
    njRotateY(NULL, angleY);
    njRotateX(NULL, angleX);
    njCalcPoint(NULL, &offset, &point->position);
    njPopMatrixEx();
    CalcVectorAnglesYX(point->position.x - previous.x, point->position.y - previous.y,
                       point->position.z - previous.z, &point->angles.x, &point->angles.y);
}

/* Existing scalar and its retail alignment tail belong to this owner. */
const AlignedScalar DryLagoon2pSceneAlignedScalar_01 = {
ASSET_DryLagoon2pSceneAlignedScalar_01
};

void DrawButterfly(OrbitParticle *point)
{
    u32 frame = (point->phase + (sa2GameState.stageFrameCount >> 1)) % 3;

    njPushMatrixEx();
    njTranslateEx(&point->position);
    njRotateY(NULL, point->angles.y);
    njRotateX(NULL, point->angles.x);
    njSetTexture(dry_lagoon_2p_lagoon_butterfly_models_texture_list_table[point->kind]);
    if (DryLagoon2pSceneSignedWordStorage) {
        DrawDirectUniform(stg46_draw_butterfly_pointer_table[point->kind * 3 + frame][3].model, point->amplitude);
    } else {
        DrawTintedUniformChunk(dry_lagoon_2p_lagoon_butterfly_models_model_table_04[point->kind][frame], 0xC0FFFFFFu, point->amplitude);
    }
    njPopMatrixEx();
}

#include <common/range_gated_prop.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>

extern NJS_TEXLIST dry_lagoon_2p_iron_box_model_texture_list;
extern NJS_CNK_MODEL dry_lagoon_2p_iron_box_model_model;
void VectorScaledDraw(NJS_CNK_MODEL *model, NJS_VECTOR *scale);

void ObjectLightingDestroy(task *tp);
void StageObjectRangeExec(task *tp);
void ObjectLightingDisplay(task *tp);

void ObjectLighting(task *tp)
{
    InitializeRangeGatedProp(tp, ObjectLightingDisplay, StageObjectRangeExec,
                             ObjectLightingDestroy);
}

void ObjectLightingDestroy(task *tp)
{
}

void StageObjectRangeExec(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}


void ObjectLightingDisplay(task *tp)
{
    taskwk *work = tp->twp;
    NJS_VECTOR scale;

    scale.x = scale.y = 1.0f + work->scl.x;
    scale.z = 1.0f;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&dry_lagoon_2p_iron_box_model_texture_list);
    VectorScaledDraw(&dry_lagoon_2p_iron_box_model_model, &scale);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

#include "src/STAGE/stg46_dry_lagoon_2p/assets/lagoon_butterfly_models.inc"
