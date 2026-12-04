#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern char shared_snow_textures_archive_name_snowp01[8];

char shared_snow_textures_archive_name_snowp01[8] ATTRIBUTE_ALIGN(4) = "snowp01";

char shared_snow_textures_archive_name_snowp02[8] ATTRIBUTE_ALIGN(4) = "snowp02";

char shared_snow_textures_archive_name_snowp03[8] ATTRIBUTE_ALIGN(4) = "snowp03";

char shared_snow_textures_archive_name_snowp04[8] ATTRIBUTE_ALIGN(4) = "snowp04";

char shared_snow_textures_archive_name_snowp05[8] ATTRIBUTE_ALIGN(4) = "snowp05";

char shared_snow_textures_archive_name_snowp06[8] ATTRIBUTE_ALIGN(4) = "snowp06";

char shared_snow_textures_archive_name_snowp07[8] ATTRIBUTE_ALIGN(4) = "snowp07";

char shared_snow_textures_archive_name_snowp08[8] ATTRIBUTE_ALIGN(4) = "snowp08";

extern char shared_snow_textures_archive_name_snowp02[8];
extern char shared_snow_textures_archive_name_snowp03[8];
extern char shared_snow_textures_archive_name_snowp04[8];
extern char shared_snow_textures_archive_name_snowp05[8];
extern char shared_snow_textures_archive_name_snowp06[8];
extern char shared_snow_textures_archive_name_snowp07[8];
extern char shared_snow_textures_archive_name_snowp08[8];
extern NJS_TEXNAME shared_snow_textures_texture_names_2[8];
extern NJS_TEXLIST shared_snow_textures_texture_lists_2;

NJS_TEXNAME shared_snow_textures_texture_names_2[8] = {
#include "assets/Boss_GolemED/shared_snow_textures_texture_names_2.inc"
    { shared_snow_textures_texture_names_2_fields_0(shared_snow_textures_archive_name_snowp01) },
    { shared_snow_textures_texture_names_2_fields_1(shared_snow_textures_archive_name_snowp02) },
    { shared_snow_textures_texture_names_2_fields_2(shared_snow_textures_archive_name_snowp03) },
    { shared_snow_textures_texture_names_2_fields_3(shared_snow_textures_archive_name_snowp04) },
    { shared_snow_textures_texture_names_2_fields_4(shared_snow_textures_archive_name_snowp05) },
    { shared_snow_textures_texture_names_2_fields_5(shared_snow_textures_archive_name_snowp06) },
    { shared_snow_textures_texture_names_2_fields_6(shared_snow_textures_archive_name_snowp07) },
    { shared_snow_textures_texture_names_2_fields_7(shared_snow_textures_archive_name_snowp08) },
};

NJS_TEXLIST shared_snow_textures_texture_lists_2 = {
#include "assets/Boss_GolemED/shared_snow_textures_texture_lists_2.inc"
    shared_snow_textures_texture_lists_2_fields_0(shared_snow_textures_texture_names_2)
};
