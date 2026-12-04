#include "assets/stg44D/path_bomber_variant_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

extern Sint16 kumi_enemy_signed_halfword_02[172];
extern NJS_CNK_OBJECT mad_space_path_bomber_gun_meshes_object;

CnkNormalStream16 mad_space_path_bomber_variant_meshes_vertices_01 = {
ASSET_mad_space_path_bomber_variant_meshes_vertices_01
};

NJS_CNK_MODEL mad_space_path_bomber_variant_meshes_01_model = {
#include "assets/stg44D/mad_space_path_bomber_variant_meshes_01_model.inc"
    mad_space_path_bomber_variant_meshes_01_model_fields_0((Sint32*)&mad_space_path_bomber_variant_meshes_vertices_01, kumi_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT mad_space_path_bomber_variant_meshes_object_01 = {
#include "assets/stg44D/mad_space_path_bomber_variant_meshes_object_01.inc"
    mad_space_path_bomber_variant_meshes_object_01_fields_0(&mad_space_path_bomber_variant_meshes_01_model, NULL, &mad_space_path_bomber_gun_meshes_object)
};

Sint16 kumi_enemy_signed_halfword_03[276] = {
ASSET_kumi_enemy_signed_halfword_03
};

CnkNormalStream24 mad_space_path_bomber_variant_meshes_vertices_02 = {
ASSET_mad_space_path_bomber_variant_meshes_vertices_02
};

NJS_CNK_MODEL mad_space_path_bomber_variant_meshes_02_model = {
#include "assets/stg44D/mad_space_path_bomber_variant_meshes_02_model.inc"
    mad_space_path_bomber_variant_meshes_02_model_fields_0((Sint32*)&mad_space_path_bomber_variant_meshes_vertices_02, kumi_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT mad_space_path_bomber_variant_meshes_object_02 = {
#include "assets/stg44D/mad_space_path_bomber_variant_meshes_object_02.inc"
    mad_space_path_bomber_variant_meshes_object_02_fields_0(&mad_space_path_bomber_variant_meshes_02_model, NULL, &mad_space_path_bomber_variant_meshes_object_01)
};

#include "assets/stg44D/path_bomber_model_pai.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[49];
    Uint32 end;
} CnkNormalStream49;
size_assert(CnkNormalStream49, 1188);

extern NJS_CNK_OBJECT mad_space_path_bomber_variant_meshes_object_02;

Sint16 kumi_enemy_halfword_values_01[536] = {
ASSET_kumi_enemy_halfword_values_01
};

CnkNormalStream49 mad_space_path_bomber_model_pair_vertices = {
ASSET_mad_space_path_bomber_model_pair_vertices
};

NJS_CNK_MODEL mad_space_path_bomber_model_pair_model = {
#include "assets/stg44D/mad_space_path_bomber_model_pair_model.inc"
    mad_space_path_bomber_model_pair_model_fields_0((Sint32*)&mad_space_path_bomber_model_pair_vertices, kumi_enemy_halfword_values_01)
};

NJS_CNK_OBJECT mad_space_path_bomber_model_pair_object = {
#include "assets/stg44D/mad_space_path_bomber_model_pair_object.inc"
    mad_space_path_bomber_model_pair_object_fields_0(&mad_space_path_bomber_model_pair_model, NULL, &mad_space_path_bomber_variant_meshes_object_02)
};

typedef struct {
    Uint16 index;
    NJS_TEX uv;
} ChunkTexVertex;
size_assert(ChunkTexVertex, 6);

typedef struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip7;
    } strips0;
    Uint16 end;
} PathBomberPolygonProgram;
size_assert(PathBomberPolygonProgram, 188);

PathBomberPolygonProgram kumi_enemy_halfword_values_02 = {
ASSET_kumi_enemy_halfword_values_02
};

#include "assets/stg44D/f003_secondary_ninja.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;


extern NJS_CNK_OBJECT mad_space_path_bomber_model_pair_object;
extern CnkNormalStream9 mad_space_secondary_ninja_model_vertices;
extern NJS_CNK_MODEL mad_space_secondary_ninja_model_model;
extern NJS_CNK_OBJECT mad_space_secondary_ninja_model_object;

CnkNormalStream9 mad_space_secondary_ninja_model_vertices = {
ASSET_mad_space_secondary_ninja_model_vertices
};

NJS_CNK_MODEL mad_space_secondary_ninja_model_model = {
#include "assets/stg44D/mad_space_f003_secondary_ninja_model_model.inc"
    mad_space_f003_secondary_ninja_model_model_fields_0((Sint32*)&mad_space_secondary_ninja_model_vertices, (Sint16 *)&kumi_enemy_halfword_values_02)
};

NJS_CNK_OBJECT mad_space_secondary_ninja_model_object = {
#include "assets/stg44D/mad_space_f003_secondary_ninja_model_object.inc"
    mad_space_f003_secondary_ninja_model_object_fields_0(&mad_space_secondary_ninja_model_model, &mad_space_path_bomber_model_pair_object)
};

#ifndef __cdecl
#define __cdecl
#endif

#include "sa2b_types.h"
#include <stddef.h>
#include "samt/sonic/set.h"
#include "samt/ninja/gjmodel.h"
#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/land.h"

extern NJS_MKEY_A mad_space_secondary_ninja_model_angle_keys[3];
extern NJS_MKEY_F mad_space_secondary_ninja_model_vector_keys[3];
extern NJS_MDATA2 mad_space_secondary_ninja_model_motion_tracks[6];
extern char mad_space_f003_texture_group_enemy_01_texture_name[];
extern char mad_space_secondary_ninja_model_gun01_texture_name[6];
extern char mad_space_f003_texture_group_gun_logo001_texture_name[];
extern char mad_space_gun_num01_texture_name[];
extern NJS_TEXNAME mad_space_secondary_ninja_model_texture_names[4];

NJS_CNK_OBJECT kumi_enemy_chunk_object_01 = {
#include "assets/stg44D/kumi_enemy_chunk_object_01.inc"
    kumi_enemy_chunk_object_01_fields_0(0, &mad_space_secondary_ninja_model_object, 0)
};

NJS_MKEY_A mad_space_secondary_ninja_model_angle_keys[3] = {
ASSET_mad_space_secondary_ninja_model_angle_keys
};

NJS_MKEY_F mad_space_secondary_ninja_model_vector_keys[3] = {
ASSET_mad_space_secondary_ninja_model_vector_keys
};

NJS_MDATA2 mad_space_secondary_ninja_model_motion_tracks[6] = {
#include "assets/stg44D/mad_space_f003_secondary_ninja_model_motion_tracks.inc"
    { mad_space_f003_secondary_ninja_model_motion_tracks_fields_0(0, 0) },
    { mad_space_f003_secondary_ninja_model_motion_tracks_fields_1(0, mad_space_secondary_ninja_model_angle_keys) },
    { mad_space_f003_secondary_ninja_model_motion_tracks_fields_2(0, 0) },
    { mad_space_f003_secondary_ninja_model_motion_tracks_fields_3(0, 0) },
    { mad_space_f003_secondary_ninja_model_motion_tracks_fields_4(0, 0) },
    { mad_space_f003_secondary_ninja_model_motion_tracks_fields_5(mad_space_secondary_ninja_model_vector_keys, 0) },
};

NJS_MOTION mad_space_secondary_ninja_model_motion = {
#include "assets/stg44D/mad_space_f003_secondary_ninja_model_motion.inc"
    mad_space_f003_secondary_ninja_model_motion_fields_0(mad_space_secondary_ninja_model_motion_tracks)
};

char mad_space_secondary_ninja_model_gun01_texture_name[6] __attribute__((aligned(4))) = "gun01";

NJS_TEXNAME mad_space_secondary_ninja_model_texture_names[4] = {
#include "assets/stg44D/mad_space_f003_secondary_ninja_model_texture_names.inc"
    { mad_space_f003_secondary_ninja_model_texture_names_fields_0(mad_space_f003_texture_group_enemy_01_texture_name) },
    { mad_space_f003_secondary_ninja_model_texture_names_fields_1(mad_space_secondary_ninja_model_gun01_texture_name) },
    { mad_space_f003_secondary_ninja_model_texture_names_fields_2(mad_space_f003_texture_group_gun_logo001_texture_name) },
    { mad_space_f003_secondary_ninja_model_texture_names_fields_3(mad_space_gun_num01_texture_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg44D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(mad_space_secondary_ninja_model_texture_names)
};

#include "assets/stg44D/path_bomber_model_var.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
size_assert(CnkNormalStream42, 1020);

Sint16 mad_space_path_bomber_model_variants_polygons[366] = {
ASSET_mad_space_path_bomber_model_variants_polygons
};

CnkNormalStream42 mad_space_path_bomber_model_variants_vertices = {
ASSET_mad_space_path_bomber_model_variants_vertices
};

NJS_CNK_MODEL mad_space_path_bomber_model_variants_model = {
#include "assets/stg44D/mad_space_path_bomber_model_variants_model.inc"
    mad_space_path_bomber_model_variants_model_fields_0((Sint32*)&mad_space_path_bomber_model_variants_vertices, mad_space_path_bomber_model_variants_polygons)
};

NJS_CNK_OBJECT mad_space_path_bomber_model_variants_object = {
#include "assets/stg44D/mad_space_path_bomber_model_variants_object.inc"
    mad_space_path_bomber_model_variants_object_fields_0(&mad_space_path_bomber_model_variants_model, NULL, NULL)
};

#include "assets/stg44D/path_bomber_variant_meshes_polygon_streams.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Sint16 weight256;
    Uint16 vertex_index;
} CnkWeightedVertex;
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
extern Sint16 mad_space_kumi_linked_meshes_01_sibling_2_model_polygons[458];

/* Original stg44D .data0xDD5F8: polygons */
Sint16 mad_space_kumi_linked_meshes_01_sibling_2_model_polygons[458] = {
ASSET_path_bomber_variant_meshes_polygon_streams
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51, 1236);

extern NJS_CNK_OBJECT mad_space_path_bomber_model_variants_object;

CnkNormalStream51 mad_space_kumi_linked_meshes_01_sibling_2_model_vertices = {
ASSET_path_bomber_variant_meshes_polygon_streams_vertex_stream
};

NJS_CNK_MODEL mad_space_kumi_linked_meshes_01_sibling_2_model = {
#include "assets/stg44D/mad_space_data_semantic_remaining_000dd5f8_000dd98c_model.inc"
    mad_space_data_semantic_remaining_000dd5f8_000dd98c_model_fields_0((Sint32*)&mad_space_kumi_linked_meshes_01_sibling_2_model_vertices, mad_space_kumi_linked_meshes_01_sibling_2_model_polygons)
};

NJS_CNK_OBJECT mad_space_kumi_linked_meshes_01_sibling_2 = {
#include "assets/stg44D/mad_space_data_semantic_remaining_000dd5f8_000dd98c_object.inc"
    mad_space_data_semantic_remaining_000dd5f8_000dd98c_object_fields_0(&mad_space_kumi_linked_meshes_01_sibling_2_model, NULL, &mad_space_path_bomber_model_variants_object)
};

#include "assets/stg44D/path_bomber_variant_meshes_vertex_streams.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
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
extern Sint16 mad_space_kumi_linked_meshes_01_sibling_model_polygons[218];

/* Original stg44D .data0xDDEB0: polygons */
Sint16 mad_space_kumi_linked_meshes_01_sibling_model_polygons[218] = {
ASSET_path_bomber_variant_meshes_vertex_streams_polygon_stream
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
size_assert(CnkNormalStream25,612);

extern NJS_CNK_OBJECT mad_space_kumi_linked_meshes_01_sibling_2;
extern CnkNormalStream25 mad_space_kumi_linked_meshes_01_sibling_model_vertices;
extern NJS_CNK_MODEL mad_space_kumi_linked_meshes_01_sibling_model;
extern NJS_CNK_OBJECT mad_space_kumi_linked_meshes_01_sibling_chunk_object;

CnkNormalStream25 mad_space_kumi_linked_meshes_01_sibling_model_vertices = {
ASSET_path_bomber_variant_meshes_vertex_streams
};

NJS_CNK_MODEL mad_space_kumi_linked_meshes_01_sibling_model = {
#include "assets/stg44D/mad_space_data_semantic_remaining_000ddeb0_000de064_model.inc"
    mad_space_data_semantic_remaining_000ddeb0_000de064_model_fields_0((Sint32*)&mad_space_kumi_linked_meshes_01_sibling_model_vertices, mad_space_kumi_linked_meshes_01_sibling_model_polygons)
};

NJS_CNK_OBJECT mad_space_kumi_linked_meshes_01_sibling_chunk_object = {
#include "assets/stg44D/mad_space_data_semantic_remaining_000ddeb0_000de064_object.inc"
    mad_space_data_semantic_remaining_000ddeb0_000de064_object_fields_0(&mad_space_kumi_linked_meshes_01_sibling_model, NULL, &mad_space_kumi_linked_meshes_01_sibling_2)
};

#include "assets/stg44D/kumi_linked_meshes.inc"

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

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
#define CNK_COMMAND_ALIGN 0

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */






typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];

typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];

typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];

typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];

typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];

typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];

typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];

/* A zero halfword completes the serialized command's required word boundary. */

extern Sint16 mad_space_kumi_linked_meshes_polygons_01[276];

/* Original stg44D .data0xDE318: polygons */
Sint16 mad_space_kumi_linked_meshes_polygons_01[276] = {
ASSET_mad_space_kumi_linked_meshes_polygons_01
};


size_assert(CnkNormalStream24, 588);


size_assert(CnkNormalStream49, 1188);

extern NJS_CNK_OBJECT mad_space_kumi_linked_meshes_01_sibling_chunk_object;

CnkNormalStream24 mad_space_kumi_linked_meshes_vertices_01 = {
ASSET_mad_space_kumi_linked_meshes_vertices_01
};

NJS_CNK_MODEL mad_space_kumi_linked_meshes_01_model = {
#include "assets/stg44D/mad_space_kumi_linked_meshes_01_model.inc"
    mad_space_kumi_linked_meshes_01_model_fields_0((Sint32*)&mad_space_kumi_linked_meshes_vertices_01, mad_space_kumi_linked_meshes_polygons_01)
};

NJS_CNK_OBJECT mad_space_kumi_linked_meshes_object_01 = {
#include "assets/stg44D/mad_space_kumi_linked_meshes_object_01.inc"
    mad_space_kumi_linked_meshes_object_01_fields_0(&mad_space_kumi_linked_meshes_01_model, NULL, &mad_space_kumi_linked_meshes_01_sibling_chunk_object)
};

