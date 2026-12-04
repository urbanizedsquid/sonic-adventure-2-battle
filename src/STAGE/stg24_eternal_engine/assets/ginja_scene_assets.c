#include "assets/stg24D/ginja_scene_assets.inc"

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
typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct CnkNormalStream17 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17, 420);

typedef struct CnkNormalStream18 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
size_assert(CnkNormalStream18, 444);

extern char eternal_engine_sikake_01_128_label_11[14];
extern NJS_TEXNAME eternal_engine_ginja_scene_assets_texture_names[1];
extern NJS_TEXLIST spring_TexList;
extern Sint16 eternal_engine_ginja_scene_assets_chunk_model_1_polygons[170];
extern CnkNormalStream17 eternal_engine_ginja_scene_assets_chunk_model_1_vertices;
extern NJS_CNK_MODEL eternal_engine_ginja_scene_assets_chunk_model_1;
extern NJS_CNK_OBJECT SpringObj1;
extern Sint16 eternal_engine_ginja_scene_assets_chunk_model_2_polygons[120];
extern CnkNormalStream16 eternal_engine_ginja_scene_assets_chunk_model_2_vertices;
extern NJS_CNK_MODEL eternal_engine_ginja_scene_assets_chunk_model_2;
extern NJS_CNK_OBJECT SpringObj2;
extern Sint16 eternal_engine_ginja_scene_assets_chunk_model_3_polygons[214];
extern CnkNormalStream18 eternal_engine_ginja_scene_assets_chunk_model_3_vertices;
extern NJS_CNK_MODEL eternal_engine_ginja_scene_assets_chunk_model_3;
extern NJS_CNK_OBJECT SpringObj4;
extern Sint16 eternal_engine_ginja_scene_assets_chunk_model_4_polygons[120];
extern CnkNormalStream16 eternal_engine_ginja_scene_assets_chunk_model_4_vertices;
extern NJS_CNK_MODEL eternal_engine_ginja_scene_assets_chunk_model_4;
extern NJS_CNK_OBJECT SpringObj3;
extern NJS_POINT3 eternal_engine_ginja_scene_assets_geometry_model_1_vertex_arrays_1_components[17];
extern NJS_VECTOR eternal_engine_ginja_scene_assets_geometry_model_1_vertex_arrays_2_components[17];
extern NJS_TEX eternal_engine_ginja_scene_assets_geometry_model_1_vertex_arrays_3_components[46];
extern GJS_ARRAY eternal_engine_ginja_scene_assets_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_ginja_scene_assets_geometry_meshes_1_1_materials[10];
extern GJS_MATERIAL eternal_engine_ginja_scene_assets_geometry_meshes_1_2_materials[1];
extern Uint8 eternal_engine_ginja_scene_assets_geometry_meshes_1_1_display_list[64];
extern Uint8 eternal_engine_ginja_scene_assets_geometry_meshes_1_2_display_list[160];
extern GJS_MESHSET eternal_engine_ginja_scene_assets_geometry_meshes_1[2];
extern GJS_MODEL eternal_engine_ginja_scene_assets_geometry_model_1;
extern GJS_OBJECT SpringGjObj2;
extern NJS_POINT3 eternal_engine_ginja_scene_assets_geometry_model_2_vertex_arrays_1_components[16];
extern NJS_VECTOR eternal_engine_ginja_scene_assets_geometry_model_2_vertex_arrays_2_components[16];
extern NJS_TEX eternal_engine_ginja_scene_assets_geometry_model_2_vertex_arrays_3_components[32];
extern GJS_ARRAY eternal_engine_ginja_scene_assets_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_ginja_scene_assets_geometry_meshes_2_1_materials[10];
extern Uint8 eternal_engine_ginja_scene_assets_geometry_meshes_2_1_display_list[160];
extern GJS_MESHSET eternal_engine_ginja_scene_assets_geometry_meshes_2[1];
extern GJS_MODEL eternal_engine_ginja_scene_assets_geometry_model_2;
extern GJS_OBJECT SpringGjObj3;
extern NJS_POINT3 eternal_engine_ginja_scene_assets_vertex_arrays_1_1_components[18];
extern NJS_VECTOR eternal_engine_ginja_scene_assets_vertex_arrays_1_2_components[18];
extern NJS_TEX eternal_engine_ginja_scene_assets_vertex_arrays_1_3_components[80];
extern GJS_ARRAY eternal_engine_ginja_scene_assets_vertex_arrays_1[4];
extern GJS_MATERIAL eternal_engine_ginja_scene_assets_geometry_meshes_3_1_materials[10];
extern Uint8 eternal_engine_ginja_scene_assets_geometry_meshes_3_1_display_list[320];
extern GJS_MESHSET eternal_engine_ginja_scene_assets_geometry_meshes_3[1];
extern GJS_MODEL SpringGjModel1;
extern NJS_POINT3 eternal_engine_ginja_scene_assets_geometry_model_3_vertex_arrays_1_components[18];
extern NJS_VECTOR eternal_engine_ginja_scene_assets_geometry_model_3_vertex_arrays_2_components[18];
extern NJS_TEX eternal_engine_ginja_scene_assets_geometry_model_3_vertex_arrays_3_components[60];
extern GJS_ARRAY eternal_engine_ginja_scene_assets_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_ginja_scene_assets_geometry_meshes_4_1_materials[10];
extern GJS_MATERIAL eternal_engine_ginja_scene_assets_geometry_meshes_4_2_materials[1];
extern Uint8 eternal_engine_ginja_scene_assets_geometry_meshes_4_1_display_list[64];
extern Uint8 eternal_engine_ginja_scene_assets_geometry_meshes_4_2_display_list[224];
extern GJS_MESHSET eternal_engine_ginja_scene_assets_geometry_meshes_4[2];
extern GJS_MODEL eternal_engine_ginja_scene_assets_geometry_model_3;
extern GJS_OBJECT SpringGjObj1;
extern NJS_POINT3 eternal_engine_ginja_scene_assets_geometry_model_4_vertex_arrays_1_components[16];
extern NJS_VECTOR eternal_engine_ginja_scene_assets_geometry_model_4_vertex_arrays_2_components[16];
extern NJS_TEX eternal_engine_ginja_scene_assets_geometry_model_4_vertex_arrays_3_components[32];
extern GJS_ARRAY eternal_engine_ginja_scene_assets_geometry_model_4_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_ginja_scene_assets_geometry_meshes_5_1_materials[10];
extern Uint8 eternal_engine_ginja_scene_assets_geometry_meshes_5_1_display_list[160];
extern GJS_MESHSET eternal_engine_ginja_scene_assets_geometry_meshes_5[1];
extern GJS_MODEL eternal_engine_ginja_scene_assets_geometry_model_4;
extern GJS_OBJECT SpringGjObj4;
extern NJS_POINT3 eternal_engine_ginja_scene_assets_vertex_arrays_2_1_components[14];
extern NJS_VECTOR eternal_engine_ginja_scene_assets_vertex_arrays_2_2_components[14];
extern NJS_TEX eternal_engine_ginja_scene_assets_vertex_arrays_2_3_components[60];
extern GJS_ARRAY eternal_engine_ginja_scene_assets_vertex_arrays_2[4];
extern GJS_MATERIAL eternal_engine_ginja_scene_assets_geometry_meshes_6_1_materials[10];
extern Uint8 eternal_engine_ginja_scene_assets_geometry_meshes_6_1_display_list[224];
extern GJS_MESHSET eternal_engine_ginja_scene_assets_geometry_meshes_6[1];
extern GJS_MODEL SpringGjModel2;

