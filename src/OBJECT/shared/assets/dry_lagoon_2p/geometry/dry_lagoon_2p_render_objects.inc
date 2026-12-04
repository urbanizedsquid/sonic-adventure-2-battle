#include "assets/stg46D/render_objects.inc"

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
    CnkDiffuseVertex vertices[88];
    Uint32 end;
} CnkDiffuseStream88;
size_assert(CnkDiffuseStream88,1420);
extern char dry_lagoon_2p_ninja_meshes_dz_dl_palmetto_leaf128_texture_name[23];
extern NJS_POINT3 dry_lagoon_2p_render_objects_positions_01[88];
extern Uint32 dry_lagoon_2p_render_objects_colors_01_01[88];
extern NJS_TEX dry_lagoon_2p_render_objects_uvs_02_01[132];
extern GJS_ARRAY dry_lagoon_2p_render_objects_vertex_components_01[4];
extern GJS_MATERIAL dry_lagoon_2p_render_objects_mesh_materials_01[10];
extern Uint8 dry_lagoon_2p_render_objects_display_list_01[480];
extern GJS_MESHSET dry_lagoon_2p_render_objects_opaque_mesh_sets_01[1];
extern GJS_MODEL dry_lagoon_2p_render_objects_model_01;
extern NJS_POINT3 dry_lagoon_2p_render_objects_positions_02[88];
extern Uint32 dry_lagoon_2p_render_objects_colors_01_02[88];
extern NJS_TEX dry_lagoon_2p_render_objects_uvs_02_02[132];
extern GJS_ARRAY dry_lagoon_2p_render_objects_vertex_components_02[4];
extern GJS_MATERIAL dry_lagoon_2p_render_objects_mesh_materials_02[10];
extern Uint8 dry_lagoon_2p_render_objects_display_list_02[480];
extern GJS_MESHSET dry_lagoon_2p_render_objects_opaque_mesh_sets_02[1];
extern GJS_MODEL dry_lagoon_2p_render_objects_model_02;
extern NJS_TEXNAME dry_lagoon_2p_render_objects_texture_descriptors[1];
extern NJS_TEXLIST dry_lagoon_2p_render_objects_texture_list;
extern Sint16 dry_lagoon_2p_render_objects_polygons[431];
extern CnkDiffuseStream88 dry_lagoon_2p_render_objects_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_render_objects_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_render_objects_object;

char dry_lagoon_2p_ninja_meshes_dz_dl_palmetto_leaf128_texture_name[23] __attribute__((aligned(4))) = "dz_dl_palmetto_leaf128";

NJS_POINT3 dry_lagoon_2p_render_objects_positions_01[88] = {
ASSET_dry_lagoon_2p_render_objects_positions_01
};

Uint32 dry_lagoon_2p_render_objects_colors_01_01[88] = {
ASSET_dry_lagoon_2p_render_objects_colors_01_01
};

NJS_TEX dry_lagoon_2p_render_objects_uvs_02_01[132] = {
ASSET_dry_lagoon_2p_render_objects_uvs_02_01
};

GJS_ARRAY dry_lagoon_2p_render_objects_vertex_components_01[4] = {
#include "assets/stg46D/lagoon_2p_render_objects_vertex_components_01.inc"
    { lagoon_2p_render_objects_vertex_components_01_fields_0(dry_lagoon_2p_render_objects_positions_01) },
    { lagoon_2p_render_objects_vertex_components_01_fields_1(dry_lagoon_2p_render_objects_colors_01_01) },
    { lagoon_2p_render_objects_vertex_components_01_fields_2(dry_lagoon_2p_render_objects_uvs_02_01) },
    { lagoon_2p_render_objects_vertex_components_01_fields_3(NULL) },
};

GJS_MATERIAL dry_lagoon_2p_render_objects_mesh_materials_01[10] = {
ASSET_dry_lagoon_2p_render_objects_mesh_materials_01
};

Uint8 dry_lagoon_2p_render_objects_display_list_01[480] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_2p_render_objects_display_list_01
};

