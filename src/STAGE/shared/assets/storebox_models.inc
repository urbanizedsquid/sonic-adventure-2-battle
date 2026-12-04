#include "assets/stg59D/storebox_models.inc"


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

typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
extern char death_chamber_2p_storebox_models_dz_dc_marukage64_name[17];
extern char death_chamber_2p_storebox_models_dz_dc_storebox128_name[18];
extern char death_chamber_2p_storebox_models_dz_dc_storebox_top128_name[22];
extern NJS_TEXNAME death_chamber_2p_storebox_models_01_texture_names[3];
extern NJS_TEXLIST death_chamber_2p_storebox_models_texture_list_01;
extern NJS_POINT3 death_chamber_2p_storebox_models_points_01[57];
extern Uint32 death_chamber_2p_storebox_models_unsigned_words_01[57];
extern NJS_TEX death_chamber_2p_storebox_models_texcoords_01[96];
extern GJS_ARRAY death_chamber_2p_storebox_models_01_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_2p_storebox_models_ginja_materials_01[10];
extern GJS_MATERIAL death_chamber_2p_storebox_models_ginja_materials_02[1];
extern Uint8 death_chamber_2p_storebox_models_byte_stream_01[320];
extern Uint8 death_chamber_2p_storebox_models_byte_stream_02[96];
extern GJS_MESHSET death_chamber_2p_storebox_models_01_opaque_mesh_sets[2];
extern GJS_MATERIAL death_chamber_2p_storebox_models_ginja_materials_03[10];
extern Uint8 death_chamber_2p_storebox_models_byte_stream_03[32];
extern GJS_MESHSET death_chamber_2p_storebox_models_01_transparent_mesh_sets[1];
extern GJS_MODEL death_chamber_2p_storebox_models_model_01;
extern NJS_TEXNAME death_chamber_2p_storebox_models_02_texture_names[3];
extern NJS_TEXLIST death_chamber_2p_storebox_models_texture_list_02;
extern NJS_POINT3 death_chamber_2p_storebox_models_points_02[57];
extern Uint32 death_chamber_2p_storebox_models_unsigned_words_02[57];
extern NJS_TEX death_chamber_2p_storebox_models_texcoords_02[96];
extern GJS_ARRAY death_chamber_2p_storebox_models_02_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_2p_storebox_models_ginja_materials_04[10];
extern GJS_MATERIAL death_chamber_2p_storebox_models_ginja_materials_05[1];
extern Uint8 death_chamber_2p_storebox_models_byte_stream_04[320];
extern Uint8 death_chamber_2p_storebox_models_byte_stream_05[96];
extern GJS_MESHSET death_chamber_2p_storebox_models_02_opaque_mesh_sets[2];
extern GJS_MATERIAL death_chamber_2p_storebox_models_ginja_materials_06[10];
extern Uint8 death_chamber_2p_storebox_models_byte_stream_06[32];
extern GJS_MESHSET death_chamber_2p_storebox_models_02_transparent_mesh_sets[1];
extern GJS_MODEL death_chamber_2p_storebox_models_model_02;
extern NJS_TEXNAME death_chamber_2p_storebox_models_03_texture_names[3];
extern NJS_TEXLIST death_chamber_2p_storebox_models_texture_list_03;
extern NJS_POINT3 death_chamber_2p_storebox_models_points_03[57];
extern Uint32 death_chamber_2p_storebox_models_unsigned_words_03[57];
extern NJS_TEX death_chamber_2p_storebox_models_texcoords_03[96];
extern GJS_ARRAY death_chamber_2p_storebox_models_03_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_2p_storebox_models_ginja_materials_07[10];
extern GJS_MATERIAL death_chamber_2p_storebox_models_ginja_materials_08[1];
extern Uint8 death_chamber_2p_storebox_models_byte_stream_07[320];
extern Uint8 death_chamber_2p_storebox_models_byte_stream_08[96];
extern GJS_MESHSET death_chamber_2p_storebox_models_03_opaque_mesh_sets[2];
extern GJS_MATERIAL death_chamber_2p_storebox_models_ginja_materials_09[10];
extern Uint8 death_chamber_2p_storebox_models_byte_stream_09[32];
extern GJS_MESHSET death_chamber_2p_storebox_models_03_transparent_mesh_sets[1];
extern GJS_MODEL death_chamber_2p_storebox_models_model_03;
extern NJS_MATERIAL death_chamber_2p_storebox_models_ninja_materials[1];
extern Sint16 death_chamber_storebox_models_model_mesh_sets_polygon_indices[26];
extern NJS_MESHSET_GC24 death_chamber_2p_storebox_models_model_mesh_sets[1];
extern NJS_POINT3 death_chamber_2p_storebox_models_points_04[12];
extern NJS_VECTOR death_chamber_2p_storebox_models_vectors[12];
extern NJS_MODEL death_chamber_2p_storebox_models_model;
extern NJS_OBJECT death_chamber_2p_storebox_models_object;