Sint16 mad_space_kumi_linked_meshes_polygons_02[536] = {
ASSET_mad_space_kumi_linked_meshes_polygons_02
};

CnkNormalStream49 mad_space_kumi_linked_meshes_vertices_02 = {
ASSET_mad_space_kumi_linked_meshes_vertices_02
};

NJS_CNK_MODEL mad_space_kumi_linked_meshes_02_model = {
#include "assets/stg44D/mad_space_kumi_linked_meshes_02_model.inc"
    mad_space_kumi_linked_meshes_02_model_fields_0((Sint32*)&mad_space_kumi_linked_meshes_vertices_02, mad_space_kumi_linked_meshes_polygons_02)
};

NJS_CNK_OBJECT mad_space_kumi_linked_meshes_object_02 = {
#include "assets/stg44D/mad_space_kumi_linked_meshes_object_02.inc"
    mad_space_kumi_linked_meshes_object_02_fields_0(&mad_space_kumi_linked_meshes_02_model, NULL, &mad_space_kumi_linked_meshes_object_01)
};

#include "assets/stg44D/path_bomber_variant_meshes_part_02.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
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
extern Sint16 mad_space_kumi_enemy_chunk_object_02_child_object_model_polygon_stream[94];

/* Original stg44D .data0xDF100: polygons */
Sint16 mad_space_kumi_enemy_chunk_object_02_child_object_model_polygon_stream[94] = {
ASSET_path_bomber_variant_meshes_part_02_polygon_stream
};

