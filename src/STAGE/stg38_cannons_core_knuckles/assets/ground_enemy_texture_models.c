#include "assets/stg38D/ground_enemy_texture_models.inc"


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
    CnkNormalVertex vertices[24];
    Uint32 end;
} GroundEnemyTextureModelsCnkNormalStream24;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream24[(sizeof(GroundEnemyTextureModelsCnkNormalStream24)==588)?1:-1];
extern char cannons_core_knuckles_ground_enemy_texture_models_gun_num03_texture_name[10];
extern char cannons_core_knuckles_ground_enemy_texture_models_enemy_01_texture_name[9];
extern char cannons_core_knuckles_ground_enemy_texture_models_gun01_texture_name[6];
extern char cannons_core_knuckles_ground_enemy_texture_models_gun_logo001_texture_name[12];
extern char cannons_core_knuckles_ground_enemy_texture_models_enemy2_texture_name[7];
extern char cannons_core_knuckles_ground_enemy_texture_models_enemy3_texture_name[7];
extern char cannons_core_knuckles_ground_enemy_texture_models_enemy4_texture_name[7];
extern NJS_TEXNAME cannons_core_knuckles_ground_enemy_texture_models_texture_names[7];
extern NJS_TEXLIST textured_ground_enemy_texture_list_01;
extern Sint16 cannons_core_knuckles_ground_enemy_texture_models_model_polygon_commands[166];
extern GroundEnemyTextureModelsCnkNormalStream24 cannons_core_knuckles_ground_enemy_texture_models_vertex_commands;
extern NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_texture_models_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_texture_models_object;

char cannons_core_knuckles_ground_enemy_texture_models_gun_num03_texture_name[10] __attribute__((aligned(4))) = "gun_num03";

char cannons_core_knuckles_ground_enemy_texture_models_enemy_01_texture_name[9] __attribute__((aligned(4))) = "enemy_01";

char cannons_core_knuckles_ground_enemy_texture_models_gun01_texture_name[6] __attribute__((aligned(4))) = "gun01";

char cannons_core_knuckles_ground_enemy_texture_models_gun_logo001_texture_name[12] __attribute__((aligned(4))) = "gun_logo001";

char cannons_core_knuckles_ground_enemy_texture_models_enemy2_texture_name[7] __attribute__((aligned(4))) = "enemy2";

char cannons_core_knuckles_ground_enemy_texture_models_enemy3_texture_name[7] __attribute__((aligned(4))) = "enemy3";

char cannons_core_knuckles_ground_enemy_texture_models_enemy4_texture_name[7] __attribute__((aligned(4))) = "enemy4";

NJS_TEXNAME cannons_core_knuckles_ground_enemy_texture_models_texture_names[7] = {
    { cannons_core_knuckles_ground_enemy_texture_models_gun_num03_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ground_enemy_texture_models_enemy_01_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ground_enemy_texture_models_gun01_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ground_enemy_texture_models_gun_logo001_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ground_enemy_texture_models_enemy2_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ground_enemy_texture_models_enemy3_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ground_enemy_texture_models_enemy4_texture_name, 0x0u, 0x0u }
};

NJS_TEXLIST textured_ground_enemy_texture_list_01 = {
#include "assets/stg38D/textured_ground_enemy_texture_list_01.inc"
    textured_ground_enemy_texture_list_01_fields_0(cannons_core_knuckles_ground_enemy_texture_models_texture_names)
};

Sint16 cannons_core_knuckles_ground_enemy_texture_models_model_polygon_commands[166] = {
ASSET_cannons_core_knuckles_ground_enemy_texture_models_model_polygon_commands
};

GroundEnemyTextureModelsCnkNormalStream24 cannons_core_knuckles_ground_enemy_texture_models_vertex_commands = {
ASSET_cannons_core_knuckles_ground_enemy_texture_models_vertex_commands
};

NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_texture_models_model = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_texture_models_model.inc"
    cannons_core_knuckles_ground_enemy_texture_models_model_fields_0((Sint32*)&cannons_core_knuckles_ground_enemy_texture_models_vertex_commands, cannons_core_knuckles_ground_enemy_texture_models_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_texture_models_object = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_texture_models_object.inc"
    cannons_core_knuckles_ground_enemy_texture_models_object_fields_0(&cannons_core_knuckles_ground_enemy_texture_models_model, NULL, NULL)
};

#include "assets/stg38D/ground_enemy_texture_models_vertex_streams.inc"

#include "assets/stg38D/ground_enemy_texture_models_polygon_stream_02.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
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
extern Sint16 sandocean_ggc0155_halfwords[174];

/* Original stg21D .data0xD1D70: polygons */
Sint16 sandocean_ggc0155_halfwords[174] = {
ASSET_ground_enemy_texture_models_polygon_stream_02
};

extern NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_texture_models_object;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
size_assert(CnkNormalStream22, 540);

CnkNormalStream22 cannons_core_knuckles_ground_enemy_model_vertex_commands = {
ASSET_ground_enemy_texture_models_vertex_streams
};

NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_model = {
#include "assets/stg38D/cannons_core/knuckles_data_semantic_remaining_000d1d70_000d1ecc_model.inc"
    knuckles_data_semantic_remaining_000d1d70_000d1ecc_model_fields_0((Sint32*)&cannons_core_knuckles_ground_enemy_model_vertex_commands, sandocean_ggc0155_halfwords)
};

NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_object = {
#include "assets/stg38D/cannons_core/knuckles_data_semantic_remaining_000d1d70_000d1ecc_object.inc"
    knuckles_data_semantic_remaining_000d1d70_000d1ecc_object_fields_0(&cannons_core_knuckles_ground_enemy_model, &cannons_core_knuckles_ground_enemy_texture_models_object)
};