char eternal_engine_sikake_01_128_label_11[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME eternal_engine_ginja_scene_assets_texture_names[1] = {
#include "assets/stg24D/eternal_engine_ginja_scene_assets_texture_names.inc"
    { eternal_engine_ginja_scene_assets_texture_names_fields_0(eternal_engine_sikake_01_128_label_11) },
};

NJS_TEXLIST spring_TexList = {
#include "assets/stg24D/_rename_spring_TexList.inc"
    _rename_spring_TexList_fields_0(eternal_engine_ginja_scene_assets_texture_names)
};

Sint16 eternal_engine_ginja_scene_assets_chunk_model_1_polygons[170] = {
ASSET_eternal_engine_ginja_scene_assets_chunk_model_1_polygons
};

CnkNormalStream17 eternal_engine_ginja_scene_assets_chunk_model_1_vertices = {
ASSET_eternal_engine_ginja_scene_assets_chunk_model_1_vertices
};

NJS_CNK_MODEL eternal_engine_ginja_scene_assets_chunk_model_1 = {
#include "assets/stg24D/eternal_engine_ginja_scene_assets_chunk_model_1.inc"
    eternal_engine_ginja_scene_assets_chunk_model_1_fields_0((Sint32*)&eternal_engine_ginja_scene_assets_chunk_model_1_vertices, eternal_engine_ginja_scene_assets_chunk_model_1_polygons)
};

NJS_CNK_OBJECT SpringObj1 = {
#include "assets/stg24D/_rename_SpringObj1.inc"
    _rename_SpringObj1_fields_0(&eternal_engine_ginja_scene_assets_chunk_model_1, NULL, NULL)
};

Sint16 eternal_engine_ginja_scene_assets_chunk_model_2_polygons[120] = {
ASSET_eternal_engine_ginja_scene_assets_chunk_model_2_polygons
};

CnkNormalStream16 eternal_engine_ginja_scene_assets_chunk_model_2_vertices = {
ASSET_eternal_engine_ginja_scene_assets_chunk_model_2_vertices
};

NJS_CNK_MODEL eternal_engine_ginja_scene_assets_chunk_model_2 = {
#include "assets/stg24D/eternal_engine_ginja_scene_assets_chunk_model_2.inc"
    eternal_engine_ginja_scene_assets_chunk_model_2_fields_0((Sint32*)&eternal_engine_ginja_scene_assets_chunk_model_2_vertices, eternal_engine_ginja_scene_assets_chunk_model_2_polygons)
};

NJS_CNK_OBJECT SpringObj2 = {
#include "assets/stg24D/_rename_SpringObj2.inc"
    _rename_SpringObj2_fields_0(&eternal_engine_ginja_scene_assets_chunk_model_2, &SpringObj1, NULL)
};

Sint16 eternal_engine_ginja_scene_assets_chunk_model_3_polygons[214] = {
ASSET_eternal_engine_ginja_scene_assets_chunk_model_3_polygons
};

CnkNormalStream18 eternal_engine_ginja_scene_assets_chunk_model_3_vertices = {
ASSET_eternal_engine_ginja_scene_assets_chunk_model_3_vertices
};

NJS_CNK_MODEL eternal_engine_ginja_scene_assets_chunk_model_3 = {
#include "assets/stg24D/eternal_engine_ginja_scene_assets_chunk_model_3.inc"
    eternal_engine_ginja_scene_assets_chunk_model_3_fields_0((Sint32*)&eternal_engine_ginja_scene_assets_chunk_model_3_vertices, eternal_engine_ginja_scene_assets_chunk_model_3_polygons)
};

NJS_CNK_OBJECT SpringObj4 = {
#include "assets/stg24D/_rename_SpringObj4.inc"
    _rename_SpringObj4_fields_0(&eternal_engine_ginja_scene_assets_chunk_model_3, NULL, NULL)
};

Sint16 eternal_engine_ginja_scene_assets_chunk_model_4_polygons[120] = {
ASSET_eternal_engine_ginja_scene_assets_chunk_model_4_polygons
};

CnkNormalStream16 eternal_engine_ginja_scene_assets_chunk_model_4_vertices = {
ASSET_eternal_engine_ginja_scene_assets_chunk_model_4_vertices
};

NJS_CNK_MODEL eternal_engine_ginja_scene_assets_chunk_model_4 = {
#include "assets/stg24D/eternal_engine_ginja_scene_assets_chunk_model_4.inc"
    eternal_engine_ginja_scene_assets_chunk_model_4_fields_0((Sint32*)&eternal_engine_ginja_scene_assets_chunk_model_4_vertices, eternal_engine_ginja_scene_assets_chunk_model_4_polygons)
};

NJS_CNK_OBJECT SpringObj3 = {
#include "assets/stg24D/_rename_SpringObj3.inc"
    _rename_SpringObj3_fields_0(&eternal_engine_ginja_scene_assets_chunk_model_4, &SpringObj4, NULL)
};

NJS_POINT3 eternal_engine_ginja_scene_assets_geometry_model_1_vertex_arrays_1_components[17] = {
ASSET_eternal_engine_ginja_scene_assets_geometry_model_1_vertex_arrays_1_components
};

NJS_VECTOR eternal_engine_ginja_scene_assets_geometry_model_1_vertex_arrays_2_components[17] = {
ASSET_eternal_engine_ginja_scene_assets_geometry_model_1_vertex_arrays_2_components
};

NJS_TEX eternal_engine_ginja_scene_assets_geometry_model_1_vertex_arrays_3_components[46] = {
ASSET_eternal_engine_ginja_scene_assets_geometry_model_1_vertex_arrays_3_components
};

GJS_ARRAY eternal_engine_ginja_scene_assets_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg24D/eternal/engine_ginja_scene_assets_geometry_model_1_vertex_arrays.inc"
    engine_ginja_scene_assets_geometry_model_1_vertex_arrays_fields_0(eternal_engine_ginja_scene_assets_geometry_model_1_vertex_arrays_1_components, eternal_engine_ginja_scene_assets_geometry_model_1_vertex_arrays_2_components, eternal_engine_ginja_scene_assets_geometry_model_1_vertex_arrays_3_components),
};

