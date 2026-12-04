/** Eternal Engine and Lost Colony share bobbing and sliding beacons that can be shattered for points. */
#include "assets/stg24D/miu_surface_models.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

extern char eternal_engine_miu128_cg003_label_1[13];
extern char eternal_engine_miu128_cg007_label_3[13];
extern char eternal_engine_miu128_cg010_label_2[13];
extern char eternal_engine_miu32_ee001_label_1[12];
extern char eternal_engine_miu64_cg004_label_2[12];
extern char eternal_engine_miu64_cg008_label_2[12];
extern char eternal_engine_miu64_cg010_label_4[12];
extern char eternal_engine_miu64_cg020_label_3[12];
extern char eternal_engine_miu64_ee001_label_1[12];
extern NJS_TEXNAME eternal_engine_miu_surface_models_texture_list_1_names[9];
extern NJS_TEXLIST eternal_engine_miu_surface_models_texture_list_1;
extern NJS_POINT3 eternal_engine_miu_surface_models_geometry_object_1_model_vertex_arrays_1_components[4];
extern Uint32 eternal_engine_miu_surface_models_geometry_object_1_model_vertex_arrays_2_components[4];
extern NJS_TEX eternal_engine_miu_surface_models_geometry_object_1_model_vertex_arrays_3_components[4];
extern GJS_ARRAY eternal_engine_miu_surface_models_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_1_1_materials[10];
extern Uint8 eternal_engine_miu_surface_models_geometry_meshes_1_1_display_list[32];
extern GJS_MESHSET eternal_engine_miu_surface_models_geometry_meshes_1[1];
extern GJS_MODEL eternal_engine_miu_surface_models_geometry_object_1_model;
extern GJS_OBJECT eternal_engine_miu_surface_models_geometry_object_1;
extern NJS_POINT3 eternal_engine_miu_surface_models_geometry_object_2_model_vertex_arrays_1_components[52];
extern Uint32 eternal_engine_miu_surface_models_geometry_object_2_model_vertex_arrays_2_components[52];
extern NJS_TEX eternal_engine_miu_surface_models_geometry_object_2_model_vertex_arrays_3_components[76];
extern GJS_ARRAY eternal_engine_miu_surface_models_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_2_1_materials[10];
extern GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_2_2_materials[1];
extern GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_2_3_materials[1];
extern GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_2_4_materials[1];
extern GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_2_5_materials[1];
extern GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_2_6_materials[1];
extern Uint8 eternal_engine_miu_surface_models_geometry_meshes_2_1_display_list[64];
extern Uint8 eternal_engine_miu_surface_models_geometry_meshes_2_2_display_list[32];
extern Uint8 eternal_engine_miu_surface_models_geometry_meshes_2_3_display_list[128];
extern Uint8 eternal_engine_miu_surface_models_geometry_meshes_2_4_display_list[64];
extern Uint8 eternal_engine_miu_surface_models_geometry_meshes_2_5_display_list[64];
extern Uint8 eternal_engine_miu_surface_models_geometry_meshes_2_6_display_list[64];
extern GJS_MESHSET eternal_engine_miu_surface_models_geometry_meshes_2[6];
extern GJS_MODEL eternal_engine_miu_surface_models_geometry_object_2_model;
extern GJS_OBJECT eternal_engine_miu_surface_models_geometry_object_2;
extern NJS_POINT3 eternal_engine_miu_surface_models_geometry_object_3_model_vertex_arrays_1_components[48];
extern Uint32 eternal_engine_miu_surface_models_geometry_object_3_model_vertex_arrays_2_components[48];
extern NJS_TEX eternal_engine_miu_surface_models_geometry_object_3_model_vertex_arrays_3_components[66];
extern GJS_ARRAY eternal_engine_miu_surface_models_geometry_object_3_model_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_3_1_materials[10];
extern GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_3_2_materials[1];
extern GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_3_3_materials[1];
extern Uint8 eternal_engine_miu_surface_models_geometry_meshes_3_1_display_list[32];
extern Uint8 eternal_engine_miu_surface_models_geometry_meshes_3_2_display_list[128];
extern Uint8 eternal_engine_miu_surface_models_geometry_meshes_3_3_display_list[128];
extern GJS_MESHSET eternal_engine_miu_surface_models_geometry_meshes_3[3];
extern GJS_MODEL eternal_engine_miu_surface_models_geometry_object_3_model;
extern GJS_OBJECT eternal_engine_miu_surface_models_geometry_object_3;
extern char eternal_engine_miu64_cg014_label_1[12];
extern char eternal_engine_miu128_cg011_label_2[13];
extern char eternal_engine_miu128_cg017_label_2[13];
extern char eternal_engine_miu64_cg006_label_2[12];
extern NJS_TEXNAME eternal_engine_miu_surface_models_texture_list_2_names[10];
extern NJS_TEXLIST eternal_engine_miu_surface_models_texture_list_2;
extern NJS_POINT3 eternal_engine_miu_surface_models_geometry_object_4_model_vertex_arrays_1_components[4];
extern Uint32 eternal_engine_miu_surface_models_geometry_object_4_model_vertex_arrays_2_components[4];
extern NJS_TEX eternal_engine_miu_surface_models_geometry_object_4_model_vertex_arrays_3_components[4];
extern GJS_ARRAY eternal_engine_miu_surface_models_geometry_object_4_model_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_4_1_materials[10];
extern Uint8 eternal_engine_miu_surface_models_geometry_meshes_4_1_display_list[32];
extern GJS_MESHSET eternal_engine_miu_surface_models_geometry_meshes_4[1];
extern GJS_MODEL eternal_engine_miu_surface_models_geometry_object_4_model;
extern GJS_OBJECT eternal_engine_miu_surface_models_geometry_object_4;
extern NJS_POINT3 eternal_engine_miu_surface_models_geometry_object_5_model_vertex_arrays_1_components[26];
extern Uint32 eternal_engine_miu_surface_models_geometry_object_5_model_vertex_arrays_2_components[26];
extern NJS_TEX eternal_engine_miu_surface_models_geometry_object_5_model_vertex_arrays_3_components[38];
extern GJS_ARRAY eternal_engine_miu_surface_models_geometry_object_5_model_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_5_1_materials[10];
extern GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_5_2_materials[1];
extern GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_5_3_materials[1];
extern GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_5_4_materials[1];
extern GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_5_5_materials[1];
extern Uint8 eternal_engine_miu_surface_models_geometry_meshes_5_1_display_list[32];
extern Uint8 eternal_engine_miu_surface_models_geometry_meshes_5_2_display_list[64];
extern Uint8 eternal_engine_miu_surface_models_geometry_meshes_5_3_display_list[64];
extern Uint8 eternal_engine_miu_surface_models_geometry_meshes_5_4_display_list[64];
extern Uint8 eternal_engine_miu_surface_models_geometry_meshes_5_5_display_list[32];
extern GJS_MESHSET eternal_engine_miu_surface_models_geometry_meshes_5[5];
extern GJS_MODEL eternal_engine_miu_surface_models_geometry_object_5_model;
extern GJS_OBJECT eternal_engine_miu_surface_models_geometry_object_5;
extern NJS_POINT3 eternal_engine_miu_surface_models_geometry_object_6_model_vertex_arrays_1_components[54];
extern Uint32 eternal_engine_miu_surface_models_geometry_object_6_model_vertex_arrays_2_components[54];
extern NJS_TEX eternal_engine_miu_surface_models_geometry_object_6_model_vertex_arrays_3_components[74];
extern GJS_ARRAY eternal_engine_miu_surface_models_geometry_object_6_model_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_6_1_materials[10];
extern GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_6_2_materials[1];
extern GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_6_3_materials[1];
extern GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_6_4_materials[1];
extern GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_6_5_materials[1];
extern Uint8 eternal_engine_miu_surface_models_geometry_meshes_6_1_display_list[160];
extern Uint8 eternal_engine_miu_surface_models_geometry_meshes_6_2_display_list[64];
extern Uint8 eternal_engine_miu_surface_models_geometry_meshes_6_3_display_list[96];
extern Uint8 eternal_engine_miu_surface_models_geometry_meshes_6_4_display_list[64];
extern Uint8 eternal_engine_miu_surface_models_geometry_meshes_6_5_display_list[32];
extern GJS_MESHSET eternal_engine_miu_surface_models_geometry_meshes_6[5];
extern GJS_MODEL eternal_engine_miu_surface_models_geometry_object_6_model;
extern GJS_OBJECT eternal_engine_miu_surface_models_geometry_object_6;

