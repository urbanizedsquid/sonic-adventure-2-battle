#include "assets/stg32D/breakable_mobile_prop_update.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njbasic.h>
#include <samt/shinobi/sg_maloc.h>
#include <OBJECT/gc_mobile_land_api.h>
extern s32 CheckRangeOut(task *);
extern void ObjectMdcontboxDisp(task *);
extern void ObjectMdcontboxExec(task *);
extern void ObjectMdcontboxDest(task *);
extern NJS_OBJECT meteor_herd_miu_mixed_models_object_03;
extern CCL_INFO MeteorHerdMiuDebrisTablesCollisionShapes[];
extern const float MeteorHerdBreakableMobilePropFloatConstant_01;
extern const float MeteorHerdBreakableMobilePropFloatConstant_02;
extern const float MeteorHerdBreakableMobilePropFloatConstant_03;
extern const float MeteorHerdBreakableMobilePropFloatConstant_04;
void ObjectMdcontbox(task *tp) {
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    unsigned int flags;
    float radius;
    if (CheckRangeOut(tp)) return;
    tp->mwp = syCalloc(1, sizeof(NJS_OBJECT));
    if (!tp->mwp) return;
    tp->disp = ObjectMdcontboxDisp;
    tp->exec = ObjectMdcontboxExec;
    tp->dest = ObjectMdcontboxDest;
    work->mode = 0;
    *(NJS_OBJECT *)tp->mwp = meteor_herd_miu_mixed_models_object_03;
    object = (NJS_OBJECT *)tp->mwp;
    object->child = 0;
    object->sibling = 0;
    object->evalflags &= ~3;
    object->ang.z = 0;
    object->ang.x = 0;
    object->ang.y = work->ang.y;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    flags = 1;
    radius = MeteorHerdBreakableMobilePropFloatConstant_01 + object->model->r;
    if (radius > MeteorHerdBreakableMobilePropFloatConstant_02) { }
 else if (radius > MeteorHerdBreakableMobilePropFloatConstant_03) flags |= 0x20000000;
    else if (radius > MeteorHerdBreakableMobilePropFloatConstant_04) flags |= 0x40000000;
    else flags |= 0x60000000;
    LandAddMobileEntry(flags, tp, object);
    CCL_Init(tp, MeteorHerdMiuDebrisTablesCollisionShapes, 1, 4);
}

const float MeteorHerdBreakableMobilePropFloatConstant_01 __attribute__((aligned(8))) = 15.0f;
const float MeteorHerdBreakableMobilePropFloatConstant_02 =
ASSET_MeteorHerdBreakableMobilePropFloatConstant_02
;
const float MeteorHerdBreakableMobilePropFloatConstant_03 =
ASSET_MeteorHerdBreakableMobilePropFloatConstant_03
;
const float MeteorHerdBreakableMobilePropFloatConstant_04 =
ASSET_MeteorHerdBreakableMobilePropFloatConstant_04
;

void ObjectMdcontboxDest(task *tp)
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

// The inherited nocse profile preserves the Original independent zero loads.
#include <common/stg32_breakable_debris.h>

void ObjectMdcontboxExec(task *owner)
{
    taskwk *work = owner->twp;
    if (CheckRangeOut(owner))
        return;
    if (CCL_SearchHitKindTask(owner, 0x13)) {
        NJS_POINT3 position = work->pos;
        NJS_VECTOR velocity;
        velocity.x = MeteorHerdBreakableMobilePropUpdateFloatValues_01[0];
        velocity.y = MeteorHerdBreakableMobilePropUpdateFloatValues_02[0];
        velocity.z = MeteorHerdBreakableMobilePropUpdateFloatValues_01[0];
        CreateSandDebris(&position, work->ang.y, MeteorHerdMiuDebrisTablesDebrisPieceValues, 9, MeteorHerdBreakableMobilePropUpdateFloatValues_03[0], MeteorHerdBreakableMobilePropUpdateFloatValues_04[0], MeteorHerdBreakableMobilePropUpdateFloatValues_05[0], &velocity, 0x2000);
        AddScore(20);
        if (owner->ocp)
            DeadOut(owner);
        else
            FreeTask(owner);
    }
    else
        CCL_Entry(owner);
    if (EitherPlayerWithinSphere(&work->pos, MeteorHerdBreakableMobilePropUpdateFloatValues_06[0]))
        work->flag |= 0x100;
    else
        work->flag &= ~0x100;
}

