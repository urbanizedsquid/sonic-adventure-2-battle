#include "assets/stg08D/kdasiba_vertex_and_material_data.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"







char security_hall_sikake_22_64_label_2[13] __attribute__((aligned(32))) = "sikake_22_64";

char security_hall_sikake_31_128_label_2[14] __attribute__((aligned(4))) = "sikake_31_128";

char security_hall_sikake_32_64_label_2[13] __attribute__((aligned(4))) = "sikake_32_64";

NJS_POINT3 security_hall_kdasiba_vertex_and_material_data_points[16] = {
ASSET_security_hall_kdasiba_vertex_and_material_data_points
};

NJS_VECTOR security_hall_kdasiba_vertex_and_material_data_vectors[16] = {
ASSET_security_hall_kdasiba_vertex_and_material_data_vectors
};

NJS_TEX security_hall_kdasiba_vertex_and_material_data_textures[40] = {
ASSET_security_hall_kdasiba_vertex_and_material_data_textures
};

GJS_ARRAY security_hall_kdasiba_vertex_and_material_data_vertex_arrays[4] = {
#include "assets/stg08D/security/hall_kdasiba_vertex_and_material_data_vertex_arrays.inc"
    hall_kdasiba_vertex_and_material_data_vertex_arrays_fields_0(security_hall_kdasiba_vertex_and_material_data_points, security_hall_kdasiba_vertex_and_material_data_vectors, security_hall_kdasiba_vertex_and_material_data_textures),
};

GJS_MATERIAL security_hall_kdasiba_vertex_and_material_data_geometry_materials_1[10] = {
ASSET_security_hall_kdasiba_vertex_and_material_data_geometry_materials_1
};

GJS_MATERIAL security_hall_kdasiba_vertex_and_material_data_geometry_materials_2[1] = {
ASSET_security_hall_kdasiba_vertex_and_material_data_geometry_materials_2
};

GJS_MATERIAL security_hall_kdasiba_vertex_and_material_data_geometry_materials_3[1] = {
ASSET_security_hall_kdasiba_vertex_and_material_data_geometry_materials_3
};