char eternal_engine_miu128_cg003_label_1[13] __attribute__((aligned(4))) = "miu128_cg003";

char eternal_engine_miu128_cg007_label_3[13] __attribute__((aligned(4))) = "miu128_cg007";

char eternal_engine_miu128_cg010_label_2[13] __attribute__((aligned(4))) = "miu128_cg010";

char eternal_engine_miu32_ee001_label_1[12] __attribute__((aligned(4))) = "miu32_ee001";

char eternal_engine_miu64_cg004_label_2[12] __attribute__((aligned(4))) = "miu64_cg004";

char eternal_engine_miu64_cg008_label_2[12] __attribute__((aligned(4))) = "miu64_cg008";

char eternal_engine_miu64_cg010_label_4[12] __attribute__((aligned(4))) = "miu64_cg010";

char eternal_engine_miu64_cg020_label_3[12] __attribute__((aligned(4))) = "miu64_cg020";

char eternal_engine_miu64_ee001_label_1[12] __attribute__((aligned(4))) = "miu64_ee001";

NJS_TEXNAME eternal_engine_miu_surface_models_texture_list_1_names[9] = {
#include "assets/stg24D/eternal_engine_miu_surface_models_texture_list_1_names.inc"
    { eternal_engine_miu_surface_models_texture_list_1_names_fields_0(eternal_engine_miu128_cg003_label_1) },
    { eternal_engine_miu_surface_models_texture_list_1_names_fields_1(eternal_engine_miu128_cg007_label_3) },
    { eternal_engine_miu_surface_models_texture_list_1_names_fields_2(eternal_engine_miu128_cg010_label_2) },
    { eternal_engine_miu_surface_models_texture_list_1_names_fields_3(eternal_engine_miu32_ee001_label_1) },
    { eternal_engine_miu_surface_models_texture_list_1_names_fields_4(eternal_engine_miu64_cg004_label_2) },
    { eternal_engine_miu_surface_models_texture_list_1_names_fields_5(eternal_engine_miu64_cg008_label_2) },
    { eternal_engine_miu_surface_models_texture_list_1_names_fields_6(eternal_engine_miu64_cg010_label_4) },
    { eternal_engine_miu_surface_models_texture_list_1_names_fields_7(eternal_engine_miu64_cg020_label_3) },
    { eternal_engine_miu_surface_models_texture_list_1_names_fields_8(eternal_engine_miu64_ee001_label_1) },
};

