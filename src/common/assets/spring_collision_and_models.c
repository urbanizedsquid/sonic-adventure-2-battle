#ifdef STAGE_07_SPRING_COLLISION_AND_MODELS_BINDINGS
#include "assets/stg07D/ginja_object_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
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
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14,348);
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
extern char aquatic_mine_sikake_01_128_label_8[14];
extern NJS_TEXNAME aquatic_mine_ginja_object_models_texture_names_1[1];
extern NJS_TEXLIST spring_TexList;
extern Sint16 aquatic_mine_ginja_object_models_chunk_model_1_polygon_list[170];
extern CnkNormalStream17 aquatic_mine_ginja_object_models_vertex_list_1;
extern NJS_CNK_MODEL aquatic_mine_ginja_object_models_chunk_model_1;
extern NJS_CNK_OBJECT SpringObj1;
extern Sint16 aquatic_mine_ginja_object_models_chunk_model_2_polygon_list[120];
extern CnkNormalStream16 aquatic_mine_ginja_object_models_vertex_list_2;
extern NJS_CNK_MODEL aquatic_mine_ginja_object_models_chunk_model_2;
extern NJS_CNK_OBJECT SpringObj2;
extern Sint16 aquatic_mine_ginja_object_models_signed_halfwords_1[280];
extern CnkNormalStream18 aquatic_mine_ginja_object_models_vertex_list_3;
extern NJS_CNK_MODEL OscillatingSpringBaseModel;
extern Sint16 aquatic_mine_ginja_object_models_chunk_model_3_polygon_list[214];
extern CnkNormalStream18 aquatic_mine_ginja_object_models_vertex_list_4;
extern NJS_CNK_MODEL aquatic_mine_ginja_object_models_chunk_model_3;
extern NJS_CNK_OBJECT SpringObj4;
extern Sint16 aquatic_mine_ginja_object_models_chunk_model_4_polygon_list[120];
extern CnkNormalStream16 aquatic_mine_ginja_object_models_vertex_list_5;
extern NJS_CNK_MODEL aquatic_mine_ginja_object_models_chunk_model_4;
extern NJS_CNK_OBJECT SpringObj3;
extern Sint16 aquatic_mine_ginja_object_models_signed_halfwords_2[214];
extern CnkNormalStream14 aquatic_mine_ginja_object_models_vertex_list_6;
extern NJS_CNK_MODEL RidingOscillatingSpringBaseModel;
extern NJS_POINT3 aquatic_mine_ginja_object_models_points_1[17];
extern NJS_VECTOR aquatic_mine_ginja_object_models_vectors_1[17];
extern NJS_TEX aquatic_mine_ginja_object_models_textures_1[46];
extern GJS_ARRAY aquatic_mine_ginja_object_models_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL aquatic_mine_ginja_object_models_geometry_materials_1[10];
extern GJS_MATERIAL aquatic_mine_ginja_object_models_geometry_materials_2[1];
extern Uint8 aquatic_mine_ginja_object_models_geometry_meshes_1_1_display_list[64];
extern Uint8 aquatic_mine_ginja_object_models_geometry_meshes_1_2_display_list[160];
extern GJS_MESHSET aquatic_mine_ginja_object_models_geometry_meshes_1[2];
extern GJS_MODEL aquatic_mine_ginja_object_models_geometry_model_1;
extern GJS_OBJECT SpringGjObj2;
extern NJS_POINT3 aquatic_mine_ginja_object_models_points_2[16];
extern NJS_VECTOR aquatic_mine_ginja_object_models_vectors_2[16];
extern NJS_TEX aquatic_mine_ginja_object_models_textures_2[32];
extern GJS_ARRAY aquatic_mine_ginja_object_models_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL aquatic_mine_ginja_object_models_geometry_materials_3[10];
extern Uint8 aquatic_mine_ginja_object_models_geometry_meshes_2_1_display_list[160];
extern GJS_MESHSET aquatic_mine_ginja_object_models_geometry_meshes_2[1];
extern GJS_MODEL aquatic_mine_ginja_object_models_geometry_model_2;
extern GJS_OBJECT SpringGjObj3;
extern NJS_POINT3 aquatic_mine_ginja_object_models_points_3[18];
extern NJS_VECTOR aquatic_mine_ginja_object_models_vectors_3[18];
extern NJS_TEX aquatic_mine_ginja_object_models_textures_3[80];
extern GJS_ARRAY aquatic_mine_ginja_object_models_vertex_arrays_1[4];
extern GJS_MATERIAL aquatic_mine_ginja_object_models_geometry_materials_4[10];
extern Uint8 aquatic_mine_ginja_object_models_geometry_meshes_3_1_display_list[320];
extern GJS_MESHSET aquatic_mine_ginja_object_models_geometry_meshes_3[1];
extern GJS_MODEL SpringGjModel1;
extern NJS_POINT3 aquatic_mine_ginja_object_models_points_4[18];
extern NJS_VECTOR aquatic_mine_ginja_object_models_vectors_4[18];
extern NJS_TEX aquatic_mine_ginja_object_models_textures_4[60];
extern GJS_ARRAY aquatic_mine_ginja_object_models_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL aquatic_mine_ginja_object_models_geometry_materials_5[10];
extern GJS_MATERIAL aquatic_mine_ginja_object_models_geometry_materials_6[1];
extern Uint8 aquatic_mine_ginja_object_models_geometry_meshes_4_1_display_list[64];
extern Uint8 aquatic_mine_ginja_object_models_geometry_meshes_4_2_display_list[224];
extern GJS_MESHSET aquatic_mine_ginja_object_models_geometry_meshes_4[2];
extern GJS_MODEL aquatic_mine_ginja_object_models_geometry_model_3;
extern GJS_OBJECT SpringGjObj1;
extern NJS_POINT3 aquatic_mine_ginja_object_models_points_5[16];
extern NJS_VECTOR aquatic_mine_ginja_object_models_vectors_5[16];
extern NJS_TEX aquatic_mine_ginja_object_models_textures_5[32];
extern GJS_ARRAY aquatic_mine_ginja_object_models_geometry_model_4_vertex_arrays[4];
extern GJS_MATERIAL aquatic_mine_ginja_object_models_geometry_materials_7[10];
extern Uint8 aquatic_mine_ginja_object_models_geometry_meshes_5_1_display_list[160];
extern GJS_MESHSET aquatic_mine_ginja_object_models_geometry_meshes_5[1];
extern GJS_MODEL aquatic_mine_ginja_object_models_geometry_model_4;
extern GJS_OBJECT SpringGjObj4;
extern NJS_POINT3 aquatic_mine_ginja_object_models_points_6[14];
extern NJS_VECTOR aquatic_mine_ginja_object_models_vectors_6[14];
extern NJS_TEX aquatic_mine_ginja_object_models_textures_6[60];
extern GJS_ARRAY aquatic_mine_ginja_object_models_vertex_arrays_2[4];
extern GJS_MATERIAL aquatic_mine_ginja_object_models_geometry_materials_8[10];
extern Uint8 aquatic_mine_ginja_object_models_geometry_meshes_6_1_display_list[224];
extern GJS_MESHSET aquatic_mine_ginja_object_models_geometry_meshes_6[1];
extern GJS_MODEL SpringGjModel2;

char aquatic_mine_sikake_01_128_label_8[14] = {
ASSET_aquatic_mine_sikake_01_128_label_8
};

