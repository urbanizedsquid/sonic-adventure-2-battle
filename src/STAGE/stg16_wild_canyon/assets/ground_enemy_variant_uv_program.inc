#include <OBJECT/chunk_normal_stream28.h>
#include <OBJECT/chunk_normal_stream24.h>
#include <OBJECT/chunk_weighted_vertex.h>
#include "assets/stg16D/ground_enemy_variant_uv_program.inc"

#include "OBJECT/chunk_geometry.h"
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
extern Sint16 groundEnemyVariantPolygonCommands[184];

/* Original stg04D .data0xD90A8: polygons */
Sint16 groundEnemyVariantPolygonCommands[184] = {
ASSET_ground_enemy_variant_uv_program_signed_halfwords
};

#include "include/MAIN/chunk_texture_animation.h"
#include "samt/ninja/njmotion.h"

extern Sint16 groundEnemyVariantPolygonCommands[184];
extern NJS_CNK_OBJECT wild_canyon_ground_enemy_variant_three_chunk_objects;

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

CnkNormalStream28 wild_canyon_ground_enemy_variant_uv_program_vertex_list = {
ASSET_wild_canyon_ground_enemy_variant_uv_program_vertex_list
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_03 = {
#include "assets/stg16D/textured_ground_enemy_chunk_model_03.inc"
    textured_ground_enemy_chunk_model_03_fields_0((Sint32 *)&wild_canyon_ground_enemy_variant_uv_program_vertex_list, groundEnemyVariantPolygonCommands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03 = {
#include "assets/stg16D/textured_ground_enemy_chunk_object_03.inc"
    textured_ground_enemy_chunk_object_03_fields_0(&textured_ground_enemy_chunk_model_03, &wild_canyon_ground_enemy_variant_three_chunk_objects, NULL)
};

NJS_MKEY_F wild_canyon_ground_enemy_variant_uv_program_motion_node_1_position_keys[2] = {
ASSET_wild_canyon_ground_enemy_variant_uv_program_motion_node_1_position_keys
};

NJS_MKEY_F wild_canyon_ground_enemy_variant_uv_program_motion_node_3_position_keys[2] = {
ASSET_wild_canyon_ground_enemy_variant_uv_program_motion_node_3_position_keys
};

NJS_MDATA2 wild_canyon_ground_enemy_variant_uv_program_motion_tracks[6] = {
#include "assets/stg16D/wild_canyon_ground_enemy_variant_uv_program_motion_tracks.inc"
    { wild_canyon_ground_enemy_variant_uv_program_motion_tracks_fields_0(NULL, NULL) },
    { wild_canyon_ground_enemy_variant_uv_program_motion_tracks_fields_1(wild_canyon_ground_enemy_variant_uv_program_motion_node_1_position_keys, NULL) },
    { wild_canyon_ground_enemy_variant_uv_program_motion_tracks_fields_2(NULL, NULL) },
    { wild_canyon_ground_enemy_variant_uv_program_motion_tracks_fields_3(wild_canyon_ground_enemy_variant_uv_program_motion_node_3_position_keys, NULL) },
    { wild_canyon_ground_enemy_variant_uv_program_motion_tracks_fields_4(NULL, NULL) },
    { wild_canyon_ground_enemy_variant_uv_program_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION wild_canyon_ground_enemy_variant_uv_program_motion = {
#include "assets/stg16D/wild_canyon_ground_enemy_variant_uv_program_motion.inc"
    wild_canyon_ground_enemy_variant_uv_program_motion_fields_0(wild_canyon_ground_enemy_variant_uv_program_motion_tracks)
};

GroundEnemyUvProgram wild_canyon_ground_enemy_variant_uv_program_uv_program = {
ASSET_wild_canyon_ground_enemy_variant_uv_program_uv_program
};

#include "assets/stg16D/ground_enemy_variant_uv_program_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"

extern char textured_ground_enemy_archive_name_enemy_01[9];
extern char textured_ground_enemy_archive_name_gun01[6];
extern char textured_ground_enemy_archive_name_gun_logo001[12];
extern char textured_ground_enemy_archive_name_enemy2[7];
extern char textured_ground_enemy_archive_name_enemy3[7];
extern char textured_ground_enemy_archive_name_enemy4[7];

ChunkMaterialAnimationGC textured_ground_enemy_bytes_03 = {
    2, 0xFFF1u, 1, NULL, (const ChunkAnimationKeys *)&wild_canyon_ground_enemy_variant_uv_program_uv_program, NULL, NULL, NULL, 0, 0,
};

NJS_TEXNAME wild_canyon_ground_enemy_variant_texture_state_texture_names[6] = {
    { textured_ground_enemy_archive_name_enemy_01, NJD_TEXATTR_TYPE_FILE, 0 },
    { textured_ground_enemy_archive_name_gun01, NJD_TEXATTR_TYPE_FILE, 0 },
    { textured_ground_enemy_archive_name_gun_logo001, NJD_TEXATTR_TYPE_FILE, 0 },
    { textured_ground_enemy_archive_name_enemy2, NJD_TEXATTR_TYPE_FILE, 0 },
    { textured_ground_enemy_archive_name_enemy3, NJD_TEXATTR_TYPE_FILE, 0 },
    { textured_ground_enemy_archive_name_enemy4, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST textured_ground_enemy_texture_list_02 = { wild_canyon_ground_enemy_variant_texture_state_texture_names, 6 };

#include "OBJECT/chunk_geometry.h"

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

size_assert(CnkNormalStream24, 588);

Sint16 wild_canyon_ground_enemy_variant_texture_state_chunk_object_model_polygon_list[176] = {
ASSET_wild_canyon_ground_enemy_variant_texture_state_chunk_object_model_polygon_list
};

#undef CNK_COLOR
#undef CNK_COMMAND_ALIGN
#undef CNK_INDEX_UV
#undef CNK_MATERIAL
#undef CNK_STRIPS
#undef CNK_STRIP_LENGTH
#undef CNK_TEXTURE

CnkNormalStream24 wild_canyon_ground_enemy_variant_texture_state_vertex_list = {
ASSET_wild_canyon_ground_enemy_variant_texture_state_vertex_list
};

NJS_CNK_MODEL wild_canyon_ground_enemy_variant_texture_state_chunk_object_model = {
#include "assets/stg16D/wild_canyon/ground_enemy_variant_texture_state_chunk_object_model.inc"
    ground_enemy_variant_texture_state_chunk_object_model_fields_0((Sint32 *)&wild_canyon_ground_enemy_variant_texture_state_vertex_list, wild_canyon_ground_enemy_variant_texture_state_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT wild_canyon_ground_enemy_variant_texture_state_chunk_object = {
#include "assets/stg16D/wild_canyon_ground_enemy_variant_texture_state_chunk_object.inc"
    wild_canyon_ground_enemy_variant_texture_state_chunk_object_fields_0(&wild_canyon_ground_enemy_variant_texture_state_chunk_object_model, NULL, NULL)
};
