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







char hidden_base_2p_timed_burst_texture_registry_bombfire_name[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME hidden_base_2p_timed_burst_texture_registry_texture_names[1] = {
#include "assets/stg48D/hidden_base_2p_timed_burst_texture_registry_texture_names.inc"
    { hidden_base_2p_timed_burst_texture_registry_texture_names_fields_0(hidden_base_2p_timed_burst_texture_registry_bombfire_name) },
};

NJS_TEXLIST TimedBurstTextures = {
#include "assets/stg48D/TimedBurstTextures.inc"
    TimedBurstTextures_fields_0(hidden_base_2p_timed_burst_texture_registry_texture_names)
};

#include "assets/stg48D/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[110];
    Uint32 end;
} CnkNormalStream110;
size_assert(CnkNormalStream110,2652);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
size_assert(CnkNormalStream32,780);
extern Sint16 hidden_base_2p_ninja_meshes_polygons[277];
extern CnkNormalStream32 hidden_base_2p_ninja_meshes_vertices;
extern NJS_CNK_MODEL hidden_base_2p_ninja_meshes_model;
extern Sint16 hidden_base_2p_timed_burst_model_polygon_stream[829];
extern CnkNormalStream110 hidden_base_2p_ninja_meshes_vertices_01;

Sint16 hidden_base_2p_ninja_meshes_polygons[277] = {
ASSET_hidden_base_2p_ninja_meshes_polygons
};

CnkNormalStream32 hidden_base_2p_ninja_meshes_vertices = {
ASSET_hidden_base_2p_ninja_meshes_vertices
};

NJS_CNK_MODEL hidden_base_2p_ninja_meshes_model = {
#include "assets/stg48D/hidden_base_2p_ninja_meshes_model.inc"
    hidden_base_2p_ninja_meshes_model_fields_0((Sint32*)&hidden_base_2p_ninja_meshes_vertices, hidden_base_2p_ninja_meshes_polygons)
};

Sint16 hidden_base_2p_timed_burst_model_polygon_stream[829] = {
ASSET_lbl_48_data_149C60
};

CnkNormalStream110 hidden_base_2p_ninja_meshes_vertices_01 = {
ASSET_hidden_base_2p_ninja_meshes_vertices_01
};
