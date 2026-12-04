#include "assets/boss_fdogD/obake_polygon_streams.inc"
#include "assets/boss_fdogD/obake.inc"
#include "assets/boss_fdogD/obake_angle_tracks.inc"
#include "assets/boss_fdogD/obake_part_02.inc"

/* Shared Obake models and animations. */
#include <stddef.h>
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njtexture.h>

#include <OBJECT/chunk_geometry.h>
/* GC vertex headers store the command in the low half and word count in the high half. */
#define CNK_NORMAL_HEADER(count, first) (NJD_CV_VN | ((1u + 6u * (count)) << 16)), (((count) << 16) | (first))
/* Polygon lists are actual signed-halfword Ninja command streams. */
#define CNK_MATERIAL_DA(src, dst) (NJD_CM_DA | (src) | (dst)), 4
#define CNK_MATERIAL_DAS(src, dst) (NJD_CM_DAS | (src) | (dst)), 6
/* Packed colors occupy low then high halfwords in the GC chunk stream. */
#define CNK_COLOR(a, r, g, b) (Sint16)(((g) << 8) | (b)), (Sint16)(((a) << 8) | (r))
#define CNK_TEXTURE(state, filter, sample, id) (NJD_CT_TID | (state)), ((filter) | (sample) | (id))
#define CNK_UV_STRIPS(state, words, count) (NJD_CS_UVN | (state)), (words), (count)
#define CNK_STRIP_LENGTH(count, reverse) ((reverse) ? -(count) : (count))
#define CNK_INDEX_UV(index, u, v) (index), (u), (v)
#define CNK_STRIP_ALIGN 0

