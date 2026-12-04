#include "assets/stg52D/stage_collision_and_bombfire_texture.inc"

#define green_forest_stage_collision_diagnostics_vectors short_city_2p_contact_runtime_private_vectors
#define green_forest_stage_collision_diagnostics_collision_shapes_1 short_city_2p_contact_runtime_private_collision_shapes_01
#define green_forest_stage_collision_diagnostics_collision_shapes_2 short_city_2p_contact_runtime_private_collision_shapes_02
#include "src/OBJECT/shared/assets/terrain/collision/stage_collision_diagnostics.inc"

#include "samt/sonic/c_colli/ccl_info.h"

#include "samt/ninja/njtexture.h"

CCL_INFO short_city_2p_stage_collision_and_bombfire_texture_collision_shapes = {
ASSET_short_city_2p_stage_collision_and_bombfire_texture_collision_shapes
};
char short_city_2p_stage_collision_and_bombfire_texture_bombfire_name[] __attribute__((aligned(8))) = "bombfire";
NJS_TEXNAME short_city_2p_stage_collision_and_bombfire_texture_texture_names[1] = { { short_city_2p_stage_collision_and_bombfire_texture_bombfire_name, 0, 0 } };
NJS_TEXLIST short_city_2p_stage_collision_and_bombfire_texture_texture_list = { short_city_2p_stage_collision_and_bombfire_texture_texture_names, 1 };

#include "assets/stg52D/bombfire_chunk_polygo.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"


extern Sint16 short_city_2p_bombfire_model_and_parameters_polygons[116];

Sint16 short_city_2p_bombfire_model_and_parameters_polygons[116] = {
ASSET_short_city_2p_bombfire_model_and_parameters_polygons
};

#include "assets/stg52D/bombfire_model_and_pa.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"


#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;

extern CnkNormalStream32 short_city_2p_bombfire_model_and_parameters_vertices;

CnkNormalStream32 short_city_2p_bombfire_model_and_parameters_vertices = {
ASSET_short_city_2p_bombfire_model_and_parameters_vertices
};

#include "common/ef_crash3d.h"

extern Sint16 short_city_2p_bombfire_model_and_parameters_polygons[116];

NJS_CNK_MODEL short_city_2p_bombfire_model_and_parameters_model = {
#include "assets/stg52D/short_city_2p_bombfire_model_and_parameters_model.inc"
    short_city_2p_bombfire_model_and_parameters_model_fields_0((Sint32 *)&short_city_2p_bombfire_model_and_parameters_vertices, short_city_2p_bombfire_model_and_parameters_polygons)
};

s32 short_city_2p_bombfire_model_and_parameters_signed_word =
ASSET_short_city_2p_bombfire_model_and_parameters_signed_word
;
u32 short_city_2p_bombfire_model_and_parameters_unsigned_word =
ASSET_short_city_2p_bombfire_model_and_parameters_unsigned_word
;

f32 debrisFragmentDrag __attribute__((aligned(8))) = 0.989000022f;
f32 debrisFragmentGravity =
ASSET_debrisFragmentGravity
;
s32 debrisFragmentBaseLifetime =
ASSET_debrisFragmentBaseLifetime
;
f32 debrisFragmentLifetimeVariation =
ASSET_debrisFragmentLifetimeVariation
;

DebrisAxisPermutation debrisFragmentAxisMap[6] = {
ASSET_debrisFragmentAxisMap
};

char debrisFragmentEffectTaskName[] __attribute__((aligned(4))) = "EfCrash3DExec";

NJS_VECTOR short_city_2p_bombfire_model_and_parameters_vectors = {
ASSET_short_city_2p_bombfire_model_and_parameters_vectors
};

char short_city_2p_bombfire_model_and_parameters_earthshakemanexec_name[] __attribute__((aligned(4))) = "EarthShakeManExec";

