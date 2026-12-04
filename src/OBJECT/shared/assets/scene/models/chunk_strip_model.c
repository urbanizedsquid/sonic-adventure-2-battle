#include "assets/Boss_GolemED/chunk_strip_model.inc"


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
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8)==140)?1:-1];
extern char egg_golem_eggman_sikake_07_64_label[13];
extern NJS_TEXNAME egg_golem_eggman_chunk_strip_model_texture_names[1];
extern NJS_TEXLIST mobileLandDiffuseTextureList;
extern Sint16 egg_golem_eggman_chunk_strip_model_signed_halfwords[52];
extern CnkDiffuseStream8 egg_golem_eggman_chunk_strip_model_vertex_commands;
extern NJS_CNK_MODEL bunchinAnimatedDiffuseModel;

NJS_TEXNAME egg_golem_eggman_chunk_strip_model_texture_names[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_chunk_strip_model_texture_names.inc"
    { egg_golem_eggman_chunk_strip_model_texture_names_fields_0(egg_golem_eggman_sikake_07_64_label) },
};

NJS_TEXLIST mobileLandDiffuseTextureList = {
#include "assets/Boss_GolemED/shared_dash_pad_linked_models_texture_lists_copy.inc"
    shared_dash_pad_linked_models_texture_lists_copy_fields_0(egg_golem_eggman_chunk_strip_model_texture_names)
};

Sint16 egg_golem_eggman_chunk_strip_model_signed_halfwords[52] = {
ASSET_egg_golem_eggman_chunk_strip_model_signed_halfwords
};

CnkDiffuseStream8 egg_golem_eggman_chunk_strip_model_vertex_commands = {
ASSET_egg_golem_eggman_chunk_strip_model_vertex_commands
};

NJS_CNK_MODEL bunchinAnimatedDiffuseModel = {
#include "assets/Boss_GolemED/shared_dash_pad_linked_models_chunk_models_copy.inc"
    shared_dash_pad_linked_models_chunk_models_copy_fields_0((Sint32*)&egg_golem_eggman_chunk_strip_model_vertex_commands, egg_golem_eggman_chunk_strip_model_signed_halfwords)
};
