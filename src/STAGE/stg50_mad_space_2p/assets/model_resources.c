#include "assets/stg50D/model_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"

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
    CnkDiffuseVertex vertices[14];
    Uint32 end;
} CnkDiffuseStream14;
size_assert(CnkDiffuseStream14,236);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[20];
    Uint32 end;
} CnkDiffuseStream20;
size_assert(CnkDiffuseStream20,332);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;
size_assert(CnkDiffuseStream26,428);
extern char mad_space_2p_model_miu128_mad003_name[14];
extern NJS_TEXNAME mad_space_2p_model_texture_names_01[1];
extern NJS_TEXLIST SmallIntactTextures;
extern NJS_POINT3 mad_space_2p_model_01_vertex_arrays_positions[59];
extern Uint32 mad_space_2p_model_01_vertex_arrays_colors_01[59];
extern NJS_TEX mad_space_2p_model_01_vertex_arrays_uvs_02[114];
extern GJS_ARRAY mad_space_2p_model_01_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_model_01_opaque_mesh_sets_mesh_materials[10];
extern Uint8 mad_space_2p_model_01_opaque_mesh_sets_display_list[448];
extern GJS_MESHSET mad_space_2p_model_01_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_2p_model_model_01;
extern GJS_OBJECT SmallIntact;
extern NJS_TEXNAME mad_space_2p_model_texture_names_02[1];
extern NJS_TEXLIST SmallBrokenTextures;
extern NJS_POINT3 mad_space_2p_model_02_vertex_arrays_positions[100];
extern Uint32 mad_space_2p_model_02_vertex_arrays_colors_01[100];
extern NJS_TEX mad_space_2p_model_02_vertex_arrays_uvs_02[153];
extern GJS_ARRAY mad_space_2p_model_02_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_model_02_opaque_mesh_sets_mesh_materials[10];
extern Uint8 mad_space_2p_model_02_opaque_mesh_sets_display_list[576];
extern GJS_MESHSET mad_space_2p_model_02_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_2p_model_model_02;
extern GJS_OBJECT SmallBroken;
extern NJS_TEXNAME mad_space_2p_model_texture_names_03[1];
extern NJS_TEXLIST LargeIntactTextures;
extern NJS_POINT3 mad_space_2p_model_03_vertex_arrays_positions[37];
extern Uint32 mad_space_2p_model_03_vertex_arrays_colors_01[37];
extern NJS_TEX mad_space_2p_model_03_vertex_arrays_uvs_02[72];
extern GJS_ARRAY mad_space_2p_model_03_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_model_03_opaque_mesh_sets_mesh_materials[10];
extern Uint8 mad_space_2p_model_03_opaque_mesh_sets_display_list[288];
extern GJS_MESHSET mad_space_2p_model_03_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_2p_model_model_03;
extern GJS_OBJECT LargeIntact;
extern NJS_TEXNAME mad_space_2p_model_texture_names_04[1];
extern NJS_TEXLIST LargeBrokenTextures;
extern NJS_POINT3 mad_space_2p_model_04_vertex_arrays_positions[64];
extern Uint32 mad_space_2p_model_04_vertex_arrays_colors_01[64];
extern NJS_TEX mad_space_2p_model_04_vertex_arrays_uvs_02[90];
extern GJS_ARRAY mad_space_2p_model_04_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_model_04_opaque_mesh_sets_mesh_materials[10];
extern Uint8 mad_space_2p_model_04_opaque_mesh_sets_display_list[384];
extern GJS_MESHSET mad_space_2p_model_04_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_2p_model_model_04;
extern GJS_OBJECT LargeBroken;
extern NJS_TEXNAME mad_space_2p_model_texture_names_05[1];
extern NJS_TEXLIST SmallFragmentTextures;
extern Sint16 mad_space_2p_model_polygons_01[130];
extern CnkDiffuseStream26 mad_space_2p_model_05_vertices;
extern NJS_CNK_MODEL mad_space_2p_model_model_05;
extern NJS_CNK_OBJECT SmallFragment;
extern NJS_TEXNAME mad_space_2p_model_texture_names_06[1];
extern NJS_TEXLIST MiddleFragmentTextures;
extern Sint16 mad_space_2p_model_polygons_02[112];
extern CnkDiffuseStream20 mad_space_2p_model_06_vertices;
extern NJS_CNK_MODEL mad_space_2p_model_model_06;
extern NJS_CNK_OBJECT MiddleFragment;
extern NJS_TEXNAME mad_space_2p_model_texture_names_07[1];
extern NJS_TEXLIST LargeFragmentTextures;
extern Sint16 mad_space_2p_model_polygons_03[86];
extern CnkDiffuseStream14 mad_space_2p_model_07_vertices;
extern NJS_CNK_MODEL mad_space_2p_model_model_07;
extern NJS_CNK_OBJECT LargeFragment;

