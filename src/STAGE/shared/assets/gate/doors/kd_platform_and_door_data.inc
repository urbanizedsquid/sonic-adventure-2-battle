#include "assets/stg38D/kd_platform_and_door_data.inc"

#include "OBJECT/chunk_geometry.h"

#include "common/harmonic_term_gc.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST KDasibaTextures;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST DustTextureList;

NJS_TEXLIST *cannons_core_knuckles_kd_platform_and_door_texture_list_table_01[3] = { &KDasibaTextures, &RingGroupTextures, NULL };

Float KDasibaBobAmplitude =
ASSET_KDasibaBobAmplitude
;
Sint32 KDasibaPhaseStep = 768;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

extern NJS_CNK_MODEL cannons_core_knuckles_kd_platform_and_door_model;
extern NJS_TEXLIST cannons_core_knuckles_kd_platform_and_door_texture_list;
extern char cannons_core_knuckles_kd_platform_and_door_sikake_22_64_name[13];
extern char cannons_core_knuckles_kd_platform_and_door_sikake_31_128_name[14];
extern NJS_TEXNAME cannons_core_knuckles_kd_platform_and_door_texture_names[2];
extern Sint16 cannons_core_knuckles_kd_platform_and_door_model_polygons[224];
extern CnkNormalStream24 cannons_core_knuckles_kd_platform_and_door_vertices;

char cannons_core_knuckles_kd_platform_and_door_sikake_22_64_name[13] __attribute__((aligned(8))) = "sikake_22_64";

char cannons_core_knuckles_kd_platform_and_door_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

NJS_TEXNAME cannons_core_knuckles_kd_platform_and_door_texture_names[2] = {
#include "assets/stg38D/cannons_core_knuckles_kd_platform_and_door_texture_names.inc"
    { cannons_core_knuckles_kd_platform_and_door_texture_names_fields_0(cannons_core_knuckles_kd_platform_and_door_sikake_22_64_name) },
    { cannons_core_knuckles_kd_platform_and_door_texture_names_fields_1(cannons_core_knuckles_kd_platform_and_door_sikake_31_128_name) },
};

NJS_TEXLIST cannons_core_knuckles_kd_platform_and_door_texture_list = {
#include "assets/stg38D/cannons_core_knuckles_kd_platform_and_door_texture_list.inc"
    cannons_core_knuckles_kd_platform_and_door_texture_list_fields_0(cannons_core_knuckles_kd_platform_and_door_texture_names)
};

Sint16 cannons_core_knuckles_kd_platform_and_door_model_polygons[224] = {
ASSET_cannons_core_knuckles_kd_platform_and_door_model_polygons
};

CnkNormalStream24 cannons_core_knuckles_kd_platform_and_door_vertices = {
ASSET_cannons_core_knuckles_kd_platform_and_door_vertices
};

NJS_CNK_MODEL cannons_core_knuckles_kd_platform_and_door_model = {
#include "assets/stg38D/cannons_core_knuckles_kd_platform_and_door_model.inc"
    cannons_core_knuckles_kd_platform_and_door_model_fields_0((Sint32*)&cannons_core_knuckles_kd_platform_and_door_vertices, cannons_core_knuckles_kd_platform_and_door_model_polygons)
};

NJS_TEXLIST *cannons_core_knuckles_kd_platform_and_door_texture_list_table_02[4] = { &cannons_core_knuckles_kd_platform_and_door_texture_list, &RingGroupTextures, &DustTextureList, NULL };

HarmonicTerm cannons_core_knuckles_kd_platform_and_door_harmonic_term_values_01[3] = {
    { 9984, 0.100000001f },
    { 3728, 0.119999997f },
    { 384, 0.100000001f },
};

HarmonicTerm cannons_core_knuckles_kd_platform_and_door_harmonic_term_values_02[3] = {
    { 12432, 0.100000001f },
    { 3728, 0.119999997f },
    { 224, 0.300000012f },
};

HarmonicTerm cannons_core_knuckles_kd_platform_and_door_harmonic_term_values_03[3] = {
    { 12048, 0.0299999993f },
    { 4880, 0.0299999993f },
    { 2144, 0.0700000003f },
};

size_assert(CCL_INFO, 48);

CCL_INFO cannons_core_knuckles_kd_platform_and_door_collision_shapes_01[5] = {
ASSET_cannons_core_knuckles_kd_platform_and_door_collision_shapes_01
};
CCL_INFO cannons_core_knuckles_kd_platform_and_door_collision_shapes_02[5] = {
ASSET_cannons_core_knuckles_kd_platform_and_door_collision_shapes_02
};

Float cannons_core_knuckles_kd_door_fragment_scale =
ASSET_lbl_38_data_A8F9C
;
Float cannons_core_knuckles_kd_door_fragment_spread =
ASSET_lbl_38_data_A8FA0
;
Float cannons_core_knuckles_kd_door_fragment_velocity =
ASSET_lbl_38_data_A8FA4
;
