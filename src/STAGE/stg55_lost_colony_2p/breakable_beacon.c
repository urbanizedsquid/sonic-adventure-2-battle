/** Eternal Engine and Lost Colony share bobbing and sliding beacons that can be shattered for points. */
#include "assets/stg55D/breakable_beacon.inc"

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njtexture.h"

char TextureNameMiu128Cg007[13] __attribute__((aligned(4))) = "miu128_cg007";

char TextureNameMiu128Cg010[13] __attribute__((aligned(4))) = "miu128_cg010";

char TextureNameMiu32Ee001[12] __attribute__((aligned(4))) = "miu32_ee001";

char TextureNameMiu64Cg004[12] __attribute__((aligned(4))) = "miu64_cg004";

char TextureNameMiu64Cg008[12] __attribute__((aligned(4))) = "miu64_cg008";

char lost_colony_2p_scene_ginja_props_miu64_cg010_texture_name[12] __attribute__((aligned(4))) = "miu64_cg010";

char lost_colony_2p_scene_ginja_props_miu64_cg020_texture_name[12] __attribute__((aligned(4))) = "miu64_cg020";

char TextureNameMiu64Ee001[12] __attribute__((aligned(4))) = "miu64_ee001";

NJS_TEXNAME lost_colony_2p_scene_ginja_props_texture_descriptors_01[8] = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_texture_descriptors_01.inc"
    { lost_colony_2p_scene_ginja_props_texture_descriptors_01_fields_0(TextureNameMiu128Cg007) },
    { lost_colony_2p_scene_ginja_props_texture_descriptors_01_fields_1(TextureNameMiu128Cg010) },
    { lost_colony_2p_scene_ginja_props_texture_descriptors_01_fields_2(TextureNameMiu32Ee001) },
    { lost_colony_2p_scene_ginja_props_texture_descriptors_01_fields_3(TextureNameMiu64Cg004) },
    { lost_colony_2p_scene_ginja_props_texture_descriptors_01_fields_4(TextureNameMiu64Cg008) },
    { lost_colony_2p_scene_ginja_props_texture_descriptors_01_fields_5(lost_colony_2p_scene_ginja_props_miu64_cg010_texture_name) },
    { lost_colony_2p_scene_ginja_props_texture_descriptors_01_fields_6(lost_colony_2p_scene_ginja_props_miu64_cg020_texture_name) },
    { lost_colony_2p_scene_ginja_props_texture_descriptors_01_fields_7(TextureNameMiu64Ee001) },
};

NJS_TEXLIST lost_colony_2p_scene_ginja_props_texture_list_01 = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_texture_list_01.inc"
    lost_colony_2p_scene_ginja_props_texture_list_01_fields_0(lost_colony_2p_scene_ginja_props_texture_descriptors_01)
};

NJS_POINT3 lost_colony_2p_scene_ginja_props_points_01[4] = {
ASSET_lost_colony_2p_scene_ginja_props_points_01
};

NJS_VECTOR lost_colony_2p_scene_ginja_props_vectors_01[4] = {
ASSET_lost_colony_2p_scene_ginja_props_vectors_01
};

NJS_TEX lost_colony_2p_scene_ginja_props_texcoords_01[4] = {
ASSET_lost_colony_2p_scene_ginja_props_texcoords_01
};

GJS_ARRAY lost_colony_2p_scene_ginja_props_vertex_components_01[4] = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_vertex_components_01.inc"
    { lost_colony_2p_scene_ginja_props_vertex_components_01_fields_0(lost_colony_2p_scene_ginja_props_points_01) },
    { lost_colony_2p_scene_ginja_props_vertex_components_01_fields_1(lost_colony_2p_scene_ginja_props_vectors_01) },
    { lost_colony_2p_scene_ginja_props_vertex_components_01_fields_2(lost_colony_2p_scene_ginja_props_texcoords_01) },
    { lost_colony_2p_scene_ginja_props_vertex_components_01_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_scene_ginja_props_ginja_materials_01[10] = {
ASSET_lost_colony_2p_scene_ginja_props_ginja_materials_01
};

Uint8 lost_colony_2p_scene_ginja_props_byte_stream_01[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_scene_ginja_props_byte_stream_01
};

GJS_MESHSET lost_colony_2p_scene_ginja_props_opaque_mesh_sets_01[1] = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_opaque_mesh_sets_01.inc"
    { lost_colony_2p_scene_ginja_props_opaque_mesh_sets_01_fields_0(lost_colony_2p_scene_ginja_props_ginja_materials_01, lost_colony_2p_scene_ginja_props_byte_stream_01) },
};

GJS_MODEL lost_colony_2p_scene_ginja_props_01_model = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_01_model.inc"
    lost_colony_2p_scene_ginja_props_01_model_fields_0(lost_colony_2p_scene_ginja_props_vertex_components_01, NULL, lost_colony_2p_scene_ginja_props_opaque_mesh_sets_01, NULL)
};

GJS_OBJECT lost_colony_2p_scene_ginja_props_object_01 = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_object_01.inc"
    lost_colony_2p_scene_ginja_props_object_01_fields_0(&lost_colony_2p_scene_ginja_props_01_model, NULL, NULL)
};

NJS_POINT3 lost_colony_2p_scene_ginja_props_points_02[28] = {
ASSET_lost_colony_2p_scene_ginja_props_points_02
};

NJS_VECTOR lost_colony_2p_scene_ginja_props_vectors_02[28] = {
ASSET_lost_colony_2p_scene_ginja_props_vectors_02
};

NJS_TEX lost_colony_2p_scene_ginja_props_texcoords_02[74] = {
ASSET_lost_colony_2p_scene_ginja_props_texcoords_02
};

