#include "assets/boss_bigbogyD/ghost_child_models.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

#define CNK_NORMAL_HEADER(count, first) (NJD_CV_VN | ((1u + 6u * (count)) << 16)), (((count) << 16) | (first))
#define CNK_MATERIAL_DA(src, dst) (NJD_CM_DA | (src) | (dst)), 4
#define CNK_COLOR(a, r, g, b) (Sint16)(((g) << 8) | (b)), (Sint16)(((a) << 8) | (r))
#define CNK_TEXTURE(state, filter, sample, id) (NJD_CT_TID | (state)), ((filter) | (sample) | (id))
#define CNK_UV_STRIPS(state, words, count) (NJD_CS_UVN | (state)), (words), (count)
#define CNK_STRIP_LENGTH(count, reverse) ((reverse) ? -(count) : (count))
#define CNK_INDEX_UV(index, u, v) (index), (u), (v)
#define CNK_STRIP_ALIGN 0
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[140];
    Uint32 end;
} CnkNormalStream140;
size_assert(CnkNormalStream140, 3372);
extern NJS_CNK_OBJECT shared_chunk_model_pair_chunk_objects_2;
extern Sint16 shared_chunk_model_pair_signed_halfwords_3[501];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[56];
    Uint32 end;
} CnkNormalStream56;
size_assert(CnkNormalStream56, 1356);
extern CnkNormalStream56 shared_chunk_model_pair_cnk_normal_stream56_records;

NJS_CNK_MODEL king_boom_boo_ghost_child_models_chunk_object_1_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ghost_child_models_chunk_object_1_model.inc"
    king_boom_boo_ghost_child_models_chunk_object_1_model_fields_0((Sint32 *)&shared_chunk_model_pair_cnk_normal_stream56_records, shared_chunk_model_pair_signed_halfwords_3)
};

NJS_CNK_OBJECT king_boom_boo_ghost_child_models_chunk_object_1 = {
#include "assets/boss_bigbogyD/king_boom_boo_ghost_child_models_chunk_object_1.inc"
    king_boom_boo_ghost_child_models_chunk_object_1_fields_0(&king_boom_boo_ghost_child_models_chunk_object_1_model, &shared_chunk_model_pair_chunk_objects_2, NULL)
};

char king_boom_boo_obake01_label[8] = {
ASSET_king_boom_boo_obake01_label
};

char king_boom_boo_obake02_label[8] = {
ASSET_king_boom_boo_obake02_label
};

char king_boom_boo_obake_eye01_label[12] = {
ASSET_king_boom_boo_obake_eye01_label
};

Sint16 king_boom_boo_ghost_child_models_chunk_object_2_model_polygon_list[1175] = {
ASSET_king_boom_boo_ghost_child_models_chunk_object_2_model_polygon_list
};

CnkNormalStream140 king_boom_boo_ghost_child_models_vertex_list = {
ASSET_king_boom_boo_ghost_child_models_vertex_list
};

NJS_CNK_MODEL king_boom_boo_ghost_child_models_chunk_object_2_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ghost_child_models_chunk_object_2_model.inc"
    king_boom_boo_ghost_child_models_chunk_object_2_model_fields_0((Sint32 *)&king_boom_boo_ghost_child_models_vertex_list, king_boom_boo_ghost_child_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ghost_child_models_chunk_object_2 = {
#include "assets/boss_bigbogyD/king_boom_boo_ghost_child_models_chunk_object_2.inc"
    king_boom_boo_ghost_child_models_chunk_object_2_fields_0(&king_boom_boo_ghost_child_models_chunk_object_2_model, NULL, NULL)
};