typedef char CheckCnkNormalVertex[sizeof(CnkNormalVertex) == 24 ? 1 : -1];
typedef char CheckCnkModel[sizeof(NJS_CNK_MODEL) == 24 ? 1 : -1];
typedef char CheckCnkObject[sizeof(NJS_CNK_OBJECT) == 56 ? 1 : -1];
typedef char CheckCnkObjectChildren[offsetof(NJS_CNK_OBJECT, child) == 44 ? 1 : -1];
typedef char CheckMotion[sizeof(NJS_MOTION) == 12 ? 1 : -1];
typedef char CheckMotionKey[sizeof(NJS_MKEY_F) == 16 && sizeof(NJS_MKEY_A) == 16 ? 1 : -1];
typedef char CheckTextureName[sizeof(NJS_TEXNAME) == 12 ? 1 : -1];
typedef char CheckTextureList[sizeof(NJS_TEXLIST) == 8 ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
typedef char CheckNormalStream12[sizeof(CnkNormalStream12) == 300 ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
typedef char CheckNormalStream15[sizeof(CnkNormalStream15) == 372 ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[56];
    Uint32 end;
} CnkNormalStream56;
typedef char CheckNormalStream56[sizeof(CnkNormalStream56) == 1356 ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[99];
    Uint32 end;
} CnkNormalStream99;
typedef char CheckNormalStream99[sizeof(CnkNormalStream99) == 2388 ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[101];
    Uint32 end;
} CnkNormalStream101;
typedef char CheckNormalStream101[sizeof(CnkNormalStream101) == 2436 ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[140];
    Uint32 end;
} CnkNormalStream140;
typedef char CheckNormalStream140[sizeof(CnkNormalStream140) == 3372 ? 1 : -1];

/* Forward declarations preserve the real graph without reordering storage. */
extern Sint16 flying_dog_obake_chunk_object_1_model_polygons[49];
extern CnkNormalStream12 flying_dog_obake_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL flying_dog_obake_chunk_object_1_model;
extern NJS_CNK_OBJECT flying_dog_obake_chunk_object_1;
extern Sint16 flying_dog_obake_chunk_object_2_model_polygons[49];
extern CnkNormalStream12 flying_dog_obake_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL flying_dog_obake_chunk_object_2_model;
extern NJS_CNK_OBJECT flying_dog_obake_chunk_object_2;
extern Sint16 flying_dog_obake_chunk_object_3_model_polygons[501];
extern CnkNormalStream56 flying_dog_obake_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL flying_dog_obake_chunk_object_3_model;
extern NJS_CNK_OBJECT flying_dog_obake_chunk_object_3;
extern char Obake01TextureName[8];
extern char Obake02TextureName[8];
extern char ObakeEye01TextureName[12];
extern Sint16 flying_dog_obake_chunk_object_4_model_polygons[1175];
extern CnkNormalStream140 flying_dog_obake_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL flying_dog_obake_chunk_object_4_model;
extern NJS_CNK_OBJECT flying_dog_obake_chunk_object_4;
extern NJS_TEXNAME flying_dog_obake_texture_names_1[3];
extern NJS_TEXLIST ghost_enemy_texture_list_01;
extern char ObakeEye02TextureName[12];
extern NJS_TEXNAME flying_dog_obake_texture_names_2[3];
extern NJS_TEXLIST ghost_enemy_texture_list_02;
extern char ObakeEye03TextureName[12];
extern NJS_TEXNAME flying_dog_obake_texture_names_3[3];
extern NJS_TEXLIST ghost_enemy_texture_list_03;
extern Sint16 flying_dog_obake_chunk_object_5_model_polygons[73];
extern CnkNormalStream15 flying_dog_obake_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL flying_dog_obake_chunk_object_5_model;
extern NJS_CNK_OBJECT flying_dog_obake_chunk_object_5;
extern Sint16 flying_dog_obake_chunk_object_6_model_polygons[73];
extern CnkNormalStream15 flying_dog_obake_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL flying_dog_obake_chunk_object_6_model;
extern NJS_CNK_OBJECT flying_dog_obake_chunk_object_6;
extern Sint16 flying_dog_obake_chunk_object_7_model_polygons[903];
extern CnkNormalStream99 flying_dog_obake_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL flying_dog_obake_chunk_object_7_model;
extern NJS_CNK_OBJECT flying_dog_obake_chunk_object_7;
extern Sint16 flying_dog_obake_chunk_object_8_model_polygons[79];
extern CnkNormalStream15 flying_dog_obake_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL flying_dog_obake_chunk_object_8_model;
extern NJS_CNK_OBJECT flying_dog_obake_chunk_object_8;
extern Sint16 flying_dog_obake_chunk_object_9_model_polygons[79];
extern CnkNormalStream15 flying_dog_obake_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL flying_dog_obake_chunk_object_9_model;
extern NJS_CNK_OBJECT flying_dog_obake_chunk_object_9;
extern Sint16 flying_dog_obake_chunk_object_10_model_polygons[873];
extern CnkNormalStream101 flying_dog_obake_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL flying_dog_obake_chunk_object_10_model;
extern NJS_CNK_OBJECT flying_dog_obake_chunk_object_10;
extern Sint16 flying_dog_obake_chunk_object_11_model_polygons[75];
extern CnkNormalStream15 flying_dog_obake_chunk_object_11_model_vertices;
extern NJS_CNK_MODEL flying_dog_obake_chunk_object_11_model;
extern NJS_CNK_OBJECT flying_dog_obake_chunk_object_11;
extern Sint16 flying_dog_obake_chunk_object_12_model_polygons[75];
extern CnkNormalStream15 flying_dog_obake_chunk_object_12_model_vertices;
extern NJS_CNK_MODEL flying_dog_obake_chunk_object_12_model;
extern NJS_CNK_OBJECT flying_dog_obake_chunk_object_12;
extern Sint16 flying_dog_obake_polygons_1[887];
extern CnkNormalStream99 flying_dog_obake_vertices_1;
extern NJS_CNK_MODEL flying_dog_obake_chunk_model_13;
extern NJS_CNK_OBJECT ghost_enemy_chunk_object_01;
extern Sint16 flying_dog_obake_polygons_2[73];
extern CnkNormalStream15 flying_dog_obake_vertices_2;
extern NJS_CNK_MODEL flying_dog_obake_chunk_object_13_model;
extern NJS_CNK_OBJECT flying_dog_obake_chunk_object_13;
extern Sint16 flying_dog_obake_polygons_3[73];
extern CnkNormalStream15 flying_dog_obake_vertices_3;
extern NJS_CNK_MODEL flying_dog_obake_chunk_object_14_model;
extern NJS_CNK_OBJECT flying_dog_obake_chunk_object_14;
extern Sint16 flying_dog_obake_polygons_4[881];
extern CnkNormalStream99 flying_dog_obake_vertices_4;
extern NJS_CNK_MODEL flying_dog_obake_chunk_model_16;
extern NJS_CNK_OBJECT ghost_enemy_chunk_object_02;
extern Sint16 flying_dog_obake_polygons_5[73];
extern CnkNormalStream15 flying_dog_obake_vertices_5;
extern NJS_CNK_MODEL flying_dog_obake_chunk_object_15_model;
extern NJS_CNK_OBJECT flying_dog_obake_chunk_object_15;
extern Sint16 flying_dog_obake_polygons_6[73];
extern CnkNormalStream15 flying_dog_obake_vertices_6;
extern NJS_CNK_MODEL flying_dog_obake_chunk_object_16_model;
extern NJS_CNK_OBJECT flying_dog_obake_chunk_object_16;
extern Sint16 flying_dog_obake_polygons_7[895];
extern CnkNormalStream99 flying_dog_obake_vertices_7;
extern NJS_CNK_MODEL flying_dog_obake_chunk_model_19;
extern NJS_CNK_OBJECT ghost_enemy_chunk_object_03;
extern NJS_MKEY_A flying_dog_obake_angle_keys_1[2];
extern NJS_MKEY_A flying_dog_obake_angle_keys_2[2];
extern NJS_MDATA2 flying_dog_obake_motion_tracks_1[3];
extern NJS_MOTION ghost_enemy_motion_01;
extern NJS_MKEY_A flying_dog_obake_angle_keys_3[2];
extern NJS_MKEY_A flying_dog_obake_angle_keys_4[2];
extern NJS_MDATA2 flying_dog_obake_motion_tracks_2[3];
extern NJS_MOTION ghost_enemy_motion_02;
extern NJS_MKEY_A flying_dog_obake_angle_keys_5[3];
extern NJS_MKEY_F flying_dog_obake_float_keys_1[3];
extern NJS_MKEY_A flying_dog_obake_angle_keys_6[3];
extern NJS_MKEY_F flying_dog_obake_float_keys_2[3];
extern NJS_MKEY_A flying_dog_obake_angle_keys_7[3];
extern NJS_MKEY_F flying_dog_obake_float_keys_3[3];
extern NJS_MDATA3 flying_dog_obake_motion_tracks_3[3];
extern NJS_MOTION ghost_enemy_motion_03;
extern NJS_MKEY_A flying_dog_obake_angle_keys_8[4];
extern NJS_MKEY_F flying_dog_obake_float_keys_4[4];
extern NJS_MKEY_A flying_dog_obake_angle_keys_9[4];
extern NJS_MKEY_F flying_dog_obake_float_keys_5[4];
extern NJS_MKEY_A flying_dog_obake_angle_keys_10[4];
extern NJS_MKEY_F flying_dog_obake_float_keys_6[4];
extern NJS_MDATA3 flying_dog_obake_motion_tracks_4[3];
extern NJS_MOTION ghost_enemy_motion_04;

#ifndef OBAKE_GHOST_VARIANTS_ONLY
Sint16 flying_dog_obake_chunk_object_1_model_polygons[49] = {
ASSET_flying_dog_obake_chunk_object_1_model_polygons
};

CnkNormalStream12 flying_dog_obake_chunk_object_1_model_vertices = {
ASSET_flying_dog_obake_chunk_object_1_model_vertices
};

NJS_CNK_MODEL flying_dog_obake_chunk_object_1_model = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_1_model.inc"
    flying_dog_obake_chunk_object_1_model_fields_0((Sint32 *)&flying_dog_obake_chunk_object_1_model_vertices, flying_dog_obake_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT flying_dog_obake_chunk_object_1 = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_1.inc"
    flying_dog_obake_chunk_object_1_fields_0(&flying_dog_obake_chunk_object_1_model, NULL, NULL)
};

Sint16 flying_dog_obake_chunk_object_2_model_polygons[49] = {
ASSET_flying_dog_obake_chunk_object_2_model_polygons
};

CnkNormalStream12 flying_dog_obake_chunk_object_2_model_vertices = {
ASSET_flying_dog_obake_chunk_object_2_model_vertices
};

NJS_CNK_MODEL flying_dog_obake_chunk_object_2_model = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_2_model.inc"
    flying_dog_obake_chunk_object_2_model_fields_0((Sint32 *)&flying_dog_obake_chunk_object_2_model_vertices, flying_dog_obake_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT flying_dog_obake_chunk_object_2 = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_2.inc"
    flying_dog_obake_chunk_object_2_fields_0(&flying_dog_obake_chunk_object_2_model, NULL, &flying_dog_obake_chunk_object_1)
};

Sint16 flying_dog_obake_chunk_object_3_model_polygons[501] = {
ASSET_flying_dog_obake_chunk_object_3_model_polygons
};

CnkNormalStream56 flying_dog_obake_chunk_object_3_model_vertices = {
ASSET_flying_dog_obake_chunk_object_3_model_vertices
};

NJS_CNK_MODEL flying_dog_obake_chunk_object_3_model = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_3_model.inc"
    flying_dog_obake_chunk_object_3_model_fields_0((Sint32 *)&flying_dog_obake_chunk_object_3_model_vertices, flying_dog_obake_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT flying_dog_obake_chunk_object_3 = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_3.inc"
    flying_dog_obake_chunk_object_3_fields_0(&flying_dog_obake_chunk_object_3_model, &flying_dog_obake_chunk_object_2, NULL)
};

char Obake01TextureName[8] = "obake01";

char Obake02TextureName[8] = "obake02";

char ObakeEye01TextureName[12] = "obake_eye01";

Sint16 flying_dog_obake_chunk_object_4_model_polygons[1175] = {
ASSET_flying_dog_obake_chunk_object_4_model_polygons
};

CnkNormalStream140 flying_dog_obake_chunk_object_4_model_vertices = {
ASSET_flying_dog_obake_chunk_object_4_model_vertices
};

NJS_CNK_MODEL flying_dog_obake_chunk_object_4_model = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_4_model.inc"
    flying_dog_obake_chunk_object_4_model_fields_0((Sint32 *)&flying_dog_obake_chunk_object_4_model_vertices, flying_dog_obake_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT flying_dog_obake_chunk_object_4 = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_4.inc"
    flying_dog_obake_chunk_object_4_fields_0(&flying_dog_obake_chunk_object_4_model, NULL, NULL)
};

NJS_TEXNAME flying_dog_obake_texture_names_1[3] = {
#include "assets/boss_fdogD/flying_dog_obake_texture_names_1.inc"
    { flying_dog_obake_texture_names_1_fields_0(Obake01TextureName) },
    { flying_dog_obake_texture_names_1_fields_1(Obake02TextureName) },
    { flying_dog_obake_texture_names_1_fields_2(ObakeEye01TextureName) },
};

NJS_TEXLIST ghost_enemy_texture_list_01 = {
#include "assets/boss_fdogD/ghost_enemy_texture_list_01.inc"
    ghost_enemy_texture_list_01_fields_0(flying_dog_obake_texture_names_1)
};

char ObakeEye02TextureName[12] = "obake_eye02";

NJS_TEXNAME flying_dog_obake_texture_names_2[3] = {
#include "assets/boss_fdogD/flying_dog_obake_texture_names_2.inc"
    { flying_dog_obake_texture_names_2_fields_0(Obake01TextureName) },
    { flying_dog_obake_texture_names_2_fields_1(Obake02TextureName) },
    { flying_dog_obake_texture_names_2_fields_2(ObakeEye02TextureName) },
};

NJS_TEXLIST ghost_enemy_texture_list_02 = {
#include "assets/boss_fdogD/ghost_enemy_texture_list_02.inc"
    ghost_enemy_texture_list_02_fields_0(flying_dog_obake_texture_names_2)
};

char ObakeEye03TextureName[12] = "obake_eye03";

NJS_TEXNAME flying_dog_obake_texture_names_3[3] = {
#include "assets/boss_fdogD/flying_dog_obake_texture_names_3.inc"
    { flying_dog_obake_texture_names_3_fields_0(Obake01TextureName) },
    { flying_dog_obake_texture_names_3_fields_1(Obake02TextureName) },
    { flying_dog_obake_texture_names_3_fields_2(ObakeEye03TextureName) },
};

NJS_TEXLIST ghost_enemy_texture_list_03 = {
#include "assets/boss_fdogD/ghost_enemy_texture_list_03.inc"
    ghost_enemy_texture_list_03_fields_0(flying_dog_obake_texture_names_3)
};

Sint16 flying_dog_obake_chunk_object_5_model_polygons[73] = {
ASSET_flying_dog_obake_chunk_object_5_model_polygons
};

CnkNormalStream15 flying_dog_obake_chunk_object_5_model_vertices = {
ASSET_flying_dog_obake_chunk_object_5_model_vertices
};

NJS_CNK_MODEL flying_dog_obake_chunk_object_5_model = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_5_model.inc"
    flying_dog_obake_chunk_object_5_model_fields_0((Sint32 *)&flying_dog_obake_chunk_object_5_model_vertices, flying_dog_obake_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT flying_dog_obake_chunk_object_5 = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_5.inc"
    flying_dog_obake_chunk_object_5_fields_0(&flying_dog_obake_chunk_object_5_model, NULL, NULL)
};

Sint16 flying_dog_obake_chunk_object_6_model_polygons[73] = {
ASSET_flying_dog_obake_chunk_object_6_model_polygons
};

CnkNormalStream15 flying_dog_obake_chunk_object_6_model_vertices = {
ASSET_flying_dog_obake_chunk_object_6_model_vertices
};

NJS_CNK_MODEL flying_dog_obake_chunk_object_6_model = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_6_model.inc"
    flying_dog_obake_chunk_object_6_model_fields_0((Sint32 *)&flying_dog_obake_chunk_object_6_model_vertices, flying_dog_obake_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT flying_dog_obake_chunk_object_6 = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_6.inc"
    flying_dog_obake_chunk_object_6_fields_0(&flying_dog_obake_chunk_object_6_model, NULL, &flying_dog_obake_chunk_object_5)
};

Sint16 flying_dog_obake_chunk_object_7_model_polygons[903] = {
ASSET_flying_dog_obake_chunk_object_7_model_polygons
};

CnkNormalStream99 flying_dog_obake_chunk_object_7_model_vertices = {
ASSET_flying_dog_obake_chunk_object_7_model_vertices
};

NJS_CNK_MODEL flying_dog_obake_chunk_object_7_model = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_7_model.inc"
    flying_dog_obake_chunk_object_7_model_fields_0((Sint32 *)&flying_dog_obake_chunk_object_7_model_vertices, flying_dog_obake_chunk_object_7_model_polygons)
};

NJS_CNK_OBJECT flying_dog_obake_chunk_object_7 = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_7.inc"
    flying_dog_obake_chunk_object_7_fields_0(&flying_dog_obake_chunk_object_7_model, &flying_dog_obake_chunk_object_6, NULL)
};