char death_chamber_2p_storebox_models_dz_dc_marukage64_name[17] __attribute__((aligned(4))) = "dz_dc_marukage64";

char death_chamber_2p_storebox_models_dz_dc_storebox128_name[18] __attribute__((aligned(4))) = "dz_dc_storebox128";

char death_chamber_2p_storebox_models_dz_dc_storebox_top128_name[22] __attribute__((aligned(4))) = "dz_dc_storebox_top128";

NJS_TEXNAME death_chamber_2p_storebox_models_01_texture_names[3] = { { death_chamber_2p_storebox_models_dz_dc_marukage64_name, 0x0u, 0x0u }, { death_chamber_2p_storebox_models_dz_dc_storebox128_name, 0x0u, 0x0u }, { death_chamber_2p_storebox_models_dz_dc_storebox_top128_name, 0x0u, 0x0u } };

NJS_TEXLIST death_chamber_2p_storebox_models_texture_list_01 = { death_chamber_2p_storebox_models_01_texture_names, 3 };

NJS_POINT3 death_chamber_2p_storebox_models_points_01[57] = {
ASSET_death_chamber_2p_storebox_models_points_01
};

Uint32 death_chamber_2p_storebox_models_unsigned_words_01[57] = {
ASSET_death_chamber_2p_storebox_models_unsigned_words_01
};

NJS_TEX death_chamber_2p_storebox_models_texcoords_01[96] = {
ASSET_death_chamber_2p_storebox_models_texcoords_01
};

GJS_ARRAY death_chamber_2p_storebox_models_01_vertex_arrays[4] = {
#include "assets/stg59D/chamber_2p_storebox_models_01_vertex_arrays.inc"
    { chamber_2p_storebox_models_01_vertex_arrays_fields_0(death_chamber_2p_storebox_models_points_01) },
    { chamber_2p_storebox_models_01_vertex_arrays_fields_1(death_chamber_2p_storebox_models_unsigned_words_01) },
    { chamber_2p_storebox_models_01_vertex_arrays_fields_2(death_chamber_2p_storebox_models_texcoords_01) },
    { chamber_2p_storebox_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_2p_storebox_models_ginja_materials_01[10] = {
ASSET_death_chamber_2p_storebox_models_ginja_materials_01
};

GJS_MATERIAL death_chamber_2p_storebox_models_ginja_materials_02[1] = {
ASSET_death_chamber_2p_storebox_models_ginja_materials_02
};

Uint8 death_chamber_2p_storebox_models_byte_stream_01[320] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_storebox_models_byte_stream_01
};

Uint8 death_chamber_2p_storebox_models_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_storebox_models_byte_stream_02
};

GJS_MESHSET death_chamber_2p_storebox_models_01_opaque_mesh_sets[2] = {
#include "assets/stg59D/death_2p_storebox_models_01_opaque_mesh_sets.inc"
    { death_2p_storebox_models_01_opaque_mesh_sets_fields_0(death_chamber_2p_storebox_models_ginja_materials_01, death_chamber_2p_storebox_models_byte_stream_01) },
    { death_2p_storebox_models_01_opaque_mesh_sets_fields_1(death_chamber_2p_storebox_models_ginja_materials_02, death_chamber_2p_storebox_models_byte_stream_02) },
};

GJS_MATERIAL death_chamber_2p_storebox_models_ginja_materials_03[10] = {
ASSET_death_chamber_2p_storebox_models_ginja_materials_03
};

Uint8 death_chamber_2p_storebox_models_byte_stream_03[32] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_storebox_models_byte_stream_03
};

GJS_MESHSET death_chamber_2p_storebox_models_01_transparent_mesh_sets[1] = {
#include "assets/stg59D/death_chamber_models_01_transparent_mesh_sets.inc"
    { death_chamber_models_01_transparent_mesh_sets_fields_0(death_chamber_2p_storebox_models_ginja_materials_03, death_chamber_2p_storebox_models_byte_stream_03) },
};

GJS_MODEL death_chamber_2p_storebox_models_model_01 = {
#include "assets/stg59D/death_chamber_2p_storebox_models_model_01.inc"
    death_chamber_2p_storebox_models_model_01_fields_0(death_chamber_2p_storebox_models_01_vertex_arrays, NULL, death_chamber_2p_storebox_models_01_opaque_mesh_sets, death_chamber_2p_storebox_models_01_transparent_mesh_sets)
};

