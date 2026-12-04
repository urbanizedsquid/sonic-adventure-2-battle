#include "assets/stg50D/chao_pipe_models.inc"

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

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[64];
    Uint32 end;
} CnkNormalStream64;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream64[(sizeof(CnkNormalStream64)==1548)?1:-1];
extern char chaoKeyCollectTaskName[12];
extern char chaoKeyPickupTaskName[18];
extern char shared_chao_pipe_models_sikake_01_128_texture_name[14];
extern char shared_chao_pipe_models_sikake_15_64_texture_name[13];
extern NJS_TEXNAME shared_chao_pipe_models_texture_names[2];
extern NJS_TEXNAME shared_chao_pipe_models_texture_names[2];
extern Sint16 shared_chao_pipe_models_signed_halfwords_1[554];
extern CnkNormalStream64 shared_chao_pipe_models_vertex_commands;
extern NJS_CNK_MODEL pipe_model;
extern NJS_TEXLIST pipe_tex;

/* string. */
char chaoKeyCollectTaskName[12] __attribute__((aligned(4))) = "ChaoKeyTask";

/* string. */
char chaoKeyPickupTaskName[18] __attribute__((aligned(4))) = "ObjectChaoKeyExec";

/* string. */
char shared_chao_pipe_models_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

/* string. */
char shared_chao_pipe_models_sikake_15_64_texture_name[13] __attribute__((aligned(4))) = "sikake_15_64";

/* texture_names. */
NJS_TEXNAME shared_chao_pipe_models_texture_names[2] = {
#include "assets/stg07D/shared_chao_pipe_models_texture_names.inc"
    { shared_chao_pipe_models_texture_names_fields_0(shared_chao_pipe_models_sikake_01_128_texture_name) },
    { shared_chao_pipe_models_texture_names_fields_1(shared_chao_pipe_models_sikake_15_64_texture_name) },
};

/* texture_list. */
NJS_TEXLIST pipe_tex = {
#include "assets/stg07D/pipe_tex.inc"
    pipe_tex_fields_0(shared_chao_pipe_models_texture_names)
};

/* chunk_polygons. */
Sint16 shared_chao_pipe_models_signed_halfwords_1[554] = {
ASSET_shared_chao_pipe_models_signed_halfwords_1
};

/* chunk_vertices. */
CnkNormalStream64 shared_chao_pipe_models_vertex_commands = {
ASSET_shared_chao_pipe_models_vertex_commands
};

/* model. */
NJS_CNK_MODEL pipe_model = {
#include "assets/stg07D/pipe_model.inc"
    pipe_model_fields_0((Sint32*)&shared_chao_pipe_models_vertex_commands, shared_chao_pipe_models_signed_halfwords_1)
};
