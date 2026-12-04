

#include "assets/stg30D/chao_pipe_models.inc"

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
size_assert(CnkNormalVertex, 24);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[64];
    Uint32 end;
} CnkNormalStream64;
size_assert(CnkNormalStream64, 1548);
extern NJS_TEXNAME shared_chao_key_resources_texture_names_bank[2];
extern Sint16 shared_chao_pipe_models_signed_halfwords_2[554];
extern CnkNormalStream64 pipe_model_vertices;
extern NJS_CNK_MODEL pipe_model;
extern NJS_TEXLIST pipe_tex;

/* texture_list. */
NJS_TEXLIST pipe_tex = {
#include "assets/stg10D/pipe_tex.inc"
    pipe_tex_fields_0(shared_chao_key_resources_texture_names_bank)
};

/* chunk_polygons. */
Sint16 shared_chao_pipe_models_signed_halfwords_2[554] = {
ASSET_shared_chao_pipe_models_signed_halfwords_2
};

/* chunk_vertices. */
CnkNormalStream64 pipe_model_vertices = {
ASSET_lbl_10_data_160D9C
};

/* model. */
NJS_CNK_MODEL pipe_model = {
#include "assets/stg10D/pipe_model.inc"
    pipe_model_fields_0((Sint32*)&pipe_model_vertices, shared_chao_pipe_models_signed_halfwords_2)
};






#include "assets/stg15D/chao_pipe_texture_and_origin.inc"

#include "OBJECT/chunk_geometry.h"

extern NJS_TEXLIST pipe_tex;

NJS_POINT3 pipe_src_point = {
ASSET_pipe_src_point
};

NJS_TEXLIST *weapons_bed_2p_chao_pipe_texture_and_origin_texture_lists[2] = {
#include "assets/stg15D/weapons_bed_2p_chao_pipe_texture_and_origin_texture_lists.inc"
    weapons_bed_2p_chao_pipe_texture_and_origin_texture_lists_fields_0(&pipe_tex),
};

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"
CCL_INFO pipe_colli_info[1] = {
ASSET_pipe_colli_info
};
