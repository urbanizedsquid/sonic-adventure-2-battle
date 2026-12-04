#include "assets/Boss_GolemD/vertex_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[64];
    Uint32 end;
} CnkNormalStream64;
size_assert(CnkNormalStream64,1548);
extern char egg_golem_sikake_01_128_label_4[14];
extern char egg_golem_sikake_15_64_label_3[13];
extern NJS_TEXNAME egg_golem_vertex_models_texture_names[2];
extern NJS_TEXLIST pipe_tex;
extern Sint16 egg_golem_vertex_models_signed_halfwords[553];
extern CnkNormalStream64 egg_golem_vertex_models_vertex_list;
extern NJS_CNK_MODEL pipe_model;

char egg_golem_sikake_01_128_label_4[14] __attribute__((aligned(4))) = "sikake_01_128";

char egg_golem_sikake_15_64_label_3[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME egg_golem_vertex_models_texture_names[2] = {
#include "assets/Boss_GolemD/egg_golem_vertex_models_texture_names.inc"
    { egg_golem_vertex_models_texture_names_fields_0(egg_golem_sikake_01_128_label_4) },
    { egg_golem_vertex_models_texture_names_fields_1(egg_golem_sikake_15_64_label_3) },
};

NJS_TEXLIST pipe_tex = {
#include "assets/Boss_GolemD/pipe_tex.inc"
    pipe_tex_fields_0(egg_golem_vertex_models_texture_names)
};

Sint16 egg_golem_vertex_models_signed_halfwords[553] = {
ASSET_egg_golem_vertex_models_signed_halfwords
};

CnkNormalStream64 egg_golem_vertex_models_vertex_list = {
ASSET_egg_golem_vertex_models_vertex_list
};

NJS_CNK_MODEL pipe_model = {
#include "assets/Boss_GolemD/pipe_model.inc"
    pipe_model_fields_0((Sint32*)&egg_golem_vertex_models_vertex_list, egg_golem_vertex_models_signed_halfwords)
};

#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_TEXLIST pipe_tex;

NJS_POINT3 pipe_src_point = {
ASSET_pipe_src_point
};

NJS_TEXLIST *egg_golem_vertex_models_texture_lists[2] = {
#include "assets/Boss_GolemD/egg_golem_vertex_models_texture_lists.inc"
    egg_golem_vertex_models_texture_lists_fields_0(&pipe_tex),
};

CCL_INFO pipe_colli_info[1] = {
ASSET_pipe_colli_info
};