Sint16 flying_dog_obake_chunk_object_8_model_polygons[79] = {
ASSET_flying_dog_obake_chunk_object_8_model_polygons
};

CnkNormalStream15 flying_dog_obake_chunk_object_8_model_vertices = {
ASSET_flying_dog_obake_chunk_object_8_model_vertices
};

NJS_CNK_MODEL flying_dog_obake_chunk_object_8_model = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_8_model.inc"
    flying_dog_obake_chunk_object_8_model_fields_0((Sint32 *)&flying_dog_obake_chunk_object_8_model_vertices, flying_dog_obake_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT flying_dog_obake_chunk_object_8 = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_8.inc"
    flying_dog_obake_chunk_object_8_fields_0(&flying_dog_obake_chunk_object_8_model, NULL, NULL)
};

Sint16 flying_dog_obake_chunk_object_9_model_polygons[79] = {
ASSET_flying_dog_obake_chunk_object_9_model_polygons
};

CnkNormalStream15 flying_dog_obake_chunk_object_9_model_vertices = {
ASSET_flying_dog_obake_chunk_object_9_model_vertices
};

NJS_CNK_MODEL flying_dog_obake_chunk_object_9_model = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_9_model.inc"
    flying_dog_obake_chunk_object_9_model_fields_0((Sint32 *)&flying_dog_obake_chunk_object_9_model_vertices, flying_dog_obake_chunk_object_9_model_polygons)
};

