#include "assets/stg15D/render_objects.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
size_assert(CnkNormalStream15,372);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
size_assert(CnkNormalStream21,516);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
size_assert(CnkNormalStream37,900);
extern char weapons_bed_2p_sikake_17_64_label_2[13];
extern NJS_TEXNAME weapons_bed_2p_render_objects_texture_names_1[1];
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_POINT3 weapons_bed_2p_render_objects_points[152];
extern NJS_VECTOR weapons_bed_2p_render_objects_vectors[152];
extern NJS_TEX weapons_bed_2p_render_objects_textures[272];
extern GJS_ARRAY weapons_bed_2p_render_objects_vertex_arrays[4];
extern GJS_MATERIAL weapons_bed_2p_render_objects_geometry_materials_1[10];
extern GJS_MATERIAL weapons_bed_2p_render_objects_geometry_materials_2[1];
extern Uint8 weapons_bed_2p_render_objects_geometry_meshes_1_display_list[672];
extern Uint8 weapons_bed_2p_render_objects_geometry_meshes_2_display_list[544];
extern GJS_MESHSET weapons_bed_2p_render_objects_geometry_meshes[2];
extern GJS_MODEL FragmentCollapseModel;
extern NJS_TEXNAME weapons_bed_2p_render_objects_texture_list_1_names[1];
extern NJS_TEXLIST weapons_bed_2p_render_objects_texture_list_1;
extern Sint16 weapons_bed_2p_render_objects_chunk_model_1_polygon_list[111];
extern CnkNormalStream15 weapons_bed_2p_render_objects_vertex_list_1;
extern NJS_CNK_MODEL weapons_bed_2p_render_objects_chunk_model_1;
extern NJS_TEXNAME weapons_bed_2p_render_objects_texture_list_2_names[1];
extern NJS_TEXLIST weapons_bed_2p_render_objects_texture_list_2;
extern Sint16 weapons_bed_2p_render_objects_chunk_model_2_polygon_list[143];
extern CnkNormalStream21 weapons_bed_2p_render_objects_vertex_list_2;
extern NJS_CNK_MODEL weapons_bed_2p_render_objects_chunk_model_2;
extern NJS_TEXNAME weapons_bed_2p_render_objects_texture_list_3_names[1];
extern NJS_TEXLIST weapons_bed_2p_render_objects_texture_list_3;
extern Sint16 weapons_bed_2p_render_objects_chunk_model_3_polygon_list[281];
extern CnkNormalStream37 weapons_bed_2p_render_objects_vertex_list_3;
extern NJS_CNK_MODEL weapons_bed_2p_render_objects_chunk_model_3;

char weapons_bed_2p_sikake_17_64_label_2[13] __attribute__((aligned(4))) = "sikake_17_64";

NJS_TEXNAME weapons_bed_2p_render_objects_texture_names_1[1] = {
#include "assets/stg15D/weapons_bed_2p_render_objects_texture_names_1.inc"
    { weapons_bed_2p_render_objects_texture_names_1_fields_0(weapons_bed_2p_sikake_17_64_label_2) },
};

NJS_TEXLIST FragmentCollapseTextures = {
#include "assets/stg15D/FragmentCollapseTextures.inc"
    FragmentCollapseTextures_fields_0(weapons_bed_2p_render_objects_texture_names_1)
};

NJS_POINT3 weapons_bed_2p_render_objects_points[152] = {
ASSET_weapons_bed_2p_render_objects_points
};

NJS_VECTOR weapons_bed_2p_render_objects_vectors[152] = {
ASSET_weapons_bed_2p_render_objects_vectors
};

NJS_TEX weapons_bed_2p_render_objects_textures[272] = {
ASSET_weapons_bed_2p_render_objects_textures
};

GJS_ARRAY weapons_bed_2p_render_objects_vertex_arrays[4] = {
#include "assets/stg15D/weapons_bed_2p_render_objects_vertex_arrays.inc"
    { weapons_bed_2p_render_objects_vertex_arrays_fields_0(weapons_bed_2p_render_objects_points) },
    { weapons_bed_2p_render_objects_vertex_arrays_fields_1(weapons_bed_2p_render_objects_vectors) },
    { weapons_bed_2p_render_objects_vertex_arrays_fields_2(weapons_bed_2p_render_objects_textures) },
    { weapons_bed_2p_render_objects_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL weapons_bed_2p_render_objects_geometry_materials_1[10] = {
ASSET_weapons_bed_2p_render_objects_geometry_materials_1
};

GJS_MATERIAL weapons_bed_2p_render_objects_geometry_materials_2[1] = {
ASSET_weapons_bed_2p_render_objects_geometry_materials_2
};

Uint8 weapons_bed_2p_render_objects_geometry_meshes_1_display_list[672] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_render_objects_geometry_meshes_1_display_list
};

Uint8 weapons_bed_2p_render_objects_geometry_meshes_2_display_list[544] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_render_objects_geometry_meshes_2_display_list
};