const f32 MeteorHerdBreakableMobilePropUpdateFloatValues_01[1] = {
ASSET_MeteorHerdBreakableMobilePropUpdateFloatValues_01
};
const f32 MeteorHerdBreakableMobilePropUpdateFloatValues_02[1] = {
ASSET_MeteorHerdBreakableMobilePropUpdateFloatValues_02
};
const f32 MeteorHerdBreakableMobilePropUpdateFloatValues_03[1] = {
ASSET_MeteorHerdBreakableMobilePropUpdateFloatValues_03
};
const f32 MeteorHerdBreakableMobilePropUpdateFloatValues_04[1] = {
ASSET_MeteorHerdBreakableMobilePropUpdateFloatValues_04
};
const f32 MeteorHerdBreakableMobilePropUpdateFloatValues_05[1] = {
ASSET_MeteorHerdBreakableMobilePropUpdateFloatValues_05
};
const f32 MeteorHerdBreakableMobilePropUpdateFloatValues_06[1] = {
ASSET_MeteorHerdBreakableMobilePropUpdateFloatValues_06
};

#include <samt/ninja/gjmodel.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/c_colli_local.h>

f32 CapturePeriodicScalar(u32, s32, s32);
u32 InterpolatePackedColors(u32, u32, f32);
void late_DrawModelColor(GJS_MODEL *, u32);
void late_DrawModel(GJS_MODEL *);


extern NJS_TEXLIST meteor_herd_miu_mixed_models_texture_list_01;
extern GJS_OBJECT meteor_herd_miu_mixed_models_object_02;
extern GJS_OBJECT meteor_herd_miu_mixed_models_object_01;
extern u32 MeteorHerdMiuDebrisTablesUnsignedWord_01;
extern u32 MeteorHerdMiuDebrisTablesUnsignedWord_02;

void ObjectMdcontboxDisp(task *tp)
{
    taskwk *work = tp->twp;
    f32 intensity;
    u32 color;

    njSetTexture(&meteor_herd_miu_mixed_models_texture_list_01);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400);
    late_DrawModel(meteor_herd_miu_mixed_models_object_02.model);
    OffControl3D(0x2400);
    intensity = CapturePeriodicScalar(16, 12, 3);
    color = InterpolatePackedColors(MeteorHerdMiuDebrisTablesUnsignedWord_01, MeteorHerdMiuDebrisTablesUnsignedWord_02, intensity);
    late_DrawModelColor(meteor_herd_miu_mixed_models_object_01.model, color);
    njPopMatrixEx();
}

