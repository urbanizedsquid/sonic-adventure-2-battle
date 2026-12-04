#include "assets/stg52D/chunk_model_pair_geometry.inc"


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
    NJS_POINT3 vertices[8];
    Uint32 end;
} CnkPositionStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[14];
    Uint32 end;
} CnkPositionStream14;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkPositionStream8[(sizeof(CnkPositionStream8)==108)?1:-1];
typedef char CheckSize_CnkPositionStream14[(sizeof(CnkPositionStream14)==180)?1:-1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8)==204)?1:-1];
extern Sint16 short_city_2p_chunk_model_pair_model_01_polygon_commands[42];
extern CnkPositionStream8 short_city_2p_chunk_model_pair_01_vertices;
extern NJS_CNK_MODEL short_city_2p_chunk_model_pair_model_01;
extern Sint16 short_city_2p_chunk_model_pair_model_02_polygon_commands[78];
extern CnkPositionStream14 short_city_2p_chunk_model_pair_02_vertices;
extern NJS_CNK_MODEL short_city_2p_chunk_model_pair_model_02;
extern Sint16 short_city_2p_chunk_model_pair_model_03_polygon_commands[34];
extern CnkNormalStream8 short_city_2p_chunk_model_pair_vertex_commands;

Sint16 short_city_2p_chunk_model_pair_model_01_polygon_commands[42] = {
ASSET_short_city_2p_chunk_model_pair_model_01_polygon_commands
};

CnkPositionStream8 short_city_2p_chunk_model_pair_01_vertices = {
ASSET_short_city_2p_chunk_model_pair_01_vertices
};

NJS_CNK_MODEL short_city_2p_chunk_model_pair_model_01 = {
#include "assets/stg52D/short_city_2p_chunk_model_pair_model_01.inc"
    short_city_2p_chunk_model_pair_model_01_fields_0((Sint32*)&short_city_2p_chunk_model_pair_01_vertices, short_city_2p_chunk_model_pair_model_01_polygon_commands)
};

Sint16 short_city_2p_chunk_model_pair_model_02_polygon_commands[78] = {
ASSET_short_city_2p_chunk_model_pair_model_02_polygon_commands
};

CnkPositionStream14 short_city_2p_chunk_model_pair_02_vertices = {
ASSET_short_city_2p_chunk_model_pair_02_vertices
};

NJS_CNK_MODEL short_city_2p_chunk_model_pair_model_02 = {
#include "assets/stg52D/short_city_2p_chunk_model_pair_model_02.inc"
    short_city_2p_chunk_model_pair_model_02_fields_0((Sint32*)&short_city_2p_chunk_model_pair_02_vertices, short_city_2p_chunk_model_pair_model_02_polygon_commands)
};

Sint16 short_city_2p_chunk_model_pair_model_03_polygon_commands[34] = {
ASSET_short_city_2p_chunk_model_pair_model_03_polygon_commands
};

CnkNormalStream8 short_city_2p_chunk_model_pair_vertex_commands = {
ASSET_short_city_2p_chunk_model_pair_vertex_commands
};

NJS_CNK_MODEL short_city_2p_chunk_model_pair_model_03 = {
#include "assets/stg52D/short_city_2p_chunk_model_pair_model_03.inc"
    short_city_2p_chunk_model_pair_model_03_fields_0((Sint32 *)&short_city_2p_chunk_model_pair_vertex_commands, short_city_2p_chunk_model_pair_model_03_polygon_commands)
};

#include "assets/stg52D/chunk_model_pair.inc"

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
extern Sint16 downtown_race_chunk_prop_vertex_model_polygons[52];

/* Original stg52D .data0x1C3F58: polygons */
Sint16 downtown_race_chunk_prop_vertex_model_polygons[52] = {
ASSET_lbl_52_data_1C3F58
};

#define final_rush_chunk_prop_vertex_model_model_vertices downtown_race_chunk_prop_vertex_model_model_vertices
#define final_rush_chunk_prop_vertex_model_model downtown_race_chunk_prop_vertex_model_model
#define final_rush_enemy_weapon_and_chunk_enemy2_texture_name short_city_2p_enemy_bomb_models_enemy2_texture_name
#define final_rush_chunk_prop_vertex_model_model_polygons downtown_race_chunk_prop_vertex_model_polygons
#define shared_chunk_prop_chunk_models_bank_2 short_city_2p_chunk_model_pair_model_02
#define final_rush_chunk_prop_linked_model_model short_city_2p_chunk_model_pair_model_03
#define shared_chunk_prop_chunk_models_bank_1 short_city_2p_chunk_model_pair_model_01
#include "src/STAGE/shared/assets/terrain/geometry/chunk_prop_vertex_model.inc"

