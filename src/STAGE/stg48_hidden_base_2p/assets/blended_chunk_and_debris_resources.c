#include "assets/stg48D/blended_chunk_and_debris_resources.inc"

#ifndef __cdecl
#define __cdecl
#endif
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
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "common/ef_crash3d.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;



char hidden_base_2p_blended_chunk_and_debris_bombfire_name[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME hidden_base_2p_blended_chunk_and_debris_texture_names[1] = {
#include "assets/stg48D/hidden_base_2p_blended_chunk_and_debris_texture_names.inc"
    { hidden_base_2p_blended_chunk_and_debris_texture_names_fields_0(hidden_base_2p_blended_chunk_and_debris_bombfire_name) },
};

NJS_TEXLIST BlendedRadiusChunkTextures = {
#include "assets/stg48D/BlendedRadiusChunkTextures.inc"
    BlendedRadiusChunkTextures_fields_0(hidden_base_2p_blended_chunk_and_debris_texture_names)
};

Sint16 BlendedRadiusChunkModel_polygon_commands[116] = {
ASSET_BlendedRadiusChunkModel_polygon_commands
};

CnkNormalStream32 hidden_base_2p_blended_chunk_and_debris_vertices = {
ASSET_hidden_base_2p_blended_chunk_and_debris_vertices
};

NJS_CNK_MODEL BlendedRadiusChunkModel = {
#include "assets/stg48D/BlendedRadiusChunkModel.inc"
    BlendedRadiusChunkModel_fields_0((Sint32*)&hidden_base_2p_blended_chunk_and_debris_vertices, BlendedRadiusChunkModel_polygon_commands)
};

Uint32 BlendedRadiusChunkFirstColor =
ASSET_BlendedRadiusChunkFirstColor
;

Uint32 BlendedRadiusChunkSecondColor =
ASSET_BlendedRadiusChunkSecondColor
;

Float debrisFragmentDrag __attribute__((aligned(8))) = 0.989000022f;

Float debrisFragmentGravity =
ASSET_debrisFragmentGravity
;

Sint32 debrisFragmentBaseLifetime =
ASSET_debrisFragmentBaseLifetime
;

f32 debrisFragmentLifetimeVariation =
ASSET_debrisFragmentLifetimeVariation
;
