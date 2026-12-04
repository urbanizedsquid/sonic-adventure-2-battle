#include "assets/advertiseD/menu_setting_and_texanim.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

extern NJS_TEXANIM advertise_menu_setting_and_texanim_texture_animation_values[76];

NJS_TEXANIM advertise_menu_setting_and_texanim_texture_animation_values[76] = {
ASSET_advertise_menu_setting_and_texanim_texture_animation_values
};

#include <stddef.h>
/* Copy the complete default settings into the persistent menu records. */
typedef struct {
    int first;
    int second;
    int enabled;
} MenuSetting;
typedef char MenuSettingLayout[(
    sizeof(MenuSetting) == 12 &&
    offsetof(MenuSetting, first) == 0 &&
    offsetof(MenuSetting, second) == 4 &&
    offsetof(MenuSetting, enabled) == 8
) ? 1 : -1];
MenuSetting advertise_menu_setting_and_texanim_menu_setting = {
ASSET_advertise_menu_setting_and_texanim_menu_setting
};

char advertise_menu_setting_and_texanim_arasujiexec_name[] = {
ASSET_advertise_menu_setting_and_texanim_arasujiexec_name
};

#include "assets/advertiseD/menu_setting_and_texanim_part_02.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern char advertise_ninja_meshes_texture_name_01[29];
extern char advertise_ninja_meshes_texture_name_01_01[29];
extern char advertise_ninja_meshes_texture_name_02_01[29];
extern char advertise_ninja_meshes_texture_name_03_01[29];
extern char advertise_ninja_meshes_texture_name_04_01[29];
extern char advertise_ninja_meshes_texture_name_05_01[29];
extern char advertise_ninja_meshes_texture_name_06_01[29];
extern char advertise_ninja_meshes_texture_name_07_01[29];
extern NJS_TEXNAME advertise_ninja_meshes_texture_descriptors_01[8];
extern NJS_TEXLIST advertise_ninja_meshes_texture_list_01;
extern char advertise_ninja_meshes_texture_name_02[29];
extern char advertise_ninja_meshes_texture_name_01_02[29];
extern char advertise_ninja_meshes_texture_name_02_02[29];
extern char advertise_ninja_meshes_texture_name_03_02[29];
extern char advertise_ninja_meshes_texture_name_04_02[29];
extern char advertise_ninja_meshes_texture_name_05_02[29];
extern char advertise_ninja_meshes_texture_name_06_02[29];
extern char advertise_ninja_meshes_texture_name_07_02[29];
extern NJS_TEXNAME advertise_ninja_meshes_texture_descriptors_02[8];
extern NJS_TEXLIST advertise_ninja_meshes_texture_list_02;
extern char advertise_ninja_meshes_texture_name_03[29];
extern char advertise_ninja_meshes_texture_name_01_03[29];
extern char advertise_ninja_meshes_texture_name_02_03[29];
extern char advertise_ninja_meshes_texture_name_03_03[29];
extern char advertise_ninja_meshes_texture_name_04_03[29];
extern char advertise_ninja_meshes_texture_name_05_03[29];
extern char advertise_ninja_meshes_texture_name_06_03[29];
extern char advertise_ninja_meshes_texture_name_07_03[29];
extern NJS_TEXNAME advertise_ninja_meshes_texture_descriptors_03[8];
extern NJS_TEXLIST advertise_ninja_meshes_texture_list_03;
extern char advertise_ninja_meshes_texture_name_04[29];
extern char advertise_ninja_meshes_texture_name_01_04[29];
extern char advertise_ninja_meshes_texture_name_02_04[29];
extern char advertise_ninja_meshes_texture_name_03_04[29];
extern char advertise_ninja_meshes_texture_name_04_04[29];
extern char advertise_ninja_meshes_texture_name_05_04[29];
extern char advertise_ninja_meshes_texture_name_06_04[29];
extern char advertise_ninja_meshes_texture_name_07_04[29];
extern NJS_TEXNAME advertise_ninja_meshes_texture_descriptors_04[8];
extern NJS_TEXLIST advertise_ninja_meshes_texture_list_04;
extern char advertise_ninja_meshes_texture_name_05[29];
extern char advertise_ninja_meshes_texture_name_01_05[29];
extern char advertise_ninja_meshes_texture_name_02_05[29];
extern char advertise_ninja_meshes_texture_name_03_05[29];
extern char advertise_ninja_meshes_texture_name_04_05[29];
extern char advertise_ninja_meshes_texture_name_05_05[29];
extern char advertise_ninja_meshes_texture_name_06_05[29];
extern char advertise_ninja_meshes_texture_name_07_05[29];
extern NJS_TEXNAME advertise_ninja_meshes_texture_descriptors_05[8];
extern NJS_TEXLIST advertise_ninja_meshes_texture_list_05;
extern char advertise_ninja_meshes_texture_name_06[29];
extern char advertise_ninja_meshes_texture_name_01_06[29];
extern char advertise_ninja_meshes_texture_name_02_06[29];
extern char advertise_ninja_meshes_texture_name_03_06[29];
extern char advertise_ninja_meshes_texture_name_04_06[29];
extern char advertise_ninja_meshes_texture_name_05_06[29];
extern char advertise_ninja_meshes_texture_name_06_06[29];
extern char advertise_ninja_meshes_texture_name_07_06[29];
extern NJS_TEXNAME advertise_ninja_meshes_texture_descriptors_06[8];
extern NJS_TEXLIST advertise_ninja_meshes_texture_list_06;
extern char advertise_ninja_meshes_texture_name_07[29];
extern char advertise_ninja_meshes_texture_name_01_07[29];
extern char advertise_ninja_meshes_texture_name_02_07[29];
extern char advertise_ninja_meshes_texture_name_03_07[29];
extern char advertise_ninja_meshes_texture_name_04_07[29];
extern char advertise_ninja_meshes_texture_name_05_07[29];
extern char advertise_ninja_meshes_texture_name_06_07[29];
extern char advertise_ninja_meshes_texture_name_07_07[29];
extern NJS_TEXNAME advertise_ninja_meshes_texture_descriptors_07[8];
extern NJS_TEXLIST advertise_ninja_meshes_texture_list_07;
extern char advertise_ninja_meshes_arasujisonic_name[13];
extern char advertise_ninja_meshes_arasujishadow_name[14];
extern char advertise_ninja_meshes_arasujitails_name[13];
extern char advertise_ninja_meshes_arasujieggman_name[14];
extern char advertise_ninja_meshes_arasujiknuckles_name[16];

