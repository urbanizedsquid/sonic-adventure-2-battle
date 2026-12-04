#include "assets/boss_bigfootD/object_meshes.inc"

#include <OBJECT/chunk_normal_stream11.h>
#include <OBJECT/chunk_normal_stream39.h>
#include <include/boss/boss_bigfoot/chunk_model_streams.h>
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


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[33];
    Uint32 end;
} CnkNormalStream33;
size_assert(CnkNormalStream33,804);

extern Sint16 shared_object_meshes_signed_halfwords_3[123];
extern CnkNormalStream11 shared_object_meshes_vertex_commands_3;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_2;
extern NJS_CNK_OBJECT shared_object_meshes_chunk_object_1;
extern Sint16 shared_object_meshes_signed_halfwords_4[239];
extern CnkNormalStream22 shared_object_meshes_vertex_commands_4;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_3;
extern NJS_CNK_OBJECT shared_object_meshes_chunk_object_2;
extern Sint16 shared_object_meshes_signed_halfwords_5[163];
extern CnkNormalStream12 shared_object_meshes_vertex_commands_5;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_4;
extern NJS_CNK_OBJECT shared_object_meshes_chunk_object_3;
extern Sint16 shared_object_meshes_signed_halfwords_6[287];
extern CnkNormalStream33 shared_object_meshes_vertex_commands_6;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_5;
extern NJS_CNK_OBJECT shared_object_meshes_chunk_object_4;
extern Sint16 shared_object_meshes_signed_halfwords_7[93];
extern CnkNormalStream14 shared_object_meshes_vertex_commands_7;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_6;
extern NJS_CNK_OBJECT shared_object_meshes_chunk_object_5;
extern Sint16 shared_object_meshes_signed_halfwords_8[141];
extern CnkNormalStream12 shared_object_meshes_vertex_commands_8;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_7;
extern NJS_CNK_OBJECT shared_object_meshes_chunk_object_6;
extern Sint16 shared_object_meshes_signed_halfwords_9[123];
extern CnkNormalStream11 shared_object_meshes_vertex_commands_9;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_8;
extern NJS_CNK_OBJECT shared_object_meshes_chunk_object_7;
extern Sint16 shared_object_meshes_signed_halfwords_10[239];
extern CnkNormalStream22 shared_object_meshes_vertex_commands_10;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_9;
extern NJS_CNK_OBJECT shared_object_meshes_chunk_object_8;
extern Sint16 shared_object_meshes_signed_halfwords_11[163];
extern CnkNormalStream12 shared_object_meshes_vertex_commands_11;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_10;
extern NJS_CNK_OBJECT shared_object_meshes_chunk_object_9;
extern Sint16 shared_object_meshes_signed_halfwords_12[245];
extern CnkNormalStream39 shared_object_meshes_vertex_commands_12;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_11;
extern NJS_CNK_OBJECT shared_object_meshes_chunk_object_10;
extern Sint16 shared_object_meshes_signed_halfwords_13[135];
extern CnkNormalStream12 shared_object_meshes_vertex_commands_13;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_12;
extern NJS_CNK_OBJECT shared_object_meshes_chunk_object_11;
extern Sint16 shared_object_meshes_signed_halfwords_14[251];
extern CnkNormalStream31 shared_object_meshes_vertex_commands_14;
extern NJS_CNK_MODEL shared_object_meshes_chunk_model_13;

Sint16 shared_object_meshes_signed_halfwords_3[123] = {
ASSET_shared_object_meshes_signed_halfwords_3
};

CnkNormalStream11 shared_object_meshes_vertex_commands_3 = {
ASSET_shared_object_meshes_vertex_commands_3
};

NJS_CNK_MODEL shared_object_meshes_chunk_model_2 = {
#include "assets/boss_bigfootD/shared_object_meshes_chunk_model_2.inc"
    shared_object_meshes_chunk_model_2_fields_0((Sint32*)&shared_object_meshes_vertex_commands_3, shared_object_meshes_signed_halfwords_3)
};

NJS_CNK_OBJECT shared_object_meshes_chunk_object_1 = {
#include "assets/boss_bigfootD/shared_object_meshes_chunk_object_1.inc"
    shared_object_meshes_chunk_object_1_fields_0(&shared_object_meshes_chunk_model_2, NULL, NULL)
};

Sint16 shared_object_meshes_signed_halfwords_4[239] = {
ASSET_shared_object_meshes_signed_halfwords_4
};

CnkNormalStream22 shared_object_meshes_vertex_commands_4 = {
ASSET_shared_object_meshes_vertex_commands_4
};

NJS_CNK_MODEL shared_object_meshes_chunk_model_3 = {
#include "assets/boss_bigfootD/shared_object_meshes_chunk_model_3.inc"
    shared_object_meshes_chunk_model_3_fields_0((Sint32*)&shared_object_meshes_vertex_commands_4, shared_object_meshes_signed_halfwords_4)
};

