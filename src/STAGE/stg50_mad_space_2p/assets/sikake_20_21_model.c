#include "assets/stg50D/sikake_20_21_model.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"

#include "OBJECT/chunk_geometry.h"

size_assert(CnkNormalVertex, 24);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;

size_assert(CnkNormalStream8, 204);

extern char mad_space_2p_sikake_20_21_model_sikake_20_128_name[14];
extern char mad_space_2p_sikake_20_21_model_sikake_21_128_name[14];
extern NJS_TEXNAME mad_space_2p_sikake_20_21_model_01_texture_names[2];
extern NJS_TEXLIST mad_space_2p_sikake_20_21_model_texture_list_01;
extern Sint16 mad_space_2p_sikake_20_21_model_polygons[104];
extern CnkNormalStream8 mad_space_2p_sikake_20_21_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_sikake_20_21_model_model;

char mad_space_2p_sikake_20_21_model_sikake_20_128_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char mad_space_2p_sikake_20_21_model_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME mad_space_2p_sikake_20_21_model_01_texture_names[2] = {
#include "assets/stg50D/mad_space_2p_sikake_20_21_model_01_texture_names.inc"
    { mad_space_2p_sikake_20_21_model_01_texture_names_fields_0(mad_space_2p_sikake_20_21_model_sikake_20_128_name) },
    { mad_space_2p_sikake_20_21_model_01_texture_names_fields_1(mad_space_2p_sikake_20_21_model_sikake_21_128_name) },
};

NJS_TEXLIST mad_space_2p_sikake_20_21_model_texture_list_01 = {
#include "assets/stg50D/mad_space_2p_sikake_20_21_model_texture_list_01.inc"
    mad_space_2p_sikake_20_21_model_texture_list_01_fields_0(mad_space_2p_sikake_20_21_model_01_texture_names)
};

Sint16 mad_space_2p_sikake_20_21_model_polygons[104] = {
ASSET_mad_space_2p_sikake_20_21_model_polygons
};

CnkNormalStream8 mad_space_2p_sikake_20_21_model_vertices = {
ASSET_mad_space_2p_sikake_20_21_model_vertices
};

NJS_CNK_MODEL mad_space_2p_sikake_20_21_model_model = {
#include "assets/stg50D/mad_space_2p_sikake_20_21_model_model.inc"
    mad_space_2p_sikake_20_21_model_model_fields_0((Sint32*)&mad_space_2p_sikake_20_21_model_vertices, mad_space_2p_sikake_20_21_model_polygons)
};

#include "common/fragment_collapse_spec.h"
#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST mad_space_2p_iron_container_models_texture_list_01;
extern NJS_TEXLIST mad_space_2p_iron_container_models_texture_list_02;
extern NJS_TEXLIST mad_space_2p_iron_container_models_texture_list_03;
extern NJS_CNK_MODEL mad_space_2p_iron_container_models_model_01;
extern NJS_CNK_MODEL mad_space_2p_iron_container_models_model_02;
extern NJS_CNK_MODEL mad_space_2p_iron_container_models_model_03;

NJS_TEXLIST *mad_space_2p_sikake_20_21_model_texture_list_table[5] = {
#include "assets/stg50D/mad_space_2p_sikake_20_21_model_texture_list_table.inc"
    mad_space_2p_sikake_20_21_model_texture_list_table_fields_0(&mad_space_2p_sikake_20_21_model_texture_list_01, &mad_space_2p_iron_container_models_texture_list_01, &mad_space_2p_iron_container_models_texture_list_02, &mad_space_2p_iron_container_models_texture_list_03),
};

FragmentCollapseSpec MadSpace2pFragmentGroups_01[3] = {
#include "assets/stg50D/MadSpace2pFragmentGroups_01.inc"
    { MadSpace2pFragmentGroups_01_fields_0(&mad_space_2p_iron_container_models_texture_list_01, &mad_space_2p_iron_container_models_model_01) },
    { MadSpace2pFragmentGroups_01_fields_1(&mad_space_2p_iron_container_models_texture_list_02, &mad_space_2p_iron_container_models_model_02) },
    { MadSpace2pFragmentGroups_01_fields_2(&mad_space_2p_iron_container_models_texture_list_03, &mad_space_2p_iron_container_models_model_03) },
};

ModelRenderInfo mad_space_2p_sikake_20_21_model_render_info_values[4] = {
#include "assets/stg50D/mad_space_2p_sikake_20_21_model_render_info_values.inc"
    { mad_space_2p_sikake_20_21_model_render_info_values_fields_0(&mad_space_2p_sikake_20_21_model_texture_list_01, NULL) },
    { mad_space_2p_sikake_20_21_model_render_info_values_fields_1(&mad_space_2p_iron_container_models_texture_list_01, NULL) },
    { mad_space_2p_sikake_20_21_model_render_info_values_fields_2(&mad_space_2p_iron_container_models_texture_list_02, NULL) },
    { mad_space_2p_sikake_20_21_model_render_info_values_fields_3(&mad_space_2p_iron_container_models_texture_list_03, NULL) },
};

