#include "assets/stg22D/miu_cg004_cg007_model.inc"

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
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char crazy_gadget_miu128_cg004_label_3[13];
extern char crazy_gadget_miu128_cg007_label_2[13];
extern NJS_TEXNAME crazy_gadget_miu_cg004_cg007_model_texture_list_names[2];
extern NJS_TEXLIST crazy_gadget_miu_cg004_cg007_model_texture_list;
extern NJS_POINT3 crazy_gadget_miu_cg004_cg007_model_points[60];
extern Uint32 crazy_gadget_miu_cg004_cg007_model_geometry_object_model_vertex_arrays_2_components[60];
extern NJS_TEX crazy_gadget_miu_cg004_cg007_model_textures[80];
extern GJS_ARRAY crazy_gadget_miu_cg004_cg007_model_geometry_object_model_vertex_arrays[4];
extern GJS_MATERIAL crazy_gadget_miu_cg004_cg007_model_geometry_materials_1[10];
extern GJS_MATERIAL crazy_gadget_miu_cg004_cg007_model_geometry_materials_2[2];
extern Uint8 crazy_gadget_miu_cg004_cg007_model_geometry_meshes_1_display_list[160];
extern Uint8 crazy_gadget_miu_cg004_cg007_model_geometry_meshes_2_display_list[160];
extern GJS_MESHSET crazy_gadget_miu_cg004_cg007_model_geometry_meshes[2];
extern GJS_MODEL crazy_gadget_miu_cg004_cg007_model_geometry_object_model;
extern GJS_OBJECT crazy_gadget_miu_cg004_cg007_model_geometry_object;

char crazy_gadget_miu128_cg004_label_3[13] __attribute__((aligned(4))) = "miu128_cg004";

char crazy_gadget_miu128_cg007_label_2[13] __attribute__((aligned(4))) = "miu128_cg007";

NJS_TEXNAME crazy_gadget_miu_cg004_cg007_model_texture_list_names[2] = {
#include "assets/stg22D/crazy_gadget_miu_cg004_cg007_model_texture_list_names.inc"
    { crazy_gadget_miu_cg004_cg007_model_texture_list_names_fields_0(crazy_gadget_miu128_cg004_label_3) },
    { crazy_gadget_miu_cg004_cg007_model_texture_list_names_fields_1(crazy_gadget_miu128_cg007_label_2) },
};

NJS_TEXLIST crazy_gadget_miu_cg004_cg007_model_texture_list = {
#include "assets/stg22D/crazy_gadget_miu_cg004_cg007_model_texture_list.inc"
    crazy_gadget_miu_cg004_cg007_model_texture_list_fields_0(crazy_gadget_miu_cg004_cg007_model_texture_list_names)
};

NJS_POINT3 crazy_gadget_miu_cg004_cg007_model_points[60] = {
ASSET_crazy_gadget_miu_cg004_cg007_model_points
};

Uint32 crazy_gadget_miu_cg004_cg007_model_geometry_object_model_vertex_arrays_2_components[60] = {
ASSET_crazy_gadget_miu_cg004_cg007_model_geometry_object_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_miu_cg004_cg007_model_textures[80] = {
ASSET_crazy_gadget_miu_cg004_cg007_model_textures
};

GJS_ARRAY crazy_gadget_miu_cg004_cg007_model_geometry_object_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy_gadget/miu_cg004_cg007_model_geometry_object_model_vertex_arrays.inc"
    miu_cg004_cg007_model_geometry_object_model_vertex_arrays_fields_0(crazy_gadget_miu_cg004_cg007_model_points, crazy_gadget_miu_cg004_cg007_model_geometry_object_model_vertex_arrays_2_components, crazy_gadget_miu_cg004_cg007_model_textures),
};

GJS_MATERIAL crazy_gadget_miu_cg004_cg007_model_geometry_materials_1[10] = {
ASSET_crazy_gadget_miu_cg004_cg007_model_geometry_materials_1
};

GJS_MATERIAL crazy_gadget_miu_cg004_cg007_model_geometry_materials_2[2] = {
ASSET_crazy_gadget_miu_cg004_cg007_model_geometry_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 crazy_gadget_miu_cg004_cg007_model_geometry_meshes_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_cg004_cg007_model_geometry_meshes_1_display_list
};

Uint8 crazy_gadget_miu_cg004_cg007_model_geometry_meshes_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_miu_cg004_cg007_model_geometry_meshes_2_display_list
};

GJS_MESHSET crazy_gadget_miu_cg004_cg007_model_geometry_meshes[2] = {
#include "assets/stg22D/crazy_gadget_miu_cg004_cg007_model_geometry_meshes.inc"
    { crazy_gadget_miu_cg004_cg007_model_geometry_meshes_fields_0(crazy_gadget_miu_cg004_cg007_model_geometry_materials_1, crazy_gadget_miu_cg004_cg007_model_geometry_meshes_1_display_list) },
    { crazy_gadget_miu_cg004_cg007_model_geometry_meshes_fields_1(crazy_gadget_miu_cg004_cg007_model_geometry_materials_2, crazy_gadget_miu_cg004_cg007_model_geometry_meshes_2_display_list) },
};

GJS_MODEL crazy_gadget_miu_cg004_cg007_model_geometry_object_model = {
#include "assets/stg22D/crazy_gadget_miu_cg004_cg007_model_geometry_object_model.inc"
    crazy_gadget_miu_cg004_cg007_model_geometry_object_model_fields_0(crazy_gadget_miu_cg004_cg007_model_geometry_object_model_vertex_arrays, NULL, crazy_gadget_miu_cg004_cg007_model_geometry_meshes, NULL)
};

GJS_OBJECT crazy_gadget_miu_cg004_cg007_model_geometry_object = {
#include "assets/stg22D/crazy_gadget_miu_cg004_cg007_model_geometry_object.inc"
    crazy_gadget_miu_cg004_cg007_model_geometry_object_fields_0(&crazy_gadget_miu_cg004_cg007_model_geometry_object_model, NULL, NULL)
};

#include <common/stage_object_catalog.h>
#include <common/stage_model_table.h>

extern void StageCatalogActorDisplay(task *);

NJS_TEXLIST *crazy_gadget_miu_cg004_cg007_model_texture_lists[2] = {
#include "assets/stg22D/crazy_gadget_miu_cg004_cg007_model_texture_lists.inc"
    crazy_gadget_miu_cg004_cg007_model_texture_lists_fields_0(&crazy_gadget_miu_cg004_cg007_model_texture_list),
};
CatalogObjectDescriptor crazy_gadget_miu_cg004_cg007_model_word_data = {
    5, &crazy_gadget_miu_cg004_cg007_model_texture_list, &crazy_gadget_miu_cg004_cg007_model_geometry_object, NULL, 0,
    StageCatalogActorDisplay, NULL, NULL, 0, NULL,
};
CatalogObjectList crazy_gadget_miu_cg004_cg007_model_catalog_object_list_records = { &crazy_gadget_miu_cg004_cg007_model_word_data, 1 };
