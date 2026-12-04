#include "assets/boss_fdogD/vertex_models.inc"
#include "assets/stg07D/vertex_models.inc"

#include <OBJECT/kumi_chunk_streams.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define CNK_VERTEX_INDEX(index) (index)
#define CNK_VERTEX_UV(index,u,v) (index),(u),(v)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
size_assert(CnkNormalStream37,900);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[56];
    Uint32 end;
} CnkNormalStream56;
size_assert(CnkNormalStream56,1356);

extern Sint16 shared_vertex_models_signed_halfwords_1[365];
extern CnkNormalStream42 shared_vertex_models_vertex_commands_1;
extern NJS_CNK_MODEL shared_vertex_models_chunk_model_1;
extern NJS_CNK_OBJECT shared_vertex_models_chunk_object_1;
extern Sint16 shared_vertex_models_signed_halfwords_2[401];
extern CnkNormalStream37 shared_vertex_models_vertex_commands_2;
extern NJS_CNK_MODEL shared_vertex_models_chunk_model_2;
extern NJS_CNK_OBJECT shared_vertex_models_chunk_object_2;
extern NJS_CNK_OBJECT shared_vertex_models_chunk_object_3;
extern Sint16 shared_vertex_models_signed_halfwords_3[93];
extern CnkNormalStream9 shared_vertex_models_vertex_commands_3;
extern NJS_CNK_MODEL shared_vertex_models_chunk_model_3;
extern NJS_CNK_OBJECT shared_vertex_models_chunk_object_4;
extern Sint16 shared_vertex_models_signed_halfwords_4[275];
extern CnkNormalStream24 shared_vertex_models_vertex_commands_4;
extern NJS_CNK_MODEL shared_vertex_models_chunk_model_4;
extern NJS_CNK_OBJECT shared_vertex_models_chunk_object_5;
extern Sint16 shared_vertex_models_signed_halfwords_5[597];
extern CnkNormalStream56 shared_vertex_models_vertex_commands_5;
extern NJS_CNK_MODEL shared_vertex_models_chunk_model_5;
extern NJS_CNK_OBJECT shared_vertex_models_chunk_object_6;

Sint16 shared_vertex_models_signed_halfwords_1[365] = {
ASSET_shared_vertex_models_signed_halfwords_1
};

CnkNormalStream42 shared_vertex_models_vertex_commands_1 = {
ASSET_shared_vertex_models_vertex_commands_1
};

NJS_CNK_MODEL shared_vertex_models_chunk_model_1 = {
#include "assets/boss_fdogD/shared_vertex_models_chunk_model_1.inc"
    shared_vertex_models_chunk_model_1_fields_0((Sint32*)&shared_vertex_models_vertex_commands_1, shared_vertex_models_signed_halfwords_1)
};

NJS_CNK_OBJECT shared_vertex_models_chunk_object_1 = {
#include "assets/boss_fdogD/shared_vertex_models_chunk_object_1.inc"
    shared_vertex_models_chunk_object_1_fields_0(&shared_vertex_models_chunk_model_1, NULL, NULL)
};

Sint16 shared_vertex_models_signed_halfwords_2[401] = {
ASSET_shared_vertex_models_signed_halfwords_2
};

CnkNormalStream37 shared_vertex_models_vertex_commands_2 = {
ASSET_shared_vertex_models_vertex_commands_2
};

NJS_CNK_MODEL shared_vertex_models_chunk_model_2 = {
#include "assets/boss_fdogD/shared_vertex_models_chunk_model_2.inc"
    shared_vertex_models_chunk_model_2_fields_0((Sint32*)&shared_vertex_models_vertex_commands_2, shared_vertex_models_signed_halfwords_2)
};

NJS_CNK_OBJECT shared_vertex_models_chunk_object_2 = {
#include "assets/boss_fdogD/shared_vertex_models_chunk_object_2.inc"
    shared_vertex_models_chunk_object_2_fields_0(&shared_vertex_models_chunk_model_2, NULL, &shared_vertex_models_chunk_object_1)
};

NJS_CNK_OBJECT shared_vertex_models_chunk_object_3 = {
#include "assets/boss_fdogD/shared_vertex_models_chunk_object_3.inc"
    shared_vertex_models_chunk_object_3_fields_0(NULL, NULL, &shared_vertex_models_chunk_object_2)
};

Sint16 shared_vertex_models_signed_halfwords_3[93] = {
ASSET_shared_vertex_models_signed_halfwords_3
};

CnkNormalStream9 shared_vertex_models_vertex_commands_3 = {
ASSET_shared_vertex_models_vertex_commands_3
};

NJS_CNK_MODEL shared_vertex_models_chunk_model_3 = {
#include "assets/boss_fdogD/shared_vertex_models_chunk_model_3.inc"
    shared_vertex_models_chunk_model_3_fields_0((Sint32*)&shared_vertex_models_vertex_commands_3, shared_vertex_models_signed_halfwords_3)
};

NJS_CNK_OBJECT shared_vertex_models_chunk_object_4 = {
#include "assets/boss_fdogD/shared_vertex_models_chunk_object_4.inc"
    shared_vertex_models_chunk_object_4_fields_0(&shared_vertex_models_chunk_model_3, NULL, &shared_vertex_models_chunk_object_3)
};

Sint16 shared_vertex_models_signed_halfwords_4[275] = {
ASSET_shared_vertex_models_signed_halfwords_4
};

CnkNormalStream24 shared_vertex_models_vertex_commands_4 = {
ASSET_shared_vertex_models_vertex_commands_4
};

NJS_CNK_MODEL shared_vertex_models_chunk_model_4 = {
#include "assets/boss_fdogD/shared_vertex_models_chunk_model_4.inc"
    shared_vertex_models_chunk_model_4_fields_0((Sint32*)&shared_vertex_models_vertex_commands_4, shared_vertex_models_signed_halfwords_4)
};

NJS_CNK_OBJECT shared_vertex_models_chunk_object_5 = {
#include "assets/boss_fdogD/shared_vertex_models_chunk_object_5.inc"
    shared_vertex_models_chunk_object_5_fields_0(&shared_vertex_models_chunk_model_4, NULL, &shared_vertex_models_chunk_object_4)
};

Sint16 shared_vertex_models_signed_halfwords_5[597] = {
ASSET_shared_vertex_models_signed_halfwords_5
};

CnkNormalStream56 shared_vertex_models_vertex_commands_5 = {
ASSET_shared_vertex_models_vertex_commands_5
};

NJS_CNK_MODEL shared_vertex_models_chunk_model_5 = {
#include "assets/boss_fdogD/shared_vertex_models_chunk_model_5.inc"
    shared_vertex_models_chunk_model_5_fields_0((Sint32*)&shared_vertex_models_vertex_commands_5, shared_vertex_models_signed_halfwords_5)
};

NJS_CNK_OBJECT shared_vertex_models_chunk_object_6 = {
#include "assets/boss_fdogD/shared_vertex_models_chunk_object_6.inc"
    shared_vertex_models_chunk_object_6_fields_0(&shared_vertex_models_chunk_model_5, NULL, &shared_vertex_models_chunk_object_5)
};

#undef CNK_VERTEX_UV
#undef CNK_VERTEX_INDEX
#undef CNK_COLOR32
