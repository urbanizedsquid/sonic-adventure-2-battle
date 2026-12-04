#include "assets/stg56D/scenery_ginja_models_display_lists.inc"

/* Pickup textures and model geometry. */
/* Ginja scene assets. */
#include "sa2b_types.h"
#include "samt/ninja/gjmodel.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char eternal_engine_2p_sikake_01_128_name[14];
extern char eternal_engine_2p_sikake_02_128_name_scenery_ginja_models[14];
extern char eternal_engine_2p_sikake_08_64_name[13];
extern char eternal_engine_2p_sikake_15_64_name[13];
extern NJS_TEXNAME eternal_engine_2p_scenery_ginja_models_texture_names[4];
extern NJS_TEXLIST eternal_engine_2p_scenery_ginja_models_texture_list;
extern NJS_POINT3 eternal_engine_2p_scenery_ginja_models_positions_01[43];
extern NJS_VECTOR eternal_engine_2p_scenery_ginja_models_vectors_01[43];
extern NJS_TEX triple_spring_head_texcoords[114];
extern GJS_ARRAY eternal_engine_2p_scenery_ginja_models_01_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_scenery_ginja_models_materials_01[10];
extern GJS_MATERIAL eternal_engine_2p_scenery_ginja_models_materials_02[1];
extern GJS_MATERIAL eternal_engine_2p_scenery_ginja_models_materials_03[1];
extern Uint8 eternal_engine_2p_scenery_ginja_models_01_opaque_mesh_sets_display_list[192];
extern Uint8 eternal_engine_2p_scenery_ginja_models_01_opaque_mesh_sets_display_list_01[96];
extern Uint8 eternal_engine_2p_scenery_ginja_models_01_opaque_mesh_sets_display_list_02[64];
extern Uint8 eternal_engine_2p_scenery_ginja_models_01_opaque_mesh_sets_display_list_03[128];
extern GJS_MESHSET eternal_engine_2p_scenery_ginja_models_01_opaque_mesh_sets[4];
extern GJS_MODEL eternal_engine_2p_scenery_ginja_models_model_01;
extern NJS_POINT3 eternal_engine_2p_scenery_ginja_models_positions_02[38];
extern NJS_VECTOR eternal_engine_2p_scenery_ginja_models_vectors_02[38];
extern NJS_TEX eternal_engine_2p_scenery_ginja_models_uvs_02[80];
extern GJS_ARRAY eternal_engine_2p_scenery_ginja_models_02_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_scenery_ginja_models_materials_04[10];
extern GJS_MATERIAL eternal_engine_2p_scenery_ginja_models_materials_05[1];
extern GJS_MATERIAL eternal_engine_2p_scenery_ginja_models_materials_06[1];
extern Uint8 eternal_engine_2p_scenery_ginja_models_02_opaque_mesh_sets_display_list[288];
extern Uint8 eternal_engine_2p_scenery_ginja_models_02_opaque_mesh_sets_display_list_01[96];
extern Uint8 eternal_engine_2p_scenery_ginja_models_02_opaque_mesh_sets_display_list_02[32];
extern GJS_MESHSET eternal_engine_2p_scenery_ginja_models_02_opaque_mesh_sets[3];
extern GJS_MODEL eternal_engine_2p_scenery_ginja_models_model_02;

char eternal_engine_2p_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char eternal_engine_2p_sikake_02_128_name_scenery_ginja_models[14] __attribute__((aligned(4))) = "sikake_02_128";

char eternal_engine_2p_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char eternal_engine_2p_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME eternal_engine_2p_scenery_ginja_models_texture_names[4] = {
#include "assets/stg56D/eternal_engine_2p_scenery_ginja_models_texture_names.inc"
    { eternal_engine_2p_scenery_ginja_models_texture_names_fields_0(eternal_engine_2p_sikake_01_128_name) },
    { eternal_engine_2p_scenery_ginja_models_texture_names_fields_1(eternal_engine_2p_sikake_02_128_name_scenery_ginja_models) },
    { eternal_engine_2p_scenery_ginja_models_texture_names_fields_2(eternal_engine_2p_sikake_08_64_name) },
    { eternal_engine_2p_scenery_ginja_models_texture_names_fields_3(eternal_engine_2p_sikake_15_64_name) },
};

NJS_TEXLIST eternal_engine_2p_scenery_ginja_models_texture_list = {
#include "assets/stg56D/eternal_engine_2p_scenery_ginja_models_texture_list.inc"
    eternal_engine_2p_scenery_ginja_models_texture_list_fields_0(eternal_engine_2p_scenery_ginja_models_texture_names)
};

NJS_POINT3 eternal_engine_2p_scenery_ginja_models_positions_01[43] = {
ASSET_eternal_engine_2p_scenery_ginja_models_positions_01
};

NJS_VECTOR eternal_engine_2p_scenery_ginja_models_vectors_01[43] = {
ASSET_eternal_engine_2p_scenery_ginja_models_vectors_01
};

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_eternal_engine_2p_scenery_ginja_models_uvs_01
};

GJS_ARRAY eternal_engine_2p_scenery_ginja_models_01_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_scenery_ginja_models_01_vertex_arrays.inc"
    { eternal_engine_2p_scenery_ginja_models_01_vertex_arrays_fields_0(eternal_engine_2p_scenery_ginja_models_positions_01) },
    { eternal_engine_2p_scenery_ginja_models_01_vertex_arrays_fields_1(eternal_engine_2p_scenery_ginja_models_vectors_01) },
    { eternal_engine_2p_scenery_ginja_models_01_vertex_arrays_fields_2(triple_spring_head_texcoords) },
    { eternal_engine_2p_scenery_ginja_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_scenery_ginja_models_materials_01[10] = {
ASSET_eternal_engine_2p_scenery_ginja_models_materials_01
};

GJS_MATERIAL eternal_engine_2p_scenery_ginja_models_materials_02[1] = {
ASSET_eternal_engine_2p_scenery_ginja_models_materials_02
};

GJS_MATERIAL eternal_engine_2p_scenery_ginja_models_materials_03[1] = {
ASSET_eternal_engine_2p_scenery_ginja_models_materials_03
};

Uint8 eternal_engine_2p_scenery_ginja_models_01_opaque_mesh_sets_display_list[192] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_scenery_ginja_models_01_opaque_mesh_sets_display_list
};

Uint8 eternal_engine_2p_scenery_ginja_models_01_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_scenery_ginja_models_01_opaque_mesh_sets_display_list_01
};

Uint8 eternal_engine_2p_scenery_ginja_models_01_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_scenery_ginja_models_01_opaque_mesh_sets_display_list_02
};

Uint8 eternal_engine_2p_scenery_ginja_models_01_opaque_mesh_sets_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_scenery_ginja_models_01_opaque_mesh_sets_display_list_03
};

