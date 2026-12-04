#include "assets/boss_fdogD/iron_container_models.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX3(position, normal, uv) position, normal, uv

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
size_assert(CnkNormalStream19, 468);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
size_assert(CnkNormalStream18, 444);


extern GJS_MATERIAL flying_dog_iron_container_materials_geometry_materials_1[];
extern GJS_MATERIAL flying_dog_iron_container_materials_geometry_materials_2[];
extern GJS_ARRAY flying_dog_iron_container_array_bindings_vertex_arrays[];
extern char Sikake20128TextureName[];
extern char Sikake21128TextureName[];

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 flying_dog_iron_container_models_geometry_meshes_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_flying_dog_iron_container_models_geometry_meshes_1_display_list
};

Uint8 flying_dog_iron_container_models_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_flying_dog_iron_container_models_geometry_meshes_2_display_list
};

GJS_MESHSET flying_dog_iron_container_models_geometry_meshes[2] = {
#include "assets/boss_fdogD/flying_dog_iron_container_models_geometry_meshes.inc"
    { flying_dog_iron_container_models_geometry_meshes_fields_0(flying_dog_iron_container_materials_geometry_materials_1, flying_dog_iron_container_models_geometry_meshes_1_display_list) },
    { flying_dog_iron_container_models_geometry_meshes_fields_1(flying_dog_iron_container_materials_geometry_materials_2, flying_dog_iron_container_models_geometry_meshes_2_display_list) },
};

GJS_MODEL IronContainerDisplayModel = {
#include "assets/boss_fdogD/IronContainerDisplayModel.inc"
    IronContainerDisplayModel_fields_0(flying_dog_iron_container_array_bindings_vertex_arrays, NULL, flying_dog_iron_container_models_geometry_meshes, NULL)
};

NJS_TEXNAME flying_dog_iron_container_models_texture_list_1_names[1] = {
#include "assets/boss_fdogD/flying_dog_iron_container_models_texture_list_1_names.inc"
    { flying_dog_iron_container_models_texture_list_1_names_fields_0(Sikake21128TextureName) },
};

NJS_TEXLIST flying_dog_iron_container_models_texture_list_1 = {
#include "assets/boss_fdogD/flying_dog_iron_container_models_texture_list_1.inc"
    flying_dog_iron_container_models_texture_list_1_fields_0(flying_dog_iron_container_models_texture_list_1_names)
};

Sint16 flying_dog_iron_container_models_chunk_model_1_polygon_list[150] = {
ASSET_flying_dog_iron_container_models_chunk_model_1_polygon_list
};

CnkNormalStream16 flying_dog_iron_container_models_vertex_list_1 = {
ASSET_flying_dog_iron_container_models_vertex_list_1
};

NJS_CNK_MODEL flying_dog_iron_container_models_chunk_model_1 = {
#include "assets/boss_fdogD/flying_dog_iron_container_models_chunk_model_1.inc"
    flying_dog_iron_container_models_chunk_model_1_fields_0((Sint32*)&flying_dog_iron_container_models_vertex_list_1, flying_dog_iron_container_models_chunk_model_1_polygon_list)
};

NJS_TEXNAME flying_dog_iron_container_models_texture_list_2_names[2] = {
#include "assets/boss_fdogD/flying_dog_iron_container_models_texture_list_2_names.inc"
    { flying_dog_iron_container_models_texture_list_2_names_fields_0(Sikake20128TextureName) },
    { flying_dog_iron_container_models_texture_list_2_names_fields_1(Sikake21128TextureName) },
};

NJS_TEXLIST flying_dog_iron_container_models_texture_list_2 = {
#include "assets/boss_fdogD/flying_dog_iron_container_models_texture_list_2.inc"
    flying_dog_iron_container_models_texture_list_2_fields_0(flying_dog_iron_container_models_texture_list_2_names)
};

Sint16 flying_dog_iron_container_models_chunk_model_2_polygon_list[182] = {
ASSET_flying_dog_iron_container_models_chunk_model_2_polygon_list
};

