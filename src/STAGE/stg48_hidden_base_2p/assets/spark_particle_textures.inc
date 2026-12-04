#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern char hidden_base_2p_assets_kiran01_texture_name[8];
extern char hidden_base_2p_assets_100548_kiran02_texture_name[8];
extern char hidden_base_2p_assets_100548_kiran03_texture_name[8];
extern char hidden_base_2p_assets_100548_kiran04_texture_name[8];
extern NJS_TEXNAME hidden_base_2p_assets_100548_texture_names[4];
extern NJS_TEXLIST hidden_base_2p_assets_100548_texture_list;

char hidden_base_2p_assets_kiran01_texture_name[8] ATTRIBUTE_ALIGN(4) = "kiran01";

char hidden_base_2p_assets_100548_kiran02_texture_name[8] ATTRIBUTE_ALIGN(4) = "kiran02";

char hidden_base_2p_assets_100548_kiran03_texture_name[8] ATTRIBUTE_ALIGN(4) = "kiran03";

char hidden_base_2p_assets_100548_kiran04_texture_name[8] ATTRIBUTE_ALIGN(4) = "kiran04";

NJS_TEXNAME hidden_base_2p_assets_100548_texture_names[4] = {
#include "assets/stg48D/hidden_base_2p_assets_100548_texture_names.inc"
    { hidden_base_2p_assets_100548_texture_names_fields_0(hidden_base_2p_assets_kiran01_texture_name) },
    { hidden_base_2p_assets_100548_texture_names_fields_1(hidden_base_2p_assets_100548_kiran02_texture_name) },
    { hidden_base_2p_assets_100548_texture_names_fields_2(hidden_base_2p_assets_100548_kiran03_texture_name) },
    { hidden_base_2p_assets_100548_texture_names_fields_3(hidden_base_2p_assets_100548_kiran04_texture_name) },
};

NJS_TEXLIST hidden_base_2p_assets_100548_texture_list = {
#include "assets/stg48D/hidden_base_2p_assets_100548_texture_list.inc"
    hidden_base_2p_assets_100548_texture_list_fields_0(hidden_base_2p_assets_100548_texture_names)
};

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];