char mad_space_2p_model_miu128_mad003_name[14] __attribute__((aligned(4))) = "miu128_mad003";

NJS_TEXNAME mad_space_2p_model_texture_names_01[1] = {
#include "assets/stg50D/mad_space_2p_model_texture_names_01.inc"
    { mad_space_2p_model_texture_names_01_fields_0(mad_space_2p_model_miu128_mad003_name) },
};

NJS_TEXLIST SmallIntactTextures = {
#include "assets/stg50D/SmallIntactTextures.inc"
    SmallIntactTextures_fields_0(mad_space_2p_model_texture_names_01)
};

NJS_POINT3 mad_space_2p_model_01_vertex_arrays_positions[59] = {
ASSET_mad_space_2p_model_01_vertex_arrays_positions
};

Uint32 mad_space_2p_model_01_vertex_arrays_colors_01[59] = {
ASSET_mad_space_2p_model_01_vertex_arrays_colors_01
};

NJS_TEX mad_space_2p_model_01_vertex_arrays_uvs_02[114] = {
ASSET_mad_space_2p_model_01_vertex_arrays_uvs_02
};

GJS_ARRAY mad_space_2p_model_01_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_model_01_vertex_arrays.inc"
    { mad_space_2p_model_01_vertex_arrays_fields_0(mad_space_2p_model_01_vertex_arrays_positions) },
    { mad_space_2p_model_01_vertex_arrays_fields_1(mad_space_2p_model_01_vertex_arrays_colors_01) },
    { mad_space_2p_model_01_vertex_arrays_fields_2(mad_space_2p_model_01_vertex_arrays_uvs_02) },
    { mad_space_2p_model_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_model_01_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_model_01_opaque_mesh_sets_mesh_materials
};

Uint8 mad_space_2p_model_01_opaque_mesh_sets_display_list[448] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_model_01_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_2p_model_01_opaque_mesh_sets[1] = {
#include "assets/stg50D/mad_space_2p_model_01_opaque_mesh_sets.inc"
    { mad_space_2p_model_01_opaque_mesh_sets_fields_0(mad_space_2p_model_01_opaque_mesh_sets_mesh_materials, mad_space_2p_model_01_opaque_mesh_sets_display_list) },
};

