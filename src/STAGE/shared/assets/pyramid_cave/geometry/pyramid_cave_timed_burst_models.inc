#include "assets/boss_last1D/shared_timed_burst_models_polygon_list_copy.inc"
#include "assets/stg40D/timed_burst_models_part_02.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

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

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[110];
    Uint32 end;
} CnkNormalStream110;
#include "OBJECT/chunk_normal_stream32.h"
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream110[(sizeof(CnkNormalStream110) == 2652) ? 1 : -1];
typedef char CheckSize_CnkNormalStream32[(sizeof(CnkNormalStream32) == 780) ? 1 : -1];
extern Sint16 shared_timed_burst_models_signed_halfwords_7[830];
extern CnkNormalStream110 TimedBurstModel_vertex_commands;
extern NJS_CNK_MODEL TimedBurstModel;
extern Sint16 final_rush_timed_burst_halfwords[116];
extern CnkNormalStream32 shared_timed_burst_models_chunk_models_vertex_commands;
extern NJS_CNK_MODEL timedBurstFinalModel;

/* chunk_polygons. */
Sint16 shared_timed_burst_models_signed_halfwords_7[830] = {
ASSET_shared_timed_burst_models_signed_halfwords_7
};

/* chunk_vertices. */
CnkNormalStream110 TimedBurstModel_vertex_commands = {
ASSET_shared_timed_burst_models_vertex_commands_copy_1
};

/* model. */
NJS_CNK_MODEL TimedBurstModel = {
#include "assets/stg28D/TimedBurstModel.inc"
    TimedBurstModel_fields_0((Sint32*)&TimedBurstModel_vertex_commands, shared_timed_burst_models_signed_halfwords_7)
};

/* chunk_polygons. */
Sint16 final_rush_timed_burst_halfwords[116] = {
ASSET_lbl_30_data_10AAC8
};

/* chunk_vertices. */
CnkNormalStream32 shared_timed_burst_models_chunk_models_vertex_commands = {
ASSET_shared_timed_burst_models_vertex_commands_copy_2
};

/* model. */
NJS_CNK_MODEL timedBurstFinalModel = {
#include "assets/stg28D/shared_timed_burst_models_chunk_models_copy.inc"
    shared_timed_burst_models_chunk_models_copy_fields_0((Sint32*)&shared_timed_burst_models_chunk_models_vertex_commands, final_rush_timed_burst_halfwords)
};
