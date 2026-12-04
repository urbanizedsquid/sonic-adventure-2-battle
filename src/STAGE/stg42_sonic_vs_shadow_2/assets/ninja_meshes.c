#include "assets/stg42D/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
size_assert(CnkDiffuseStream15,252);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[38];
    Uint32 end;
} CnkDiffuseStream38;
size_assert(CnkDiffuseStream38,620);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[9];
    Uint32 end;
} CnkDiffuseStream9;
size_assert(CnkDiffuseStream9,156);
extern NJS_TEXNAME sonic_vs_shadow_final_ninja_meshes_01_texture_names[2];
extern NJS_TEXLIST sonic_vs_shadow_final_ninja_meshes_texture_list_01;
extern NJS_TEXNAME sonic_vs_shadow_final_ninja_meshes_02_texture_names[2];
extern NJS_TEXLIST sonic_vs_shadow_final_ninja_meshes_texture_list_02;
extern char sonic_vs_shadow_final_ninja_meshes_miu128_meh001_name[14];
extern NJS_TEXNAME sonic_vs_shadow_final_ninja_meshes_03_texture_names[1];
extern NJS_TEXLIST sonic_vs_shadow_final_ninja_meshes_texture_list_03;
extern Sint16 sonic_vs_shadow_final_ninja_meshes_01_model_polygons[319];
extern CnkDiffuseStream38 sonic_vs_shadow_final_ninja_meshes_01_vertices;
extern NJS_CNK_MODEL sonic_vs_shadow_final_ninja_meshes_01_model;
extern NJS_CNK_OBJECT sonic_vs_shadow_final_ninja_meshes_object_01;
extern char sonic_vs_shadow_final_ninja_meshes_miu64_meh001_name[13];
extern NJS_TEXNAME sonic_vs_shadow_final_ninja_meshes_04_texture_names[2];
extern NJS_TEXLIST sonic_vs_shadow_final_ninja_meshes_texture_list_04;
extern Sint16 sonic_vs_shadow_final_ninja_meshes_02_model_polygons[115];
extern CnkDiffuseStream15 sonic_vs_shadow_final_ninja_meshes_02_vertices;
extern NJS_CNK_MODEL sonic_vs_shadow_final_ninja_meshes_02_model;
extern NJS_CNK_OBJECT sonic_vs_shadow_final_ninja_meshes_object_02;
extern NJS_TEXNAME sonic_vs_shadow_final_ninja_meshes_05_texture_names[2];
extern NJS_TEXLIST sonic_vs_shadow_final_ninja_meshes_texture_list_05;
extern Sint16 sonic_vs_shadow_final_ninja_meshes_03_model_polygons[91];
extern CnkDiffuseStream9 sonic_vs_shadow_final_ninja_meshes_03_vertices;
extern NJS_CNK_MODEL sonic_vs_shadow_final_ninja_meshes_03_model;
extern NJS_CNK_OBJECT sonic_vs_shadow_final_ninja_meshes_object_03;
extern char sonic_vs_shadow_final_ride_platform_textures_miu256_fr001_name[13];
extern char sonic_vs_shadow_final_ride_platform_textures_miu128_fr002_name[13];

NJS_TEXNAME sonic_vs_shadow_final_ninja_meshes_01_texture_names[2] = {
#include "assets/stg42D/sonic_vs_shadow_final_ninja_meshes_01_texture_names.inc"
    { sonic_vs_shadow_final_ninja_meshes_01_texture_names_fields_0(sonic_vs_shadow_final_ride_platform_textures_miu128_fr002_name) },
    { sonic_vs_shadow_final_ninja_meshes_01_texture_names_fields_1(sonic_vs_shadow_final_ride_platform_textures_miu256_fr001_name) },
};

NJS_TEXLIST sonic_vs_shadow_final_ninja_meshes_texture_list_01 = {
#include "assets/stg42D/sonic_vs_shadow_final_ninja_meshes_texture_list_01.inc"
    sonic_vs_shadow_final_ninja_meshes_texture_list_01_fields_0(sonic_vs_shadow_final_ninja_meshes_01_texture_names)
};

NJS_TEXNAME sonic_vs_shadow_final_ninja_meshes_02_texture_names[2] = {
#include "assets/stg42D/sonic_vs_shadow_final_ninja_meshes_02_texture_names.inc"
    { sonic_vs_shadow_final_ninja_meshes_02_texture_names_fields_0(sonic_vs_shadow_final_ride_platform_textures_miu128_fr002_name) },
    { sonic_vs_shadow_final_ninja_meshes_02_texture_names_fields_1(sonic_vs_shadow_final_ride_platform_textures_miu256_fr001_name) },
};

