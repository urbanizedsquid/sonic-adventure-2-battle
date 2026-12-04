/** Mission Street's vertically oscillating hammer platforms and their rider collision. */
#include "assets/stg17D/o_hammer.inc"
#include <sa2b_types.h>
#include <MAIN/constant_material_api.h>
#include <MAIN/game_state.h>
#include <MAIN/ninja_chunk_draw_local.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/land.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/task.h>

extern NJS_OBJECT mission_street_o_hammer_object;
extern u32 mission_street_o_hammer_unsigned_words_1;
extern u32 mission_street_o_hammer_unsigned_words_2;
extern NJS_TEXLIST mission_street_o_hammer_texture_list;
extern GJS_MODEL mission_street_o_hammer_geometry_model_2;
extern GJS_MODEL mission_street_o_hammer_geometry_model_1;
extern NJS_CNK_MODEL mission_street_chunk_linked_models_chunk_models_bank_2;

s32 CheckRangeOut(task *tp);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *position, f32 radius);
f32 sqrtf(f32 value);
f32 fabsf(f32 value);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
void LoadControl3D(void);
void SaveControl3D(void);
void LoadConstantAttr(void);
void SaveConstantAttr(void);
void ObjectHammerDestroy(task *tp);
void ObjectHammerUpdate(task *tp);
void ObjectHammerDisplay(task *tp);
void SetHammerTravelPhase(task *tp);
u32 GetHammerDistanceFlags(f32 radius);
void HammerCalcBoundingRadius(GJS_MODEL *model, NJS_POINT3 *scale);
void DrawScaledHammerModel(GJS_MODEL *model, u32 color, NJS_POINT3 *scale);

void ObjectHammer(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    u32 flags;
    f32 radius;
    f32 squaredHeight;
    OBJ_LANDCOLL entry;
    struct {
        f32 horizontalSquared;
        f32 halfHeight;
    } bound;
    Angle3 shadowAngles;

    if (CheckRangeOut(tp))
        return;

    tp->disp = ObjectHammerDisplay;
    tp->exec = ObjectHammerUpdate;
    tp->dest = ObjectHammerDestroy;
    SetHammerTravelPhase(tp);
    tp->awp->work.f[0] = 0.0f;
    object = LandAllocMobileObject();
    tp->mwp = (motionwk *)object;
    // DEV: original bug - the template copy uses the unchecked mobile-land allocation
    *object = mission_street_o_hammer_object;
    object->evalflags &= ~7u;
    object->scl[0] = 1.0f + tp->twp->scl.x;
    object->scl[1] = 1.0f + tp->twp->scl.y;
    object->scl[2] = 1.0f + tp->twp->scl.x;
    object->ang.y = tp->twp->ang.y & 0xFF00;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;

    flags = LANDCOLL_MOBILE | LANDCOLL_GROUND;
    bound.halfHeight = 50.0f * (1.0f + tp->twp->scl.y);
    squaredHeight = bound.halfHeight * bound.halfHeight;
    bound.horizontalSquared = 625.0f;
    radius = sqrtf(bound.horizontalSquared + squaredHeight);
    tp->work.f = radius;
    flags |= GetHammerDistanceFlags(tp->work.f);
    entry.slAttribute = flags;
    entry.ptask = tp;
    entry.pObject = object;
    LandAddMobileEntry(entry.slAttribute, entry.ptask, entry.pObject);

    if (tp->twp->ang.z & 0xF000) {
        tp->awp->work.f[1] = GetShadowPos(work->pos.x,
            work->pos.y + tp->awp->work.f[0], work->pos.z, &shadowAngles);
    }
}

void ObjectHammerDestroy(task *tp)
{
    if (tp->mwp != NULL) {
        LandRemoveMobileEntry(tp, tp->mwp);
        LandFreeMobileObject(tp->mwp);
    }
    tp->mwp = NULL;
}

