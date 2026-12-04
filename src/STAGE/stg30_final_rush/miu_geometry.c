/** Final Rush grind rail geometry, path placement and rail collision tasks. */
#include "assets/stg30D/miu_geometry.inc"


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
#include <MAIN/game_state.h>
#include <MAIN/path_trigger_work.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/task.h>

typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
extern char final_rush_miu_geometry_et64_3_texture_name[7];
extern char final_rush_miu_geometry_miu128_fr003_texture_name[13];
extern char final_rush_miu_geometry_miu256_fr002_texture_name[13];
extern char final_rush_miu_geometry_miu32_fr001_texture_name[12];
extern char final_rush_miu_geometry_miu64_fr004_texture_name[12];
extern char final_rush_miu_geometry_miu64_fr007_texture_name[12];
extern char final_rush_miu_geometry_space64_1_texture_name[10];
extern NJS_TEXNAME final_rush_miu_geometry_texture_descriptors_01[7];
extern NJS_TEXLIST FinalRushMiuGeometryTextureList_01;
extern NJS_POINT3 final_rush_miu_geometry_points_01[43];
extern Uint32 final_rush_miu_geometry_unsigned_words_01[43];
extern NJS_TEX final_rush_miu_geometry_texcoords_01[66];
extern GJS_ARRAY final_rush_miu_geometry_vertex_components_01[4];
extern GJS_MATERIAL final_rush_miu_geometry_ginja_materials_01[10];
extern Uint8 final_rush_miu_geometry_byte_stream_01[256];
extern GJS_MESHSET final_rush_miu_geometry_opaque_mesh_sets_01[1];
extern GJS_MODEL FinalRushMiuGeometryModel_01;
extern GJS_OBJECT FinalRushMiuGeometryObject_01;
extern NJS_POINT3 final_rush_miu_geometry_points_02[185];
extern Uint32 final_rush_miu_geometry_unsigned_words_02[185];
extern NJS_TEX final_rush_miu_geometry_texcoords_02[234];
extern GJS_ARRAY final_rush_miu_geometry_vertex_components_02[4];
extern GJS_MATERIAL final_rush_miu_geometry_ginja_materials_02[10];
extern GJS_MATERIAL final_rush_miu_geometry_ginja_materials_03[1];
extern GJS_MATERIAL final_rush_miu_geometry_ginja_materials_04[1];
extern GJS_MATERIAL final_rush_miu_geometry_ginja_materials_05[1];
extern GJS_MATERIAL final_rush_miu_geometry_ginja_materials_06[1];
extern GJS_MATERIAL final_rush_miu_geometry_ginja_materials_07[1];
extern GJS_MATERIAL final_rush_miu_geometry_ginja_materials_08[1];
extern GJS_MATERIAL final_rush_miu_geometry_ginja_materials_09[1];
extern Uint8 final_rush_miu_geometry_byte_stream_02[256];
extern Uint8 final_rush_miu_geometry_byte_stream_03[32];
extern Uint8 final_rush_miu_geometry_byte_stream_04[64];
extern Uint8 final_rush_miu_geometry_byte_stream_05[64];
extern Uint8 final_rush_miu_geometry_byte_stream_06[96];
extern Uint8 final_rush_miu_geometry_byte_stream_07[64];
extern Uint8 final_rush_miu_geometry_byte_stream_08[224];
extern Uint8 final_rush_miu_geometry_byte_stream_09[192];
extern Uint8 final_rush_miu_geometry_byte_stream_10[96];
extern GJS_MESHSET final_rush_miu_geometry_opaque_mesh_sets_02[9];
extern GJS_MODEL FinalRushMiuGeometryModel_02;
extern GJS_OBJECT FinalRushMiuGeometryObject_02;
extern NJS_MATERIAL final_rush_miu_geometry_ninja_materials[1];
extern Sint16 final_rush_miu_geometry_mesh_sets_01_polygon_indices[48];
extern NJS_MESHSET_GC24 final_rush_miu_geometry_mesh_sets_01[1];
extern NJS_POINT3 final_rush_miu_geometry_points_03[18];
extern NJS_VECTOR final_rush_miu_geometry_vectors[18];
extern NJS_MODEL FinalRushMiuGeometryModel_03;
extern NJS_OBJECT FinalRushMiuGeometryObject_03;

char final_rush_miu_geometry_et64_3_texture_name[7] __attribute__((aligned(4))) = "et64_3";

char final_rush_miu_geometry_miu128_fr003_texture_name[13] __attribute__((aligned(4))) = "miu128_fr003";

char final_rush_miu_geometry_miu256_fr002_texture_name[13] __attribute__((aligned(4))) = "miu256_fr002";

char final_rush_miu_geometry_miu32_fr001_texture_name[12] __attribute__((aligned(4))) = "miu32_fr001";

