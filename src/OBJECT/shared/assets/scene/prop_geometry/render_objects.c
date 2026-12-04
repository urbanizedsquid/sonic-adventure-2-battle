#include "assets/stg04D/render_objects.inc"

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
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16,396);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17,420);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
size_assert(CnkNormalStream18,444);
extern char white_jungle_sikake_01_128_label_11[14];
extern NJS_TEXNAME white_jungle_render_objects_texture_names[1];
extern NJS_TEXLIST spring_TexList;
extern Sint16 white_jungle_render_objects_chunk_model_1_polygon_list[169];
extern CnkNormalStream17 white_jungle_render_objects_vertex_list_1;
extern NJS_CNK_MODEL white_jungle_render_objects_chunk_model_1;
extern NJS_CNK_OBJECT SpringObj1;
extern Sint16 white_jungle_render_objects_chunk_model_2_polygon_list[119];
extern CnkNormalStream16 white_jungle_render_objects_vertex_list_2;
extern NJS_CNK_MODEL white_jungle_render_objects_chunk_model_2;
extern NJS_CNK_OBJECT SpringObj2;
extern Sint16 white_jungle_render_objects_chunk_model_3_polygon_list[213];
extern CnkNormalStream18 white_jungle_render_objects_vertex_list_3;
extern NJS_CNK_MODEL white_jungle_render_objects_chunk_model_3;
extern NJS_CNK_OBJECT SpringObj4;
extern Sint16 white_jungle_render_objects_chunk_model_4_polygon_list[119];
extern CnkNormalStream16 white_jungle_render_objects_vertex_list_4;
extern NJS_CNK_MODEL white_jungle_render_objects_chunk_model_4;
extern NJS_CNK_OBJECT SpringObj3;
extern NJS_POINT3 white_jungle_render_objects_points_1[17];
extern NJS_VECTOR white_jungle_render_objects_vectors_1[17];
extern NJS_TEX white_jungle_render_objects_textures_1[46];
extern GJS_ARRAY white_jungle_render_objects_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL white_jungle_render_objects_geometry_materials_1[10];
extern GJS_MATERIAL white_jungle_render_objects_geometry_materials_2[1];
extern Uint8 white_jungle_render_objects_geometry_meshes_1_1_display_list[64];
extern Uint8 white_jungle_render_objects_geometry_meshes_1_2_display_list[160];
extern GJS_MESHSET white_jungle_render_objects_geometry_meshes_1[2];
extern GJS_MODEL white_jungle_render_objects_geometry_model_1;
extern GJS_OBJECT SpringGjObj2;
extern NJS_POINT3 white_jungle_render_objects_points_2[16];
extern NJS_VECTOR white_jungle_render_objects_vectors_2[16];
extern NJS_TEX white_jungle_render_objects_textures_2[32];
extern GJS_ARRAY white_jungle_render_objects_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL white_jungle_render_objects_geometry_materials_3[10];
extern Uint8 white_jungle_render_objects_geometry_meshes_2_1_display_list[160];
extern GJS_MESHSET white_jungle_render_objects_geometry_meshes_2[1];
extern GJS_MODEL white_jungle_render_objects_geometry_model_2;
extern GJS_OBJECT SpringGjObj3;
extern NJS_POINT3 white_jungle_render_objects_points_3[18];
extern NJS_VECTOR white_jungle_render_objects_vectors_3[18];
extern NJS_TEX white_jungle_render_objects_textures_3[80];
extern GJS_ARRAY white_jungle_render_objects_vertex_arrays_1[4];
extern GJS_MATERIAL white_jungle_render_objects_geometry_materials_4[10];
extern Uint8 white_jungle_render_objects_geometry_meshes_3_1_display_list[320];
extern GJS_MESHSET white_jungle_render_objects_geometry_meshes_3[1];
extern GJS_MODEL SpringGjModel1;
extern NJS_POINT3 white_jungle_render_objects_points_4[18];
extern NJS_VECTOR white_jungle_render_objects_vectors_4[18];
extern NJS_TEX white_jungle_render_objects_textures_4[60];
extern GJS_ARRAY white_jungle_render_objects_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL white_jungle_render_objects_geometry_materials_5[10];
extern GJS_MATERIAL white_jungle_render_objects_geometry_materials_6[1];
extern Uint8 white_jungle_render_objects_geometry_meshes_4_1_display_list[64];
extern Uint8 white_jungle_render_objects_geometry_meshes_4_2_display_list[224];
extern GJS_MESHSET white_jungle_render_objects_geometry_meshes_4[2];
extern GJS_MODEL white_jungle_render_objects_geometry_model_3;
extern GJS_OBJECT SpringGjObj1;
extern NJS_POINT3 white_jungle_render_objects_points_5[16];
extern NJS_VECTOR white_jungle_render_objects_vectors_5[16];
extern NJS_TEX white_jungle_render_objects_textures_5[32];
extern GJS_ARRAY white_jungle_render_objects_geometry_model_4_vertex_arrays[4];
extern GJS_MATERIAL white_jungle_render_objects_geometry_materials_7[10];
extern Uint8 white_jungle_render_objects_geometry_meshes_5_1_display_list[160];
extern GJS_MESHSET white_jungle_render_objects_geometry_meshes_5[1];
extern GJS_MODEL white_jungle_render_objects_geometry_model_4;
extern GJS_OBJECT SpringGjObj4;
extern NJS_POINT3 white_jungle_render_objects_points_6[14];
extern NJS_VECTOR white_jungle_render_objects_vectors_6[14];
extern NJS_TEX white_jungle_render_objects_textures_6[60];
extern GJS_ARRAY white_jungle_render_objects_vertex_arrays_2[4];
extern GJS_MATERIAL white_jungle_render_objects_geometry_materials_8[10];
extern Uint8 white_jungle_render_objects_geometry_meshes_6_1_display_list[224];
extern GJS_MESHSET white_jungle_render_objects_geometry_meshes_6[1];
extern GJS_MODEL SpringGjModel2;

