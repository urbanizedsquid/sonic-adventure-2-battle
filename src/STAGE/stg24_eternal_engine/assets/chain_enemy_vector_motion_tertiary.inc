#include <OBJECT/chain_enemy_geometry.h>

#include "assets/stg24D/chain_enemy_vector_motion_tertiary.inc"
#include "assets/stg24D/chain_enemy_vector_mo.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

extern NJS_VECTOR shared_chain_enemy_vector_motion_tertiary_vectors_1[8];
extern NJS_VECTOR shared_chain_enemy_vector_motion_tertiary_vectors_2[8];
extern NJS_VECTOR shared_chain_enemy_vector_motion_tertiary_vectors_3[8];
extern NJS_VECTOR shared_chain_enemy_vector_motion_tertiary_vectors_4[8];
extern NJS_MKEY_P shared_chain_enemy_vector_motion_tertiary_point_keys_copy[10];
extern NJS_MDATA2 shared_chain_enemy_vector_motion_tertiary_motion_tracks_copy[1];
extern NJS_MOTION chain_enemy_motion_12;

NJS_VECTOR shared_chain_enemy_vector_motion_tertiary_vectors_1[8] = {
ASSET_shared_chain_enemy_vector_motion_tertiary_vectors_1
};

NJS_VECTOR shared_chain_enemy_vector_motion_tertiary_vectors_2[8] = {
ASSET_shared_chain_enemy_vector_motion_tertiary_vectors_2
};

NJS_VECTOR shared_chain_enemy_vector_motion_tertiary_vectors_3[8] = {
ASSET_shared_chain_enemy_vector_motion_tertiary_vectors_3
};

NJS_VECTOR shared_chain_enemy_vector_motion_tertiary_vectors_4[8] = {
ASSET_shared_chain_enemy_vector_motion_tertiary_vectors_4
};

NJS_MKEY_P shared_chain_enemy_vector_motion_tertiary_point_keys_copy[10] = {
#include "assets/stg24D/shared_chain_enemy_vector_motion_tertiary_point_keys_copy.inc"
    { shared_chain_enemy_vector_motion_tertiary_point_keys_copy_fields_0(shared_chain_enemy_vector_motion_tertiary_vectors_1) },
    { shared_chain_enemy_vector_motion_tertiary_point_keys_copy_fields_1(shared_chain_enemy_vector_motion_tertiary_vectors_3) },
    { shared_chain_enemy_vector_motion_tertiary_point_keys_copy_fields_2(shared_chain_enemy_vector_motion_tertiary_vectors_1) },
    { shared_chain_enemy_vector_motion_tertiary_point_keys_copy_fields_3(shared_chain_enemy_vector_motion_tertiary_vectors_2) },
    { shared_chain_enemy_vector_motion_tertiary_point_keys_copy_fields_4(shared_chain_enemy_vector_motion_tertiary_vectors_1) },
    { shared_chain_enemy_vector_motion_tertiary_point_keys_copy_fields_5(shared_chain_enemy_vector_motion_tertiary_vectors_2) },
    { shared_chain_enemy_vector_motion_tertiary_point_keys_copy_fields_6(shared_chain_enemy_vector_motion_tertiary_vectors_1) },
    { shared_chain_enemy_vector_motion_tertiary_point_keys_copy_fields_7(shared_chain_enemy_vector_motion_tertiary_vectors_2) },
    { shared_chain_enemy_vector_motion_tertiary_point_keys_copy_fields_8(shared_chain_enemy_vector_motion_tertiary_vectors_3) },
    { shared_chain_enemy_vector_motion_tertiary_point_keys_copy_fields_9(shared_chain_enemy_vector_motion_tertiary_vectors_4) },
};

NJS_MDATA2 shared_chain_enemy_vector_motion_tertiary_motion_tracks_copy[1] = {
#include "assets/stg24D/shared/chain_enemy_vector_motion_tertiary_motion_tracks_copy.inc"
    { chain_enemy_vector_motion_tertiary_motion_tracks_copy_fields_0(shared_chain_enemy_vector_motion_tertiary_point_keys_copy) },
};