GJS_ARRAY lost_colony_2p_scene_ginja_props_vertex_components_02[4] = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_vertex_components_02.inc"
    { lost_colony_2p_scene_ginja_props_vertex_components_02_fields_0(lost_colony_2p_scene_ginja_props_points_02) },
    { lost_colony_2p_scene_ginja_props_vertex_components_02_fields_1(lost_colony_2p_scene_ginja_props_vectors_02) },
    { lost_colony_2p_scene_ginja_props_vertex_components_02_fields_2(lost_colony_2p_scene_ginja_props_texcoords_02) },
    { lost_colony_2p_scene_ginja_props_vertex_components_02_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_scene_ginja_props_ginja_materials_02[10] = {
ASSET_lost_colony_2p_scene_ginja_props_ginja_materials_02
};

GJS_MATERIAL lost_colony_2p_scene_ginja_props_ginja_materials_03[1] = {
ASSET_lost_colony_2p_scene_ginja_props_ginja_materials_03
};

GJS_MATERIAL lost_colony_2p_scene_ginja_props_ginja_materials_04[1] = {
ASSET_lost_colony_2p_scene_ginja_props_ginja_materials_04
};

GJS_MATERIAL lost_colony_2p_scene_ginja_props_ginja_materials_05[1] = {
ASSET_lost_colony_2p_scene_ginja_props_ginja_materials_05
};

GJS_MATERIAL lost_colony_2p_scene_ginja_props_ginja_materials_06[1] = {
ASSET_lost_colony_2p_scene_ginja_props_ginja_materials_06
};

Uint8 lost_colony_2p_scene_ginja_props_byte_stream_02[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_scene_ginja_props_byte_stream_02
};

Uint8 lost_colony_2p_scene_ginja_props_byte_stream_03[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_scene_ginja_props_byte_stream_03
};

Uint8 lost_colony_2p_scene_ginja_props_byte_stream_04[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_scene_ginja_props_byte_stream_04
};

Uint8 lost_colony_2p_scene_ginja_props_byte_stream_05[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_scene_ginja_props_byte_stream_05
};

Uint8 lost_colony_2p_scene_ginja_props_byte_stream_06[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_scene_ginja_props_byte_stream_06
};

GJS_MESHSET lost_colony_2p_scene_ginja_props_opaque_mesh_sets_02[5] = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_opaque_mesh_sets_02.inc"
    { lost_colony_2p_scene_ginja_props_opaque_mesh_sets_02_fields_0(lost_colony_2p_scene_ginja_props_ginja_materials_02, lost_colony_2p_scene_ginja_props_byte_stream_02) },
    { lost_colony_2p_scene_ginja_props_opaque_mesh_sets_02_fields_1(lost_colony_2p_scene_ginja_props_ginja_materials_03, lost_colony_2p_scene_ginja_props_byte_stream_03) },
    { lost_colony_2p_scene_ginja_props_opaque_mesh_sets_02_fields_2(lost_colony_2p_scene_ginja_props_ginja_materials_04, lost_colony_2p_scene_ginja_props_byte_stream_04) },
    { lost_colony_2p_scene_ginja_props_opaque_mesh_sets_02_fields_3(lost_colony_2p_scene_ginja_props_ginja_materials_05, lost_colony_2p_scene_ginja_props_byte_stream_05) },
    { lost_colony_2p_scene_ginja_props_opaque_mesh_sets_02_fields_4(lost_colony_2p_scene_ginja_props_ginja_materials_06, lost_colony_2p_scene_ginja_props_byte_stream_06) },
};

GJS_MODEL lost_colony_2p_scene_ginja_props_02_model = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_02_model.inc"
    lost_colony_2p_scene_ginja_props_02_model_fields_0(lost_colony_2p_scene_ginja_props_vertex_components_02, NULL, lost_colony_2p_scene_ginja_props_opaque_mesh_sets_02, NULL)
};

GJS_OBJECT lost_colony_2p_scene_ginja_props_object_02 = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_object_02.inc"
    lost_colony_2p_scene_ginja_props_object_02_fields_0(&lost_colony_2p_scene_ginja_props_02_model, NULL, &lost_colony_2p_scene_ginja_props_object_01)
};

NJS_POINT3 lost_colony_2p_scene_ginja_props_points_03[34] = {
ASSET_lost_colony_2p_scene_ginja_props_points_03
};

NJS_VECTOR lost_colony_2p_scene_ginja_props_vectors_03[34] = {
ASSET_lost_colony_2p_scene_ginja_props_vectors_03
};

NJS_TEX lost_colony_2p_scene_ginja_props_texcoords_03[66] = {
ASSET_lost_colony_2p_scene_ginja_props_texcoords_03
};

GJS_ARRAY lost_colony_2p_scene_ginja_props_vertex_components_03[4] = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_vertex_components_03.inc"
    { lost_colony_2p_scene_ginja_props_vertex_components_03_fields_0(lost_colony_2p_scene_ginja_props_points_03) },
    { lost_colony_2p_scene_ginja_props_vertex_components_03_fields_1(lost_colony_2p_scene_ginja_props_vectors_03) },
    { lost_colony_2p_scene_ginja_props_vertex_components_03_fields_2(lost_colony_2p_scene_ginja_props_texcoords_03) },
    { lost_colony_2p_scene_ginja_props_vertex_components_03_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_scene_ginja_props_ginja_materials_07[10] = {
ASSET_lost_colony_2p_scene_ginja_props_ginja_materials_07
};

GJS_MATERIAL lost_colony_2p_scene_ginja_props_ginja_materials_08[1] = {
ASSET_lost_colony_2p_scene_ginja_props_ginja_materials_08
};

GJS_MATERIAL lost_colony_2p_scene_ginja_props_ginja_materials_09[1] = {
ASSET_lost_colony_2p_scene_ginja_props_ginja_materials_09
};

Uint8 lost_colony_2p_scene_ginja_props_byte_stream_07[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_scene_ginja_props_byte_stream_07
};

Uint8 lost_colony_2p_scene_ginja_props_byte_stream_08[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_scene_ginja_props_byte_stream_08
};

Uint8 lost_colony_2p_scene_ginja_props_byte_stream_09[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_scene_ginja_props_byte_stream_09
};

GJS_MESHSET lost_colony_2p_scene_ginja_props_opaque_mesh_sets_03[3] = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_opaque_mesh_sets_03.inc"
    { lost_colony_2p_scene_ginja_props_opaque_mesh_sets_03_fields_0(lost_colony_2p_scene_ginja_props_ginja_materials_07, lost_colony_2p_scene_ginja_props_byte_stream_07) },
    { lost_colony_2p_scene_ginja_props_opaque_mesh_sets_03_fields_1(lost_colony_2p_scene_ginja_props_ginja_materials_08, lost_colony_2p_scene_ginja_props_byte_stream_08) },
    { lost_colony_2p_scene_ginja_props_opaque_mesh_sets_03_fields_2(lost_colony_2p_scene_ginja_props_ginja_materials_09, lost_colony_2p_scene_ginja_props_byte_stream_09) },
};

