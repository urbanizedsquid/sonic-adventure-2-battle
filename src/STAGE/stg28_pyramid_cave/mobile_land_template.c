/** Pyramid Cave snake rail and its matching solid collision. */
#include "assets/stg28D/mobile_land_template.inc"

#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/c_colli.h>
#include <stdlib.h>
#include <samt/core.h>
#include <samt/sonic/task.h>

s32 CheckRangeOut(task *);
void ObjectSneakrailExec(task *);
void ObjectSneakrailDisp(task *);
void ObjectSneakrailDest(task *);
extern NJS_OBJECT pyramid_cave_mobile_land_template_data_object;

void ObjectSneakrail(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;

    if (CheckRangeOut(tp)) return;
    tp->disp = ObjectSneakrailDisp;
    tp->exec = ObjectSneakrailExec;
    tp->dest = ObjectSneakrailDest;
    object = LandAllocMobileObject();
    tp->awp = (anywk *)object;
    *object = pyramid_cave_mobile_land_template_data_object;
    object->evalflags &= ~7;
    object->scl[0] = object->scl[1] = object->scl[2] = 1.0f;
    object->ang.x = 0;
    object->ang.y = tp->twp->ang.y;
    object->ang.z = 0;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;
    LandAddMobileEntry(0x40000001, tp, object);
    tp->work.l = (s32)(16.0f * (0.000030517578125f * rand()));
}
// Remove and release the mobile collision object stored on the task.
void ObjectSneakrailDest(task *tp)
{
    if ( tp -> awp ) {
        LandRemoveMobileEntry( tp ,  tp -> awp );
        LandFreeMobileObject( tp -> awp );
    }
     tp -> awp  = 0;
}


extern s32 CheckRangeOut(task *tp);
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *center, float radius);
const float pyramid_cave_mobile_land_template_parameters[2] = {
ASSET_pyramid_cave_mobile_land_template_parameters
};

void ObjectSneakrailExec(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;

    if (EitherPlayerWithinSphere(&((NJS_OBJECT *)tp->awp)->pos,
                                        pyramid_cave_mobile_land_template_parameters[0]))
        work->flag |= 0x100;
    else
        work->flag &= ~0x100;

    if (++tp->work.l >= 16)
        tp->work.l = 0;
}

#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

enum { VARIANT_COUNT = 1 };

extern NJS_TEXLIST *pyramid_cave_mobile_land_template_data_texture_lists[];
extern NJS_CNK_MODEL *pyramid_cave_mobile_land_template_data_chunk_model_table[VARIANT_COUNT];
f32 fabsf(f32 value);

void ObjectSneakrailDisp(task *tp)
{
    taskwk *work = tp->twp;
    struct {
        f32 scale;
        f32 magnitude;
    } textureVariant, modelVariant;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    textureVariant.scale = tp->twp->scl.z;
    textureVariant.magnitude = fabsf(textureVariant.scale);
    njSetTexture(
        pyramid_cave_mobile_land_template_data_texture_lists[(s32)textureVariant.magnitude %
                                                             VARIANT_COUNT]);

    modelVariant.scale = tp->twp->scl.z;
    modelVariant.magnitude = fabsf(modelVariant.scale);
    njCnkDrawDirectModel(
        pyramid_cave_mobile_land_template_data_chunk_model_table[(s32)modelVariant.magnitude %
                                                                 VARIANT_COUNT]);
    njPopMatrixEx();
}

#include "assets/stg28D/mobile_land_template_polygon_streams.inc"

#ifndef __cdecl
#define __cdecl
#endif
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
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[154];
    Uint32 end;
} CnkDiffuseStream154;



Sint16 pyramid_cave_animated_effect_model_data_chunk_model_1_polygon_list[26] = {
ASSET_pyramid_cave_animated_effect_model_data_chunk_model_1_polygon_list
};

CnkDiffuseStream4 pyramid_cave_animated_effect_model_data_vertex_list_1 = {
ASSET_pyramid_cave_animated_effect_model_data_vertex_list_1
};

NJS_CNK_MODEL pyramid_cave_animated_effect_model_data_chunk_model_1 = {
#include "assets/stg28D/pyramid_cave_animated_effect_model_data_chunk_model_1.inc"
    pyramid_cave_animated_effect_model_data_chunk_model_1_fields_0((Sint32*)&pyramid_cave_animated_effect_model_data_vertex_list_1, pyramid_cave_animated_effect_model_data_chunk_model_1_polygon_list)
};

char pyramid_cave_dz_pc_marukage64_label_4[17] __attribute__((aligned(4))) = "dz_pc_marukage64";

char pyramid_cave_dz_pc_snake_firepot256_label_1[23] __attribute__((aligned(4))) = "dz_pc_snake_firepot256";