f32 shared_earth_shake_settings_float_values_1_3 =
ASSET_lbl_52_data_17B8E0
;
f32 shared_earth_shake_settings_float_values_2_3 =
ASSET_lbl_52_data_17B8E4
;
f32 shared_earth_shake_settings_float_values_3_2 =
ASSET_lbl_52_data_17B8E8
;

char short_city_2p_bombfire_model_and_parameters_esshakerad_name[] __attribute__((aligned(4))) = "EsShakeRad";
char short_city_2p_bombfire_model_and_parameters_flame01_name[] __attribute__((aligned(4))) = "flame01";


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

extern char short_city_2p_bombfire_model_and_parameters_flame01_name[8];
extern char short_city_2p_flame_textures_flame02_name[8];
extern char short_city_2p_flame_textures_flame03_name[8];
extern char short_city_2p_flame_textures_flame04_name[8];
extern char short_city_2p_flame_textures_flame05_name[8];
extern char short_city_2p_flame_textures_flame06_name[8];
extern char short_city_2p_flame_textures_flame07_name[8];
extern char short_city_2p_flame_textures_flame08_name[8];
extern char short_city_2p_flame_textures_flame09_name[8];
extern char short_city_2p_flame_textures_flame10_name[8];
extern NJS_TEXNAME short_city_2p_flame_textures_texture_names[10];
extern NJS_TEXLIST short_city_2p_flame_textures_texture_list;

char short_city_2p_flame_textures_flame02_name[8] __attribute__((aligned(4))) = "flame02";

char short_city_2p_flame_textures_flame03_name[8] __attribute__((aligned(4))) = "flame03";

char short_city_2p_flame_textures_flame04_name[8] __attribute__((aligned(4))) = "flame04";

char short_city_2p_flame_textures_flame05_name[8] __attribute__((aligned(4))) = "flame05";

char short_city_2p_flame_textures_flame06_name[8] __attribute__((aligned(4))) = "flame06";

char short_city_2p_flame_textures_flame07_name[8] __attribute__((aligned(4))) = "flame07";

char short_city_2p_flame_textures_flame08_name[8] __attribute__((aligned(4))) = "flame08";

char short_city_2p_flame_textures_flame09_name[8] __attribute__((aligned(4))) = "flame09";

char short_city_2p_flame_textures_flame10_name[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME short_city_2p_flame_textures_texture_names[10] = {
#include "assets/stg52D/short_city_2p_flame_textures_texture_names.inc"
    { short_city_2p_flame_textures_texture_names_fields_0(short_city_2p_bombfire_model_and_parameters_flame01_name) },
    { short_city_2p_flame_textures_texture_names_fields_1(short_city_2p_flame_textures_flame02_name) },
    { short_city_2p_flame_textures_texture_names_fields_2(short_city_2p_flame_textures_flame03_name) },
    { short_city_2p_flame_textures_texture_names_fields_3(short_city_2p_flame_textures_flame04_name) },
    { short_city_2p_flame_textures_texture_names_fields_4(short_city_2p_flame_textures_flame05_name) },
    { short_city_2p_flame_textures_texture_names_fields_5(short_city_2p_flame_textures_flame06_name) },
    { short_city_2p_flame_textures_texture_names_fields_6(short_city_2p_flame_textures_flame07_name) },
    { short_city_2p_flame_textures_texture_names_fields_7(short_city_2p_flame_textures_flame08_name) },
    { short_city_2p_flame_textures_texture_names_fields_8(short_city_2p_flame_textures_flame09_name) },
    { short_city_2p_flame_textures_texture_names_fields_9(short_city_2p_flame_textures_flame10_name) },
};

NJS_TEXLIST short_city_2p_flame_textures_texture_list = {
#include "assets/stg52D/short_city_2p_flame_textures_texture_list.inc"
    short_city_2p_flame_textures_texture_list_fields_0(short_city_2p_flame_textures_texture_names)
};

#define green_forest_stage_texture_lists_2 short_city_2p_flame_textures_texture_list
#include "src/STAGE/shared/assets/effects/particles/falling_particle_resources.inc"
