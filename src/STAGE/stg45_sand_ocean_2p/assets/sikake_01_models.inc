#include "assets/stg45D/sikake_01_models.inc"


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

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream9[(sizeof(CnkNormalStream9) == 228) ? 1 : -1];
typedef char CheckSize_CnkNormalStream50[(sizeof(CnkNormalStream50) == 1212) ? 1 : -1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
extern char sand_ocean_2p_sikake_01_models_sikake_01_128_name[14];
extern NJS_TEXNAME sand_ocean_2p_sikake_01_models_texture_names[1];
#include <common/bouncing_switch.h>
extern Sint16 sandocean_2p_bouncing_switch_halfwords[96];
extern CnkNormalStream9 sand_ocean_2p_sikake_01_models_vertices_01;

extern Sint16 sand_ocean_2p_bouncing_switch_pulsing_chunk_model_polygon_commands[616];
extern CnkNormalStream50 sand_ocean_2p_sikake_01_models_vertices_02;

extern Sint16 sand_ocean_2p_bouncing_switch_base_chunk_model_polygon_commands[224];
extern CnkNormalStream24 sand_ocean_2p_sikake_01_models_vertices_03;

char sand_ocean_2p_sikake_01_models_sikake_01_128_name[14] = {
ASSET_sand_ocean_2p_sikake_01_models_sikake_01_128_name
};

NJS_TEXNAME sand_ocean_2p_sikake_01_models_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_sikake_01_models_texture_names.inc"
    { sand_ocean_2p_sikake_01_models_texture_names_fields_0(sand_ocean_2p_sikake_01_models_sikake_01_128_name) },
};

NJS_TEXLIST bouncingSwitchDrawTextureList = {
#include "assets/stg45D/shared_ginja_model_and_particle_settings_texture_lists_copy.inc"
    shared_ginja_model_and_particle_settings_texture_lists_copy_fields_0(sand_ocean_2p_sikake_01_models_texture_names)
};

Sint16 sandocean_2p_bouncing_switch_halfwords[96] = {
ASSET_lbl_45_data_3DC4C
};

CnkNormalStream9 sand_ocean_2p_sikake_01_models_vertices_01 = {
ASSET_sand_ocean_2p_sikake_01_models_vertices_01
};

NJS_CNK_MODEL bouncingSwitchCachedDetailModel = {
#include "assets/stg45D/shared_ginja_model_and_particle_settings_chunk_models_copy.inc"
    shared_ginja_model_and_particle_settings_chunk_models_copy_fields_0((Sint32*)&sand_ocean_2p_sikake_01_models_vertices_01, sandocean_2p_bouncing_switch_halfwords)
};

Sint16 sand_ocean_2p_bouncing_switch_pulsing_chunk_model_polygon_commands[616] = {
ASSET_lbl_45_data_3DE08
};

CnkNormalStream50 sand_ocean_2p_sikake_01_models_vertices_02 = {
ASSET_sand_ocean_2p_sikake_01_models_vertices_02
};

NJS_CNK_MODEL BouncingSwitchPulsingChunkModel = {
#include "assets/stg45D/shared_pressure_switch_chunk_models_copy_1.inc"
    shared_pressure_switch_chunk_models_copy_1_fields_0((Sint32*)&sand_ocean_2p_sikake_01_models_vertices_02, sand_ocean_2p_bouncing_switch_pulsing_chunk_model_polygon_commands)
};

Sint16 sand_ocean_2p_bouncing_switch_base_chunk_model_polygon_commands[224] = {
ASSET_lbl_45_data_3E7AC
};

CnkNormalStream24 sand_ocean_2p_sikake_01_models_vertices_03 = {
ASSET_sand_ocean_2p_sikake_01_models_vertices_03
};

NJS_CNK_MODEL BouncingSwitchBaseChunkModel = {
#include "assets/stg45D/shared_pressure_switch_chunk_models_copy_2.inc"
    shared_pressure_switch_chunk_models_copy_2_fields_0((Sint32*)&sand_ocean_2p_sikake_01_models_vertices_03, sand_ocean_2p_bouncing_switch_base_chunk_model_polygon_commands)
};

#include "src/OBJECT/shared/assets/gate/switches/pressure_switch_colors_and_positions.inc"
