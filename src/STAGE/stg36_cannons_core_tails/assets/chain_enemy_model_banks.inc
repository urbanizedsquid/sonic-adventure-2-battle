#include "OBJECT/chain_enemy_geometry.h"
#include "assets/stg36D/chain_enemy_base_models.inc"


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
    CnkNormalVertex vertices[68];
    Uint32 end;
} CnkNormalStream68;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream43[(sizeof(CnkNormalStream43) == 1044) ? 1 : -1];
typedef char CheckSize_CnkNormalStream55[(sizeof(CnkNormalStream55) == 1332) ? 1 : -1];
typedef char CheckSize_CnkNormalStream36[(sizeof(CnkNormalStream36) == 876) ? 1 : -1];
typedef char CheckSize_CnkNormalStream11[(sizeof(CnkNormalStream11) == 276) ? 1 : -1];
typedef char CheckSize_CnkNormalStream68[(sizeof(CnkNormalStream68) == 1644) ? 1 : -1];
extern Sint16 cannons_core_tails_chain_enemy_base_models_01_model_polygon_commands[440];
extern CnkNormalStream43 cannons_core_tails_chain_enemy_base_models_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_base_models_01_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_base_models_object_01;
extern Sint16 cannons_core_tails_chain_enemy_base_models_02_model_polygon_commands[494];
extern CnkNormalStream55 cannons_core_tails_chain_enemy_base_models_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_base_models_02_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_base_models_object_02;
extern Sint16 cannons_core_tails_chain_enemy_base_models_03_model_polygon_commands[308];
extern CnkNormalStream36 cannons_core_tails_chain_enemy_base_models_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_base_models_03_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_base_models_object_03;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_base_models_object_03;
extern Sint16 cannons_core_tails_chain_enemy_base_models_04_model_polygon_commands[114];
extern CnkNormalStream11 cannons_core_tails_chain_enemy_base_models_vertex_commands_04;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_base_models_04_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_base_models_object_04;
extern Sint16 chain_enemy_signed_halfword_12[532];
extern CnkNormalStream68 cannons_core_tails_chain_enemy_base_models_vertex_commands_05;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_base_models_model_05;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_26;

Sint16 cannons_core_tails_chain_enemy_base_models_01_model_polygon_commands[440] = {
ASSET_cannons_core_tails_chain_enemy_base_models_01_model_polygon_commands
};