NJS_TEXLIST eternal_engine_miu_surface_models_texture_list_1 = {
#include "assets/stg24D/eternal_engine_miu_surface_models_texture_list_1.inc"
    eternal_engine_miu_surface_models_texture_list_1_fields_0(eternal_engine_miu_surface_models_texture_list_1_names)
};

NJS_POINT3 eternal_engine_miu_surface_models_geometry_object_1_model_vertex_arrays_1_components[4] = {
ASSET_eternal_engine_miu_surface_models_geometry_object_1_model_vertex_arrays_1_components
};

Uint32 eternal_engine_miu_surface_models_geometry_object_1_model_vertex_arrays_2_components[4] = {
ASSET_eternal_engine_miu_surface_models_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX eternal_engine_miu_surface_models_geometry_object_1_model_vertex_arrays_3_components[4] = {
ASSET_eternal_engine_miu_surface_models_geometry_object_1_model_vertex_arrays_3_components
};

GJS_ARRAY eternal_engine_miu_surface_models_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg24D/eternal_engine/miu_surface_models_geometry_object_1_model_vertex_arrays.inc"
    miu_surface_models_geometry_object_1_model_vertex_arrays_fields_0(eternal_engine_miu_surface_models_geometry_object_1_model_vertex_arrays_1_components, eternal_engine_miu_surface_models_geometry_object_1_model_vertex_arrays_2_components, eternal_engine_miu_surface_models_geometry_object_1_model_vertex_arrays_3_components),
};

GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_1_1_materials[10] = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_1_1_materials
};

Uint8 eternal_engine_miu_surface_models_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_1_1_display_list
};

GJS_MESHSET eternal_engine_miu_surface_models_geometry_meshes_1[1] = {
#include "assets/stg24D/eternal_engine_miu_surface_models_geometry_meshes_1.inc"
    { eternal_engine_miu_surface_models_geometry_meshes_1_fields_0(eternal_engine_miu_surface_models_geometry_meshes_1_1_materials, eternal_engine_miu_surface_models_geometry_meshes_1_1_display_list) },
};

GJS_MODEL eternal_engine_miu_surface_models_geometry_object_1_model = {
#include "assets/stg24D/eternal_engine_miu_surface_models_geometry_object_1_model.inc"
    eternal_engine_miu_surface_models_geometry_object_1_model_fields_0(eternal_engine_miu_surface_models_geometry_object_1_model_vertex_arrays, NULL, NULL, eternal_engine_miu_surface_models_geometry_meshes_1)
};

GJS_OBJECT eternal_engine_miu_surface_models_geometry_object_1 = {
#include "assets/stg24D/eternal_engine_miu_surface_models_geometry_object_1.inc"
    eternal_engine_miu_surface_models_geometry_object_1_fields_0(&eternal_engine_miu_surface_models_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 eternal_engine_miu_surface_models_geometry_object_2_model_vertex_arrays_1_components[52] = {
ASSET_eternal_engine_miu_surface_models_geometry_object_2_model_vertex_arrays_1_components
};

Uint32 eternal_engine_miu_surface_models_geometry_object_2_model_vertex_arrays_2_components[52] = {
ASSET_eternal_engine_miu_surface_models_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX eternal_engine_miu_surface_models_geometry_object_2_model_vertex_arrays_3_components[76] = {
ASSET_eternal_engine_miu_surface_models_geometry_object_2_model_vertex_arrays_3_components
};

GJS_ARRAY eternal_engine_miu_surface_models_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg24D/eternal_engine/miu_surface_models_geometry_object_2_model_vertex_arrays.inc"
    miu_surface_models_geometry_object_2_model_vertex_arrays_fields_0(eternal_engine_miu_surface_models_geometry_object_2_model_vertex_arrays_1_components, eternal_engine_miu_surface_models_geometry_object_2_model_vertex_arrays_2_components, eternal_engine_miu_surface_models_geometry_object_2_model_vertex_arrays_3_components),
};

GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_2_1_materials[10] = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_2_1_materials
};

GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_2_2_materials[1] = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_2_2_materials
};

GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_2_3_materials[1] = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_2_3_materials
};

GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_2_4_materials[1] = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_2_4_materials
};

GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_2_5_materials[1] = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_2_5_materials
};

GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_2_6_materials[1] = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_2_6_materials
};

Uint8 eternal_engine_miu_surface_models_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_2_1_display_list
};

Uint8 eternal_engine_miu_surface_models_geometry_meshes_2_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_2_2_display_list
};

Uint8 eternal_engine_miu_surface_models_geometry_meshes_2_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_2_3_display_list
};

Uint8 eternal_engine_miu_surface_models_geometry_meshes_2_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_2_4_display_list
};

Uint8 eternal_engine_miu_surface_models_geometry_meshes_2_5_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_2_5_display_list
};

Uint8 eternal_engine_miu_surface_models_geometry_meshes_2_6_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_2_6_display_list
};

GJS_MESHSET eternal_engine_miu_surface_models_geometry_meshes_2[6] = {
#include "assets/stg24D/eternal_engine_miu_surface_models_geometry_meshes_2.inc"
    { eternal_engine_miu_surface_models_geometry_meshes_2_fields_0(eternal_engine_miu_surface_models_geometry_meshes_2_1_materials, eternal_engine_miu_surface_models_geometry_meshes_2_1_display_list) },
    { eternal_engine_miu_surface_models_geometry_meshes_2_fields_1(eternal_engine_miu_surface_models_geometry_meshes_2_2_materials, eternal_engine_miu_surface_models_geometry_meshes_2_2_display_list) },
    { eternal_engine_miu_surface_models_geometry_meshes_2_fields_2(eternal_engine_miu_surface_models_geometry_meshes_2_3_materials, eternal_engine_miu_surface_models_geometry_meshes_2_3_display_list) },
    { eternal_engine_miu_surface_models_geometry_meshes_2_fields_3(eternal_engine_miu_surface_models_geometry_meshes_2_4_materials, eternal_engine_miu_surface_models_geometry_meshes_2_4_display_list) },
    { eternal_engine_miu_surface_models_geometry_meshes_2_fields_4(eternal_engine_miu_surface_models_geometry_meshes_2_5_materials, eternal_engine_miu_surface_models_geometry_meshes_2_5_display_list) },
    { eternal_engine_miu_surface_models_geometry_meshes_2_fields_5(eternal_engine_miu_surface_models_geometry_meshes_2_6_materials, eternal_engine_miu_surface_models_geometry_meshes_2_6_display_list) },
};

GJS_MODEL eternal_engine_miu_surface_models_geometry_object_2_model = {
#include "assets/stg24D/eternal_engine_miu_surface_models_geometry_object_2_model.inc"
    eternal_engine_miu_surface_models_geometry_object_2_model_fields_0(eternal_engine_miu_surface_models_geometry_object_2_model_vertex_arrays, NULL, eternal_engine_miu_surface_models_geometry_meshes_2, NULL)
};

GJS_OBJECT eternal_engine_miu_surface_models_geometry_object_2 = {
#include "assets/stg24D/eternal_engine_miu_surface_models_geometry_object_2.inc"
    eternal_engine_miu_surface_models_geometry_object_2_fields_0(&eternal_engine_miu_surface_models_geometry_object_2_model, NULL, &eternal_engine_miu_surface_models_geometry_object_1)
};

NJS_POINT3 eternal_engine_miu_surface_models_geometry_object_3_model_vertex_arrays_1_components[48] = {
ASSET_eternal_engine_miu_surface_models_geometry_object_3_model_vertex_arrays_1_components
};

Uint32 eternal_engine_miu_surface_models_geometry_object_3_model_vertex_arrays_2_components[48] = {
ASSET_eternal_engine_miu_surface_models_geometry_object_3_model_vertex_arrays_2_components
};

NJS_TEX eternal_engine_miu_surface_models_geometry_object_3_model_vertex_arrays_3_components[66] = {
ASSET_eternal_engine_miu_surface_models_geometry_object_3_model_vertex_arrays_3_components
};

GJS_ARRAY eternal_engine_miu_surface_models_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg24D/eternal_engine/miu_surface_models_geometry_object_3_model_vertex_arrays.inc"
    miu_surface_models_geometry_object_3_model_vertex_arrays_fields_0(eternal_engine_miu_surface_models_geometry_object_3_model_vertex_arrays_1_components, eternal_engine_miu_surface_models_geometry_object_3_model_vertex_arrays_2_components, eternal_engine_miu_surface_models_geometry_object_3_model_vertex_arrays_3_components),
};

GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_3_1_materials[10] = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_3_1_materials
};

GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_3_2_materials[1] = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_3_2_materials
};

GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_3_3_materials[1] = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_3_3_materials
};

