#include "assets/stg19D/object_meshes.inc"

#include "src/STAGE/shared/assets/scene/fixture_models/object_meshes.inc"

/* The adjacent stage object meshes and vertex data. */

#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"

#define GX_INDICES_8_8_16(i0,i1,i2) i0, i1, ((i2)>>8)&255, (i2)&255
#define GX_INDICES_8_8_8(i0,i1,i2) i0, i1, i2
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
extern char shared_object_meshes_sikake_17_64_texture_name[13];
extern GJS_ARRAY shared_object_meshes_vertex_arrays_copy[4];
extern GJS_MATERIAL shared_object_meshes_ginja_materials_copy[10];
extern GJS_MATERIAL sonic_shadow_object_meshes_geometry_materials[1];
extern Uint8 sonic_shadow_object_meshes_geometry_meshes_1_display_list[672];
extern Uint8 sonic_shadow_object_meshes_geometry_meshes_2_display_list[544];
extern GJS_MESHSET sonic_shadow_object_meshes_geometry_meshes[2];
extern GJS_MODEL FragmentCollapseModel;
extern NJS_TEXNAME sonic_shadow_object_meshes_texture_list_1_names[1];
extern NJS_TEXLIST sonic_shadow_object_meshes_texture_list_1;
extern Sint16 sonic_shadow_object_meshes_chunk_model_1_polygon_list[112];
extern CnkNormalStream15 sonic_shadow_object_meshes_vertex_list_1;
extern NJS_CNK_MODEL sonic_shadow_object_meshes_chunk_model_1;
extern NJS_TEXNAME sonic_shadow_object_meshes_texture_list_2_names[1];
extern NJS_TEXLIST sonic_shadow_object_meshes_texture_list_2;
extern Sint16 sonic_shadow_object_meshes_signed_halfwords_1[144];
extern CnkNormalStream21 sonic_shadow_object_meshes_vertex_list_2;
extern NJS_CNK_MODEL sonic_shadow_object_meshes_chunk_models_1;
extern NJS_TEXNAME sonic_shadow_object_meshes_texture_list_3_names[1];
extern NJS_TEXLIST sonic_shadow_object_meshes_texture_list_3;

GJS_MATERIAL sonic_shadow_object_meshes_geometry_materials[1] = {
ASSET_sonic_shadow_object_meshes_geometry_materials
};

Uint8 sonic_shadow_object_meshes_geometry_meshes_1_display_list[672] __attribute__((aligned(32))) = {
ASSET_sonic_shadow_object_meshes_geometry_meshes_1_display_list
};

Uint8 sonic_shadow_object_meshes_geometry_meshes_2_display_list[544] __attribute__((aligned(32))) = {
ASSET_sonic_shadow_object_meshes_geometry_meshes_2_display_list
};

GJS_MESHSET sonic_shadow_object_meshes_geometry_meshes[2] = {
#include "assets/stg19D/sonic_shadow_object_meshes_geometry_meshes.inc"
    { sonic_shadow_object_meshes_geometry_meshes_fields_0(shared_object_meshes_ginja_materials_copy, sonic_shadow_object_meshes_geometry_meshes_1_display_list) },
    { sonic_shadow_object_meshes_geometry_meshes_fields_1(sonic_shadow_object_meshes_geometry_materials, sonic_shadow_object_meshes_geometry_meshes_2_display_list) },
};

GJS_MODEL FragmentCollapseModel = {
#include "assets/stg19D/FragmentCollapseModel.inc"
    FragmentCollapseModel_fields_0(shared_object_meshes_vertex_arrays_copy, NULL, sonic_shadow_object_meshes_geometry_meshes, NULL)
};

NJS_TEXNAME sonic_shadow_object_meshes_texture_list_1_names[1] = {
#include "assets/stg19D/sonic_shadow_object_meshes_texture_list_1_names.inc"
    { sonic_shadow_object_meshes_texture_list_1_names_fields_0(shared_object_meshes_sikake_17_64_texture_name) },
};

NJS_TEXLIST sonic_shadow_object_meshes_texture_list_1 = {
#include "assets/stg19D/sonic_shadow_object_meshes_texture_list_1.inc"
    sonic_shadow_object_meshes_texture_list_1_fields_0(sonic_shadow_object_meshes_texture_list_1_names)
};

Sint16 sonic_shadow_object_meshes_chunk_model_1_polygon_list[112] = {
ASSET_sonic_shadow_object_meshes_chunk_model_1_polygon_list
};

CnkNormalStream15 sonic_shadow_object_meshes_vertex_list_1 = {
ASSET_sonic_shadow_object_meshes_vertex_list_1
};

NJS_CNK_MODEL sonic_shadow_object_meshes_chunk_model_1 = {
#include "assets/stg19D/sonic_shadow_object_meshes_chunk_model_1.inc"
    sonic_shadow_object_meshes_chunk_model_1_fields_0((Sint32*)&sonic_shadow_object_meshes_vertex_list_1, sonic_shadow_object_meshes_chunk_model_1_polygon_list)
};

NJS_TEXNAME sonic_shadow_object_meshes_texture_list_2_names[1] = {
#include "assets/stg19D/sonic_shadow_object_meshes_texture_list_2_names.inc"
    { sonic_shadow_object_meshes_texture_list_2_names_fields_0(shared_object_meshes_sikake_17_64_texture_name) },
};

