#include "assets/stg03D/upgrade_item_model.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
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
    CnkNormalVertex vertices[80];
    Uint32 end;
} CnkNormalStream80;
typedef char CheckSize_CnkNormalStream80[(sizeof(CnkNormalStream80)==1932)?1:-1];
extern char shared_upgrade_item_model_sikake_22_64_texture_name[13];
extern NJS_TEXNAME shared_upgrade_item_model_texture_names_1[1];
#include <common/upgrade_item_effect_and_score_trigger.h>
extern Sint16 shared_upgrade_item_model_signed_halfwords_7[664];
extern CnkNormalStream80 shared_upgrade_item_model_cnk_normal_stream80_records_3;

char shared_upgrade_item_model_sikake_22_64_texture_name[13] __attribute__((aligned(4))) = "sikake_22_64";

NJS_TEXNAME shared_upgrade_item_model_texture_names_1[1] = {
#include "assets/boss_fdogD/shared_upgrade_item_model_texture_names_1.inc"
    { shared_upgrade_item_model_texture_names_1_fields_0(shared_upgrade_item_model_sikake_22_64_texture_name) },
};

NJS_TEXLIST upgrade_item_texture_list_01 = {
#include "assets/boss_fdogD/upgrade_item_texture_list_01.inc"
    upgrade_item_texture_list_01_fields_0(shared_upgrade_item_model_texture_names_1)
};

Sint16 shared_upgrade_item_model_signed_halfwords_7[664] = {
ASSET_shared_upgrade_item_model_signed_halfwords_7
};

CnkNormalStream80 shared_upgrade_item_model_cnk_normal_stream80_records_3 = {
ASSET_shared_upgrade_item_model_cnk_normal_stream80_records_3
};

NJS_CNK_MODEL upgrade_item_chunk_model_01 = {
#include "assets/boss_fdogD/upgrade_item_chunk_model_01.inc"
    upgrade_item_chunk_model_01_fields_0((Sint32*)&shared_upgrade_item_model_cnk_normal_stream80_records_3, shared_upgrade_item_model_signed_halfwords_7)
};

#ifndef __cdecl
#define __cdecl
#endif

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4)==108)?1:-1];
typedef char CheckSize_CnkNormalStream30[(sizeof(CnkNormalStream30)==732)?1:-1];
extern char shared_upgrade_item_model_sikake_24_64_texture_name[13];
extern NJS_TEXNAME shared_upgrade_item_model_texture_names_2[1];

extern Sint16 shared_upgrade_item_model_signed_halfwords_8[26];
extern CnkNormalStream4 shared_upgrade_item_model_cnk_normal_stream4_records_3;

extern char shared_upgrade_item_model_sikake_23_64_texture_name[13];
extern NJS_TEXNAME shared_upgrade_item_model_texture_names_3[1];

extern Sint16 shared_upgrade_item_model_signed_halfwords_9[110];
extern CnkNormalStream30 shared_upgrade_item_model_cnk_normal_stream30_records_3;

char shared_upgrade_item_model_sikake_24_64_texture_name[13] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME shared_upgrade_item_model_texture_names_2[1] = {
#include "assets/boss_fdogD/shared_upgrade_item_model_texture_names_2.inc"
    { shared_upgrade_item_model_texture_names_2_fields_0(shared_upgrade_item_model_sikake_24_64_texture_name) },
};

NJS_TEXLIST upgrade_item_texture_list_02 = {
#include "assets/boss_fdogD/upgrade_item_texture_list_02.inc"
    upgrade_item_texture_list_02_fields_0(shared_upgrade_item_model_texture_names_2)
};

Sint16 shared_upgrade_item_model_signed_halfwords_8[26] = {
ASSET_shared_upgrade_item_model_signed_halfwords_8
};

CnkNormalStream4 shared_upgrade_item_model_cnk_normal_stream4_records_3 = {
ASSET_shared_upgrade_item_model_cnk_normal_stream4_records_3
};

NJS_CNK_MODEL upgrade_item_chunk_model_02 = {
#include "assets/boss_fdogD/upgrade_item_chunk_model_02.inc"
    upgrade_item_chunk_model_02_fields_0((Sint32*)&shared_upgrade_item_model_cnk_normal_stream4_records_3, shared_upgrade_item_model_signed_halfwords_8)
};

char shared_upgrade_item_model_sikake_23_64_texture_name[13] __attribute__((aligned(4))) = "sikake_23_64";

NJS_TEXNAME shared_upgrade_item_model_texture_names_3[1] = {
#include "assets/boss_fdogD/shared_upgrade_item_model_texture_names_3.inc"
    { shared_upgrade_item_model_texture_names_3_fields_0(shared_upgrade_item_model_sikake_23_64_texture_name) },
};

NJS_TEXLIST upgrade_item_texture_list_03 = {
#include "assets/boss_fdogD/upgrade_item_texture_list_03.inc"
    upgrade_item_texture_list_03_fields_0(shared_upgrade_item_model_texture_names_3)
};

Sint16 shared_upgrade_item_model_signed_halfwords_9[110] = {
ASSET_shared_upgrade_item_model_signed_halfwords_9
};

CnkNormalStream30 shared_upgrade_item_model_cnk_normal_stream30_records_3 = {
ASSET_shared_upgrade_item_model_cnk_normal_stream30_records_3
};

NJS_CNK_MODEL upgrade_item_chunk_model_03 = {
#include "assets/boss_fdogD/upgrade_item_chunk_model_03.inc"
    upgrade_item_chunk_model_03_fields_0((Sint32*)&shared_upgrade_item_model_cnk_normal_stream30_records_3, shared_upgrade_item_model_signed_halfwords_9)
};