Uint8 eternal_engine_miu_surface_models_geometry_meshes_3_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_3_1_display_list
};

Uint8 eternal_engine_miu_surface_models_geometry_meshes_3_2_display_list[128] __attribute__((aligned(32))) = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_3_2_display_list
};

Uint8 eternal_engine_miu_surface_models_geometry_meshes_3_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_3_3_display_list
};

GJS_MESHSET eternal_engine_miu_surface_models_geometry_meshes_3[3] = {
#include "assets/stg24D/eternal_engine_miu_surface_models_geometry_meshes_3.inc"
    { eternal_engine_miu_surface_models_geometry_meshes_3_fields_0(eternal_engine_miu_surface_models_geometry_meshes_3_1_materials, eternal_engine_miu_surface_models_geometry_meshes_3_1_display_list) },
    { eternal_engine_miu_surface_models_geometry_meshes_3_fields_1(eternal_engine_miu_surface_models_geometry_meshes_3_2_materials, eternal_engine_miu_surface_models_geometry_meshes_3_2_display_list) },
    { eternal_engine_miu_surface_models_geometry_meshes_3_fields_2(eternal_engine_miu_surface_models_geometry_meshes_3_3_materials, eternal_engine_miu_surface_models_geometry_meshes_3_3_display_list) },
};

GJS_MODEL eternal_engine_miu_surface_models_geometry_object_3_model = {
#include "assets/stg24D/eternal_engine_miu_surface_models_geometry_object_3_model.inc"
    eternal_engine_miu_surface_models_geometry_object_3_model_fields_0(eternal_engine_miu_surface_models_geometry_object_3_model_vertex_arrays, NULL, eternal_engine_miu_surface_models_geometry_meshes_3, NULL)
};

GJS_OBJECT eternal_engine_miu_surface_models_geometry_object_3 = {
#include "assets/stg24D/eternal_engine_miu_surface_models_geometry_object_3.inc"
    eternal_engine_miu_surface_models_geometry_object_3_fields_0(&eternal_engine_miu_surface_models_geometry_object_3_model, &eternal_engine_miu_surface_models_geometry_object_2, NULL)
};

char eternal_engine_miu64_cg014_label_1[12] __attribute__((aligned(4))) = "miu64_cg014";

char eternal_engine_miu128_cg011_label_2[13] __attribute__((aligned(4))) = "miu128_cg011";

char eternal_engine_miu128_cg017_label_2[13] __attribute__((aligned(4))) = "miu128_cg017";

char eternal_engine_miu64_cg006_label_2[12] __attribute__((aligned(4))) = "miu64_cg006";

NJS_TEXNAME eternal_engine_miu_surface_models_texture_list_2_names[10] = {
#include "assets/stg24D/eternal_engine_miu_surface_models_texture_list_2_names.inc"
    { eternal_engine_miu_surface_models_texture_list_2_names_fields_0(eternal_engine_miu64_cg014_label_1) },
    { eternal_engine_miu_surface_models_texture_list_2_names_fields_1(eternal_engine_miu128_cg011_label_2) },
    { eternal_engine_miu_surface_models_texture_list_2_names_fields_2(eternal_engine_miu128_cg017_label_2) },
    { eternal_engine_miu_surface_models_texture_list_2_names_fields_3(eternal_engine_miu32_ee001_label_1) },
    { eternal_engine_miu_surface_models_texture_list_2_names_fields_4(eternal_engine_miu64_cg004_label_2) },
    { eternal_engine_miu_surface_models_texture_list_2_names_fields_5(eternal_engine_miu64_cg006_label_2) },
    { eternal_engine_miu_surface_models_texture_list_2_names_fields_6(eternal_engine_miu64_cg008_label_2) },
    { eternal_engine_miu_surface_models_texture_list_2_names_fields_7(eternal_engine_miu64_cg010_label_4) },
    { eternal_engine_miu_surface_models_texture_list_2_names_fields_8(eternal_engine_miu64_cg020_label_3) },
    { eternal_engine_miu_surface_models_texture_list_2_names_fields_9(eternal_engine_miu64_ee001_label_1) },
};

NJS_TEXLIST eternal_engine_miu_surface_models_texture_list_2 = {
#include "assets/stg24D/eternal_engine_miu_surface_models_texture_list_2.inc"
    eternal_engine_miu_surface_models_texture_list_2_fields_0(eternal_engine_miu_surface_models_texture_list_2_names)
};

NJS_POINT3 eternal_engine_miu_surface_models_geometry_object_4_model_vertex_arrays_1_components[4] = {
ASSET_eternal_engine_miu_surface_models_geometry_object_4_model_vertex_arrays_1_components
};

Uint32 eternal_engine_miu_surface_models_geometry_object_4_model_vertex_arrays_2_components[4] = {
ASSET_eternal_engine_miu_surface_models_geometry_object_4_model_vertex_arrays_2_components
};

