#include "assets/stg07D/ground_enemy_variant_three.inc"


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
#include <OBJECT/kumi_chunk_streams.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalStream36;
#include <OBJECT/chunk_normal_stream16.h>
#include <OBJECT/chunk_normal_stream28.h>
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef char CheckSize_CnkNormalStream36[(sizeof(CnkNormalStream36) == 876) ? 1 : -1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28) == 684) ? 1 : -1];
extern Sint16 aquatic_mine_ground_enemy_variant_three_chunk_object_1_model_polygon_list[178];
extern CnkNormalStream24 aquatic_mine_ground_enemy_variant_three_vertex_list_1;
extern NJS_CNK_MODEL aquatic_mine_ground_enemy_variant_three_chunk_object_1_model;
extern NJS_CNK_OBJECT aquatic_mine_ground_enemy_variant_three_chunk_object_1;
extern Sint16 aquatic_mine_ground_enemy_variant_three_chunk_object_2_model_polygon_list[154];
extern CnkNormalStream24 aquatic_mine_ground_enemy_variant_three_vertex_list_2;
extern NJS_CNK_MODEL aquatic_mine_ground_enemy_variant_three_chunk_object_2_model;
extern NJS_CNK_OBJECT aquatic_mine_ground_enemy_variant_three_chunk_object_2;
extern Sint16 aquatic_mine_ground_enemy_variant_three_chunk_object_3_model_polygon_list[314];
extern CnkNormalStream36 aquatic_mine_ground_enemy_variant_three_vertex_list_3;
extern NJS_CNK_MODEL aquatic_mine_ground_enemy_variant_three_chunk_object_3_model;
extern NJS_CNK_OBJECT aquatic_mine_ground_enemy_variant_three_chunk_object_3;
extern Sint16 aquatic_mine_ground_enemy_variant_three_chunk_object_4_model_polygon_list[138];
extern CnkNormalStream16 aquatic_mine_ground_enemy_variant_three_vertex_list_4;
extern NJS_CNK_MODEL aquatic_mine_ground_enemy_variant_three_chunk_object_4_model;
extern NJS_CNK_OBJECT aquatic_mine_ground_enemy_variant_three_chunk_object_4;
extern Sint16 aquatic_mine_ground_enemy_variant_three_chunk_object_5_model_polygon_list[132];
extern CnkNormalStream16 aquatic_mine_ground_enemy_variant_three_vertex_list_5;
extern NJS_CNK_MODEL aquatic_mine_ground_enemy_variant_three_chunk_object_5_model;
extern NJS_CNK_OBJECT aquatic_mine_ground_enemy_variant_three_chunk_object_5;
extern Sint16 aquatic_mine_ground_enemy_variant_three_signed_halfwords[184];
extern CnkNormalStream28 aquatic_mine_ground_enemy_variant_three_vertex_list_6;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_03;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03;
extern NJS_MKEY_F aquatic_mine_ground_enemy_variant_three_motion_node_1_position_keys[2];
extern NJS_MKEY_F aquatic_mine_ground_enemy_variant_three_motion_node_3_position_keys[2];
extern NJS_MDATA2 aquatic_mine_ground_enemy_variant_three_motion_tracks[6];
extern NJS_MOTION aquatic_mine_ground_enemy_variant_three_motion;

/* Chunk vertices. */
CnkNormalStream24 aquatic_mine_ground_enemy_variant_three_vertex_list_1 = {
ASSET_aquatic_mine_ground_enemy_variant_three_vertex_list_1
};

/* Model. */
NJS_CNK_MODEL aquatic_mine_ground_enemy_variant_three_chunk_object_1_model = {
#include "assets/stg07D/aquatic/mine_ground_enemy_variant_three_chunk_object_1_model.inc"
    mine_ground_enemy_variant_three_chunk_object_1_model_fields_0((Sint32*)&aquatic_mine_ground_enemy_variant_three_vertex_list_1, aquatic_mine_ground_enemy_variant_three_chunk_object_1_model_polygon_list)
};

/* Object. */
NJS_CNK_OBJECT aquatic_mine_ground_enemy_variant_three_chunk_object_1 = {
#include "assets/stg07D/aquatic_mine_ground_enemy_variant_three_chunk_object_1.inc"
    aquatic_mine_ground_enemy_variant_three_chunk_object_1_fields_0(&aquatic_mine_ground_enemy_variant_three_chunk_object_1_model, NULL, NULL)
};

