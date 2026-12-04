#include "assets/stg28D/windmill_vertex_streams.inc"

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
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char pyramid_cave_dc_pc_crouchwall_pillar256_label_3[27];
extern char pyramid_cave_dc_pc_hataa256_label_1[15];
extern char pyramid_cave_dc_pc_hatab256_label_1[15];
extern char pyramid_cave_dc_pc_hatac256_label_1[15];
extern char pyramid_cave_kd_pc_hasira1_label_3[14];
extern char pyramid_cave_kd_pc_yuka2_label_2[12];
extern NJS_TEXNAME pyramid_cave_normal_chunk_bank_texture_list_1_names[6];
extern NJS_TEXLIST pyramid_cave_normal_chunk_bank_texture_list_1;

char pyramid_cave_dc_pc_crouchwall_pillar256_label_3[27] __attribute__((aligned(4))) = "dc_pc_crouchwall_pillar256";

char pyramid_cave_dc_pc_hataa256_label_1[15] __attribute__((aligned(4))) = "dc_pc_hataa256";

char pyramid_cave_dc_pc_hatab256_label_1[15] __attribute__((aligned(4))) = "dc_pc_hatab256";

char pyramid_cave_dc_pc_hatac256_label_1[15] __attribute__((aligned(4))) = "dc_pc_hatac256";

char pyramid_cave_kd_pc_hasira1_label_3[14] __attribute__((aligned(4))) = "kd_pc_hasira1";

char pyramid_cave_kd_pc_yuka2_label_2[12] __attribute__((aligned(4))) = "kd_pc_yuka2";

NJS_TEXNAME pyramid_cave_normal_chunk_bank_texture_list_1_names[6] = {
#include "assets/stg28D/pyramid_cave_normal_chunk_bank_texture_list_1_names.inc"
    { pyramid_cave_normal_chunk_bank_texture_list_1_names_fields_0(pyramid_cave_dc_pc_crouchwall_pillar256_label_3) },
    { pyramid_cave_normal_chunk_bank_texture_list_1_names_fields_1(pyramid_cave_dc_pc_hataa256_label_1) },
    { pyramid_cave_normal_chunk_bank_texture_list_1_names_fields_2(pyramid_cave_dc_pc_hatab256_label_1) },
    { pyramid_cave_normal_chunk_bank_texture_list_1_names_fields_3(pyramid_cave_dc_pc_hatac256_label_1) },
    { pyramid_cave_normal_chunk_bank_texture_list_1_names_fields_4(pyramid_cave_kd_pc_hasira1_label_3) },
    { pyramid_cave_normal_chunk_bank_texture_list_1_names_fields_5(pyramid_cave_kd_pc_yuka2_label_2) },
};

NJS_TEXLIST pyramid_cave_normal_chunk_bank_texture_list_1 = {
#include "assets/stg28D/pyramid_cave_normal_chunk_bank_texture_list_1.inc"
    pyramid_cave_normal_chunk_bank_texture_list_1_fields_0(pyramid_cave_normal_chunk_bank_texture_list_1_names)
};

#include "OBJECT/chunk_geometry.h"

/* Related chunk geometry, hierarchy nodes and their texture names. */
typedef struct CnkNormalStream48 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[48];
    Uint32 end;
} CnkNormalStream48;
size_assert(CnkNormalStream48, 1164);

typedef struct CnkNormalStream536 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[536];
    Uint32 end;
} CnkNormalStream536;
size_assert(CnkNormalStream536, 12876);

extern Sint16 pyramid_cave_normal_chunk_bank_chunk_model_1_polygons[2000];
extern CnkNormalStream536 pyramid_cave_normal_chunk_bank_chunk_model_1_vertices;
extern NJS_CNK_MODEL pyramid_cave_normal_chunk_bank_chunk_model_1;
extern char pyramid_cave_dz_pc_ironbar_dish128_label_3[22];
extern char pyramid_cave_dz_pc_marukage64_label_5[17];
extern char pyramid_cave_kd_pc_slope1_label_2[13];
extern NJS_TEXNAME pyramid_cave_normal_chunk_bank_texture_list_2_names[3];
extern NJS_TEXLIST pyramid_cave_normal_chunk_bank_texture_list_2;
extern Sint16 pyramid_cave_normal_chunk_bank_chunk_model_2_polygons[380];
extern CnkNormalStream48 pyramid_cave_normal_chunk_bank_chunk_model_2_vertices;
extern NJS_CNK_MODEL pyramid_cave_normal_chunk_bank_chunk_model_2;
extern NJS_MATERIAL pyramid_cave_normal_chunk_bank_ninja_materials[1];
extern Sint16 pyramid_cave_normal_chunk_bank_object_model_meshes_1_indices[88];
extern NJS_MESHSET_GC24 pyramid_cave_normal_chunk_bank_object_model_meshes[1];
extern NJS_POINT3 pyramid_cave_normal_chunk_bank_object_model_points[36];
extern NJS_VECTOR pyramid_cave_normal_chunk_bank_object_model_normals[36];
extern NJS_MODEL pyramid_cave_normal_chunk_bank_object_model;
extern NJS_OBJECT pyramid_cave_normal_chunk_bank_object;

