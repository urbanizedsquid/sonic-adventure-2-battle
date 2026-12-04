#include "assets/stg20D/blended_radius_chunk_draw.inc"

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

u32 InterpolatePackedColors(u32, u32, f32);
extern const float tails_vs_eggman_1_blended_chunk_model_radius_offset[2];
extern NJS_TEXLIST eggman_tails_rival_arena_effect_textures_texture_list;
extern NJS_CNK_MODEL eggman_tails_rival_arena_effect_textures_chunk_model;
extern u32 eggman_tails_rival_arena_effect_textures_unsigned_words_1;
extern u32 eggman_tails_rival_arena_effect_textures_unsigned_words_2;
void DrawChunkWithReplacedColors(NJS_CNK_MODEL *, u32);
void BlendedRadiusChunkDraw(float radius, float frame)
{
    float *modelRadius = &eggman_tails_rival_arena_effect_textures_chunk_model.r;
    float scale;
    float originalRadius = *modelRadius;
    *modelRadius = tails_vs_eggman_1_blended_chunk_model_radius_offset[0] + radius;
    scale = radius / originalRadius;
    njSetTexture(&eggman_tails_rival_arena_effect_textures_texture_list);
    njPushMatrixEx();
    njScale(0, scale, scale, scale);
    DrawChunkWithReplacedColors(&eggman_tails_rival_arena_effect_textures_chunk_model, InterpolatePackedColors(eggman_tails_rival_arena_effect_textures_unsigned_words_1, eggman_tails_rival_arena_effect_textures_unsigned_words_2, frame));
    njPopMatrixEx();
    *modelRadius = originalRadius;
}

const float tails_vs_eggman_1_blended_chunk_model_radius_offset[2] = {
ASSET_lbl_20_rodata_4E0
};

#include "assets/stg20D/blended_radius_chunk_draw_polygon_streams.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "common/ef_crash3d.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;



char eggman_tails_bombfire_text_2[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME eggman_tails_rival_arena_effect_textures_texture_list_names[1] = {
#include "assets/stg20D/eggman_tails_rival_arena_effect_textures_texture_list_names.inc"
    { eggman_tails_rival_arena_effect_textures_texture_list_names_fields_0(eggman_tails_bombfire_text_2) },
};

NJS_TEXLIST eggman_tails_rival_arena_effect_textures_texture_list = {
#include "assets/stg20D/eggman_tails_rival_arena_effect_textures_texture_list.inc"
    eggman_tails_rival_arena_effect_textures_texture_list_fields_0(eggman_tails_rival_arena_effect_textures_texture_list_names)
};

Sint16 eggman_tails_rival_arena_effect_textures_chunk_model_polygon_list[116] = {
ASSET_eggman_tails_rival_arena_effect_textures_chunk_model_polygon_list
};

CnkNormalStream32 eggman_tails_rival_arena_effect_textures_vertex_list = {
ASSET_eggman_tails_rival_arena_effect_textures_vertex_list
};

NJS_CNK_MODEL eggman_tails_rival_arena_effect_textures_chunk_model = {
#include "assets/stg20D/eggman_tails_rival_arena_effect_textures_chunk_model.inc"
    eggman_tails_rival_arena_effect_textures_chunk_model_fields_0((Sint32*)&eggman_tails_rival_arena_effect_textures_vertex_list, eggman_tails_rival_arena_effect_textures_chunk_model_polygon_list)
};

Uint32 eggman_tails_rival_arena_effect_textures_unsigned_words_1 =
ASSET_eggman_tails_rival_arena_effect_textures_unsigned_words_1
;

Uint32 eggman_tails_rival_arena_effect_textures_unsigned_words_2 =
ASSET_eggman_tails_rival_arena_effect_textures_unsigned_words_2
;