GJS_MATERIAL eternal_engine_ginja_scene_assets_geometry_meshes_1_1_materials[10] = {
ASSET_eternal_engine_ginja_scene_assets_geometry_meshes_1_1_materials
};

GJS_MATERIAL eternal_engine_ginja_scene_assets_geometry_meshes_1_2_materials[1] = {
ASSET_eternal_engine_ginja_scene_assets_geometry_meshes_1_2_materials
};

Uint8 eternal_engine_ginja_scene_assets_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_ginja_scene_assets_geometry_meshes_1_1_display_list
};

Uint8 eternal_engine_ginja_scene_assets_geometry_meshes_1_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_eternal_engine_ginja_scene_assets_geometry_meshes_1_2_display_list
};

GJS_MESHSET eternal_engine_ginja_scene_assets_geometry_meshes_1[2] = {
#include "assets/stg24D/eternal_engine_ginja_scene_assets_geometry_meshes_1.inc"
    { eternal_engine_ginja_scene_assets_geometry_meshes_1_fields_0(eternal_engine_ginja_scene_assets_geometry_meshes_1_1_materials, eternal_engine_ginja_scene_assets_geometry_meshes_1_1_display_list) },
    { eternal_engine_ginja_scene_assets_geometry_meshes_1_fields_1(eternal_engine_ginja_scene_assets_geometry_meshes_1_2_materials, eternal_engine_ginja_scene_assets_geometry_meshes_1_2_display_list) },
};