NJS_CNK_OBJECT flying_dog_obake_chunk_object_9 = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_9.inc"
    flying_dog_obake_chunk_object_9_fields_0(&flying_dog_obake_chunk_object_9_model, NULL, &flying_dog_obake_chunk_object_8)
};

Sint16 flying_dog_obake_chunk_object_10_model_polygons[873] = {
ASSET_flying_dog_obake_chunk_object_10_model_polygons
};

CnkNormalStream101 flying_dog_obake_chunk_object_10_model_vertices = {
ASSET_flying_dog_obake_chunk_object_10_model_vertices
};

NJS_CNK_MODEL flying_dog_obake_chunk_object_10_model = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_10_model.inc"
    flying_dog_obake_chunk_object_10_model_fields_0((Sint32 *)&flying_dog_obake_chunk_object_10_model_vertices, flying_dog_obake_chunk_object_10_model_polygons)
};

NJS_CNK_OBJECT flying_dog_obake_chunk_object_10 = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_10.inc"
    flying_dog_obake_chunk_object_10_fields_0(&flying_dog_obake_chunk_object_10_model, &flying_dog_obake_chunk_object_9, NULL)
};

Sint16 flying_dog_obake_chunk_object_11_model_polygons[75] = {
ASSET_flying_dog_obake_chunk_object_11_model_polygons
};

