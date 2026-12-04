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

#include "assets/stg46D/ground_enemy_variant.inc"

#include "OBJECT/chunk_geometry.h"
#include "include/MAIN/chunk_texture_animation.h"
#include "samt/ninja/njmotion.h"

size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

extern Sint16 groundEnemyVariantPolygonCommands[184];
extern NJS_CNK_OBJECT pumpkin_hill_ground_enemy_uv_models_chunk_objects;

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

CnkNormalStream28 dry_lagoon_2p_ground_enemy_variant_vertices_01 = {
ASSET_dry_lagoon_2p_ground_enemy_variant_vertices_01
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_03 = {
#include "assets/stg46D/textured_ground_enemy_chunk_model_03.inc"
    textured_ground_enemy_chunk_model_03_fields_0((Sint32 *)&dry_lagoon_2p_ground_enemy_variant_vertices_01, groundEnemyVariantPolygonCommands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03 = {
#include "assets/stg46D/textured_ground_enemy_chunk_object_03.inc"
    textured_ground_enemy_chunk_object_03_fields_0(&textured_ground_enemy_chunk_model_03, &pumpkin_hill_ground_enemy_uv_models_chunk_objects, NULL)
};

NJS_MKEY_F dry_lagoon_2p_ground_enemy_variant_vector_keys_01[2] = {
ASSET_dry_lagoon_2p_ground_enemy_variant_vector_keys_01
};

NJS_MKEY_F dry_lagoon_2p_ground_enemy_variant_vector_keys_02[2] = {
ASSET_dry_lagoon_2p_ground_enemy_variant_vector_keys_02
};

NJS_MDATA2 dry_lagoon_2p_ground_enemy_variant_motion_tracks[6] = {
#include "assets/stg46D/dry_lagoon_2p_ground_enemy_variant_motion_tracks.inc"
    { dry_lagoon_2p_ground_enemy_variant_motion_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_2p_ground_enemy_variant_motion_tracks_fields_1(dry_lagoon_2p_ground_enemy_variant_vector_keys_01, NULL) },
    { dry_lagoon_2p_ground_enemy_variant_motion_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_2p_ground_enemy_variant_motion_tracks_fields_3(dry_lagoon_2p_ground_enemy_variant_vector_keys_02, NULL) },
    { dry_lagoon_2p_ground_enemy_variant_motion_tracks_fields_4(NULL, NULL) },
    { dry_lagoon_2p_ground_enemy_variant_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION dry_lagoon_2p_ground_enemy_variant_motion = {
#include "assets/stg46D/dry_lagoon_2p_ground_enemy_variant_motion.inc"
    dry_lagoon_2p_ground_enemy_variant_motion_fields_0(dry_lagoon_2p_ground_enemy_variant_motion_tracks)
};

GroundEnemyUvProgram dry_lagoon_2p_ground_enemy_variant_ground_enemy_uv_program = {
ASSET_dry_lagoon_2p_ground_enemy_variant_ground_enemy_uv_program
};

ChunkMaterialAnimationGC textured_ground_enemy_bytes_03 = {
#include "assets/stg46D/textured_ground_enemy_bytes_03.inc"
    textured_ground_enemy_bytes_03_fields_0(NULL, (const ChunkAnimationKeys *)&dry_lagoon_2p_ground_enemy_variant_ground_enemy_uv_program, NULL, NULL, NULL)
};

extern char textured_ground_enemy_archive_name_enemy_01[];
extern char textured_ground_enemy_archive_name_gun01[];
extern char textured_ground_enemy_archive_name_gun_logo001[];
extern char textured_ground_enemy_archive_name_enemy2[];
extern char textured_ground_enemy_archive_name_enemy3[];
extern char textured_ground_enemy_archive_name_enemy4[];

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

NJS_TEXNAME dry_lagoon_2p_ground_enemy_variant_texture_names[6] = {
#include "assets/stg46D/dry_lagoon_2p_ground_enemy_variant_texture_names.inc"
    { dry_lagoon_2p_ground_enemy_variant_texture_names_fields_0(textured_ground_enemy_archive_name_enemy_01) },
    { dry_lagoon_2p_ground_enemy_variant_texture_names_fields_1(textured_ground_enemy_archive_name_gun01) },
    { dry_lagoon_2p_ground_enemy_variant_texture_names_fields_2(textured_ground_enemy_archive_name_gun_logo001) },
    { dry_lagoon_2p_ground_enemy_variant_texture_names_fields_3(textured_ground_enemy_archive_name_enemy2) },
    { dry_lagoon_2p_ground_enemy_variant_texture_names_fields_4(textured_ground_enemy_archive_name_enemy3) },
    { dry_lagoon_2p_ground_enemy_variant_texture_names_fields_5(textured_ground_enemy_archive_name_enemy4) },
};

NJS_TEXLIST textured_ground_enemy_texture_list_02 = {
#include "assets/stg46D/textured_ground_enemy_texture_list_02.inc"
    textured_ground_enemy_texture_list_02_fields_0(dry_lagoon_2p_ground_enemy_variant_texture_names)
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
} dry_lagoon_2p_ground_enemy_variant_model_polygons = {
ASSET_dry_lagoon_2p_ground_enemy_variant_model_polygons
};

static_assert(sizeof(dry_lagoon_2p_ground_enemy_variant_model_polygons) == 352);

CnkNormalStream24 dry_lagoon_2p_ground_enemy_variant_vertices = {
ASSET_dry_lagoon_2p_ground_enemy_variant_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_ground_enemy_variant_model = {
#include "assets/stg46D/dry_lagoon_2p_ground_enemy_variant_model.inc"
    dry_lagoon_2p_ground_enemy_variant_model_fields_0((Sint32 *)&dry_lagoon_2p_ground_enemy_variant_vertices, (Sint16 *)&dry_lagoon_2p_ground_enemy_variant_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_ground_enemy_variant_object = {
#include "assets/stg46D/dry_lagoon_2p_ground_enemy_variant_object.inc"
    dry_lagoon_2p_ground_enemy_variant_object_fields_0(&dry_lagoon_2p_ground_enemy_variant_model, NULL, NULL)
};