GJS_MODEL lost_colony_2p_scene_ginja_props_03_model = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_03_model.inc"
    lost_colony_2p_scene_ginja_props_03_model_fields_0(lost_colony_2p_scene_ginja_props_vertex_components_03, NULL, lost_colony_2p_scene_ginja_props_opaque_mesh_sets_03, NULL)
};

GJS_OBJECT lost_colony_2p_scene_ginja_props_object_03 = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_object_03.inc"
    lost_colony_2p_scene_ginja_props_object_03_fields_0(&lost_colony_2p_scene_ginja_props_03_model, &lost_colony_2p_scene_ginja_props_object_02, NULL)
};

char TextureNameMiu128Cg011[13] __attribute__((aligned(4))) = "miu128_cg011";

char TextureNameMiu128Cg017[13] __attribute__((aligned(4))) = "miu128_cg017";

char lost_colony_2p_scene_ginja_props_miu64_cg006_texture_name[12] __attribute__((aligned(4))) = "miu64_cg006";

char TextureNameMiu64Cg014[12] __attribute__((aligned(4))) = "miu64_cg014";

NJS_TEXNAME lost_colony_2p_scene_ginja_props_texture_descriptors_02[10] = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_texture_descriptors_02.inc"
    { lost_colony_2p_scene_ginja_props_texture_descriptors_02_fields_0(TextureNameMiu128Cg011) },
    { lost_colony_2p_scene_ginja_props_texture_descriptors_02_fields_1(TextureNameMiu128Cg017) },
    { lost_colony_2p_scene_ginja_props_texture_descriptors_02_fields_2(TextureNameMiu32Ee001) },
    { lost_colony_2p_scene_ginja_props_texture_descriptors_02_fields_3(TextureNameMiu64Cg004) },
    { lost_colony_2p_scene_ginja_props_texture_descriptors_02_fields_4(lost_colony_2p_scene_ginja_props_miu64_cg006_texture_name) },
    { lost_colony_2p_scene_ginja_props_texture_descriptors_02_fields_5(TextureNameMiu64Cg008) },
    { lost_colony_2p_scene_ginja_props_texture_descriptors_02_fields_6(lost_colony_2p_scene_ginja_props_miu64_cg010_texture_name) },
    { lost_colony_2p_scene_ginja_props_texture_descriptors_02_fields_7(TextureNameMiu64Cg014) },
    { lost_colony_2p_scene_ginja_props_texture_descriptors_02_fields_8(lost_colony_2p_scene_ginja_props_miu64_cg020_texture_name) },
    { lost_colony_2p_scene_ginja_props_texture_descriptors_02_fields_9(TextureNameMiu64Ee001) },
};

NJS_TEXLIST lost_colony_2p_scene_ginja_props_texture_list_02 = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_texture_list_02.inc"
    lost_colony_2p_scene_ginja_props_texture_list_02_fields_0(lost_colony_2p_scene_ginja_props_texture_descriptors_02)
};

NJS_POINT3 lost_colony_2p_scene_ginja_props_points_04[4] = {
ASSET_lost_colony_2p_scene_ginja_props_points_04
};

NJS_VECTOR lost_colony_2p_scene_ginja_props_vectors_04[4] = {
ASSET_lost_colony_2p_scene_ginja_props_vectors_04
};

NJS_TEX lost_colony_2p_scene_ginja_props_texcoords_04[4] = {
ASSET_lost_colony_2p_scene_ginja_props_texcoords_04
};

GJS_ARRAY lost_colony_2p_scene_ginja_props_vertex_components_04[4] = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_vertex_components_04.inc"
    { lost_colony_2p_scene_ginja_props_vertex_components_04_fields_0(lost_colony_2p_scene_ginja_props_points_04) },
    { lost_colony_2p_scene_ginja_props_vertex_components_04_fields_1(lost_colony_2p_scene_ginja_props_vectors_04) },
    { lost_colony_2p_scene_ginja_props_vertex_components_04_fields_2(lost_colony_2p_scene_ginja_props_texcoords_04) },
    { lost_colony_2p_scene_ginja_props_vertex_components_04_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_scene_ginja_props_ginja_materials_10[10] = {
ASSET_lost_colony_2p_scene_ginja_props_ginja_materials_10
};

Uint8 lost_colony_2p_scene_ginja_props_byte_stream_10[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_scene_ginja_props_byte_stream_10
};

GJS_MESHSET lost_colony_2p_scene_ginja_props_opaque_mesh_sets_04[1] = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_opaque_mesh_sets_04.inc"
    { lost_colony_2p_scene_ginja_props_opaque_mesh_sets_04_fields_0(lost_colony_2p_scene_ginja_props_ginja_materials_10, lost_colony_2p_scene_ginja_props_byte_stream_10) },
};