NJS_TEXNAME pyramid_cave_animated_effect_model_data_texture_list_names[2] = {
#include "assets/stg28D/pyramid_cave_animated_effect_model_data_texture_list_names.inc"
    { pyramid_cave_animated_effect_model_data_texture_list_names_fields_0(pyramid_cave_dz_pc_marukage64_label_4) },
    { pyramid_cave_animated_effect_model_data_texture_list_names_fields_1(pyramid_cave_dz_pc_snake_firepot256_label_1) },
};

NJS_TEXLIST pyramid_cave_animated_effect_model_data_texture_list = {
#include "assets/stg28D/pyramid_cave_animated_effect_model_data_texture_list.inc"
    pyramid_cave_animated_effect_model_data_texture_list_fields_0(pyramid_cave_animated_effect_model_data_texture_list_names)
};

Sint16 pyramid_cave_animated_effect_model_data_chunk_model_2_polygon_list[852] = {
ASSET_pyramid_cave_animated_effect_model_data_chunk_model_2_polygon_list
};

CnkDiffuseStream154 pyramid_cave_animated_effect_model_data_vertex_list_2 = {
ASSET_pyramid_cave_animated_effect_model_data_vertex_list_2
};

NJS_CNK_MODEL pyramid_cave_animated_effect_model_data_chunk_model_2 = {
#include "assets/stg28D/pyramid_cave_animated_effect_model_data_chunk_model_2.inc"
    pyramid_cave_animated_effect_model_data_chunk_model_2_fields_0((Sint32*)&pyramid_cave_animated_effect_model_data_vertex_list_2, pyramid_cave_animated_effect_model_data_chunk_model_2_polygon_list)
};

NJS_MATERIAL pyramid_cave_animated_effect_model_data_materials[1] = {
ASSET_pyramid_cave_animated_effect_model_data_materials
};

Sint16 pyramid_cave_animated_effect_model_data_object_model_meshes_1_indices[116] = {
ASSET_pyramid_cave_animated_effect_model_data_object_model_meshes_1_indices
};

NJS_TEX pyramid_cave_animated_effect_model_data_textures[92] = {
ASSET_pyramid_cave_animated_effect_model_data_textures
};

NJS_MESHSET_GC24 pyramid_cave_animated_effect_model_data_object_model_meshes[1] = {
#include "assets/stg28D/pyramid_cave_animated_effect_model_data_object_model_meshes.inc"
    { pyramid_cave_animated_effect_model_data_object_model_meshes_fields_0(pyramid_cave_animated_effect_model_data_object_model_meshes_1_indices, NULL, NULL, NULL, pyramid_cave_animated_effect_model_data_textures) },
};

NJS_POINT3 pyramid_cave_animated_effect_model_data_points[28] = {
ASSET_pyramid_cave_animated_effect_model_data_points
};

NJS_VECTOR pyramid_cave_animated_effect_model_data_vectors[28] = {
ASSET_pyramid_cave_animated_effect_model_data_vectors
};

NJS_MODEL pyramid_cave_animated_effect_model_data_object_model = {
#include "assets/stg28D/pyramid_cave_animated_effect_model_data_object_model.inc"
    pyramid_cave_animated_effect_model_data_object_model_fields_0(pyramid_cave_animated_effect_model_data_points, pyramid_cave_animated_effect_model_data_vectors, (NJS_MESHSET*)&pyramid_cave_animated_effect_model_data_object_model_meshes, pyramid_cave_animated_effect_model_data_materials)
};

NJS_OBJECT pyramid_cave_animated_effect_model_data_object = {
#include "assets/stg28D/pyramid_cave_animated_effect_model_data_object.inc"
    pyramid_cave_animated_effect_model_data_object_fields_0(&pyramid_cave_animated_effect_model_data_object_model, NULL, NULL)
};

NJS_TEXLIST *pyramid_cave_animated_effect_model_data_texture_lists[2] = {
#include "assets/stg28D/pyramid_cave_animated_effect_model_data_texture_lists.inc"
    pyramid_cave_animated_effect_model_data_texture_lists_fields_0(&pyramid_cave_animated_effect_model_data_texture_list),
};

CCL_INFO pyramid_cave_animated_effect_model_data_collision_shapes[2] = {
ASSET_pyramid_cave_animated_effect_model_data_collision_shapes
};

s32 pyramid_cave_animated_effect_model_data_signed_words =
ASSET_pyramid_cave_animated_effect_model_data_signed_words
;

f32 pyramid_cave_animated_effect_model_data_parameters[2] = {
ASSET_pyramid_cave_animated_effect_model_data_parameters
};