/** Moves the hammer platform up and down and carries players standing on it. */
void ObjectHammerUpdate(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    u8 framePad[16]; // stack padding
    Angle3 shadowAngles;
    u8 anglePad[8]; // stack padding
    Angle phase;
    f32 sine;
    f32 delta;

    if (CheckRangeOut(tp) == 0) {
        SetHammerTravelPhase(tp);
        phase = (tp->twp->wtimer * (tp->twp->ang.z & 0xFFF)) & 0xFFFF;
        phase += work->mode != 0 ? 0x8000 : 0;
        sine = njSin(phase + 0x4000);
        if (tp->twp->ang.x & 0xFF00)
            tp->awp->work.f[0] = (0.5f + 0.5f * sine) * work->scl.z;
        else
            tp->awp->work.f[0] = (0.5f + 0.5f * sine) * -work->scl.z;

        object = (NJS_OBJECT *)tp->mwp;
        delta = work->pos.y + tp->awp->work.f[0] - object->pos.y;
        tp->fwp[1].pos_spd.y = delta;
        tp->fwp[0].pos_spd.y = delta;
        object->pos.y = work->pos.y + tp->awp->work.f[0];
        if (EitherPlayerWithinSphere(&object->pos, 10.0f + tp->work.f))
            work->flag |= 0x100;
        else
            work->flag &= ~0x100;

        if (tp->twp->ang.z & 0xF000) {
            tp->awp->work.f[1] = GetShadowPos(work->pos.x,
                work->pos.y + tp->awp->work.f[0], work->pos.z, &shadowAngles);
        }
    }
}

void ObjectHammerDisplay(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 scale;
    u8 drawFramePad[16]; // stack padding
    NJS_POINT3 highlightScale;
    f32 height;
    f32 separation;
    f32 shadowScale;
    f32 radialScale;
    f32 shadowYScale;
    f32 radiusScale;
    f32 worldY;
    f32 oldRadius;
    f32 scaleX;
    u32 color;
    f32 *modelRadius;

    njPushMatrixEx();
    njTranslate(NULL, work->pos.x, work->pos.y + tp->awp->work.f[0], work->pos.z);
    njRotateY(NULL, tp->twp->ang.y & 0xFF00);
    OnControl3D(0x2400);
    njPushMatrixEx();
    scale.x = scale.z = 1.0f + tp->twp->scl.x;
    scale.y = 1.0f + tp->twp->scl.y;
    njSetTexture(&mission_street_o_hammer_texture_list);
    HammerCalcBoundingRadius(&mission_street_o_hammer_geometry_model_2, &scale);
    njPopMatrixEx();
    OffControl3D(0x2400);

    if (tp->twp->ang.z & 0xF000) {
        if (fabsf(tp->awp->work.f[0] + (tp->awp->work.f[1] - work->pos.y)) < 250.0f) {
            njPushMatrixEx();
            height = 50.0f * (1.0f + tp->twp->scl.y);
            worldY = work->pos.y;
            separation = fabsf((worldY + tp->awp->work.f[0] - height) - tp->awp->work.f[1]);
            separation *= 0.5f;
            shadowScale = (separation / 10.0f) / 1.5f;
            shadowYScale = shadowScale;
            njTranslate(NULL, 0.0f, -height - separation, 0.0f);
            OnControl3D(0x2400);
            radialScale = 1.0f + tp->twp->scl.x;
            if (radialScale > shadowScale)
                radiusScale = radialScale;
            else
                radiusScale = shadowYScale;
            modelRadius = &mission_street_chunk_linked_models_chunk_models_bank_2.r;
            oldRadius = *modelRadius;
            *modelRadius = oldRadius * radiusScale;
            radialScale = (1.0f + tp->twp->scl.x) * sqrtf(3.0f);
            scaleX = (1.0f + tp->twp->scl.x) * sqrtf(3.0f);
            njScale(NULL, scaleX, (shadowYScale = 0.02f + shadowScale), radialScale);
            njCnkDrawModifierModel(&mission_street_chunk_linked_models_chunk_models_bank_2);
            *modelRadius = oldRadius;
            OffControl3D(0x2400);
            njPopMatrixEx();
        }
    }

    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(0x220);
    OnControl3D(0x810);
    gjSetRenderControlMask(0xFF, 0xA00);
    color = InterpolatePackedColors(mission_street_o_hammer_unsigned_words_1, mission_street_o_hammer_unsigned_words_2,
        0.5f + 0.5f * fabsf(njSin((Angle)((u32)sa2GameState.stageFrameCount << 9))));
    njPushMatrixEx();
    highlightScale.x = highlightScale.z = 1.0f + tp->twp->scl.x;
    highlightScale.y = 1.0f + tp->twp->scl.y;
    DrawScaledHammerModel(&mission_street_o_hammer_geometry_model_1, color, &highlightScale);
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
    njPopMatrixEx();
}

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <MAIN/game_state.h>
const float mission_street_hammer_phase_byte_scale[] = {
ASSET_o_hammer_float_values
};
void SetHammerTravelPhase(task *tp) {
    taskwk *tw = tp->twp;
    unsigned int travel = 32768 / (tw->ang.z & 4095);
    unsigned int half = travel + (tw->ang.x & 255);
    unsigned int period = half * 2;
    unsigned int phase;
    if (period) phase = (int)((float)sa2GameState.stageFrameCount + (float)period * ((tw->ang.y & 255) * mission_street_hammer_phase_byte_scale[0])) % period;
    else phase = 0;
    tw->btimer = 0;
    if (phase >= half) {
        tp->twp->wtimer = phase - half;
        tw->mode = 1;
        if (tp->twp->wtimer > travel) {
            tp->twp->btimer = half - tp->twp->wtimer;
            tp->twp->wtimer = 0;
            tw->mode = 0;
        }
    } else {
        tp->twp->wtimer = (unsigned short)phase;
        tw->mode = 0;
        if (tp->twp->wtimer > travel) {
            tp->twp->btimer = half - tp->twp->wtimer;
            tp->twp->wtimer = 0;
            tw->mode = 1;
        }
    }
}

