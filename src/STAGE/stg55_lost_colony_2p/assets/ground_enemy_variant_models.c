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

#include "assets/stg55D/ground_enemy_variant_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "include/MAIN/chunk_texture_animation.h"
#include "samt/ninja/njmotion.h"

size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

extern Sint16 groundEnemyVariantPolygonCommands[184];
extern NJS_CNK_OBJECT lost_colony_2p_ground_enemy_uv_models_object_05;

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

CnkNormalStream28 lost_colony_2p_ground_enemy_variant_models_vertex_commands_01 = {
ASSET_lost_colony_2p_ground_enemy_variant_models_vertex_commands_01
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_03 = {
#include "assets/stg55D/textured_ground_enemy_chunk_model_03.inc"
    textured_ground_enemy_chunk_model_03_fields_0((Sint32 *)&lost_colony_2p_ground_enemy_variant_models_vertex_commands_01, groundEnemyVariantPolygonCommands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03 = {
#include "assets/stg55D/textured_ground_enemy_chunk_object_03.inc"
    textured_ground_enemy_chunk_object_03_fields_0(&textured_ground_enemy_chunk_model_03, &lost_colony_2p_ground_enemy_uv_models_object_05, NULL)
};

NJS_MKEY_F lost_colony_2p_ground_enemy_variant_models_float_keys_01[2] = {
ASSET_lost_colony_2p_ground_enemy_variant_models_float_keys_01
};

NJS_MKEY_F lost_colony_2p_ground_enemy_variant_models_float_keys_02[2] = {
ASSET_lost_colony_2p_ground_enemy_variant_models_float_keys_02
};

NJS_MDATA2 lost_colony_2p_ground_enemy_variant_models_motion_tracks[6] = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_variant_models_motion_tracks.inc"
    { lost_colony_2p_ground_enemy_variant_models_motion_tracks_fields_0(NULL, NULL) },
    { lost_colony_2p_ground_enemy_variant_models_motion_tracks_fields_1(lost_colony_2p_ground_enemy_variant_models_float_keys_01, NULL) },
    { lost_colony_2p_ground_enemy_variant_models_motion_tracks_fields_2(NULL, NULL) },
    { lost_colony_2p_ground_enemy_variant_models_motion_tracks_fields_3(lost_colony_2p_ground_enemy_variant_models_float_keys_02, NULL) },
    { lost_colony_2p_ground_enemy_variant_models_motion_tracks_fields_4(NULL, NULL) },
    { lost_colony_2p_ground_enemy_variant_models_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION lost_colony_2p_ground_enemy_variant_models_motion = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_variant_models_motion.inc"
    lost_colony_2p_ground_enemy_variant_models_motion_fields_0(lost_colony_2p_ground_enemy_variant_models_motion_tracks)
};

GroundEnemyUvProgram lost_colony_2p_ground_enemy_variant_models_ground_enemy_uv_program = {
ASSET_lost_colony_2p_ground_enemy_variant_models_ground_enemy_uv_program
};

ChunkMaterialAnimationGC textured_ground_enemy_bytes_03 = {
#include "assets/stg55D/textured_ground_enemy_bytes_03.inc"
    textured_ground_enemy_bytes_03_fields_0(NULL, (const ChunkAnimationKeys *)&lost_colony_2p_ground_enemy_variant_models_ground_enemy_uv_program, NULL, NULL, NULL)
};

extern char textured_ground_enemy_enemy_01_texture_name[];
extern char textured_ground_enemy_gun01_texture_name[];
extern char textured_ground_enemy_gun_logo001_texture_name[];
extern char textured_ground_enemy_enemy2_texture_name[];
extern char textured_ground_enemy_enemy3_texture_name[];
extern char textured_ground_enemy_enemy4_texture_name[];

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

NJS_TEXNAME lost_colony_2p_ground_enemy_variant_models_texture_names[6] = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_variant_models_texture_names.inc"
    { lost_colony_2p_ground_enemy_variant_models_texture_names_fields_0(textured_ground_enemy_enemy_01_texture_name) },
    { lost_colony_2p_ground_enemy_variant_models_texture_names_fields_1(textured_ground_enemy_gun01_texture_name) },
    { lost_colony_2p_ground_enemy_variant_models_texture_names_fields_2(textured_ground_enemy_gun_logo001_texture_name) },
    { lost_colony_2p_ground_enemy_variant_models_texture_names_fields_3(textured_ground_enemy_enemy2_texture_name) },
    { lost_colony_2p_ground_enemy_variant_models_texture_names_fields_4(textured_ground_enemy_enemy3_texture_name) },
    { lost_colony_2p_ground_enemy_variant_models_texture_names_fields_5(textured_ground_enemy_enemy4_texture_name) },
};

NJS_TEXLIST textured_ground_enemy_texture_list_02 = {
#include "assets/stg55D/textured_ground_enemy_texture_list_02.inc"
    textured_ground_enemy_texture_list_02_fields_0(lost_colony_2p_ground_enemy_variant_models_texture_names)
};

Sint16 lost_colony_2p_ground_enemy_variant_models_model_polygon_commands[176] __attribute__((aligned(4))) = {
ASSET_lbl_55_data_85EA4
};

static_assert(sizeof(lost_colony_2p_ground_enemy_variant_models_model_polygon_commands) == 352);

CnkNormalStream24 lost_colony_2p_ground_enemy_variant_models_vertex_commands_02 = {
ASSET_lost_colony_2p_ground_enemy_variant_models_vertex_commands_02
};

NJS_CNK_MODEL lost_colony_2p_ground_enemy_variant_models_model = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_variant_models_model.inc"
    lost_colony_2p_ground_enemy_variant_models_model_fields_0((Sint32 *)&lost_colony_2p_ground_enemy_variant_models_vertex_commands_02, (Sint16 *)&lost_colony_2p_ground_enemy_variant_models_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_ground_enemy_variant_models_object = {
#include "assets/stg55D/lost_colony_2p_ground_enemy_variant_models_object.inc"
    lost_colony_2p_ground_enemy_variant_models_object_fields_0(&lost_colony_2p_ground_enemy_variant_models_model, NULL, NULL)
};
