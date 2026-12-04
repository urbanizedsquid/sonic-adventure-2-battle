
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

extern char city_escape_miu128_ce005_label_2[13];
extern char city_escape_miu128_ce008_label_1[13];
extern char city_escape_miu128_ce009_label_1[13];
extern char city_escape_miu128_ce010_label_1[13];
extern char city_escape_miu128_ce011_label_1[13];
extern char city_escape_miu128_ce013_label_1[13];
extern char city_escape_miu128_ce014_label_1[13];
extern char city_escape_miu128_ce015_label_1[13];
extern char city_escape_miu64_ce051_label_1[12];
extern char city_escape_nights1_label_1[8];
extern NJS_TEXNAME city_escape_shadow_and_nights_textures_texture_names_1[10];
extern NJS_TEXLIST PlacementQuadTextures;
extern char city_escape_scity_kage32_label_2[13];
extern NJS_TEXNAME city_escape_shadow_and_nights_textures_texture_names_2[1];
extern NJS_TEXLIST PlacementQuadRotatedTextures;

char city_escape_miu128_ce008_label_1[13] __attribute__((aligned(4))) = "miu128_ce008";

char city_escape_miu128_ce009_label_1[13] __attribute__((aligned(4))) = "miu128_ce009";

char city_escape_miu128_ce010_label_1[13] __attribute__((aligned(4))) = "miu128_ce010";

char city_escape_miu128_ce011_label_1[13] __attribute__((aligned(4))) = "miu128_ce011";

char city_escape_miu128_ce013_label_1[13] __attribute__((aligned(4))) = "miu128_ce013";

char city_escape_miu128_ce014_label_1[13] __attribute__((aligned(4))) = "miu128_ce014";

char city_escape_miu128_ce015_label_1[13] __attribute__((aligned(4))) = "miu128_ce015";

char city_escape_miu64_ce051_label_1[12] __attribute__((aligned(4))) = "miu64_ce051";

char city_escape_nights1_label_1[8] __attribute__((aligned(4))) = "nights1";

NJS_TEXNAME city_escape_shadow_and_nights_textures_texture_names_1[10] = {
#include "assets/stg13D/city_escape_shadow_and_nights_textures_texture_names_1.inc"
    { city_escape_shadow_and_nights_textures_texture_names_1_fields_0(city_escape_miu128_ce005_label_2) },
    { city_escape_shadow_and_nights_textures_texture_names_1_fields_1(city_escape_miu128_ce008_label_1) },
    { city_escape_shadow_and_nights_textures_texture_names_1_fields_2(city_escape_miu128_ce009_label_1) },
    { city_escape_shadow_and_nights_textures_texture_names_1_fields_3(city_escape_miu128_ce010_label_1) },
    { city_escape_shadow_and_nights_textures_texture_names_1_fields_4(city_escape_miu128_ce011_label_1) },
    { city_escape_shadow_and_nights_textures_texture_names_1_fields_5(city_escape_miu128_ce013_label_1) },
    { city_escape_shadow_and_nights_textures_texture_names_1_fields_6(city_escape_miu128_ce014_label_1) },
    { city_escape_shadow_and_nights_textures_texture_names_1_fields_7(city_escape_miu128_ce015_label_1) },
    { city_escape_shadow_and_nights_textures_texture_names_1_fields_8(city_escape_miu64_ce051_label_1) },
    { city_escape_shadow_and_nights_textures_texture_names_1_fields_9(city_escape_nights1_label_1) },
};

NJS_TEXLIST PlacementQuadTextures = {
#include "assets/stg13D/PlacementQuadTextures.inc"
    PlacementQuadTextures_fields_0(city_escape_shadow_and_nights_textures_texture_names_1)
};

char city_escape_scity_kage32_label_2[13] __attribute__((aligned(4))) = "scity_kage32";

NJS_TEXNAME city_escape_shadow_and_nights_textures_texture_names_2[1] = {
#include "assets/stg13D/city_escape_shadow_and_nights_textures_texture_names_2.inc"
    { city_escape_shadow_and_nights_textures_texture_names_2_fields_0(city_escape_scity_kage32_label_2) },
};

NJS_TEXLIST PlacementQuadRotatedTextures = {
#include "assets/stg13D/PlacementQuadRotatedTextures.inc"
    PlacementQuadRotatedTextures_fields_0(city_escape_shadow_and_nights_textures_texture_names_2)
};

