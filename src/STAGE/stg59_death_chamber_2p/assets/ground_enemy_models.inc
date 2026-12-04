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

#define basic_test_chunk_model_motion_material_uv_animation death_chamber_2p_chunk_model_motion_material_uv_animation
#include "src/OBJECT/shared/assets/enemy/ground/ground_enemy_uv_program.inc"
#undef basic_test_chunk_model_motion_material_uv_animation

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
#define CNK_COMMAND_ALIGN 0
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
#define CNK_COMMAND_ALIGN 0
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
#define CNK_COMMAND_ALIGN 0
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
#define CNK_COMMAND_ALIGN 0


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
#define CNK_COMMAND_ALIGN 0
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
#define CNK_COMMAND_ALIGN 0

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
#define CNK_COMMAND_ALIGN 0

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
#define CNK_COMMAND_ALIGN 0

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
#define CNK_COMMAND_ALIGN 0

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
#define CNK_COMMAND_ALIGN 0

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
#define CNK_COMMAND_ALIGN 0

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
#define CNK_COMMAND_ALIGN 0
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

#define shared_ground_enemy_emitter_assets_material_uv_animation stg59_ground_enemy_emitter_assets_resource_storage
#define shared_ground_enemy_emitter_assets_texture_names stg59_ground_enemy_emitter_assets_pointer_table
#define shared_ground_enemy_emitter_assets_signed_halfwords death_chamber_2p_ninja_meshes_object_01_sibling_model_polygons
#define shared_ground_enemy_emitter_assets_vertex_commands death_chamber_2p_ninja_meshes_object_01_sibling_model_vertices
#define green_forest_enemy_01_label_3 death_chamber_2p_ground_enemy_models_enemy_01_texture_name
#define green_forest_gun01_label_3 death_chamber_2p_ground_enemy_models_gun01_name
#define green_forest_gun_logo001_label_3 death_chamber_2p_ground_enemy_models_gun_logo001_name
#define green_forest_enemy2_label_3 death_chamber_2p_ground_enemy_models_enemy2_name
#define green_forest_enemy3_label_2 death_chamber_2p_ground_enemy_models_enemy3_name
#define green_forest_enemy4_label death_chamber_2p_ground_enemy_models_enemy4_name
#define green_forest_ground_enemy_emitter_model death_chamber_2p_ground_enemy_resource_dispatch_model
#define green_forest_ground_enemy_mode_1_assets_chunk_objects_3_sibling death_chamber_2p_ninja_meshes_object
/* Keep the Stage03 bindings for the shared provider. */
#define cannons_core_knuckles_ground_enemy_emitter_model green_forest_ground_enemy_emitter_model
#define cannons_core_knuckles_ground_enemy_emitter_object green_forest_ground_enemy_mode_1_assets_chunk_objects_3_sibling
#define cannons_core_knuckles_ground_enemy_texture_models_enemy_01_texture_name green_forest_enemy_01_label_3
#define cannons_core_knuckles_ground_enemy_texture_models_gun01_texture_name green_forest_gun01_label_3
#define cannons_core_knuckles_ground_enemy_texture_models_gun_logo001_texture_name green_forest_gun_logo001_label_3
#define cannons_core_knuckles_ground_enemy_texture_models_enemy2_texture_name green_forest_enemy2_label_3
#define cannons_core_knuckles_ground_enemy_texture_models_enemy3_texture_name green_forest_enemy3_label_2
#define cannons_core_knuckles_ground_enemy_texture_models_enemy4_texture_name green_forest_enemy4_label
#include "src/OBJECT/shared/assets/enemy/ground/ground_enemy_emitter_assets.inc"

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
#define CNK_COMMAND_ALIGN 0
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
#define CNK_COMMAND_ALIGN 0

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
