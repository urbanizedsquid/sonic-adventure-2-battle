#include <OBJECT/reuse/display_task_lifecycle.h>
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

void DrawScaledPyramidProp(task *), StageDisplayPropDestroy(task *), StageDisplayRangeExec(task *);
void ObjectSpiderweb(task* tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp=DrawScaledPyramidProp;
        tp->exec=StageDisplayRangeExec;
        tp->dest=StageDisplayPropDestroy;
    }
}

void StageDisplayPropDestroy(task* tp) {}

void StageDisplayRangeExec(task* tp)
{
    if (CheckRangeOut(tp)) return;
}

extern NJS_CNK_MODEL *pyramid_cave_moving_object_model_variants_chunk_model_table_2[1];
extern NJS_TEXLIST *pyramid_cave_moving_object_model_variants_texture_lists_2[4];
enum { SpiderWebModelCount = sizeof(pyramid_cave_moving_object_model_variants_chunk_model_table_2) / sizeof(pyramid_cave_moving_object_model_variants_chunk_model_table_2[0]) };

extern f32 fabsf(f32 value);
extern void DrawUniformScaledChunkModel(NJS_CNK_MODEL *model, f32 scale);

void DrawScaledPyramidProp(task *tp)
{
    taskwk *twp = tp->twp;


    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(NULL, twp->ang.y);
    njRotateX(NULL, twp->ang.x);
    njRotateZ(NULL, twp->ang.z);
    njSetTexture(pyramid_cave_moving_object_model_variants_texture_lists_2[((s32)fabsf(tp->twp->scl.z) % SpiderWebModelCount)]);
    DrawUniformScaledChunkModel(pyramid_cave_moving_object_model_variants_chunk_model_table_2[((s32)fabsf(tp->twp->scl.z) % SpiderWebModelCount)], 1.0f + tp->twp->scl.x);
    njPopMatrixEx();
}

#include "assets/stg28D/mobile_land_template_materials.inc"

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
    CnkDiffuseVertex vertices[90];
    Uint32 end;
} CnkDiffuseStream90;

extern NJS_TEXLIST pyramid_cave_snake_firepot_strips_texture_list;
extern Sint16 pyramid_cave_mobile_land_template_data_chunk_model_polygons[670];

CnkDiffuseStream90 pyramid_cave_mobile_land_template_data_vertex_list = {
ASSET_pyramid_cave_mobile_land_template_data_vertex_list
};

NJS_CNK_MODEL pyramid_cave_mobile_land_template_data_chunk_model = {
#include "assets/stg28D/pyramid_cave_mobile_land_template_data_chunk_model.inc"
    pyramid_cave_mobile_land_template_data_chunk_model_fields_0((Sint32*)&pyramid_cave_mobile_land_template_data_vertex_list, pyramid_cave_mobile_land_template_data_chunk_model_polygons)
};

NJS_MATERIAL pyramid_cave_mobile_land_template_data_materials[1] = {
ASSET_pyramid_cave_mobile_land_template_data_materials
};