GJS_MESHSET eternal_engine_2p_scenery_ginja_models_01_opaque_mesh_sets[4] = {
#include "assets/stg56D/eternal_engine_2p_scenery_ginja_models_01_opaque_mesh_sets.inc"
    { eternal_engine_2p_scenery_ginja_models_01_opaque_mesh_sets_fields_0(eternal_engine_2p_scenery_ginja_models_materials_01, eternal_engine_2p_scenery_ginja_models_01_opaque_mesh_sets_display_list) },
    { eternal_engine_2p_scenery_ginja_models_01_opaque_mesh_sets_fields_1(eternal_engine_2p_scenery_ginja_models_materials_02, eternal_engine_2p_scenery_ginja_models_01_opaque_mesh_sets_display_list_01) },
    { eternal_engine_2p_scenery_ginja_models_01_opaque_mesh_sets_fields_2(NULL, eternal_engine_2p_scenery_ginja_models_01_opaque_mesh_sets_display_list_02) },
    { eternal_engine_2p_scenery_ginja_models_01_opaque_mesh_sets_fields_3(eternal_engine_2p_scenery_ginja_models_materials_03, eternal_engine_2p_scenery_ginja_models_01_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL eternal_engine_2p_scenery_ginja_models_model_01 = {
#include "assets/stg56D/eternal_engine_2p_scenery_ginja_models_model_01.inc"
    eternal_engine_2p_scenery_ginja_models_model_01_fields_0(eternal_engine_2p_scenery_ginja_models_01_vertex_arrays, NULL, eternal_engine_2p_scenery_ginja_models_01_opaque_mesh_sets, NULL)
};

NJS_POINT3 eternal_engine_2p_scenery_ginja_models_positions_02[38] = {
ASSET_eternal_engine_2p_scenery_ginja_models_positions_02
};

NJS_VECTOR eternal_engine_2p_scenery_ginja_models_vectors_02[38] = {
ASSET_eternal_engine_2p_scenery_ginja_models_vectors_02
};

NJS_TEX eternal_engine_2p_scenery_ginja_models_uvs_02[80] = {
ASSET_eternal_engine_2p_scenery_ginja_models_uvs_02
};

GJS_ARRAY eternal_engine_2p_scenery_ginja_models_02_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_scenery_ginja_models_02_vertex_arrays.inc"
    { eternal_engine_2p_scenery_ginja_models_02_vertex_arrays_fields_0(eternal_engine_2p_scenery_ginja_models_positions_02) },
    { eternal_engine_2p_scenery_ginja_models_02_vertex_arrays_fields_1(eternal_engine_2p_scenery_ginja_models_vectors_02) },
    { eternal_engine_2p_scenery_ginja_models_02_vertex_arrays_fields_2(eternal_engine_2p_scenery_ginja_models_uvs_02) },
    { eternal_engine_2p_scenery_ginja_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_scenery_ginja_models_materials_04[10] = {
ASSET_eternal_engine_2p_scenery_ginja_models_materials_04
};

GJS_MATERIAL eternal_engine_2p_scenery_ginja_models_materials_05[1] = {
ASSET_eternal_engine_2p_scenery_ginja_models_materials_05
};

GJS_MATERIAL eternal_engine_2p_scenery_ginja_models_materials_06[1] = {
ASSET_eternal_engine_2p_scenery_ginja_models_materials_06
};

Uint8 eternal_engine_2p_scenery_ginja_models_02_opaque_mesh_sets_display_list[288] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_scenery_ginja_models_02_opaque_mesh_sets_display_list
};

Uint8 eternal_engine_2p_scenery_ginja_models_02_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_scenery_ginja_models_02_opaque_mesh_sets_display_list_01
};

Uint8 eternal_engine_2p_scenery_ginja_models_02_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_scenery_ginja_models_02_opaque_mesh_sets_display_list_02
};

GJS_MESHSET eternal_engine_2p_scenery_ginja_models_02_opaque_mesh_sets[3] = {
#include "assets/stg56D/eternal_engine_2p_scenery_ginja_models_02_opaque_mesh_sets.inc"
    { eternal_engine_2p_scenery_ginja_models_02_opaque_mesh_sets_fields_0(eternal_engine_2p_scenery_ginja_models_materials_04, eternal_engine_2p_scenery_ginja_models_02_opaque_mesh_sets_display_list) },
    { eternal_engine_2p_scenery_ginja_models_02_opaque_mesh_sets_fields_1(eternal_engine_2p_scenery_ginja_models_materials_05, eternal_engine_2p_scenery_ginja_models_02_opaque_mesh_sets_display_list_01) },
    { eternal_engine_2p_scenery_ginja_models_02_opaque_mesh_sets_fields_2(eternal_engine_2p_scenery_ginja_models_materials_06, eternal_engine_2p_scenery_ginja_models_02_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL eternal_engine_2p_scenery_ginja_models_model_02 = {
#include "assets/stg56D/eternal_engine_2p_scenery_ginja_models_model_02.inc"
    eternal_engine_2p_scenery_ginja_models_model_02_fields_0(eternal_engine_2p_scenery_ginja_models_02_vertex_arrays, NULL, eternal_engine_2p_scenery_ginja_models_02_opaque_mesh_sets, NULL)
};

#include <samt/sonic/c_colli.h>
NJS_TEXLIST *eternal_engine_2p_scenery_ginja_models_texture_list_table[2]={
#include "assets/stg56D/eternal_engine_2p_scenery_ginja_models_texture_list_table.inc"
    eternal_engine_2p_scenery_ginja_models_texture_list_table_fields_0(&eternal_engine_2p_scenery_ginja_models_texture_list),
};
CCL_INFO eternal_engine_2p_scenery_ginja_models_collision_shapes={
ASSET_eternal_engine_2p_scenery_ginja_models_collision_shapes
};
f32 EternalEngine2pSpringStiffness=
ASSET_EternalEngine2pSpringStiffness
;
f32 EternalEngine2pSpringImpulse=
ASSET_EternalEngine2pSpringImpulse
;
f32 EternalEngine2pSpringDamping=
ASSET_EternalEngine2pSpringDamping
;

#include "assets/stg56D/fragment_and_switch_r.inc"

/* Pickup textures and model geometry. */
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "OBJECT/chunk_geometry.h"
#define CNK_VERTEX_HEADER(words) (((Uint32)(words) << 16) | NJD_CV_VN)
#define CNK_VERTEX_RANGE(count, first) (((Uint32)(count) << 16) | (first))
#define CNK_DIFFUSE_HEADER(words) (((Uint32)(words)<<16)|NJD_CV_D8)
#define CNK_POSITION_HEADER(words) (((Uint32)(words) << 16) | NJD_CV)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
extern char eternal_engine_2p_fragment_and_switch_sikake_02_128_name[14];
extern NJS_TEXNAME eternal_engine_2p_fragment_and_switch_01_texture_names[1];
extern NJS_TEXLIST eternal_engine_2p_fragment_and_switch_texture_list_01;
extern Sint16 eternal_engine_2p_fragment_and_switch_model_01_polygons[334];
extern CnkNormalStream34 eternal_engine_2p_fragment_and_switch_01_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_fragment_and_switch_model_01;
extern char eternal_engine_2p_fragment_and_switch_sikake_06_64_name[13];
extern NJS_TEXNAME eternal_engine_2p_fragment_and_switch_02_texture_names[1];
extern NJS_TEXLIST eternal_engine_2p_fragment_and_switch_texture_list_02;
extern Sint16 eternal_engine_2p_fragment_and_switch_model_02_polygons[44];
extern CnkNormalStream10 eternal_engine_2p_fragment_and_switch_02_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_fragment_and_switch_model_02;

char eternal_engine_2p_fragment_and_switch_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

NJS_TEXNAME eternal_engine_2p_fragment_and_switch_01_texture_names[1] = {
#include "assets/stg56D/eternal_engine_2p_fragment_and_switch_01_texture_names.inc"
    { eternal_engine_2p_fragment_and_switch_01_texture_names_fields_0(eternal_engine_2p_fragment_and_switch_sikake_02_128_name) },
};

NJS_TEXLIST eternal_engine_2p_fragment_and_switch_texture_list_01 = {
#include "assets/stg56D/eternal_engine_2p_fragment_and_switch_texture_list_01.inc"
    eternal_engine_2p_fragment_and_switch_texture_list_01_fields_0(eternal_engine_2p_fragment_and_switch_01_texture_names)
};

Sint16 eternal_engine_2p_fragment_and_switch_model_01_polygons[334] = {
ASSET_eternal_engine_2p_fragment_and_switch_model_01_polygons
};

CnkNormalStream34 eternal_engine_2p_fragment_and_switch_01_vertices = {
ASSET_eternal_engine_2p_fragment_and_switch_01_vertices
};

NJS_CNK_MODEL eternal_engine_2p_fragment_and_switch_model_01 = {
#include "assets/stg56D/eternal_engine_2p_fragment_and_switch_model_01.inc"
    eternal_engine_2p_fragment_and_switch_model_01_fields_0((Sint32*)&eternal_engine_2p_fragment_and_switch_01_vertices, eternal_engine_2p_fragment_and_switch_model_01_polygons)
};

char eternal_engine_2p_fragment_and_switch_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

NJS_TEXNAME eternal_engine_2p_fragment_and_switch_02_texture_names[1] = {
#include "assets/stg56D/eternal_engine_2p_fragment_and_switch_02_texture_names.inc"
    { eternal_engine_2p_fragment_and_switch_02_texture_names_fields_0(eternal_engine_2p_fragment_and_switch_sikake_06_64_name) },
};

NJS_TEXLIST eternal_engine_2p_fragment_and_switch_texture_list_02 = {
#include "assets/stg56D/eternal_engine_2p_fragment_and_switch_texture_list_02.inc"
    eternal_engine_2p_fragment_and_switch_texture_list_02_fields_0(eternal_engine_2p_fragment_and_switch_02_texture_names)
};

Sint16 eternal_engine_2p_fragment_and_switch_model_02_polygons[44] = {
ASSET_eternal_engine_2p_fragment_and_switch_model_02_polygons
};

CnkNormalStream10 eternal_engine_2p_fragment_and_switch_02_vertices = {
ASSET_eternal_engine_2p_fragment_and_switch_02_vertices
};

NJS_CNK_MODEL eternal_engine_2p_fragment_and_switch_model_02 = {
#include "assets/stg56D/eternal_engine_2p_fragment_and_switch_model_02.inc"
    eternal_engine_2p_fragment_and_switch_model_02_fields_0((Sint32*)&eternal_engine_2p_fragment_and_switch_02_vertices, eternal_engine_2p_fragment_and_switch_model_02_polygons)
};

/* One ten-UV strip, animation state, model registry and collision info. */
#include <sa2b_types.h>
#include <samt/sonic/uvcng.h>
#include <common/fragment_collapse.h>
typedef struct {
    s16 plistoff;
    s16 adduvnum;
    NJS_TEX uv[10];
} UvStrip10;
typedef struct {
    s16 stripnum;
    s16 stride;
    UvStrip10 strip;
} UvProgram1x10;
typedef char verify_program48[sizeof(UvProgram1x10)==48?1:-1];
extern NJS_TEXLIST eternal_engine_2p_fragment_and_switch_texture_list_01;
UvProgram1x10 eternal_engine_2p_fragment_and_switch_uv_program1x10={
ASSET_eternal_engine_2p_fragment_and_switch_uv_program1x10
};
UVCHANGEINFO eternal_engine_2p_fragment_and_switch_uv_change_info={
#include "assets/stg56D/eternal_engine_2p_fragment_and_switch_uv_change_info.inc"
    eternal_engine_2p_fragment_and_switch_uv_change_info_fields_0(NULL, (s16*)&eternal_engine_2p_fragment_and_switch_uv_program1x10, NULL, NULL, NULL)
};
FragmentCollapseRenderInfo eternal_engine_2p_fragment_and_switch_fragment_collapse_render_info={1,&eternal_engine_2p_fragment_and_switch_texture_list_01,0,NULL};
CCL_INFO eternal_engine_2p_fragment_and_switch_collision_shapes={
ASSET_eternal_engine_2p_fragment_and_switch_collision_shapes
};

#include "assets/stg56D/chunk_fixture_models.inc"

/* Pickup textures and model geometry. */
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#define CNK_VERTEX_HEADER(words) (((Uint32)(words) << 16) | NJD_CV_VN)
#define CNK_VERTEX_RANGE(count, first) (((Uint32)(count) << 16) | (first))
#define CNK_DIFFUSE_HEADER(words) (((Uint32)(words)<<16)|NJD_CV_D8)
#define CNK_POSITION_HEADER(words) (((Uint32)(words) << 16) | NJD_CV)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
extern char TextureNameSikake0764[13];
extern NJS_TEXNAME eternal_engine_2p_chunk_fixture_models_texture_names[1];
extern NJS_TEXLIST eternal_engine_2p_chunk_fixture_models_texture_list;
extern Sint16 eternal_engine_2p_chunk_fixture_models_model_polygons[52];
extern CnkDiffuseStream8 eternal_engine_2p_chunk_fixture_models_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_chunk_fixture_models_model;

char TextureNameSikake0764[13] __attribute__((aligned(4))) = "sikake_07_64";

NJS_TEXNAME eternal_engine_2p_chunk_fixture_models_texture_names[1] = {
#include "assets/stg56D/eternal_engine_2p_chunk_fixture_models_texture_names.inc"
    { eternal_engine_2p_chunk_fixture_models_texture_names_fields_0(TextureNameSikake0764) },
};

NJS_TEXLIST eternal_engine_2p_chunk_fixture_models_texture_list = {
#include "assets/stg56D/eternal_engine_2p_chunk_fixture_models_texture_list.inc"
    eternal_engine_2p_chunk_fixture_models_texture_list_fields_0(eternal_engine_2p_chunk_fixture_models_texture_names)
};

Sint16 eternal_engine_2p_chunk_fixture_models_model_polygons[52] = {
ASSET_eternal_engine_2p_chunk_fixture_models_model_polygons
};

CnkDiffuseStream8 eternal_engine_2p_chunk_fixture_models_vertices = {
ASSET_eternal_engine_2p_chunk_fixture_models_vertices
};

NJS_CNK_MODEL eternal_engine_2p_chunk_fixture_models_model = {
#include "assets/stg56D/eternal_engine_2p_chunk_fixture_models_model.inc"
    eternal_engine_2p_chunk_fixture_models_model_fields_0((Sint32*)&eternal_engine_2p_chunk_fixture_models_vertices, eternal_engine_2p_chunk_fixture_models_model_polygons)
};

#include "assets/stg56D/scenery_ginja_models.inc"

/* Pickup textures and model geometry. */
/* Typed scene assets; explicit32-byte member alignment reconstructs original zero boundaries. Historical source alignment directives are unknown. No storage arrays represent those boundaries. */
#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/uvcng.h>
/* UvChangeCnk reads3 strips with4 signed16 UV pairs each. */
typedef struct {
    s16 plistoff;
    s16 adduvnum;
    NJS_TEX uv[4];
} Strip4;
typedef struct {
    s16 stripnum;
    s16 stride;
    Strip4 strips[3];
} UvProgram3x4;
typedef char uv_program64[sizeof(UvProgram3x4)==64?1:-1];
UvProgram3x4 eternal_engine_2p_stage_uv_and_model_uv_program3x4 = {
ASSET_eternal_engine_2p_stage_uv_and_model_uv_program3x4
};
UVCHANGEINFO eternal_engine_2p_stage_uv_and_model_uv_change_info = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_uv_change_info.inc"
    eternal_engine_2p_stage_uv_and_model_uv_change_info_fields_0(NULL, (s16*)&eternal_engine_2p_stage_uv_and_model_uv_program3x4, NULL, NULL, NULL)
};
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#define CNK_VERTEX_HEADER(words) (((Uint32)(words) << 16) | NJD_CV_VN)
#define CNK_VERTEX_RANGE(count, first) (((Uint32)(count) << 16) | (first))
#define CNK_DIFFUSE_HEADER(words) (((Uint32)(words)<<16)|NJD_CV_D8)
#define CNK_POSITION_HEADER(words) (((Uint32)(words) << 16) | NJD_CV)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
extern char eternal_engine_2p_stage_uv_and_model_sikake_06_64_name[13];
extern char TextureNameSikake0864[13];
extern NJS_TEXNAME eternal_engine_2p_stage_uv_and_model_01_texture_names[2];
extern NJS_TEXLIST eternal_engine_2p_stage_uv_and_model_texture_list_01;
extern Sint16 eternal_engine_2p_stage_uv_and_model_model_01_polygons[238];
extern CnkNormalStream28 eternal_engine_2p_stage_uv_and_model_01_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_stage_uv_and_model_model_01;

char eternal_engine_2p_stage_uv_and_model_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char TextureNameSikake0864[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME eternal_engine_2p_stage_uv_and_model_01_texture_names[2] = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_01_texture_names.inc"
    { eternal_engine_2p_stage_uv_and_model_01_texture_names_fields_0(eternal_engine_2p_stage_uv_and_model_sikake_06_64_name) },
    { eternal_engine_2p_stage_uv_and_model_01_texture_names_fields_1(TextureNameSikake0864) },
};

NJS_TEXLIST eternal_engine_2p_stage_uv_and_model_texture_list_01 = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_texture_list_01.inc"
    eternal_engine_2p_stage_uv_and_model_texture_list_01_fields_0(eternal_engine_2p_stage_uv_and_model_01_texture_names)
};

Sint16 eternal_engine_2p_stage_uv_and_model_model_01_polygons[238] = {
ASSET_eternal_engine_2p_stage_uv_and_model_model_01_polygons
};

CnkNormalStream28 eternal_engine_2p_stage_uv_and_model_01_vertices = {
ASSET_eternal_engine_2p_stage_uv_and_model_01_vertices
};

NJS_CNK_MODEL eternal_engine_2p_stage_uv_and_model_model_01 = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_model_01.inc"
    eternal_engine_2p_stage_uv_and_model_model_01_fields_0((Sint32*)&eternal_engine_2p_stage_uv_and_model_01_vertices, eternal_engine_2p_stage_uv_and_model_model_01_polygons)
};

NJS_MATERIAL eternal_engine_2p_stage_uv_and_model_02_materials[4] = {
ASSET_eternal_engine_2p_stage_uv_and_model_02_materials
};
Sint16 eternal_engine_2p_sikake_uv_and_collision_mo_l_01_mesh_sets_polygon_indices[57] = {
ASSET_lbl_56_data_2E0D4
};

/* Typed BASIC mesh/model assets. Original labels retained. */
#include <sa2b_types.h>
#include <samt/ninja/njbasic.h>
/* Original GC records end at the UV pointer,24 bytes. */
typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} BasicMeshsetGC;
typedef char mesh_size_check[sizeof(BasicMeshsetGC)==24?1:-1];
extern NJS_MATERIAL eternal_engine_2p_stage_uv_and_model_02_materials[4];
extern Sint16 eternal_engine_2p_sikake_uv_and_collision_mo_l_01_mesh_sets_polygon_indices[57];
extern Sint16 eternalengine_2p_scenery_ginja_models_halfwords[6];
extern Sint16 eternalengine_2p_scenery_ginja_models_halfwords_2[14];
extern Sint16 eternalengine_2p_scenery_ginja_models_halfwords_3[6];
extern NJS_TEX eternal_engine_2p_stage_uv_and_model_uvs_01[46];
extern NJS_TEX eternal_engine_2p_stage_uv_and_model_uvs_02[4];
extern NJS_TEX eternal_engine_2p_stage_uv_and_model_uvs_03[10];
extern NJS_TEX eternal_engine_2p_stage_uv_and_model_uvs_04[4];
extern BasicMeshsetGC eternal_engine_2p_stage_uv_and_model_01_model_mesh_sets[4];
extern NJS_POINT3 eternal_engine_2p_stage_uv_and_model_02_positions[26];
extern NJS_POINT3 eternal_engine_2p_stage_uv_and_model_02_normals[26];
extern NJS_MODEL eternal_engine_2p_stage_uv_and_model_01_model;
extern NJS_OBJECT eternal_engine_2p_stage_uv_and_model_object_01;
extern NJS_MATERIAL eternal_engine_2p_stage_uv_and_model_03_materials[1];
extern Sint16 eternal_engine_2p_stage_uv_and_model_02_model_mesh_sets_polygon_indices[16];
extern NJS_TEX eternal_engine_2p_stage_uv_and_model_uvs_05[12];
extern BasicMeshsetGC eternal_engine_2p_stage_uv_and_model_02_model_mesh_sets[1];
extern NJS_POINT3 eternal_engine_2p_stage_uv_and_model_03_positions[8];
extern NJS_POINT3 eternal_engine_2p_stage_uv_and_model_03_normals[8];
extern NJS_MODEL eternal_engine_2p_stage_uv_and_model_02_model;
/* Preserve the genuine8-aligned first array from its prior provider; the57-word predecessor ends2bytes earlier. */
Sint16 eternalengine_2p_scenery_ginja_models_halfwords[6] __attribute__((aligned(8))) = {
ASSET_lbl_56_data_2E148
};
Sint16 eternalengine_2p_scenery_ginja_models_halfwords_2[14] = {
ASSET_lbl_56_data_2E154
};
Sint16 eternalengine_2p_scenery_ginja_models_halfwords_3[6] = {
ASSET_lbl_56_data_2E170
};
NJS_TEX eternal_engine_2p_stage_uv_and_model_uvs_01[46] = {
ASSET_eternal_engine_2p_stage_uv_and_model_uvs_01
};
NJS_TEX eternal_engine_2p_stage_uv_and_model_uvs_02[4] = {
ASSET_eternal_engine_2p_stage_uv_and_model_uvs_02
};
NJS_TEX eternal_engine_2p_stage_uv_and_model_uvs_03[10] = {
ASSET_eternal_engine_2p_stage_uv_and_model_uvs_03
};
NJS_TEX eternal_engine_2p_stage_uv_and_model_uvs_04[4] = {
ASSET_eternal_engine_2p_stage_uv_and_model_uvs_04
};
BasicMeshsetGC eternal_engine_2p_stage_uv_and_model_01_model_mesh_sets[4] = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_01_model_mesh_sets.inc"
    { eternal_engine_2p_stage_uv_and_model_01_model_mesh_sets_fields_0(eternal_engine_2p_sikake_uv_and_collision_mo_l_01_mesh_sets_polygon_indices, NULL, NULL, NULL, eternal_engine_2p_stage_uv_and_model_uvs_01) },
    { eternal_engine_2p_stage_uv_and_model_01_model_mesh_sets_fields_1(eternalengine_2p_scenery_ginja_models_halfwords, NULL, NULL, NULL, eternal_engine_2p_stage_uv_and_model_uvs_02) },
    { eternal_engine_2p_stage_uv_and_model_01_model_mesh_sets_fields_2(eternalengine_2p_scenery_ginja_models_halfwords_2, NULL, NULL, NULL, eternal_engine_2p_stage_uv_and_model_uvs_03) },
    { eternal_engine_2p_stage_uv_and_model_01_model_mesh_sets_fields_3(eternalengine_2p_scenery_ginja_models_halfwords_3, NULL, NULL, NULL, eternal_engine_2p_stage_uv_and_model_uvs_04) },
};
NJS_POINT3 eternal_engine_2p_stage_uv_and_model_02_positions[26] = {
ASSET_eternal_engine_2p_stage_uv_and_model_02_positions
};
NJS_POINT3 eternal_engine_2p_stage_uv_and_model_02_normals[26] = {
ASSET_eternal_engine_2p_stage_uv_and_model_02_normals
};
NJS_MODEL eternal_engine_2p_stage_uv_and_model_01_model = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_01_model.inc"
    eternal_engine_2p_stage_uv_and_model_01_model_fields_0(eternal_engine_2p_stage_uv_and_model_02_positions, eternal_engine_2p_stage_uv_and_model_02_normals, (NJS_MESHSET*)eternal_engine_2p_stage_uv_and_model_01_model_mesh_sets, eternal_engine_2p_stage_uv_and_model_02_materials)
};
NJS_OBJECT eternal_engine_2p_stage_uv_and_model_object_01 = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_object_01.inc"
    eternal_engine_2p_stage_uv_and_model_object_01_fields_0(&eternal_engine_2p_stage_uv_and_model_01_model, NULL, NULL)
};
NJS_MATERIAL eternal_engine_2p_stage_uv_and_model_03_materials[1] = {
ASSET_eternal_engine_2p_stage_uv_and_model_03_materials
};
Sint16 eternal_engine_2p_stage_uv_and_model_02_model_mesh_sets_polygon_indices[16] = {
ASSET_eternal_engine_2p_stage_uv_and_model_02_model_mesh_sets_polygon_indices
};
NJS_TEX eternal_engine_2p_stage_uv_and_model_uvs_05[12] = {
ASSET_eternal_engine_2p_stage_uv_and_model_uvs_05
};
BasicMeshsetGC eternal_engine_2p_stage_uv_and_model_02_model_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_02_model_mesh_sets.inc"
    { eternal_engine_2p_stage_uv_and_model_02_model_mesh_sets_fields_0(eternal_engine_2p_stage_uv_and_model_02_model_mesh_sets_polygon_indices, NULL, NULL, NULL, eternal_engine_2p_stage_uv_and_model_uvs_05) },
};
NJS_POINT3 eternal_engine_2p_stage_uv_and_model_03_positions[8] = {
ASSET_eternal_engine_2p_stage_uv_and_model_03_positions
};
NJS_POINT3 eternal_engine_2p_stage_uv_and_model_03_normals[8] = {
ASSET_eternal_engine_2p_stage_uv_and_model_03_normals
};
NJS_MODEL eternal_engine_2p_stage_uv_and_model_02_model = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_02_model.inc"
    eternal_engine_2p_stage_uv_and_model_02_model_fields_0(eternal_engine_2p_stage_uv_and_model_03_positions, eternal_engine_2p_stage_uv_and_model_03_normals, (NJS_MESHSET*)eternal_engine_2p_stage_uv_and_model_02_model_mesh_sets, eternal_engine_2p_stage_uv_and_model_03_materials)
};

