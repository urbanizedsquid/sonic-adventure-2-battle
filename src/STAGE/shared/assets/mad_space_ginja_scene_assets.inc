#include "assets/stg44D/ginja_scene_assets.inc"

#include "assets/stg44D/ginja_scene_assets_part_02.inc"
#include "assets/stg59D/ginja_scene_assets.inc"
#include "assets/stg59D/meteor_debris_models_materials.inc"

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
typedef struct CnkNormalStream14 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);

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

extern char mad_space_ginja_sikake_01_128_name[14];
extern NJS_TEXNAME mad_space_ginja_scene_texture_names_01[1];
extern NJS_TEXLIST spring_TexList;
extern Sint16 mad_space_ginja_scene_short_values_01[170];
extern CnkNormalStream17 mad_space_ginja_scene_vertices_01;
extern NJS_CNK_MODEL mad_space_ginja_scene_model_01_01;
extern NJS_CNK_OBJECT SpringObj1;
extern Sint16 mad_space_ginja_scene_short_values_02[120];
extern CnkNormalStream16 mad_space_ginja_scene_vertices_02;
extern NJS_CNK_MODEL mad_space_ginja_scene_model_02_01;
extern NJS_CNK_OBJECT SpringObj2;
extern Sint16 mad_space_ginja_scene_short_values_03[280];
extern CnkNormalStream18 mad_space_ginja_scene_vertices_03;
extern NJS_CNK_MODEL mad_space_ginja_scene_model_03;
extern Sint16 mad_space_ginja_scene_short_values_04[214];
extern CnkNormalStream18 mad_space_ginja_scene_vertices_04;
extern NJS_CNK_MODEL mad_space_ginja_scene_model_04;
extern NJS_CNK_OBJECT SpringObj4;
extern Sint16 mad_space_ginja_scene_short_values_05[120];
extern CnkNormalStream16 mad_space_ginja_scene_vertices_05;
extern NJS_CNK_MODEL mad_space_ginja_scene_model_05;
extern NJS_CNK_OBJECT SpringObj3;
extern Sint16 mad_space_ginja_scene_short_values_06[214];
extern CnkNormalStream14 mad_space_ginja_scene_vertices_06;
extern NJS_CNK_MODEL mad_space_ginja_scene_model_06;
extern NJS_POINT3 mad_space_ginja_scene_positions_01[17];
extern NJS_VECTOR mad_space_ginja_scene_vectors_01_01[17];
extern NJS_TEX mad_space_ginja_scene_uvs_01[46];
extern GJS_ARRAY mad_space_ginja_scene_vertex_arrays_01[4];
extern GJS_MATERIAL mad_space_ginja_scene_materials_01[10];
extern GJS_MATERIAL mad_space_ginja_scene_materials_02[1];
extern Uint8 mad_space_ginja_scene_byte_values_01[64];
extern Uint8 mad_space_ginja_scene_byte_values_02[160];
extern GJS_MESHSET mad_space_ginja_scene_mesh_sets_01[2];
extern GJS_MODEL mad_space_ginja_scene_model_07;
extern GJS_OBJECT SpringGjObj2;
extern NJS_POINT3 mad_space_ginja_scene_positions_02[16];
extern NJS_VECTOR mad_space_ginja_scene_vectors_02_01[16];
extern NJS_TEX mad_space_ginja_scene_uvs_02[32];
extern GJS_ARRAY mad_space_ginja_scene_vertex_arrays_02[4];
extern GJS_MATERIAL mad_space_ginja_scene_materials_03[10];
extern Uint8 mad_space_ginja_scene_byte_values_03[160];
extern GJS_MESHSET mad_space_ginja_scene_mesh_sets_02[1];
extern GJS_MODEL mad_space_ginja_scene_model_08;
extern GJS_OBJECT SpringGjObj3;
extern NJS_POINT3 mad_space_ginja_scene_positions_03[18];
extern NJS_VECTOR mad_space_ginja_scene_vectors_03_01[18];
extern NJS_TEX mad_space_ginja_scene_uvs_03[80];
extern GJS_ARRAY mad_space_ginja_scene_vertex_arrays_03[4];
extern GJS_MATERIAL mad_space_ginja_scene_materials_04[10];
extern Uint8 mad_space_ginja_scene_byte_values_04[320];
extern GJS_MESHSET mad_space_ginja_scene_mesh_sets_03[1];
extern GJS_MODEL SpringGjModel1;
extern NJS_POINT3 mad_space_ginja_scene_positions_04[18];
extern NJS_VECTOR mad_space_ginja_scene_vectors_04[18];
extern NJS_TEX mad_space_ginja_scene_uvs_04[60];
extern GJS_ARRAY mad_space_ginja_scene_vertex_arrays_04[4];
extern GJS_MATERIAL mad_space_ginja_scene_materials_05[10];
extern GJS_MATERIAL mad_space_ginja_scene_materials_06[1];
extern Uint8 mad_space_ginja_scene_byte_values_05[64];
extern Uint8 mad_space_ginja_scene_byte_values_06[224];
extern GJS_MESHSET mad_space_ginja_scene_mesh_sets_04[2];
extern GJS_MODEL mad_space_ginja_scene_model_09;
extern GJS_OBJECT SpringGjObj1;
extern NJS_POINT3 mad_space_ginja_scene_positions_05[16];
extern NJS_VECTOR mad_space_ginja_scene_vectors_05[16];
extern NJS_TEX mad_space_ginja_scene_uvs_05[32];
extern GJS_ARRAY mad_space_ginja_scene_vertex_arrays_05[4];
extern GJS_MATERIAL mad_space_ginja_scene_materials_07[10];
extern Uint8 mad_space_ginja_scene_byte_values_07[160];
extern GJS_MESHSET mad_space_ginja_scene_mesh_sets_05[1];
extern GJS_MODEL mad_space_ginja_scene_model_10;
extern GJS_OBJECT SpringGjObj4;
extern NJS_POINT3 mad_space_ginja_scene_positions_06[14];
extern NJS_VECTOR mad_space_ginja_scene_vectors_06[14];
extern NJS_TEX mad_space_ginja_scene_uvs_06[60];
extern GJS_ARRAY mad_space_ginja_scene_vertex_arrays_06[4];
extern GJS_MATERIAL mad_space_ginja_scene_materials_08[10];
extern Uint8 mad_space_ginja_scene_byte_values_08[224];
extern GJS_MESHSET mad_space_ginja_scene_mesh_sets_06[1];
extern GJS_MODEL SpringGjModel2;