size_assert(CnkNormalStream9, 228);

extern NJS_CNK_OBJECT mad_space_kumi_linked_meshes_object_02;

CnkNormalStream9 mad_space_kumi_enemy_chunk_object_02_child_object_model_vertex_stream = {
ASSET_path_bomber_variant_meshes_part_02_vertex_stream
};

NJS_CNK_MODEL mad_space_kumi_enemy_chunk_object_02_child_object_model = {
#include "assets/stg44D/mad_space_data_semantic_remaining_000df100_000df1bc_model.inc"
    mad_space_data_semantic_remaining_000df100_000df1bc_model_fields_0((Sint32*)&mad_space_kumi_enemy_chunk_object_02_child_object_model_vertex_stream, mad_space_kumi_enemy_chunk_object_02_child_object_model_polygon_stream)
};

NJS_CNK_OBJECT mad_space_kumi_enemy_chunk_object_02_child_object = {
#include "assets/stg44D/mad_space_data_semantic_remaining_000df100_000df1bc_object.inc"
    mad_space_data_semantic_remaining_000df100_000df1bc_object_fields_0(&mad_space_kumi_enemy_chunk_object_02_child_object_model, NULL, &mad_space_kumi_linked_meshes_object_02)
};

#include "assets/stg44D/path_bomber_secondary.inc"

