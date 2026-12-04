#define debrisFragmentAxisMap sand_ocean_2p_debris_fragment_axis_map
#define debrisFragmentBaseLifetime stg45_bombfire_model_word_resource_storage
#define debrisFragmentDrag sand_ocean_2p_debris_fragment_drag
#define debrisFragmentEffectTaskName SandOcean2pCosmicWallBombfireModelEfcrash3dexecName
#define debrisFragmentGravity sand_ocean_2p_debris_fragment_gravity
#define debrisFragmentLifetimeVariation sand_ocean_2p_debris_fragment_lifetime_random_range
#define shared_bombfire_model_texture_list sand_ocean_2p_bombfire_model_texture_list
#define shared_bombfire_model_chunk_models sand_ocean_2p_bombfire_model_chunk_models
#define shared_bombfire_model_archive_name_bombfire stg45_bombfire_name
#define shared_bombfire_model_texture_names_copy sand_ocean_2p_bombfire_model_texture_names_copy
#define shared_bombfire_model_signed_halfwords_2 sand_ocean_2p_bombfire_model_chunk_models_polygon_stream
#define shared_bombfire_model_chunk_models_vertices sand_ocean_2p_bombfire_model_chunk_models_vertices
#define MadSpaceBlendedRadiusChunkFirstColor SandOcean2pBlendedRadiusChunkFirstColor
#define MadSpaceBombfireModelUnsignedWord SandOcean2pBlendedRadiusChunkSecondColor

#include "src/OBJECT/shared/assets/mad_space/geometry/mad_space_bombfire_model.inc"

/* Scene bindings following the bombfire model. */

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

extern char sand_ocean_2p_bombfire_flame01_name[8];
extern char sand_ocean_2p_bombfire_flame02_name[8];
extern char sand_ocean_2p_bombfire_flame03_name[8];
extern char sand_ocean_2p_bombfire_flame04_name[8];
extern char sand_ocean_2p_bombfire_flame05_name[8];
extern char sand_ocean_2p_bombfire_flame06_name[8];
extern char sand_ocean_2p_bombfire_flame07_name[8];
extern char sand_ocean_2p_bombfire_flame08_name[8];
extern char sand_ocean_2p_bombfire_flame09_name[8];
extern char sand_ocean_2p_bombfire_flame10_name[8];
extern NJS_TEXNAME sand_ocean_2p_bombfire_scene_bindings_texture_names[10];
extern NJS_TEXLIST sand_ocean_2p_bombfire_scene_bindings_texture_list;

char sand_ocean_2p_bombfire_flame01_name[8] __attribute__((aligned(4))) = "flame01";

char sand_ocean_2p_bombfire_flame02_name[8] __attribute__((aligned(4))) = "flame02";

char sand_ocean_2p_bombfire_flame03_name[8] __attribute__((aligned(4))) = "flame03";

char sand_ocean_2p_bombfire_flame04_name[8] __attribute__((aligned(4))) = "flame04";

char sand_ocean_2p_bombfire_flame05_name[8] __attribute__((aligned(4))) = "flame05";

char sand_ocean_2p_bombfire_flame06_name[8] __attribute__((aligned(4))) = "flame06";

char sand_ocean_2p_bombfire_flame07_name[8] __attribute__((aligned(4))) = "flame07";

char sand_ocean_2p_bombfire_flame08_name[8] __attribute__((aligned(4))) = "flame08";

char sand_ocean_2p_bombfire_flame09_name[8] __attribute__((aligned(4))) = "flame09";

char sand_ocean_2p_bombfire_flame10_name[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME sand_ocean_2p_bombfire_scene_bindings_texture_names[10] = {
#include "assets/stg45D/sand_ocean_2p_bombfire_scene_bindings_texture_names.inc"
    { sand_ocean_2p_bombfire_scene_bindings_texture_names_fields_0(sand_ocean_2p_bombfire_flame01_name) },
    { sand_ocean_2p_bombfire_scene_bindings_texture_names_fields_1(sand_ocean_2p_bombfire_flame02_name) },
    { sand_ocean_2p_bombfire_scene_bindings_texture_names_fields_2(sand_ocean_2p_bombfire_flame03_name) },
    { sand_ocean_2p_bombfire_scene_bindings_texture_names_fields_3(sand_ocean_2p_bombfire_flame04_name) },
    { sand_ocean_2p_bombfire_scene_bindings_texture_names_fields_4(sand_ocean_2p_bombfire_flame05_name) },
    { sand_ocean_2p_bombfire_scene_bindings_texture_names_fields_5(sand_ocean_2p_bombfire_flame06_name) },
    { sand_ocean_2p_bombfire_scene_bindings_texture_names_fields_6(sand_ocean_2p_bombfire_flame07_name) },
    { sand_ocean_2p_bombfire_scene_bindings_texture_names_fields_7(sand_ocean_2p_bombfire_flame08_name) },
    { sand_ocean_2p_bombfire_scene_bindings_texture_names_fields_8(sand_ocean_2p_bombfire_flame09_name) },
    { sand_ocean_2p_bombfire_scene_bindings_texture_names_fields_9(sand_ocean_2p_bombfire_flame10_name) },
};

NJS_TEXLIST sand_ocean_2p_bombfire_scene_bindings_texture_list = {
#include "assets/stg45D/sand_ocean_2p_bombfire_scene_bindings_texture_list.inc"
    sand_ocean_2p_bombfire_scene_bindings_texture_list_fields_0(sand_ocean_2p_bombfire_scene_bindings_texture_names)
};

#define metal_harbor_stage_texture_lists_2 sand_ocean_2p_bombfire_scene_bindings_texture_list

#include "src/STAGE/shared/assets/effects/particles/falling_particle_settings.inc"