char mad_space_ginja_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME mad_space_ginja_scene_texture_names_01[1] = { { mad_space_ginja_sikake_01_128_name, 0x0u, 0x0u } };

NJS_TEXLIST spring_TexList = { mad_space_ginja_scene_texture_names_01, 1 };

Sint16 mad_space_ginja_scene_short_values_01[170] = {
ASSET_mad_space_ginja_scene_short_values_01
};

CnkNormalStream17 mad_space_ginja_scene_vertices_01 = {
ASSET_mad_space_ginja_scene_vertices_01
};

NJS_CNK_MODEL mad_space_ginja_scene_model_01_01 = {
#include "assets/stg59D/mad_space_ginja_scene_model_01_01.inc"
    mad_space_ginja_scene_model_01_01_fields_0((Sint32*)&mad_space_ginja_scene_vertices_01, mad_space_ginja_scene_short_values_01)
};

NJS_CNK_OBJECT SpringObj1 = {
#include "assets/stg59D/_rename_SpringObj1.inc"
    _rename_SpringObj1_fields_0(&mad_space_ginja_scene_model_01_01, NULL, NULL)
};

Sint16 mad_space_ginja_scene_short_values_02[120] = {
ASSET_mad_space_ginja_scene_short_values_02
};

CnkNormalStream16 mad_space_ginja_scene_vertices_02 = {
ASSET_mad_space_ginja_scene_vertices_02
};

NJS_CNK_MODEL mad_space_ginja_scene_model_02_01 = {
#include "assets/stg59D/mad_space_ginja_scene_model_02_01.inc"
    mad_space_ginja_scene_model_02_01_fields_0((Sint32*)&mad_space_ginja_scene_vertices_02, mad_space_ginja_scene_short_values_02)
};

NJS_CNK_OBJECT SpringObj2 = {
#include "assets/stg59D/_rename_SpringObj2.inc"
    _rename_SpringObj2_fields_0(&mad_space_ginja_scene_model_02_01, &SpringObj1, NULL)
};

Sint16 mad_space_ginja_scene_short_values_03[280] = {
ASSET_mad_space_ginja_scene_short_values_03
};

CnkNormalStream18 mad_space_ginja_scene_vertices_03 = {
ASSET_mad_space_ginja_scene_vertices_03
};