NJS_TEXNAME aquatic_mine_ginja_object_models_texture_names_1[1] = {
#include "assets/stg07D/aquatic_mine_ginja_object_models_texture_names_1.inc"
    { aquatic_mine_ginja_object_models_texture_names_1_fields_0(aquatic_mine_sikake_01_128_label_8) },
};

NJS_TEXLIST spring_TexList = {
#include "assets/stg07D/_rename_spring_TexList.inc"
    _rename_spring_TexList_fields_0(aquatic_mine_ginja_object_models_texture_names_1)
};

Sint16 aquatic_mine_ginja_object_models_chunk_model_1_polygon_list[170] = {
ASSET_aquatic_mine_ginja_object_models_chunk_model_1_polygon_list
};

CnkNormalStream17 aquatic_mine_ginja_object_models_vertex_list_1 = {
ASSET_aquatic_mine_ginja_object_models_vertex_list_1
};

NJS_CNK_MODEL aquatic_mine_ginja_object_models_chunk_model_1 = {
#include "assets/stg07D/aquatic_mine_ginja_object_models_chunk_model_1.inc"
    aquatic_mine_ginja_object_models_chunk_model_1_fields_0((Sint32*)&aquatic_mine_ginja_object_models_vertex_list_1, aquatic_mine_ginja_object_models_chunk_model_1_polygon_list)
};

NJS_CNK_OBJECT SpringObj1 = {
#include "assets/stg07D/_rename_SpringObj1.inc"
    _rename_SpringObj1_fields_0(&aquatic_mine_ginja_object_models_chunk_model_1, NULL, NULL)
};

Sint16 aquatic_mine_ginja_object_models_chunk_model_2_polygon_list[120] = {
ASSET_aquatic_mine_ginja_object_models_chunk_model_2_polygon_list
};

CnkNormalStream16 aquatic_mine_ginja_object_models_vertex_list_2 = {
ASSET_aquatic_mine_ginja_object_models_vertex_list_2
};

NJS_CNK_MODEL aquatic_mine_ginja_object_models_chunk_model_2 = {
#include "assets/stg07D/aquatic_mine_ginja_object_models_chunk_model_2.inc"
    aquatic_mine_ginja_object_models_chunk_model_2_fields_0((Sint32*)&aquatic_mine_ginja_object_models_vertex_list_2, aquatic_mine_ginja_object_models_chunk_model_2_polygon_list)
};

NJS_CNK_OBJECT SpringObj2 = {
#include "assets/stg07D/_rename_SpringObj2.inc"
    _rename_SpringObj2_fields_0(&aquatic_mine_ginja_object_models_chunk_model_2, &SpringObj1, NULL)
};

Sint16 aquatic_mine_ginja_object_models_signed_halfwords_1[280] = {
ASSET_aquatic_mine_ginja_object_models_signed_halfwords_1
};

CnkNormalStream18 aquatic_mine_ginja_object_models_vertex_list_3 = {
ASSET_aquatic_mine_ginja_object_models_vertex_list_3
};

NJS_CNK_MODEL OscillatingSpringBaseModel = {
#include "assets/stg07D/OscillatingSpringBaseModel.inc"
    OscillatingSpringBaseModel_fields_0((Sint32*)&aquatic_mine_ginja_object_models_vertex_list_3, aquatic_mine_ginja_object_models_signed_halfwords_1)
};

Sint16 aquatic_mine_ginja_object_models_chunk_model_3_polygon_list[214] = {
ASSET_aquatic_mine_ginja_object_models_chunk_model_3_polygon_list
};

CnkNormalStream18 aquatic_mine_ginja_object_models_vertex_list_4 = {
ASSET_aquatic_mine_ginja_object_models_vertex_list_4
};

NJS_CNK_MODEL aquatic_mine_ginja_object_models_chunk_model_3 = {
#include "assets/stg07D/aquatic_mine_ginja_object_models_chunk_model_3.inc"
    aquatic_mine_ginja_object_models_chunk_model_3_fields_0((Sint32*)&aquatic_mine_ginja_object_models_vertex_list_4, aquatic_mine_ginja_object_models_chunk_model_3_polygon_list)
};

NJS_CNK_OBJECT SpringObj4 = {
#include "assets/stg07D/_rename_SpringObj4.inc"
    _rename_SpringObj4_fields_0(&aquatic_mine_ginja_object_models_chunk_model_3, NULL, NULL)
};

Sint16 aquatic_mine_ginja_object_models_chunk_model_4_polygon_list[120] = {
ASSET_aquatic_mine_ginja_object_models_chunk_model_4_polygon_list
};

CnkNormalStream16 aquatic_mine_ginja_object_models_vertex_list_5 = {
ASSET_aquatic_mine_ginja_object_models_vertex_list_5
};

NJS_CNK_MODEL aquatic_mine_ginja_object_models_chunk_model_4 = {
#include "assets/stg07D/aquatic_mine_ginja_object_models_chunk_model_4.inc"
    aquatic_mine_ginja_object_models_chunk_model_4_fields_0((Sint32*)&aquatic_mine_ginja_object_models_vertex_list_5, aquatic_mine_ginja_object_models_chunk_model_4_polygon_list)
};

NJS_CNK_OBJECT SpringObj3 = {
#include "assets/stg07D/_rename_SpringObj3.inc"
    _rename_SpringObj3_fields_0(&aquatic_mine_ginja_object_models_chunk_model_4, &SpringObj4, NULL)
};

Sint16 aquatic_mine_ginja_object_models_signed_halfwords_2[214] = {
ASSET_aquatic_mine_ginja_object_models_signed_halfwords_2
};

CnkNormalStream14 aquatic_mine_ginja_object_models_vertex_list_6 = {
ASSET_aquatic_mine_ginja_object_models_vertex_list_6
};

NJS_CNK_MODEL RidingOscillatingSpringBaseModel = {
#include "assets/stg07D/RidingOscillatingSpringBaseModel.inc"
    RidingOscillatingSpringBaseModel_fields_0((Sint32*)&aquatic_mine_ginja_object_models_vertex_list_6, aquatic_mine_ginja_object_models_signed_halfwords_2)
};

NJS_POINT3 aquatic_mine_ginja_object_models_points_1[17] = {
ASSET_aquatic_mine_ginja_object_models_points_1
};

NJS_VECTOR aquatic_mine_ginja_object_models_vectors_1[17] = {
ASSET_aquatic_mine_ginja_object_models_vectors_1
};

NJS_TEX aquatic_mine_ginja_object_models_textures_1[46] = {
ASSET_aquatic_mine_ginja_object_models_textures_1
};

GJS_ARRAY aquatic_mine_ginja_object_models_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg07D/aquatic/mine_ginja_object_models_geometry_model_1_vertex_arrays.inc"
    mine_ginja_object_models_geometry_model_1_vertex_arrays_fields_0(aquatic_mine_ginja_object_models_points_1, aquatic_mine_ginja_object_models_vectors_1, aquatic_mine_ginja_object_models_textures_1),
};

GJS_MATERIAL aquatic_mine_ginja_object_models_geometry_materials_1[10] = {
ASSET_aquatic_mine_ginja_object_models_geometry_materials_1
};

GJS_MATERIAL aquatic_mine_ginja_object_models_geometry_materials_2[1] = {
ASSET_aquatic_mine_ginja_object_models_geometry_materials_2
};

