#include "assets/stg55D/miu_ginja_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern char lost_colony_2p_miu_ginja_models_miu128_cg009_name[13];
extern char lost_colony_2p_miu_ginja_models_miu128_cg010_name[13];
extern char lost_colony_2p_miu_ginja_models_miu128_cg017_name[13];
extern char lost_colony_2p_miu_ginja_models_miu256_cg001_name[13];
extern char lost_colony_2p_miu_ginja_models_miu256_cg004_name[13];
extern char lost_colony_2p_miu_ginja_models_miu256_cg006_name[13];
extern char lost_colony_2p_miu_ginja_models_miu64_cg004_name[12];
extern char lost_colony_2p_miu_ginja_models_miu64_cg009_name[12];
extern char lost_colony_2p_miu_ginja_models_miu64_cg020_name[12];
extern NJS_TEXNAME lost_colony_2p_miu_ginja_models_texture_names[9];
extern NJS_TEXLIST lost_colony_2p_miu_ginja_models_texture_list;
extern NJS_POINT3 lost_colony_2p_miu_ginja_models_points[60];
extern NJS_VECTOR lost_colony_2p_miu_ginja_models_vectors[60];
extern NJS_TEX lost_colony_2p_miu_ginja_models_texcoords[156];
extern GJS_ARRAY lost_colony_2p_miu_ginja_models_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_miu_ginja_models_ginja_materials_01[10];
extern GJS_MATERIAL lost_colony_2p_miu_ginja_models_ginja_materials_02[1];
extern GJS_MATERIAL lost_colony_2p_miu_ginja_models_ginja_materials_03[1];
extern GJS_MATERIAL lost_colony_2p_miu_ginja_models_ginja_materials_04[1];
extern GJS_MATERIAL lost_colony_2p_miu_ginja_models_ginja_materials_05[1];
extern GJS_MATERIAL lost_colony_2p_miu_ginja_models_ginja_materials_06[1];
extern GJS_MATERIAL lost_colony_2p_miu_ginja_models_ginja_materials_07[1];
extern GJS_MATERIAL lost_colony_2p_miu_ginja_models_ginja_materials_08[1];
extern GJS_MATERIAL lost_colony_2p_miu_ginja_models_ginja_materials_09[1];
extern Uint8 lost_colony_2p_miu_ginja_models_byte_stream_01[32];
extern Uint8 lost_colony_2p_miu_ginja_models_byte_stream_02[64];
extern Uint8 lost_colony_2p_miu_ginja_models_byte_stream_03[128];
extern Uint8 lost_colony_2p_miu_ginja_models_byte_stream_04[96];
extern Uint8 lost_colony_2p_miu_ginja_models_byte_stream_05[64];
extern Uint8 lost_colony_2p_miu_ginja_models_byte_stream_06[64];
extern Uint8 lost_colony_2p_miu_ginja_models_byte_stream_07[128];
extern Uint8 lost_colony_2p_miu_ginja_models_byte_stream_08[32];
extern Uint8 lost_colony_2p_miu_ginja_models_byte_stream_09[160];
extern GJS_MESHSET lost_colony_2p_miu_ginja_models_opaque_mesh_sets[9];
extern GJS_MODEL lost_colony_2p_miu_ginja_models_model;
extern GJS_OBJECT lost_colony_2p_miu_ginja_models_object;

char lost_colony_2p_miu_ginja_models_miu128_cg009_name[13] __attribute__((aligned(4))) = "miu128_cg009";

char lost_colony_2p_miu_ginja_models_miu128_cg010_name[13] __attribute__((aligned(4))) = "miu128_cg010";

char lost_colony_2p_miu_ginja_models_miu128_cg017_name[13] __attribute__((aligned(4))) = "miu128_cg017";

char lost_colony_2p_miu_ginja_models_miu256_cg001_name[13] __attribute__((aligned(4))) = "miu256_cg001";

char lost_colony_2p_miu_ginja_models_miu256_cg004_name[13] __attribute__((aligned(4))) = "miu256_cg004";

char lost_colony_2p_miu_ginja_models_miu256_cg006_name[13] __attribute__((aligned(4))) = "miu256_cg006";

char lost_colony_2p_miu_ginja_models_miu64_cg004_name[12] __attribute__((aligned(4))) = "miu64_cg004";

char lost_colony_2p_miu_ginja_models_miu64_cg009_name[12] __attribute__((aligned(4))) = "miu64_cg009";

char lost_colony_2p_miu_ginja_models_miu64_cg020_name[12] __attribute__((aligned(4))) = "miu64_cg020";