CCL_INFO mad_space_2p_sikake_20_21_model_collision_shapes[1] = {
    { 0, 0, 119, 4, 0x00004400u, { 0.0f, 0.0f, 0.0f },
      13.0f, 0.0f, 10.0f, 0.0f, 0, 0, 0 },
};

char mad_space_2p_sikake_20_21_model_sikake_46_128_name[14] __attribute__((aligned(8))) = "sikake_46_128";

char mad_space_2p_sikake_20_21_model_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME mad_space_2p_sikake_20_21_model_02_texture_names[2] = {
#include "assets/stg50D/mad_space_2p_sikake_20_21_model_02_texture_names.inc"
    { mad_space_2p_sikake_20_21_model_02_texture_names_fields_0(mad_space_2p_sikake_20_21_model_sikake_46_128_name) },
    { mad_space_2p_sikake_20_21_model_02_texture_names_fields_1(mad_space_2p_sikake_20_21_model_sikake_47_128_name) },
};

NJS_TEXLIST mad_space_2p_sikake_20_21_model_texture_list_02 = {
#include "assets/stg50D/mad_space_2p_sikake_20_21_model_texture_list_02.inc"
    mad_space_2p_sikake_20_21_model_texture_list_02_fields_0(mad_space_2p_sikake_20_21_model_02_texture_names)
};

#include "assets/stg50D/sikake_46_47_model.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"


size_assert(CnkNormalVertex, 24);

extern char mad_space_2p_sikake_20_21_model_sikake_46_128_name[14];
extern char mad_space_2p_sikake_20_21_model_sikake_47_128_name[14];
extern NJS_TEXNAME mad_space_2p_sikake_20_21_model_02_texture_names[2];
extern NJS_TEXLIST mad_space_2p_sikake_20_21_model_texture_list_02;
extern Sint16 mad_space_2p_sikake_46_47_model_polygons[98];
extern CnkNormalStream8 mad_space_2p_sikake_46_47_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_sikake_46_47_model_model;

Sint16 mad_space_2p_sikake_46_47_model_polygons[98] = {
ASSET_mad_space_2p_sikake_46_47_model_polygons
};

CnkNormalStream8 mad_space_2p_sikake_46_47_model_vertices = {
ASSET_mad_space_2p_sikake_46_47_model_vertices
};

NJS_CNK_MODEL mad_space_2p_sikake_46_47_model_model = {
#include "assets/stg50D/mad_space_2p_sikake_46_47_model_model.inc"
    mad_space_2p_sikake_46_47_model_model_fields_0((Sint32*)&mad_space_2p_sikake_46_47_model_vertices, mad_space_2p_sikake_46_47_model_polygons)
};

#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *mad_space_2p_sikake_46_47_model_texture_list_table[2] = {
#include "assets/stg50D/mad_space_2p_sikake_46_47_model_texture_list_table.inc"
    mad_space_2p_sikake_46_47_model_texture_list_table_fields_0(&mad_space_2p_sikake_20_21_model_texture_list_02),
};
ModelRenderInfo mad_space_2p_sikake_46_47_model_render_info = {
#include "assets/stg50D/mad_space_2p_sikake_46_47_model_render_info.inc"
    mad_space_2p_sikake_46_47_model_render_info_fields_0(&mad_space_2p_sikake_20_21_model_texture_list_02, NULL)
};

CCL_INFO mad_space_2p_sikake_46_47_model_collision_shapes_01[1] = {
ASSET_mad_space_2p_sikake_46_47_model_collision_shapes_01
};
CCL_INFO mad_space_2p_sikake_46_47_model_collision_shapes_02[1] = {
ASSET_mad_space_2p_sikake_46_47_model_collision_shapes_02
};

#include "assets/stg50D/sikake_18_19_model.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"


size_assert(CnkNormalVertex, 24);

extern char mad_space_2p_sikake_18_19_model_sikake_18_128_name[14];
extern char mad_space_2p_sikake_18_19_model_sikake_19_128_name[14];
extern NJS_TEXNAME mad_space_2p_sikake_18_19_model_texture_names[2];
extern NJS_TEXLIST mad_space_2p_sikake_18_19_model_texture_list;
extern Sint16 mad_space_2p_sikake_18_19_model_polygons[104];
extern CnkNormalStream8 mad_space_2p_sikake_18_19_model_vertices;
extern NJS_CNK_MODEL mad_space_2p_sikake_18_19_model_model;