#include "assets/stg32D/miu_mixed_models.inc"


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

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[23];
    Uint32 end;
} CnkDiffuseStream23;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkDiffuseStream18;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[9];
    Uint32 end;
} CnkDiffuseStream9;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream23[(sizeof(CnkDiffuseStream23) == 380) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream18[(sizeof(CnkDiffuseStream18) == 300) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream9[(sizeof(CnkDiffuseStream9) == 156) ? 1 : -1];
extern char meteor_herd_miu_mixed_models_meteo32_1_texture_name[10];
extern char meteor_herd_miu_mixed_models_miu128_meh003_texture_name[14];
extern char meteor_herd_miu_mixed_models_miu128_meh005_texture_name[14];
extern char meteor_herd_miu_mixed_models_miu128_meh006_texture_name[14];
extern char meteor_herd_miu_mixed_models_miu128_meh007_texture_name[14];
extern char meteor_herd_miu_mixed_models_miu32_meh002_texture_name[13];
extern NJS_TEXNAME meteor_herd_miu_mixed_models_texture_descriptors_01[6];
extern NJS_TEXLIST meteor_herd_miu_mixed_models_texture_list_01;
extern NJS_POINT3 meteor_herd_miu_mixed_models_points_01[12];
extern Uint32 meteor_herd_miu_mixed_models_unsigned_words_01[12];
extern NJS_TEX meteor_herd_miu_mixed_models_texcoords_01[12];
extern GJS_ARRAY meteor_herd_miu_mixed_models_vertex_components_01[4];
extern GJS_MATERIAL meteor_herd_miu_mixed_models_ginja_materials_01[10];
extern Uint8 meteor_herd_miu_mixed_models_byte_stream_01[64];
extern GJS_MESHSET meteor_herd_miu_mixed_models_opaque_mesh_sets_01[1];
extern GJS_MODEL meteor_herd_miu_mixed_models_01_model;
extern GJS_OBJECT meteor_herd_miu_mixed_models_object_01;
extern NJS_POINT3 meteor_herd_miu_mixed_models_points_02[138];
extern Uint32 meteor_herd_miu_mixed_models_unsigned_words_02[138];
extern NJS_TEX meteor_herd_miu_mixed_models_texcoords_02[200];
extern GJS_ARRAY meteor_herd_miu_mixed_models_vertex_components_02[4];
extern GJS_MATERIAL meteor_herd_miu_mixed_models_ginja_materials_02[10];
extern GJS_MATERIAL meteor_herd_miu_mixed_models_ginja_materials_03[1];
extern GJS_MATERIAL meteor_herd_miu_mixed_models_ginja_materials_04[1];
extern GJS_MATERIAL meteor_herd_miu_mixed_models_ginja_materials_05[1];
extern GJS_MATERIAL meteor_herd_miu_mixed_models_ginja_materials_06[1];
extern Uint8 meteor_herd_miu_mixed_models_byte_stream_02[96];
extern Uint8 meteor_herd_miu_mixed_models_byte_stream_03[32];
extern Uint8 meteor_herd_miu_mixed_models_byte_stream_04[480];
extern Uint8 meteor_herd_miu_mixed_models_byte_stream_05[224];
extern Uint8 meteor_herd_miu_mixed_models_byte_stream_06[64];
extern GJS_MESHSET meteor_herd_miu_mixed_models_opaque_mesh_sets_02[5];
extern GJS_MATERIAL meteor_herd_miu_mixed_models_ginja_materials_07[10];
extern Uint8 meteor_herd_miu_mixed_models_byte_stream_07[64];
extern GJS_MESHSET meteor_herd_miu_mixed_models_transparent_mesh_sets[1];
extern GJS_MODEL meteor_herd_miu_mixed_models_02_model;
extern GJS_OBJECT meteor_herd_miu_mixed_models_object_02;
extern NJS_MATERIAL meteor_herd_miu_mixed_models_ninja_materials[1];
extern Sint16 meteor_herd_miu_mixed_models_mesh_sets_polygon_indices[20];
extern NJS_MESHSET_GC24 meteor_herd_miu_mixed_models_mesh_sets[1];
extern NJS_POINT3 meteor_herd_miu_mixed_models_points_03[8];
extern NJS_VECTOR meteor_herd_miu_mixed_models_vectors[8];
extern NJS_MODEL meteor_herd_miu_mixed_models_03_model;
extern NJS_OBJECT meteor_herd_miu_mixed_models_object_03;
extern char meteor_herd_miu_mixed_models_miu128_meh004_texture_name[14];
extern NJS_TEXNAME meteor_herd_miu_mixed_models_texture_descriptors_02[4];
extern NJS_TEXLIST meteor_herd_miu_mixed_models_texture_list_02;
extern Sint16 meteor_herd_miu_mixed_models_model_04_polygon_commands[146];
extern CnkDiffuseStream23 meteor_herd_miu_mixed_models_vertex_commands_01;
extern NJS_CNK_MODEL meteor_herd_miu_mixed_models_model_04;
extern NJS_TEXNAME meteor_herd_miu_mixed_models_texture_descriptors_03[2];
extern NJS_TEXLIST meteor_herd_miu_mixed_models_texture_list_03;
extern Sint16 meteor_herd_miu_mixed_models_model_05_polygon_commands[144];
extern CnkDiffuseStream18 meteor_herd_miu_mixed_models_vertex_commands_02;
extern NJS_CNK_MODEL meteor_herd_miu_mixed_models_model_05;
extern NJS_TEXNAME meteor_herd_miu_mixed_models_texture_descriptors_04[2];
extern NJS_TEXLIST meteor_herd_miu_mixed_models_texture_list_04;
extern Sint16 meteor_herd_miu_mixed_models_model_06_polygon_commands[84];
extern CnkDiffuseStream9 meteor_herd_miu_mixed_models_vertex_commands_03;
extern NJS_CNK_MODEL meteor_herd_miu_mixed_models_model_06;


char meteor_herd_miu_mixed_models_meteo32_1_texture_name[10] __attribute__((aligned(4))) = "meteo32_1";


char meteor_herd_miu_mixed_models_miu128_meh003_texture_name[14] __attribute__((aligned(4))) = "miu128_meh003";


char meteor_herd_miu_mixed_models_miu128_meh005_texture_name[14] __attribute__((aligned(4))) = "miu128_meh005";


char meteor_herd_miu_mixed_models_miu128_meh006_texture_name[14] __attribute__((aligned(4))) = "miu128_meh006";


char meteor_herd_miu_mixed_models_miu128_meh007_texture_name[14] __attribute__((aligned(4))) = "miu128_meh007";


char meteor_herd_miu_mixed_models_miu32_meh002_texture_name[13] __attribute__((aligned(4))) = "miu32_meh002";


NJS_TEXNAME meteor_herd_miu_mixed_models_texture_descriptors_01[6] = {
#include "assets/stg32D/meteor_herd_miu_mixed_models_texture_descriptors_01.inc"
    { meteor_herd_miu_mixed_models_texture_descriptors_01_fields_0(meteor_herd_miu_mixed_models_meteo32_1_texture_name) },
    { meteor_herd_miu_mixed_models_texture_descriptors_01_fields_1(meteor_herd_miu_mixed_models_miu128_meh003_texture_name) },
    { meteor_herd_miu_mixed_models_texture_descriptors_01_fields_2(meteor_herd_miu_mixed_models_miu128_meh005_texture_name) },
    { meteor_herd_miu_mixed_models_texture_descriptors_01_fields_3(meteor_herd_miu_mixed_models_miu128_meh006_texture_name) },
    { meteor_herd_miu_mixed_models_texture_descriptors_01_fields_4(meteor_herd_miu_mixed_models_miu128_meh007_texture_name) },
    { meteor_herd_miu_mixed_models_texture_descriptors_01_fields_5(meteor_herd_miu_mixed_models_miu32_meh002_texture_name) },
};


NJS_TEXLIST meteor_herd_miu_mixed_models_texture_list_01 = {
#include "assets/stg32D/meteor_herd_miu_mixed_models_texture_list_01.inc"
    meteor_herd_miu_mixed_models_texture_list_01_fields_0(meteor_herd_miu_mixed_models_texture_descriptors_01)
};


NJS_POINT3 meteor_herd_miu_mixed_models_points_01[12] = {
ASSET_meteor_herd_miu_mixed_models_points_01
};


Uint32 meteor_herd_miu_mixed_models_unsigned_words_01[12] = {
ASSET_meteor_herd_miu_mixed_models_unsigned_words_01
};


NJS_TEX meteor_herd_miu_mixed_models_texcoords_01[12] = {
ASSET_meteor_herd_miu_mixed_models_texcoords_01
};


GJS_ARRAY meteor_herd_miu_mixed_models_vertex_components_01[4] = {
#include "assets/stg32D/meteor_herd_miu_mixed_models_vertex_components_01.inc"
    { meteor_herd_miu_mixed_models_vertex_components_01_fields_0(meteor_herd_miu_mixed_models_points_01) },
    { meteor_herd_miu_mixed_models_vertex_components_01_fields_1(meteor_herd_miu_mixed_models_unsigned_words_01) },
    { meteor_herd_miu_mixed_models_vertex_components_01_fields_2(meteor_herd_miu_mixed_models_texcoords_01) },
    { meteor_herd_miu_mixed_models_vertex_components_01_fields_3(NULL) },
};


GJS_MATERIAL meteor_herd_miu_mixed_models_ginja_materials_01[10] = {
ASSET_meteor_herd_miu_mixed_models_ginja_materials_01
};


Uint8 meteor_herd_miu_mixed_models_byte_stream_01[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_mixed_models_byte_stream_01
};


GJS_MESHSET meteor_herd_miu_mixed_models_opaque_mesh_sets_01[1] = {
#include "assets/stg32D/meteor_herd_miu_mixed_models_opaque_mesh_sets_01.inc"
    { meteor_herd_miu_mixed_models_opaque_mesh_sets_01_fields_0(meteor_herd_miu_mixed_models_ginja_materials_01, meteor_herd_miu_mixed_models_byte_stream_01) },
};


GJS_MODEL meteor_herd_miu_mixed_models_01_model = {
#include "assets/stg32D/meteor_herd_miu_mixed_models_01_model.inc"
    meteor_herd_miu_mixed_models_01_model_fields_0(meteor_herd_miu_mixed_models_vertex_components_01, NULL, meteor_herd_miu_mixed_models_opaque_mesh_sets_01, NULL)
};


GJS_OBJECT meteor_herd_miu_mixed_models_object_01 = {
#include "assets/stg32D/meteor_herd_miu_mixed_models_object_01.inc"
    meteor_herd_miu_mixed_models_object_01_fields_0(&meteor_herd_miu_mixed_models_01_model, NULL, NULL)
};


NJS_POINT3 meteor_herd_miu_mixed_models_points_02[138] = {
ASSET_meteor_herd_miu_mixed_models_points_02
};


Uint32 meteor_herd_miu_mixed_models_unsigned_words_02[138] = {
ASSET_meteor_herd_miu_mixed_models_unsigned_words_02
};


NJS_TEX meteor_herd_miu_mixed_models_texcoords_02[200] = {
ASSET_meteor_herd_miu_mixed_models_texcoords_02
};


GJS_ARRAY meteor_herd_miu_mixed_models_vertex_components_02[4] = {
#include "assets/stg32D/meteor_herd_miu_mixed_models_vertex_components_02.inc"
    { meteor_herd_miu_mixed_models_vertex_components_02_fields_0(meteor_herd_miu_mixed_models_points_02) },
    { meteor_herd_miu_mixed_models_vertex_components_02_fields_1(meteor_herd_miu_mixed_models_unsigned_words_02) },
    { meteor_herd_miu_mixed_models_vertex_components_02_fields_2(meteor_herd_miu_mixed_models_texcoords_02) },
    { meteor_herd_miu_mixed_models_vertex_components_02_fields_3(NULL) },
};


GJS_MATERIAL meteor_herd_miu_mixed_models_ginja_materials_02[10] = {
ASSET_meteor_herd_miu_mixed_models_ginja_materials_02
};


GJS_MATERIAL meteor_herd_miu_mixed_models_ginja_materials_03[1] = {
ASSET_meteor_herd_miu_mixed_models_ginja_materials_03
};


GJS_MATERIAL meteor_herd_miu_mixed_models_ginja_materials_04[1] = {
ASSET_meteor_herd_miu_mixed_models_ginja_materials_04
};


GJS_MATERIAL meteor_herd_miu_mixed_models_ginja_materials_05[1] = {
ASSET_meteor_herd_miu_mixed_models_ginja_materials_05
};


GJS_MATERIAL meteor_herd_miu_mixed_models_ginja_materials_06[1] = {
ASSET_meteor_herd_miu_mixed_models_ginja_materials_06
};


Uint8 meteor_herd_miu_mixed_models_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_mixed_models_byte_stream_02
};


Uint8 meteor_herd_miu_mixed_models_byte_stream_03[32] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_mixed_models_byte_stream_03
};