Uint8 aquatic_mine_ginja_object_models_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_ginja_object_models_geometry_meshes_1_1_display_list
};

Uint8 aquatic_mine_ginja_object_models_geometry_meshes_1_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_ginja_object_models_geometry_meshes_1_2_display_list
};

GJS_MESHSET aquatic_mine_ginja_object_models_geometry_meshes_1[2] = {
#include "assets/stg07D/aquatic_mine_ginja_object_models_geometry_meshes_1.inc"
    { aquatic_mine_ginja_object_models_geometry_meshes_1_fields_0(aquatic_mine_ginja_object_models_geometry_materials_1, aquatic_mine_ginja_object_models_geometry_meshes_1_1_display_list) },
    { aquatic_mine_ginja_object_models_geometry_meshes_1_fields_1(aquatic_mine_ginja_object_models_geometry_materials_2, aquatic_mine_ginja_object_models_geometry_meshes_1_2_display_list) },
};

GJS_MODEL aquatic_mine_ginja_object_models_geometry_model_1 = {
#include "assets/stg07D/aquatic_mine_ginja_object_models_geometry_model_1.inc"
    aquatic_mine_ginja_object_models_geometry_model_1_fields_0(aquatic_mine_ginja_object_models_geometry_model_1_vertex_arrays, NULL, aquatic_mine_ginja_object_models_geometry_meshes_1, NULL)
};

GJS_OBJECT SpringGjObj2 = {
#include "assets/stg07D/_rename_SpringGjObj2.inc"
    _rename_SpringGjObj2_fields_0(&aquatic_mine_ginja_object_models_geometry_model_1, NULL, NULL)
};

NJS_POINT3 aquatic_mine_ginja_object_models_points_2[16] = {
ASSET_aquatic_mine_ginja_object_models_points_2
};

NJS_VECTOR aquatic_mine_ginja_object_models_vectors_2[16] = {
ASSET_aquatic_mine_ginja_object_models_vectors_2
};

NJS_TEX aquatic_mine_ginja_object_models_textures_2[32] = {
ASSET_aquatic_mine_ginja_object_models_textures_2
};

GJS_ARRAY aquatic_mine_ginja_object_models_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg07D/aquatic/mine_ginja_object_models_geometry_model_2_vertex_arrays.inc"
    mine_ginja_object_models_geometry_model_2_vertex_arrays_fields_0(aquatic_mine_ginja_object_models_points_2, aquatic_mine_ginja_object_models_vectors_2, aquatic_mine_ginja_object_models_textures_2),
};

GJS_MATERIAL aquatic_mine_ginja_object_models_geometry_materials_3[10] = {
ASSET_aquatic_mine_ginja_object_models_geometry_materials_3
};

Uint8 aquatic_mine_ginja_object_models_geometry_meshes_2_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_ginja_object_models_geometry_meshes_2_1_display_list
};

GJS_MESHSET aquatic_mine_ginja_object_models_geometry_meshes_2[1] = {
#include "assets/stg07D/aquatic_mine_ginja_object_models_geometry_meshes_2.inc"
    { aquatic_mine_ginja_object_models_geometry_meshes_2_fields_0(aquatic_mine_ginja_object_models_geometry_materials_3, aquatic_mine_ginja_object_models_geometry_meshes_2_1_display_list) },
};

GJS_MODEL aquatic_mine_ginja_object_models_geometry_model_2 = {
#include "assets/stg07D/aquatic_mine_ginja_object_models_geometry_model_2.inc"
    aquatic_mine_ginja_object_models_geometry_model_2_fields_0(aquatic_mine_ginja_object_models_geometry_model_2_vertex_arrays, NULL, aquatic_mine_ginja_object_models_geometry_meshes_2, NULL)
};

GJS_OBJECT SpringGjObj3 = {
#include "assets/stg07D/_rename_SpringGjObj3.inc"
    _rename_SpringGjObj3_fields_0(&aquatic_mine_ginja_object_models_geometry_model_2, &SpringGjObj2, NULL)
};

NJS_POINT3 aquatic_mine_ginja_object_models_points_3[18] = {
ASSET_aquatic_mine_ginja_object_models_points_3
};

NJS_VECTOR aquatic_mine_ginja_object_models_vectors_3[18] = {
ASSET_aquatic_mine_ginja_object_models_vectors_3
};

NJS_TEX aquatic_mine_ginja_object_models_textures_3[80] = {
ASSET_aquatic_mine_ginja_object_models_textures_3
};

GJS_ARRAY aquatic_mine_ginja_object_models_vertex_arrays_1[4] = {
#include "assets/stg07D/aquatic_mine_ginja_object_models_vertex_arrays_1.inc"
    { aquatic_mine_ginja_object_models_vertex_arrays_1_fields_0(aquatic_mine_ginja_object_models_points_3) },
    { aquatic_mine_ginja_object_models_vertex_arrays_1_fields_1(aquatic_mine_ginja_object_models_vectors_3) },
    { aquatic_mine_ginja_object_models_vertex_arrays_1_fields_2(aquatic_mine_ginja_object_models_textures_3) },
    { aquatic_mine_ginja_object_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_ginja_object_models_geometry_materials_4[10] = {
ASSET_aquatic_mine_ginja_object_models_geometry_materials_4
};

Uint8 aquatic_mine_ginja_object_models_geometry_meshes_3_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_ginja_object_models_geometry_meshes_3_1_display_list
};

GJS_MESHSET aquatic_mine_ginja_object_models_geometry_meshes_3[1] = {
#include "assets/stg07D/aquatic_mine_ginja_object_models_geometry_meshes_3.inc"
    { aquatic_mine_ginja_object_models_geometry_meshes_3_fields_0(aquatic_mine_ginja_object_models_geometry_materials_4, aquatic_mine_ginja_object_models_geometry_meshes_3_1_display_list) },
};

GJS_MODEL SpringGjModel1 = {
#include "assets/stg07D/_rename_SpringGjModel1.inc"
    _rename_SpringGjModel1_fields_0(aquatic_mine_ginja_object_models_vertex_arrays_1, NULL, aquatic_mine_ginja_object_models_geometry_meshes_3, NULL)
};

NJS_POINT3 aquatic_mine_ginja_object_models_points_4[18] = {
ASSET_aquatic_mine_ginja_object_models_points_4
};

NJS_VECTOR aquatic_mine_ginja_object_models_vectors_4[18] = {
ASSET_aquatic_mine_ginja_object_models_vectors_4
};

NJS_TEX aquatic_mine_ginja_object_models_textures_4[60] = {
ASSET_aquatic_mine_ginja_object_models_textures_4
};

GJS_ARRAY aquatic_mine_ginja_object_models_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg07D/aquatic/mine_ginja_object_models_geometry_model_3_vertex_arrays.inc"
    mine_ginja_object_models_geometry_model_3_vertex_arrays_fields_0(aquatic_mine_ginja_object_models_points_4, aquatic_mine_ginja_object_models_vectors_4, aquatic_mine_ginja_object_models_textures_4),
};

GJS_MATERIAL aquatic_mine_ginja_object_models_geometry_materials_5[10] = {
ASSET_aquatic_mine_ginja_object_models_geometry_materials_5
};

GJS_MATERIAL aquatic_mine_ginja_object_models_geometry_materials_6[1] = {
ASSET_aquatic_mine_ginja_object_models_geometry_materials_6
};