GJS_MODEL lost_colony_2p_scene_ginja_props_04_model = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_04_model.inc"
    lost_colony_2p_scene_ginja_props_04_model_fields_0(lost_colony_2p_scene_ginja_props_vertex_components_04, NULL, lost_colony_2p_scene_ginja_props_opaque_mesh_sets_04, NULL)
};

GJS_OBJECT lost_colony_2p_scene_ginja_props_object_04 = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_object_04.inc"
    lost_colony_2p_scene_ginja_props_object_04_fields_0(&lost_colony_2p_scene_ginja_props_04_model, NULL, NULL)
};

NJS_POINT3 lost_colony_2p_scene_ginja_props_points_05[14] = {
ASSET_lost_colony_2p_scene_ginja_props_points_05
};

NJS_VECTOR lost_colony_2p_scene_ginja_props_vectors_05[14] = {
ASSET_lost_colony_2p_scene_ginja_props_vectors_05
};

NJS_TEX lost_colony_2p_scene_ginja_props_texcoords_05[38] = {
ASSET_lost_colony_2p_scene_ginja_props_texcoords_05
};

GJS_ARRAY lost_colony_2p_scene_ginja_props_vertex_components_05[4] = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_vertex_components_05.inc"
    { lost_colony_2p_scene_ginja_props_vertex_components_05_fields_0(lost_colony_2p_scene_ginja_props_points_05) },
    { lost_colony_2p_scene_ginja_props_vertex_components_05_fields_1(lost_colony_2p_scene_ginja_props_vectors_05) },
    { lost_colony_2p_scene_ginja_props_vertex_components_05_fields_2(lost_colony_2p_scene_ginja_props_texcoords_05) },
    { lost_colony_2p_scene_ginja_props_vertex_components_05_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_scene_ginja_props_ginja_materials_11[10] = {
ASSET_lost_colony_2p_scene_ginja_props_ginja_materials_11
};

GJS_MATERIAL lost_colony_2p_scene_ginja_props_ginja_materials_12[1] = {
ASSET_lost_colony_2p_scene_ginja_props_ginja_materials_12
};

GJS_MATERIAL lost_colony_2p_scene_ginja_props_ginja_materials_13[1] = {
ASSET_lost_colony_2p_scene_ginja_props_ginja_materials_13
};

GJS_MATERIAL lost_colony_2p_scene_ginja_props_ginja_materials_14[1] = {
ASSET_lost_colony_2p_scene_ginja_props_ginja_materials_14
};

GJS_MATERIAL lost_colony_2p_scene_ginja_props_ginja_materials_15[1] = {
ASSET_lost_colony_2p_scene_ginja_props_ginja_materials_15
};

Uint8 lost_colony_2p_scene_ginja_props_byte_stream_11[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_scene_ginja_props_byte_stream_11
};

Uint8 lost_colony_2p_scene_ginja_props_byte_stream_12[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_scene_ginja_props_byte_stream_12
};

Uint8 lost_colony_2p_scene_ginja_props_byte_stream_13[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_scene_ginja_props_byte_stream_13
};

Uint8 lost_colony_2p_scene_ginja_props_byte_stream_14[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_scene_ginja_props_byte_stream_14
};

Uint8 lost_colony_2p_scene_ginja_props_byte_stream_15[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_scene_ginja_props_byte_stream_15
};

GJS_MESHSET lost_colony_2p_scene_ginja_props_opaque_mesh_sets_05[5] = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_opaque_mesh_sets_05.inc"
    { lost_colony_2p_scene_ginja_props_opaque_mesh_sets_05_fields_0(lost_colony_2p_scene_ginja_props_ginja_materials_11, lost_colony_2p_scene_ginja_props_byte_stream_11) },
    { lost_colony_2p_scene_ginja_props_opaque_mesh_sets_05_fields_1(lost_colony_2p_scene_ginja_props_ginja_materials_12, lost_colony_2p_scene_ginja_props_byte_stream_12) },
    { lost_colony_2p_scene_ginja_props_opaque_mesh_sets_05_fields_2(lost_colony_2p_scene_ginja_props_ginja_materials_13, lost_colony_2p_scene_ginja_props_byte_stream_13) },
    { lost_colony_2p_scene_ginja_props_opaque_mesh_sets_05_fields_3(lost_colony_2p_scene_ginja_props_ginja_materials_14, lost_colony_2p_scene_ginja_props_byte_stream_14) },
    { lost_colony_2p_scene_ginja_props_opaque_mesh_sets_05_fields_4(lost_colony_2p_scene_ginja_props_ginja_materials_15, lost_colony_2p_scene_ginja_props_byte_stream_15) },
};

GJS_MODEL lost_colony_2p_scene_ginja_props_05_model = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_05_model.inc"
    lost_colony_2p_scene_ginja_props_05_model_fields_0(lost_colony_2p_scene_ginja_props_vertex_components_05, NULL, lost_colony_2p_scene_ginja_props_opaque_mesh_sets_05, NULL)
};

GJS_OBJECT lost_colony_2p_scene_ginja_props_object_05 = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_object_05.inc"
    lost_colony_2p_scene_ginja_props_object_05_fields_0(&lost_colony_2p_scene_ginja_props_05_model, NULL, &lost_colony_2p_scene_ginja_props_object_04)
};

NJS_POINT3 lost_colony_2p_scene_ginja_props_points_06[36] = {
ASSET_lost_colony_2p_scene_ginja_props_points_06
};

NJS_VECTOR lost_colony_2p_scene_ginja_props_vectors_06[36] = {
ASSET_lost_colony_2p_scene_ginja_props_vectors_06
};