#include "assets/stg13D/placement_quad_textur.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST PlacementQuadTextures;
extern NJS_TEXLIST PlacementQuadRotatedTextures;
NJS_TEXLIST *city_escape_placement_quad_texture_settings_texture_lists[4] = {
#include "assets/stg13D/city_escape_placement_quad_texture_settings_texture_lists.inc"
    city_escape_placement_quad_texture_settings_texture_lists_fields_0(&PlacementQuadTextures, &PlacementQuadRotatedTextures),
};
f32 city_escape_patrol_car_pitch_distance_step_limit =
ASSET_lbl_13_data_1400D8
;
f32 city_escape_wind_sound_emit_probability =
ASSET_lbl_13_data_1400DC
;

#include "assets/stg13D/scenery_vertex_and_co.inc"

/* City scenery models and associated vertex data. */

#include "OBJECT/chunk_geometry.h"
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
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[80];
    Uint32 end;
} CnkDiffuseStream80;
extern char city_escape_ce64_ita002_label_3[12];
extern char city_escape_miu128_ce002_label_5[13];
extern char city_escape_miu128_ce008_label_2[13];
extern char city_escape_miu64_ce041_label_2[12];
extern char city_escape_scity_kage32_label_3[13];
extern char city_escape_miu128_ce009_label_2[13];
extern char city_escape_miu128_ce005_label_3[13];
extern char city_escape_miu128_ce010_label_2[13];
extern char city_escape_miu128_ce011_label_2[13];
extern NJS_TEXNAME city_escape_scenery_vertex_and_collision_models_texture_list_names[10];
extern NJS_TEXLIST city_escape_scenery_vertex_and_collision_models_texture_list;
extern Sint16 city_escape_scenery_vertex_and_collision_models_chunk_model_polygon_list[302];
extern CnkDiffuseStream80 city_escape_scenery_vertex_and_collision_models_vertex_list;
extern NJS_CNK_MODEL city_escape_scenery_vertex_and_collision_models_chunk_model;

char city_escape_ce64_ita002_label_3[12] __attribute__((aligned(4))) = "ce64_ita002";

char city_escape_miu128_ce002_label_5[13] __attribute__((aligned(4))) = "miu128_ce002";

char city_escape_miu128_ce008_label_2[13] __attribute__((aligned(4))) = "miu128_ce008";

char city_escape_miu64_ce041_label_2[12] __attribute__((aligned(4))) = "miu64_ce041";

char city_escape_scity_kage32_label_3[13] __attribute__((aligned(4))) = "scity_kage32";

char city_escape_miu128_ce009_label_2[13] __attribute__((aligned(4))) = "miu128_ce009";

char city_escape_miu128_ce005_label_3[13] __attribute__((aligned(4))) = "miu128_ce005";

char city_escape_miu128_ce010_label_2[13] __attribute__((aligned(4))) = "miu128_ce010";

char city_escape_miu128_ce011_label_2[13] __attribute__((aligned(4))) = "miu128_ce011";

NJS_TEXNAME city_escape_scenery_vertex_and_collision_models_texture_list_names[10] = {
    { city_escape_ce64_ita002_label_3, 0x0u, 0x0u },
    { city_escape_miu128_ce002_label_5, 0x0u, 0x0u },
    { city_escape_miu128_ce008_label_2, 0x0u, 0x0u },
    { city_escape_miu64_ce041_label_2, 0x0u, 0x0u },
    { city_escape_scity_kage32_label_3, 0x0u, 0x0u },
    { city_escape_miu128_ce008_label_2, 0x0u, 0x0u },
    { city_escape_miu128_ce009_label_2, 0x0u, 0x0u },
    { city_escape_miu128_ce005_label_3, 0x0u, 0x0u },
    { city_escape_miu128_ce010_label_2, 0x0u, 0x0u },
    { city_escape_miu128_ce011_label_2, 0x0u, 0x0u }
};

NJS_TEXLIST city_escape_scenery_vertex_and_collision_models_texture_list = { city_escape_scenery_vertex_and_collision_models_texture_list_names, 10 };

Sint16 city_escape_scenery_vertex_and_collision_models_chunk_model_polygon_list[302] = {
ASSET_city_escape_scenery_vertex_and_collision_models_chunk_model_polygon_list
};

CnkDiffuseStream80 city_escape_scenery_vertex_and_collision_models_vertex_list = {
ASSET_city_escape_scenery_vertex_and_collision_models_vertex_list
};