const float mission_street_hammer_far_distance[1] = {
ASSET_lbl_17_rodata_1D8
};
const float mission_street_hammer_middle_distance[1] = {
ASSET_lbl_17_rodata_1DC
};
const float mission_street_o_hammer_parameters[2] = {
ASSET_mission_street_o_hammer_parameters
};
u32 GetHammerDistanceFlags(float distance)
{
    if (distance > mission_street_hammer_far_distance[0]) return 0;
    if (distance > mission_street_hammer_middle_distance[0]) return 0x20000000;
    if (distance > mission_street_o_hammer_parameters[0]) return 0x40000000;
    return 0x60000000;
}

#include "sa2b_types.h"
#include "MAIN/late_model_draw_local.h"
#include "sa2b_types.h"
#include "MAIN/late_model_draw_local.h"
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/gjmodel.h>
#include <stddef.h>
typedef char model_radius_layout[(sizeof(GJS_MODEL) == 0x24 && offsetof(GJS_MODEL, r) == 0x20) ? 1 : -1];
extern void late_DrawModel(GJS_MODEL *);
void HammerCalcBoundingRadius(GJS_MODEL *model, NJS_POINT3 *scale)
{
    float maximumScale = scale->x > scale->y ? scale->x : scale->y;
    float radius;
    float *modelRadius;

    maximumScale = maximumScale > scale->z ? maximumScale : scale->z;
    modelRadius = &model->r;
    radius = *modelRadius;
    *modelRadius = radius * maximumScale;
    gjScaleCurrentMatrix(scale);
    late_DrawModel(model);
    *modelRadius = radius;
}

void DrawScaledHammerModel(GJS_MODEL *model, u32 color, NJS_POINT3 *scale)
{
    float maximumScale = scale->x > scale->y ? scale->x : scale->y;
    float radius;
    float *modelRadius;

    maximumScale = maximumScale > scale->z ? maximumScale : scale->z;
    modelRadius = &model->r;
    radius = *modelRadius;
    *modelRadius = radius * maximumScale;
    gjScaleCurrentMatrix(scale);
    late_DrawModelColor(model, color);
    *modelRadius = radius;
}

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"

typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;

size_assert(NJS_MESHSET_GC24, 24);

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
extern char mission_street_miu128_ce002_label_1[13];
extern char mission_street_miu32_rh001_label_1[12];
extern char mission_street_miu32_rh005_label_1[12];
extern char mission_street_miu64_rh012_label_1[12];
extern NJS_TEXNAME mission_street_o_hammer_texture_list_names[4];
extern NJS_TEXLIST mission_street_o_hammer_texture_list;
extern NJS_POINT3 mission_street_o_hammer_points_1[12];
extern Uint32 mission_street_o_hammer_geometry_model_1_vertex_arrays_2_components[12];
extern NJS_TEX mission_street_o_hammer_textures_1[24];
extern GJS_ARRAY mission_street_o_hammer_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL mission_street_o_hammer_geometry_materials_1[10];
extern Uint8 mission_street_o_hammer_geometry_meshes_1_1_display_list[128];
extern GJS_MESHSET mission_street_o_hammer_geometry_meshes_1[1];
extern GJS_MODEL mission_street_o_hammer_geometry_model_1;
extern NJS_POINT3 mission_street_o_hammer_points_2[73];
extern Uint32 mission_street_o_hammer_geometry_model_2_vertex_arrays_2_components[73];
extern NJS_TEX mission_street_o_hammer_textures_2[112];
extern GJS_ARRAY mission_street_o_hammer_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL mission_street_o_hammer_geometry_materials_2[10];
extern GJS_MATERIAL mission_street_o_hammer_geometry_materials_3[1];
extern GJS_MATERIAL mission_street_o_hammer_geometry_materials_4[1];
extern Uint8 mission_street_o_hammer_geometry_meshes_2_1_display_list[320];
extern Uint8 mission_street_o_hammer_geometry_meshes_2_2_display_list[128];
extern Uint8 mission_street_o_hammer_geometry_meshes_2_3_display_list[64];
extern GJS_MESHSET mission_street_o_hammer_geometry_meshes_2[3];
extern GJS_MODEL mission_street_o_hammer_geometry_model_2;
extern NJS_MATERIAL mission_street_o_hammer_materials[1];
extern Sint16 mission_street_o_hammer_object_model_meshes_1_indices[36];
extern NJS_MESHSET_GC24 mission_street_o_hammer_object_model_meshes[1];
extern NJS_POINT3 mission_street_o_hammer_points_3[12];
extern NJS_VECTOR mission_street_o_hammer_vectors[12];
extern NJS_MODEL mission_street_o_hammer_object_model;
extern NJS_OBJECT mission_street_o_hammer_object;