#include "samt/core.h"

#ifndef __cdecl
#define __cdecl
#endif

#include "sa2b_types.h"
#include <stddef.h>
#include "samt/ninja/njmotion.h"
#include "samt/sonic/set.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njtexture.h"

extern NJS_CNK_OBJECT mad_space_kumi_enemy_chunk_object_02_child_object;
extern NJS_MKEY_A mad_space_path_bomber_secondary_motion_and_model_angle_keys[3];
extern NJS_MKEY_F mad_space_path_bomber_secondary_motion_and_model_vector_keys_01[3];
extern NJS_MDATA2 mad_space_path_bomber_secondary_motion_and_model_01_motion_tracks[7];
extern NJS_MKEY_F mad_space_path_bomber_secondary_motion_and_model_vector_keys_02[5];
extern NJS_MKEY_F mad_space_path_bomber_secondary_motion_and_model_vector_keys_03[5];
extern NJS_MDATA2 mad_space_path_bomber_secondary_motion_and_model_02_motion_tracks[7];
extern char mad_space_f003_texture_group_enemy_01_texture_name[];
extern char mad_space_f003_texture_group_gun_logo001_texture_name[];
extern char mad_space_gun_num01_texture_name[];
extern char mad_space_secondary_ninja_model_gun01_texture_name[];
extern NJS_TEXNAME mad_space_path_bomber_secondary_motion_and_model_texture_names[4];

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg44D/kumi_enemy_chunk_object_02.inc"
    kumi_enemy_chunk_object_02_fields_0(0, &mad_space_kumi_enemy_chunk_object_02_child_object, 0)
};

NJS_MKEY_A mad_space_path_bomber_secondary_motion_and_model_angle_keys[3] = {
ASSET_mad_space_path_bomber_secondary_motion_and_model_angle_keys
};

NJS_MKEY_F mad_space_path_bomber_secondary_motion_and_model_vector_keys_01[3] = {
ASSET_mad_space_path_bomber_secondary_motion_and_model_vector_keys_01
};

NJS_MDATA2 mad_space_path_bomber_secondary_motion_and_model_01_motion_tracks[7] = {
#include "assets/stg44D/mad_space/path_bomber_secondary_motion_and_model_01_motion_tracks.inc"
    path_bomber_secondary_motion_and_model_01_motion_tracks_fields_0(mad_space_path_bomber_secondary_motion_and_model_angle_keys, mad_space_path_bomber_secondary_motion_and_model_vector_keys_01),
};

NJS_MOTION mad_space_path_bomber_secondary_motion_and_model_motion_01 = {
#include "assets/stg44D/mad_space_path_bomber_secondary_motion_and_model_motion_01.inc"
    mad_space_path_bomber_secondary_motion_and_model_motion_01_fields_0(mad_space_path_bomber_secondary_motion_and_model_01_motion_tracks)
};

NJS_MKEY_F mad_space_path_bomber_secondary_motion_and_model_vector_keys_02[5] = {
ASSET_mad_space_path_bomber_secondary_motion_and_model_vector_keys_02
};

NJS_MKEY_F mad_space_path_bomber_secondary_motion_and_model_vector_keys_03[5] = {
ASSET_mad_space_path_bomber_secondary_motion_and_model_vector_keys_03
};

NJS_MDATA2 mad_space_path_bomber_secondary_motion_and_model_02_motion_tracks[7] = {
#include "assets/stg44D/mad_space/path_bomber_secondary_motion_and_model_02_motion_tracks.inc"
    path_bomber_secondary_motion_and_model_02_motion_tracks_fields_0(mad_space_path_bomber_secondary_motion_and_model_vector_keys_02, mad_space_path_bomber_secondary_motion_and_model_vector_keys_03),
};

NJS_MOTION mad_space_path_bomber_secondary_motion_and_model_motion_02 = {
#include "assets/stg44D/mad_space_path_bomber_secondary_motion_and_model_motion_02.inc"
    mad_space_path_bomber_secondary_motion_and_model_motion_02_fields_0(mad_space_path_bomber_secondary_motion_and_model_02_motion_tracks)
};