GJS_MODEL eternal_engine_ginja_scene_assets_geometry_model_1 = {
#include "assets/stg24D/eternal_engine_ginja_scene_assets_geometry_model_1.inc"
    eternal_engine_ginja_scene_assets_geometry_model_1_fields_0(eternal_engine_ginja_scene_assets_geometry_model_1_vertex_arrays, NULL, eternal_engine_ginja_scene_assets_geometry_meshes_1, NULL)
};

GJS_OBJECT SpringGjObj2 = {
#include "assets/stg24D/_rename_SpringGjObj2.inc"
    _rename_SpringGjObj2_fields_0(&eternal_engine_ginja_scene_assets_geometry_model_1, NULL, NULL)
};

NJS_POINT3 eternal_engine_ginja_scene_assets_geometry_model_2_vertex_arrays_1_components[16] = {
ASSET_eternal_engine_ginja_scene_assets_geometry_model_2_vertex_arrays_1_components
};

NJS_VECTOR eternal_engine_ginja_scene_assets_geometry_model_2_vertex_arrays_2_components[16] = {
ASSET_eternal_engine_ginja_scene_assets_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX eternal_engine_ginja_scene_assets_geometry_model_2_vertex_arrays_3_components[32] = {
ASSET_eternal_engine_ginja_scene_assets_geometry_model_2_vertex_arrays_3_components
};

GJS_ARRAY eternal_engine_ginja_scene_assets_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg24D/eternal/engine_ginja_scene_assets_geometry_model_2_vertex_arrays.inc"
    engine_ginja_scene_assets_geometry_model_2_vertex_arrays_fields_0(eternal_engine_ginja_scene_assets_geometry_model_2_vertex_arrays_1_components, eternal_engine_ginja_scene_assets_geometry_model_2_vertex_arrays_2_components, eternal_engine_ginja_scene_assets_geometry_model_2_vertex_arrays_3_components),
};