Uint8 meteor_herd_miu_mixed_models_byte_stream_04[480] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_mixed_models_byte_stream_04
};


Uint8 meteor_herd_miu_mixed_models_byte_stream_05[224] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_mixed_models_byte_stream_05
};


Uint8 meteor_herd_miu_mixed_models_byte_stream_06[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_mixed_models_byte_stream_06
};


GJS_MESHSET meteor_herd_miu_mixed_models_opaque_mesh_sets_02[5] = {
#include "assets/stg32D/meteor_herd_miu_mixed_models_opaque_mesh_sets_02.inc"
    { meteor_herd_miu_mixed_models_opaque_mesh_sets_02_fields_0(meteor_herd_miu_mixed_models_ginja_materials_02, meteor_herd_miu_mixed_models_byte_stream_02) },
    { meteor_herd_miu_mixed_models_opaque_mesh_sets_02_fields_1(meteor_herd_miu_mixed_models_ginja_materials_03, meteor_herd_miu_mixed_models_byte_stream_03) },
    { meteor_herd_miu_mixed_models_opaque_mesh_sets_02_fields_2(meteor_herd_miu_mixed_models_ginja_materials_04, meteor_herd_miu_mixed_models_byte_stream_04) },
    { meteor_herd_miu_mixed_models_opaque_mesh_sets_02_fields_3(meteor_herd_miu_mixed_models_ginja_materials_05, meteor_herd_miu_mixed_models_byte_stream_05) },
    { meteor_herd_miu_mixed_models_opaque_mesh_sets_02_fields_4(meteor_herd_miu_mixed_models_ginja_materials_06, meteor_herd_miu_mixed_models_byte_stream_06) },
};