NJS_CNK_OBJECT shared_object_meshes_chunk_object_2 = {
#include "assets/boss_bigfootD/shared_object_meshes_chunk_object_2.inc"
    shared_object_meshes_chunk_object_2_fields_0(&shared_object_meshes_chunk_model_3, &shared_object_meshes_chunk_object_1, NULL)
};

Sint16 shared_object_meshes_signed_halfwords_5[163] = {
ASSET_shared_object_meshes_signed_halfwords_5
};

CnkNormalStream12 shared_object_meshes_vertex_commands_5 = {
ASSET_shared_object_meshes_vertex_commands_5
};

NJS_CNK_MODEL shared_object_meshes_chunk_model_4 = {
#include "assets/boss_bigfootD/shared_object_meshes_chunk_model_4.inc"
    shared_object_meshes_chunk_model_4_fields_0((Sint32*)&shared_object_meshes_vertex_commands_5, shared_object_meshes_signed_halfwords_5)
};

NJS_CNK_OBJECT shared_object_meshes_chunk_object_3 = {
#include "assets/boss_bigfootD/shared_object_meshes_chunk_object_3.inc"
    shared_object_meshes_chunk_object_3_fields_0(&shared_object_meshes_chunk_model_4, &shared_object_meshes_chunk_object_2, NULL)
};

Sint16 shared_object_meshes_signed_halfwords_6[287] = {
ASSET_shared_object_meshes_signed_halfwords_6
};

CnkNormalStream33 shared_object_meshes_vertex_commands_6 = {
ASSET_shared_object_meshes_vertex_commands_6
};

NJS_CNK_MODEL shared_object_meshes_chunk_model_5 = {
#include "assets/boss_bigfootD/shared_object_meshes_chunk_model_5.inc"
    shared_object_meshes_chunk_model_5_fields_0((Sint32*)&shared_object_meshes_vertex_commands_6, shared_object_meshes_signed_halfwords_6)
};

NJS_CNK_OBJECT shared_object_meshes_chunk_object_4 = {
#include "assets/boss_bigfootD/shared_object_meshes_chunk_object_4.inc"
    shared_object_meshes_chunk_object_4_fields_0(&shared_object_meshes_chunk_model_5, NULL, NULL)
};

Sint16 shared_object_meshes_signed_halfwords_7[93] = {
ASSET_shared_object_meshes_signed_halfwords_7
};

CnkNormalStream14 shared_object_meshes_vertex_commands_7 = {
ASSET_shared_object_meshes_vertex_commands_7
};

NJS_CNK_MODEL shared_object_meshes_chunk_model_6 = {
#include "assets/boss_bigfootD/shared_object_meshes_chunk_model_6.inc"
    shared_object_meshes_chunk_model_6_fields_0((Sint32*)&shared_object_meshes_vertex_commands_7, shared_object_meshes_signed_halfwords_7)
};

NJS_CNK_OBJECT shared_object_meshes_chunk_object_5 = {
#include "assets/boss_bigfootD/shared_object_meshes_chunk_object_5.inc"
    shared_object_meshes_chunk_object_5_fields_0(&shared_object_meshes_chunk_model_6, &shared_object_meshes_chunk_object_4, NULL)
};

Sint16 shared_object_meshes_signed_halfwords_8[141] = {
ASSET_shared_object_meshes_signed_halfwords_8
};

CnkNormalStream12 shared_object_meshes_vertex_commands_8 = {
ASSET_shared_object_meshes_vertex_commands_8
};

NJS_CNK_MODEL shared_object_meshes_chunk_model_7 = {
#include "assets/boss_bigfootD/shared_object_meshes_chunk_model_7.inc"
    shared_object_meshes_chunk_model_7_fields_0((Sint32*)&shared_object_meshes_vertex_commands_8, shared_object_meshes_signed_halfwords_8)
};

NJS_CNK_OBJECT shared_object_meshes_chunk_object_6 = {
#include "assets/boss_bigfootD/shared_object_meshes_chunk_object_6.inc"
    shared_object_meshes_chunk_object_6_fields_0(&shared_object_meshes_chunk_model_7, &shared_object_meshes_chunk_object_5, &shared_object_meshes_chunk_object_3)
};

Sint16 shared_object_meshes_signed_halfwords_9[123] = {
ASSET_shared_object_meshes_signed_halfwords_9
};

CnkNormalStream11 shared_object_meshes_vertex_commands_9 = {
ASSET_shared_object_meshes_vertex_commands_9
};

NJS_CNK_MODEL shared_object_meshes_chunk_model_8 = {
#include "assets/boss_bigfootD/shared_object_meshes_chunk_model_8.inc"
    shared_object_meshes_chunk_model_8_fields_0((Sint32*)&shared_object_meshes_vertex_commands_9, shared_object_meshes_signed_halfwords_9)
};

