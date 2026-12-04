#include "OBJECT/chunk_geometry.h"

char green_forest_gun_num03_label[10] __attribute__((aligned(4))) = "gun_num03";

char green_forest_enemy_01_label_3[9] __attribute__((aligned(4))) = "enemy_01";

char green_forest_gun01_label_3[6] __attribute__((aligned(4))) = "gun01";

char green_forest_gun_logo001_label_3[12] __attribute__((aligned(4))) = "gun_logo001";

char green_forest_enemy2_label_3[7] __attribute__((aligned(4))) = "enemy2";

char green_forest_enemy3_label_2[7] __attribute__((aligned(4))) = "enemy3";

char green_forest_enemy4_label[7] __attribute__((aligned(4))) = "enemy4";

NJS_TEXNAME green_forest_ground_enemy_variant_texture_names[7] = {
    { green_forest_gun_num03_label, 0x0u, 0x0u },
    { green_forest_enemy_01_label_3, 0x0u, 0x0u },
    { green_forest_gun01_label_3, 0x0u, 0x0u },
    { green_forest_gun_logo001_label_3, 0x0u, 0x0u },
    { green_forest_enemy2_label_3, 0x0u, 0x0u },
    { green_forest_enemy3_label_2, 0x0u, 0x0u },
    { green_forest_enemy4_label, 0x0u, 0x0u }
};

NJS_TEXLIST textured_ground_enemy_texture_list_01 = {
#include "assets/stg03D/textured_ground_enemy_texture_list_01.inc"
    textured_ground_enemy_texture_list_01_fields_0(green_forest_ground_enemy_variant_texture_names)
};

#include "assets/stg03D/object_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include <OBJECT/chunk_normal_stream16.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
size_assert(CnkNormalStream22,540);
#include <OBJECT/chunk_normal_stream24.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
size_assert(CnkNormalStream28,684);
extern Sint16 green_forest_object_meshes_chunk_object_1_model_polygon_list[165];
extern CnkNormalStream24 green_forest_object_meshes_vertex_list_1;
extern NJS_CNK_MODEL green_forest_object_meshes_chunk_object_1_model;
extern NJS_CNK_OBJECT green_forest_object_meshes_chunk_object_1;
extern Sint16 green_forest_object_meshes_chunk_object_2_model_polygon_list[173];
extern CnkNormalStream22 green_forest_object_meshes_vertex_list_2;
extern NJS_CNK_MODEL green_forest_object_meshes_chunk_object_2_model;
extern NJS_CNK_OBJECT green_forest_object_meshes_chunk_object_2;
extern Sint16 green_forest_object_meshes_chunk_object_3_model_polygon_list[223];
extern CnkNormalStream24 green_forest_object_meshes_vertex_list_3;
extern NJS_CNK_MODEL green_forest_object_meshes_chunk_object_3_model;
extern NJS_CNK_OBJECT green_forest_object_meshes_chunk_object_3;
extern Sint16 green_forest_object_meshes_chunk_object_4_model_polygon_list[203];
extern CnkNormalStream22 green_forest_object_meshes_vertex_list_4;
extern NJS_CNK_MODEL green_forest_object_meshes_chunk_object_4_model;
extern NJS_CNK_OBJECT green_forest_object_meshes_chunk_object_4;
extern Sint16 green_forest_object_meshes_chunk_object_5_model_polygon_list[131];
extern CnkNormalStream16 green_forest_object_meshes_vertex_list_5;
extern NJS_CNK_MODEL green_forest_object_meshes_chunk_object_5_model;
extern NJS_CNK_OBJECT green_forest_object_meshes_chunk_object_5;
extern Sint16 green_forest_object_meshes_signed_halfwords[183];
extern CnkNormalStream28 green_forest_object_meshes_vertex_list_6;

Sint16 green_forest_object_meshes_chunk_object_1_model_polygon_list[165] = {
ASSET_green_forest_object_meshes_chunk_object_1_model_polygon_list
};

