#include "assets/stg18D/signed_halfwords_02.inc"

#include "OBJECT/chunk_geometry.h"
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include <OBJECT/chunk_weighted_vertex.h>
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
extern Sint16 groundEnemyVariantPolygonCommands[184];

/* Original stg04D .data0xD90A8: polygons */
Sint16 groundEnemyVariantPolygonCommands[184] = {
ASSET_signed_halfwords_02
};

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

#include "assets/stg08D/f015_ground_enemy_variant.inc"

#include "OBJECT/chunk_geometry.h"
#include "include/MAIN/chunk_texture_animation.h"
#include "samt/ninja/njmotion.h"

size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

extern Sint16 groundEnemyVariantPolygonCommands[184];
extern NJS_CNK_OBJECT security_hall_ground_enemy_uv_models_chunk_object_5;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
size_assert(CnkNormalStream28, 684);

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[7];
} GroundEnemyUvStrip7;
size_assert(GroundEnemyUvStrip7, 32);

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[12];
} GroundEnemyUvStrip12;
size_assert(GroundEnemyUvStrip12, 52);

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    GroundEnemyUvStrip12 first;
    GroundEnemyUvStrip7 following[2];
} GroundEnemyUvProgram;
size_assert(GroundEnemyUvProgram, 120);

CnkNormalStream28 security_hall_ground_enemy_variant_vertex_list_1 = {
ASSET_security_hall_ground_enemy_variant_vertex_list_1
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_03 = {
#include "assets/stg08D/textured_ground_enemy_chunk_model_03.inc"
    textured_ground_enemy_chunk_model_03_fields_0((Sint32 *)&security_hall_ground_enemy_variant_vertex_list_1, groundEnemyVariantPolygonCommands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03 = {
#include "assets/stg08D/textured_ground_enemy_chunk_object_03.inc"
    textured_ground_enemy_chunk_object_03_fields_0(&textured_ground_enemy_chunk_model_03, &security_hall_ground_enemy_uv_models_chunk_object_5, NULL)
};

NJS_MKEY_F security_hall_ground_enemy_variant_motion_node_1_position_keys[2] = {
ASSET_security_hall_ground_enemy_variant_motion_node_1_position_keys
};

NJS_MKEY_F security_hall_ground_enemy_variant_motion_node_3_position_keys[2] = {
ASSET_security_hall_ground_enemy_variant_motion_node_3_position_keys
};

NJS_MDATA2 security_hall_ground_enemy_variant_motion_tracks[6] = {
#include "assets/stg08D/security_hall_f015_ground_enemy_variant_motion_tracks.inc"
    { security_hall_f015_ground_enemy_variant_motion_tracks_fields_0(NULL, NULL) },
    { security_hall_f015_ground_enemy_variant_motion_tracks_fields_1(security_hall_ground_enemy_variant_motion_node_1_position_keys, NULL) },
    { security_hall_f015_ground_enemy_variant_motion_tracks_fields_2(NULL, NULL) },
    { security_hall_f015_ground_enemy_variant_motion_tracks_fields_3(security_hall_ground_enemy_variant_motion_node_3_position_keys, NULL) },
    { security_hall_f015_ground_enemy_variant_motion_tracks_fields_4(NULL, NULL) },
    { security_hall_f015_ground_enemy_variant_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION security_hall_ground_enemy_variant_motion = {
#include "assets/stg08D/security_hall_f015_ground_enemy_variant_motion.inc"
    security_hall_f015_ground_enemy_variant_motion_fields_0(security_hall_ground_enemy_variant_motion_tracks)
};

GroundEnemyUvProgram security_hall_stage_resources_uv_program = {
ASSET_security_hall_stage_resources_uv_program
};

ChunkMaterialAnimationGC textured_ground_enemy_bytes_03 = {
#include "assets/stg08D/textured_ground_enemy_bytes_03.inc"
    textured_ground_enemy_bytes_03_fields_0(NULL, (const ChunkAnimationKeys *)&security_hall_stage_resources_uv_program, NULL, NULL, NULL)
};

extern char textured_ground_enemy_archive_name_enemy_01[];
extern char textured_ground_enemy_archive_name_gun01[];
extern char textured_ground_enemy_archive_name_gun_logo001[];
extern char textured_ground_enemy_archive_name_enemy2[];
extern char textured_ground_enemy_archive_name_enemy3[];
extern char textured_ground_enemy_archive_name_enemy4[];

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

NJS_TEXNAME security_hall_ground_enemy_variant_texture_names[6] = {
#include "assets/stg08D/security_hall_f015_ground_enemy_variant_texture_names.inc"
    { security_hall_f015_ground_enemy_variant_texture_names_fields_0(textured_ground_enemy_archive_name_enemy_01) },
    { security_hall_f015_ground_enemy_variant_texture_names_fields_1(textured_ground_enemy_archive_name_gun01) },
    { security_hall_f015_ground_enemy_variant_texture_names_fields_2(textured_ground_enemy_archive_name_gun_logo001) },
    { security_hall_f015_ground_enemy_variant_texture_names_fields_3(textured_ground_enemy_archive_name_enemy2) },
    { security_hall_f015_ground_enemy_variant_texture_names_fields_4(textured_ground_enemy_archive_name_enemy3) },
    { security_hall_f015_ground_enemy_variant_texture_names_fields_5(textured_ground_enemy_archive_name_enemy4) },
};

NJS_TEXLIST textured_ground_enemy_texture_list_02 = {
#include "assets/stg08D/textured_ground_enemy_texture_list_02.inc"
    textured_ground_enemy_texture_list_02_fields_0(security_hall_ground_enemy_variant_texture_names)
};

typedef struct {
    Uint16 index;
    NJS_TEX uv;
} ChunkTexVertex;
size_assert(ChunkTexVertex, 6);

struct {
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
            ChunkTexVertex vertices[4];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip7;
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture12;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip3;
    } strips1;
    Uint16 end;
} security_hall_ground_enemy_variant_chunk_object_model_polygon_list = {
ASSET_security_hall_ground_enemy_variant_chunk_object_model_polygon_list
};

static_assert(sizeof(security_hall_ground_enemy_variant_chunk_object_model_polygon_list) == 352);

CnkNormalStream24 security_hall_ground_enemy_variant_vertex_list_2 = {
ASSET_security_hall_ground_enemy_variant_vertex_list_2
};

NJS_CNK_MODEL security_hall_ground_enemy_variant_chunk_object_model = {
#include "assets/stg08D/security_hall_f015_ground_enemy_variant_chunk_object_model.inc"
    security_hall_f015_ground_enemy_variant_chunk_object_model_fields_0((Sint32 *)&security_hall_ground_enemy_variant_vertex_list_2, (Sint16 *)&security_hall_ground_enemy_variant_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_ground_enemy_variant_chunk_object = {
#include "assets/stg08D/security_hall_f015_ground_enemy_variant_chunk_object.inc"
    security_hall_f015_ground_enemy_variant_chunk_object_fields_0(&security_hall_ground_enemy_variant_chunk_object_model, NULL, NULL)
};

#include "assets/stg08D/ground_enemy_mode_one.inc"

#include <OBJECT/chunk_geometry.h>

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/land.h"
#include <stddef.h>
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */

typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];
#include <OBJECT/chunk_weighted_vertex.h>
typedef char CnkWeightedVertexLayout[(
    sizeof(CnkWeightedVertex) == 28 &&
    offsetof(CnkWeightedVertex, position) == 0 &&
    offsetof(CnkWeightedVertex, normal) == 12 &&
    offsetof(CnkWeightedVertex, weight256) == 24 &&
    offsetof(CnkWeightedVertex, vertex_index) == 26
) ? 1 : -1];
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
extern Sint16 dry_lagoon_ground_enemy_mode_1_assets_chunk_models_1_polygon_list[112];

/* Original stg18D .data0x1313F0: polygons */
Sint16 dry_lagoon_ground_enemy_mode_1_assets_chunk_models_1_polygon_list[112] = {
ASSET_lbl_18_data_1313F0
};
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
#include "OBJECT/enemy_motion_and_textured_quad_gc.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "include/MAIN/chunk_texture_animation.h"

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

typedef struct {
    Uint32 header;
    Uint16 count;
    Uint16 first;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalVertexList14;

size_assert(CnkNormalVertexList14, 0x15C);

typedef struct {
    Uint32 header;
    Uint16 count;
    Uint16 first;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalVertexList30;

size_assert(CnkNormalVertexList30, 0x2DC);

typedef struct {
    Uint32 header;
    Uint16 count;
    Uint16 first;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalVertexList16;

size_assert(CnkNormalVertexList16, 0x18C);

typedef struct {
    Uint32 header;
    Uint16 count;
    Uint16 first;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalVertexList44;

size_assert(CnkNormalVertexList44, 0x42C);

typedef struct {
    Uint32 header;
    Uint16 count;
    Uint16 first;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalVertexList28;

size_assert(CnkNormalVertexList28, 0x2AC);

size_assert(CCL_INFO, 48);

extern Sint16 dry_lagoon_ground_enemy_mode_1_assets_chunk_models_1_polygon_list[112];
extern NJS_CNK_OBJECT security_hall_ground_enemy_variant_chunk_object;

CnkNormalVertexList14 security_hall_ground_enemy_mode_one_models_chunk_object_1_model_vertex_list = {
ASSET_security_hall_ground_enemy_mode_one_models_chunk_object_1_model_vertex_list
};

NJS_CNK_MODEL security_hall_ground_enemy_mode_one_models_chunk_object_1_model = {
#include "assets/stg08D/security/hall_ground_enemy_mode_one_models_chunk_object_1_model.inc"
    hall_ground_enemy_mode_one_models_chunk_object_1_model_fields_0((Sint32*)&security_hall_ground_enemy_mode_one_models_chunk_object_1_model_vertex_list, dry_lagoon_ground_enemy_mode_1_assets_chunk_models_1_polygon_list)
};

NJS_CNK_OBJECT security_hall_ground_enemy_mode_one_models_chunk_object_1 = {
#include "assets/stg08D/security_hall_ground_enemy_mode_one_models_chunk_object_1.inc"
    security_hall_ground_enemy_mode_one_models_chunk_object_1_fields_0(&security_hall_ground_enemy_mode_one_models_chunk_object_1_model, 0, 0)
};

Sint16 security_hall_ground_enemy_mode_one_models_chunk_object_2_model_polygon_list[334] = {
ASSET_security_hall_ground_enemy_mode_one_models_chunk_object_2_model_polygon_list
};

CnkNormalVertexList30 security_hall_ground_enemy_mode_one_models_chunk_object_2_model_vertex_list = {
ASSET_security_hall_ground_enemy_mode_one_models_chunk_object_2_model_vertex_list
};

NJS_CNK_MODEL security_hall_ground_enemy_mode_one_models_chunk_object_2_model = {
#include "assets/stg08D/security/hall_ground_enemy_mode_one_models_chunk_object_2_model.inc"
    hall_ground_enemy_mode_one_models_chunk_object_2_model_fields_0((Sint32*)&security_hall_ground_enemy_mode_one_models_chunk_object_2_model_vertex_list, security_hall_ground_enemy_mode_one_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_ground_enemy_mode_one_models_chunk_object_2 = {
#include "assets/stg08D/security_hall_ground_enemy_mode_one_models_chunk_object_2.inc"
    security_hall_ground_enemy_mode_one_models_chunk_object_2_fields_0(&security_hall_ground_enemy_mode_one_models_chunk_object_2_model, 0, &security_hall_ground_enemy_mode_one_models_chunk_object_1)
};

Sint16 security_hall_ground_enemy_mode_one_models_chunk_object_3_model_polygon_list[130] = {
ASSET_security_hall_ground_enemy_mode_one_models_chunk_object_3_model_polygon_list
};

CnkNormalVertexList16 security_hall_ground_enemy_mode_one_models_chunk_object_3_model_vertex_list = {
ASSET_security_hall_ground_enemy_mode_one_models_chunk_object_3_model_vertex_list
};

NJS_CNK_MODEL security_hall_ground_enemy_mode_one_models_chunk_object_3_model = {
#include "assets/stg08D/security/hall_ground_enemy_mode_one_models_chunk_object_3_model.inc"
    hall_ground_enemy_mode_one_models_chunk_object_3_model_fields_0((Sint32*)&security_hall_ground_enemy_mode_one_models_chunk_object_3_model_vertex_list, security_hall_ground_enemy_mode_one_models_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_ground_enemy_mode_one_models_chunk_object_3 = {
#include "assets/stg08D/security_hall_ground_enemy_mode_one_models_chunk_object_3.inc"
    security_hall_ground_enemy_mode_one_models_chunk_object_3_fields_0(&security_hall_ground_enemy_mode_one_models_chunk_object_3_model, &security_hall_ground_enemy_mode_one_models_chunk_object_2, &security_hall_ground_enemy_variant_chunk_object)
};

Sint16 security_hall_ground_enemy_mode_one_models_chunk_object_4_model_polygon_list[302] = {
ASSET_security_hall_ground_enemy_mode_one_models_chunk_object_4_model_polygon_list
};

CnkNormalVertexList44 security_hall_ground_enemy_mode_one_models_chunk_object_4_model_vertex_list = {
ASSET_security_hall_ground_enemy_mode_one_models_chunk_object_4_model_vertex_list
};

NJS_CNK_MODEL security_hall_ground_enemy_mode_one_models_chunk_object_4_model = {
#include "assets/stg08D/security/hall_ground_enemy_mode_one_models_chunk_object_4_model.inc"
    hall_ground_enemy_mode_one_models_chunk_object_4_model_fields_0((Sint32*)&security_hall_ground_enemy_mode_one_models_chunk_object_4_model_vertex_list, security_hall_ground_enemy_mode_one_models_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_ground_enemy_mode_one_models_chunk_object_4 = {
#include "assets/stg08D/security_hall_ground_enemy_mode_one_models_chunk_object_4.inc"
    security_hall_ground_enemy_mode_one_models_chunk_object_4_fields_0(&security_hall_ground_enemy_mode_one_models_chunk_object_4_model, 0, &security_hall_ground_enemy_mode_one_models_chunk_object_3)
};

Sint16 security_hall_ground_enemy_mode_one_models_signed_halfwords[184] = {
ASSET_security_hall_ground_enemy_mode_one_models_signed_halfwords
};

CnkNormalVertexList28 security_hall_ground_enemy_mode_one_models_cnk_normal_vertex_list28_records = {
ASSET_security_hall_ground_enemy_mode_one_models_cnk_normal_vertex_list28_records
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_04 = {
#include "assets/stg08D/textured_ground_enemy_chunk_model_04.inc"
    textured_ground_enemy_chunk_model_04_fields_0((Sint32*)&security_hall_ground_enemy_mode_one_models_cnk_normal_vertex_list28_records, security_hall_ground_enemy_mode_one_models_signed_halfwords)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_04 = {
#include "assets/stg08D/textured_ground_enemy_chunk_object_04.inc"
    textured_ground_enemy_chunk_object_04_fields_0(&textured_ground_enemy_chunk_model_04, &security_hall_ground_enemy_mode_one_models_chunk_object_4, 0)
};

NJS_MKEY_F security_hall_ground_enemy_mode_one_models_motion_node_1_position_keys[2] = {
ASSET_security_hall_ground_enemy_mode_one_models_motion_node_1_position_keys
};

NJS_MKEY_F security_hall_ground_enemy_mode_one_models_motion_node_2_position_keys[2] = {
ASSET_security_hall_ground_enemy_mode_one_models_motion_node_2_position_keys
};

NJS_MDATA2 security_hall_ground_enemy_mode_one_models_motion_tracks[6] = {
#include "assets/stg08D/security_hall_ground_enemy_mode_one_models_motion_tracks.inc"
    { security_hall_ground_enemy_mode_one_models_motion_tracks_fields_0(NULL, NULL) },
    { security_hall_ground_enemy_mode_one_models_motion_tracks_fields_1(security_hall_ground_enemy_mode_one_models_motion_node_1_position_keys, NULL) },
    { security_hall_ground_enemy_mode_one_models_motion_tracks_fields_2(security_hall_ground_enemy_mode_one_models_motion_node_2_position_keys, NULL) },
    { security_hall_ground_enemy_mode_one_models_motion_tracks_fields_3(NULL, NULL) },
    { security_hall_ground_enemy_mode_one_models_motion_tracks_fields_4(NULL, NULL) },
    { security_hall_ground_enemy_mode_one_models_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION security_hall_ground_enemy_mode_one_models_motion = {
#include "assets/stg08D/security_hall_ground_enemy_mode_one_models_motion.inc"
    security_hall_ground_enemy_mode_one_models_motion_fields_0(security_hall_ground_enemy_mode_one_models_motion_tracks)
};

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    NJS_TEX vertices[7];
} GroundEnemyUVStrip7;

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    NJS_TEX vertices[12];
} GroundEnemyUVStrip12;

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    GroundEnemyUVStrip12 strip0;
    GroundEnemyUVStrip7 strip1;
    GroundEnemyUVStrip7 strip2;
} GroundEnemyUVProgram;

size_assert(GroundEnemyUVProgram, 120);

GroundEnemyUVProgram security_hall_ground_enemy_mode_one_models_ground_enemy_uvprogram_records = {
ASSET_security_hall_ground_enemy_mode_one_models_ground_enemy_uvprogram_records
};

ChunkMaterialAnimationGC textured_ground_enemy_resource_descriptor_01 = {
#include "assets/stg08D/textured_ground_enemy_resource_descriptor_01.inc"
    textured_ground_enemy_resource_descriptor_01_fields_0(NULL, (const ChunkAnimationKeys *)&security_hall_ground_enemy_mode_one_models_ground_enemy_uvprogram_records, NULL, NULL, NULL)
};

CCL_INFO textured_ground_enemy_collision_shapes[4] = {
ASSET_textured_ground_enemy_collision_shapes
};

extern NJS_CNK_MODEL textured_ground_enemy_model_table_01_entry_00;
extern NJS_CNK_MODEL textured_ground_enemy_model_table_01_entry_01;
extern NJS_CNK_MODEL textured_ground_enemy_model_table_01_entry_02;
extern NJS_CNK_MODEL textured_ground_enemy_model_table_01_entry_03;
extern NJS_CNK_MODEL textured_ground_enemy_model_table_01_entry_04;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_01;
extern NJS_CNK_MODEL security_hall_ground_enemy_variant_chunk_object_model;
extern NJS_CNK_MODEL security_hall_vertex_models_chunk_object_1_model;
extern NJS_CNK_MODEL security_hall_vertex_models_chunk_object_2_model;
extern NJS_CNK_MODEL security_hall_vertex_models_chunk_object_3_model;
extern NJS_CNK_MODEL security_hall_vertex_models_chunk_object_4_model;
extern NJS_CNK_MODEL security_hall_vertex_models_chunk_object_5_model;
extern NJS_CNK_MODEL security_hall_vertex_models_chunk_object_6_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_02;
extern NJS_CNK_MODEL security_hall_ground_enemy_uv_models_chunk_object_1_model;
extern NJS_CNK_MODEL security_hall_ground_enemy_uv_models_chunk_object_2_model;
extern NJS_CNK_MODEL security_hall_ground_enemy_uv_models_chunk_object_3_model;
extern NJS_CNK_MODEL security_hall_ground_enemy_uv_models_chunk_object_4_model;
extern NJS_CNK_MODEL security_hall_ground_enemy_uv_models_chunk_object_5_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_03;

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_01[7] = {
#include "assets/stg08D/textured_ground_enemy_chunk_model_pointers_01.inc"
    textured_ground_enemy_chunk_model_pointers_01_fields_0(&textured_ground_enemy_model_table_01_entry_00, &textured_ground_enemy_model_table_01_entry_01, &textured_ground_enemy_model_table_01_entry_02, &textured_ground_enemy_model_table_01_entry_03, &textured_ground_enemy_model_table_01_entry_04, &textured_ground_enemy_chunk_model_01),
};
NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg08D/textured_ground_enemy_chunk_model_pointers_02.inc"
    textured_ground_enemy_chunk_model_pointers_02_fields_0(&security_hall_ground_enemy_variant_chunk_object_model, &security_hall_ground_enemy_mode_one_models_chunk_object_1_model, &security_hall_ground_enemy_mode_one_models_chunk_object_2_model, &security_hall_ground_enemy_mode_one_models_chunk_object_3_model, &security_hall_ground_enemy_mode_one_models_chunk_object_4_model, &textured_ground_enemy_chunk_model_04),
};
NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_03[8] = {
#include "assets/stg08D/textured_ground_enemy_chunk_model_pointers_03.inc"
    textured_ground_enemy_chunk_model_pointers_03_fields_0(&security_hall_vertex_models_chunk_object_1_model, &security_hall_vertex_models_chunk_object_2_model, &security_hall_vertex_models_chunk_object_3_model, &security_hall_vertex_models_chunk_object_4_model, &security_hall_vertex_models_chunk_object_5_model, &security_hall_vertex_models_chunk_object_6_model, &textured_ground_enemy_chunk_model_02),
};
NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_04[7] = {
#include "assets/stg08D/textured_ground_enemy_chunk_model_pointers_04.inc"
    textured_ground_enemy_chunk_model_pointers_04_fields_0(&security_hall_ground_enemy_uv_models_chunk_object_1_model, &security_hall_ground_enemy_uv_models_chunk_object_2_model, &security_hall_ground_enemy_uv_models_chunk_object_3_model, &security_hall_ground_enemy_uv_models_chunk_object_4_model, &security_hall_ground_enemy_uv_models_chunk_object_5_model, &textured_ground_enemy_chunk_model_03),
};

extern NJS_MOTION shared_ground_enemy_variant_one_motions_copy;
extern NJS_MOTION security_hall_ground_enemy_model_motion_2;
extern NJS_MOTION security_hall_ground_enemy_model_motion_1;
extern NJS_MOTION security_hall_ground_enemy_variant_motion;

EnemyMotionEntry textured_ground_enemy_resource_descriptor_02[9] = {
#include "assets/stg08D/textured_ground_enemy_resource_descriptor_02.inc"
    { textured_ground_enemy_resource_descriptor_02_fields_0(&shared_ground_enemy_variant_one_motions_copy) },
    { textured_ground_enemy_resource_descriptor_02_fields_1(&shared_ground_enemy_variant_one_motions_copy) },
    { textured_ground_enemy_resource_descriptor_02_fields_2(&security_hall_ground_enemy_model_motion_2) },
    { textured_ground_enemy_resource_descriptor_02_fields_3(&security_hall_ground_enemy_model_motion_1) },
    { textured_ground_enemy_resource_descriptor_02_fields_4(&security_hall_ground_enemy_model_motion_2) },
    { textured_ground_enemy_resource_descriptor_02_fields_5(&security_hall_ground_enemy_variant_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_6(&security_hall_ground_enemy_variant_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_7(&security_hall_ground_enemy_mode_one_models_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_8(&security_hall_ground_enemy_mode_one_models_motion) },
};

char textured_ground_enemy_e_t_emitex_name[11] __attribute__((aligned(4))) = "E_T_EMITEX";
char textured_ground_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
#undef CNK_INDEX_UV
#undef CNK_STRIP_LENGTH
#undef CNK_STRIPS
#undef CNK_TEXTURE
#undef CNK_MATERIAL
#undef CNK_COLOR