/* Chunk polygons. */
Sint16 aquatic_mine_ground_enemy_variant_three_chunk_object_2_model_polygon_list[154] = {
ASSET_aquatic_mine_ground_enemy_variant_three_chunk_object_2_model_polygon_list
};

/* Chunk vertices. */
CnkNormalStream24 aquatic_mine_ground_enemy_variant_three_vertex_list_2 = {
ASSET_aquatic_mine_ground_enemy_variant_three_vertex_list_2
};

/* Model. */
NJS_CNK_MODEL aquatic_mine_ground_enemy_variant_three_chunk_object_2_model = {
#include "assets/stg07D/aquatic/mine_ground_enemy_variant_three_chunk_object_2_model.inc"
    mine_ground_enemy_variant_three_chunk_object_2_model_fields_0((Sint32*)&aquatic_mine_ground_enemy_variant_three_vertex_list_2, aquatic_mine_ground_enemy_variant_three_chunk_object_2_model_polygon_list)
};

/* Object. */
NJS_CNK_OBJECT aquatic_mine_ground_enemy_variant_three_chunk_object_2 = {
#include "assets/stg07D/aquatic_mine_ground_enemy_variant_three_chunk_object_2.inc"
    aquatic_mine_ground_enemy_variant_three_chunk_object_2_fields_0(&aquatic_mine_ground_enemy_variant_three_chunk_object_2_model, NULL, NULL)
};

/* Chunk polygons. */
Sint16 aquatic_mine_ground_enemy_variant_three_chunk_object_3_model_polygon_list[314] = {
ASSET_aquatic_mine_ground_enemy_variant_three_chunk_object_3_model_polygon_list
};

/* Chunk vertices. */
CnkNormalStream36 aquatic_mine_ground_enemy_variant_three_vertex_list_3 = {
ASSET_aquatic_mine_ground_enemy_variant_three_vertex_list_3
};

/* Model. */
NJS_CNK_MODEL aquatic_mine_ground_enemy_variant_three_chunk_object_3_model = {
#include "assets/stg07D/aquatic/mine_ground_enemy_variant_three_chunk_object_3_model.inc"
    mine_ground_enemy_variant_three_chunk_object_3_model_fields_0((Sint32*)&aquatic_mine_ground_enemy_variant_three_vertex_list_3, aquatic_mine_ground_enemy_variant_three_chunk_object_3_model_polygon_list)
};

/* Object. */
NJS_CNK_OBJECT aquatic_mine_ground_enemy_variant_three_chunk_object_3 = {
#include "assets/stg07D/aquatic_mine_ground_enemy_variant_three_chunk_object_3.inc"
    aquatic_mine_ground_enemy_variant_three_chunk_object_3_fields_0(&aquatic_mine_ground_enemy_variant_three_chunk_object_3_model, &aquatic_mine_ground_enemy_variant_three_chunk_object_2, &aquatic_mine_ground_enemy_variant_three_chunk_object_1)
};

/* Chunk polygons. */
Sint16 aquatic_mine_ground_enemy_variant_three_chunk_object_4_model_polygon_list[138] = {
ASSET_aquatic_mine_ground_enemy_variant_three_chunk_object_4_model_polygon_list
};

/* Chunk vertices. */
CnkNormalStream16 aquatic_mine_ground_enemy_variant_three_vertex_list_4 = {
ASSET_aquatic_mine_ground_enemy_variant_three_vertex_list_4
};

/* Model. */
NJS_CNK_MODEL aquatic_mine_ground_enemy_variant_three_chunk_object_4_model = {
#include "assets/stg07D/aquatic/mine_ground_enemy_variant_three_chunk_object_4_model.inc"
    mine_ground_enemy_variant_three_chunk_object_4_model_fields_0((Sint32*)&aquatic_mine_ground_enemy_variant_three_vertex_list_4, aquatic_mine_ground_enemy_variant_three_chunk_object_4_model_polygon_list)
};

/* Object. */
NJS_CNK_OBJECT aquatic_mine_ground_enemy_variant_three_chunk_object_4 = {
#include "assets/stg07D/aquatic_mine_ground_enemy_variant_three_chunk_object_4.inc"
    aquatic_mine_ground_enemy_variant_three_chunk_object_4_fields_0(&aquatic_mine_ground_enemy_variant_three_chunk_object_4_model, NULL, NULL)
};