GJS_MATERIAL meteor_herd_miu_mixed_models_ginja_materials_07[10] = {
ASSET_meteor_herd_miu_mixed_models_ginja_materials_07
};


Uint8 meteor_herd_miu_mixed_models_byte_stream_07[64] __attribute__((aligned(32))) = {
ASSET_meteor_herd_miu_mixed_models_byte_stream_07
};


GJS_MESHSET meteor_herd_miu_mixed_models_transparent_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_miu_mixed_models_transparent_mesh_sets.inc"
    { meteor_herd_miu_mixed_models_transparent_mesh_sets_fields_0(meteor_herd_miu_mixed_models_ginja_materials_07, meteor_herd_miu_mixed_models_byte_stream_07) },
};


GJS_MODEL meteor_herd_miu_mixed_models_02_model = {
#include "assets/stg32D/meteor_herd_miu_mixed_models_02_model.inc"
    meteor_herd_miu_mixed_models_02_model_fields_0(meteor_herd_miu_mixed_models_vertex_components_02, NULL, meteor_herd_miu_mixed_models_opaque_mesh_sets_02, meteor_herd_miu_mixed_models_transparent_mesh_sets)
};


GJS_OBJECT meteor_herd_miu_mixed_models_object_02 = {
#include "assets/stg32D/meteor_herd_miu_mixed_models_object_02.inc"
    meteor_herd_miu_mixed_models_object_02_fields_0(&meteor_herd_miu_mixed_models_02_model, &meteor_herd_miu_mixed_models_object_01, NULL)
};


