#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST crazy_gadget_colored_ginja_model_texture_list;
extern GJS_MODEL crazy_gadget_colored_ginja_model_geometry_model;
extern u32 crazy_gadget_colored_ginja_model_unsigned_words;

void InitCapturePressurePoint(task *tp, NJS_TEXLIST *textures, GJS_MODEL *model,
                 void *parameter, s32 flags);

void ObjectPic(task *tp)
{
    InitCapturePressurePoint(tp, &crazy_gadget_colored_ginja_model_texture_list, &crazy_gadget_colored_ginja_model_geometry_model,
                             (void *)(uintptr_t)crazy_gadget_colored_ginja_model_unsigned_words, 4);
}

#include "assets/stg22D/colored_ginja_model.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

char TextureNameMiu128Cg002[13] __attribute__((aligned(4))) = "miu128_cg002";

char TextureNameMiu128Cg003[13] __attribute__((aligned(4))) = "miu128_cg003";

NJS_TEXNAME crazy_gadget_colored_ginja_model_texture_list_names[2] = {
#include "assets/stg22D/crazy_gadget_colored_ginja_model_texture_list_names.inc"
    { crazy_gadget_colored_ginja_model_texture_list_names_fields_0(TextureNameMiu128Cg002) },
    { crazy_gadget_colored_ginja_model_texture_list_names_fields_1(TextureNameMiu128Cg003) },
};

NJS_TEXLIST crazy_gadget_colored_ginja_model_texture_list = {
#include "assets/stg22D/crazy_gadget_colored_ginja_model_texture_list.inc"
    crazy_gadget_colored_ginja_model_texture_list_fields_0(crazy_gadget_colored_ginja_model_texture_list_names)
};

NJS_POINT3 crazy_gadget_colored_ginja_model_points[18] = {
ASSET_crazy_gadget_colored_ginja_model_points
};

Uint32 crazy_gadget_colored_ginja_model_geometry_model_vertex_arrays_2_components[18] = {
ASSET_crazy_gadget_colored_ginja_model_geometry_model_vertex_arrays_2_components
};

NJS_TEX crazy_gadget_colored_ginja_model_textures[60] = {
ASSET_crazy_gadget_colored_ginja_model_textures
};

GJS_ARRAY crazy_gadget_colored_ginja_model_geometry_model_vertex_arrays[4] = {
#include "assets/stg22D/crazy/gadget_colored_ginja_model_geometry_model_vertex_arrays.inc"
    gadget_colored_ginja_model_geometry_model_vertex_arrays_fields_0(crazy_gadget_colored_ginja_model_points, crazy_gadget_colored_ginja_model_geometry_model_vertex_arrays_2_components, crazy_gadget_colored_ginja_model_textures),
};

GJS_MATERIAL crazy_gadget_colored_ginja_model_geometry_materials_1[10] = {
ASSET_crazy_gadget_colored_ginja_model_geometry_materials_1
};

GJS_MATERIAL crazy_gadget_colored_ginja_model_geometry_materials_2[1] = {
ASSET_crazy_gadget_colored_ginja_model_geometry_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 crazy_gadget_colored_ginja_model_geometry_meshes_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_colored_ginja_model_geometry_meshes_1_display_list
};

Uint8 crazy_gadget_colored_ginja_model_geometry_meshes_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_crazy_gadget_colored_ginja_model_geometry_meshes_2_display_list
};

GJS_MESHSET crazy_gadget_colored_ginja_model_geometry_meshes[2] = {
#include "assets/stg22D/crazy_gadget_colored_ginja_model_geometry_meshes.inc"
    { crazy_gadget_colored_ginja_model_geometry_meshes_fields_0(crazy_gadget_colored_ginja_model_geometry_materials_1, crazy_gadget_colored_ginja_model_geometry_meshes_1_display_list) },
    { crazy_gadget_colored_ginja_model_geometry_meshes_fields_1(crazy_gadget_colored_ginja_model_geometry_materials_2, crazy_gadget_colored_ginja_model_geometry_meshes_2_display_list) },
};

GJS_MODEL crazy_gadget_colored_ginja_model_geometry_model = {
#include "assets/stg22D/crazy_gadget_colored_ginja_model_geometry_model.inc"
    crazy_gadget_colored_ginja_model_geometry_model_fields_0(crazy_gadget_colored_ginja_model_geometry_model_vertex_arrays, NULL, crazy_gadget_colored_ginja_model_geometry_meshes, NULL)
};

extern NJS_TEXLIST crazy_gadget_colored_ginja_model_texture_list;

NJS_TEXLIST *crazy_gadget_colored_ginja_model_texture_lists[2] = {
#include "assets/stg22D/crazy_gadget_colored_ginja_model_texture_lists.inc"
    crazy_gadget_colored_ginja_model_texture_lists_fields_0(&crazy_gadget_colored_ginja_model_texture_list),
};

u32 crazy_gadget_colored_ginja_model_unsigned_words =
ASSET_crazy_gadget_colored_ginja_model_unsigned_words
;

char crazy_gadget_miu128_cg005_label_2[13] __attribute__((aligned(4))) = "miu128_cg005";
