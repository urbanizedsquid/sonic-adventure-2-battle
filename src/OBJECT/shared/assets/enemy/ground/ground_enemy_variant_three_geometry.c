
/* Keep the Stage06 bindings for the shared provider. */

#include "assets/stg38D/ground_enemy_variant_three.inc"

#include "OBJECT/chunk_geometry.h"
#include "include/MAIN/chunk_texture_animation.h"

#include "OBJECT/chunk_normal_stream16.h"
size_assert(CnkNormalStream16, 396);

#include "OBJECT/kumi_chunk_streams.h"
size_assert(CnkNormalStream24, 588);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalStream36;
size_assert(CnkNormalStream36, 876);

#include "OBJECT/ground_enemy_uv_program.h"

GroundEnemyUVProgram shared_ground_enemy_variant_three_ground_enemy_uvprogram_records = {
ASSET_shared_ground_enemy_variant_three_ground_enemy_uvprogram_records
};

ChunkMaterialAnimationGC textured_ground_enemy_bytes_02 = {
#include "assets/stg38D/textured_ground_enemy_bytes_02.inc"
    textured_ground_enemy_bytes_02_fields_0(NULL, (const ChunkAnimationKeys *)&shared_ground_enemy_variant_three_ground_enemy_uvprogram_records, NULL, NULL, NULL)
};

#include <OBJECT/chunk_texture_vertex.h>

struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
        Uint32 specular;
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
} jungle_ground_enemy_variant_textures_data = {
ASSET_lbl_3_data_13F234
};

CnkNormalStream24 shared_ground_enemy_variant_three_vertex_commands_7 = {
ASSET_shared_ground_enemy_variant_three_vertex_commands_7
};

NJS_CNK_MODEL sky_rail_ground_enemy_variant_three_chunk_objects_6_model = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_variant_three_model_01.inc"
    cannons_core_knuckles_ground_enemy_variant_three_model_01_fields_0((Sint32*)&shared_ground_enemy_variant_three_vertex_commands_7, (Sint16 *)&jungle_ground_enemy_variant_textures_data)
};

NJS_CNK_OBJECT shared_ground_enemy_variant_three_chunk_objects_6 = {
#include "assets/stg38D/shared_ground_enemy_variant_three_chunk_objects_6.inc"
    shared_ground_enemy_variant_three_chunk_objects_6_fields_0(&sky_rail_ground_enemy_variant_three_chunk_objects_6_model, NULL, NULL)
};

Sint16 shared_ground_enemy_variant_three_signed_halfwords_2[154] = {
ASSET_shared_ground_enemy_variant_three_signed_halfwords_2
};

CnkNormalStream24 shared_ground_enemy_variant_three_vertex_commands_8 = {
ASSET_shared_ground_enemy_variant_three_vertex_commands_8
};

NJS_CNK_MODEL sky_rail_ground_enemy_variant_three_chunk_objects_7_model = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_variant_three_model_02.inc"
    cannons_core_knuckles_ground_enemy_variant_three_model_02_fields_0((Sint32*)&shared_ground_enemy_variant_three_vertex_commands_8, shared_ground_enemy_variant_three_signed_halfwords_2)
};

NJS_CNK_OBJECT shared_ground_enemy_variant_three_chunk_objects_7 = {
#include "assets/stg38D/shared_ground_enemy_variant_three_chunk_objects_7.inc"
    shared_ground_enemy_variant_three_chunk_objects_7_fields_0(&sky_rail_ground_enemy_variant_three_chunk_objects_7_model, NULL, NULL)
};

Sint16 shared_ground_enemy_variant_three_signed_halfwords_3[314] = {
ASSET_shared_ground_enemy_variant_three_signed_halfwords_3
};

CnkNormalStream36 shared_ground_enemy_variant_three_vertex_commands_9 = {
ASSET_shared_ground_enemy_variant_three_vertex_commands_9
};

NJS_CNK_MODEL sky_rail_ground_enemy_variant_three_chunk_objects_8_model = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_variant_three_model_03.inc"
    cannons_core_knuckles_ground_enemy_variant_three_model_03_fields_0((Sint32*)&shared_ground_enemy_variant_three_vertex_commands_9, shared_ground_enemy_variant_three_signed_halfwords_3)
};

NJS_CNK_OBJECT shared_ground_enemy_variant_three_chunk_objects_8 = {
#include "assets/stg38D/shared_ground_enemy_variant_three_chunk_objects_8.inc"
    shared_ground_enemy_variant_three_chunk_objects_8_fields_0(&sky_rail_ground_enemy_variant_three_chunk_objects_8_model, &shared_ground_enemy_variant_three_chunk_objects_7, &shared_ground_enemy_variant_three_chunk_objects_6)
};

Sint16 shared_ground_enemy_variant_three_signed_halfwords_4[138] = {
ASSET_shared_ground_enemy_variant_three_signed_halfwords_4
};

CnkNormalStream16 shared_ground_enemy_variant_three_vertex_commands_10 = {
ASSET_shared_ground_enemy_variant_three_vertex_commands_10
};

NJS_CNK_MODEL sky_rail_ground_enemy_variant_three_chunk_objects_9_model = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_variant_three_model_04.inc"
    cannons_core_knuckles_ground_enemy_variant_three_model_04_fields_0((Sint32*)&shared_ground_enemy_variant_three_vertex_commands_10, shared_ground_enemy_variant_three_signed_halfwords_4)
};

