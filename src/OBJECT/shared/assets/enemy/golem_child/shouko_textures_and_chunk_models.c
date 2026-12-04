#include "assets/boss_bigbogyD/f020_models.inc"

#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"

#include <OBJECT/chunk_geometry.h>



size_assert(CnkNormalVertex, 24);

typedef struct CnkNormalStream71 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[71];
    Uint32 end;
} CnkNormalStream71;
size_assert(CnkNormalStream71, 1716);

typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct CnkNormalStream26 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26, 636);

typedef struct CnkNormalStream20 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
size_assert(CnkNormalStream20, 492);

typedef struct CnkNormalStream76 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[76];
    Uint32 end;
} CnkNormalStream76;
size_assert(CnkNormalStream76, 1836);

typedef struct CnkPositionStream25 {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[25];
    Uint32 end;
} CnkPositionStream25;
size_assert(CnkPositionStream25, 312);

extern char shared_f020_models_enemy_01_label[9];
extern char shared_f020_models_gun_logo001_label[12];
extern char shared_f020_models_airforce_label[9];
extern char shared_f020_models_logo_label[5];
extern NJS_TEXNAME shared_f020_models_texture_names[4];
extern NJS_TEXLIST enemy_shouko_texture_list;
extern Sint16 shared_stage_resource_signed_halfwords_bank_12[508];
extern CnkNormalStream71 shared_f020_models_vertex_commands_1;
extern NJS_CNK_MODEL shared_models_chunk_model_1;
extern NJS_CNK_OBJECT shared_models_chunk_object_1;
extern Sint16 shared_stage_resource_signed_halfwords_bank_13[112];
extern CnkNormalStream16 shared_f020_models_vertex_commands_2;
extern NJS_CNK_MODEL shared_models_chunk_model_2;
extern NJS_CNK_OBJECT shared_models_chunk_object_2;
extern Sint16 shared_stage_resource_signed_halfwords_bank_14[112];
extern CnkNormalStream16 shared_f020_models_vertex_commands_3;
extern NJS_CNK_MODEL shared_models_chunk_model_3;
extern NJS_CNK_OBJECT shared_models_chunk_object_3;
extern Sint16 shared_stage_resource_signed_halfwords_bank_15[296];
extern CnkNormalStream26 shared_f020_models_vertex_commands_4;
extern NJS_CNK_MODEL shared_models_chunk_model_4;
extern NJS_CNK_OBJECT shared_models_chunk_object_4;
extern Sint16 shared_stage_resource_signed_halfwords_bank_16[166];
extern CnkNormalStream20 shared_f020_models_vertex_commands_5;
extern NJS_CNK_MODEL shared_models_chunk_model_5;
extern NJS_CNK_OBJECT shared_models_chunk_object_5;
extern Sint16 shared_stage_resource_signed_halfwords_bank_17[296];
extern CnkNormalStream26 shared_f020_models_vertex_commands_6;
extern NJS_CNK_MODEL shared_models_chunk_model_6;
extern NJS_CNK_OBJECT shared_models_chunk_object_6;
extern Sint16 shared_stage_resource_signed_halfwords_bank_18[758];
extern CnkNormalStream76 shared_f020_models_vertex_commands_7;
extern NJS_CNK_MODEL shared_models_chunk_model_7;
extern NJS_CNK_OBJECT enemy_shouko_chunk_object_01;
extern Sint16 shared_stage_resource_signed_halfwords_bank_19[150];
extern CnkNormalStream26 shared_f020_models_vertex_commands_8;
extern NJS_CNK_MODEL shared_models_chunk_model_8;
extern NJS_CNK_OBJECT enemy_shouko_chunk_object_02;
extern Sint16 shared_stage_resource_signed_halfwords_bank_20[144];
extern CnkPositionStream25 shared_f020_models_vertex_commands_9;
extern NJS_CNK_MODEL shared_models_chunk_model_9;
extern NJS_CNK_OBJECT enemy_shouko_chunk_object_03;

/* Texture name. */
char shared_f020_models_enemy_01_label[9] = {
ASSET_shared_f020_models_enemy_01_label
};

/* Texture name. */
char shared_f020_models_gun_logo001_label[12] = {
ASSET_shared_f020_models_gun_logo001_label
};

/* Texture name. */
char shared_f020_models_airforce_label[9] = {
ASSET_shared_f020_models_airforce_label
};

/* Texture name. */
char shared_f020_models_logo_label[5] = {
ASSET_shared_f020_models_logo_label
};

/* Texture names. */
NJS_TEXNAME shared_f020_models_texture_names[4] = {
#include "assets/boss_bigbogyD/shared_f020_models_texture_names.inc"
    { shared_f020_models_texture_names_fields_0(shared_f020_models_enemy_01_label) },
    { shared_f020_models_texture_names_fields_1(shared_f020_models_gun_logo001_label) },
    { shared_f020_models_texture_names_fields_2(shared_f020_models_airforce_label) },
    { shared_f020_models_texture_names_fields_3(shared_f020_models_logo_label) },
};