NJS_CNK_MODEL mad_space_ginja_scene_model_03 = {
#include "assets/stg59D/mad_space_ginja_scene_model_03.inc"
    mad_space_ginja_scene_model_03_fields_0((Sint32*)&mad_space_ginja_scene_vertices_03, mad_space_ginja_scene_short_values_03)
};

Sint16 mad_space_ginja_scene_short_values_04[214] = {
ASSET_mad_space_ginja_scene_short_values_04
};

CnkNormalStream18 mad_space_ginja_scene_vertices_04 = {
ASSET_mad_space_ginja_scene_vertices_04
};

NJS_CNK_MODEL mad_space_ginja_scene_model_04 = {
#include "assets/stg59D/mad_space_ginja_scene_model_04.inc"
    mad_space_ginja_scene_model_04_fields_0((Sint32*)&mad_space_ginja_scene_vertices_04, mad_space_ginja_scene_short_values_04)
};

NJS_CNK_OBJECT SpringObj4 = {
#include "assets/stg59D/_rename_SpringObj4.inc"
    _rename_SpringObj4_fields_0(&mad_space_ginja_scene_model_04, NULL, NULL)
};

Sint16 mad_space_ginja_scene_short_values_05[120] = {
ASSET_mad_space_ginja_scene_short_values_05
};

CnkNormalStream16 mad_space_ginja_scene_vertices_05 = {
ASSET_mad_space_ginja_scene_vertices_05
};

NJS_CNK_MODEL mad_space_ginja_scene_model_05 = {
#include "assets/stg59D/mad_space_ginja_scene_model_05.inc"
    mad_space_ginja_scene_model_05_fields_0((Sint32*)&mad_space_ginja_scene_vertices_05, mad_space_ginja_scene_short_values_05)
};

NJS_CNK_OBJECT SpringObj3 = {
#include "assets/stg59D/_rename_SpringObj3.inc"
    _rename_SpringObj3_fields_0(&mad_space_ginja_scene_model_05, &SpringObj4, NULL)
};

Sint16 mad_space_ginja_scene_short_values_06[214] = {
ASSET_mad_space_ginja_scene_short_values_06
};

CnkNormalStream14 mad_space_ginja_scene_vertices_06 = {
ASSET_mad_space_ginja_scene_vertices_06
};

NJS_CNK_MODEL mad_space_ginja_scene_model_06 = {
#include "assets/stg59D/mad_space_ginja_scene_model_06.inc"
    mad_space_ginja_scene_model_06_fields_0((Sint32*)&mad_space_ginja_scene_vertices_06, mad_space_ginja_scene_short_values_06)
};

NJS_POINT3 mad_space_ginja_scene_positions_01[17] = {
ASSET_mad_space_ginja_scene_positions_01
};

NJS_VECTOR mad_space_ginja_scene_vectors_01_01[17] = {
ASSET_mad_space_ginja_scene_vectors_01_01
};

NJS_TEX mad_space_ginja_scene_uvs_01[46] = {
ASSET_mad_space_ginja_scene_uvs_01
};

GJS_ARRAY mad_space_ginja_scene_vertex_arrays_01[4] = {
#include "assets/stg59D/mad_space_ginja_scene_vertex_arrays_01.inc"
    { mad_space_ginja_scene_vertex_arrays_01_fields_0(mad_space_ginja_scene_positions_01) },
    { mad_space_ginja_scene_vertex_arrays_01_fields_1(mad_space_ginja_scene_vectors_01_01) },
    { mad_space_ginja_scene_vertex_arrays_01_fields_2(mad_space_ginja_scene_uvs_01) },
    { mad_space_ginja_scene_vertex_arrays_01_fields_3(NULL) },
};

GJS_MATERIAL mad_space_ginja_scene_materials_01[10] = {
ASSET_mad_space_ginja_scene_materials_01
};

GJS_MATERIAL mad_space_ginja_scene_materials_02[1] = {
ASSET_mad_space_ginja_scene_materials_02
};

Uint8 mad_space_ginja_scene_byte_values_01[64] __attribute__((aligned(32))) = {
ASSET_mad_space_ginja_scene_byte_values_01
};

Uint8 mad_space_ginja_scene_byte_values_02[160] __attribute__((aligned(32))) = {
ASSET_mad_space_ginja_scene_byte_values_02
};