char advertise_ninja_meshes_texture_name_01[29] __attribute__((aligned(4))) = "arasuji_amy00               ";

char advertise_ninja_meshes_texture_name_01_01[29] __attribute__((aligned(4))) = "arasuji_amy01               ";

char advertise_ninja_meshes_texture_name_02_01[29] __attribute__((aligned(4))) = "arasuji_amy02               ";

char advertise_ninja_meshes_texture_name_03_01[29] __attribute__((aligned(4))) = "arasuji_amy03               ";

char advertise_ninja_meshes_texture_name_04_01[29] __attribute__((aligned(4))) = "arasuji_amy04               ";

char advertise_ninja_meshes_texture_name_05_01[29] __attribute__((aligned(4))) = "arasuji_amy05               ";

char advertise_ninja_meshes_texture_name_06_01[29] __attribute__((aligned(4))) = "arasuji_amy06               ";

char advertise_ninja_meshes_texture_name_07_01[29] __attribute__((aligned(4))) = "arasuji_amy07               ";

NJS_TEXNAME advertise_ninja_meshes_texture_descriptors_01[8] = {
#include "assets/advertiseD/advertise_ninja_meshes_texture_descriptors_01.inc"
    { advertise_ninja_meshes_texture_descriptors_01_fields_0(advertise_ninja_meshes_texture_name_01) },
    { advertise_ninja_meshes_texture_descriptors_01_fields_1(advertise_ninja_meshes_texture_name_01_01) },
    { advertise_ninja_meshes_texture_descriptors_01_fields_2(advertise_ninja_meshes_texture_name_02_01) },
    { advertise_ninja_meshes_texture_descriptors_01_fields_3(advertise_ninja_meshes_texture_name_03_01) },
    { advertise_ninja_meshes_texture_descriptors_01_fields_4(advertise_ninja_meshes_texture_name_04_01) },
    { advertise_ninja_meshes_texture_descriptors_01_fields_5(advertise_ninja_meshes_texture_name_05_01) },
    { advertise_ninja_meshes_texture_descriptors_01_fields_6(advertise_ninja_meshes_texture_name_06_01) },
    { advertise_ninja_meshes_texture_descriptors_01_fields_7(advertise_ninja_meshes_texture_name_07_01) },
};