#include <samt/ninja/njbasic.h>
extern NJS_MODEL eternal_engine_2p_stage_uv_and_model_02_model;
NJS_OBJECT eternal_engine_2p_stage_uv_and_model_object_02={
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_object_02.inc"
    eternal_engine_2p_stage_uv_and_model_object_02_fields_0(&eternal_engine_2p_stage_uv_and_model_02_model, NULL, NULL)
};

#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"

#define CNK_VERTEX_HEADER(words) (((Uint32)(words) << 16) | NJD_CV_VN)
#define CNK_VERTEX_RANGE(count, first) (((Uint32)(count) << 16) | (first))
#define CNK_POSITION_HEADER(words) (((Uint32)(words) << 16) | NJD_CV)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
extern char eternal_engine_2p_stage_uv_and_model_sikake_01_128_name[14];
extern char eternal_engine_2p_stage_uv_and_model_sikake_04_64_name[13];
extern NJS_TEXNAME eternal_engine_2p_stage_uv_and_model_02_texture_names[2];
extern NJS_TEXLIST eternal_engine_2p_stage_uv_and_model_texture_list_02;
extern Sint16 eternal_engine_2p_stage_uv_and_model_model_04_polygons[202];
extern CnkNormalStream34 eternal_engine_2p_stage_uv_and_model_04_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_stage_uv_and_model_model_04;
extern NJS_TEXNAME eternal_engine_2p_stage_uv_and_model_03_texture_names[1];
extern NJS_TEXLIST eternal_engine_2p_stage_uv_and_model_texture_list_03;
extern Sint16 eternal_engine_2p_stage_uv_and_model_model_05_polygons[88];
extern CnkNormalStream24 eternal_engine_2p_stage_uv_and_model_05_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_stage_uv_and_model_model_05;