NJS_CNK_MODEL city_escape_scenery_vertex_and_collision_models_chunk_model = {
#include "assets/stg13D/city_escape_scenery_vertex_and_collision_models_chunk_model.inc"
    city_escape_scenery_vertex_and_collision_models_chunk_model_fields_0((Sint32*)&city_escape_scenery_vertex_and_collision_models_vertex_list, city_escape_scenery_vertex_and_collision_models_chunk_model_polygon_list)
};

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST city_escape_scenery_vertex_and_collision_models_texture_list;
NJS_TEXLIST *city_escape_placed_scenery_model_record_texture_lists[6] = {
#include "assets/stg13D/city_escape_placed_scenery_model_record_texture_lists.inc"
    city_escape_placed_scenery_model_record_texture_lists_fields_0(&city_escape_scenery_vertex_and_collision_models_texture_list),
};

#include "assets/stg13D/city_four_models.inc"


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

extern NJS_POINT3 city_escape_city_four_models_geometry_object_1_model_vertex_arrays_1_components[7];
extern Uint32 city_escape_city_four_models_geometry_object_1_model_vertex_arrays_2_components[7];
extern GJS_ARRAY city_escape_city_four_models_geometry_object_1_model_vertex_arrays[3];
extern GJS_MATERIAL city_escape_city_four_models_geometry_meshes_1_1_materials[7];
extern Uint8 city_escape_city_four_models_geometry_meshes_1_1_display_list[32];
extern GJS_MESHSET city_escape_city_four_models_geometry_meshes_1[1];
extern GJS_MODEL city_escape_city_four_models_geometry_object_1_model;
extern GJS_OBJECT city_escape_city_four_models_geometry_object_1;
extern NJS_POINT3 city_escape_city_four_models_geometry_object_2_model_vertex_arrays_1_components[7];
extern Uint32 city_escape_city_four_models_geometry_object_2_model_vertex_arrays_2_components[7];
extern GJS_ARRAY city_escape_city_four_models_geometry_object_2_model_vertex_arrays[3];
extern GJS_MATERIAL city_escape_city_four_models_geometry_meshes_2_1_materials[7];
extern Uint8 city_escape_city_four_models_geometry_meshes_2_1_display_list[32];
extern GJS_MESHSET city_escape_city_four_models_geometry_meshes_2[1];
extern GJS_MODEL city_escape_city_four_models_geometry_object_2_model;
extern GJS_OBJECT city_escape_city_four_models_geometry_object_2;
extern NJS_POINT3 city_escape_city_four_models_geometry_object_3_model_vertex_arrays_1_components[7];
extern Uint32 city_escape_city_four_models_geometry_object_3_model_vertex_arrays_2_components[7];
extern GJS_ARRAY city_escape_city_four_models_geometry_object_3_model_vertex_arrays[3];
extern GJS_MATERIAL city_escape_city_four_models_geometry_meshes_3_1_materials[7];
extern Uint8 city_escape_city_four_models_geometry_meshes_3_1_display_list[32];
extern GJS_MESHSET city_escape_city_four_models_geometry_meshes_3[1];
extern GJS_MODEL city_escape_city_four_models_geometry_object_3_model;
extern GJS_OBJECT city_escape_city_four_models_geometry_object_3;
extern GJS_OBJECT city_escape_city_four_models_geometry_object_4;
extern char city_escape_miu256_ce001_label_2[13];
extern NJS_TEXNAME city_escape_city_four_models_texture_list_names[1];
extern NJS_TEXLIST city_escape_city_four_models_texture_list;
extern NJS_POINT3 city_escape_city_four_models_geometry_object_5_model_vertex_arrays_1_components[23];
extern Uint32 city_escape_city_four_models_geometry_object_5_model_vertex_arrays_2_components[23];
extern NJS_TEX city_escape_city_four_models_geometry_object_5_model_vertex_arrays_3_components[29];
extern GJS_ARRAY city_escape_city_four_models_geometry_object_5_model_vertex_arrays[4];
extern GJS_MATERIAL city_escape_city_four_models_geometry_meshes_4_1_materials[10];
extern Uint8 city_escape_city_four_models_geometry_meshes_4_1_display_list[64];
extern GJS_MESHSET city_escape_city_four_models_geometry_meshes_4[1];
extern GJS_MATERIAL city_escape_city_four_models_geometry_meshes_5_1_materials[10];
extern Uint8 city_escape_city_four_models_geometry_meshes_5_1_display_list[96];
extern GJS_MESHSET city_escape_city_four_models_geometry_meshes_5[1];
extern GJS_MODEL city_escape_city_four_models_geometry_object_5_model;
extern GJS_OBJECT city_escape_city_four_models_geometry_object_5;