GJS_MESHSET dry_lagoon_2p_render_objects_opaque_mesh_sets_01[1] = {
#include "assets/stg46D/lagoon_2p_render_objects_opaque_mesh_sets_01.inc"
    { lagoon_2p_render_objects_opaque_mesh_sets_01_fields_0(dry_lagoon_2p_render_objects_mesh_materials_01, dry_lagoon_2p_render_objects_display_list_01) },
};

GJS_MODEL dry_lagoon_2p_render_objects_model_01 = {
#include "assets/stg46D/dry_lagoon_2p_render_objects_model_01.inc"
    dry_lagoon_2p_render_objects_model_01_fields_0(dry_lagoon_2p_render_objects_vertex_components_01, NULL, dry_lagoon_2p_render_objects_opaque_mesh_sets_01, NULL)
};

NJS_POINT3 dry_lagoon_2p_render_objects_positions_02[88] = {
ASSET_dry_lagoon_2p_render_objects_positions_02
};

Uint32 dry_lagoon_2p_render_objects_colors_01_02[88] = {
ASSET_dry_lagoon_2p_render_objects_colors_01_02
};

NJS_TEX dry_lagoon_2p_render_objects_uvs_02_02[132] = {
ASSET_dry_lagoon_2p_render_objects_uvs_02_02
};

GJS_ARRAY dry_lagoon_2p_render_objects_vertex_components_02[4] = {
#include "assets/stg46D/lagoon_2p_render_objects_vertex_components_02.inc"
    { lagoon_2p_render_objects_vertex_components_02_fields_0(dry_lagoon_2p_render_objects_positions_02) },
    { lagoon_2p_render_objects_vertex_components_02_fields_1(dry_lagoon_2p_render_objects_colors_01_02) },
    { lagoon_2p_render_objects_vertex_components_02_fields_2(dry_lagoon_2p_render_objects_uvs_02_02) },
    { lagoon_2p_render_objects_vertex_components_02_fields_3(NULL) },
};

GJS_MATERIAL dry_lagoon_2p_render_objects_mesh_materials_02[10] = {
ASSET_dry_lagoon_2p_render_objects_mesh_materials_02
};

Uint8 dry_lagoon_2p_render_objects_display_list_02[480] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_2p_render_objects_display_list_02
};

GJS_MESHSET dry_lagoon_2p_render_objects_opaque_mesh_sets_02[1] = {
#include "assets/stg46D/lagoon_2p_render_objects_opaque_mesh_sets_02.inc"
    { lagoon_2p_render_objects_opaque_mesh_sets_02_fields_0(dry_lagoon_2p_render_objects_mesh_materials_02, dry_lagoon_2p_render_objects_display_list_02) },
};

GJS_MODEL dry_lagoon_2p_render_objects_model_02 = {
#include "assets/stg46D/dry_lagoon_2p_render_objects_model_02.inc"
    dry_lagoon_2p_render_objects_model_02_fields_0(dry_lagoon_2p_render_objects_vertex_components_02, NULL, dry_lagoon_2p_render_objects_opaque_mesh_sets_02, NULL)
};

NJS_TEXNAME dry_lagoon_2p_render_objects_texture_descriptors[1] = { { dry_lagoon_2p_ninja_meshes_dz_dl_palmetto_leaf128_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST dry_lagoon_2p_render_objects_texture_list = { dry_lagoon_2p_render_objects_texture_descriptors, 1 };

Sint16 dry_lagoon_2p_render_objects_polygons[431] = {
ASSET_dry_lagoon_2p_render_objects_polygons
};

CnkDiffuseStream88 dry_lagoon_2p_render_objects_vertices = {
ASSET_dry_lagoon_2p_render_objects_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_render_objects_model = {
#include "assets/stg46D/dry_lagoon_2p_render_objects_model.inc"
    dry_lagoon_2p_render_objects_model_fields_0((Sint32*)&dry_lagoon_2p_render_objects_vertices, dry_lagoon_2p_render_objects_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_render_objects_object = {
#include "assets/stg46D/dry_lagoon_2p_render_objects_object.inc"
    dry_lagoon_2p_render_objects_object_fields_0(&dry_lagoon_2p_render_objects_model, NULL, NULL)
};