CnkNormalStream15 flying_dog_obake_chunk_object_11_model_vertices = {
ASSET_flying_dog_obake_chunk_object_11_model_vertices
};

NJS_CNK_MODEL flying_dog_obake_chunk_object_11_model = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_11_model.inc"
    flying_dog_obake_chunk_object_11_model_fields_0((Sint32 *)&flying_dog_obake_chunk_object_11_model_vertices, flying_dog_obake_chunk_object_11_model_polygons)
};

NJS_CNK_OBJECT flying_dog_obake_chunk_object_11 = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_11.inc"
    flying_dog_obake_chunk_object_11_fields_0(&flying_dog_obake_chunk_object_11_model, NULL, NULL)
};

Sint16 flying_dog_obake_chunk_object_12_model_polygons[75] = {
ASSET_flying_dog_obake_chunk_object_12_model_polygons
};

CnkNormalStream15 flying_dog_obake_chunk_object_12_model_vertices = {
ASSET_flying_dog_obake_chunk_object_12_model_vertices
};

NJS_CNK_MODEL flying_dog_obake_chunk_object_12_model = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_12_model.inc"
    flying_dog_obake_chunk_object_12_model_fields_0((Sint32 *)&flying_dog_obake_chunk_object_12_model_vertices, flying_dog_obake_chunk_object_12_model_polygons)
};

