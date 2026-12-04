#include "assets/stg19D/stage_attachment_models.inc"

/* Stage object attachments and their model bindings. */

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
extern GJS_OBJECT sonic_shadow_vertex_models_geometry_object;
extern GJS_ARRAY sonic_shadow_stage_attachment_models_geometry_model_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_vertex_models_geometry_materials_1[10];
extern GJS_MATERIAL sonic_shadow_vertex_models_geometry_materials_2[1];
extern GJS_MATERIAL sonic_shadow_vertex_models_geometry_materials_3[1];
extern GJS_MATERIAL sonic_shadow_vertex_models_geometry_materials_4[1];
extern GJS_MATERIAL sonic_shadow_vertex_models_geometry_materials_5[1];
extern GJS_MATERIAL sonic_shadow_attachment_mesh_material_geometry_materials[1];
extern Uint8 sonic_shadow_stage_attachment_models_geometry_meshes_1_1_display_list[160];
extern Uint8 sonic_shadow_stage_attachment_models_geometry_meshes_1_2_display_list[192];
extern Uint8 sonic_shadow_stage_attachment_models_geometry_meshes_1_3_display_list[256];
extern Uint8 sonic_shadow_stage_attachment_models_geometry_meshes_1_4_display_list[64];
extern Uint8 sonic_shadow_stage_attachment_models_geometry_meshes_1_5_display_list[160];
extern Uint8 sonic_shadow_stage_attachment_models_geometry_meshes_1_6_display_list[32];
extern GJS_MESHSET sonic_shadow_stage_attachment_models_geometry_meshes_1[6];
extern GJS_MATERIAL sonic_shadow_stage_attachment_models_geometry_materials[9];
extern Uint8 sonic_shadow_stage_attachment_models_geometry_meshes_2_1_display_list[32];
extern GJS_MESHSET sonic_shadow_stage_attachment_models_geometry_meshes_2[1];
extern GJS_MODEL sonic_shadow_stage_attachment_models_geometry_model;
extern GJS_OBJECT rotating_pickup_object;
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX11(v0,v1) v0,v1

Uint8 sonic_shadow_stage_attachment_models_geometry_meshes_1_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_sonic_shadow_stage_attachment_models_geometry_meshes_1_1_display_list
};

Uint8 sonic_shadow_stage_attachment_models_geometry_meshes_1_2_display_list[192] __attribute__((aligned(32))) = {
ASSET_sonic_shadow_stage_attachment_models_geometry_meshes_1_2_display_list
};

Uint8 sonic_shadow_stage_attachment_models_geometry_meshes_1_3_display_list[256] __attribute__((aligned(32))) = {
ASSET_sonic_shadow_stage_attachment_models_geometry_meshes_1_3_display_list
};

Uint8 sonic_shadow_stage_attachment_models_geometry_meshes_1_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_sonic_shadow_stage_attachment_models_geometry_meshes_1_4_display_list
};

Uint8 sonic_shadow_stage_attachment_models_geometry_meshes_1_5_display_list[160] __attribute__((aligned(32))) = {
ASSET_sonic_shadow_stage_attachment_models_geometry_meshes_1_5_display_list
};

Uint8 sonic_shadow_stage_attachment_models_geometry_meshes_1_6_display_list[32] __attribute__((aligned(32))) = {
ASSET_sonic_shadow_stage_attachment_models_geometry_meshes_1_6_display_list
};

GJS_MESHSET sonic_shadow_stage_attachment_models_geometry_meshes_1[6] = {
#include "assets/stg19D/sonic_shadow_stage_attachment_models_geometry_meshes_1.inc"
    { sonic_shadow_stage_attachment_models_geometry_meshes_1_fields_0(sonic_shadow_vertex_models_geometry_materials_1, sonic_shadow_stage_attachment_models_geometry_meshes_1_1_display_list) },
    { sonic_shadow_stage_attachment_models_geometry_meshes_1_fields_1(sonic_shadow_vertex_models_geometry_materials_2, sonic_shadow_stage_attachment_models_geometry_meshes_1_2_display_list) },
    { sonic_shadow_stage_attachment_models_geometry_meshes_1_fields_2(sonic_shadow_vertex_models_geometry_materials_3, sonic_shadow_stage_attachment_models_geometry_meshes_1_3_display_list) },
    { sonic_shadow_stage_attachment_models_geometry_meshes_1_fields_3(sonic_shadow_vertex_models_geometry_materials_4, sonic_shadow_stage_attachment_models_geometry_meshes_1_4_display_list) },
    { sonic_shadow_stage_attachment_models_geometry_meshes_1_fields_4(sonic_shadow_vertex_models_geometry_materials_5, sonic_shadow_stage_attachment_models_geometry_meshes_1_5_display_list) },
    { sonic_shadow_stage_attachment_models_geometry_meshes_1_fields_5(sonic_shadow_attachment_mesh_material_geometry_materials, sonic_shadow_stage_attachment_models_geometry_meshes_1_6_display_list) },
};

GJS_MATERIAL sonic_shadow_stage_attachment_models_geometry_materials[9] = {
ASSET_sonic_shadow_stage_attachment_models_geometry_materials
};

Uint8 sonic_shadow_stage_attachment_models_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_sonic_shadow_stage_attachment_models_geometry_meshes_2_1_display_list
};

GJS_MESHSET sonic_shadow_stage_attachment_models_geometry_meshes_2[1] = {
#include "assets/stg19D/sonic_shadow_stage_attachment_models_geometry_meshes_2.inc"
    { sonic_shadow_stage_attachment_models_geometry_meshes_2_fields_0(sonic_shadow_stage_attachment_models_geometry_materials, sonic_shadow_stage_attachment_models_geometry_meshes_2_1_display_list) },
};

GJS_MODEL sonic_shadow_stage_attachment_models_geometry_model = {
#include "assets/stg19D/sonic_shadow_stage_attachment_models_geometry_model.inc"
    sonic_shadow_stage_attachment_models_geometry_model_fields_0(sonic_shadow_stage_attachment_models_geometry_model_vertex_arrays, NULL, sonic_shadow_stage_attachment_models_geometry_meshes_1, sonic_shadow_stage_attachment_models_geometry_meshes_2)
};

GJS_OBJECT rotating_pickup_object = {
#include "assets/stg19D/rotating_pickup_object.inc"
    rotating_pickup_object_fields_0(&sonic_shadow_stage_attachment_models_geometry_model, &sonic_shadow_vertex_models_geometry_object, NULL)
};

extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern NJS_TEXLIST rotating_pickup_texture_list_02;

NJS_TEXLIST *sonic_shadow_stage_attachment_models_texture_lists[3] = {
#include "assets/stg19D/sonic_shadow_stage_attachment_models_texture_lists.inc"
    sonic_shadow_stage_attachment_models_texture_lists_fields_0(&rotating_pickup_texture_list_01, &rotating_pickup_texture_list_02),
};

#include "src/STAGE/shared/assets/collectible/rewards/rotating_pickup_settings.inc"