GJS_MESHSET weapons_bed_2p_render_objects_geometry_meshes[2] = {
#include "assets/stg15D/weapons_bed_2p_render_objects_geometry_meshes.inc"
    { weapons_bed_2p_render_objects_geometry_meshes_fields_0(weapons_bed_2p_render_objects_geometry_materials_1, weapons_bed_2p_render_objects_geometry_meshes_1_display_list) },
    { weapons_bed_2p_render_objects_geometry_meshes_fields_1(weapons_bed_2p_render_objects_geometry_materials_2, weapons_bed_2p_render_objects_geometry_meshes_2_display_list) },
};

GJS_MODEL FragmentCollapseModel = {
#include "assets/stg15D/FragmentCollapseModel.inc"
    FragmentCollapseModel_fields_0(weapons_bed_2p_render_objects_vertex_arrays, NULL, weapons_bed_2p_render_objects_geometry_meshes, NULL)
};

NJS_TEXNAME weapons_bed_2p_render_objects_texture_list_1_names[1] = {
#include "assets/stg15D/weapons_bed_2p_render_objects_texture_list_1_names.inc"
    { weapons_bed_2p_render_objects_texture_list_1_names_fields_0(weapons_bed_2p_sikake_17_64_label_2) },
};

NJS_TEXLIST weapons_bed_2p_render_objects_texture_list_1 = {
#include "assets/stg15D/weapons_bed_2p_render_objects_texture_list_1.inc"
    weapons_bed_2p_render_objects_texture_list_1_fields_0(weapons_bed_2p_render_objects_texture_list_1_names)
};

Sint16 weapons_bed_2p_render_objects_chunk_model_1_polygon_list[111] = {
ASSET_weapons_bed_2p_render_objects_chunk_model_1_polygon_list
};

CnkNormalStream15 weapons_bed_2p_render_objects_vertex_list_1 = {
ASSET_weapons_bed_2p_render_objects_vertex_list_1
};

NJS_CNK_MODEL weapons_bed_2p_render_objects_chunk_model_1 = {
#include "assets/stg15D/weapons_bed_2p_render_objects_chunk_model_1.inc"
    weapons_bed_2p_render_objects_chunk_model_1_fields_0((Sint32*)&weapons_bed_2p_render_objects_vertex_list_1, weapons_bed_2p_render_objects_chunk_model_1_polygon_list)
};

NJS_TEXNAME weapons_bed_2p_render_objects_texture_list_2_names[1] = {
#include "assets/stg15D/weapons_bed_2p_render_objects_texture_list_2_names.inc"
    { weapons_bed_2p_render_objects_texture_list_2_names_fields_0(weapons_bed_2p_sikake_17_64_label_2) },
};

NJS_TEXLIST weapons_bed_2p_render_objects_texture_list_2 = {
#include "assets/stg15D/weapons_bed_2p_render_objects_texture_list_2.inc"
    weapons_bed_2p_render_objects_texture_list_2_fields_0(weapons_bed_2p_render_objects_texture_list_2_names)
};

Sint16 weapons_bed_2p_render_objects_chunk_model_2_polygon_list[143] = {
ASSET_weapons_bed_2p_render_objects_chunk_model_2_polygon_list
};

CnkNormalStream21 weapons_bed_2p_render_objects_vertex_list_2 = {
ASSET_weapons_bed_2p_render_objects_vertex_list_2
};

NJS_CNK_MODEL weapons_bed_2p_render_objects_chunk_model_2 = {
#include "assets/stg15D/weapons_bed_2p_render_objects_chunk_model_2.inc"
    weapons_bed_2p_render_objects_chunk_model_2_fields_0((Sint32*)&weapons_bed_2p_render_objects_vertex_list_2, weapons_bed_2p_render_objects_chunk_model_2_polygon_list)
};

NJS_TEXNAME weapons_bed_2p_render_objects_texture_list_3_names[1] = {
#include "assets/stg15D/weapons_bed_2p_render_objects_texture_list_3_names.inc"
    { weapons_bed_2p_render_objects_texture_list_3_names_fields_0(weapons_bed_2p_sikake_17_64_label_2) },
};

NJS_TEXLIST weapons_bed_2p_render_objects_texture_list_3 = {
#include "assets/stg15D/weapons_bed_2p_render_objects_texture_list_3.inc"
    weapons_bed_2p_render_objects_texture_list_3_fields_0(weapons_bed_2p_render_objects_texture_list_3_names)
};

Sint16 weapons_bed_2p_render_objects_chunk_model_3_polygon_list[281] = {
ASSET_weapons_bed_2p_render_objects_chunk_model_3_polygon_list
};

CnkNormalStream37 weapons_bed_2p_render_objects_vertex_list_3 = {
ASSET_weapons_bed_2p_render_objects_vertex_list_3
};

NJS_CNK_MODEL weapons_bed_2p_render_objects_chunk_model_3 = {
#include "assets/stg15D/weapons_bed_2p_render_objects_chunk_model_3.inc"
    weapons_bed_2p_render_objects_chunk_model_3_fields_0((Sint32*)&weapons_bed_2p_render_objects_vertex_list_3, weapons_bed_2p_render_objects_chunk_model_3_polygon_list)
};