NJS_MATERIAL meteor_herd_miu_mixed_models_ninja_materials[1] = {
ASSET_meteor_herd_miu_mixed_models_ninja_materials
};


Sint16 meteor_herd_miu_mixed_models_mesh_sets_polygon_indices[20] = {
ASSET_meteor_herd_miu_mixed_models_mesh_sets_polygon_indices
};


NJS_MESHSET_GC24 meteor_herd_miu_mixed_models_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_miu_mixed_models_mesh_sets.inc"
    { meteor_herd_miu_mixed_models_mesh_sets_fields_0(meteor_herd_miu_mixed_models_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};


NJS_POINT3 meteor_herd_miu_mixed_models_points_03[8] = {
ASSET_meteor_herd_miu_mixed_models_points_03
};


NJS_VECTOR meteor_herd_miu_mixed_models_vectors[8] = {
ASSET_meteor_herd_miu_mixed_models_vectors
};


NJS_MODEL meteor_herd_miu_mixed_models_03_model = {
#include "assets/stg32D/meteor_herd_miu_mixed_models_03_model.inc"
    meteor_herd_miu_mixed_models_03_model_fields_0(meteor_herd_miu_mixed_models_points_03, meteor_herd_miu_mixed_models_vectors, (NJS_MESHSET*)&meteor_herd_miu_mixed_models_mesh_sets, meteor_herd_miu_mixed_models_ninja_materials)
};


NJS_OBJECT meteor_herd_miu_mixed_models_object_03 = {
#include "assets/stg32D/meteor_herd_miu_mixed_models_object_03.inc"
    meteor_herd_miu_mixed_models_object_03_fields_0(&meteor_herd_miu_mixed_models_03_model, NULL, NULL)
};


char meteor_herd_miu_mixed_models_miu128_meh004_texture_name[14] __attribute__((aligned(4))) = "miu128_meh004";


NJS_TEXNAME meteor_herd_miu_mixed_models_texture_descriptors_02[4] = {
#include "assets/stg32D/meteor_herd_miu_mixed_models_texture_descriptors_02.inc"
    { meteor_herd_miu_mixed_models_texture_descriptors_02_fields_0(meteor_herd_miu_mixed_models_miu128_meh004_texture_name) },
    { meteor_herd_miu_mixed_models_texture_descriptors_02_fields_1(meteor_herd_miu_mixed_models_miu128_meh005_texture_name) },
    { meteor_herd_miu_mixed_models_texture_descriptors_02_fields_2(meteor_herd_miu_mixed_models_miu128_meh006_texture_name) },
    { meteor_herd_miu_mixed_models_texture_descriptors_02_fields_3(meteor_herd_miu_mixed_models_miu128_meh007_texture_name) },
};


NJS_TEXLIST meteor_herd_miu_mixed_models_texture_list_02 = {
#include "assets/stg32D/meteor_herd_miu_mixed_models_texture_list_02.inc"
    meteor_herd_miu_mixed_models_texture_list_02_fields_0(meteor_herd_miu_mixed_models_texture_descriptors_02)
};


Sint16 meteor_herd_miu_mixed_models_model_04_polygon_commands[146] = {
ASSET_meteor_herd_miu_mixed_models_model_04_polygon_commands
};


CnkDiffuseStream23 meteor_herd_miu_mixed_models_vertex_commands_01 = {
ASSET_meteor_herd_miu_mixed_models_vertex_commands_01
};


NJS_CNK_MODEL meteor_herd_miu_mixed_models_model_04 = {
#include "assets/stg32D/meteor_herd_miu_mixed_models_model_04.inc"
    meteor_herd_miu_mixed_models_model_04_fields_0((Sint32*)&meteor_herd_miu_mixed_models_vertex_commands_01, meteor_herd_miu_mixed_models_model_04_polygon_commands)
};


NJS_TEXNAME meteor_herd_miu_mixed_models_texture_descriptors_03[2] = {
#include "assets/stg32D/meteor_herd_miu_mixed_models_texture_descriptors_03.inc"
    { meteor_herd_miu_mixed_models_texture_descriptors_03_fields_0(meteor_herd_miu_mixed_models_miu128_meh005_texture_name) },
    { meteor_herd_miu_mixed_models_texture_descriptors_03_fields_1(meteor_herd_miu_mixed_models_miu128_meh006_texture_name) },
};


NJS_TEXLIST meteor_herd_miu_mixed_models_texture_list_03 = {
#include "assets/stg32D/meteor_herd_miu_mixed_models_texture_list_03.inc"
    meteor_herd_miu_mixed_models_texture_list_03_fields_0(meteor_herd_miu_mixed_models_texture_descriptors_03)
};


Sint16 meteor_herd_miu_mixed_models_model_05_polygon_commands[144] = {
ASSET_meteor_herd_miu_mixed_models_model_05_polygon_commands
};


CnkDiffuseStream18 meteor_herd_miu_mixed_models_vertex_commands_02 = {
ASSET_meteor_herd_miu_mixed_models_vertex_commands_02
};


NJS_CNK_MODEL meteor_herd_miu_mixed_models_model_05 = {
#include "assets/stg32D/meteor_herd_miu_mixed_models_model_05.inc"
    meteor_herd_miu_mixed_models_model_05_fields_0((Sint32*)&meteor_herd_miu_mixed_models_vertex_commands_02, meteor_herd_miu_mixed_models_model_05_polygon_commands)
};


NJS_TEXNAME meteor_herd_miu_mixed_models_texture_descriptors_04[2] = {
#include "assets/stg32D/meteor_herd_miu_mixed_models_texture_descriptors_04.inc"
    { meteor_herd_miu_mixed_models_texture_descriptors_04_fields_0(meteor_herd_miu_mixed_models_miu128_meh004_texture_name) },
    { meteor_herd_miu_mixed_models_texture_descriptors_04_fields_1(meteor_herd_miu_mixed_models_miu128_meh007_texture_name) },
};


NJS_TEXLIST meteor_herd_miu_mixed_models_texture_list_04 = {
#include "assets/stg32D/meteor_herd_miu_mixed_models_texture_list_04.inc"
    meteor_herd_miu_mixed_models_texture_list_04_fields_0(meteor_herd_miu_mixed_models_texture_descriptors_04)
};


Sint16 meteor_herd_miu_mixed_models_model_06_polygon_commands[84] = {
ASSET_meteor_herd_miu_mixed_models_model_06_polygon_commands
};


CnkDiffuseStream9 meteor_herd_miu_mixed_models_vertex_commands_03 = {
ASSET_meteor_herd_miu_mixed_models_vertex_commands_03
};


NJS_CNK_MODEL meteor_herd_miu_mixed_models_model_06 = {
#include "assets/stg32D/meteor_herd_miu_mixed_models_model_06.inc"
    meteor_herd_miu_mixed_models_model_06_fields_0((Sint32*)&meteor_herd_miu_mixed_models_vertex_commands_03, meteor_herd_miu_mixed_models_model_06_polygon_commands)
};

#include "assets/stg32D/miu_debris_tables.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/sonic/c_colli/ccl_info.h>
#include "OBJECT/debris_piece_canonical_types.h"

extern NJS_TEXLIST meteor_herd_miu_mixed_models_texture_list_01;
extern NJS_TEXLIST meteor_herd_miu_mixed_models_texture_list_02;
extern NJS_TEXLIST meteor_herd_miu_mixed_models_texture_list_03;
extern NJS_TEXLIST meteor_herd_miu_mixed_models_texture_list_04;
extern NJS_CNK_MODEL meteor_herd_miu_mixed_models_model_04;
extern NJS_CNK_MODEL meteor_herd_miu_mixed_models_model_05;
extern NJS_CNK_MODEL meteor_herd_miu_mixed_models_model_06;

NJS_TEXLIST * MeteorHerdMiuDebrisTablesTextureListPointers[5] = {
#include "assets/stg32D/MeteorHerdMiuDebrisTablesTextureListPointers.inc"
    MeteorHerdMiuDebrisTablesTextureListPointers_fields_0(&meteor_herd_miu_mixed_models_texture_list_01, &meteor_herd_miu_mixed_models_texture_list_02, &meteor_herd_miu_mixed_models_texture_list_03, &meteor_herd_miu_mixed_models_texture_list_04),
};

DebrisPiece MeteorHerdMiuDebrisTablesDebrisPieceValues[9] = {
#include "assets/stg32D/MeteorHerdMiuDebrisTablesDebrisPieceValues.inc"
MeteorHerdMiuDebrisTablesDebrisPieceValues_fields_0(&meteor_herd_miu_mixed_models_texture_list_02, &meteor_herd_miu_mixed_models_model_04, &meteor_herd_miu_mixed_models_texture_list_02, &meteor_herd_miu_mixed_models_model_04, &meteor_herd_miu_mixed_models_texture_list_02, &meteor_herd_miu_mixed_models_model_04, &meteor_herd_miu_mixed_models_texture_list_02, &meteor_herd_miu_mixed_models_model_04, &meteor_herd_miu_mixed_models_texture_list_03, &meteor_herd_miu_mixed_models_model_05, &meteor_herd_miu_mixed_models_texture_list_03, &meteor_herd_miu_mixed_models_model_05, &meteor_herd_miu_mixed_models_texture_list_03, &meteor_herd_miu_mixed_models_model_05, &meteor_herd_miu_mixed_models_texture_list_03, &meteor_herd_miu_mixed_models_model_05, &meteor_herd_miu_mixed_models_texture_list_04, &meteor_herd_miu_mixed_models_model_06)
};

CCL_INFO MeteorHerdMiuDebrisTablesCollisionShapes[1] = {
ASSET_MeteorHerdMiuDebrisTablesCollisionShapes
};

u32 MeteorHerdMiuDebrisTablesUnsignedWord_01 =
ASSET_MeteorHerdMiuDebrisTablesUnsignedWord_01
;
u32 MeteorHerdMiuDebrisTablesUnsignedWord_02 =
ASSET_MeteorHerdMiuDebrisTablesUnsignedWord_02
;