char final_rush_miu_geometry_miu64_fr004_texture_name[12] __attribute__((aligned(4))) = "miu64_fr004";

char final_rush_miu_geometry_miu64_fr007_texture_name[12] __attribute__((aligned(4))) = "miu64_fr007";

char final_rush_miu_geometry_space64_1_texture_name[10] __attribute__((aligned(4))) = "space64_1";

NJS_TEXNAME final_rush_miu_geometry_texture_descriptors_01[7] = {
#include "assets/stg30D/final_rush_miu_geometry_texture_descriptors_01.inc"
    { final_rush_miu_geometry_texture_descriptors_01_fields_0(final_rush_miu_geometry_et64_3_texture_name) },
    { final_rush_miu_geometry_texture_descriptors_01_fields_1(final_rush_miu_geometry_miu128_fr003_texture_name) },
    { final_rush_miu_geometry_texture_descriptors_01_fields_2(final_rush_miu_geometry_miu256_fr002_texture_name) },
    { final_rush_miu_geometry_texture_descriptors_01_fields_3(final_rush_miu_geometry_miu32_fr001_texture_name) },
    { final_rush_miu_geometry_texture_descriptors_01_fields_4(final_rush_miu_geometry_miu64_fr004_texture_name) },
    { final_rush_miu_geometry_texture_descriptors_01_fields_5(final_rush_miu_geometry_miu64_fr007_texture_name) },
    { final_rush_miu_geometry_texture_descriptors_01_fields_6(final_rush_miu_geometry_space64_1_texture_name) },
};

NJS_TEXLIST FinalRushMiuGeometryTextureList_01 = {
#include "assets/stg30D/FinalRushMiuGeometryTextureList_01.inc"
    FinalRushMiuGeometryTextureList_01_fields_0(final_rush_miu_geometry_texture_descriptors_01)
};

NJS_POINT3 final_rush_miu_geometry_points_01[43] = {
ASSET_final_rush_miu_geometry_points_01
};

Uint32 final_rush_miu_geometry_unsigned_words_01[43] = {
ASSET_final_rush_miu_geometry_unsigned_words_01
};

NJS_TEX final_rush_miu_geometry_texcoords_01[66] = {
ASSET_final_rush_miu_geometry_texcoords_01
};

GJS_ARRAY final_rush_miu_geometry_vertex_components_01[4] = {
#include "assets/stg30D/final_rush_miu_geometry_vertex_components_01.inc"
    { final_rush_miu_geometry_vertex_components_01_fields_0(final_rush_miu_geometry_points_01) },
    { final_rush_miu_geometry_vertex_components_01_fields_1(final_rush_miu_geometry_unsigned_words_01) },
    { final_rush_miu_geometry_vertex_components_01_fields_2(final_rush_miu_geometry_texcoords_01) },
    { final_rush_miu_geometry_vertex_components_01_fields_3(NULL) },
};

GJS_MATERIAL final_rush_miu_geometry_ginja_materials_01[10] = {
ASSET_final_rush_miu_geometry_ginja_materials_01
};

Uint8 final_rush_miu_geometry_byte_stream_01[256] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_geometry_byte_stream_01
};

GJS_MESHSET final_rush_miu_geometry_opaque_mesh_sets_01[1] = {
#include "assets/stg30D/final_rush_miu_geometry_opaque_mesh_sets_01.inc"
    { final_rush_miu_geometry_opaque_mesh_sets_01_fields_0(final_rush_miu_geometry_ginja_materials_01, final_rush_miu_geometry_byte_stream_01) },
};

GJS_MODEL FinalRushMiuGeometryModel_01 = {
#include "assets/stg30D/FinalRushMiuGeometryModel_01.inc"
    FinalRushMiuGeometryModel_01_fields_0(final_rush_miu_geometry_vertex_components_01, NULL, final_rush_miu_geometry_opaque_mesh_sets_01, NULL)
};

GJS_OBJECT FinalRushMiuGeometryObject_01 = {
#include "assets/stg30D/FinalRushMiuGeometryObject_01.inc"
    FinalRushMiuGeometryObject_01_fields_0(&FinalRushMiuGeometryModel_01, NULL, NULL)
};

NJS_POINT3 final_rush_miu_geometry_points_02[185] = {
ASSET_final_rush_miu_geometry_points_02
};

Uint32 final_rush_miu_geometry_unsigned_words_02[185] = {
ASSET_final_rush_miu_geometry_unsigned_words_02
};

NJS_TEX final_rush_miu_geometry_texcoords_02[234] = {
ASSET_final_rush_miu_geometry_texcoords_02
};