NJS_TEXNAME death_chamber_2p_storebox_models_02_texture_names[3] = { { death_chamber_2p_storebox_models_dz_dc_marukage64_name, 0x0u, 0x0u }, { death_chamber_2p_storebox_models_dz_dc_storebox128_name, 0x0u, 0x0u }, { death_chamber_2p_storebox_models_dz_dc_storebox_top128_name, 0x0u, 0x0u } };

NJS_TEXLIST death_chamber_2p_storebox_models_texture_list_02 = { death_chamber_2p_storebox_models_02_texture_names, 3 };

NJS_POINT3 death_chamber_2p_storebox_models_points_02[57] = {
ASSET_death_chamber_2p_storebox_models_points_02
};

Uint32 death_chamber_2p_storebox_models_unsigned_words_02[57] = {
ASSET_death_chamber_2p_storebox_models_unsigned_words_02
};

NJS_TEX death_chamber_2p_storebox_models_texcoords_02[96] = {
ASSET_death_chamber_2p_storebox_models_texcoords_02
};

GJS_ARRAY death_chamber_2p_storebox_models_02_vertex_arrays[4] = {
#include "assets/stg59D/chamber_2p_storebox_models_02_vertex_arrays.inc"
    { chamber_2p_storebox_models_02_vertex_arrays_fields_0(death_chamber_2p_storebox_models_points_02) },
    { chamber_2p_storebox_models_02_vertex_arrays_fields_1(death_chamber_2p_storebox_models_unsigned_words_02) },
    { chamber_2p_storebox_models_02_vertex_arrays_fields_2(death_chamber_2p_storebox_models_texcoords_02) },
    { chamber_2p_storebox_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_2p_storebox_models_ginja_materials_04[10] = {
ASSET_death_chamber_2p_storebox_models_ginja_materials_04
};

GJS_MATERIAL death_chamber_2p_storebox_models_ginja_materials_05[1] = {
ASSET_death_chamber_2p_storebox_models_ginja_materials_05
};

Uint8 death_chamber_2p_storebox_models_byte_stream_04[320] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_storebox_models_byte_stream_04
};

Uint8 death_chamber_2p_storebox_models_byte_stream_05[96] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_storebox_models_byte_stream_05
};

GJS_MESHSET death_chamber_2p_storebox_models_02_opaque_mesh_sets[2] = {
#include "assets/stg59D/death_2p_storebox_models_02_opaque_mesh_sets.inc"
    { death_2p_storebox_models_02_opaque_mesh_sets_fields_0(death_chamber_2p_storebox_models_ginja_materials_04, death_chamber_2p_storebox_models_byte_stream_04) },
    { death_2p_storebox_models_02_opaque_mesh_sets_fields_1(death_chamber_2p_storebox_models_ginja_materials_05, death_chamber_2p_storebox_models_byte_stream_05) },
};

GJS_MATERIAL death_chamber_2p_storebox_models_ginja_materials_06[10] = {
ASSET_death_chamber_2p_storebox_models_ginja_materials_06
};

Uint8 death_chamber_2p_storebox_models_byte_stream_06[32] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_storebox_models_byte_stream_06
};

GJS_MESHSET death_chamber_2p_storebox_models_02_transparent_mesh_sets[1] = {
#include "assets/stg59D/death_chamber_models_02_transparent_mesh_sets.inc"
    { death_chamber_models_02_transparent_mesh_sets_fields_0(death_chamber_2p_storebox_models_ginja_materials_06, death_chamber_2p_storebox_models_byte_stream_06) },
};

GJS_MODEL death_chamber_2p_storebox_models_model_02 = {
#include "assets/stg59D/death_chamber_2p_storebox_models_model_02.inc"
    death_chamber_2p_storebox_models_model_02_fields_0(death_chamber_2p_storebox_models_02_vertex_arrays, NULL, death_chamber_2p_storebox_models_02_opaque_mesh_sets, death_chamber_2p_storebox_models_02_transparent_mesh_sets)
};

NJS_TEXNAME death_chamber_2p_storebox_models_03_texture_names[3] = { { death_chamber_2p_storebox_models_dz_dc_marukage64_name, 0x0u, 0x0u }, { death_chamber_2p_storebox_models_dz_dc_storebox128_name, 0x0u, 0x0u }, { death_chamber_2p_storebox_models_dz_dc_storebox_top128_name, 0x0u, 0x0u } };

NJS_TEXLIST death_chamber_2p_storebox_models_texture_list_03 = { death_chamber_2p_storebox_models_03_texture_names, 3 };

NJS_POINT3 death_chamber_2p_storebox_models_points_03[57] = {
ASSET_death_chamber_2p_storebox_models_points_03
};

Uint32 death_chamber_2p_storebox_models_unsigned_words_03[57] = {
ASSET_death_chamber_2p_storebox_models_unsigned_words_03
};