NJS_TEX lost_colony_2p_scene_ginja_props_texcoords_06[72] = {
ASSET_lost_colony_2p_scene_ginja_props_texcoords_06
};

GJS_ARRAY lost_colony_2p_scene_ginja_props_vertex_components_06[4] = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_vertex_components_06.inc"
    { lost_colony_2p_scene_ginja_props_vertex_components_06_fields_0(lost_colony_2p_scene_ginja_props_points_06) },
    { lost_colony_2p_scene_ginja_props_vertex_components_06_fields_1(lost_colony_2p_scene_ginja_props_vectors_06) },
    { lost_colony_2p_scene_ginja_props_vertex_components_06_fields_2(lost_colony_2p_scene_ginja_props_texcoords_06) },
    { lost_colony_2p_scene_ginja_props_vertex_components_06_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_scene_ginja_props_ginja_materials_16[10] = {
ASSET_lost_colony_2p_scene_ginja_props_ginja_materials_16
};

GJS_MATERIAL lost_colony_2p_scene_ginja_props_ginja_materials_17[1] = {
ASSET_lost_colony_2p_scene_ginja_props_ginja_materials_17
};

GJS_MATERIAL lost_colony_2p_scene_ginja_props_ginja_materials_18[1] = {
ASSET_lost_colony_2p_scene_ginja_props_ginja_materials_18
};

GJS_MATERIAL lost_colony_2p_scene_ginja_props_ginja_materials_19[1] = {
ASSET_lost_colony_2p_scene_ginja_props_ginja_materials_19
};

GJS_MATERIAL lost_colony_2p_scene_ginja_props_ginja_materials_20[1] = {
ASSET_lost_colony_2p_scene_ginja_props_ginja_materials_20
};

Uint8 lost_colony_2p_scene_ginja_props_byte_stream_16[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_scene_ginja_props_byte_stream_16
};

Uint8 lost_colony_2p_scene_ginja_props_byte_stream_17[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_scene_ginja_props_byte_stream_17
};

Uint8 lost_colony_2p_scene_ginja_props_byte_stream_18[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_scene_ginja_props_byte_stream_18
};

Uint8 lost_colony_2p_scene_ginja_props_byte_stream_19[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_scene_ginja_props_byte_stream_19
};

Uint8 lost_colony_2p_scene_ginja_props_byte_stream_20[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_scene_ginja_props_byte_stream_20
};

GJS_MESHSET lost_colony_2p_scene_ginja_props_opaque_mesh_sets_06[5] = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_opaque_mesh_sets_06.inc"
    { lost_colony_2p_scene_ginja_props_opaque_mesh_sets_06_fields_0(lost_colony_2p_scene_ginja_props_ginja_materials_16, lost_colony_2p_scene_ginja_props_byte_stream_16) },
    { lost_colony_2p_scene_ginja_props_opaque_mesh_sets_06_fields_1(lost_colony_2p_scene_ginja_props_ginja_materials_17, lost_colony_2p_scene_ginja_props_byte_stream_17) },
    { lost_colony_2p_scene_ginja_props_opaque_mesh_sets_06_fields_2(lost_colony_2p_scene_ginja_props_ginja_materials_18, lost_colony_2p_scene_ginja_props_byte_stream_18) },
    { lost_colony_2p_scene_ginja_props_opaque_mesh_sets_06_fields_3(lost_colony_2p_scene_ginja_props_ginja_materials_19, lost_colony_2p_scene_ginja_props_byte_stream_19) },
    { lost_colony_2p_scene_ginja_props_opaque_mesh_sets_06_fields_4(lost_colony_2p_scene_ginja_props_ginja_materials_20, lost_colony_2p_scene_ginja_props_byte_stream_20) },
};

GJS_MODEL lost_colony_2p_scene_ginja_props_06_model = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_06_model.inc"
    lost_colony_2p_scene_ginja_props_06_model_fields_0(lost_colony_2p_scene_ginja_props_vertex_components_06, NULL, lost_colony_2p_scene_ginja_props_opaque_mesh_sets_06, NULL)
};

GJS_OBJECT lost_colony_2p_scene_ginja_props_object_06 = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_object_06.inc"
    lost_colony_2p_scene_ginja_props_object_06_fields_0(&lost_colony_2p_scene_ginja_props_06_model, &lost_colony_2p_scene_ginja_props_object_05, NULL)
};

NJS_TEXNAME lost_colony_2p_scene_ginja_props_texture_descriptors_03[1] = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_texture_descriptors_03.inc"
    { lost_colony_2p_scene_ginja_props_texture_descriptors_03_fields_0(TextureNameMiu32Ee001) },
};

NJS_TEXLIST lost_colony_2p_scene_ginja_props_texture_list_03 = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_texture_list_03.inc"
    lost_colony_2p_scene_ginja_props_texture_list_03_fields_0(lost_colony_2p_scene_ginja_props_texture_descriptors_03)
};

NJS_POINT3 lost_colony_2p_scene_ginja_props_points_07[4] = {
ASSET_lost_colony_2p_scene_ginja_props_points_07
};

Uint32 lost_colony_2p_scene_ginja_props_unsigned_words_01[4] = {
ASSET_lost_colony_2p_scene_ginja_props_unsigned_words_01
};

NJS_TEX lost_colony_2p_scene_ginja_props_texcoords_07[4] = {
ASSET_lost_colony_2p_scene_ginja_props_texcoords_07
};

