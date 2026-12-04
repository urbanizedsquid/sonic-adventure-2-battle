#include "assets/stg52D/miu_ce_model.inc"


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

extern char short_city_2p_miu_ce_model_miu32_ce011_name[12];
extern char short_city_2p_miu_ce_model_miu32_ce002_name[12];
extern NJS_TEXNAME short_city_2p_miu_ce_model_texture_names[2];
extern NJS_TEXLIST short_city_2p_miu_ce_model_texture_list;
extern NJS_POINT3 short_city_2p_miu_ce_model_points[48];
extern Uint32 short_city_2p_miu_ce_model_unsigned_words[48];
extern NJS_TEX short_city_2p_miu_ce_model_texcoords[50];
extern GJS_ARRAY short_city_2p_miu_ce_model_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_miu_ce_model_ginja_materials_01[10];
extern GJS_MATERIAL short_city_2p_miu_ce_model_ginja_materials_02[1];
extern Uint8 short_city_2p_miu_ce_model_byte_stream_01[96];
extern Uint8 short_city_2p_miu_ce_model_byte_stream_02[96];
extern GJS_MESHSET short_city_2p_miu_ce_model_opaque_mesh_sets[2];
extern GJS_MODEL short_city_2p_miu_ce_model_model;

char short_city_2p_miu_ce_model_miu32_ce011_name[12] __attribute__((aligned(4))) = "miu32_ce011";

char short_city_2p_miu_ce_model_miu32_ce002_name[12] __attribute__((aligned(4))) = "miu32_ce002";

NJS_TEXNAME short_city_2p_miu_ce_model_texture_names[2] = {
#include "assets/stg52D/short_city_2p_miu_ce_model_texture_names.inc"
    { short_city_2p_miu_ce_model_texture_names_fields_0(short_city_2p_miu_ce_model_miu32_ce011_name) },
    { short_city_2p_miu_ce_model_texture_names_fields_1(short_city_2p_miu_ce_model_miu32_ce002_name) },
};

NJS_TEXLIST short_city_2p_miu_ce_model_texture_list = {
#include "assets/stg52D/short_city_2p_miu_ce_model_texture_list.inc"
    short_city_2p_miu_ce_model_texture_list_fields_0(short_city_2p_miu_ce_model_texture_names)
};

NJS_POINT3 short_city_2p_miu_ce_model_points[48] = {
ASSET_short_city_2p_miu_ce_model_points
};

Uint32 short_city_2p_miu_ce_model_unsigned_words[48] = {
ASSET_short_city_2p_miu_ce_model_unsigned_words
};

NJS_TEX short_city_2p_miu_ce_model_texcoords[50] = {
ASSET_short_city_2p_miu_ce_model_texcoords
};

GJS_ARRAY short_city_2p_miu_ce_model_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_miu_ce_model_vertex_arrays.inc"
    { short_city_2p_miu_ce_model_vertex_arrays_fields_0(short_city_2p_miu_ce_model_points) },
    { short_city_2p_miu_ce_model_vertex_arrays_fields_1(short_city_2p_miu_ce_model_unsigned_words) },
    { short_city_2p_miu_ce_model_vertex_arrays_fields_2(short_city_2p_miu_ce_model_texcoords) },
    { short_city_2p_miu_ce_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_miu_ce_model_ginja_materials_01[10] = {
ASSET_short_city_2p_miu_ce_model_ginja_materials_01
};

GJS_MATERIAL short_city_2p_miu_ce_model_ginja_materials_02[1] = {
ASSET_short_city_2p_miu_ce_model_ginja_materials_02
};

Uint8 short_city_2p_miu_ce_model_byte_stream_01[96] __attribute__((aligned(32))) = {
ASSET_short_city_2p_miu_ce_model_byte_stream_01
};

Uint8 short_city_2p_miu_ce_model_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_short_city_2p_miu_ce_model_byte_stream_02
};

