

#include <common/contact_capture_types.h>

extern TextureList short_deck_2p_wall_geometry_and_collision_texture_list;
extern GJS_OBJECT short_deck_2p_wall_geometry_and_collision_object;
extern CollisionInfo short_deck_2p_wall_geometry_and_collision_collision_shapes;

s32 InitCollisionModel(task *tp, TextureList *textures, GJS_MODEL *model,
                       CollisionInfo *info, s32 count, s32 flags);

void ObjectWall(task *tp)
{
    InitCollisionModel(tp, &short_deck_2p_wall_geometry_and_collision_texture_list, short_deck_2p_wall_geometry_and_collision_object.model, (&short_deck_2p_wall_geometry_and_collision_collision_shapes), 1, 4);
}


#include <sa2b_types.h>
#include <OBJECT/ef_crash3D.h>

#include <common/axis_platform_work.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/player.h>
#include <samt/shinobi/sg_maloc.h>

extern NJS_OBJECT short_deck_2p_axis_platform_models_object_03;
extern NJS_OBJECT short_deck_2p_axis_platform_collision_models_object;
extern CCL_INFO short_deck_2p_axis_platform_models_collision_shapes[2];
extern ExplosionPiece_t short_deck_2p_axis_platform_models_debris_piece_values[];
s32 CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *,f32);
task *CCL_GetBulletHitTask(task *);
u32 GetSetObjectUserFlag(task *);
void SetConditionFlag(task *,s8);
void AddScore(s32);
task *CreateObjectCollisionChildTask(task *,NJS_TEXLIST *,void *,CCL_INFO *,s32,s32);
/* Nominal piece type follows each actual module provider. */
void EfCrash3DSpawnExplosionPieces(NJS_POINT3 *,int,ExplosionPiece_t *,int,float,float,float,NJS_POINT3 *,int);
void ObjectConta(task *);
void ObjectContaDestroy(task *);
void ObjectContaUpdate(task *);
void ObjectContaDisplay(task *);

size_assert(forcewk,0x1C);
static_assert(offsetof(forcewk,pos_spd)==0x10);

void ObjectConta(task *tp)
{
    taskwk *twp = tp->twp;
    AxisPlatformWork *work;
    u32 flags;
    f32 radius;
    if (CheckRangeOut(tp)) return;
    tp->mwp = syCalloc(1, sizeof(AxisPlatformWork));
    if (!tp->mwp) return;
    tp->disp = ObjectContaDisplay;
    tp->exec = ObjectContaUpdate;
    tp->dest = ObjectContaDestroy;
    twp->mode = 0;
    work = ((AxisPlatformWork *)tp->mwp);
    work->object = short_deck_2p_axis_platform_models_object_03;
    work->object.evalflags &= ~3;
    work->object.ang.y = twp->ang.y;
    work->object.ang.x = work->object.ang.z = 0;
    work->object.pos.x = twp->pos.x;
    work->object.pos.y = twp->pos.y;
    work->object.pos.z = twp->pos.z;
    flags = 0x08000001;
    radius = 5.0f + work->object.model->r;
    if (!(radius > 200.0f)) {
        if (radius > 100.0f) flags |= 0x20000000;
        else if (radius > 30.0f) flags |= 0x40000000;
        else flags |= 0x60000000;
    }
    LandAddMobileEntry(flags, tp, work);
    CreateObjectCollisionChildTask(tp, NULL, NULL, short_deck_2p_axis_platform_models_collision_shapes, 2, 0);
    if (tp->ctp) {
        tp->ctp->twp->pos = twp->pos;
        tp->ctp->twp->ang = twp->ang;
        if (tp->ocp && (s8)GetSetObjectUserFlag(tp)) {
            twp->smode |= 1;
            twp->btimer = 10;
            tp->ctp->twp->cwp->info[1].attr |= 0x10;
        }
    }
    tp->awp_value = 0.0f;
}