CnkNormalStream19 flying_dog_iron_container_models_vertex_list_2 = {
ASSET_flying_dog_iron_container_models_vertex_list_2
};

NJS_CNK_MODEL flying_dog_iron_container_models_chunk_model_2 = {
#include "assets/boss_fdogD/flying_dog_iron_container_models_chunk_model_2.inc"
    flying_dog_iron_container_models_chunk_model_2_fields_0((Sint32*)&flying_dog_iron_container_models_vertex_list_2, flying_dog_iron_container_models_chunk_model_2_polygon_list)
};

NJS_TEXNAME flying_dog_iron_container_models_texture_list_3_names[1] = {
#include "assets/boss_fdogD/flying_dog_iron_container_models_texture_list_3_names.inc"
    { flying_dog_iron_container_models_texture_list_3_names_fields_0(Sikake20128TextureName) },
};

NJS_TEXLIST flying_dog_iron_container_models_texture_list_3 = {
#include "assets/boss_fdogD/flying_dog_iron_container_models_texture_list_3.inc"
    flying_dog_iron_container_models_texture_list_3_fields_0(flying_dog_iron_container_models_texture_list_3_names)
};

Sint16 flying_dog_iron_container_models_chunk_model_3_polygon_list[156] = {
ASSET_flying_dog_iron_container_models_chunk_model_3_polygon_list
};

CnkNormalStream18 flying_dog_iron_container_models_vertex_list_3 = {
ASSET_flying_dog_iron_container_models_vertex_list_3
};

NJS_CNK_MODEL flying_dog_iron_container_models_chunk_model_3 = {
#include "assets/boss_fdogD/flying_dog_iron_container_models_chunk_model_3.inc"
    flying_dog_iron_container_models_chunk_model_3_fields_0((Sint32*)&flying_dog_iron_container_models_vertex_list_3, flying_dog_iron_container_models_chunk_model_3_polygon_list)
};

#include <common/iron_container.h>

extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_TEXLIST flying_dog_iron_container_models_texture_list_1;
extern NJS_TEXLIST flying_dog_iron_container_models_texture_list_2;
extern NJS_TEXLIST flying_dog_iron_container_models_texture_list_3;
extern NJS_CNK_MODEL flying_dog_iron_container_models_chunk_model_1;
extern NJS_CNK_MODEL flying_dog_iron_container_models_chunk_model_2;
extern NJS_CNK_MODEL flying_dog_iron_container_models_chunk_model_3;

NJS_TEXLIST *flying_dog_iron_fragment_bindings_texture_lists[5] = {
#include "assets/boss_fdogD/flying_dog_iron_fragment_bindings_texture_lists.inc"
    flying_dog_iron_fragment_bindings_texture_lists_fields_0(&IronContainerDisplayTextures, &flying_dog_iron_container_models_texture_list_1, &flying_dog_iron_container_models_texture_list_2, &flying_dog_iron_container_models_texture_list_3),
};

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/boss_fdogD/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&flying_dog_iron_container_models_texture_list_1, &flying_dog_iron_container_models_chunk_model_1) },
    { iron_container_resource_descriptor_fields_1(&flying_dog_iron_container_models_texture_list_2, &flying_dog_iron_container_models_chunk_model_2) },
    { iron_container_resource_descriptor_fields_2(&flying_dog_iron_container_models_texture_list_3, &flying_dog_iron_container_models_chunk_model_3) },
};

IronRenderInfo iron_container_render_bindings[4] = {
#include "assets/boss_fdogD/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&IronContainerDisplayTextures, NULL) },
    { iron_container_word_values_fields_1(&flying_dog_iron_container_models_texture_list_1, NULL) },
    { iron_container_word_values_fields_2(&flying_dog_iron_container_models_texture_list_2, NULL) },
    { iron_container_word_values_fields_3(&flying_dog_iron_container_models_texture_list_3, NULL) },
};
