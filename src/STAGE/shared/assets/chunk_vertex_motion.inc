#include "assets/stg25D/chunk_vertex_motion.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern NJS_VECTOR death_chamber_chunk_vertex_motion_vectors_1[11];
extern NJS_VECTOR death_chamber_chunk_vertex_motion_vectors_2[11];
extern NJS_VECTOR death_chamber_chunk_vertex_motion_vectors_3[11];
extern NJS_MKEY_P death_chamber_chunk_vertex_motion_point_keys[3];
extern NJS_MDATA2 death_chamber_chunk_vertex_motion_1_tracks[1];
extern NJS_MOTION death_chamber_chunk_vertex_motion_1;

NJS_VECTOR death_chamber_chunk_vertex_motion_vectors_1[11] = {
ASSET_death_chamber_chunk_vertex_motion_vectors_1
};

NJS_VECTOR death_chamber_chunk_vertex_motion_vectors_2[11] = {
ASSET_death_chamber_chunk_vertex_motion_vectors_2
};

NJS_VECTOR death_chamber_chunk_vertex_motion_vectors_3[11] = {
ASSET_death_chamber_chunk_vertex_motion_vectors_3
};

NJS_MKEY_P death_chamber_chunk_vertex_motion_point_keys[3] = {
#include "assets/stg25D/death_chamber_chunk_vertex_motion_point_keys.inc"
    { death_chamber_chunk_vertex_motion_point_keys_fields_0(death_chamber_chunk_vertex_motion_vectors_1) },
    { death_chamber_chunk_vertex_motion_point_keys_fields_1(death_chamber_chunk_vertex_motion_vectors_2) },
    { death_chamber_chunk_vertex_motion_point_keys_fields_2(death_chamber_chunk_vertex_motion_vectors_3) },
};

NJS_MDATA2 death_chamber_chunk_vertex_motion_1_tracks[1] = {
#include "assets/stg25D/death_chamber_chunk_vertex_motion_1_tracks.inc"
    { death_chamber_chunk_vertex_motion_1_tracks_fields_0(death_chamber_chunk_vertex_motion_point_keys, NULL) },
};

NJS_MOTION death_chamber_chunk_vertex_motion_1 = {
#include "assets/stg25D/death_chamber_chunk_vertex_motion_1.inc"
    death_chamber_chunk_vertex_motion_1_fields_0(death_chamber_chunk_vertex_motion_1_tracks)
};

typedef char NJS_MOTIONSize[(sizeof(NJS_MOTION) == 12) ? 1 : -1];

typedef char NJS_MDATA2Size[(sizeof(NJS_MDATA2) == 16) ? 1 : -1];

#include <OBJECT/chunk_geometry.h>
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];

#include <OBJECT/chunk_normal_stream11.h>
typedef char CnkNormalStream11Layout[(
    sizeof(CnkNormalStream11) == 276 &&
    offsetof(CnkNormalStream11, header) == 0 &&
    offsetof(CnkNormalStream11, range) == 4 &&
    offsetof(CnkNormalStream11, vertices) == 8 &&
    offsetof(CnkNormalStream11, end) == 272
) ? 1 : -1];
extern Sint16 death_chamber_chunk_vertex_motion_chunk_object_model_polygon_list[144];
extern CnkNormalStream11 death_chamber_chunk_vertex_motion_vertex_list;
extern NJS_CNK_MODEL death_chamber_chunk_vertex_motion_chunk_object_model;
extern NJS_CNK_OBJECT death_chamber_chunk_vertex_motion_chunk_object;

Sint16 death_chamber_chunk_vertex_motion_chunk_object_model_polygon_list[144] = {
ASSET_death_chamber_chunk_vertex_motion_chunk_object_model_polygon_list
};

CnkNormalStream11 death_chamber_chunk_vertex_motion_vertex_list = {
ASSET_death_chamber_chunk_vertex_motion_vertex_list
};

NJS_CNK_MODEL death_chamber_chunk_vertex_motion_chunk_object_model = {
#include "assets/stg25D/death_chamber_chunk_vertex_motion_chunk_object_model.inc"
    death_chamber_chunk_vertex_motion_chunk_object_model_fields_0((Sint32*)&death_chamber_chunk_vertex_motion_vertex_list, death_chamber_chunk_vertex_motion_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT death_chamber_chunk_vertex_motion_chunk_object = {
#include "assets/stg25D/death_chamber_chunk_vertex_motion_chunk_object.inc"
    death_chamber_chunk_vertex_motion_chunk_object_fields_0(&death_chamber_chunk_vertex_motion_chunk_object_model, NULL, NULL)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

#include "samt/ninja/njmotion.h"

NJS_MDATA3 death_chamber_chunk_vertex_motion_2_tracks[1] = {
#include "assets/stg25D/death_chamber_chunk_vertex_motion_2_tracks.inc"
    { death_chamber_chunk_vertex_motion_2_tracks_fields_0(NULL, NULL, NULL) },
};

NJS_MOTION death_chamber_chunk_vertex_motion_2 = {
#include "assets/stg25D/death_chamber_chunk_vertex_motion_2.inc"
    death_chamber_chunk_vertex_motion_2_fields_0(death_chamber_chunk_vertex_motion_2_tracks)
};
