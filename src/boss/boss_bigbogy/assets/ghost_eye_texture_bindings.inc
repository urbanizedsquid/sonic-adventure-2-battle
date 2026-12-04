#include "assets/boss_bigbogyD/ghost_eye_texture_bindings.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern char king_boom_boo_obake01_label[];
extern char king_boom_boo_obake02_label[];
extern char king_boom_boo_obake_eye01_label[];

NJS_TEXNAME king_boom_boo_ghost_eye_texture_bindings_texture_names_1[3] = {
    { king_boom_boo_obake01_label, 0, 0 },
    { king_boom_boo_obake02_label, 0, 0 },
    { king_boom_boo_obake_eye01_label, 0, 0 },
};

NJS_TEXLIST ghost_enemy_texture_list_01 = { king_boom_boo_ghost_eye_texture_bindings_texture_names_1, 3 };

char king_boom_boo_obake_eye02_label[] __attribute__((aligned(4))) = "obake_eye02";

NJS_TEXNAME king_boom_boo_ghost_eye_texture_bindings_texture_names_2[3] = {
    { king_boom_boo_obake01_label, 0, 0 },
    { king_boom_boo_obake02_label, 0, 0 },
    { king_boom_boo_obake_eye02_label, 0, 0 },
};

NJS_TEXLIST ghost_enemy_texture_list_02 = { king_boom_boo_ghost_eye_texture_bindings_texture_names_2, 3 };

char king_boom_boo_obake_eye03_label[] __attribute__((aligned(4))) = "obake_eye03";

NJS_TEXNAME king_boom_boo_ghost_eye_texture_bindings_texture_names_3[3] = {
    { king_boom_boo_obake01_label, 0, 0 },
    { king_boom_boo_obake02_label, 0, 0 },
    { king_boom_boo_obake_eye03_label, 0, 0 },
};

NJS_TEXLIST ghost_enemy_texture_list_03 = { king_boom_boo_ghost_eye_texture_bindings_texture_names_3, 3 };

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

#define CNK_NORMAL_HEADER(count, first) (NJD_CV_VN | ((1u + 6u * (count)) << 16)), (((count) << 16) | (first))
#define CNK_MATERIAL_DA(src, dst) (NJD_CM_DA | (src) | (dst)), 4
#define CNK_MATERIAL_DAS(src, dst) (NJD_CM_DAS | (src) | (dst)), 6
#define CNK_COLOR(a, r, g, b) (Sint16)(((g) << 8) | (b)), (Sint16)(((a) << 8) | (r))
#define CNK_TEXTURE(state, filter, sample, id) (NJD_CT_TID | (state)), ((filter) | (sample) | (id))
#define CNK_UV_STRIPS(state, words, count) (NJD_CS_UVN | (state)), (words), (count)
#define CNK_STRIP_LENGTH(count, reverse) ((reverse) ? -(count) : (count))
#define CNK_INDEX_UV(index, u, v) (index), (u), (v)
#define CNK_STRIP_ALIGN 0

Sint16 king_boom_boo_chunk_models_chunk_object_1_model_polygon_list[73] = {
ASSET_king_boom_boo_chunk_models_chunk_object_1_model_polygon_list
};
