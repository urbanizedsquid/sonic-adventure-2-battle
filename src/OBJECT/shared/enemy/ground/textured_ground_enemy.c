



















#include <MAIN/chunk_texture_animation.h>

#include <MAIN/chunk_texture_animation.h>

#include <MAIN/chunk_texture_animation.h>

#include "assets/stg59D/ground_enemy_models_part_02.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "include/MAIN/chunk_texture_animation.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/chunk_normal_stream24.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22) == 540) ? 1 : -1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28) == 684) ? 1 : -1];
extern char death_chamber_2p_ground_enemy_models_gun_num03_texture_name[10];
extern char death_chamber_2p_ground_enemy_models_enemy_01_texture_name[9];
extern char death_chamber_2p_ground_enemy_models_gun01_name[6];
extern char death_chamber_2p_ground_enemy_models_gun_logo001_name[12];
extern char death_chamber_2p_ground_enemy_models_enemy2_name[7];
extern char death_chamber_2p_ground_enemy_models_enemy3_name[7];
extern char death_chamber_2p_ground_enemy_models_enemy4_name[7];
extern NJS_TEXNAME death_chamber_2p_ground_enemy_models_texture_names[7];
extern NJS_TEXLIST textured_ground_enemy_texture_list_01;
extern Sint16 death_chamber_2p_ground_enemy_models_01_model_polygon_commands[166];
extern CnkNormalStream24 death_chamber_2p_ground_enemy_models_vertex_commands_01;
extern NJS_CNK_MODEL death_chamber_2p_ground_enemy_models_01_model;
extern NJS_CNK_OBJECT death_chamber_2p_ground_enemy_models_object_01;
extern Sint16 death_chamber_2p_ground_enemy_models_02_model_polygon_commands[174];
extern CnkNormalStream22 death_chamber_2p_ground_enemy_models_vertex_commands_02;
extern NJS_CNK_MODEL death_chamber_2p_ground_enemy_models_02_model;
extern NJS_CNK_OBJECT death_chamber_2p_ground_enemy_models_object_02;
extern Sint16 death_chamber_2p_ground_enemy_models_03_model_polygon_commands[224];
extern CnkNormalStream24 death_chamber_2p_ground_enemy_models_vertex_commands_03;
extern NJS_CNK_MODEL death_chamber_2p_ground_enemy_models_03_model;
extern NJS_CNK_OBJECT death_chamber_2p_ground_enemy_models_object_03;
extern Sint16 death_chamber_2p_ground_enemy_models_04_model_polygon_commands[204];
extern CnkNormalStream22 death_chamber_2p_ground_enemy_models_vertex_commands_04;
extern NJS_CNK_MODEL death_chamber_2p_ground_enemy_models_04_model;
extern NJS_CNK_OBJECT death_chamber_2p_ground_enemy_models_object_04;
extern Sint16 death_chamber_2p_ground_enemy_models_05_model_polygon_commands[132];
extern CnkNormalStream16 death_chamber_2p_ground_enemy_models_vertex_commands_05;
extern NJS_CNK_MODEL death_chamber_2p_ground_enemy_models_05_model;
extern NJS_CNK_OBJECT death_chamber_2p_ground_enemy_models_object_05;
extern Sint16 death_chamber_2p_textured_ground_enemy_chunk_model_01_polygon_commands[184];
extern CnkNormalStream28 death_chamber_2p_ground_enemy_models_vertex_commands_06;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_01;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01;
extern NJS_MKEY_F death_chamber_2p_ground_enemy_models_float_keys_01[2];
extern NJS_MKEY_F death_chamber_2p_ground_enemy_models_float_keys_02[2];
extern NJS_MKEY_F death_chamber_2p_ground_enemy_models_float_keys_03[2];
extern NJS_MDATA2 death_chamber_2p_ground_enemy_models_motion_tracks[6];
extern NJS_MOTION death_chamber_2p_ground_enemy_models_motion;

char death_chamber_2p_ground_enemy_models_gun01_name[6] __attribute__((aligned(4))) = "gun01";

char death_chamber_2p_ground_enemy_models_gun_logo001_name[12] __attribute__((aligned(4))) = "gun_logo001";

char death_chamber_2p_ground_enemy_models_enemy2_name[7] __attribute__((aligned(4))) = "enemy2";

char death_chamber_2p_ground_enemy_models_enemy3_name[7] __attribute__((aligned(4))) = "enemy3";

char death_chamber_2p_ground_enemy_models_enemy4_name[7] __attribute__((aligned(4))) = "enemy4";

NJS_TEXNAME death_chamber_2p_ground_enemy_models_texture_names[7] = {
#include "assets/stg59D/death_chamber_2p_ground_enemy_models_texture_names.inc"
    { death_chamber_2p_ground_enemy_models_texture_names_fields_0(death_chamber_2p_ground_enemy_models_gun_num03_texture_name) },
    { death_chamber_2p_ground_enemy_models_texture_names_fields_1(death_chamber_2p_ground_enemy_models_enemy_01_texture_name) },
    { death_chamber_2p_ground_enemy_models_texture_names_fields_2(death_chamber_2p_ground_enemy_models_gun01_name) },
    { death_chamber_2p_ground_enemy_models_texture_names_fields_3(death_chamber_2p_ground_enemy_models_gun_logo001_name) },
    { death_chamber_2p_ground_enemy_models_texture_names_fields_4(death_chamber_2p_ground_enemy_models_enemy2_name) },
    { death_chamber_2p_ground_enemy_models_texture_names_fields_5(death_chamber_2p_ground_enemy_models_enemy3_name) },
    { death_chamber_2p_ground_enemy_models_texture_names_fields_6(death_chamber_2p_ground_enemy_models_enemy4_name) },
};

NJS_TEXLIST textured_ground_enemy_texture_list_01 = {
#include "assets/stg59D/textured_ground_enemy_texture_list_01.inc"
    textured_ground_enemy_texture_list_01_fields_0(death_chamber_2p_ground_enemy_models_texture_names)
};

Sint16 death_chamber_2p_ground_enemy_models_01_model_polygon_commands[166] = {
ASSET_death_chamber_2p_ground_enemy_models_01_model_polygon_commands
};

CnkNormalStream24 death_chamber_2p_ground_enemy_models_vertex_commands_01 = {
ASSET_death_chamber_2p_ground_enemy_models_vertex_commands_01
};