NJS_POINT3 city_escape_city_four_models_geometry_object_1_model_vertex_arrays_1_components[7] = {
ASSET_city_escape_city_four_models_geometry_object_1_model_vertex_arrays_1_components
};

Uint32 city_escape_city_four_models_geometry_object_1_model_vertex_arrays_2_components[7] = {
ASSET_city_escape_city_four_models_geometry_object_1_model_vertex_arrays_2_components
};

GJS_ARRAY city_escape_city_four_models_geometry_object_1_model_vertex_arrays[3] = {
#include "assets/stg13D/city_escape/city_four_models_geometry_object_1_model_vertex_arrays.inc"
    city_four_models_geometry_object_1_model_vertex_arrays_fields_0(city_escape_city_four_models_geometry_object_1_model_vertex_arrays_1_components, city_escape_city_four_models_geometry_object_1_model_vertex_arrays_2_components),
};

GJS_MATERIAL city_escape_city_four_models_geometry_meshes_1_1_materials[7] = {
ASSET_city_escape_city_four_models_geometry_meshes_1_1_materials
};

Uint8 city_escape_city_four_models_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_city_escape_city_four_models_geometry_meshes_1_1_display_list
};

GJS_MESHSET city_escape_city_four_models_geometry_meshes_1[1] = {
#include "assets/stg13D/city_escape_city_four_models_geometry_meshes_1.inc"
    { city_escape_city_four_models_geometry_meshes_1_fields_0(city_escape_city_four_models_geometry_meshes_1_1_materials, city_escape_city_four_models_geometry_meshes_1_1_display_list) },
};

GJS_MODEL city_escape_city_four_models_geometry_object_1_model = {
#include "assets/stg13D/city_escape_city_four_models_geometry_object_1_model.inc"
    city_escape_city_four_models_geometry_object_1_model_fields_0(city_escape_city_four_models_geometry_object_1_model_vertex_arrays, NULL, NULL, city_escape_city_four_models_geometry_meshes_1)
};

GJS_OBJECT city_escape_city_four_models_geometry_object_1 = {
#include "assets/stg13D/city_escape_city_four_models_geometry_object_1.inc"
    city_escape_city_four_models_geometry_object_1_fields_0(&city_escape_city_four_models_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 city_escape_city_four_models_geometry_object_2_model_vertex_arrays_1_components[7] = {
ASSET_city_escape_city_four_models_geometry_object_2_model_vertex_arrays_1_components
};

Uint32 city_escape_city_four_models_geometry_object_2_model_vertex_arrays_2_components[7] = {
ASSET_city_escape_city_four_models_geometry_object_2_model_vertex_arrays_2_components
};

GJS_ARRAY city_escape_city_four_models_geometry_object_2_model_vertex_arrays[3] = {
#include "assets/stg13D/city_escape/city_four_models_geometry_object_2_model_vertex_arrays.inc"
    city_four_models_geometry_object_2_model_vertex_arrays_fields_0(city_escape_city_four_models_geometry_object_2_model_vertex_arrays_1_components, city_escape_city_four_models_geometry_object_2_model_vertex_arrays_2_components),
};

GJS_MATERIAL city_escape_city_four_models_geometry_meshes_2_1_materials[7] = {
ASSET_city_escape_city_four_models_geometry_meshes_2_1_materials
};

Uint8 city_escape_city_four_models_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_city_escape_city_four_models_geometry_meshes_2_1_display_list
};

GJS_MESHSET city_escape_city_four_models_geometry_meshes_2[1] = {
#include "assets/stg13D/city_escape_city_four_models_geometry_meshes_2.inc"
    { city_escape_city_four_models_geometry_meshes_2_fields_0(city_escape_city_four_models_geometry_meshes_2_1_materials, city_escape_city_four_models_geometry_meshes_2_1_display_list) },
};

GJS_MODEL city_escape_city_four_models_geometry_object_2_model = {
#include "assets/stg13D/city_escape_city_four_models_geometry_object_2_model.inc"
    city_escape_city_four_models_geometry_object_2_model_fields_0(city_escape_city_four_models_geometry_object_2_model_vertex_arrays, NULL, NULL, city_escape_city_four_models_geometry_meshes_2)
};

GJS_OBJECT city_escape_city_four_models_geometry_object_2 = {
#include "assets/stg13D/city_escape_city_four_models_geometry_object_2.inc"
    city_escape_city_four_models_geometry_object_2_fields_0(&city_escape_city_four_models_geometry_object_2_model, NULL, &city_escape_city_four_models_geometry_object_1)
};

NJS_POINT3 city_escape_city_four_models_geometry_object_3_model_vertex_arrays_1_components[7] = {
ASSET_city_escape_city_four_models_geometry_object_3_model_vertex_arrays_1_components
};

Uint32 city_escape_city_four_models_geometry_object_3_model_vertex_arrays_2_components[7] = {
ASSET_city_escape_city_four_models_geometry_object_3_model_vertex_arrays_2_components
};

GJS_ARRAY city_escape_city_four_models_geometry_object_3_model_vertex_arrays[3] = {
#include "assets/stg13D/city_escape/city_four_models_geometry_object_3_model_vertex_arrays.inc"
    city_four_models_geometry_object_3_model_vertex_arrays_fields_0(city_escape_city_four_models_geometry_object_3_model_vertex_arrays_1_components, city_escape_city_four_models_geometry_object_3_model_vertex_arrays_2_components),
};

GJS_MATERIAL city_escape_city_four_models_geometry_meshes_3_1_materials[7] = {
ASSET_city_escape_city_four_models_geometry_meshes_3_1_materials
};

Uint8 city_escape_city_four_models_geometry_meshes_3_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_city_escape_city_four_models_geometry_meshes_3_1_display_list
};