GJS_MESHSET short_city_2p_miu_ce_model_opaque_mesh_sets[2] = {
#include "assets/stg52D/short_city_2p_miu_ce_model_opaque_mesh_sets.inc"
    { short_city_2p_miu_ce_model_opaque_mesh_sets_fields_0(short_city_2p_miu_ce_model_ginja_materials_01, short_city_2p_miu_ce_model_byte_stream_01) },
    { short_city_2p_miu_ce_model_opaque_mesh_sets_fields_1(short_city_2p_miu_ce_model_ginja_materials_02, short_city_2p_miu_ce_model_byte_stream_02) },
};

GJS_MODEL short_city_2p_miu_ce_model_model = {
#include "assets/stg52D/short_city_2p_miu_ce_model_model.inc"
    short_city_2p_miu_ce_model_model_fields_0(short_city_2p_miu_ce_model_vertex_arrays, NULL, short_city_2p_miu_ce_model_opaque_mesh_sets, NULL)
};

extern NJS_TEXLIST short_city_2p_miu_ce_model_texture_list;

NJS_TEXLIST *short_city_2p_miu_ce_model_texture_list_table[2] = {
#include "assets/stg52D/short_city_2p_miu_ce_model_texture_list_table.inc"
    short_city_2p_miu_ce_model_texture_list_table_fields_0(&short_city_2p_miu_ce_model_texture_list),
};
s32 short_city_2p_miu_ce_model_signed_word =
ASSET_short_city_2p_miu_ce_model_signed_word
;
char short_city_2p_miu_ce_model_miu128_ce005_name[] __attribute__((aligned(4))) = "miu128_ce005";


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

extern char short_city_2p_miu_ce_model_miu128_ce005_name[13];
extern char short_city_2p_shadow_and_nights_textures_miu128_ce008_name[13];
extern char short_city_2p_shadow_and_nights_textures_miu128_ce009_name[13];
extern char short_city_2p_shadow_and_nights_textures_miu128_ce010_name[13];
extern char short_city_2p_shadow_and_nights_textures_miu128_ce011_name[13];
extern char short_city_2p_shadow_and_nights_textures_miu128_ce013_name[13];
extern char short_city_2p_shadow_and_nights_textures_miu128_ce014_name[13];
extern char short_city_2p_shadow_and_nights_textures_miu128_ce015_name[13];
extern char short_city_2p_shadow_and_nights_textures_miu64_ce051_name[12];
extern char short_city_2p_shadow_and_nights_textures_nights1_name[8];
extern NJS_TEXNAME short_city_2p_shadow_and_nights_textures_texture_names_01[10];
extern NJS_TEXLIST PlacementQuadTextures;
extern char short_city_2p_shadow_and_nights_textures_scity_kage32_name[13];
extern NJS_TEXNAME short_city_2p_shadow_and_nights_textures_texture_names_02[1];
extern NJS_TEXLIST PlacementQuadRotatedTextures;

char short_city_2p_shadow_and_nights_textures_miu128_ce008_name[13] __attribute__((aligned(4))) = "miu128_ce008";

char short_city_2p_shadow_and_nights_textures_miu128_ce009_name[13] __attribute__((aligned(4))) = "miu128_ce009";

char short_city_2p_shadow_and_nights_textures_miu128_ce010_name[13] __attribute__((aligned(4))) = "miu128_ce010";

char short_city_2p_shadow_and_nights_textures_miu128_ce011_name[13] __attribute__((aligned(4))) = "miu128_ce011";

char short_city_2p_shadow_and_nights_textures_miu128_ce013_name[13] __attribute__((aligned(4))) = "miu128_ce013";

char short_city_2p_shadow_and_nights_textures_miu128_ce014_name[13] __attribute__((aligned(4))) = "miu128_ce014";

char short_city_2p_shadow_and_nights_textures_miu128_ce015_name[13] __attribute__((aligned(4))) = "miu128_ce015";

char short_city_2p_shadow_and_nights_textures_miu64_ce051_name[12] __attribute__((aligned(4))) = "miu64_ce051";