void ObjectContaDestroy(task *tp)
{
    taskwk *twp = tp->twp;
    if (tp->ocp && twp->btimer) SetConditionFlag(tp, 1);
    if (((AxisPlatformWork *)tp->mwp)->object.model) LandRemoveMobileEntry(tp, ((AxisPlatformWork *)tp->mwp));
    tp->awp = NULL;
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void ObjectContaUpdate(task *tp)
{
    taskwk *twp = tp->twp;
    AxisPlatformWork *work;
    Stage15Vector previous;

    if (CheckRangeOut(tp)) return;
    previous = ((AxisPlatformWork *)tp->mwp)->local;
    switch (twp->mode) {
    default:
        if (twp->wtimer) {
            ((AxisPlatformWork *)tp->mwp)->local.vector.z += tp->awp_value;
            if (((AxisPlatformWork *)tp->mwp)->local.vector.z > twp->scl.x) {
                ((AxisPlatformWork *)tp->mwp)->local.vector.z = twp->scl.x;
                tp->awp_value = 0.6f * -tp->awp_value;
            } else {
                tp->awp_value = 0.92f * tp->awp_value +
                                0.6f * (twp->scl.x - ((AxisPlatformWork *)tp->mwp)->local.vector.z);
            }
            if (twp->wtimer++ > 30) {
                twp->mode = 2;
                twp->wtimer = 0;
                tp->awp_value = 0.0f;
            }
        } else {
            tp->awp_value += 0.1f * (0.1f + twp->scl.y);
            if (tp->awp_value > 0.1f + twp->scl.y) tp->awp_value = 0.1f + twp->scl.y;
            ((AxisPlatformWork *)tp->mwp)->local.vector.z += tp->awp_value;
            if (((AxisPlatformWork *)tp->mwp)->local.vector.z > twp->scl.x) {
                ((AxisPlatformWork *)tp->mwp)->local.vector.z = twp->scl.x;
                ++twp->wtimer;
            }
            if (!playertwp[1]) SE_CallV2_Timer(4, twp, 1, 0, 5, &twp->pos);
        }
        break;
    case 2:
        if (twp->wtimer) {
            ((AxisPlatformWork *)tp->mwp)->local.vector.z -= tp->awp_value;
            if (((AxisPlatformWork *)tp->mwp)->local.vector.z < -twp->scl.x) {
                ((AxisPlatformWork *)tp->mwp)->local.vector.z = -twp->scl.x;
                tp->awp_value = 0.6f * -tp->awp_value;
            } else {
                tp->awp_value = 0.92f * tp->awp_value +
                                0.6f * (twp->scl.x + ((AxisPlatformWork *)tp->mwp)->local.vector.z);
            }
            if (twp->wtimer++ > 30) {
                twp->mode = 1;
                twp->wtimer = 0;
                tp->awp_value = 0.0f;
            }
        } else {
            tp->awp_value += 0.1f * (0.1f + twp->scl.y);
            if (tp->awp_value > 0.1f + twp->scl.y) tp->awp_value = 0.1f + twp->scl.y;
            ((AxisPlatformWork *)tp->mwp)->local.vector.z -= tp->awp_value;
            if (((AxisPlatformWork *)tp->mwp)->local.vector.z < -twp->scl.x) {
                ((AxisPlatformWork *)tp->mwp)->local.vector.z = -twp->scl.x;
                ++twp->wtimer;
            }
            if (!playertwp[1]) SE_CallV2_Timer(4, twp, 1, 0, 5, &twp->pos);
        }
        break;
    }
    if (twp->smode && !twp->btimer) {
        if (((AxisPlatformWork *)tp->mwp)->object.model) {
            NJS_POINT3 debrisOrigin;
            u8 debrisPadding[12]; // stack padding
            NJS_VECTOR debrisVelocity;
            debrisOrigin.x = ((AxisPlatformWork *)tp->mwp)->object.pos.x;
            debrisOrigin.y = ((AxisPlatformWork *)tp->mwp)->object.pos.y;
            debrisOrigin.z = ((AxisPlatformWork *)tp->mwp)->object.pos.z;
            debrisVelocity.x = 0.0f;
            debrisVelocity.y = 0.8f;
            debrisVelocity.z = 0.0f;
            EfCrash3DSpawnExplosionPieces(&debrisOrigin, twp->ang.y, short_deck_2p_axis_platform_models_debris_piece_values, 12,
                             0.7f, 0.5f, !(twp->ang.x & 1) ? -100000.0f : twp->pos.y,
                             &debrisVelocity, 0x2030);
        }
        twp->btimer = 1;
        AddScore(20);
        SE_CallV2_Timer(0x1010, twp, 1, 127, 80, &twp->pos);
    }
    if (twp->btimer && twp->btimer < 60) ++twp->btimer;
    if (tp->ctp) {
        NJS_POINT3 childPosition;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &twp->pos);
        njRotateY(NULL, twp->ang.y);
        njCalcPoint(NULL, &((AxisPlatformWork *)tp->mwp)->local.vector, &childPosition);
        njPopMatrix(1);
        tp->ctp->twp->pos = childPosition;
        if (CCL_GetBulletHitTask(tp->ctp)) {
            tp->ctp->twp->cwp->info[1].attr |= 0x10;
            twp->smode |= 1;
        }
    }
    work = ((AxisPlatformWork *)tp->mwp);
    if (work->object.model) {
        NJS_POINT3 center;
        Stage15Vector delta;
        f32 *current;
        f32 *output;
        f32 *old;
        u8 padding[4]; // stack padding
        if (twp->smode) work->object.model = short_deck_2p_axis_platform_collision_models_object.model;
        output = &delta.components[0];
        current = &((AxisPlatformWork *)tp->mwp)->local.components[0];
        old = &previous.components[0];
        *output++ = *current++ - *old++;
        *output++ = *current++ - *old++;
        *output = *current - *old;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &twp->pos);
        njRotateY(NULL, twp->ang.y);
        njCalcPoint(NULL, &((AxisPlatformWork *)tp->mwp)->local.vector, &work->object.pos);
        njCalcVector(NULL, &delta.vector, &tp->fwp->pos_spd);
        njTranslateV(NULL, &work->object.model->center);
        njCalcPoint(NULL, &((AxisPlatformWork *)tp->mwp)->local.vector, &center);
        njPopMatrix(1);
        tp->fwp[1].pos_spd = tp->fwp[0].pos_spd;
        if (EitherPlayerWithinSphere(&center, 15.0f + work->object.model->r))
            twp->flag |= 0x100;
        else
            twp->flag &= ~0x100;
    }
}