char mad_space_2p_sikake_18_19_model_sikake_18_128_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char mad_space_2p_sikake_18_19_model_sikake_19_128_name[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME mad_space_2p_sikake_18_19_model_texture_names[2] = {
#include "assets/stg50D/mad_space_2p_sikake_18_19_model_texture_names.inc"
    { mad_space_2p_sikake_18_19_model_texture_names_fields_0(mad_space_2p_sikake_18_19_model_sikake_18_128_name) },
    { mad_space_2p_sikake_18_19_model_texture_names_fields_1(mad_space_2p_sikake_18_19_model_sikake_19_128_name) },
};

NJS_TEXLIST mad_space_2p_sikake_18_19_model_texture_list = {
#include "assets/stg50D/mad_space_2p_sikake_18_19_model_texture_list.inc"
    mad_space_2p_sikake_18_19_model_texture_list_fields_0(mad_space_2p_sikake_18_19_model_texture_names)
};

Sint16 mad_space_2p_sikake_18_19_model_polygons[104] = {
ASSET_mad_space_2p_sikake_18_19_model_polygons
};

CnkNormalStream8 mad_space_2p_sikake_18_19_model_vertices = {
ASSET_mad_space_2p_sikake_18_19_model_vertices
};

NJS_CNK_MODEL mad_space_2p_sikake_18_19_model_model = {
#include "assets/stg50D/mad_space_2p_sikake_18_19_model_model.inc"
    mad_space_2p_sikake_18_19_model_model_fields_0((Sint32*)&mad_space_2p_sikake_18_19_model_vertices, mad_space_2p_sikake_18_19_model_polygons)
};

#include "common/fragment_collapse_spec.h"
#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST mad_space_2p_wood_container_models_texture_list_01;
extern NJS_TEXLIST mad_space_2p_wood_container_models_texture_list_02;
extern NJS_TEXLIST mad_space_2p_wood_container_models_texture_list_03;
extern NJS_CNK_MODEL mad_space_2p_wood_container_models_model_01;
extern NJS_CNK_MODEL mad_space_2p_wood_container_models_model_02;
extern NJS_CNK_MODEL mad_space_2p_wood_container_models_model_03;

NJS_TEXLIST *mad_space_2p_sikake_18_19_model_texture_list_table[5] = {
#include "assets/stg50D/mad_space_2p_sikake_18_19_model_texture_list_table.inc"
    mad_space_2p_sikake_18_19_model_texture_list_table_fields_0(&mad_space_2p_sikake_18_19_model_texture_list, &mad_space_2p_wood_container_models_texture_list_01, &mad_space_2p_wood_container_models_texture_list_02, &mad_space_2p_wood_container_models_texture_list_03),
};

FragmentCollapseSpec MadSpace2pFragmentGroups_02[3] = {
#include "assets/stg50D/MadSpace2pFragmentGroups_02.inc"
    { MadSpace2pFragmentGroups_02_fields_0(&mad_space_2p_wood_container_models_texture_list_01, &mad_space_2p_wood_container_models_model_01) },
    { MadSpace2pFragmentGroups_02_fields_1(&mad_space_2p_wood_container_models_texture_list_02, &mad_space_2p_wood_container_models_model_02) },
    { MadSpace2pFragmentGroups_02_fields_2(&mad_space_2p_wood_container_models_texture_list_03, &mad_space_2p_wood_container_models_model_03) },
};

ModelRenderInfo mad_space_2p_sikake_18_19_model_render_info_values[4] = {
#include "assets/stg50D/mad_space_2p_sikake_18_19_model_render_info_values.inc"
    { mad_space_2p_sikake_18_19_model_render_info_values_fields_0(&mad_space_2p_sikake_18_19_model_texture_list, NULL) },
    { mad_space_2p_sikake_18_19_model_render_info_values_fields_1(&mad_space_2p_wood_container_models_texture_list_01, NULL) },
    { mad_space_2p_sikake_18_19_model_render_info_values_fields_2(&mad_space_2p_wood_container_models_texture_list_02, NULL) },
    { mad_space_2p_sikake_18_19_model_render_info_values_fields_3(&mad_space_2p_wood_container_models_texture_list_03, NULL) },
};

CCL_INFO mad_space_2p_sikake_18_19_model_collision_shapes[1] = {
    { 0, 0, 119, 4, 0x00004400u, { 0.0f, 0.0f, 0.0f },
      13.0f, 0.0f, 10.0f, 0.0f, 0, 0, 0 },
};

char mad_space_2p_sikake_18_19_model_mad64_2_name[8] __attribute__((aligned(8))) = "mad64_2";

char mad_space_2p_sikake_18_19_model_meteo128_11_name[12] __attribute__((aligned(4))) = "meteo128_11";

char mad_space_2p_sikake_18_19_model_meteo128_8_name[11] __attribute__((aligned(4))) = "meteo128_8";