char mission_street_miu128_ce002_label_1[13] __attribute__((aligned(4))) = "miu128_ce002";

char mission_street_miu32_rh001_label_1[12] __attribute__((aligned(4))) = "miu32_rh001";

char mission_street_miu32_rh005_label_1[12] __attribute__((aligned(4))) = "miu32_rh005";

char mission_street_miu64_rh012_label_1[12] __attribute__((aligned(4))) = "miu64_rh012";

NJS_TEXNAME mission_street_o_hammer_texture_list_names[4] = {
#include "assets/stg17D/mission_street_o_hammer_texture_list_names.inc"
    { mission_street_o_hammer_texture_list_names_fields_0(mission_street_miu128_ce002_label_1) },
    { mission_street_o_hammer_texture_list_names_fields_1(mission_street_miu32_rh001_label_1) },
    { mission_street_o_hammer_texture_list_names_fields_2(mission_street_miu32_rh005_label_1) },
    { mission_street_o_hammer_texture_list_names_fields_3(mission_street_miu64_rh012_label_1) },
};

NJS_TEXLIST mission_street_o_hammer_texture_list = {
#include "assets/stg17D/mission_street_o_hammer_texture_list.inc"
    mission_street_o_hammer_texture_list_fields_0(mission_street_o_hammer_texture_list_names)
};

NJS_POINT3 mission_street_o_hammer_points_1[12] = {
ASSET_mission_street_o_hammer_points_1
};

Uint32 mission_street_o_hammer_geometry_model_1_vertex_arrays_2_components[12] = {
ASSET_mission_street_o_hammer_geometry_model_1_vertex_arrays_2_components
};

NJS_TEX mission_street_o_hammer_textures_1[24] = {
ASSET_mission_street_o_hammer_textures_1
};

GJS_ARRAY mission_street_o_hammer_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg17D/mission_street_o_hammer_geometry_model_1_vertex_arrays.inc"
    { mission_street_o_hammer_geometry_model_1_vertex_arrays_fields_0(mission_street_o_hammer_points_1) },
    { mission_street_o_hammer_geometry_model_1_vertex_arrays_fields_1(mission_street_o_hammer_geometry_model_1_vertex_arrays_2_components) },
    { mission_street_o_hammer_geometry_model_1_vertex_arrays_fields_2(mission_street_o_hammer_textures_1) },
    { mission_street_o_hammer_geometry_model_1_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_street_o_hammer_geometry_materials_1[10] = {
ASSET_mission_street_o_hammer_geometry_materials_1
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mission_street_o_hammer_geometry_meshes_1_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_mission_street_o_hammer_geometry_meshes_1_1_display_list
};

GJS_MESHSET mission_street_o_hammer_geometry_meshes_1[1] = {
#include "assets/stg17D/mission_street_o_hammer_geometry_meshes_1.inc"
    { mission_street_o_hammer_geometry_meshes_1_fields_0(mission_street_o_hammer_geometry_materials_1, mission_street_o_hammer_geometry_meshes_1_1_display_list) },
};

GJS_MODEL mission_street_o_hammer_geometry_model_1 = {
#include "assets/stg17D/mission_street_o_hammer_geometry_model_1.inc"
    mission_street_o_hammer_geometry_model_1_fields_0(mission_street_o_hammer_geometry_model_1_vertex_arrays, NULL, NULL, mission_street_o_hammer_geometry_meshes_1)
};

NJS_POINT3 mission_street_o_hammer_points_2[73] = {
ASSET_mission_street_o_hammer_points_2
};

Uint32 mission_street_o_hammer_geometry_model_2_vertex_arrays_2_components[73] = {
ASSET_mission_street_o_hammer_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX mission_street_o_hammer_textures_2[112] = {
ASSET_mission_street_o_hammer_textures_2
};

GJS_ARRAY mission_street_o_hammer_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg17D/mission_street_o_hammer_geometry_model_2_vertex_arrays.inc"
    { mission_street_o_hammer_geometry_model_2_vertex_arrays_fields_0(mission_street_o_hammer_points_2) },
    { mission_street_o_hammer_geometry_model_2_vertex_arrays_fields_1(mission_street_o_hammer_geometry_model_2_vertex_arrays_2_components) },
    { mission_street_o_hammer_geometry_model_2_vertex_arrays_fields_2(mission_street_o_hammer_textures_2) },
    { mission_street_o_hammer_geometry_model_2_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mission_street_o_hammer_geometry_materials_2[10] = {
ASSET_mission_street_o_hammer_geometry_materials_2
};

GJS_MATERIAL mission_street_o_hammer_geometry_materials_3[1] = {
ASSET_mission_street_o_hammer_geometry_materials_3
};

GJS_MATERIAL mission_street_o_hammer_geometry_materials_4[1] = {
ASSET_mission_street_o_hammer_geometry_materials_4
};

Uint8 mission_street_o_hammer_geometry_meshes_2_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_mission_street_o_hammer_geometry_meshes_2_1_display_list
};

Uint8 mission_street_o_hammer_geometry_meshes_2_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_mission_street_o_hammer_geometry_meshes_2_2_display_list
};

Uint8 mission_street_o_hammer_geometry_meshes_2_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_mission_street_o_hammer_geometry_meshes_2_3_display_list
};