/* Texture list. */
NJS_TEXLIST enemy_shouko_texture_list = {
#include "assets/boss_bigbogyD/enemy_shouko_texture_list.inc"
    enemy_shouko_texture_list_fields_0(shared_f020_models_texture_names)
};

/* Chunk polygon commands. */
Sint16 shared_stage_resource_signed_halfwords_bank_12[508] = {
ASSET_shared_stage_resource_signed_halfwords_bank_12
};

/* Chunk vertex commands. */
CnkNormalStream71 shared_f020_models_vertex_commands_1 = {
ASSET_shared_f020_models_vertex_commands_1
};

/* Chunk model. */
NJS_CNK_MODEL shared_models_chunk_model_1 = {
#include "assets/boss_bigbogyD/shared_f020_models_chunk_model_1.inc"
    shared_f020_models_chunk_model_1_fields_0((Sint32*)&shared_f020_models_vertex_commands_1, shared_stage_resource_signed_halfwords_bank_12)
};

/* Chunk object. */
NJS_CNK_OBJECT shared_models_chunk_object_1 = {
#include "assets/boss_bigbogyD/shared_f020_models_chunk_object_1.inc"
    shared_f020_models_chunk_object_1_fields_0(&shared_models_chunk_model_1, NULL, NULL)
};

/* Chunk polygon commands. */
Sint16 shared_stage_resource_signed_halfwords_bank_13[112] = {
ASSET_shared_stage_resource_signed_halfwords_bank_13
};

/* Chunk vertex commands. */
CnkNormalStream16 shared_f020_models_vertex_commands_2 = {
ASSET_shared_f020_models_vertex_commands_2
};

/* Chunk model. */
NJS_CNK_MODEL shared_models_chunk_model_2 = {
#include "assets/boss_bigbogyD/shared_f020_models_chunk_model_2.inc"
    shared_f020_models_chunk_model_2_fields_0((Sint32*)&shared_f020_models_vertex_commands_2, shared_stage_resource_signed_halfwords_bank_13)
};

/* Chunk object. */
NJS_CNK_OBJECT shared_models_chunk_object_2 = {
#include "assets/boss_bigbogyD/shared_f020_models_chunk_object_2.inc"
    shared_f020_models_chunk_object_2_fields_0(&shared_models_chunk_model_2, NULL, &shared_models_chunk_object_1)
};

/* Chunk polygon commands. */
Sint16 shared_stage_resource_signed_halfwords_bank_14[112] = {
ASSET_shared_stage_resource_signed_halfwords_bank_14
};

/* Chunk vertex commands. */
CnkNormalStream16 shared_f020_models_vertex_commands_3 = {
ASSET_shared_f020_models_vertex_commands_3
};

/* Chunk model. */
NJS_CNK_MODEL shared_models_chunk_model_3 = {
#include "assets/boss_bigbogyD/shared_f020_models_chunk_model_3.inc"
    shared_f020_models_chunk_model_3_fields_0((Sint32*)&shared_f020_models_vertex_commands_3, shared_stage_resource_signed_halfwords_bank_14)
};

/* Chunk object. */
NJS_CNK_OBJECT shared_models_chunk_object_3 = {
#include "assets/boss_bigbogyD/shared_f020_models_chunk_object_3.inc"
    shared_f020_models_chunk_object_3_fields_0(&shared_models_chunk_model_3, NULL, &shared_models_chunk_object_2)
};

/* Chunk polygon commands. */
Sint16 shared_stage_resource_signed_halfwords_bank_15[296] = {
ASSET_shared_stage_resource_signed_halfwords_bank_15
};

/* Chunk vertex commands. */
CnkNormalStream26 shared_f020_models_vertex_commands_4 = {
ASSET_shared_f020_models_vertex_commands_4
};

/* Chunk model. */
NJS_CNK_MODEL shared_models_chunk_model_4 = {
#include "assets/boss_bigbogyD/shared_f020_models_chunk_model_4.inc"
    shared_f020_models_chunk_model_4_fields_0((Sint32*)&shared_f020_models_vertex_commands_4, shared_stage_resource_signed_halfwords_bank_15)
};

/* Chunk object. */
NJS_CNK_OBJECT shared_models_chunk_object_4 = {
#include "assets/boss_bigbogyD/shared_f020_models_chunk_object_4.inc"
    shared_f020_models_chunk_object_4_fields_0(&shared_models_chunk_model_4, NULL, &shared_models_chunk_object_3)
};

/* Chunk polygon commands. */
Sint16 shared_stage_resource_signed_halfwords_bank_16[166] = {
ASSET_shared_stage_resource_signed_halfwords_bank_16
};

/* Chunk vertex commands. */
CnkNormalStream20 shared_f020_models_vertex_commands_5 = {
ASSET_shared_f020_models_vertex_commands_5
};