NJS_TEX eternal_engine_miu_surface_models_geometry_object_4_model_vertex_arrays_3_components[4] = {
ASSET_eternal_engine_miu_surface_models_geometry_object_4_model_vertex_arrays_3_components
};

GJS_ARRAY eternal_engine_miu_surface_models_geometry_object_4_model_vertex_arrays[4] = {
#include "assets/stg24D/eternal_engine/miu_surface_models_geometry_object_4_model_vertex_arrays.inc"
    miu_surface_models_geometry_object_4_model_vertex_arrays_fields_0(eternal_engine_miu_surface_models_geometry_object_4_model_vertex_arrays_1_components, eternal_engine_miu_surface_models_geometry_object_4_model_vertex_arrays_2_components, eternal_engine_miu_surface_models_geometry_object_4_model_vertex_arrays_3_components),
};

GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_4_1_materials[10] = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_4_1_materials
};

Uint8 eternal_engine_miu_surface_models_geometry_meshes_4_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_4_1_display_list
};

GJS_MESHSET eternal_engine_miu_surface_models_geometry_meshes_4[1] = {
#include "assets/stg24D/eternal_engine_miu_surface_models_geometry_meshes_4.inc"
    { eternal_engine_miu_surface_models_geometry_meshes_4_fields_0(eternal_engine_miu_surface_models_geometry_meshes_4_1_materials, eternal_engine_miu_surface_models_geometry_meshes_4_1_display_list) },
};

GJS_MODEL eternal_engine_miu_surface_models_geometry_object_4_model = {
#include "assets/stg24D/eternal_engine_miu_surface_models_geometry_object_4_model.inc"
    eternal_engine_miu_surface_models_geometry_object_4_model_fields_0(eternal_engine_miu_surface_models_geometry_object_4_model_vertex_arrays, NULL, eternal_engine_miu_surface_models_geometry_meshes_4, NULL)
};

GJS_OBJECT eternal_engine_miu_surface_models_geometry_object_4 = {
#include "assets/stg24D/eternal_engine_miu_surface_models_geometry_object_4.inc"
    eternal_engine_miu_surface_models_geometry_object_4_fields_0(&eternal_engine_miu_surface_models_geometry_object_4_model, NULL, NULL)
};

NJS_POINT3 eternal_engine_miu_surface_models_geometry_object_5_model_vertex_arrays_1_components[26] = {
ASSET_eternal_engine_miu_surface_models_geometry_object_5_model_vertex_arrays_1_components
};

Uint32 eternal_engine_miu_surface_models_geometry_object_5_model_vertex_arrays_2_components[26] = {
ASSET_eternal_engine_miu_surface_models_geometry_object_5_model_vertex_arrays_2_components
};

NJS_TEX eternal_engine_miu_surface_models_geometry_object_5_model_vertex_arrays_3_components[38] = {
ASSET_eternal_engine_miu_surface_models_geometry_object_5_model_vertex_arrays_3_components
};

GJS_ARRAY eternal_engine_miu_surface_models_geometry_object_5_model_vertex_arrays[4] = {
#include "assets/stg24D/eternal_engine/miu_surface_models_geometry_object_5_model_vertex_arrays.inc"
    miu_surface_models_geometry_object_5_model_vertex_arrays_fields_0(eternal_engine_miu_surface_models_geometry_object_5_model_vertex_arrays_1_components, eternal_engine_miu_surface_models_geometry_object_5_model_vertex_arrays_2_components, eternal_engine_miu_surface_models_geometry_object_5_model_vertex_arrays_3_components),
};

GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_5_1_materials[10] = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_5_1_materials
};

GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_5_2_materials[1] = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_5_2_materials
};

GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_5_3_materials[1] = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_5_3_materials
};

GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_5_4_materials[1] = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_5_4_materials
};

GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_5_5_materials[1] = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_5_5_materials
};

Uint8 eternal_engine_miu_surface_models_geometry_meshes_5_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_5_1_display_list
};

Uint8 eternal_engine_miu_surface_models_geometry_meshes_5_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_5_2_display_list
};

Uint8 eternal_engine_miu_surface_models_geometry_meshes_5_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_5_3_display_list
};

Uint8 eternal_engine_miu_surface_models_geometry_meshes_5_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_5_4_display_list
};

Uint8 eternal_engine_miu_surface_models_geometry_meshes_5_5_display_list[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_5_5_display_list
};