GJS_ARRAY final_rush_miu_geometry_vertex_components_02[4] = {
#include "assets/stg30D/final_rush_miu_geometry_vertex_components_02.inc"
    { final_rush_miu_geometry_vertex_components_02_fields_0(final_rush_miu_geometry_points_02) },
    { final_rush_miu_geometry_vertex_components_02_fields_1(final_rush_miu_geometry_unsigned_words_02) },
    { final_rush_miu_geometry_vertex_components_02_fields_2(final_rush_miu_geometry_texcoords_02) },
    { final_rush_miu_geometry_vertex_components_02_fields_3(NULL) },
};

GJS_MATERIAL final_rush_miu_geometry_ginja_materials_02[10] = {
ASSET_final_rush_miu_geometry_ginja_materials_02
};

GJS_MATERIAL final_rush_miu_geometry_ginja_materials_03[1] = {
ASSET_final_rush_miu_geometry_ginja_materials_03
};

GJS_MATERIAL final_rush_miu_geometry_ginja_materials_04[1] = {
ASSET_final_rush_miu_geometry_ginja_materials_04
};

GJS_MATERIAL final_rush_miu_geometry_ginja_materials_05[1] = {
ASSET_final_rush_miu_geometry_ginja_materials_05
};

GJS_MATERIAL final_rush_miu_geometry_ginja_materials_06[1] = {
ASSET_final_rush_miu_geometry_ginja_materials_06
};

GJS_MATERIAL final_rush_miu_geometry_ginja_materials_07[1] = {
ASSET_final_rush_miu_geometry_ginja_materials_07
};

GJS_MATERIAL final_rush_miu_geometry_ginja_materials_08[1] = {
ASSET_final_rush_miu_geometry_ginja_materials_08
};

GJS_MATERIAL final_rush_miu_geometry_ginja_materials_09[1] = {
ASSET_final_rush_miu_geometry_ginja_materials_09
};

Uint8 final_rush_miu_geometry_byte_stream_02[256] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_geometry_byte_stream_02
};

Uint8 final_rush_miu_geometry_byte_stream_03[32] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_geometry_byte_stream_03
};

Uint8 final_rush_miu_geometry_byte_stream_04[64] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_geometry_byte_stream_04
};

Uint8 final_rush_miu_geometry_byte_stream_05[64] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_geometry_byte_stream_05
};

Uint8 final_rush_miu_geometry_byte_stream_06[96] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_geometry_byte_stream_06
};

Uint8 final_rush_miu_geometry_byte_stream_07[64] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_geometry_byte_stream_07
};

Uint8 final_rush_miu_geometry_byte_stream_08[224] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_geometry_byte_stream_08
};

Uint8 final_rush_miu_geometry_byte_stream_09[192] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_geometry_byte_stream_09
};

Uint8 final_rush_miu_geometry_byte_stream_10[96] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_geometry_byte_stream_10
};

GJS_MESHSET final_rush_miu_geometry_opaque_mesh_sets_02[9] = {
#include "assets/stg30D/final_rush_miu_geometry_opaque_mesh_sets_02.inc"
    { final_rush_miu_geometry_opaque_mesh_sets_02_fields_0(final_rush_miu_geometry_ginja_materials_02, final_rush_miu_geometry_byte_stream_02) },
    { final_rush_miu_geometry_opaque_mesh_sets_02_fields_1(final_rush_miu_geometry_ginja_materials_03, final_rush_miu_geometry_byte_stream_03) },
    { final_rush_miu_geometry_opaque_mesh_sets_02_fields_2(NULL, final_rush_miu_geometry_byte_stream_04) },
    { final_rush_miu_geometry_opaque_mesh_sets_02_fields_3(final_rush_miu_geometry_ginja_materials_04, final_rush_miu_geometry_byte_stream_05) },
    { final_rush_miu_geometry_opaque_mesh_sets_02_fields_4(final_rush_miu_geometry_ginja_materials_05, final_rush_miu_geometry_byte_stream_06) },
    { final_rush_miu_geometry_opaque_mesh_sets_02_fields_5(final_rush_miu_geometry_ginja_materials_06, final_rush_miu_geometry_byte_stream_07) },
    { final_rush_miu_geometry_opaque_mesh_sets_02_fields_6(final_rush_miu_geometry_ginja_materials_07, final_rush_miu_geometry_byte_stream_08) },
    { final_rush_miu_geometry_opaque_mesh_sets_02_fields_7(final_rush_miu_geometry_ginja_materials_08, final_rush_miu_geometry_byte_stream_09) },
    { final_rush_miu_geometry_opaque_mesh_sets_02_fields_8(final_rush_miu_geometry_ginja_materials_09, final_rush_miu_geometry_byte_stream_10) },
};

