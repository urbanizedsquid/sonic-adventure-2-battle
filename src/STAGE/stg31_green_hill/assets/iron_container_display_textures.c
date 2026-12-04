#include "assets/stg12D/iron_container_display_textures.inc"
#include "assets/stg57D/iron_container_display_textures.inc"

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
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 opaqueHalfwordBeforeEntries;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 opaqueWordBeforeTextures;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
typedef char CheckSize_CnkNormalStream19[(sizeof(CnkNormalStream19) == 468) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
typedef char CheckSize_CnkNormalStream18[(sizeof(CnkNormalStream18) == 444) ? 1 : -1];
extern char final_chase_sikake_20_128_texture_name[14];
extern char final_chase_sikake_21_128_texture_name[14];
extern NJS_TEXNAME iron_container_display_texture_names[2];
extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_POINT3 iron_container_display_model_vertex_attribute_0_points[8];
extern NJS_VECTOR iron_container_display_model_vertex_attribute_1_vectors[8];
extern NJS_TEX iron_container_display_model_vertex_attribute_2_texcoords[20];
extern GJS_ARRAY iron_container_display_model_vertex_arrays[4];
extern GJS_MATERIAL iron_container_ginja_mesh_00_materials[10];
extern GJS_MATERIAL iron_container_ginja_mesh_01_materials[1];
extern Uint8 iron_container_ginja_mesh_00_display_list[32];
extern Uint8 iron_container_ginja_mesh_01_display_list[96];
extern GJS_MESHSET iron_container_display_model_opaque_meshes[2];
extern GJS_MODEL IronContainerDisplayModel;
extern NJS_TEXNAME final_chase_iron_container_mesh_texture_list_1_texture_names[1];
extern NJS_TEXLIST iron_container_mesh_texture_list_1;
extern Sint16 iron_container_mesh_chunk_models_1_polygon_commands[150];
extern CnkNormalStream16 finalchase_iron_container_display_textures_data;
extern NJS_CNK_MODEL finalchase_iron_container_display_textures_chunk_model;
extern NJS_TEXNAME final_chase_iron_container_mesh_texture_list_2_texture_names[2];
extern NJS_TEXLIST iron_container_mesh_texture_list_2;
extern Sint16 iron_container_mesh_chunk_models_2_polygon_commands[182];
extern CnkNormalStream19 finalchase_iron_container_display_textures_data_2;
extern NJS_CNK_MODEL finalchase_iron_container_display_textures_chunk_model_2;
extern NJS_TEXNAME final_chase_iron_container_mesh_texture_list_3_texture_names[1];
extern NJS_TEXLIST iron_container_mesh_texture_list_3;
extern Sint16 iron_container_mesh_chunk_models_3_polygon_commands[156];
extern CnkNormalStream18 finalchase_iron_container_display_textures_data_3;
extern NJS_CNK_MODEL finalchase_iron_container_display_textures_chunk_model_3;

char final_chase_sikake_20_128_texture_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char final_chase_sikake_21_128_texture_name[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME iron_container_display_texture_names[2] = {
#include "assets/stg12D/iron_container_mesh_texture_names_1.inc"
    { iron_container_mesh_texture_names_1_fields_0(final_chase_sikake_20_128_texture_name) },
    { iron_container_mesh_texture_names_1_fields_1(final_chase_sikake_21_128_texture_name) },
};

NJS_TEXLIST IronContainerDisplayTextures = {
#include "assets/stg12D/IronContainerDisplayTextures.inc"
    IronContainerDisplayTextures_fields_0(iron_container_display_texture_names)
};

NJS_POINT3 iron_container_display_model_vertex_attribute_0_points[8] = {
ASSET_shared_iron_container_geometry_points
};

NJS_VECTOR iron_container_display_model_vertex_attribute_1_vectors[8] = {
ASSET_shared_iron_container_geometry_vectors
};

NJS_TEX iron_container_display_model_vertex_attribute_2_texcoords[20] = {
ASSET_shared_iron_container_geometry_texcoords
};

GJS_ARRAY iron_container_display_model_vertex_arrays[4] = {
#include "assets/stg12D/iron_container_mesh_vertex_arrays.inc"
    { iron_container_mesh_vertex_arrays_fields_0(iron_container_display_model_vertex_attribute_0_points) },
    { iron_container_mesh_vertex_arrays_fields_1(iron_container_display_model_vertex_attribute_1_vectors) },
    { iron_container_mesh_vertex_arrays_fields_2(iron_container_display_model_vertex_attribute_2_texcoords) },
    { iron_container_mesh_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL iron_container_ginja_mesh_00_materials[10] = {
ASSET_shared_iron_container_geometry_ginja_materials_1
};

GJS_MATERIAL iron_container_ginja_mesh_01_materials[1] = {
ASSET_shared_iron_container_geometry_ginja_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 iron_container_ginja_mesh_00_display_list[32] __attribute__((aligned(32))) = {
ASSET_shared_iron_container_geometry_display_list_copy_1
};

Uint8 iron_container_ginja_mesh_01_display_list[96] __attribute__((aligned(32))) = {
ASSET_shared_iron_container_geometry_display_list_copy_2
};

GJS_MESHSET iron_container_display_model_opaque_meshes[2] = {
#include "assets/stg12D/iron_container_mesh_mesh_sets.inc"
    { iron_container_mesh_mesh_sets_fields_0(iron_container_ginja_mesh_00_materials, iron_container_ginja_mesh_00_display_list) },
    { iron_container_mesh_mesh_sets_fields_1(iron_container_ginja_mesh_01_materials, iron_container_ginja_mesh_01_display_list) },
};

GJS_MODEL IronContainerDisplayModel = {
#include "assets/stg12D/IronContainerDisplayModel.inc"
    IronContainerDisplayModel_fields_0(iron_container_display_model_vertex_arrays, NULL, iron_container_display_model_opaque_meshes, NULL)
};

NJS_TEXNAME final_chase_iron_container_mesh_texture_list_1_texture_names[1] = {
#include "assets/stg12D/iron_container_mesh_texture_names_2.inc"
    { iron_container_mesh_texture_names_2_fields_0(final_chase_sikake_21_128_texture_name) },
};

NJS_TEXLIST iron_container_mesh_texture_list_1 = {
#include "assets/stg12D/iron_container_mesh_texture_lists_1.inc"
    iron_container_mesh_texture_lists_1_fields_0(final_chase_iron_container_mesh_texture_list_1_texture_names)
};

Sint16 iron_container_mesh_chunk_models_1_polygon_commands[150] = {
ASSET_shared_iron_container_geometry_polygon_list_1
};

CnkNormalStream16 finalchase_iron_container_display_textures_data = {
ASSET_shared_iron_container_geometry_vertex_commands_1
};

NJS_CNK_MODEL finalchase_iron_container_display_textures_chunk_model = {
#include "assets/stg12D/iron_container_mesh_chunk_models_1.inc"
    iron_container_mesh_chunk_models_1_fields_0((Sint32*)&finalchase_iron_container_display_textures_data, iron_container_mesh_chunk_models_1_polygon_commands)
};

NJS_TEXNAME final_chase_iron_container_mesh_texture_list_2_texture_names[2] = {
#include "assets/stg12D/iron_container_mesh_texture_names_3.inc"
    { iron_container_mesh_texture_names_3_fields_0(final_chase_sikake_20_128_texture_name) },
    { iron_container_mesh_texture_names_3_fields_1(final_chase_sikake_21_128_texture_name) },
};

NJS_TEXLIST iron_container_mesh_texture_list_2 = {
#include "assets/stg12D/iron_container_mesh_texture_lists_2.inc"
    iron_container_mesh_texture_lists_2_fields_0(final_chase_iron_container_mesh_texture_list_2_texture_names)
};

Sint16 iron_container_mesh_chunk_models_2_polygon_commands[182] = {
ASSET_shared_iron_container_geometry_polygon_list_2
};

CnkNormalStream19 finalchase_iron_container_display_textures_data_2 = {
ASSET_shared_iron_container_geometry_vertex_commands_2
};

NJS_CNK_MODEL finalchase_iron_container_display_textures_chunk_model_2 = {
#include "assets/stg12D/iron_container_mesh_chunk_models_2.inc"
    iron_container_mesh_chunk_models_2_fields_0((Sint32*)&finalchase_iron_container_display_textures_data_2, iron_container_mesh_chunk_models_2_polygon_commands)
};

NJS_TEXNAME final_chase_iron_container_mesh_texture_list_3_texture_names[1] = {
#include "assets/stg12D/iron_container_mesh_texture_names_4.inc"
    { iron_container_mesh_texture_names_4_fields_0(final_chase_sikake_20_128_texture_name) },
};

NJS_TEXLIST iron_container_mesh_texture_list_3 = {
#include "assets/stg12D/iron_container_mesh_texture_lists_3.inc"
    iron_container_mesh_texture_lists_3_fields_0(final_chase_iron_container_mesh_texture_list_3_texture_names)
};

Sint16 iron_container_mesh_chunk_models_3_polygon_commands[156] = {
ASSET_shared_iron_container_geometry_polygon_list_3
};

CnkNormalStream18 finalchase_iron_container_display_textures_data_3 = {
ASSET_shared_iron_container_geometry_vertex_commands_3
};

NJS_CNK_MODEL finalchase_iron_container_display_textures_chunk_model_3 = {
#include "assets/stg12D/iron_container_mesh_chunk_models_3.inc"
    iron_container_mesh_chunk_models_3_fields_0((Sint32*)&finalchase_iron_container_display_textures_data_3, iron_container_mesh_chunk_models_3_polygon_commands)
};



#include "assets/stg12D/iron_container_runtime_resources.inc"

#include "common/iron_container.h"

extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_TEXLIST iron_container_mesh_texture_list_1;
extern NJS_TEXLIST iron_container_mesh_texture_list_2;
extern NJS_TEXLIST iron_container_mesh_texture_list_3;
extern NJS_CNK_MODEL finalchase_iron_container_display_textures_chunk_model;
extern NJS_CNK_MODEL finalchase_iron_container_display_textures_chunk_model_2;
extern NJS_CNK_MODEL finalchase_iron_container_display_textures_chunk_model_3;

NJS_TEXLIST *weapons_bed_iron_container_runtime_resources_texture_lists[5] = {
#include "assets/stg12D/weapons_bed_iron_container_runtime_resources_texture_lists.inc"
    weapons_bed_iron_container_runtime_resources_texture_lists_fields_0(&IronContainerDisplayTextures, &iron_container_mesh_texture_list_1, &iron_container_mesh_texture_list_2, &iron_container_mesh_texture_list_3),
};

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/stg12D/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&iron_container_mesh_texture_list_1, &finalchase_iron_container_display_textures_chunk_model) },
    { iron_container_resource_descriptor_fields_1(&iron_container_mesh_texture_list_2, &finalchase_iron_container_display_textures_chunk_model_2) },
    { iron_container_resource_descriptor_fields_2(&iron_container_mesh_texture_list_3, &finalchase_iron_container_display_textures_chunk_model_3) },
};

IronRenderInfo iron_container_render_bindings[4] = {
#include "assets/stg12D/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&IronContainerDisplayTextures, NULL) },
    { iron_container_word_values_fields_1(&iron_container_mesh_texture_list_1, NULL) },
    { iron_container_word_values_fields_2(&iron_container_mesh_texture_list_2, NULL) },
    { iron_container_word_values_fields_3(&iron_container_mesh_texture_list_3, NULL) },
};

CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};