#include "assets/stg52D/chunk_model_pair_part_02.inc"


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

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream34[(sizeof(CnkNormalStream34)==828)?1:-1];
typedef char CheckSize_CnkNormalStream20[(sizeof(CnkNormalStream20)==492)?1:-1];
extern char short_city_2p_enemy_bomb_models_enemy2_texture_name[7];
extern char short_city_2p_enemy_bomb_models_enemy3_name[7];
extern char short_city_2p_enemy_bomb_models_weapon03_name[9];
extern NJS_TEXNAME short_city_2p_enemy_bomb_models_texture_names[3];
extern NJS_TEXLIST enemy_bomb_texture_list;
extern Sint16 downtown_race_enemy_bomb_chunk_model_01_polygon_commands[282];
extern CnkNormalStream34 short_city_2p_enemy_bomb_models_vertex_commands_01;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_01;
extern Sint16 downtown_race_enemy_bomb_chunk_model_02_polygon_commands[166];
extern CnkNormalStream20 short_city_2p_enemy_bomb_models_vertex_commands_02;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_02;
extern Sint16 downtown_race_enemy_bomb_chunk_model_03_polygon_commands[166];
extern CnkNormalStream20 short_city_2p_enemy_bomb_models_vertex_commands_03;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_03;

char short_city_2p_enemy_bomb_models_enemy3_name[7] __attribute__((aligned(4))) = "enemy3";

char short_city_2p_enemy_bomb_models_weapon03_name[9] __attribute__((aligned(4))) = "weapon03";

NJS_TEXNAME short_city_2p_enemy_bomb_models_texture_names[3] = {
#include "assets/stg52D/short_city_2p_enemy_bomb_models_texture_names.inc"
    { short_city_2p_enemy_bomb_models_texture_names_fields_0(short_city_2p_enemy_bomb_models_enemy2_texture_name) },
    { short_city_2p_enemy_bomb_models_texture_names_fields_1(short_city_2p_enemy_bomb_models_enemy3_name) },
    { short_city_2p_enemy_bomb_models_texture_names_fields_2(short_city_2p_enemy_bomb_models_weapon03_name) },
};

NJS_TEXLIST enemy_bomb_texture_list = {
#include "assets/stg52D/F007_data_4F498.inc"
    F007_data_4F498_fields_0(short_city_2p_enemy_bomb_models_texture_names)
};

Sint16 downtown_race_enemy_bomb_chunk_model_01_polygon_commands[282] = {
ASSET_lbl_52_data_1C41A0
};

CnkNormalStream34 short_city_2p_enemy_bomb_models_vertex_commands_01 = {
ASSET_short_city_2p_enemy_bomb_models_vertex_commands_01
};

NJS_CNK_MODEL enemy_bomb_chunk_model_01 = {
#include "assets/stg52D/enemy_bomb_chunk_model_01.inc"
    enemy_bomb_chunk_model_01_fields_0((Sint32*)&short_city_2p_enemy_bomb_models_vertex_commands_01, downtown_race_enemy_bomb_chunk_model_01_polygon_commands)
};

Sint16 downtown_race_enemy_bomb_chunk_model_02_polygon_commands[166] = {
ASSET_lbl_52_data_1C4728
};

CnkNormalStream20 short_city_2p_enemy_bomb_models_vertex_commands_02 = {
ASSET_short_city_2p_enemy_bomb_models_vertex_commands_02
};

NJS_CNK_MODEL enemy_bomb_chunk_model_02 = {
#include "assets/stg52D/F007_data_4FD60.inc"
    F007_data_4FD60_fields_0((Sint32*)&short_city_2p_enemy_bomb_models_vertex_commands_02, downtown_race_enemy_bomb_chunk_model_02_polygon_commands)
};

Sint16 downtown_race_enemy_bomb_chunk_model_03_polygon_commands[166] = {
ASSET_lbl_52_data_1C4A78
};

CnkNormalStream20 short_city_2p_enemy_bomb_models_vertex_commands_03 = {
ASSET_short_city_2p_enemy_bomb_models_vertex_commands_03
};

NJS_CNK_MODEL enemy_bomb_chunk_model_03 = {
#include "assets/stg52D/enemy_bomb_chunk_model_03.inc"
    enemy_bomb_chunk_model_03_fields_0((Sint32*)&short_city_2p_enemy_bomb_models_vertex_commands_03, downtown_race_enemy_bomb_chunk_model_03_polygon_commands)
};

#define metal_harbor_attachment_flight_and_uv_assets_attachment_uv_program_records downtown_race_attachment_flight_and_uv_assets_attachment_uv_program_records
#define metal_harbor_enemy5_label_1 stg52_enemy5_name_01
#define metal_harbor_attachment_flight_and_uv_assets_texture_names downtown_race_attachment_flight_and_uv_assets_texture_names
#define metal_harbor_attachment_flight_and_uv_assets_signed_halfwords downtown_race_attachment_gc_flight_model_polygon_stream
#define metal_harbor_attachment_flight_and_uv_assets_vertex_commands downtown_race_attachment_flight_and_uv_assets_vertex_commands
#define metal_harbor_attachment_flight_and_uv_assets_signed_halfwords_bank downtown_race_attachment_gc_collapse_model_polygon_stream
#define metal_harbor_attachment_flight_and_uv_assets_cnk_normal_stream32_records_bank short_city_2p_attachment_projectile_vertices_01
#include "src/OBJECT/shared/assets/metal_harbor/metal_harbor_flight_and_uv_assets.inc"