GJS_MESHSET city_escape_city_four_models_geometry_meshes_3[1] = {
#include "assets/stg13D/city_escape_city_four_models_geometry_meshes_3.inc"
    { city_escape_city_four_models_geometry_meshes_3_fields_0(city_escape_city_four_models_geometry_meshes_3_1_materials, city_escape_city_four_models_geometry_meshes_3_1_display_list) },
};

GJS_MODEL city_escape_city_four_models_geometry_object_3_model = {
#include "assets/stg13D/city_escape_city_four_models_geometry_object_3_model.inc"
    city_escape_city_four_models_geometry_object_3_model_fields_0(city_escape_city_four_models_geometry_object_3_model_vertex_arrays, NULL, NULL, city_escape_city_four_models_geometry_meshes_3)
};

GJS_OBJECT city_escape_city_four_models_geometry_object_3 = {
#include "assets/stg13D/city_escape_city_four_models_geometry_object_3.inc"
    city_escape_city_four_models_geometry_object_3_fields_0(&city_escape_city_four_models_geometry_object_3_model, NULL, &city_escape_city_four_models_geometry_object_2)
};

GJS_OBJECT city_escape_city_four_models_geometry_object_4 = {
#include "assets/stg13D/city_escape_city_four_models_geometry_object_4.inc"
    city_escape_city_four_models_geometry_object_4_fields_0(NULL, &city_escape_city_four_models_geometry_object_3, NULL)
};

char city_escape_miu256_ce001_label_2[13] __attribute__((aligned(4))) = "miu256_ce001";

NJS_TEXNAME city_escape_city_four_models_texture_list_names[1] = {
#include "assets/stg13D/city_escape_city_four_models_texture_list_names.inc"
    { city_escape_city_four_models_texture_list_names_fields_0(city_escape_miu256_ce001_label_2) },
};

NJS_TEXLIST city_escape_city_four_models_texture_list = {
#include "assets/stg13D/city_escape_city_four_models_texture_list.inc"
    city_escape_city_four_models_texture_list_fields_0(city_escape_city_four_models_texture_list_names)
};

NJS_POINT3 city_escape_city_four_models_geometry_object_5_model_vertex_arrays_1_components[23] = {
ASSET_city_escape_city_four_models_geometry_object_5_model_vertex_arrays_1_components
};

Uint32 city_escape_city_four_models_geometry_object_5_model_vertex_arrays_2_components[23] = {
ASSET_city_escape_city_four_models_geometry_object_5_model_vertex_arrays_2_components
};

NJS_TEX city_escape_city_four_models_geometry_object_5_model_vertex_arrays_3_components[29] = {
ASSET_city_escape_city_four_models_geometry_object_5_model_vertex_arrays_3_components
};

