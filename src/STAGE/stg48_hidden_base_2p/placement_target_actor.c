
#include <samt/core.h>
#include <samt/sonic/task.h>

typedef union {
    NJS_VECTOR scale;
    u32 tint;
} StackedLayerScale;
size_assert(StackedLayerScale, 0xC);

#define LAYER_TINT(tp) (((StackedLayerScale *)&(tp)->twp->scl)->tint)

extern const f32 hiddenbase_2p_stacked_layer_root_callbacks_float_value;
extern const f32 hidden_base_2p_stacked_layer_collision_child_update_mwp_spd_y_increment;
extern const f32 hiddenbase_2p_stacked_layer_init_child_float_value_3;
extern const f32 hiddenbase_2p_stacked_layer_init_child_float_value_4;
extern u32 hidden_base_2p_stacked_layer_damage_pulse_dark_tint;
extern u32 hidden_base_2p_stacked_layer_damage_pulse_light_tint;

u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);

void StackedLayerUpdateTint(task *tp)
{
    switch (tp->twp->ang.z) {
    case 0:
        if (tp->twp->smode) {
            tp->twp->ang.z = 1;
            tp->twp->scl.z = hiddenbase_2p_stacked_layer_root_callbacks_float_value;
            LAYER_TINT(tp) = 0xFFFFFFFF;
        }
        break;
    case 1:
        tp->twp->scl.z += hiddenbase_2p_stacked_layer_init_child_float_value_3;
        if (tp->twp->scl.z >= hidden_base_2p_stacked_layer_collision_child_update_mwp_spd_y_increment) {
            tp->twp->scl.z = hiddenbase_2p_stacked_layer_root_callbacks_float_value;
            LAYER_TINT(tp) = hidden_base_2p_stacked_layer_damage_pulse_light_tint;
            tp->twp->ang.z = 2;
        } else {
            LAYER_TINT(tp) = InterpolatePackedColors(0xFFFFFFFF, hidden_base_2p_stacked_layer_damage_pulse_light_tint,
                tp->twp->scl.z);
        }
        break;
    case 2:
        tp->twp->scl.z += hiddenbase_2p_stacked_layer_init_child_float_value_4;
        if (tp->twp->scl.z >= hidden_base_2p_stacked_layer_collision_child_update_mwp_spd_y_increment) {
            tp->twp->scl.z = hiddenbase_2p_stacked_layer_root_callbacks_float_value;
            LAYER_TINT(tp) = hidden_base_2p_stacked_layer_damage_pulse_dark_tint;
            tp->twp->ang.z = 3;
        } else {
            LAYER_TINT(tp) = InterpolatePackedColors(hidden_base_2p_stacked_layer_damage_pulse_light_tint, hidden_base_2p_stacked_layer_damage_pulse_dark_tint,
                                         tp->twp->scl.z);
        }
        break;
    case 3:
        tp->twp->scl.z += hiddenbase_2p_stacked_layer_init_child_float_value_3;
        if (tp->twp->scl.z >= hidden_base_2p_stacked_layer_collision_child_update_mwp_spd_y_increment) {
            tp->twp->scl.z = hiddenbase_2p_stacked_layer_root_callbacks_float_value;
            LAYER_TINT(tp) = hidden_base_2p_stacked_layer_damage_pulse_light_tint;
            tp->twp->ang.z = 2;
        } else {
            LAYER_TINT(tp) = InterpolatePackedColors(hidden_base_2p_stacked_layer_damage_pulse_dark_tint, hidden_base_2p_stacked_layer_damage_pulse_light_tint,
                                         tp->twp->scl.z);
        }
        break;
    }
}

#include <MAIN/enemy_work_api.h>
#include <samt/ninja/njchunk.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>

extern NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_05;
extern NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_11;
extern NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_10;
extern NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_09;
extern NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_08;
extern NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_07;
extern NJS_CNK_MODEL hidden_base_2p_stacked_layer_child_model_06;
extern u32 hidden_base_2p_stacked_layer_particle_chance_unsigned_word;
extern CCL_INFO hidden_base_2p_placement_target_child_collision_shapes[1];

void ApplyChunkVertexTint(NJS_CNK_MODEL *model, u32 color);
void PlacementTargetExecChild(task *tp);
void PlacementTargetDisplayChild(task *tp);
void PlacementTargetDisplayFlare(task *tp);
void PlacementTargetSetupDestroy(task *tp);

void SetPlacementTargetModelColors(void)
{
    ApplyChunkVertexTint(&hidden_base_2p_stacked_layer_child_model_05,
                      hidden_base_2p_stacked_layer_particle_chance_unsigned_word);
    ApplyChunkVertexTint(&hidden_base_2p_stacked_layer_child_model_11,
                      hidden_base_2p_stacked_layer_particle_chance_unsigned_word);
    ApplyChunkVertexTint(&hidden_base_2p_stacked_layer_child_model_10,
                      hidden_base_2p_stacked_layer_particle_chance_unsigned_word);
    ApplyChunkVertexTint(&hidden_base_2p_stacked_layer_child_model_09,
                      hidden_base_2p_stacked_layer_particle_chance_unsigned_word);
    ApplyChunkVertexTint(&hidden_base_2p_stacked_layer_child_model_08,
                      hidden_base_2p_stacked_layer_particle_chance_unsigned_word);
    ApplyChunkVertexTint(&hidden_base_2p_stacked_layer_child_model_07,
                      hidden_base_2p_stacked_layer_particle_chance_unsigned_word);
    ApplyChunkVertexTint(&hidden_base_2p_stacked_layer_child_model_06,
                      hidden_base_2p_stacked_layer_particle_chance_unsigned_word);
}

EnemyWork *CreatePlacementTarget(task *parent, NJS_POINT3 *offset, Angle yaw, s32 index)
{
    EnemyWork *result;
    task *child;

    result = (EnemyWork *)CreateChildTask(IM_TWK | IM_AWK, PlacementTargetExecChild, parent);
    if ((child = (task *)result) != NULL) {
        child->disp = PlacementTargetDisplayChild;
        child->disp_dely = PlacementTargetDisplayFlare;
        child->dest = PlacementTargetSetupDestroy;
        ((NJS_POINT3 *)child->awp)->x = offset->x;
        ((NJS_POINT3 *)child->awp)->y = offset->y;
        ((NJS_POINT3 *)child->awp)->z = offset->z;
        child->twp->pos.x = parent->twp->pos.x + ((NJS_POINT3 *)child->awp)->x;
        child->twp->pos.y = parent->twp->pos.y + ((NJS_POINT3 *)child->awp)->y;
        child->twp->pos.z = parent->twp->pos.z + ((NJS_POINT3 *)child->awp)->z;
        child->twp->ang.y = yaw;
        CCL_Init(child, hidden_base_2p_placement_target_child_collision_shapes, 1, 2);
        result = EnemyAllocWork(child);
        child->twp->ang.x = index;
    }
    return result;
}

void PlacementTargetSetupDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
}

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