#include <samt/ninja/gjmodel.h>
#include <samt/sonic/njctrl.h>

extern NJS_TEXLIST short_deck_2p_axis_platform_models_texture_list_01;
extern GJS_OBJECT short_deck_2p_axis_platform_models_object_02;
void late_DrawModel(GJS_MODEL *);

void ObjectContaDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object = &short_deck_2p_axis_platform_models_object_02;

    njSetTexture(&short_deck_2p_axis_platform_models_texture_list_01);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njTranslateV(NULL, &((AxisPlatformWork *)tp->mwp)->local.vector);
    OnControl3D(0x2400);
    late_DrawModel(object->model);
    if ((u8)work->btimer < 5) {
        late_DrawModel(object->child->model);
    }
    OffControl3D(0x2400);
    njPopMatrix(1);
}

#include "assets/stg51D/axis_platform_models.inc"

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

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[15];
    u32 end;
} CnkDiffuseStream15;
typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[20];
    u32 end;
} CnkDiffuseStream20;
typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[22];
    u32 end;
} CnkDiffuseStream22;



char short_deck_2p_axis_platform_models_miu128_mh001_name[13] __attribute__((aligned(4))) = "miu128_mh001";

char short_deck_2p_axis_platform_models_miu128_wb003_name[13] __attribute__((aligned(4))) = "miu128_wb003";

char short_deck_2p_axis_platform_models_miu64_mh005_name[12] __attribute__((aligned(4))) = "miu64_mh005";

char short_deck_2p_axis_platform_models_miu64_wb004_name[12] __attribute__((aligned(4))) = "miu64_wb004";

char short_deck_2p_axis_platform_models_pr64_15_name[8] __attribute__((aligned(4))) = "pr64_15";

char short_deck_2p_axis_platform_models_pr64_3_name[7] __attribute__((aligned(4))) = "pr64_3";

char short_deck_2p_axis_platform_models_pr_kage32_name[10] __attribute__((aligned(4))) = "pr_kage32";

