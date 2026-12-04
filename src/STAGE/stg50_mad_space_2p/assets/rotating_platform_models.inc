#include "assets/stg50D/rotating_platform_models.inc"

/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#include "OBJECT/chunk_geometry.h"
#include "common/rotating_platform.h"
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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[119];
    Uint32 end;
} CnkNormalStream119;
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
extern char mad_space_2p_hint_box_models_sikake_01_128_name[14];
extern char mad_space_2p_rotating_platform_models_sikake_04_64_texture_name_01[13];
extern NJS_TEXNAME mad_space_2p_rotating_platform_models_texture_names_01[2];

extern Sint16 mad_space_2p_rotating_platform_chunk_model_01_polygon_commands[897];
extern CnkNormalStream119 mad_space_2p_rotating_platform_models_vertices_01;

extern char mad_space_2p_rotating_platform_models_sikake_01_128_name[14];
extern char mad_space_2p_rotating_platform_models_sikake_04_64_texture_name_02[13];
extern NJS_TEXNAME mad_space_2p_rotating_platform_models_texture_names_02[2];

extern Sint16 mad_space_2p_rotating_platform_chunk_model_02_polygon_commands[27];
extern CnkNormalStream6 mad_space_2p_rotating_platform_models_vertices_02;

extern Sint16 mad_space_2p_rotating_platform_chunk_model_03_polygon_commands[351];
extern CnkNormalStream27 mad_space_2p_rotating_platform_models_vertices_03;

char mad_space_2p_rotating_platform_models_sikake_04_64_texture_name_01[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME mad_space_2p_rotating_platform_models_texture_names_01[2] = {
#include "assets/stg50D/mad_space_2p_rotating_platform_models_texture_names_01.inc"
    { mad_space_2p_rotating_platform_models_texture_names_01_fields_0(mad_space_2p_hint_box_models_sikake_01_128_name) },
    { mad_space_2p_rotating_platform_models_texture_names_01_fields_1(mad_space_2p_rotating_platform_models_sikake_04_64_texture_name_01) },
};

NJS_TEXLIST rotating_platform_texture_list_01 = {
#include "assets/stg50D/F021_data_22668.inc"
    F021_data_22668_fields_0(mad_space_2p_rotating_platform_models_texture_names_01)
};

Sint16 mad_space_2p_rotating_platform_chunk_model_01_polygon_commands[897] = {
ASSET_lbl_50_data_3D970
};

CnkNormalStream119 mad_space_2p_rotating_platform_models_vertices_01 = {
ASSET_mad_space_2p_rotating_platform_models_vertices_01
};

NJS_CNK_MODEL rotating_platform_chunk_model_01 = {
#include "assets/stg50D/F021_data_238A8.inc"
    F021_data_238A8_fields_0((Sint32*)&mad_space_2p_rotating_platform_models_vertices_01, mad_space_2p_rotating_platform_chunk_model_01_polygon_commands)
};

char mad_space_2p_rotating_platform_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char mad_space_2p_rotating_platform_models_sikake_04_64_texture_name_02[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME mad_space_2p_rotating_platform_models_texture_names_02[2] = {
#include "assets/stg50D/mad_space_2p_rotating_platform_models_texture_names_02.inc"
    { mad_space_2p_rotating_platform_models_texture_names_02_fields_0(mad_space_2p_rotating_platform_models_sikake_01_128_name) },
    { mad_space_2p_rotating_platform_models_texture_names_02_fields_1(mad_space_2p_rotating_platform_models_sikake_04_64_texture_name_02) },
};

NJS_TEXLIST rotating_platform_texture_list_02 = {
#include "assets/stg50D/F021_data_238F8.inc"
    F021_data_238F8_fields_0(mad_space_2p_rotating_platform_models_texture_names_02)
};

Sint16 mad_space_2p_rotating_platform_chunk_model_02_polygon_commands[27] = {
ASSET_lbl_50_data_3EC00
};

CnkNormalStream6 mad_space_2p_rotating_platform_models_vertices_02 = {
ASSET_mad_space_2p_rotating_platform_models_vertices_02
};

NJS_CNK_MODEL rotating_platform_chunk_model_02 = {
#include "assets/stg50D/F021_data_239D4.inc"
    F021_data_239D4_fields_0((Sint32*)&mad_space_2p_rotating_platform_models_vertices_02, mad_space_2p_rotating_platform_chunk_model_02_polygon_commands)
};

Sint16 mad_space_2p_rotating_platform_chunk_model_03_polygon_commands[351] = {
ASSET_lbl_50_data_3ECEC
};

CnkNormalStream27 mad_space_2p_rotating_platform_models_vertices_03 = {
ASSET_mad_space_2p_rotating_platform_models_vertices_03
};

NJS_CNK_MODEL rotating_platform_chunk_model_03 = {
#include "assets/stg50D/F021_data_23F40.inc"
    F021_data_23F40_fields_0((Sint32*)&mad_space_2p_rotating_platform_models_vertices_03, mad_space_2p_rotating_platform_chunk_model_03_polygon_commands)
};

extern NJS_TEXLIST mad_space_2p_ginja_geometry_texture_list;

NJS_TEXLIST *mad_space_2p_rotating_platform_models_texture_list_table[4] = {
#include "assets/stg50D/mad_space_2p_rotating_platform_models_texture_list_table.inc"
    mad_space_2p_rotating_platform_models_texture_list_table_fields_0(&rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &mad_space_2p_ginja_geometry_texture_list),
};

RotatingPlatformModelEntry rotating_platform_render_bindings[3] = {
#include "assets/stg50D/F021_data_23F68.inc"
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};

CCL_INFO rotating_platform_collision_shapes[4] = {
ASSET_rotating_platform_collision_shapes
};

f32 rotatingPlatformCenterShadowScale =
ASSET_rotatingPlatformCenterShadowScale
;

f32 rotatingPlatformEndShadowScale =
ASSET_rotatingPlatformEndShadowScale
;

f32 rotatingPlatformParticleScalar =
ASSET_rotatingPlatformParticleScalar
;

NJS_VECTOR rotating_platform_vectors_01 = {
ASSET_rotating_platform_vectors_01
};

NJS_VECTOR rotating_platform_vectors_02 = {
ASSET_rotating_platform_vectors_02
};
