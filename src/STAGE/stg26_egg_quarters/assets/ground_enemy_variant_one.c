#include "assets/stg26D/ground_enemy_variant_one.inc"

#include "src/OBJECT/shared/assets/enemy/ground/ground_enemy_variant_one.inc"

#include <OBJECT/ground_enemy_attack_uv.h>

GroundEnemyAttackUvProgram egg_quarters_ground_enemy_variant_one_uv_program = {
ASSET_egg_quarters_ground_enemy_variant_one_uv_program
};

UVCHANGEINFO textured_ground_enemy_bytes_01 = {
#include "assets/stg26D/textured_ground_enemy_bytes_01.inc"
    textured_ground_enemy_bytes_01_fields_0(NULL, (Sint16 *)&egg_quarters_ground_enemy_variant_one_uv_program, NULL, NULL, NULL)
};

#include "assets/stg26D/ground_enemy_variant_two.inc"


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

#include <OBJECT/chunk_geometry.h>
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

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream25[(sizeof(CnkNormalStream25) == 612) ? 1 : -1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22) == 540) ? 1 : -1];
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14) == 348) ? 1 : -1];
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28) == 684) ? 1 : -1];
extern Sint16 egg_quarters_ground_enemy_variant_two_chunk_object_1_model_polygons[246];
extern CnkNormalStream25 egg_quarters_ground_enemy_variant_two_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_two_chunk_object_1_model;
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_two_chunk_object_1_model;
extern NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_two_chunk_object_1;
extern Sint16 egg_quarters_ground_enemy_variant_two_chunk_object_2_model_polygons[166];
extern CnkNormalStream24 egg_quarters_ground_enemy_variant_two_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_two_chunk_object_2_model;
extern NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_two_chunk_object_2;
extern Sint16 egg_quarters_ground_enemy_variant_two_chunk_object_3_model_polygons[162];
extern CnkNormalStream22 egg_quarters_ground_enemy_variant_two_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_two_chunk_object_3_model;
extern NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_two_chunk_object_3;
extern Sint16 egg_quarters_ground_enemy_variant_two_chunk_object_4_model_polygons[224];
extern CnkNormalStream24 egg_quarters_ground_enemy_variant_two_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_two_chunk_object_4_model;
extern NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_two_chunk_object_4;
extern Sint16 egg_quarters_ground_enemy_variant_two_chunk_object_5_model_polygons[204];
extern CnkNormalStream22 egg_quarters_ground_enemy_variant_two_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_two_chunk_object_5_model;
extern NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_two_chunk_object_5;
extern Sint16 egg_quarters_ground_enemy_variant_two_chunk_object_6_model_polygons[120];
extern CnkNormalStream14 egg_quarters_ground_enemy_variant_two_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_two_chunk_object_6_model;
extern NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_two_chunk_object_6;
extern Sint16 egg_quarters_ground_enemy_variant_two_signed_halfwords[184];
extern CnkNormalStream28 egg_quarters_ground_enemy_variant_two_vertex_commands;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_02;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02;
extern NJS_MKEY_F egg_quarters_ground_enemy_variant_two_float_keys_1[5];
extern NJS_MKEY_F egg_quarters_ground_enemy_variant_two_float_keys_2[5];
extern NJS_MKEY_F egg_quarters_ground_enemy_variant_two_float_keys_3[5];
extern NJS_MKEY_F egg_quarters_ground_enemy_variant_two_float_keys_4[5];
extern NJS_MKEY_A egg_quarters_ground_enemy_variant_two_angle_keys[5];
extern NJS_MDATA2 egg_quarters_ground_enemy_variant_two_motion_1_tracks[7];
extern NJS_MOTION egg_quarters_ground_enemy_variant_two_motion_1;
extern NJS_MKEY_F egg_quarters_ground_enemy_variant_two_float_keys_5[2];
extern NJS_MKEY_F egg_quarters_ground_enemy_variant_two_float_keys_6[2];
extern NJS_MKEY_F egg_quarters_ground_enemy_variant_two_float_keys_7[2];
extern NJS_MDATA2 egg_quarters_ground_enemy_variant_two_motion_2_tracks[7];
extern NJS_MOTION egg_quarters_ground_enemy_variant_two_motion_2;

Sint16 egg_quarters_ground_enemy_variant_two_chunk_object_1_model_polygons[246] = {
ASSET_egg_quarters_ground_enemy_variant_two_chunk_object_1_model_polygons
};

CnkNormalStream25 egg_quarters_ground_enemy_variant_two_chunk_object_1_model_vertices = {
ASSET_egg_quarters_ground_enemy_variant_two_chunk_object_1_model_vertices
};