char eternal_engine_2p_stage_uv_and_model_sikake_01_128_name[14] __attribute__((aligned(32))) = "sikake_01_128";

char eternal_engine_2p_stage_uv_and_model_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME eternal_engine_2p_stage_uv_and_model_02_texture_names[2] = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_02_texture_names.inc"
    { eternal_engine_2p_stage_uv_and_model_02_texture_names_fields_0(eternal_engine_2p_stage_uv_and_model_sikake_01_128_name) },
    { eternal_engine_2p_stage_uv_and_model_02_texture_names_fields_1(eternal_engine_2p_stage_uv_and_model_sikake_04_64_name) },
};

NJS_TEXLIST eternal_engine_2p_stage_uv_and_model_texture_list_02 = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_texture_list_02.inc"
    eternal_engine_2p_stage_uv_and_model_texture_list_02_fields_0(eternal_engine_2p_stage_uv_and_model_02_texture_names)
};

Sint16 eternal_engine_2p_stage_uv_and_model_model_04_polygons[202] = {
ASSET_eternal_engine_2p_stage_uv_and_model_model_04_polygons
};

CnkNormalStream34 eternal_engine_2p_stage_uv_and_model_04_vertices = {
ASSET_eternal_engine_2p_stage_uv_and_model_04_vertices
};