GJS_MESHSET mad_space_ginja_scene_mesh_sets_01[2] = {
#include "assets/stg59D/mad_space_ginja_scene_mesh_sets_01.inc"
    { mad_space_ginja_scene_mesh_sets_01_fields_0(mad_space_ginja_scene_materials_01, mad_space_ginja_scene_byte_values_01) },
    { mad_space_ginja_scene_mesh_sets_01_fields_1(mad_space_ginja_scene_materials_02, mad_space_ginja_scene_byte_values_02) },
};

GJS_MODEL mad_space_ginja_scene_model_07 = {
#include "assets/stg59D/mad_space_ginja_scene_model_07.inc"
    mad_space_ginja_scene_model_07_fields_0(mad_space_ginja_scene_vertex_arrays_01, NULL, mad_space_ginja_scene_mesh_sets_01, NULL)
};

GJS_OBJECT SpringGjObj2 = {
#include "assets/stg59D/_rename_SpringGjObj2.inc"
    _rename_SpringGjObj2_fields_0(&mad_space_ginja_scene_model_07, NULL, NULL)
};

NJS_POINT3 mad_space_ginja_scene_positions_02[16] = {
ASSET_mad_space_ginja_scene_positions_02
};

NJS_VECTOR mad_space_ginja_scene_vectors_02_01[16] = {
ASSET_mad_space_ginja_scene_vectors_02_01
};

NJS_TEX mad_space_ginja_scene_uvs_02[32] = {
ASSET_mad_space_ginja_scene_uvs_02
};

GJS_ARRAY mad_space_ginja_scene_vertex_arrays_02[4] = {
#include "assets/stg59D/mad_space_ginja_scene_vertex_arrays_02.inc"
    { mad_space_ginja_scene_vertex_arrays_02_fields_0(mad_space_ginja_scene_positions_02) },
    { mad_space_ginja_scene_vertex_arrays_02_fields_1(mad_space_ginja_scene_vectors_02_01) },
    { mad_space_ginja_scene_vertex_arrays_02_fields_2(mad_space_ginja_scene_uvs_02) },
    { mad_space_ginja_scene_vertex_arrays_02_fields_3(NULL) },
};

GJS_MATERIAL mad_space_ginja_scene_materials_03[10] = {
ASSET_mad_space_ginja_scene_materials_03
};

Uint8 mad_space_ginja_scene_byte_values_03[160] __attribute__((aligned(32))) = {
ASSET_mad_space_ginja_scene_byte_values_03
};

GJS_MESHSET mad_space_ginja_scene_mesh_sets_02[1] = {
#include "assets/stg59D/mad_space_ginja_scene_mesh_sets_02.inc"
    { mad_space_ginja_scene_mesh_sets_02_fields_0(mad_space_ginja_scene_materials_03, mad_space_ginja_scene_byte_values_03) },
};

GJS_MODEL mad_space_ginja_scene_model_08 = {
#include "assets/stg59D/mad_space_ginja_scene_model_08.inc"
    mad_space_ginja_scene_model_08_fields_0(mad_space_ginja_scene_vertex_arrays_02, NULL, mad_space_ginja_scene_mesh_sets_02, NULL)
};

GJS_OBJECT SpringGjObj3 = {
#include "assets/stg59D/_rename_SpringGjObj3.inc"
    _rename_SpringGjObj3_fields_0(&mad_space_ginja_scene_model_08, &SpringGjObj2, NULL)
};

NJS_POINT3 mad_space_ginja_scene_positions_03[18] = {
ASSET_mad_space_ginja_scene_positions_03
};

NJS_VECTOR mad_space_ginja_scene_vectors_03_01[18] = {
ASSET_mad_space_ginja_scene_vectors_03_01
};

NJS_TEX mad_space_ginja_scene_uvs_03[80] = {
ASSET_mad_space_ginja_scene_uvs_03
};

GJS_ARRAY mad_space_ginja_scene_vertex_arrays_03[4] = {
#include "assets/stg59D/mad_space_ginja_scene_vertex_arrays_03.inc"
    { mad_space_ginja_scene_vertex_arrays_03_fields_0(mad_space_ginja_scene_positions_03) },
    { mad_space_ginja_scene_vertex_arrays_03_fields_1(mad_space_ginja_scene_vectors_03_01) },
    { mad_space_ginja_scene_vertex_arrays_03_fields_2(mad_space_ginja_scene_uvs_03) },
    { mad_space_ginja_scene_vertex_arrays_03_fields_3(NULL) },
};