NJS_CNK_OBJECT shared_ground_enemy_variant_three_chunk_objects_9 = {
#include "assets/stg38D/shared_ground_enemy_variant_three_chunk_objects_9.inc"
    shared_ground_enemy_variant_three_chunk_objects_9_fields_0(&sky_rail_ground_enemy_variant_three_chunk_objects_9_model, NULL, NULL)
};

Sint16 cannons_core_knuckles_ground_enemy_model_motion_model_polygon_commands[132] = {
ASSET_cannons_core_knuckles_ground_enemy_model_motion_model_polygon_commands
};

CnkNormalStream16 shared_ground_enemy_variant_three_vertex_commands_11 = {
ASSET_shared_ground_enemy_variant_three_vertex_commands_11
};

NJS_CNK_MODEL sky_rail_ground_enemy_model_and_motion_keys_chunk_objects_model = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_model_motion_model.inc"
    cannons_core_knuckles_ground_enemy_model_motion_model_fields_0((Sint32*)&shared_ground_enemy_variant_three_vertex_commands_11, cannons_core_knuckles_ground_enemy_model_motion_model_polygon_commands)
};



#include "assets/stg06D/ground_enemy_variant_three.inc"

#include <OBJECT/chunk_geometry.h>


#include "OBJECT/chunk_geometry.h"

extern NJS_CNK_MODEL sky_rail_ground_enemy_model_and_motion_keys_chunk_objects_model;
extern NJS_CNK_OBJECT shared_ground_enemy_variant_three_chunk_objects_8;
extern NJS_CNK_OBJECT shared_ground_enemy_variant_three_chunk_objects_9;

NJS_CNK_OBJECT sky_rail_ground_enemy_model_and_motion_keys_chunk_objects = {
#include "assets/stg06D/gate_ground_enemy_model_motion_chunk_objects.inc"
    gate_ground_enemy_model_motion_chunk_objects_fields_0(&sky_rail_ground_enemy_model_and_motion_keys_chunk_objects_model, &shared_ground_enemy_variant_three_chunk_objects_9, &shared_ground_enemy_variant_three_chunk_objects_8)
};

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>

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
extern Sint16 groundEnemyVariantPolygonCommands[184];

/* Original stg04D .data0xD90A8: polygons */
Sint16 groundEnemyVariantPolygonCommands[184] = {
ASSET_ground_enemy_variant_three_signed_halfwords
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
#include "samt/ninja/njmotion.h"

extern NJS_CNK_OBJECT sky_rail_ground_enemy_model_and_motion_keys_chunk_objects;
extern Sint16 groundEnemyVariantPolygonCommands[];

typedef struct CnkNormalVertexList28 {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstVertex;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalVertexList28;
size_assert(CnkNormalVertexList28, 684);

CnkNormalVertexList28 sky_rail_ground_enemy_model_and_motion_keys_cnk_normal_vertex_list28_records = {
ASSET_sky_rail_ground_enemy_model_and_motion_keys_cnk_normal_vertex_list28_records
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_03 = {
#include "assets/stg06D/textured_ground_enemy_chunk_model_03.inc"
    textured_ground_enemy_chunk_model_03_fields_0((Sint32*)&sky_rail_ground_enemy_model_and_motion_keys_cnk_normal_vertex_list28_records, groundEnemyVariantPolygonCommands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03 = {
#include "assets/stg06D/textured_ground_enemy_chunk_object_03.inc"
    textured_ground_enemy_chunk_object_03_fields_0(&textured_ground_enemy_chunk_model_03, &sky_rail_ground_enemy_model_and_motion_keys_chunk_objects, 0)
};

NJS_MKEY_F sky_rail_ground_enemy_model_and_motion_keys_motion_node_1_position_keys[2] = {
ASSET_sky_rail_ground_enemy_model_and_motion_keys_motion_node_1_position_keys
};

NJS_MKEY_F sky_rail_ground_enemy_model_and_motion_keys_motion_node_3_position_keys[2] = {
ASSET_sky_rail_ground_enemy_model_and_motion_keys_motion_node_3_position_keys
};

NJS_MDATA2 sky_rail_ground_enemy_model_and_motion_keys_motion_tracks[6] = {
#include "assets/stg06D/sky_rail_ground_enemy_model_and_motion_keys_motion_tracks.inc"
    { sky_rail_ground_enemy_model_and_motion_keys_motion_tracks_fields_0(NULL, NULL) },
    { sky_rail_ground_enemy_model_and_motion_keys_motion_tracks_fields_1(sky_rail_ground_enemy_model_and_motion_keys_motion_node_1_position_keys, NULL) },
    { sky_rail_ground_enemy_model_and_motion_keys_motion_tracks_fields_2(NULL, NULL) },
    { sky_rail_ground_enemy_model_and_motion_keys_motion_tracks_fields_3(sky_rail_ground_enemy_model_and_motion_keys_motion_node_3_position_keys, NULL) },
    { sky_rail_ground_enemy_model_and_motion_keys_motion_tracks_fields_4(NULL, NULL) },
    { sky_rail_ground_enemy_model_and_motion_keys_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION sky_rail_ground_enemy_model_and_motion_keys_motion = {
#include "assets/stg06D/sky_rail_ground_enemy_model_and_motion_keys_motion.inc"
    sky_rail_ground_enemy_model_and_motion_keys_motion_fields_0(sky_rail_ground_enemy_model_and_motion_keys_motion_tracks)
};