NJS_CNK_MODEL eternal_engine_2p_stage_uv_and_model_model_04 = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_model_04.inc"
    eternal_engine_2p_stage_uv_and_model_model_04_fields_0((Sint32*)&eternal_engine_2p_stage_uv_and_model_04_vertices, eternal_engine_2p_stage_uv_and_model_model_04_polygons)
};

NJS_TEXNAME eternal_engine_2p_stage_uv_and_model_03_texture_names[1] = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_03_texture_names.inc"
    { eternal_engine_2p_stage_uv_and_model_03_texture_names_fields_0(eternal_engine_2p_stage_uv_and_model_sikake_04_64_name) },
};

NJS_TEXLIST eternal_engine_2p_stage_uv_and_model_texture_list_03 = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_texture_list_03.inc"
    eternal_engine_2p_stage_uv_and_model_texture_list_03_fields_0(eternal_engine_2p_stage_uv_and_model_03_texture_names)
};

Sint16 eternal_engine_2p_stage_uv_and_model_model_05_polygons[88] = {
ASSET_eternal_engine_2p_stage_uv_and_model_model_05_polygons
};

CnkNormalStream24 eternal_engine_2p_stage_uv_and_model_05_vertices = {
ASSET_eternal_engine_2p_stage_uv_and_model_05_vertices
};

NJS_CNK_MODEL eternal_engine_2p_stage_uv_and_model_model_05 = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_model_05.inc"
    eternal_engine_2p_stage_uv_and_model_model_05_fields_0((Sint32*)&eternal_engine_2p_stage_uv_and_model_05_vertices, eternal_engine_2p_stage_uv_and_model_model_05_polygons)
};

/* Ginja scene assets. */
#include "sa2b_types.h"
#include "samt/ninja/gjmodel.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX2(position,normal) position,normal
extern NJS_POINT3 eternal_engine_2p_stage_uv_and_model_positions_05[24];
extern NJS_VECTOR eternal_engine_2p_stage_uv_and_model_vectors_01[24];
extern GJS_ARRAY eternal_engine_2p_stage_uv_and_model_06_vertex_arrays[3];
extern GJS_MATERIAL eternal_engine_2p_stage_uv_and_model_materials_03[7];
extern Uint8 eternal_engine_2p_stage_uv_and_model_06_opaque_mesh_sets_display_list[160];
extern GJS_MESHSET eternal_engine_2p_stage_uv_and_model_06_opaque_mesh_sets[1];
extern GJS_MODEL eternal_engine_2p_stage_uv_and_model_model_06;

NJS_POINT3 eternal_engine_2p_stage_uv_and_model_positions_05[24] = {
ASSET_eternal_engine_2p_stage_uv_and_model_positions_05
};

NJS_VECTOR eternal_engine_2p_stage_uv_and_model_vectors_01[24] = {
ASSET_eternal_engine_2p_stage_uv_and_model_vectors_01
};