/* Chunk model. */
NJS_CNK_MODEL shared_models_chunk_model_5 = {
#include "assets/boss_bigbogyD/shared_f020_models_chunk_model_5.inc"
    shared_f020_models_chunk_model_5_fields_0((Sint32*)&shared_f020_models_vertex_commands_5, shared_stage_resource_signed_halfwords_bank_16)
};

/* Chunk object. */
NJS_CNK_OBJECT shared_models_chunk_object_5 = {
#include "assets/boss_bigbogyD/shared_f020_models_chunk_object_5.inc"
    shared_f020_models_chunk_object_5_fields_0(&shared_models_chunk_model_5, NULL, &shared_models_chunk_object_4)
};

/* Chunk polygon commands. */
Sint16 shared_stage_resource_signed_halfwords_bank_17[296] = {
ASSET_shared_stage_resource_signed_halfwords_bank_17
};

/* Chunk vertex commands. */
CnkNormalStream26 shared_f020_models_vertex_commands_6 = {
ASSET_shared_f020_models_vertex_commands_6
};

/* Chunk model. */
NJS_CNK_MODEL shared_models_chunk_model_6 = {
#include "assets/boss_bigbogyD/shared_f020_models_chunk_model_6.inc"
    shared_f020_models_chunk_model_6_fields_0((Sint32*)&shared_f020_models_vertex_commands_6, shared_stage_resource_signed_halfwords_bank_17)
};

/* Chunk object. */
NJS_CNK_OBJECT shared_models_chunk_object_6 = {
#include "assets/boss_bigbogyD/shared_f020_models_chunk_object_6.inc"
    shared_f020_models_chunk_object_6_fields_0(&shared_models_chunk_model_6, NULL, &shared_models_chunk_object_5)
};

/* Chunk polygon commands. */
Sint16 shared_stage_resource_signed_halfwords_bank_18[758] = {
ASSET_shared_stage_resource_signed_halfwords_bank_18
};

/* Chunk vertex commands. */
CnkNormalStream76 shared_f020_models_vertex_commands_7 = {
ASSET_shared_f020_models_vertex_commands_7
};

/* Chunk model. */
NJS_CNK_MODEL shared_models_chunk_model_7 = {
#include "assets/boss_bigbogyD/shared_f020_models_chunk_model_7.inc"
    shared_f020_models_chunk_model_7_fields_0((Sint32*)&shared_f020_models_vertex_commands_7, shared_stage_resource_signed_halfwords_bank_18)
};

/* Chunk object. */
NJS_CNK_OBJECT enemy_shouko_chunk_object_01 = {
#include "assets/boss_bigbogyD/enemy_shouko_chunk_object_01.inc"
    enemy_shouko_chunk_object_01_fields_0(&shared_models_chunk_model_7, &shared_models_chunk_object_6, NULL)
};

/* Chunk polygon commands. */
Sint16 shared_stage_resource_signed_halfwords_bank_19[150] = {
ASSET_shared_stage_resource_signed_halfwords_bank_19
};

/* Chunk vertex commands. */
CnkNormalStream26 shared_f020_models_vertex_commands_8 = {
ASSET_shared_f020_models_vertex_commands_8
};

/* Chunk model. */
NJS_CNK_MODEL shared_models_chunk_model_8 = {
#include "assets/boss_bigbogyD/shared_f020_models_chunk_model_8.inc"
    shared_f020_models_chunk_model_8_fields_0((Sint32*)&shared_f020_models_vertex_commands_8, shared_stage_resource_signed_halfwords_bank_19)
};

/* Chunk object. */
NJS_CNK_OBJECT enemy_shouko_chunk_object_02 = {
#include "assets/boss_bigbogyD/enemy_shouko_chunk_object_02.inc"
    enemy_shouko_chunk_object_02_fields_0(&shared_models_chunk_model_8, NULL, NULL)
};

/* Chunk polygon commands. */
Sint16 shared_stage_resource_signed_halfwords_bank_20[144] = {
ASSET_shared_stage_resource_signed_halfwords_bank_20
};

/* Chunk vertex commands. */
CnkPositionStream25 shared_f020_models_vertex_commands_9 = {
ASSET_shared_f020_models_vertex_commands_9
};

/* Chunk model. */
NJS_CNK_MODEL shared_models_chunk_model_9 = {
#include "assets/boss_bigbogyD/shared_f020_models_chunk_model_9.inc"
    shared_f020_models_chunk_model_9_fields_0((Sint32*)&shared_f020_models_vertex_commands_9, shared_stage_resource_signed_halfwords_bank_20)
};

/* Chunk object. */
NJS_CNK_OBJECT enemy_shouko_chunk_object_03 = {
#include "assets/boss_bigbogyD/enemy_shouko_chunk_object_03.inc"
    enemy_shouko_chunk_object_03_fields_0(&shared_models_chunk_model_9, NULL, NULL)
};