/* Chunk polygons. */
Sint16 aquatic_mine_ground_enemy_variant_three_chunk_object_5_model_polygon_list[132] = {
ASSET_aquatic_mine_ground_enemy_variant_three_chunk_object_5_model_polygon_list
};

/* Chunk vertices. */
CnkNormalStream16 aquatic_mine_ground_enemy_variant_three_vertex_list_5 = {
ASSET_aquatic_mine_ground_enemy_variant_three_vertex_list_5
};

/* Model. */
NJS_CNK_MODEL aquatic_mine_ground_enemy_variant_three_chunk_object_5_model = {
#include "assets/stg07D/aquatic/mine_ground_enemy_variant_three_chunk_object_5_model.inc"
    mine_ground_enemy_variant_three_chunk_object_5_model_fields_0((Sint32*)&aquatic_mine_ground_enemy_variant_three_vertex_list_5, aquatic_mine_ground_enemy_variant_three_chunk_object_5_model_polygon_list)
};

/* Object. */
NJS_CNK_OBJECT aquatic_mine_ground_enemy_variant_three_chunk_object_5 = {
#include "assets/stg07D/aquatic_mine_ground_enemy_variant_three_chunk_object_5.inc"
    aquatic_mine_ground_enemy_variant_three_chunk_object_5_fields_0(&aquatic_mine_ground_enemy_variant_three_chunk_object_5_model, &aquatic_mine_ground_enemy_variant_three_chunk_object_4, &aquatic_mine_ground_enemy_variant_three_chunk_object_3)
};

/* Chunk polygons. */
Sint16 aquatic_mine_ground_enemy_variant_three_signed_halfwords[184] = {
ASSET_aquatic_mine_ground_enemy_variant_three_signed_halfwords
};

/* Chunk vertices. */
CnkNormalStream28 aquatic_mine_ground_enemy_variant_three_vertex_list_6 = {
ASSET_aquatic_mine_ground_enemy_variant_three_vertex_list_6
};

/* Model. */
NJS_CNK_MODEL textured_ground_enemy_chunk_model_03 = {
#include "assets/stg07D/textured_ground_enemy_chunk_model_03.inc"
    textured_ground_enemy_chunk_model_03_fields_0((Sint32*)&aquatic_mine_ground_enemy_variant_three_vertex_list_6, aquatic_mine_ground_enemy_variant_three_signed_halfwords)
};

/* Object. */
NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03 = {
#include "assets/stg07D/textured_ground_enemy_chunk_object_03.inc"
    textured_ground_enemy_chunk_object_03_fields_0(&textured_ground_enemy_chunk_model_03, &aquatic_mine_ground_enemy_variant_three_chunk_object_5, NULL)
};

/* Mkey f. */
NJS_MKEY_F aquatic_mine_ground_enemy_variant_three_motion_node_1_position_keys[2] = {
ASSET_aquatic_mine_ground_enemy_variant_three_motion_node_1_position_keys
};

/* Mkey f. */
NJS_MKEY_F aquatic_mine_ground_enemy_variant_three_motion_node_3_position_keys[2] = {
ASSET_aquatic_mine_ground_enemy_variant_three_motion_node_3_position_keys
};

/* Mdata2. */
NJS_MDATA2 aquatic_mine_ground_enemy_variant_three_motion_tracks[6] = {
#include "assets/stg07D/aquatic_mine_ground_enemy_variant_three_motion_tracks.inc"
    { aquatic_mine_ground_enemy_variant_three_motion_tracks_fields_0(NULL, NULL) },
    { aquatic_mine_ground_enemy_variant_three_motion_tracks_fields_1(aquatic_mine_ground_enemy_variant_three_motion_node_1_position_keys, NULL) },
    { aquatic_mine_ground_enemy_variant_three_motion_tracks_fields_2(NULL, NULL) },
    { aquatic_mine_ground_enemy_variant_three_motion_tracks_fields_3(aquatic_mine_ground_enemy_variant_three_motion_node_3_position_keys, NULL) },
    { aquatic_mine_ground_enemy_variant_three_motion_tracks_fields_4(NULL, NULL) },
    { aquatic_mine_ground_enemy_variant_three_motion_tracks_fields_5(NULL, NULL) },
};

/* Motion. */
NJS_MOTION aquatic_mine_ground_enemy_variant_three_motion = {
#include "assets/stg07D/aquatic_mine_ground_enemy_variant_three_motion.inc"
    aquatic_mine_ground_enemy_variant_three_motion_fields_0(aquatic_mine_ground_enemy_variant_three_motion_tracks)
};