GJS_ARRAY eternal_engine_2p_stage_uv_and_model_06_vertex_arrays[3] = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_06_vertex_arrays.inc"
    { eternal_engine_2p_stage_uv_and_model_06_vertex_arrays_fields_0(eternal_engine_2p_stage_uv_and_model_positions_05) },
    { eternal_engine_2p_stage_uv_and_model_06_vertex_arrays_fields_1(eternal_engine_2p_stage_uv_and_model_vectors_01) },
    { eternal_engine_2p_stage_uv_and_model_06_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL eternal_engine_2p_stage_uv_and_model_materials_03[7] = {
ASSET_eternal_engine_2p_stage_uv_and_model_materials_03
};

Uint8 eternal_engine_2p_stage_uv_and_model_06_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_stage_uv_and_model_06_opaque_mesh_sets_display_list
};

GJS_MESHSET eternal_engine_2p_stage_uv_and_model_06_opaque_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_06_opaque_mesh_sets.inc"
    { eternal_engine_2p_stage_uv_and_model_06_opaque_mesh_sets_fields_0(eternal_engine_2p_stage_uv_and_model_materials_03, eternal_engine_2p_stage_uv_and_model_06_opaque_mesh_sets_display_list) },
};

GJS_MODEL eternal_engine_2p_stage_uv_and_model_model_06 = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_model_06.inc"
    eternal_engine_2p_stage_uv_and_model_model_06_fields_0(eternal_engine_2p_stage_uv_and_model_06_vertex_arrays, NULL, eternal_engine_2p_stage_uv_and_model_06_opaque_mesh_sets, NULL)
};

/* Typed BASIC mesh/model assets. Original labels retained. */
#include <sa2b_types.h>
#include <samt/ninja/njbasic.h>
/* Original GC records end at the UV pointer,24 bytes. */


extern NJS_MATERIAL eternal_engine_2p_stage_uv_and_model_07_materials[1];
extern Sint16 eternal_engine_2p_stage_uv_and_model_03_model_mesh_sets_polygon_indices[22];
extern BasicMeshsetGC eternal_engine_2p_stage_uv_and_model_03_model_mesh_sets[1];
extern NJS_POINT3 eternal_engine_2p_stage_uv_and_model_07_positions[8];
extern NJS_POINT3 eternal_engine_2p_stage_uv_and_model_07_normals[8];
extern NJS_MODEL eternal_engine_2p_stage_uv_and_model_03_model;
extern NJS_OBJECT eternal_engine_2p_stage_uv_and_model_object_03;
extern char eternal_engine_2p_stage_uv_and_model_sikake_11_64_name[13];
extern NJS_TEXNAME eternal_engine_2p_stage_uv_and_model_04_texture_names[1];
NJS_MATERIAL eternal_engine_2p_stage_uv_and_model_07_materials[1] = {
ASSET_eternal_engine_2p_stage_uv_and_model_07_materials
};
Sint16 eternal_engine_2p_stage_uv_and_model_03_model_mesh_sets_polygon_indices[22] = {
ASSET_eternal_engine_2p_stage_uv_and_model_03_model_mesh_sets_polygon_indices
};
BasicMeshsetGC eternal_engine_2p_stage_uv_and_model_03_model_mesh_sets[1] = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_03_model_mesh_sets.inc"
    { eternal_engine_2p_stage_uv_and_model_03_model_mesh_sets_fields_0(eternal_engine_2p_stage_uv_and_model_03_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};
NJS_POINT3 eternal_engine_2p_stage_uv_and_model_07_positions[8] = {
ASSET_eternal_engine_2p_stage_uv_and_model_07_positions
};
NJS_POINT3 eternal_engine_2p_stage_uv_and_model_07_normals[8] = {
ASSET_eternal_engine_2p_stage_uv_and_model_07_normals
};
NJS_MODEL eternal_engine_2p_stage_uv_and_model_03_model = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_03_model.inc"
    eternal_engine_2p_stage_uv_and_model_03_model_fields_0(eternal_engine_2p_stage_uv_and_model_07_positions, eternal_engine_2p_stage_uv_and_model_07_normals, (NJS_MESHSET*)eternal_engine_2p_stage_uv_and_model_03_model_mesh_sets, eternal_engine_2p_stage_uv_and_model_07_materials)
};
NJS_OBJECT eternal_engine_2p_stage_uv_and_model_object_03 = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_object_03.inc"
    eternal_engine_2p_stage_uv_and_model_object_03_fields_0(&eternal_engine_2p_stage_uv_and_model_03_model, NULL, NULL)
};
char eternal_engine_2p_stage_uv_and_model_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";
NJS_TEXNAME eternal_engine_2p_stage_uv_and_model_04_texture_names[1] = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_04_texture_names.inc"
    { eternal_engine_2p_stage_uv_and_model_04_texture_names_fields_0(eternal_engine_2p_stage_uv_and_model_sikake_11_64_name) },
};

#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"

#define CNK_VERTEX_HEADER(words) (((Uint32)(words) << 16) | NJD_CV_VN)
#define CNK_VERTEX_RANGE(count, first) (((Uint32)(count) << 16) | (first))
#define CNK_DIFFUSE_HEADER(words) (((Uint32)(words)<<16)|NJD_CV_D8)
#define CNK_POSITION_HEADER(words) (((Uint32)(words) << 16) | NJD_CV)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[36];
    Uint32 end;
} CnkDiffuseStream36;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
extern NJS_TEXLIST eternal_engine_2p_stage_uv_and_model_texture_list_04;
extern Sint16 eternal_engine_2p_stage_uv_and_model_model_08_polygons[302];
extern CnkDiffuseStream36 eternal_engine_2p_stage_uv_and_model_08_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_stage_uv_and_model_model_08;
extern Sint16 eternal_engine_2p_stage_uv_and_model_model_09_polygons[16];
extern CnkDiffuseStream4 eternal_engine_2p_stage_uv_and_model_09_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_stage_uv_and_model_model_09;
extern NJS_TEXNAME eternal_engine_2p_stage_uv_and_model_04_texture_names[];

NJS_TEXLIST eternal_engine_2p_stage_uv_and_model_texture_list_04 = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_texture_list_04.inc"
    eternal_engine_2p_stage_uv_and_model_texture_list_04_fields_0(eternal_engine_2p_stage_uv_and_model_04_texture_names)
};

Sint16 eternal_engine_2p_stage_uv_and_model_model_08_polygons[302] = {
ASSET_eternal_engine_2p_stage_uv_and_model_model_08_polygons
};

CnkDiffuseStream36 eternal_engine_2p_stage_uv_and_model_08_vertices = {
ASSET_eternal_engine_2p_stage_uv_and_model_08_vertices
};

NJS_CNK_MODEL eternal_engine_2p_stage_uv_and_model_model_08 = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_model_08.inc"
    eternal_engine_2p_stage_uv_and_model_model_08_fields_0((Sint32*)&eternal_engine_2p_stage_uv_and_model_08_vertices, eternal_engine_2p_stage_uv_and_model_model_08_polygons)
};

Sint16 eternal_engine_2p_stage_uv_and_model_model_09_polygons[16] = {
ASSET_eternal_engine_2p_stage_uv_and_model_model_09_polygons
};

CnkDiffuseStream4 eternal_engine_2p_stage_uv_and_model_09_vertices = {
ASSET_eternal_engine_2p_stage_uv_and_model_09_vertices
};

NJS_CNK_MODEL eternal_engine_2p_stage_uv_and_model_model_09 = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_model_09.inc"
    eternal_engine_2p_stage_uv_and_model_model_09_fields_0((Sint32*)&eternal_engine_2p_stage_uv_and_model_09_vertices, eternal_engine_2p_stage_uv_and_model_model_09_polygons)
};

