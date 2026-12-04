#include "assets/stg54D/bombfire_model.inc"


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
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[110];
    Uint32 end;
} CnkNormalStream110;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream32[(sizeof(CnkNormalStream32)==780)?1:-1];
typedef char CheckSize_CnkNormalStream110[(sizeof(CnkNormalStream110)==2652)?1:-1];
extern char pyramid_cave_2p_bombfire_model_bombfire_name[9];
extern NJS_TEXNAME pyramid_cave_2p_bombfire_model_texture_names[1];
#include <common/timed_burst.h>
extern Sint16 pyramid_cave_2p_bombfire_model_model_polygon_commands[278];
extern CnkNormalStream32 pyramid_cave_2p_bombfire_model_vertex_commands_01;
extern NJS_CNK_MODEL pyramid_cave_2p_bombfire_model_model;
extern Sint16 grind_race_timed_burst_model_polygon_commands[830];
extern CnkNormalStream110 pyramid_cave_2p_bombfire_model_vertex_commands_02;

char pyramid_cave_2p_bombfire_model_bombfire_name[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME pyramid_cave_2p_bombfire_model_texture_names[1] = {
#include "assets/stg54D/pyramid_cave_2p_bombfire_model_texture_names.inc"
    { pyramid_cave_2p_bombfire_model_texture_names_fields_0(pyramid_cave_2p_bombfire_model_bombfire_name) },
};

NJS_TEXLIST TimedBurstTextures = {
#include "assets/stg54D/TimedBurstTextures.inc"
    TimedBurstTextures_fields_0(pyramid_cave_2p_bombfire_model_texture_names)
};

Sint16 pyramid_cave_2p_bombfire_model_model_polygon_commands[278] = {
ASSET_pyramid_cave_2p_bombfire_model_model_polygon_commands
};

CnkNormalStream32 pyramid_cave_2p_bombfire_model_vertex_commands_01 = {
ASSET_pyramid_cave_2p_bombfire_model_vertex_commands_01
};

NJS_CNK_MODEL pyramid_cave_2p_bombfire_model_model = {
#include "assets/stg54D/pyramid_cave_2p_bombfire_model_model.inc"
    pyramid_cave_2p_bombfire_model_model_fields_0((Sint32*)&pyramid_cave_2p_bombfire_model_vertex_commands_01, pyramid_cave_2p_bombfire_model_model_polygon_commands)
};

Sint16 grind_race_timed_burst_model_polygon_commands[830] = {
ASSET_lbl_54_data_16AF28
};

CnkNormalStream110 pyramid_cave_2p_bombfire_model_vertex_commands_02 = {
ASSET_pyramid_cave_2p_bombfire_model_vertex_commands_02
};

NJS_CNK_MODEL TimedBurstModel = {
#include "assets/stg54D/TimedBurstModel.inc"
    TimedBurstModel_fields_0((Sint32 *)&pyramid_cave_2p_bombfire_model_vertex_commands_02, grind_race_timed_burst_model_polygon_commands)
};
