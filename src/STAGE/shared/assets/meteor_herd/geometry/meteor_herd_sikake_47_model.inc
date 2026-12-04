#include "assets/stg32D/meteor_herd_sikake_47_model_signed_short_values.inc"
#include "assets/stg32D/meteor_herd_sikake_47_model_vertex_commands.inc"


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
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
extern char stg32_sikake_46_128_name[14];
extern char stg32_sikake_47_128_name[14];
extern NJS_TEXNAME meteor_herd_sikake_47_model_texture_names[2];
extern NJS_TEXLIST ChunkDisplayTextures;
extern Sint16 meteorherd_falling_placement_halfwords[84];
extern CnkNormalStream8 meteor_herd_sikake_47_model_vertex_commands;
extern NJS_CNK_MODEL ChunkDisplayModel;

char stg32_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME meteor_herd_sikake_47_model_texture_names[2] = { { stg32_sikake_46_128_name, 0x0u, 0x0u }, { stg32_sikake_47_128_name, 0x0u, 0x0u } };

NJS_TEXLIST ChunkDisplayTextures = { meteor_herd_sikake_47_model_texture_names, 2 };

Sint16 meteorherd_falling_placement_halfwords[84] = {
ASSET_lbl_32_data_A15D0
};

CnkNormalStream8 meteor_herd_sikake_47_model_vertex_commands = {
ASSET_meteor_herd_sikake_47_model_vertex_commands
};

NJS_CNK_MODEL ChunkDisplayModel = {
#include "assets/stg32D/ChunkDisplayModel.inc"
    ChunkDisplayModel_fields_0((Sint32*)&meteor_herd_sikake_47_model_vertex_commands, meteorherd_falling_placement_halfwords)
};
