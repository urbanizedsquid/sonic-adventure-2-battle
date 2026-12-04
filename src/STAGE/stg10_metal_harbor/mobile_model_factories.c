/** Metal Harbor bridge and platform placements with proximity-triggered land collision. */
#include "src/STAGE/stg10_metal_harbor/assets/ginja_geometry.inc"

#include <sa2b_types.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/task.h>

void InitTriggerMobileLand(task *tp, GJS_MODEL *model, void *stateResource, NJS_TEXLIST *textures,
                           const NJS_OBJECT *objectTemplate, CCL_INFO *collision, s32 count);

#include "src/STAGE/stg10_metal_harbor/assets/platform_collision_shapes.inc"

extern GJS_MODEL metal_harbor_ginja_geometry_model_4;
extern NJS_TEXLIST metal_harbor_ginja_geometry_texture_list_4;
extern NJS_OBJECT metal_harbor_ginja_geometry_object_4;

extern GJS_MODEL metal_harbor_ginja_geometry_model_1;
extern NJS_TEXLIST metal_harbor_ginja_geometry_texture_list_1;
extern NJS_OBJECT metal_harbor_ginja_geometry_object_1;

extern GJS_MODEL metal_harbor_ginja_geometry_model_2;
extern NJS_TEXLIST metal_harbor_ginja_geometry_texture_list_2;
extern NJS_OBJECT metal_harbor_ginja_geometry_object_2;

extern GJS_MODEL metal_harbor_ginja_geometry_model_3;
extern NJS_TEXLIST metal_harbor_ginja_geometry_texture_list_3;
extern NJS_OBJECT metal_harbor_ginja_geometry_object_3;

NJS_TEXLIST *BridgeMiniAlternateTextures;
NJS_TEXLIST *BridgeSlopeAlternateTextures;
NJS_TEXLIST *BridgeShortAlternateTextures;
NJS_TEXLIST *BridgeLongAlternateTextures;

void BridgeLongInit(task *tp)
{
    InitTriggerMobileLand(tp, &metal_harbor_ginja_geometry_model_4, BridgeLongAlternateTextures, &metal_harbor_ginja_geometry_texture_list_4,
                          &metal_harbor_ginja_geometry_object_4, metal_harbor_platform_collision_shapes_1, 2);
}

void BridgeShortInit(task *tp)
{
    InitTriggerMobileLand(tp, &metal_harbor_ginja_geometry_model_1, BridgeShortAlternateTextures, &metal_harbor_ginja_geometry_texture_list_1,
                          &metal_harbor_ginja_geometry_object_1, metal_harbor_platform_collision_shapes_2, 2);
}

void BridgeMiniInit(task *tp)
{
    InitTriggerMobileLand(tp, &metal_harbor_ginja_geometry_model_2, BridgeMiniAlternateTextures, &metal_harbor_ginja_geometry_texture_list_2,
                          &metal_harbor_ginja_geometry_object_2, metal_harbor_platform_collision_shapes_3, 2);
}

void BridgeSlopeInit(task *tp)
{
    InitTriggerMobileLand(tp, &metal_harbor_ginja_geometry_model_3, BridgeSlopeAlternateTextures, &metal_harbor_ginja_geometry_texture_list_3,
                          &metal_harbor_ginja_geometry_object_3, metal_harbor_platform_collision_shapes_4, 6);
}

#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <common/player_input_trigger.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmatrix.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/c_colli.h>
#include <stddef.h>

typedef struct {
    NJS_OBJECT collision;
    NJS_POINT3 center;
    NJS_TEXLIST *textures;
    u32 opaqueValuesBeforeStateResource[2]; /* Part of the native task-work allocation. */
    void *stateResource;
} TriggerMobileLandWork;

size_assert(TriggerMobileLandWork, 0x54);
static_assert(offsetof(TriggerMobileLandWork, center) == 0x38);
static_assert(offsetof(TriggerMobileLandWork, textures) == 0x44);
static_assert(offsetof(TriggerMobileLandWork, stateResource) == 0x50);

Sint32 CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
void DestroyTriggerMobileLand(task *);
void UpdateTriggerMobileLand(task *);
void DrawTriggerMobileLand(task *);
void late_DrawModel(GJS_MODEL *);