NJS_CNK_OBJECT flying_dog_obake_chunk_object_12 = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_12.inc"
    flying_dog_obake_chunk_object_12_fields_0(&flying_dog_obake_chunk_object_12_model, NULL, &flying_dog_obake_chunk_object_11)
};

Sint16 flying_dog_obake_polygons_1[887] = {
ASSET_flying_dog_obake_polygons_1
};

CnkNormalStream99 flying_dog_obake_vertices_1 = {
ASSET_flying_dog_obake_vertices_1
};

NJS_CNK_MODEL flying_dog_obake_chunk_model_13 = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_model_13.inc"
    flying_dog_obake_chunk_model_13_fields_0((Sint32 *)&flying_dog_obake_vertices_1, flying_dog_obake_polygons_1)
};

#endif

NJS_CNK_OBJECT ghost_enemy_chunk_object_01 = {
#include "assets/boss_fdogD/ghost_enemy_chunk_object_01.inc"
    ghost_enemy_chunk_object_01_fields_0(&flying_dog_obake_chunk_model_13, &flying_dog_obake_chunk_object_12, NULL)
};

Sint16 flying_dog_obake_polygons_2[73] = {
ASSET_flying_dog_obake_polygons_2
};

CnkNormalStream15 flying_dog_obake_vertices_2 = {
ASSET_flying_dog_obake_vertices_2
};

NJS_CNK_MODEL flying_dog_obake_chunk_object_13_model = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_13_model.inc"
    flying_dog_obake_chunk_object_13_model_fields_0((Sint32 *)&flying_dog_obake_vertices_2, flying_dog_obake_polygons_2)
};

NJS_CNK_OBJECT flying_dog_obake_chunk_object_13 = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_13.inc"
    flying_dog_obake_chunk_object_13_fields_0(&flying_dog_obake_chunk_object_13_model, NULL, NULL)
};

Sint16 flying_dog_obake_polygons_3[73] = {
ASSET_flying_dog_obake_polygons_3
};

CnkNormalStream15 flying_dog_obake_vertices_3 = {
ASSET_flying_dog_obake_vertices_3
};

NJS_CNK_MODEL flying_dog_obake_chunk_object_14_model = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_14_model.inc"
    flying_dog_obake_chunk_object_14_model_fields_0((Sint32 *)&flying_dog_obake_vertices_3, flying_dog_obake_polygons_3)
};

NJS_CNK_OBJECT flying_dog_obake_chunk_object_14 = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_14.inc"
    flying_dog_obake_chunk_object_14_fields_0(&flying_dog_obake_chunk_object_14_model, NULL, &flying_dog_obake_chunk_object_13)
};

Sint16 flying_dog_obake_polygons_4[881] = {
ASSET_flying_dog_obake_polygons_4
};