#include <common/bunchin.h>
extern NJS_TEXLIST eternal_engine_2p_stage_uv_and_model_texture_list_02;
extern NJS_TEXLIST eternal_engine_2p_stage_uv_and_model_texture_list_03;
extern NJS_TEXLIST eternal_engine_2p_ginja_object_models_texture_list;
extern NJS_TEXLIST eternal_engine_2p_stage_uv_and_model_texture_list_04;
BunchinModelBinding EternalEngine2pBunchinCompiledModelBinding={
#include "assets/stg56D/EternalEngine2pBunchinCompiledModelBinding.inc"
    EternalEngine2pBunchinCompiledModelBinding_fields_0(&eternal_engine_2p_stage_uv_and_model_texture_list_02, NULL)
};
NJS_TEXLIST *eternal_engine_2p_stage_uv_and_model_texture_list_table[5]={
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_texture_list_table.inc"
    eternal_engine_2p_stage_uv_and_model_texture_list_table_fields_0(&eternal_engine_2p_stage_uv_and_model_texture_list_03, &eternal_engine_2p_stage_uv_and_model_texture_list_02, &eternal_engine_2p_ginja_object_models_texture_list, &eternal_engine_2p_stage_uv_and_model_texture_list_04),
};
f32 EternalEngine2pBunchinRiseSpeed=
ASSET_EternalEngine2pBunchinRiseSpeed
;
f32 EternalEngine2pBunchinGravity=
ASSET_EternalEngine2pBunchinGravity
;
f32 EternalEngine2pBunchinFallDamping=
ASSET_EternalEngine2pBunchinFallDamping
;
f32 EternalEngine2pBunchinBounceDamping=
ASSET_EternalEngine2pBunchinBounceDamping
;
f32 EternalEngine2pBunchinSpringStrength=
ASSET_EternalEngine2pBunchinSpringStrength
;
CCL_INFO eternal_engine_2p_stage_uv_and_model_collision_shapes[3]={
ASSET_eternal_engine_2p_stage_uv_and_model_collision_shapes
};
f32 EternalEngine2pBunchinDustDensity=
ASSET_EternalEngine2pBunchinDustDensity
;
f32 EternalEngine2pBunchinDustSpeed=
ASSET_EternalEngine2pBunchinDustSpeed
;
f32 EternalEngine2pBunchinDustSize=
ASSET_EternalEngine2pBunchinDustSize
;
u32 EternalEngine2pBunchinWaitFrames=
ASSET_EternalEngine2pBunchinWaitFrames
;
u32 EternalEngine2pBunchinImpactVolume=
ASSET_EternalEngine2pBunchinImpactVolume
;
/* Consumed frame-to-angle multiplier; following original zero bytes stay fallback. */
u32 eternal_engine_2p_stage_uv_and_model_unsigned_word=
ASSET_eternal_engine_2p_stage_uv_and_model_unsigned_word
;

/* Ginja scene assets. */
#include "sa2b_types.h"
#include "samt/ninja/gjmodel.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char eternal_engine_2p_stage_uv_and_model_sikake_20_128_name[14];
extern char eternal_engine_2p_stage_uv_and_model_sikake_21_128_name[14];
extern NJS_TEXNAME eternal_engine_2p_stage_uv_and_model_05_texture_names[2];
extern NJS_TEXLIST eternal_engine_2p_stage_uv_and_model_texture_list_05;
extern NJS_POINT3 eternal_engine_2p_stage_uv_and_model_positions_08[8];
extern NJS_VECTOR eternal_engine_2p_stage_uv_and_model_vectors_02[8];
extern NJS_TEX eternal_engine_2p_stage_uv_and_model_uvs_06[20];
extern GJS_ARRAY eternal_engine_2p_stage_uv_and_model_10_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_stage_uv_and_model_materials_05[10];
extern GJS_MATERIAL eternal_engine_2p_stage_uv_and_model_materials_06[1];
extern Uint8 eternal_engine_2p_stage_uv_and_model_10_opaque_mesh_sets_display_list[32];
extern Uint8 eternal_engine_2p_stage_uv_and_model_10_opaque_mesh_sets_display_list_01[96];
extern GJS_MESHSET eternal_engine_2p_stage_uv_and_model_10_opaque_mesh_sets[2];
extern GJS_MODEL eternal_engine_2p_stage_uv_and_model_model_10;
extern NJS_TEXNAME eternal_engine_2p_stage_uv_and_model_06_texture_names[1];
extern NJS_TEXLIST eternal_engine_2p_stage_uv_and_model_texture_list_06;

char eternal_engine_2p_stage_uv_and_model_sikake_20_128_name[14] __attribute__((aligned(32))) = "sikake_20_128";

char eternal_engine_2p_stage_uv_and_model_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME eternal_engine_2p_stage_uv_and_model_05_texture_names[2] = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_05_texture_names.inc"
    { eternal_engine_2p_stage_uv_and_model_05_texture_names_fields_0(eternal_engine_2p_stage_uv_and_model_sikake_20_128_name) },
    { eternal_engine_2p_stage_uv_and_model_05_texture_names_fields_1(eternal_engine_2p_stage_uv_and_model_sikake_21_128_name) },
};

NJS_TEXLIST eternal_engine_2p_stage_uv_and_model_texture_list_05 = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_texture_list_05.inc"
    eternal_engine_2p_stage_uv_and_model_texture_list_05_fields_0(eternal_engine_2p_stage_uv_and_model_05_texture_names)
};

NJS_POINT3 eternal_engine_2p_stage_uv_and_model_positions_08[8] = {
ASSET_eternal_engine_2p_stage_uv_and_model_positions_08
};

NJS_VECTOR eternal_engine_2p_stage_uv_and_model_vectors_02[8] = {
ASSET_eternal_engine_2p_stage_uv_and_model_vectors_02
};

NJS_TEX eternal_engine_2p_stage_uv_and_model_uvs_06[20] = {
ASSET_eternal_engine_2p_stage_uv_and_model_uvs_06
};

GJS_ARRAY eternal_engine_2p_stage_uv_and_model_10_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_10_vertex_arrays.inc"
    { eternal_engine_2p_stage_uv_and_model_10_vertex_arrays_fields_0(eternal_engine_2p_stage_uv_and_model_positions_08) },
    { eternal_engine_2p_stage_uv_and_model_10_vertex_arrays_fields_1(eternal_engine_2p_stage_uv_and_model_vectors_02) },
    { eternal_engine_2p_stage_uv_and_model_10_vertex_arrays_fields_2(eternal_engine_2p_stage_uv_and_model_uvs_06) },
    { eternal_engine_2p_stage_uv_and_model_10_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_stage_uv_and_model_materials_05[10] = {
ASSET_eternal_engine_2p_stage_uv_and_model_materials_05
};

GJS_MATERIAL eternal_engine_2p_stage_uv_and_model_materials_06[1] = {
ASSET_eternal_engine_2p_stage_uv_and_model_materials_06
};

Uint8 eternal_engine_2p_stage_uv_and_model_10_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_stage_uv_and_model_10_opaque_mesh_sets_display_list
};

Uint8 eternal_engine_2p_stage_uv_and_model_10_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_stage_uv_and_model_10_opaque_mesh_sets_display_list_01
};

GJS_MESHSET eternal_engine_2p_stage_uv_and_model_10_opaque_mesh_sets[2] = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_10_opaque_mesh_sets.inc"
    { eternal_engine_2p_stage_uv_and_model_10_opaque_mesh_sets_fields_0(eternal_engine_2p_stage_uv_and_model_materials_05, eternal_engine_2p_stage_uv_and_model_10_opaque_mesh_sets_display_list) },
    { eternal_engine_2p_stage_uv_and_model_10_opaque_mesh_sets_fields_1(eternal_engine_2p_stage_uv_and_model_materials_06, eternal_engine_2p_stage_uv_and_model_10_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL eternal_engine_2p_stage_uv_and_model_model_10 = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_model_10.inc"
    eternal_engine_2p_stage_uv_and_model_model_10_fields_0(eternal_engine_2p_stage_uv_and_model_10_vertex_arrays, NULL, eternal_engine_2p_stage_uv_and_model_10_opaque_mesh_sets, NULL)
};

NJS_TEXNAME eternal_engine_2p_stage_uv_and_model_06_texture_names[1] = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_06_texture_names.inc"
    { eternal_engine_2p_stage_uv_and_model_06_texture_names_fields_0(eternal_engine_2p_stage_uv_and_model_sikake_21_128_name) },
};