Sint16 pyramid_cave_normal_chunk_bank_chunk_model_1_polygons[2000] = {
ASSET_pyramid_cave_normal_chunk_bank_chunk_model_1_polygons
};

CnkNormalStream536 pyramid_cave_normal_chunk_bank_chunk_model_1_vertices = {
ASSET_pyramid_cave_normal_chunk_bank_chunk_model_1_vertices
};

NJS_CNK_MODEL pyramid_cave_normal_chunk_bank_chunk_model_1 = {
#include "assets/stg28D/pyramid_cave_normal_chunk_bank_chunk_model_1.inc"
    pyramid_cave_normal_chunk_bank_chunk_model_1_fields_0((Sint32*)&pyramid_cave_normal_chunk_bank_chunk_model_1_vertices, pyramid_cave_normal_chunk_bank_chunk_model_1_polygons)
};

char pyramid_cave_dz_pc_ironbar_dish128_label_3[22] __attribute__((aligned(4))) = "dz_pc_ironbar_dish128";

char pyramid_cave_dz_pc_marukage64_label_5[17] __attribute__((aligned(4))) = "dz_pc_marukage64";

char pyramid_cave_kd_pc_slope1_label_2[13] __attribute__((aligned(4))) = "kd_pc_slope1";

NJS_TEXNAME pyramid_cave_normal_chunk_bank_texture_list_2_names[3] = {
#include "assets/stg28D/pyramid_cave_normal_chunk_bank_texture_list_2_names.inc"
    { pyramid_cave_normal_chunk_bank_texture_list_2_names_fields_0(pyramid_cave_dz_pc_ironbar_dish128_label_3) },
    { pyramid_cave_normal_chunk_bank_texture_list_2_names_fields_1(pyramid_cave_dz_pc_marukage64_label_5) },
    { pyramid_cave_normal_chunk_bank_texture_list_2_names_fields_2(pyramid_cave_kd_pc_slope1_label_2) },
};

NJS_TEXLIST pyramid_cave_normal_chunk_bank_texture_list_2 = {
#include "assets/stg28D/pyramid_cave_normal_chunk_bank_texture_list_2.inc"
    pyramid_cave_normal_chunk_bank_texture_list_2_fields_0(pyramid_cave_normal_chunk_bank_texture_list_2_names)
};

Sint16 pyramid_cave_normal_chunk_bank_chunk_model_2_polygons[380] = {
ASSET_pyramid_cave_normal_chunk_bank_chunk_model_2_polygons
};

CnkNormalStream48 pyramid_cave_normal_chunk_bank_chunk_model_2_vertices = {
ASSET_pyramid_cave_normal_chunk_bank_chunk_model_2_vertices
};

NJS_CNK_MODEL pyramid_cave_normal_chunk_bank_chunk_model_2 = {
#include "assets/stg28D/pyramid_cave_normal_chunk_bank_chunk_model_2.inc"
    pyramid_cave_normal_chunk_bank_chunk_model_2_fields_0((Sint32*)&pyramid_cave_normal_chunk_bank_chunk_model_2_vertices, pyramid_cave_normal_chunk_bank_chunk_model_2_polygons)
};

NJS_MATERIAL pyramid_cave_normal_chunk_bank_ninja_materials[1] = {
ASSET_pyramid_cave_normal_chunk_bank_ninja_materials
};