GJS_ARRAY lost_colony_2p_scene_ginja_props_vertex_components_07[4] = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_vertex_components_07.inc"
    { lost_colony_2p_scene_ginja_props_vertex_components_07_fields_0(lost_colony_2p_scene_ginja_props_points_07) },
    { lost_colony_2p_scene_ginja_props_vertex_components_07_fields_1(lost_colony_2p_scene_ginja_props_unsigned_words_01) },
    { lost_colony_2p_scene_ginja_props_vertex_components_07_fields_2(lost_colony_2p_scene_ginja_props_texcoords_07) },
    { lost_colony_2p_scene_ginja_props_vertex_components_07_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_scene_ginja_props_ginja_materials_21[10] = {
ASSET_lost_colony_2p_scene_ginja_props_ginja_materials_21
};

Uint8 lost_colony_2p_scene_ginja_props_byte_stream_21[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_scene_ginja_props_byte_stream_21
};

GJS_MESHSET lost_colony_2p_scene_ginja_props_opaque_mesh_sets_07[1] = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_opaque_mesh_sets_07.inc"
    { lost_colony_2p_scene_ginja_props_opaque_mesh_sets_07_fields_0(lost_colony_2p_scene_ginja_props_ginja_materials_21, lost_colony_2p_scene_ginja_props_byte_stream_21) },
};

GJS_MODEL lost_colony_2p_scene_ginja_props_07_model = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_07_model.inc"
    lost_colony_2p_scene_ginja_props_07_model_fields_0(lost_colony_2p_scene_ginja_props_vertex_components_07, NULL, lost_colony_2p_scene_ginja_props_opaque_mesh_sets_07, NULL)
};

GJS_OBJECT lost_colony_2p_scene_ginja_props_object_07 = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_object_07.inc"
    lost_colony_2p_scene_ginja_props_object_07_fields_0(&lost_colony_2p_scene_ginja_props_07_model, NULL, NULL)
};

NJS_TEXNAME lost_colony_2p_scene_ginja_props_texture_descriptors_04[1] = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_texture_descriptors_04.inc"
    { lost_colony_2p_scene_ginja_props_texture_descriptors_04_fields_0(TextureNameMiu32Ee001) },
};

NJS_TEXLIST lost_colony_2p_scene_ginja_props_texture_list_04 = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_texture_list_04.inc"
    lost_colony_2p_scene_ginja_props_texture_list_04_fields_0(lost_colony_2p_scene_ginja_props_texture_descriptors_04)
};

NJS_POINT3 lost_colony_2p_scene_ginja_props_points_08[4] = {
ASSET_lost_colony_2p_scene_ginja_props_points_08
};

Uint32 lost_colony_2p_scene_ginja_props_unsigned_words_02[4] = {
ASSET_lost_colony_2p_scene_ginja_props_unsigned_words_02
};

NJS_TEX lost_colony_2p_scene_ginja_props_texcoords_08[4] = {
ASSET_lost_colony_2p_scene_ginja_props_texcoords_08
};

GJS_ARRAY lost_colony_2p_scene_ginja_props_vertex_components_08[4] = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_vertex_components_08.inc"
    { lost_colony_2p_scene_ginja_props_vertex_components_08_fields_0(lost_colony_2p_scene_ginja_props_points_08) },
    { lost_colony_2p_scene_ginja_props_vertex_components_08_fields_1(lost_colony_2p_scene_ginja_props_unsigned_words_02) },
    { lost_colony_2p_scene_ginja_props_vertex_components_08_fields_2(lost_colony_2p_scene_ginja_props_texcoords_08) },
    { lost_colony_2p_scene_ginja_props_vertex_components_08_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_scene_ginja_props_ginja_materials_22[10] = {
ASSET_lost_colony_2p_scene_ginja_props_ginja_materials_22
};

Uint8 lost_colony_2p_scene_ginja_props_byte_stream_22[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_scene_ginja_props_byte_stream_22
};

GJS_MESHSET lost_colony_2p_scene_ginja_props_opaque_mesh_sets_08[1] = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_opaque_mesh_sets_08.inc"
    { lost_colony_2p_scene_ginja_props_opaque_mesh_sets_08_fields_0(lost_colony_2p_scene_ginja_props_ginja_materials_22, lost_colony_2p_scene_ginja_props_byte_stream_22) },
};

GJS_MODEL lost_colony_2p_scene_ginja_props_08_model = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_08_model.inc"
    lost_colony_2p_scene_ginja_props_08_model_fields_0(lost_colony_2p_scene_ginja_props_vertex_components_08, NULL, lost_colony_2p_scene_ginja_props_opaque_mesh_sets_08, NULL)
};

GJS_OBJECT lost_colony_2p_scene_ginja_props_object_08 = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_object_08.inc"
    lost_colony_2p_scene_ginja_props_object_08_fields_0(&lost_colony_2p_scene_ginja_props_08_model, NULL, NULL)
};

extern NJS_TEXLIST lost_colony_2p_scene_ginja_props_texture_list_01;
extern NJS_TEXLIST lost_colony_2p_scene_ginja_props_texture_list_02;
extern NJS_TEXLIST lost_colony_2p_scene_ginja_props_texture_list_04;
extern NJS_TEXLIST lost_colony_2p_scene_ginja_props_texture_list_03;

NJS_TEXLIST *lost_colony_2p_scene_ginja_props_texture_list_table[5] = {
#include "assets/stg55D/lost_colony_2p_scene_ginja_props_texture_list_table.inc"
    lost_colony_2p_scene_ginja_props_texture_list_table_fields_0(&lost_colony_2p_scene_ginja_props_texture_list_01, &lost_colony_2p_scene_ginja_props_texture_list_02, &lost_colony_2p_scene_ginja_props_texture_list_04, &lost_colony_2p_scene_ginja_props_texture_list_03),
};

#include "assets/stg55D/breakable_beacon_collisions.inc"


#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>
#include <samt/sonic/shadow.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/scene_draw_api.h>
#include <MAIN/set_user_flag.h>

