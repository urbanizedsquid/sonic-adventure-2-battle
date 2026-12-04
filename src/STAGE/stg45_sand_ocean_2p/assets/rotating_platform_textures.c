#include <samt/core.h>
#include <samt/ninja/njtexture.h>

char sand_ocean_2p_rotating_platform_textures_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char sand_ocean_2p_rotating_platform_textures_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME sand_ocean_2p_rotating_platform_textures_texture_names[2] = {
#include "assets/stg45D/sand_ocean_2p_rotating_platform_textures_texture_names.inc"
    { sand_ocean_2p_rotating_platform_textures_texture_names_fields_0(sand_ocean_2p_rotating_platform_textures_sikake_01_128_name) },
    { sand_ocean_2p_rotating_platform_textures_texture_names_fields_1(sand_ocean_2p_rotating_platform_textures_sikake_04_64_name) },
};

NJS_TEXLIST rotating_platform_texture_list_01 = {
#include "assets/stg45D/F021_data_22668.inc"
    F021_data_22668_fields_0(sand_ocean_2p_rotating_platform_textures_texture_names)
};

#include "assets/stg45D/vertex_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[119];
    Uint32 end;
} CnkNormalStream119;
size_assert(CnkNormalStream119,2868);
extern Sint16 sand_ocean_2p_rotating_platform_chunk_model_01_polygon_commands[];
extern CnkNormalStream119 sand_ocean_2p_vertex_models_vertices;

Sint16 sand_ocean_2p_rotating_platform_chunk_model_01_polygon_commands[897] = {
ASSET_lbl_45_data_2CD28
};

CnkNormalStream119 sand_ocean_2p_vertex_models_vertices = {
ASSET_sand_ocean_2p_vertex_models_vertices
};

#include "assets/stg45D/ground_monitor_object.inc"

/* Object models used by the ground monitor. */

#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/c_colli/ccl_info.h"

#define CNK_VERTEX_HEADER(words) (((Uint32)(words) << 16) | NJD_CV_VN)
#define CNK_VERTEX_RANGE(count, first) (((Uint32)(count) << 16) | (first))
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[27];
    Uint32 end;
} CnkNormalStream27;
extern NJS_TEXLIST rotating_platform_texture_list_01;
extern Sint16 sand_ocean_2p_rotating_platform_chunk_model_01_polygon_commands[];
extern CnkNormalStream119 sand_ocean_2p_vertex_models_vertices;
extern NJS_CNK_MODEL rotating_platform_chunk_model_01;
extern char sand_ocean_2p_ground_monitor_object_models_sikake_01_128_name[14];
extern char sand_ocean_2p_ground_monitor_object_models_sikake_04_64_name[13];
extern NJS_TEXNAME sand_ocean_2p_ground_monitor_object_models_texture_names[2];
extern NJS_TEXLIST rotating_platform_texture_list_02;
extern Sint16 sand_ocean_2p_rotating_platform_chunk_model_02_polygon_commands[28];
extern CnkNormalStream6 sand_ocean_2p_ground_monitor_object_models_vertices_01;
extern NJS_CNK_MODEL rotating_platform_chunk_model_02;
extern Sint16 sand_ocean_2p_rotating_platform_chunk_model_03_polygon_commands[352];
extern CnkNormalStream27 sand_ocean_2p_ground_monitor_object_models_vertices_02;
extern NJS_CNK_MODEL rotating_platform_chunk_model_03;
extern NJS_TEXLIST rotating_platform_texture_list_01;
extern NJS_TEXLIST rotating_platform_texture_list_02;
extern NJS_TEXLIST sand_ocean_2p_sikake_placement_model_records_texture_list;
typedef struct {
    Uint32 status;
    NJS_TEXLIST *textures;
    Uint32 opaque08;
    GJS_MODEL *model;
} ModelRegistrySlot;

NJS_CNK_MODEL rotating_platform_chunk_model_01 = {
#include "assets/stg45D/F021_data_238A8.inc"
    F021_data_238A8_fields_0((Sint32*)&sand_ocean_2p_vertex_models_vertices, sand_ocean_2p_rotating_platform_chunk_model_01_polygon_commands)
};

char sand_ocean_2p_ground_monitor_object_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char sand_ocean_2p_ground_monitor_object_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME sand_ocean_2p_ground_monitor_object_models_texture_names[2] = {
#include "assets/stg45D/sand_ocean_2p_ground_monitor_object_models_texture_names.inc"
    { sand_ocean_2p_ground_monitor_object_models_texture_names_fields_0(sand_ocean_2p_ground_monitor_object_models_sikake_01_128_name) },
    { sand_ocean_2p_ground_monitor_object_models_texture_names_fields_1(sand_ocean_2p_ground_monitor_object_models_sikake_04_64_name) },
};

NJS_TEXLIST rotating_platform_texture_list_02 = {
#include "assets/stg45D/F021_data_238F8.inc"
    F021_data_238F8_fields_0(sand_ocean_2p_ground_monitor_object_models_texture_names)
};

Sint16 sand_ocean_2p_rotating_platform_chunk_model_02_polygon_commands[28] = {
ASSET_lbl_45_data_2DFB8
};

CnkNormalStream6 sand_ocean_2p_ground_monitor_object_models_vertices_01 = {
ASSET_sand_ocean_2p_ground_monitor_object_models_vertices_01
};

NJS_CNK_MODEL rotating_platform_chunk_model_02 = {
#include "assets/stg45D/F021_data_239D4.inc"
    F021_data_239D4_fields_0((Sint32*)&sand_ocean_2p_ground_monitor_object_models_vertices_01, sand_ocean_2p_rotating_platform_chunk_model_02_polygon_commands)
};

Sint16 sand_ocean_2p_rotating_platform_chunk_model_03_polygon_commands[352] = {
ASSET_lbl_45_data_2E0A4
};

CnkNormalStream27 sand_ocean_2p_ground_monitor_object_models_vertices_02 = {
ASSET_sand_ocean_2p_ground_monitor_object_models_vertices_02
};

NJS_CNK_MODEL rotating_platform_chunk_model_03 = {
#include "assets/stg45D/F021_data_23F40.inc"
    F021_data_23F40_fields_0((Sint32*)&sand_ocean_2p_ground_monitor_object_models_vertices_02, sand_ocean_2p_rotating_platform_chunk_model_03_polygon_commands)
};

NJS_TEXLIST *sand_ocean_2p_ground_monitor_object_models_texture_list_table[4] = {&rotating_platform_texture_list_01,&rotating_platform_texture_list_02,&sand_ocean_2p_sikake_placement_model_records_texture_list,NULL};

ModelRegistrySlot rotating_platform_render_bindings[3] = {
#include "assets/stg45D/F021_data_23F68.inc"
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};

CCL_INFO rotating_platform_collision_shapes[4] = {
ASSET_rotating_platform_collision_shapes
};

Float rotatingPlatformCenterShadowScale =
ASSET_rotatingPlatformCenterShadowScale
;

Float rotatingPlatformEndShadowScale =
ASSET_rotatingPlatformEndShadowScale
;

Float rotatingPlatformParticleScalar =
ASSET_rotatingPlatformParticleScalar
;

NJS_POINT3 rotating_platform_vectors_01 __attribute__((aligned(4))) = {
ASSET_rotating_platform_vectors_01
};

NJS_POINT3 rotating_platform_vectors_02 = {
ASSET_rotating_platform_vectors_02
};