NJS_MOTION chain_enemy_motion_12 = {
#include "assets/stg24D/chain_enemy_motion_12.inc"
    chain_enemy_motion_12_fields_0(shared_chain_enemy_vector_motion_tertiary_motion_tracks_copy)
};

#include "include/STAGE/stg24_eternal_engine/chain_enemy_geometry.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

Sint16 eternal_engine_chain_enemy_action_chunk_model_polygon_list[51] = {
ASSET_eternal_engine_chain_enemy_action_chunk_model_polygon_list
};

CnkNormalStream8 eternal_engine_chain_enemy_vector_motion_tertiary_vertex_list = {
ASSET_eternal_engine_chain_enemy_vector_motion_tertiary_vertex_list
};
#undef CNK_VERTEX_UV
#undef CNK_COLOR_WORDS

#include "assets/stg24D/chain_enemy_action.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#include "include/STAGE/stg24_eternal_engine/chain_enemy_geometry.h"

extern NJS_CNK_MODEL eternal_engine_chain_enemy_action_chunk_model;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_25;
extern NJS_MDATA2 eternal_engine_chain_enemy_action_motion_tracks_1[1];
extern NJS_MOTION chain_enemy_motion_13;

NJS_CNK_MODEL eternal_engine_chain_enemy_action_chunk_model = {
#include "assets/stg24D/eternal_engine_chain_enemy_action_chunk_model.inc"
    eternal_engine_chain_enemy_action_chunk_model_fields_0((Sint32*)&eternal_engine_chain_enemy_vector_motion_tertiary_vertex_list, eternal_engine_chain_enemy_action_chunk_model_polygon_list)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_25 = {
#include "assets/stg24D/chain_enemy_chunk_object_25.inc"
    chain_enemy_chunk_object_25_fields_0(&eternal_engine_chain_enemy_action_chunk_model, NULL, NULL)
};

NJS_MDATA2 eternal_engine_chain_enemy_action_motion_tracks_1[1] = {
#include "assets/stg24D/eternal_engine_chain_enemy_action_motion_tracks_1.inc"
    { eternal_engine_chain_enemy_action_motion_tracks_1_fields_0(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_13 = {
#include "assets/stg24D/chain_enemy_motion_13.inc"
    chain_enemy_motion_13_fields_0(eternal_engine_chain_enemy_action_motion_tracks_1)
};

NJS_VECTOR eternal_engine_chain_enemy_action_vectors_1[8] = {
ASSET_eternal_engine_chain_enemy_action_vectors_1
};

NJS_VECTOR eternal_engine_chain_enemy_action_vectors_2[8] = {
ASSET_eternal_engine_chain_enemy_action_vectors_2
};

NJS_VECTOR eternal_engine_chain_enemy_action_vectors_3[8] = {
ASSET_eternal_engine_chain_enemy_action_vectors_3
};

NJS_VECTOR eternal_engine_chain_enemy_action_vectors_4[8] = {
ASSET_eternal_engine_chain_enemy_action_vectors_4
};

NJS_MKEY_P eternal_engine_chain_enemy_action_point_keys[10] = {
#include "assets/stg24D/eternal_engine_chain_enemy_action_point_keys.inc"
    { eternal_engine_chain_enemy_action_point_keys_fields_0(eternal_engine_chain_enemy_action_vectors_1) },
    { eternal_engine_chain_enemy_action_point_keys_fields_1(eternal_engine_chain_enemy_action_vectors_3) },
    { eternal_engine_chain_enemy_action_point_keys_fields_2(eternal_engine_chain_enemy_action_vectors_1) },
    { eternal_engine_chain_enemy_action_point_keys_fields_3(eternal_engine_chain_enemy_action_vectors_2) },
    { eternal_engine_chain_enemy_action_point_keys_fields_4(eternal_engine_chain_enemy_action_vectors_1) },
    { eternal_engine_chain_enemy_action_point_keys_fields_5(eternal_engine_chain_enemy_action_vectors_2) },
    { eternal_engine_chain_enemy_action_point_keys_fields_6(eternal_engine_chain_enemy_action_vectors_1) },
    { eternal_engine_chain_enemy_action_point_keys_fields_7(eternal_engine_chain_enemy_action_vectors_2) },
    { eternal_engine_chain_enemy_action_point_keys_fields_8(eternal_engine_chain_enemy_action_vectors_3) },
    { eternal_engine_chain_enemy_action_point_keys_fields_9(eternal_engine_chain_enemy_action_vectors_4) },
};

NJS_MDATA2 eternal_engine_chain_enemy_action_motion_tracks_2[1] = {
#include "assets/stg24D/eternal_engine_chain_enemy_action_motion_tracks_2.inc"
    { eternal_engine_chain_enemy_action_motion_tracks_2_fields_0(eternal_engine_chain_enemy_action_point_keys, NULL) },
};

NJS_MOTION chain_enemy_motion_14 = {
#include "assets/stg24D/chain_enemy_motion_14.inc"
    chain_enemy_motion_14_fields_0(eternal_engine_chain_enemy_action_motion_tracks_2)
};

#include "assets/stg24D/chain_enemy_vector_motion_tertiary_vertex_streams.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
extern Sint16 eternal_engine_chain_enemy_base_models_chunk_object_1_model_polygons[440];
extern CnkNormalStream43 eternal_engine_chain_enemy_base_models_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_base_models_chunk_object_1_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_base_models_chunk_object_1;
extern Sint16 eternal_engine_chain_enemy_base_models_chunk_object_2_model_polygons[494];
extern CnkNormalStream55 eternal_engine_chain_enemy_base_models_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_base_models_chunk_object_2_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_base_models_chunk_object_2;
extern Sint16 eternal_engine_chain_enemy_base_models_chunk_object_3_model_polygons[308];
extern CnkNormalStream36 eternal_engine_chain_enemy_base_models_chunk_object_3_model_vertices;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_base_models_chunk_object_2;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_base_models_chunk_object_3_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_base_models_chunk_object_3;
extern Sint16 eternal_engine_chain_enemy_base_models_chunk_object_4_model_polygons[114];
extern CnkNormalStream11 eternal_engine_chain_enemy_base_models_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_base_models_chunk_object_4_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_base_models_chunk_object_4;
extern Sint16 chain_enemy_signed_halfword_12[532];
extern CnkNormalStream68 eternal_engine_chain_enemy_base_models_chunk_model_5_vertices;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_base_models_chunk_model_5;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_26;

Sint16 eternal_engine_chain_enemy_base_models_chunk_object_1_model_polygons[440] = {
ASSET_eternal_engine_chain_enemy_base_models_chunk_object_1_model_polygons
};

CnkNormalStream43 eternal_engine_chain_enemy_base_models_chunk_object_1_model_vertices = {
ASSET_eternal_engine_chain_enemy_base_models_chunk_object_1_model_vertices
};

NJS_CNK_MODEL eternal_engine_chain_enemy_base_models_chunk_object_1_model = {
#include "assets/stg24D/eternal_engine_chain_enemy_base_models_chunk_object_1_model.inc"
    eternal_engine_chain_enemy_base_models_chunk_object_1_model_fields_0((Sint32*)&eternal_engine_chain_enemy_base_models_chunk_object_1_model_vertices, eternal_engine_chain_enemy_base_models_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_base_models_chunk_object_1 = {
#include "assets/stg24D/eternal_engine_chain_enemy_base_models_chunk_object_1.inc"
    eternal_engine_chain_enemy_base_models_chunk_object_1_fields_0(&eternal_engine_chain_enemy_base_models_chunk_object_1_model, NULL, NULL)
};

Sint16 eternal_engine_chain_enemy_base_models_chunk_object_2_model_polygons[494] = {
ASSET_eternal_engine_chain_enemy_base_models_chunk_object_2_model_polygons
};

CnkNormalStream55 eternal_engine_chain_enemy_base_models_chunk_object_2_model_vertices = {
ASSET_eternal_engine_chain_enemy_base_models_chunk_object_2_model_vertices
};

NJS_CNK_MODEL eternal_engine_chain_enemy_base_models_chunk_object_2_model = {
#include "assets/stg24D/eternal_engine_chain_enemy_base_models_chunk_object_2_model.inc"
    eternal_engine_chain_enemy_base_models_chunk_object_2_model_fields_0((Sint32*)&eternal_engine_chain_enemy_base_models_chunk_object_2_model_vertices, eternal_engine_chain_enemy_base_models_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_base_models_chunk_object_2 = {
#include "assets/stg24D/eternal_engine_chain_enemy_base_models_chunk_object_2.inc"
    eternal_engine_chain_enemy_base_models_chunk_object_2_fields_0(&eternal_engine_chain_enemy_base_models_chunk_object_2_model, &eternal_engine_chain_enemy_base_models_chunk_object_1, NULL)
};

Sint16 eternal_engine_chain_enemy_base_models_chunk_object_3_model_polygons[308] = {
ASSET_eternal_engine_chain_enemy_base_models_chunk_object_3_model_polygons
};

CnkNormalStream36 eternal_engine_chain_enemy_base_models_chunk_object_3_model_vertices = {
ASSET_eternal_engine_chain_enemy_base_models_chunk_object_3_model_vertices
};

NJS_CNK_MODEL eternal_engine_chain_enemy_base_models_chunk_object_3_model = {
#include "assets/stg24D/eternal_engine_chain_enemy_base_models_chunk_object_3_model.inc"
    eternal_engine_chain_enemy_base_models_chunk_object_3_model_fields_0((Sint32*)&eternal_engine_chain_enemy_base_models_chunk_object_3_model_vertices, eternal_engine_chain_enemy_base_models_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_base_models_chunk_object_3 = {
#include "assets/stg24D/eternal_engine_chain_enemy_base_models_chunk_object_3.inc"
    eternal_engine_chain_enemy_base_models_chunk_object_3_fields_0(&eternal_engine_chain_enemy_base_models_chunk_object_3_model, NULL, &eternal_engine_chain_enemy_base_models_chunk_object_2)
};

Sint16 eternal_engine_chain_enemy_base_models_chunk_object_4_model_polygons[114] = {
ASSET_eternal_engine_chain_enemy_base_models_chunk_object_4_model_polygons
};

CnkNormalStream11 eternal_engine_chain_enemy_base_models_chunk_object_4_model_vertices = {
ASSET_eternal_engine_chain_enemy_base_models_chunk_object_4_model_vertices
};

NJS_CNK_MODEL eternal_engine_chain_enemy_base_models_chunk_object_4_model = {
#include "assets/stg24D/eternal_engine_chain_enemy_base_models_chunk_object_4_model.inc"
    eternal_engine_chain_enemy_base_models_chunk_object_4_model_fields_0((Sint32*)&eternal_engine_chain_enemy_base_models_chunk_object_4_model_vertices, eternal_engine_chain_enemy_base_models_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_base_models_chunk_object_4 = {
#include "assets/stg24D/eternal_engine_chain_enemy_base_models_chunk_object_4.inc"
    eternal_engine_chain_enemy_base_models_chunk_object_4_fields_0(&eternal_engine_chain_enemy_base_models_chunk_object_4_model, &eternal_engine_chain_enemy_base_models_chunk_object_3, NULL)
};

Sint16 chain_enemy_signed_halfword_12[532] = {
ASSET_chain_enemy_signed_halfword_12
};

CnkNormalStream68 eternal_engine_chain_enemy_base_models_chunk_model_5_vertices = {
ASSET_eternal_engine_chain_enemy_base_models_chunk_model_5_vertices
};

NJS_CNK_MODEL eternal_engine_chain_enemy_base_models_chunk_model_5 = {
#include "assets/stg24D/eternal_engine_chain_enemy_base_models_chunk_model_5.inc"
    eternal_engine_chain_enemy_base_models_chunk_model_5_fields_0((Sint32*)&eternal_engine_chain_enemy_base_models_chunk_model_5_vertices, chain_enemy_signed_halfword_12)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_26 = {
#include "assets/stg24D/chain_enemy_chunk_object_26.inc"
    chain_enemy_chunk_object_26_fields_0(&eternal_engine_chain_enemy_base_models_chunk_model_5, &eternal_engine_chain_enemy_base_models_chunk_object_4, NULL)
};

NJS_VECTOR eternal_engine_chain_enemy_base_models_vectors_1[68] = {
ASSET_eternal_engine_chain_enemy_base_models_vectors_1
};

NJS_VECTOR eternal_engine_chain_enemy_base_models_vectors_2[68] = {
ASSET_eternal_engine_chain_enemy_base_models_vectors_2
};

NJS_VECTOR eternal_engine_chain_enemy_base_models_vectors_3[68] = {
ASSET_eternal_engine_chain_enemy_base_models_vectors_3
};

NJS_VECTOR eternal_engine_chain_enemy_base_models_vectors_4[68] = {
ASSET_eternal_engine_chain_enemy_base_models_vectors_4
};

NJS_VECTOR eternal_engine_chain_enemy_base_models_vectors_5[68] = {
ASSET_eternal_engine_chain_enemy_base_models_vectors_5
};

NJS_VECTOR eternal_engine_chain_enemy_base_models_vectors_6[68] = {
ASSET_eternal_engine_chain_enemy_base_models_vectors_6
};

NJS_MKEY_P eternal_engine_chain_enemy_base_models_point_keys[6] = {
#include "assets/stg24D/eternal_engine_chain_enemy_base_models_point_keys.inc"
    { eternal_engine_chain_enemy_base_models_point_keys_fields_0(eternal_engine_chain_enemy_base_models_vectors_1) },
    { eternal_engine_chain_enemy_base_models_point_keys_fields_1(eternal_engine_chain_enemy_base_models_vectors_2) },
    { eternal_engine_chain_enemy_base_models_point_keys_fields_2(eternal_engine_chain_enemy_base_models_vectors_3) },
    { eternal_engine_chain_enemy_base_models_point_keys_fields_3(eternal_engine_chain_enemy_base_models_vectors_4) },
    { eternal_engine_chain_enemy_base_models_point_keys_fields_4(eternal_engine_chain_enemy_base_models_vectors_5) },
    { eternal_engine_chain_enemy_base_models_point_keys_fields_5(eternal_engine_chain_enemy_base_models_vectors_6) },
};

NJS_MDATA2 eternal_engine_chain_enemy_base_models_motion_tracks[5] = {
#include "assets/stg24D/eternal_engine_chain_enemy_base_models_motion_tracks.inc"
    { eternal_engine_chain_enemy_base_models_motion_tracks_fields_0(eternal_engine_chain_enemy_base_models_point_keys, 0) },
    { eternal_engine_chain_enemy_base_models_motion_tracks_fields_1(0, 0) },
    { eternal_engine_chain_enemy_base_models_motion_tracks_fields_2(0, 0) },
    { eternal_engine_chain_enemy_base_models_motion_tracks_fields_3(0, 0) },
    { eternal_engine_chain_enemy_base_models_motion_tracks_fields_4(0, 0) },
};

NJS_MOTION chain_enemy_motion_15 = {
#include "assets/stg24D/chain_enemy_motion_15.inc"
    chain_enemy_motion_15_fields_0(eternal_engine_chain_enemy_base_models_motion_tracks)
};