char short_city_2p_shadow_and_nights_textures_nights1_name[8] __attribute__((aligned(4))) = "nights1";

NJS_TEXNAME short_city_2p_shadow_and_nights_textures_texture_names_01[10] = {
#include "assets/stg52D/short_city_2p_shadow_and_nights_textures_texture_names_01.inc"
    { short_city_2p_shadow_and_nights_textures_texture_names_01_fields_0(short_city_2p_miu_ce_model_miu128_ce005_name) },
    { short_city_2p_shadow_and_nights_textures_texture_names_01_fields_1(short_city_2p_shadow_and_nights_textures_miu128_ce008_name) },
    { short_city_2p_shadow_and_nights_textures_texture_names_01_fields_2(short_city_2p_shadow_and_nights_textures_miu128_ce009_name) },
    { short_city_2p_shadow_and_nights_textures_texture_names_01_fields_3(short_city_2p_shadow_and_nights_textures_miu128_ce010_name) },
    { short_city_2p_shadow_and_nights_textures_texture_names_01_fields_4(short_city_2p_shadow_and_nights_textures_miu128_ce011_name) },
    { short_city_2p_shadow_and_nights_textures_texture_names_01_fields_5(short_city_2p_shadow_and_nights_textures_miu128_ce013_name) },
    { short_city_2p_shadow_and_nights_textures_texture_names_01_fields_6(short_city_2p_shadow_and_nights_textures_miu128_ce014_name) },
    { short_city_2p_shadow_and_nights_textures_texture_names_01_fields_7(short_city_2p_shadow_and_nights_textures_miu128_ce015_name) },
    { short_city_2p_shadow_and_nights_textures_texture_names_01_fields_8(short_city_2p_shadow_and_nights_textures_miu64_ce051_name) },
    { short_city_2p_shadow_and_nights_textures_texture_names_01_fields_9(short_city_2p_shadow_and_nights_textures_nights1_name) },
};

NJS_TEXLIST PlacementQuadTextures = {
#include "assets/stg52D/PlacementQuadTextures.inc"
    PlacementQuadTextures_fields_0(short_city_2p_shadow_and_nights_textures_texture_names_01)
};

char short_city_2p_shadow_and_nights_textures_scity_kage32_name[13] __attribute__((aligned(4))) = "scity_kage32";

NJS_TEXNAME short_city_2p_shadow_and_nights_textures_texture_names_02[1] = {
#include "assets/stg52D/short_city_2p_shadow_and_nights_textures_texture_names_02.inc"
    { short_city_2p_shadow_and_nights_textures_texture_names_02_fields_0(short_city_2p_shadow_and_nights_textures_scity_kage32_name) },
};

NJS_TEXLIST PlacementQuadRotatedTextures = {
#include "assets/stg52D/PlacementQuadRotatedTextures.inc"
    PlacementQuadRotatedTextures_fields_0(short_city_2p_shadow_and_nights_textures_texture_names_02)
};

#include "assets/stg52D/placement_sign_models.inc"

#include "OBJECT/chunk_geometry.h"

extern NJS_TEXLIST PlacementQuadTextures;
extern NJS_TEXLIST PlacementQuadRotatedTextures;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[80];
    Uint32 end;
} CnkDiffuseStream80;
size_assert(CnkDiffuseStream80, 1292);

NJS_TEXLIST * short_city_2p_placement_sign_models_texture_list_table_01[4] = {
#include "assets/stg52D/short_city_2p_placement_sign_models_texture_list_table_01.inc"
    short_city_2p_placement_sign_models_texture_list_table_01_fields_0(&PlacementQuadTextures, &PlacementQuadRotatedTextures),
};

f32 shortcity_2p_miu_ce_model_float_value =
ASSET_lbl_52_data_3B0D8
;

f32 shortcity_2p_miu_ce_model_float_value_2 =
ASSET_lbl_52_data_3B0DC
;