GJS_MODEL FinalRushMiuGeometryModel_02 = {
#include "assets/stg30D/FinalRushMiuGeometryModel_02.inc"
    FinalRushMiuGeometryModel_02_fields_0(final_rush_miu_geometry_vertex_components_02, NULL, final_rush_miu_geometry_opaque_mesh_sets_02, NULL)
};

GJS_OBJECT FinalRushMiuGeometryObject_02 = {
#include "assets/stg30D/FinalRushMiuGeometryObject_02.inc"
    FinalRushMiuGeometryObject_02_fields_0(&FinalRushMiuGeometryModel_02, &FinalRushMiuGeometryObject_01, NULL)
};

NJS_MATERIAL final_rush_miu_geometry_ninja_materials[1] = {
ASSET_final_rush_miu_geometry_ninja_materials
};

Sint16 final_rush_miu_geometry_mesh_sets_01_polygon_indices[48] = {
ASSET_final_rush_miu_geometry_mesh_sets_01_polygon_indices
};

NJS_MESHSET_GC24 final_rush_miu_geometry_mesh_sets_01[1] = {
#include "assets/stg30D/final_rush_miu_geometry_mesh_sets_01.inc"
    { final_rush_miu_geometry_mesh_sets_01_fields_0(final_rush_miu_geometry_mesh_sets_01_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_rush_miu_geometry_points_03[18] = {
ASSET_final_rush_miu_geometry_points_03
};

NJS_VECTOR final_rush_miu_geometry_vectors[18] = {
ASSET_final_rush_miu_geometry_vectors
};

NJS_MODEL FinalRushMiuGeometryModel_03 = {
#include "assets/stg30D/FinalRushMiuGeometryModel_03.inc"
    FinalRushMiuGeometryModel_03_fields_0(final_rush_miu_geometry_points_03, final_rush_miu_geometry_vectors, (NJS_MESHSET *)&final_rush_miu_geometry_mesh_sets_01, final_rush_miu_geometry_ninja_materials)
};

NJS_OBJECT FinalRushMiuGeometryObject_03 = {
#include "assets/stg30D/FinalRushMiuGeometryObject_03.inc"
    FinalRushMiuGeometryObject_03_fields_0(&FinalRushMiuGeometryModel_03, NULL, NULL)
};

/* The distance test and mobile land entry share the transformed model. */
typedef struct GrindRailWork {
    NJS_POINT3 center;
    NJS_OBJECT object;
} GrindRailWork;
size_assert(GrindRailWork, 0x44);
static_assert(offsetof(GrindRailWork, object) == 0xC);

enum {
    LAND_RADIUS_LARGE = 0,
    LAND_RADIUS_MEDIUM = 0x20000000,
    LAND_RADIUS_SMALL = 0x40000000,
    LAND_RADIUS_TINY = 0x60000000
};

#define RAIL_WORK(tp) ((GrindRailWork *)(tp)->mwp)

extern NJS_TEXLIST FinalRushMiuGeometryTextureList_02;
extern GJS_OBJECT FinalRushMiuGeometryObject_05;
extern NJS_OBJECT FinalRushMiuGeometryObject_07;
extern PATH_TAG FinalRushMiuGeometryPath;
extern PATH_TAG *CreateTransformedRailPath(NJS_POINT3 *, NJS_ANGLE3 *, PATH_TAG *);
extern void FreeTransformedRailPath(PATH_TAG *);
extern void path_rail_init(task *);
extern void late_DrawModelUV(GJS_MODEL *, s16, s16);
extern void late_DrawModel(GJS_MODEL *);
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);

void RailCollisionChildDest(task *);
void RailCollisionChildExec(task *);
void InitRailObject(task *);
void RailObjectDest(task *);
void RailObjectDisp(task *);
void RailObjectExec(task *);
void InitRailCollisionChild(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    u32 flags;
    f32 radius;
    tp->mwp = syCalloc(1, sizeof(GrindRailWork));
    if (tp->mwp) {
        tp->exec = RailCollisionChildExec;
        tp->dest = RailCollisionChildDest;

        RAIL_WORK(tp)->object = *FinalRushMiuGeometryObject_07.child;
        object = &RAIL_WORK(tp)->object;
        object->evalflags &= ~3;
        object->evalflags |= 0x10;
        object->ang.z = work->ang.z;
        object->ang.x = work->ang.x;
        object->ang.y = work->ang.y;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;
        flags = 0x400001;
        radius = 15.0f + object->model->r;
        if (radius > 200.0f) {
            flags |= LAND_RADIUS_LARGE;
        } else if (radius > 100.0f)
            flags |= LAND_RADIUS_MEDIUM;
        else if (radius > 30.0f)
            flags |= LAND_RADIUS_SMALL;
        else
            flags |= LAND_RADIUS_TINY;
        LandAddMobileEntry(flags, tp, object);
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&RAIL_WORK(tp)->object.pos);
        njRotateEx(&work->ang, 0);
        njCalcPoint(NULL, &RAIL_WORK(tp)->object.model->center, &RAIL_WORK(tp)->center);
        njPopMatrixEx();
    }
}

void RailCollisionChildDest(task *tp)
{
    taskwk *work = tp->twp;
    if (RAIL_WORK(tp)->object.model)
        LandRemoveMobileEntry(tp, &RAIL_WORK(tp)->object);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void RailCollisionChildExec(task *tp)
{
    taskwk *work = tp->twp;
    if (EitherPlayerWithinSphere(&RAIL_WORK(tp)->center,
                                         15.0f + RAIL_WORK(tp)->object.model->r))
        work->flag |= 0x100;
    else
        work->flag &= ~0x100;
}

void ObjectGlind(task *tp)
{
    tp->twp->smode = 0;
    InitRailObject(tp);
}

void ObjectGlindB(task *tp)
{
    tp->twp->smode = 1;
    InitRailObject(tp);
}

void InitRailObject(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    task *child;
    task *railChild;
    PathTriggerWork *trigger;
    u32 flags;
    f32 radius;
    if (CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, sizeof(GrindRailWork));
    if (!tp->mwp)
        return;
    tp->exec = RailObjectExec;
    tp->disp = RailObjectDisp;
    tp->dest = RailObjectDest;
    if ((tp->awp = (anywk *)CreateTransformedRailPath(&work->pos, &work->ang, &FinalRushMiuGeometryPath)) != 0) {
        child = CreateChildTask(0, path_rail_init, tp);
        if (child) {
            trigger = syCalloc(1, sizeof(PathTriggerWork));
            if (trigger == NULL)
                DestroyTask(child);
            else {
                child->awp = (anywk *)trigger;

                trigger->path = (PATH_TAG *)tp->awp;
            }
        }
    }

    if (work->smode)
        RAIL_WORK(tp)->object = FinalRushMiuGeometryObject_07;
    else
        RAIL_WORK(tp)->object = FinalRushMiuGeometryObject_03;
    object = &RAIL_WORK(tp)->object;
    object->child = NULL;
    object->evalflags &= ~3;
    object->evalflags |= 0x10;
    object->ang.z = work->ang.z;
    object->ang.x = work->ang.x;
    object->ang.y = work->ang.y;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    flags = 1;
    radius = 15.0f + object->model->r;
    if (radius > 200.0f) {
        flags |= LAND_RADIUS_LARGE;
    } else if (radius > 100.0f)
        flags |= LAND_RADIUS_MEDIUM;
    else if (radius > 30.0f)
        flags |= LAND_RADIUS_SMALL;
    else
        flags |= LAND_RADIUS_TINY;
    LandAddMobileEntry(flags, tp, object);
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&RAIL_WORK(tp)->object.pos);
    njRotateEx(&work->ang, 0);
    njCalcPoint(NULL, &RAIL_WORK(tp)->object.model->center, &RAIL_WORK(tp)->center);
    njPopMatrixEx();
    if (work->smode == 1) {
        railChild = CreateChildTask(2, InitRailCollisionChild, tp);
        if (railChild) {
            railChild->twp->pos = work->pos;
            railChild->twp->ang = work->ang;
        }
    }
}

void RailObjectDest(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->awp)
        FreeTransformedRailPath((PATH_TAG *)tp->awp);
    tp->awp = NULL;
    if (RAIL_WORK(tp)->object.model)
        LandRemoveMobileEntry(tp, &RAIL_WORK(tp)->object);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void RailObjectDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    if (work->smode) {
        njSetTexture(&FinalRushMiuGeometryTextureList_02);
        object = &FinalRushMiuGeometryObject_05;
    } else {
        njSetTexture(&FinalRushMiuGeometryTextureList_01);
        object = &FinalRushMiuGeometryObject_02;
    }
    late_DrawModel(object->model);
    object = object->child;
    late_DrawModelUV(object->model, (sa2GameState.stageFrameCount * (s32)work->scl.x) & 0x1FF, 0);
    njPopMatrixEx();
}