GJS_MATERIAL mad_space_ginja_scene_materials_04[10] = {
ASSET_mad_space_ginja_scene_materials_04
};

Uint8 mad_space_ginja_scene_byte_values_04[320] __attribute__((aligned(32))) = {
ASSET_mad_space_ginja_scene_byte_values_04
};

GJS_MESHSET mad_space_ginja_scene_mesh_sets_03[1] = {
#include "assets/stg59D/mad_space_ginja_scene_mesh_sets_03.inc"
    { mad_space_ginja_scene_mesh_sets_03_fields_0(mad_space_ginja_scene_materials_04, mad_space_ginja_scene_byte_values_04) },
};

GJS_MODEL SpringGjModel1 = {
#include "assets/stg59D/_rename_SpringGjModel1.inc"
    _rename_SpringGjModel1_fields_0(mad_space_ginja_scene_vertex_arrays_03, NULL, mad_space_ginja_scene_mesh_sets_03, NULL)
};

NJS_POINT3 mad_space_ginja_scene_positions_04[18] = {
ASSET_mad_space_ginja_scene_positions_04
};

NJS_VECTOR mad_space_ginja_scene_vectors_04[18] = {
ASSET_mad_space_ginja_scene_vectors_04
};

NJS_TEX mad_space_ginja_scene_uvs_04[60] = {
ASSET_mad_space_ginja_scene_uvs_04
};

GJS_ARRAY mad_space_ginja_scene_vertex_arrays_04[4] = {
#include "assets/stg59D/mad_space_ginja_scene_vertex_arrays_04.inc"
    { mad_space_ginja_scene_vertex_arrays_04_fields_0(mad_space_ginja_scene_positions_04) },
    { mad_space_ginja_scene_vertex_arrays_04_fields_1(mad_space_ginja_scene_vectors_04) },
    { mad_space_ginja_scene_vertex_arrays_04_fields_2(mad_space_ginja_scene_uvs_04) },
    { mad_space_ginja_scene_vertex_arrays_04_fields_3(NULL) },
};

GJS_MATERIAL mad_space_ginja_scene_materials_05[10] = {
ASSET_mad_space_ginja_scene_materials_05
};

GJS_MATERIAL mad_space_ginja_scene_materials_06[1] = {
ASSET_mad_space_ginja_scene_materials_06
};

Uint8 mad_space_ginja_scene_byte_values_05[64] __attribute__((aligned(32))) = {
ASSET_mad_space_ginja_scene_byte_values_05
};

Uint8 mad_space_ginja_scene_byte_values_06[224] __attribute__((aligned(32))) = {
ASSET_mad_space_ginja_scene_byte_values_06
};

GJS_MESHSET mad_space_ginja_scene_mesh_sets_04[2] = {
#include "assets/stg59D/mad_space_ginja_scene_mesh_sets_04.inc"
    { mad_space_ginja_scene_mesh_sets_04_fields_0(mad_space_ginja_scene_materials_05, mad_space_ginja_scene_byte_values_05) },
    { mad_space_ginja_scene_mesh_sets_04_fields_1(mad_space_ginja_scene_materials_06, mad_space_ginja_scene_byte_values_06) },
};

GJS_MODEL mad_space_ginja_scene_model_09 = {
#include "assets/stg59D/mad_space_ginja_scene_model_09.inc"
    mad_space_ginja_scene_model_09_fields_0(mad_space_ginja_scene_vertex_arrays_04, NULL, mad_space_ginja_scene_mesh_sets_04, NULL)
};

GJS_OBJECT SpringGjObj1 = {
#include "assets/stg59D/_rename_SpringGjObj1.inc"
    _rename_SpringGjObj1_fields_0(&mad_space_ginja_scene_model_09, NULL, NULL)
};

NJS_POINT3 mad_space_ginja_scene_positions_05[16] = {
ASSET_mad_space_ginja_scene_positions_05
};

NJS_VECTOR mad_space_ginja_scene_vectors_05[16] = {
ASSET_mad_space_ginja_scene_vectors_05
};

NJS_TEX mad_space_ginja_scene_uvs_05[32] = {
ASSET_mad_space_ginja_scene_uvs_05
};