NJS_TEXLIST sonic_shadow_object_meshes_texture_list_2 = {
#include "assets/stg19D/sonic_shadow_object_meshes_texture_list_2.inc"
    sonic_shadow_object_meshes_texture_list_2_fields_0(sonic_shadow_object_meshes_texture_list_2_names)
};

Sint16 sonic_shadow_object_meshes_signed_halfwords_1[144] = {
ASSET_sonic_shadow_object_meshes_signed_halfwords_1
};

CnkNormalStream21 sonic_shadow_object_meshes_vertex_list_2 = {
ASSET_sonic_shadow_object_meshes_vertex_list_2
};

NJS_CNK_MODEL sonic_shadow_object_meshes_chunk_models_1 = {
#include "assets/stg19D/sonic_shadow_object_meshes_chunk_models_1.inc"
    sonic_shadow_object_meshes_chunk_models_1_fields_0((Sint32*)&sonic_shadow_object_meshes_vertex_list_2, sonic_shadow_object_meshes_signed_halfwords_1)
};

NJS_TEXNAME sonic_shadow_object_meshes_texture_list_3_names[1] = {
#include "assets/stg19D/sonic_shadow_object_meshes_texture_list_3_names.inc"
    { sonic_shadow_object_meshes_texture_list_3_names_fields_0(shared_object_meshes_sikake_17_64_texture_name) },
};

NJS_TEXLIST sonic_shadow_object_meshes_texture_list_3 = {
#include "assets/stg19D/sonic_shadow_object_meshes_texture_list_3.inc"
    sonic_shadow_object_meshes_texture_list_3_fields_0(sonic_shadow_object_meshes_texture_list_3_names)
};

#include "assets/Boss_GolemD/chunk_normal_geo.inc"
#include "assets/stg19D/fragment_collapse_res.inc"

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
#define GX_INDEX3(position,normal,uv) position,normal,uv

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream37[(sizeof(CnkNormalStream37) == 900) ? 1 : -1];
extern Sint16 shared_chunk_normal_geometry_signed_halfwords[282];
extern CnkNormalStream37 shared_chunk_normal_geometry_cnk_normal_stream37_records;
extern NJS_CNK_MODEL fragmentCollapseThirdVariantModel;

Sint16 shared_chunk_normal_geometry_signed_halfwords[282] = {
ASSET_shared_chunk_normal_geometry_signed_halfwords
};

CnkNormalStream37 shared_chunk_normal_geometry_cnk_normal_stream37_records = {
ASSET_shared_chunk_normal_geometry_cnk_normal_stream37_records
};

NJS_CNK_MODEL fragmentCollapseThirdVariantModel = {
#include "assets/stg19D/shared_fragment_collapse_chunk_models_copy.inc"
    shared_fragment_collapse_chunk_models_copy_fields_0((Sint32*)&shared_chunk_normal_geometry_cnk_normal_stream37_records, shared_chunk_normal_geometry_signed_halfwords)
};

#include <common/fragment_collapse.h>

extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST sonic_shadow_object_meshes_texture_list_1;
extern NJS_TEXLIST sonic_shadow_object_meshes_texture_list_2;
extern NJS_TEXLIST sonic_shadow_object_meshes_texture_list_3;
extern NJS_CNK_MODEL sonic_shadow_object_meshes_chunk_model_1;
extern NJS_CNK_MODEL sonic_shadow_object_meshes_chunk_models_1;
extern NJS_CNK_MODEL fragmentCollapseThirdVariantModel;

NJS_TEXLIST *sonic_shadow_fragment_collapse_resources_texture_lists[5] = {
#include "assets/stg19D/sonic_shadow_fragment_collapse_resources_texture_lists.inc"
    sonic_shadow_fragment_collapse_resources_texture_lists_fields_0(&FragmentCollapseTextures, &sonic_shadow_object_meshes_texture_list_1, &sonic_shadow_object_meshes_texture_list_2, &sonic_shadow_object_meshes_texture_list_3),
};

FragmentCollapseSpec fragmentCollapseSpecs[3] = {
#include "assets/stg19D/F030_specs.inc"
    { F030_specs_fields_0(&sonic_shadow_object_meshes_texture_list_1, &sonic_shadow_object_meshes_chunk_model_1) },
    { F030_specs_fields_1(&sonic_shadow_object_meshes_texture_list_2, &sonic_shadow_object_meshes_chunk_models_1) },
    { F030_specs_fields_2(&sonic_shadow_object_meshes_texture_list_3, &fragmentCollapseThirdVariantModel) },
};

FragmentCollapseRenderInfo fragmentCollapseVisuals[4] = {
#include "assets/stg19D/F030_visuals.inc"
    { F030_visuals_fields_0(&FragmentCollapseTextures, NULL) },
    { F030_visuals_fields_1(&sonic_shadow_object_meshes_texture_list_1, NULL) },
    { F030_visuals_fields_2(&sonic_shadow_object_meshes_texture_list_2, NULL) },
    { F030_visuals_fields_3(&sonic_shadow_object_meshes_texture_list_3, NULL) },
};

CCL_INFO fragmentCollapseCollisionShapes[1] = {
ASSET_fragmentCollapseCollisionShapes
};
