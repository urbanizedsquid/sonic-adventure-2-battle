#include "assets/Boss_GolemD/fragment_collapse_display_lists_part_02.inc"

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
#include "STAGE/stage_asset_types.h"
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern GJS_ARRAY egg_golem_fragment_collapse_models_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_fragment_collapse_models_geometry_materials_1[10];
extern GJS_MATERIAL egg_golem_fragment_collapse_models_geometry_materials_2[1];
extern Uint8 egg_golem_fragment_collapse_display_lists_geometry_meshes_1_display_list[672];
extern Uint8 egg_golem_fragment_collapse_display_lists_geometry_meshes_2_display_list[544];
extern GJS_MESHSET egg_golem_fragment_collapse_display_lists_geometry_meshes[2];
extern GJS_MODEL FragmentCollapseModel;

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 egg_golem_fragment_collapse_display_lists_geometry_meshes_1_display_list[672] __attribute__((aligned(32))) = {
ASSET_egg_golem_fragment_collapse_display_lists_geometry_meshes_1_display_list
};

#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
Uint8 egg_golem_fragment_collapse_display_lists_geometry_meshes_2_display_list[544] __attribute__((aligned(32))) = {
ASSET_egg_golem_fragment_collapse_display_lists_geometry_meshes_2_display_list
};

GJS_MESHSET egg_golem_fragment_collapse_display_lists_geometry_meshes[2] = {
#include "assets/Boss_GolemD/egg_golem_fragment_collapse_display_lists_geometry_meshes.inc"
    { egg_golem_fragment_collapse_display_lists_geometry_meshes_fields_0(egg_golem_fragment_collapse_models_geometry_materials_1, egg_golem_fragment_collapse_display_lists_geometry_meshes_1_display_list) },
    { egg_golem_fragment_collapse_display_lists_geometry_meshes_fields_1(egg_golem_fragment_collapse_models_geometry_materials_2, egg_golem_fragment_collapse_display_lists_geometry_meshes_2_display_list) },
};

GJS_MODEL FragmentCollapseModel = {
#include "assets/Boss_GolemD/FragmentCollapseModel.inc"
    FragmentCollapseModel_fields_0(egg_golem_fragment_collapse_models_vertex_arrays, NULL, egg_golem_fragment_collapse_display_lists_geometry_meshes, NULL)
};

#include <samt/ninja/njtexture.h>

extern char egg_golem_sikake_17_64_label_3[13];

NJS_TEXNAME egg_golem_fragment_collapse_display_lists_texture_list_names[1] = { { egg_golem_sikake_17_64_label_3, 0, 0 } };
NJS_TEXLIST egg_golem_fragment_collapse_display_lists_texture_list = {
#include "assets/Boss_GolemD/egg_golem_fragment_collapse_display_lists_texture_list.inc"
    egg_golem_fragment_collapse_display_lists_texture_list_fields_0(egg_golem_fragment_collapse_display_lists_texture_list_names)
};

#include "assets/Boss_GolemD/fragment_collapse_display_lists.inc"

#include "assets/Boss_GolemD/chunk_mesh_and_m.inc"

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include "STAGE/stage_asset_types.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
extern Sint16 egg_golem_chunk_mesh_and_model_chunk_model_polygon_list[112];
extern CnkNormalStream15 egg_golem_chunk_mesh_and_model_vertex_list;
extern NJS_CNK_MODEL egg_golem_chunk_mesh_and_model_chunk_model;

Sint16 egg_golem_chunk_mesh_and_model_chunk_model_polygon_list[112] = {
ASSET_egg_golem_chunk_mesh_and_model_chunk_model_polygon_list
};

CnkNormalStream15 egg_golem_chunk_mesh_and_model_vertex_list = {
ASSET_egg_golem_chunk_mesh_and_model_vertex_list
};

NJS_CNK_MODEL egg_golem_chunk_mesh_and_model_chunk_model = {
#include "assets/Boss_GolemD/egg_golem_chunk_mesh_and_model_chunk_model.inc"
    egg_golem_chunk_mesh_and_model_chunk_model_fields_0((Sint32*)&egg_golem_chunk_mesh_and_model_vertex_list, egg_golem_chunk_mesh_and_model_chunk_model_polygon_list)
};

#include <samt/ninja/njtexture.h>

extern char egg_golem_sikake_17_64_label_3[13];

NJS_TEXNAME egg_golem_chunk_mesh_and_model_texture_list_names[1] = {
#include "assets/Boss_GolemD/egg_golem_chunk_mesh_and_model_texture_list_names.inc"
    { egg_golem_chunk_mesh_and_model_texture_list_names_fields_0(egg_golem_sikake_17_64_label_3) },
};
NJS_TEXLIST egg_golem_chunk_mesh_and_model_texture_list = {
#include "assets/Boss_GolemD/egg_golem_chunk_mesh_and_model_texture_list.inc"
    egg_golem_chunk_mesh_and_model_texture_list_fields_0(egg_golem_chunk_mesh_and_model_texture_list_names)
};