/* The update and display callbacks also use these common stage services. */
s32 CheckRangeOut(task *);
void AddScore(s32);
void SetConditionFlag(task *, s8);
void EfCrash3DExplicitDefault(NJS_POINT3 *, Angle3 *, f32, NJS_VECTOR *, void *, NJS_TEXLIST *, u32);
void PlayImpact(u32, const NJS_POINT3 *);
f32 CapturePeriodicScalar(u32, s32, s32);
task *CreateCapsuleChild(task *, s32, NJS_POINT3 *);
void late_DrawModel(GJS_MODEL *);
void late_DrawModelColor(GJS_MODEL *, u32);
u32 InterpolatePackedColors(u32, u32, f32);
extern NJS_TEXLIST lost_colony_2p_scene_ginja_props_texture_list_01;
extern NJS_TEXLIST lost_colony_2p_scene_ginja_props_texture_list_02;
extern NJS_TEXLIST lost_colony_2p_scene_ginja_props_texture_list_04;
extern NJS_TEXLIST lost_colony_2p_scene_ginja_props_texture_list_03;
extern GJS_OBJECT lost_colony_2p_scene_ginja_props_object_03;
extern GJS_OBJECT lost_colony_2p_scene_ginja_props_object_06;
extern GJS_OBJECT lost_colony_2p_scene_ginja_props_object_08;
extern GJS_OBJECT lost_colony_2p_scene_ginja_props_object_07;
extern CCL_INFO LostColony2pScenePropCollisionCollisionShapes[];

void DestroyBobbingBeacon(task *);
void UpdateBobbingBeacon(task *);
void DrawBobbingBeacon(task *);
void UpdateSlidingBeacon(task *);
void DestroySlidingBeacon(task *);
void DrawSlidingBeacon(task *);

// Both updates sample the signed intact/broken state and its break signal before spawning debris.
typedef struct BeaconBreakState {
    s8 mode;
    s8 triggered;
} BeaconBreakState;

void ObjectCamv(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    if (CheckRangeOut(tp))
        return;
    tp->disp = DrawBobbingBeacon;
    tp->exec = UpdateBobbingBeacon;
    tp->dest = DestroyBobbingBeacon;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njCalcPoint(NULL, &lost_colony_2p_scene_ginja_props_object_03.child->pos, &position);
    njPopMatrix(1);
    CreateCapsuleChild(tp, 0, &position);
    CCL_Init(tp, LostColony2pScenePropCollisionCollisionShapes, 1, 4);
    if (tp->ocp && GetSetObjectUserFlag(tp))
        work->mode = 1;
    if (work->ang.x & 1)
        work->wtimer = work->ang.y + 0x8000;
    else
        work->wtimer = (u16)work->ang.y;
    work->scl.y = work->pos.y;
}

void DestroyBobbingBeacon(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->ocp && work->mode == 1)
        SetConditionFlag(tp, 1);
}

void UpdateBobbingBeacon(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    Angle3 angle;
    Angle3 shadowAngles;
    NJS_VECTOR velocity;
    f32 ground;
    task *child;
    BeaconBreakState state;
    if (!CheckRangeOut(tp)) {
        if ((state.mode = work->mode) != 1 &&
            (state.triggered = work->smode) != 0) {
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateV(NULL, &work->pos);
            njRotateY(NULL, work->ang.y);
            njCalcPoint(NULL, &lost_colony_2p_scene_ginja_props_object_03.child->pos, &position);
            njPopMatrix(1);
            angle.x = 0;
            angle.y = work->wtimer;
            angle.z = 0;
            velocity.x = 0.0f;
            velocity.y = 0.2f;
            velocity.z = 0.0f;
            work->mode = 1;
            ground = GetShadowPos(position.x, position.y, position.z, &shadowAngles);
            AddScore(20);
            EfCrash3DExplicitDefault(&position, &angle, ground, &velocity, lost_colony_2p_scene_ginja_props_object_03.child->model, &lost_colony_2p_scene_ginja_props_texture_list_01, 0x8070);
            PlayImpact(1, &work->pos);
        }
        CCL_Entry(tp);
        if ((state.mode = work->mode) != 1) {
            work->pos.y = work->scl.y + 20.0f * njSin((Angle)((u32)(Angle)(182.04445f * work->scl.x) * sa2GameState.stageFrameCount));
            child = tp->ctp;
            if (child != NULL)
                child->twp->pos.y = work->pos.y;
        }
    }
}

typedef union BeaconOffset {
    NJS_POINT3 point;
    f32 values[3];
} BeaconOffset;
size_assert(BeaconOffset, 12);

void DrawBobbingBeacon(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    BeaconOffset offset;
    u32 color;
    njSetTexture(&lost_colony_2p_scene_ginja_props_texture_list_01);
    object = &lost_colony_2p_scene_ginja_props_object_03;
    njPushMatrix(NULL);
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(object->model);
    if ((s8)work->mode != 1) {
        object = object->child;
        offset.point = object->pos;
        njPushMatrixEx();
        njTranslateEx(&offset.point);
        njRotateY(NULL, (Angle)((u32)work->wtimer - (u32)work->ang.y));
        late_DrawModel(object->model);
        njSetTexture(&lost_colony_2p_scene_ginja_props_texture_list_04);
        object = &lost_colony_2p_scene_ginja_props_object_08;
        {
            f32 *dst = offset.values;
            const f32 *left = object->pos_components;
            const f32 *right = offset.values;
            *dst++ = *left++ - *right++;
            *dst++ = *left++ - *right++;
            *dst = *left - *right;
        }
        color = InterpolatePackedColors(0xFF101010, 0xFFFFFFFF, CapturePeriodicScalar(0x26, 0x14, 6));
        njTranslateEx(&offset.point);
        njDisableFog();
        gjSetFog();
        late_DrawModelColor(object->model, color);
        njEnableFog();
        gjSetFog();
        njPopMatrixEx();
    }
    njPopMatrix(1);
}