char white_jungle_sikake_01_128_label_11[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME white_jungle_render_objects_texture_names[1] = {
#include "assets/stg04D/white_jungle_render_objects_texture_names.inc"
    { white_jungle_render_objects_texture_names_fields_0(white_jungle_sikake_01_128_label_11) },
};

NJS_TEXLIST spring_TexList = {
#include "assets/stg04D/_rename_spring_TexList.inc"
    _rename_spring_TexList_fields_0(white_jungle_render_objects_texture_names)
};

Sint16 white_jungle_render_objects_chunk_model_1_polygon_list[169] = {
ASSET_white_jungle_render_objects_chunk_model_1_polygon_list
};

CnkNormalStream17 white_jungle_render_objects_vertex_list_1 = {
ASSET_white_jungle_render_objects_vertex_list_1
};

NJS_CNK_MODEL white_jungle_render_objects_chunk_model_1 = {
#include "assets/stg04D/white_jungle_render_objects_chunk_model_1.inc"
    white_jungle_render_objects_chunk_model_1_fields_0((Sint32*)&white_jungle_render_objects_vertex_list_1, white_jungle_render_objects_chunk_model_1_polygon_list)
};

NJS_CNK_OBJECT SpringObj1 = {
#include "assets/stg04D/_rename_SpringObj1.inc"
    _rename_SpringObj1_fields_0(&white_jungle_render_objects_chunk_model_1, NULL, NULL)
};

Sint16 white_jungle_render_objects_chunk_model_2_polygon_list[119] = {
ASSET_white_jungle_render_objects_chunk_model_2_polygon_list
};

CnkNormalStream16 white_jungle_render_objects_vertex_list_2 = {
ASSET_white_jungle_render_objects_vertex_list_2
};

NJS_CNK_MODEL white_jungle_render_objects_chunk_model_2 = {
#include "assets/stg04D/white_jungle_render_objects_chunk_model_2.inc"
    white_jungle_render_objects_chunk_model_2_fields_0((Sint32*)&white_jungle_render_objects_vertex_list_2, white_jungle_render_objects_chunk_model_2_polygon_list)
};

NJS_CNK_OBJECT SpringObj2 = {
#include "assets/stg04D/_rename_SpringObj2.inc"
    _rename_SpringObj2_fields_0(&white_jungle_render_objects_chunk_model_2, &SpringObj1, NULL)
};

Sint16 white_jungle_render_objects_chunk_model_3_polygon_list[213] = {
ASSET_white_jungle_render_objects_chunk_model_3_polygon_list
};

CnkNormalStream18 white_jungle_render_objects_vertex_list_3 = {
ASSET_white_jungle_render_objects_vertex_list_3
};

NJS_CNK_MODEL white_jungle_render_objects_chunk_model_3 = {
#include "assets/stg04D/white_jungle_render_objects_chunk_model_3.inc"
    white_jungle_render_objects_chunk_model_3_fields_0((Sint32*)&white_jungle_render_objects_vertex_list_3, white_jungle_render_objects_chunk_model_3_polygon_list)
};

NJS_CNK_OBJECT SpringObj4 = {
#include "assets/stg04D/_rename_SpringObj4.inc"
    _rename_SpringObj4_fields_0(&white_jungle_render_objects_chunk_model_3, NULL, NULL)
};

Sint16 white_jungle_render_objects_chunk_model_4_polygon_list[119] = {
ASSET_white_jungle_render_objects_chunk_model_4_polygon_list
};

CnkNormalStream16 white_jungle_render_objects_vertex_list_4 = {
ASSET_white_jungle_render_objects_vertex_list_4
};

NJS_CNK_MODEL white_jungle_render_objects_chunk_model_4 = {
#include "assets/stg04D/white_jungle_render_objects_chunk_model_4.inc"
    white_jungle_render_objects_chunk_model_4_fields_0((Sint32*)&white_jungle_render_objects_vertex_list_4, white_jungle_render_objects_chunk_model_4_polygon_list)
};

NJS_CNK_OBJECT SpringObj3 = {
#include "assets/stg04D/_rename_SpringObj3.inc"
    _rename_SpringObj3_fields_0(&white_jungle_render_objects_chunk_model_4, &SpringObj4, NULL)
};

NJS_POINT3 white_jungle_render_objects_points_1[17] = {
ASSET_white_jungle_render_objects_points_1
};

NJS_VECTOR white_jungle_render_objects_vectors_1[17] = {
ASSET_white_jungle_render_objects_vectors_1
};

NJS_TEX white_jungle_render_objects_textures_1[46] = {
ASSET_white_jungle_render_objects_textures_1
};

GJS_ARRAY white_jungle_render_objects_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg04D/white_jungle_render_objects_geometry_model_1_vertex_arrays.inc"
    { white_jungle_render_objects_geometry_model_1_vertex_arrays_fields_0(white_jungle_render_objects_points_1) },
    { white_jungle_render_objects_geometry_model_1_vertex_arrays_fields_1(white_jungle_render_objects_vectors_1) },
    { white_jungle_render_objects_geometry_model_1_vertex_arrays_fields_2(white_jungle_render_objects_textures_1) },
    { white_jungle_render_objects_geometry_model_1_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL white_jungle_render_objects_geometry_materials_1[10] = {
ASSET_white_jungle_render_objects_geometry_materials_1
};

GJS_MATERIAL white_jungle_render_objects_geometry_materials_2[1] = {
ASSET_white_jungle_render_objects_geometry_materials_2
};

Uint8 white_jungle_render_objects_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_white_jungle_render_objects_geometry_meshes_1_1_display_list
};

Uint8 white_jungle_render_objects_geometry_meshes_1_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_white_jungle_render_objects_geometry_meshes_1_2_display_list
};