GJS_ARRAY mad_space_ginja_scene_vertex_arrays_05[4] = {
#include "assets/stg59D/mad_space_ginja_scene_vertex_arrays_05.inc"
    { mad_space_ginja_scene_vertex_arrays_05_fields_0(mad_space_ginja_scene_positions_05) },
    { mad_space_ginja_scene_vertex_arrays_05_fields_1(mad_space_ginja_scene_vectors_05) },
    { mad_space_ginja_scene_vertex_arrays_05_fields_2(mad_space_ginja_scene_uvs_05) },
    { mad_space_ginja_scene_vertex_arrays_05_fields_3(NULL) },
};

GJS_MATERIAL mad_space_ginja_scene_materials_07[10] = {
ASSET_mad_space_ginja_scene_materials_07
};

Uint8 mad_space_ginja_scene_byte_values_07[160] __attribute__((aligned(32))) = {
ASSET_mad_space_ginja_scene_byte_values_07
};

GJS_MESHSET mad_space_ginja_scene_mesh_sets_05[1] = {
#include "assets/stg59D/mad_space_ginja_scene_mesh_sets_05.inc"
    { mad_space_ginja_scene_mesh_sets_05_fields_0(mad_space_ginja_scene_materials_07, mad_space_ginja_scene_byte_values_07) },
};

GJS_MODEL mad_space_ginja_scene_model_10 = {
#include "assets/stg59D/mad_space_ginja_scene_model_10.inc"
    mad_space_ginja_scene_model_10_fields_0(mad_space_ginja_scene_vertex_arrays_05, NULL, mad_space_ginja_scene_mesh_sets_05, NULL)
};

GJS_OBJECT SpringGjObj4 = {
#include "assets/stg59D/_rename_SpringGjObj4.inc"
    _rename_SpringGjObj4_fields_0(&mad_space_ginja_scene_model_10, &SpringGjObj1, NULL)
};

NJS_POINT3 mad_space_ginja_scene_positions_06[14] = {
ASSET_mad_space_ginja_scene_positions_06
};

NJS_VECTOR mad_space_ginja_scene_vectors_06[14] = {
ASSET_mad_space_ginja_scene_vectors_06
};

NJS_TEX mad_space_ginja_scene_uvs_06[60] = {
ASSET_mad_space_ginja_scene_uvs_06
};

GJS_ARRAY mad_space_ginja_scene_vertex_arrays_06[4] = {
#include "assets/stg59D/mad_space_ginja_scene_vertex_arrays_06.inc"
    { mad_space_ginja_scene_vertex_arrays_06_fields_0(mad_space_ginja_scene_positions_06) },
    { mad_space_ginja_scene_vertex_arrays_06_fields_1(mad_space_ginja_scene_vectors_06) },
    { mad_space_ginja_scene_vertex_arrays_06_fields_2(mad_space_ginja_scene_uvs_06) },
    { mad_space_ginja_scene_vertex_arrays_06_fields_3(NULL) },
};

GJS_MATERIAL mad_space_ginja_scene_materials_08[10] = {
ASSET_mad_space_ginja_scene_materials_08
};

Uint8 mad_space_ginja_scene_byte_values_08[224] __attribute__((aligned(32))) = {
ASSET_mad_space_ginja_scene_byte_values_08
};

GJS_MESHSET mad_space_ginja_scene_mesh_sets_06[1] = {
#include "assets/stg59D/mad_space_ginja_scene_mesh_sets_06.inc"
    { mad_space_ginja_scene_mesh_sets_06_fields_0(mad_space_ginja_scene_materials_08, mad_space_ginja_scene_byte_values_08) },
};

GJS_MODEL SpringGjModel2 = {
#include "assets/stg59D/_rename_SpringGjModel2.inc"
    _rename_SpringGjModel2_fields_0(mad_space_ginja_scene_vertex_arrays_06, NULL, mad_space_ginja_scene_mesh_sets_06, NULL)
};


#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>
#include "samt/ninja/njtexture.h"
#include "common/model_render_info.h"

CCL_INFO spr_colli_info[1] = {
ASSET_spr_colli_info
};

CCL_INFO spr_colli_info_b[1] = {
ASSET_spr_colli_info_b
};

extern NJS_TEXLIST spring_TexList;

ModelRenderInfo SpringObjArr[6] = {
#include "assets/stg44D/_rename_SpringObjArr.inc"
    { _rename_SpringObjArr_fields_0(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_1(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_2(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_3(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_4(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_5(&spring_TexList, NULL) },
};

char mad_space_ginja_dust01_name[7] __attribute__((aligned(8))) = "dust01";