NJS_TEXLIST advertise_ninja_meshes_texture_list_01 = {
#include "assets/advertiseD/advertise_ninja_meshes_texture_list_01.inc"
    advertise_ninja_meshes_texture_list_01_fields_0(advertise_ninja_meshes_texture_descriptors_01)
};

char advertise_ninja_meshes_texture_name_02[29] __attribute__((aligned(4))) = "arasuji_egg00               ";

char advertise_ninja_meshes_texture_name_01_02[29] __attribute__((aligned(4))) = "arasuji_egg01               ";

char advertise_ninja_meshes_texture_name_02_02[29] __attribute__((aligned(4))) = "arasuji_egg02               ";

char advertise_ninja_meshes_texture_name_03_02[29] __attribute__((aligned(4))) = "arasuji_egg03               ";

char advertise_ninja_meshes_texture_name_04_02[29] __attribute__((aligned(4))) = "arasuji_egg04               ";

char advertise_ninja_meshes_texture_name_05_02[29] __attribute__((aligned(4))) = "arasuji_egg05               ";

char advertise_ninja_meshes_texture_name_06_02[29] __attribute__((aligned(4))) = "arasuji_egg06               ";

char advertise_ninja_meshes_texture_name_07_02[29] __attribute__((aligned(4))) = "arasuji_egg07               ";

NJS_TEXNAME advertise_ninja_meshes_texture_descriptors_02[8] = {
#include "assets/advertiseD/advertise_ninja_meshes_texture_descriptors_02.inc"
    { advertise_ninja_meshes_texture_descriptors_02_fields_0(advertise_ninja_meshes_texture_name_02) },
    { advertise_ninja_meshes_texture_descriptors_02_fields_1(advertise_ninja_meshes_texture_name_01_02) },
    { advertise_ninja_meshes_texture_descriptors_02_fields_2(advertise_ninja_meshes_texture_name_02_02) },
    { advertise_ninja_meshes_texture_descriptors_02_fields_3(advertise_ninja_meshes_texture_name_03_02) },
    { advertise_ninja_meshes_texture_descriptors_02_fields_4(advertise_ninja_meshes_texture_name_04_02) },
    { advertise_ninja_meshes_texture_descriptors_02_fields_5(advertise_ninja_meshes_texture_name_05_02) },
    { advertise_ninja_meshes_texture_descriptors_02_fields_6(advertise_ninja_meshes_texture_name_06_02) },
    { advertise_ninja_meshes_texture_descriptors_02_fields_7(advertise_ninja_meshes_texture_name_07_02) },
};

NJS_TEXLIST advertise_ninja_meshes_texture_list_02 = {
#include "assets/advertiseD/advertise_ninja_meshes_texture_list_02.inc"
    advertise_ninja_meshes_texture_list_02_fields_0(advertise_ninja_meshes_texture_descriptors_02)
};

char advertise_ninja_meshes_texture_name_03[29] __attribute__((aligned(4))) = "arasuji_knuck00             ";

