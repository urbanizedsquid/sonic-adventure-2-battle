#include "assets/boss_fdogD/enemy_shot_chunk_model.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
size_assert(CnkDiffuseStream15, 252);

extern Sint16 flying_dog_enemy_shot_chunk_model_signed_halfwords[170];
extern CnkDiffuseStream15 flying_dog_enemy_shot_chunk_model_vertex_list;
extern NJS_CNK_MODEL expandingEnemyLaserFlightModel;

Sint16 flying_dog_enemy_shot_chunk_model_signed_halfwords[170] = {
ASSET_flying_dog_enemy_shot_chunk_model_signed_halfwords
};

CnkDiffuseStream15 flying_dog_enemy_shot_chunk_model_vertex_list = {
ASSET_flying_dog_enemy_shot_chunk_model_vertex_list
};

NJS_CNK_MODEL expandingEnemyLaserFlightModel = {
#include "assets/boss_fdogD/shared_enemy_shot_chunk_model_chunk_models_copy.inc"
    shared_enemy_shot_chunk_model_chunk_models_copy_fields_0((Sint32*)&flying_dog_enemy_shot_chunk_model_vertex_list, flying_dog_enemy_shot_chunk_model_signed_halfwords)
};

#include "assets/boss_fdogD/enemy_shot_textur.inc"

#include "assets/stg10D/expanding_projectile_polygon_commands.inc"

#include "OBJECT/chunk_geometry.h"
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
extern Sint16 expandingProjectileStartPolygonCommands[100];

/* Original stg10D .data0x1A6160: polygons */
Sint16 expandingProjectileStartPolygonCommands[100] = {
ASSET_expanding_projectile_polygon_commands_polygon_stream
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
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24, 396);

extern Sint16 expandingProjectileStartPolygonCommands[];

CnkDiffuseStream24 flying_dog_enemy_shot_texture_models_vertex_list = {
ASSET_flying_dog_enemy_shot_texture_models_vertex_list
};

NJS_CNK_MODEL expandingEnemyLaserAttachmentModel = {
#include "assets/boss_fdogD/shared_laser_chunk_model_and_texture_chunk_models_copy.inc"
    shared_laser_chunk_model_and_texture_chunk_models_copy_fields_0((Sint32*)&flying_dog_enemy_shot_texture_models_vertex_list, expandingProjectileStartPolygonCommands)
};

char flying_dog_enemy5_label[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME flying_dog_enemy_shot_texture_models_texture_names[1] = {
#include "assets/boss_fdogD/flying_dog_enemy_shot_texture_models_texture_names.inc"
    { flying_dog_enemy_shot_texture_models_texture_names_fields_0(flying_dog_enemy5_label) },
};

NJS_TEXLIST expandingEnemyLaserTextureList = {
#include "assets/boss_fdogD/shared_laser_chunk_model_and_texture_texture_lists_copy.inc"
    shared_laser_chunk_model_and_texture_texture_lists_copy_fields_0(flying_dog_enemy_shot_texture_models_texture_names)
};