CnkNormalStream24 green_forest_object_meshes_vertex_list_1 = {
ASSET_green_forest_object_meshes_vertex_list_1
};

NJS_CNK_MODEL green_forest_object_meshes_chunk_object_1_model = {
#include "assets/stg03D/green_forest_object_meshes_chunk_object_1_model.inc"
    green_forest_object_meshes_chunk_object_1_model_fields_0((Sint32*)&green_forest_object_meshes_vertex_list_1, green_forest_object_meshes_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT green_forest_object_meshes_chunk_object_1 = {
#include "assets/stg03D/green_forest_object_meshes_chunk_object_1.inc"
    green_forest_object_meshes_chunk_object_1_fields_0(&green_forest_object_meshes_chunk_object_1_model, NULL, NULL)
};

Sint16 green_forest_object_meshes_chunk_object_2_model_polygon_list[173] = {
ASSET_green_forest_object_meshes_chunk_object_2_model_polygon_list
};

CnkNormalStream22 green_forest_object_meshes_vertex_list_2 = {
ASSET_green_forest_object_meshes_vertex_list_2
};

NJS_CNK_MODEL green_forest_object_meshes_chunk_object_2_model = {
#include "assets/stg03D/green_forest_object_meshes_chunk_object_2_model.inc"
    green_forest_object_meshes_chunk_object_2_model_fields_0((Sint32*)&green_forest_object_meshes_vertex_list_2, green_forest_object_meshes_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT green_forest_object_meshes_chunk_object_2 = {
#include "assets/stg03D/green_forest_object_meshes_chunk_object_2.inc"
    green_forest_object_meshes_chunk_object_2_fields_0(&green_forest_object_meshes_chunk_object_2_model, &green_forest_object_meshes_chunk_object_1, NULL)
};

Sint16 green_forest_object_meshes_chunk_object_3_model_polygon_list[223] = {
ASSET_green_forest_object_meshes_chunk_object_3_model_polygon_list
};

CnkNormalStream24 green_forest_object_meshes_vertex_list_3 = {
ASSET_green_forest_object_meshes_vertex_list_3
};

NJS_CNK_MODEL green_forest_object_meshes_chunk_object_3_model = {
#include "assets/stg03D/green_forest_object_meshes_chunk_object_3_model.inc"
    green_forest_object_meshes_chunk_object_3_model_fields_0((Sint32*)&green_forest_object_meshes_vertex_list_3, green_forest_object_meshes_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT green_forest_object_meshes_chunk_object_3 = {
#include "assets/stg03D/green_forest_object_meshes_chunk_object_3.inc"
    green_forest_object_meshes_chunk_object_3_fields_0(&green_forest_object_meshes_chunk_object_3_model, NULL, &green_forest_object_meshes_chunk_object_2)
};

Sint16 green_forest_object_meshes_chunk_object_4_model_polygon_list[203] = {
ASSET_green_forest_object_meshes_chunk_object_4_model_polygon_list
};

CnkNormalStream22 green_forest_object_meshes_vertex_list_4 = {
ASSET_green_forest_object_meshes_vertex_list_4
};

NJS_CNK_MODEL green_forest_object_meshes_chunk_object_4_model = {
#include "assets/stg03D/green_forest_object_meshes_chunk_object_4_model.inc"
    green_forest_object_meshes_chunk_object_4_model_fields_0((Sint32*)&green_forest_object_meshes_vertex_list_4, green_forest_object_meshes_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT green_forest_object_meshes_chunk_object_4 = {
#include "assets/stg03D/green_forest_object_meshes_chunk_object_4.inc"
    green_forest_object_meshes_chunk_object_4_fields_0(&green_forest_object_meshes_chunk_object_4_model, NULL, NULL)
};

Sint16 green_forest_object_meshes_chunk_object_5_model_polygon_list[131] = {
ASSET_green_forest_object_meshes_chunk_object_5_model_polygon_list
};

CnkNormalStream16 green_forest_object_meshes_vertex_list_5 = {
ASSET_green_forest_object_meshes_vertex_list_5
};

NJS_CNK_MODEL green_forest_object_meshes_chunk_object_5_model = {
#include "assets/stg03D/green_forest_object_meshes_chunk_object_5_model.inc"
    green_forest_object_meshes_chunk_object_5_model_fields_0((Sint32*)&green_forest_object_meshes_vertex_list_5, green_forest_object_meshes_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT green_forest_object_meshes_chunk_object_5 = {
#include "assets/stg03D/green_forest_object_meshes_chunk_object_5.inc"
    green_forest_object_meshes_chunk_object_5_fields_0(&green_forest_object_meshes_chunk_object_5_model, &green_forest_object_meshes_chunk_object_4, &green_forest_object_meshes_chunk_object_3)
};

Sint16 green_forest_object_meshes_signed_halfwords[183] = {
ASSET_green_forest_object_meshes_signed_halfwords
};

CnkNormalStream28 green_forest_object_meshes_vertex_list_6 = {
ASSET_green_forest_object_meshes_vertex_list_6
};

#include <samt/core.h>
#include <samt/ninja/njchunk.h>

extern s16 green_forest_object_meshes_signed_halfwords[];
NJS_CNK_MODEL textured_ground_enemy_chunk_model_01 = {
#include "assets/stg03D/textured_ground_enemy_chunk_model_01.inc"
    textured_ground_enemy_chunk_model_01_fields_0((Sint32 *)&green_forest_object_meshes_vertex_list_6, green_forest_object_meshes_signed_halfwords)
};

/* Keep the Stage03 bindings for the shared provider. */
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

extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01;
extern NJS_CNK_OBJECT green_forest_object_meshes_chunk_object_5;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_01;

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01 = {
#include "assets/stg24D/chain_enemy_chunk_object_30.inc"
    chain_enemy_chunk_object_30_fields_0(&textured_ground_enemy_chunk_model_01, &green_forest_object_meshes_chunk_object_5, NULL)
};

#include "assets/stg03D/ground_enemy_attack_m.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/uvcng.h"

NJS_MKEY_F green_forest_ground_enemy_attack_motion_node_1_position_keys[2] = {
ASSET_green_forest_ground_enemy_attack_motion_node_1_position_keys
};

NJS_MKEY_F green_forest_ground_enemy_attack_motion_node_3_position_keys[2] = {
ASSET_green_forest_ground_enemy_attack_motion_motion_node_3_position_keys
};

NJS_MKEY_F green_forest_ground_enemy_attack_motion_node_4_position_keys[2] = {
ASSET_green_forest_ground_enemy_attack_motion_motion_node_4_position_keys
};

NJS_MDATA2 green_forest_ground_enemy_attack_motion_tracks[6] = {
#include "assets/stg03D/green/forest_ground_enemy_attack_motion_13d1a8_motion_tracks.inc"
    forest_ground_enemy_attack_motion_13d1a8_motion_tracks_fields_0(green_forest_ground_enemy_attack_motion_node_1_position_keys, green_forest_ground_enemy_attack_motion_node_3_position_keys, green_forest_ground_enemy_attack_motion_node_4_position_keys),
};

NJS_MOTION green_forest_ground_enemy_attack_motion = {
#include "assets/stg03D/green_forest_ground_enemy_attack_motion_13d1a8_motion.inc"
    green_forest_ground_enemy_attack_motion_13d1a8_motion_fields_0(green_forest_ground_enemy_attack_motion_tracks)
};

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[12];
    } stripAt101;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[7];
    } stripAt138;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[7];
    } stripAt160;
} GroundEnemyAttackUvProgram;
size_assert(GroundEnemyAttackUvProgram, 120);

GroundEnemyAttackUvProgram green_forest_ground_enemy_attack_motion_uv_program = {
ASSET_green_forest_ground_enemy_attack_motion_uv_program
};

UVCHANGEINFO textured_ground_enemy_bytes_01 = {
#include "assets/stg03D/textured_ground_enemy_bytes_01.inc"
    textured_ground_enemy_bytes_01_fields_0(NULL, (Sint16 *)&green_forest_ground_enemy_attack_motion_uv_program, NULL, NULL, NULL)
};

#include "assets/stg03D/ground_enemy_model.inc"

#include <OBJECT/chunk_geometry.h>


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


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream25[(sizeof(CnkNormalStream25)==612)?1:-1];
extern Sint16 green_forest_chunk_geometry_stream_polygons[246];
extern CnkNormalStream25 green_forest_chunk_geometry_stream_vertices;

Sint16 green_forest_chunk_geometry_stream_polygons[246] = {
ASSET_green_forest_chunk_geometry_stream_polygons
};

CnkNormalStream25 green_forest_chunk_geometry_stream_vertices = {
ASSET_green_forest_chunk_geometry_stream_vertices
};

#include "OBJECT/chunk_geometry.h"


size_assert(CnkNormalStream25, 612);

extern Sint16 green_forest_chunk_geometry_stream_polygons[];
extern CnkNormalStream25 green_forest_chunk_geometry_stream_vertices;

NJS_CNK_MODEL green_forest_ground_enemy_model_chunk_object_model = {
#include "assets/stg03D/green_forest_ground_enemy_model_chunk_object_model.inc"
    green_forest_ground_enemy_model_chunk_object_model_fields_0((Sint32*)&green_forest_chunk_geometry_stream_vertices, green_forest_chunk_geometry_stream_polygons)
};

NJS_CNK_OBJECT green_forest_ground_enemy_model_chunk_object = {
#include "assets/stg03D/green_forest_ground_enemy_model_chunk_object.inc"
    green_forest_ground_enemy_model_chunk_object_fields_0(&green_forest_ground_enemy_model_chunk_object_model, 0, 0)
};

#include "assets/stg03D/chunk_polygons.inc"

#include "src/STAGE/shared/assets/chunk_polygons_signed_halfwords.inc"

typedef struct CnkNormalVertexList24 {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstVertex;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalVertexList24;
size_assert(CnkNormalVertexList24, 588);

CnkNormalVertexList24 green_forest_chunk_polygons_13_d7_b0_chunk_object_model_vertex_list = {
ASSET_green_forest_ground_enemy_variant_primary_mesh_chunk_object_model_vertex_list
};

NJS_CNK_MODEL green_forest_chunk_polygons_13_d7_b0_chunk_object_model = {
#include "assets/stg03D/ground_enemy_primary_chunk_object_model.inc"
    ground_enemy_primary_chunk_object_model_fields_0((Sint32*)&green_forest_chunk_polygons_13_d7_b0_chunk_object_model_vertex_list, shared_chunk_polygons_13_d7_b0_signed_halfwords)
};

NJS_CNK_OBJECT green_forest_chunk_polygons_13_d7_b0_chunk_object = {
#include "assets/stg03D/ground_enemy_primary_chunk_object.inc"
    ground_enemy_primary_chunk_object_fields_0(&green_forest_chunk_polygons_13_d7_b0_chunk_object_model, 0, 0)
};

#include "assets/stg03D/chunk_polygons_texture_names.inc"

#include "src/STAGE/shared/assets/chunk_polygons_db98_signed.inc"

extern NJS_CNK_OBJECT green_forest_chunk_polygons_13_d7_b0_chunk_object;
extern NJS_CNK_OBJECT green_forest_ground_enemy_model_chunk_object;

typedef struct CnkNormalVertexList22 {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstVertex;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalVertexList22;
size_assert(CnkNormalVertexList22, 540);

CnkNormalVertexList22 green_forest_chunk_polygons_13_db98_chunk_object_model_vertex_list = {
ASSET_green_forest_ground_enemy_variant_secondary_mesh_chunk_object_model_vertex_list
};

NJS_CNK_MODEL green_forest_chunk_polygons_13_db98_chunk_object_model = {
#include "assets/stg03D/ground_enemy_secondary_chunk_object_model.inc"
    ground_enemy_secondary_chunk_object_model_fields_0((Sint32*)&green_forest_chunk_polygons_13_db98_chunk_object_model_vertex_list, shared_chunk_polygons_13_db98_signed_halfwords)
};

NJS_CNK_OBJECT green_forest_chunk_polygons_13_db98_chunk_object = {
#include "assets/stg03D/ground_enemy_secondary_chunk_object.inc"
    ground_enemy_secondary_chunk_object_fields_0(&green_forest_chunk_polygons_13_db98_chunk_object_model, &green_forest_chunk_polygons_13_d7_b0_chunk_object, &green_forest_ground_enemy_model_chunk_object)
};

#include "assets/stg03D/ground_enemy_variant_textures.inc"
#include "assets/stg04D/ground_enemy_variant.inc"

#include <OBJECT/chunk_geometry.h>

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>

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
extern Sint16 green_forest_ground_enemy_variant_two_models_chunk_object_1_model_polygon_list[224];

/* Original stg03D .data0x13DF48: polygons */
Sint16 green_forest_ground_enemy_variant_two_models_chunk_object_1_model_polygon_list[224] = {
ASSET_green_forest_ground_enemy_variant_two_models_chunk_object_1_model_polygon_list
};
#undef CNK_COMMAND_ALIGN
#undef CNK_DRAW_CACHED_POLYGONS
#undef CNK_CACHE_POLYGONS
#undef CNK_INDEX_UV
#undef CNK_STRIP_LENGTH
#undef CNK_STRIPS
#undef CNK_TEXTURE
#undef CNK_MATERIAL
#undef CNK_COLOR
#undef CNK_VERTEX_RANGE
#undef CNK_VERTEX_HEADER

#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22) == 540) ? 1 : -1];

extern NJS_CNK_OBJECT green_forest_chunk_polygons_13_db98_chunk_object;
extern Sint16 green_forest_ground_enemy_variant_two_models_chunk_object_1_model_polygon_list[224];

CnkNormalStream24 green_forest_ground_enemy_variant_two_models_vertex_list_1 = {
ASSET_white_jungle_ground_enemy_variant_two_vertices_4
};

NJS_CNK_MODEL green_forest_ground_enemy_variant_two_models_chunk_object_1_model = {
#include "assets/stg03D/green/forest_ground_enemy_variant_two_models_chunk_object_1_model.inc"
    forest_ground_enemy_variant_two_models_chunk_object_1_model_fields_0((Sint32*)&green_forest_ground_enemy_variant_two_models_vertex_list_1, green_forest_ground_enemy_variant_two_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT green_forest_ground_enemy_variant_two_models_chunk_object_1 = {
#include "assets/stg03D/green_forest_ground_enemy_variant_two_models_chunk_object_1.inc"
    green_forest_ground_enemy_variant_two_models_chunk_object_1_fields_0(&green_forest_ground_enemy_variant_two_models_chunk_object_1_model, NULL, &green_forest_chunk_polygons_13_db98_chunk_object)
};

Sint16 green_forest_ground_enemy_variant_two_models_chunk_object_2_model_polygon_list[204] = {
ASSET_white_jungle_ground_enemy_variant_two_polygons_5
};

CnkNormalStream22 green_forest_ground_enemy_variant_two_models_vertex_list_2 = {
ASSET_white_jungle_ground_enemy_variant_two_vertices_5
};

NJS_CNK_MODEL green_forest_ground_enemy_variant_two_models_chunk_object_2_model = {
#include "assets/stg03D/green/forest_ground_enemy_variant_two_models_chunk_object_2_model.inc"
    forest_ground_enemy_variant_two_models_chunk_object_2_model_fields_0((Sint32*)&green_forest_ground_enemy_variant_two_models_vertex_list_2, green_forest_ground_enemy_variant_two_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT green_forest_ground_enemy_variant_two_models_chunk_object_2 = {
#include "assets/stg03D/green_forest_ground_enemy_variant_two_models_chunk_object_2.inc"
    green_forest_ground_enemy_variant_two_models_chunk_object_2_fields_0(&green_forest_ground_enemy_variant_two_models_chunk_object_2_model, NULL, NULL)
};

#include "assets/stg03D/ground_enemy_models_a.inc"

#include <OBJECT/chunk_geometry.h>

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>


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
extern Sint16 green_forest_ground_enemy_models_and_motions_signed_halfwords[120];

/* Original stg03D .data0x13E7A8: polygons */
Sint16 green_forest_ground_enemy_models_and_motions_signed_halfwords[120] = {
ASSET_green_forest_ground_enemy_models_and_motions_signed_halfwords
};
#undef CNK_COMMAND_ALIGN
#undef CNK_DRAW_CACHED_POLYGONS
#undef CNK_CACHE_POLYGONS
#undef CNK_INDEX_UV
#undef CNK_STRIP_LENGTH
#undef CNK_STRIPS
#undef CNK_TEXTURE
#undef CNK_MATERIAL
#undef CNK_COLOR
#undef CNK_VERTEX_RANGE
#undef CNK_VERTEX_HEADER

/* Keep the Stage03 bindings for the shared provider. */

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

extern Sint16 green_forest_ground_enemy_models_and_motions_signed_halfwords[120];
extern NJS_CNK_OBJECT green_forest_ground_enemy_variant_two_models_chunk_object_1;
extern NJS_CNK_OBJECT green_forest_ground_enemy_variant_two_models_chunk_object_2;

#include "OBJECT/chunk_normal_stream14.h"
size_assert(CnkNormalStream14, 348);

size_assert(CnkNormalStream28, 684);

CnkNormalStream14 shared_ground_enemy_models_and_motions_cnk_normal_stream14_records_2 = {
ASSET_shared_ground_enemy_models_and_motions_cnk_normal_stream14_records_2
};

NJS_CNK_MODEL green_forest_ground_enemy_models_and_motions_chunk_objects_model = {
#include "assets/stg03D/ground_enemy_models_and_motions_chunk_models.inc"
    ground_enemy_models_and_motions_chunk_models_fields_0((Sint32*)&shared_ground_enemy_models_and_motions_cnk_normal_stream14_records_2, green_forest_ground_enemy_models_and_motions_signed_halfwords)
};

NJS_CNK_OBJECT shared_ground_enemy_models_and_motions_chunk_objects = {
#include "assets/stg03D/shared_ground_enemy_models_and_motions_chunk_objects.inc"
    shared_ground_enemy_models_and_motions_chunk_objects_fields_0(&green_forest_ground_enemy_models_and_motions_chunk_objects_model, &green_forest_ground_enemy_variant_two_models_chunk_object_2, &green_forest_ground_enemy_variant_two_models_chunk_object_1)
};

Sint16 shared_ground_enemy_models_and_motions_signed_halfwords_8[184] = {
ASSET_shared_ground_enemy_models_and_motions_signed_halfwords_8
};

CnkNormalStream28 shared_ground_enemy_models_and_motions_cnk_normal_stream28_records_2 = {
ASSET_shared_ground_enemy_models_and_motions_cnk_normal_stream28_records_2
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_02 = {
#include "assets/stg03D/textured_ground_enemy_chunk_model_02.inc"
    textured_ground_enemy_chunk_model_02_fields_0((Sint32*)&shared_ground_enemy_models_and_motions_cnk_normal_stream28_records_2, shared_ground_enemy_models_and_motions_signed_halfwords_8)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02 = {
#include "assets/stg03D/textured_ground_enemy_chunk_object_02.inc"
    textured_ground_enemy_chunk_object_02_fields_0(&textured_ground_enemy_chunk_model_02, &shared_ground_enemy_models_and_motions_chunk_objects, NULL)
};

NJS_MKEY_F shared_ground_enemy_models_and_motions_float_keys_8[5] = {
ASSET_shared_ground_enemy_models_and_motions_float_keys_8
};

NJS_MKEY_F shared_ground_enemy_models_and_motions_float_keys_9[5] = {
ASSET_shared_ground_enemy_models_and_motions_float_keys_9
};

NJS_MKEY_F shared_ground_enemy_models_and_motions_float_keys_10[5] = {
ASSET_shared_ground_enemy_models_and_motions_float_keys_10
};

NJS_MKEY_F shared_ground_enemy_models_and_motions_float_keys_11[5] = {
ASSET_shared_ground_enemy_models_and_motions_float_keys_11
};

NJS_MKEY_A shared_ground_enemy_models_and_motions_angle_keys_2[5] = {
ASSET_shared_ground_enemy_models_and_motions_angle_keys_2
};

NJS_MDATA2 shared_ground_enemy_models_and_motions_motion_tracks_1_storage[7] = {
#include "assets/stg03D/shared/ground_enemy_models_and_motions_motion_tracks_1_storage.inc"
    ground_enemy_models_and_motions_motion_tracks_1_storage_fields_0(shared_ground_enemy_models_and_motions_float_keys_8, shared_ground_enemy_models_and_motions_float_keys_9, shared_ground_enemy_models_and_motions_float_keys_10, shared_ground_enemy_models_and_motions_float_keys_11, shared_ground_enemy_models_and_motions_angle_keys_2),
};

NJS_MOTION green_forest_skey0032_motion_1 = {
#include "assets/stg03D/dry_lagoon_ground_enemy_models_and_motions_motions_1.inc"
    dry_lagoon_ground_enemy_models_and_motions_motions_1_fields_0(shared_ground_enemy_models_and_motions_motion_tracks_1_storage)
};

NJS_MKEY_F shared_ground_enemy_models_and_motions_float_keys_12[2] = {
ASSET_shared_ground_enemy_models_and_motions_float_keys_12
};

NJS_MKEY_F shared_ground_enemy_models_and_motions_float_keys_13[2] = {
ASSET_shared_ground_enemy_models_and_motions_float_keys_13
};

NJS_MKEY_F shared_ground_enemy_models_and_motions_float_keys_14[2] = {
ASSET_shared_ground_enemy_models_and_motions_float_keys_14
};

NJS_MDATA2 shared_ground_enemy_models_and_motions_motion_tracks_2_storage[7] = {
#include "assets/stg03D/shared/ground_enemy_models_and_motions_motion_tracks_2_storage.inc"
    ground_enemy_models_and_motions_motion_tracks_2_storage_fields_0(shared_ground_enemy_models_and_motions_float_keys_12, shared_ground_enemy_models_and_motions_float_keys_13, shared_ground_enemy_models_and_motions_float_keys_14),
};

NJS_MOTION green_forest_skey0032_motion_2 = {
#include "assets/stg03D/dry_lagoon_ground_enemy_models_and_motions_motions_2.inc"
    dry_lagoon_ground_enemy_models_and_motions_motions_2_fields_0(shared_ground_enemy_models_and_motions_motion_tracks_2_storage)
};

#include "src/OBJECT/shared/assets/enemy/ground/ground_enemy_variant_three.inc"

#include "assets/stg03D/ground_enemy_model_mo.inc"

#include <OBJECT/chunk_geometry.h>

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_CNK_OBJECT shared_ground_enemy_variant_three_chunk_objects_8;
extern NJS_CNK_OBJECT shared_ground_enemy_variant_three_chunk_objects_9;
extern NJS_CNK_MODEL green_forest_ground_enemy_model_motion_chunk_object_model;

NJS_CNK_OBJECT green_forest_ground_enemy_model_motion_chunk_object = {
#include "assets/stg03D/green_forest_ground_enemy_model_motion_chunk_object.inc"
    green_forest_ground_enemy_model_motion_chunk_object_fields_0(&green_forest_ground_enemy_model_motion_chunk_object_model, &shared_ground_enemy_variant_three_chunk_objects_9, &shared_ground_enemy_variant_three_chunk_objects_8)
};

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>

#include <OBJECT/chunk_weighted_vertex.h>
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
extern Sint16 green_forest_ground_enemy_model_motion_signed_halfwords[184];

/* Original stg03D .data0x140608: polygons */
Sint16 green_forest_ground_enemy_model_motion_signed_halfwords[184] = {
ASSET_green_forest_ground_enemy_model_motion_signed_halfwords
};
#undef CNK_COMMAND_ALIGN
#undef CNK_DRAW_CACHED_POLYGONS
#undef CNK_CACHE_POLYGONS
#undef CNK_INDEX_UV
#undef CNK_STRIP_LENGTH
#undef CNK_STRIPS
#undef CNK_TEXTURE
#undef CNK_MATERIAL
#undef CNK_COLOR
#undef CNK_VERTEX_RANGE
#undef CNK_VERTEX_HEADER

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28) == 684) ? 1 : -1];

extern NJS_CNK_OBJECT green_forest_ground_enemy_model_motion_chunk_object;
extern Sint16 green_forest_ground_enemy_model_motion_signed_halfwords[184];

CnkNormalStream28 green_forest_ground_enemy_model_motion_vertex_list = {
ASSET_green_forest_ground_enemy_model_motion_vertex_list
};

/* Model. */
NJS_CNK_MODEL textured_ground_enemy_chunk_model_03 = {
#include "assets/stg03D/textured_ground_enemy_chunk_model_03.inc"
    textured_ground_enemy_chunk_model_03_fields_0((Sint32*)&green_forest_ground_enemy_model_motion_vertex_list, green_forest_ground_enemy_model_motion_signed_halfwords)
};

/* Object. */
NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03 = {
#include "assets/stg03D/textured_ground_enemy_chunk_object_03.inc"
    textured_ground_enemy_chunk_object_03_fields_0(&textured_ground_enemy_chunk_model_03, &green_forest_ground_enemy_model_motion_chunk_object, NULL)
};

/* Mkey f. */
NJS_MKEY_F green_forest_ground_enemy_model_motion_node_1_position_keys[2] = {
ASSET_green_forest_ground_enemy_model_motion_node_1_position_keys
};

/* Mkey f. */
NJS_MKEY_F green_forest_ground_enemy_model_motion_node_3_position_keys[2] = {
ASSET_green_forest_ground_enemy_model_motion_node_3_position_keys
};

/* Mdata2. */
NJS_MDATA2 green_forest_ground_enemy_model_motion_tracks[6] = {
#include "assets/stg03D/green_forest_ground_enemy_model_motion_tracks.inc"
    { green_forest_ground_enemy_model_motion_tracks_fields_0(NULL, NULL) },
    { green_forest_ground_enemy_model_motion_tracks_fields_1(green_forest_ground_enemy_model_motion_node_1_position_keys, NULL) },
    { green_forest_ground_enemy_model_motion_tracks_fields_2(NULL, NULL) },
    { green_forest_ground_enemy_model_motion_tracks_fields_3(green_forest_ground_enemy_model_motion_node_3_position_keys, NULL) },
    { green_forest_ground_enemy_model_motion_tracks_fields_4(NULL, NULL) },
    { green_forest_ground_enemy_model_motion_tracks_fields_5(NULL, NULL) },
};

/* Motion. */
NJS_MOTION green_forest_ground_enemy_model_motion = {
#include "assets/stg03D/green_forest_ground_enemy_model_motion.inc"
    green_forest_ground_enemy_model_motion_fields_0(green_forest_ground_enemy_model_motion_tracks)
};