CnkNormalStream43 cannons_core_tails_chain_enemy_base_models_vertex_commands_01 = {
ASSET_cannons_core_tails_chain_enemy_base_models_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_base_models_01_model = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_base_models_01_model.inc"
    cannons_core_tails_chain_enemy_base_models_01_model_fields_0((Sint32*)&cannons_core_tails_chain_enemy_base_models_vertex_commands_01, cannons_core_tails_chain_enemy_base_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_base_models_object_01 = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_base_models_object_01.inc"
    cannons_core_tails_chain_enemy_base_models_object_01_fields_0(&cannons_core_tails_chain_enemy_base_models_01_model, NULL, NULL)
};

Sint16 cannons_core_tails_chain_enemy_base_models_02_model_polygon_commands[494] = {
ASSET_cannons_core_tails_chain_enemy_base_models_02_model_polygon_commands
};

CnkNormalStream55 cannons_core_tails_chain_enemy_base_models_vertex_commands_02 = {
ASSET_cannons_core_tails_chain_enemy_base_models_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_base_models_02_model = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_base_models_02_model.inc"
    cannons_core_tails_chain_enemy_base_models_02_model_fields_0((Sint32*)&cannons_core_tails_chain_enemy_base_models_vertex_commands_02, cannons_core_tails_chain_enemy_base_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_base_models_object_02 = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_base_models_object_02.inc"
    cannons_core_tails_chain_enemy_base_models_object_02_fields_0(&cannons_core_tails_chain_enemy_base_models_02_model, &cannons_core_tails_chain_enemy_base_models_object_01, NULL)
};

Sint16 cannons_core_tails_chain_enemy_base_models_03_model_polygon_commands[308] = {
ASSET_cannons_core_tails_chain_enemy_base_models_03_model_polygon_commands
};

CnkNormalStream36 cannons_core_tails_chain_enemy_base_models_vertex_commands_03 = {
ASSET_cannons_core_tails_chain_enemy_base_models_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_base_models_03_model = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_base_models_03_model.inc"
    cannons_core_tails_chain_enemy_base_models_03_model_fields_0((Sint32*)&cannons_core_tails_chain_enemy_base_models_vertex_commands_03, cannons_core_tails_chain_enemy_base_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_base_models_object_03 = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_base_models_object_03.inc"
    cannons_core_tails_chain_enemy_base_models_object_03_fields_0(&cannons_core_tails_chain_enemy_base_models_03_model, NULL, &cannons_core_tails_chain_enemy_base_models_object_02)
};

Sint16 cannons_core_tails_chain_enemy_base_models_04_model_polygon_commands[114] = {
ASSET_cannons_core_tails_chain_enemy_base_models_04_model_polygon_commands
};

CnkNormalStream11 cannons_core_tails_chain_enemy_base_models_vertex_commands_04 = {
ASSET_cannons_core_tails_chain_enemy_base_models_vertex_commands_04
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_base_models_04_model = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_base_models_04_model.inc"
    cannons_core_tails_chain_enemy_base_models_04_model_fields_0((Sint32*)&cannons_core_tails_chain_enemy_base_models_vertex_commands_04, cannons_core_tails_chain_enemy_base_models_04_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_base_models_object_04 = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_base_models_object_04.inc"
    cannons_core_tails_chain_enemy_base_models_object_04_fields_0(&cannons_core_tails_chain_enemy_base_models_04_model, &cannons_core_tails_chain_enemy_base_models_object_03, NULL)
};

Sint16 chain_enemy_signed_halfword_12[532] = {
ASSET_chain_enemy_signed_halfword_12
};

CnkNormalStream68 cannons_core_tails_chain_enemy_base_models_vertex_commands_05 = {
ASSET_cannons_core_tails_chain_enemy_base_models_vertex_commands_05
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_base_models_model_05 = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_base_models_model_05.inc"
    cannons_core_tails_chain_enemy_base_models_model_05_fields_0((Sint32*)&cannons_core_tails_chain_enemy_base_models_vertex_commands_05, chain_enemy_signed_halfword_12)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_26 = {
#include "assets/stg36D/chain_enemy_chunk_object_26.inc"
    chain_enemy_chunk_object_26_fields_0(&cannons_core_tails_chain_enemy_base_models_model_05, &cannons_core_tails_chain_enemy_base_models_object_04, NULL)
};

#include "samt/ninja/njmotion.h"

NJS_VECTOR cannons_core_tails_chain_enemy_base_models_vectors_01[68] = {
ASSET_cannons_core_tails_chain_enemy_base_models_vectors_01
};

NJS_VECTOR cannons_core_tails_chain_enemy_base_models_vectors_02[68] = {
ASSET_cannons_core_tails_chain_enemy_base_models_vectors_02
};

NJS_VECTOR cannons_core_tails_chain_enemy_base_models_vectors_03[68] = {
ASSET_cannons_core_tails_chain_enemy_base_models_vectors_03
};

NJS_VECTOR cannons_core_tails_chain_enemy_base_models_vectors_04[68] = {
ASSET_cannons_core_tails_chain_enemy_base_models_vectors_04
};

NJS_VECTOR cannons_core_tails_chain_enemy_base_models_vectors_05[68] = {
ASSET_cannons_core_tails_chain_enemy_base_models_vectors_05
};

NJS_VECTOR cannons_core_tails_chain_enemy_base_models_vectors_06[68] = {
ASSET_cannons_core_tails_chain_enemy_base_models_vectors_06
};

NJS_MKEY_P cannons_core_tails_chain_enemy_base_models_shape_keys[6] = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_base_models_shape_keys.inc"
    { cannons_core_tails_chain_enemy_base_models_shape_keys_fields_0(cannons_core_tails_chain_enemy_base_models_vectors_01) },
    { cannons_core_tails_chain_enemy_base_models_shape_keys_fields_1(cannons_core_tails_chain_enemy_base_models_vectors_02) },
    { cannons_core_tails_chain_enemy_base_models_shape_keys_fields_2(cannons_core_tails_chain_enemy_base_models_vectors_03) },
    { cannons_core_tails_chain_enemy_base_models_shape_keys_fields_3(cannons_core_tails_chain_enemy_base_models_vectors_04) },
    { cannons_core_tails_chain_enemy_base_models_shape_keys_fields_4(cannons_core_tails_chain_enemy_base_models_vectors_05) },
    { cannons_core_tails_chain_enemy_base_models_shape_keys_fields_5(cannons_core_tails_chain_enemy_base_models_vectors_06) },
};

NJS_MDATA2 cannons_core_tails_chain_enemy_base_models_motion_tracks_01[5] = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_base_models_motion_tracks_01.inc"
    { cannons_core_tails_chain_enemy_base_models_motion_tracks_01_fields_0(cannons_core_tails_chain_enemy_base_models_shape_keys, 0) },
    { cannons_core_tails_chain_enemy_base_models_motion_tracks_01_fields_1(0, 0) },
    { cannons_core_tails_chain_enemy_base_models_motion_tracks_01_fields_2(0, 0) },
    { cannons_core_tails_chain_enemy_base_models_motion_tracks_01_fields_3(0, 0) },
    { cannons_core_tails_chain_enemy_base_models_motion_tracks_01_fields_4(0, 0) },
};

NJS_MOTION chain_enemy_motion_15 = {
#include "assets/stg36D/chain_enemy_motion_15.inc"
    chain_enemy_motion_15_fields_0(cannons_core_tails_chain_enemy_base_models_motion_tracks_01)
};

NJS_MKEY_A cannons_core_tails_chain_enemy_base_models_angle_keys_01[11] = {
ASSET_cannons_core_tails_chain_enemy_base_models_angle_keys_01
};

NJS_MKEY_A cannons_core_tails_chain_enemy_base_models_angle_keys_02[6] = {
ASSET_cannons_core_tails_chain_enemy_base_models_angle_keys_02
};

NJS_MKEY_A cannons_core_tails_chain_enemy_base_models_angle_keys_03[11] = {
ASSET_cannons_core_tails_chain_enemy_base_models_angle_keys_03
};

NJS_MDATA2 cannons_core_tails_chain_enemy_base_models_motion_tracks[5] = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_base_models_motion_tracks.inc"
    { cannons_core_tails_chain_enemy_base_models_motion_tracks_fields_0(0, 0) },
    { cannons_core_tails_chain_enemy_base_models_motion_tracks_fields_1(0, 0) },
    { cannons_core_tails_chain_enemy_base_models_motion_tracks_fields_2(0, cannons_core_tails_chain_enemy_base_models_angle_keys_01) },
    { cannons_core_tails_chain_enemy_base_models_motion_tracks_fields_3(0, cannons_core_tails_chain_enemy_base_models_angle_keys_02) },
    { cannons_core_tails_chain_enemy_base_models_motion_tracks_fields_4(0, cannons_core_tails_chain_enemy_base_models_angle_keys_03) },
};

NJS_MOTION cannons_core_tails_chain_enemy_base_models_motion = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_base_models_motion.inc"
    cannons_core_tails_chain_enemy_base_models_motion_fields_0(cannons_core_tails_chain_enemy_base_models_motion_tracks)
};

Sint16 cannons_core_tails_chain_enemy_base_models_05_model_polygons[440] = {
ASSET_cannons_core_tails_chain_enemy_base_models_05_model_polygons
};

CnkNormalStream43 cannons_core_tails_chain_enemy_base_models_05_model_vertices = {
ASSET_cannons_core_tails_chain_enemy_base_models_05_model_vertices
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_base_models_05_model = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_base_models_05_model.inc"
    cannons_core_tails_chain_enemy_base_models_05_model_fields_0((Sint32*)&cannons_core_tails_chain_enemy_base_models_05_model_vertices, cannons_core_tails_chain_enemy_base_models_05_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_base_models_object_05 = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_base_models_object_05.inc"
    cannons_core_tails_chain_enemy_base_models_object_05_fields_0(&cannons_core_tails_chain_enemy_base_models_05_model, 0, 0)
};

#include "assets/stg36D/chain_enemy_variant_m.inc"

#include "OBJECT/chunk_geometry.h"

size_assert(CnkNormalStream55, 1332);

extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_base_models_object_05;

Sint16 cannons_core_tails_chain_enemy_variant_mesh_model_polygon_commands[494] = {
ASSET_cannons_core_tails_chain_enemy_variant_mesh_model_polygon_commands
};

CnkNormalStream55 cannons_core_tails_chain_enemy_variant_mesh_vertex_commands = {
ASSET_cannons_core_tails_chain_enemy_variant_mesh_vertex_commands
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_variant_mesh_model = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_variant_mesh_model.inc"
    cannons_core_tails_chain_enemy_variant_mesh_model_fields_0((Sint32*)&cannons_core_tails_chain_enemy_variant_mesh_vertex_commands, cannons_core_tails_chain_enemy_variant_mesh_model_polygon_commands)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_27 = {
#include "assets/stg36D/chain_enemy_chunk_object_27.inc"
    chain_enemy_chunk_object_27_fields_0(&cannons_core_tails_chain_enemy_variant_mesh_model, &cannons_core_tails_chain_enemy_base_models_object_05, 0)
};

#include "assets/stg36D/chain_enemy_base_models_signed_halfwords.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
#include "OBJECT/chunk_weighted_vertex.h"
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
#define CNK_COMMAND_ALIGN 0
extern Sint16 cannons_core_tails_chain_enemy_alternate_model_polygons[308];

/* Original stg36D .data0xD1268: polygons */
Sint16 cannons_core_tails_chain_enemy_alternate_model_polygons[308] = {
ASSET_chain_enemy_base_models_signed_halfwords
};

#define mad_space_chain_enemy_alternate_model_vertices CannonsCoreTailsMadSpaceChainEnemyAlternateModelVertices
#define mad_space_chain_enemy_alternate_model_model cannons_core_tails_chain_enemy_alternate_attachments_object_01_child_model
#define mad_space_chain_enemy_alternate_model_object cannons_core_tails_chain_enemy_alternate_attachments_object
#define mad_space_chain_enemy_alternate_model_model_polygons cannons_core_tails_chain_enemy_alternate_model_polygons
#define chain_enemy_chunk_object_10 chain_enemy_chunk_object_27
#define mad_space_chain_enemy_geometry_motion_polygons_01 cannons_core_tails_chain_enemy_alternate_attachments_01_model_polygons
#include "src/OBJECT/shared/assets/enemy/chain/chain_enemy_alternate_model.inc"

#include "assets/stg36D/chain_enemy_alternate.inc"

#include "OBJECT/chunk_geometry.h"

size_assert(CnkNormalStream11, 276);

size_assert(CnkWeightedVertex, 28);

typedef struct CnkMixedNormalWeightedStream6x16 {
    Uint32 normalHeader;
    Uint16 normalCount;
    Uint16 firstNormal;
    CnkNormalVertex normalVertices[6];
    Uint32 weightedHeader;
    Uint16 weightedCount;
    Uint16 firstWeighted;
    CnkWeightedVertex weightedVertices[16];
    Uint32 end;
} CnkMixedNormalWeightedStream6x16;
size_assert(CnkMixedNormalWeightedStream6x16, 612);

extern Sint16 cannons_core_tails_chain_enemy_alternate_attachments_01_model_polygons[114];
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_alternate_attachments_object;

CnkNormalStream11 cannons_core_tails_chain_enemy_alternate_attachments_01_model_vertices = {
ASSET_cannons_core_tails_chain_enemy_alternate_attachments_01_model_vertices
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_alternate_attachments_01_model = {
#include "assets/stg36D/cannons/core_tails_chain_enemy_alternate_attachments_01_model.inc"
    core_tails_chain_enemy_alternate_attachments_01_model_fields_0((Sint32 *)&cannons_core_tails_chain_enemy_alternate_attachments_01_model_vertices, cannons_core_tails_chain_enemy_alternate_attachments_01_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_alternate_attachments_object_01 = {
#include "assets/stg36D/cannons/core_tails_chain_enemy_alternate_attachments_object_01.inc"
    core_tails_chain_enemy_alternate_attachments_object_01_fields_0(&cannons_core_tails_chain_enemy_alternate_attachments_01_model, &cannons_core_tails_chain_enemy_alternate_attachments_object)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_alternate_attachments_object_02 = {
ASSET_cannons_core_tails_chain_enemy_alternate_attachments_object_02
};

Sint16 cannons_core_tails_chain_enemy_alternate_attachments_03_model_polygons[2] = {
ASSET_cannons_core_tails_chain_enemy_alternate_attachments_03_model_polygons
};

CnkMixedNormalWeightedStream6x16 cannons_core_tails_chain_enemy_alternate_attachments_03_model_vertices = {
ASSET_cannons_core_tails_chain_enemy_alternate_attachments_03_model_vertices
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_alternate_attachments_03_model = {
#include "assets/stg36D/cannons/core_tails_chain_enemy_alternate_attachments_03_model.inc"
    core_tails_chain_enemy_alternate_attachments_03_model_fields_0((Sint32*)&cannons_core_tails_chain_enemy_alternate_attachments_03_model_vertices, cannons_core_tails_chain_enemy_alternate_attachments_03_model_polygons)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_alternate_attachments_object_03 = {
#include "assets/stg36D/cannons/core_tails_chain_enemy_alternate_attachments_object_03.inc"
    core_tails_chain_enemy_alternate_attachments_object_03_fields_0(&cannons_core_tails_chain_enemy_alternate_attachments_03_model, &cannons_core_tails_chain_enemy_alternate_attachments_object_02)
};


typedef struct CnkWeightedStream16x12 {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[16];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} CnkWeightedStream16x12;
size_assert(CnkWeightedStream16x12, 804);

CnkWeightedStream16x12 cannons_core_tails_vertex_models_01_model_vertices = {
ASSET_cannons_core_tails_vertex_models_01_model_vertices
};

#undef CNK_CACHE_POLYGONS
#undef CNK_COLOR
#undef CNK_COMMAND_ALIGN
#undef CNK_DRAW_CACHED_POLYGONS
#undef CNK_INDEX_UV
#undef CNK_MATERIAL
#undef CNK_STRIPS
#undef CNK_STRIP_LENGTH
#undef CNK_TEXTURE
#undef CNK_VERTEX_HEADER
#undef CNK_VERTEX_RANGE
#undef chain_enemy_chunk_object_10
#undef mad_space_chain_enemy_alternate_model_model
#undef mad_space_chain_enemy_alternate_model_model_polygons
#undef mad_space_chain_enemy_alternate_model_object
#undef mad_space_chain_enemy_alternate_model_vertices
#undef mad_space_chain_enemy_geometry_motion_polygons_01

#include "assets/stg36D/vertex_models_vertex_streams.inc"

#include "assets/stg36D/vertex_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_COMMAND_ALIGN 0
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk1;
    Uint32 end;
} CnkNormalNinja12_NormalNinja12Stream;
size_assert(CnkNormalNinja12_NormalNinja12Stream,692);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[14];
    } chunk1;
    Uint32 end;
} CnkNormalNinja12_NormalNinja14Stream;
size_assert(CnkNormalNinja12_NormalNinja14Stream,748);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[6];
    } chunk1;
    Uint32 end;
} CnkNormalNinja12_NormalNinja6Stream;
size_assert(CnkNormalNinja12_NormalNinja6Stream,524);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[14];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[5];
    } chunk1;
    Uint32 end;
} CnkNormalNinja14_NormalNinja5Stream;
size_assert(CnkNormalNinja14_NormalNinja5Stream,552);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[16];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk1;
    Uint32 end;
} CnkNormalNinja16_NormalNinja12Stream;
size_assert(CnkNormalNinja16_NormalNinja12Stream,804);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[5];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[37];
    } chunk1;
    Uint32 end;
} CnkNormalNinja5_NormalNinja37Stream;
size_assert(CnkNormalNinja5_NormalNinja37Stream,1196);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[6];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk1;
    Uint32 end;
} CnkNormalNinja6_NormalNinja12Stream;
size_assert(CnkNormalNinja6_NormalNinja12Stream,524);
extern NJS_CNK_MODEL cannons_core_tails_vertex_models_01_model;
extern NJS_CNK_OBJECT cannons_core_tails_vertex_models_object_01;
extern CnkNormalNinja12_NormalNinja6Stream cannons_core_tails_vertex_models_02_vertices;
extern NJS_CNK_MODEL cannons_core_tails_vertex_models_02_model;
extern NJS_CNK_OBJECT cannons_core_tails_vertex_models_object_02;
extern CnkNormalNinja6_NormalNinja12Stream cannons_core_tails_vertex_models_03_vertices;
extern NJS_CNK_MODEL cannons_core_tails_vertex_models_03_model;
extern NJS_CNK_OBJECT cannons_core_tails_vertex_models_object_03;
extern CnkNormalNinja12_NormalNinja12Stream cannons_core_tails_vertex_models_04_vertices;
extern NJS_CNK_MODEL cannons_core_tails_vertex_models_04_model;
extern NJS_CNK_OBJECT cannons_core_tails_vertex_models_object_04;
extern CnkNormalNinja12_NormalNinja14Stream cannons_core_tails_vertex_models_05_vertices;
extern NJS_CNK_MODEL cannons_core_tails_vertex_models_05_model;
extern NJS_CNK_OBJECT cannons_core_tails_vertex_models_object_05;
extern CnkNormalNinja14_NormalNinja5Stream cannons_core_tails_vertex_models_06_vertices;
extern NJS_CNK_MODEL cannons_core_tails_vertex_models_06_model;
extern NJS_CNK_OBJECT cannons_core_tails_vertex_models_object_06;
extern CnkNormalNinja5_NormalNinja37Stream cannons_core_tails_vertex_models_07_vertices;
extern NJS_CNK_MODEL cannons_core_tails_vertex_models_07_model;
extern NJS_CNK_OBJECT cannons_core_tails_vertex_models_object_07;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_alternate_attachments_object_03;
extern CnkWeightedStream16x12 cannons_core_tails_vertex_models_01_model_vertices;