char advertise_ninja_meshes_texture_name_01_03[29] __attribute__((aligned(4))) = "arasuji_knuck01             ";

char advertise_ninja_meshes_texture_name_02_03[29] __attribute__((aligned(4))) = "arasuji_knuck02             ";

char advertise_ninja_meshes_texture_name_03_03[29] __attribute__((aligned(4))) = "arasuji_knuck03             ";

char advertise_ninja_meshes_texture_name_04_03[29] __attribute__((aligned(4))) = "arasuji_knuck04             ";

char advertise_ninja_meshes_texture_name_05_03[29] __attribute__((aligned(4))) = "arasuji_knuck05             ";

char advertise_ninja_meshes_texture_name_06_03[29] __attribute__((aligned(4))) = "arasuji_knuck06             ";

char advertise_ninja_meshes_texture_name_07_03[29] __attribute__((aligned(4))) = "arasuji_knuck07             ";

NJS_TEXNAME advertise_ninja_meshes_texture_descriptors_03[8] = {
#include "assets/advertiseD/advertise_ninja_meshes_texture_descriptors_03.inc"
    { advertise_ninja_meshes_texture_descriptors_03_fields_0(advertise_ninja_meshes_texture_name_03) },
    { advertise_ninja_meshes_texture_descriptors_03_fields_1(advertise_ninja_meshes_texture_name_01_03) },
    { advertise_ninja_meshes_texture_descriptors_03_fields_2(advertise_ninja_meshes_texture_name_02_03) },
    { advertise_ninja_meshes_texture_descriptors_03_fields_3(advertise_ninja_meshes_texture_name_03_03) },
    { advertise_ninja_meshes_texture_descriptors_03_fields_4(advertise_ninja_meshes_texture_name_04_03) },
    { advertise_ninja_meshes_texture_descriptors_03_fields_5(advertise_ninja_meshes_texture_name_05_03) },
    { advertise_ninja_meshes_texture_descriptors_03_fields_6(advertise_ninja_meshes_texture_name_06_03) },
    { advertise_ninja_meshes_texture_descriptors_03_fields_7(advertise_ninja_meshes_texture_name_07_03) },
};

NJS_TEXLIST advertise_ninja_meshes_texture_list_03 = {
#include "assets/advertiseD/advertise_ninja_meshes_texture_list_03.inc"
    advertise_ninja_meshes_texture_list_03_fields_0(advertise_ninja_meshes_texture_descriptors_03)
};

char advertise_ninja_meshes_texture_name_04[29] __attribute__((aligned(4))) = "arasuji_rouge00             ";

char advertise_ninja_meshes_texture_name_01_04[29] __attribute__((aligned(4))) = "arasuji_rouge01             ";

char advertise_ninja_meshes_texture_name_02_04[29] __attribute__((aligned(4))) = "arasuji_rouge02             ";

char advertise_ninja_meshes_texture_name_03_04[29] __attribute__((aligned(4))) = "arasuji_rouge03             ";

char advertise_ninja_meshes_texture_name_04_04[29] __attribute__((aligned(4))) = "arasuji_rouge04             ";

char advertise_ninja_meshes_texture_name_05_04[29] __attribute__((aligned(4))) = "arasuji_rouge05             ";

char advertise_ninja_meshes_texture_name_06_04[29] __attribute__((aligned(4))) = "arasuji_rouge06             ";

char advertise_ninja_meshes_texture_name_07_04[29] __attribute__((aligned(4))) = "arasuji_rouge07             ";