Sint16 pyramid_cave_mobile_land_template_data_object_model_meshes_1_indices[60] = {
ASSET_pyramid_cave_mobile_land_template_data_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 pyramid_cave_mobile_land_template_data_object_model_meshes[1] = {
#include "assets/stg28D/pyramid_cave_mobile_land_template_data_object_model_meshes.inc"
    { pyramid_cave_mobile_land_template_data_object_model_meshes_fields_0(pyramid_cave_mobile_land_template_data_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_mobile_land_template_data_points[18] = {
ASSET_pyramid_cave_mobile_land_template_data_points
};

NJS_VECTOR pyramid_cave_mobile_land_template_data_vectors[18] = {
ASSET_pyramid_cave_mobile_land_template_data_vectors
};

NJS_MODEL pyramid_cave_mobile_land_template_data_object_model = {
#include "assets/stg28D/pyramid_cave_mobile_land_template_data_object_model.inc"
    pyramid_cave_mobile_land_template_data_object_model_fields_0(pyramid_cave_mobile_land_template_data_points, pyramid_cave_mobile_land_template_data_vectors, (NJS_MESHSET*)&pyramid_cave_mobile_land_template_data_object_model_meshes, pyramid_cave_mobile_land_template_data_materials)
};

NJS_OBJECT pyramid_cave_mobile_land_template_data_object = {
#include "assets/stg28D/pyramid_cave_mobile_land_template_data_object.inc"
    pyramid_cave_mobile_land_template_data_object_fields_0(&pyramid_cave_mobile_land_template_data_object_model, NULL, NULL)
};

NJS_CNK_MODEL *pyramid_cave_mobile_land_template_data_chunk_model_table[1] = { &pyramid_cave_mobile_land_template_data_chunk_model };

NJS_TEXLIST *pyramid_cave_mobile_land_template_data_texture_lists[3] = {
#include "assets/stg28D/pyramid_cave_mobile_land_template_data_texture_lists.inc"
    pyramid_cave_mobile_land_template_data_texture_lists_fields_0(&pyramid_cave_snake_firepot_strips_texture_list),
};

#include "assets/stg28D/hasira_models.inc"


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
    CnkDiffuseVertex vertices[74];
    Uint32 end;
} CnkDiffuseStream74;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream74[(sizeof(CnkDiffuseStream74)==1196)?1:-1];
extern char pyramid_cave_dc_pc_shadow64_label_2[15];
extern char pyramid_cave_dz_pc_hasira128_label_6[16];
extern char pyramid_cave_dz_pc_skin64_label_5[13];
extern char pyramid_cave_kd_pc_hasira4_label_5[14];
extern char pyramid_cave_kd_pc_hebi2_label_5[12];
extern NJS_TEXNAME pyramid_cave_hasira_models_texture_list_1_names[5];
extern NJS_TEXLIST pyramid_cave_hasira_models_texture_list_1;
extern Sint16 pyramid_cave_hasira_models_chunk_model_1_polygons[576];
extern CnkDiffuseStream74 pyramid_cave_hasira_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL pyramid_cave_hasira_models_chunk_model_1;
extern NJS_MATERIAL pyramid_cave_hasira_models_ninja_materials_1[1];
extern Sint16 pyramid_cave_hasira_models_object_1_model_meshes_1_indices[52];
extern NJS_MESHSET_GC24 pyramid_cave_hasira_models_object_1_model_meshes[1];
extern NJS_POINT3 pyramid_cave_hasira_models_object_1_model_points[20];
extern NJS_VECTOR pyramid_cave_hasira_models_object_1_model_normals[20];
extern NJS_MODEL pyramid_cave_hasira_models_object_1_model;
extern NJS_OBJECT pyramid_cave_hasira_models_object_1;
extern NJS_TEXNAME pyramid_cave_hasira_models_texture_list_2_names[5];
extern NJS_TEXLIST pyramid_cave_hasira_models_texture_list_2;
extern Sint16 pyramid_cave_hasira_models_chunk_model_2_polygons[584];
extern CnkDiffuseStream74 pyramid_cave_hasira_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL pyramid_cave_hasira_models_chunk_model_2;
extern NJS_MATERIAL pyramid_cave_hasira_models_ninja_materials_2[1];
extern Sint16 pyramid_cave_hasira_models_object_2_model_meshes_1_indices[50];
extern NJS_MESHSET_GC24 pyramid_cave_hasira_models_object_2_model_meshes[1];
extern NJS_POINT3 pyramid_cave_hasira_models_object_2_model_points[20];
extern NJS_VECTOR pyramid_cave_hasira_models_object_2_model_normals[20];
extern NJS_MODEL pyramid_cave_hasira_models_object_2_model;
extern NJS_OBJECT pyramid_cave_hasira_models_object_2;

char pyramid_cave_dc_pc_shadow64_label_2[15] __attribute__((aligned(4))) = "dc_pc_shadow64";

char pyramid_cave_dz_pc_hasira128_label_6[16] __attribute__((aligned(4))) = "dz_pc_hasira128";

char pyramid_cave_dz_pc_skin64_label_5[13] __attribute__((aligned(4))) = "dz_pc_skin64";

char pyramid_cave_kd_pc_hasira4_label_5[14] __attribute__((aligned(4))) = "kd_pc_hasira4";

char pyramid_cave_kd_pc_hebi2_label_5[12] __attribute__((aligned(4))) = "kd_pc_hebi2";

NJS_TEXNAME pyramid_cave_hasira_models_texture_list_1_names[5] = {
#include "assets/stg28D/pyramid_cave_hasira_models_texture_list_1_names.inc"
    { pyramid_cave_hasira_models_texture_list_1_names_fields_0(pyramid_cave_dc_pc_shadow64_label_2) },
    { pyramid_cave_hasira_models_texture_list_1_names_fields_1(pyramid_cave_dz_pc_hasira128_label_6) },
    { pyramid_cave_hasira_models_texture_list_1_names_fields_2(pyramid_cave_dz_pc_skin64_label_5) },
    { pyramid_cave_hasira_models_texture_list_1_names_fields_3(pyramid_cave_kd_pc_hasira4_label_5) },
    { pyramid_cave_hasira_models_texture_list_1_names_fields_4(pyramid_cave_kd_pc_hebi2_label_5) },
};

NJS_TEXLIST pyramid_cave_hasira_models_texture_list_1 = {
#include "assets/stg28D/pyramid_cave_hasira_models_texture_list_1.inc"
    pyramid_cave_hasira_models_texture_list_1_fields_0(pyramid_cave_hasira_models_texture_list_1_names)
};

Sint16 pyramid_cave_hasira_models_chunk_model_1_polygons[576] = {
ASSET_pyramid_cave_hasira_models_chunk_model_1_polygons
};

CnkDiffuseStream74 pyramid_cave_hasira_models_chunk_model_1_vertices = {
ASSET_pyramid_cave_hasira_models_chunk_model_1_vertices
};

NJS_CNK_MODEL pyramid_cave_hasira_models_chunk_model_1 = {
#include "assets/stg28D/pyramid_cave_hasira_models_chunk_model_1.inc"
    pyramid_cave_hasira_models_chunk_model_1_fields_0((Sint32*)&pyramid_cave_hasira_models_chunk_model_1_vertices, pyramid_cave_hasira_models_chunk_model_1_polygons)
};

NJS_MATERIAL pyramid_cave_hasira_models_ninja_materials_1[1] = {
ASSET_pyramid_cave_hasira_models_ninja_materials_1
};

Sint16 pyramid_cave_hasira_models_object_1_model_meshes_1_indices[52] = {
ASSET_pyramid_cave_hasira_models_object_1_model_meshes_1_indices
};

NJS_MESHSET_GC24 pyramid_cave_hasira_models_object_1_model_meshes[1] = {
#include "assets/stg28D/pyramid_cave_hasira_models_object_1_model_meshes.inc"
    { pyramid_cave_hasira_models_object_1_model_meshes_fields_0(pyramid_cave_hasira_models_object_1_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_hasira_models_object_1_model_points[20] = {
ASSET_pyramid_cave_hasira_models_object_1_model_points
};

NJS_VECTOR pyramid_cave_hasira_models_object_1_model_normals[20] = {
ASSET_pyramid_cave_hasira_models_object_1_model_normals
};

NJS_MODEL pyramid_cave_hasira_models_object_1_model = {
#include "assets/stg28D/pyramid_cave_hasira_models_object_1_model.inc"
    pyramid_cave_hasira_models_object_1_model_fields_0(pyramid_cave_hasira_models_object_1_model_points, pyramid_cave_hasira_models_object_1_model_normals, (NJS_MESHSET*)&pyramid_cave_hasira_models_object_1_model_meshes, pyramid_cave_hasira_models_ninja_materials_1)
};

NJS_OBJECT pyramid_cave_hasira_models_object_1 = {
#include "assets/stg28D/pyramid_cave_hasira_models_object_1.inc"
    pyramid_cave_hasira_models_object_1_fields_0(&pyramid_cave_hasira_models_object_1_model, NULL, NULL)
};

NJS_TEXNAME pyramid_cave_hasira_models_texture_list_2_names[5] = {
#include "assets/stg28D/pyramid_cave_hasira_models_texture_list_2_names.inc"
    { pyramid_cave_hasira_models_texture_list_2_names_fields_0(pyramid_cave_dc_pc_shadow64_label_2) },
    { pyramid_cave_hasira_models_texture_list_2_names_fields_1(pyramid_cave_dz_pc_hasira128_label_6) },
    { pyramid_cave_hasira_models_texture_list_2_names_fields_2(pyramid_cave_dz_pc_skin64_label_5) },
    { pyramid_cave_hasira_models_texture_list_2_names_fields_3(pyramid_cave_kd_pc_hasira4_label_5) },
    { pyramid_cave_hasira_models_texture_list_2_names_fields_4(pyramid_cave_kd_pc_hebi2_label_5) },
};

NJS_TEXLIST pyramid_cave_hasira_models_texture_list_2 = {
#include "assets/stg28D/pyramid_cave_hasira_models_texture_list_2.inc"
    pyramid_cave_hasira_models_texture_list_2_fields_0(pyramid_cave_hasira_models_texture_list_2_names)
};

Sint16 pyramid_cave_hasira_models_chunk_model_2_polygons[584] = {
ASSET_pyramid_cave_hasira_models_chunk_model_2_polygons
};

CnkDiffuseStream74 pyramid_cave_hasira_models_chunk_model_2_vertices = {
ASSET_pyramid_cave_hasira_models_chunk_model_2_vertices
};

NJS_CNK_MODEL pyramid_cave_hasira_models_chunk_model_2 = {
#include "assets/stg28D/pyramid_cave_hasira_models_chunk_model_2.inc"
    pyramid_cave_hasira_models_chunk_model_2_fields_0((Sint32*)&pyramid_cave_hasira_models_chunk_model_2_vertices, pyramid_cave_hasira_models_chunk_model_2_polygons)
};

NJS_MATERIAL pyramid_cave_hasira_models_ninja_materials_2[1] = {
ASSET_pyramid_cave_hasira_models_ninja_materials_2
};

Sint16 pyramid_cave_hasira_models_object_2_model_meshes_1_indices[50] = {
ASSET_pyramid_cave_hasira_models_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 pyramid_cave_hasira_models_object_2_model_meshes[1] = {
#include "assets/stg28D/pyramid_cave_hasira_models_object_2_model_meshes.inc"
    { pyramid_cave_hasira_models_object_2_model_meshes_fields_0(pyramid_cave_hasira_models_object_2_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_hasira_models_object_2_model_points[20] = {
ASSET_pyramid_cave_hasira_models_object_2_model_points
};

NJS_VECTOR pyramid_cave_hasira_models_object_2_model_normals[20] = {
ASSET_pyramid_cave_hasira_models_object_2_model_normals
};

NJS_MODEL pyramid_cave_hasira_models_object_2_model = {
#include "assets/stg28D/pyramid_cave_hasira_models_object_2_model.inc"
    pyramid_cave_hasira_models_object_2_model_fields_0(pyramid_cave_hasira_models_object_2_model_points, pyramid_cave_hasira_models_object_2_model_normals, (NJS_MESHSET*)&pyramid_cave_hasira_models_object_2_model_meshes, pyramid_cave_hasira_models_ninja_materials_2)
};

NJS_OBJECT pyramid_cave_hasira_models_object_2 = {
#include "assets/stg28D/pyramid_cave_hasira_models_object_2.inc"
    pyramid_cave_hasira_models_object_2_fields_0(&pyramid_cave_hasira_models_object_2_model, NULL, NULL)
};

#include "assets/stg28D/moving_object_model_v.inc"

#ifndef __cdecl
#define __cdecl
#endif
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

extern NJS_TEXLIST pyramid_cave_hasira_models_texture_list_1;
extern NJS_CNK_MODEL pyramid_cave_hasira_models_chunk_model_1;
extern NJS_OBJECT pyramid_cave_hasira_models_object_1;
extern NJS_TEXLIST pyramid_cave_hasira_models_texture_list_2;
extern NJS_CNK_MODEL pyramid_cave_hasira_models_chunk_model_2;
extern NJS_OBJECT pyramid_cave_hasira_models_object_2;

NJS_CNK_MODEL * pyramid_cave_moving_object_model_variants_chunk_model_table_1[2] = { &pyramid_cave_hasira_models_chunk_model_1, &pyramid_cave_hasira_models_chunk_model_2 };

NJS_TEXLIST *pyramid_cave_moving_object_model_variants_texture_lists_1[3] = {
#include "assets/stg28D/pyramid_cave_moving_object_model_variants_texture_lists_1.inc"
    pyramid_cave_moving_object_model_variants_texture_lists_1_fields_0(&pyramid_cave_hasira_models_texture_list_1, &pyramid_cave_hasira_models_texture_list_2),
};

NJS_OBJECT *pyramid_cave_moving_object_model_variants_objects[3] = {
#include "assets/stg28D/pyramid_cave_moving_object_model_variants_objects.inc"
    pyramid_cave_moving_object_model_variants_objects_fields_0(&pyramid_cave_hasira_models_object_1, &pyramid_cave_hasira_models_object_2),
};

char pyramid_cave_dz_pc_spider128_label_1[16] __attribute__((aligned(4))) = "dz_pc_spider128";

NJS_TEXNAME pyramid_cave_moving_object_model_variants_texture_list_names[1] = { { pyramid_cave_dz_pc_spider128_label_1, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_moving_object_model_variants_texture_list = {
#include "assets/stg28D/pyramid_cave_moving_object_model_variants_texture_list.inc"
    pyramid_cave_moving_object_model_variants_texture_list_fields_0(pyramid_cave_moving_object_model_variants_texture_list_names)
};

Sint16 pyramid_cave_moving_object_model_variants_chunk_model_polygon_list[26] = {
ASSET_pyramid_cave_moving_object_model_variants_chunk_model_polygon_list
};

CnkDiffuseStream4 pyramid_cave_moving_object_model_variants_vertex_list = {
ASSET_pyramid_cave_moving_object_model_variants_vertex_list
};

NJS_CNK_MODEL pyramid_cave_moving_object_model_variants_chunk_model = {
#include "assets/stg28D/pyramid_cave_moving_object_model_variants_chunk_model.inc"
    pyramid_cave_moving_object_model_variants_chunk_model_fields_0((Sint32*)&pyramid_cave_moving_object_model_variants_vertex_list, pyramid_cave_moving_object_model_variants_chunk_model_polygon_list)
};

NJS_CNK_MODEL *pyramid_cave_moving_object_model_variants_chunk_model_table_2[1] = { &pyramid_cave_moving_object_model_variants_chunk_model };

NJS_TEXLIST *pyramid_cave_moving_object_model_variants_texture_lists_2[4] = {
#include "assets/stg28D/pyramid_cave_moving_object_model_variants_texture_lists_2.inc"
    pyramid_cave_moving_object_model_variants_texture_lists_2_fields_0(&pyramid_cave_moving_object_model_variants_texture_list),
};