char short_city_2p_placement_sign_models_ce64_ita002_name[12] __attribute__((aligned(4))) = "ce64_ita002";

char short_city_2p_placement_sign_models_miu128_ce002_name[13] __attribute__((aligned(4))) = "miu128_ce002";

char short_city_2p_placement_sign_models_miu128_ce008_name[13] __attribute__((aligned(4))) = "miu128_ce008";

char short_city_2p_placement_sign_models_miu64_ce041_name[12] __attribute__((aligned(4))) = "miu64_ce041";

char short_city_2p_placement_sign_models_scity_kage32_name[13] __attribute__((aligned(4))) = "scity_kage32";

char short_city_2p_placement_sign_models_miu128_ce009_name[13] __attribute__((aligned(4))) = "miu128_ce009";

char short_city_2p_placement_sign_models_miu128_ce005_name[13] __attribute__((aligned(4))) = "miu128_ce005";

char short_city_2p_placement_sign_models_miu128_ce010_name[13] __attribute__((aligned(4))) = "miu128_ce010";

char short_city_2p_placement_sign_models_miu128_ce011_name[13] __attribute__((aligned(4))) = "miu128_ce011";

NJS_TEXNAME short_city_2p_placement_sign_models_texture_names[10] = {
#include "assets/stg52D/short_city_2p_placement_sign_models_texture_names.inc"
    { short_city_2p_placement_sign_models_texture_names_fields_0(short_city_2p_placement_sign_models_ce64_ita002_name) },
    { short_city_2p_placement_sign_models_texture_names_fields_1(short_city_2p_placement_sign_models_miu128_ce002_name) },
    { short_city_2p_placement_sign_models_texture_names_fields_2(short_city_2p_placement_sign_models_miu128_ce008_name) },
    { short_city_2p_placement_sign_models_texture_names_fields_3(short_city_2p_placement_sign_models_miu64_ce041_name) },
    { short_city_2p_placement_sign_models_texture_names_fields_4(short_city_2p_placement_sign_models_scity_kage32_name) },
    { short_city_2p_placement_sign_models_texture_names_fields_5(short_city_2p_placement_sign_models_miu128_ce008_name) },
    { short_city_2p_placement_sign_models_texture_names_fields_6(short_city_2p_placement_sign_models_miu128_ce009_name) },
    { short_city_2p_placement_sign_models_texture_names_fields_7(short_city_2p_placement_sign_models_miu128_ce005_name) },
    { short_city_2p_placement_sign_models_texture_names_fields_8(short_city_2p_placement_sign_models_miu128_ce010_name) },
    { short_city_2p_placement_sign_models_texture_names_fields_9(short_city_2p_placement_sign_models_miu128_ce011_name) },
};

NJS_TEXLIST short_city_2p_placement_sign_models_texture_list = {
#include "assets/stg52D/short_city_2p_placement_sign_models_texture_list.inc"
    short_city_2p_placement_sign_models_texture_list_fields_0(short_city_2p_placement_sign_models_texture_names)
};

Sint16 short_city_2p_placement_sign_models_polygons[302] = {
ASSET_short_city_2p_placement_sign_models_polygons
};

CnkDiffuseStream80 short_city_2p_placement_sign_models_vertices = {
ASSET_short_city_2p_placement_sign_models_vertices
};

NJS_CNK_MODEL short_city_2p_placement_sign_models_model = {
#include "assets/stg52D/short_city_2p_placement_sign_models_model.inc"
    short_city_2p_placement_sign_models_model_fields_0((Sint32 *)&short_city_2p_placement_sign_models_vertices, short_city_2p_placement_sign_models_polygons)
};

NJS_TEXLIST *short_city_2p_placement_sign_models_texture_list_table_02[2] = {
#include "assets/stg52D/short_city_2p_placement_sign_models_texture_list_table_02.inc"
    short_city_2p_placement_sign_models_texture_list_table_02_fields_0(&short_city_2p_placement_sign_models_texture_list),
};