GJS_MESHSET eternal_engine_miu_surface_models_geometry_meshes_5[5] = {
#include "assets/stg24D/eternal_engine_miu_surface_models_geometry_meshes_5.inc"
    { eternal_engine_miu_surface_models_geometry_meshes_5_fields_0(eternal_engine_miu_surface_models_geometry_meshes_5_1_materials, eternal_engine_miu_surface_models_geometry_meshes_5_1_display_list) },
    { eternal_engine_miu_surface_models_geometry_meshes_5_fields_1(eternal_engine_miu_surface_models_geometry_meshes_5_2_materials, eternal_engine_miu_surface_models_geometry_meshes_5_2_display_list) },
    { eternal_engine_miu_surface_models_geometry_meshes_5_fields_2(eternal_engine_miu_surface_models_geometry_meshes_5_3_materials, eternal_engine_miu_surface_models_geometry_meshes_5_3_display_list) },
    { eternal_engine_miu_surface_models_geometry_meshes_5_fields_3(eternal_engine_miu_surface_models_geometry_meshes_5_4_materials, eternal_engine_miu_surface_models_geometry_meshes_5_4_display_list) },
    { eternal_engine_miu_surface_models_geometry_meshes_5_fields_4(eternal_engine_miu_surface_models_geometry_meshes_5_5_materials, eternal_engine_miu_surface_models_geometry_meshes_5_5_display_list) },
};

GJS_MODEL eternal_engine_miu_surface_models_geometry_object_5_model = {
#include "assets/stg24D/eternal_engine_miu_surface_models_geometry_object_5_model.inc"
    eternal_engine_miu_surface_models_geometry_object_5_model_fields_0(eternal_engine_miu_surface_models_geometry_object_5_model_vertex_arrays, NULL, eternal_engine_miu_surface_models_geometry_meshes_5, NULL)
};

GJS_OBJECT eternal_engine_miu_surface_models_geometry_object_5 = {
#include "assets/stg24D/eternal_engine_miu_surface_models_geometry_object_5.inc"
    eternal_engine_miu_surface_models_geometry_object_5_fields_0(&eternal_engine_miu_surface_models_geometry_object_5_model, NULL, &eternal_engine_miu_surface_models_geometry_object_4)
};

NJS_POINT3 eternal_engine_miu_surface_models_geometry_object_6_model_vertex_arrays_1_components[54] = {
ASSET_eternal_engine_miu_surface_models_geometry_object_6_model_vertex_arrays_1_components
};

Uint32 eternal_engine_miu_surface_models_geometry_object_6_model_vertex_arrays_2_components[54] = {
ASSET_eternal_engine_miu_surface_models_geometry_object_6_model_vertex_arrays_2_components
};

NJS_TEX eternal_engine_miu_surface_models_geometry_object_6_model_vertex_arrays_3_components[74] = {
ASSET_eternal_engine_miu_surface_models_geometry_object_6_model_vertex_arrays_3_components
};

GJS_ARRAY eternal_engine_miu_surface_models_geometry_object_6_model_vertex_arrays[4] = {
#include "assets/stg24D/eternal_engine/miu_surface_models_geometry_object_6_model_vertex_arrays.inc"
    miu_surface_models_geometry_object_6_model_vertex_arrays_fields_0(eternal_engine_miu_surface_models_geometry_object_6_model_vertex_arrays_1_components, eternal_engine_miu_surface_models_geometry_object_6_model_vertex_arrays_2_components, eternal_engine_miu_surface_models_geometry_object_6_model_vertex_arrays_3_components),
};

GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_6_1_materials[10] = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_6_1_materials
};

GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_6_2_materials[1] = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_6_2_materials
};

GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_6_3_materials[1] = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_6_3_materials
};

GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_6_4_materials[1] = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_6_4_materials
};

GJS_MATERIAL eternal_engine_miu_surface_models_geometry_meshes_6_5_materials[1] = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_6_5_materials
};

Uint8 eternal_engine_miu_surface_models_geometry_meshes_6_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_6_1_display_list
};

Uint8 eternal_engine_miu_surface_models_geometry_meshes_6_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_6_2_display_list
};

Uint8 eternal_engine_miu_surface_models_geometry_meshes_6_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_6_3_display_list
};

Uint8 eternal_engine_miu_surface_models_geometry_meshes_6_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_6_4_display_list
};

Uint8 eternal_engine_miu_surface_models_geometry_meshes_6_5_display_list[32] __attribute__((aligned(32))) = {
ASSET_eternal_engine_miu_surface_models_geometry_meshes_6_5_display_list
};

GJS_MESHSET eternal_engine_miu_surface_models_geometry_meshes_6[5] = {
#include "assets/stg24D/eternal_engine_miu_surface_models_geometry_meshes_6.inc"
    { eternal_engine_miu_surface_models_geometry_meshes_6_fields_0(eternal_engine_miu_surface_models_geometry_meshes_6_1_materials, eternal_engine_miu_surface_models_geometry_meshes_6_1_display_list) },
    { eternal_engine_miu_surface_models_geometry_meshes_6_fields_1(eternal_engine_miu_surface_models_geometry_meshes_6_2_materials, eternal_engine_miu_surface_models_geometry_meshes_6_2_display_list) },
    { eternal_engine_miu_surface_models_geometry_meshes_6_fields_2(eternal_engine_miu_surface_models_geometry_meshes_6_3_materials, eternal_engine_miu_surface_models_geometry_meshes_6_3_display_list) },
    { eternal_engine_miu_surface_models_geometry_meshes_6_fields_3(eternal_engine_miu_surface_models_geometry_meshes_6_4_materials, eternal_engine_miu_surface_models_geometry_meshes_6_4_display_list) },
    { eternal_engine_miu_surface_models_geometry_meshes_6_fields_4(eternal_engine_miu_surface_models_geometry_meshes_6_5_materials, eternal_engine_miu_surface_models_geometry_meshes_6_5_display_list) },
};