void RailObjectExec(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp) == 0) {
        if (EitherPlayerWithinSphere(&RAIL_WORK(tp)->center,
                                             15.0f + RAIL_WORK(tp)->object.model->r))
            work->flag |= 0x100;
        else
            work->flag &= ~0x100;
    }
}

/* Miu rail path, textures, and draw and collision models. */
size_assert(PATH_TABLE, 20);
size_assert(PATH_TAG, 16);
#define GJS_RGBA8(r, g, b, a) (((Uint32)(r) << 24) | ((Uint32)(g) << 16) | ((Uint32)(b) << 8) | (Uint32)(a))
#define GX_PRIMITIVE(command, count) (command), ((count) >> 8) & 255, (count) & 255
#define GX_INDEX111(v0, v1, v2) (v0), (v1), (v2)

PATH_TABLE FinalRushMiuGeometryPathTable[13] = {
ASSET_FinalRushMiuGeometryPathTable
};

PATH_TAG FinalRushMiuGeometryPath = {
#include "assets/stg30D/FinalRushMiuGeometryPath.inc"
    FinalRushMiuGeometryPath_fields_0(FinalRushMiuGeometryPathTable, NULL)
};

char final_rush_miu_geometry_miu64_fr012_texture_name[12] = {
ASSET_final_rush_miu_geometry_miu64_fr012_texture_name
};

