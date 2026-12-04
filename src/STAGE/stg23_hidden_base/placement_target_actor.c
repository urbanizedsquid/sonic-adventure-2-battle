/** Hidden Base's placement-trigger target, which uses the shared break and scoring behavior. */
#include "assets/stg23D/placement_target_actor.inc"


#include <MAIN/enemy_control.h>
#include <common/radial_particle_api.h>
#include <MAIN/clipped_model_api.h>
#include <MAIN/constant_material_api.h>
#include <MAIN/ninja_draw_primitives_local.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

typedef struct RingModelRegistrySlot {
    u32 status;
    NJS_TEXLIST *textures;
    u32 opaque08;
    GJS_MODEL *model;
} RingModelRegistrySlot;
size_assert(RingModelRegistrySlot, 0x10);

typedef struct GrowthNode GrowthNode;
GrowthNode *ItemBoxCreateGrowthLimit(NJS_POINT3 *point, f32 radius);
s32 CheckRangeOut(task *tp);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
s32 CaptureProjectPoint(const NJS_POINT3 *point, NJS_POINT3 *screen);
f32 CapturePeriodicScalar(u32 period, s32 threshold, s32 window);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
void constant_material_set(f32 alpha, f32 red, f32 green, f32 blue);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *model, u32 color);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void __njColorBlendingMode(int side, int mode);

extern NJS_TEXLIST PlacementTargetBaseTextures;
extern NJS_TEXLIST PlacementTargetAccentTextures;
extern NJS_TEXLIST PlacementTargetFlareTextures;
extern NJS_CNK_OBJECT PlacementTargetChunkObject;
extern NJS_CNK_MODEL PlacementTargetAccentModel;

typedef struct PlacementTargetProjection {
    NJS_QUAD_TEXTURE quad;
    NJS_POINT3 screen;
} PlacementTargetProjection;
size_assert(PlacementTargetProjection, 0x2C);

extern s32 ChildUseClippedModel;
extern RingModelRegistrySlot ChildClipModel[1];
extern NJS_POINT3 ChildFlarePoint;
extern f32 ChildFlareSize;
extern f32 ChildFlareLimit[2];

void PlacementTargetMarkParent(task *tp);

void PlacementTargetExecChild(task *tp)
{
    taskwk *work = tp->twp;
    taskwk *parent = tp->ptp->twp;
    u8 *timer;

    work->pos.x = parent->pos.x + ((const NJS_VECTOR *)tp->awp)->x;
    work->pos.y = parent->pos.y + ((const NJS_VECTOR *)tp->awp)->y;
    work->pos.z = parent->pos.z + ((const NJS_VECTOR *)tp->awp)->z;
    timer = &tp->twp->btimer;
    if (*timer) {
        if (*timer > 50)
            FreeTask(tp);
        ++tp->twp->btimer;
    } else {
        EnemyControlPrefix *enemy = (EnemyControlPrefix *)tp->mwp;

        if (((work->flag & 4) && (enemy->damager == 0 || enemy->damager == 1)) ||
            ((work->cwp->flag & 1) && work->cwp->hit_cwp->mytask->twp->id == 7)) {
            *timer = 1;
            ItemBoxCreateGrowthLimit(&work->pos, 100.0f);
            SpawnTimedBurst(6, &work->pos);
            SE_Call(0x100C, NULL, 0, 0);
            PlacementTargetMarkParent(tp);
        } else {
            CCL_Entry(tp);
        }
    }
}

