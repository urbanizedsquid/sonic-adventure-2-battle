#include "assets/Boss_GolemED/timed_burst_model.inc"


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
extern char egg_golem_eggman_bombfire_text_3[9];
extern NJS_TEXNAME egg_golem_eggman_timed_burst_model_texture_names[1];
#include <common/timed_burst.h>
extern Sint16 egg_golem_eggman_timed_burst_model_polygons[278];
extern CnkNormalStream32 egg_golem_eggman_timed_burst_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_timed_burst_model_chunk_model;
extern Sint16 egg_golem_eggman_timed_burst_model_signed_halfwords[830];
extern CnkNormalStream110 egg_golem_eggman_timed_burst_model_vertex_commands;

char egg_golem_eggman_bombfire_text_3[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME egg_golem_eggman_timed_burst_model_texture_names[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_timed_burst_model_texture_names.inc"
    { egg_golem_eggman_timed_burst_model_texture_names_fields_0(egg_golem_eggman_bombfire_text_3) },
};

NJS_TEXLIST TimedBurstTextures = {
#include "assets/Boss_GolemED/TimedBurstTextures.inc"
    TimedBurstTextures_fields_0(egg_golem_eggman_timed_burst_model_texture_names)
};

Sint16 egg_golem_eggman_timed_burst_model_polygons[278] = {
ASSET_egg_golem_eggman_timed_burst_model_polygons
};

CnkNormalStream32 egg_golem_eggman_timed_burst_model_vertices = {
ASSET_egg_golem_eggman_timed_burst_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_timed_burst_model_chunk_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_timed_burst_model_chunk_model.inc"
    egg_golem_eggman_timed_burst_model_chunk_model_fields_0((Sint32*)&egg_golem_eggman_timed_burst_model_vertices, egg_golem_eggman_timed_burst_model_polygons)
};

Sint16 egg_golem_eggman_timed_burst_model_signed_halfwords[830] = {
ASSET_egg_golem_eggman_timed_burst_model_signed_halfwords
};

CnkNormalStream110 egg_golem_eggman_timed_burst_model_vertex_commands = {
ASSET_egg_golem_eggman_timed_burst_model_vertex_commands
};