NJS_CNK_MODEL egg_quarters_ground_enemy_variant_two_chunk_object_1_model = {
#include "assets/stg26D/egg_quarters_ground_enemy_variant_two_chunk_object_1_model.inc"
    egg_quarters_ground_enemy_variant_two_chunk_object_1_model_fields_0((Sint32*)&egg_quarters_ground_enemy_variant_two_chunk_object_1_model_vertices, egg_quarters_ground_enemy_variant_two_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_two_chunk_object_1 = {
#include "assets/stg26D/egg_quarters_ground_enemy_variant_two_chunk_object_1.inc"
    egg_quarters_ground_enemy_variant_two_chunk_object_1_fields_0(&egg_quarters_ground_enemy_variant_two_chunk_object_1_model, NULL, NULL)
};

Sint16 egg_quarters_ground_enemy_variant_two_chunk_object_2_model_polygons[166] = {
ASSET_egg_quarters_ground_enemy_variant_two_chunk_object_2_model_polygons
};

CnkNormalStream24 egg_quarters_ground_enemy_variant_two_chunk_object_2_model_vertices = {
ASSET_egg_quarters_ground_enemy_variant_two_chunk_object_2_model_vertices
};

NJS_CNK_MODEL egg_quarters_ground_enemy_variant_two_chunk_object_2_model = {
#include "assets/stg26D/egg_quarters_ground_enemy_variant_two_chunk_object_2_model.inc"
    egg_quarters_ground_enemy_variant_two_chunk_object_2_model_fields_0((Sint32*)&egg_quarters_ground_enemy_variant_two_chunk_object_2_model_vertices, egg_quarters_ground_enemy_variant_two_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_two_chunk_object_2 = {
#include "assets/stg26D/egg_quarters_ground_enemy_variant_two_chunk_object_2.inc"
    egg_quarters_ground_enemy_variant_two_chunk_object_2_fields_0(&egg_quarters_ground_enemy_variant_two_chunk_object_2_model, NULL, NULL)
};

Sint16 egg_quarters_ground_enemy_variant_two_chunk_object_3_model_polygons[162] = {
ASSET_egg_quarters_ground_enemy_variant_two_chunk_object_3_model_polygons
};

CnkNormalStream22 egg_quarters_ground_enemy_variant_two_chunk_object_3_model_vertices = {
ASSET_egg_quarters_ground_enemy_variant_two_chunk_object_3_model_vertices
};

NJS_CNK_MODEL egg_quarters_ground_enemy_variant_two_chunk_object_3_model = {
#include "assets/stg26D/egg_quarters_ground_enemy_variant_two_chunk_object_3_model.inc"
    egg_quarters_ground_enemy_variant_two_chunk_object_3_model_fields_0((Sint32*)&egg_quarters_ground_enemy_variant_two_chunk_object_3_model_vertices, egg_quarters_ground_enemy_variant_two_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_two_chunk_object_3 = {
#include "assets/stg26D/egg_quarters_ground_enemy_variant_two_chunk_object_3.inc"
    egg_quarters_ground_enemy_variant_two_chunk_object_3_fields_0(&egg_quarters_ground_enemy_variant_two_chunk_object_3_model, &egg_quarters_ground_enemy_variant_two_chunk_object_2, &egg_quarters_ground_enemy_variant_two_chunk_object_1)
};

Sint16 egg_quarters_ground_enemy_variant_two_chunk_object_4_model_polygons[224] = {
ASSET_egg_quarters_ground_enemy_variant_two_chunk_object_4_model_polygons
};

CnkNormalStream24 egg_quarters_ground_enemy_variant_two_chunk_object_4_model_vertices = {
ASSET_egg_quarters_ground_enemy_variant_two_chunk_object_4_model_vertices
};

NJS_CNK_MODEL egg_quarters_ground_enemy_variant_two_chunk_object_4_model = {
#include "assets/stg26D/egg_quarters_ground_enemy_variant_two_chunk_object_4_model.inc"
    egg_quarters_ground_enemy_variant_two_chunk_object_4_model_fields_0((Sint32*)&egg_quarters_ground_enemy_variant_two_chunk_object_4_model_vertices, egg_quarters_ground_enemy_variant_two_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_two_chunk_object_4 = {
#include "assets/stg26D/egg_quarters_ground_enemy_variant_two_chunk_object_4.inc"
    egg_quarters_ground_enemy_variant_two_chunk_object_4_fields_0(&egg_quarters_ground_enemy_variant_two_chunk_object_4_model, NULL, &egg_quarters_ground_enemy_variant_two_chunk_object_3)
};

Sint16 egg_quarters_ground_enemy_variant_two_chunk_object_5_model_polygons[204] = {
ASSET_egg_quarters_ground_enemy_variant_two_chunk_object_5_model_polygons
};

CnkNormalStream22 egg_quarters_ground_enemy_variant_two_chunk_object_5_model_vertices = {
ASSET_egg_quarters_ground_enemy_variant_two_chunk_object_5_model_vertices
};

NJS_CNK_MODEL egg_quarters_ground_enemy_variant_two_chunk_object_5_model = {
#include "assets/stg26D/egg_quarters_ground_enemy_variant_two_chunk_object_5_model.inc"
    egg_quarters_ground_enemy_variant_two_chunk_object_5_model_fields_0((Sint32*)&egg_quarters_ground_enemy_variant_two_chunk_object_5_model_vertices, egg_quarters_ground_enemy_variant_two_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_two_chunk_object_5 = {
#include "assets/stg26D/egg_quarters_ground_enemy_variant_two_chunk_object_5.inc"
    egg_quarters_ground_enemy_variant_two_chunk_object_5_fields_0(&egg_quarters_ground_enemy_variant_two_chunk_object_5_model, NULL, NULL)
};

Sint16 egg_quarters_ground_enemy_variant_two_chunk_object_6_model_polygons[120] = {
ASSET_egg_quarters_ground_enemy_variant_two_chunk_object_6_model_polygons
};

CnkNormalStream14 egg_quarters_ground_enemy_variant_two_chunk_object_6_model_vertices = {
ASSET_egg_quarters_ground_enemy_variant_two_chunk_object_6_model_vertices
};

NJS_CNK_MODEL egg_quarters_ground_enemy_variant_two_chunk_object_6_model = {
#include "assets/stg26D/egg_quarters_ground_enemy_variant_two_chunk_object_6_model.inc"
    egg_quarters_ground_enemy_variant_two_chunk_object_6_model_fields_0((Sint32*)&egg_quarters_ground_enemy_variant_two_chunk_object_6_model_vertices, egg_quarters_ground_enemy_variant_two_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_two_chunk_object_6 = {
#include "assets/stg26D/egg_quarters_ground_enemy_variant_two_chunk_object_6.inc"
    egg_quarters_ground_enemy_variant_two_chunk_object_6_fields_0(&egg_quarters_ground_enemy_variant_two_chunk_object_6_model, &egg_quarters_ground_enemy_variant_two_chunk_object_5, &egg_quarters_ground_enemy_variant_two_chunk_object_4)
};

Sint16 egg_quarters_ground_enemy_variant_two_signed_halfwords[184] = {
ASSET_egg_quarters_ground_enemy_variant_two_signed_halfwords
};

CnkNormalStream28 egg_quarters_ground_enemy_variant_two_vertex_commands = {
ASSET_egg_quarters_ground_enemy_variant_two_vertex_commands
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_02 = {
#include "assets/stg26D/textured_ground_enemy_chunk_model_02.inc"
    textured_ground_enemy_chunk_model_02_fields_0((Sint32*)&egg_quarters_ground_enemy_variant_two_vertex_commands, egg_quarters_ground_enemy_variant_two_signed_halfwords)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02 = {
#include "assets/stg26D/textured_ground_enemy_chunk_object_02.inc"
    textured_ground_enemy_chunk_object_02_fields_0(&textured_ground_enemy_chunk_model_02, &egg_quarters_ground_enemy_variant_two_chunk_object_6, NULL)
};

NJS_MKEY_F egg_quarters_ground_enemy_variant_two_float_keys_1[5] = {
ASSET_egg_quarters_ground_enemy_variant_two_float_keys_1
};

NJS_MKEY_F egg_quarters_ground_enemy_variant_two_float_keys_2[5] = {
ASSET_egg_quarters_ground_enemy_variant_two_float_keys_2
};

NJS_MKEY_F egg_quarters_ground_enemy_variant_two_float_keys_3[5] = {
ASSET_egg_quarters_ground_enemy_variant_two_float_keys_3
};

NJS_MKEY_F egg_quarters_ground_enemy_variant_two_float_keys_4[5] = {
ASSET_egg_quarters_ground_enemy_variant_two_float_keys_4
};

NJS_MKEY_A egg_quarters_ground_enemy_variant_two_angle_keys[5] = {
ASSET_egg_quarters_ground_enemy_variant_two_angle_keys
};

NJS_MDATA2 egg_quarters_ground_enemy_variant_two_motion_1_tracks[7] = {
#include "assets/stg26D/egg_quarters_ground_enemy_variant_two_motion_1_tracks.inc"
    { egg_quarters_ground_enemy_variant_two_motion_1_tracks_fields_0(NULL, NULL) },
    { egg_quarters_ground_enemy_variant_two_motion_1_tracks_fields_1(egg_quarters_ground_enemy_variant_two_float_keys_1, NULL) },
    { egg_quarters_ground_enemy_variant_two_motion_1_tracks_fields_2(NULL, NULL) },
    { egg_quarters_ground_enemy_variant_two_motion_1_tracks_fields_3(egg_quarters_ground_enemy_variant_two_float_keys_2, NULL) },
    { egg_quarters_ground_enemy_variant_two_motion_1_tracks_fields_4(egg_quarters_ground_enemy_variant_two_float_keys_3, NULL) },
    { egg_quarters_ground_enemy_variant_two_motion_1_tracks_fields_5(NULL, NULL) },
    { egg_quarters_ground_enemy_variant_two_motion_1_tracks_fields_6(egg_quarters_ground_enemy_variant_two_float_keys_4, egg_quarters_ground_enemy_variant_two_angle_keys) },
};

NJS_MOTION egg_quarters_ground_enemy_variant_two_motion_1 = {
#include "assets/stg26D/egg_quarters_ground_enemy_variant_two_motion_1.inc"
    egg_quarters_ground_enemy_variant_two_motion_1_fields_0(egg_quarters_ground_enemy_variant_two_motion_1_tracks)
};

NJS_MKEY_F egg_quarters_ground_enemy_variant_two_float_keys_5[2] = {
ASSET_egg_quarters_ground_enemy_variant_two_float_keys_5
};

NJS_MKEY_F egg_quarters_ground_enemy_variant_two_float_keys_6[2] = {
ASSET_egg_quarters_ground_enemy_variant_two_float_keys_6
};

NJS_MKEY_F egg_quarters_ground_enemy_variant_two_float_keys_7[2] = {
ASSET_egg_quarters_ground_enemy_variant_two_float_keys_7
};

NJS_MDATA2 egg_quarters_ground_enemy_variant_two_motion_2_tracks[7] = {
#include "assets/stg26D/egg_quarters_ground_enemy_variant_two_motion_2_tracks.inc"
    { egg_quarters_ground_enemy_variant_two_motion_2_tracks_fields_0(NULL, NULL) },
    { egg_quarters_ground_enemy_variant_two_motion_2_tracks_fields_1(egg_quarters_ground_enemy_variant_two_float_keys_5, NULL) },
    { egg_quarters_ground_enemy_variant_two_motion_2_tracks_fields_2(NULL, NULL) },
    { egg_quarters_ground_enemy_variant_two_motion_2_tracks_fields_3(egg_quarters_ground_enemy_variant_two_float_keys_6, NULL) },
    { egg_quarters_ground_enemy_variant_two_motion_2_tracks_fields_4(egg_quarters_ground_enemy_variant_two_float_keys_7, NULL) },
    { egg_quarters_ground_enemy_variant_two_motion_2_tracks_fields_5(NULL, NULL) },
    { egg_quarters_ground_enemy_variant_two_motion_2_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION egg_quarters_ground_enemy_variant_two_motion_2 = {
#include "assets/stg26D/egg_quarters_ground_enemy_variant_two_motion_2.inc"
    egg_quarters_ground_enemy_variant_two_motion_2_fields_0(egg_quarters_ground_enemy_variant_two_motion_2_tracks)
};

#include "assets/stg26D/kumi_variant_uv_program.inc"


#include "include/MAIN/chunk_texture_animation.h"

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} GroundEnemyUVStrip12;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[7];
} GroundEnemyUVStrip7;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    GroundEnemyUVStrip12 firstStrip;
    GroundEnemyUVStrip7 secondStrip;
    GroundEnemyUVStrip7 thirdStrip;
} GroundEnemyUVProgram;
size_assert(GroundEnemyUVProgram, 120);

GroundEnemyUVProgram egg_quarters_kumi_variant_uv_program_ground_enemy_uvprogram_records = {
ASSET_egg_quarters_kumi_variant_uv_program_ground_enemy_uvprogram_records
};

ChunkMaterialAnimationGC textured_ground_enemy_bytes_02 = {
#include "assets/stg26D/textured_ground_enemy_bytes_02.inc"
    textured_ground_enemy_bytes_02_fields_0(NULL, (const ChunkAnimationKeys *)&egg_quarters_kumi_variant_uv_program_ground_enemy_uvprogram_records, NULL, NULL, NULL)
};

Sint16 egg_quarters_ground_enemy_variant_three_chunk_object_1_model_polygons[178] = {
ASSET_egg_quarters_ground_enemy_variant_three_chunk_object_1_model_polygons
};

#undef CNK_COMMAND_ALIGN
#undef CNK_INDEX_UV
#undef CNK_STRIP_LENGTH
#undef CNK_STRIPS
#undef CNK_TEXTURE
#undef CNK_MATERIAL
#undef CNK_COLOR

#include "assets/stg26D/ground_enemy_variant_three_vertex_streams.inc"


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
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalStream36;


typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef char CheckSize_CnkNormalStream36[(sizeof(CnkNormalStream36) == 876) ? 1 : -1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28) == 684) ? 1 : -1];
extern Sint16 egg_quarters_ground_enemy_variant_three_chunk_object_1_model_polygons[178];
extern CnkNormalStream24 egg_quarters_ground_enemy_variant_three_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_three_chunk_object_1_model;
extern NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_three_chunk_object_1;
extern Sint16 egg_quarters_ground_enemy_variant_three_chunk_object_2_model_polygons[154];
extern CnkNormalStream24 egg_quarters_ground_enemy_variant_three_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_three_chunk_object_2_model;
extern NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_three_chunk_object_2;
extern Sint16 egg_quarters_ground_enemy_variant_three_chunk_object_3_model_polygons[314];
extern CnkNormalStream36 egg_quarters_ground_enemy_variant_three_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_three_chunk_object_3_model;
extern NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_three_chunk_object_3;
extern Sint16 egg_quarters_ground_enemy_variant_three_chunk_object_4_model_polygons[138];
extern CnkNormalStream16 egg_quarters_ground_enemy_variant_three_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_three_chunk_object_4_model;
extern NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_three_chunk_object_4;
extern Sint16 egg_quarters_ground_enemy_variant_three_chunk_object_5_model_polygons[132];
extern CnkNormalStream16 egg_quarters_ground_enemy_variant_three_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_three_chunk_object_5_model;
extern NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_three_chunk_object_5;
extern Sint16 egg_quarters_ground_enemy_variant_three_signed_halfwords[184];
extern CnkNormalStream28 egg_quarters_ground_enemy_variant_three_vertex_commands;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_03;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03;
extern NJS_MKEY_F egg_quarters_ground_enemy_variant_three_float_keys_1[2];
extern NJS_MKEY_F egg_quarters_ground_enemy_variant_three_float_keys_2[2];
extern NJS_MDATA2 egg_quarters_ground_enemy_variant_three_motion_tracks[6];
extern NJS_MOTION egg_quarters_ground_enemy_variant_three_motion;

CnkNormalStream24 egg_quarters_ground_enemy_variant_three_chunk_object_1_model_vertices = {
ASSET_egg_quarters_ground_enemy_variant_three_chunk_object_1_model_vertices
};

NJS_CNK_MODEL egg_quarters_ground_enemy_variant_three_chunk_object_1_model = {
#include "assets/stg26D/egg/quarters_ground_enemy_variant_three_chunk_object_1_model.inc"
    quarters_ground_enemy_variant_three_chunk_object_1_model_fields_0((Sint32*)&egg_quarters_ground_enemy_variant_three_chunk_object_1_model_vertices, egg_quarters_ground_enemy_variant_three_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_three_chunk_object_1 = {
#include "assets/stg26D/egg_quarters_ground_enemy_variant_three_chunk_object_1.inc"
    egg_quarters_ground_enemy_variant_three_chunk_object_1_fields_0(&egg_quarters_ground_enemy_variant_three_chunk_object_1_model, NULL, NULL)
};

Sint16 egg_quarters_ground_enemy_variant_three_chunk_object_2_model_polygons[154] = {
ASSET_egg_quarters_ground_enemy_variant_three_chunk_object_2_model_polygons
};

CnkNormalStream24 egg_quarters_ground_enemy_variant_three_chunk_object_2_model_vertices = {
ASSET_egg_quarters_ground_enemy_variant_three_chunk_object_2_model_vertices
};

NJS_CNK_MODEL egg_quarters_ground_enemy_variant_three_chunk_object_2_model = {
#include "assets/stg26D/egg/quarters_ground_enemy_variant_three_chunk_object_2_model.inc"
    quarters_ground_enemy_variant_three_chunk_object_2_model_fields_0((Sint32*)&egg_quarters_ground_enemy_variant_three_chunk_object_2_model_vertices, egg_quarters_ground_enemy_variant_three_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_three_chunk_object_2 = {
#include "assets/stg26D/egg_quarters_ground_enemy_variant_three_chunk_object_2.inc"
    egg_quarters_ground_enemy_variant_three_chunk_object_2_fields_0(&egg_quarters_ground_enemy_variant_three_chunk_object_2_model, NULL, NULL)
};

Sint16 egg_quarters_ground_enemy_variant_three_chunk_object_3_model_polygons[314] = {
ASSET_egg_quarters_ground_enemy_variant_three_chunk_object_3_model_polygons
};

CnkNormalStream36 egg_quarters_ground_enemy_variant_three_chunk_object_3_model_vertices = {
ASSET_egg_quarters_ground_enemy_variant_three_chunk_object_3_model_vertices
};

NJS_CNK_MODEL egg_quarters_ground_enemy_variant_three_chunk_object_3_model = {
#include "assets/stg26D/egg/quarters_ground_enemy_variant_three_chunk_object_3_model.inc"
    quarters_ground_enemy_variant_three_chunk_object_3_model_fields_0((Sint32*)&egg_quarters_ground_enemy_variant_three_chunk_object_3_model_vertices, egg_quarters_ground_enemy_variant_three_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_three_chunk_object_3 = {
#include "assets/stg26D/egg_quarters_ground_enemy_variant_three_chunk_object_3.inc"
    egg_quarters_ground_enemy_variant_three_chunk_object_3_fields_0(&egg_quarters_ground_enemy_variant_three_chunk_object_3_model, &egg_quarters_ground_enemy_variant_three_chunk_object_2, &egg_quarters_ground_enemy_variant_three_chunk_object_1)
};

Sint16 egg_quarters_ground_enemy_variant_three_chunk_object_4_model_polygons[138] = {
ASSET_egg_quarters_ground_enemy_variant_three_chunk_object_4_model_polygons
};

CnkNormalStream16 egg_quarters_ground_enemy_variant_three_chunk_object_4_model_vertices = {
ASSET_egg_quarters_ground_enemy_variant_three_chunk_object_4_model_vertices
};

NJS_CNK_MODEL egg_quarters_ground_enemy_variant_three_chunk_object_4_model = {
#include "assets/stg26D/egg/quarters_ground_enemy_variant_three_chunk_object_4_model.inc"
    quarters_ground_enemy_variant_three_chunk_object_4_model_fields_0((Sint32*)&egg_quarters_ground_enemy_variant_three_chunk_object_4_model_vertices, egg_quarters_ground_enemy_variant_three_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_three_chunk_object_4 = {
#include "assets/stg26D/egg_quarters_ground_enemy_variant_three_chunk_object_4.inc"
    egg_quarters_ground_enemy_variant_three_chunk_object_4_fields_0(&egg_quarters_ground_enemy_variant_three_chunk_object_4_model, NULL, NULL)
};

Sint16 egg_quarters_ground_enemy_variant_three_chunk_object_5_model_polygons[132] = {
ASSET_egg_quarters_ground_enemy_variant_three_chunk_object_5_model_polygons
};

CnkNormalStream16 egg_quarters_ground_enemy_variant_three_chunk_object_5_model_vertices = {
ASSET_egg_quarters_ground_enemy_variant_three_chunk_object_5_model_vertices
};

NJS_CNK_MODEL egg_quarters_ground_enemy_variant_three_chunk_object_5_model = {
#include "assets/stg26D/egg/quarters_ground_enemy_variant_three_chunk_object_5_model.inc"
    quarters_ground_enemy_variant_three_chunk_object_5_model_fields_0((Sint32*)&egg_quarters_ground_enemy_variant_three_chunk_object_5_model_vertices, egg_quarters_ground_enemy_variant_three_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_three_chunk_object_5 = {
#include "assets/stg26D/egg_quarters_ground_enemy_variant_three_chunk_object_5.inc"
    egg_quarters_ground_enemy_variant_three_chunk_object_5_fields_0(&egg_quarters_ground_enemy_variant_three_chunk_object_5_model, &egg_quarters_ground_enemy_variant_three_chunk_object_4, &egg_quarters_ground_enemy_variant_three_chunk_object_3)
};

Sint16 egg_quarters_ground_enemy_variant_three_signed_halfwords[184] = {
ASSET_egg_quarters_ground_enemy_variant_three_signed_halfwords
};

CnkNormalStream28 egg_quarters_ground_enemy_variant_three_vertex_commands = {
ASSET_egg_quarters_ground_enemy_variant_three_vertex_commands
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_03 = {
#include "assets/stg26D/textured_ground_enemy_chunk_model_03.inc"
    textured_ground_enemy_chunk_model_03_fields_0((Sint32*)&egg_quarters_ground_enemy_variant_three_vertex_commands, egg_quarters_ground_enemy_variant_three_signed_halfwords)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03 = {
#include "assets/stg26D/textured_ground_enemy_chunk_object_03.inc"
    textured_ground_enemy_chunk_object_03_fields_0(&textured_ground_enemy_chunk_model_03, &egg_quarters_ground_enemy_variant_three_chunk_object_5, NULL)
};

NJS_MKEY_F egg_quarters_ground_enemy_variant_three_float_keys_1[2] = {
ASSET_egg_quarters_ground_enemy_variant_three_float_keys_1
};

NJS_MKEY_F egg_quarters_ground_enemy_variant_three_float_keys_2[2] = {
ASSET_egg_quarters_ground_enemy_variant_three_float_keys_2
};

NJS_MDATA2 egg_quarters_ground_enemy_variant_three_motion_tracks[6] = {
#include "assets/stg26D/egg_quarters_ground_enemy_variant_three_motion_tracks.inc"
    { egg_quarters_ground_enemy_variant_three_motion_tracks_fields_0(NULL, NULL) },
    { egg_quarters_ground_enemy_variant_three_motion_tracks_fields_1(egg_quarters_ground_enemy_variant_three_float_keys_1, NULL) },
    { egg_quarters_ground_enemy_variant_three_motion_tracks_fields_2(NULL, NULL) },
    { egg_quarters_ground_enemy_variant_three_motion_tracks_fields_3(egg_quarters_ground_enemy_variant_three_float_keys_2, NULL) },
    { egg_quarters_ground_enemy_variant_three_motion_tracks_fields_4(NULL, NULL) },
    { egg_quarters_ground_enemy_variant_three_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION egg_quarters_ground_enemy_variant_three_motion = {
#include "assets/stg26D/egg_quarters_ground_enemy_variant_three_motion.inc"
    egg_quarters_ground_enemy_variant_three_motion_fields_0(egg_quarters_ground_enemy_variant_three_motion_tracks)
};

#include "assets/stg26D/ground_enemy_emitter.inc"

/* Keep the Stage11 bindings for the shared provider. */

#include "include/MAIN/chunk_texture_animation.h"


#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV frames[1][12];
} GroundEnemyUvFrameStrip12;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV frames[1][7];
} GroundEnemyUvFrameStrip7;

typedef struct {
    s16 stripCount;
    s16 frameCount;
    GroundEnemyUvFrameStrip12 firstStrip;
    GroundEnemyUvFrameStrip7 secondStrip;
    GroundEnemyUvFrameStrip7 thirdStrip;
} GroundEnemyUvFrameProgram;
size_assert(GroundEnemyUvFrameProgram, 120);
size_assert(CnkNormalStream24, 588);

extern char textured_ground_enemy_archive_name_enemy_01[9];
extern char textured_ground_enemy_archive_name_gun01[6];
extern char textured_ground_enemy_archive_name_gun_logo001[12];
extern char textured_ground_enemy_archive_name_enemy2[7];
extern char textured_ground_enemy_archive_name_enemy3[7];
extern char textured_ground_enemy_archive_name_enemy4[7];

GroundEnemyUvFrameProgram egg_quarters_ground_enemy_emitter_models_uv_keyframes = {
ASSET_egg_quarters_ground_enemy_emitter_models_uv_keyframes
};

UVCHANGEINFO textured_ground_enemy_bytes_03 = {
#include "assets/stg26D/textured_ground_enemy_bytes_03.inc"
    textured_ground_enemy_bytes_03_fields_0(NULL, (s16 *)&egg_quarters_ground_enemy_emitter_models_uv_keyframes, NULL, NULL, NULL)
};

NJS_TEXNAME egg_quarters_ground_enemy_emitter_models_texture_names[6] = {
#include "assets/stg26D/egg_quarters_ground_enemy_emitter_models_texture_names.inc"
    { egg_quarters_ground_enemy_emitter_models_texture_names_fields_0(textured_ground_enemy_archive_name_enemy_01) },
    { egg_quarters_ground_enemy_emitter_models_texture_names_fields_1(textured_ground_enemy_archive_name_gun01) },
    { egg_quarters_ground_enemy_emitter_models_texture_names_fields_2(textured_ground_enemy_archive_name_gun_logo001) },
    { egg_quarters_ground_enemy_emitter_models_texture_names_fields_3(textured_ground_enemy_archive_name_enemy2) },
    { egg_quarters_ground_enemy_emitter_models_texture_names_fields_4(textured_ground_enemy_archive_name_enemy3) },
    { egg_quarters_ground_enemy_emitter_models_texture_names_fields_5(textured_ground_enemy_archive_name_enemy4) },
};

NJS_TEXLIST textured_ground_enemy_texture_list_02 = {
#include "assets/stg26D/textured_ground_enemy_texture_list_02.inc"
    textured_ground_enemy_texture_list_02_fields_0(egg_quarters_ground_enemy_emitter_models_texture_names)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 egg_quarters_ground_enemy_variant_four_chunk_object_1_model_polygons[176] = {
ASSET_egg_quarters_ground_enemy_variant_four_chunk_object_1_model_polygons
};

#undef CNK_COLOR
#undef CNK_COMMAND_ALIGN
#undef CNK_INDEX_UV
#undef CNK_MATERIAL
#undef CNK_STRIPS
#undef CNK_STRIP_LENGTH
#undef CNK_TEXTURE

CnkNormalStream24 egg_quarters_ground_enemy_variant_four_chunk_object_1_model_vertices = {
ASSET_egg_quarters_ground_enemy_variant_four_chunk_object_1_model_vertices
};

#include "assets/stg26D/ground_enemy_variant_three.inc"

#include "assets/stg26D/ground_enemy_variant_three_polygon_streams.inc"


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
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14) == 348) ? 1 : -1];
typedef char CheckSize_CnkNormalStream30[(sizeof(CnkNormalStream30) == 732) ? 1 : -1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef char CheckSize_CnkNormalStream44[(sizeof(CnkNormalStream44) == 1068) ? 1 : -1];
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28) == 684) ? 1 : -1];
extern Sint16 egg_quarters_ground_enemy_variant_four_chunk_object_1_model_polygons[176];
extern CnkNormalStream24 egg_quarters_ground_enemy_variant_four_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_four_chunk_object_1_model;
extern NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_four_chunk_object_1;
extern Sint16 egg_quarters_ground_enemy_variant_four_chunk_object_2_model_polygons[112];
extern CnkNormalStream14 egg_quarters_ground_enemy_variant_four_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_four_chunk_object_2_model;
extern NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_four_chunk_object_2;
extern Sint16 egg_quarters_ground_enemy_variant_four_chunk_object_3_model_polygons[334];
extern CnkNormalStream30 egg_quarters_ground_enemy_variant_four_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_four_chunk_object_3_model;
extern NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_four_chunk_object_3;
extern Sint16 egg_quarters_ground_enemy_variant_four_chunk_object_4_model_polygons[130];
extern CnkNormalStream16 egg_quarters_ground_enemy_variant_four_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_four_chunk_object_4_model;
extern NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_four_chunk_object_4;
extern Sint16 egg_quarters_ground_enemy_variant_four_chunk_object_5_model_polygons[302];
extern CnkNormalStream44 egg_quarters_ground_enemy_variant_four_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_four_chunk_object_5_model;
extern NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_four_chunk_object_5;
extern Sint16 egg_quarters_ground_enemy_variant_four_signed_halfwords[184];
extern CnkNormalStream28 egg_quarters_ground_enemy_variant_four_vertex_commands;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_04;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_04;
extern NJS_MKEY_F egg_quarters_ground_enemy_variant_four_float_keys_1[2];
extern NJS_MKEY_F egg_quarters_ground_enemy_variant_four_float_keys_2[2];
extern NJS_MDATA2 egg_quarters_ground_enemy_variant_four_motion_tracks[6];
extern NJS_MOTION egg_quarters_ground_enemy_variant_four_motion;

NJS_CNK_MODEL egg_quarters_ground_enemy_variant_four_chunk_object_1_model = {
#include "assets/stg26D/enemy_variant_four_chunk_object_1_model.inc"
    enemy_variant_four_chunk_object_1_model_fields_0((Sint32*)&egg_quarters_ground_enemy_variant_four_chunk_object_1_model_vertices, egg_quarters_ground_enemy_variant_four_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_four_chunk_object_1 = {
#include "assets/stg26D/ground_enemy_variant_four_chunk_object_1.inc"
    ground_enemy_variant_four_chunk_object_1_fields_0(&egg_quarters_ground_enemy_variant_four_chunk_object_1_model, NULL, NULL)
};

Sint16 egg_quarters_ground_enemy_variant_four_chunk_object_2_model_polygons[112] = {
ASSET_egg_quarters_ground_enemy_variant_four_chunk_object_2_model_polygons
};

CnkNormalStream14 egg_quarters_ground_enemy_variant_four_chunk_object_2_model_vertices = {
ASSET_egg_quarters_ground_enemy_variant_four_chunk_object_2_model_vertices
};

NJS_CNK_MODEL egg_quarters_ground_enemy_variant_four_chunk_object_2_model = {
#include "assets/stg26D/enemy_variant_four_chunk_object_2_model.inc"
    enemy_variant_four_chunk_object_2_model_fields_0((Sint32*)&egg_quarters_ground_enemy_variant_four_chunk_object_2_model_vertices, egg_quarters_ground_enemy_variant_four_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_four_chunk_object_2 = {
#include "assets/stg26D/ground_enemy_variant_four_chunk_object_2.inc"
    ground_enemy_variant_four_chunk_object_2_fields_0(&egg_quarters_ground_enemy_variant_four_chunk_object_2_model, NULL, NULL)
};

Sint16 egg_quarters_ground_enemy_variant_four_chunk_object_3_model_polygons[334] = {
ASSET_egg_quarters_ground_enemy_variant_four_chunk_object_3_model_polygons
};

CnkNormalStream30 egg_quarters_ground_enemy_variant_four_chunk_object_3_model_vertices = {
ASSET_egg_quarters_ground_enemy_variant_four_chunk_object_3_model_vertices
};

NJS_CNK_MODEL egg_quarters_ground_enemy_variant_four_chunk_object_3_model = {
#include "assets/stg26D/enemy_variant_four_chunk_object_3_model.inc"
    enemy_variant_four_chunk_object_3_model_fields_0((Sint32*)&egg_quarters_ground_enemy_variant_four_chunk_object_3_model_vertices, egg_quarters_ground_enemy_variant_four_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_four_chunk_object_3 = {
#include "assets/stg26D/ground_enemy_variant_four_chunk_object_3.inc"
    ground_enemy_variant_four_chunk_object_3_fields_0(&egg_quarters_ground_enemy_variant_four_chunk_object_3_model, NULL, &egg_quarters_ground_enemy_variant_four_chunk_object_2)
};

Sint16 egg_quarters_ground_enemy_variant_four_chunk_object_4_model_polygons[130] = {
ASSET_egg_quarters_ground_enemy_variant_four_chunk_object_4_model_polygons
};

CnkNormalStream16 egg_quarters_ground_enemy_variant_four_chunk_object_4_model_vertices = {
ASSET_egg_quarters_ground_enemy_variant_four_chunk_object_4_model_vertices
};

NJS_CNK_MODEL egg_quarters_ground_enemy_variant_four_chunk_object_4_model = {
#include "assets/stg26D/enemy_variant_four_chunk_object_4_model.inc"
    enemy_variant_four_chunk_object_4_model_fields_0((Sint32*)&egg_quarters_ground_enemy_variant_four_chunk_object_4_model_vertices, egg_quarters_ground_enemy_variant_four_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_four_chunk_object_4 = {
#include "assets/stg26D/ground_enemy_variant_four_chunk_object_4.inc"
    ground_enemy_variant_four_chunk_object_4_fields_0(&egg_quarters_ground_enemy_variant_four_chunk_object_4_model, &egg_quarters_ground_enemy_variant_four_chunk_object_3, &egg_quarters_ground_enemy_variant_four_chunk_object_1)
};

Sint16 egg_quarters_ground_enemy_variant_four_chunk_object_5_model_polygons[302] = {
ASSET_egg_quarters_ground_enemy_variant_four_chunk_object_5_model_polygons
};

CnkNormalStream44 egg_quarters_ground_enemy_variant_four_chunk_object_5_model_vertices = {
ASSET_egg_quarters_ground_enemy_variant_four_chunk_object_5_model_vertices
};

NJS_CNK_MODEL egg_quarters_ground_enemy_variant_four_chunk_object_5_model = {
#include "assets/stg26D/enemy_variant_four_chunk_object_5_model.inc"
    enemy_variant_four_chunk_object_5_model_fields_0((Sint32*)&egg_quarters_ground_enemy_variant_four_chunk_object_5_model_vertices, egg_quarters_ground_enemy_variant_four_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT egg_quarters_ground_enemy_variant_four_chunk_object_5 = {
#include "assets/stg26D/ground_enemy_variant_four_chunk_object_5.inc"
    ground_enemy_variant_four_chunk_object_5_fields_0(&egg_quarters_ground_enemy_variant_four_chunk_object_5_model, NULL, &egg_quarters_ground_enemy_variant_four_chunk_object_4)
};

Sint16 egg_quarters_ground_enemy_variant_four_signed_halfwords[184] = {
ASSET_egg_quarters_ground_enemy_variant_four_signed_halfwords
};

CnkNormalStream28 egg_quarters_ground_enemy_variant_four_vertex_commands = {
ASSET_egg_quarters_ground_enemy_variant_four_vertex_commands
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_04 = {
#include "assets/stg26D/textured_ground_enemy_chunk_model_04.inc"
    textured_ground_enemy_chunk_model_04_fields_0((Sint32*)&egg_quarters_ground_enemy_variant_four_vertex_commands, egg_quarters_ground_enemy_variant_four_signed_halfwords)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_04 = {
#include "assets/stg26D/textured_ground_enemy_chunk_object_04.inc"
    textured_ground_enemy_chunk_object_04_fields_0(&textured_ground_enemy_chunk_model_04, &egg_quarters_ground_enemy_variant_four_chunk_object_5, NULL)
};

NJS_MKEY_F egg_quarters_ground_enemy_variant_four_float_keys_1[2] = {
ASSET_egg_quarters_ground_enemy_variant_four_float_keys_1
};

NJS_MKEY_F egg_quarters_ground_enemy_variant_four_float_keys_2[2] = {
ASSET_egg_quarters_ground_enemy_variant_four_float_keys_2
};

NJS_MDATA2 egg_quarters_ground_enemy_variant_four_motion_tracks[6] = {
#include "assets/stg26D/egg_quarters_ground_enemy_variant_four_motion_tracks.inc"
    egg_quarters_ground_enemy_variant_four_motion_tracks_fields_0(egg_quarters_ground_enemy_variant_four_float_keys_1, egg_quarters_ground_enemy_variant_four_float_keys_2)
};

NJS_MOTION egg_quarters_ground_enemy_variant_four_motion = {
#include "assets/stg26D/egg_quarters_ground_enemy_variant_four_motion.inc"
    egg_quarters_ground_enemy_variant_four_motion_fields_0(egg_quarters_ground_enemy_variant_four_motion_tracks)
};

/* Keep the Stage11 bindings for the shared provider. */
#include "OBJECT/enemy_motion_and_textured_quad_gc.h"
#include "include/MAIN/chunk_texture_animation.h"

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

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

extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_four_chunk_object_2_model;

extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_four_chunk_object_3_model;

extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_four_chunk_object_4_model;

extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_four_chunk_object_5_model;

extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_04;

extern NJS_MOTION egg_quarters_ground_enemy_variant_four_motion;

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    NJS_TEX vertices[7];
} GroundEnemyVariantFourUVStrip7;

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    NJS_TEX vertices[12];
} GroundEnemyVariantFourUVStrip12;

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    GroundEnemyVariantFourUVStrip12 strip0;
    GroundEnemyVariantFourUVStrip7 strip1;
    GroundEnemyVariantFourUVStrip7 strip2;
} GroundEnemyVariantFourUVProgram;

size_assert(GroundEnemyVariantFourUVProgram, 120);

GroundEnemyVariantFourUVProgram egg_quarters_ground_enemy_variant_four_ground_enemy_uvprogram_records = {
ASSET_egg_quarters_ground_enemy_variant_four_ground_enemy_uvprogram_records
};

ChunkMaterialAnimationGC textured_ground_enemy_resource_descriptor_01 = {
#include "assets/stg26D/textured_ground_enemy_resource_descriptor_01.inc"
    textured_ground_enemy_resource_descriptor_01_fields_0(NULL, (const ChunkAnimationKeys *)&egg_quarters_ground_enemy_variant_four_ground_enemy_uvprogram_records, NULL, NULL, NULL)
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
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_four_chunk_object_1_model;
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_two_chunk_object_1_model;
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_two_chunk_object_2_model;
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_two_chunk_object_3_model;
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_two_chunk_object_4_model;
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_two_chunk_object_5_model;
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_two_chunk_object_6_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_02;
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_three_chunk_object_1_model;
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_three_chunk_object_2_model;
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_three_chunk_object_3_model;
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_three_chunk_object_4_model;
extern NJS_CNK_MODEL egg_quarters_ground_enemy_variant_three_chunk_object_5_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_03;

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_01[7] = {
#include "assets/stg26D/textured_ground_enemy_chunk_model_pointers_01.inc"
    textured_ground_enemy_chunk_model_pointers_01_fields_0(&textured_ground_enemy_model_table_01_entry_00, &textured_ground_enemy_model_table_01_entry_01, &textured_ground_enemy_model_table_01_entry_02, &textured_ground_enemy_model_table_01_entry_03, &textured_ground_enemy_model_table_01_entry_04, &textured_ground_enemy_chunk_model_01),
};
NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg26D/textured_ground_enemy_chunk_model_pointers_02.inc"
    textured_ground_enemy_chunk_model_pointers_02_fields_0(&egg_quarters_ground_enemy_variant_four_chunk_object_1_model, &egg_quarters_ground_enemy_variant_four_chunk_object_2_model, &egg_quarters_ground_enemy_variant_four_chunk_object_3_model, &egg_quarters_ground_enemy_variant_four_chunk_object_4_model, &egg_quarters_ground_enemy_variant_four_chunk_object_5_model, &textured_ground_enemy_chunk_model_04),
};
NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_03[8] = {
#include "assets/stg26D/textured_ground_enemy_chunk_model_pointers_03.inc"
    textured_ground_enemy_chunk_model_pointers_03_fields_0(&egg_quarters_ground_enemy_variant_two_chunk_object_1_model, &egg_quarters_ground_enemy_variant_two_chunk_object_2_model, &egg_quarters_ground_enemy_variant_two_chunk_object_3_model, &egg_quarters_ground_enemy_variant_two_chunk_object_4_model, &egg_quarters_ground_enemy_variant_two_chunk_object_5_model, &egg_quarters_ground_enemy_variant_two_chunk_object_6_model, &textured_ground_enemy_chunk_model_02),
};
NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_04[7] = {
#include "assets/stg26D/textured_ground_enemy_chunk_model_pointers_04.inc"
    textured_ground_enemy_chunk_model_pointers_04_fields_0(&egg_quarters_ground_enemy_variant_three_chunk_object_1_model, &egg_quarters_ground_enemy_variant_three_chunk_object_2_model, &egg_quarters_ground_enemy_variant_three_chunk_object_3_model, &egg_quarters_ground_enemy_variant_three_chunk_object_4_model, &egg_quarters_ground_enemy_variant_three_chunk_object_5_model, &textured_ground_enemy_chunk_model_03),
};

extern NJS_MOTION shared_ground_enemy_variant_one_motions_copy;
extern NJS_MOTION egg_quarters_ground_enemy_variant_two_motion_2;
extern NJS_MOTION egg_quarters_ground_enemy_variant_two_motion_1;
extern NJS_MOTION egg_quarters_ground_enemy_variant_three_motion;

EnemyMotionEntry textured_ground_enemy_resource_descriptor_02[9] = {
#include "assets/stg26D/textured_ground_enemy_resource_descriptor_02.inc"
    { textured_ground_enemy_resource_descriptor_02_fields_0(&shared_ground_enemy_variant_one_motions_copy) },
    { textured_ground_enemy_resource_descriptor_02_fields_1(&shared_ground_enemy_variant_one_motions_copy) },
    { textured_ground_enemy_resource_descriptor_02_fields_2(&egg_quarters_ground_enemy_variant_two_motion_2) },
    { textured_ground_enemy_resource_descriptor_02_fields_3(&egg_quarters_ground_enemy_variant_two_motion_1) },
    { textured_ground_enemy_resource_descriptor_02_fields_4(&egg_quarters_ground_enemy_variant_two_motion_2) },
    { textured_ground_enemy_resource_descriptor_02_fields_5(&egg_quarters_ground_enemy_variant_three_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_6(&egg_quarters_ground_enemy_variant_three_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_7(&egg_quarters_ground_enemy_variant_four_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_8(&egg_quarters_ground_enemy_variant_four_motion) },
};

char textured_ground_enemy_e_t_emitex_name[11] __attribute__((aligned(4))) = "E_T_EMITEX";
char textured_ground_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