GJS_MESHSET white_jungle_render_objects_geometry_meshes_1[2] = {
#include "assets/stg04D/white_jungle_render_objects_geometry_meshes_1.inc"
    { white_jungle_render_objects_geometry_meshes_1_fields_0(white_jungle_render_objects_geometry_materials_1, white_jungle_render_objects_geometry_meshes_1_1_display_list) },
    { white_jungle_render_objects_geometry_meshes_1_fields_1(white_jungle_render_objects_geometry_materials_2, white_jungle_render_objects_geometry_meshes_1_2_display_list) },
};

GJS_MODEL white_jungle_render_objects_geometry_model_1 = {
#include "assets/stg04D/white_jungle_render_objects_geometry_model_1.inc"
    white_jungle_render_objects_geometry_model_1_fields_0(white_jungle_render_objects_geometry_model_1_vertex_arrays, NULL, white_jungle_render_objects_geometry_meshes_1, NULL)
};

GJS_OBJECT SpringGjObj2 = {
#include "assets/stg04D/_rename_SpringGjObj2.inc"
    _rename_SpringGjObj2_fields_0(&white_jungle_render_objects_geometry_model_1, NULL, NULL)
};

NJS_POINT3 white_jungle_render_objects_points_2[16] = {
ASSET_white_jungle_render_objects_points_2
};