GJS_MATERIAL eternal_engine_ginja_scene_assets_geometry_meshes_2_1_materials[10] = {
ASSET_eternal_engine_ginja_scene_assets_geometry_meshes_2_1_materials
};

Uint8 eternal_engine_ginja_scene_assets_geometry_meshes_2_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_eternal_engine_ginja_scene_assets_geometry_meshes_2_1_display_list
};

GJS_MESHSET eternal_engine_ginja_scene_assets_geometry_meshes_2[1] = {
#include "assets/stg24D/eternal_engine_ginja_scene_assets_geometry_meshes_2.inc"
    { eternal_engine_ginja_scene_assets_geometry_meshes_2_fields_0(eternal_engine_ginja_scene_assets_geometry_meshes_2_1_materials, eternal_engine_ginja_scene_assets_geometry_meshes_2_1_display_list) },
};

GJS_MODEL eternal_engine_ginja_scene_assets_geometry_model_2 = {
#include "assets/stg24D/eternal_engine_ginja_scene_assets_geometry_model_2.inc"
    eternal_engine_ginja_scene_assets_geometry_model_2_fields_0(eternal_engine_ginja_scene_assets_geometry_model_2_vertex_arrays, NULL, eternal_engine_ginja_scene_assets_geometry_meshes_2, NULL)
};

GJS_OBJECT SpringGjObj3 = {
#include "assets/stg24D/_rename_SpringGjObj3.inc"
    _rename_SpringGjObj3_fields_0(&eternal_engine_ginja_scene_assets_geometry_model_2, &SpringGjObj2, NULL)
};

NJS_POINT3 eternal_engine_ginja_scene_assets_vertex_arrays_1_1_components[18] = {
ASSET_eternal_engine_ginja_scene_assets_vertex_arrays_1_1_components
};

NJS_VECTOR eternal_engine_ginja_scene_assets_vertex_arrays_1_2_components[18] = {
ASSET_eternal_engine_ginja_scene_assets_vertex_arrays_1_2_components
};

NJS_TEX eternal_engine_ginja_scene_assets_vertex_arrays_1_3_components[80] = {
ASSET_eternal_engine_ginja_scene_assets_vertex_arrays_1_3_components
};