Uint8 aquatic_mine_ginja_object_models_geometry_meshes_4_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_ginja_object_models_geometry_meshes_4_1_display_list
};

Uint8 aquatic_mine_ginja_object_models_geometry_meshes_4_2_display_list[224] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_ginja_object_models_geometry_meshes_4_2_display_list
};

GJS_MESHSET aquatic_mine_ginja_object_models_geometry_meshes_4[2] = {
#include "assets/stg07D/aquatic_mine_ginja_object_models_geometry_meshes_4.inc"
    { aquatic_mine_ginja_object_models_geometry_meshes_4_fields_0(aquatic_mine_ginja_object_models_geometry_materials_5, aquatic_mine_ginja_object_models_geometry_meshes_4_1_display_list) },
    { aquatic_mine_ginja_object_models_geometry_meshes_4_fields_1(aquatic_mine_ginja_object_models_geometry_materials_6, aquatic_mine_ginja_object_models_geometry_meshes_4_2_display_list) },
};

GJS_MODEL aquatic_mine_ginja_object_models_geometry_model_3 = {
#include "assets/stg07D/aquatic_mine_ginja_object_models_geometry_model_3.inc"
    aquatic_mine_ginja_object_models_geometry_model_3_fields_0(aquatic_mine_ginja_object_models_geometry_model_3_vertex_arrays, NULL, aquatic_mine_ginja_object_models_geometry_meshes_4, NULL)
};

GJS_OBJECT SpringGjObj1 = {
#include "assets/stg07D/_rename_SpringGjObj1.inc"
    _rename_SpringGjObj1_fields_0(&aquatic_mine_ginja_object_models_geometry_model_3, NULL, NULL)
};

NJS_POINT3 aquatic_mine_ginja_object_models_points_5[16] = {
ASSET_aquatic_mine_ginja_object_models_points_5
};

NJS_VECTOR aquatic_mine_ginja_object_models_vectors_5[16] = {
ASSET_aquatic_mine_ginja_object_models_vectors_5
};

NJS_TEX aquatic_mine_ginja_object_models_textures_5[32] = {
ASSET_aquatic_mine_ginja_object_models_textures_5
};

GJS_ARRAY aquatic_mine_ginja_object_models_geometry_model_4_vertex_arrays[4] = {
#include "assets/stg07D/aquatic/mine_ginja_object_models_geometry_model_4_vertex_arrays.inc"
    mine_ginja_object_models_geometry_model_4_vertex_arrays_fields_0(aquatic_mine_ginja_object_models_points_5, aquatic_mine_ginja_object_models_vectors_5, aquatic_mine_ginja_object_models_textures_5),
};

GJS_MATERIAL aquatic_mine_ginja_object_models_geometry_materials_7[10] = {
ASSET_aquatic_mine_ginja_object_models_geometry_materials_7
};

Uint8 aquatic_mine_ginja_object_models_geometry_meshes_5_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_ginja_object_models_geometry_meshes_5_1_display_list
};

GJS_MESHSET aquatic_mine_ginja_object_models_geometry_meshes_5[1] = {
#include "assets/stg07D/aquatic_mine_ginja_object_models_geometry_meshes_5.inc"
    { aquatic_mine_ginja_object_models_geometry_meshes_5_fields_0(aquatic_mine_ginja_object_models_geometry_materials_7, aquatic_mine_ginja_object_models_geometry_meshes_5_1_display_list) },
};

GJS_MODEL aquatic_mine_ginja_object_models_geometry_model_4 = {
#include "assets/stg07D/aquatic_mine_ginja_object_models_geometry_model_4.inc"
    aquatic_mine_ginja_object_models_geometry_model_4_fields_0(aquatic_mine_ginja_object_models_geometry_model_4_vertex_arrays, NULL, aquatic_mine_ginja_object_models_geometry_meshes_5, NULL)
};

GJS_OBJECT SpringGjObj4 = {
#include "assets/stg07D/_rename_SpringGjObj4.inc"
    _rename_SpringGjObj4_fields_0(&aquatic_mine_ginja_object_models_geometry_model_4, &SpringGjObj1, NULL)
};

NJS_POINT3 aquatic_mine_ginja_object_models_points_6[14] = {
ASSET_aquatic_mine_ginja_object_models_points_6
};

NJS_VECTOR aquatic_mine_ginja_object_models_vectors_6[14] = {
ASSET_aquatic_mine_ginja_object_models_vectors_6
};

NJS_TEX aquatic_mine_ginja_object_models_textures_6[60] = {
ASSET_aquatic_mine_ginja_object_models_textures_6
};