NJS_TEXNAME final_rush_miu_geometry_texture_descriptors_02[6] = {
#include "assets/stg30D/final_rush_miu_geometry_texture_descriptors_02.inc"
    { final_rush_miu_geometry_texture_descriptors_02_fields_0(final_rush_miu_geometry_miu128_fr003_texture_name) },
    { final_rush_miu_geometry_texture_descriptors_02_fields_1(final_rush_miu_geometry_miu256_fr002_texture_name) },
    { final_rush_miu_geometry_texture_descriptors_02_fields_2(final_rush_miu_geometry_miu32_fr001_texture_name) },
    { final_rush_miu_geometry_texture_descriptors_02_fields_3(final_rush_miu_geometry_miu64_fr004_texture_name) },
    { final_rush_miu_geometry_texture_descriptors_02_fields_4(final_rush_miu_geometry_miu64_fr012_texture_name) },
    { final_rush_miu_geometry_texture_descriptors_02_fields_5(final_rush_miu_geometry_space64_1_texture_name) },
};

NJS_TEXLIST FinalRushMiuGeometryTextureList_02 = {
#include "assets/stg30D/FinalRushMiuGeometryTextureList_02.inc"
    FinalRushMiuGeometryTextureList_02_fields_0(final_rush_miu_geometry_texture_descriptors_02)
};

NJS_POINT3 final_rush_miu_geometry_positions_01[43] = {
ASSET_final_rush_miu_geometry_positions_01
};

NJS_COLOR final_rush_miu_geometry_colors_01_01[43] = {
ASSET_final_rush_miu_geometry_colors_01_01
};

NJS_TEX final_rush_miu_geometry_uvs_02_01[66] = {
ASSET_final_rush_miu_geometry_uvs_02_01
};

GJS_ARRAY final_rush_miu_geometry_vertex_components_03[4] = {
#include "assets/stg30D/final_rush_miu_geometry_vertex_components_03.inc"
    { final_rush_miu_geometry_vertex_components_03_fields_0(final_rush_miu_geometry_positions_01) },
    { final_rush_miu_geometry_vertex_components_03_fields_1(final_rush_miu_geometry_colors_01_01) },
    { final_rush_miu_geometry_vertex_components_03_fields_2(final_rush_miu_geometry_uvs_02_01) },
    { final_rush_miu_geometry_vertex_components_03_fields_3(0) },
};

GJS_MATERIAL final_rush_miu_geometry_mesh_materials_01_01[10] = {
ASSET_final_rush_miu_geometry_mesh_materials_01_01
};

Uint8 final_rush_miu_geometry_display_list_01_01[256] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_geometry_display_list_01_01
};

GJS_MESHSET final_rush_miu_geometry_opaque_mesh_sets_03[1] = {
#include "assets/stg30D/final_rush_miu_geometry_opaque_mesh_sets_03.inc"
    { final_rush_miu_geometry_opaque_mesh_sets_03_fields_0(final_rush_miu_geometry_mesh_materials_01_01, final_rush_miu_geometry_display_list_01_01) },
};

GJS_MODEL FinalRushMiuGeometryModel_04 = {
#include "assets/stg30D/FinalRushMiuGeometryModel_04.inc"
    FinalRushMiuGeometryModel_04_fields_0(final_rush_miu_geometry_vertex_components_03, NULL, final_rush_miu_geometry_opaque_mesh_sets_03, NULL)
};

GJS_OBJECT FinalRushMiuGeometryObject_04 = {
#include "assets/stg30D/FinalRushMiuGeometryObject_04.inc"
    FinalRushMiuGeometryObject_04_fields_0(&FinalRushMiuGeometryModel_04, NULL, NULL)
};

NJS_POINT3 final_rush_miu_geometry_positions_02[175] = {
ASSET_final_rush_miu_geometry_positions_02
};

Uint32 final_rush_miu_geometry_colors_01_02[175] = {
ASSET_final_rush_miu_geometry_colors_01_02
};

NJS_TEX final_rush_miu_geometry_uvs_02_02[240] = {
ASSET_final_rush_miu_geometry_uvs_02_02
};

