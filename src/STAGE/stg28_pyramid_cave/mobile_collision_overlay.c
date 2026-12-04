#include "OBJECT/gc_mobile_land_api.h"
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <stddef.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>

extern s32 CheckRangeOut(task *);
extern void GetMatrixAnglesZYX(s32 *, s32 *, s32 *);
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
extern NJS_OBJECT pyramid_cave_sliding_platform_models_object;
extern void ObjectEyeDisp(task *);
void ObjectEyeDest(task *);
void ObjectStoreUpdate(task *);
const struct { f32 value; } pyramid_cave_object_eye_float_one __attribute__((aligned(8))) = {1.0f};
const struct { f32 value; } pyramid_cave_object_store_update_proximity_radius = {210.0f};
typedef char mobile_object_size[sizeof(NJS_OBJECT) == 56 ? 1 : -1];
typedef char mobile_object_position[offsetof(NJS_OBJECT, pos) == 8 ? 1 : -1];
void ObjectEye(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_OBJECT *object;
    Angle3 rotation;
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectEyeDisp;
        tp->exec = ObjectStoreUpdate;
        tp->dest = ObjectEyeDest;
        object = LandAllocMobileObject();
        njPushMatrixEx();
        njUnitMatrix(0);
        njRotateY(0, twp->ang.y);
        njRotateX(0, twp->ang.x);
        njRotateZ(0, twp->ang.z);
        GetMatrixAnglesZYX(&rotation.x, &rotation.y, &rotation.z);
        njPopMatrixEx();
        tp->awp = (anywk *)object;
        *object = pyramid_cave_sliding_platform_models_object;
        object->evalflags &= ~3U;
        object->scl[0] = object->scl[1] = object->scl[2] = pyramid_cave_object_eye_float_one.value;
        object->ang.x = rotation.x;
        object->ang.y = rotation.y;
        object->ang.z = rotation.z;
        object->pos.x = twp->pos.x;
        object->pos.y = twp->pos.y;
        object->pos.z = twp->pos.z;
        LandAddMobileEntry(0x40000001U, tp, object);
    }
}

void ObjectEyeDest(task *tp)
{
    if ( tp -> awp ) {
        LandRemoveMobileEntry( tp ,  tp -> awp );
        LandFreeMobileObject( tp -> awp );
    }
     tp -> awp  = 0;
}

void ObjectStoreUpdate(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (EitherPlayerWithinSphere(&((NJS_OBJECT *)tp->awp)->pos, pyramid_cave_object_store_update_proximity_radius.value))
            twp->flag |= 0x100;
        else twp->flag &= ~0x100;
    }
}

f32 fabsf(f32);

void __njColorBlendingMode(int, int);
extern void LoadControl3D(void);
extern void SaveControl3D(void);
extern void gjSetChunkBlendFlags(s32);
extern NJS_TEXLIST pyramid_cave_sliding_platform_models_texture_list_2;
extern NJS_CNK_MODEL pyramid_cave_sliding_platform_models_chunk_model_2;
extern NJS_CNK_MODEL *pyramid_cave_sliding_platform_models_chunk_model_table_3[1];
extern NJS_TEXLIST *pyramid_cave_sliding_platform_models_texture_lists_4[3];
extern f32 pyramid_cave_object_eye_disp_translation_z;

void ObjectEyeDisp(task *tp) {
    NJS_VECTOR position;
    s32 index;
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    njRotateZ(NULL, work->ang.z);

    /* The scale conversions are discarded; both lookups use entry zero. */
    (void)(s32)fabsf(tp->twp->scl.z);
    index = 0;
    njSetTexture(pyramid_cave_sliding_platform_models_texture_lists_4[index]);
    (void)(s32)fabsf(tp->twp->scl.z);
    njCnkDrawDirectModel(pyramid_cave_sliding_platform_models_chunk_model_table_3[index]);

    njGetTranslation(NULL, &position);
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&position);
    njTranslate(NULL, 0.0f, 0.0f, pyramid_cave_object_eye_disp_translation_z);
    njDisableFog();
    gjSetFog();
    SaveControl3D();
    OnControl3D(0x8000);
    gjSetChunkBlendFlags(0x900);
    njSetTexture(&pyramid_cave_sliding_platform_models_texture_list_2);
    njCnkDrawDirectModel(&pyramid_cave_sliding_platform_models_chunk_model_2);
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadControl3D();
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
    njPopMatrixEx();
}

#include "assets/stg28D/ninja_vertex_assets_polygon_streams.inc"
#include "assets/stg28D/sliding_platform_mode.inc"

#include <STAGE/stg28_pyramid_cave/scene_vertex_streams.h>
#include <samt/ninja/gjmodel.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[71];
    Uint32 end;
} CnkDiffuseStream71;

char pyramid_cave_dc_pc_eyeball128_label_1[17] __attribute__((aligned(4))) = "dc_pc_eyeball128";

char pyramid_cave_dc_pc_eyeballrid128_label_1[20] __attribute__((aligned(4))) = "dc_pc_eyeballrid128";

NJS_TEXNAME pyramid_cave_sliding_platform_models_texture_list_1_names[2] = {
#include "assets/stg28D/pyramid_cave_sliding_platform_models_texture_list_1_names.inc"
    { pyramid_cave_sliding_platform_models_texture_list_1_names_fields_0(pyramid_cave_dc_pc_eyeball128_label_1) },
    { pyramid_cave_sliding_platform_models_texture_list_1_names_fields_1(pyramid_cave_dc_pc_eyeballrid128_label_1) },
};