NJS_TEXNAME advertise_ninja_meshes_texture_descriptors_04[8] = {
#include "assets/advertiseD/advertise_ninja_meshes_texture_descriptors_04.inc"
    { advertise_ninja_meshes_texture_descriptors_04_fields_0(advertise_ninja_meshes_texture_name_04) },
    { advertise_ninja_meshes_texture_descriptors_04_fields_1(advertise_ninja_meshes_texture_name_01_04) },
    { advertise_ninja_meshes_texture_descriptors_04_fields_2(advertise_ninja_meshes_texture_name_02_04) },
    { advertise_ninja_meshes_texture_descriptors_04_fields_3(advertise_ninja_meshes_texture_name_03_04) },
    { advertise_ninja_meshes_texture_descriptors_04_fields_4(advertise_ninja_meshes_texture_name_04_04) },
    { advertise_ninja_meshes_texture_descriptors_04_fields_5(advertise_ninja_meshes_texture_name_05_04) },
    { advertise_ninja_meshes_texture_descriptors_04_fields_6(advertise_ninja_meshes_texture_name_06_04) },
    { advertise_ninja_meshes_texture_descriptors_04_fields_7(advertise_ninja_meshes_texture_name_07_04) },
};

NJS_TEXLIST advertise_ninja_meshes_texture_list_04 = {
#include "assets/advertiseD/advertise_ninja_meshes_texture_list_04.inc"
    advertise_ninja_meshes_texture_list_04_fields_0(advertise_ninja_meshes_texture_descriptors_04)
};

char advertise_ninja_meshes_texture_name_05[29] __attribute__((aligned(4))) = "arasuji_shadow00            ";

char advertise_ninja_meshes_texture_name_01_05[29] __attribute__((aligned(4))) = "arasuji_shadow01            ";

char advertise_ninja_meshes_texture_name_02_05[29] __attribute__((aligned(4))) = "arasuji_shadow02            ";

char advertise_ninja_meshes_texture_name_03_05[29] __attribute__((aligned(4))) = "arasuji_shadow03            ";

char advertise_ninja_meshes_texture_name_04_05[29] __attribute__((aligned(4))) = "arasuji_shadow04            ";

char advertise_ninja_meshes_texture_name_05_05[29] __attribute__((aligned(4))) = "arasuji_shadow05            ";

char advertise_ninja_meshes_texture_name_06_05[29] __attribute__((aligned(4))) = "arasuji_shadow06            ";

char advertise_ninja_meshes_texture_name_07_05[29] __attribute__((aligned(4))) = "arasuji_shadow07            ";

NJS_TEXNAME advertise_ninja_meshes_texture_descriptors_05[8] = {
#include "assets/advertiseD/advertise_ninja_meshes_texture_descriptors_05.inc"
    { advertise_ninja_meshes_texture_descriptors_05_fields_0(advertise_ninja_meshes_texture_name_05) },
    { advertise_ninja_meshes_texture_descriptors_05_fields_1(advertise_ninja_meshes_texture_name_01_05) },
    { advertise_ninja_meshes_texture_descriptors_05_fields_2(advertise_ninja_meshes_texture_name_02_05) },
    { advertise_ninja_meshes_texture_descriptors_05_fields_3(advertise_ninja_meshes_texture_name_03_05) },
    { advertise_ninja_meshes_texture_descriptors_05_fields_4(advertise_ninja_meshes_texture_name_04_05) },
    { advertise_ninja_meshes_texture_descriptors_05_fields_5(advertise_ninja_meshes_texture_name_05_05) },
    { advertise_ninja_meshes_texture_descriptors_05_fields_6(advertise_ninja_meshes_texture_name_06_05) },
    { advertise_ninja_meshes_texture_descriptors_05_fields_7(advertise_ninja_meshes_texture_name_07_05) },
};

NJS_TEXLIST advertise_ninja_meshes_texture_list_05 = {
#include "assets/advertiseD/advertise_ninja_meshes_texture_list_05.inc"
    advertise_ninja_meshes_texture_list_05_fields_0(advertise_ninja_meshes_texture_descriptors_05)
};

char advertise_ninja_meshes_texture_name_06[29] __attribute__((aligned(4))) = "arasuji_son00               ";

char advertise_ninja_meshes_texture_name_01_06[29] __attribute__((aligned(4))) = "arasuji_son01               ";

char advertise_ninja_meshes_texture_name_02_06[29] __attribute__((aligned(4))) = "arasuji_son02               ";