GJS_MODEL eternal_engine_miu_surface_models_geometry_object_6_model = {
#include "assets/stg24D/eternal_engine_miu_surface_models_geometry_object_6_model.inc"
    eternal_engine_miu_surface_models_geometry_object_6_model_fields_0(eternal_engine_miu_surface_models_geometry_object_6_model_vertex_arrays, NULL, eternal_engine_miu_surface_models_geometry_meshes_6, NULL)
};

GJS_OBJECT eternal_engine_miu_surface_models_geometry_object_6 = {
#include "assets/stg24D/eternal_engine_miu_surface_models_geometry_object_6.inc"
    eternal_engine_miu_surface_models_geometry_object_6_fields_0(&eternal_engine_miu_surface_models_geometry_object_6_model, &eternal_engine_miu_surface_models_geometry_object_5, NULL)
};

NJS_TEXLIST *eternal_engine_miu_surface_models_texture_lists[3] = {
#include "assets/stg24D/eternal_engine_miu_surface_models_texture_lists.inc"
    eternal_engine_miu_surface_models_texture_lists_fields_0(&eternal_engine_miu_surface_models_texture_list_1, &eternal_engine_miu_surface_models_texture_list_2),
};

#include "assets/stg24D/breakable_beacon.inc"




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
extern NJS_TEXLIST eternal_engine_miu_surface_models_texture_list_1;
extern NJS_TEXLIST eternal_engine_miu_surface_models_texture_list_2;
extern GJS_OBJECT eternal_engine_miu_surface_models_geometry_object_3;
extern GJS_OBJECT eternal_engine_miu_surface_models_geometry_object_6;
extern CCL_INFO eternal_engine_breakable_beacon_collision_shapes[];

void DestroyBobbingBeacon(task *);
void UpdateBobbingBeacon(task *);
void DrawBobbingBeacon(task *);
void UpdateSlidingBeacon(task *);
void DestroySlidingBeacon(task *);
void DrawSlidingBeacon(task *);

// DEV: Both updates sample the signed intact/broken state and its break signal before spawning debris.
typedef struct BeaconBreakState {
    s8 mode;
    s8 triggered;
} BeaconBreakState;

void CreateBobbingBeacon(task *tp)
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
    njCalcPoint(NULL, &eternal_engine_miu_surface_models_geometry_object_3.child->pos, &position);
    njPopMatrix(1);
    CreateCapsuleChild(tp, 0, &position);
    CCL_Init(tp, eternal_engine_breakable_beacon_collision_shapes, 1, 4);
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
            njCalcPoint(NULL, &eternal_engine_miu_surface_models_geometry_object_3.child->pos, &position);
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
            EfCrash3DExplicitDefault(&position, &angle, ground, &velocity, eternal_engine_miu_surface_models_geometry_object_3.child->model, &eternal_engine_miu_surface_models_texture_list_1, 0x8070);
            PlayImpact(1, &position);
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
    njSetTexture(&eternal_engine_miu_surface_models_texture_list_1);
    object = &eternal_engine_miu_surface_models_geometry_object_3;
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
        object = object->sibling;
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
        late_DrawModelColor(object->model, color);
        njPopMatrixEx();
    }
    njPopMatrix(1);
}

void CreateSlidingBeacon(task *tp)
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
    njCalcPoint(NULL, &eternal_engine_miu_surface_models_geometry_object_6.child->pos, &position);
    njPopMatrix(1);
    CreateCapsuleChild(tp, 0, &position);
    CCL_Init(tp, eternal_engine_breakable_beacon_collision_shapes, 1, 4);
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
            njCalcPoint(NULL, &eternal_engine_miu_surface_models_geometry_object_3.child->pos, &world);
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
            EfCrash3DExplicitDefault(&world, &debrisAngle, ground, &velocity, eternal_engine_miu_surface_models_geometry_object_3.child->model, &eternal_engine_miu_surface_models_texture_list_1, 0x8070);
            PlayImpact(1, &world);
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
                njCalcPoint(NULL, &eternal_engine_miu_surface_models_geometry_object_6.child->pos, &tp->ctp->twp->pos);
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
    njSetTexture(&eternal_engine_miu_surface_models_texture_list_2);
    baseObject = &eternal_engine_miu_surface_models_geometry_object_6;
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
        effectObject = baseObject->sibling;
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
        late_DrawModelColor(effectObject->model, color);
        njPopMatrixEx();
    }
    njPopMatrix(1U);
}

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

CCL_INFO eternal_engine_breakable_beacon_collision_shapes[1] = {
ASSET_eternal_engine_breakable_beacon_collision_shapes
};