NJS_TEXLIST pyramid_cave_sliding_platform_models_texture_list_1 = {
#include "assets/stg28D/pyramid_cave_sliding_platform_models_texture_list_1.inc"
    pyramid_cave_sliding_platform_models_texture_list_1_fields_0(pyramid_cave_sliding_platform_models_texture_list_1_names)
};

Sint16 pyramid_cave_sliding_platform_models_chunk_model_1_polygon_list[492] = {
ASSET_pyramid_cave_sliding_platform_models_chunk_model_1_polygon_list
};

CnkDiffuseStream71 pyramid_cave_sliding_platform_models_vertex_list_1 = {
ASSET_pyramid_cave_sliding_platform_models_vertex_list_1
};

NJS_CNK_MODEL pyramid_cave_sliding_platform_models_chunk_model_1 = {
#include "assets/stg28D/pyramid_cave_sliding_platform_models_chunk_model_1.inc"
    pyramid_cave_sliding_platform_models_chunk_model_1_fields_0((Sint32*)&pyramid_cave_sliding_platform_models_vertex_list_1, pyramid_cave_sliding_platform_models_chunk_model_1_polygon_list)
};

char pyramid_cave_dc_pc_eyeballlight64_label_1[21] __attribute__((aligned(4))) = "dc_pc_eyeballlight64";

NJS_TEXNAME pyramid_cave_sliding_platform_models_texture_list_2_names[1] = {
#include "assets/stg28D/pyramid_cave_sliding_platform_models_texture_list_2_names.inc"
    { pyramid_cave_sliding_platform_models_texture_list_2_names_fields_0(pyramid_cave_dc_pc_eyeballlight64_label_1) },
};

NJS_TEXLIST pyramid_cave_sliding_platform_models_texture_list_2 = {
#include "assets/stg28D/pyramid_cave_sliding_platform_models_texture_list_2.inc"
    pyramid_cave_sliding_platform_models_texture_list_2_fields_0(pyramid_cave_sliding_platform_models_texture_list_2_names)
};

Sint16 pyramid_cave_sliding_platform_models_chunk_model_2_polygon_list[26] = {
ASSET_pyramid_cave_sliding_platform_models_chunk_model_2_polygon_list
};

CnkDiffuseStream4 pyramid_cave_sliding_platform_models_vertex_list_2 = {
ASSET_pyramid_cave_sliding_platform_models_vertex_list_2
};

NJS_CNK_MODEL pyramid_cave_sliding_platform_models_chunk_model_2 = {
#include "assets/stg28D/pyramid_cave_sliding_platform_models_chunk_model_2.inc"
    pyramid_cave_sliding_platform_models_chunk_model_2_fields_0((Sint32*)&pyramid_cave_sliding_platform_models_vertex_list_2, pyramid_cave_sliding_platform_models_chunk_model_2_polygon_list)
};

NJS_MATERIAL pyramid_cave_sliding_platform_models_materials[1] = {
ASSET_pyramid_cave_sliding_platform_models_materials
};

Sint16 pyramid_cave_sliding_platform_models_object_model_meshes_1_indices[16] = {
ASSET_pyramid_cave_sliding_platform_models_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 pyramid_cave_sliding_platform_models_object_model_meshes[1] = {
#include "assets/stg28D/pyramid_cave_sliding_platform_models_object_model_meshes.inc"
    { pyramid_cave_sliding_platform_models_object_model_meshes_fields_0(pyramid_cave_sliding_platform_models_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_sliding_platform_models_points[5] = {
ASSET_pyramid_cave_sliding_platform_models_points
};

NJS_VECTOR pyramid_cave_sliding_platform_models_vectors[5] = {
ASSET_pyramid_cave_sliding_platform_models_vectors
};

NJS_MODEL pyramid_cave_sliding_platform_models_object_model = {
#include "assets/stg28D/pyramid_cave_sliding_platform_models_object_model.inc"
    pyramid_cave_sliding_platform_models_object_model_fields_0(pyramid_cave_sliding_platform_models_points, pyramid_cave_sliding_platform_models_vectors, (NJS_MESHSET*)&pyramid_cave_sliding_platform_models_object_model_meshes, pyramid_cave_sliding_platform_models_materials)
};

NJS_OBJECT pyramid_cave_sliding_platform_models_object = {
#include "assets/stg28D/pyramid_cave_sliding_platform_models_object.inc"
    pyramid_cave_sliding_platform_models_object_fields_0(&pyramid_cave_sliding_platform_models_object_model, NULL, NULL)
};

NJS_CNK_MODEL *pyramid_cave_sliding_platform_models_chunk_model_table_3[1] = { &pyramid_cave_sliding_platform_models_chunk_model_1 };

NJS_TEXLIST *pyramid_cave_sliding_platform_models_texture_lists_4[3] = {
#include "assets/stg28D/pyramid_cave_sliding_platform_models_texture_lists_4.inc"
    pyramid_cave_sliding_platform_models_texture_lists_4_fields_0(&pyramid_cave_sliding_platform_models_texture_list_1, &pyramid_cave_sliding_platform_models_texture_list_2),
};

f32 pyramid_cave_object_eye_disp_translation_z =
ASSET_lbl_28_data_93B1C
;