NJS_TEX death_chamber_2p_storebox_models_texcoords_03[96] = {
ASSET_death_chamber_2p_storebox_models_texcoords_03
};

GJS_ARRAY death_chamber_2p_storebox_models_03_vertex_arrays[4] = {
#include "assets/stg59D/chamber_2p_storebox_models_03_vertex_arrays.inc"
    { chamber_2p_storebox_models_03_vertex_arrays_fields_0(death_chamber_2p_storebox_models_points_03) },
    { chamber_2p_storebox_models_03_vertex_arrays_fields_1(death_chamber_2p_storebox_models_unsigned_words_03) },
    { chamber_2p_storebox_models_03_vertex_arrays_fields_2(death_chamber_2p_storebox_models_texcoords_03) },
    { chamber_2p_storebox_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_2p_storebox_models_ginja_materials_07[10] = {
ASSET_death_chamber_2p_storebox_models_ginja_materials_07
};

GJS_MATERIAL death_chamber_2p_storebox_models_ginja_materials_08[1] = {
ASSET_death_chamber_2p_storebox_models_ginja_materials_08
};

Uint8 death_chamber_2p_storebox_models_byte_stream_07[320] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_storebox_models_byte_stream_07
};

Uint8 death_chamber_2p_storebox_models_byte_stream_08[96] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_storebox_models_byte_stream_08
};

GJS_MESHSET death_chamber_2p_storebox_models_03_opaque_mesh_sets[2] = {
#include "assets/stg59D/death_2p_storebox_models_03_opaque_mesh_sets.inc"
    { death_2p_storebox_models_03_opaque_mesh_sets_fields_0(death_chamber_2p_storebox_models_ginja_materials_07, death_chamber_2p_storebox_models_byte_stream_07) },
    { death_2p_storebox_models_03_opaque_mesh_sets_fields_1(death_chamber_2p_storebox_models_ginja_materials_08, death_chamber_2p_storebox_models_byte_stream_08) },
};

GJS_MATERIAL death_chamber_2p_storebox_models_ginja_materials_09[10] = {
ASSET_death_chamber_2p_storebox_models_ginja_materials_09
};

Uint8 death_chamber_2p_storebox_models_byte_stream_09[32] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_storebox_models_byte_stream_09
};

GJS_MESHSET death_chamber_2p_storebox_models_03_transparent_mesh_sets[1] = {
#include "assets/stg59D/death_chamber_models_03_transparent_mesh_sets.inc"
    { death_chamber_models_03_transparent_mesh_sets_fields_0(death_chamber_2p_storebox_models_ginja_materials_09, death_chamber_2p_storebox_models_byte_stream_09) },
};

GJS_MODEL death_chamber_2p_storebox_models_model_03 = {
#include "assets/stg59D/death_chamber_2p_storebox_models_model_03.inc"
    death_chamber_2p_storebox_models_model_03_fields_0(death_chamber_2p_storebox_models_03_vertex_arrays, NULL, death_chamber_2p_storebox_models_03_opaque_mesh_sets, death_chamber_2p_storebox_models_03_transparent_mesh_sets)
};

NJS_MATERIAL death_chamber_2p_storebox_models_ninja_materials[1] = {
ASSET_death_chamber_2p_storebox_models_ninja_materials
};

Sint16 death_chamber_storebox_models_model_mesh_sets_polygon_indices[26] = {
ASSET_death_chamber_storebox_models_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 death_chamber_2p_storebox_models_model_mesh_sets[1] = {
#include "assets/stg59D/death_chamber_storebox_models_model_mesh_sets.inc"
    { death_chamber_storebox_models_model_mesh_sets_fields_0(death_chamber_storebox_models_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 death_chamber_2p_storebox_models_points_04[12] = {
ASSET_death_chamber_2p_storebox_models_points_04
};

NJS_VECTOR death_chamber_2p_storebox_models_vectors[12] = {
ASSET_death_chamber_2p_storebox_models_vectors
};

NJS_MODEL death_chamber_2p_storebox_models_model = {
#include "assets/stg59D/death_chamber_2p_storebox_models_model.inc"
    death_chamber_2p_storebox_models_model_fields_0(death_chamber_2p_storebox_models_points_04, death_chamber_2p_storebox_models_vectors, (NJS_MESHSET*)&death_chamber_2p_storebox_models_model_mesh_sets, death_chamber_2p_storebox_models_ninja_materials)
};

NJS_OBJECT death_chamber_2p_storebox_models_object = {
#include "assets/stg59D/death_chamber_2p_storebox_models_object.inc"
    death_chamber_2p_storebox_models_object_fields_0(&death_chamber_2p_storebox_models_model, NULL, NULL)
};