NJS_TEXNAME short_deck_2p_axis_platform_models_01_texture_names[7] = {
#include "assets/stg51D/short_deck_2p_axis_platform_models_01_texture_names.inc"
    { short_deck_2p_axis_platform_models_01_texture_names_fields_0(short_deck_2p_axis_platform_models_miu128_mh001_name) },
    { short_deck_2p_axis_platform_models_01_texture_names_fields_1(short_deck_2p_axis_platform_models_miu128_wb003_name) },
    { short_deck_2p_axis_platform_models_01_texture_names_fields_2(short_deck_2p_axis_platform_models_miu64_mh005_name) },
    { short_deck_2p_axis_platform_models_01_texture_names_fields_3(short_deck_2p_axis_platform_models_miu64_wb004_name) },
    { short_deck_2p_axis_platform_models_01_texture_names_fields_4(short_deck_2p_axis_platform_models_pr64_15_name) },
    { short_deck_2p_axis_platform_models_01_texture_names_fields_5(short_deck_2p_axis_platform_models_pr64_3_name) },
    { short_deck_2p_axis_platform_models_01_texture_names_fields_6(short_deck_2p_axis_platform_models_pr_kage32_name) },
};

NJS_TEXLIST short_deck_2p_axis_platform_models_texture_list_01 = {
#include "assets/stg51D/short_deck_2p_axis_platform_models_texture_list_01.inc"
    short_deck_2p_axis_platform_models_texture_list_01_fields_0(short_deck_2p_axis_platform_models_01_texture_names)
};

NJS_POINT3 short_deck_2p_axis_platform_models_01_vertex_arrays_positions[74] = {
ASSET_short_deck_2p_axis_platform_models_01_vertex_arrays_positions
};

Uint32 short_deck_2p_axis_platform_models_01_vertex_arrays_colors_01[74] = {
ASSET_short_deck_2p_axis_platform_models_01_vertex_arrays_colors_01
};

NJS_TEX short_deck_2p_axis_platform_models_01_vertex_arrays_uvs_02[92] = {
ASSET_short_deck_2p_axis_platform_models_01_vertex_arrays_uvs_02
};

GJS_ARRAY short_deck_2p_axis_platform_models_01_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_axis_platform_models_01_vertex_arrays.inc"
    { short_deck_2p_axis_platform_models_01_vertex_arrays_fields_0(short_deck_2p_axis_platform_models_01_vertex_arrays_positions) },
    { short_deck_2p_axis_platform_models_01_vertex_arrays_fields_1(short_deck_2p_axis_platform_models_01_vertex_arrays_colors_01) },
    { short_deck_2p_axis_platform_models_01_vertex_arrays_fields_2(short_deck_2p_axis_platform_models_01_vertex_arrays_uvs_02) },
    { short_deck_2p_axis_platform_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_axis_platform_models_01_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_axis_platform_models_01_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL short_deck_2p_axis_platform_models_01_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_short_deck_2p_axis_platform_models_01_opaque_mesh_sets_mesh_materials_01
};

Uint8 short_deck_2p_axis_platform_models_01_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_axis_platform_models_01_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_axis_platform_models_01_opaque_mesh_sets_display_list_01[256] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_axis_platform_models_01_opaque_mesh_sets_display_list_01
};

