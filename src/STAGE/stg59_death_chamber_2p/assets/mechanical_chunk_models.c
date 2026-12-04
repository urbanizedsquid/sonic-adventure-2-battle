#include "assets/stg59D/mechanical_chunk_models.inc"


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
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[140];
    Uint32 end;
} CnkDiffuseStream140;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[200];
    Uint32 end;
} CnkDiffuseStream200;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream140[(sizeof(CnkDiffuseStream140) == 2252) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream200[(sizeof(CnkDiffuseStream200) == 3212) ? 1 : -1];
extern char death_chamber_2p_positive_x_surface_model_dz_dc_mechanix128a_name[19];
extern char death_chamber_2p_positive_x_surface_model_dz_dc_mechanix64a_name[18];
extern char death_chamber_2p_mechanical_chunk_models_dz_dc_mechanix64b_name[18];
extern NJS_TEXNAME death_chamber_2p_mechanical_chunk_models_01_texture_names[3];
extern NJS_TEXLIST death_chamber_2p_mechanical_chunk_models_texture_list_01;
extern Sint16 death_chamber_2p_mechanical_chunk_models_model_01_polygon_commands[662];
extern CnkDiffuseStream140 death_chamber_2p_mechanical_chunk_models_vertex_commands_01;
extern NJS_CNK_MODEL death_chamber_2p_mechanical_chunk_models_model_01;
extern NJS_TEXNAME death_chamber_2p_mechanical_chunk_models_02_texture_names[3];
extern NJS_TEXLIST death_chamber_2p_mechanical_chunk_models_texture_list_02;
extern Sint16 death_chamber_2p_mechanical_chunk_models_model_02_polygon_commands[878];
extern CnkDiffuseStream200 death_chamber_2p_mechanical_chunk_models_vertex_commands_02;
extern NJS_CNK_MODEL death_chamber_2p_mechanical_chunk_models_model_02;

char death_chamber_2p_mechanical_chunk_models_dz_dc_mechanix64b_name[18] __attribute__((aligned(4))) = "dz_dc_mechanix64b";

NJS_TEXNAME death_chamber_2p_mechanical_chunk_models_01_texture_names[3] = {
#include "assets/stg59D/death_chamber_2p_mechanical_chunk_models_01_texture_names.inc"
    { death_chamber_2p_mechanical_chunk_models_01_texture_names_fields_0(death_chamber_2p_positive_x_surface_model_dz_dc_mechanix128a_name) },
    { death_chamber_2p_mechanical_chunk_models_01_texture_names_fields_1(death_chamber_2p_positive_x_surface_model_dz_dc_mechanix64a_name) },
    { death_chamber_2p_mechanical_chunk_models_01_texture_names_fields_2(death_chamber_2p_mechanical_chunk_models_dz_dc_mechanix64b_name) },
};

NJS_TEXLIST death_chamber_2p_mechanical_chunk_models_texture_list_01 = {
#include "assets/stg59D/death_chamber_2p_mechanical_chunk_models_texture_list_01.inc"
    death_chamber_2p_mechanical_chunk_models_texture_list_01_fields_0(death_chamber_2p_mechanical_chunk_models_01_texture_names)
};

Sint16 death_chamber_2p_mechanical_chunk_models_model_01_polygon_commands[662] = {
ASSET_death_chamber_2p_mechanical_chunk_models_model_01_polygon_commands
};

CnkDiffuseStream140 death_chamber_2p_mechanical_chunk_models_vertex_commands_01 = {
ASSET_death_chamber_2p_mechanical_chunk_models_vertex_commands_01
};

NJS_CNK_MODEL death_chamber_2p_mechanical_chunk_models_model_01 = {
#include "assets/stg59D/death_chamber_2p_mechanical_chunk_models_model_01.inc"
    death_chamber_2p_mechanical_chunk_models_model_01_fields_0((Sint32*)&death_chamber_2p_mechanical_chunk_models_vertex_commands_01, death_chamber_2p_mechanical_chunk_models_model_01_polygon_commands)
};

NJS_TEXNAME death_chamber_2p_mechanical_chunk_models_02_texture_names[3] = {
#include "assets/stg59D/death_chamber_2p_mechanical_chunk_models_02_texture_names.inc"
    { death_chamber_2p_mechanical_chunk_models_02_texture_names_fields_0(death_chamber_2p_positive_x_surface_model_dz_dc_mechanix128a_name) },
    { death_chamber_2p_mechanical_chunk_models_02_texture_names_fields_1(death_chamber_2p_positive_x_surface_model_dz_dc_mechanix64a_name) },
    { death_chamber_2p_mechanical_chunk_models_02_texture_names_fields_2(death_chamber_2p_mechanical_chunk_models_dz_dc_mechanix64b_name) },
};

NJS_TEXLIST death_chamber_2p_mechanical_chunk_models_texture_list_02 = {
#include "assets/stg59D/death_chamber_2p_mechanical_chunk_models_texture_list_02.inc"
    death_chamber_2p_mechanical_chunk_models_texture_list_02_fields_0(death_chamber_2p_mechanical_chunk_models_02_texture_names)
};

Sint16 death_chamber_2p_mechanical_chunk_models_model_02_polygon_commands[878] = {
ASSET_death_chamber_2p_mechanical_chunk_models_model_02_polygon_commands
};

CnkDiffuseStream200 death_chamber_2p_mechanical_chunk_models_vertex_commands_02 = {
ASSET_death_chamber_2p_mechanical_chunk_models_vertex_commands_02
};

NJS_CNK_MODEL death_chamber_2p_mechanical_chunk_models_model_02 = {
#include "assets/stg59D/death_chamber_2p_mechanical_chunk_models_model_02.inc"
    death_chamber_2p_mechanical_chunk_models_model_02_fields_0((Sint32*)&death_chamber_2p_mechanical_chunk_models_vertex_commands_02, death_chamber_2p_mechanical_chunk_models_model_02_polygon_commands)
};

NJS_CNK_MODEL *death_chamber_2p_mechanical_chunk_models_model_table[2] = { &death_chamber_2p_mechanical_chunk_models_model_01, &death_chamber_2p_mechanical_chunk_models_model_02 };
NJS_TEXLIST *death_chamber_2p_mechanical_chunk_models_texture_list_table[3] = {
#include "assets/stg59D/death_chamber_2p_mechanical_chunk_models_texture_list_table.inc"
    death_chamber_2p_mechanical_chunk_models_texture_list_table_fields_0(&death_chamber_2p_mechanical_chunk_models_texture_list_01, &death_chamber_2p_mechanical_chunk_models_texture_list_02),
};