NJS_CNK_MODEL death_chamber_2p_ground_enemy_models_01_model = {
#include "assets/stg59D/death_chamber_2p_ground_enemy_models_01_model.inc"
    death_chamber_2p_ground_enemy_models_01_model_fields_0((Sint32*)&death_chamber_2p_ground_enemy_models_vertex_commands_01, death_chamber_2p_ground_enemy_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_ground_enemy_models_object_01 = {
#include "assets/stg59D/death_chamber_2p_ground_enemy_models_object_01.inc"
    death_chamber_2p_ground_enemy_models_object_01_fields_0(&death_chamber_2p_ground_enemy_models_01_model, NULL, NULL)
};

Sint16 death_chamber_2p_ground_enemy_models_02_model_polygon_commands[174] = {
ASSET_death_chamber_2p_ground_enemy_models_02_model_polygon_commands
};

CnkNormalStream22 death_chamber_2p_ground_enemy_models_vertex_commands_02 = {
ASSET_death_chamber_2p_ground_enemy_models_vertex_commands_02
};

NJS_CNK_MODEL death_chamber_2p_ground_enemy_models_02_model = {
#include "assets/stg59D/death_chamber_2p_ground_enemy_models_02_model.inc"
    death_chamber_2p_ground_enemy_models_02_model_fields_0((Sint32*)&death_chamber_2p_ground_enemy_models_vertex_commands_02, death_chamber_2p_ground_enemy_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_ground_enemy_models_object_02 = {
#include "assets/stg59D/death_chamber_2p_ground_enemy_models_object_02.inc"
    death_chamber_2p_ground_enemy_models_object_02_fields_0(&death_chamber_2p_ground_enemy_models_02_model, &death_chamber_2p_ground_enemy_models_object_01, NULL)
};

Sint16 death_chamber_2p_ground_enemy_models_03_model_polygon_commands[224] = {
ASSET_death_chamber_2p_ground_enemy_models_03_model_polygon_commands
};

CnkNormalStream24 death_chamber_2p_ground_enemy_models_vertex_commands_03 = {
ASSET_death_chamber_2p_ground_enemy_models_vertex_commands_03
};

NJS_CNK_MODEL death_chamber_2p_ground_enemy_models_03_model = {
#include "assets/stg59D/death_chamber_2p_ground_enemy_models_03_model.inc"
    death_chamber_2p_ground_enemy_models_03_model_fields_0((Sint32*)&death_chamber_2p_ground_enemy_models_vertex_commands_03, death_chamber_2p_ground_enemy_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_ground_enemy_models_object_03 = {
#include "assets/stg59D/death_chamber_2p_ground_enemy_models_object_03.inc"
    death_chamber_2p_ground_enemy_models_object_03_fields_0(&death_chamber_2p_ground_enemy_models_03_model, NULL, &death_chamber_2p_ground_enemy_models_object_02)
};

Sint16 death_chamber_2p_ground_enemy_models_04_model_polygon_commands[204] = {
ASSET_death_chamber_2p_ground_enemy_models_04_model_polygon_commands
};

CnkNormalStream22 death_chamber_2p_ground_enemy_models_vertex_commands_04 = {
ASSET_death_chamber_2p_ground_enemy_models_vertex_commands_04
};

NJS_CNK_MODEL death_chamber_2p_ground_enemy_models_04_model = {
#include "assets/stg59D/death_chamber_2p_ground_enemy_models_04_model.inc"
    death_chamber_2p_ground_enemy_models_04_model_fields_0((Sint32*)&death_chamber_2p_ground_enemy_models_vertex_commands_04, death_chamber_2p_ground_enemy_models_04_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_ground_enemy_models_object_04 = {
#include "assets/stg59D/death_chamber_2p_ground_enemy_models_object_04.inc"
    death_chamber_2p_ground_enemy_models_object_04_fields_0(&death_chamber_2p_ground_enemy_models_04_model, NULL, NULL)
};

Sint16 death_chamber_2p_ground_enemy_models_05_model_polygon_commands[132] = {
ASSET_death_chamber_2p_ground_enemy_models_05_model_polygon_commands
};

CnkNormalStream16 death_chamber_2p_ground_enemy_models_vertex_commands_05 = {
ASSET_death_chamber_2p_ground_enemy_models_vertex_commands_05
};

NJS_CNK_MODEL death_chamber_2p_ground_enemy_models_05_model = {
#include "assets/stg59D/death_chamber_2p_ground_enemy_models_05_model.inc"
    death_chamber_2p_ground_enemy_models_05_model_fields_0((Sint32*)&death_chamber_2p_ground_enemy_models_vertex_commands_05, death_chamber_2p_ground_enemy_models_05_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_ground_enemy_models_object_05 = {
#include "assets/stg59D/death_chamber_2p_ground_enemy_models_object_05.inc"
    death_chamber_2p_ground_enemy_models_object_05_fields_0(&death_chamber_2p_ground_enemy_models_05_model, &death_chamber_2p_ground_enemy_models_object_04, &death_chamber_2p_ground_enemy_models_object_03)
};

Sint16 death_chamber_2p_textured_ground_enemy_chunk_model_01_polygon_commands[184] = {
ASSET_lbl_59_data_106F9C
};

CnkNormalStream28 death_chamber_2p_ground_enemy_models_vertex_commands_06 = {
ASSET_death_chamber_2p_ground_enemy_models_vertex_commands_06
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_01 = {
#include "assets/stg59D/textured_ground_enemy_chunk_model_01.inc"
    textured_ground_enemy_chunk_model_01_fields_0((Sint32*)&death_chamber_2p_ground_enemy_models_vertex_commands_06, death_chamber_2p_textured_ground_enemy_chunk_model_01_polygon_commands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01 = {
#include "assets/stg59D/textured_ground_enemy_chunk_object_01.inc"
    textured_ground_enemy_chunk_object_01_fields_0(&textured_ground_enemy_chunk_model_01, &death_chamber_2p_ground_enemy_models_object_05, NULL)
};

NJS_MKEY_F death_chamber_2p_ground_enemy_models_float_keys_01[2] = {
ASSET_death_chamber_2p_ground_enemy_models_float_keys_01
};

NJS_MKEY_F death_chamber_2p_ground_enemy_models_float_keys_02[2] = {
ASSET_death_chamber_2p_ground_enemy_models_float_keys_02
};

NJS_MKEY_F death_chamber_2p_ground_enemy_models_float_keys_03[2] = {
ASSET_death_chamber_2p_ground_enemy_models_float_keys_03
};

NJS_MDATA2 death_chamber_2p_ground_enemy_models_motion_tracks[6] = {
#include "assets/stg59D/death_chamber_2p_ground_enemy_models_motion_tracks.inc"
    { death_chamber_2p_ground_enemy_models_motion_tracks_fields_0(NULL, NULL) },
    { death_chamber_2p_ground_enemy_models_motion_tracks_fields_1(death_chamber_2p_ground_enemy_models_float_keys_01, NULL) },
    { death_chamber_2p_ground_enemy_models_motion_tracks_fields_2(NULL, NULL) },
    { death_chamber_2p_ground_enemy_models_motion_tracks_fields_3(death_chamber_2p_ground_enemy_models_float_keys_02, NULL) },
    { death_chamber_2p_ground_enemy_models_motion_tracks_fields_4(death_chamber_2p_ground_enemy_models_float_keys_03, NULL) },
    { death_chamber_2p_ground_enemy_models_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION death_chamber_2p_ground_enemy_models_motion = {
#include "assets/stg59D/death_chamber_2p_ground_enemy_models_motion.inc"
    death_chamber_2p_ground_enemy_models_motion_fields_0(death_chamber_2p_ground_enemy_models_motion_tracks)
};

#include "assets/stg00D/ground_enemy_uv_program.inc"

#include <OBJECT/ground_enemy_material_uv.h>

GroundEnemyMaterialUvProgram death_chamber_2p_chunk_model_motion_material_uv_animation = {
ASSET_basic_test_chunk_model_motion_material_uv_animation
};

ChunkMaterialAnimationGC textured_ground_enemy_bytes_01 = {
#include "assets/stg59D/textured_ground_enemy_bytes_01.inc"
    textured_ground_enemy_bytes_01_fields_0(NULL, (const ChunkAnimationKeys *)&death_chamber_2p_chunk_model_motion_material_uv_animation, NULL, NULL, NULL)
};

#include "assets/stg59D/normal_chunk_stream.inc"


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
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream25[(sizeof(CnkNormalStream25) == 612) ? 1 : -1];
extern Sint16 death_chamber_2p_normal_chunk_stream_model_polygon_commands[246];
extern CnkNormalStream25 death_chamber_2p_normal_chunk_stream_vertex_commands;

Sint16 death_chamber_2p_normal_chunk_stream_model_polygon_commands[246] = {
ASSET_death_chamber_2p_normal_chunk_stream_model_polygon_commands
};

CnkNormalStream25 death_chamber_2p_normal_chunk_stream_vertex_commands = {
ASSET_death_chamber_2p_normal_chunk_stream_vertex_commands
};

NJS_CNK_MODEL death_chamber_2p_normal_chunk_stream_model = {
#include "assets/stg59D/death_chamber_2p_normal_chunk_stream_model.inc"
    death_chamber_2p_normal_chunk_stream_model_fields_0((Sint32 *)&death_chamber_2p_normal_chunk_stream_vertex_commands, death_chamber_2p_normal_chunk_stream_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_normal_chunk_stream_object = {
#include "assets/stg59D/death_chamber_2p_normal_chunk_stream_object.inc"
    death_chamber_2p_normal_chunk_stream_object_fields_0(&death_chamber_2p_normal_chunk_stream_model)
};

#include "assets/stg59D/ground_enemy_models_vertex_streams.inc"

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
extern Sint16 deathchamber_2p_textured_ground_enemy_halfwords[166];

/* Original stg59D .data0x107A10: polygons */
Sint16 deathchamber_2p_textured_ground_enemy_halfwords[166] = {
ASSET_lbl_59_data_107A10
};

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalVertexList24;
size_assert(CnkNormalVertexList24, 588);

extern Sint16 deathchamber_2p_textured_ground_enemy_halfwords[];

CnkNormalVertexList24 deathchamber_2p_textured_ground_enemy_data = {
ASSET_lbl_59_data_107B5C
};

NJS_CNK_MODEL deathchamber_2p_textured_ground_enemy_chunk_model = {
#include "assets/stg59D/death_chamber_2p_data100_retained_1079c0_model.inc"
    death_chamber_2p_data100_retained_1079c0_model_fields_0((Sint32*)&deathchamber_2p_textured_ground_enemy_data, deathchamber_2p_textured_ground_enemy_halfwords)
};

NJS_CNK_OBJECT deathchamber_2p_textured_ground_enemy_chunk_object = {
#include "assets/stg59D/death_chamber_2p_data100_retained_1079c0_object.inc"
    death_chamber_2p_data100_retained_1079c0_object_fields_0(&deathchamber_2p_textured_ground_enemy_chunk_model, 0, 0)
};

#include "assets/stg59D/ground_enemy_models.inc"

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
extern Sint16 deathchamber_2p_textured_ground_enemy_halfwords_2[162];

/* Original stg59D .data0x107DF8: polygons */
Sint16 deathchamber_2p_textured_ground_enemy_halfwords_2[162] = {
ASSET_ground_enemy_models_polygon_stream
};

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalVertexList22;
size_assert(CnkNormalVertexList22, 540);

extern Sint16 deathchamber_2p_textured_ground_enemy_halfwords_2[];
extern NJS_CNK_OBJECT deathchamber_2p_textured_ground_enemy_chunk_object;
extern NJS_CNK_OBJECT death_chamber_2p_normal_chunk_stream_object;

CnkNormalVertexList22 deathchamber_2p_textured_ground_enemy_data_2 = {
ASSET_ground_enemy_models_vertex_stream
};

NJS_CNK_MODEL deathchamber_2p_textured_ground_enemy_chunk_model_2 = {
#include "assets/stg59D/death/chamber_2p_data_semantic_remaining_00107df8_00107f3c_model.inc"
    chamber_2p_data_semantic_remaining_00107df8_00107f3c_model_fields_0((Sint32*)&deathchamber_2p_textured_ground_enemy_data_2, deathchamber_2p_textured_ground_enemy_halfwords_2)
};

NJS_CNK_OBJECT deathchamber_2p_textured_ground_enemy_chunk_object_2 = {
#include "assets/stg59D/death/chamber_2p_data_semantic_remaining_00107df8_00107f3c_object.inc"
    chamber_2p_data_semantic_remaining_00107df8_00107f3c_object_fields_0(&deathchamber_2p_textured_ground_enemy_chunk_model_2, &deathchamber_2p_textured_ground_enemy_chunk_object, &death_chamber_2p_normal_chunk_stream_object)
};

#include "assets/stg59D/death_chamber_2p_chunk_model_108368_01_model_polygons.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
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
extern Sint16 death_chamber_2p_chunk_model_108368_01_model_polygons[224];

/* Original stg59D .data0x1081A8: polygons */
Sint16 death_chamber_2p_chunk_model_108368_01_model_polygons[224] = {
ASSET_ground_enemy_models_mesh_01_01_model_polygons
};

#include "assets/stg59D/chunk_model.inc"

#include "OBJECT/chunk_geometry.h"

extern Sint16 death_chamber_2p_chunk_model_108368_01_model_polygons[];
extern NJS_CNK_OBJECT deathchamber_2p_textured_ground_enemy_chunk_object_2;

size_assert(CnkNormalVertexList24, 588);

CnkNormalVertexList24 deathchamber_2p_textured_ground_enemy_data_3 = {
ASSET_ground_enemy_models_mesh_01_01_model_vertices
};

NJS_CNK_MODEL death_chamber_2p_chunk_model_108368_01_model = {
#include "assets/stg59D/death_chamber_2p_chunk_model_108368_01_model.inc"
    death_chamber_2p_chunk_model_108368_01_model_fields_0((Sint32*)&deathchamber_2p_textured_ground_enemy_data_3, death_chamber_2p_chunk_model_108368_01_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_chunk_model_108368_object_01 = {
#include "assets/stg59D/death_chamber_2p_chunk_model_108368_object_01.inc"
    death_chamber_2p_chunk_model_108368_object_01_fields_0(&death_chamber_2p_chunk_model_108368_01_model, 0, &deathchamber_2p_textured_ground_enemy_chunk_object_2)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)


size_assert(CnkNormalVertexList22, 540);

Sint16 death_chamber_2p_chunk_model_108368_02_model_polygons[204] = {
ASSET_ground_enemy_models_mesh_01_02_model_polygons
};

CnkNormalVertexList22 death_chamber_2p_chunk_model_108368_02_model_vertices = {
ASSET_ground_enemy_models_mesh_01_02_model_vertices
};

NJS_CNK_MODEL death_chamber_2p_chunk_model_108368_02_model = {
#include "assets/stg59D/death_chamber_2p_chunk_model_108368_02_model.inc"
    death_chamber_2p_chunk_model_108368_02_model_fields_0((Sint32*)&death_chamber_2p_chunk_model_108368_02_model_vertices, death_chamber_2p_chunk_model_108368_02_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_chunk_model_108368_object_02 = {
#include "assets/stg59D/death_chamber_2p_chunk_model_108368_object_02.inc"
    death_chamber_2p_chunk_model_108368_object_02_fields_0(&death_chamber_2p_chunk_model_108368_02_model, 0, 0)
};

#include "assets/stg59D/ground_enemy_models_polygon_streams.inc"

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
extern Sint16 death_chamber_2p_textured_ground_enemy_chunk_object_02_child_object_model_polygon_stream[120];

/* Original stg59D .data0x108A08: polygons */
Sint16 death_chamber_2p_textured_ground_enemy_chunk_object_02_child_object_model_polygon_stream[120] = {
ASSET_ground_enemy_models_mesh_02_model_polygons
};

#include "assets/stg59D/ground_enemy_models_mesh_02.inc"

#include "OBJECT/chunk_geometry.h"

extern Sint16 death_chamber_2p_textured_ground_enemy_chunk_object_02_child_object_model_polygon_stream[];
extern NJS_CNK_OBJECT death_chamber_2p_chunk_model_108368_object_01;
extern NJS_CNK_OBJECT death_chamber_2p_chunk_model_108368_object_02;

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalVertexList14;
size_assert(CnkNormalVertexList14, 348);

CnkNormalVertexList14 death_chamber_2p_textured_ground_enemy_chunk_object_02_child_object_model_vertex_stream = {
ASSET_ground_enemy_models_mesh_02_model_vertices
};

NJS_CNK_MODEL death_chamber_2p_textured_ground_enemy_chunk_object_02_child_object_model = {
#include "assets/stg59D/death_chamber_2p_chunk_model_108af8_model.inc"
    death_chamber_2p_chunk_model_108af8_model_fields_0((Sint32*)&death_chamber_2p_textured_ground_enemy_chunk_object_02_child_object_model_vertex_stream, death_chamber_2p_textured_ground_enemy_chunk_object_02_child_object_model_polygon_stream)
};

NJS_CNK_OBJECT death_chamber_2p_textured_ground_enemy_chunk_object_02_child_object = {
#include "assets/stg59D/death_chamber_2p_chunk_model_108af8_object.inc"
    death_chamber_2p_chunk_model_108af8_object_fields_0(&death_chamber_2p_textured_ground_enemy_chunk_object_02_child_object_model, &death_chamber_2p_chunk_model_108368_object_02, &death_chamber_2p_chunk_model_108368_object_01)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

Sint16 death_chamber_2p_textured_ground_enemy_chunk_model_02_polygon_commands[184] = {
ASSET_ground_enemy_models_mesh_02_signed_short_values
};

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalVertexList28;
size_assert(CnkNormalVertexList28, 684);

extern Sint16 death_chamber_2p_textured_ground_enemy_chunk_model_02_polygon_commands[];
extern NJS_CNK_OBJECT death_chamber_2p_textured_ground_enemy_chunk_object_02_child_object;

CnkNormalVertexList28 death_chamber_2p_textured_ground_enemy_model_02_vertices = {
ASSET_ground_enemy_models_mesh_02_cnk_normal_vertex_list28
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_02 = {
#include "assets/stg59D/textured_ground_enemy_chunk_model_02.inc"
    textured_ground_enemy_chunk_model_02_fields_0((Sint32*)&death_chamber_2p_textured_ground_enemy_model_02_vertices, death_chamber_2p_textured_ground_enemy_chunk_model_02_polygon_commands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02 = {
#include "assets/stg59D/textured_ground_enemy_chunk_object_02.inc"
    textured_ground_enemy_chunk_object_02_fields_0(&textured_ground_enemy_chunk_model_02, &death_chamber_2p_textured_ground_enemy_chunk_object_02_child_object, 0)
};

#include "assets/stg59D/ground_enemy_motion_a.inc"

#include "samt/core.h"
#include "samt/ninja/njmotion.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

size_assert(NJS_MKEY_F, 16);

size_assert(NJS_MKEY_A, 16);

NJS_MKEY_F death_chamber_2p_ground_enemy_motion_and_uv_vector_keys_01[5] = {
ASSET_death_chamber_2p_ground_enemy_motion_and_uv_vector_keys_01
};

NJS_MKEY_F death_chamber_2p_ground_enemy_motion_and_uv_vector_keys_02[5] = {
ASSET_death_chamber_2p_ground_enemy_motion_and_uv_vector_keys_02
};

NJS_MKEY_F death_chamber_2p_ground_enemy_motion_and_uv_vector_keys_03[5] = {
ASSET_death_chamber_2p_ground_enemy_motion_and_uv_vector_keys_03
};

NJS_MKEY_F death_chamber_2p_ground_enemy_motion_and_uv_vector_keys_04[5] = {
ASSET_death_chamber_2p_ground_enemy_motion_and_uv_vector_keys_04
};

NJS_MKEY_A death_chamber_2p_ground_enemy_motion_and_uv_angle_keys[5] = {
ASSET_death_chamber_2p_ground_enemy_motion_and_uv_angle_keys
};

extern NJS_MKEY_F death_chamber_2p_ground_enemy_motion_and_uv_vector_keys_01[5];

extern NJS_MKEY_F death_chamber_2p_ground_enemy_motion_and_uv_vector_keys_02[5];

extern NJS_MKEY_F death_chamber_2p_ground_enemy_motion_and_uv_vector_keys_03[5];

extern NJS_MKEY_F death_chamber_2p_ground_enemy_motion_and_uv_vector_keys_04[5];

extern NJS_MKEY_A death_chamber_2p_ground_enemy_motion_and_uv_angle_keys[5];

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} UVStrip12;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[7];
} UVStrip7;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip12 strip0;
    UVStrip7 strip1;
    UVStrip7 strip2;
} UVChangeProgram3;

size_assert(UVChangeProgram3, 120);

NJS_MDATA2 death_chamber_2p_ground_enemy_motion_and_uv_01_motion_tracks[7] = {
#include "assets/stg59D/death/chamber_2p_ground_enemy_motion_and_uv_01_motion_tracks.inc"
    chamber_2p_ground_enemy_motion_and_uv_01_motion_tracks_fields_0(death_chamber_2p_ground_enemy_motion_and_uv_vector_keys_01, death_chamber_2p_ground_enemy_motion_and_uv_vector_keys_02, death_chamber_2p_ground_enemy_motion_and_uv_vector_keys_03, death_chamber_2p_ground_enemy_motion_and_uv_vector_keys_04, death_chamber_2p_ground_enemy_motion_and_uv_angle_keys),
};

NJS_MOTION death_chamber_2p_ground_enemy_motion_and_uv_motion_01 = {
#include "assets/stg59D/death_chamber_2p_ground_enemy_motion_and_uv_motion_01.inc"
    death_chamber_2p_ground_enemy_motion_and_uv_motion_01_fields_0(death_chamber_2p_ground_enemy_motion_and_uv_01_motion_tracks)
};

NJS_MKEY_F death_chamber_2p_ground_enemy_motion_and_uv_vector_keys_05[2] = {
ASSET_death_chamber_2p_ground_enemy_motion_and_uv_vector_keys_05
};

NJS_MKEY_F death_chamber_2p_ground_enemy_motion_and_uv_vector_keys_06[2] = {
ASSET_death_chamber_2p_ground_enemy_motion_and_uv_vector_keys_06
};

NJS_MKEY_F death_chamber_2p_ground_enemy_motion_and_uv_vector_keys_07[2] = {
ASSET_death_chamber_2p_ground_enemy_motion_and_uv_vector_keys_07
};

NJS_MDATA2 death_chamber_2p_ground_enemy_motion_and_uv_02_motion_tracks[7] = {
#include "assets/stg59D/death/chamber_2p_ground_enemy_motion_and_uv_02_motion_tracks.inc"
    chamber_2p_ground_enemy_motion_and_uv_02_motion_tracks_fields_0(death_chamber_2p_ground_enemy_motion_and_uv_vector_keys_05, death_chamber_2p_ground_enemy_motion_and_uv_vector_keys_06, death_chamber_2p_ground_enemy_motion_and_uv_vector_keys_07),
};

NJS_MOTION death_chamber_2p_ground_enemy_motion_and_uv_motion_02 = {
#include "assets/stg59D/death_chamber_2p_ground_enemy_motion_and_uv_motion_02.inc"
    death_chamber_2p_ground_enemy_motion_and_uv_motion_02_fields_0(death_chamber_2p_ground_enemy_motion_and_uv_02_motion_tracks)
};

UVChangeProgram3 death_chamber_2p_ground_enemy_motion_and_uv_uvchange_program3 = {
ASSET_death_chamber_2p_ground_enemy_motion_and_uv_uvchange_program3
};

ChunkMaterialAnimationGC textured_ground_enemy_bytes_02 = {
#include "assets/stg59D/textured_ground_enemy_bytes_02.inc"
    textured_ground_enemy_bytes_02_fields_0(NULL, (const ChunkAnimationKeys *)&death_chamber_2p_ground_enemy_motion_and_uv_uvchange_program3, NULL, NULL, NULL)
};

Sint16 death_chamber_2p_chunk_model_02_sibling_2_model_polygon_stream[178] = {
ASSET_ground_enemy_models_mesh_03_model_polygons
};

#include "assets/stg59D/ground_enemy_models_mesh_03.inc"

#include "OBJECT/chunk_geometry.h"

extern Sint16 death_chamber_2p_chunk_model_02_sibling_2_model_polygon_stream[];

size_assert(CnkNormalVertexList24, 588);

CnkNormalVertexList24 death_chamber_2p_chunk_model_02_sibling_2_model_vertex_stream = {
ASSET_ground_enemy_models_mesh_03_model_vertices
};

NJS_CNK_MODEL death_chamber_2p_chunk_model_02_sibling_2_model = {
#include "assets/stg59D/death_chamber_2p_chunk_model_1095f8_model.inc"
    death_chamber_2p_chunk_model_1095f8_model_fields_0((Sint32*)&death_chamber_2p_chunk_model_02_sibling_2_model_vertex_stream, death_chamber_2p_chunk_model_02_sibling_2_model_polygon_stream)
};

NJS_CNK_OBJECT death_chamber_2p_chunk_model_02_sibling_2 = {
#include "assets/stg59D/death_chamber_2p_chunk_model_1095f8_object.inc"
    death_chamber_2p_chunk_model_1095f8_object_fields_0(&death_chamber_2p_chunk_model_02_sibling_2_model, 0, 0)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

Sint16 death_chamber_2p_chunk_model_02_sibling_child_model_polygon_stream[154] = {
ASSET_ground_enemy_models_mesh_04_model_polygons
};

#include "assets/stg59D/ground_enemy_models_mesh_04.inc"

#include "OBJECT/chunk_geometry.h"

extern Sint16 death_chamber_2p_chunk_model_02_sibling_child_model_polygon_stream[];

size_assert(CnkNormalVertexList24, 588);

CnkNormalVertexList24 death_chamber_2p_chunk_model_02_sibling_child_model_vertex_stream = {
ASSET_ground_enemy_models_mesh_04_model_vertices
};

NJS_CNK_MODEL death_chamber_2p_chunk_model_02_sibling_child_model = {
#include "assets/stg59D/death_chamber_2p_chunk_model_1099c8_model.inc"
    death_chamber_2p_chunk_model_1099c8_model_fields_0((Sint32*)&death_chamber_2p_chunk_model_02_sibling_child_model_vertex_stream, death_chamber_2p_chunk_model_02_sibling_child_model_polygon_stream)
};

NJS_CNK_OBJECT death_chamber_2p_chunk_model_02_sibling_child = {
#include "assets/stg59D/death_chamber_2p_chunk_model_1099c8_object.inc"
    death_chamber_2p_chunk_model_1099c8_object_fields_0(&death_chamber_2p_chunk_model_02_sibling_child_model, 0, 0)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

Sint16 death_chamber_2p_chunk_model_02_sibling_model_polygons[314] = {
ASSET_ground_enemy_models_mesh_05_model_polygons
};

#include "assets/stg59D/ground_enemy_models_mesh_05.inc"

#include "OBJECT/chunk_geometry.h"

#include "samt/core.h"
#include "samt/ninja/ninja.h"

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalVertexList36;

size_assert(CnkNormalVertexList36, 876);
size_assert(CnkNormalVertex, 24);

extern Sint16 death_chamber_2p_chunk_model_02_sibling_model_polygons[];
extern NJS_CNK_OBJECT death_chamber_2p_chunk_model_02_sibling_child;
extern NJS_CNK_OBJECT death_chamber_2p_chunk_model_02_sibling_2;
extern NJS_CNK_OBJECT death_chamber_2p_chunk_model_02_sibling_chunk_object;
extern CnkNormalVertexList36 death_chamber_2p_chunk_model_02_sibling_model_vertices;
extern NJS_CNK_MODEL death_chamber_2p_chunk_model_02_sibling_model;

/* SDK graphs and editable typed vertex geometry. Polygon streams stay original. */

CnkNormalVertexList36 death_chamber_2p_chunk_model_02_sibling_model_vertices = {
ASSET_ground_enemy_models_mesh_05_model_vertices
};

NJS_CNK_MODEL death_chamber_2p_chunk_model_02_sibling_model = {
#include "assets/stg59D/death_chamber_2p_chunk_model_109ed8_model.inc"
    death_chamber_2p_chunk_model_109ed8_model_fields_0((Sint32*)&death_chamber_2p_chunk_model_02_sibling_model_vertices, death_chamber_2p_chunk_model_02_sibling_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_chunk_model_02_sibling_chunk_object = {
#include "assets/stg59D/death_chamber_2p_chunk_model_109ed8_object.inc"
    death_chamber_2p_chunk_model_109ed8_object_fields_0(&death_chamber_2p_chunk_model_02_sibling_model, &death_chamber_2p_chunk_model_02_sibling_child, &death_chamber_2p_chunk_model_02_sibling_2)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

Sint16 death_chamber_2p_chunk_model_01_model_polygons[138] = {
ASSET_ground_enemy_models_mesh_06_01_model_polygons
};

#include "assets/stg59D/ground_enemy_models_mesh_06.inc"

#include "OBJECT/chunk_geometry.h"

extern Sint16 death_chamber_2p_chunk_model_01_model_polygons[];

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalVertexList16;
size_assert(CnkNormalVertexList16, 396);

CnkNormalVertexList16 death_chamber_2p_chunk_model_01_model_vertices = {
ASSET_ground_enemy_models_mesh_06_01_model_vertices
};

NJS_CNK_MODEL death_chamber_2p_chunk_model_01_model = {
#include "assets/stg59D/death_chamber_2p_chunk_model_10a3a8_01_model.inc"
    death_chamber_2p_chunk_model_10a3a8_01_model_fields_0((Sint32*)&death_chamber_2p_chunk_model_01_model_vertices, death_chamber_2p_chunk_model_01_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_chunk_model_object_02_child = {
#include "assets/stg59D/death_chamber_2p_chunk_model_10a3a8_object_01.inc"
    death_chamber_2p_chunk_model_10a3a8_object_01_fields_0(&death_chamber_2p_chunk_model_01_model, 0, 0)
};

size_assert(CnkNormalVertexList16, 396);

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

Sint16 death_chamber_2p_chunk_model_02_model_polygons[132] = {
ASSET_ground_enemy_models_mesh_06_02_model_polygons
};
extern NJS_CNK_OBJECT death_chamber_2p_chunk_model_object_02_child;
extern NJS_CNK_OBJECT death_chamber_2p_chunk_model_02_sibling_chunk_object;

CnkNormalVertexList16 death_chamber_2p_chunk_model_02_model_vertices = {
ASSET_ground_enemy_models_mesh_06_02_model_vertices
};

NJS_CNK_MODEL death_chamber_2p_chunk_model_02_model = {
#include "assets/stg59D/death_chamber_2p_chunk_model_10a3a8_02_model.inc"
    death_chamber_2p_chunk_model_10a3a8_02_model_fields_0((Sint32*)&death_chamber_2p_chunk_model_02_model_vertices, death_chamber_2p_chunk_model_02_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_chunk_model_object_02 = {
#include "assets/stg59D/death_chamber_2p_chunk_model_10a3a8_object_02.inc"
    death_chamber_2p_chunk_model_10a3a8_object_02_fields_0(&death_chamber_2p_chunk_model_02_model, &death_chamber_2p_chunk_model_object_02_child, &death_chamber_2p_chunk_model_02_sibling_chunk_object)
};

#include "assets/stg59D/ground_enemy_models_signed_halfwords.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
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
extern Sint16 death_chamber_2p_textured_ground_enemy_chunk_model_03_polygon_commands[184];

/* Original stg59D .data0x10A868: polygons */
Sint16 death_chamber_2p_textured_ground_enemy_chunk_model_03_polygon_commands[184] = {
ASSET_ground_enemy_models_signed_halfwords
};

#include "assets/stg59D/ground_enemy_models_mesh_07.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern Sint16 death_chamber_2p_textured_ground_enemy_chunk_model_03_polygon_commands[];
extern NJS_CNK_OBJECT death_chamber_2p_chunk_model_object_02;

size_assert(CnkNormalVertexList28, 684);

CnkNormalVertexList28 death_chamber_2p_chunk_model_cnk_normal_vertex_list28 = {
ASSET_ground_enemy_models_mesh_07_cnk_normal_vertex_list28
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_03 = {
#include "assets/stg59D/textured_ground_enemy_chunk_model_03.inc"
    textured_ground_enemy_chunk_model_03_fields_0((Sint32*)&death_chamber_2p_chunk_model_cnk_normal_vertex_list28, death_chamber_2p_textured_ground_enemy_chunk_model_03_polygon_commands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03 = {
#include "assets/stg59D/textured_ground_enemy_chunk_object_03.inc"
    textured_ground_enemy_chunk_object_03_fields_0(&textured_ground_enemy_chunk_model_03, &death_chamber_2p_chunk_model_object_02, 0)
};

NJS_MKEY_F deathchamber_2p_textured_ground_enemy_motion_keys[2] = {
ASSET_ground_enemy_models_mesh_07_vector_keys_01
};

NJS_MKEY_F deathchamber_2p_textured_ground_enemy_motion_keys_2[2] = {
ASSET_ground_enemy_models_mesh_07_vector_keys_02
};

NJS_MDATA2 deathchamber_2p_textured_ground_enemy_motion_tracks[6] = {
#include "assets/stg59D/death_chamber_2p_chunk_model_10a9d8_motion_tracks.inc"
    { death_chamber_2p_chunk_model_10a9d8_motion_tracks_fields_0(NULL, NULL) },
    { death_chamber_2p_chunk_model_10a9d8_motion_tracks_fields_1(deathchamber_2p_textured_ground_enemy_motion_keys, NULL) },
    { death_chamber_2p_chunk_model_10a9d8_motion_tracks_fields_2(NULL, NULL) },
    { death_chamber_2p_chunk_model_10a9d8_motion_tracks_fields_3(deathchamber_2p_textured_ground_enemy_motion_keys_2, NULL) },
    { death_chamber_2p_chunk_model_10a9d8_motion_tracks_fields_4(NULL, NULL) },
    { death_chamber_2p_chunk_model_10a9d8_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION deathchamber_2p_textured_ground_enemy_motion = {
#include "assets/stg59D/death_chamber_2p_chunk_model_10a9d8_motion.inc"
    death_chamber_2p_chunk_model_10a9d8_motion_fields_0(deathchamber_2p_textured_ground_enemy_motion_tracks)
};

/* Keep the Stage03 bindings for the shared provider. */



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

extern char death_chamber_2p_ground_enemy_models_enemy_01_texture_name[9];
extern char death_chamber_2p_ground_enemy_models_gun01_name[6];
extern char death_chamber_2p_ground_enemy_models_gun_logo001_name[12];
extern char death_chamber_2p_ground_enemy_models_enemy2_name[7];
extern char death_chamber_2p_ground_enemy_models_enemy3_name[7];
extern char death_chamber_2p_ground_enemy_models_enemy4_name[7];

GroundEnemyMaterialUvProgram stg59_ground_enemy_emitter_assets_resource_storage = {
ASSET_shared_ground_enemy_emitter_assets_material_uv_animation
};

#include <MAIN/chunk_texture_animation.h>
typedef ChunkMaterialAnimationGC GroundEnemyEmitterMaterialAnimation;
#define GROUND_ENEMY_EMITTER_UV_KEYS(keys) ((const ChunkAnimationKeys *)&(keys))

GroundEnemyEmitterMaterialAnimation textured_ground_enemy_bytes_03 = {
#include "assets/stg38D/textured_ground_enemy_bytes_03.inc"
    textured_ground_enemy_bytes_03_fields_0(NULL, GROUND_ENEMY_EMITTER_UV_KEYS(stg59_ground_enemy_emitter_assets_resource_storage), NULL, NULL, NULL)
};

#undef GROUND_ENEMY_EMITTER_UV_KEYS

NJS_TEXNAME stg59_ground_enemy_emitter_assets_pointer_table[6] = {
#include "assets/stg38D/shared_ground_enemy_emitter_assets_texture_names.inc"
    { shared_ground_enemy_emitter_assets_texture_names_fields_0(death_chamber_2p_ground_enemy_models_enemy_01_texture_name) },
    { shared_ground_enemy_emitter_assets_texture_names_fields_1(death_chamber_2p_ground_enemy_models_gun01_name) },
    { shared_ground_enemy_emitter_assets_texture_names_fields_2(death_chamber_2p_ground_enemy_models_gun_logo001_name) },
    { shared_ground_enemy_emitter_assets_texture_names_fields_3(death_chamber_2p_ground_enemy_models_enemy2_name) },
    { shared_ground_enemy_emitter_assets_texture_names_fields_4(death_chamber_2p_ground_enemy_models_enemy3_name) },
    { shared_ground_enemy_emitter_assets_texture_names_fields_5(death_chamber_2p_ground_enemy_models_enemy4_name) },
};

NJS_TEXLIST textured_ground_enemy_texture_list_02 = {
#include "assets/stg38D/textured_ground_enemy_texture_list_02.inc"
    textured_ground_enemy_texture_list_02_fields_0(stg59_ground_enemy_emitter_assets_pointer_table)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

Sint16 death_chamber_2p_ninja_meshes_object_01_sibling_model_polygons[176] = {
ASSET_shared_ground_enemy_emitter_assets_signed_halfwords
};

#undef CNK_COLOR
#undef CNK_INDEX_UV
#undef CNK_MATERIAL
#undef CNK_STRIPS
#undef CNK_STRIP_LENGTH
#undef CNK_TEXTURE

CnkNormalStream24 death_chamber_2p_ninja_meshes_object_01_sibling_model_vertices = {
ASSET_shared_ground_enemy_emitter_assets_vertex_commands
};

NJS_CNK_MODEL death_chamber_2p_ground_enemy_resource_dispatch_model = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_emitter_model.inc"
    cannons_core_knuckles_ground_enemy_emitter_model_fields_0((Sint32 *)&death_chamber_2p_ninja_meshes_object_01_sibling_model_vertices, death_chamber_2p_ninja_meshes_object_01_sibling_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_ninja_meshes_object = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_emitter_object.inc"
    cannons_core_knuckles_ground_enemy_emitter_object_fields_0(&death_chamber_2p_ground_enemy_resource_dispatch_model, NULL, NULL)
};



#include "assets/stg59D/death_chamber_2p_chunk_model_10b348_model_polygons.inc"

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
extern Sint16 death_chamber_2p_ninja_meshes_01_child_chunk_object_sibling_object_model_polygon_stream[112];

/* Original stg59D .data0x10B268: polygons */
Sint16 death_chamber_2p_ninja_meshes_01_child_chunk_object_sibling_object_model_polygon_stream[112] = {
ASSET_ground_enemy_models_mesh_08_model_polygons
};

#include "assets/stg59D/ground_enemy_models_mesh_08.inc"

#include "OBJECT/chunk_geometry.h"

extern Sint16 death_chamber_2p_ninja_meshes_01_child_chunk_object_sibling_object_model_polygon_stream[];

size_assert(CnkNormalVertexList14, 348);

CnkNormalVertexList14 death_chamber_2p_ninja_meshes_01_child_chunk_object_sibling_object_model_vertex_stream = {
ASSET_ground_enemy_models_mesh_08_model_vertices
};

NJS_CNK_MODEL death_chamber_2p_ninja_meshes_01_child_chunk_object_sibling_object_model = {
#include "assets/stg59D/death_chamber_2p_chunk_model_10b348_model.inc"
    death_chamber_2p_chunk_model_10b348_model_fields_0((Sint32*)&death_chamber_2p_ninja_meshes_01_child_chunk_object_sibling_object_model_vertex_stream, death_chamber_2p_ninja_meshes_01_child_chunk_object_sibling_object_model_polygon_stream)
};

NJS_CNK_OBJECT death_chamber_2p_ninja_meshes_01_child_chunk_object_sibling_object = {
#include "assets/stg59D/death_chamber_2p_chunk_model_10b348_object.inc"
    death_chamber_2p_chunk_model_10b348_object_fields_0(&death_chamber_2p_ninja_meshes_01_child_chunk_object_sibling_object_model, 0, 0)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

Sint16 death_chamber_2p_ninja_meshes_01_child_chunk_object_model_polygon_stream[334] = {
ASSET_ground_enemy_models_mesh_09_model_polygons
};

#include "assets/stg59D/ground_enemy_models_mesh_09.inc"

#include "OBJECT/chunk_geometry.h"

extern Sint16 death_chamber_2p_ninja_meshes_01_child_chunk_object_model_polygon_stream[];
extern NJS_CNK_OBJECT death_chamber_2p_ninja_meshes_01_child_chunk_object_sibling_object;

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalVertexList30;
size_assert(CnkNormalVertexList30, 732);

CnkNormalVertexList30 death_chamber_2p_ninja_meshes_01_child_chunk_object_model_vertex_stream = {
ASSET_ground_enemy_models_mesh_09_model_vertices
};

NJS_CNK_MODEL death_chamber_2p_ninja_meshes_01_child_chunk_object_model = {
#include "assets/stg59D/death_chamber_2p_chunk_model_10b790_model.inc"
    death_chamber_2p_chunk_model_10b790_model_fields_0((Sint32*)&death_chamber_2p_ninja_meshes_01_child_chunk_object_model_vertex_stream, death_chamber_2p_ninja_meshes_01_child_chunk_object_model_polygon_stream)
};

NJS_CNK_OBJECT death_chamber_2p_ninja_meshes_01_child_chunk_object = {
#include "assets/stg59D/death_chamber_2p_chunk_model_10b790_object.inc"
    death_chamber_2p_chunk_model_10b790_object_fields_0(&death_chamber_2p_ninja_meshes_01_child_chunk_object_model, 0, &death_chamber_2p_ninja_meshes_01_child_chunk_object_sibling_object)
};

Sint16 death_chamber_2p_ninja_meshes_01_model_polygons[130] = {
#include "src/common/assets/ground_enemy_emitter_polygons.inc"
};

#include "assets/stg59D/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
size_assert(CnkNormalStream16,396);
size_assert(CnkNormalStream28,684);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
size_assert(CnkNormalStream44,1068);
extern CnkNormalStream16 death_chamber_2p_ninja_meshes_01_vertices;
extern NJS_CNK_MODEL death_chamber_2p_ninja_meshes_01_model;
extern NJS_CNK_OBJECT death_chamber_2p_ninja_meshes_object_01;
extern Sint16 death_chamber_2p_ninja_meshes_02_model_polygons[301];
extern CnkNormalStream44 death_chamber_2p_ninja_meshes_02_vertices;
extern NJS_CNK_MODEL death_chamber_2p_ninja_meshes_02_model;
extern NJS_CNK_OBJECT death_chamber_2p_ninja_meshes_object_02;
extern Sint16 death_chamber_2p_textured_ground_enemy_chunk_model_04_polygon_commands[183];
extern CnkNormalStream28 death_chamber_2p_ninja_meshes_vertices_03;
extern NJS_CNK_OBJECT death_chamber_2p_ninja_meshes_object;
extern NJS_CNK_OBJECT death_chamber_2p_ninja_meshes_01_child_chunk_object;
extern Sint16 death_chamber_2p_ninja_meshes_01_model_polygons[130];

CnkNormalStream16 death_chamber_2p_ninja_meshes_01_vertices = {
ASSET_death_chamber_2p_ninja_meshes_01_vertices
};

NJS_CNK_MODEL death_chamber_2p_ninja_meshes_01_model = {
#include "assets/stg59D/death_chamber_2p_ninja_meshes_01_model.inc"
    death_chamber_2p_ninja_meshes_01_model_fields_0((Sint32*)&death_chamber_2p_ninja_meshes_01_vertices, death_chamber_2p_ninja_meshes_01_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_ninja_meshes_object_01 = {
#include "assets/stg59D/death_chamber_2p_ninja_meshes_object_01.inc"
    death_chamber_2p_ninja_meshes_object_01_fields_0(&death_chamber_2p_ninja_meshes_01_model, &death_chamber_2p_ninja_meshes_01_child_chunk_object, &death_chamber_2p_ninja_meshes_object)
};

Sint16 death_chamber_2p_ninja_meshes_02_model_polygons[301] = {
ASSET_death_chamber_2p_ninja_meshes_02_model_polygons
};

CnkNormalStream44 death_chamber_2p_ninja_meshes_02_vertices = {
ASSET_death_chamber_2p_ninja_meshes_02_vertices
};

NJS_CNK_MODEL death_chamber_2p_ninja_meshes_02_model = {
#include "assets/stg59D/death_chamber_2p_ninja_meshes_02_model.inc"
    death_chamber_2p_ninja_meshes_02_model_fields_0((Sint32*)&death_chamber_2p_ninja_meshes_02_vertices, death_chamber_2p_ninja_meshes_02_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_ninja_meshes_object_02 = {
#include "assets/stg59D/death_chamber_2p_ninja_meshes_object_02.inc"
    death_chamber_2p_ninja_meshes_object_02_fields_0(&death_chamber_2p_ninja_meshes_02_model, NULL, &death_chamber_2p_ninja_meshes_object_01)
};

Sint16 death_chamber_2p_textured_ground_enemy_chunk_model_04_polygon_commands[183] = {
ASSET_lbl_59_data_10C474
};

CnkNormalStream28 death_chamber_2p_ninja_meshes_vertices_03 = {
ASSET_death_chamber_2p_ninja_meshes_vertices_03
};

#include "assets/stg59D/ground_enemy_resource.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/enemy_motion_entry_gc.h"
#include "include/MAIN/chunk_texture_animation.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"

size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(ChunkMaterialAnimationGC, 36);
size_assert(CCL_INFO, 48);

#include <OBJECT/ground_enemy_material_uv.h>

size_assert(CnkNormalStream28, 684);

extern CnkNormalStream28 death_chamber_2p_ninja_meshes_vertices_03;
extern Sint16 death_chamber_2p_textured_ground_enemy_chunk_model_04_polygon_commands[183];
extern NJS_CNK_OBJECT death_chamber_2p_ninja_meshes_object_02;
extern NJS_CNK_MODEL death_chamber_2p_ground_enemy_models_01_model;
extern NJS_CNK_MODEL death_chamber_2p_ground_enemy_models_02_model;
extern NJS_CNK_MODEL death_chamber_2p_ground_enemy_models_03_model;
extern NJS_CNK_MODEL death_chamber_2p_ground_enemy_models_04_model;
extern NJS_CNK_MODEL death_chamber_2p_ground_enemy_models_05_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_01;
extern NJS_CNK_MODEL death_chamber_2p_ground_enemy_resource_dispatch_model;
extern NJS_CNK_MODEL death_chamber_2p_ninja_meshes_01_child_chunk_object_sibling_object_model;
extern NJS_CNK_MODEL death_chamber_2p_ninja_meshes_01_child_chunk_object_model;
extern NJS_CNK_MODEL death_chamber_2p_ninja_meshes_01_model;
extern NJS_CNK_MODEL death_chamber_2p_ninja_meshes_02_model;
extern NJS_CNK_MODEL death_chamber_2p_normal_chunk_stream_model;
extern NJS_CNK_MODEL deathchamber_2p_textured_ground_enemy_chunk_model;
extern NJS_CNK_MODEL deathchamber_2p_textured_ground_enemy_chunk_model_2;
extern NJS_CNK_MODEL death_chamber_2p_chunk_model_108368_01_model;
extern NJS_CNK_MODEL death_chamber_2p_chunk_model_108368_02_model;
extern NJS_CNK_MODEL death_chamber_2p_textured_ground_enemy_chunk_object_02_child_object_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_02;
extern NJS_CNK_MODEL death_chamber_2p_chunk_model_02_sibling_2_model;
extern NJS_CNK_MODEL death_chamber_2p_chunk_model_02_sibling_child_model;
extern NJS_CNK_MODEL death_chamber_2p_chunk_model_02_sibling_model;
extern NJS_CNK_MODEL death_chamber_2p_chunk_model_01_model;
extern NJS_CNK_MODEL death_chamber_2p_chunk_model_02_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_03;
extern NJS_MOTION death_chamber_2p_ground_enemy_models_motion;
extern NJS_MOTION death_chamber_2p_ground_enemy_motion_and_uv_motion_02;
extern NJS_MOTION death_chamber_2p_ground_enemy_motion_and_uv_motion_01;
extern NJS_MOTION deathchamber_2p_textured_ground_enemy_motion;

NJS_CNK_MODEL textured_ground_enemy_chunk_model_04 = {
#include "assets/stg59D/textured_ground_enemy_chunk_model_04.inc"
    textured_ground_enemy_chunk_model_04_fields_0((Sint32 *)&death_chamber_2p_ninja_meshes_vertices_03, death_chamber_2p_textured_ground_enemy_chunk_model_04_polygon_commands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_04 = {
#include "assets/stg59D/textured_ground_enemy_chunk_object_04.inc"
    textured_ground_enemy_chunk_object_04_fields_0(&textured_ground_enemy_chunk_model_04, &death_chamber_2p_ninja_meshes_object_02, NULL)
};

NJS_MKEY_F death_chamber_2p_ground_enemy_resource_dispatch_vector_keys_01[2] = {
ASSET_death_chamber_2p_ground_enemy_resource_dispatch_vector_keys_01
};

NJS_MKEY_F death_chamber_2p_ground_enemy_resource_dispatch_vector_keys_02[2] = {
ASSET_death_chamber_2p_ground_enemy_resource_dispatch_vector_keys_02
};

NJS_MDATA2 death_chamber_2p_ground_enemy_resource_dispatch_motion_tracks[6] = {
#include "assets/stg59D/death_chamber_2p_ground_enemy_resource_dispatch_motion/tracks.inc"
    tracks_fields_0(death_chamber_2p_ground_enemy_resource_dispatch_vector_keys_01, death_chamber_2p_ground_enemy_resource_dispatch_vector_keys_02)
};

NJS_MOTION death_chamber_2p_ground_enemy_resource_dispatch_motion = {
#include "assets/stg59D/death_chamber_2p_ground_enemy_resource_dispatch_motion.inc"
    death_chamber_2p_ground_enemy_resource_dispatch_motion_fields_0(death_chamber_2p_ground_enemy_resource_dispatch_motion_tracks)
};

GroundEnemyMaterialUvProgram deathchamber_2p_textured_ground_enemy_data_4 = {
ASSET_lbl_59_data_10C98C
};

ChunkMaterialAnimationGC textured_ground_enemy_resource_descriptor_01 = {
#include "assets/stg59D/textured_ground_enemy_resource_descriptor_01.inc"
    textured_ground_enemy_resource_descriptor_01_fields_0(NULL, (const ChunkAnimationKeys *)&deathchamber_2p_textured_ground_enemy_data_4, NULL, NULL, NULL)
};

CCL_INFO textured_ground_enemy_collision_shapes[4] = {
ASSET_textured_ground_enemy_collision_shapes
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_01[7] = {
#include "assets/stg59D/textured_ground_enemy_chunk_model_pointers_01.inc"
    textured_ground_enemy_chunk_model_pointers_01_fields_0(&death_chamber_2p_ground_enemy_models_01_model, &death_chamber_2p_ground_enemy_models_02_model, &death_chamber_2p_ground_enemy_models_03_model, &death_chamber_2p_ground_enemy_models_04_model, &death_chamber_2p_ground_enemy_models_05_model, &textured_ground_enemy_chunk_model_01),
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg59D/textured_ground_enemy_chunk_model_pointers_02.inc"
    textured_ground_enemy_chunk_model_pointers_02_fields_0(&death_chamber_2p_ground_enemy_resource_dispatch_model, &death_chamber_2p_ninja_meshes_01_child_chunk_object_sibling_object_model, &death_chamber_2p_ninja_meshes_01_child_chunk_object_model, &death_chamber_2p_ninja_meshes_01_model, &death_chamber_2p_ninja_meshes_02_model, &textured_ground_enemy_chunk_model_04),
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_03[8] = {
#include "assets/stg59D/textured_ground_enemy_chunk_model_pointers_03.inc"
    textured_ground_enemy_chunk_model_pointers_03_fields_0(&death_chamber_2p_normal_chunk_stream_model, &deathchamber_2p_textured_ground_enemy_chunk_model, &deathchamber_2p_textured_ground_enemy_chunk_model_2, &death_chamber_2p_chunk_model_108368_01_model, &death_chamber_2p_chunk_model_108368_02_model, &death_chamber_2p_textured_ground_enemy_chunk_object_02_child_object_model, &textured_ground_enemy_chunk_model_02),
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_04[7] = {
#include "assets/stg59D/textured_ground_enemy_chunk_model_pointers_04.inc"
    textured_ground_enemy_chunk_model_pointers_04_fields_0(&death_chamber_2p_chunk_model_02_sibling_2_model, &death_chamber_2p_chunk_model_02_sibling_child_model, &death_chamber_2p_chunk_model_02_sibling_model, &death_chamber_2p_chunk_model_01_model, &death_chamber_2p_chunk_model_02_model, &textured_ground_enemy_chunk_model_03),
};

GC_GolemMotionEntry textured_ground_enemy_resource_descriptor_02[9] = {
#include "assets/stg59D/textured_ground_enemy_resource_descriptor_02.inc"
    { textured_ground_enemy_resource_descriptor_02_fields_0(&death_chamber_2p_ground_enemy_models_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_1(&death_chamber_2p_ground_enemy_models_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_2(&death_chamber_2p_ground_enemy_motion_and_uv_motion_02) },
    { textured_ground_enemy_resource_descriptor_02_fields_3(&death_chamber_2p_ground_enemy_motion_and_uv_motion_01) },
    { textured_ground_enemy_resource_descriptor_02_fields_4(&death_chamber_2p_ground_enemy_motion_and_uv_motion_02) },
    { textured_ground_enemy_resource_descriptor_02_fields_5(&deathchamber_2p_textured_ground_enemy_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_6(&deathchamber_2p_textured_ground_enemy_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_7(&death_chamber_2p_ground_enemy_resource_dispatch_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_8(&death_chamber_2p_ground_enemy_resource_dispatch_motion) },
};

char textured_ground_enemy_e_t_emitex_name[] __attribute__((aligned(4))) = "E_T_EMITEX";
char textured_ground_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";

/** Ground enemy variants share patrol, damage and terrain handling, with charge and bomb-throw attack modes. */
#include "assets/stg41D/textured_ground_enemy.inc"

#include <common/enemy_texture_tasks.h>



    extern NJS_TEXLIST textured_ground_enemy_texture_list_01;
    extern task *textured_ground_enemy_task_pointer_01;
    void EmiTextureDestroy(task *tp)
    {
        njReleaseTextureList(&textured_ground_enemy_texture_list_01);
        textured_ground_enemy_task_pointer_01 = NULL;
    }

    void GroundEnemyTextureTaskExec(task *tp)
    {
    }

    extern NJS_TEXLIST textured_ground_enemy_texture_list_02;
    extern task *textured_ground_enemy_task_pointer_02;
    void EmiTTextureDestroy(task *tp)
    {
        njReleaseTextureList(&textured_ground_enemy_texture_list_02);
        textured_ground_enemy_task_pointer_02 = NULL;
    }

char textured_ground_enemy_e_emitex_name[] = {
ASSET_textured_ground_enemy_e_emitex_name
};
#include <MAIN/texture_list_load_api.h>
#include <MAIN/player_nearest_api.h>
#include <MAIN/enemy_local.h>
f32 sqrtf(f32);
f32 atan2f(f32, f32);
/* Family fields occupy the engine's persistent0x210-byte enemy allocation.
 * Physics and animation use the existing shared records. */
typedef struct GroundEnemyWork {
    f32 speed;
    f32 verticalVelocity;
    f32 acceleration;
    u8 opaqueValuesBeforeMotionOwner[0x34];
    void *motionOwner;
    s8 playerIndex;
    s8 dropIndex;
    u8 opaqueByteBeforeSubkind;
    s8 subkind;
    s16 activationDelay;
    s16 opaqueHalfwordBeforeMovementFlags;
    s16 movementFlags;
    s16 opaqueHalfwordBeforeTextureScroll;
    s16 textureScroll;
    u8 opaqueValuesBeforeHomePosition[6];
    NJS_POINT3 homePosition;
    NJS_POINT3 targetPosition;
    u8 opaqueValuesBeforePreviousPosition[12];
    NJS_POINT3 previousPosition;
    u8 opaqueValuesBeforeDamageScale[0x14];
    f32 damageScale;
    NJS_VECTOR floorNormal;
    u8 opaqueValuesBeforePhysics[0x10];
    EnemyPhysics physics;
    u8 opaqueValuesBeforeTurnStep[8];
    s32 turnStep;
    s32 opaqueWordBeforeTargetAngle;
    s32 targetAngle;
    s32 opaqueWordBeforeVerticalRangeSquared;
    f32 verticalRangeSquared;
    f32 homeRangeSquared;
    EnemyAnimation animation;
} GroundEnemyWork;
#define GE_SHARED(p) ((EnemyWork *)(p))
typedef struct GroundPlayerPrefix {
    u8 opaqueByteBeforeCharacter;
    s8 character;
} GroundPlayerPrefix;
/* Only the consumed SET range union field is observed through this prefix. */
typedef struct GroundSetCondition {
    u8 opaqueValuesBeforeDistanceSquared[12];
    f32 distanceSquared;
} GroundSetCondition;
/* Native collision handling reads the signed GC character byte at+1. */
size_assert(GroundEnemyWork,0x210);
size_assert(GroundPlayerPrefix,2);
size_assert(GroundSetCondition,16);
size_assert(NJS_LINE,24);
static_assert(OFFSET_OF(NJS_LINE,vx)==12);
size_assert(NJS_PLANE,24);
static_assert(OFFSET_OF(GroundEnemyWork,movementFlags)==0x4C);
static_assert(OFFSET_OF(GroundEnemyWork,homePosition)==0x58);
static_assert(OFFSET_OF(GroundEnemyWork,floorNormal)==0xA0);
static_assert(OFFSET_OF(GroundEnemyWork,physics)==0xBC);
static_assert(OFFSET_OF(GroundEnemyWork,turnStep)==0x1C8);
static_assert(OFFSET_OF(GroundEnemyWork,animation)==0x1E0);
static_assert(OFFSET_OF(GroundPlayerPrefix,character)==1);
static_assert(OFFSET_OF(GroundSetCondition,distanceSquared)==12);
extern CCL_INFO textured_ground_enemy_collision_shapes[4];
extern EnemyMotionEntry textured_ground_enemy_resource_descriptor_02[];
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_04;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01;
extern NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_02[];
extern NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_03[];
extern NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_04[];
extern NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_01[];
extern NJS_TEXLIST textured_ground_enemy_texture_list_02;
extern NJS_TEXLIST textured_ground_enemy_texture_list_01;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_04;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_02;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_03;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_01;
#include <include/MAIN/chunk_texture_animation.h>
extern ChunkMaterialAnimationGC textured_ground_enemy_resource_descriptor_01;
extern ChunkMaterialAnimationGC textured_ground_enemy_bytes_02;
extern ChunkMaterialAnimationGC textured_ground_enemy_bytes_03;
extern ChunkMaterialAnimationGC textured_ground_enemy_bytes_01;
extern char textured_ground_enemy_e_t_emitex_name[];
extern char textured_ground_enemy_man_tex_name[];
extern char textured_ground_enemy_e_emitex_name[];
extern task *textured_ground_enemy_task_pointer_02;
extern task *textured_ground_enemy_task_pointer_01;
extern void LoadEnemyBombTextures(void);
extern void LoadShrinkingSpriteTextures(void);
extern void GroundEnemyTextureTaskExec(task *);
extern void EmiTTextureDestroy(task *);
extern void EmiTextureDestroy(task *);
extern task *EnemyBombCreate(task *,s32,s32,const NJS_POINT3 *);
extern void SpawnShrinkingSprite(task *,s32,NJS_POINT3 *,NJS_VECTOR *);
extern s32 player_touch_attacks(task *);
extern s32 DiffAngle(s32,s32);
extern s32 SubAngle(s32,s32);
extern PlayerNearestLookup FindNearestPlayerIndex;
extern void AddEnemyTechniqueScore(s32);
extern void SetPlayerLaunchVelocityAndRotation(s32,NJS_VECTOR *,Angle3 *,s32);
extern void SoundStartFollowingLoop(s32,task *,s32,s32);
extern s32 IsOutsideCameraDirectionRange(const NJS_POINT3 *,f32);
extern void ApplyIndexedLight(s32);
extern void njCnkDrawCachedMotion(NJS_CNK_OBJECT *,NJS_MOTION *,f32);
extern void njCnkDrawCachedMotionLink(NJS_CNK_OBJECT *,const NJS_MOTION_LINK *,f32);
extern f32 njDistanceL2PL(const NJS_LINE *,const NJS_PLANE *,NJS_POINT3 *);
extern s8 defaultObjectLightIndex;
extern void DeadOut(task *);
void GroundEnemyInitialize(task *task);
void GroundEnemyChoosePatrolGoal(taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyUpdateWandering(taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyTurnToTarget(taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyCreateDefeatEffects(taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyHandleDamage(task *task,taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyUpdateActivation(taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyTransformPoint(taskwk *work,NJS_VECTOR *point);
void GroundEnemyTransformVector(taskwk *work,NJS_VECTOR *point);
void GroundEnemyEmitPairedMotionEffects(task *task,taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyPrepareCharge(task *task,taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyUpdateBombThrow(task *task,taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyUpdateCharge(taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyBrakeAfterCharge(taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyRecoverFromKnockback(taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyUpdateMovement(taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyDisplay(task *task);
void GroundEnemyDestroy(task *task);
void GroundEnemyUpdateMotionAndDamage(task *task,taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyUpdateFalling(task *task,taskwk *work,GroundEnemyWork *enemy);
void GroundEnemyDamageMode(task *task,taskwk *work,GroundEnemyWork *enemy);
void ObjectEEmi(task *task);

#define GROUND_ENEMY_ANIMATION(data) (&(data))

/** Select the placement's enemy variant, ground it, and choose its collision and defeat reward handling. */
void GroundEnemyInitialize(task *task) {
    taskwk *work = task->twp;
    GroundEnemyWork *enemy;
    Angle3 normal;
    f32 height;
    work->smode = njRoundOff(work->scl.x);
    if (work->smode >= 5 || work->smode < 0) work->smode = 0;
    if (work->smode == 4) enemy = (GroundEnemyWork *)EnemyAllocWork(task);
    else enemy = (GroundEnemyWork *)EnemyInitRewardGroup(task);
    if (work->smode == 1) CCL_Init(task, textured_ground_enemy_collision_shapes, 3, 3);
    else if (work->smode == 4) CCL_Init(task, textured_ground_enemy_collision_shapes + 3, 1, 3);
    else CCL_Init(task, textured_ground_enemy_collision_shapes, 2, 3);
    if (work->smode == 3) {
        enemy->subkind = work->ang.x & 255;
        if (enemy->subkind > 4 || enemy->subkind < 0) enemy->subkind = 0;
        enemy->activationDelay = work->scl.y;
    }
    if (work->smode == 2) work->mode = 7;
    else if (work->smode == 3) work->mode = 6;
    else work->mode = 1;
    work->wtimer = 0;
    enemy->movementFlags |= 19;
    enemy->physics.shadow_radius = 12.0f;
    enemy->physics.shadow_ratio = 1.2f;
    enemy->verticalRangeSquared = (80.0f + work->scl.z) * (80.0f + work->scl.z);
    enemy->homeRangeSquared = (80.0f + work->scl.z) * (80.0f + work->scl.z);
    enemy->speed = 0.0f;
    enemy->acceleration = 0.0f;
    enemy->physics.probe_offset.x = 0.0f;
    enemy->physics.probe_offset.y = 8.0f;
    enemy->physics.probe_offset.z = 0.0f;
    enemy->physics.ceiling_offset = 6.0f;
    enemy->physics.radius = 18.0f;
    enemy->physics.vertical_offset = -9.0f;
    enemy->physics.floor_drag = 1.0f;
    enemy->physics.floor_bounce = 0.2f;
    if (work->smode == 4) enemy->physics.step_height = 1.0f;
    EnemySetHomePosition(work, GE_SHARED(enemy));
    height = GetShadowPos(work->pos.x, work->pos.y, work->pos.z, &normal);
    if (height == -1000000.0f) height = work->pos.y;
    work->pos.y = height;
    work->ang.z = 0;
    work->ang.x = 0;
    enemy->animation.entries = textured_ground_enemy_resource_descriptor_02;
    if (work->smode == 1) {
        enemy->animation.object = &textured_ground_enemy_chunk_object_04;
        enemy->animation.request = 7;
    }
    else if (work->smode == 3) {
        enemy->animation.object = &textured_ground_enemy_chunk_object_02;
        enemy->animation.request = 2;
        LoadEnemyBombTextures();
    }
    else if (work->smode == 4) {
        enemy->animation.object = &textured_ground_enemy_chunk_object_03;
        enemy->animation.request = 5;
    }
    else {
        enemy->animation.object = &textured_ground_enemy_chunk_object_01;
        enemy->animation.request = 0;
    }
    EnemyUpdateAnimation(&enemy->animation);
    enemy->movementFlags |= 4;
    if (work->smode != 3 && work->smode != 2) LoadShrinkingSpriteTextures();
    if (work->smode == 1) {
        if (!textured_ground_enemy_task_pointer_02) {
            LoadNamedTextureList(textured_ground_enemy_e_t_emitex_name, &textured_ground_enemy_texture_list_02);
            textured_ground_enemy_task_pointer_02 = CreateElementalTask(0, 0, GroundEnemyTextureTaskExec, textured_ground_enemy_man_tex_name);
            textured_ground_enemy_task_pointer_02->dest = EmiTTextureDestroy;
        }
    }
    else {
        if (!textured_ground_enemy_task_pointer_01) {
            LoadNamedTextureList(textured_ground_enemy_e_emitex_name, &textured_ground_enemy_texture_list_01);
            textured_ground_enemy_task_pointer_01 = CreateElementalTask(0, 0, GroundEnemyTextureTaskExec, textured_ground_enemy_man_tex_name);
            textured_ground_enemy_task_pointer_01->dest = EmiTextureDestroy;
        }
    }
    task->disp = GroundEnemyDisplay;
    task->dest = GroundEnemyDestroy;
}
/** Pick a new short-range patrol heading around the original placement. */
void GroundEnemyChoosePatrolGoal(taskwk *work, GroundEnemyWork *enemy) {
    f32 radius = sqrtf(enemy->homeRangeSquared);
    f32 displacement;
    displacement = 0.2f * (radius * (3.0517578125e-5f * (f32)rand() - 0.5f));
    enemy->targetPosition.x = enemy->homePosition.x + displacement;
    enemy->targetPosition.y = enemy->homePosition.y;
    displacement = 0.2f * (radius * (3.0517578125e-5f * (f32)rand() - 0.5f));
    enemy->targetPosition.z = enemy->homePosition.z + displacement;
    enemy->targetAngle = (s32)((u32)(s32)(10430.38043493439 * atan2f(enemy->targetPosition.x - work->pos.x, enemy->targetPosition.z - work->pos.z)) - 0x4000u);
}
/** Move at patrol speed and back out of a solid collision before choosing a new heading. */
void GroundEnemyUpdateWandering(taskwk *work, GroundEnemyWork *enemy) {
    u8 stackPadding[8]; // stack padding
    colliwk *collision = work->cwp;
    colliwk *other = collision->hit_cwp;
    enemy->acceleration = 0.02f;
    if (enemy->speed > 0.3f) enemy->speed = 0.3f;
    enemy->turnStep = 0;
    if ((collision->flag & 1) && other->id == 4) {
        GroundEnemyChoosePatrolGoal(work, enemy);
        work->mode = 2;
        work->wtimer = 0;
        work->pos.x = enemy->previousPosition.x;
        work->pos.z = enemy->previousPosition.z;
    }
}
/** Turn in place before resuming the patrol. */
void GroundEnemyTurnToTarget(taskwk *work, GroundEnemyWork *enemy) {
    if (!sa2GameState.timeStopMask) {
        enemy->speed = 0.0f;
        work->ang.y = AdjustAngle(work->ang.y, enemy->targetAngle, 240);
        enemy->turnStep = 240;
        if (SubAngle(work->ang.y, enemy->targetAngle) < 2048) {
            work->mode = 1;
            work->wtimer = 0;
        }
    }
}

void GroundEnemyCreateDefeatEffects(taskwk *work, GroundEnemyWork *enemy) {
    if (work->smode == 1) CreateEnemyFragmentGroup(work, textured_ground_enemy_chunk_model_pointers_02, &textured_ground_enemy_texture_list_02);
    else if (work->smode == 3) CreateEnemyFragmentGroup(work, textured_ground_enemy_chunk_model_pointers_03, &textured_ground_enemy_texture_list_01);
    else if (work->smode == 4) CreateEnemyFragmentGroup(work, textured_ground_enemy_chunk_model_pointers_04, &textured_ground_enemy_texture_list_01);
    else CreateEnemyFragmentGroup(work, textured_ground_enemy_chunk_model_pointers_01, &textured_ground_enemy_texture_list_01);
}
/** Award defeat credit and handle the contact knockback unique to one placement variant. */
void GroundEnemyHandleDamage(task *task, taskwk *work, GroundEnemyWork *enemy) {
    if (EnemyCheckDamage(work, GE_SHARED(enemy))) {
        s32 score;
        work->mode = 11;
        enemy->damageScale = 0.35f;
        score = 100;
        if (player_touch_attacks(task)) score <<= 1;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(work, GE_SHARED(enemy));
        if (enemy->movementFlags & 1024) {
            s32 player = enemy->playerIndex;
            NJS_VECTOR offset;
            NJS_VECTOR scale;
            offset.x = 0.0f;
            offset.y = -10.0f;
            offset.z = 0.0f;
            scale.x = scale.y = scale.z = 0.13f;
            switch (work->smode) {
            case 0:
            case 2:
                CreateHeldEnemyBall(player, &textured_ground_enemy_chunk_object_01, &textured_ground_enemy_texture_list_01, &scale, &offset);
                break;
            case 1:
                CreateHeldEnemyBall(player, &textured_ground_enemy_chunk_object_04, &textured_ground_enemy_texture_list_02, &scale, &offset);
                break;
            case 3:
                CreateHeldEnemyBall(player, &textured_ground_enemy_chunk_object_02, &textured_ground_enemy_texture_list_01, &scale, &offset);
                break;
            case 4:
                CreateHeldEnemyBall(player, &textured_ground_enemy_chunk_object_03, &textured_ground_enemy_texture_list_01, &scale, &offset);
                break;
            }
        }
        return;
    }
    else {
        if (work->smode == 4) {
            colliwk *other = work->cwp->hit_cwp;
            s32 player;
            if (other && (player = IsThisTaskPlayer(other->mytask)) != -1) {
                const GroundPlayerPrefix *player_work = (const GroundPlayerPrefix *)playerpwp[player];
                taskwk *player_task = playertwp[player];
                if (((player_work->character == 0 || player_work->character == 1) && player_task->mode >= 61 && player_task->mode <= 68) || (player_work->character == 4 && player_task->mode >= 71 && player_task->mode <= 76)) {
                    enemy->speed = -8.0f;
                    work->mode = 8;
                    work->ang.y = EnemyGetPlayerYawDifference(work, GE_SHARED(enemy), player);
                    return;
                }
                else if (!(player_task->flag & 3) && (u32)player <= 1) {
                    NJS_VECTOR velocity;
                    Angle3 angle;
                    velocity.x = -2.5f;
                    velocity.y = 1.8f;
                    velocity.z = 0.0f;
                    angle.x = 0;
                    angle.y = (s32)((u32)work->ang.y + 0xC000u);
                    angle.z = 0;
                    SetPlayerLaunchVelocityAndRotation(player, &velocity, &angle, 0);
                    work->btimer = 5;
                    SE_CallAtPoint(16415, 0, 0, 10, &work->pos);
                    SetPlayerRumble(player, 3, 7, 0);
                }
            }
        }
        if (work->smode == 4) {
            CCL_INFO *info = work->cwp->info;
            if (work->btimer) {
                work->btimer--;
                info->damage &= ~3;
            }
            else info->damage = (info->damage & ~3) | 1;
        }
    }
}
/** Steer back toward home at the patrol boundary, or start an attack on a nearby player. */
#pragma push
#pragma opt_dead_assignments off
void GroundEnemyUpdateActivation(taskwk *work, GroundEnemyWork *enemy) {
    f32 distance = EnemyHomeDistanceSquared(work, GE_SHARED(enemy));
    if ((enemy->movementFlags & 512) || distance > enemy->homeRangeSquared) {
        f32 floorCos;
        if (work->smode != 4 || (floorCos = njCos(4096), enemy->floorNormal.y > floorCos)) enemy->movementFlags &= ~512;
        EnemyTurnToHome(work, GE_SHARED(enemy));
        if (DiffAngle(enemy->targetAngle, work->ang.y) > 2048) work->mode = 2;
        return;
    }
    else {
        u32 index = FindNearestPlayerIndex(&work->pos);
        taskwk *player;
        f32 dy;
        if (index <= 1) player = playertwp[index];
        else return;
        dy = work->pos.y - player->pos.y;
        if (dy * dy < enemy->verticalRangeSquared && EnemyFindPlayerNearHome(work, GE_SHARED(enemy))) {
            work->wtimer = 0;
            work->mode = 3;
            if (work->smode == 1) enemy->animation.request = 8;
            else if (work->smode == 4) enemy->animation.request = 6;
            else if (work->smode == 3) enemy->animation.request = 4;
            else enemy->animation.request = 1;
            if (EnemyIsPointOnScreen(&work->pos)) enemy->targetPosition = player->pos;
            else EnemySetTargetFromPlayerOffset(work, GE_SHARED(enemy), index, (s32)(4.0f * ((1.0f / 32768.0f) * (f32)rand())));
            SE_CallAtPoint(16413, 0, 0, -10, &work->pos);
        }
    }
}
#pragma pop
// Transform the local point in place using the enemy's position and Z-X-Y rotation.
void GroundEnemyTransformPoint(taskwk *work, NJS_VECTOR *point) {
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    njCalcPoint(0, point, point);
    njPopMatrixEx();
}

void GroundEnemyTransformVector(taskwk *work, NJS_VECTOR *point) {
    njPushMatrix(&nj_unit_matrix);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, work->ang.y);
    njCalcVector(0, point, point);
    njPopMatrixEx();
}
/* Original callers pass enemy in r5; this helper does not consume it. */
/** Spawn motion particles on both sides of the charging enemy where the variant supports them. */
void GroundEnemyEmitPairedMotionEffects(task *task, taskwk *work, GroundEnemyWork *enemy) {
    NJS_VECTOR point;
    NJS_VECTOR velocity;
    if (!sa2GameState.timeStopMask) {
        if (work->smode == 0) {
            point.x = -17.0f;
            point.y = 12.0f;
            point.z = -8.0f;
            GroundEnemyTransformPoint(work, &point);
            velocity.x = -1.2f;
            velocity.y = 0.5f;
            velocity.z = 0.0f;
            GroundEnemyTransformVector(work, &velocity);
            SpawnShrinkingSprite(task, 0, &point, &velocity);
            point.x = -17.0f;
            point.y = 12.0f;
            point.z = 8.0f;
            GroundEnemyTransformPoint(work, &point);
            SpawnShrinkingSprite(task, 0, &point, &velocity);
        }
        else if (work->smode == 4) {
            point.x = -15.0f;
            point.y = 7.5f;
            point.z = -8.8f;
            GroundEnemyTransformPoint(work, &point);
            velocity.x = -0.5f;
            velocity.y = 0.0f;
            velocity.z = 0.0f;
            GroundEnemyTransformVector(work, &velocity);
            SpawnShrinkingSprite(task, 2, &point, &velocity);
            point.x = -15.0f;
            point.y = 7.5f;
            point.z = 8.8f;
            GroundEnemyTransformPoint(work, &point);
            SpawnShrinkingSprite(task, 2, &point, &velocity);
        }
        else if (work->smode == 1) {
            point.x = -14.9f;
            point.y = 7.1f;
            point.z = -8.6f;
            GroundEnemyTransformPoint(work, &point);
            velocity.x = -0.5f;
            velocity.y = 0.0f;
            velocity.z = 0.0f;
            GroundEnemyTransformVector(work, &velocity);
            SpawnShrinkingSprite(task, 2, &point, &velocity);
            point.x = -14.9f;
            point.y = 7.1f;
            point.z = 8.6f;
            GroundEnemyTransformPoint(work, &point);
            SpawnShrinkingSprite(task, 2, &point, &velocity);
        }
    }
}
/** Slow down and face the nearest player before starting the charge. */
void GroundEnemyPrepareCharge(task *task, taskwk *work, GroundEnemyWork *enemy) {
    if (!sa2GameState.timeStopMask) {
        u32 player;
        if (EnemyHomeDistanceSquared(work, GE_SHARED(enemy)) > enemy->homeRangeSquared) {
            enemy->acceleration = 0.0f;
            enemy->speed = 0.0f;
        }
        else enemy->acceleration = -0.5f;
        enemy->turnStep = 768;
        player = FindNearestPlayerIndex(&work->pos);
        if (player <= 1) EnemyTurnToPlayer(work, GE_SHARED(enemy), player);
        if (work->wtimer > 100) {
            work->wtimer = 0;
            work->mode = 4;
            SoundStartFollowingLoop(16414, task, 0, -10);
        }
    }
}
/** Track the player and release a bomb at a specific point in the throw animation. */
void GroundEnemyUpdateBombThrow(task *task, taskwk *work, GroundEnemyWork *enemy) {
    u32 player;
    enemy->turnStep = 768;
    player = FindNearestPlayerIndex(&work->pos);
    if (player <= 1) EnemyTurnToPlayer(work, GE_SHARED(enemy), player);
    if (work->wtimer > enemy->activationDelay) {
        if (enemy->animation.motion != 3) {
            enemy->animation.request = 3;
            return;
        }
        if (enemy->animation.frame >= 3.0f && enemy->animation.frame < 3.14f) {
            NJS_VECTOR point;
            point.x = 8.7f;
            point.y = 25.1f;
            point.z = 0.0f;
            njPushMatrix(&nj_unit_matrix);
            njTranslateEx(&work->pos);
            njRotateY(0, work->ang.y);
            njCalcPoint(0, &point, &point);
            njPopMatrixEx();
            EnemyBombCreate(0, enemy->subkind, 0, &point);
            work->wtimer = 0;
            SE_CallAtPoint(16387, 0, 0, 90, &work->pos);
        }
    }
    GroundEnemyHandleDamage(task, work, enemy);
}
/** Accelerate through the charge, braking once player one is behind the enemy or the charge times out. */
void GroundEnemyUpdateCharge(taskwk *work, GroundEnemyWork *enemy) {
    u8 stackPadding[8]; // stack padding
    taskwk *player = playertwp[0];
    if (!sa2GameState.timeStopMask) {
        NJS_VECTOR forward;
        NJS_VECTOR difference;
        enemy->turnStep = 64;
        EnemyTurnToTarget(work, GE_SHARED(enemy));
        enemy->acceleration = 0.1f;
        forward.x = njCos(work->ang.y);
        forward.y = 0.0f;
        forward.z = -njSin(work->ang.y);
        difference.x = player->pos.x - work->pos.x;
        difference.y = 0.0f;
        difference.z = player->pos.z - work->pos.z;
        if (njInnerProduct(&forward, &difference) < 0.0f || work->wtimer > 180) {
            work->mode = 5;
            work->wtimer = 0;
            if (work->smode == 1) enemy->animation.request = 7;
            else if (work->smode == 4) enemy->animation.request = 5;
            else if (work->smode == 3) enemy->animation.request = 2;
            else enemy->animation.request = 0;
        }
    }
}
/** Wait for the charge to lose its momentum before selecting a new patrol goal. */
void GroundEnemyBrakeAfterCharge(taskwk *work, GroundEnemyWork *enemy) {
    if (!sa2GameState.timeStopMask) {
        enemy->turnStep = 0;
        enemy->acceleration = -0.15f;
        if (enemy->speed < 0.5f && enemy->speed > -0.5f) {
            enemy->speed = 0.0f;
            enemy->acceleration = 0.0f;
            GroundEnemyChoosePatrolGoal(work, enemy);
            work->mode = 2;
            work->wtimer = 0;
        }
    }
}
/** Damp recoil until the enemy can resume patrol or leave the current ground contact. */
void GroundEnemyRecoverFromKnockback(taskwk *work, GroundEnemyWork *enemy) {
    if (!sa2GameState.timeStopMask) {
        enemy->turnStep = 0;
        enemy->acceleration = -0.15f;
        if (enemy->speed < 0.5f && enemy->speed > -0.5f) {
            enemy->speed = 0.0f;
            enemy->acceleration = 0.0f;
            if (enemy->movementFlags & 512) enemy->movementFlags &= ~1;
            else work->mode = 1;
        }
    }
}
/** Apply the current movement along the enemy heading or enter a fall when the floor is unsuitable. */
void GroundEnemyUpdateMovement(taskwk *work, GroundEnemyWork *enemy) {
    f32 cosine;
    f32 sine;
    f32 acceleration;
    f32 previous = enemy->speed;
    if (!sa2GameState.timeStopMask) {
        if ((work->smode == 4 && enemy->floorNormal.y < njCos(4096) && 0.0f != njScalor(&enemy->floorNormal) && (enemy->movementFlags & 128)) || !(enemy->movementFlags & 128)) {
            NJS_VECTOR normal;
            NJS_LINE first;
            NJS_PLANE second;
            normal = enemy->floorNormal;
            normal.y = 0.0f;
            njUnitVector(&normal);
            second.px = first.px = 0.0f;
            second.py = first.py = 0.0f;
            second.pz = first.pz = 0.0f;
            first.vx = normal.x;
            first.vy = normal.y;
            first.vz = normal.z;
            second.vx = enemy->floorNormal.x;
            second.vy = enemy->floorNormal.y;
            second.vz = enemy->floorNormal.z;
            njDistanceL2PL(&first, &second, &normal);
            if (njScalor(&normal) > 0.0f) {
                njUnitVector(&normal);
                normal.x *= 2.0f;
                normal.y *= 2.0f;
                normal.z *= 2.0f;
            }
            else {
                normal.x = 0.0f;
                normal.y = -2.0f;
                normal.z = 0.0f;
            }
            njAddVector(&work->pos, &normal);
            work->mode = 9;
            enemy->movementFlags &= ~1;
        }
        else {
            if (enemy->speed < 0.0f && (acceleration = enemy->acceleration) < 0.0f) enemy->acceleration = -acceleration;
            enemy->speed += enemy->acceleration;
            if (enemy->speed < 0.0f && previous > 0.0f) enemy->speed = 0.0f;
            if (enemy->speed > 3.4f) enemy->speed = 3.4f;
            if (enemy->speed < -3.4f) enemy->speed = -3.4f;
            enemy->verticalVelocity += -0.4f - 0.01f * enemy->verticalVelocity;
            cosine = enemy->speed * njCos(work->ang.y);
            work->pos.x += cosine;
            work->pos.y += enemy->verticalVelocity;
            sine = enemy->speed * njSin(work->ang.y);
            work->pos.z -= sine;
        }
    }
}
/** Scroll the ground enemy's material with its movement and draw the current animation or blend. */
void GroundEnemyDisplay(task *task) {
    u8 stackPadding[32]; // stack padding
    taskwk *work = task->twp;
    GroundEnemyWork *enemy = (GroundEnemyWork *)task->mwp;
    if (IsOutsideCameraDirectionRange(&work->pos, 30.0f) == 1) return;
    ApplyIndexedLight(8);
    if (work->smode == 1) njSetTexture(&textured_ground_enemy_texture_list_02);
    else njSetTexture(&textured_ground_enemy_texture_list_01);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, (s32)((u32)work->ang.y + 0x4000u));
    if (work->smode == 1) OffsetChunkUVKeys(&textured_ground_enemy_chunk_model_04, &textured_ground_enemy_resource_descriptor_01, 0, enemy->textureScroll);
    else if (work->smode == 3) OffsetChunkUVKeys(&textured_ground_enemy_chunk_model_02, GROUND_ENEMY_ANIMATION(textured_ground_enemy_bytes_02), 0, enemy->textureScroll);
    else if (work->smode == 4) OffsetChunkUVKeys(&textured_ground_enemy_chunk_model_03, GROUND_ENEMY_ANIMATION(textured_ground_enemy_bytes_03), 0, enemy->textureScroll);
    else OffsetChunkUVKeys(&textured_ground_enemy_chunk_model_01, GROUND_ENEMY_ANIMATION(textured_ground_enemy_bytes_01), 0, enemy->textureScroll);
    if (enemy->animation.mode != 2) njCnkDrawCachedMotion(enemy->animation.object, enemy->animation.entries[enemy->animation.motion].motion, enemy->animation.frame);
    else njCnkDrawCachedMotionLink(enemy->animation.object, &enemy->animation.blended, enemy->animation.frame);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    njPopMatrixEx();
    ApplyIndexedLight(defaultObjectLightIndex);
}

void GroundEnemyDestroy(task *task) {
    EnemyReleaseGroup(task);
    SE_Stop_ID((taskwk *)task);
}

void GroundEnemyUpdateMotionAndDamage(task *task, taskwk *work, GroundEnemyWork *enemy) {
    GroundEnemyUpdateMovement(work, enemy);
    EnemyUpdateGroundContact(work, GE_SHARED(enemy));
    GroundEnemyHandleDamage(task, work, enemy);
}
/** Resume patrol once the falling enemy makes contact with a walkable floor. */
void GroundEnemyUpdateFalling(task *task, taskwk *work, GroundEnemyWork *enemy) {
    f32 floorCos;
    GroundEnemyUpdateMovement(work, enemy);
    enemy->movementFlags &= ~512;
    EnemyUpdateGroundContact(work, GE_SHARED(enemy));
    GroundEnemyHandleDamage(task, work, enemy);
    floorCos = njCos(4096);
    if (enemy->floorNormal.y >= floorCos && 0.0f != njScalor(&enemy->floorNormal) && (enemy->movementFlags & 128)) work->mode = 1;
}

void GroundEnemyDamageMode(task *task, taskwk *work, GroundEnemyWork *enemy) {
    GroundEnemyHandleDamage(task, work, enemy);
}
/** Run the ground enemy's attack and recovery states while a player remains near its placement. */
void ObjectEEmi(task *task) {
    taskwk *work = task->twp;
    GroundEnemyWork *enemy = (GroundEnemyWork *)task->mwp;
    s32 near = 0;
    if (enemy) {
        f32 range = sqrtf(((const GroundSetCondition *)task->ocp)->distanceSquared);
        if (playertwp[0] && njDistanceP2P(&enemy->homePosition, &playertwp[0]->pos) < range) near = 1;
        if (playertwp[1] && njDistanceP2P(&enemy->homePosition, &playertwp[1]->pos) < range) near = 1;
    }
    if (work->mode && near != 1 && CheckRangeOut(task)) return;
    switch (work->mode) {
    case 0:
        GroundEnemyInitialize(task);
        return;
    case 1:
        GroundEnemyUpdateWandering(work, enemy);
        GroundEnemyUpdateActivation(work, enemy);
        GroundEnemyUpdateMotionAndDamage(task, work, enemy);
        break;
    case 2:
        GroundEnemyTurnToTarget(work, enemy);
        GroundEnemyUpdateMotionAndDamage(task, work, enemy);
        if (work->smode == 4 && work->mode == 2 && (enemy->movementFlags & 512)) {
            work->mode = 9;
            enemy->movementFlags &= ~1;
        }
        break;
    case 3:
        GroundEnemyPrepareCharge(task, work, enemy);
        GroundEnemyUpdateMotionAndDamage(task, work, enemy);
        GroundEnemyEmitPairedMotionEffects(task, work, enemy);
        break;
    case 4:
        GroundEnemyUpdateCharge(work, enemy);
        GroundEnemyUpdateMotionAndDamage(task, work, enemy);
        if (work->mode != 4) SE_Stop_ID((taskwk *)task);
        GroundEnemyEmitPairedMotionEffects(task, work, enemy);
        break;
    case 5:
        GroundEnemyBrakeAfterCharge(work, enemy);
        GroundEnemyUpdateMotionAndDamage(task, work, enemy);
        break;
    case 11:
        GroundEnemyCreateDefeatEffects(work, enemy);
        DeadOut(task);
        return;
    case 6:
        GroundEnemyUpdateBombThrow(task, work, enemy);
        break;
    case 7:
        GroundEnemyDamageMode(task, work, enemy);
        break;
    case 8:
        GroundEnemyRecoverFromKnockback(work, enemy);
        GroundEnemyUpdateMotionAndDamage(task, work, enemy);
        break;
    case 9:
        GroundEnemyUpdateFalling(task, work, enemy);
        break;
    }
    work->wtimer++;
    if (work->mode == 2 && work->smode != 4) work->cwp->info->push |= 112;
    else work->cwp->info->push &= ~112;
    if (work->mode != 8 && work->mode != 1 && work->mode != 2) {
        f32 floorCos;
        if (work->smode != 4 || (floorCos = njCos(4096), enemy->floorNormal.y > floorCos)) enemy->movementFlags &= ~512;
    }
    if (!sa2GameState.timeStopMask) {
        EnemySavePositionAndReward(work, GE_SHARED(enemy));
        enemy->textureScroll -= 32.0f * enemy->speed;
        EnemyUpdateAnimation(&enemy->animation);
    }
    CCL_Entry(task);
}


#include <sa2b_types.h>
#include <samt/sonic/task.h>

task *textured_ground_enemy_task_pointer_02;
task *textured_ground_enemy_task_pointer_01;