void ObjectCamh(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    if (CheckRangeOut(tp))
        return;
    tp->disp = DrawSlidingBeacon;
    tp->exec = UpdateSlidingBeacon;
    tp->dest = DestroySlidingBeacon;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njCalcPoint(NULL, &lost_colony_2p_scene_ginja_props_object_06.child->pos, &position);
    njPopMatrix(1);
    CreateCapsuleChild(tp, 0, &position);
    CCL_Init(tp, LostColony2pScenePropCollisionCollisionShapes, 1, 4);
    if (tp->ocp && GetSetObjectUserFlag(tp))
        work->mode = 1;
    if (work->ang.x & 1)
        work->wtimer = work->ang.y + 0x8000;
    else
        work->wtimer = (u16)work->ang.y;
    work->scl.y = work->pos.x;
    work->scl.z = work->pos.z;
}

void UpdateSlidingBeacon(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 world;
    Angle3 debrisAngle;
    Angle3 groundAngle;
    NJS_VECTOR velocity;
    NJS_VECTOR offset;
    f32 ground;
    BeaconBreakState state;
    if (!CheckRangeOut(tp)) {
        if ((state.mode = work->mode) != 1 &&
            (state.triggered = work->smode) != 0) {
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateV(NULL, &work->pos);
            njRotateY(NULL, work->ang.y);
            njCalcPoint(NULL, &lost_colony_2p_scene_ginja_props_object_03.child->pos, &world);
            njPopMatrix(1);
            debrisAngle.x = 0;
            debrisAngle.y = work->wtimer;
            debrisAngle.z = 0;
            velocity.x = 0.0f;
            velocity.y = 0.2f;
            velocity.z = 0.0f;
            work->mode = 1;
            ground = GetShadowPos(world.x, world.y, world.z, &groundAngle);
            AddScore(20);
            EfCrash3DExplicitDefault(&world, &debrisAngle, ground, &velocity, lost_colony_2p_scene_ginja_props_object_03.child->model, &lost_colony_2p_scene_ginja_props_texture_list_01, 0x8070);
            PlayImpact(1, &work->pos);
        }
        if ((state.mode = work->mode) != 1) {
            CCL_Entry(tp);
            offset.x = work->scl.x * njSin(work->ang.z * sa2GameState.stageFrameCount);
            offset.y = 0.0f;
            offset.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslate(NULL, work->scl.y, work->pos.y, work->scl.z);
            njRotateY(NULL, work->ang.y);
            njCalcPoint(NULL, &offset, &offset);
            njPopMatrixEx();
            work->pos.x = offset.x;
            work->pos.z = offset.z;
            if (tp->ctp != NULL) {
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njTranslateV(NULL, &work->pos);
                njRotateY(NULL, work->ang.y);
                njCalcPoint(NULL, &lost_colony_2p_scene_ginja_props_object_06.child->pos, &tp->ctp->twp->pos);
                njPopMatrix(1);
            }
        }
    }
}

void DestroySlidingBeacon(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->ocp && work->mode == 1)
        SetConditionFlag(tp, 1);
}

f32 BeaconPulse(s32 frame, s32 period, s32 threshold, s32 window) {
    f32 weight;
    f32 proportion;
    s32 phase;
    s32 elapsed;
    phase = frame % period;
    if (phase < window) {
        proportion = (f32)phase / (f32)window;
        weight = 1.0f - proportion;
    } else if (phase > threshold) {
        elapsed = phase - threshold;
        if (elapsed < window) {
            weight = (f32)elapsed / (f32)window;
        } else {
            weight = 1.0f;
        }
    } else {
        weight = 0.0f;
    }
    if (weight < 0.0f) {
        weight = 0.0f;
    }
    if (weight > 1.0f) {
        weight = 1.0f;
    }
    return weight;
}

void DrawSlidingBeacon(task *tp)
{
    BeaconOffset offset;
    u32 color;
    taskwk *work;
    s32 step;
    s32 cycle;
    GJS_OBJECT *baseObject;
    GJS_OBJECT *effectObject;
    work = tp->twp;
    njSetTexture(&lost_colony_2p_scene_ginja_props_texture_list_02);
    baseObject = &lost_colony_2p_scene_ginja_props_object_06;
    njPushMatrix(NULL);
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(baseObject->model);
    if ((s8)work->mode != 1) {
        baseObject = baseObject->child;
        offset.point = baseObject->pos;
        njPushMatrixEx();
        njTranslateEx(&offset.point);
        njRotateY(NULL, work->wtimer - work->ang.y);
        late_DrawModel(baseObject->model);
        njSetTexture(&lost_colony_2p_scene_ginja_props_texture_list_03);
        effectObject = &lost_colony_2p_scene_ginja_props_object_07;
        {
            f32 *dst = offset.values;
            const f32 *left = effectObject->pos_components;
            const f32 *right = offset.values;
            *dst++ = *left++ - *right++;
            *dst++ = *left++ - *right++;
            *dst = *left - *right;
        }
        cycle = (s32)(sa2GameState.stageFrameCount % 160);
        step = cycle / 20;
        if (step >= 5) {
            step = 8 - step;
        }
        color = InterpolatePackedColors(0xFF101010, -1, 1.0f - BeaconPulse(cycle, 0x14, 0xF, 3));
        njTranslate(NULL, offset.point.x, offset.point.y - (3.5f * (f32)step), offset.point.z);
        njDisableFog();
        gjSetFog();
        late_DrawModelColor(effectObject->model, color);
        njEnableFog();
        gjSetFog();
        njPopMatrixEx();
    }
    njPopMatrix(1U);
}

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 0x30);

CCL_INFO LostColony2pScenePropCollisionCollisionShapes[1] = {
ASSET_LostColony2pScenePropCollisionCollisionShapes
};