#include "assets/stg38D/ground_enemy_texture_models_polygon_streams.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#undef CNK_VERTEX_HEADER
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#undef CNK_VERTEX_RANGE
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#undef CNK_COLOR
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#undef CNK_MATERIAL
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#undef CNK_TEXTURE
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#undef CNK_STRIPS
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#undef CNK_STRIP_LENGTH
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#undef CNK_INDEX_UV
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#undef CNK_CACHE_POLYGONS
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#undef CNK_DRAW_CACHED_POLYGONS
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
extern Sint16 sand_ocean_stg21_d_d22_f8_chunk_object_1_model_polygon_list[224];

/* Original stg21D .data0xD2138: polygons */
Sint16 sand_ocean_stg21_d_d22_f8_chunk_object_1_model_polygon_list[224] = {
ASSET_ground_enemy_texture_models_polygon_streams
};

#include "assets/stg38D/ground_enemy_variant.inc"


size_assert(CnkNormalStream22,540);
size_assert(GroundEnemyTextureModelsCnkNormalStream24,588);

extern NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_object;
extern GroundEnemyTextureModelsCnkNormalStream24 cannons_core_knuckles_ground_enemy_variant_models_vertices_01;
extern NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_variant_models_01_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_variant_models_object_01;
extern Sint16 cannons_core_knuckles_ground_enemy_variant_models_polygons[203];
extern CnkNormalStream22 cannons_core_knuckles_ground_enemy_variant_models_vertices_02;
extern NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_variant_models_02_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_variant_models_object_02;

GroundEnemyTextureModelsCnkNormalStream24 cannons_core_knuckles_ground_enemy_variant_models_vertices_01 = {
ASSET_cannons_core_knuckles_ground_enemy_variant_models_vertices_01
};

NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_variant_models_01_model = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_variant_models_01_model.inc"
    cannons_core_knuckles_ground_enemy_variant_models_01_model_fields_0((Sint32*)&cannons_core_knuckles_ground_enemy_variant_models_vertices_01, sand_ocean_stg21_d_d22_f8_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_variant_models_object_01 = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_variant_models_object_01.inc"
    cannons_core_knuckles_ground_enemy_variant_models_object_01_fields_0(&cannons_core_knuckles_ground_enemy_variant_models_01_model, NULL, &cannons_core_knuckles_ground_enemy_object)
};

Sint16 cannons_core_knuckles_ground_enemy_variant_models_polygons[203] = {
ASSET_cannons_core_knuckles_ground_enemy_variant_models_polygons
};

CnkNormalStream22 cannons_core_knuckles_ground_enemy_variant_models_vertices_02 = {
ASSET_cannons_core_knuckles_ground_enemy_variant_models_vertices_02
};

NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_variant_models_02_model = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_variant_models_02_model.inc"
    cannons_core_knuckles_ground_enemy_variant_models_02_model_fields_0((Sint32*)&cannons_core_knuckles_ground_enemy_variant_models_vertices_02, cannons_core_knuckles_ground_enemy_variant_models_polygons)
};

NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_variant_models_object_02 = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_variant_models_object_02.inc"
    cannons_core_knuckles_ground_enemy_variant_models_object_02_fields_0(&cannons_core_knuckles_ground_enemy_variant_models_02_model, NULL, NULL)
};

#include "assets/stg38D/ground_enemy_texture_models_polygon_stream.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include "OBJECT/chunk_geometry.h"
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
#undef CNK_VERTEX_HEADER
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#undef CNK_VERTEX_RANGE
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#undef CNK_COLOR
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#undef CNK_MATERIAL
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#undef CNK_TEXTURE
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#undef CNK_STRIPS
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#undef CNK_STRIP_LENGTH
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#undef CNK_INDEX_UV
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#undef CNK_CACHE_POLYGONS
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#undef CNK_DRAW_CACHED_POLYGONS
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
extern Sint16 sand_ocean_stg21_d_d2_aa0_chunk_object_model_polygon_list[132];

/* Original stg21D .data0xD2998: polygons */
Sint16 sand_ocean_stg21_d_d2_aa0_chunk_object_model_polygon_list[132] = {
ASSET_ground_enemy_texture_models_polygon_stream
};

#include "assets/stg38D/ground_enemy_attack_m.inc"


#include "samt/ninja/njmotion.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} GroundEnemyTextureModelsCnkNormalStream16;
size_assert(GroundEnemyTextureModelsCnkNormalStream16,396);

extern NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_variant_models_object_01;
extern NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_variant_models_object_02;
extern GroundEnemyTextureModelsCnkNormalStream16 cannons_core_knuckles_ground_enemy_attack_model_vertices;
extern NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_attack_model_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_attack_model_object;

GroundEnemyTextureModelsCnkNormalStream16 cannons_core_knuckles_ground_enemy_attack_model_vertices = {
ASSET_cannons_core_knuckles_ground_enemy_attack_model_vertices
};

NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_attack_model_model = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_attack_model_model.inc"
    cannons_core_knuckles_ground_enemy_attack_model_model_fields_0((Sint32*)&cannons_core_knuckles_ground_enemy_attack_model_vertices, sand_ocean_stg21_d_d2_aa0_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_attack_model_object = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_attack_model_object.inc"
    cannons_core_knuckles_ground_enemy_attack_model_object_fields_0(&cannons_core_knuckles_ground_enemy_attack_model_model, &cannons_core_knuckles_ground_enemy_variant_models_object_02, &cannons_core_knuckles_ground_enemy_variant_models_object_01)
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} GroundEnemyTextureModelsCnkNormalStream28;
size_assert(GroundEnemyTextureModelsCnkNormalStream28, 684);

extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_01;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01;
extern NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_attack_model_object;
extern Sint16 cannons_core_knuckles_textured_ground_enemy_chunk_model_01_polygon_commands[184];
extern GroundEnemyTextureModelsCnkNormalStream28 cannons_core_knuckles_ground_enemy_attack_model_vertices_02;

Sint16 cannons_core_knuckles_textured_ground_enemy_chunk_model_01_polygon_commands[184] = {
ASSET_lbl_38_data_10F8AC
};