NJS_TEXNAME mad_space_path_bomber_secondary_motion_and_model_texture_names[4] = {
    { mad_space_f003_texture_group_enemy_01_texture_name, 0x00000000u, 0x00000000u },
    { mad_space_secondary_ninja_model_gun01_texture_name, 0x00000000u, 0x00000000u },
    { mad_space_f003_texture_group_gun_logo001_texture_name, 0x00000000u, 0x00000000u },
    { mad_space_gun_num01_texture_name, 0x00000000u, 0x00000000u },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg44D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(mad_space_path_bomber_secondary_motion_and_model_texture_names)
};

#include "assets/stg44D/kumi_model_variants.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

size_assert(CnkNormalStream42, 1020);

Sint16 mad_space_kumi_model_variants_polygons[366] = {
ASSET_mad_space_kumi_model_variants_polygons
};

CnkNormalStream42 mad_space_kumi_model_variants_vertices = {
ASSET_mad_space_kumi_model_variants_vertices
};

NJS_CNK_MODEL mad_space_kumi_model_variants_model = {
#include "assets/stg44D/mad_space_kumi_model_variants_model.inc"
    mad_space_kumi_model_variants_model_fields_0((Sint32*)&mad_space_kumi_model_variants_vertices, mad_space_kumi_model_variants_polygons)
};

NJS_CNK_OBJECT mad_space_kumi_model_variants_object = {
#include "assets/stg44D/mad_space_kumi_model_variants_object.inc"
    mad_space_kumi_model_variants_object_fields_0(&mad_space_kumi_model_variants_model, NULL, NULL)
};

#include "assets/stg44D/path_bomber_variant_meshes_part_03.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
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
extern Sint16 mad_space_path_bomber_attachment_sibling_model_polygons[402];

/* Original stg44D .data0xDFC80: polygons */
Sint16 mad_space_path_bomber_attachment_sibling_model_polygons[402] = {
ASSET_path_bomber_variant_meshes_part_03_polygon_stream
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
size_assert(CnkNormalStream37,900);

extern NJS_CNK_OBJECT mad_space_kumi_model_variants_object;
extern CnkNormalStream37 mad_space_path_bomber_attachment_sibling_model_vertices;
extern NJS_CNK_MODEL mad_space_path_bomber_attachment_sibling_model;
extern NJS_CNK_OBJECT mad_space_path_bomber_attachment_sibling_chunk_object;

CnkNormalStream37 mad_space_path_bomber_attachment_sibling_model_vertices = {
ASSET_path_bomber_variant_meshes_part_03_vertex_stream
};

NJS_CNK_MODEL mad_space_path_bomber_attachment_sibling_model = {
#include "assets/stg44D/mad_space_data_semantic_remaining_000dfc80_000dffa4_model.inc"
    mad_space_data_semantic_remaining_000dfc80_000dffa4_model_fields_0((Sint32*)&mad_space_path_bomber_attachment_sibling_model_vertices, mad_space_path_bomber_attachment_sibling_model_polygons)
};

NJS_CNK_OBJECT mad_space_path_bomber_attachment_sibling_chunk_object = {
#include "assets/stg44D/mad_space_data_semantic_remaining_000dfc80_000dffa4_object.inc"
    mad_space_data_semantic_remaining_000dfc80_000dffa4_object_fields_0(&mad_space_path_bomber_attachment_sibling_model, NULL, &mad_space_kumi_model_variants_object)
};

#include "samt/core.h"

#include "sa2b_types.h"
#include <stddef.h>

extern NJS_CNK_OBJECT mad_space_path_bomber_attachment_sibling_chunk_object;

NJS_CNK_OBJECT mad_space_path_bomber_attachment_object_object = {
#include "assets/stg44D/mad_space_path_bomber_attachment_object_object.inc"
    mad_space_path_bomber_attachment_object_object_fields_0(0, 0, &mad_space_path_bomber_attachment_sibling_chunk_object)
};

#include "assets/stg44D/path_bomber_model_and.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

size_assert(CnkNormalStream9,228);

extern NJS_CNK_OBJECT mad_space_path_bomber_attachment_object_object;
extern Sint16 mad_space_path_bomber_model_and_collision_polygons[93];
extern CnkNormalStream9 mad_space_path_bomber_model_and_collision_vertices;
extern NJS_CNK_MODEL mad_space_path_bomber_model_and_collision_model;
extern NJS_CNK_OBJECT mad_space_path_bomber_model_and_collision_object;

Sint16 mad_space_path_bomber_model_and_collision_polygons[93] = {
ASSET_mad_space_path_bomber_model_and_collision_polygons
};

CnkNormalStream9 mad_space_path_bomber_model_and_collision_vertices = {
ASSET_mad_space_path_bomber_model_and_collision_vertices
};

NJS_CNK_MODEL mad_space_path_bomber_model_and_collision_model = {
#include "assets/stg44D/mad_space_path_bomber_model_and_collision_model.inc"
    mad_space_path_bomber_model_and_collision_model_fields_0((Sint32*)&mad_space_path_bomber_model_and_collision_vertices, mad_space_path_bomber_model_and_collision_polygons)
};

NJS_CNK_OBJECT mad_space_path_bomber_model_and_collision_object = {
#include "assets/stg44D/mad_space_path_bomber_model_and_collision_object.inc"
    mad_space_path_bomber_model_and_collision_object_fields_0(&mad_space_path_bomber_model_and_collision_model, NULL, &mad_space_path_bomber_attachment_object_object)
};

#include "assets/stg44D/kumi_second_variant_c.inc"

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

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
#define CNK_COMMAND_ALIGN 0

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */






typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];

typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];

typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];

typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];

typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];

typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];

typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];

/* A zero halfword completes the serialized command's required word boundary. */

extern Sint16 mad_space_kumi_second_variant_controls_model_polygons[276];

/* Original stg44D .data0xE05A0: polygons */
Sint16 mad_space_kumi_second_variant_controls_model_polygons[276] = {
ASSET_mad_space_kumi_second_variant_controls_model_polygons
};


size_assert(CnkNormalStream24, 588);

extern NJS_CNK_OBJECT mad_space_path_bomber_model_and_collision_object;

CnkNormalStream24 mad_space_kumi_second_variant_controls_vertices = {
ASSET_mad_space_kumi_second_variant_controls_vertices
};

NJS_CNK_MODEL mad_space_kumi_second_variant_controls_model = {
#include "assets/stg44D/mad_space_kumi_second_variant_controls_model.inc"
    mad_space_kumi_second_variant_controls_model_fields_0((Sint32*)&mad_space_kumi_second_variant_controls_vertices, mad_space_kumi_second_variant_controls_model_polygons)
};

NJS_CNK_OBJECT mad_space_kumi_second_variant_controls_object = {
#include "assets/stg44D/mad_space_kumi_second_variant_controls_object.inc"
    mad_space_kumi_second_variant_controls_object_fields_0(&mad_space_kumi_second_variant_controls_model, NULL, &mad_space_path_bomber_model_and_collision_object)
};

Sint16 mad_space_kumi_second_variant_model_polygons[598] = {
ASSET_mad_space_kumi_second_variant_model_polygons
};

#include "assets/stg44D/kumi_second_variant_m.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[56];
    Uint32 end;
} CnkNormalStream56;
size_assert(CnkNormalStream56, 1356);

extern NJS_CNK_OBJECT mad_space_kumi_second_variant_controls_object;
extern Sint16 mad_space_kumi_second_variant_model_polygons[598];

CnkNormalStream56 mad_space_kumi_second_variant_model_vertices = {
ASSET_mad_space_kumi_second_variant_model_vertices
};

NJS_CNK_MODEL mad_space_kumi_second_variant_model_model = {
#include "assets/stg44D/mad_space_kumi_second_variant_model_model.inc"
    mad_space_kumi_second_variant_model_model_fields_0((Sint32*)&mad_space_kumi_second_variant_model_vertices, mad_space_kumi_second_variant_model_polygons)
};

NJS_CNK_OBJECT mad_space_kumi_second_variant_model_object = {
#include "assets/stg44D/mad_space_kumi_second_variant_model_object.inc"
    mad_space_kumi_second_variant_model_object_fields_0(&mad_space_kumi_second_variant_model_model, NULL, &mad_space_kumi_second_variant_controls_object)
};

#include "sa2b_types.h"
#include <stddef.h>
#include "samt/core.h"
#include "samt/ninja/njcommon.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/light.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njtexture.h"