GJS_ARRAY aquatic_mine_ginja_object_models_vertex_arrays_2[4] = {
#include "assets/stg07D/aquatic_mine_ginja_object_models_vertex_arrays_2.inc"
    { aquatic_mine_ginja_object_models_vertex_arrays_2_fields_0(aquatic_mine_ginja_object_models_points_6) },
    { aquatic_mine_ginja_object_models_vertex_arrays_2_fields_1(aquatic_mine_ginja_object_models_vectors_6) },
    { aquatic_mine_ginja_object_models_vertex_arrays_2_fields_2(aquatic_mine_ginja_object_models_textures_6) },
    { aquatic_mine_ginja_object_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_ginja_object_models_geometry_materials_8[10] = {
ASSET_aquatic_mine_ginja_object_models_geometry_materials_8
};

Uint8 aquatic_mine_ginja_object_models_geometry_meshes_6_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_ginja_object_models_geometry_meshes_6_1_display_list
};

GJS_MESHSET aquatic_mine_ginja_object_models_geometry_meshes_6[1] = {
#include "assets/stg07D/aquatic_mine_ginja_object_models_geometry_meshes_6.inc"
    { aquatic_mine_ginja_object_models_geometry_meshes_6_fields_0(aquatic_mine_ginja_object_models_geometry_materials_8, aquatic_mine_ginja_object_models_geometry_meshes_6_1_display_list) },
};

GJS_MODEL SpringGjModel2 = {
#include "assets/stg07D/_rename_SpringGjModel2.inc"
    _rename_SpringGjModel2_fields_0(aquatic_mine_ginja_object_models_vertex_arrays_2, NULL, aquatic_mine_ginja_object_models_geometry_meshes_6, NULL)
};

#include "common/model_render_info.h"
#include "OBJECT/phase_particle/gc/particle_gc_phase_local.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/task.h"

extern NJS_TEXLIST spring_TexList;
extern s32 SmokeUpdateFadingParticle(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern s32 SmokeUpdateOscillatingParticle(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern s32 SmokeUpdateParticle(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern s32 PhaseParticleUpdateDirectional(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
#endif

#ifdef STAGE_13_SPRING_COLLISION_AND_MODELS_BINDINGS
#include "assets/stg13D/spring_models.inc"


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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream17[(sizeof(CnkNormalStream17)==420)?1:-1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16)==396)?1:-1];
typedef char CheckSize_CnkNormalStream18[(sizeof(CnkNormalStream18)==444)?1:-1];
extern GJS_MODEL SpringGjModel1;
extern GJS_MODEL SpringGjModel2;
extern GJS_OBJECT SpringGjObj1;
extern GJS_OBJECT SpringGjObj2;
extern GJS_OBJECT SpringGjObj3;
extern GJS_OBJECT SpringGjObj4;
extern NJS_CNK_OBJECT SpringObj1;
extern NJS_CNK_OBJECT SpringObj2;
extern NJS_CNK_OBJECT SpringObj3;
extern NJS_CNK_OBJECT SpringObj4;
extern NJS_TEXLIST spring_TexList;
extern char city_escape_sikake_01_128_label_11[14];
extern NJS_TEXNAME city_escape_spring_models_texture_names[1];
extern Sint16 city_escape_spring_models_chunk_model_1_polygons[170];
extern CnkNormalStream17 city_escape_spring_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL city_escape_spring_models_chunk_model_1;
extern Sint16 city_escape_spring_models_chunk_model_2_polygons[120];
extern CnkNormalStream16 city_escape_spring_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL city_escape_spring_models_chunk_model_2;
extern Sint16 city_escape_spring_models_chunk_model_3_polygons[214];
extern CnkNormalStream18 city_escape_spring_models_chunk_model_3_vertices;
extern NJS_CNK_MODEL city_escape_spring_models_chunk_model_3;
extern Sint16 city_escape_spring_models_chunk_model_4_polygons[120];
extern CnkNormalStream16 city_escape_spring_models_chunk_model_4_vertices;
extern NJS_CNK_MODEL city_escape_spring_models_chunk_model_4;
extern NJS_POINT3 city_escape_spring_models_geometry_model_1_vertex_arrays_1_components[17];
extern NJS_VECTOR city_escape_spring_models_geometry_model_1_vertex_arrays_2_components[17];
extern NJS_TEX city_escape_spring_models_geometry_model_1_vertex_arrays_3_components[46];
extern GJS_ARRAY city_escape_spring_models_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL city_escape_spring_models_geometry_meshes_1_1_materials[10];
extern GJS_MATERIAL city_escape_spring_models_geometry_meshes_1_2_materials[1];
extern Uint8 city_escape_spring_models_geometry_meshes_1_1_display_list[64];
extern Uint8 city_escape_spring_models_geometry_meshes_1_2_display_list[160];
extern GJS_MESHSET city_escape_spring_models_geometry_meshes_1[2];
extern GJS_MODEL city_escape_spring_models_geometry_model_1;
extern NJS_POINT3 city_escape_spring_models_geometry_model_2_vertex_arrays_1_components[16];
extern NJS_VECTOR city_escape_spring_models_geometry_model_2_vertex_arrays_2_components[16];
extern NJS_TEX city_escape_spring_models_geometry_model_2_vertex_arrays_3_components[32];
extern GJS_ARRAY city_escape_spring_models_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL city_escape_spring_models_geometry_meshes_2_1_materials[10];
extern Uint8 city_escape_spring_models_geometry_meshes_2_1_display_list[160];
extern GJS_MESHSET city_escape_spring_models_geometry_meshes_2[1];
extern GJS_MODEL city_escape_spring_models_geometry_model_2;
extern NJS_POINT3 city_escape_spring_models_vertex_arrays_1_1_components[18];
extern NJS_VECTOR city_escape_spring_models_vertex_arrays_1_2_components[18];
extern NJS_TEX city_escape_spring_models_vertex_arrays_1_3_components[80];
extern GJS_ARRAY city_escape_spring_models_vertex_arrays_1[4];
extern GJS_MATERIAL city_escape_spring_models_geometry_meshes_3_1_materials[10];
extern Uint8 city_escape_spring_models_geometry_meshes_3_1_display_list[320];
extern GJS_MESHSET city_escape_spring_models_geometry_meshes_3[1];
extern NJS_POINT3 city_escape_spring_models_geometry_model_3_vertex_arrays_1_components[18];
extern NJS_VECTOR city_escape_spring_models_geometry_model_3_vertex_arrays_2_components[18];
extern NJS_TEX city_escape_spring_models_geometry_model_3_vertex_arrays_3_components[60];
extern GJS_ARRAY city_escape_spring_models_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL city_escape_spring_models_geometry_meshes_4_1_materials[10];
extern GJS_MATERIAL city_escape_spring_models_geometry_meshes_4_2_materials[1];
extern Uint8 city_escape_spring_models_geometry_meshes_4_1_display_list[64];
extern Uint8 city_escape_spring_models_geometry_meshes_4_2_display_list[224];
extern GJS_MESHSET city_escape_spring_models_geometry_meshes_4[2];
extern GJS_MODEL city_escape_spring_models_geometry_model_3;
extern NJS_POINT3 city_escape_spring_models_geometry_model_4_vertex_arrays_1_components[16];
extern NJS_VECTOR city_escape_spring_models_geometry_model_4_vertex_arrays_2_components[16];
extern NJS_TEX city_escape_spring_models_geometry_model_4_vertex_arrays_3_components[32];
extern GJS_ARRAY city_escape_spring_models_geometry_model_4_vertex_arrays[4];
extern GJS_MATERIAL city_escape_spring_models_geometry_meshes_5_1_materials[10];
extern Uint8 city_escape_spring_models_geometry_meshes_5_1_display_list[160];
extern GJS_MESHSET city_escape_spring_models_geometry_meshes_5[1];
extern GJS_MODEL city_escape_spring_models_geometry_model_4;
extern NJS_POINT3 city_escape_spring_models_vertex_arrays_2_1_components[14];
extern NJS_VECTOR city_escape_spring_models_vertex_arrays_2_2_components[14];
extern NJS_TEX city_escape_spring_models_vertex_arrays_2_3_components[60];
extern GJS_ARRAY city_escape_spring_models_vertex_arrays_2[4];
extern GJS_MATERIAL city_escape_spring_models_geometry_meshes_6_1_materials[10];
extern Uint8 city_escape_spring_models_geometry_meshes_6_1_display_list[224];
extern GJS_MESHSET city_escape_spring_models_geometry_meshes_6[1];

char city_escape_sikake_01_128_label_11[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME city_escape_spring_models_texture_names[1] = {
#include "assets/stg13D/city_escape_spring_models_texture_names.inc"
    { city_escape_spring_models_texture_names_fields_0(city_escape_sikake_01_128_label_11) },
};

NJS_TEXLIST spring_TexList = {
#include "assets/stg13D/_rename_spring_TexList.inc"
    _rename_spring_TexList_fields_0(city_escape_spring_models_texture_names)
};

Sint16 city_escape_spring_models_chunk_model_1_polygons[170] = {
ASSET_city_escape_spring_models_chunk_model_1_polygons
};

CnkNormalStream17 city_escape_spring_models_chunk_model_1_vertices = {
ASSET_city_escape_spring_models_chunk_model_1_vertices
};

NJS_CNK_MODEL city_escape_spring_models_chunk_model_1 = {
#include "assets/stg13D/city_escape_spring_models_chunk_model_1.inc"
    city_escape_spring_models_chunk_model_1_fields_0((Sint32*)&city_escape_spring_models_chunk_model_1_vertices, city_escape_spring_models_chunk_model_1_polygons)
};

NJS_CNK_OBJECT SpringObj1 = {
#include "assets/stg13D/_rename_SpringObj1.inc"
    _rename_SpringObj1_fields_0(&city_escape_spring_models_chunk_model_1, NULL, NULL)
};

Sint16 city_escape_spring_models_chunk_model_2_polygons[120] = {
ASSET_city_escape_spring_models_chunk_model_2_polygons
};

CnkNormalStream16 city_escape_spring_models_chunk_model_2_vertices = {
ASSET_city_escape_spring_models_chunk_model_2_vertices
};

NJS_CNK_MODEL city_escape_spring_models_chunk_model_2 = {
#include "assets/stg13D/city_escape_spring_models_chunk_model_2.inc"
    city_escape_spring_models_chunk_model_2_fields_0((Sint32*)&city_escape_spring_models_chunk_model_2_vertices, city_escape_spring_models_chunk_model_2_polygons)
};

NJS_CNK_OBJECT SpringObj2 = {
#include "assets/stg13D/_rename_SpringObj2.inc"
    _rename_SpringObj2_fields_0(&city_escape_spring_models_chunk_model_2, &SpringObj1, NULL)
};

Sint16 city_escape_spring_models_chunk_model_3_polygons[214] = {
ASSET_city_escape_spring_models_chunk_model_3_polygons
};

CnkNormalStream18 city_escape_spring_models_chunk_model_3_vertices = {
ASSET_city_escape_spring_models_chunk_model_3_vertices
};

NJS_CNK_MODEL city_escape_spring_models_chunk_model_3 = {
#include "assets/stg13D/city_escape_spring_models_chunk_model_3.inc"
    city_escape_spring_models_chunk_model_3_fields_0((Sint32*)&city_escape_spring_models_chunk_model_3_vertices, city_escape_spring_models_chunk_model_3_polygons)
};

NJS_CNK_OBJECT SpringObj4 = {
#include "assets/stg13D/_rename_SpringObj4.inc"
    _rename_SpringObj4_fields_0(&city_escape_spring_models_chunk_model_3, NULL, NULL)
};

Sint16 city_escape_spring_models_chunk_model_4_polygons[120] = {
ASSET_city_escape_spring_models_chunk_model_4_polygons
};

CnkNormalStream16 city_escape_spring_models_chunk_model_4_vertices = {
ASSET_city_escape_spring_models_chunk_model_4_vertices
};

NJS_CNK_MODEL city_escape_spring_models_chunk_model_4 = {
#include "assets/stg13D/city_escape_spring_models_chunk_model_4.inc"
    city_escape_spring_models_chunk_model_4_fields_0((Sint32*)&city_escape_spring_models_chunk_model_4_vertices, city_escape_spring_models_chunk_model_4_polygons)
};

NJS_CNK_OBJECT SpringObj3 = {
#include "assets/stg13D/_rename_SpringObj3.inc"
    _rename_SpringObj3_fields_0(&city_escape_spring_models_chunk_model_4, &SpringObj4, NULL)
};

NJS_POINT3 city_escape_spring_models_geometry_model_1_vertex_arrays_1_components[17] = {
ASSET_city_escape_spring_models_geometry_model_1_vertex_arrays_1_components
};

NJS_VECTOR city_escape_spring_models_geometry_model_1_vertex_arrays_2_components[17] = {
ASSET_city_escape_spring_models_geometry_model_1_vertex_arrays_2_components
};

NJS_TEX city_escape_spring_models_geometry_model_1_vertex_arrays_3_components[46] = {
ASSET_city_escape_spring_models_geometry_model_1_vertex_arrays_3_components
};

GJS_ARRAY city_escape_spring_models_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg13D/city_escape_spring_models_geometry_model_1_vertex_arrays.inc"
    { city_escape_spring_models_geometry_model_1_vertex_arrays_fields_0(city_escape_spring_models_geometry_model_1_vertex_arrays_1_components) },
    { city_escape_spring_models_geometry_model_1_vertex_arrays_fields_1(city_escape_spring_models_geometry_model_1_vertex_arrays_2_components) },
    { city_escape_spring_models_geometry_model_1_vertex_arrays_fields_2(city_escape_spring_models_geometry_model_1_vertex_arrays_3_components) },
    { city_escape_spring_models_geometry_model_1_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL city_escape_spring_models_geometry_meshes_1_1_materials[10] = {
ASSET_city_escape_spring_models_geometry_meshes_1_1_materials
};

GJS_MATERIAL city_escape_spring_models_geometry_meshes_1_2_materials[1] = {
ASSET_city_escape_spring_models_geometry_meshes_1_2_materials
};

Uint8 city_escape_spring_models_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_city_escape_spring_models_geometry_meshes_1_1_display_list
};

Uint8 city_escape_spring_models_geometry_meshes_1_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_city_escape_spring_models_geometry_meshes_1_2_display_list
};

GJS_MESHSET city_escape_spring_models_geometry_meshes_1[2] = {
#include "assets/stg13D/city_escape_spring_models_geometry_meshes_1.inc"
    { city_escape_spring_models_geometry_meshes_1_fields_0(city_escape_spring_models_geometry_meshes_1_1_materials, city_escape_spring_models_geometry_meshes_1_1_display_list) },
    { city_escape_spring_models_geometry_meshes_1_fields_1(city_escape_spring_models_geometry_meshes_1_2_materials, city_escape_spring_models_geometry_meshes_1_2_display_list) },
};

GJS_MODEL city_escape_spring_models_geometry_model_1 = {
#include "assets/stg13D/city_escape_spring_models_geometry_model_1.inc"
    city_escape_spring_models_geometry_model_1_fields_0(city_escape_spring_models_geometry_model_1_vertex_arrays, NULL, city_escape_spring_models_geometry_meshes_1, NULL)
};

GJS_OBJECT SpringGjObj2 = {
#include "assets/stg13D/_rename_SpringGjObj2.inc"
    _rename_SpringGjObj2_fields_0(&city_escape_spring_models_geometry_model_1, NULL, NULL)
};

NJS_POINT3 city_escape_spring_models_geometry_model_2_vertex_arrays_1_components[16] = {
ASSET_city_escape_spring_models_geometry_model_2_vertex_arrays_1_components
};

NJS_VECTOR city_escape_spring_models_geometry_model_2_vertex_arrays_2_components[16] = {
ASSET_city_escape_spring_models_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX city_escape_spring_models_geometry_model_2_vertex_arrays_3_components[32] = {
ASSET_city_escape_spring_models_geometry_model_2_vertex_arrays_3_components
};

GJS_ARRAY city_escape_spring_models_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg13D/city_escape_spring_models_geometry_model_2_vertex_arrays.inc"
    { city_escape_spring_models_geometry_model_2_vertex_arrays_fields_0(city_escape_spring_models_geometry_model_2_vertex_arrays_1_components) },
    { city_escape_spring_models_geometry_model_2_vertex_arrays_fields_1(city_escape_spring_models_geometry_model_2_vertex_arrays_2_components) },
    { city_escape_spring_models_geometry_model_2_vertex_arrays_fields_2(city_escape_spring_models_geometry_model_2_vertex_arrays_3_components) },
    { city_escape_spring_models_geometry_model_2_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL city_escape_spring_models_geometry_meshes_2_1_materials[10] = {
ASSET_city_escape_spring_models_geometry_meshes_2_1_materials
};

Uint8 city_escape_spring_models_geometry_meshes_2_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_city_escape_spring_models_geometry_meshes_2_1_display_list
};

GJS_MESHSET city_escape_spring_models_geometry_meshes_2[1] = {
#include "assets/stg13D/city_escape_spring_models_geometry_meshes_2.inc"
    { city_escape_spring_models_geometry_meshes_2_fields_0(city_escape_spring_models_geometry_meshes_2_1_materials, city_escape_spring_models_geometry_meshes_2_1_display_list) },
};

GJS_MODEL city_escape_spring_models_geometry_model_2 = {
#include "assets/stg13D/city_escape_spring_models_geometry_model_2.inc"
    city_escape_spring_models_geometry_model_2_fields_0(city_escape_spring_models_geometry_model_2_vertex_arrays, NULL, city_escape_spring_models_geometry_meshes_2, NULL)
};

GJS_OBJECT SpringGjObj3 = {
#include "assets/stg13D/_rename_SpringGjObj3.inc"
    _rename_SpringGjObj3_fields_0(&city_escape_spring_models_geometry_model_2, &SpringGjObj2, NULL)
};

NJS_POINT3 city_escape_spring_models_vertex_arrays_1_1_components[18] = {
ASSET_city_escape_spring_models_vertex_arrays_1_1_components
};

NJS_VECTOR city_escape_spring_models_vertex_arrays_1_2_components[18] = {
ASSET_city_escape_spring_models_vertex_arrays_1_2_components
};

NJS_TEX city_escape_spring_models_vertex_arrays_1_3_components[80] = {
ASSET_city_escape_spring_models_vertex_arrays_1_3_components
};

GJS_ARRAY city_escape_spring_models_vertex_arrays_1[4] = {
#include "assets/stg13D/city_escape_spring_models_vertex_arrays_1.inc"
    { city_escape_spring_models_vertex_arrays_1_fields_0(city_escape_spring_models_vertex_arrays_1_1_components) },
    { city_escape_spring_models_vertex_arrays_1_fields_1(city_escape_spring_models_vertex_arrays_1_2_components) },
    { city_escape_spring_models_vertex_arrays_1_fields_2(city_escape_spring_models_vertex_arrays_1_3_components) },
    { city_escape_spring_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL city_escape_spring_models_geometry_meshes_3_1_materials[10] = {
ASSET_city_escape_spring_models_geometry_meshes_3_1_materials
};

Uint8 city_escape_spring_models_geometry_meshes_3_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_city_escape_spring_models_geometry_meshes_3_1_display_list
};

GJS_MESHSET city_escape_spring_models_geometry_meshes_3[1] = {
#include "assets/stg13D/city_escape_spring_models_geometry_meshes_3.inc"
    { city_escape_spring_models_geometry_meshes_3_fields_0(city_escape_spring_models_geometry_meshes_3_1_materials, city_escape_spring_models_geometry_meshes_3_1_display_list) },
};

GJS_MODEL SpringGjModel1 = {
#include "assets/stg13D/_rename_SpringGjModel1.inc"
    _rename_SpringGjModel1_fields_0(city_escape_spring_models_vertex_arrays_1, NULL, city_escape_spring_models_geometry_meshes_3, NULL)
};

NJS_POINT3 city_escape_spring_models_geometry_model_3_vertex_arrays_1_components[18] = {
ASSET_city_escape_spring_models_geometry_model_3_vertex_arrays_1_components
};

NJS_VECTOR city_escape_spring_models_geometry_model_3_vertex_arrays_2_components[18] = {
ASSET_city_escape_spring_models_geometry_model_3_vertex_arrays_2_components
};

NJS_TEX city_escape_spring_models_geometry_model_3_vertex_arrays_3_components[60] = {
ASSET_city_escape_spring_models_geometry_model_3_vertex_arrays_3_components
};

GJS_ARRAY city_escape_spring_models_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg13D/city_escape_spring_models_geometry_model_3_vertex_arrays.inc"
    { city_escape_spring_models_geometry_model_3_vertex_arrays_fields_0(city_escape_spring_models_geometry_model_3_vertex_arrays_1_components) },
    { city_escape_spring_models_geometry_model_3_vertex_arrays_fields_1(city_escape_spring_models_geometry_model_3_vertex_arrays_2_components) },
    { city_escape_spring_models_geometry_model_3_vertex_arrays_fields_2(city_escape_spring_models_geometry_model_3_vertex_arrays_3_components) },
    { city_escape_spring_models_geometry_model_3_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL city_escape_spring_models_geometry_meshes_4_1_materials[10] = {
ASSET_city_escape_spring_models_geometry_meshes_4_1_materials
};

GJS_MATERIAL city_escape_spring_models_geometry_meshes_4_2_materials[1] = {
ASSET_city_escape_spring_models_geometry_meshes_4_2_materials
};

Uint8 city_escape_spring_models_geometry_meshes_4_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_city_escape_spring_models_geometry_meshes_4_1_display_list
};

Uint8 city_escape_spring_models_geometry_meshes_4_2_display_list[224] __attribute__((aligned(32))) = {
ASSET_city_escape_spring_models_geometry_meshes_4_2_display_list
};

GJS_MESHSET city_escape_spring_models_geometry_meshes_4[2] = {
#include "assets/stg13D/city_escape_spring_models_geometry_meshes_4.inc"
    { city_escape_spring_models_geometry_meshes_4_fields_0(city_escape_spring_models_geometry_meshes_4_1_materials, city_escape_spring_models_geometry_meshes_4_1_display_list) },
    { city_escape_spring_models_geometry_meshes_4_fields_1(city_escape_spring_models_geometry_meshes_4_2_materials, city_escape_spring_models_geometry_meshes_4_2_display_list) },
};

GJS_MODEL city_escape_spring_models_geometry_model_3 = {
#include "assets/stg13D/city_escape_spring_models_geometry_model_3.inc"
    city_escape_spring_models_geometry_model_3_fields_0(city_escape_spring_models_geometry_model_3_vertex_arrays, NULL, city_escape_spring_models_geometry_meshes_4, NULL)
};

GJS_OBJECT SpringGjObj1 = {
#include "assets/stg13D/_rename_SpringGjObj1.inc"
    _rename_SpringGjObj1_fields_0(&city_escape_spring_models_geometry_model_3, NULL, NULL)
};

NJS_POINT3 city_escape_spring_models_geometry_model_4_vertex_arrays_1_components[16] = {
ASSET_city_escape_spring_models_geometry_model_4_vertex_arrays_1_components
};

NJS_VECTOR city_escape_spring_models_geometry_model_4_vertex_arrays_2_components[16] = {
ASSET_city_escape_spring_models_geometry_model_4_vertex_arrays_2_components
};

NJS_TEX city_escape_spring_models_geometry_model_4_vertex_arrays_3_components[32] = {
ASSET_city_escape_spring_models_geometry_model_4_vertex_arrays_3_components
};

GJS_ARRAY city_escape_spring_models_geometry_model_4_vertex_arrays[4] = {
#include "assets/stg13D/city_escape_spring_models_geometry_model_4_vertex_arrays.inc"
    { city_escape_spring_models_geometry_model_4_vertex_arrays_fields_0(city_escape_spring_models_geometry_model_4_vertex_arrays_1_components) },
    { city_escape_spring_models_geometry_model_4_vertex_arrays_fields_1(city_escape_spring_models_geometry_model_4_vertex_arrays_2_components) },
    { city_escape_spring_models_geometry_model_4_vertex_arrays_fields_2(city_escape_spring_models_geometry_model_4_vertex_arrays_3_components) },
    { city_escape_spring_models_geometry_model_4_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL city_escape_spring_models_geometry_meshes_5_1_materials[10] = {
ASSET_city_escape_spring_models_geometry_meshes_5_1_materials
};

Uint8 city_escape_spring_models_geometry_meshes_5_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_city_escape_spring_models_geometry_meshes_5_1_display_list
};

GJS_MESHSET city_escape_spring_models_geometry_meshes_5[1] = {
#include "assets/stg13D/city_escape_spring_models_geometry_meshes_5.inc"
    { city_escape_spring_models_geometry_meshes_5_fields_0(city_escape_spring_models_geometry_meshes_5_1_materials, city_escape_spring_models_geometry_meshes_5_1_display_list) },
};

GJS_MODEL city_escape_spring_models_geometry_model_4 = {
#include "assets/stg13D/city_escape_spring_models_geometry_model_4.inc"
    city_escape_spring_models_geometry_model_4_fields_0(city_escape_spring_models_geometry_model_4_vertex_arrays, NULL, city_escape_spring_models_geometry_meshes_5, NULL)
};

GJS_OBJECT SpringGjObj4 = {
#include "assets/stg13D/_rename_SpringGjObj4.inc"
    _rename_SpringGjObj4_fields_0(&city_escape_spring_models_geometry_model_4, &SpringGjObj1, NULL)
};

NJS_POINT3 city_escape_spring_models_vertex_arrays_2_1_components[14] = {
ASSET_city_escape_spring_models_vertex_arrays_2_1_components
};

NJS_VECTOR city_escape_spring_models_vertex_arrays_2_2_components[14] = {
ASSET_city_escape_spring_models_vertex_arrays_2_2_components
};

NJS_TEX city_escape_spring_models_vertex_arrays_2_3_components[60] = {
ASSET_city_escape_spring_models_vertex_arrays_2_3_components
};

GJS_ARRAY city_escape_spring_models_vertex_arrays_2[4] = {
#include "assets/stg13D/city_escape_spring_models_vertex_arrays_2.inc"
    { city_escape_spring_models_vertex_arrays_2_fields_0(city_escape_spring_models_vertex_arrays_2_1_components) },
    { city_escape_spring_models_vertex_arrays_2_fields_1(city_escape_spring_models_vertex_arrays_2_2_components) },
    { city_escape_spring_models_vertex_arrays_2_fields_2(city_escape_spring_models_vertex_arrays_2_3_components) },
    { city_escape_spring_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL city_escape_spring_models_geometry_meshes_6_1_materials[10] = {
ASSET_city_escape_spring_models_geometry_meshes_6_1_materials
};

Uint8 city_escape_spring_models_geometry_meshes_6_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_city_escape_spring_models_geometry_meshes_6_1_display_list
};

GJS_MESHSET city_escape_spring_models_geometry_meshes_6[1] = {
#include "assets/stg13D/city_escape_spring_models_geometry_meshes_6.inc"
    { city_escape_spring_models_geometry_meshes_6_fields_0(city_escape_spring_models_geometry_meshes_6_1_materials, city_escape_spring_models_geometry_meshes_6_1_display_list) },
};

GJS_MODEL SpringGjModel2 = {
#include "assets/stg13D/_rename_SpringGjModel2.inc"
    _rename_SpringGjModel2_fields_0(city_escape_spring_models_vertex_arrays_2, NULL, city_escape_spring_models_geometry_meshes_6, NULL)
};

#include "common/model_render_info.h"
#endif

#include "src/common/assets/spring_collision_and_models.inc"

#ifdef STAGE_07_SPRING_COLLISION_AND_MODELS_BINDINGS

char aquatic_mine_dust01_label_2[7] __attribute__((aligned(8))) = "dust01";

char aquatic_mine_dust02_label_2[7] __attribute__((aligned(4))) = "dust02";

char aquatic_mine_dust03_label_2[7] __attribute__((aligned(4))) = "dust03";

char aquatic_mine_dust04_label_2[7] __attribute__((aligned(4))) = "dust04";

char aquatic_mine_dust05_label_2[7] __attribute__((aligned(4))) = "dust05";

char aquatic_mine_dust06_label_2[7] __attribute__((aligned(4))) = "dust06";

char aquatic_mine_dust07_label_2[7] __attribute__((aligned(4))) = "dust07";

char aquatic_mine_dust08_label_2[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME aquatic_mine_ginja_object_models_texture_list_names[8] = {
#include "assets/stg07D/aquatic_mine_ginja_object_models_texture_list_names.inc"
    { aquatic_mine_ginja_object_models_texture_list_names_fields_0(aquatic_mine_dust01_label_2) },
    { aquatic_mine_ginja_object_models_texture_list_names_fields_1(aquatic_mine_dust02_label_2) },
    { aquatic_mine_ginja_object_models_texture_list_names_fields_2(aquatic_mine_dust03_label_2) },
    { aquatic_mine_ginja_object_models_texture_list_names_fields_3(aquatic_mine_dust04_label_2) },
    { aquatic_mine_ginja_object_models_texture_list_names_fields_4(aquatic_mine_dust05_label_2) },
    { aquatic_mine_ginja_object_models_texture_list_names_fields_5(aquatic_mine_dust06_label_2) },
    { aquatic_mine_ginja_object_models_texture_list_names_fields_6(aquatic_mine_dust07_label_2) },
    { aquatic_mine_ginja_object_models_texture_list_names_fields_7(aquatic_mine_dust08_label_2) },
};

NJS_TEXLIST aquatic_mine_ginja_object_models_texture_list = {
#include "assets/stg07D/aquatic_mine_ginja_object_models_texture_list.inc"
    aquatic_mine_ginja_object_models_texture_list_fields_0(aquatic_mine_ginja_object_models_texture_list_names)
};

GC_FLOAT_PHASE_INITIAL aquatic_mine_ginja_object_models_particle_initial_state = {
#include "assets/stg07D/aquatic_mine_ginja_object_models_particle_initial_state.inc"
    aquatic_mine_ginja_object_models_particle_initial_state_fields_0(NULL)
};

GC_FLOAT_PHASE_STYLE aquatic_mine_ginja_object_models_particle_styles_1 = {
    0x2u, &aquatic_mine_ginja_object_models_texture_list, 0, 8,
    0.150000006f, 0.964999974f, 0.000199999995f, 0.0799999982f,
    SmokeUpdateFadingParticle, 22500.0f, &aquatic_mine_ginja_object_models_particle_initial_state, 0x0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE aquatic_mine_ginja_object_models_particle_styles_2 = {
    0x1u, &aquatic_mine_ginja_object_models_texture_list, 0, 8,
    0.109999999f, 0.930000007f, 0.00650000013f, 0.0500000007f,
    SmokeUpdateFadingParticle, 75000.0f, NULL, 0x0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE aquatic_mine_ginja_object_models_particle_styles_3 = {
    0x1u, &aquatic_mine_ginja_object_models_texture_list, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    SmokeUpdateOscillatingParticle, 22500.0f, NULL, 0x0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE aquatic_mine_ginja_object_models_particle_styles_4 = {
    0x101u, &aquatic_mine_ginja_object_models_texture_list, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    SmokeUpdateParticle, 14400.0f, NULL, 0x0u, NULL, NULL
};

GC_FLOAT_PHASE_STYLE aquatic_mine_ginja_object_models_particle_styles_5 = {
    0x101u, &aquatic_mine_ginja_object_models_texture_list, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateDirectional, 14400.0f, NULL, 0x0u, NULL, NULL
};

task *aquatic_mine_ginja_object_models_task_pointer[2] = { NULL, NULL };

char aquatic_mine_smoke_exec_text[10] __attribute__((aligned(4))) = "SmokeExec";
#endif
