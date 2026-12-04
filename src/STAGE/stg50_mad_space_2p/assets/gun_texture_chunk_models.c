#include "assets/stg50D/gun_texture_chunk_models.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;

size_assert(CnkNormalVertex, 24);

extern char mad_space_2p_gun_texture_chunk_models_gun_num03_name[10];
extern char mad_space_2p_gun_texture_chunk_models_enemy_01_name[9];
extern char mad_space_2p_gun_texture_chunk_models_gun01_name[6];
extern char mad_space_2p_gun_texture_chunk_models_gun_logo001_name[12];
extern char mad_space_2p_gun_texture_chunk_models_enemy2_name[7];
extern char mad_space_2p_gun_texture_chunk_models_enemy3_name[7];
extern char mad_space_2p_gun_texture_chunk_models_enemy4_name[7];
extern NJS_TEXNAME mad_space_2p_gun_texture_chunk_models_texture_names[7];
extern NJS_TEXLIST textured_ground_enemy_texture_list_01;
extern Sint16 mad_space_2p_gun_texture_chunk_models_model_polygons[166];
extern CnkNormalStream24 mad_space_2p_gun_texture_chunk_models_vertices;
extern NJS_CNK_MODEL mad_space_2p_gun_texture_chunk_models_model;
extern NJS_CNK_OBJECT mad_space_2p_gun_texture_chunk_models_object;

char mad_space_2p_gun_texture_chunk_models_gun_num03_name[10] __attribute__((aligned(4))) = "gun_num03";

char mad_space_2p_gun_texture_chunk_models_enemy_01_name[9] __attribute__((aligned(4))) = "enemy_01";

char mad_space_2p_gun_texture_chunk_models_gun01_name[6] __attribute__((aligned(4))) = "gun01";

char mad_space_2p_gun_texture_chunk_models_gun_logo001_name[12] __attribute__((aligned(4))) = "gun_logo001";

char mad_space_2p_gun_texture_chunk_models_enemy2_name[7] __attribute__((aligned(4))) = "enemy2";

char mad_space_2p_gun_texture_chunk_models_enemy3_name[7] __attribute__((aligned(4))) = "enemy3";

char mad_space_2p_gun_texture_chunk_models_enemy4_name[7] __attribute__((aligned(4))) = "enemy4";

NJS_TEXNAME mad_space_2p_gun_texture_chunk_models_texture_names[7] = {
#include "assets/stg50D/mad_space_2p_gun_texture_chunk_models_texture_names.inc"
    { mad_space_2p_gun_texture_chunk_models_texture_names_fields_0(mad_space_2p_gun_texture_chunk_models_gun_num03_name) },
    { mad_space_2p_gun_texture_chunk_models_texture_names_fields_1(mad_space_2p_gun_texture_chunk_models_enemy_01_name) },
    { mad_space_2p_gun_texture_chunk_models_texture_names_fields_2(mad_space_2p_gun_texture_chunk_models_gun01_name) },
    { mad_space_2p_gun_texture_chunk_models_texture_names_fields_3(mad_space_2p_gun_texture_chunk_models_gun_logo001_name) },
    { mad_space_2p_gun_texture_chunk_models_texture_names_fields_4(mad_space_2p_gun_texture_chunk_models_enemy2_name) },
    { mad_space_2p_gun_texture_chunk_models_texture_names_fields_5(mad_space_2p_gun_texture_chunk_models_enemy3_name) },
    { mad_space_2p_gun_texture_chunk_models_texture_names_fields_6(mad_space_2p_gun_texture_chunk_models_enemy4_name) },
};

NJS_TEXLIST textured_ground_enemy_texture_list_01 = {
#include "assets/stg50D/textured_ground_enemy_texture_list_01.inc"
    textured_ground_enemy_texture_list_01_fields_0(mad_space_2p_gun_texture_chunk_models_texture_names)
};

Sint16 mad_space_2p_gun_texture_chunk_models_model_polygons[166] = {
ASSET_mad_space_2p_gun_texture_chunk_models_model_polygons
};

CnkNormalStream24 mad_space_2p_gun_texture_chunk_models_vertices = {
ASSET_mad_space_2p_gun_texture_chunk_models_vertices
};