extern NJS_MKEY_A mad_space_kumi_second_variant_model_angle_keys[3];
extern NJS_MKEY_F mad_space_kumi_second_variant_model_vector_keys[3];
extern NJS_MDATA2 mad_space_kumi_second_variant_model_motion_tracks[7];
extern char mad_space_f003_texture_group_enemy_01_texture_name[];
extern char mad_space_kumi_second_variant_model_sikake_01_128_texture_name[];
extern NJS_TEXNAME mad_space_kumi_second_variant_model_texture_names[2];

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg44D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(0, &mad_space_kumi_second_variant_model_object, 0)
};

NJS_MKEY_A mad_space_kumi_second_variant_model_angle_keys[3] = {
ASSET_mad_space_kumi_second_variant_model_angle_keys
};

NJS_MKEY_F mad_space_kumi_second_variant_model_vector_keys[3] = {
ASSET_mad_space_kumi_second_variant_model_vector_keys
};

NJS_MDATA2 mad_space_kumi_second_variant_model_motion_tracks[7] = {
#include "assets/stg44D/mad_space_kumi_second_variant_model_motion_tracks.inc"
    { mad_space_kumi_second_variant_model_motion_tracks_fields_0(0, 0) },
    { mad_space_kumi_second_variant_model_motion_tracks_fields_1(0, 0) },
    { mad_space_kumi_second_variant_model_motion_tracks_fields_2(0, 0) },
    { mad_space_kumi_second_variant_model_motion_tracks_fields_3(0, mad_space_kumi_second_variant_model_angle_keys) },
    { mad_space_kumi_second_variant_model_motion_tracks_fields_4(0, 0) },
    { mad_space_kumi_second_variant_model_motion_tracks_fields_5(0, 0) },
    { mad_space_kumi_second_variant_model_motion_tracks_fields_6(mad_space_kumi_second_variant_model_vector_keys, 0) },
};

NJS_MOTION mad_space_kumi_second_variant_model_motion = {
#include "assets/stg44D/mad_space_kumi_second_variant_model_motion.inc"
    mad_space_kumi_second_variant_model_motion_fields_0(mad_space_kumi_second_variant_model_motion_tracks)
};

char mad_space_kumi_second_variant_model_sikake_01_128_texture_name[] = "sikake_01_128";

NJS_TEXNAME mad_space_kumi_second_variant_model_texture_names[2] = {
#include "assets/stg44D/mad_space_kumi_second_variant_model_texture_names.inc"
    { mad_space_kumi_second_variant_model_texture_names_fields_0(mad_space_f003_texture_group_enemy_01_texture_name) },
    { mad_space_kumi_second_variant_model_texture_names_fields_1(mad_space_kumi_second_variant_model_sikake_01_128_texture_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg44D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(mad_space_kumi_second_variant_model_texture_names)
};

#include "assets/stg44D/kumi_third_variant_co.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

Sint16 mad_space_kumi_third_variant_controls_model_polygons[168] = {
ASSET_mad_space_kumi_third_variant_controls_model_polygons
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;

size_assert(CnkNormalStream17,420);

extern Sint16 mad_space_kumi_third_variant_controls_model_polygons[168];

extern CnkNormalStream17 mad_space_kumi_third_variant_controls_vertices;

extern NJS_CNK_MODEL mad_space_kumi_third_variant_controls_model;

extern NJS_CNK_OBJECT mad_space_kumi_third_variant_controls_object;

extern Sint16 mad_space_kumi_third_variant_model_polygons[649];

CnkNormalStream17 mad_space_kumi_third_variant_controls_vertices = {
ASSET_mad_space_kumi_third_variant_controls_vertices
};

NJS_CNK_MODEL mad_space_kumi_third_variant_controls_model = {
#include "assets/stg44D/mad_space_kumi_third_variant_controls_model.inc"
    mad_space_kumi_third_variant_controls_model_fields_0((Sint32*)&mad_space_kumi_third_variant_controls_vertices, mad_space_kumi_third_variant_controls_model_polygons)
};

NJS_CNK_OBJECT mad_space_kumi_third_variant_controls_object = {
#include "assets/stg44D/mad_space_kumi_third_variant_controls_object.inc"
    mad_space_kumi_third_variant_controls_object_fields_0(&mad_space_kumi_third_variant_controls_model, NULL, NULL)
};

Sint16 mad_space_kumi_third_variant_model_polygons[649] = {
ASSET_mad_space_kumi_third_variant_model_polygons
};