GJS_MESHSET short_deck_2p_axis_platform_models_01_opaque_mesh_sets[2] = {
#include "assets/stg51D/short_deck_2p_axis_platform_models_01_opaque_mesh_sets.inc"
    { short_deck_2p_axis_platform_models_01_opaque_mesh_sets_fields_0(short_deck_2p_axis_platform_models_01_opaque_mesh_sets_mesh_materials, short_deck_2p_axis_platform_models_01_opaque_mesh_sets_display_list) },
    { short_deck_2p_axis_platform_models_01_opaque_mesh_sets_fields_1(short_deck_2p_axis_platform_models_01_opaque_mesh_sets_mesh_materials_01, short_deck_2p_axis_platform_models_01_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL short_deck_2p_axis_platform_models_01_model = {
#include "assets/stg51D/short_deck_2p_axis_platform_models_01_model.inc"
    short_deck_2p_axis_platform_models_01_model_fields_0(short_deck_2p_axis_platform_models_01_vertex_arrays, NULL, short_deck_2p_axis_platform_models_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_axis_platform_models_object_01 = {
#include "assets/stg51D/short_deck_2p_axis_platform_models_object_01.inc"
    short_deck_2p_axis_platform_models_object_01_fields_0(&short_deck_2p_axis_platform_models_01_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_axis_platform_models_02_vertex_arrays_positions[34] = {
ASSET_short_deck_2p_axis_platform_models_02_vertex_arrays_positions
};

Uint32 short_deck_2p_axis_platform_models_02_vertex_arrays_colors_01[34] = {
ASSET_short_deck_2p_axis_platform_models_02_vertex_arrays_colors_01
};

NJS_TEX short_deck_2p_axis_platform_models_02_vertex_arrays_uvs_02[36] = {
ASSET_short_deck_2p_axis_platform_models_02_vertex_arrays_uvs_02
};

GJS_ARRAY short_deck_2p_axis_platform_models_02_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_axis_platform_models_02_vertex_arrays.inc"
    { short_deck_2p_axis_platform_models_02_vertex_arrays_fields_0(short_deck_2p_axis_platform_models_02_vertex_arrays_positions) },
    { short_deck_2p_axis_platform_models_02_vertex_arrays_fields_1(short_deck_2p_axis_platform_models_02_vertex_arrays_colors_01) },
    { short_deck_2p_axis_platform_models_02_vertex_arrays_fields_2(short_deck_2p_axis_platform_models_02_vertex_arrays_uvs_02) },
    { short_deck_2p_axis_platform_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_axis_platform_models_02_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_axis_platform_models_02_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL short_deck_2p_axis_platform_models_02_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_short_deck_2p_axis_platform_models_02_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL short_deck_2p_axis_platform_models_02_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_short_deck_2p_axis_platform_models_02_opaque_mesh_sets_mesh_materials_02
};

GJS_MATERIAL short_deck_2p_axis_platform_models_02_opaque_mesh_sets_mesh_materials_03[1] = {
ASSET_short_deck_2p_axis_platform_models_02_opaque_mesh_sets_mesh_materials_03
};

Uint8 short_deck_2p_axis_platform_models_02_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_axis_platform_models_02_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_axis_platform_models_02_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_axis_platform_models_02_opaque_mesh_sets_display_list_01
};

Uint8 short_deck_2p_axis_platform_models_02_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_axis_platform_models_02_opaque_mesh_sets_display_list_02
};

Uint8 short_deck_2p_axis_platform_models_02_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_axis_platform_models_02_opaque_mesh_sets_display_list_03
};

GJS_MESHSET short_deck_2p_axis_platform_models_02_opaque_mesh_sets[4] = {
#include "assets/stg51D/short_deck_2p_axis_platform_models_02_opaque_mesh_sets.inc"
    { short_deck_2p_axis_platform_models_02_opaque_mesh_sets_fields_0(short_deck_2p_axis_platform_models_02_opaque_mesh_sets_mesh_materials, short_deck_2p_axis_platform_models_02_opaque_mesh_sets_display_list) },
    { short_deck_2p_axis_platform_models_02_opaque_mesh_sets_fields_1(short_deck_2p_axis_platform_models_02_opaque_mesh_sets_mesh_materials_01, short_deck_2p_axis_platform_models_02_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_axis_platform_models_02_opaque_mesh_sets_fields_2(short_deck_2p_axis_platform_models_02_opaque_mesh_sets_mesh_materials_02, short_deck_2p_axis_platform_models_02_opaque_mesh_sets_display_list_02) },
    { short_deck_2p_axis_platform_models_02_opaque_mesh_sets_fields_3(short_deck_2p_axis_platform_models_02_opaque_mesh_sets_mesh_materials_03, short_deck_2p_axis_platform_models_02_opaque_mesh_sets_display_list_03) },
};

GJS_MATERIAL short_deck_2p_axis_platform_models_02_transparent_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_axis_platform_models_02_transparent_mesh_sets_mesh_materials
};

Uint8 short_deck_2p_axis_platform_models_02_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_axis_platform_models_02_transparent_mesh_sets_display_list
};

GJS_MESHSET short_deck_2p_axis_platform_models_02_transparent_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_axis_platform_models_02_transparent_mesh_sets.inc"
    { short_deck_2p_axis_platform_models_02_transparent_mesh_sets_fields_0(short_deck_2p_axis_platform_models_02_transparent_mesh_sets_mesh_materials, short_deck_2p_axis_platform_models_02_transparent_mesh_sets_display_list) },
};

GJS_MODEL short_deck_2p_axis_platform_models_02_model = {
#include "assets/stg51D/short_deck_2p_axis_platform_models_02_model.inc"
    short_deck_2p_axis_platform_models_02_model_fields_0(short_deck_2p_axis_platform_models_02_vertex_arrays, NULL, short_deck_2p_axis_platform_models_02_opaque_mesh_sets, short_deck_2p_axis_platform_models_02_transparent_mesh_sets)
};

GJS_OBJECT short_deck_2p_axis_platform_models_object_02 = {
#include "assets/stg51D/short_deck_2p_axis_platform_models_object_02.inc"
    short_deck_2p_axis_platform_models_object_02_fields_0(&short_deck_2p_axis_platform_models_02_model, &short_deck_2p_axis_platform_models_object_01, NULL)
};

NJS_MATERIAL short_deck_2p_axis_platform_models_03_materials[1] = {
ASSET_short_deck_2p_axis_platform_models_03_materials
};

Sint16 short_deck_2p_axis_platform_models_03_model_mesh_sets_polygon_indices[20] = {
ASSET_short_deck_2p_axis_platform_models_03_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 short_deck_2p_axis_platform_models_03_model_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_axis_platform_models_03_model_mesh_sets.inc"
    { short_deck_2p_axis_platform_models_03_model_mesh_sets_fields_0(short_deck_2p_axis_platform_models_03_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 short_deck_2p_axis_platform_models_03_positions[8] = {
ASSET_short_deck_2p_axis_platform_models_03_positions
};

NJS_VECTOR short_deck_2p_axis_platform_models_03_normals[8] = {
ASSET_short_deck_2p_axis_platform_models_03_normals
};

NJS_MODEL short_deck_2p_axis_platform_models_03_model = {
#include "assets/stg51D/short_deck_2p_axis_platform_models_03_model.inc"
    short_deck_2p_axis_platform_models_03_model_fields_0(short_deck_2p_axis_platform_models_03_positions, short_deck_2p_axis_platform_models_03_normals, (NJS_MESHSET *)&short_deck_2p_axis_platform_models_03_model_mesh_sets, short_deck_2p_axis_platform_models_03_materials)
};

NJS_OBJECT short_deck_2p_axis_platform_models_object_03 = {
#include "assets/stg51D/short_deck_2p_axis_platform_models_object_03.inc"
    short_deck_2p_axis_platform_models_object_03_fields_0(&short_deck_2p_axis_platform_models_03_model, NULL, NULL)
};

NJS_TEXNAME short_deck_2p_axis_platform_models_02_texture_names[1] = {
#include "assets/stg51D/short_deck_2p_axis_platform_models_02_texture_names.inc"
    { short_deck_2p_axis_platform_models_02_texture_names_fields_0(short_deck_2p_axis_platform_models_miu64_mh005_name) },
};

NJS_TEXLIST short_deck_2p_axis_platform_models_texture_list_02 = {
#include "assets/stg51D/short_deck_2p_axis_platform_models_texture_list_02.inc"
    short_deck_2p_axis_platform_models_texture_list_02_fields_0(short_deck_2p_axis_platform_models_02_texture_names)
};

Sint16 short_deck_2p_axis_platform_models_polygons_01[106] = {
ASSET_short_deck_2p_axis_platform_models_polygons_01
};

CnkDiffuseStream22 short_deck_2p_axis_platform_models_04_vertices = {
ASSET_short_deck_2p_axis_platform_models_04_vertices
};

NJS_CNK_MODEL short_deck_2p_axis_platform_models_model_01 = {
#include "assets/stg51D/short_deck_2p_axis_platform_models_model_01.inc"
    short_deck_2p_axis_platform_models_model_01_fields_0((Sint32 *)&short_deck_2p_axis_platform_models_04_vertices, short_deck_2p_axis_platform_models_polygons_01)
};

NJS_TEXNAME short_deck_2p_axis_platform_models_03_texture_names[1] = {
#include "assets/stg51D/short_deck_2p_axis_platform_models_03_texture_names.inc"
    { short_deck_2p_axis_platform_models_03_texture_names_fields_0(short_deck_2p_axis_platform_models_miu128_wb003_name) },
};

NJS_TEXLIST short_deck_2p_axis_platform_models_texture_list_03 = {
#include "assets/stg51D/short_deck_2p_axis_platform_models_texture_list_03.inc"
    short_deck_2p_axis_platform_models_texture_list_03_fields_0(short_deck_2p_axis_platform_models_03_texture_names)
};

Sint16 short_deck_2p_axis_platform_models_polygons_02[96] = {
ASSET_short_deck_2p_axis_platform_models_polygons_02
};

CnkDiffuseStream20 short_deck_2p_axis_platform_models_05_vertices = {
ASSET_short_deck_2p_axis_platform_models_05_vertices
};

NJS_CNK_MODEL short_deck_2p_axis_platform_models_model_02 = {
#include "assets/stg51D/short_deck_2p_axis_platform_models_model_02.inc"
    short_deck_2p_axis_platform_models_model_02_fields_0((Sint32 *)&short_deck_2p_axis_platform_models_05_vertices, short_deck_2p_axis_platform_models_polygons_02)
};

char TextureNameMiu64Wb005[12] __attribute__((aligned(4))) = "miu64_wb005";

NJS_TEXNAME short_deck_2p_axis_platform_models_04_texture_names[2] = {
#include "assets/stg51D/short_deck_2p_axis_platform_models_04_texture_names.inc"
    { short_deck_2p_axis_platform_models_04_texture_names_fields_0(short_deck_2p_axis_platform_models_miu64_wb004_name) },
    { short_deck_2p_axis_platform_models_04_texture_names_fields_1(TextureNameMiu64Wb005) },
};

NJS_TEXLIST short_deck_2p_axis_platform_models_texture_list_04 = {
#include "assets/stg51D/short_deck_2p_axis_platform_models_texture_list_04.inc"
    short_deck_2p_axis_platform_models_texture_list_04_fields_0(short_deck_2p_axis_platform_models_04_texture_names)
};

Sint16 short_deck_2p_axis_platform_models_polygons_03[82] = {
ASSET_short_deck_2p_axis_platform_models_polygons_03
};

CnkDiffuseStream15 short_deck_2p_axis_platform_models_06_vertices = {
ASSET_short_deck_2p_axis_platform_models_06_vertices
};

NJS_CNK_MODEL short_deck_2p_axis_platform_models_model_03 = {
#include "assets/stg51D/short_deck_2p_axis_platform_models_model_03.inc"
    short_deck_2p_axis_platform_models_model_03_fields_0((Sint32 *)&short_deck_2p_axis_platform_models_06_vertices, short_deck_2p_axis_platform_models_polygons_03)
};

NJS_TEXLIST *short_deck_2p_axis_platform_models_texture_list_table[5] = {
#include "assets/stg51D/short_deck_2p_axis_platform_models_texture_list_table.inc"
    short_deck_2p_axis_platform_models_texture_list_table_fields_0(&short_deck_2p_axis_platform_models_texture_list_01, &short_deck_2p_axis_platform_models_texture_list_02, &short_deck_2p_axis_platform_models_texture_list_03, &short_deck_2p_axis_platform_models_texture_list_04),
};

CCL_INFO short_deck_2p_axis_platform_models_collision_shapes[2] = {
ASSET_short_deck_2p_axis_platform_models_collision_shapes
};

ExplosionPiece_t short_deck_2p_axis_platform_models_debris_piece_values[12] = {
#include "assets/stg51D/short_deck_2p_axis_platform_models_debris_piece_values.inc"
short_deck_2p_axis_platform_models_debris_piece_values_fields_0(&short_deck_2p_axis_platform_models_texture_list_02, &short_deck_2p_axis_platform_models_model_01, &short_deck_2p_axis_platform_models_texture_list_02, &short_deck_2p_axis_platform_models_model_01, &short_deck_2p_axis_platform_models_texture_list_03, &short_deck_2p_axis_platform_models_model_02, &short_deck_2p_axis_platform_models_texture_list_03, &short_deck_2p_axis_platform_models_model_02, &short_deck_2p_axis_platform_models_texture_list_03, &short_deck_2p_axis_platform_models_model_02, &short_deck_2p_axis_platform_models_texture_list_04, &short_deck_2p_axis_platform_models_model_03, &short_deck_2p_axis_platform_models_texture_list_04, &short_deck_2p_axis_platform_models_model_03, &short_deck_2p_axis_platform_models_texture_list_04, &short_deck_2p_axis_platform_models_model_03, &short_deck_2p_axis_platform_models_texture_list_04, &short_deck_2p_axis_platform_models_model_03, &short_deck_2p_axis_platform_models_texture_list_04, &short_deck_2p_axis_platform_models_model_03, &short_deck_2p_axis_platform_models_texture_list_04, &short_deck_2p_axis_platform_models_model_03, &short_deck_2p_axis_platform_models_texture_list_03, &short_deck_2p_axis_platform_models_model_02)
};