NJS_TEXLIST sonic_vs_shadow_final_ninja_meshes_texture_list_02 = {
#include "assets/stg42D/sonic_vs_shadow_final_ninja_meshes_texture_list_02.inc"
    sonic_vs_shadow_final_ninja_meshes_texture_list_02_fields_0(sonic_vs_shadow_final_ninja_meshes_02_texture_names)
};

char sonic_vs_shadow_final_ninja_meshes_miu128_meh001_name[14] __attribute__((aligned(4))) = "miu128_meh001";

NJS_TEXNAME sonic_vs_shadow_final_ninja_meshes_03_texture_names[1] = {
#include "assets/stg42D/sonic_vs_shadow_final_ninja_meshes_03_texture_names.inc"
    { sonic_vs_shadow_final_ninja_meshes_03_texture_names_fields_0(sonic_vs_shadow_final_ninja_meshes_miu128_meh001_name) },
};

NJS_TEXLIST sonic_vs_shadow_final_ninja_meshes_texture_list_03 = {
#include "assets/stg42D/sonic_vs_shadow_final_ninja_meshes_texture_list_03.inc"
    sonic_vs_shadow_final_ninja_meshes_texture_list_03_fields_0(sonic_vs_shadow_final_ninja_meshes_03_texture_names)
};

Sint16 sonic_vs_shadow_final_ninja_meshes_01_model_polygons[319] = {
ASSET_sonic_vs_shadow_final_ninja_meshes_01_model_polygons
};

CnkDiffuseStream38 sonic_vs_shadow_final_ninja_meshes_01_vertices = {
ASSET_sonic_vs_shadow_final_ninja_meshes_01_vertices
};

NJS_CNK_MODEL sonic_vs_shadow_final_ninja_meshes_01_model = {
#include "assets/stg42D/sonic_vs_shadow_final_ninja_meshes_01_model.inc"
    sonic_vs_shadow_final_ninja_meshes_01_model_fields_0((Sint32*)&sonic_vs_shadow_final_ninja_meshes_01_vertices, sonic_vs_shadow_final_ninja_meshes_01_model_polygons)
};

NJS_CNK_OBJECT sonic_vs_shadow_final_ninja_meshes_object_01 = {
#include "assets/stg42D/sonic_vs_shadow_final_ninja_meshes_object_01.inc"
    sonic_vs_shadow_final_ninja_meshes_object_01_fields_0(&sonic_vs_shadow_final_ninja_meshes_01_model, NULL, NULL)
};

char sonic_vs_shadow_final_ninja_meshes_miu64_meh001_name[13] __attribute__((aligned(4))) = "miu64_meh001";

NJS_TEXNAME sonic_vs_shadow_final_ninja_meshes_04_texture_names[2] = {
#include "assets/stg42D/sonic_vs_shadow_final_ninja_meshes_04_texture_names.inc"
    { sonic_vs_shadow_final_ninja_meshes_04_texture_names_fields_0(sonic_vs_shadow_final_ninja_meshes_miu128_meh001_name) },
    { sonic_vs_shadow_final_ninja_meshes_04_texture_names_fields_1(sonic_vs_shadow_final_ninja_meshes_miu64_meh001_name) },
};

NJS_TEXLIST sonic_vs_shadow_final_ninja_meshes_texture_list_04 = {
#include "assets/stg42D/sonic_vs_shadow_final_ninja_meshes_texture_list_04.inc"
    sonic_vs_shadow_final_ninja_meshes_texture_list_04_fields_0(sonic_vs_shadow_final_ninja_meshes_04_texture_names)
};

Sint16 sonic_vs_shadow_final_ninja_meshes_02_model_polygons[115] = {
ASSET_sonic_vs_shadow_final_ninja_meshes_02_model_polygons
};

CnkDiffuseStream15 sonic_vs_shadow_final_ninja_meshes_02_vertices = {
ASSET_sonic_vs_shadow_final_ninja_meshes_02_vertices
};

NJS_CNK_MODEL sonic_vs_shadow_final_ninja_meshes_02_model = {
#include "assets/stg42D/sonic_vs_shadow_final_ninja_meshes_02_model.inc"
    sonic_vs_shadow_final_ninja_meshes_02_model_fields_0((Sint32*)&sonic_vs_shadow_final_ninja_meshes_02_vertices, sonic_vs_shadow_final_ninja_meshes_02_model_polygons)
};