GJS_ARRAY eternal_engine_ginja_scene_assets_vertex_arrays_1[4] = {
#include "assets/stg24D/eternal_engine_ginja_scene_assets_vertex_arrays_1.inc"
    { eternal_engine_ginja_scene_assets_vertex_arrays_1_fields_0(eternal_engine_ginja_scene_assets_vertex_arrays_1_1_components) },
    { eternal_engine_ginja_scene_assets_vertex_arrays_1_fields_1(eternal_engine_ginja_scene_assets_vertex_arrays_1_2_components) },
    { eternal_engine_ginja_scene_assets_vertex_arrays_1_fields_2(eternal_engine_ginja_scene_assets_vertex_arrays_1_3_components) },
    { eternal_engine_ginja_scene_assets_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_ginja_scene_assets_geometry_meshes_3_1_materials[10] = {
ASSET_eternal_engine_ginja_scene_assets_geometry_meshes_3_1_materials
};

Uint8 eternal_engine_ginja_scene_assets_geometry_meshes_3_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_eternal_engine_ginja_scene_assets_geometry_meshes_3_1_display_list
};

GJS_MESHSET eternal_engine_ginja_scene_assets_geometry_meshes_3[1] = {
#include "assets/stg24D/eternal_engine_ginja_scene_assets_geometry_meshes_3.inc"
    { eternal_engine_ginja_scene_assets_geometry_meshes_3_fields_0(eternal_engine_ginja_scene_assets_geometry_meshes_3_1_materials, eternal_engine_ginja_scene_assets_geometry_meshes_3_1_display_list) },
};

GJS_MODEL SpringGjModel1 = {
#include "assets/stg24D/_rename_SpringGjModel1.inc"
    _rename_SpringGjModel1_fields_0(eternal_engine_ginja_scene_assets_vertex_arrays_1, NULL, eternal_engine_ginja_scene_assets_geometry_meshes_3, NULL)
};

NJS_POINT3 eternal_engine_ginja_scene_assets_geometry_model_3_vertex_arrays_1_components[18] = {
ASSET_eternal_engine_ginja_scene_assets_geometry_model_3_vertex_arrays_1_components
};

NJS_VECTOR eternal_engine_ginja_scene_assets_geometry_model_3_vertex_arrays_2_components[18] = {
ASSET_eternal_engine_ginja_scene_assets_geometry_model_3_vertex_arrays_2_components
};

NJS_TEX eternal_engine_ginja_scene_assets_geometry_model_3_vertex_arrays_3_components[60] = {
ASSET_eternal_engine_ginja_scene_assets_geometry_model_3_vertex_arrays_3_components
};

GJS_ARRAY eternal_engine_ginja_scene_assets_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg24D/eternal/engine_ginja_scene_assets_geometry_model_3_vertex_arrays.inc"
    engine_ginja_scene_assets_geometry_model_3_vertex_arrays_fields_0(eternal_engine_ginja_scene_assets_geometry_model_3_vertex_arrays_1_components, eternal_engine_ginja_scene_assets_geometry_model_3_vertex_arrays_2_components, eternal_engine_ginja_scene_assets_geometry_model_3_vertex_arrays_3_components),
};

GJS_MATERIAL eternal_engine_ginja_scene_assets_geometry_meshes_4_1_materials[10] = {
ASSET_eternal_engine_ginja_scene_assets_geometry_meshes_4_1_materials
};

GJS_MATERIAL eternal_engine_ginja_scene_assets_geometry_meshes_4_2_materials[1] = {
ASSET_eternal_engine_ginja_scene_assets_geometry_meshes_4_2_materials
};

Uint8 eternal_engine_ginja_scene_assets_geometry_meshes_4_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_ginja_scene_assets_geometry_meshes_4_1_display_list
};

Uint8 eternal_engine_ginja_scene_assets_geometry_meshes_4_2_display_list[224] __attribute__((aligned(32))) = {
ASSET_eternal_engine_ginja_scene_assets_geometry_meshes_4_2_display_list
};

GJS_MESHSET eternal_engine_ginja_scene_assets_geometry_meshes_4[2] = {
#include "assets/stg24D/eternal_engine_ginja_scene_assets_geometry_meshes_4.inc"
    { eternal_engine_ginja_scene_assets_geometry_meshes_4_fields_0(eternal_engine_ginja_scene_assets_geometry_meshes_4_1_materials, eternal_engine_ginja_scene_assets_geometry_meshes_4_1_display_list) },
    { eternal_engine_ginja_scene_assets_geometry_meshes_4_fields_1(eternal_engine_ginja_scene_assets_geometry_meshes_4_2_materials, eternal_engine_ginja_scene_assets_geometry_meshes_4_2_display_list) },
};

GJS_MODEL eternal_engine_ginja_scene_assets_geometry_model_3 = {
#include "assets/stg24D/eternal_engine_ginja_scene_assets_geometry_model_3.inc"
    eternal_engine_ginja_scene_assets_geometry_model_3_fields_0(eternal_engine_ginja_scene_assets_geometry_model_3_vertex_arrays, NULL, eternal_engine_ginja_scene_assets_geometry_meshes_4, NULL)
};

GJS_OBJECT SpringGjObj1 = {
#include "assets/stg24D/_rename_SpringGjObj1.inc"
    _rename_SpringGjObj1_fields_0(&eternal_engine_ginja_scene_assets_geometry_model_3, NULL, NULL)
};

NJS_POINT3 eternal_engine_ginja_scene_assets_geometry_model_4_vertex_arrays_1_components[16] = {
ASSET_eternal_engine_ginja_scene_assets_geometry_model_4_vertex_arrays_1_components
};