Sint16 pyramid_cave_normal_chunk_bank_object_model_meshes_1_indices[88] = {
ASSET_pyramid_cave_normal_chunk_bank_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 pyramid_cave_normal_chunk_bank_object_model_meshes[1] = {
#include "assets/stg28D/pyramid_cave_normal_chunk_bank_object_model_meshes.inc"
    { pyramid_cave_normal_chunk_bank_object_model_meshes_fields_0(pyramid_cave_normal_chunk_bank_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_normal_chunk_bank_object_model_points[36] = {
ASSET_pyramid_cave_normal_chunk_bank_object_model_points
};

NJS_VECTOR pyramid_cave_normal_chunk_bank_object_model_normals[36] = {
ASSET_pyramid_cave_normal_chunk_bank_object_model_normals
};

NJS_MODEL pyramid_cave_normal_chunk_bank_object_model = {
#include "assets/stg28D/pyramid_cave_normal_chunk_bank_object_model.inc"
    pyramid_cave_normal_chunk_bank_object_model_fields_0(pyramid_cave_normal_chunk_bank_object_model_points, pyramid_cave_normal_chunk_bank_object_model_normals, (NJS_MESHSET*)&pyramid_cave_normal_chunk_bank_object_model_meshes, pyramid_cave_normal_chunk_bank_ninja_materials)
};

NJS_OBJECT pyramid_cave_normal_chunk_bank_object = {
#include "assets/stg28D/pyramid_cave_normal_chunk_bank_object.inc"
    pyramid_cave_normal_chunk_bank_object_fields_0(&pyramid_cave_normal_chunk_bank_object_model, NULL, NULL)
};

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





extern NJS_TEXLIST pyramid_cave_normal_chunk_bank_texture_list_1;
extern NJS_TEXLIST pyramid_cave_normal_chunk_bank_texture_list_2;

NJS_TEXLIST *pyramid_cave_normal_chunk_bank_texture_lists[3] = {
#include "assets/stg28D/pyramid_cave_normal_chunk_bank_texture_lists.inc"
    pyramid_cave_normal_chunk_bank_texture_lists_fields_0(&pyramid_cave_normal_chunk_bank_texture_list_1, &pyramid_cave_normal_chunk_bank_texture_list_2),
};

#include "assets/stg28D/windmill.inc"

#include <MAIN/scene_draw_api.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <include/STAGE/stg28_pyramid_cave/effects_api.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/misc.h>
#include <set.h>
#include <stdlib.h>

extern NJS_OBJECT pyramid_cave_normal_chunk_bank_object;
extern CCL_INFO WindmillCollisionInfo[3];
extern NJS_TEXLIST pyramid_cave_normal_chunk_bank_texture_list_2;
extern NJS_TEXLIST pyramid_cave_normal_chunk_bank_texture_list_1;
extern NJS_CNK_MODEL pyramid_cave_normal_chunk_bank_chunk_model_2;
extern NJS_CNK_MODEL pyramid_cave_normal_chunk_bank_chunk_model_1;
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
void ObjectWindmillDest(task *);
void ObjectWindmillExec(task *);
void ObjectWindmillDisp(task *);

void ObjectWindmill(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    NJS_VECTOR scale;
    NJS_VECTOR offset;
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectWindmillDisp;
        tp->exec = ObjectWindmillExec;
        tp->dest = ObjectWindmillDest;
        tp->work.l = (s32)(65535.0f * (0.000030517578125f * (f32)rand()));
        object = LandAllocMobileObject();
        tp->awp = (anywk *)object;
        *object = pyramid_cave_normal_chunk_bank_object;
        tp->twp->wtimer = (u16)tp->twp->ang.z;
        tp->twp->ang.z = 0;
        object->evalflags &= ~3;
        scale.x = scale.y = scale.z = 1.0f;
        object->scl[2] = scale.z;
        object->scl[1] = scale.y;
        object->scl[0] = scale.x;
        object->ang.x = tp->work.l;
        object->ang.y = work->ang.y;
        object->ang.z = 0;
        RotateStageVectorXZ(tp->twp->scl.x, 0.0f, work->ang.y, &offset);
        object->pos.x = offset.x + work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = offset.z + work->pos.z;
        LandAddMobileEntry(0x38400001, tp, object);
        CCL_Init(tp, WindmillCollisionInfo, 3, 4);
    }
}

extern const f32 pyramid_cave_windmill_parameters[2];

void ObjectWindmillDest(task *tp)
{
    if ( tp -> awp ) {
        LandRemoveMobileEntry( tp ,  tp -> awp );
        LandFreeMobileObject( tp -> awp );
    }
     tp -> awp  = 0;
}

void ObjectWindmillExec(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        NJS_OBJECT *object = (NJS_OBJECT *)tp->awp;
        object->ang.x = tp->work.l;
        if (EitherPlayerWithinSphere(&object->pos, pyramid_cave_windmill_parameters[0]))
            work->flag |= 0x100;
        else
            work->flag &= ~0x100;
        CCL_Entry(tp);
        tp->work.l += tp->twp->wtimer;
    }
}

void ObjectWindmillDisp(task *tp)
{
    taskwk *work = tp->twp;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&pyramid_cave_normal_chunk_bank_texture_list_2);
    njCnkDrawDirectModel(&pyramid_cave_normal_chunk_bank_chunk_model_2);
    njTranslate(NULL, tp->twp->scl.x, 0.0f, 0.0f);
    njRotateX(NULL, tp->work.l);
    njSetTexture(&pyramid_cave_normal_chunk_bank_texture_list_1);
    njCnkDrawDirectModel(&pyramid_cave_normal_chunk_bank_chunk_model_1);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

const f32 pyramid_cave_windmill_parameters[2] = {
ASSET_pyramid_cave_windmill_parameters
};



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO WindmillCollisionInfo[3] = {
ASSET_WindmillCollisionInfo
};