char advertise_ninja_meshes_texture_name_03_06[29] __attribute__((aligned(4))) = "arasuji_son03               ";

char advertise_ninja_meshes_texture_name_04_06[29] __attribute__((aligned(4))) = "arasuji_son04               ";

char advertise_ninja_meshes_texture_name_05_06[29] __attribute__((aligned(4))) = "arasuji_son05               ";

char advertise_ninja_meshes_texture_name_06_06[29] __attribute__((aligned(4))) = "arasuji_son06               ";

char advertise_ninja_meshes_texture_name_07_06[29] __attribute__((aligned(4))) = "arasuji_son07               ";

NJS_TEXNAME advertise_ninja_meshes_texture_descriptors_06[8] = {
#include "assets/advertiseD/advertise_ninja_meshes_texture_descriptors_06.inc"
    { advertise_ninja_meshes_texture_descriptors_06_fields_0(advertise_ninja_meshes_texture_name_06) },
    { advertise_ninja_meshes_texture_descriptors_06_fields_1(advertise_ninja_meshes_texture_name_01_06) },
    { advertise_ninja_meshes_texture_descriptors_06_fields_2(advertise_ninja_meshes_texture_name_02_06) },
    { advertise_ninja_meshes_texture_descriptors_06_fields_3(advertise_ninja_meshes_texture_name_03_06) },
    { advertise_ninja_meshes_texture_descriptors_06_fields_4(advertise_ninja_meshes_texture_name_04_06) },
    { advertise_ninja_meshes_texture_descriptors_06_fields_5(advertise_ninja_meshes_texture_name_05_06) },
    { advertise_ninja_meshes_texture_descriptors_06_fields_6(advertise_ninja_meshes_texture_name_06_06) },
    { advertise_ninja_meshes_texture_descriptors_06_fields_7(advertise_ninja_meshes_texture_name_07_06) },
};

NJS_TEXLIST advertise_ninja_meshes_texture_list_06 = {
#include "assets/advertiseD/advertise_ninja_meshes_texture_list_06.inc"
    advertise_ninja_meshes_texture_list_06_fields_0(advertise_ninja_meshes_texture_descriptors_06)
};

char advertise_ninja_meshes_texture_name_07[29] __attribute__((aligned(4))) = "arasuji_tails00             ";

char advertise_ninja_meshes_texture_name_01_07[29] __attribute__((aligned(4))) = "arasuji_tails01             ";

char advertise_ninja_meshes_texture_name_02_07[29] __attribute__((aligned(4))) = "arasuji_tails02             ";

char advertise_ninja_meshes_texture_name_03_07[29] __attribute__((aligned(4))) = "arasuji_tails03             ";

char advertise_ninja_meshes_texture_name_04_07[29] __attribute__((aligned(4))) = "arasuji_tails04             ";

char advertise_ninja_meshes_texture_name_05_07[29] __attribute__((aligned(4))) = "arasuji_tails05             ";

char advertise_ninja_meshes_texture_name_06_07[29] __attribute__((aligned(4))) = "arasuji_tails06             ";

char advertise_ninja_meshes_texture_name_07_07[29] __attribute__((aligned(4))) = "arasuji_tails07             ";

NJS_TEXNAME advertise_ninja_meshes_texture_descriptors_07[8] = {
#include "assets/advertiseD/advertise_ninja_meshes_texture_descriptors_07.inc"
    { advertise_ninja_meshes_texture_descriptors_07_fields_0(advertise_ninja_meshes_texture_name_07) },
    { advertise_ninja_meshes_texture_descriptors_07_fields_1(advertise_ninja_meshes_texture_name_01_07) },
    { advertise_ninja_meshes_texture_descriptors_07_fields_2(advertise_ninja_meshes_texture_name_02_07) },
    { advertise_ninja_meshes_texture_descriptors_07_fields_3(advertise_ninja_meshes_texture_name_03_07) },
    { advertise_ninja_meshes_texture_descriptors_07_fields_4(advertise_ninja_meshes_texture_name_04_07) },
    { advertise_ninja_meshes_texture_descriptors_07_fields_5(advertise_ninja_meshes_texture_name_05_07) },
    { advertise_ninja_meshes_texture_descriptors_07_fields_6(advertise_ninja_meshes_texture_name_06_07) },
    { advertise_ninja_meshes_texture_descriptors_07_fields_7(advertise_ninja_meshes_texture_name_07_07) },
};

