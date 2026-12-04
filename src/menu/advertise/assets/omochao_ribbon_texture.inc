#include "assets/advertiseD/omochao_ribbon_texture.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <include/STAGE/stg17_mission_street/omochao_ribbon.h>

char Sikake2464TextureName[] = {
ASSET_Sikake2464TextureName
};

NJS_TEXNAME advertise_omochao_ribbon_texture_texture_names[1] = {
#include "assets/advertiseD/advertise_omochao_ribbon_texture_texture_names.inc"
    { advertise_omochao_ribbon_texture_texture_names_fields_0(Sikake2464TextureName) },
};

NJS_TEXLIST advertise_omochao_ribbon_texture_texture_list = {
#include "assets/advertiseD/advertise_omochao_ribbon_texture_texture_list.inc"
    advertise_omochao_ribbon_texture_texture_list_fields_0(advertise_omochao_ribbon_texture_texture_names)
};

ActorRibbonConfig omochao_ribbon_config = {
#include "assets/advertiseD/omochao_ribbon_config.inc"
    omochao_ribbon_config_fields_0(&advertise_omochao_ribbon_texture_texture_list)
};