NJS_VECTOR eternal_engine_ginja_scene_assets_geometry_model_4_vertex_arrays_2_components[16] = {
ASSET_eternal_engine_ginja_scene_assets_geometry_model_4_vertex_arrays_2_components
};

NJS_TEX eternal_engine_ginja_scene_assets_geometry_model_4_vertex_arrays_3_components[32] = {
ASSET_eternal_engine_ginja_scene_assets_geometry_model_4_vertex_arrays_3_components
};

GJS_ARRAY eternal_engine_ginja_scene_assets_geometry_model_4_vertex_arrays[4] = {
#include "assets/stg24D/eternal/engine_ginja_scene_assets_geometry_model_4_vertex_arrays.inc"
    engine_ginja_scene_assets_geometry_model_4_vertex_arrays_fields_0(eternal_engine_ginja_scene_assets_geometry_model_4_vertex_arrays_1_components, eternal_engine_ginja_scene_assets_geometry_model_4_vertex_arrays_2_components, eternal_engine_ginja_scene_assets_geometry_model_4_vertex_arrays_3_components),
};

GJS_MATERIAL eternal_engine_ginja_scene_assets_geometry_meshes_5_1_materials[10] = {
ASSET_eternal_engine_ginja_scene_assets_geometry_meshes_5_1_materials
};

Uint8 eternal_engine_ginja_scene_assets_geometry_meshes_5_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_eternal_engine_ginja_scene_assets_geometry_meshes_5_1_display_list
};

GJS_MESHSET eternal_engine_ginja_scene_assets_geometry_meshes_5[1] = {
#include "assets/stg24D/eternal_engine_ginja_scene_assets_geometry_meshes_5.inc"
    { eternal_engine_ginja_scene_assets_geometry_meshes_5_fields_0(eternal_engine_ginja_scene_assets_geometry_meshes_5_1_materials, eternal_engine_ginja_scene_assets_geometry_meshes_5_1_display_list) },
};

GJS_MODEL eternal_engine_ginja_scene_assets_geometry_model_4 = {
#include "assets/stg24D/eternal_engine_ginja_scene_assets_geometry_model_4.inc"
    eternal_engine_ginja_scene_assets_geometry_model_4_fields_0(eternal_engine_ginja_scene_assets_geometry_model_4_vertex_arrays, NULL, eternal_engine_ginja_scene_assets_geometry_meshes_5, NULL)
};

GJS_OBJECT SpringGjObj4 = {
#include "assets/stg24D/_rename_SpringGjObj4.inc"
    _rename_SpringGjObj4_fields_0(&eternal_engine_ginja_scene_assets_geometry_model_4, &SpringGjObj1, NULL)
};

NJS_POINT3 eternal_engine_ginja_scene_assets_vertex_arrays_2_1_components[14] = {
ASSET_eternal_engine_ginja_scene_assets_vertex_arrays_2_1_components
};

NJS_VECTOR eternal_engine_ginja_scene_assets_vertex_arrays_2_2_components[14] = {
ASSET_eternal_engine_ginja_scene_assets_vertex_arrays_2_2_components
};

NJS_TEX eternal_engine_ginja_scene_assets_vertex_arrays_2_3_components[60] = {
ASSET_eternal_engine_ginja_scene_assets_vertex_arrays_2_3_components
};