NJS_TEXLIST advertise_ninja_meshes_texture_list_07 = {
#include "assets/advertiseD/advertise_ninja_meshes_texture_list_07.inc"
    advertise_ninja_meshes_texture_list_07_fields_0(advertise_ninja_meshes_texture_descriptors_07)
};

char advertise_ninja_meshes_arasujisonic_name[13] __attribute__((aligned(4))) = "arasujiSonic";

char advertise_ninja_meshes_arasujishadow_name[14] __attribute__((aligned(4))) = "arasujiShadow";

char advertise_ninja_meshes_arasujitails_name[13] __attribute__((aligned(4))) = "arasujiTails";

char advertise_ninja_meshes_arasujieggman_name[14] __attribute__((aligned(4))) = "arasujiEggman";

char advertise_ninja_meshes_arasujiknuckles_name[16] __attribute__((aligned(4))) = "arasujiKnuckles";

#include <include/menu/advertise/title_scroll_resources.h>

extern char advertise_ninja_meshes_arasujisonic_name[];
extern char advertise_ninja_meshes_arasujishadow_name[];
extern char advertise_ninja_meshes_arasujitails_name[];
extern char advertise_ninja_meshes_arasujieggman_name[];
extern char advertise_ninja_meshes_arasujiknuckles_name[];
extern NJS_TEXLIST advertise_ninja_meshes_texture_list_06;
extern NJS_TEXLIST advertise_ninja_meshes_texture_list_05;
extern NJS_TEXLIST advertise_ninja_meshes_texture_list_07;
extern NJS_TEXLIST advertise_ninja_meshes_texture_list_02;
extern NJS_TEXLIST advertise_ninja_meshes_texture_list_03;
extern NJS_TEXLIST advertise_ninja_meshes_texture_list_04;
extern NJS_TEXLIST advertise_ninja_meshes_texture_list_01;

char advertise_title_scroll_arasujirouge_name[] = {
ASSET_advertise_title_scroll_arasujirouge_name
};
char advertise_title_scroll_arasujiamy_name[] = {
ASSET_advertise_title_scroll_arasujiamy_name
};

TitleScrollTexture advertise_arasuji_exec_display_pointer_table[11] = {
    { advertise_ninja_meshes_arasujisonic_name, &advertise_ninja_meshes_texture_list_06 },
    { advertise_ninja_meshes_arasujishadow_name, &advertise_ninja_meshes_texture_list_05 },
    { advertise_ninja_meshes_arasujitails_name, &advertise_ninja_meshes_texture_list_07 },
    { advertise_ninja_meshes_arasujieggman_name, &advertise_ninja_meshes_texture_list_02 },
    { advertise_ninja_meshes_arasujiknuckles_name, &advertise_ninja_meshes_texture_list_03 },
    { advertise_title_scroll_arasujirouge_name, &advertise_ninja_meshes_texture_list_04 },
    { advertise_ninja_meshes_arasujitails_name, &advertise_ninja_meshes_texture_list_07 },
    { advertise_ninja_meshes_arasujieggman_name, &advertise_ninja_meshes_texture_list_02 },
    { advertise_title_scroll_arasujiamy_name, &advertise_ninja_meshes_texture_list_01 },
    { advertise_ninja_meshes_arasujisonic_name, &advertise_ninja_meshes_texture_list_06 },
    { advertise_ninja_meshes_arasujishadow_name, &advertise_ninja_meshes_texture_list_05 },
};
