#ifdef STAGE_30_ACTIVATION_PARTICLE_RESOURCES_BINDINGS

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

extern char final_rush_tsuchi_yama_textures_tsuchi_yama_texture_name[12];
extern NJS_TEXNAME final_rush_tsuchi_yama_textures_texture_descriptors[1];
extern NJS_TEXLIST FinalRushTsuchiYamaTexturesTextureList;

char final_rush_tsuchi_yama_textures_tsuchi_yama_texture_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

NJS_TEXNAME final_rush_tsuchi_yama_textures_texture_descriptors[1] = {
#include "assets/stg30D/final_rush_tsuchi_yama_textures_texture_descriptors.inc"
    { final_rush_tsuchi_yama_textures_texture_descriptors_fields_0(final_rush_tsuchi_yama_textures_tsuchi_yama_texture_name) },
};

NJS_TEXLIST FinalRushTsuchiYamaTexturesTextureList = {
#include "assets/stg30D/FinalRushTsuchiYamaTexturesTextureList.inc"
    FinalRushTsuchiYamaTexturesTextureList_fields_0(final_rush_tsuchi_yama_textures_texture_descriptors)
};
#endif

#ifdef STAGE_36_ACTIVATION_PARTICLE_RESOURCES_BINDINGS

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

extern char cannons_core_tails_tsuchi_yama_texture_names_tsuchi_yama_name[12];
extern NJS_TEXNAME cannons_core_tails_tsuchi_yama_texture_names_texture_names[1];
extern NJS_TEXLIST cannons_core_tails_tsuchi_yama_texture_names_texture_list;

char cannons_core_tails_tsuchi_yama_texture_names_tsuchi_yama_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

NJS_TEXNAME cannons_core_tails_tsuchi_yama_texture_names_texture_names[1] = {
#include "assets/stg36D/cannons_core_tails_tsuchi_yama_texture_names_texture_names.inc"
    { cannons_core_tails_tsuchi_yama_texture_names_texture_names_fields_0(cannons_core_tails_tsuchi_yama_texture_names_tsuchi_yama_name) },
};

NJS_TEXLIST cannons_core_tails_tsuchi_yama_texture_names_texture_list = {
#include "assets/stg36D/cannons_core_tails_tsuchi_yama_texture_names_texture_list.inc"
    cannons_core_tails_tsuchi_yama_texture_names_texture_list_fields_0(cannons_core_tails_tsuchi_yama_texture_names_texture_names)
};

#define FinalRushTsuchiYamaTexturesTextureList cannons_core_tails_tsuchi_yama_texture_names_texture_list
#define FinalRushActivationParticleDriftParticleInitialState cannons_core_tails_activation_particle_drift_particle_initial_state
#define final_rush_activation_particle_sikake_37_32_texture_name stg36_sikake_37_32_name
#define FinalRushActivationParticleTextureNames cannons_core_tails_activation_particle_texture_names
#endif

#include "src/STAGE/shared/assets/effects/particles/activation_particle_resources.inc"