NJS_VECTOR white_jungle_render_objects_vectors_2[16] = {
ASSET_white_jungle_render_objects_vectors_2
};

NJS_TEX white_jungle_render_objects_textures_2[32] = {
ASSET_white_jungle_render_objects_textures_2
};

GJS_ARRAY white_jungle_render_objects_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg04D/white_jungle_render_objects_geometry_model_2_vertex_arrays.inc"
    { white_jungle_render_objects_geometry_model_2_vertex_arrays_fields_0(white_jungle_render_objects_points_2) },
    { white_jungle_render_objects_geometry_model_2_vertex_arrays_fields_1(white_jungle_render_objects_vectors_2) },
    { white_jungle_render_objects_geometry_model_2_vertex_arrays_fields_2(white_jungle_render_objects_textures_2) },
    { white_jungle_render_objects_geometry_model_2_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL white_jungle_render_objects_geometry_materials_3[10] = {
ASSET_white_jungle_render_objects_geometry_materials_3
};

Uint8 white_jungle_render_objects_geometry_meshes_2_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_white_jungle_render_objects_geometry_meshes_2_1_display_list
};

GJS_MESHSET white_jungle_render_objects_geometry_meshes_2[1] = {
#include "assets/stg04D/white_jungle_render_objects_geometry_meshes_2.inc"
    { white_jungle_render_objects_geometry_meshes_2_fields_0(white_jungle_render_objects_geometry_materials_3, white_jungle_render_objects_geometry_meshes_2_1_display_list) },
};

GJS_MODEL white_jungle_render_objects_geometry_model_2 = {
#include "assets/stg04D/white_jungle_render_objects_geometry_model_2.inc"
    white_jungle_render_objects_geometry_model_2_fields_0(white_jungle_render_objects_geometry_model_2_vertex_arrays, NULL, white_jungle_render_objects_geometry_meshes_2, NULL)
};

GJS_OBJECT SpringGjObj3 = {
#include "assets/stg04D/_rename_SpringGjObj3.inc"
    _rename_SpringGjObj3_fields_0(&white_jungle_render_objects_geometry_model_2, &SpringGjObj2, NULL)
};

NJS_POINT3 white_jungle_render_objects_points_3[18] = {
ASSET_white_jungle_render_objects_points_3
};

NJS_VECTOR white_jungle_render_objects_vectors_3[18] = {
ASSET_white_jungle_render_objects_vectors_3
};

NJS_TEX white_jungle_render_objects_textures_3[80] = {
ASSET_white_jungle_render_objects_textures_3
};

