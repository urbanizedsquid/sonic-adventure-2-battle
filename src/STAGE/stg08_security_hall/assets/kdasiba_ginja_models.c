#include "assets/stg08D/kdasiba_ginja_models.inc"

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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2



extern char security_hall_sikake_22_64_label_2[13];
extern char security_hall_sikake_31_128_label_2[14];
extern char security_hall_sikake_32_64_label_2[13];
extern GJS_ARRAY security_hall_kdasiba_vertex_and_material_data_vertex_arrays[4];
extern GJS_MATERIAL security_hall_kdasiba_vertex_and_material_data_geometry_materials_1[10];
extern GJS_MATERIAL security_hall_kdasiba_vertex_and_material_data_geometry_materials_2[1];
extern GJS_MATERIAL security_hall_kdasiba_vertex_and_material_data_geometry_materials_3[1];

Uint8 security_hall_kdasiba_ginja_models_geometry_meshes_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_kdasiba_ginja_models_geometry_meshes_1_display_list
};

Uint8 security_hall_kdasiba_ginja_models_geometry_meshes_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_security_hall_kdasiba_ginja_models_geometry_meshes_2_display_list
};

Uint8 security_hall_kdasiba_ginja_models_geometry_meshes_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_security_hall_kdasiba_ginja_models_geometry_meshes_3_display_list
};

GJS_MESHSET security_hall_kdasiba_ginja_models_geometry_meshes[3] = {
#include "assets/stg08D/security_hall_kdasiba_ginja_models_geometry_meshes.inc"
    { security_hall_kdasiba_ginja_models_geometry_meshes_fields_0(security_hall_kdasiba_vertex_and_material_data_geometry_materials_1, security_hall_kdasiba_ginja_models_geometry_meshes_1_display_list) },
    { security_hall_kdasiba_ginja_models_geometry_meshes_fields_1(security_hall_kdasiba_vertex_and_material_data_geometry_materials_2, security_hall_kdasiba_ginja_models_geometry_meshes_2_display_list) },
    { security_hall_kdasiba_ginja_models_geometry_meshes_fields_2(security_hall_kdasiba_vertex_and_material_data_geometry_materials_3, security_hall_kdasiba_ginja_models_geometry_meshes_3_display_list) },
};

GJS_MODEL KDasibaModel = {
#include "assets/stg08D/KDasibaModel.inc"
    KDasibaModel_fields_0(security_hall_kdasiba_vertex_and_material_data_vertex_arrays, NULL, security_hall_kdasiba_ginja_models_geometry_meshes, NULL)
};

NJS_TEXNAME security_hall_kdasiba_ginja_models_texture_names[3] = {
#include "assets/stg08D/security_hall_kdasiba_ginja_models_texture_names.inc"
    { security_hall_kdasiba_ginja_models_texture_names_fields_0(security_hall_sikake_22_64_label_2) },
    { security_hall_kdasiba_ginja_models_texture_names_fields_1(security_hall_sikake_31_128_label_2) },
    { security_hall_kdasiba_ginja_models_texture_names_fields_2(security_hall_sikake_32_64_label_2) },
};

NJS_TEXLIST KDasibaTextures = {
#include "assets/stg08D/KDasibaTextures.inc"
    KDasibaTextures_fields_0(security_hall_kdasiba_ginja_models_texture_names)
};