#undef GX_INDEX3
#undef GX_PRIMITIVE

#include "assets/Boss_GolemD/chunk_model_vari.inc"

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include "STAGE/stage_asset_types.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
extern Sint16 egg_golem_chunk_model_variant_chunk_model_polygon_list[144];
extern CnkNormalStream21 egg_golem_chunk_model_variant_vertex_list;
extern NJS_CNK_MODEL egg_golem_chunk_model_variant_chunk_model;

Sint16 egg_golem_chunk_model_variant_chunk_model_polygon_list[144] = {
ASSET_egg_golem_chunk_model_variant_chunk_model_polygon_list
};

CnkNormalStream21 egg_golem_chunk_model_variant_vertex_list = {
ASSET_egg_golem_chunk_model_variant_vertex_list
};

NJS_CNK_MODEL egg_golem_chunk_model_variant_chunk_model = {
#include "assets/Boss_GolemD/egg_golem_chunk_model_variant_chunk_model.inc"
    egg_golem_chunk_model_variant_chunk_model_fields_0((Sint32*)&egg_golem_chunk_model_variant_vertex_list, egg_golem_chunk_model_variant_chunk_model_polygon_list)
};

#include <samt/ninja/njtexture.h>

extern char egg_golem_sikake_17_64_label_3[13];

NJS_TEXNAME egg_golem_chunk_model_variant_texture_list_names[1] = {
#include "assets/Boss_GolemD/egg_golem_chunk_model_variant_texture_list_names.inc"
    { egg_golem_chunk_model_variant_texture_list_names_fields_0(egg_golem_sikake_17_64_label_3) },
};
NJS_TEXLIST egg_golem_chunk_model_variant_texture_list = {
#include "assets/Boss_GolemD/egg_golem_chunk_model_variant_texture_list.inc"
    egg_golem_chunk_model_variant_texture_list_fields_0(egg_golem_chunk_model_variant_texture_list_names)
};

#undef GX_INDEX3
#undef GX_PRIMITIVE

#include "src/OBJECT/shared/assets/terrain/geometry/chunk_normal_geometry.inc"

#include <common/fragment_collapse.h>

extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST egg_golem_fragment_collapse_display_lists_texture_list;
extern NJS_TEXLIST egg_golem_chunk_mesh_and_model_texture_list;
extern NJS_TEXLIST egg_golem_chunk_model_variant_texture_list;
extern NJS_CNK_MODEL egg_golem_chunk_mesh_and_model_chunk_model;
extern NJS_CNK_MODEL egg_golem_chunk_model_variant_chunk_model;
extern NJS_CNK_MODEL fragmentCollapseThirdVariantModel;

NJS_TEXLIST *egg_golem_fragment_collapse_resources_texture_lists[5] = {
#include "assets/Boss_GolemD/egg_golem_fragment_collapse_resources_texture_lists.inc"
    egg_golem_fragment_collapse_resources_texture_lists_fields_0(&FragmentCollapseTextures, &egg_golem_fragment_collapse_display_lists_texture_list, &egg_golem_chunk_mesh_and_model_texture_list, &egg_golem_chunk_model_variant_texture_list),
};

FragmentCollapseSpec fragmentCollapseSpecs[3] = {
#include "assets/Boss_GolemD/F030_specs.inc"
    { F030_specs_fields_0(&egg_golem_fragment_collapse_display_lists_texture_list, &egg_golem_chunk_mesh_and_model_chunk_model) },
    { F030_specs_fields_1(&egg_golem_chunk_mesh_and_model_texture_list, &egg_golem_chunk_model_variant_chunk_model) },
    { F030_specs_fields_2(&egg_golem_chunk_model_variant_texture_list, &fragmentCollapseThirdVariantModel) },
};

FragmentCollapseRenderInfo fragmentCollapseVisuals[4] = {
#include "assets/Boss_GolemD/F030_visuals.inc"
    { F030_visuals_fields_0(&FragmentCollapseTextures, NULL) },
    { F030_visuals_fields_1(&egg_golem_fragment_collapse_display_lists_texture_list, NULL) },
    { F030_visuals_fields_2(&egg_golem_chunk_mesh_and_model_texture_list, NULL) },
    { F030_visuals_fields_3(&egg_golem_chunk_model_variant_texture_list, NULL) },
};

CCL_INFO fragmentCollapseCollisionShapes[1] = {
ASSET_fragmentCollapseCollisionShapes
};