GJS_ARRAY final_rush_miu_geometry_vertex_components_04[4] = {
#include "assets/stg30D/final_rush_miu_geometry_vertex_components_04.inc"
    { final_rush_miu_geometry_vertex_components_04_fields_0(final_rush_miu_geometry_positions_02) },
    { final_rush_miu_geometry_vertex_components_04_fields_1(final_rush_miu_geometry_colors_01_02) },
    { final_rush_miu_geometry_vertex_components_04_fields_2(final_rush_miu_geometry_uvs_02_02) },
    { final_rush_miu_geometry_vertex_components_04_fields_3(NULL) },
};

GJS_MATERIAL final_rush_miu_geometry_mesh_materials_02_01[10] = {
ASSET_final_rush_miu_geometry_mesh_materials_02_01
};

GJS_MATERIAL final_rush_miu_geometry_mesh_materials_01_02[1] = {
ASSET_final_rush_miu_geometry_mesh_materials_01_02
};

GJS_MATERIAL final_rush_miu_geometry_mesh_materials_02_02[1] = {
ASSET_final_rush_miu_geometry_mesh_materials_02_02
};

GJS_MATERIAL final_rush_miu_geometry_mesh_materials_03_01[1] = {
ASSET_final_rush_miu_geometry_mesh_materials_03_01
};

GJS_MATERIAL final_rush_miu_geometry_mesh_materials_04[1] = {
ASSET_final_rush_miu_geometry_mesh_materials_04
};

GJS_MATERIAL final_rush_miu_geometry_mesh_materials_05[1] = {
ASSET_final_rush_miu_geometry_mesh_materials_05
};

GJS_MATERIAL final_rush_miu_geometry_mesh_materials_06[1] = {
ASSET_final_rush_miu_geometry_mesh_materials_06
};

GJS_MATERIAL final_rush_miu_geometry_mesh_materials_07[1] = {
ASSET_final_rush_miu_geometry_mesh_materials_07
};

Uint8 final_rush_miu_geometry_display_list_02_01[96] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_geometry_display_list_02_01
};

Uint8 final_rush_miu_geometry_display_list_01_02[128] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_geometry_display_list_01_02
};

Uint8 final_rush_miu_geometry_display_list_02_02[64] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_geometry_display_list_02_02
};

Uint8 final_rush_miu_geometry_display_list_03_01[224] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_geometry_display_list_03_01
};

Uint8 final_rush_miu_geometry_display_list_04[96] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_geometry_display_list_04
};

Uint8 final_rush_miu_geometry_display_list_05[320] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_geometry_display_list_05
};

Uint8 final_rush_miu_geometry_display_list_06[32] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_geometry_display_list_06
};

Uint8 final_rush_miu_geometry_display_list_07[96] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_geometry_display_list_07
};

GJS_MESHSET final_rush_miu_geometry_opaque_mesh_sets_04[8] = {
#include "assets/stg30D/final_rush_miu_geometry_opaque_mesh_sets_04.inc"
    { final_rush_miu_geometry_opaque_mesh_sets_04_fields_0(final_rush_miu_geometry_mesh_materials_02_01, final_rush_miu_geometry_display_list_02_01) },
    { final_rush_miu_geometry_opaque_mesh_sets_04_fields_1(final_rush_miu_geometry_mesh_materials_01_02, final_rush_miu_geometry_display_list_01_02) },
    { final_rush_miu_geometry_opaque_mesh_sets_04_fields_2(final_rush_miu_geometry_mesh_materials_02_02, final_rush_miu_geometry_display_list_02_02) },
    { final_rush_miu_geometry_opaque_mesh_sets_04_fields_3(final_rush_miu_geometry_mesh_materials_03_01, final_rush_miu_geometry_display_list_03_01) },
    { final_rush_miu_geometry_opaque_mesh_sets_04_fields_4(final_rush_miu_geometry_mesh_materials_04, final_rush_miu_geometry_display_list_04) },
    { final_rush_miu_geometry_opaque_mesh_sets_04_fields_5(final_rush_miu_geometry_mesh_materials_05, final_rush_miu_geometry_display_list_05) },
    { final_rush_miu_geometry_opaque_mesh_sets_04_fields_6(final_rush_miu_geometry_mesh_materials_06, final_rush_miu_geometry_display_list_06) },
    { final_rush_miu_geometry_opaque_mesh_sets_04_fields_7(final_rush_miu_geometry_mesh_materials_07, final_rush_miu_geometry_display_list_07) },
};

GJS_MATERIAL final_rush_miu_geometry_mesh_materials_03_02[10] = {
ASSET_final_rush_miu_geometry_mesh_materials_03_02
};

Uint8 final_rush_miu_geometry_display_list_03_02[32] __attribute__((aligned(32))) = {
ASSET_final_rush_miu_geometry_display_list_03_02
};

