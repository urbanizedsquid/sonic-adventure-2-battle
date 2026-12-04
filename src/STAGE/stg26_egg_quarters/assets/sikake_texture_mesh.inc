#include "assets/stg26D/sikake_texture_mesh.inc"

#include "OBJECT/chunk_geometry.h"

char egg_quarters_sikake_01_128_label_9[14] __attribute__((aligned(32))) = "sikake_01_128";

char egg_quarters_sikake_02_128_label_6[14] __attribute__((aligned(4))) = "sikake_02_128";

char egg_quarters_sikake_03_64_label_3[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME egg_quarters_sikake_texture_mesh_texture_names[3] = {
#include "assets/stg26D/egg_quarters_sikake_texture_mesh_texture_names.inc"
    { egg_quarters_sikake_texture_mesh_texture_names_fields_0(egg_quarters_sikake_01_128_label_9) },
    { egg_quarters_sikake_texture_mesh_texture_names_fields_1(egg_quarters_sikake_02_128_label_6) },
    { egg_quarters_sikake_texture_mesh_texture_names_fields_2(egg_quarters_sikake_03_64_label_3) },
};

NJS_TEXLIST family_texture_list_01 = {
#include "assets/stg26D/family_texture_list_01.inc"
    family_texture_list_01_fields_0(egg_quarters_sikake_texture_mesh_texture_names)
};

Sint16 egg_quarters_launcher_root_chunk_object_1_model_polygons[326] = {
ASSET_egg_quarters_launcher_root_chunk_object_1_model_polygons
};

#include "assets/stg26D/f004_launcher_root.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
typedef struct CnkNormalStream17 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17, 420);

typedef struct CnkNormalStream26 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26, 636);

typedef struct CnkNormalStream31 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[31];
    Uint32 end;
} CnkNormalStream31;
size_assert(CnkNormalStream31, 756);

typedef struct CnkNormalStream33 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[33];
    Uint32 end;
} CnkNormalStream33;
size_assert(CnkNormalStream33, 804);

typedef struct CnkNormalStream8 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

extern CnkNormalStream31 egg_quarters_launcher_root_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL egg_quarters_launcher_root_chunk_object_1_model;
extern NJS_CNK_OBJECT egg_quarters_launcher_root_chunk_object_1;
extern Sint16 egg_quarters_launcher_root_chunk_object_2_model_polygons[318];
extern CnkNormalStream31 egg_quarters_launcher_root_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL egg_quarters_launcher_root_chunk_object_2_model;
extern NJS_CNK_OBJECT egg_quarters_launcher_root_chunk_object_2;
extern Sint16 egg_quarters_launcher_root_chunk_object_3_model_polygons[312];
extern CnkNormalStream31 egg_quarters_launcher_root_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL egg_quarters_launcher_root_chunk_object_3_model;
extern NJS_CNK_OBJECT egg_quarters_launcher_root_chunk_object_3;
extern Sint16 egg_quarters_launcher_root_chunk_object_4_model_polygons[314];
extern CnkNormalStream31 egg_quarters_launcher_root_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL egg_quarters_launcher_root_chunk_object_4_model;
extern NJS_CNK_OBJECT egg_quarters_launcher_root_chunk_object_4;
extern NJS_CNK_OBJECT egg_quarters_launcher_root_chunk_object_5;
extern Sint16 egg_quarters_launcher_root_chunk_object_6_model_polygons[216];
extern CnkNormalStream26 egg_quarters_launcher_root_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL egg_quarters_launcher_root_chunk_object_6_model;
extern NJS_CNK_OBJECT egg_quarters_launcher_root_chunk_object_6;
extern Sint16 egg_quarters_launcher_root_chunk_object_7_model_polygons[80];
extern CnkNormalStream8 egg_quarters_launcher_root_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL egg_quarters_launcher_root_chunk_object_7_model;
extern NJS_CNK_OBJECT egg_quarters_launcher_root_chunk_object_7;
extern Sint16 egg_quarters_launcher_root_chunk_object_8_model_polygons[204];
extern CnkNormalStream17 egg_quarters_launcher_root_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL egg_quarters_launcher_root_chunk_object_8_model;
extern NJS_CNK_OBJECT egg_quarters_launcher_root_chunk_object_8;
extern Sint16 egg_quarters_launcher_root_chunk_model_8_polygons[364];
extern CnkNormalStream33 egg_quarters_launcher_root_chunk_model_8_vertices;
extern NJS_CNK_MODEL egg_quarters_launcher_root_chunk_model_8;
extern Sint16 egg_quarters_launcher_root_chunk_object_1_model_polygons[326];

CnkNormalStream31 egg_quarters_launcher_root_chunk_object_1_model_vertices = {
ASSET_egg_quarters_launcher_root_chunk_object_1_model_vertices
};