CnkNormalStream99 flying_dog_obake_vertices_4 = {
ASSET_flying_dog_obake_vertices_4
};

NJS_CNK_MODEL flying_dog_obake_chunk_model_16 = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_model_16.inc"
    flying_dog_obake_chunk_model_16_fields_0((Sint32 *)&flying_dog_obake_vertices_4, flying_dog_obake_polygons_4)
};

NJS_CNK_OBJECT ghost_enemy_chunk_object_02 = {
#include "assets/boss_fdogD/ghost_enemy_chunk_object_02.inc"
    ghost_enemy_chunk_object_02_fields_0(&flying_dog_obake_chunk_model_16, &flying_dog_obake_chunk_object_14, NULL)
};

Sint16 flying_dog_obake_polygons_5[73] = {
ASSET_flying_dog_obake_polygons_5
};

CnkNormalStream15 flying_dog_obake_vertices_5 = {
ASSET_flying_dog_obake_vertices_5
};

NJS_CNK_MODEL flying_dog_obake_chunk_object_15_model = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_15_model.inc"
    flying_dog_obake_chunk_object_15_model_fields_0((Sint32 *)&flying_dog_obake_vertices_5, flying_dog_obake_polygons_5)
};

NJS_CNK_OBJECT flying_dog_obake_chunk_object_15 = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_15.inc"
    flying_dog_obake_chunk_object_15_fields_0(&flying_dog_obake_chunk_object_15_model, NULL, NULL)
};

Sint16 flying_dog_obake_polygons_6[73] = {
ASSET_flying_dog_obake_polygons_6
};

CnkNormalStream15 flying_dog_obake_vertices_6 = {
ASSET_flying_dog_obake_vertices_6
};

NJS_CNK_MODEL flying_dog_obake_chunk_object_16_model = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_16_model.inc"
    flying_dog_obake_chunk_object_16_model_fields_0((Sint32 *)&flying_dog_obake_vertices_6, flying_dog_obake_polygons_6)
};

NJS_CNK_OBJECT flying_dog_obake_chunk_object_16 = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_object_16.inc"
    flying_dog_obake_chunk_object_16_fields_0(&flying_dog_obake_chunk_object_16_model, NULL, &flying_dog_obake_chunk_object_15)
};

Sint16 flying_dog_obake_polygons_7[895] = {
ASSET_flying_dog_obake_polygons_7
};

CnkNormalStream99 flying_dog_obake_vertices_7 = {
ASSET_flying_dog_obake_vertices_7
};

NJS_CNK_MODEL flying_dog_obake_chunk_model_19 = {
#include "assets/boss_fdogD/flying_dog_obake_chunk_model_19.inc"
    flying_dog_obake_chunk_model_19_fields_0((Sint32 *)&flying_dog_obake_vertices_7, flying_dog_obake_polygons_7)
};

NJS_CNK_OBJECT ghost_enemy_chunk_object_03 = {
#include "assets/boss_fdogD/ghost_enemy_chunk_object_03.inc"
    ghost_enemy_chunk_object_03_fields_0(&flying_dog_obake_chunk_model_19, &flying_dog_obake_chunk_object_16, NULL)
};

NJS_MKEY_A flying_dog_obake_angle_keys_1[2] = {
ASSET_flying_dog_obake_angle_keys_1
};

NJS_MKEY_A flying_dog_obake_angle_keys_2[2] = {
ASSET_flying_dog_obake_angle_keys_2
};

NJS_MDATA2 flying_dog_obake_motion_tracks_1[3] = {
#include "assets/boss_fdogD/flying_dog_obake_motion_tracks_1.inc"
    { flying_dog_obake_motion_tracks_1_fields_0(NULL, NULL) },
    { flying_dog_obake_motion_tracks_1_fields_1(NULL, flying_dog_obake_angle_keys_1) },
    { flying_dog_obake_motion_tracks_1_fields_2(NULL, flying_dog_obake_angle_keys_2) },
};

NJS_MOTION ghost_enemy_motion_01 = {
#include "assets/boss_fdogD/ghost_enemy_motion_01.inc"
    ghost_enemy_motion_01_fields_0(flying_dog_obake_motion_tracks_1)
};

NJS_MKEY_A flying_dog_obake_angle_keys_3[2] = {
ASSET_flying_dog_obake_angle_keys_3
};