NJS_CNK_OBJECT shared_object_meshes_chunk_object_7 = {
#include "assets/boss_bigfootD/shared_object_meshes_chunk_object_7.inc"
    shared_object_meshes_chunk_object_7_fields_0(&shared_object_meshes_chunk_model_8, NULL, NULL)
};

Sint16 shared_object_meshes_signed_halfwords_10[239] = {
ASSET_shared_object_meshes_signed_halfwords_10
};

CnkNormalStream22 shared_object_meshes_vertex_commands_10 = {
ASSET_shared_object_meshes_vertex_commands_10
};

NJS_CNK_MODEL shared_object_meshes_chunk_model_9 = {
#include "assets/boss_bigfootD/shared_object_meshes_chunk_model_9.inc"
    shared_object_meshes_chunk_model_9_fields_0((Sint32*)&shared_object_meshes_vertex_commands_10, shared_object_meshes_signed_halfwords_10)
};

NJS_CNK_OBJECT shared_object_meshes_chunk_object_8 = {
#include "assets/boss_bigfootD/shared_object_meshes_chunk_object_8.inc"
    shared_object_meshes_chunk_object_8_fields_0(&shared_object_meshes_chunk_model_9, &shared_object_meshes_chunk_object_7, NULL)
};

Sint16 shared_object_meshes_signed_halfwords_11[163] = {
ASSET_shared_object_meshes_signed_halfwords_11
};

CnkNormalStream12 shared_object_meshes_vertex_commands_11 = {
ASSET_shared_object_meshes_vertex_commands_11
};

NJS_CNK_MODEL shared_object_meshes_chunk_model_10 = {
#include "assets/boss_bigfootD/shared_object_meshes_chunk_model_10.inc"
    shared_object_meshes_chunk_model_10_fields_0((Sint32*)&shared_object_meshes_vertex_commands_11, shared_object_meshes_signed_halfwords_11)
};

NJS_CNK_OBJECT shared_object_meshes_chunk_object_9 = {
#include "assets/boss_bigfootD/shared_object_meshes_chunk_object_9.inc"
    shared_object_meshes_chunk_object_9_fields_0(&shared_object_meshes_chunk_model_10, &shared_object_meshes_chunk_object_8, &shared_object_meshes_chunk_object_6)
};

Sint16 shared_object_meshes_signed_halfwords_12[245] = {
ASSET_shared_object_meshes_signed_halfwords_12
};

CnkNormalStream39 shared_object_meshes_vertex_commands_12 = {
ASSET_shared_object_meshes_vertex_commands_12
};

NJS_CNK_MODEL shared_object_meshes_chunk_model_11 = {
#include "assets/boss_bigfootD/shared_object_meshes_chunk_model_11.inc"
    shared_object_meshes_chunk_model_11_fields_0((Sint32*)&shared_object_meshes_vertex_commands_12, shared_object_meshes_signed_halfwords_12)
};

NJS_CNK_OBJECT shared_object_meshes_chunk_object_10 = {
#include "assets/boss_bigfootD/shared_object_meshes_chunk_object_10.inc"
    shared_object_meshes_chunk_object_10_fields_0(&shared_object_meshes_chunk_model_11, NULL, NULL)
};

Sint16 shared_object_meshes_signed_halfwords_13[135] = {
ASSET_shared_object_meshes_signed_halfwords_13
};

CnkNormalStream12 shared_object_meshes_vertex_commands_13 = {
ASSET_shared_object_meshes_vertex_commands_13
};

NJS_CNK_MODEL shared_object_meshes_chunk_model_12 = {
#include "assets/boss_bigfootD/shared_object_meshes_chunk_model_12.inc"
    shared_object_meshes_chunk_model_12_fields_0((Sint32*)&shared_object_meshes_vertex_commands_13, shared_object_meshes_signed_halfwords_13)
};

NJS_CNK_OBJECT shared_object_meshes_chunk_object_11 = {
#include "assets/boss_bigfootD/shared_object_meshes_chunk_object_11.inc"
    shared_object_meshes_chunk_object_11_fields_0(&shared_object_meshes_chunk_model_12, &shared_object_meshes_chunk_object_10, &shared_object_meshes_chunk_object_9)
};

Sint16 shared_object_meshes_signed_halfwords_14[251] = {
ASSET_shared_object_meshes_signed_halfwords_14
};

CnkNormalStream31 shared_object_meshes_vertex_commands_14 = {
ASSET_shared_object_meshes_vertex_commands_14
};

NJS_CNK_MODEL shared_object_meshes_chunk_model_13 = {
#include "assets/boss_bigfootD/shared_object_meshes_chunk_model_13.inc"
    shared_object_meshes_chunk_model_13_fields_0((Sint32*)&shared_object_meshes_vertex_commands_14, shared_object_meshes_signed_halfwords_14)
};