void PlacementTargetDisplayChild(task *tp)
{
    taskwk *work = tp->twp;
    NJS_CNK_OBJECT *object;
    f32 fade;
    u32 color;
    f32 size;
    NJS_POINT3 point;
    PlacementTargetProjection projection;

    njSetTexture(&PlacementTargetBaseTextures);
    object = &PlacementTargetChunkObject;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x & 0xFF00);
    if (work->btimer) {
        SaveControl3D();
        SaveConstantAttr();
        fade = 1.0f - (f32)work->btimer / 20.0f;
        OffControl3D(0x220);
        OnControl3D(0x10);
        OnControl3D(0x800);
        gjSetRenderControlMask(255, 0x900);
        constant_material_set(0.5f + fade, 1.0f, fade, fade);
        njCnkCacheDrawModel(object->model);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    } else {
        if (ChildUseClippedModel)
            ds_DrawModelClip(ChildClipModel[0].model);
        else
            njCnkDrawDirectModel(object->model);
    }

    njDisableFog();
    gjSetFog();
    njSetTexture(&PlacementTargetAccentTextures);
    DrawChunkModelColorMultiply(&PlacementTargetAccentModel, InterpolatePackedColors(0xFF202020, -1, CapturePeriodicScalar(18, 6, 5)));
    color = InterpolatePackedColors(0xFFFF0000, -1, CapturePeriodicScalar(22, 8, 5));
    point = ChildFlarePoint;
    size = ChildFlareSize;
    if (CaptureProjectPoint(&point, &projection.screen)) {
        if (1.0f / projection.screen.z <= ChildFlareLimit[0]) {
            f32 x;
            f32 y;
            x = projection.screen.x;
            projection.quad.x1 = x - size;
            y = projection.screen.y;
            projection.quad.y1 = y - size;
            projection.quad.x2 = x + size;
            projection.quad.y2 = y + size;
            projection.quad.u1 = 0.0f;
            projection.quad.v1 = 0.0f;
            projection.quad.u2 = 1.0f;
            projection.quad.v2 = 1.0f;
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 10);
            njSetTexture(&PlacementTargetFlareTextures);
            gjBeginTexturedQuadDraw(1);
            gjSetQuadTextureAndColor(0, color);
            gjDrawTexturedQuad(&projection.quad, projection.screen.z);
            gjEndScreenTextureQuad();
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
        }
    }
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}

void PlacementTargetDisplayFlare(task *tp)
{
    taskwk *work = tp->twp;
    u32 color;
    f32 size;
    NJS_POINT3 point;
    PlacementTargetProjection projection;

    njSetTexture(&PlacementTargetBaseTextures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x & 0xFF00);
    color = InterpolatePackedColors(0xFFFF0000, -1, CapturePeriodicScalar(22, 8, 5));
    point = ChildFlarePoint;
    size = ChildFlareSize;
    if (CaptureProjectPoint(&point, &projection.screen)) {
        if (1.0f / projection.screen.z <= ChildFlareLimit[0]) {
            f32 x;
            f32 y;
            x = projection.screen.x;
            projection.quad.x1 = x - size;
            y = projection.screen.y;
            projection.quad.y1 = y - size;
            projection.quad.x2 = x + size;
            projection.quad.y2 = y + size;
            projection.quad.u1 = 0.0f;
            projection.quad.v1 = 0.0f;
            projection.quad.u2 = 1.0f;
            projection.quad.v2 = 1.0f;
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 10);
            njSetTexture(&PlacementTargetFlareTextures);
            gjBeginTexturedQuadDraw(1);
            gjSetQuadTextureAndColor(0, color);
            gjDrawTexturedQuad(&projection.quad, projection.screen.z);
            gjEndScreenTextureQuad();
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
        }
    }
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}

void PlacementTargetMarkParent(task *tp)
{
    tp->ptp->twp->smode |= 1u << tp->twp->ang.x;
}

s32 ChildUseClippedModel;

RingModelRegistrySlot ChildClipModel[1] = {
#include "assets/stg23D/ChildClipModel.inc"
    { ChildClipModel_fields_0(&PlacementTargetBaseTextures, NULL) },
};

NJS_POINT3 ChildFlarePoint = {
ASSET_ChildFlarePoint
};

f32 ChildFlareSize =
ASSET_ChildFlareSize
;

f32 ChildFlareLimit[2] = {
ASSET_ChildFlareLimit
};