void InitTriggerMobileLand(task *tp, GJS_MODEL *model, void *stateResource, NJS_TEXLIST *textures,
                           const NJS_OBJECT *objectTemplate, CCL_INFO *collision, s32 count)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(TriggerMobileLandWork));
        if (tp->mwp) {
            NJS_OBJECT *object;
            u32 attributes;
            f32 radius;

            tp->awp = (anywk *)model;
            ((TriggerMobileLandWork *)tp->mwp)->textures = textures;
            ((TriggerMobileLandWork *)tp->mwp)->stateResource = stateResource;
            tp->disp = DrawTriggerMobileLand;
            tp->exec = UpdateTriggerMobileLand;
            tp->dest = DestroyTriggerMobileLand;
            work->mode = 0;

            object = &((TriggerMobileLandWork *)tp->mwp)->collision;
            *object = *objectTemplate;
            object->evalflags &= ~3;
            object->ang.y = work->ang.y;
            object->ang.z = 0;
            object->ang.x = 0;
            object->pos.x = work->pos.x;
            object->pos.y = work->pos.y;
            object->pos.z = work->pos.z;
            attributes = 0x801;

            radius = 50.0f + object->model->r;
            if (radius > 200.0f) {
                // DEV: The original default mobile-land radius class adds no flag bits.
                attributes |= 0u;
            } else if (radius > 100.0f) {
                attributes |= 0x20000000;
            } else if (radius > 30.0f) {
                attributes |= 0x40000000;
            } else {
                attributes |= 0x60000000;
            }
            LandAddMobileEntry(attributes, tp, object);

            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&work->pos);
            njRotateY(NULL, work->ang.y);
            njCalcPoint(NULL, &object->model->center, &((TriggerMobileLandWork *)tp->mwp)->center);
            njPopMatrixEx();
            if (collision)
                CCL_Init(tp, collision, count, 4);
        }
    }
}

void DestroyTriggerMobileLand(task *tp)
{
    taskwk *work = tp->twp;

    if (((TriggerMobileLandWork *)tp->mwp)->collision.model)
        LandRemoveMobileEntry(tp, &((TriggerMobileLandWork *)tp->mwp)->collision);

    syFree(tp->mwp);
    tp->mwp = NULL;
    tp->awp = NULL;
}

/** Applies the bridge's solid collision when a nearby player can interact with it. */
void UpdateTriggerMobileLand(task *tp)
{
    u8 framePadding[8]; // stack padding
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        if (((TriggerMobileLandWork *)tp->mwp)->collision.model) {
            if (EitherPlayerWithinSphere(&((TriggerMobileLandWork *)tp->mwp)->center, 50.0f + ((TriggerMobileLandWork *)tp->mwp)->collision.model->r) &&
                !(PlayerInputTriggerController &&
                  (PlayerInputTriggerController->twp->mode == 3 ||
                   PlayerInputTriggerController->twp->mode == 4) &&
                  PlayerInputTriggerController->twp->wtimer > 44)) {
                work->flag |= 0x100;
            } else {
                work->flag &= ~0x100;
            }
        }
        if (work->cwp)
            CCL_Entry(tp);
    }
}

void DrawTriggerMobileLand(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture((( TriggerMobileLandWork  *)tp->mwp)->textures);
    if (PlayerInputTriggerController &&
        (PlayerInputTriggerController->twp->mode == 3 ||
         PlayerInputTriggerController->twp->mode == 4) &&
        PlayerInputTriggerController->twp->wtimer > 44)
        return;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    OnControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    late_DrawModel((GJS_MODEL *)tp->awp);
    OffControl3D(NJD_CONTROL_3D_SHADOW | NJD_CONTROL_3D_TRANS_MODIFIER);
    njPopMatrixEx();
}


#include <include/STAGE/stg10_metal_harbor/contact_runtime_private.h>

extern NJS_TEXLIST metal_harbor_ginja_texture_model_texture_list;
extern GJS_MODEL metal_harbor_ginja_texture_model_geometry_model;
extern u32 metal_harbor_ginja_texture_model_unsigned_words;

void ObjectPic(task *tp)
{
    taskwk *work = tp->twp;

    CarryableObjectInit(tp, &metal_harbor_ginja_texture_model_texture_list,
                        &metal_harbor_ginja_texture_model_geometry_model,
                        metal_harbor_ginja_texture_model_unsigned_words, 4);
}
