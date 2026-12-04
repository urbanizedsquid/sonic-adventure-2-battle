#include "src/OBJECT/shared/assets/collectible/chao_key/chao_key_runtime_controls.inc"

#include "assets/stg13D/chao_pipe_model.inc"
#include "assets/stg46D/chao_pipe_model.inc"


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
extern char shared_chao_pipe_model_sikake_01_128_texture_name[14];
extern char shared_chao_pipe_model_sikake_15_64_texture_name[13];
extern NJS_TEXNAME shared_chao_pipe_model_texture_names_copy[2];
extern NJS_TEXNAME shared_chao_pipe_model_texture_names_copy[2];
extern Sint16 shared_chao_pipe_model_signed_halfwords[554];
extern CnkNormalStream64 shared_chao_pipe_model_cnk_normal_stream64_records;
extern NJS_CNK_MODEL pipe_model;
extern NJS_TEXLIST pipe_tex;

char chaoKeyCollectTaskName[12] __attribute__((aligned(4))) = "ChaoKeyTask";

char chaoKeyPickupTaskName[18] __attribute__((aligned(4))) = "ObjectChaoKeyExec";

char shared_chao_pipe_model_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char shared_chao_pipe_model_sikake_15_64_texture_name[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME shared_chao_pipe_model_texture_names_copy[2] = {
#include "assets/stg46D/shared_chao_pipe_model_texture_names_copy.inc"
    { shared_chao_pipe_model_texture_names_copy_fields_0(shared_chao_pipe_model_sikake_01_128_texture_name) },
    { shared_chao_pipe_model_texture_names_copy_fields_1(shared_chao_pipe_model_sikake_15_64_texture_name) },
};

NJS_TEXLIST pipe_tex = {
#include "assets/stg46D/pipe_tex.inc"
    pipe_tex_fields_0(shared_chao_pipe_model_texture_names_copy)
};

Sint16 shared_chao_pipe_model_signed_halfwords[554] = {
ASSET_shared_chao_pipe_model_signed_halfwords
};

CnkNormalStream64 shared_chao_pipe_model_cnk_normal_stream64_records = {
ASSET_shared_chao_pipe_model_cnk_normal_stream64_records
};

NJS_CNK_MODEL pipe_model = {
#include "assets/stg46D/pipe_model.inc"
    pipe_model_fields_0((Sint32*)&shared_chao_pipe_model_cnk_normal_stream64_records, shared_chao_pipe_model_signed_halfwords)
};

#include "samt/sonic/c_colli/ccl_info.h"

NJS_VECTOR pipe_src_point = {
ASSET_pipe_src_point
};
NJS_TEXLIST *dry_lagoon_2p_chao_pipe_model_texture_list_table[2] = {
#include "assets/stg46D/dry_lagoon_2p_chao_pipe_model_texture_list_table.inc"
    dry_lagoon_2p_chao_pipe_model_texture_list_table_fields_0(&pipe_tex),
};

CCL_INFO pipe_colli_info[1] = {
ASSET_pipe_colli_info
};