GJS_ARRAY city_escape_city_four_models_geometry_object_5_model_vertex_arrays[4] = {
#include "assets/stg13D/city_escape/city_four_models_geometry_object_5_model_vertex_arrays.inc"
    city_four_models_geometry_object_5_model_vertex_arrays_fields_0(city_escape_city_four_models_geometry_object_5_model_vertex_arrays_1_components, city_escape_city_four_models_geometry_object_5_model_vertex_arrays_2_components, city_escape_city_four_models_geometry_object_5_model_vertex_arrays_3_components),
};

GJS_MATERIAL city_escape_city_four_models_geometry_meshes_4_1_materials[10] = {
ASSET_city_escape_city_four_models_geometry_meshes_4_1_materials
};

Uint8 city_escape_city_four_models_geometry_meshes_4_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_city_escape_city_four_models_geometry_meshes_4_1_display_list
};

GJS_MESHSET city_escape_city_four_models_geometry_meshes_4[1] = {
#include "assets/stg13D/city_escape_city_four_models_geometry_meshes_4.inc"
    { city_escape_city_four_models_geometry_meshes_4_fields_0(city_escape_city_four_models_geometry_meshes_4_1_materials, city_escape_city_four_models_geometry_meshes_4_1_display_list) },
};

GJS_MATERIAL city_escape_city_four_models_geometry_meshes_5_1_materials[10] = {
ASSET_city_escape_city_four_models_geometry_meshes_5_1_materials
};

Uint8 city_escape_city_four_models_geometry_meshes_5_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_city_escape_city_four_models_geometry_meshes_5_1_display_list
};

GJS_MESHSET city_escape_city_four_models_geometry_meshes_5[1] = {
#include "assets/stg13D/city_escape_city_four_models_geometry_meshes_5.inc"
    { city_escape_city_four_models_geometry_meshes_5_fields_0(city_escape_city_four_models_geometry_meshes_5_1_materials, city_escape_city_four_models_geometry_meshes_5_1_display_list) },
};

GJS_MODEL city_escape_city_four_models_geometry_object_5_model = {
#include "assets/stg13D/city_escape_city_four_models_geometry_object_5_model.inc"
    city_escape_city_four_models_geometry_object_5_model_fields_0(city_escape_city_four_models_geometry_object_5_model_vertex_arrays, NULL, city_escape_city_four_models_geometry_meshes_4, city_escape_city_four_models_geometry_meshes_5)
};

GJS_OBJECT city_escape_city_four_models_geometry_object_5 = {
#include "assets/stg13D/city_escape_city_four_models_geometry_object_5.inc"
    city_escape_city_four_models_geometry_object_5_fields_0(&city_escape_city_four_models_geometry_object_5_model, NULL, NULL)
};

#include <common/stage_object_catalog.h>

void DrawCatalogObjectHierarchy(task *);
void DrawScaledCatalogObject(task *);

NJS_TEXLIST *city_escape_city_four_models_texture_lists[2] = {
#include "assets/stg13D/city_escape_city_four_models_texture_lists.inc"
    city_escape_city_four_models_texture_lists_fields_0(&city_escape_city_four_models_texture_list),
};

CatalogObjectDescriptor city_escape_city_four_models_catalog_object_descriptor_records_1 = {
    0, NULL, &city_escape_city_four_models_geometry_object_4, NULL, 1, DrawCatalogObjectHierarchy, NULL, NULL, 0, NULL
};
CatalogObjectDescriptor city_escape_city_four_models_catalog_object_descriptor_records_2 = {
    1, &city_escape_city_four_models_texture_list, &city_escape_city_four_models_geometry_object_5, NULL, 1, DrawScaledCatalogObject, NULL, NULL, 0, NULL
};

CatalogObjectList city_escape_city_four_models_catalog_object_list_records[2] = {
#include "assets/stg13D/city_escape_city_four_models_catalog_object_list_records.inc"
    { city_escape_city_four_models_catalog_object_list_records_fields_0(&city_escape_city_four_models_catalog_object_descriptor_records_1) },
    { city_escape_city_four_models_catalog_object_list_records_fields_1(&city_escape_city_four_models_catalog_object_descriptor_records_2) },
};

NJS_POINT3 city_escape_city_four_models_points = {
ASSET_city_escape_city_four_models_points
};