NJS_CNK_MODEL mad_space_2p_gun_texture_chunk_models_model = {
#include "assets/stg50D/mad_space_2p_gun_texture_chunk_models_model.inc"
    mad_space_2p_gun_texture_chunk_models_model_fields_0((Sint32*)&mad_space_2p_gun_texture_chunk_models_vertices, mad_space_2p_gun_texture_chunk_models_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_gun_texture_chunk_models_object = {
#include "assets/stg50D/mad_space_2p_gun_texture_chunk_models_object.inc"
    mad_space_2p_gun_texture_chunk_models_object_fields_0(&mad_space_2p_gun_texture_chunk_models_model, NULL, NULL)
};

#include "assets/stg50D/ground_enemy_default.inc"
#include "assets/stg50D/vertex_models_polygon_streams.inc"

/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#include "OBJECT/chunk_geometry.h"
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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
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
extern NJS_CNK_OBJECT mad_space_2p_gun_texture_chunk_models_object;
extern Sint16 mad_space_2p_ground_enemy_default_models_01_model_polygons[173];
extern CnkNormalStream22 mad_space_2p_ground_enemy_default_models_01_vertices;
extern NJS_CNK_MODEL mad_space_2p_ground_enemy_default_models_01_model;
extern NJS_CNK_OBJECT mad_space_2p_ground_enemy_default_models_object_01;
extern Sint16 mad_space_2p_ground_enemy_default_models_02_model_polygons[223];
extern CnkNormalStream24 mad_space_2p_ground_enemy_default_models_02_vertices;
extern NJS_CNK_MODEL mad_space_2p_ground_enemy_default_models_02_model;
extern NJS_CNK_OBJECT mad_space_2p_ground_enemy_default_models_object_02;
extern Sint16 mad_space_2p_ground_enemy_default_models_03_model_polygons[203];
extern CnkNormalStream22 mad_space_2p_ground_enemy_default_models_03_vertices;
extern NJS_CNK_MODEL mad_space_2p_ground_enemy_default_models_03_model;
extern NJS_CNK_OBJECT mad_space_2p_ground_enemy_default_models_object_03;
extern Sint16 mad_space_2p_ground_enemy_default_models_04_model_polygons[131];
extern CnkNormalStream16 mad_space_2p_ground_enemy_default_models_04_vertices;
extern NJS_CNK_MODEL mad_space_2p_ground_enemy_default_models_04_model;
extern NJS_CNK_OBJECT mad_space_2p_ground_enemy_default_models_object_04;
extern Sint16 mad_space_2p_textured_ground_enemy_chunk_model_01_polygon_commands[183];
extern CnkNormalStream28 mad_space_2p_ground_enemy_default_models_vertices;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_01;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01;
extern NJS_MKEY_F mad_space_2p_ground_enemy_default_models_vector_keys_01[2];
extern NJS_MKEY_F mad_space_2p_ground_enemy_default_models_vector_keys_02[2];
extern NJS_MKEY_F mad_space_2p_ground_enemy_default_models_vector_keys_03[2];
extern NJS_MDATA2 mad_space_2p_ground_enemy_default_models_motion_tracks[6];
extern NJS_MOTION mad_space_2p_ground_enemy_default_models_motion;

Sint16 mad_space_2p_ground_enemy_default_models_01_model_polygons[173] = {
ASSET_mad_space_2p_ground_enemy_default_models_01_model_polygons
};

CnkNormalStream22 mad_space_2p_ground_enemy_default_models_01_vertices = {
ASSET_mad_space_2p_ground_enemy_default_models_01_vertices
};

NJS_CNK_MODEL mad_space_2p_ground_enemy_default_models_01_model = {
#include "assets/stg50D/mad_space_2p_ground_enemy_default_models_01_model.inc"
    mad_space_2p_ground_enemy_default_models_01_model_fields_0((Sint32*)&mad_space_2p_ground_enemy_default_models_01_vertices, mad_space_2p_ground_enemy_default_models_01_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_ground_enemy_default_models_object_01 = {
#include "assets/stg50D/mad_space_2p_ground_enemy_default_models_object_01.inc"
    mad_space_2p_ground_enemy_default_models_object_01_fields_0(&mad_space_2p_ground_enemy_default_models_01_model, &mad_space_2p_gun_texture_chunk_models_object)
};

Sint16 mad_space_2p_ground_enemy_default_models_02_model_polygons[223] = {
ASSET_mad_space_2p_ground_enemy_default_models_02_model_polygons
};

CnkNormalStream24 mad_space_2p_ground_enemy_default_models_02_vertices = {
ASSET_mad_space_2p_ground_enemy_default_models_02_vertices
};

NJS_CNK_MODEL mad_space_2p_ground_enemy_default_models_02_model = {
#include "assets/stg50D/mad_space_2p_ground_enemy_default_models_02_model.inc"
    mad_space_2p_ground_enemy_default_models_02_model_fields_0((Sint32*)&mad_space_2p_ground_enemy_default_models_02_vertices, mad_space_2p_ground_enemy_default_models_02_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_ground_enemy_default_models_object_02 = {
#include "assets/stg50D/mad_space_2p_ground_enemy_default_models_object_02.inc"
    mad_space_2p_ground_enemy_default_models_object_02_fields_0(&mad_space_2p_ground_enemy_default_models_02_model, &mad_space_2p_ground_enemy_default_models_object_01)
};

Sint16 mad_space_2p_ground_enemy_default_models_03_model_polygons[203] = {
ASSET_mad_space_2p_ground_enemy_default_models_03_model_polygons
};

CnkNormalStream22 mad_space_2p_ground_enemy_default_models_03_vertices = {
ASSET_mad_space_2p_ground_enemy_default_models_03_vertices
};

NJS_CNK_MODEL mad_space_2p_ground_enemy_default_models_03_model = {
#include "assets/stg50D/mad_space_2p_ground_enemy_default_models_03_model.inc"
    mad_space_2p_ground_enemy_default_models_03_model_fields_0((Sint32*)&mad_space_2p_ground_enemy_default_models_03_vertices, mad_space_2p_ground_enemy_default_models_03_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_ground_enemy_default_models_object_03 = {
#include "assets/stg50D/mad_space_2p_ground_enemy_default_models_object_03.inc"
    mad_space_2p_ground_enemy_default_models_object_03_fields_0(&mad_space_2p_ground_enemy_default_models_03_model)
};

Sint16 mad_space_2p_ground_enemy_default_models_04_model_polygons[131] = {
ASSET_mad_space_2p_ground_enemy_default_models_04_model_polygons
};

CnkNormalStream16 mad_space_2p_ground_enemy_default_models_04_vertices = {
ASSET_mad_space_2p_ground_enemy_default_models_04_vertices
};

NJS_CNK_MODEL mad_space_2p_ground_enemy_default_models_04_model = {
#include "assets/stg50D/mad_space_2p_ground_enemy_default_models_04_model.inc"
    mad_space_2p_ground_enemy_default_models_04_model_fields_0((Sint32*)&mad_space_2p_ground_enemy_default_models_04_vertices, mad_space_2p_ground_enemy_default_models_04_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_ground_enemy_default_models_object_04 = {
#include "assets/stg50D/mad_space_2p_ground_enemy_default_models_object_04.inc"
    mad_space_2p_ground_enemy_default_models_object_04_fields_0(&mad_space_2p_ground_enemy_default_models_04_model, &mad_space_2p_ground_enemy_default_models_object_03, &mad_space_2p_ground_enemy_default_models_object_02)
};

Sint16 mad_space_2p_textured_ground_enemy_chunk_model_01_polygon_commands[183] = {
ASSET_lbl_50_data_B22EC
};

CnkNormalStream28 mad_space_2p_ground_enemy_default_models_vertices = {
ASSET_mad_space_2p_ground_enemy_default_models_vertices
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_01 = {
#include "assets/stg50D/textured_ground_enemy_chunk_model_01.inc"
    textured_ground_enemy_chunk_model_01_fields_0((Sint32*)&mad_space_2p_ground_enemy_default_models_vertices, mad_space_2p_textured_ground_enemy_chunk_model_01_polygon_commands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01 = {
#include "assets/stg50D/textured_ground_enemy_chunk_object_01.inc"
    textured_ground_enemy_chunk_object_01_fields_0(&textured_ground_enemy_chunk_model_01, &mad_space_2p_ground_enemy_default_models_object_04, NULL)
};

NJS_MKEY_F mad_space_2p_ground_enemy_default_models_vector_keys_01[2] = {
ASSET_mad_space_2p_ground_enemy_default_models_vector_keys_01
};

NJS_MKEY_F mad_space_2p_ground_enemy_default_models_vector_keys_02[2] = {
ASSET_mad_space_2p_ground_enemy_default_models_vector_keys_02
};

NJS_MKEY_F mad_space_2p_ground_enemy_default_models_vector_keys_03[2] = {
ASSET_mad_space_2p_ground_enemy_default_models_vector_keys_03
};

NJS_MDATA2 mad_space_2p_ground_enemy_default_models_motion_tracks[6] = {
#include "assets/stg50D/mad_space_2p_ground_enemy_default_models_motion_tracks.inc"
    { mad_space_2p_ground_enemy_default_models_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_2p_ground_enemy_default_models_motion_tracks_fields_1(mad_space_2p_ground_enemy_default_models_vector_keys_01, NULL) },
    { mad_space_2p_ground_enemy_default_models_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_2p_ground_enemy_default_models_motion_tracks_fields_3(mad_space_2p_ground_enemy_default_models_vector_keys_02, NULL) },
    { mad_space_2p_ground_enemy_default_models_motion_tracks_fields_4(mad_space_2p_ground_enemy_default_models_vector_keys_03, NULL) },
    { mad_space_2p_ground_enemy_default_models_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION mad_space_2p_ground_enemy_default_models_motion = {
#include "assets/stg50D/mad_space_2p_ground_enemy_default_models_motion.inc"
    mad_space_2p_ground_enemy_default_models_motion_fields_0(mad_space_2p_ground_enemy_default_models_motion_tracks)
};

#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[12];
} GroundEnemyUVStrip12;

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[7];
} GroundEnemyUVStrip7;

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    GroundEnemyUVStrip12 strip0;
    GroundEnemyUVStrip7 strip1;
    GroundEnemyUVStrip7 strip2;
} GroundEnemyUVProgram;
size_assert(GroundEnemyUVProgram, 120);

GroundEnemyUVProgram mad_space_2p_ground_enemy_default_models_ground_enemy_uvprogram = {
ASSET_mad_space_2p_ground_enemy_default_models_ground_enemy_uvprogram
};

ChunkMaterialAnimationGC textured_ground_enemy_bytes_01 = {
#include "assets/stg50D/textured_ground_enemy_bytes_01.inc"
    textured_ground_enemy_bytes_01_fields_0(NULL, (const ChunkAnimationKeys *)&mad_space_2p_ground_enemy_default_models_ground_enemy_uvprogram, NULL, NULL, NULL)
};

#include "assets/stg50D/chunk_models.inc"
#include "assets/stg50D/vertex_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14,348);
size_assert(CnkNormalStream22,540);
size_assert(CnkNormalStream24,588);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
size_assert(CnkNormalStream25,612);
size_assert(CnkNormalStream28,684);
extern Sint16 mad_space_2p_chunk_models_01_model_polygons[245];
extern CnkNormalStream25 mad_space_2p_chunk_models_01_vertices;
extern NJS_CNK_MODEL mad_space_2p_chunk_models_01_model;
extern NJS_CNK_OBJECT mad_space_2p_chunk_models_object_01;
extern Sint16 mad_space_2p_chunk_models_02_model_polygons[165];
extern CnkNormalStream24 mad_space_2p_chunk_models_02_vertices;
extern NJS_CNK_MODEL mad_space_2p_chunk_models_02_model;
extern NJS_CNK_OBJECT mad_space_2p_chunk_models_object_02;
extern Sint16 mad_space_2p_chunk_models_03_model_polygons[161];
extern CnkNormalStream22 mad_space_2p_chunk_models_03_vertices;
extern NJS_CNK_MODEL mad_space_2p_chunk_models_03_model;
extern NJS_CNK_OBJECT mad_space_2p_chunk_models_object_03;
extern Sint16 mad_space_2p_chunk_models_04_model_polygons[223];
extern CnkNormalStream24 mad_space_2p_chunk_models_04_vertices;
extern NJS_CNK_MODEL mad_space_2p_chunk_models_04_model;
extern NJS_CNK_OBJECT mad_space_2p_chunk_models_object_04;
extern Sint16 mad_space_2p_chunk_models_05_model_polygons[203];
extern CnkNormalStream22 mad_space_2p_chunk_models_05_vertices;
extern NJS_CNK_MODEL mad_space_2p_chunk_models_05_model;
extern NJS_CNK_OBJECT mad_space_2p_chunk_models_object_05;
extern Sint16 mad_space_2p_chunk_models_06_model_polygons[119];
extern CnkNormalStream14 mad_space_2p_chunk_models_06_vertices;
extern NJS_CNK_MODEL mad_space_2p_chunk_models_06_model;
extern NJS_CNK_OBJECT mad_space_2p_chunk_models_object_06;
extern Sint16 mad_space_2p_textured_ground_enemy_chunk_model_02_polygon_commands[183];
extern CnkNormalStream28 mad_space_2p_chunk_models_vertices;

Sint16 mad_space_2p_chunk_models_01_model_polygons[245] = {
ASSET_mad_space_2p_chunk_models_01_model_polygons
};

CnkNormalStream25 mad_space_2p_chunk_models_01_vertices = {
ASSET_mad_space_2p_chunk_models_01_vertices
};

NJS_CNK_MODEL mad_space_2p_chunk_models_01_model = {
#include "assets/stg50D/mad_space_2p_chunk_models_01_model.inc"
    mad_space_2p_chunk_models_01_model_fields_0((Sint32*)&mad_space_2p_chunk_models_01_vertices, mad_space_2p_chunk_models_01_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_chunk_models_object_01 = {
#include "assets/stg50D/mad_space_2p_chunk_models_object_01.inc"
    mad_space_2p_chunk_models_object_01_fields_0(&mad_space_2p_chunk_models_01_model, NULL, NULL)
};

Sint16 mad_space_2p_chunk_models_02_model_polygons[165] = {
ASSET_mad_space_2p_chunk_models_02_model_polygons
};

CnkNormalStream24 mad_space_2p_chunk_models_02_vertices = {
ASSET_mad_space_2p_chunk_models_02_vertices
};

NJS_CNK_MODEL mad_space_2p_chunk_models_02_model = {
#include "assets/stg50D/mad_space_2p_chunk_models_02_model.inc"
    mad_space_2p_chunk_models_02_model_fields_0((Sint32*)&mad_space_2p_chunk_models_02_vertices, mad_space_2p_chunk_models_02_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_chunk_models_object_02 = {
#include "assets/stg50D/mad_space_2p_chunk_models_object_02.inc"
    mad_space_2p_chunk_models_object_02_fields_0(&mad_space_2p_chunk_models_02_model, NULL, NULL)
};

Sint16 mad_space_2p_chunk_models_03_model_polygons[161] = {
ASSET_mad_space_2p_chunk_models_03_model_polygons
};

CnkNormalStream22 mad_space_2p_chunk_models_03_vertices = {
ASSET_mad_space_2p_chunk_models_03_vertices
};

NJS_CNK_MODEL mad_space_2p_chunk_models_03_model = {
#include "assets/stg50D/mad_space_2p_chunk_models_03_model.inc"
    mad_space_2p_chunk_models_03_model_fields_0((Sint32*)&mad_space_2p_chunk_models_03_vertices, mad_space_2p_chunk_models_03_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_chunk_models_object_03 = {
#include "assets/stg50D/mad_space_2p_chunk_models_object_03.inc"
    mad_space_2p_chunk_models_object_03_fields_0(&mad_space_2p_chunk_models_03_model, &mad_space_2p_chunk_models_object_02, &mad_space_2p_chunk_models_object_01)
};

Sint16 mad_space_2p_chunk_models_04_model_polygons[223] = {
ASSET_mad_space_2p_chunk_models_04_model_polygons
};

CnkNormalStream24 mad_space_2p_chunk_models_04_vertices = {
ASSET_mad_space_2p_chunk_models_04_vertices
};

NJS_CNK_MODEL mad_space_2p_chunk_models_04_model = {
#include "assets/stg50D/mad_space_2p_chunk_models_04_model.inc"
    mad_space_2p_chunk_models_04_model_fields_0((Sint32*)&mad_space_2p_chunk_models_04_vertices, mad_space_2p_chunk_models_04_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_chunk_models_object_04 = {
#include "assets/stg50D/mad_space_2p_chunk_models_object_04.inc"
    mad_space_2p_chunk_models_object_04_fields_0(&mad_space_2p_chunk_models_04_model, NULL, &mad_space_2p_chunk_models_object_03)
};

Sint16 mad_space_2p_chunk_models_05_model_polygons[203] = {
ASSET_mad_space_2p_chunk_models_05_model_polygons
};

CnkNormalStream22 mad_space_2p_chunk_models_05_vertices = {
ASSET_mad_space_2p_chunk_models_05_vertices
};

NJS_CNK_MODEL mad_space_2p_chunk_models_05_model = {
#include "assets/stg50D/mad_space_2p_chunk_models_05_model.inc"
    mad_space_2p_chunk_models_05_model_fields_0((Sint32*)&mad_space_2p_chunk_models_05_vertices, mad_space_2p_chunk_models_05_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_chunk_models_object_05 = {
#include "assets/stg50D/mad_space_2p_chunk_models_object_05.inc"
    mad_space_2p_chunk_models_object_05_fields_0(&mad_space_2p_chunk_models_05_model, NULL, NULL)
};

Sint16 mad_space_2p_chunk_models_06_model_polygons[119] = {
ASSET_mad_space_2p_chunk_models_06_model_polygons
};

CnkNormalStream14 mad_space_2p_chunk_models_06_vertices = {
ASSET_mad_space_2p_chunk_models_06_vertices
};

NJS_CNK_MODEL mad_space_2p_chunk_models_06_model = {
#include "assets/stg50D/mad_space_2p_chunk_models_06_model.inc"
    mad_space_2p_chunk_models_06_model_fields_0((Sint32*)&mad_space_2p_chunk_models_06_vertices, mad_space_2p_chunk_models_06_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_chunk_models_object_06 = {
#include "assets/stg50D/mad_space_2p_chunk_models_object_06.inc"
    mad_space_2p_chunk_models_object_06_fields_0(&mad_space_2p_chunk_models_06_model, &mad_space_2p_chunk_models_object_05, &mad_space_2p_chunk_models_object_04)
};

Sint16 mad_space_2p_textured_ground_enemy_chunk_model_02_polygon_commands[183] = {
ASSET_lbl_50_data_B3FF4
};

CnkNormalStream28 mad_space_2p_chunk_models_vertices = {
ASSET_mad_space_2p_chunk_models_vertices
};

#include "assets/stg50D/f015_root_motion_and.inc"
#include "assets/stg55D/lost_colony_2p_ground_enemy_uv_models_signed_short_values.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "include/MAIN/chunk_texture_animation.h"

size_assert(CnkNormalStream28, 684);

extern CnkNormalStream28 mad_space_2p_chunk_models_vertices;
extern Sint16 mad_space_2p_textured_ground_enemy_chunk_model_02_polygon_commands[183];
extern NJS_CNK_OBJECT mad_space_2p_chunk_models_object_06;

NJS_CNK_MODEL textured_ground_enemy_chunk_model_02 = {
#include "assets/stg50D/textured_ground_enemy_chunk_model_02.inc"
    textured_ground_enemy_chunk_model_02_fields_0((Sint32*)&mad_space_2p_chunk_models_vertices, mad_space_2p_textured_ground_enemy_chunk_model_02_polygon_commands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02 = {
#include "assets/stg50D/textured_ground_enemy_chunk_object_02.inc"
    textured_ground_enemy_chunk_object_02_fields_0(&textured_ground_enemy_chunk_model_02, &mad_space_2p_chunk_models_object_06, NULL)
};

NJS_MKEY_F mad_space_2p_root_motion_and_uv_vector_keys_01[5] = {
ASSET_mad_space_2p_root_motion_and_uv_vector_keys_01
};

NJS_MKEY_F mad_space_2p_root_motion_and_uv_vector_keys_02[5] = {
ASSET_mad_space_2p_root_motion_and_uv_vector_keys_02
};

NJS_MKEY_F mad_space_2p_root_motion_and_uv_vector_keys_03[5] = {
ASSET_mad_space_2p_root_motion_and_uv_vector_keys_03
};

NJS_MKEY_F mad_space_2p_root_motion_and_uv_vector_keys_04[5] = {
ASSET_mad_space_2p_root_motion_and_uv_vector_keys_04
};

NJS_MKEY_A mad_space_2p_root_motion_and_uv_angle_keys[5] = {
ASSET_mad_space_2p_root_motion_and_uv_angle_keys
};

NJS_MDATA2 mad_space_2p_root_motion_and_uv_01_motion_tracks[7] = {
#include "assets/stg50D/mad_space_2p_f015_root_motion_and_uv_01_motion_tracks.inc"
    { mad_space_2p_f015_root_motion_and_uv_01_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_2p_f015_root_motion_and_uv_01_motion_tracks_fields_1(mad_space_2p_root_motion_and_uv_vector_keys_01, NULL) },
    { mad_space_2p_f015_root_motion_and_uv_01_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_2p_f015_root_motion_and_uv_01_motion_tracks_fields_3(mad_space_2p_root_motion_and_uv_vector_keys_02, NULL) },
    { mad_space_2p_f015_root_motion_and_uv_01_motion_tracks_fields_4(mad_space_2p_root_motion_and_uv_vector_keys_03, NULL) },
    { mad_space_2p_f015_root_motion_and_uv_01_motion_tracks_fields_5(NULL, NULL) },
    { mad_space_2p_f015_root_motion_and_uv_01_motion_tracks_fields_6(mad_space_2p_root_motion_and_uv_vector_keys_04, mad_space_2p_root_motion_and_uv_angle_keys) },
};

NJS_MOTION mad_space_2p_root_motion_and_uv_motion_01 = {
#include "assets/stg50D/mad_space_2p_f015_root_motion_and_uv_motion_01.inc"
    mad_space_2p_f015_root_motion_and_uv_motion_01_fields_0(mad_space_2p_root_motion_and_uv_01_motion_tracks)
};

NJS_MKEY_F mad_space_2p_root_motion_and_uv_vector_keys_05[2] = {
ASSET_mad_space_2p_root_motion_and_uv_vector_keys_05
};

NJS_MKEY_F mad_space_2p_root_motion_and_uv_vector_keys_06[2] = {
ASSET_mad_space_2p_root_motion_and_uv_vector_keys_06
};

NJS_MKEY_F mad_space_2p_root_motion_and_uv_vector_keys_07[2] = {
ASSET_mad_space_2p_root_motion_and_uv_vector_keys_07
};

NJS_MDATA2 mad_space_2p_root_motion_and_uv_02_motion_tracks[7] = {
#include "assets/stg50D/mad_space_2p_f015_root_motion_and_uv_02_motion_tracks.inc"
    { mad_space_2p_f015_root_motion_and_uv_02_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_2p_f015_root_motion_and_uv_02_motion_tracks_fields_1(mad_space_2p_root_motion_and_uv_vector_keys_05, NULL) },
    { mad_space_2p_f015_root_motion_and_uv_02_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_2p_f015_root_motion_and_uv_02_motion_tracks_fields_3(mad_space_2p_root_motion_and_uv_vector_keys_06, NULL) },
    { mad_space_2p_f015_root_motion_and_uv_02_motion_tracks_fields_4(mad_space_2p_root_motion_and_uv_vector_keys_07, NULL) },
    { mad_space_2p_f015_root_motion_and_uv_02_motion_tracks_fields_5(NULL, NULL) },
    { mad_space_2p_f015_root_motion_and_uv_02_motion_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION mad_space_2p_root_motion_and_uv_motion_02 = {
#include "assets/stg50D/mad_space_2p_f015_root_motion_and_uv_motion_02.inc"
    mad_space_2p_f015_root_motion_and_uv_motion_02_fields_0(mad_space_2p_root_motion_and_uv_02_motion_tracks)
};

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[12];
} GroundEnemyUvKeyStrip12;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV keys[7];
} GroundEnemyUvKeyStrip7;

typedef struct {
    s16 stripCount;
    s16 frameCount;
    GroundEnemyUvKeyStrip12 strip0;
    GroundEnemyUvKeyStrip7 strip1;
    GroundEnemyUvKeyStrip7 strip2;
} GroundEnemyUvKeyProgram;
size_assert(GroundEnemyUvKeyProgram, 120);

GroundEnemyUvKeyProgram mad_space_2p_root_motion_and_uv_uv_program = {
ASSET_mad_space_2p_root_motion_and_uv_uv_program
};

ChunkMaterialAnimationGC textured_ground_enemy_bytes_02 = {
#include "assets/stg50D/textured_ground_enemy_bytes_02.inc"
    textured_ground_enemy_bytes_02_fields_0(NULL, (const ChunkAnimationKeys *)&mad_space_2p_root_motion_and_uv_uv_program, NULL, NULL, NULL)
};

Sint16 mad_space_2p_ground_enemy_mode_4_models_01_model_polygons[178] = {
ASSET_lost_colony_2p_ground_enemy_uv_models_01_model_polygon_commands
};

#include "assets/stg50D/ground_enemy_mode_4_m.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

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
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalStream36;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef char CheckSize_CnkNormalStream36[(sizeof(CnkNormalStream36) == 876) ? 1 : -1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28) == 684) ? 1 : -1];
extern Sint16 mad_space_2p_ground_enemy_mode_4_models_01_model_polygons[178];
extern CnkNormalStream24 mad_space_2p_ground_enemy_mode_4_models_01_vertices;
extern NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_4_models_01_model;
extern NJS_CNK_OBJECT mad_space_2p_ground_enemy_mode_4_models_object_01;
extern Sint16 mad_space_2p_ground_enemy_mode_4_models_02_model_polygons[154];
extern CnkNormalStream24 mad_space_2p_ground_enemy_mode_4_models_02_vertices;
extern NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_4_models_02_model;
extern NJS_CNK_OBJECT mad_space_2p_ground_enemy_mode_4_models_object_02;
extern Sint16 mad_space_2p_ground_enemy_mode_4_models_03_model_polygons[314];
extern CnkNormalStream36 mad_space_2p_ground_enemy_mode_4_models_03_vertices;
extern NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_4_models_03_model;
extern NJS_CNK_OBJECT mad_space_2p_ground_enemy_mode_4_models_object_03;
extern Sint16 mad_space_2p_ground_enemy_mode_4_models_04_model_polygons[138];
extern CnkNormalStream16 mad_space_2p_ground_enemy_mode_4_models_04_vertices;
extern NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_4_models_04_model;
extern NJS_CNK_OBJECT mad_space_2p_ground_enemy_mode_4_models_object_04;
extern Sint16 mad_space_2p_ground_enemy_mode_4_models_05_model_polygons[132];
extern CnkNormalStream16 mad_space_2p_ground_enemy_mode_4_models_05_vertices;
extern NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_4_models_05_model;
extern NJS_CNK_OBJECT mad_space_2p_ground_enemy_mode_4_models_object_05;
extern Sint16 mad_space_2p_textured_ground_enemy_chunk_model_03_polygon_commands[184];
extern CnkNormalStream28 mad_space_2p_ground_enemy_mode_4_models_vertices;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_03;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03;
extern NJS_MKEY_F mad_space_2p_ground_enemy_mode_4_models_vector_keys_01[2];
extern NJS_MKEY_F mad_space_2p_ground_enemy_mode_4_models_vector_keys_02[2];
extern NJS_MDATA2 mad_space_2p_ground_enemy_mode_4_models_motion_tracks[6];
extern NJS_MOTION mad_space_2p_ground_enemy_mode_4_models_motion;

/* chunk_vertices. */
CnkNormalStream24 mad_space_2p_ground_enemy_mode_4_models_01_vertices = {
ASSET_mad_space_2p_ground_enemy_mode_4_models_01_vertices
};

/* model. */
NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_4_models_01_model = {
#include "assets/stg50D/mad_space_2p_ground_enemy_mode_4_models_01_model.inc"
    mad_space_2p_ground_enemy_mode_4_models_01_model_fields_0((Sint32*)&mad_space_2p_ground_enemy_mode_4_models_01_vertices, mad_space_2p_ground_enemy_mode_4_models_01_model_polygons)
};

/* object. */
NJS_CNK_OBJECT mad_space_2p_ground_enemy_mode_4_models_object_01 = {
#include "assets/stg50D/mad_space_2p_ground_enemy_mode_4_models_object_01.inc"
    mad_space_2p_ground_enemy_mode_4_models_object_01_fields_0(&mad_space_2p_ground_enemy_mode_4_models_01_model, NULL, NULL)
};

/* chunk_polygons. */
Sint16 mad_space_2p_ground_enemy_mode_4_models_02_model_polygons[154] = {
ASSET_mad_space_2p_ground_enemy_mode_4_models_02_model_polygons
};

/* chunk_vertices. */
CnkNormalStream24 mad_space_2p_ground_enemy_mode_4_models_02_vertices = {
ASSET_mad_space_2p_ground_enemy_mode_4_models_02_vertices
};

/* model. */
NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_4_models_02_model = {
#include "assets/stg50D/mad_space_2p_ground_enemy_mode_4_models_02_model.inc"
    mad_space_2p_ground_enemy_mode_4_models_02_model_fields_0((Sint32*)&mad_space_2p_ground_enemy_mode_4_models_02_vertices, mad_space_2p_ground_enemy_mode_4_models_02_model_polygons)
};

/* object. */
NJS_CNK_OBJECT mad_space_2p_ground_enemy_mode_4_models_object_02 = {
#include "assets/stg50D/mad_space_2p_ground_enemy_mode_4_models_object_02.inc"
    mad_space_2p_ground_enemy_mode_4_models_object_02_fields_0(&mad_space_2p_ground_enemy_mode_4_models_02_model, NULL, NULL)
};

/* chunk_polygons. */
Sint16 mad_space_2p_ground_enemy_mode_4_models_03_model_polygons[314] = {
ASSET_mad_space_2p_ground_enemy_mode_4_models_03_model_polygons
};

/* chunk_vertices. */
CnkNormalStream36 mad_space_2p_ground_enemy_mode_4_models_03_vertices = {
ASSET_mad_space_2p_ground_enemy_mode_4_models_03_vertices
};

/* model. */
NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_4_models_03_model = {
#include "assets/stg50D/mad_space_2p_ground_enemy_mode_4_models_03_model.inc"
    mad_space_2p_ground_enemy_mode_4_models_03_model_fields_0((Sint32*)&mad_space_2p_ground_enemy_mode_4_models_03_vertices, mad_space_2p_ground_enemy_mode_4_models_03_model_polygons)
};

/* object. */
NJS_CNK_OBJECT mad_space_2p_ground_enemy_mode_4_models_object_03 = {
#include "assets/stg50D/mad_space_2p_ground_enemy_mode_4_models_object_03.inc"
    mad_space_2p_ground_enemy_mode_4_models_object_03_fields_0(&mad_space_2p_ground_enemy_mode_4_models_03_model, &mad_space_2p_ground_enemy_mode_4_models_object_02, &mad_space_2p_ground_enemy_mode_4_models_object_01)
};

/* chunk_polygons. */
Sint16 mad_space_2p_ground_enemy_mode_4_models_04_model_polygons[138] = {
ASSET_mad_space_2p_ground_enemy_mode_4_models_04_model_polygons
};

/* chunk_vertices. */
CnkNormalStream16 mad_space_2p_ground_enemy_mode_4_models_04_vertices = {
ASSET_mad_space_2p_ground_enemy_mode_4_models_04_vertices
};

/* model. */
NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_4_models_04_model = {
#include "assets/stg50D/mad_space_2p_ground_enemy_mode_4_models_04_model.inc"
    mad_space_2p_ground_enemy_mode_4_models_04_model_fields_0((Sint32*)&mad_space_2p_ground_enemy_mode_4_models_04_vertices, mad_space_2p_ground_enemy_mode_4_models_04_model_polygons)
};

/* object. */
NJS_CNK_OBJECT mad_space_2p_ground_enemy_mode_4_models_object_04 = {
#include "assets/stg50D/mad_space_2p_ground_enemy_mode_4_models_object_04.inc"
    mad_space_2p_ground_enemy_mode_4_models_object_04_fields_0(&mad_space_2p_ground_enemy_mode_4_models_04_model, NULL, NULL)
};

/* chunk_polygons. */
Sint16 mad_space_2p_ground_enemy_mode_4_models_05_model_polygons[132] = {
ASSET_mad_space_2p_ground_enemy_mode_4_models_05_model_polygons
};

/* chunk_vertices. */
CnkNormalStream16 mad_space_2p_ground_enemy_mode_4_models_05_vertices = {
ASSET_mad_space_2p_ground_enemy_mode_4_models_05_vertices
};

/* model. */
NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_4_models_05_model = {
#include "assets/stg50D/mad_space_2p_ground_enemy_mode_4_models_05_model.inc"
    mad_space_2p_ground_enemy_mode_4_models_05_model_fields_0((Sint32*)&mad_space_2p_ground_enemy_mode_4_models_05_vertices, mad_space_2p_ground_enemy_mode_4_models_05_model_polygons)
};

/* object. */
NJS_CNK_OBJECT mad_space_2p_ground_enemy_mode_4_models_object_05 = {
#include "assets/stg50D/mad_space_2p_ground_enemy_mode_4_models_object_05.inc"
    mad_space_2p_ground_enemy_mode_4_models_object_05_fields_0(&mad_space_2p_ground_enemy_mode_4_models_05_model, &mad_space_2p_ground_enemy_mode_4_models_object_04, &mad_space_2p_ground_enemy_mode_4_models_object_03)
};

/* chunk_polygons. */
Sint16 mad_space_2p_textured_ground_enemy_chunk_model_03_polygon_commands[184] = {
ASSET_lbl_50_data_B5BB8
};

/* chunk_vertices. */
CnkNormalStream28 mad_space_2p_ground_enemy_mode_4_models_vertices = {
ASSET_mad_space_2p_ground_enemy_mode_4_models_vertices
};

/* model. */
NJS_CNK_MODEL textured_ground_enemy_chunk_model_03 = {
#include "assets/stg50D/textured_ground_enemy_chunk_model_03.inc"
    textured_ground_enemy_chunk_model_03_fields_0((Sint32*)&mad_space_2p_ground_enemy_mode_4_models_vertices, mad_space_2p_textured_ground_enemy_chunk_model_03_polygon_commands)
};

/* object. */
NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03 = {
#include "assets/stg50D/textured_ground_enemy_chunk_object_03.inc"
    textured_ground_enemy_chunk_object_03_fields_0(&textured_ground_enemy_chunk_model_03, &mad_space_2p_ground_enemy_mode_4_models_object_05, NULL)
};

/* mkey_f. */
NJS_MKEY_F mad_space_2p_ground_enemy_mode_4_models_vector_keys_01[2] = {
ASSET_mad_space_2p_ground_enemy_mode_4_models_vector_keys_01
};

/* mkey_f. */
NJS_MKEY_F mad_space_2p_ground_enemy_mode_4_models_vector_keys_02[2] = {
ASSET_mad_space_2p_ground_enemy_mode_4_models_vector_keys_02
};

/* mdata2. */
NJS_MDATA2 mad_space_2p_ground_enemy_mode_4_models_motion_tracks[6] = {
#include "assets/stg50D/mad_space_2p_ground_enemy_mode_4_models_motion_tracks.inc"
    { mad_space_2p_ground_enemy_mode_4_models_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_2p_ground_enemy_mode_4_models_motion_tracks_fields_1(mad_space_2p_ground_enemy_mode_4_models_vector_keys_01, NULL) },
    { mad_space_2p_ground_enemy_mode_4_models_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_2p_ground_enemy_mode_4_models_motion_tracks_fields_3(mad_space_2p_ground_enemy_mode_4_models_vector_keys_02, NULL) },
    { mad_space_2p_ground_enemy_mode_4_models_motion_tracks_fields_4(NULL, NULL) },
    { mad_space_2p_ground_enemy_mode_4_models_motion_tracks_fields_5(NULL, NULL) },
};

/* motion. */
NJS_MOTION mad_space_2p_ground_enemy_mode_4_models_motion = {
#include "assets/stg50D/mad_space_2p_ground_enemy_mode_4_models_motion.inc"
    mad_space_2p_ground_enemy_mode_4_models_motion_fields_0(mad_space_2p_ground_enemy_mode_4_models_motion_tracks)
};

#include "assets/stg50D/kumi_variant_three_em.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/MAIN/chunk_texture_animation.h"

#include "samt/sonic/uvcng.h"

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

extern char mad_space_2p_gun_texture_chunk_models_enemy_01_name[9];
extern char mad_space_2p_gun_texture_chunk_models_gun01_name[6];
extern char mad_space_2p_gun_texture_chunk_models_gun_logo001_name[12];
extern char mad_space_2p_gun_texture_chunk_models_enemy2_name[7];
extern char mad_space_2p_gun_texture_chunk_models_enemy3_name[7];
extern char mad_space_2p_gun_texture_chunk_models_enemy4_name[7];

GroundEnemyUvFrameProgram madspace_2p_gun_texture_chunk_models_data = {
ASSET_lbl_50_data_B60D0
};

UVCHANGEINFO textured_ground_enemy_bytes_03 = {
#include "assets/stg50D/textured_ground_enemy_bytes_03.inc"
    textured_ground_enemy_bytes_03_fields_0(NULL, (s16 *)&madspace_2p_gun_texture_chunk_models_data, NULL, NULL, NULL)
};

NJS_TEXNAME mad_space_2p_kumi_variant_three_emitter_texture_names[6] = {
#include "assets/stg50D/mad_space_2p_kumi_variant_three_emitter_texture_names.inc"
    { mad_space_2p_kumi_variant_three_emitter_texture_names_fields_0(mad_space_2p_gun_texture_chunk_models_enemy_01_name) },
    { mad_space_2p_kumi_variant_three_emitter_texture_names_fields_1(mad_space_2p_gun_texture_chunk_models_gun01_name) },
    { mad_space_2p_kumi_variant_three_emitter_texture_names_fields_2(mad_space_2p_gun_texture_chunk_models_gun_logo001_name) },
    { mad_space_2p_kumi_variant_three_emitter_texture_names_fields_3(mad_space_2p_gun_texture_chunk_models_enemy2_name) },
    { mad_space_2p_kumi_variant_three_emitter_texture_names_fields_4(mad_space_2p_gun_texture_chunk_models_enemy3_name) },
    { mad_space_2p_kumi_variant_three_emitter_texture_names_fields_5(mad_space_2p_gun_texture_chunk_models_enemy4_name) },
};

NJS_TEXLIST textured_ground_enemy_texture_list_02 = {
#include "assets/stg50D/textured_ground_enemy_texture_list_02.inc"
    textured_ground_enemy_texture_list_02_fields_0(mad_space_2p_kumi_variant_three_emitter_texture_names)
};

Sint16 mad_space_2p_ground_enemy_mode_1_models_01_model_polygons[176] = {
ASSET_mad_space_2p_ground_enemy_mode_1_models_01_model_polygons
};

CnkNormalStream24 mad_space_2p_kumi_variant_three_emitter_vertices = {
ASSET_mad_space_2p_kumi_variant_three_emitter_vertices
};

NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_1_models_01_model = {
#include "assets/stg50D/mad_space_2p_ground_enemy_mode_1_models_01_model.inc"
    mad_space_2p_ground_enemy_mode_1_models_01_model_fields_0((Sint32 *)&mad_space_2p_kumi_variant_three_emitter_vertices, mad_space_2p_ground_enemy_mode_1_models_01_model_polygons)
};

#include "assets/stg50D/ground_enemy_mode_1_m.inc"

#include <MAIN/enemy_local.h>
#include <include/MAIN/chunk_texture_animation.h>
/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#include "OBJECT/chunk_geometry.h"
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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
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
extern NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_1_models_01_model;
extern NJS_CNK_OBJECT mad_space_2p_ground_enemy_mode_1_models_object_01;
extern Sint16 mad_space_2p_ground_enemy_mode_1_models_02_model_polygons[111];
extern CnkNormalStream14 mad_space_2p_ground_enemy_mode_1_models_01_vertices;
extern NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_1_models_02_model;
extern NJS_CNK_OBJECT mad_space_2p_ground_enemy_mode_1_models_object_02;
extern Sint16 mad_space_2p_ground_enemy_mode_1_models_03_model_polygons[333];
extern CnkNormalStream30 mad_space_2p_ground_enemy_mode_1_models_02_vertices;
extern NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_1_models_03_model;
extern NJS_CNK_OBJECT mad_space_2p_ground_enemy_mode_1_models_object_03;
extern Sint16 mad_space_2p_ground_enemy_mode_1_models_04_model_polygons[129];
extern CnkNormalStream16 mad_space_2p_ground_enemy_mode_1_models_03_vertices;
extern NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_1_models_04_model;
extern NJS_CNK_OBJECT mad_space_2p_ground_enemy_mode_1_models_object_04;
extern Sint16 mad_space_2p_ground_enemy_mode_1_models_05_model_polygons[301];
extern CnkNormalStream44 mad_space_2p_ground_enemy_mode_1_models_04_vertices;
extern NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_1_models_05_model;
extern NJS_CNK_OBJECT mad_space_2p_ground_enemy_mode_1_models_object_05;
extern Sint16 mad_space_2p_textured_ground_enemy_chunk_model_04_polygon_commands[183];
extern CnkNormalStream28 mad_space_2p_ground_enemy_mode_1_models_vertices;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_04;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_04;
extern NJS_MKEY_F mad_space_2p_ground_enemy_mode_1_models_vector_keys_01[2];
extern NJS_MKEY_F mad_space_2p_ground_enemy_mode_1_models_vector_keys_02[2];
extern NJS_MDATA2 mad_space_2p_ground_enemy_mode_1_models_motion_tracks[6];
extern NJS_MOTION mad_space_2p_ground_enemy_mode_1_models_motion;

NJS_CNK_OBJECT mad_space_2p_ground_enemy_mode_1_models_object_01 = {
#include "assets/stg50D/mad_space_2p_ground_enemy_mode_1_models_object_01.inc"
    mad_space_2p_ground_enemy_mode_1_models_object_01_fields_0(&mad_space_2p_ground_enemy_mode_1_models_01_model, NULL, NULL)
};

Sint16 mad_space_2p_ground_enemy_mode_1_models_02_model_polygons[111] = {
ASSET_mad_space_2p_ground_enemy_mode_1_models_02_model_polygons
};

CnkNormalStream14 mad_space_2p_ground_enemy_mode_1_models_01_vertices = {
ASSET_mad_space_2p_ground_enemy_mode_1_models_01_vertices
};

NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_1_models_02_model = {
#include "assets/stg50D/mad_space_2p_ground_enemy_mode_1_models_02_model.inc"
    mad_space_2p_ground_enemy_mode_1_models_02_model_fields_0((Sint32*)&mad_space_2p_ground_enemy_mode_1_models_01_vertices, mad_space_2p_ground_enemy_mode_1_models_02_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_ground_enemy_mode_1_models_object_02 = {
#include "assets/stg50D/mad_space_2p_ground_enemy_mode_1_models_object_02.inc"
    mad_space_2p_ground_enemy_mode_1_models_object_02_fields_0(&mad_space_2p_ground_enemy_mode_1_models_02_model)
};

Sint16 mad_space_2p_ground_enemy_mode_1_models_03_model_polygons[333] = {
ASSET_mad_space_2p_ground_enemy_mode_1_models_03_model_polygons
};

CnkNormalStream30 mad_space_2p_ground_enemy_mode_1_models_02_vertices = {
ASSET_mad_space_2p_ground_enemy_mode_1_models_02_vertices
};

NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_1_models_03_model = {
#include "assets/stg50D/mad_space_2p_ground_enemy_mode_1_models_03_model.inc"
    mad_space_2p_ground_enemy_mode_1_models_03_model_fields_0((Sint32*)&mad_space_2p_ground_enemy_mode_1_models_02_vertices, mad_space_2p_ground_enemy_mode_1_models_03_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_ground_enemy_mode_1_models_object_03 = {
#include "assets/stg50D/mad_space_2p_ground_enemy_mode_1_models_object_03.inc"
    mad_space_2p_ground_enemy_mode_1_models_object_03_fields_0(&mad_space_2p_ground_enemy_mode_1_models_03_model, &mad_space_2p_ground_enemy_mode_1_models_object_02)
};

Sint16 mad_space_2p_ground_enemy_mode_1_models_04_model_polygons[129] = {
ASSET_mad_space_2p_ground_enemy_mode_1_models_04_model_polygons
};

CnkNormalStream16 mad_space_2p_ground_enemy_mode_1_models_03_vertices = {
ASSET_mad_space_2p_ground_enemy_mode_1_models_03_vertices
};

NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_1_models_04_model = {
#include "assets/stg50D/mad_space_2p_ground_enemy_mode_1_models_04_model.inc"
    mad_space_2p_ground_enemy_mode_1_models_04_model_fields_0((Sint32*)&mad_space_2p_ground_enemy_mode_1_models_03_vertices, mad_space_2p_ground_enemy_mode_1_models_04_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_ground_enemy_mode_1_models_object_04 = {
#include "assets/stg50D/mad_space_2p_ground_enemy_mode_1_models_object_04.inc"
    mad_space_2p_ground_enemy_mode_1_models_object_04_fields_0(&mad_space_2p_ground_enemy_mode_1_models_04_model, &mad_space_2p_ground_enemy_mode_1_models_object_03, &mad_space_2p_ground_enemy_mode_1_models_object_01)
};

Sint16 mad_space_2p_ground_enemy_mode_1_models_05_model_polygons[301] = {
ASSET_mad_space_2p_ground_enemy_mode_1_models_05_model_polygons
};

CnkNormalStream44 mad_space_2p_ground_enemy_mode_1_models_04_vertices = {
ASSET_mad_space_2p_ground_enemy_mode_1_models_04_vertices
};

NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_1_models_05_model = {
#include "assets/stg50D/mad_space_2p_ground_enemy_mode_1_models_05_model.inc"
    mad_space_2p_ground_enemy_mode_1_models_05_model_fields_0((Sint32*)&mad_space_2p_ground_enemy_mode_1_models_04_vertices, mad_space_2p_ground_enemy_mode_1_models_05_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_ground_enemy_mode_1_models_object_05 = {
#include "assets/stg50D/mad_space_2p_ground_enemy_mode_1_models_object_05.inc"
    mad_space_2p_ground_enemy_mode_1_models_object_05_fields_0(&mad_space_2p_ground_enemy_mode_1_models_05_model, &mad_space_2p_ground_enemy_mode_1_models_object_04)
};

Sint16 mad_space_2p_textured_ground_enemy_chunk_model_04_polygon_commands[183] = {
ASSET_lbl_50_data_B77C4
};

CnkNormalStream28 mad_space_2p_ground_enemy_mode_1_models_vertices = {
ASSET_mad_space_2p_ground_enemy_mode_1_models_vertices
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_04 = {
#include "assets/stg50D/textured_ground_enemy_chunk_model_04.inc"
    textured_ground_enemy_chunk_model_04_fields_0((Sint32*)&mad_space_2p_ground_enemy_mode_1_models_vertices, mad_space_2p_textured_ground_enemy_chunk_model_04_polygon_commands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_04 = {
#include "assets/stg50D/textured_ground_enemy_chunk_object_04.inc"
    textured_ground_enemy_chunk_object_04_fields_0(&textured_ground_enemy_chunk_model_04, &mad_space_2p_ground_enemy_mode_1_models_object_05, NULL)
};

NJS_MKEY_F mad_space_2p_ground_enemy_mode_1_models_vector_keys_01[2] = {
ASSET_mad_space_2p_ground_enemy_mode_1_models_vector_keys_01
};

NJS_MKEY_F mad_space_2p_ground_enemy_mode_1_models_vector_keys_02[2] = {
ASSET_mad_space_2p_ground_enemy_mode_1_models_vector_keys_02
};

NJS_MDATA2 mad_space_2p_ground_enemy_mode_1_models_motion_tracks[6] = {
#include "assets/stg50D/mad_space_2p_ground_enemy_mode_1_models_motion_tracks.inc"
    { mad_space_2p_ground_enemy_mode_1_models_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_2p_ground_enemy_mode_1_models_motion_tracks_fields_1(mad_space_2p_ground_enemy_mode_1_models_vector_keys_01, NULL) },
    { mad_space_2p_ground_enemy_mode_1_models_motion_tracks_fields_2(mad_space_2p_ground_enemy_mode_1_models_vector_keys_02, NULL) },
    { mad_space_2p_ground_enemy_mode_1_models_motion_tracks_fields_3(NULL, NULL) },
    { mad_space_2p_ground_enemy_mode_1_models_motion_tracks_fields_4(NULL, NULL) },
    { mad_space_2p_ground_enemy_mode_1_models_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION mad_space_2p_ground_enemy_mode_1_models_motion = {
#include "assets/stg50D/mad_space_2p_ground_enemy_mode_1_models_motion.inc"
    mad_space_2p_ground_enemy_mode_1_models_motion_fields_0(mad_space_2p_ground_enemy_mode_1_models_motion_tracks)
};

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[7];
} UVStrip7;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} UVStrip12;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip12 strip0;
    UVStrip7 strip1;
    UVStrip7 strip2;
} GroundEnemyAttackUvProgram;
size_assert(GroundEnemyAttackUvProgram, 120);

extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_01;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_02;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_03;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_04;
extern NJS_CNK_MODEL mad_space_2p_gun_texture_chunk_models_model;
extern NJS_CNK_MODEL mad_space_2p_ground_enemy_default_models_01_model;
extern NJS_CNK_MODEL mad_space_2p_ground_enemy_default_models_02_model;
extern NJS_CNK_MODEL mad_space_2p_ground_enemy_default_models_03_model;
extern NJS_CNK_MODEL mad_space_2p_ground_enemy_default_models_04_model;
extern NJS_CNK_MODEL mad_space_2p_chunk_models_01_model;
extern NJS_CNK_MODEL mad_space_2p_chunk_models_02_model;
extern NJS_CNK_MODEL mad_space_2p_chunk_models_03_model;
extern NJS_CNK_MODEL mad_space_2p_chunk_models_04_model;
extern NJS_CNK_MODEL mad_space_2p_chunk_models_05_model;
extern NJS_CNK_MODEL mad_space_2p_chunk_models_06_model;
extern NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_4_models_01_model;
extern NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_4_models_02_model;
extern NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_4_models_03_model;
extern NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_4_models_04_model;
extern NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_4_models_05_model;
extern NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_1_models_01_model;
extern NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_1_models_02_model;
extern NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_1_models_03_model;
extern NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_1_models_04_model;
extern NJS_CNK_MODEL mad_space_2p_ground_enemy_mode_1_models_05_model;
extern NJS_MOTION mad_space_2p_ground_enemy_default_models_motion;
extern NJS_MOTION mad_space_2p_root_motion_and_uv_motion_01;
extern NJS_MOTION mad_space_2p_root_motion_and_uv_motion_02;
extern NJS_MOTION mad_space_2p_ground_enemy_mode_4_models_motion;
extern NJS_MOTION mad_space_2p_ground_enemy_mode_1_models_motion;

GroundEnemyAttackUvProgram mad_space_2p_ground_enemy_mode_1_models_ground_enemy_attack_uv_program = {
ASSET_mad_space_2p_ground_enemy_mode_1_models_ground_enemy_attack_uv_program
};

ChunkMaterialAnimationGC textured_ground_enemy_resource_descriptor_01 = {
#include "assets/stg50D/textured_ground_enemy_resource_descriptor_01.inc"
    textured_ground_enemy_resource_descriptor_01_fields_0(NULL, (const ChunkAnimationKeys *)&mad_space_2p_ground_enemy_mode_1_models_ground_enemy_attack_uv_program, NULL, NULL, NULL)
};

CCL_INFO textured_ground_enemy_collision_shapes[4] = {
ASSET_textured_ground_enemy_collision_shapes
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_01[7] = {
#include "assets/stg50D/textured_ground_enemy_chunk_model_pointers_01.inc"
    textured_ground_enemy_chunk_model_pointers_01_fields_0(&mad_space_2p_gun_texture_chunk_models_model, &mad_space_2p_ground_enemy_default_models_01_model, &mad_space_2p_ground_enemy_default_models_02_model, &mad_space_2p_ground_enemy_default_models_03_model, &mad_space_2p_ground_enemy_default_models_04_model, &textured_ground_enemy_chunk_model_01),
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg50D/textured_ground_enemy_chunk_model_pointers_02.inc"
    textured_ground_enemy_chunk_model_pointers_02_fields_0(&mad_space_2p_ground_enemy_mode_1_models_01_model, &mad_space_2p_ground_enemy_mode_1_models_02_model, &mad_space_2p_ground_enemy_mode_1_models_03_model, &mad_space_2p_ground_enemy_mode_1_models_04_model, &mad_space_2p_ground_enemy_mode_1_models_05_model, &textured_ground_enemy_chunk_model_04),
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_03[8] = {
#include "assets/stg50D/textured_ground_enemy_chunk_model_pointers_03.inc"
    textured_ground_enemy_chunk_model_pointers_03_fields_0(&mad_space_2p_chunk_models_01_model, &mad_space_2p_chunk_models_02_model, &mad_space_2p_chunk_models_03_model, &mad_space_2p_chunk_models_04_model, &mad_space_2p_chunk_models_05_model, &mad_space_2p_chunk_models_06_model, &textured_ground_enemy_chunk_model_02),
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_04[7] = {
#include "assets/stg50D/textured_ground_enemy_chunk_model_pointers_04.inc"
    textured_ground_enemy_chunk_model_pointers_04_fields_0(&mad_space_2p_ground_enemy_mode_4_models_01_model, &mad_space_2p_ground_enemy_mode_4_models_02_model, &mad_space_2p_ground_enemy_mode_4_models_03_model, &mad_space_2p_ground_enemy_mode_4_models_04_model, &mad_space_2p_ground_enemy_mode_4_models_05_model, &textured_ground_enemy_chunk_model_03),
};

EnemyMotionEntry textured_ground_enemy_resource_descriptor_02[9] = {
#include "assets/stg50D/textured_ground_enemy_resource_descriptor_02.inc"
    { textured_ground_enemy_resource_descriptor_02_fields_0(&mad_space_2p_ground_enemy_default_models_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_1(&mad_space_2p_ground_enemy_default_models_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_2(&mad_space_2p_root_motion_and_uv_motion_02) },
    { textured_ground_enemy_resource_descriptor_02_fields_3(&mad_space_2p_root_motion_and_uv_motion_01) },
    { textured_ground_enemy_resource_descriptor_02_fields_4(&mad_space_2p_root_motion_and_uv_motion_02) },
    { textured_ground_enemy_resource_descriptor_02_fields_5(&mad_space_2p_ground_enemy_mode_4_models_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_6(&mad_space_2p_ground_enemy_mode_4_models_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_7(&mad_space_2p_ground_enemy_mode_1_models_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_8(&mad_space_2p_ground_enemy_mode_1_models_motion) },
};

char textured_ground_enemy_e_t_emitex_name[11] __attribute__((aligned(4))) = "E_T_EMITEX";

char textured_ground_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