GJS_ARRAY white_jungle_render_objects_vertex_arrays_1[4] = {
#include "assets/stg04D/white_jungle_render_objects_vertex_arrays_1.inc"
    { white_jungle_render_objects_vertex_arrays_1_fields_0(white_jungle_render_objects_points_3) },
    { white_jungle_render_objects_vertex_arrays_1_fields_1(white_jungle_render_objects_vectors_3) },
    { white_jungle_render_objects_vertex_arrays_1_fields_2(white_jungle_render_objects_textures_3) },
    { white_jungle_render_objects_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL white_jungle_render_objects_geometry_materials_4[10] = {
ASSET_white_jungle_render_objects_geometry_materials_4
};

Uint8 white_jungle_render_objects_geometry_meshes_3_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_white_jungle_render_objects_geometry_meshes_3_1_display_list
};

GJS_MESHSET white_jungle_render_objects_geometry_meshes_3[1] = {
#include "assets/stg04D/white_jungle_render_objects_geometry_meshes_3.inc"
    { white_jungle_render_objects_geometry_meshes_3_fields_0(white_jungle_render_objects_geometry_materials_4, white_jungle_render_objects_geometry_meshes_3_1_display_list) },
};

GJS_MODEL SpringGjModel1 = {
#include "assets/stg04D/_rename_SpringGjModel1.inc"
    _rename_SpringGjModel1_fields_0(white_jungle_render_objects_vertex_arrays_1, NULL, white_jungle_render_objects_geometry_meshes_3, NULL)
};

NJS_POINT3 white_jungle_render_objects_points_4[18] = {
ASSET_white_jungle_render_objects_points_4
};

NJS_VECTOR white_jungle_render_objects_vectors_4[18] = {
ASSET_white_jungle_render_objects_vectors_4
};

NJS_TEX white_jungle_render_objects_textures_4[60] = {
ASSET_white_jungle_render_objects_textures_4
};

GJS_ARRAY white_jungle_render_objects_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg04D/white_jungle_render_objects_geometry_model_3_vertex_arrays.inc"
    { white_jungle_render_objects_geometry_model_3_vertex_arrays_fields_0(white_jungle_render_objects_points_4) },
    { white_jungle_render_objects_geometry_model_3_vertex_arrays_fields_1(white_jungle_render_objects_vectors_4) },
    { white_jungle_render_objects_geometry_model_3_vertex_arrays_fields_2(white_jungle_render_objects_textures_4) },
    { white_jungle_render_objects_geometry_model_3_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL white_jungle_render_objects_geometry_materials_5[10] = {
ASSET_white_jungle_render_objects_geometry_materials_5
};

GJS_MATERIAL white_jungle_render_objects_geometry_materials_6[1] = {
ASSET_white_jungle_render_objects_geometry_materials_6
};

Uint8 white_jungle_render_objects_geometry_meshes_4_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_white_jungle_render_objects_geometry_meshes_4_1_display_list
};

Uint8 white_jungle_render_objects_geometry_meshes_4_2_display_list[224] __attribute__((aligned(32))) = {
ASSET_white_jungle_render_objects_geometry_meshes_4_2_display_list
};

GJS_MESHSET white_jungle_render_objects_geometry_meshes_4[2] = {
#include "assets/stg04D/white_jungle_render_objects_geometry_meshes_4.inc"
    { white_jungle_render_objects_geometry_meshes_4_fields_0(white_jungle_render_objects_geometry_materials_5, white_jungle_render_objects_geometry_meshes_4_1_display_list) },
    { white_jungle_render_objects_geometry_meshes_4_fields_1(white_jungle_render_objects_geometry_materials_6, white_jungle_render_objects_geometry_meshes_4_2_display_list) },
};

GJS_MODEL white_jungle_render_objects_geometry_model_3 = {
#include "assets/stg04D/white_jungle_render_objects_geometry_model_3.inc"
    white_jungle_render_objects_geometry_model_3_fields_0(white_jungle_render_objects_geometry_model_3_vertex_arrays, NULL, white_jungle_render_objects_geometry_meshes_4, NULL)
};

GJS_OBJECT SpringGjObj1 = {
#include "assets/stg04D/_rename_SpringGjObj1.inc"
    _rename_SpringGjObj1_fields_0(&white_jungle_render_objects_geometry_model_3, NULL, NULL)
};

NJS_POINT3 white_jungle_render_objects_points_5[16] = {
ASSET_white_jungle_render_objects_points_5
};

NJS_VECTOR white_jungle_render_objects_vectors_5[16] = {
ASSET_white_jungle_render_objects_vectors_5
};

NJS_TEX white_jungle_render_objects_textures_5[32] = {
ASSET_white_jungle_render_objects_textures_5
};

GJS_ARRAY white_jungle_render_objects_geometry_model_4_vertex_arrays[4] = {
#include "assets/stg04D/white_jungle_render_objects_geometry_model_4_vertex_arrays.inc"
    { white_jungle_render_objects_geometry_model_4_vertex_arrays_fields_0(white_jungle_render_objects_points_5) },
    { white_jungle_render_objects_geometry_model_4_vertex_arrays_fields_1(white_jungle_render_objects_vectors_5) },
    { white_jungle_render_objects_geometry_model_4_vertex_arrays_fields_2(white_jungle_render_objects_textures_5) },
    { white_jungle_render_objects_geometry_model_4_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL white_jungle_render_objects_geometry_materials_7[10] = {
ASSET_white_jungle_render_objects_geometry_materials_7
};

Uint8 white_jungle_render_objects_geometry_meshes_5_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_white_jungle_render_objects_geometry_meshes_5_1_display_list
};

GJS_MESHSET white_jungle_render_objects_geometry_meshes_5[1] = {
#include "assets/stg04D/white_jungle_render_objects_geometry_meshes_5.inc"
    { white_jungle_render_objects_geometry_meshes_5_fields_0(white_jungle_render_objects_geometry_materials_7, white_jungle_render_objects_geometry_meshes_5_1_display_list) },
};

GJS_MODEL white_jungle_render_objects_geometry_model_4 = {
#include "assets/stg04D/white_jungle_render_objects_geometry_model_4.inc"
    white_jungle_render_objects_geometry_model_4_fields_0(white_jungle_render_objects_geometry_model_4_vertex_arrays, NULL, white_jungle_render_objects_geometry_meshes_5, NULL)
};

GJS_OBJECT SpringGjObj4 = {
#include "assets/stg04D/_rename_SpringGjObj4.inc"
    _rename_SpringGjObj4_fields_0(&white_jungle_render_objects_geometry_model_4, &SpringGjObj1, NULL)
};

NJS_POINT3 white_jungle_render_objects_points_6[14] = {
ASSET_white_jungle_render_objects_points_6
};

NJS_VECTOR white_jungle_render_objects_vectors_6[14] = {
ASSET_white_jungle_render_objects_vectors_6
};

NJS_TEX white_jungle_render_objects_textures_6[60] = {
ASSET_white_jungle_render_objects_textures_6
};

GJS_ARRAY white_jungle_render_objects_vertex_arrays_2[4] = {
#include "assets/stg04D/white_jungle_render_objects_vertex_arrays_2.inc"
    { white_jungle_render_objects_vertex_arrays_2_fields_0(white_jungle_render_objects_points_6) },
    { white_jungle_render_objects_vertex_arrays_2_fields_1(white_jungle_render_objects_vectors_6) },
    { white_jungle_render_objects_vertex_arrays_2_fields_2(white_jungle_render_objects_textures_6) },
    { white_jungle_render_objects_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL white_jungle_render_objects_geometry_materials_8[10] = {
ASSET_white_jungle_render_objects_geometry_materials_8
};

Uint8 white_jungle_render_objects_geometry_meshes_6_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_white_jungle_render_objects_geometry_meshes_6_1_display_list
};

GJS_MESHSET white_jungle_render_objects_geometry_meshes_6[1] = {
#include "assets/stg04D/white_jungle_render_objects_geometry_meshes_6.inc"
    { white_jungle_render_objects_geometry_meshes_6_fields_0(white_jungle_render_objects_geometry_materials_8, white_jungle_render_objects_geometry_meshes_6_1_display_list) },
};

GJS_MODEL SpringGjModel2 = {
#include "assets/stg04D/_rename_SpringGjModel2.inc"
    _rename_SpringGjModel2_fields_0(white_jungle_render_objects_vertex_arrays_2, NULL, white_jungle_render_objects_geometry_meshes_6, NULL)
};

#include <common/model_render_info.h>
#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_TEXLIST spring_TexList;

#include "src/common/assets/spring_collision_and_models.inc"

char DustTexture01Name[7] ATTRIBUTE_ALIGN(8) = "dust01";