NJS_CNK_MODEL egg_quarters_launcher_root_chunk_object_1_model = {
#include "assets/stg26D/egg_quarters_f004_launcher_root_chunk_object_1_model.inc"
    egg_quarters_f004_launcher_root_chunk_object_1_model_fields_0((Sint32*)&egg_quarters_launcher_root_chunk_object_1_model_vertices, egg_quarters_launcher_root_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_launcher_root_chunk_object_1 = {
#include "assets/stg26D/egg_quarters_f004_launcher_root_chunk_object_1.inc"
    egg_quarters_f004_launcher_root_chunk_object_1_fields_0(&egg_quarters_launcher_root_chunk_object_1_model, NULL, NULL)
};

Sint16 egg_quarters_launcher_root_chunk_object_2_model_polygons[318] = {
ASSET_egg_quarters_launcher_root_chunk_object_2_model_polygons
};

CnkNormalStream31 egg_quarters_launcher_root_chunk_object_2_model_vertices = {
ASSET_egg_quarters_launcher_root_chunk_object_2_model_vertices
};

NJS_CNK_MODEL egg_quarters_launcher_root_chunk_object_2_model = {
#include "assets/stg26D/egg_quarters_f004_launcher_root_chunk_object_2_model.inc"
    egg_quarters_f004_launcher_root_chunk_object_2_model_fields_0((Sint32*)&egg_quarters_launcher_root_chunk_object_2_model_vertices, egg_quarters_launcher_root_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_launcher_root_chunk_object_2 = {
#include "assets/stg26D/egg_quarters_f004_launcher_root_chunk_object_2.inc"
    egg_quarters_f004_launcher_root_chunk_object_2_fields_0(&egg_quarters_launcher_root_chunk_object_2_model, NULL, &egg_quarters_launcher_root_chunk_object_1)
};

Sint16 egg_quarters_launcher_root_chunk_object_3_model_polygons[312] = {
ASSET_egg_quarters_launcher_root_chunk_object_3_model_polygons
};

CnkNormalStream31 egg_quarters_launcher_root_chunk_object_3_model_vertices = {
ASSET_egg_quarters_launcher_root_chunk_object_3_model_vertices
};

NJS_CNK_MODEL egg_quarters_launcher_root_chunk_object_3_model = {
#include "assets/stg26D/egg_quarters_f004_launcher_root_chunk_object_3_model.inc"
    egg_quarters_f004_launcher_root_chunk_object_3_model_fields_0((Sint32*)&egg_quarters_launcher_root_chunk_object_3_model_vertices, egg_quarters_launcher_root_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_launcher_root_chunk_object_3 = {
#include "assets/stg26D/egg_quarters_f004_launcher_root_chunk_object_3.inc"
    egg_quarters_f004_launcher_root_chunk_object_3_fields_0(&egg_quarters_launcher_root_chunk_object_3_model, NULL, &egg_quarters_launcher_root_chunk_object_2)
};

Sint16 egg_quarters_launcher_root_chunk_object_4_model_polygons[314] = {
ASSET_egg_quarters_launcher_root_chunk_object_4_model_polygons
};

CnkNormalStream31 egg_quarters_launcher_root_chunk_object_4_model_vertices = {
ASSET_egg_quarters_launcher_root_chunk_object_4_model_vertices
};

NJS_CNK_MODEL egg_quarters_launcher_root_chunk_object_4_model = {
#include "assets/stg26D/egg_quarters_f004_launcher_root_chunk_object_4_model.inc"
    egg_quarters_f004_launcher_root_chunk_object_4_model_fields_0((Sint32*)&egg_quarters_launcher_root_chunk_object_4_model_vertices, egg_quarters_launcher_root_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_launcher_root_chunk_object_4 = {
#include "assets/stg26D/egg_quarters_f004_launcher_root_chunk_object_4.inc"
    egg_quarters_f004_launcher_root_chunk_object_4_fields_0(&egg_quarters_launcher_root_chunk_object_4_model, NULL, &egg_quarters_launcher_root_chunk_object_3)
};

NJS_CNK_OBJECT egg_quarters_launcher_root_chunk_object_5 = {
ASSET_egg_quarters_launcher_root_chunk_object_5
};

Sint16 egg_quarters_launcher_root_chunk_object_6_model_polygons[216] = {
ASSET_egg_quarters_launcher_root_chunk_object_6_model_polygons
};

CnkNormalStream26 egg_quarters_launcher_root_chunk_object_6_model_vertices = {
ASSET_egg_quarters_launcher_root_chunk_object_6_model_vertices
};

NJS_CNK_MODEL egg_quarters_launcher_root_chunk_object_6_model = {
#include "assets/stg26D/egg_quarters_f004_launcher_root_chunk_object_6_model.inc"
    egg_quarters_f004_launcher_root_chunk_object_6_model_fields_0((Sint32*)&egg_quarters_launcher_root_chunk_object_6_model_vertices, egg_quarters_launcher_root_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_launcher_root_chunk_object_6 = {
#include "assets/stg26D/egg_quarters_f004_launcher_root_chunk_object_6.inc"
    egg_quarters_f004_launcher_root_chunk_object_6_fields_0(&egg_quarters_launcher_root_chunk_object_6_model, &egg_quarters_launcher_root_chunk_object_5, NULL)
};

Sint16 egg_quarters_launcher_root_chunk_object_7_model_polygons[80] = {
ASSET_egg_quarters_launcher_root_chunk_object_7_model_polygons
};

CnkNormalStream8 egg_quarters_launcher_root_chunk_object_7_model_vertices = {
ASSET_egg_quarters_launcher_root_chunk_object_7_model_vertices
};

NJS_CNK_MODEL egg_quarters_launcher_root_chunk_object_7_model = {
#include "assets/stg26D/egg_quarters_f004_launcher_root_chunk_object_7_model.inc"
    egg_quarters_f004_launcher_root_chunk_object_7_model_fields_0((Sint32*)&egg_quarters_launcher_root_chunk_object_7_model_vertices, egg_quarters_launcher_root_chunk_object_7_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_launcher_root_chunk_object_7 = {
#include "assets/stg26D/egg_quarters_f004_launcher_root_chunk_object_7.inc"
    egg_quarters_f004_launcher_root_chunk_object_7_fields_0(&egg_quarters_launcher_root_chunk_object_7_model, &egg_quarters_launcher_root_chunk_object_6, &egg_quarters_launcher_root_chunk_object_4)
};

Sint16 egg_quarters_launcher_root_chunk_object_8_model_polygons[204] = {
ASSET_egg_quarters_launcher_root_chunk_object_8_model_polygons
};

CnkNormalStream17 egg_quarters_launcher_root_chunk_object_8_model_vertices = {
ASSET_egg_quarters_launcher_root_chunk_object_8_model_vertices
};

NJS_CNK_MODEL egg_quarters_launcher_root_chunk_object_8_model = {
#include "assets/stg26D/egg_quarters_f004_launcher_root_chunk_object_8_model.inc"
    egg_quarters_f004_launcher_root_chunk_object_8_model_fields_0((Sint32*)&egg_quarters_launcher_root_chunk_object_8_model_vertices, egg_quarters_launcher_root_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_launcher_root_chunk_object_8 = {
#include "assets/stg26D/egg_quarters_f004_launcher_root_chunk_object_8.inc"
    egg_quarters_f004_launcher_root_chunk_object_8_fields_0(&egg_quarters_launcher_root_chunk_object_8_model, NULL, &egg_quarters_launcher_root_chunk_object_7)
};

Sint16 egg_quarters_launcher_root_chunk_model_8_polygons[364] = {
ASSET_egg_quarters_launcher_root_chunk_model_8_polygons
};

CnkNormalStream33 egg_quarters_launcher_root_chunk_model_8_vertices = {
ASSET_egg_quarters_launcher_root_chunk_model_8_vertices
};

NJS_CNK_MODEL egg_quarters_launcher_root_chunk_model_8 = {
#include "assets/stg26D/egg_quarters_f004_launcher_root_chunk_model_8.inc"
    egg_quarters_f004_launcher_root_chunk_model_8_fields_0((Sint32*)&egg_quarters_launcher_root_chunk_model_8_vertices, egg_quarters_launcher_root_chunk_model_8_polygons)
};

#include "OBJECT/chunk_geometry.h"

size_assert(NJS_CNK_OBJECT, 56);

extern NJS_CNK_MODEL egg_quarters_launcher_root_chunk_model_8;
extern NJS_CNK_OBJECT egg_quarters_launcher_root_chunk_object_8;

NJS_CNK_OBJECT family_chunk_object = {
#include "assets/stg26D/family_chunk_object.inc"
    family_chunk_object_fields_0(&egg_quarters_launcher_root_chunk_model_8, &egg_quarters_launcher_root_chunk_object_8, NULL)
};

#include "assets/stg26D/ginja_scene_assets.inc"

#include "assets/stg26D/ginja_scene_assets_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* SDK scene geometry and resource records, in original order. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern NJS_POINT3 egg_quarters_ginja_scene_assets_geometry_object_1_model_vertex_arrays_1_components[6];
extern NJS_VECTOR egg_quarters_ginja_scene_assets_geometry_object_1_model_vertex_arrays_2_components[6];
extern NJS_TEX egg_quarters_ginja_scene_assets_geometry_object_1_model_vertex_arrays_3_components[8];
extern GJS_ARRAY egg_quarters_ginja_scene_assets_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL egg_quarters_ginja_scene_assets_geometry_meshes_1_1_materials[10];
extern Uint8 egg_quarters_ginja_scene_assets_geometry_meshes_1_1_display_list[64];
extern GJS_MESHSET egg_quarters_ginja_scene_assets_geometry_meshes_1[1];
extern GJS_MODEL egg_quarters_ginja_scene_assets_geometry_object_1_model;
extern GJS_OBJECT egg_quarters_ginja_scene_assets_geometry_object_1;
extern NJS_POINT3 egg_quarters_ginja_scene_assets_geometry_object_2_model_vertex_arrays_1_components[6];
extern NJS_VECTOR egg_quarters_ginja_scene_assets_geometry_object_2_model_vertex_arrays_2_components[6];
extern NJS_TEX egg_quarters_ginja_scene_assets_geometry_object_2_model_vertex_arrays_3_components[8];
extern GJS_ARRAY egg_quarters_ginja_scene_assets_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL egg_quarters_ginja_scene_assets_geometry_meshes_2_1_materials[10];
extern Uint8 egg_quarters_ginja_scene_assets_geometry_meshes_2_1_display_list[64];
extern GJS_MESHSET egg_quarters_ginja_scene_assets_geometry_meshes_2[1];
extern GJS_MODEL egg_quarters_ginja_scene_assets_geometry_object_2_model;
extern GJS_OBJECT egg_quarters_ginja_scene_assets_geometry_object_2;
extern NJS_POINT3 egg_quarters_ginja_scene_assets_geometry_model_3_vertex_arrays_1_components[36];
extern NJS_VECTOR egg_quarters_ginja_scene_assets_geometry_model_3_vertex_arrays_2_components[36];
extern NJS_TEX egg_quarters_ginja_scene_assets_geometry_model_3_vertex_arrays_3_components[112];
extern GJS_ARRAY egg_quarters_ginja_scene_assets_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL egg_quarters_ginja_scene_assets_geometry_meshes_3_1_materials[10];
extern GJS_MATERIAL egg_quarters_ginja_scene_assets_geometry_meshes_3_2_materials[1];
extern GJS_MATERIAL egg_quarters_ginja_scene_assets_geometry_meshes_3_3_materials[1];
extern Uint8 egg_quarters_ginja_scene_assets_geometry_meshes_3_1_display_list[256];
extern Uint8 egg_quarters_ginja_scene_assets_geometry_meshes_3_2_display_list[96];
extern Uint8 egg_quarters_ginja_scene_assets_geometry_meshes_3_3_display_list[192];
extern GJS_MESHSET egg_quarters_ginja_scene_assets_geometry_meshes_3[3];
extern GJS_MODEL egg_quarters_ginja_scene_assets_geometry_model_3;

NJS_POINT3 egg_quarters_ginja_scene_assets_geometry_object_1_model_vertex_arrays_1_components[6] = {
ASSET_egg_quarters_ginja_scene_assets_geometry_object_1_model_vertex_arrays_1_components
};

NJS_VECTOR egg_quarters_ginja_scene_assets_geometry_object_1_model_vertex_arrays_2_components[6] = {
ASSET_egg_quarters_ginja_scene_assets_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX egg_quarters_ginja_scene_assets_geometry_object_1_model_vertex_arrays_3_components[8] = {
ASSET_egg_quarters_ginja_scene_assets_geometry_object_1_model_vertex_arrays_3_components
};

GJS_ARRAY egg_quarters_ginja_scene_assets_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg26D/assets_geometry_object_1_model_vertex_arrays.inc"
    { assets_geometry_object_1_model_vertex_arrays_fields_0(egg_quarters_ginja_scene_assets_geometry_object_1_model_vertex_arrays_1_components) },
    { assets_geometry_object_1_model_vertex_arrays_fields_1(egg_quarters_ginja_scene_assets_geometry_object_1_model_vertex_arrays_2_components) },
    { assets_geometry_object_1_model_vertex_arrays_fields_2(egg_quarters_ginja_scene_assets_geometry_object_1_model_vertex_arrays_3_components) },
    { assets_geometry_object_1_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_quarters_ginja_scene_assets_geometry_meshes_1_1_materials[10] = {
ASSET_egg_quarters_ginja_scene_assets_geometry_meshes_1_1_materials
};

Uint8 egg_quarters_ginja_scene_assets_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_egg_quarters_ginja_scene_assets_geometry_meshes_1_1_display_list
};

GJS_MESHSET egg_quarters_ginja_scene_assets_geometry_meshes_1[1] = {
#include "assets/stg26D/quarters_ginja_scene_assets_geometry_meshes_1.inc"
    { quarters_ginja_scene_assets_geometry_meshes_1_fields_0(egg_quarters_ginja_scene_assets_geometry_meshes_1_1_materials, egg_quarters_ginja_scene_assets_geometry_meshes_1_1_display_list) },
};

GJS_MODEL egg_quarters_ginja_scene_assets_geometry_object_1_model = {
#include "assets/stg26D/ginja_scene_assets_geometry_object_1_model.inc"
    ginja_scene_assets_geometry_object_1_model_fields_0(egg_quarters_ginja_scene_assets_geometry_object_1_model_vertex_arrays, NULL, egg_quarters_ginja_scene_assets_geometry_meshes_1, NULL)
};

GJS_OBJECT egg_quarters_ginja_scene_assets_geometry_object_1 = {
#include "assets/stg26D/quarters_ginja_scene_assets_geometry_object_1.inc"
    quarters_ginja_scene_assets_geometry_object_1_fields_0(&egg_quarters_ginja_scene_assets_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 egg_quarters_ginja_scene_assets_geometry_object_2_model_vertex_arrays_1_components[6] = {
ASSET_egg_quarters_ginja_scene_assets_geometry_object_2_model_vertex_arrays_1_components
};

NJS_VECTOR egg_quarters_ginja_scene_assets_geometry_object_2_model_vertex_arrays_2_components[6] = {
ASSET_egg_quarters_ginja_scene_assets_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX egg_quarters_ginja_scene_assets_geometry_object_2_model_vertex_arrays_3_components[8] = {
ASSET_egg_quarters_ginja_scene_assets_geometry_object_2_model_vertex_arrays_3_components
};

GJS_ARRAY egg_quarters_ginja_scene_assets_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg26D/assets_geometry_object_2_model_vertex_arrays.inc"
    { assets_geometry_object_2_model_vertex_arrays_fields_0(egg_quarters_ginja_scene_assets_geometry_object_2_model_vertex_arrays_1_components) },
    { assets_geometry_object_2_model_vertex_arrays_fields_1(egg_quarters_ginja_scene_assets_geometry_object_2_model_vertex_arrays_2_components) },
    { assets_geometry_object_2_model_vertex_arrays_fields_2(egg_quarters_ginja_scene_assets_geometry_object_2_model_vertex_arrays_3_components) },
    { assets_geometry_object_2_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_quarters_ginja_scene_assets_geometry_meshes_2_1_materials[10] = {
ASSET_egg_quarters_ginja_scene_assets_geometry_meshes_2_1_materials
};

Uint8 egg_quarters_ginja_scene_assets_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_egg_quarters_ginja_scene_assets_geometry_meshes_2_1_display_list
};

GJS_MESHSET egg_quarters_ginja_scene_assets_geometry_meshes_2[1] = {
#include "assets/stg26D/quarters_ginja_scene_assets_geometry_meshes_2.inc"
    { quarters_ginja_scene_assets_geometry_meshes_2_fields_0(egg_quarters_ginja_scene_assets_geometry_meshes_2_1_materials, egg_quarters_ginja_scene_assets_geometry_meshes_2_1_display_list) },
};

GJS_MODEL egg_quarters_ginja_scene_assets_geometry_object_2_model = {
#include "assets/stg26D/ginja_scene_assets_geometry_object_2_model.inc"
    ginja_scene_assets_geometry_object_2_model_fields_0(egg_quarters_ginja_scene_assets_geometry_object_2_model_vertex_arrays, NULL, egg_quarters_ginja_scene_assets_geometry_meshes_2, NULL)
};

GJS_OBJECT egg_quarters_ginja_scene_assets_geometry_object_2 = {
#include "assets/stg26D/quarters_ginja_scene_assets_geometry_object_2.inc"
    quarters_ginja_scene_assets_geometry_object_2_fields_0(&egg_quarters_ginja_scene_assets_geometry_object_2_model, NULL, &egg_quarters_ginja_scene_assets_geometry_object_1)
};

NJS_POINT3 egg_quarters_ginja_scene_assets_geometry_model_3_vertex_arrays_1_components[36] = {
ASSET_egg_quarters_ginja_scene_assets_geometry_model_3_vertex_arrays_1_components
};

NJS_VECTOR egg_quarters_ginja_scene_assets_geometry_model_3_vertex_arrays_2_components[36] = {
ASSET_egg_quarters_ginja_scene_assets_geometry_model_3_vertex_arrays_2_components
};

NJS_TEX egg_quarters_ginja_scene_assets_geometry_model_3_vertex_arrays_3_components[112] = {
ASSET_egg_quarters_ginja_scene_assets_geometry_model_3_vertex_arrays_3_components
};

GJS_ARRAY egg_quarters_ginja_scene_assets_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg26D/scene_assets_geometry_model_3_vertex_arrays.inc"
    { scene_assets_geometry_model_3_vertex_arrays_fields_0(egg_quarters_ginja_scene_assets_geometry_model_3_vertex_arrays_1_components) },
    { scene_assets_geometry_model_3_vertex_arrays_fields_1(egg_quarters_ginja_scene_assets_geometry_model_3_vertex_arrays_2_components) },
    { scene_assets_geometry_model_3_vertex_arrays_fields_2(egg_quarters_ginja_scene_assets_geometry_model_3_vertex_arrays_3_components) },
    { scene_assets_geometry_model_3_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_quarters_ginja_scene_assets_geometry_meshes_3_1_materials[10] = {
ASSET_egg_quarters_ginja_scene_assets_geometry_meshes_3_1_materials
};

GJS_MATERIAL egg_quarters_ginja_scene_assets_geometry_meshes_3_2_materials[1] = {
ASSET_egg_quarters_ginja_scene_assets_geometry_meshes_3_2_materials
};

GJS_MATERIAL egg_quarters_ginja_scene_assets_geometry_meshes_3_3_materials[1] = {
ASSET_egg_quarters_ginja_scene_assets_geometry_meshes_3_3_materials
};

Uint8 egg_quarters_ginja_scene_assets_geometry_meshes_3_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_egg_quarters_ginja_scene_assets_geometry_meshes_3_1_display_list
};

Uint8 egg_quarters_ginja_scene_assets_geometry_meshes_3_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_egg_quarters_ginja_scene_assets_geometry_meshes_3_2_display_list
};

Uint8 egg_quarters_ginja_scene_assets_geometry_meshes_3_3_display_list[192] __attribute__((aligned(32))) = {
ASSET_egg_quarters_ginja_scene_assets_geometry_meshes_3_3_display_list
};

GJS_MESHSET egg_quarters_ginja_scene_assets_geometry_meshes_3[3] = {
#include "assets/stg26D/quarters_ginja_scene_assets_geometry_meshes_3.inc"
    { quarters_ginja_scene_assets_geometry_meshes_3_fields_0(egg_quarters_ginja_scene_assets_geometry_meshes_3_1_materials, egg_quarters_ginja_scene_assets_geometry_meshes_3_1_display_list) },
    { quarters_ginja_scene_assets_geometry_meshes_3_fields_1(egg_quarters_ginja_scene_assets_geometry_meshes_3_2_materials, egg_quarters_ginja_scene_assets_geometry_meshes_3_2_display_list) },
    { quarters_ginja_scene_assets_geometry_meshes_3_fields_2(egg_quarters_ginja_scene_assets_geometry_meshes_3_3_materials, egg_quarters_ginja_scene_assets_geometry_meshes_3_3_display_list) },
};

GJS_MODEL egg_quarters_ginja_scene_assets_geometry_model_3 = {
#include "assets/stg26D/quarters_ginja_scene_assets_geometry_model_3.inc"
    quarters_ginja_scene_assets_geometry_model_3_fields_0(egg_quarters_ginja_scene_assets_geometry_model_3_vertex_arrays, NULL, egg_quarters_ginja_scene_assets_geometry_meshes_3, NULL)
};


#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* SDK scene geometry and resource records, in original order. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern GJS_OBJECT dry_lagoon_family_object_01_child;
extern GJS_MODEL dry_lagoon_family_object_01_model;

#include "samt/ninja/gjmodel.h"

#include "samt/ninja/njbasic.h"

extern NJS_TEXLIST family_texture_list_01;
extern NJS_TEXLIST family_texture_list_02;
extern NJS_OBJECT family_object_02;
extern NJS_MOTION family_motion_01;
extern NJS_MOTION family_motion_02;
extern NJS_TEXLIST RocketThrustTextureList;
extern char egg_quarters_sikake_02_128_label_6[14];
extern char egg_quarters_sikake_03_64_label_3[13];
extern GJS_OBJECT dry_lagoon_family_object_01_child;
extern GJS_MODEL dry_lagoon_family_object_01_model;
extern NJS_TEXNAME egg_quarters_ginja_scene_assets_texture_names[2];
extern NJS_MATERIAL egg_quarters_launcher_model_continuation_ninja_materials[1];
extern Sint16 egg_quarters_ginja_scene_assets_model_meshes_1_indices[42];
extern NJS_MESHSET_GC24 egg_quarters_ginja_scene_assets_model_meshes[1];
extern NJS_POINT3 egg_quarters_ginja_scene_assets_model_points[17];
extern NJS_VECTOR egg_quarters_ginja_scene_assets_model_normals[17];
extern NJS_MODEL egg_quarters_ginja_scene_assets_model;
extern NJS_MKEY_F egg_quarters_launcher_model_continuation_float_keys_1[6];
extern NJS_MKEY_A egg_quarters_launcher_model_continuation_angle_keys_1[4];
extern NJS_MKEY_F egg_quarters_launcher_model_continuation_float_keys_2[7];
extern NJS_MKEY_A egg_quarters_launcher_model_continuation_angle_keys_2[7];
extern NJS_MKEY_F egg_quarters_launcher_model_continuation_float_keys_3[7];
extern NJS_MKEY_A egg_quarters_launcher_model_continuation_angle_keys_3[7];
extern NJS_MKEY_F egg_quarters_launcher_model_continuation_float_keys_4[7];
extern NJS_MKEY_A egg_quarters_launcher_model_continuation_angle_keys_4[7];
extern NJS_MKEY_F egg_quarters_launcher_model_continuation_float_keys_5[7];
extern NJS_MKEY_A egg_quarters_launcher_model_continuation_angle_keys_5[7];
extern NJS_MDATA2 egg_quarters_ginja_scene_assets_motion_tracks_1[9];
extern NJS_MKEY_F egg_quarters_launcher_model_continuation_float_keys_6[2];
extern NJS_MKEY_F egg_quarters_launcher_model_continuation_float_keys_7[2];
extern NJS_MDATA2 egg_quarters_ginja_scene_assets_motion_tracks_2[3];
#include <MAIN/particle_textures_api.h>

GJS_OBJECT family_object_01 = {
#include "assets/stg26D/family_object_01.inc"
    family_object_01_fields_0(&egg_quarters_ginja_scene_assets_geometry_model_3, &egg_quarters_ginja_scene_assets_geometry_object_2, NULL)
};

NJS_TEXNAME egg_quarters_ginja_scene_assets_texture_names[2] = {
#include "assets/stg26D/egg_quarters_ginja_scene_assets_texture_names.inc"
    { egg_quarters_ginja_scene_assets_texture_names_fields_0(egg_quarters_sikake_02_128_label_6) },
    { egg_quarters_ginja_scene_assets_texture_names_fields_1(egg_quarters_sikake_03_64_label_3) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg26D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(egg_quarters_ginja_scene_assets_texture_names)
};

NJS_MATERIAL egg_quarters_launcher_model_continuation_ninja_materials[1] = {
ASSET_egg_quarters_launcher_model_continuation_ninja_materials
};

Sint16 egg_quarters_ginja_scene_assets_model_meshes_1_indices[42] = {
ASSET_egg_quarters_ginja_scene_assets_model_meshes_1_indices
};

NJS_MESHSET_GC24 egg_quarters_ginja_scene_assets_model_meshes[1] = {
#include "assets/stg26D/egg_quarters_ginja_scene_assets_model_meshes.inc"
    { egg_quarters_ginja_scene_assets_model_meshes_fields_0(egg_quarters_ginja_scene_assets_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 egg_quarters_ginja_scene_assets_model_points[17] = {
ASSET_egg_quarters_ginja_scene_assets_model_points
};

NJS_VECTOR egg_quarters_ginja_scene_assets_model_normals[17] = {
ASSET_egg_quarters_ginja_scene_assets_model_normals
};

NJS_MODEL egg_quarters_ginja_scene_assets_model = {
#include "assets/stg26D/egg_quarters_ginja_scene_assets_model.inc"
    egg_quarters_ginja_scene_assets_model_fields_0(egg_quarters_ginja_scene_assets_model_points, egg_quarters_ginja_scene_assets_model_normals, (NJS_MESHSET*)&egg_quarters_ginja_scene_assets_model_meshes, egg_quarters_launcher_model_continuation_ninja_materials)
};

NJS_OBJECT family_object_02 = {
#include "assets/stg26D/family_object_02.inc"
    family_object_02_fields_0(&egg_quarters_ginja_scene_assets_model, NULL, NULL)
};

NJS_MKEY_F egg_quarters_launcher_model_continuation_float_keys_1[6] = {
ASSET_egg_quarters_launcher_model_continuation_float_keys_1
};

NJS_MKEY_A egg_quarters_launcher_model_continuation_angle_keys_1[4] = {
ASSET_egg_quarters_launcher_model_continuation_angle_keys_1
};

NJS_MKEY_F egg_quarters_launcher_model_continuation_float_keys_2[7] = {
ASSET_egg_quarters_launcher_model_continuation_float_keys_2
};

NJS_MKEY_A egg_quarters_launcher_model_continuation_angle_keys_2[7] = {
ASSET_egg_quarters_launcher_model_continuation_angle_keys_2
};

NJS_MKEY_F egg_quarters_launcher_model_continuation_float_keys_3[7] = {
ASSET_egg_quarters_launcher_model_continuation_float_keys_3
};

NJS_MKEY_A egg_quarters_launcher_model_continuation_angle_keys_3[7] = {
ASSET_egg_quarters_launcher_model_continuation_angle_keys_3
};

NJS_MKEY_F egg_quarters_launcher_model_continuation_float_keys_4[7] = {
ASSET_egg_quarters_launcher_model_continuation_float_keys_4
};

NJS_MKEY_A egg_quarters_launcher_model_continuation_angle_keys_4[7] = {
ASSET_egg_quarters_launcher_model_continuation_angle_keys_4
};

NJS_MKEY_F egg_quarters_launcher_model_continuation_float_keys_5[7] = {
ASSET_egg_quarters_launcher_model_continuation_float_keys_5
};

NJS_MKEY_A egg_quarters_launcher_model_continuation_angle_keys_5[7] = {
ASSET_egg_quarters_launcher_model_continuation_angle_keys_5
};

NJS_MDATA2 egg_quarters_ginja_scene_assets_motion_tracks_1[9] = {
#include "assets/stg26D/egg_quarters_ginja_scene_assets_motion_tracks_1.inc"
    { egg_quarters_ginja_scene_assets_motion_tracks_1_fields_0(NULL, NULL) },
    { egg_quarters_ginja_scene_assets_motion_tracks_1_fields_1(egg_quarters_launcher_model_continuation_float_keys_1, NULL) },
    { egg_quarters_ginja_scene_assets_motion_tracks_1_fields_2(NULL, NULL) },
    { egg_quarters_ginja_scene_assets_motion_tracks_1_fields_3(NULL, egg_quarters_launcher_model_continuation_angle_keys_1) },
    { egg_quarters_ginja_scene_assets_motion_tracks_1_fields_4(NULL, NULL) },
    { egg_quarters_ginja_scene_assets_motion_tracks_1_fields_5(egg_quarters_launcher_model_continuation_float_keys_2, egg_quarters_launcher_model_continuation_angle_keys_2) },
    { egg_quarters_ginja_scene_assets_motion_tracks_1_fields_6(egg_quarters_launcher_model_continuation_float_keys_3, egg_quarters_launcher_model_continuation_angle_keys_3) },
    { egg_quarters_ginja_scene_assets_motion_tracks_1_fields_7(egg_quarters_launcher_model_continuation_float_keys_4, egg_quarters_launcher_model_continuation_angle_keys_4) },
    { egg_quarters_ginja_scene_assets_motion_tracks_1_fields_8(egg_quarters_launcher_model_continuation_float_keys_5, egg_quarters_launcher_model_continuation_angle_keys_5) },
};

NJS_MOTION family_motion_01 = {
#include "assets/stg26D/family_motion_01.inc"
    family_motion_01_fields_0(egg_quarters_ginja_scene_assets_motion_tracks_1)
};

NJS_MKEY_F egg_quarters_launcher_model_continuation_float_keys_6[2] = {
ASSET_egg_quarters_launcher_model_continuation_float_keys_6
};

NJS_MKEY_F egg_quarters_launcher_model_continuation_float_keys_7[2] = {
ASSET_egg_quarters_launcher_model_continuation_float_keys_7
};

NJS_MDATA2 egg_quarters_ginja_scene_assets_motion_tracks_2[3] = {
#include "assets/stg26D/egg_quarters_ginja_scene_assets_motion_tracks_2.inc"
    { egg_quarters_ginja_scene_assets_motion_tracks_2_fields_0(NULL, NULL) },
    { egg_quarters_ginja_scene_assets_motion_tracks_2_fields_1(egg_quarters_launcher_model_continuation_float_keys_6, NULL) },
    { egg_quarters_ginja_scene_assets_motion_tracks_2_fields_2(egg_quarters_launcher_model_continuation_float_keys_7, NULL) },
};

NJS_MOTION family_motion_02 = {
#include "assets/stg26D/family_motion_02.inc"
    family_motion_02_fields_0(egg_quarters_ginja_scene_assets_motion_tracks_2)
};

f32 trajectory_launcher_child_travel_limit_y =
ASSET_trajectory_launcher_child_travel_limit_y
;

NJS_POINT3 family_points_01 = {
ASSET_family_points_01
};

NJS_POINT3 family_points_02 = {
ASSET_family_points_02
};

NJS_VECTOR family_vectors = {
ASSET_family_vectors
};

f32 trajectory_launcher_drift_particle_velocity_jitter =
ASSET_trajectory_launcher_drift_particle_velocity_jitter
;

f32 trajectory_launcher_drift_particle_floor_y_offset =
ASSET_trajectory_launcher_drift_particle_floor_y_offset
;

f32 trajectory_launcher_drift_particle_base_size =
ASSET_trajectory_launcher_drift_particle_base_size
;

f32 trajectory_launcher_drift_particle_size_variation =
ASSET_trajectory_launcher_drift_particle_size_variation
;

NJS_TEXLIST *egg_quarters_ginja_scene_assets_texture_lists[5] = {
#include "assets/stg26D/egg_quarters_ginja_scene_assets_texture_lists.inc"
    egg_quarters_ginja_scene_assets_texture_lists_fields_0(&family_texture_list_01, &family_texture_list_02, &RocketThrustTextureList, &al_fast_animated_particle_textures),
};