GJS_ARRAY eternal_engine_ginja_scene_assets_vertex_arrays_2[4] = {
#include "assets/stg24D/eternal_engine_ginja_scene_assets_vertex_arrays_2.inc"
    { eternal_engine_ginja_scene_assets_vertex_arrays_2_fields_0(eternal_engine_ginja_scene_assets_vertex_arrays_2_1_components) },
    { eternal_engine_ginja_scene_assets_vertex_arrays_2_fields_1(eternal_engine_ginja_scene_assets_vertex_arrays_2_2_components) },
    { eternal_engine_ginja_scene_assets_vertex_arrays_2_fields_2(eternal_engine_ginja_scene_assets_vertex_arrays_2_3_components) },
    { eternal_engine_ginja_scene_assets_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_ginja_scene_assets_geometry_meshes_6_1_materials[10] = {
ASSET_eternal_engine_ginja_scene_assets_geometry_meshes_6_1_materials
};

Uint8 eternal_engine_ginja_scene_assets_geometry_meshes_6_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_eternal_engine_ginja_scene_assets_geometry_meshes_6_1_display_list
};

GJS_MESHSET eternal_engine_ginja_scene_assets_geometry_meshes_6[1] = {
#include "assets/stg24D/eternal_engine_ginja_scene_assets_geometry_meshes_6.inc"
    { eternal_engine_ginja_scene_assets_geometry_meshes_6_fields_0(eternal_engine_ginja_scene_assets_geometry_meshes_6_1_materials, eternal_engine_ginja_scene_assets_geometry_meshes_6_1_display_list) },
};

GJS_MODEL SpringGjModel2 = {
#include "assets/stg24D/_rename_SpringGjModel2.inc"
    _rename_SpringGjModel2_fields_0(eternal_engine_ginja_scene_assets_vertex_arrays_2, NULL, eternal_engine_ginja_scene_assets_geometry_meshes_6, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/model_render_info.h"


extern NJS_TEXLIST spring_TexList;
extern char shared_ginja_geometry_archive_name_sikake_01_128[14];

CCL_INFO spr_colli_info[1] = {
ASSET_spr_colli_info
};

CCL_INFO spr_colli_info_b[1] = {
ASSET_spr_colli_info_b
};

ModelRenderInfo SpringObjArr[6] = {
#include "assets/stg24D/_rename_SpringObjArr.inc"
    { _rename_SpringObjArr_fields_0(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_1(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_2(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_3(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_4(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_5(&spring_TexList, NULL) },
};

char eternal_engine_dust01_label[7] __attribute__((aligned(8))) = "dust01";

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

extern char eternal_engine_dust01_label[7];
extern char eternal_engine_dust02_label_2[7];
extern char eternal_engine_dust03_label_2[7];
extern char eternal_engine_dust04_label_2[7];
extern char eternal_engine_dust05_label_2[7];
extern char eternal_engine_dust06_label_2[7];
extern char eternal_engine_dust07_label_2[7];
extern char eternal_engine_dust08_label_2[7];
extern NJS_TEXNAME eternal_engine_dust_textures_texture_list_names[8];
extern NJS_TEXLIST eternal_engine_dust_textures_texture_list;

char eternal_engine_dust02_label_2[7] __attribute__((aligned(4))) = "dust02";

char eternal_engine_dust03_label_2[7] __attribute__((aligned(4))) = "dust03";

char eternal_engine_dust04_label_2[7] __attribute__((aligned(4))) = "dust04";

char eternal_engine_dust05_label_2[7] __attribute__((aligned(4))) = "dust05";

char eternal_engine_dust06_label_2[7] __attribute__((aligned(4))) = "dust06";

char eternal_engine_dust07_label_2[7] __attribute__((aligned(4))) = "dust07";

char eternal_engine_dust08_label_2[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME eternal_engine_dust_textures_texture_list_names[8] = {
#include "assets/stg24D/eternal_engine_dust_textures_texture_list_names.inc"
    { eternal_engine_dust_textures_texture_list_names_fields_0(eternal_engine_dust01_label) },
    { eternal_engine_dust_textures_texture_list_names_fields_1(eternal_engine_dust02_label_2) },
    { eternal_engine_dust_textures_texture_list_names_fields_2(eternal_engine_dust03_label_2) },
    { eternal_engine_dust_textures_texture_list_names_fields_3(eternal_engine_dust04_label_2) },
    { eternal_engine_dust_textures_texture_list_names_fields_4(eternal_engine_dust05_label_2) },
    { eternal_engine_dust_textures_texture_list_names_fields_5(eternal_engine_dust06_label_2) },
    { eternal_engine_dust_textures_texture_list_names_fields_6(eternal_engine_dust07_label_2) },
    { eternal_engine_dust_textures_texture_list_names_fields_7(eternal_engine_dust08_label_2) },
};

NJS_TEXLIST eternal_engine_dust_textures_texture_list = {
#include "assets/stg24D/eternal_engine_dust_textures_texture_list.inc"
    eternal_engine_dust_textures_texture_list_fields_0(eternal_engine_dust_textures_texture_list_names)
};