NJS_CNK_MODEL cannons_core_tails_vertex_models_01_model = {
#include "assets/stg36D/cannons_core_tails_vertex_models_01_model.inc"
    cannons_core_tails_vertex_models_01_model_fields_0((Sint32 *)&cannons_core_tails_vertex_models_01_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_tails_vertex_models_object_01 = {
#include "assets/stg36D/cannons_core_tails_vertex_models_object_01.inc"
    cannons_core_tails_vertex_models_object_01_fields_0(&cannons_core_tails_vertex_models_01_model, &cannons_core_tails_chain_enemy_alternate_attachments_object_03, NULL)
};

CnkNormalNinja12_NormalNinja6Stream cannons_core_tails_vertex_models_02_vertices = {
ASSET_cannons_core_tails_vertex_models_02_vertices
};

NJS_CNK_MODEL cannons_core_tails_vertex_models_02_model = {
#include "assets/stg36D/cannons_core_tails_vertex_models_02_model.inc"
    cannons_core_tails_vertex_models_02_model_fields_0((Sint32 *)&cannons_core_tails_vertex_models_02_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_tails_vertex_models_object_02 = {
#include "assets/stg36D/cannons_core_tails_vertex_models_object_02.inc"
    cannons_core_tails_vertex_models_object_02_fields_0(&cannons_core_tails_vertex_models_02_model, &cannons_core_tails_vertex_models_object_01, NULL)
};

CnkNormalNinja6_NormalNinja12Stream cannons_core_tails_vertex_models_03_vertices = {
ASSET_cannons_core_tails_vertex_models_03_vertices
};

NJS_CNK_MODEL cannons_core_tails_vertex_models_03_model = {
#include "assets/stg36D/cannons_core_tails_vertex_models_03_model.inc"
    cannons_core_tails_vertex_models_03_model_fields_0((Sint32 *)&cannons_core_tails_vertex_models_03_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_tails_vertex_models_object_03 = {
#include "assets/stg36D/cannons_core_tails_vertex_models_object_03.inc"
    cannons_core_tails_vertex_models_object_03_fields_0(&cannons_core_tails_vertex_models_03_model, &cannons_core_tails_vertex_models_object_02, NULL)
};

CnkNormalNinja12_NormalNinja12Stream cannons_core_tails_vertex_models_04_vertices = {
ASSET_cannons_core_tails_vertex_models_04_vertices
};

NJS_CNK_MODEL cannons_core_tails_vertex_models_04_model = {
#include "assets/stg36D/cannons_core_tails_vertex_models_04_model.inc"
    cannons_core_tails_vertex_models_04_model_fields_0((Sint32 *)&cannons_core_tails_vertex_models_04_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_tails_vertex_models_object_04 = {
#include "assets/stg36D/cannons_core_tails_vertex_models_object_04.inc"
    cannons_core_tails_vertex_models_object_04_fields_0(&cannons_core_tails_vertex_models_04_model, &cannons_core_tails_vertex_models_object_03, NULL)
};

CnkNormalNinja12_NormalNinja14Stream cannons_core_tails_vertex_models_05_vertices = {
ASSET_cannons_core_tails_vertex_models_05_vertices
};

NJS_CNK_MODEL cannons_core_tails_vertex_models_05_model = {
#include "assets/stg36D/cannons_core_tails_vertex_models_05_model.inc"
    cannons_core_tails_vertex_models_05_model_fields_0((Sint32 *)&cannons_core_tails_vertex_models_05_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_tails_vertex_models_object_05 = {
#include "assets/stg36D/cannons_core_tails_vertex_models_object_05.inc"
    cannons_core_tails_vertex_models_object_05_fields_0(&cannons_core_tails_vertex_models_05_model, &cannons_core_tails_vertex_models_object_04, NULL)
};

CnkNormalNinja14_NormalNinja5Stream cannons_core_tails_vertex_models_06_vertices = {
ASSET_cannons_core_tails_vertex_models_06_vertices
};

NJS_CNK_MODEL cannons_core_tails_vertex_models_06_model = {
#include "assets/stg36D/cannons_core_tails_vertex_models_06_model.inc"
    cannons_core_tails_vertex_models_06_model_fields_0((Sint32 *)&cannons_core_tails_vertex_models_06_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_tails_vertex_models_object_06 = {
#include "assets/stg36D/cannons_core_tails_vertex_models_object_06.inc"
    cannons_core_tails_vertex_models_object_06_fields_0(&cannons_core_tails_vertex_models_06_model, &cannons_core_tails_vertex_models_object_05, NULL)
};

CnkNormalNinja5_NormalNinja37Stream cannons_core_tails_vertex_models_07_vertices = {
ASSET_cannons_core_tails_vertex_models_07_vertices
};

NJS_CNK_MODEL cannons_core_tails_vertex_models_07_model = {
#include "assets/stg36D/cannons_core_tails_vertex_models_07_model.inc"
    cannons_core_tails_vertex_models_07_model_fields_0((Sint32 *)&cannons_core_tails_vertex_models_07_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_tails_vertex_models_object_07 = {
#include "assets/stg36D/cannons_core_tails_vertex_models_object_07.inc"
    cannons_core_tails_vertex_models_object_07_fields_0(&cannons_core_tails_vertex_models_07_model, &cannons_core_tails_vertex_models_object_06, NULL)
};

size_assert(CnkWeightedVertex, 28);

typedef struct CnkMixedNormalWeightedVertexCommands6x16 {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex normalVertices[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex weightedVertices[16];
    Uint32 end;
} CnkMixedNormalWeightedVertexCommands6x16;
size_assert(CnkMixedNormalWeightedVertexCommands6x16, 612);

extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_alternate_attachments_object_01;

NJS_CNK_OBJECT chain_enemy_chunk_object_28 = {
#include "assets/stg36D/chain_enemy_chunk_object_28.inc"
    chain_enemy_chunk_object_28_fields_0(NULL, &cannons_core_tails_vertex_models_object_07, &cannons_core_tails_chain_enemy_alternate_attachments_object_01)
};

NJS_CNK_OBJECT cannons_core_tails_vertex_models_object_08 = {
ASSET_cannons_core_tails_vertex_models_object_08
};

CnkMixedNormalWeightedVertexCommands6x16 cannons_core_tails_ninja_meshes_01_model_vertices = {
ASSET_cannons_core_tails_ninja_meshes_01_model_vertices
};

#undef CNK_CACHE_POLYGONS
#undef CNK_COLOR
#undef CNK_COLOR32
#undef CNK_COMMAND_ALIGN
#undef CNK_DRAW_CACHED_POLYGONS
#undef CNK_INDEX_UV
#undef CNK_MATERIAL
#undef CNK_STRIPS
#undef CNK_STRIP_LENGTH
#undef CNK_TEXTURE
#undef CNK_VERTEX_HEADER
#undef CNK_VERTEX_RANGE

#include "assets/stg36D/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_COMMAND_ALIGN 0
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[6];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[16];
    } chunk1;
    Uint32 end;
} CnkNormal6_NormalNinja16Stream;
size_assert(CnkNormal6_NormalNinja16Stream,612);
size_assert(CnkNormalNinja12_NormalNinja12Stream,692);
size_assert(CnkNormalNinja12_NormalNinja14Stream,748);
size_assert(CnkNormalNinja12_NormalNinja6Stream,524);
size_assert(CnkNormalNinja14_NormalNinja5Stream,552);
size_assert(CnkNormalNinja16_NormalNinja12Stream,804);
size_assert(CnkNormalNinja5_NormalNinja37Stream,1196);
size_assert(CnkNormalNinja6_NormalNinja12Stream,524);
extern NJS_CNK_MODEL cannons_core_tails_ninja_meshes_01_model;
extern NJS_CNK_OBJECT cannons_core_tails_ninja_meshes_object_01;
extern CnkNormalNinja16_NormalNinja12Stream cannons_core_tails_ninja_meshes_02_vertices;
extern NJS_CNK_MODEL cannons_core_tails_ninja_meshes_02_model;
extern NJS_CNK_OBJECT cannons_core_tails_ninja_meshes_object_02;
extern CnkNormalNinja12_NormalNinja6Stream cannons_core_tails_ninja_meshes_03_vertices;
extern NJS_CNK_MODEL cannons_core_tails_ninja_meshes_03_model;
extern NJS_CNK_OBJECT cannons_core_tails_ninja_meshes_object_03;
extern CnkNormalNinja6_NormalNinja12Stream cannons_core_tails_ninja_meshes_04_vertices;
extern NJS_CNK_MODEL cannons_core_tails_ninja_meshes_04_model;
extern NJS_CNK_OBJECT cannons_core_tails_ninja_meshes_object_04;
extern CnkNormalNinja12_NormalNinja12Stream cannons_core_tails_ninja_meshes_05_vertices;
extern NJS_CNK_MODEL cannons_core_tails_ninja_meshes_05_model;
extern NJS_CNK_OBJECT cannons_core_tails_ninja_meshes_object_05;
extern CnkNormalNinja12_NormalNinja14Stream cannons_core_tails_ninja_meshes_06_vertices;
extern NJS_CNK_MODEL cannons_core_tails_ninja_meshes_06_model;
extern NJS_CNK_OBJECT cannons_core_tails_ninja_meshes_object_06;
extern CnkNormalNinja14_NormalNinja5Stream cannons_core_tails_ninja_meshes_07_vertices;
extern NJS_CNK_MODEL cannons_core_tails_ninja_meshes_07_model;
extern NJS_CNK_OBJECT cannons_core_tails_ninja_meshes_object_07;
extern CnkNormalNinja5_NormalNinja37Stream cannons_core_tails_ninja_meshes_08_vertices;
extern NJS_CNK_MODEL cannons_core_tails_ninja_meshes_08_model;
extern NJS_CNK_OBJECT cannons_core_tails_ninja_meshes_object_08;
extern NJS_CNK_OBJECT cannons_core_tails_vertex_models_object_08;
extern CnkMixedNormalWeightedVertexCommands6x16 cannons_core_tails_ninja_meshes_01_model_vertices;

NJS_CNK_MODEL cannons_core_tails_ninja_meshes_01_model = {
#include "assets/stg36D/cannons_core_tails_ninja_meshes_01_model.inc"
    cannons_core_tails_ninja_meshes_01_model_fields_0((Sint32 *)&cannons_core_tails_ninja_meshes_01_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_tails_ninja_meshes_object_01 = {
#include "assets/stg36D/cannons_core_tails_ninja_meshes_object_01.inc"
    cannons_core_tails_ninja_meshes_object_01_fields_0(&cannons_core_tails_ninja_meshes_01_model, &cannons_core_tails_vertex_models_object_08, NULL)
};

CnkNormalNinja16_NormalNinja12Stream cannons_core_tails_ninja_meshes_02_vertices = {
ASSET_cannons_core_tails_ninja_meshes_02_vertices
};

NJS_CNK_MODEL cannons_core_tails_ninja_meshes_02_model = {
#include "assets/stg36D/cannons_core_tails_ninja_meshes_02_model.inc"
    cannons_core_tails_ninja_meshes_02_model_fields_0((Sint32 *)&cannons_core_tails_ninja_meshes_02_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_tails_ninja_meshes_object_02 = {
#include "assets/stg36D/cannons_core_tails_ninja_meshes_object_02.inc"
    cannons_core_tails_ninja_meshes_object_02_fields_0(&cannons_core_tails_ninja_meshes_02_model, &cannons_core_tails_ninja_meshes_object_01, NULL)
};

CnkNormalNinja12_NormalNinja6Stream cannons_core_tails_ninja_meshes_03_vertices = {
ASSET_cannons_core_tails_ninja_meshes_03_vertices
};

NJS_CNK_MODEL cannons_core_tails_ninja_meshes_03_model = {
#include "assets/stg36D/cannons_core_tails_ninja_meshes_03_model.inc"
    cannons_core_tails_ninja_meshes_03_model_fields_0((Sint32 *)&cannons_core_tails_ninja_meshes_03_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_tails_ninja_meshes_object_03 = {
#include "assets/stg36D/cannons_core_tails_ninja_meshes_object_03.inc"
    cannons_core_tails_ninja_meshes_object_03_fields_0(&cannons_core_tails_ninja_meshes_03_model, &cannons_core_tails_ninja_meshes_object_02, NULL)
};

CnkNormalNinja6_NormalNinja12Stream cannons_core_tails_ninja_meshes_04_vertices = {
ASSET_cannons_core_tails_ninja_meshes_04_vertices
};

NJS_CNK_MODEL cannons_core_tails_ninja_meshes_04_model = {
#include "assets/stg36D/cannons_core_tails_ninja_meshes_04_model.inc"
    cannons_core_tails_ninja_meshes_04_model_fields_0((Sint32 *)&cannons_core_tails_ninja_meshes_04_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_tails_ninja_meshes_object_04 = {
#include "assets/stg36D/cannons_core_tails_ninja_meshes_object_04.inc"
    cannons_core_tails_ninja_meshes_object_04_fields_0(&cannons_core_tails_ninja_meshes_04_model, &cannons_core_tails_ninja_meshes_object_03, NULL)
};

CnkNormalNinja12_NormalNinja12Stream cannons_core_tails_ninja_meshes_05_vertices = {
ASSET_cannons_core_tails_ninja_meshes_05_vertices
};

NJS_CNK_MODEL cannons_core_tails_ninja_meshes_05_model = {
#include "assets/stg36D/cannons_core_tails_ninja_meshes_05_model.inc"
    cannons_core_tails_ninja_meshes_05_model_fields_0((Sint32 *)&cannons_core_tails_ninja_meshes_05_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_tails_ninja_meshes_object_05 = {
#include "assets/stg36D/cannons_core_tails_ninja_meshes_object_05.inc"
    cannons_core_tails_ninja_meshes_object_05_fields_0(&cannons_core_tails_ninja_meshes_05_model, &cannons_core_tails_ninja_meshes_object_04, NULL)
};

CnkNormalNinja12_NormalNinja14Stream cannons_core_tails_ninja_meshes_06_vertices = {
ASSET_cannons_core_tails_ninja_meshes_06_vertices
};

NJS_CNK_MODEL cannons_core_tails_ninja_meshes_06_model = {
#include "assets/stg36D/cannons_core_tails_ninja_meshes_06_model.inc"
    cannons_core_tails_ninja_meshes_06_model_fields_0((Sint32 *)&cannons_core_tails_ninja_meshes_06_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_tails_ninja_meshes_object_06 = {
#include "assets/stg36D/cannons_core_tails_ninja_meshes_object_06.inc"
    cannons_core_tails_ninja_meshes_object_06_fields_0(&cannons_core_tails_ninja_meshes_06_model, &cannons_core_tails_ninja_meshes_object_05, NULL)
};

CnkNormalNinja14_NormalNinja5Stream cannons_core_tails_ninja_meshes_07_vertices = {
ASSET_cannons_core_tails_ninja_meshes_07_vertices
};

NJS_CNK_MODEL cannons_core_tails_ninja_meshes_07_model = {
#include "assets/stg36D/cannons_core_tails_ninja_meshes_07_model.inc"
    cannons_core_tails_ninja_meshes_07_model_fields_0((Sint32 *)&cannons_core_tails_ninja_meshes_07_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_tails_ninja_meshes_object_07 = {
#include "assets/stg36D/cannons_core_tails_ninja_meshes_object_07.inc"
    cannons_core_tails_ninja_meshes_object_07_fields_0(&cannons_core_tails_ninja_meshes_07_model, &cannons_core_tails_ninja_meshes_object_06, NULL)
};

CnkNormalNinja5_NormalNinja37Stream cannons_core_tails_ninja_meshes_08_vertices = {
ASSET_cannons_core_tails_ninja_meshes_08_vertices
};

NJS_CNK_MODEL cannons_core_tails_ninja_meshes_08_model = {
#include "assets/stg36D/cannons_core_tails_ninja_meshes_08_model.inc"
    cannons_core_tails_ninja_meshes_08_model_fields_0((Sint32 *)&cannons_core_tails_ninja_meshes_08_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_tails_ninja_meshes_object_08 = {
#include "assets/stg36D/cannons_core_tails_ninja_meshes_object_08.inc"
    cannons_core_tails_ninja_meshes_object_08_fields_0(&cannons_core_tails_ninja_meshes_08_model, &cannons_core_tails_ninja_meshes_object_07, NULL)
};

#define cannons_core_rouge_rouge_weighted_chain_enemy_vertices stg36_weighted_chain_enemy_resource_storage
#define cannons_core_rouge_rouge_weighted_chain_enemy_model cannons_core_tails_weighted_chain_root_model
#define cannons_core_rouge_vertex_models_object_08 cannons_core_tails_ninja_meshes_object_08
#include "src/OBJECT/shared/assets/enemy/chain/rouge_weighted_chain_enemy.inc"

#include "OBJECT/chunk_geometry.h"

size_assert(NJS_CNK_OBJECT, 56);

extern NJS_CNK_MODEL cannons_core_tails_weighted_chain_root_model;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_29;

NJS_CNK_OBJECT chain_enemy_chunk_object_30 = {
#include "assets/stg36D/chain/enemy_chunk_object_30.inc"
    enemy_chunk_object_30_fields_0(&cannons_core_tails_weighted_chain_root_model, &chain_enemy_chunk_object_29)
};

#include "assets/stg36D/chunk_model_motion.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern NJS_MDATA2 cannons_core_tails_chunk_model_motion_01_motion_tracks[25];
extern NJS_MOTION cannons_core_tails_chunk_model_motion_motion_01;
extern NJS_MKEY_A cannons_core_tails_chunk_model_motion_angle_keys_01[7];
extern NJS_MKEY_A cannons_core_tails_chunk_model_motion_angle_keys_02[6];
extern NJS_MKEY_A cannons_core_tails_chunk_model_motion_angle_keys_03[7];
extern NJS_MDATA2 cannons_core_tails_chunk_model_motion_02_motion_tracks[25];
extern NJS_MOTION cannons_core_tails_chunk_model_motion_motion_02;

NJS_MDATA2 cannons_core_tails_chunk_model_motion_01_motion_tracks[25] = {
#include "assets/stg36D/cannons_core_tails_chunk_model_motion_01_motion_tracks.inc"
    { cannons_core_tails_chunk_model_motion_01_motion_tracks_fields_0(0, 0) },
    { cannons_core_tails_chunk_model_motion_01_motion_tracks_fields_1(0, 0) },
    { cannons_core_tails_chunk_model_motion_01_motion_tracks_fields_2(0, 0) },
    { cannons_core_tails_chunk_model_motion_01_motion_tracks_fields_3(0, 0) },
    { cannons_core_tails_chunk_model_motion_01_motion_tracks_fields_4(0, 0) },
    { cannons_core_tails_chunk_model_motion_01_motion_tracks_fields_5(0, 0) },
    { cannons_core_tails_chunk_model_motion_01_motion_tracks_fields_6(0, 0) },
    { cannons_core_tails_chunk_model_motion_01_motion_tracks_fields_7(0, 0) },
    { cannons_core_tails_chunk_model_motion_01_motion_tracks_fields_8(0, 0) },
    { cannons_core_tails_chunk_model_motion_01_motion_tracks_fields_9(0, 0) },
    { cannons_core_tails_chunk_model_motion_01_motion_tracks_fields_10(0, 0) },
    { cannons_core_tails_chunk_model_motion_01_motion_tracks_fields_11(0, 0) },
    { cannons_core_tails_chunk_model_motion_01_motion_tracks_fields_12(0, 0) },
    { cannons_core_tails_chunk_model_motion_01_motion_tracks_fields_13(0, 0) },
    { cannons_core_tails_chunk_model_motion_01_motion_tracks_fields_14(0, 0) },
    { cannons_core_tails_chunk_model_motion_01_motion_tracks_fields_15(0, 0) },
    { cannons_core_tails_chunk_model_motion_01_motion_tracks_fields_16(0, 0) },
    { cannons_core_tails_chunk_model_motion_01_motion_tracks_fields_17(0, 0) },
    { cannons_core_tails_chunk_model_motion_01_motion_tracks_fields_18(0, 0) },
    { cannons_core_tails_chunk_model_motion_01_motion_tracks_fields_19(0, 0) },
    { cannons_core_tails_chunk_model_motion_01_motion_tracks_fields_20(0, 0) },
    { cannons_core_tails_chunk_model_motion_01_motion_tracks_fields_21(0, 0) },
    { cannons_core_tails_chunk_model_motion_01_motion_tracks_fields_22(0, 0) },
    { cannons_core_tails_chunk_model_motion_01_motion_tracks_fields_23(0, 0) },
    { cannons_core_tails_chunk_model_motion_01_motion_tracks_fields_24(0, 0) },
};

NJS_MOTION cannons_core_tails_chunk_model_motion_motion_01 = {
#include "assets/stg36D/cannons_core_tails_chunk_model_motion_motion_01.inc"
    cannons_core_tails_chunk_model_motion_motion_01_fields_0(cannons_core_tails_chunk_model_motion_01_motion_tracks)
};

NJS_MKEY_A cannons_core_tails_chunk_model_motion_angle_keys_01[7] = {
ASSET_cannons_core_tails_chunk_model_motion_angle_keys_01
};

NJS_MKEY_A cannons_core_tails_chunk_model_motion_angle_keys_02[6] = {
ASSET_cannons_core_tails_chunk_model_motion_angle_keys_02
};

NJS_MKEY_A cannons_core_tails_chunk_model_motion_angle_keys_03[7] = {
ASSET_cannons_core_tails_chunk_model_motion_angle_keys_03
};

NJS_MDATA2 cannons_core_tails_chunk_model_motion_02_motion_tracks[25] = {
#include "assets/stg36D/cannons_core_tails_chunk_model_motion_02_motion_tracks.inc"
    { cannons_core_tails_chunk_model_motion_02_motion_tracks_fields_0(0, 0) },
    { cannons_core_tails_chunk_model_motion_02_motion_tracks_fields_1(0, 0) },
    { cannons_core_tails_chunk_model_motion_02_motion_tracks_fields_2(0, 0) },
    { cannons_core_tails_chunk_model_motion_02_motion_tracks_fields_3(0, 0) },
    { cannons_core_tails_chunk_model_motion_02_motion_tracks_fields_4(0, 0) },
    { cannons_core_tails_chunk_model_motion_02_motion_tracks_fields_5(0, 0) },
    { cannons_core_tails_chunk_model_motion_02_motion_tracks_fields_6(0, 0) },
    { cannons_core_tails_chunk_model_motion_02_motion_tracks_fields_7(0, 0) },
    { cannons_core_tails_chunk_model_motion_02_motion_tracks_fields_8(0, 0) },
    { cannons_core_tails_chunk_model_motion_02_motion_tracks_fields_9(0, 0) },
    { cannons_core_tails_chunk_model_motion_02_motion_tracks_fields_10(0, 0) },
    { cannons_core_tails_chunk_model_motion_02_motion_tracks_fields_11(0, 0) },
    { cannons_core_tails_chunk_model_motion_02_motion_tracks_fields_12(0, 0) },
    { cannons_core_tails_chunk_model_motion_02_motion_tracks_fields_13(0, 0) },
    { cannons_core_tails_chunk_model_motion_02_motion_tracks_fields_14(0, 0) },
    { cannons_core_tails_chunk_model_motion_02_motion_tracks_fields_15(0, 0) },
    { cannons_core_tails_chunk_model_motion_02_motion_tracks_fields_16(0, 0) },
    { cannons_core_tails_chunk_model_motion_02_motion_tracks_fields_17(0, 0) },
    { cannons_core_tails_chunk_model_motion_02_motion_tracks_fields_18(0, 0) },
    { cannons_core_tails_chunk_model_motion_02_motion_tracks_fields_19(0, 0) },
    { cannons_core_tails_chunk_model_motion_02_motion_tracks_fields_20(0, 0) },
    { cannons_core_tails_chunk_model_motion_02_motion_tracks_fields_21(0, 0) },
    { cannons_core_tails_chunk_model_motion_02_motion_tracks_fields_22(0, cannons_core_tails_chunk_model_motion_angle_keys_01) },
    { cannons_core_tails_chunk_model_motion_02_motion_tracks_fields_23(0, cannons_core_tails_chunk_model_motion_angle_keys_02) },
    { cannons_core_tails_chunk_model_motion_02_motion_tracks_fields_24(0, cannons_core_tails_chunk_model_motion_angle_keys_03) },
};

NJS_MOTION cannons_core_tails_chunk_model_motion_motion_02 = {
#include "assets/stg36D/cannons_core_tails_chunk_model_motion_motion_02.inc"
    cannons_core_tails_chunk_model_motion_motion_02_fields_0(cannons_core_tails_chunk_model_motion_02_motion_tracks)
};

NJS_MKEY_A cannons_core_tails_chunk_model_motion_angle_keys_04[17] = {
ASSET_cannons_core_tails_chunk_model_motion_angle_keys_04
};

#include "assets/stg36D/weighted_chain_enemy.inc"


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
    CnkDiffuseVertex vertices[72];
    Uint32 end;
} CnkDiffuseStream72;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[74];
    Uint32 end;
} CnkDiffuseStream74;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[58];
    Uint32 end;
} CnkDiffuseStream58;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream72[(sizeof(CnkDiffuseStream72) == 1164) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream74[(sizeof(CnkDiffuseStream74) == 1196) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream58[(sizeof(CnkDiffuseStream58) == 940) ? 1 : -1];
typedef char CheckSize_CnkNormalStream43[(sizeof(CnkNormalStream43) == 1044) ? 1 : -1];
typedef char CheckSize_CnkNormalStream55[(sizeof(CnkNormalStream55) == 1332) ? 1 : -1];
typedef char CheckSize_CnkNormalStream36[(sizeof(CnkNormalStream36) == 876) ? 1 : -1];
typedef char CheckSize_CnkNormalStream11[(sizeof(CnkNormalStream11) == 276) ? 1 : -1];
typedef char CheckSize_CnkNormalStream68[(sizeof(CnkNormalStream68) == 1644) ? 1 : -1];
extern NJS_MKEY_A cannons_core_tails_chunk_model_motion_angle_keys_04[17];
extern NJS_MKEY_A cannons_core_tails_chain_enemy_fragment_models_angle_keys_01[17];
extern NJS_MKEY_A cannons_core_tails_chain_enemy_fragment_models_angle_keys_02[17];
extern NJS_MKEY_A cannons_core_tails_chain_enemy_fragment_models_angle_keys_03[17];
extern NJS_MKEY_A cannons_core_tails_chain_enemy_fragment_models_angle_keys_04[17];
extern NJS_MKEY_A cannons_core_tails_chain_enemy_fragment_models_angle_keys_05[17];
extern NJS_MDATA2 cannons_core_tails_chain_enemy_fragment_models_01_motion_tracks[11];
extern NJS_MOTION cannons_core_tails_chain_enemy_fragment_models_motion_01;
extern Sint16 chain_enemy_signed_halfword_14[438];
extern CnkDiffuseStream72 cannons_core_tails_chain_enemy_fragment_models_vertex_commands_01;
extern NJS_CNK_MODEL chain_enemy_chunk_model_04;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_31;
extern Sint16 chain_enemy_signed_halfword_15[430];
extern CnkDiffuseStream74 cannons_core_tails_chain_enemy_fragment_models_vertex_commands_02;
extern NJS_CNK_MODEL chain_enemy_chunk_model_05;
extern Sint16 chain_enemy_signed_halfword_16[456];
extern CnkDiffuseStream58 cannons_core_tails_chain_enemy_fragment_models_vertex_commands_03;
extern NJS_CNK_MODEL chain_enemy_chunk_model_06;
extern Sint16 cannons_core_tails_chain_enemy_fragment_models_01_model_polygon_commands[440];
extern CnkNormalStream43 cannons_core_tails_chain_enemy_fragment_models_vertex_commands_04;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_fragment_models_01_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_fragment_models_object_01;
extern Sint16 cannons_core_tails_chain_enemy_fragment_models_02_model_polygon_commands[494];
extern CnkNormalStream55 cannons_core_tails_chain_enemy_fragment_models_vertex_commands_05;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_fragment_models_02_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_fragment_models_object_02;
extern Sint16 cannons_core_tails_chain_enemy_fragment_models_03_model_polygon_commands[308];
extern CnkNormalStream36 cannons_core_tails_chain_enemy_fragment_models_vertex_commands_06;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_fragment_models_03_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_fragment_models_object_03;
extern Sint16 cannons_core_tails_chain_enemy_fragment_models_04_model_polygon_commands[114];
extern CnkNormalStream11 cannons_core_tails_chain_enemy_fragment_models_vertex_commands_07;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_fragment_models_04_model;
extern NJS_CNK_OBJECT cannons_core_tails_chain_enemy_fragment_models_object_04;
extern Sint16 chain_enemy_signed_halfword_17[554];
extern CnkNormalStream68 cannons_core_tails_chain_enemy_fragment_models_vertex_commands_08;
extern NJS_CNK_MODEL cannons_core_tails_chain_enemy_fragment_models_model_05;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_32;
extern NJS_MKEY_A cannons_core_tails_chain_enemy_fragment_models_angle_keys_06[3];
extern NJS_MKEY_A cannons_core_tails_chain_enemy_fragment_models_angle_keys_07[3];
extern NJS_MKEY_A cannons_core_tails_chain_enemy_fragment_models_angle_keys_08[3];
extern NJS_MDATA2 cannons_core_tails_chain_enemy_fragment_models_02_motion_tracks[5];
extern NJS_MOTION cannons_core_tails_chain_enemy_fragment_models_motion_02;

NJS_MKEY_A cannons_core_tails_chain_enemy_fragment_models_angle_keys_01[17] = {
ASSET_cannons_core_tails_chain_enemy_fragment_models_angle_keys_01
};

NJS_MKEY_A cannons_core_tails_chain_enemy_fragment_models_angle_keys_02[17] = {
ASSET_cannons_core_tails_chain_enemy_fragment_models_angle_keys_02
};

NJS_MKEY_A cannons_core_tails_chain_enemy_fragment_models_angle_keys_03[17] = {
ASSET_cannons_core_tails_chain_enemy_fragment_models_angle_keys_03
};

NJS_MKEY_A cannons_core_tails_chain_enemy_fragment_models_angle_keys_04[17] = {
ASSET_cannons_core_tails_chain_enemy_fragment_models_angle_keys_04
};

NJS_MKEY_A cannons_core_tails_chain_enemy_fragment_models_angle_keys_05[17] = {
ASSET_cannons_core_tails_chain_enemy_fragment_models_angle_keys_05
};

NJS_MDATA2 cannons_core_tails_chain_enemy_fragment_models_01_motion_tracks[11] = {
#include "assets/stg36D/cannons/core_tails_chain_enemy_fragment_models_01_motion_tracks.inc"
    core_tails_chain_enemy_fragment_models_01_motion_tracks_fields_0(cannons_core_tails_chunk_model_motion_angle_keys_04, cannons_core_tails_chain_enemy_fragment_models_angle_keys_01, cannons_core_tails_chain_enemy_fragment_models_angle_keys_02, cannons_core_tails_chain_enemy_fragment_models_angle_keys_03, cannons_core_tails_chain_enemy_fragment_models_angle_keys_04, cannons_core_tails_chain_enemy_fragment_models_angle_keys_05),
};

NJS_MOTION cannons_core_tails_chain_enemy_fragment_models_motion_01 = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_fragment_models_motion_01.inc"
    cannons_core_tails_chain_enemy_fragment_models_motion_01_fields_0(cannons_core_tails_chain_enemy_fragment_models_01_motion_tracks)
};

Sint16 chain_enemy_signed_halfword_14[438] = {
ASSET_chain_enemy_signed_halfword_14
};

CnkDiffuseStream72 cannons_core_tails_chain_enemy_fragment_models_vertex_commands_01 = {
ASSET_cannons_core_tails_chain_enemy_fragment_models_vertex_commands_01
};

NJS_CNK_MODEL chain_enemy_chunk_model_04 = {
#include "assets/stg36D/chain_enemy_chunk_model_04.inc"
    chain_enemy_chunk_model_04_fields_0((Sint32*)&cannons_core_tails_chain_enemy_fragment_models_vertex_commands_01, chain_enemy_signed_halfword_14)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_31 = {
#include "assets/stg36D/chain_enemy_chunk_object_31.inc"
    chain_enemy_chunk_object_31_fields_0(&chain_enemy_chunk_model_04, NULL, NULL)
};

Sint16 chain_enemy_signed_halfword_15[430] = {
ASSET_chain_enemy_signed_halfword_15
};

CnkDiffuseStream74 cannons_core_tails_chain_enemy_fragment_models_vertex_commands_02 = {
ASSET_cannons_core_tails_chain_enemy_fragment_models_vertex_commands_02
};

NJS_CNK_MODEL chain_enemy_chunk_model_05 = {
#include "assets/stg36D/chain_enemy_chunk_model_05.inc"
    chain_enemy_chunk_model_05_fields_0((Sint32*)&cannons_core_tails_chain_enemy_fragment_models_vertex_commands_02, chain_enemy_signed_halfword_15)
};

Sint16 chain_enemy_signed_halfword_16[456] = {
ASSET_chain_enemy_signed_halfword_16
};

CnkDiffuseStream58 cannons_core_tails_chain_enemy_fragment_models_vertex_commands_03 = {
ASSET_cannons_core_tails_chain_enemy_fragment_models_vertex_commands_03
};

NJS_CNK_MODEL chain_enemy_chunk_model_06 = {
#include "assets/stg36D/chain_enemy_chunk_model_06.inc"
    chain_enemy_chunk_model_06_fields_0((Sint32*)&cannons_core_tails_chain_enemy_fragment_models_vertex_commands_03, chain_enemy_signed_halfword_16)
};

Sint16 cannons_core_tails_chain_enemy_fragment_models_01_model_polygon_commands[440] = {
ASSET_cannons_core_tails_chain_enemy_fragment_models_01_model_polygon_commands
};

CnkNormalStream43 cannons_core_tails_chain_enemy_fragment_models_vertex_commands_04 = {
ASSET_cannons_core_tails_chain_enemy_fragment_models_vertex_commands_04
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_fragment_models_01_model = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_fragment_models_01_model.inc"
    cannons_core_tails_chain_enemy_fragment_models_01_model_fields_0((Sint32*)&cannons_core_tails_chain_enemy_fragment_models_vertex_commands_04, cannons_core_tails_chain_enemy_fragment_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_fragment_models_object_01 = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_fragment_models_object_01.inc"
    cannons_core_tails_chain_enemy_fragment_models_object_01_fields_0(&cannons_core_tails_chain_enemy_fragment_models_01_model, NULL, NULL)
};

Sint16 cannons_core_tails_chain_enemy_fragment_models_02_model_polygon_commands[494] = {
ASSET_cannons_core_tails_chain_enemy_fragment_models_02_model_polygon_commands
};

CnkNormalStream55 cannons_core_tails_chain_enemy_fragment_models_vertex_commands_05 = {
ASSET_cannons_core_tails_chain_enemy_fragment_models_vertex_commands_05
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_fragment_models_02_model = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_fragment_models_02_model.inc"
    cannons_core_tails_chain_enemy_fragment_models_02_model_fields_0((Sint32*)&cannons_core_tails_chain_enemy_fragment_models_vertex_commands_05, cannons_core_tails_chain_enemy_fragment_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_fragment_models_object_02 = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_fragment_models_object_02.inc"
    cannons_core_tails_chain_enemy_fragment_models_object_02_fields_0(&cannons_core_tails_chain_enemy_fragment_models_02_model, &cannons_core_tails_chain_enemy_fragment_models_object_01, NULL)
};

Sint16 cannons_core_tails_chain_enemy_fragment_models_03_model_polygon_commands[308] = {
ASSET_cannons_core_tails_chain_enemy_fragment_models_03_model_polygon_commands
};

CnkNormalStream36 cannons_core_tails_chain_enemy_fragment_models_vertex_commands_06 = {
ASSET_cannons_core_tails_chain_enemy_fragment_models_vertex_commands_06
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_fragment_models_03_model = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_fragment_models_03_model.inc"
    cannons_core_tails_chain_enemy_fragment_models_03_model_fields_0((Sint32*)&cannons_core_tails_chain_enemy_fragment_models_vertex_commands_06, cannons_core_tails_chain_enemy_fragment_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_fragment_models_object_03 = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_fragment_models_object_03.inc"
    cannons_core_tails_chain_enemy_fragment_models_object_03_fields_0(&cannons_core_tails_chain_enemy_fragment_models_03_model, NULL, &cannons_core_tails_chain_enemy_fragment_models_object_02)
};

Sint16 cannons_core_tails_chain_enemy_fragment_models_04_model_polygon_commands[114] = {
ASSET_cannons_core_tails_chain_enemy_fragment_models_04_model_polygon_commands
};

CnkNormalStream11 cannons_core_tails_chain_enemy_fragment_models_vertex_commands_07 = {
ASSET_cannons_core_tails_chain_enemy_fragment_models_vertex_commands_07
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_fragment_models_04_model = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_fragment_models_04_model.inc"
    cannons_core_tails_chain_enemy_fragment_models_04_model_fields_0((Sint32*)&cannons_core_tails_chain_enemy_fragment_models_vertex_commands_07, cannons_core_tails_chain_enemy_fragment_models_04_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_chain_enemy_fragment_models_object_04 = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_fragment_models_object_04.inc"
    cannons_core_tails_chain_enemy_fragment_models_object_04_fields_0(&cannons_core_tails_chain_enemy_fragment_models_04_model, &cannons_core_tails_chain_enemy_fragment_models_object_03, NULL)
};

Sint16 chain_enemy_signed_halfword_17[554] = {
ASSET_chain_enemy_signed_halfword_17
};

CnkNormalStream68 cannons_core_tails_chain_enemy_fragment_models_vertex_commands_08 = {
ASSET_cannons_core_tails_chain_enemy_fragment_models_vertex_commands_08
};

NJS_CNK_MODEL cannons_core_tails_chain_enemy_fragment_models_model_05 = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_fragment_models_model_05.inc"
    cannons_core_tails_chain_enemy_fragment_models_model_05_fields_0((Sint32*)&cannons_core_tails_chain_enemy_fragment_models_vertex_commands_08, chain_enemy_signed_halfword_17)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_32 = {
#include "assets/stg36D/chain_enemy_chunk_object_32.inc"
    chain_enemy_chunk_object_32_fields_0(&cannons_core_tails_chain_enemy_fragment_models_model_05, &cannons_core_tails_chain_enemy_fragment_models_object_04, NULL)
};

NJS_MKEY_A cannons_core_tails_chain_enemy_fragment_models_angle_keys_06[3] = {
ASSET_cannons_core_tails_chain_enemy_fragment_models_angle_keys_06
};

NJS_MKEY_A cannons_core_tails_chain_enemy_fragment_models_angle_keys_07[3] = {
ASSET_cannons_core_tails_chain_enemy_fragment_models_angle_keys_07
};

NJS_MKEY_A cannons_core_tails_chain_enemy_fragment_models_angle_keys_08[3] = {
ASSET_cannons_core_tails_chain_enemy_fragment_models_angle_keys_08
};

NJS_MDATA2 cannons_core_tails_chain_enemy_fragment_models_02_motion_tracks[5] = {
#include "assets/stg36D/cannons/core_tails_chain_enemy_fragment_models_02_motion_tracks.inc"
    core_tails_chain_enemy_fragment_models_02_motion_tracks_fields_0(cannons_core_tails_chain_enemy_fragment_models_angle_keys_06, cannons_core_tails_chain_enemy_fragment_models_angle_keys_07, cannons_core_tails_chain_enemy_fragment_models_angle_keys_08),
};

NJS_MOTION cannons_core_tails_chain_enemy_fragment_models_motion_02 = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_fragment_models_motion_02.inc"
    cannons_core_tails_chain_enemy_fragment_models_motion_02_fields_0(cannons_core_tails_chain_enemy_fragment_models_02_motion_tracks)
};

NJS_VECTOR cannons_core_tails_chain_enemy_fragment_models_shape_keys_shape[68] = {
ASSET_cannons_core_tails_chain_enemy_fragment_models_shape_keys_shape
};

NJS_VECTOR cannons_core_tails_chain_enemy_fragment_models_shape_keys_shape_01[68] = {
ASSET_cannons_core_tails_chain_enemy_fragment_models_shape_keys_shape_01
};

NJS_VECTOR cannons_core_tails_chain_enemy_fragment_models_shape_keys_shape_02[68] = {
ASSET_cannons_core_tails_chain_enemy_fragment_models_shape_keys_shape_02
};

NJS_MKEY_P cannons_core_tails_chain_enemy_fragment_models_shape_keys[3] = {
#include "assets/stg36D/cannons_core_tails_chain_enemy_fragment_models_shape_keys.inc"
    { cannons_core_tails_chain_enemy_fragment_models_shape_keys_fields_0(cannons_core_tails_chain_enemy_fragment_models_shape_keys_shape) },
    { cannons_core_tails_chain_enemy_fragment_models_shape_keys_fields_1(cannons_core_tails_chain_enemy_fragment_models_shape_keys_shape_01) },
    { cannons_core_tails_chain_enemy_fragment_models_shape_keys_fields_2(cannons_core_tails_chain_enemy_fragment_models_shape_keys_shape_02) },
};

NJS_MDATA2 cannons_core_tails_chain_enemy_fragment_models_motion_tracks_03[5] = {
#include "assets/stg36D/cannons/core_tails_chain_enemy_fragment_models_motion_tracks_03.inc"
    core_tails_chain_enemy_fragment_models_motion_tracks_03_fields_0(cannons_core_tails_chain_enemy_fragment_models_shape_keys),
};

NJS_MOTION chain_enemy_motion_16 = {
#include "assets/stg36D/chain_enemy_motion_16.inc"
    chain_enemy_motion_16_fields_0(cannons_core_tails_chain_enemy_fragment_models_motion_tracks_03)
};

#undef CNK_CACHE_POLYGONS
#undef CNK_COLOR
#undef CNK_COLOR32
#undef CNK_COMMAND_ALIGN
#undef CNK_DRAW_CACHED_POLYGONS
#undef CNK_INDEX_UV
#undef CNK_MATERIAL
#undef CNK_STRIPS
#undef CNK_STRIP_LENGTH
#undef CNK_TEXTURE
#undef CNK_VERTEX_HEADER
#undef CNK_VERTEX_RANGE
#undef cannons_core_rouge_rouge_weighted_chain_enemy_model
#undef cannons_core_rouge_rouge_weighted_chain_enemy_vertices
#undef cannons_core_rouge_vertex_models_object_08