GJS_MESHSET mission_street_o_hammer_geometry_meshes_2[3] = {
#include "assets/stg17D/mission_street_o_hammer_geometry_meshes_2.inc"
    { mission_street_o_hammer_geometry_meshes_2_fields_0(mission_street_o_hammer_geometry_materials_2, mission_street_o_hammer_geometry_meshes_2_1_display_list) },
    { mission_street_o_hammer_geometry_meshes_2_fields_1(mission_street_o_hammer_geometry_materials_3, mission_street_o_hammer_geometry_meshes_2_2_display_list) },
    { mission_street_o_hammer_geometry_meshes_2_fields_2(mission_street_o_hammer_geometry_materials_4, mission_street_o_hammer_geometry_meshes_2_3_display_list) },
};

GJS_MODEL mission_street_o_hammer_geometry_model_2 = {
#include "assets/stg17D/mission_street_o_hammer_geometry_model_2.inc"
    mission_street_o_hammer_geometry_model_2_fields_0(mission_street_o_hammer_geometry_model_2_vertex_arrays, NULL, mission_street_o_hammer_geometry_meshes_2, NULL)
};

NJS_MATERIAL mission_street_o_hammer_materials[1] = {
ASSET_mission_street_o_hammer_materials
};

Sint16 mission_street_o_hammer_object_model_meshes_1_indices[36] = {
ASSET_mission_street_o_hammer_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 mission_street_o_hammer_object_model_meshes[1] = {
#include "assets/stg17D/mission_street_o_hammer_object_model_meshes.inc"
    { mission_street_o_hammer_object_model_meshes_fields_0(mission_street_o_hammer_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_street_o_hammer_points_3[12] = {
ASSET_mission_street_o_hammer_points_3
};

NJS_VECTOR mission_street_o_hammer_vectors[12] = {
ASSET_mission_street_o_hammer_vectors
};

NJS_MODEL mission_street_o_hammer_object_model = {
#include "assets/stg17D/mission_street_o_hammer_object_model.inc"
    mission_street_o_hammer_object_model_fields_0(mission_street_o_hammer_points_3, mission_street_o_hammer_vectors, (NJS_MESHSET *)&mission_street_o_hammer_object_model_meshes, mission_street_o_hammer_materials)
};

NJS_OBJECT mission_street_o_hammer_object = {
#include "assets/stg17D/mission_street_o_hammer_object.inc"
    mission_street_o_hammer_object_fields_0(&mission_street_o_hammer_object_model, NULL, NULL)
};

NJS_TEXLIST *mission_street_o_hammer_texture_lists[2] = {
#include "assets/stg17D/mission_street_o_hammer_texture_lists.inc"
    mission_street_o_hammer_texture_lists_fields_0(&mission_street_o_hammer_texture_list),
};
Uint32 mission_street_o_hammer_unsigned_words_2 =
ASSET_mission_street_o_hammer_unsigned_words_2
;

#include <sa2b_types.h>

u32 mission_street_o_hammer_unsigned_words_1;