NJS_TEXNAME lost_colony_2p_miu_ginja_models_texture_names[9] = {
#include "assets/stg55D/lost_colony_2p_miu_ginja_models_texture_names.inc"
    { lost_colony_2p_miu_ginja_models_texture_names_fields_0(lost_colony_2p_miu_ginja_models_miu128_cg009_name) },
    { lost_colony_2p_miu_ginja_models_texture_names_fields_1(lost_colony_2p_miu_ginja_models_miu128_cg010_name) },
    { lost_colony_2p_miu_ginja_models_texture_names_fields_2(lost_colony_2p_miu_ginja_models_miu128_cg017_name) },
    { lost_colony_2p_miu_ginja_models_texture_names_fields_3(lost_colony_2p_miu_ginja_models_miu256_cg001_name) },
    { lost_colony_2p_miu_ginja_models_texture_names_fields_4(lost_colony_2p_miu_ginja_models_miu256_cg004_name) },
    { lost_colony_2p_miu_ginja_models_texture_names_fields_5(lost_colony_2p_miu_ginja_models_miu256_cg006_name) },
    { lost_colony_2p_miu_ginja_models_texture_names_fields_6(lost_colony_2p_miu_ginja_models_miu64_cg004_name) },
    { lost_colony_2p_miu_ginja_models_texture_names_fields_7(lost_colony_2p_miu_ginja_models_miu64_cg009_name) },
    { lost_colony_2p_miu_ginja_models_texture_names_fields_8(lost_colony_2p_miu_ginja_models_miu64_cg020_name) },
};

NJS_TEXLIST lost_colony_2p_miu_ginja_models_texture_list = {
#include "assets/stg55D/lost_colony_2p_miu_ginja_models_texture_list.inc"
    lost_colony_2p_miu_ginja_models_texture_list_fields_0(lost_colony_2p_miu_ginja_models_texture_names)
};

NJS_POINT3 lost_colony_2p_miu_ginja_models_points[60] = {
ASSET_lost_colony_2p_miu_ginja_models_points
};

NJS_VECTOR lost_colony_2p_miu_ginja_models_vectors[60] = {
ASSET_lost_colony_2p_miu_ginja_models_vectors
};

NJS_TEX lost_colony_2p_miu_ginja_models_texcoords[156] = {
ASSET_lost_colony_2p_miu_ginja_models_texcoords
};