GroundEnemyTextureModelsCnkNormalStream28 cannons_core_knuckles_ground_enemy_attack_model_vertices_02 = {
ASSET_cannons_core_knuckles_ground_enemy_attack_model_vertices_02
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_01 = {
#include "assets/stg38D/textured_ground_enemy_chunk_model_01.inc"
    textured_ground_enemy_chunk_model_01_fields_0((Sint32*)&cannons_core_knuckles_ground_enemy_attack_model_vertices_02, cannons_core_knuckles_textured_ground_enemy_chunk_model_01_polygon_commands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01 = {
#include "assets/stg38D/textured_ground_enemy_chunk_object_01.inc"
    textured_ground_enemy_chunk_object_01_fields_0(&textured_ground_enemy_chunk_model_01, &cannons_core_knuckles_ground_enemy_attack_model_object, NULL)
};

NJS_MKEY_F cannons_core_knuckles_ground_enemy_attack_model_vector_keys_01[2] = {
ASSET_cannons_core_knuckles_ground_enemy_attack_model_vector_keys_01
};

NJS_MKEY_F cannons_core_knuckles_ground_enemy_attack_model_vector_keys_02[2] = {
ASSET_cannons_core_knuckles_ground_enemy_attack_model_vector_keys_02
};

NJS_MKEY_F cannons_core_knuckles_ground_enemy_attack_model_vector_keys_03[2] = {
ASSET_cannons_core_knuckles_ground_enemy_attack_model_vector_keys_03
};

NJS_MDATA2 cannons_core_knuckles_ground_enemy_attack_model_motion_tracks[6] = {
#include "assets/stg38D/cannons/core_knuckles_ground_enemy_attack_model_motion_tracks.inc"
    core_knuckles_ground_enemy_attack_model_motion_tracks_fields_0(cannons_core_knuckles_ground_enemy_attack_model_vector_keys_01, cannons_core_knuckles_ground_enemy_attack_model_vector_keys_02, cannons_core_knuckles_ground_enemy_attack_model_vector_keys_03),
};

NJS_MOTION cannons_core_knuckles_ground_enemy_attack_model_motion = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_attack_model_motion.inc"
    cannons_core_knuckles_ground_enemy_attack_model_motion_fields_0(cannons_core_knuckles_ground_enemy_attack_model_motion_tracks)
};

#include <OBJECT/ground_enemy_attack_uv.h>

GroundEnemyAttackUvProgram cannons_core_knuckles_ground_enemy_attack_model_ground_enemy_attack_uv_program = {
ASSET_cannons_core_knuckles_ground_enemy_attack_model_ground_enemy_attack_uv_program
};

UVCHANGEINFO textured_ground_enemy_bytes_01 = {
#include "assets/stg38D/textured_ground_enemy_bytes_01.inc"
    textured_ground_enemy_bytes_01_fields_0(NULL, (Sint16 *)&cannons_core_knuckles_ground_enemy_attack_model_ground_enemy_attack_uv_program, NULL, NULL, NULL)
};

#include "assets/stg38D/ground_enemy_models_a.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#undef __cdecl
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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream25[(sizeof(CnkNormalStream25)==612)?1:-1];
typedef char CheckSize_CnkNormalStream24[(sizeof(GroundEnemyTextureModelsCnkNormalStream24)==588)?1:-1];
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22)==540)?1:-1];
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14)==348)?1:-1];
typedef char CheckSize_CnkNormalStream28[(sizeof(GroundEnemyTextureModelsCnkNormalStream28)==684)?1:-1];
extern Sint16 core_knuckles_ground_enemy_models_and_motions_01_model_polygon_commands[246];
extern CnkNormalStream25 cannons_core_knuckles_ground_enemy_models_and_motions_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_models_and_motions_01_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_models_and_motions_object_01;
extern Sint16 core_knuckles_ground_enemy_models_and_motions_02_model_polygon_commands[166];
extern GroundEnemyTextureModelsCnkNormalStream24 cannons_core_knuckles_ground_enemy_models_and_motions_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_models_and_motions_02_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_models_and_motions_object_02;
extern Sint16 core_knuckles_ground_enemy_models_and_motions_03_model_polygon_commands[162];
extern CnkNormalStream22 cannons_core_knuckles_ground_enemy_models_and_motions_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_models_and_motions_03_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_models_and_motions_object_03;
extern Sint16 core_knuckles_ground_enemy_models_and_motions_04_model_polygon_commands[224];
extern GroundEnemyTextureModelsCnkNormalStream24 cannons_core_knuckles_ground_enemy_models_and_motions_vertex_commands_04;
extern NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_models_and_motions_04_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_models_and_motions_object_04;
extern Sint16 core_knuckles_ground_enemy_models_and_motions_05_model_polygon_commands[204];
extern CnkNormalStream22 cannons_core_knuckles_ground_enemy_models_and_motions_vertex_commands_05;
extern NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_models_and_motions_05_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_models_and_motions_object_05;
extern Sint16 core_knuckles_ground_enemy_models_and_motions_06_model_polygon_commands[120];
extern CnkNormalStream14 cannons_core_knuckles_ground_enemy_models_and_motions_vertex_commands_06;
extern NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_models_and_motions_06_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_models_and_motions_object_06;
extern Sint16 cannons_core_knuckles_textured_ground_enemy_chunk_model_02_polygon_commands[184];
extern GroundEnemyTextureModelsCnkNormalStream28 cannons_core_knuckles_ground_enemy_models_and_motions_vertex_commands_07;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_02;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02;
extern NJS_MKEY_F cannons_core_knuckles_ground_enemy_models_and_motions_float_keys_01[5];
extern NJS_MKEY_F cannons_core_knuckles_ground_enemy_models_and_motions_float_keys_02[5];
extern NJS_MKEY_F cannons_core_knuckles_ground_enemy_models_and_motions_float_keys_03[5];
extern NJS_MKEY_F cannons_core_knuckles_ground_enemy_models_and_motions_float_keys_04[5];
extern NJS_MKEY_A cannons_core_knuckles_ground_enemy_models_and_motions_angle_keys[5];
extern NJS_MDATA2 cannons_core_knuckles_ground_enemy_models_and_motions_01_motion_tracks[7];
extern NJS_MOTION cannons_core_knuckles_ground_enemy_models_and_motions_motion_01;
extern NJS_MKEY_F cannons_core_knuckles_ground_enemy_models_and_motions_float_keys_05[2];
extern NJS_MKEY_F cannons_core_knuckles_ground_enemy_models_and_motions_float_keys_06[2];
extern NJS_MKEY_F cannons_core_knuckles_ground_enemy_models_and_motions_float_keys_07[2];
extern NJS_MDATA2 cannons_core_knuckles_ground_enemy_models_and_motions_02_motion_tracks[7];
extern NJS_MOTION cannons_core_knuckles_ground_enemy_models_and_motions_motion_02;

