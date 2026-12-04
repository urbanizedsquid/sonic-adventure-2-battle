#include "assets/Boss_GolemED/path_bomber_and_path.inc"
#include "assets/stg23D/path_bomber_and_path.inc"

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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char shared_stage_resource_enemy_01_text_bank[9];
extern char shared_stage_resource_gun_logo001_text_bank[12];

char shared_stage_resource_enemy_01_text_bank[9] __attribute__((aligned(4))) = "enemy_01";

char shared_stage_resource_gun_logo001_text_bank[12] __attribute__((aligned(4))) = "gun_logo001";

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */












/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */










#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[71];
    Uint32 end;
} CnkNormalStream71;
typedef char CheckSize_CnkNormalStream71[(sizeof(CnkNormalStream71)==1716)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16)==396)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
typedef char CheckSize_CnkNormalStream26[(sizeof(CnkNormalStream26)==636)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
typedef char CheckSize_CnkNormalStream20[(sizeof(CnkNormalStream20)==492)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[76];
    Uint32 end;
} CnkNormalStream76;
typedef char CheckSize_CnkNormalStream76[(sizeof(CnkNormalStream76)==1836)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[25];
    Uint32 end;
} CnkPositionStream25;
typedef char CheckSize_CnkPositionStream25[(sizeof(CnkPositionStream25)==312)?1:-1];
extern char shared_stage_resource_airforce_text_bank[9];
extern char shared_stage_resource_logo_text_bank[5];
extern NJS_TEXNAME shared_stage_resource_texture_names_bank[4];
extern NJS_TEXLIST enemy_shouko_texture_list;
extern Sint16 shared_stage_resource_signed_halfwords_bank_1[508];
extern CnkNormalStream71 shared_stage_resource_cnk_normal_stream71_records_bank;
extern NJS_CNK_MODEL shared_path_bomber_model_and_path_lists_chunk_models_1;
extern NJS_CNK_OBJECT shared_stage_resource_chunk_objects_bank_1;
extern Sint16 shared_stage_resource_signed_halfwords_bank_2[112];
extern CnkNormalStream16 shared_stage_resource_cnk_normal_stream16_records_bank_1;
extern NJS_CNK_MODEL shared_path_bomber_model_and_path_lists_chunk_models_2;
extern NJS_CNK_OBJECT shared_stage_resource_chunk_objects_bank_2;
extern Sint16 shared_stage_resource_signed_halfwords_bank_3[112];
extern CnkNormalStream16 shared_stage_resource_cnk_normal_stream16_records_bank_2;
extern NJS_CNK_MODEL shared_path_bomber_model_and_path_lists_chunk_models_3;
extern NJS_CNK_OBJECT shared_stage_resource_chunk_objects_bank_3;
extern Sint16 shared_stage_resource_signed_halfwords_bank_4[296];
extern CnkNormalStream26 shared_stage_resource_cnk_normal_stream26_records_bank_1;
extern NJS_CNK_MODEL shared_path_bomber_model_and_path_lists_chunk_models_4;
extern NJS_CNK_OBJECT shared_stage_resource_chunk_objects_bank_4;
extern Sint16 shared_stage_resource_signed_halfwords_bank_5[166];
extern CnkNormalStream20 shared_stage_resource_cnk_normal_stream20_records_bank;
extern NJS_CNK_MODEL shared_path_bomber_model_and_path_lists_chunk_models_5;
extern NJS_CNK_OBJECT shared_stage_resource_chunk_objects_bank_5;
extern Sint16 shared_stage_resource_signed_halfwords_bank_6[296];
extern CnkNormalStream26 shared_stage_resource_cnk_normal_stream26_records_bank_2;
extern NJS_CNK_MODEL shared_path_bomber_model_and_path_lists_chunk_models_6;
extern NJS_CNK_OBJECT shared_stage_resource_chunk_objects_bank_6;
extern Sint16 shared_stage_resource_signed_halfwords_bank_7[758];
extern CnkNormalStream76 shared_stage_resource_cnk_normal_stream76_records_bank;
extern NJS_CNK_MODEL shared_path_bomber_model_and_path_lists_chunk_models_7;
extern NJS_CNK_OBJECT enemy_shouko_chunk_object_01;
extern Sint16 shared_stage_resource_signed_halfwords_bank_8[150];
extern CnkNormalStream26 shared_stage_resource_cnk_normal_stream26_records_bank_3;
extern NJS_CNK_MODEL shared_stage_resource_chunk_models_bank_1;
extern NJS_CNK_OBJECT enemy_shouko_chunk_object_02;
extern Sint16 shared_stage_resource_signed_halfwords_bank_9[144];
extern CnkPositionStream25 shared_stage_resource_cnk_position_stream25_records_bank;
extern NJS_CNK_MODEL shared_stage_resource_chunk_models_bank_2;
extern NJS_CNK_OBJECT enemy_shouko_chunk_object_03;

char shared_stage_resource_airforce_text_bank[9] __attribute__((aligned(4))) = "airforce";

char shared_stage_resource_logo_text_bank[5] __attribute__((aligned(4))) = "logo";

NJS_TEXNAME shared_stage_resource_texture_names_bank[4] = {
#include "assets/Boss_GolemED/shared_stage_resource_texture_names_bank.inc"
    { shared_stage_resource_texture_names_bank_fields_0(shared_stage_resource_enemy_01_text_bank) },
    { shared_stage_resource_texture_names_bank_fields_1(shared_stage_resource_gun_logo001_text_bank) },
    { shared_stage_resource_texture_names_bank_fields_2(shared_stage_resource_airforce_text_bank) },
    { shared_stage_resource_texture_names_bank_fields_3(shared_stage_resource_logo_text_bank) },
};

NJS_TEXLIST enemy_shouko_texture_list = {
#include "assets/Boss_GolemED/enemy_shouko_texture_list.inc"
    enemy_shouko_texture_list_fields_0(shared_stage_resource_texture_names_bank)
};

Sint16 shared_stage_resource_signed_halfwords_bank_1[508] = {
ASSET_shared_stage_resource_signed_halfwords_bank_1
};

CnkNormalStream71 shared_stage_resource_cnk_normal_stream71_records_bank = {
ASSET_shared_stage_resource_cnk_normal_stream71_records_bank
};

NJS_CNK_MODEL shared_path_bomber_model_and_path_lists_chunk_models_1 = {
#include "assets/Boss_GolemED/shared_path_bomber_model_and_path_lists_chunk_models_1.inc"
    shared_path_bomber_model_and_path_lists_chunk_models_1_fields_0((Sint32*)&shared_stage_resource_cnk_normal_stream71_records_bank, shared_stage_resource_signed_halfwords_bank_1)
};

NJS_CNK_OBJECT shared_stage_resource_chunk_objects_bank_1 = {
#include "assets/Boss_GolemED/shared_stage_resource_chunk_objects_bank_1.inc"
    shared_stage_resource_chunk_objects_bank_1_fields_0(&shared_path_bomber_model_and_path_lists_chunk_models_1, NULL, NULL)
};

Sint16 shared_stage_resource_signed_halfwords_bank_2[112] = {
ASSET_shared_stage_resource_signed_halfwords_bank_2
};

CnkNormalStream16 shared_stage_resource_cnk_normal_stream16_records_bank_1 = {
ASSET_shared_stage_resource_cnk_normal_stream16_records_bank_1
};

NJS_CNK_MODEL shared_path_bomber_model_and_path_lists_chunk_models_2 = {
#include "assets/Boss_GolemED/shared_path_bomber_model_and_path_lists_chunk_models_2.inc"
    shared_path_bomber_model_and_path_lists_chunk_models_2_fields_0((Sint32*)&shared_stage_resource_cnk_normal_stream16_records_bank_1, shared_stage_resource_signed_halfwords_bank_2)
};

NJS_CNK_OBJECT shared_stage_resource_chunk_objects_bank_2 = {
#include "assets/Boss_GolemED/shared_stage_resource_chunk_objects_bank_2.inc"
    shared_stage_resource_chunk_objects_bank_2_fields_0(&shared_path_bomber_model_and_path_lists_chunk_models_2, NULL, &shared_stage_resource_chunk_objects_bank_1)
};

Sint16 shared_stage_resource_signed_halfwords_bank_3[112] = {
ASSET_shared_stage_resource_signed_halfwords_bank_3
};

CnkNormalStream16 shared_stage_resource_cnk_normal_stream16_records_bank_2 = {
ASSET_shared_stage_resource_cnk_normal_stream16_records_bank_2
};

NJS_CNK_MODEL shared_path_bomber_model_and_path_lists_chunk_models_3 = {
#include "assets/Boss_GolemED/shared_path_bomber_model_and_path_lists_chunk_models_3.inc"
    shared_path_bomber_model_and_path_lists_chunk_models_3_fields_0((Sint32*)&shared_stage_resource_cnk_normal_stream16_records_bank_2, shared_stage_resource_signed_halfwords_bank_3)
};

NJS_CNK_OBJECT shared_stage_resource_chunk_objects_bank_3 = {
#include "assets/Boss_GolemED/shared_stage_resource_chunk_objects_bank_3.inc"
    shared_stage_resource_chunk_objects_bank_3_fields_0(&shared_path_bomber_model_and_path_lists_chunk_models_3, NULL, &shared_stage_resource_chunk_objects_bank_2)
};

Sint16 shared_stage_resource_signed_halfwords_bank_4[296] = {
ASSET_shared_stage_resource_signed_halfwords_bank_4
};

CnkNormalStream26 shared_stage_resource_cnk_normal_stream26_records_bank_1 = {
ASSET_shared_stage_resource_cnk_normal_stream26_records_bank_1
};

NJS_CNK_MODEL shared_path_bomber_model_and_path_lists_chunk_models_4 = {
#include "assets/Boss_GolemED/shared_path_bomber_model_and_path_lists_chunk_models_4.inc"
    shared_path_bomber_model_and_path_lists_chunk_models_4_fields_0((Sint32*)&shared_stage_resource_cnk_normal_stream26_records_bank_1, shared_stage_resource_signed_halfwords_bank_4)
};

NJS_CNK_OBJECT shared_stage_resource_chunk_objects_bank_4 = {
#include "assets/Boss_GolemED/shared_stage_resource_chunk_objects_bank_4.inc"
    shared_stage_resource_chunk_objects_bank_4_fields_0(&shared_path_bomber_model_and_path_lists_chunk_models_4, NULL, &shared_stage_resource_chunk_objects_bank_3)
};

Sint16 shared_stage_resource_signed_halfwords_bank_5[166] = {
ASSET_shared_stage_resource_signed_halfwords_bank_5
};

CnkNormalStream20 shared_stage_resource_cnk_normal_stream20_records_bank = {
ASSET_shared_stage_resource_cnk_normal_stream20_records_bank
};

NJS_CNK_MODEL shared_path_bomber_model_and_path_lists_chunk_models_5 = {
#include "assets/Boss_GolemED/shared_path_bomber_model_and_path_lists_chunk_models_5.inc"
    shared_path_bomber_model_and_path_lists_chunk_models_5_fields_0((Sint32*)&shared_stage_resource_cnk_normal_stream20_records_bank, shared_stage_resource_signed_halfwords_bank_5)
};

NJS_CNK_OBJECT shared_stage_resource_chunk_objects_bank_5 = {
#include "assets/Boss_GolemED/shared_stage_resource_chunk_objects_bank_5.inc"
    shared_stage_resource_chunk_objects_bank_5_fields_0(&shared_path_bomber_model_and_path_lists_chunk_models_5, NULL, &shared_stage_resource_chunk_objects_bank_4)
};

Sint16 shared_stage_resource_signed_halfwords_bank_6[296] = {
ASSET_shared_stage_resource_signed_halfwords_bank_6
};

CnkNormalStream26 shared_stage_resource_cnk_normal_stream26_records_bank_2 = {
ASSET_shared_stage_resource_cnk_normal_stream26_records_bank_2
};

NJS_CNK_MODEL shared_path_bomber_model_and_path_lists_chunk_models_6 = {
#include "assets/Boss_GolemED/shared_path_bomber_model_and_path_lists_chunk_models_6.inc"
    shared_path_bomber_model_and_path_lists_chunk_models_6_fields_0((Sint32*)&shared_stage_resource_cnk_normal_stream26_records_bank_2, shared_stage_resource_signed_halfwords_bank_6)
};

NJS_CNK_OBJECT shared_stage_resource_chunk_objects_bank_6 = {
#include "assets/Boss_GolemED/shared_stage_resource_chunk_objects_bank_6.inc"
    shared_stage_resource_chunk_objects_bank_6_fields_0(&shared_path_bomber_model_and_path_lists_chunk_models_6, NULL, &shared_stage_resource_chunk_objects_bank_5)
};

Sint16 shared_stage_resource_signed_halfwords_bank_7[758] = {
ASSET_shared_stage_resource_signed_halfwords_bank_7
};

CnkNormalStream76 shared_stage_resource_cnk_normal_stream76_records_bank = {
ASSET_shared_stage_resource_cnk_normal_stream76_records_bank
};

NJS_CNK_MODEL shared_path_bomber_model_and_path_lists_chunk_models_7 = {
#include "assets/Boss_GolemED/shared_path_bomber_model_and_path_lists_chunk_models_7.inc"
    shared_path_bomber_model_and_path_lists_chunk_models_7_fields_0((Sint32*)&shared_stage_resource_cnk_normal_stream76_records_bank, shared_stage_resource_signed_halfwords_bank_7)
};

NJS_CNK_OBJECT enemy_shouko_chunk_object_01 = {
#include "assets/Boss_GolemED/enemy_shouko_chunk_object_01.inc"
    enemy_shouko_chunk_object_01_fields_0(&shared_path_bomber_model_and_path_lists_chunk_models_7, &shared_stage_resource_chunk_objects_bank_6, NULL)
};

Sint16 shared_stage_resource_signed_halfwords_bank_8[150] = {
ASSET_shared_stage_resource_signed_halfwords_bank_8
};

CnkNormalStream26 shared_stage_resource_cnk_normal_stream26_records_bank_3 = {
ASSET_shared_stage_resource_cnk_normal_stream26_records_bank_3
};

NJS_CNK_MODEL shared_stage_resource_chunk_models_bank_1 = {
#include "assets/Boss_GolemED/shared_stage_resource_chunk_models_bank_1.inc"
    shared_stage_resource_chunk_models_bank_1_fields_0((Sint32*)&shared_stage_resource_cnk_normal_stream26_records_bank_3, shared_stage_resource_signed_halfwords_bank_8)
};

NJS_CNK_OBJECT enemy_shouko_chunk_object_02 = {
#include "assets/Boss_GolemED/enemy_shouko_chunk_object_02.inc"
    enemy_shouko_chunk_object_02_fields_0(&shared_stage_resource_chunk_models_bank_1, NULL, NULL)
};

Sint16 shared_stage_resource_signed_halfwords_bank_9[144] = {
ASSET_shared_stage_resource_signed_halfwords_bank_9
};

CnkPositionStream25 shared_stage_resource_cnk_position_stream25_records_bank = {
ASSET_shared_stage_resource_cnk_position_stream25_records_bank
};

NJS_CNK_MODEL shared_stage_resource_chunk_models_bank_2 = {
#include "assets/Boss_GolemED/shared_stage_resource_chunk_models_bank_2.inc"
    shared_stage_resource_chunk_models_bank_2_fields_0((Sint32*)&shared_stage_resource_cnk_position_stream25_records_bank, shared_stage_resource_signed_halfwords_bank_9)
};

NJS_CNK_OBJECT enemy_shouko_chunk_object_03 = {
#include "assets/Boss_GolemED/enemy_shouko_chunk_object_03.inc"
    enemy_shouko_chunk_object_03_fields_0(&shared_stage_resource_chunk_models_bank_2, NULL, NULL)
};
