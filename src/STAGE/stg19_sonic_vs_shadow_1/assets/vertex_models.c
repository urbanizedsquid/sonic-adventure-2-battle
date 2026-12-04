#include "assets/stg19D/vertex_models.inc"

/* Bindings for the stage environment models. */

#include "OBJECT/chunk_geometry.h"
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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
extern Uint8 sonic_shadow_vertex_models_geometry_meshes_1_display_list[64];
extern Uint8 sonic_shadow_vertex_models_geometry_meshes_2_display_list[608];
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

Uint8 sonic_shadow_vertex_models_geometry_meshes_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_sonic_shadow_vertex_models_geometry_meshes_1_display_list
};

Uint8 sonic_shadow_vertex_models_geometry_meshes_2_display_list[608] __attribute__((aligned(32))) = {
ASSET_sonic_shadow_vertex_models_geometry_meshes_2_display_list
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern GJS_MESHSET sonic_shadow_vertex_models_geometry_meshes[2];
extern GJS_MODEL sonic_shadow_vertex_models_geometry_object_model;
extern GJS_OBJECT sonic_shadow_vertex_models_geometry_object;
extern NJS_POINT3 sonic_shadow_vertex_models_points[71];
extern NJS_VECTOR sonic_shadow_vertex_models_vectors[71];
extern NJS_TEX sonic_shadow_vertex_models_textures[181];
extern GJS_ARRAY sonic_shadow_stage_attachment_models_geometry_model_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_vertex_models_geometry_materials_1[10];
extern GJS_MATERIAL sonic_shadow_vertex_models_geometry_materials_2[1];
extern GJS_MATERIAL sonic_shadow_vertex_models_geometry_materials_3[1];
extern GJS_MATERIAL sonic_shadow_vertex_models_geometry_materials_4[1];
extern GJS_MATERIAL sonic_shadow_vertex_models_geometry_materials_5[1];
extern GJS_ARRAY sonic_shadow_vertex_models_geometry_object_model_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_object_meshes_geometry_materials_1[10];
extern GJS_MATERIAL sonic_shadow_object_meshes_geometry_materials_2[1];
extern Uint8 sonic_shadow_vertex_models_geometry_meshes_1_display_list[64];
extern Uint8 sonic_shadow_vertex_models_geometry_meshes_2_display_list[608];

GJS_MESHSET sonic_shadow_vertex_models_geometry_meshes[2] = {
#include "assets/stg19D/sonic_shadow_vertex_models_geometry_meshes.inc"
    { sonic_shadow_vertex_models_geometry_meshes_fields_0(sonic_shadow_object_meshes_geometry_materials_1, sonic_shadow_vertex_models_geometry_meshes_1_display_list) },
    { sonic_shadow_vertex_models_geometry_meshes_fields_1(sonic_shadow_object_meshes_geometry_materials_2, sonic_shadow_vertex_models_geometry_meshes_2_display_list) },
};

GJS_MODEL sonic_shadow_vertex_models_geometry_object_model = {
#include "assets/stg19D/sonic_shadow_vertex_models_geometry_object_model.inc"
    sonic_shadow_vertex_models_geometry_object_model_fields_0(sonic_shadow_vertex_models_geometry_object_model_vertex_arrays, NULL, sonic_shadow_vertex_models_geometry_meshes, NULL)
};

GJS_OBJECT sonic_shadow_vertex_models_geometry_object = {
#include "assets/stg19D/sonic_shadow_vertex_models_geometry_object.inc"
    sonic_shadow_vertex_models_geometry_object_fields_0(&sonic_shadow_vertex_models_geometry_object_model, NULL, NULL)
};

NJS_POINT3 sonic_shadow_vertex_models_points[71] = {
ASSET_sonic_shadow_vertex_models_points
};

NJS_VECTOR sonic_shadow_vertex_models_vectors[71] = {
ASSET_sonic_shadow_vertex_models_vectors
};

NJS_TEX sonic_shadow_vertex_models_textures[181] = {
ASSET_sonic_shadow_vertex_models_textures
};

GJS_ARRAY sonic_shadow_stage_attachment_models_geometry_model_vertex_arrays[4] = {
#include "assets/stg19D/sonic/shadow_stage_attachment_models_geometry_model_vertex_arrays.inc"
    shadow_stage_attachment_models_geometry_model_vertex_arrays_fields_0(sonic_shadow_vertex_models_points, sonic_shadow_vertex_models_vectors, sonic_shadow_vertex_models_textures),
};

GJS_MATERIAL sonic_shadow_vertex_models_geometry_materials_1[10] = {
ASSET_sonic_shadow_vertex_models_geometry_materials_1
};

GJS_MATERIAL sonic_shadow_vertex_models_geometry_materials_2[1] = {
ASSET_sonic_shadow_vertex_models_geometry_materials_2
};

GJS_MATERIAL sonic_shadow_vertex_models_geometry_materials_3[1] = {
ASSET_sonic_shadow_vertex_models_geometry_materials_3
};

GJS_MATERIAL sonic_shadow_vertex_models_geometry_materials_4[1] = {
ASSET_sonic_shadow_vertex_models_geometry_materials_4
};

GJS_MATERIAL sonic_shadow_vertex_models_geometry_materials_5[1] = {
ASSET_sonic_shadow_vertex_models_geometry_materials_5
};

#include "assets/stg19D/attachment_mesh_mater.inc"

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>

GJS_MATERIAL sonic_shadow_attachment_mesh_material_geometry_materials[1] = {
ASSET_sonic_shadow_attachment_mesh_material_geometry_materials
};