GJS_ARRAY lost_colony_2p_miu_ginja_models_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_miu_ginja_models_vertex_arrays.inc"
    { lost_colony_2p_miu_ginja_models_vertex_arrays_fields_0(lost_colony_2p_miu_ginja_models_points) },
    { lost_colony_2p_miu_ginja_models_vertex_arrays_fields_1(lost_colony_2p_miu_ginja_models_vectors) },
    { lost_colony_2p_miu_ginja_models_vertex_arrays_fields_2(lost_colony_2p_miu_ginja_models_texcoords) },
    { lost_colony_2p_miu_ginja_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_miu_ginja_models_ginja_materials_01[10] = {
ASSET_lost_colony_2p_miu_ginja_models_ginja_materials_01
};

GJS_MATERIAL lost_colony_2p_miu_ginja_models_ginja_materials_02[1] = {
ASSET_lost_colony_2p_miu_ginja_models_ginja_materials_02
};

GJS_MATERIAL lost_colony_2p_miu_ginja_models_ginja_materials_03[1] = {
ASSET_lost_colony_2p_miu_ginja_models_ginja_materials_03
};

GJS_MATERIAL lost_colony_2p_miu_ginja_models_ginja_materials_04[1] = {
ASSET_lost_colony_2p_miu_ginja_models_ginja_materials_04
};

GJS_MATERIAL lost_colony_2p_miu_ginja_models_ginja_materials_05[1] = {
ASSET_lost_colony_2p_miu_ginja_models_ginja_materials_05
};

GJS_MATERIAL lost_colony_2p_miu_ginja_models_ginja_materials_06[1] = {
ASSET_lost_colony_2p_miu_ginja_models_ginja_materials_06
};

GJS_MATERIAL lost_colony_2p_miu_ginja_models_ginja_materials_07[1] = {
ASSET_lost_colony_2p_miu_ginja_models_ginja_materials_07
};

GJS_MATERIAL lost_colony_2p_miu_ginja_models_ginja_materials_08[1] = {
ASSET_lost_colony_2p_miu_ginja_models_ginja_materials_08
};

GJS_MATERIAL lost_colony_2p_miu_ginja_models_ginja_materials_09[1] = {
ASSET_lost_colony_2p_miu_ginja_models_ginja_materials_09
};

Uint8 lost_colony_2p_miu_ginja_models_byte_stream_01[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_miu_ginja_models_byte_stream_01
};

Uint8 lost_colony_2p_miu_ginja_models_byte_stream_02[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_miu_ginja_models_byte_stream_02
};

Uint8 lost_colony_2p_miu_ginja_models_byte_stream_03[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_miu_ginja_models_byte_stream_03
};

Uint8 lost_colony_2p_miu_ginja_models_byte_stream_04[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_miu_ginja_models_byte_stream_04
};

Uint8 lost_colony_2p_miu_ginja_models_byte_stream_05[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_miu_ginja_models_byte_stream_05
};

Uint8 lost_colony_2p_miu_ginja_models_byte_stream_06[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_miu_ginja_models_byte_stream_06
};

Uint8 lost_colony_2p_miu_ginja_models_byte_stream_07[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_miu_ginja_models_byte_stream_07
};

Uint8 lost_colony_2p_miu_ginja_models_byte_stream_08[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_miu_ginja_models_byte_stream_08
};

Uint8 lost_colony_2p_miu_ginja_models_byte_stream_09[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_miu_ginja_models_byte_stream_09
};

GJS_MESHSET lost_colony_2p_miu_ginja_models_opaque_mesh_sets[9] = {
#include "assets/stg55D/lost_colony_2p_miu_ginja_models_opaque_mesh_sets.inc"
    { lost_colony_2p_miu_ginja_models_opaque_mesh_sets_fields_0(lost_colony_2p_miu_ginja_models_ginja_materials_01, lost_colony_2p_miu_ginja_models_byte_stream_01) },
    { lost_colony_2p_miu_ginja_models_opaque_mesh_sets_fields_1(lost_colony_2p_miu_ginja_models_ginja_materials_02, lost_colony_2p_miu_ginja_models_byte_stream_02) },
    { lost_colony_2p_miu_ginja_models_opaque_mesh_sets_fields_2(lost_colony_2p_miu_ginja_models_ginja_materials_03, lost_colony_2p_miu_ginja_models_byte_stream_03) },
    { lost_colony_2p_miu_ginja_models_opaque_mesh_sets_fields_3(lost_colony_2p_miu_ginja_models_ginja_materials_04, lost_colony_2p_miu_ginja_models_byte_stream_04) },
    { lost_colony_2p_miu_ginja_models_opaque_mesh_sets_fields_4(lost_colony_2p_miu_ginja_models_ginja_materials_05, lost_colony_2p_miu_ginja_models_byte_stream_05) },
    { lost_colony_2p_miu_ginja_models_opaque_mesh_sets_fields_5(lost_colony_2p_miu_ginja_models_ginja_materials_06, lost_colony_2p_miu_ginja_models_byte_stream_06) },
    { lost_colony_2p_miu_ginja_models_opaque_mesh_sets_fields_6(lost_colony_2p_miu_ginja_models_ginja_materials_07, lost_colony_2p_miu_ginja_models_byte_stream_07) },
    { lost_colony_2p_miu_ginja_models_opaque_mesh_sets_fields_7(lost_colony_2p_miu_ginja_models_ginja_materials_08, lost_colony_2p_miu_ginja_models_byte_stream_08) },
    { lost_colony_2p_miu_ginja_models_opaque_mesh_sets_fields_8(lost_colony_2p_miu_ginja_models_ginja_materials_09, lost_colony_2p_miu_ginja_models_byte_stream_09) },
};

GJS_MODEL lost_colony_2p_miu_ginja_models_model = {
#include "assets/stg55D/lost_colony_2p_miu_ginja_models_model.inc"
    lost_colony_2p_miu_ginja_models_model_fields_0(lost_colony_2p_miu_ginja_models_vertex_arrays, NULL, lost_colony_2p_miu_ginja_models_opaque_mesh_sets, NULL)
};

GJS_OBJECT lost_colony_2p_miu_ginja_models_object = {
#include "assets/stg55D/lost_colony_2p_miu_ginja_models_object.inc"
    lost_colony_2p_miu_ginja_models_object_fields_0(&lost_colony_2p_miu_ginja_models_model, NULL, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *lost_colony_2p_miu_ginja_models_texture_list_table[2] = {
#include "assets/stg55D/lost_colony_2p_miu_ginja_models_texture_list_table.inc"
    lost_colony_2p_miu_ginja_models_texture_list_table_fields_0(&lost_colony_2p_miu_ginja_models_texture_list),
};

CCL_INFO lost_colony_2p_miu_ginja_models_collision_shapes[1] = {
ASSET_lost_colony_2p_miu_ginja_models_collision_shapes
};