GJS_MODEL mad_space_2p_model_model_01 = {
#include "assets/stg50D/mad_space_2p_model_model_01.inc"
    mad_space_2p_model_model_01_fields_0(mad_space_2p_model_01_vertex_arrays, NULL, mad_space_2p_model_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT SmallIntact = {
#include "assets/stg50D/SmallIntact.inc"
    SmallIntact_fields_0(&mad_space_2p_model_model_01, NULL, NULL)
};

NJS_TEXNAME mad_space_2p_model_texture_names_02[1] = {
#include "assets/stg50D/mad_space_2p_model_texture_names_02.inc"
    { mad_space_2p_model_texture_names_02_fields_0(mad_space_2p_model_miu128_mad003_name) },
};

NJS_TEXLIST SmallBrokenTextures = {
#include "assets/stg50D/SmallBrokenTextures.inc"
    SmallBrokenTextures_fields_0(mad_space_2p_model_texture_names_02)
};

NJS_POINT3 mad_space_2p_model_02_vertex_arrays_positions[100] = {
ASSET_mad_space_2p_model_02_vertex_arrays_positions
};

Uint32 mad_space_2p_model_02_vertex_arrays_colors_01[100] = {
ASSET_mad_space_2p_model_02_vertex_arrays_colors_01
};

NJS_TEX mad_space_2p_model_02_vertex_arrays_uvs_02[153] = {
ASSET_mad_space_2p_model_02_vertex_arrays_uvs_02
};

GJS_ARRAY mad_space_2p_model_02_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_model_02_vertex_arrays.inc"
    { mad_space_2p_model_02_vertex_arrays_fields_0(mad_space_2p_model_02_vertex_arrays_positions) },
    { mad_space_2p_model_02_vertex_arrays_fields_1(mad_space_2p_model_02_vertex_arrays_colors_01) },
    { mad_space_2p_model_02_vertex_arrays_fields_2(mad_space_2p_model_02_vertex_arrays_uvs_02) },
    { mad_space_2p_model_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_model_02_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_model_02_opaque_mesh_sets_mesh_materials
};

Uint8 mad_space_2p_model_02_opaque_mesh_sets_display_list[576] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_model_02_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_2p_model_02_opaque_mesh_sets[1] = {
#include "assets/stg50D/mad_space_2p_model_02_opaque_mesh_sets.inc"
    { mad_space_2p_model_02_opaque_mesh_sets_fields_0(mad_space_2p_model_02_opaque_mesh_sets_mesh_materials, mad_space_2p_model_02_opaque_mesh_sets_display_list) },
};

GJS_MODEL mad_space_2p_model_model_02 = {
#include "assets/stg50D/mad_space_2p_model_model_02.inc"
    mad_space_2p_model_model_02_fields_0(mad_space_2p_model_02_vertex_arrays, NULL, mad_space_2p_model_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT SmallBroken = {
#include "assets/stg50D/SmallBroken.inc"
    SmallBroken_fields_0(&mad_space_2p_model_model_02, NULL, NULL)
};

NJS_TEXNAME mad_space_2p_model_texture_names_03[1] = {
#include "assets/stg50D/mad_space_2p_model_texture_names_03.inc"
    { mad_space_2p_model_texture_names_03_fields_0(mad_space_2p_model_miu128_mad003_name) },
};

NJS_TEXLIST LargeIntactTextures = {
#include "assets/stg50D/LargeIntactTextures.inc"
    LargeIntactTextures_fields_0(mad_space_2p_model_texture_names_03)
};

NJS_POINT3 mad_space_2p_model_03_vertex_arrays_positions[37] = {
ASSET_mad_space_2p_model_03_vertex_arrays_positions
};

Uint32 mad_space_2p_model_03_vertex_arrays_colors_01[37] = {
ASSET_mad_space_2p_model_03_vertex_arrays_colors_01
};

NJS_TEX mad_space_2p_model_03_vertex_arrays_uvs_02[72] = {
ASSET_mad_space_2p_model_03_vertex_arrays_uvs_02
};

GJS_ARRAY mad_space_2p_model_03_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_model_03_vertex_arrays.inc"
    { mad_space_2p_model_03_vertex_arrays_fields_0(mad_space_2p_model_03_vertex_arrays_positions) },
    { mad_space_2p_model_03_vertex_arrays_fields_1(mad_space_2p_model_03_vertex_arrays_colors_01) },
    { mad_space_2p_model_03_vertex_arrays_fields_2(mad_space_2p_model_03_vertex_arrays_uvs_02) },
    { mad_space_2p_model_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_model_03_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_model_03_opaque_mesh_sets_mesh_materials
};

Uint8 mad_space_2p_model_03_opaque_mesh_sets_display_list[288] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_model_03_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_2p_model_03_opaque_mesh_sets[1] = {
#include "assets/stg50D/mad_space_2p_model_03_opaque_mesh_sets.inc"
    { mad_space_2p_model_03_opaque_mesh_sets_fields_0(mad_space_2p_model_03_opaque_mesh_sets_mesh_materials, mad_space_2p_model_03_opaque_mesh_sets_display_list) },
};

GJS_MODEL mad_space_2p_model_model_03 = {
#include "assets/stg50D/mad_space_2p_model_model_03.inc"
    mad_space_2p_model_model_03_fields_0(mad_space_2p_model_03_vertex_arrays, NULL, mad_space_2p_model_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT LargeIntact = {
#include "assets/stg50D/LargeIntact.inc"
    LargeIntact_fields_0(&mad_space_2p_model_model_03, NULL, NULL)
};

NJS_TEXNAME mad_space_2p_model_texture_names_04[1] = {
#include "assets/stg50D/mad_space_2p_model_texture_names_04.inc"
    { mad_space_2p_model_texture_names_04_fields_0(mad_space_2p_model_miu128_mad003_name) },
};

NJS_TEXLIST LargeBrokenTextures = {
#include "assets/stg50D/LargeBrokenTextures.inc"
    LargeBrokenTextures_fields_0(mad_space_2p_model_texture_names_04)
};

NJS_POINT3 mad_space_2p_model_04_vertex_arrays_positions[64] = {
ASSET_mad_space_2p_model_04_vertex_arrays_positions
};

Uint32 mad_space_2p_model_04_vertex_arrays_colors_01[64] = {
ASSET_mad_space_2p_model_04_vertex_arrays_colors_01
};

NJS_TEX mad_space_2p_model_04_vertex_arrays_uvs_02[90] = {
ASSET_mad_space_2p_model_04_vertex_arrays_uvs_02
};

GJS_ARRAY mad_space_2p_model_04_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_model_04_vertex_arrays.inc"
    { mad_space_2p_model_04_vertex_arrays_fields_0(mad_space_2p_model_04_vertex_arrays_positions) },
    { mad_space_2p_model_04_vertex_arrays_fields_1(mad_space_2p_model_04_vertex_arrays_colors_01) },
    { mad_space_2p_model_04_vertex_arrays_fields_2(mad_space_2p_model_04_vertex_arrays_uvs_02) },
    { mad_space_2p_model_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_model_04_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_model_04_opaque_mesh_sets_mesh_materials
};

Uint8 mad_space_2p_model_04_opaque_mesh_sets_display_list[384] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_model_04_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_2p_model_04_opaque_mesh_sets[1] = {
#include "assets/stg50D/mad_space_2p_model_04_opaque_mesh_sets.inc"
    { mad_space_2p_model_04_opaque_mesh_sets_fields_0(mad_space_2p_model_04_opaque_mesh_sets_mesh_materials, mad_space_2p_model_04_opaque_mesh_sets_display_list) },
};

GJS_MODEL mad_space_2p_model_model_04 = {
#include "assets/stg50D/mad_space_2p_model_model_04.inc"
    mad_space_2p_model_model_04_fields_0(mad_space_2p_model_04_vertex_arrays, NULL, mad_space_2p_model_04_opaque_mesh_sets, NULL)
};

GJS_OBJECT LargeBroken = {
#include "assets/stg50D/LargeBroken.inc"
    LargeBroken_fields_0(&mad_space_2p_model_model_04, NULL, NULL)
};

NJS_TEXNAME mad_space_2p_model_texture_names_05[1] = {
#include "assets/stg50D/mad_space_2p_model_texture_names_05.inc"
    { mad_space_2p_model_texture_names_05_fields_0(mad_space_2p_model_miu128_mad003_name) },
};

NJS_TEXLIST SmallFragmentTextures = {
#include "assets/stg50D/SmallFragmentTextures.inc"
    SmallFragmentTextures_fields_0(mad_space_2p_model_texture_names_05)
};

Sint16 mad_space_2p_model_polygons_01[130] = {
ASSET_mad_space_2p_model_polygons_01
};

CnkDiffuseStream26 mad_space_2p_model_05_vertices = {
ASSET_mad_space_2p_model_05_vertices
};

NJS_CNK_MODEL mad_space_2p_model_model_05 = {
#include "assets/stg50D/mad_space_2p_model_model_05.inc"
    mad_space_2p_model_model_05_fields_0((Sint32*)&mad_space_2p_model_05_vertices, mad_space_2p_model_polygons_01)
};

NJS_CNK_OBJECT SmallFragment = {
#include "assets/stg50D/SmallFragment.inc"
    SmallFragment_fields_0(&mad_space_2p_model_model_05, NULL, NULL)
};

NJS_TEXNAME mad_space_2p_model_texture_names_06[1] = {
#include "assets/stg50D/mad_space_2p_model_texture_names_06.inc"
    { mad_space_2p_model_texture_names_06_fields_0(mad_space_2p_model_miu128_mad003_name) },
};

NJS_TEXLIST MiddleFragmentTextures = {
#include "assets/stg50D/MiddleFragmentTextures.inc"
    MiddleFragmentTextures_fields_0(mad_space_2p_model_texture_names_06)
};

Sint16 mad_space_2p_model_polygons_02[112] = {
ASSET_mad_space_2p_model_polygons_02
};

CnkDiffuseStream20 mad_space_2p_model_06_vertices = {
ASSET_mad_space_2p_model_06_vertices
};

NJS_CNK_MODEL mad_space_2p_model_model_06 = {
#include "assets/stg50D/mad_space_2p_model_model_06.inc"
    mad_space_2p_model_model_06_fields_0((Sint32*)&mad_space_2p_model_06_vertices, mad_space_2p_model_polygons_02)
};

NJS_CNK_OBJECT MiddleFragment = {
#include "assets/stg50D/MiddleFragment.inc"
    MiddleFragment_fields_0(&mad_space_2p_model_model_06, NULL, NULL)
};

NJS_TEXNAME mad_space_2p_model_texture_names_07[1] = {
#include "assets/stg50D/mad_space_2p_model_texture_names_07.inc"
    { mad_space_2p_model_texture_names_07_fields_0(mad_space_2p_model_miu128_mad003_name) },
};

NJS_TEXLIST LargeFragmentTextures = {
#include "assets/stg50D/LargeFragmentTextures.inc"
    LargeFragmentTextures_fields_0(mad_space_2p_model_texture_names_07)
};

Sint16 mad_space_2p_model_polygons_03[86] = {
ASSET_mad_space_2p_model_polygons_03
};

CnkDiffuseStream14 mad_space_2p_model_07_vertices = {
ASSET_mad_space_2p_model_07_vertices
};

NJS_CNK_MODEL mad_space_2p_model_model_07 = {
#include "assets/stg50D/mad_space_2p_model_model_07.inc"
    mad_space_2p_model_model_07_fields_0((Sint32*)&mad_space_2p_model_07_vertices, mad_space_2p_model_polygons_03)
};

NJS_CNK_OBJECT LargeFragment = {
#include "assets/stg50D/LargeFragment.inc"
    LargeFragment_fields_0(&mad_space_2p_model_model_07, NULL, NULL)
};

NJS_TEXLIST *mad_space_2p_model_texture_list_table[8] = {
#include "assets/stg50D/mad_space_2p_model_texture_list_table.inc"
    mad_space_2p_model_texture_list_table_fields_0(&SmallIntactTextures, &LargeIntactTextures, &SmallBrokenTextures, &LargeBrokenTextures, &SmallFragmentTextures, &MiddleFragmentTextures, &LargeFragmentTextures),
};

CCL_INFO SmallCollision[2] = {
ASSET_SmallCollision
};

CCL_INFO LargeCollision[2] = {
ASSET_LargeCollision
};

Uint32 FirstColor =
ASSET_FirstColor
;
Uint32 SecondColor = 0xFFFFE0D0u;

char mad_space_2p_model_miu128_meh004_name[14] __attribute__((aligned(32))) = "miu128_meh004";

char mad_space_2p_model_miu128_meh010_name[14] __attribute__((aligned(4))) = "miu128_meh010";

NJS_TEXNAME mad_space_2p_model_texture_names_08[2] = {
#include "assets/stg50D/mad_space_2p_model_texture_names_08.inc"
    { mad_space_2p_model_texture_names_08_fields_0(mad_space_2p_model_miu128_meh004_name) },
    { mad_space_2p_model_texture_names_08_fields_1(mad_space_2p_model_miu128_meh010_name) },
};

NJS_TEXLIST PlanterTextures = {
#include "assets/stg50D/PlanterTextures.inc"
    PlanterTextures_fields_0(mad_space_2p_model_texture_names_08)
};

#include "assets/stg50D/model_resources_vertex_streams.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern char mad_space_2p_model_miu128_meh004_name[14];
extern char mad_space_2p_model_miu128_meh010_name[14];
extern NJS_TEXNAME mad_space_2p_model_texture_names_08[2];
extern NJS_TEXLIST PlanterTextures;
extern NJS_POINT3 mad_space_2p_miu_panel_models_vertex_arrays_positions[33];
extern Uint32 mad_space_2p_miu_panel_models_vertex_arrays_colors_01[33];
extern NJS_TEX mad_space_2p_miu_panel_models_vertex_arrays_uvs_02[52];
extern GJS_ARRAY mad_space_2p_miu_panel_models_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_miu_panel_models_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL mad_space_2p_miu_panel_models_opaque_mesh_sets_mesh_materials_01[1];
extern Uint8 mad_space_2p_miu_panel_models_opaque_mesh_sets_display_list[128];
extern Uint8 mad_space_2p_miu_panel_models_opaque_mesh_sets_display_list_01[96];
extern GJS_MESHSET mad_space_2p_miu_panel_models_opaque_mesh_sets[2];
extern GJS_MODEL mad_space_2p_miu_panel_models_model;
extern GJS_OBJECT mad_space_2p_miu_panel_models_object;
extern GJS_OBJECT PlanterObject;

NJS_POINT3 mad_space_2p_miu_panel_models_vertex_arrays_positions[33] = {
ASSET_mad_space_2p_miu_panel_models_vertex_arrays_positions
};

Uint32 mad_space_2p_miu_panel_models_vertex_arrays_colors_01[33] = {
ASSET_mad_space_2p_miu_panel_models_vertex_arrays_colors_01
};

NJS_TEX mad_space_2p_miu_panel_models_vertex_arrays_uvs_02[52] = {
ASSET_mad_space_2p_miu_panel_models_vertex_arrays_uvs_02
};

GJS_ARRAY mad_space_2p_miu_panel_models_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_miu_panel_models_vertex_arrays.inc"
    { mad_space_2p_miu_panel_models_vertex_arrays_fields_0(mad_space_2p_miu_panel_models_vertex_arrays_positions) },
    { mad_space_2p_miu_panel_models_vertex_arrays_fields_1(mad_space_2p_miu_panel_models_vertex_arrays_colors_01) },
    { mad_space_2p_miu_panel_models_vertex_arrays_fields_2(mad_space_2p_miu_panel_models_vertex_arrays_uvs_02) },
    { mad_space_2p_miu_panel_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_miu_panel_models_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_miu_panel_models_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL mad_space_2p_miu_panel_models_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_mad_space_2p_miu_panel_models_opaque_mesh_sets_mesh_materials_01
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_2p_miu_panel_models_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_miu_panel_models_opaque_mesh_sets_display_list
};

Uint8 mad_space_2p_miu_panel_models_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_miu_panel_models_opaque_mesh_sets_display_list_01
};

GJS_MESHSET mad_space_2p_miu_panel_models_opaque_mesh_sets[2] = {
#include "assets/stg50D/mad_space_2p_miu_panel_models_opaque_mesh_sets.inc"
    { mad_space_2p_miu_panel_models_opaque_mesh_sets_fields_0(mad_space_2p_miu_panel_models_opaque_mesh_sets_mesh_materials, mad_space_2p_miu_panel_models_opaque_mesh_sets_display_list) },
    { mad_space_2p_miu_panel_models_opaque_mesh_sets_fields_1(mad_space_2p_miu_panel_models_opaque_mesh_sets_mesh_materials_01, mad_space_2p_miu_panel_models_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL mad_space_2p_miu_panel_models_model = {
#include "assets/stg50D/mad_space_2p_miu_panel_models_model.inc"
    mad_space_2p_miu_panel_models_model_fields_0(mad_space_2p_miu_panel_models_vertex_arrays, NULL, mad_space_2p_miu_panel_models_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_2p_miu_panel_models_object = {
#include "assets/stg50D/mad_space_2p_miu_panel_models_object.inc"
    mad_space_2p_miu_panel_models_object_fields_0(&mad_space_2p_miu_panel_models_model, NULL, NULL)
};

GJS_OBJECT PlanterObject = {
#include "assets/stg50D/PlanterObject.inc"
    PlanterObject_fields_0(NULL, &mad_space_2p_miu_panel_models_object, NULL)
};

extern NJS_TEXLIST PlanterTextures;
NJS_TEXLIST *mad_space_2p_miu_panel_models_texture_list_table[] = {
#include "assets/stg50D/mad_space_2p_miu_panel_models_texture_list_table.inc"
    mad_space_2p_miu_panel_models_texture_list_table_fields_0(&PlanterTextures),
};