NJS_MKEY_A flying_dog_obake_angle_keys_4[2] = {
ASSET_flying_dog_obake_angle_keys_4
};

NJS_MDATA2 flying_dog_obake_motion_tracks_2[3] = {
#include "assets/boss_fdogD/flying_dog_obake_motion_tracks_2.inc"
    { flying_dog_obake_motion_tracks_2_fields_0(NULL, NULL) },
    { flying_dog_obake_motion_tracks_2_fields_1(NULL, flying_dog_obake_angle_keys_3) },
    { flying_dog_obake_motion_tracks_2_fields_2(NULL, flying_dog_obake_angle_keys_4) },
};

NJS_MOTION ghost_enemy_motion_02 = {
#include "assets/boss_fdogD/ghost_enemy_motion_02.inc"
    ghost_enemy_motion_02_fields_0(flying_dog_obake_motion_tracks_2)
};

#ifndef OBAKE_GHOST_VARIANTS_ONLY
NJS_MKEY_A flying_dog_obake_angle_keys_5[3] = {
ASSET_flying_dog_obake_angle_keys_5
};

NJS_MKEY_F flying_dog_obake_float_keys_1[3] = {
ASSET_flying_dog_obake_float_keys_1
};

NJS_MKEY_A flying_dog_obake_angle_keys_6[3] = {
ASSET_flying_dog_obake_angle_keys_6
};

NJS_MKEY_F flying_dog_obake_float_keys_2[3] = {
ASSET_flying_dog_obake_float_keys_2
};

NJS_MKEY_A flying_dog_obake_angle_keys_7[3] = {
ASSET_flying_dog_obake_angle_keys_7
};

NJS_MKEY_F flying_dog_obake_float_keys_3[3] = {
ASSET_flying_dog_obake_float_keys_3
};

NJS_MDATA3 flying_dog_obake_motion_tracks_3[3] = {
#include "assets/boss_fdogD/flying_dog_obake_motion_tracks_3.inc"
    { flying_dog_obake_motion_tracks_3_fields_0(NULL, flying_dog_obake_angle_keys_5, flying_dog_obake_float_keys_1) },
    { flying_dog_obake_motion_tracks_3_fields_1(NULL, flying_dog_obake_angle_keys_6, flying_dog_obake_float_keys_2) },
    { flying_dog_obake_motion_tracks_3_fields_2(NULL, flying_dog_obake_angle_keys_7, flying_dog_obake_float_keys_3) },
};

NJS_MOTION ghost_enemy_motion_03 = {
#include "assets/boss_fdogD/ghost_enemy_motion_03.inc"
    ghost_enemy_motion_03_fields_0(flying_dog_obake_motion_tracks_3)
};

NJS_MKEY_A flying_dog_obake_angle_keys_8[4] = {
ASSET_flying_dog_obake_angle_keys_8
};

NJS_MKEY_F flying_dog_obake_float_keys_4[4] = {
ASSET_flying_dog_obake_float_keys_4
};

NJS_MKEY_A flying_dog_obake_angle_keys_9[4] = {
ASSET_flying_dog_obake_angle_keys_9
};

NJS_MKEY_F flying_dog_obake_float_keys_5[4] = {
ASSET_flying_dog_obake_float_keys_5
};

NJS_MKEY_A flying_dog_obake_angle_keys_10[4] = {
ASSET_flying_dog_obake_angle_keys_10
};

NJS_MKEY_F flying_dog_obake_float_keys_6[4] = {
ASSET_flying_dog_obake_float_keys_6
};

NJS_MDATA3 flying_dog_obake_motion_tracks_4[3] = {
#include "assets/boss_fdogD/flying_dog_obake_motion_tracks_4.inc"
    { flying_dog_obake_motion_tracks_4_fields_0(NULL, flying_dog_obake_angle_keys_8, flying_dog_obake_float_keys_4) },
    { flying_dog_obake_motion_tracks_4_fields_1(NULL, flying_dog_obake_angle_keys_9, flying_dog_obake_float_keys_5) },
    { flying_dog_obake_motion_tracks_4_fields_2(NULL, flying_dog_obake_angle_keys_10, flying_dog_obake_float_keys_6) },
};

NJS_MOTION ghost_enemy_motion_04 = {
#include "assets/boss_fdogD/ghost_enemy_motion_04.inc"
    ghost_enemy_motion_04_fields_0(flying_dog_obake_motion_tracks_4)
};
#endif