Sint16 core_knuckles_ground_enemy_models_and_motions_01_model_polygon_commands[246] = {
ASSET_core_knuckles_ground_enemy_models_and_motions_01_model_polygon_commands
};

CnkNormalStream25 cannons_core_knuckles_ground_enemy_models_and_motions_vertex_commands_01 = {
ASSET_cannons_core_knuckles_ground_enemy_models_and_motions_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_models_and_motions_01_model = {
#include "assets/stg38D/cannons/core_knuckles_ground_enemy_models_and_motions_01_model.inc"
    core_knuckles_ground_enemy_models_and_motions_01_model_fields_0((Sint32*)&cannons_core_knuckles_ground_enemy_models_and_motions_vertex_commands_01, core_knuckles_ground_enemy_models_and_motions_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_models_and_motions_object_01 = {
#include "assets/stg38D/cannons/core_knuckles_ground_enemy_models_and_motions_object_01.inc"
    core_knuckles_ground_enemy_models_and_motions_object_01_fields_0(&cannons_core_knuckles_ground_enemy_models_and_motions_01_model)
};

Sint16 core_knuckles_ground_enemy_models_and_motions_02_model_polygon_commands[166] = {
ASSET_core_knuckles_ground_enemy_models_and_motions_02_model_polygon_commands
};

GroundEnemyTextureModelsCnkNormalStream24 cannons_core_knuckles_ground_enemy_models_and_motions_vertex_commands_02 = {
ASSET_cannons_core_knuckles_ground_enemy_models_and_motions_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_models_and_motions_02_model = {
#include "assets/stg38D/cannons/core_knuckles_ground_enemy_models_and_motions_02_model.inc"
    core_knuckles_ground_enemy_models_and_motions_02_model_fields_0((Sint32*)&cannons_core_knuckles_ground_enemy_models_and_motions_vertex_commands_02, core_knuckles_ground_enemy_models_and_motions_02_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_models_and_motions_object_02 = {
#include "assets/stg38D/cannons/core_knuckles_ground_enemy_models_and_motions_object_02.inc"
    core_knuckles_ground_enemy_models_and_motions_object_02_fields_0(&cannons_core_knuckles_ground_enemy_models_and_motions_02_model)
};

Sint16 core_knuckles_ground_enemy_models_and_motions_03_model_polygon_commands[162] = {
ASSET_core_knuckles_ground_enemy_models_and_motions_03_model_polygon_commands
};

CnkNormalStream22 cannons_core_knuckles_ground_enemy_models_and_motions_vertex_commands_03 = {
ASSET_cannons_core_knuckles_ground_enemy_models_and_motions_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_models_and_motions_03_model = {
#include "assets/stg38D/cannons/core_knuckles_ground_enemy_models_and_motions_03_model.inc"
    core_knuckles_ground_enemy_models_and_motions_03_model_fields_0((Sint32*)&cannons_core_knuckles_ground_enemy_models_and_motions_vertex_commands_03, core_knuckles_ground_enemy_models_and_motions_03_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_models_and_motions_object_03 = {
#include "assets/stg38D/cannons/core_knuckles_ground_enemy_models_and_motions_object_03.inc"
    core_knuckles_ground_enemy_models_and_motions_object_03_fields_0(&cannons_core_knuckles_ground_enemy_models_and_motions_03_model, &cannons_core_knuckles_ground_enemy_models_and_motions_object_02, &cannons_core_knuckles_ground_enemy_models_and_motions_object_01)
};

Sint16 core_knuckles_ground_enemy_models_and_motions_04_model_polygon_commands[224] = {
ASSET_core_knuckles_ground_enemy_models_and_motions_04_model_polygon_commands
};

GroundEnemyTextureModelsCnkNormalStream24 cannons_core_knuckles_ground_enemy_models_and_motions_vertex_commands_04 = {
ASSET_cannons_core_knuckles_ground_enemy_models_and_motions_vertex_commands_04
};

NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_models_and_motions_04_model = {
#include "assets/stg38D/cannons/core_knuckles_ground_enemy_models_and_motions_04_model.inc"
    core_knuckles_ground_enemy_models_and_motions_04_model_fields_0((Sint32*)&cannons_core_knuckles_ground_enemy_models_and_motions_vertex_commands_04, core_knuckles_ground_enemy_models_and_motions_04_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_models_and_motions_object_04 = {
#include "assets/stg38D/cannons/core_knuckles_ground_enemy_models_and_motions_object_04.inc"
    core_knuckles_ground_enemy_models_and_motions_object_04_fields_0(&cannons_core_knuckles_ground_enemy_models_and_motions_04_model, &cannons_core_knuckles_ground_enemy_models_and_motions_object_03)
};

Sint16 core_knuckles_ground_enemy_models_and_motions_05_model_polygon_commands[204] = {
ASSET_core_knuckles_ground_enemy_models_and_motions_05_model_polygon_commands
};

CnkNormalStream22 cannons_core_knuckles_ground_enemy_models_and_motions_vertex_commands_05 = {
ASSET_cannons_core_knuckles_ground_enemy_models_and_motions_vertex_commands_05
};

NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_models_and_motions_05_model = {
#include "assets/stg38D/cannons/core_knuckles_ground_enemy_models_and_motions_05_model.inc"
    core_knuckles_ground_enemy_models_and_motions_05_model_fields_0((Sint32*)&cannons_core_knuckles_ground_enemy_models_and_motions_vertex_commands_05, core_knuckles_ground_enemy_models_and_motions_05_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_models_and_motions_object_05 = {
#include "assets/stg38D/cannons/core_knuckles_ground_enemy_models_and_motions_object_05.inc"
    core_knuckles_ground_enemy_models_and_motions_object_05_fields_0(&cannons_core_knuckles_ground_enemy_models_and_motions_05_model)
};

Sint16 core_knuckles_ground_enemy_models_and_motions_06_model_polygon_commands[120] = {
ASSET_core_knuckles_ground_enemy_models_and_motions_06_model_polygon_commands
};

CnkNormalStream14 cannons_core_knuckles_ground_enemy_models_and_motions_vertex_commands_06 = {
ASSET_cannons_core_knuckles_ground_enemy_models_and_motions_vertex_commands_06
};

NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_models_and_motions_06_model = {
#include "assets/stg38D/cannons/core_knuckles_ground_enemy_models_and_motions_06_model.inc"
    core_knuckles_ground_enemy_models_and_motions_06_model_fields_0((Sint32*)&cannons_core_knuckles_ground_enemy_models_and_motions_vertex_commands_06, core_knuckles_ground_enemy_models_and_motions_06_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_models_and_motions_object_06 = {
#include "assets/stg38D/cannons/core_knuckles_ground_enemy_models_and_motions_object_06.inc"
    core_knuckles_ground_enemy_models_and_motions_object_06_fields_0(&cannons_core_knuckles_ground_enemy_models_and_motions_06_model, &cannons_core_knuckles_ground_enemy_models_and_motions_object_05, &cannons_core_knuckles_ground_enemy_models_and_motions_object_04)
};

Sint16 cannons_core_knuckles_textured_ground_enemy_chunk_model_02_polygon_commands[184] = {
ASSET_lbl_38_data_1115B4
};

GroundEnemyTextureModelsCnkNormalStream28 cannons_core_knuckles_ground_enemy_models_and_motions_vertex_commands_07 = {
ASSET_cannons_core_knuckles_ground_enemy_models_and_motions_vertex_commands_07
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_02 = {
#include "assets/stg38D/textured_ground_enemy_chunk_model_02.inc"
    textured_ground_enemy_chunk_model_02_fields_0((Sint32*)&cannons_core_knuckles_ground_enemy_models_and_motions_vertex_commands_07, cannons_core_knuckles_textured_ground_enemy_chunk_model_02_polygon_commands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02 = {
#include "assets/stg38D/textured_ground_enemy_chunk_object_02.inc"
    textured_ground_enemy_chunk_object_02_fields_0(&textured_ground_enemy_chunk_model_02, &cannons_core_knuckles_ground_enemy_models_and_motions_object_06, NULL)
};

NJS_MKEY_F cannons_core_knuckles_ground_enemy_models_and_motions_float_keys_01[5] = {
ASSET_cannons_core_knuckles_ground_enemy_models_and_motions_float_keys_01
};

NJS_MKEY_F cannons_core_knuckles_ground_enemy_models_and_motions_float_keys_02[5] = {
ASSET_cannons_core_knuckles_ground_enemy_models_and_motions_float_keys_02
};

NJS_MKEY_F cannons_core_knuckles_ground_enemy_models_and_motions_float_keys_03[5] = {
ASSET_cannons_core_knuckles_ground_enemy_models_and_motions_float_keys_03
};

NJS_MKEY_F cannons_core_knuckles_ground_enemy_models_and_motions_float_keys_04[5] = {
ASSET_cannons_core_knuckles_ground_enemy_models_and_motions_float_keys_04
};

NJS_MKEY_A cannons_core_knuckles_ground_enemy_models_and_motions_angle_keys[5] = {
ASSET_cannons_core_knuckles_ground_enemy_models_and_motions_angle_keys
};

NJS_MDATA2 cannons_core_knuckles_ground_enemy_models_and_motions_01_motion_tracks[7] = {
#include "assets/stg38D/cannons_core/knuckles_ground_enemy_models_and_motions_01_motion_tracks.inc"
    knuckles_ground_enemy_models_and_motions_01_motion_tracks_fields_0(cannons_core_knuckles_ground_enemy_models_and_motions_float_keys_01, cannons_core_knuckles_ground_enemy_models_and_motions_float_keys_02, cannons_core_knuckles_ground_enemy_models_and_motions_float_keys_03, cannons_core_knuckles_ground_enemy_models_and_motions_float_keys_04, cannons_core_knuckles_ground_enemy_models_and_motions_angle_keys),
};

NJS_MOTION cannons_core_knuckles_ground_enemy_models_and_motions_motion_01 = {
#include "assets/stg38D/cannons/core_knuckles_ground_enemy_models_and_motions_motion_01.inc"
    core_knuckles_ground_enemy_models_and_motions_motion_01_fields_0(cannons_core_knuckles_ground_enemy_models_and_motions_01_motion_tracks)
};

NJS_MKEY_F cannons_core_knuckles_ground_enemy_models_and_motions_float_keys_05[2] = {
ASSET_cannons_core_knuckles_ground_enemy_models_and_motions_float_keys_05
};

NJS_MKEY_F cannons_core_knuckles_ground_enemy_models_and_motions_float_keys_06[2] = {
ASSET_cannons_core_knuckles_ground_enemy_models_and_motions_float_keys_06
};

NJS_MKEY_F cannons_core_knuckles_ground_enemy_models_and_motions_float_keys_07[2] = {
ASSET_cannons_core_knuckles_ground_enemy_models_and_motions_float_keys_07
};

NJS_MDATA2 cannons_core_knuckles_ground_enemy_models_and_motions_02_motion_tracks[7] = {
#include "assets/stg38D/cannons_core/knuckles_ground_enemy_models_and_motions_02_motion_tracks.inc"
    knuckles_ground_enemy_models_and_motions_02_motion_tracks_fields_0(cannons_core_knuckles_ground_enemy_models_and_motions_float_keys_05, cannons_core_knuckles_ground_enemy_models_and_motions_float_keys_06, cannons_core_knuckles_ground_enemy_models_and_motions_float_keys_07),
};

NJS_MOTION cannons_core_knuckles_ground_enemy_models_and_motions_motion_02 = {
#include "assets/stg38D/cannons/core_knuckles_ground_enemy_models_and_motions_motion_02.inc"
    core_knuckles_ground_enemy_models_and_motions_motion_02_fields_0(cannons_core_knuckles_ground_enemy_models_and_motions_02_motion_tracks)
};

#include "src/OBJECT/shared/assets/enemy/ground/ground_enemy_variant_three_geometry.inc"

#include "src/OBJECT/shared/assets/enemy/ground/ground_enemy_model_motion.inc"




#include "assets/stg38D/ground_enemy_emitter_assets.inc"

#include "OBJECT/chunk_geometry.h"

#include "include/MAIN/chunk_texture_animation.h"

#include "samt/sonic/uvcng.h"

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

#include <OBJECT/ground_enemy_material_uv.h>
#include "OBJECT/chunk_normal_stream24.h"
size_assert(CnkNormalStream24, 588);

extern char cannons_core_knuckles_ground_enemy_texture_models_enemy_01_texture_name[9];
extern char cannons_core_knuckles_ground_enemy_texture_models_gun01_texture_name[6];
extern char cannons_core_knuckles_ground_enemy_texture_models_gun_logo001_texture_name[12];
extern char cannons_core_knuckles_ground_enemy_texture_models_enemy2_texture_name[7];
extern char cannons_core_knuckles_ground_enemy_texture_models_enemy3_texture_name[7];
extern char cannons_core_knuckles_ground_enemy_texture_models_enemy4_texture_name[7];

GroundEnemyMaterialUvProgram shared_ground_enemy_emitter_assets_material_uv_animation = {
ASSET_shared_ground_enemy_emitter_assets_material_uv_animation
};

typedef UVCHANGEINFO GroundEnemyEmitterMaterialAnimation;
#define GROUND_ENEMY_EMITTER_UV_KEYS(keys) ((s16 *)&(keys))

GroundEnemyEmitterMaterialAnimation textured_ground_enemy_bytes_03 = {
#include "assets/stg38D/textured_ground_enemy_bytes_03.inc"
    textured_ground_enemy_bytes_03_fields_0(NULL, GROUND_ENEMY_EMITTER_UV_KEYS(shared_ground_enemy_emitter_assets_material_uv_animation), NULL, NULL, NULL)
};

#undef GROUND_ENEMY_EMITTER_UV_KEYS

NJS_TEXNAME shared_ground_enemy_emitter_assets_texture_names[6] = {
#include "assets/stg38D/shared_ground_enemy_emitter_assets_texture_names.inc"
    { shared_ground_enemy_emitter_assets_texture_names_fields_0(cannons_core_knuckles_ground_enemy_texture_models_enemy_01_texture_name) },
    { shared_ground_enemy_emitter_assets_texture_names_fields_1(cannons_core_knuckles_ground_enemy_texture_models_gun01_texture_name) },
    { shared_ground_enemy_emitter_assets_texture_names_fields_2(cannons_core_knuckles_ground_enemy_texture_models_gun_logo001_texture_name) },
    { shared_ground_enemy_emitter_assets_texture_names_fields_3(cannons_core_knuckles_ground_enemy_texture_models_enemy2_texture_name) },
    { shared_ground_enemy_emitter_assets_texture_names_fields_4(cannons_core_knuckles_ground_enemy_texture_models_enemy3_texture_name) },
    { shared_ground_enemy_emitter_assets_texture_names_fields_5(cannons_core_knuckles_ground_enemy_texture_models_enemy4_texture_name) },
};

NJS_TEXLIST textured_ground_enemy_texture_list_02 = {
#include "assets/stg38D/textured_ground_enemy_texture_list_02.inc"
    textured_ground_enemy_texture_list_02_fields_0(shared_ground_enemy_emitter_assets_texture_names)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

Sint16 shared_ground_enemy_emitter_assets_signed_halfwords[176] = {
ASSET_shared_ground_enemy_emitter_assets_signed_halfwords
};

#undef CNK_COLOR
#undef CNK_INDEX_UV
#undef CNK_MATERIAL
#undef CNK_STRIPS
#undef CNK_STRIP_LENGTH
#undef CNK_TEXTURE

CnkNormalStream24 shared_ground_enemy_emitter_assets_vertex_commands = {
ASSET_shared_ground_enemy_emitter_assets_vertex_commands
};

NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_emitter_model = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_emitter_model.inc"
    cannons_core_knuckles_ground_enemy_emitter_model_fields_0((Sint32 *)&shared_ground_enemy_emitter_assets_vertex_commands, shared_ground_enemy_emitter_assets_signed_halfwords)
};

NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_emitter_object = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_emitter_object.inc"
    cannons_core_knuckles_ground_enemy_emitter_object_fields_0(&cannons_core_knuckles_ground_enemy_emitter_model, NULL, NULL)
};



#include <OBJECT/chunk_weighted_vertex.h>
#include "assets/stg25D/dgg0095.inc"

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
#include <OBJECT/chunk_geometry.h>
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];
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

/* Stage38 definitions for the shared ground-enemy model and motion bank. */

/* Bind the model references supplied by the other Stage38 owners. */





#include "assets/stg21D/ground_enemy_mode_1_assets.inc"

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
extern NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_emitter_object;

CnkNormalVertexList14 cannons_core_knuckles_ground_enemy_mode_1_assets_cnk_normal_vertex_list14_records = {
ASSET_shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list14_records
};

NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_mode_1_assets_chunk_models_1 = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_chunk_models_1.inc"
    shared_ground_enemy_mode_1_assets_chunk_models_1_fields_0((Sint32*)&cannons_core_knuckles_ground_enemy_mode_1_assets_cnk_normal_vertex_list14_records, dry_lagoon_ground_enemy_mode_1_assets_chunk_models_1_polygon_list)
};

NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_mode_1_assets_chunk_objects_1 = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_chunk_objects_1.inc"
    shared_ground_enemy_mode_1_assets_chunk_objects_1_fields_0(&cannons_core_knuckles_ground_enemy_mode_1_assets_chunk_models_1, 0, 0)
};

Sint16 shared_ground_enemy_mode_1_assets_signed_halfwords_1_2[334] = {
ASSET_shared_ground_enemy_mode_1_assets_signed_halfwords_1
};

CnkNormalVertexList30 cannons_core_knuckles_ground_enemy_mode_1_assets_cnk_normal_vertex_list30_records = {
ASSET_shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list30_records
};

NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_mode_1_assets_chunk_models_2 = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_chunk_models_2.inc"
    shared_ground_enemy_mode_1_assets_chunk_models_2_fields_0((Sint32*)&cannons_core_knuckles_ground_enemy_mode_1_assets_cnk_normal_vertex_list30_records, shared_ground_enemy_mode_1_assets_signed_halfwords_1_2)
};

NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_mode_1_assets_chunk_objects_2 = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_chunk_objects_2.inc"
    shared_ground_enemy_mode_1_assets_chunk_objects_2_fields_0(&cannons_core_knuckles_ground_enemy_mode_1_assets_chunk_models_2, 0, &cannons_core_knuckles_ground_enemy_mode_1_assets_chunk_objects_1)
};

Sint16 shared_ground_enemy_mode_1_assets_signed_halfwords_2_2[130] = {
ASSET_shared_ground_enemy_mode_1_assets_signed_halfwords_2
};

CnkNormalVertexList16 cannons_core_knuckles_ground_enemy_mode_1_assets_cnk_normal_vertex_list16_records = {
ASSET_shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list16_records
};

NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_mode_1_assets_chunk_models_3 = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_chunk_models_3.inc"
    shared_ground_enemy_mode_1_assets_chunk_models_3_fields_0((Sint32*)&cannons_core_knuckles_ground_enemy_mode_1_assets_cnk_normal_vertex_list16_records, shared_ground_enemy_mode_1_assets_signed_halfwords_2_2)
};

NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_mode_1_assets_chunk_objects_3 = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_chunk_objects_3.inc"
    shared_ground_enemy_mode_1_assets_chunk_objects_3_fields_0(&cannons_core_knuckles_ground_enemy_mode_1_assets_chunk_models_3, &cannons_core_knuckles_ground_enemy_mode_1_assets_chunk_objects_2, &cannons_core_knuckles_ground_enemy_emitter_object)
};

Sint16 shared_ground_enemy_mode_1_assets_signed_halfwords_3_2[302] = {
ASSET_shared_ground_enemy_mode_1_assets_signed_halfwords_3
};

CnkNormalVertexList44 cannons_core_knuckles_ground_enemy_mode_1_assets_cnk_normal_vertex_list44_records = {
ASSET_shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list44_records
};

NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_mode_1_assets_chunk_models_4 = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_chunk_models_4.inc"
    shared_ground_enemy_mode_1_assets_chunk_models_4_fields_0((Sint32*)&cannons_core_knuckles_ground_enemy_mode_1_assets_cnk_normal_vertex_list44_records, shared_ground_enemy_mode_1_assets_signed_halfwords_3_2)
};

NJS_CNK_OBJECT cannons_core_knuckles_ground_enemy_mode_1_assets_chunk_objects_4 = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_chunk_objects_4.inc"
    shared_ground_enemy_mode_1_assets_chunk_objects_4_fields_0(&cannons_core_knuckles_ground_enemy_mode_1_assets_chunk_models_4, 0, &cannons_core_knuckles_ground_enemy_mode_1_assets_chunk_objects_3)
};

Sint16 cannons_core_knuckles_textured_ground_enemy_chunk_model_04_polygon_stream[184] = {
ASSET_shared_ground_enemy_mode_1_assets_signed_halfwords_4
};

CnkNormalVertexList28 cannons_core_knuckles_textured_ground_enemy_chunk_model_04_vertex_stream = {
ASSET_shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list28_records
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_04 = {
#include "assets/stg21D/textured_ground_enemy_chunk_model_04.inc"
    textured_ground_enemy_chunk_model_04_fields_0((Sint32*)&cannons_core_knuckles_textured_ground_enemy_chunk_model_04_vertex_stream, cannons_core_knuckles_textured_ground_enemy_chunk_model_04_polygon_stream)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_04 = {
#include "assets/stg21D/textured_ground_enemy_chunk_object_04.inc"
    textured_ground_enemy_chunk_object_04_fields_0(&textured_ground_enemy_chunk_model_04, &cannons_core_knuckles_ground_enemy_mode_1_assets_chunk_objects_4, 0)
};

NJS_MKEY_F shared_ground_enemy_mode_1_assets_float_keys_1_3[2] = {
ASSET_shared_ground_enemy_mode_1_assets_float_keys_1
};

NJS_MKEY_F shared_ground_enemy_mode_1_assets_float_keys_2_3[2] = {
ASSET_shared_ground_enemy_mode_1_assets_float_keys_2
};

NJS_MDATA2 cannons_core_knuckles_ground_enemy_mode_1_assets_motion_tracks[6] = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_motion_tracks.inc"
    { shared_ground_enemy_mode_1_assets_motion_tracks_fields_0(NULL, NULL) },
    { shared_ground_enemy_mode_1_assets_motion_tracks_fields_1(shared_ground_enemy_mode_1_assets_float_keys_1_3, NULL) },
    { shared_ground_enemy_mode_1_assets_motion_tracks_fields_2(shared_ground_enemy_mode_1_assets_float_keys_2_3, NULL) },
    { shared_ground_enemy_mode_1_assets_motion_tracks_fields_3(NULL, NULL) },
    { shared_ground_enemy_mode_1_assets_motion_tracks_fields_4(NULL, NULL) },
    { shared_ground_enemy_mode_1_assets_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION cannons_core_knuckles_ground_enemy_mode_1_assets_motion = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_motion.inc"
    shared_ground_enemy_mode_1_assets_motion_fields_0(cannons_core_knuckles_ground_enemy_mode_1_assets_motion_tracks)
};

#include "OBJECT/ground_enemy_attack_uv.h"

GroundEnemyAttackUvProgram cannons_core_knuckles_ground_enemy_mode_1_assets_ground_enemy_uvprogram_records = {
ASSET_shared_ground_enemy_mode_1_assets_ground_enemy_uvprogram_records
};

ChunkMaterialAnimationGC textured_ground_enemy_resource_descriptor_01 = {
#include "assets/stg21D/textured_ground_enemy_resource_descriptor_01.inc"
    textured_ground_enemy_resource_descriptor_01_fields_0(NULL, (const ChunkAnimationKeys *)&cannons_core_knuckles_ground_enemy_mode_1_assets_ground_enemy_uvprogram_records, NULL, NULL, NULL)
};

CCL_INFO textured_ground_enemy_collision_shapes[4] = {
ASSET_textured_ground_enemy_collision_shapes
};

extern NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_texture_models_model;
extern NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_model;
extern NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_variant_models_01_model;
extern NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_variant_models_02_model;
extern NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_attack_model_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_01;
extern NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_emitter_model;
extern NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_models_and_motions_01_model;
extern NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_models_and_motions_02_model;
extern NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_models_and_motions_03_model;
extern NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_models_and_motions_04_model;
extern NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_models_and_motions_05_model;
extern NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_models_and_motions_06_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_02;
extern NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_variant_three_model_01;
extern NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_variant_three_model_02;
extern NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_variant_three_model_03;
extern NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_variant_three_model_04;
extern NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_model_motion_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_03;

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_01[7] = {
#include "assets/stg21D/textured_ground_enemy_chunk_model_pointers_01.inc"
    textured_ground_enemy_chunk_model_pointers_01_fields_0(&cannons_core_knuckles_ground_enemy_texture_models_model, &cannons_core_knuckles_ground_enemy_model, &cannons_core_knuckles_ground_enemy_variant_models_01_model, &cannons_core_knuckles_ground_enemy_variant_models_02_model, &cannons_core_knuckles_ground_enemy_attack_model_model, &textured_ground_enemy_chunk_model_01),
};
NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg21D/textured_ground_enemy_chunk_model_pointers_02.inc"
    textured_ground_enemy_chunk_model_pointers_02_fields_0(&cannons_core_knuckles_ground_enemy_emitter_model, &cannons_core_knuckles_ground_enemy_mode_1_assets_chunk_models_1, &cannons_core_knuckles_ground_enemy_mode_1_assets_chunk_models_2, &cannons_core_knuckles_ground_enemy_mode_1_assets_chunk_models_3, &cannons_core_knuckles_ground_enemy_mode_1_assets_chunk_models_4, &textured_ground_enemy_chunk_model_04),
};
NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_03[8] = {
#include "assets/stg21D/textured_ground_enemy_chunk_model_pointers_03.inc"
    textured_ground_enemy_chunk_model_pointers_03_fields_0(&cannons_core_knuckles_ground_enemy_models_and_motions_01_model, &cannons_core_knuckles_ground_enemy_models_and_motions_02_model, &cannons_core_knuckles_ground_enemy_models_and_motions_03_model, &cannons_core_knuckles_ground_enemy_models_and_motions_04_model, &cannons_core_knuckles_ground_enemy_models_and_motions_05_model, &cannons_core_knuckles_ground_enemy_models_and_motions_06_model, &textured_ground_enemy_chunk_model_02),
};
NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_04[7] = {
#include "assets/stg21D/textured_ground_enemy_chunk_model_pointers_04.inc"
    textured_ground_enemy_chunk_model_pointers_04_fields_0(&cannons_core_knuckles_ground_enemy_variant_three_model_01, &cannons_core_knuckles_ground_enemy_variant_three_model_02, &cannons_core_knuckles_ground_enemy_variant_three_model_03, &cannons_core_knuckles_ground_enemy_variant_three_model_04, &cannons_core_knuckles_ground_enemy_model_motion_model, &textured_ground_enemy_chunk_model_03),
};

extern NJS_MOTION cannons_core_knuckles_ground_enemy_attack_model_motion;
extern NJS_MOTION cannons_core_knuckles_ground_enemy_models_and_motions_motion_02;
extern NJS_MOTION cannons_core_knuckles_ground_enemy_models_and_motions_motion_01;
extern NJS_MOTION cannons_core_knuckles_ground_enemy_model_motion_motion;

EnemyMotionEntry textured_ground_enemy_resource_descriptor_02[9] = {
#include "assets/stg21D/textured_ground_enemy_resource_descriptor_02.inc"
    { textured_ground_enemy_resource_descriptor_02_fields_0(&cannons_core_knuckles_ground_enemy_attack_model_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_1(&cannons_core_knuckles_ground_enemy_attack_model_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_2(&cannons_core_knuckles_ground_enemy_models_and_motions_motion_02) },
    { textured_ground_enemy_resource_descriptor_02_fields_3(&cannons_core_knuckles_ground_enemy_models_and_motions_motion_01) },
    { textured_ground_enemy_resource_descriptor_02_fields_4(&cannons_core_knuckles_ground_enemy_models_and_motions_motion_02) },
    { textured_ground_enemy_resource_descriptor_02_fields_5(&cannons_core_knuckles_ground_enemy_model_motion_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_6(&cannons_core_knuckles_ground_enemy_model_motion_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_7(&cannons_core_knuckles_ground_enemy_mode_1_assets_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_8(&cannons_core_knuckles_ground_enemy_mode_1_assets_motion) },
};

char textured_ground_enemy_e_t_emitex_name[11] __attribute__((aligned(4))) = "E_T_EMITEX";
char textured_ground_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