GJS_MESHSET final_rush_miu_geometry_transparent_mesh_sets[1] = {
#include "assets/stg30D/final_rush_miu_geometry_transparent_mesh_sets.inc"
    { final_rush_miu_geometry_transparent_mesh_sets_fields_0(final_rush_miu_geometry_mesh_materials_03_02, final_rush_miu_geometry_display_list_03_02) },
};

GJS_MODEL FinalRushMiuGeometryModel_05 = {
#include "assets/stg30D/FinalRushMiuGeometryModel_05.inc"
    FinalRushMiuGeometryModel_05_fields_0(final_rush_miu_geometry_vertex_components_04, NULL, final_rush_miu_geometry_opaque_mesh_sets_04, final_rush_miu_geometry_transparent_mesh_sets)
};

GJS_OBJECT FinalRushMiuGeometryObject_05 = {
#include "assets/stg30D/FinalRushMiuGeometryObject_05.inc"
    FinalRushMiuGeometryObject_05_fields_0(&FinalRushMiuGeometryModel_05, &FinalRushMiuGeometryObject_04, NULL)
};

NJS_MATERIAL final_rush_miu_geometry_materials_01[1] = {
ASSET_final_rush_miu_geometry_materials_01
};

Sint16 FinalRushMiuGeometrySignedShortValues_01[20] = {
ASSET_FinalRushMiuGeometrySignedShortValues_01
};

NJS_MESHSET_GC24 final_rush_miu_geometry_mesh_sets_02[1] = {
#include "assets/stg30D/final_rush_miu_geometry_mesh_sets_02.inc"
    { final_rush_miu_geometry_mesh_sets_02_fields_0(FinalRushMiuGeometrySignedShortValues_01, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_rush_miu_geometry_positions_03[8] = {
ASSET_final_rush_miu_geometry_positions_03
};

NJS_VECTOR final_rush_miu_geometry_normals_01[8] = {
ASSET_final_rush_miu_geometry_normals_01
};

NJS_MODEL FinalRushMiuGeometryModel_06 = {
#include "assets/stg30D/FinalRushMiuGeometryModel_06.inc"
    FinalRushMiuGeometryModel_06_fields_0(final_rush_miu_geometry_positions_03, final_rush_miu_geometry_normals_01, (NJS_MESHSET *)&final_rush_miu_geometry_mesh_sets_02, final_rush_miu_geometry_materials_01)
};

NJS_OBJECT FinalRushMiuGeometryObject_06 = {
#include "assets/stg30D/FinalRushMiuGeometryObject_06.inc"
    FinalRushMiuGeometryObject_06_fields_0(&FinalRushMiuGeometryModel_06, NULL, NULL)
};

NJS_MATERIAL final_rush_miu_geometry_materials_02[1] = {
ASSET_final_rush_miu_geometry_materials_02
};

Sint16 FinalRushMiuGeometrySignedShortValues_02[66] = {
ASSET_FinalRushMiuGeometrySignedShortValues_02
};

NJS_MESHSET_GC24 final_rush_miu_geometry_mesh_sets_03[1] = {
#include "assets/stg30D/final_rush_miu_geometry_mesh_sets_03.inc"
    { final_rush_miu_geometry_mesh_sets_03_fields_0(FinalRushMiuGeometrySignedShortValues_02, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_rush_miu_geometry_positions_04[24] = {
ASSET_final_rush_miu_geometry_positions_04
};

NJS_VECTOR final_rush_miu_geometry_normals_02[24] = {
ASSET_final_rush_miu_geometry_normals_02
};

NJS_MODEL FinalRushMiuGeometryModel_07 = {
#include "assets/stg30D/FinalRushMiuGeometryModel_07.inc"
    FinalRushMiuGeometryModel_07_fields_0(final_rush_miu_geometry_positions_04, final_rush_miu_geometry_normals_02, (NJS_MESHSET *)&final_rush_miu_geometry_mesh_sets_03, final_rush_miu_geometry_materials_02)
};

NJS_OBJECT FinalRushMiuGeometryObject_07 = {
#include "assets/stg30D/FinalRushMiuGeometryObject_07.inc"
    FinalRushMiuGeometryObject_07_fields_0(&FinalRushMiuGeometryModel_07, &FinalRushMiuGeometryObject_06, NULL)
};

/* Null-terminated texture group referenced by the stage texture registry. */
NJS_TEXLIST *FinalRushMiuGeometryTextureListPointers[] = {
#include "assets/stg30D/FinalRushMiuGeometryTextureListPointers.inc"
    FinalRushMiuGeometryTextureListPointers_fields_0(&FinalRushMiuGeometryTextureList_01, &FinalRushMiuGeometryTextureList_02),
};