NJS_CNK_OBJECT sonic_vs_shadow_final_ninja_meshes_object_02 = {
#include "assets/stg42D/sonic_vs_shadow_final_ninja_meshes_object_02.inc"
    sonic_vs_shadow_final_ninja_meshes_object_02_fields_0(&sonic_vs_shadow_final_ninja_meshes_02_model, NULL, NULL)
};

NJS_TEXNAME sonic_vs_shadow_final_ninja_meshes_05_texture_names[2] = {
#include "assets/stg42D/sonic_vs_shadow_final_ninja_meshes_05_texture_names.inc"
    { sonic_vs_shadow_final_ninja_meshes_05_texture_names_fields_0(sonic_vs_shadow_final_ninja_meshes_miu128_meh001_name) },
    { sonic_vs_shadow_final_ninja_meshes_05_texture_names_fields_1(sonic_vs_shadow_final_ninja_meshes_miu64_meh001_name) },
};

NJS_TEXLIST sonic_vs_shadow_final_ninja_meshes_texture_list_05 = {
#include "assets/stg42D/sonic_vs_shadow_final_ninja_meshes_texture_list_05.inc"
    sonic_vs_shadow_final_ninja_meshes_texture_list_05_fields_0(sonic_vs_shadow_final_ninja_meshes_05_texture_names)
};

Sint16 sonic_vs_shadow_final_ninja_meshes_03_model_polygons[91] = {
ASSET_sonic_vs_shadow_final_ninja_meshes_03_model_polygons
};

CnkDiffuseStream9 sonic_vs_shadow_final_ninja_meshes_03_vertices = {
ASSET_sonic_vs_shadow_final_ninja_meshes_03_vertices
};

NJS_CNK_MODEL sonic_vs_shadow_final_ninja_meshes_03_model = {
#include "assets/stg42D/sonic_vs_shadow_final_ninja_meshes_03_model.inc"
    sonic_vs_shadow_final_ninja_meshes_03_model_fields_0((Sint32*)&sonic_vs_shadow_final_ninja_meshes_03_vertices, sonic_vs_shadow_final_ninja_meshes_03_model_polygons)
};

NJS_CNK_OBJECT sonic_vs_shadow_final_ninja_meshes_object_03 = {
#include "assets/stg42D/sonic_vs_shadow_final_ninja_meshes_object_03.inc"
    sonic_vs_shadow_final_ninja_meshes_object_03_fields_0(&sonic_vs_shadow_final_ninja_meshes_03_model, NULL, NULL)
};

#include "assets/stg42D/ninja_meshes_collision.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include "include/STAGE/stg42_sonic_vs_shadow_2/stg42_particle_resources.h"

extern NJS_TEXLIST sonic_vs_shadow_final_ride_platform_textures_texture_list_01;
extern NJS_TEXLIST sonic_vs_shadow_final_ride_platform_textures_texture_list_02;
extern NJS_TEXLIST sonic_vs_shadow_final_ninja_meshes_texture_list_01;
extern NJS_TEXLIST sonic_vs_shadow_final_ninja_meshes_texture_list_02;
extern NJS_TEXLIST sonic_vs_shadow_final_ninja_meshes_texture_list_04;
extern NJS_TEXLIST sonic_vs_shadow_final_ninja_meshes_texture_list_05;
extern NJS_TEXLIST sonic_vs_shadow_final_ninja_meshes_texture_list_03;

NJS_TEXLIST *sonic_vs_shadow_final_triggered_particle_settings_texture_list_table[8] = {
    &sonic_vs_shadow_final_ride_platform_textures_texture_list_01, &sonic_vs_shadow_final_ride_platform_textures_texture_list_02, &sonic_vs_shadow_final_ninja_meshes_texture_list_01, &sonic_vs_shadow_final_ninja_meshes_texture_list_02,
    &sonic_vs_shadow_final_ninja_meshes_texture_list_04, &sonic_vs_shadow_final_ninja_meshes_texture_list_05, &sonic_vs_shadow_final_ninja_meshes_texture_list_03, NULL,
};

CCL_INFO sonic_vs_shadow_final_triggered_particle_settings_collision_shapes[1] = {
ASSET_sonic_vs_shadow_final_triggered_particle_settings_collision_shapes
};

Stage42PackedArgb sonic_vs_shadow_final_triggered_particle_settings_stage42_packed_argb = 0xFF3020FFu;
float sonic_vs_shadow_final_triggered_burst_smoke_base_size = 20.0f;
float sonic_vs_shadow_final_triggered_burst_smoke_size_range = 30.0f;
float sonic_vs_shadow_final_triggered_burst_pitch_degrees_per_frame = 0.36f;
float sonic_vs_shadow_final_triggered_burst_yaw_degrees_per_frame = 0.450000018f;