NJS_TEXLIST eternal_engine_2p_stage_uv_and_model_texture_list_06 = {
#include "assets/stg56D/eternal_engine_2p_stage_uv_and_model_texture_list_06.inc"
    eternal_engine_2p_stage_uv_and_model_texture_list_06_fields_0(eternal_engine_2p_stage_uv_and_model_06_texture_names)
};

#include "assets/stg56D/iron_container_runtim.inc"

#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include <samt/core.h>
#include <common/iron_container.h>

#define CNK_VERTEX_HEADER(words) (((Uint32)(words) << 16) | NJD_CV_VN)
#define CNK_VERTEX_RANGE(count, first) (((Uint32)(count) << 16) | (first))

/* Pickup textures and model geometry. */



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

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;

extern Sint16 eternal_engine_2p_iron_container_runtime_settings_model_01_polygons[150];

extern CnkNormalStream16 eternal_engine_2p_iron_container_runtime_settings_01_vertices;

extern NJS_CNK_MODEL eternal_engine_2p_iron_container_runtime_settings_model_01;

extern NJS_TEXNAME eternal_engine_2p_iron_container_runtime_settings_01_texture_names[2];

extern NJS_TEXLIST eternal_engine_2p_iron_container_runtime_settings_texture_list_01;

extern Sint16 eternal_engine_2p_iron_container_runtime_settings_model_02_polygons[182];

extern CnkNormalStream19 eternal_engine_2p_iron_container_runtime_settings_02_vertices;

extern NJS_CNK_MODEL eternal_engine_2p_iron_container_runtime_settings_model_02;

extern NJS_TEXNAME eternal_engine_2p_iron_container_runtime_settings_02_texture_names[1];

extern NJS_TEXLIST eternal_engine_2p_iron_container_runtime_settings_texture_list_02;

extern Sint16 eternal_engine_2p_iron_container_runtime_settings_model_03_polygons[156];

extern CnkNormalStream18 eternal_engine_2p_iron_container_runtime_settings_03_vertices;

extern NJS_CNK_MODEL eternal_engine_2p_iron_container_runtime_settings_model_03;

extern char eternal_engine_2p_stage_uv_and_model_sikake_20_128_name[];

extern char eternal_engine_2p_stage_uv_and_model_sikake_21_128_name[];

Sint16 eternal_engine_2p_iron_container_runtime_settings_model_01_polygons[150] = {
ASSET_eternal_engine_2p_iron_container_runtime_settings_model_01_polygons
};

CnkNormalStream16 eternal_engine_2p_iron_container_runtime_settings_01_vertices = {
ASSET_eternal_engine_2p_iron_container_runtime_settings_01_vertices
};

NJS_CNK_MODEL eternal_engine_2p_iron_container_runtime_settings_model_01 = {
#include "assets/stg56D/eternal_engine_2p_iron_container_runtime_settings_model_01.inc"
    eternal_engine_2p_iron_container_runtime_settings_model_01_fields_0((Sint32*)&eternal_engine_2p_iron_container_runtime_settings_01_vertices, eternal_engine_2p_iron_container_runtime_settings_model_01_polygons)
};

NJS_TEXNAME eternal_engine_2p_iron_container_runtime_settings_01_texture_names[2] = {
    { eternal_engine_2p_stage_uv_and_model_sikake_20_128_name, 0x00000000u, 0x00000000u },
    { eternal_engine_2p_stage_uv_and_model_sikake_21_128_name, 0x00000000u, 0x00000000u }
};

NJS_TEXLIST eternal_engine_2p_iron_container_runtime_settings_texture_list_01 = { eternal_engine_2p_iron_container_runtime_settings_01_texture_names, 2 };

Sint16 eternal_engine_2p_iron_container_runtime_settings_model_02_polygons[182] = {
ASSET_eternal_engine_2p_iron_container_runtime_settings_model_02_polygons
};

CnkNormalStream19 eternal_engine_2p_iron_container_runtime_settings_02_vertices = {
ASSET_eternal_engine_2p_iron_container_runtime_settings_02_vertices
};

NJS_CNK_MODEL eternal_engine_2p_iron_container_runtime_settings_model_02 = {
#include "assets/stg56D/eternal_engine_2p_iron_container_runtime_settings_model_02.inc"
    eternal_engine_2p_iron_container_runtime_settings_model_02_fields_0((Sint32*)&eternal_engine_2p_iron_container_runtime_settings_02_vertices, eternal_engine_2p_iron_container_runtime_settings_model_02_polygons)
};

NJS_TEXNAME eternal_engine_2p_iron_container_runtime_settings_02_texture_names[1] = {
    { eternal_engine_2p_stage_uv_and_model_sikake_20_128_name, 0x00000000u, 0x00000000u }
};

NJS_TEXLIST eternal_engine_2p_iron_container_runtime_settings_texture_list_02 = { eternal_engine_2p_iron_container_runtime_settings_02_texture_names, 1 };

Sint16 eternal_engine_2p_iron_container_runtime_settings_model_03_polygons[156] = {
ASSET_eternal_engine_2p_iron_container_runtime_settings_model_03_polygons
};

CnkNormalStream18 eternal_engine_2p_iron_container_runtime_settings_03_vertices = {
ASSET_eternal_engine_2p_iron_container_runtime_settings_03_vertices
};

NJS_CNK_MODEL eternal_engine_2p_iron_container_runtime_settings_model_03 = {
#include "assets/stg56D/eternal_engine_2p_iron_container_runtime_settings_model_03.inc"
    eternal_engine_2p_iron_container_runtime_settings_model_03_fields_0((Sint32*)&eternal_engine_2p_iron_container_runtime_settings_03_vertices, eternal_engine_2p_iron_container_runtime_settings_model_03_polygons)
};

extern NJS_TEXLIST eternal_engine_2p_stage_uv_and_model_texture_list_05;

extern NJS_TEXLIST eternal_engine_2p_stage_uv_and_model_texture_list_06;

NJS_TEXLIST * eternal_engine_2p_iron_container_runtime_settings_texture_list_table[5] = {
    &eternal_engine_2p_stage_uv_and_model_texture_list_05,
    &eternal_engine_2p_stage_uv_and_model_texture_list_06,
    &eternal_engine_2p_iron_container_runtime_settings_texture_list_01,
    &eternal_engine_2p_iron_container_runtime_settings_texture_list_02,
    0,
};

IronFragmentSpec eternal_engine_2p_iron_container_runtime_settings_iron_fragment_spec_values[3] = {
    { &eternal_engine_2p_stage_uv_and_model_texture_list_06, &eternal_engine_2p_iron_container_runtime_settings_model_01, 16 },
    { &eternal_engine_2p_iron_container_runtime_settings_texture_list_01, &eternal_engine_2p_iron_container_runtime_settings_model_02, 4 },
    { &eternal_engine_2p_iron_container_runtime_settings_texture_list_02, &eternal_engine_2p_iron_container_runtime_settings_model_03, 4 },
};

IronRenderInfo eternal_engine_2p_iron_container_runtime_settings_iron_render_info_values[4] = {
    { 1, &eternal_engine_2p_stage_uv_and_model_texture_list_05, 0, 0 },
    { 0, &eternal_engine_2p_stage_uv_and_model_texture_list_06, 0, 0 },
    { 0, &eternal_engine_2p_iron_container_runtime_settings_texture_list_01, 0, 0 },
    { 0, &eternal_engine_2p_iron_container_runtime_settings_texture_list_02, 0, 0 },
};

CCL_INFO eternal_engine_2p_iron_container_runtime_settings_collision_shapes = {
ASSET_eternal_engine_2p_iron_container_runtime_settings_collision_shapes
};
