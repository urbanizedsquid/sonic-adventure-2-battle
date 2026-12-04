#include "assets/advertiseD/menu_theme_and_stage_lists_strings.inc"
#include "assets/advertiseD/menu_theme_and_stage_lists_part_02.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern char ThemebgAmyATextureName[29];
extern char ThemebgAmyBTextureName[29];
extern char ThemebgAmyCTextureName[29];
extern char ThemebgAmyDTextureName[29];
extern char ThemebgAmyETextureName[29];
extern char ThemebgAmyFTextureName[29];
extern char ThemebgAmyGTextureName[29];
extern char ThemebgAmyHTextureName[29];
extern NJS_TEXNAME amyMenuBackgroundTextures[8];
extern NJS_TEXLIST amyMenuBackgroundTextureList;
extern char ThemebgDefaultATextureName[29];
extern char ThemebgDefaultBTextureName[29];
extern char ThemebgDefaultCTextureName[29];
extern char ThemebgDefaultDTextureName[29];
extern char ThemebgDefaultETextureName[29];
extern char ThemebgDefaultFTextureName[29];
extern char ThemebgDefaultGTextureName[29];
extern char ThemebgDefaultHTextureName[29];
extern NJS_TEXNAME defaultMenuBackgroundTextures[8];
extern NJS_TEXLIST defaultMenuBackgroundTextureList;
extern char ThemebgEggmanATextureName[29];
extern char ThemebgEggmanBTextureName[29];
extern char ThemebgEggmanCTextureName[29];
extern char ThemebgEggmanDTextureName[29];
extern char ThemebgEggmanETextureName[29];
extern char ThemebgEggmanFTextureName[29];
extern char ThemebgEggmanGTextureName[29];
extern char ThemebgEggmanHTextureName[29];
extern NJS_TEXNAME eggmanMenuBackgroundTextures[8];
extern NJS_TEXLIST eggmanMenuBackgroundTextureList;
extern char ThemebgKnuckATextureName[29];
extern char ThemebgKnuckBTextureName[29];
extern char ThemebgKnuckCTextureName[29];
extern char ThemebgKnuckDTextureName[29];
extern char ThemebgKnuckETextureName[29];
extern char ThemebgKnuckFTextureName[29];
extern char ThemebgKnuckGTextureName[29];
extern char ThemebgKnuckHTextureName[29];
extern NJS_TEXNAME knucklesMenuBackgroundTextures[8];
extern NJS_TEXLIST knucklesMenuBackgroundTextureList;
extern char ThemebgMariaATextureName[29];
extern char ThemebgMariaBTextureName[29];
extern char ThemebgMariaCTextureName[29];
extern char ThemebgMariaDTextureName[29];
extern char ThemebgMariaETextureName[29];
extern char ThemebgMariaFTextureName[29];
extern char ThemebgMariaGTextureName[29];
extern char ThemebgMariaHTextureName[29];
extern NJS_TEXNAME mariaMenuBackgroundTextures[8];
extern NJS_TEXLIST mariaMenuBackgroundTextureList;
extern char ThemebgOmochaoATextureName[29];
extern char ThemebgOmochaoBTextureName[29];
extern char ThemebgOmochaoCTextureName[29];
extern char ThemebgOmochaoDTextureName[29];
extern char ThemebgOmochaoETextureName[29];
extern char ThemebgOmochaoFTextureName[29];
extern char ThemebgOmochaoGTextureName[29];
extern char ThemebgOmochaoHTextureName[29];
extern NJS_TEXNAME omochaoMenuBackgroundTextures[8];
extern NJS_TEXLIST omochaoMenuBackgroundTextureList;
extern char ThemebgRougeATextureName[29];
extern char ThemebgRougeBTextureName[29];
extern char ThemebgRougeCTextureName[29];
extern char ThemebgRougeDTextureName[29];
extern char ThemebgRougeETextureName[29];
extern char ThemebgRougeFTextureName[29];
extern char ThemebgRougeGTextureName[29];
extern char ThemebgRougeHTextureName[29];
extern NJS_TEXNAME rougeMenuBackgroundTextures[8];
extern NJS_TEXLIST rougeMenuBackgroundTextureList;
extern char ThemebgSecretaryATextureName[29];
extern char ThemebgSecretaryBTextureName[29];
extern char ThemebgSecretaryCTextureName[29];
extern char ThemebgSecretaryDTextureName[29];
extern char ThemebgSecretaryETextureName[29];
extern char ThemebgSecretaryFTextureName[29];
extern char ThemebgSecretaryGTextureName[29];
extern char ThemebgSecretaryHTextureName[29];
extern NJS_TEXNAME secretaryMenuBackgroundTextures[8];
extern NJS_TEXLIST secretaryMenuBackgroundTextureList;
extern char ThemebgShadowATextureName[29];
extern char ThemebgShadowBTextureName[29];
extern char ThemebgShadowCTextureName[29];
extern char ThemebgShadowDTextureName[29];
extern char ThemebgShadowETextureName[29];
extern char ThemebgShadowFTextureName[29];
extern char ThemebgShadowGTextureName[29];
extern char ThemebgShadowHTextureName[29];
extern NJS_TEXNAME shadowMenuBackgroundTextures[8];
extern NJS_TEXLIST shadowMenuBackgroundTextureList;
extern char ThemebgSonicATextureName[29];
extern char ThemebgSonicBTextureName[29];
extern char ThemebgSonicCTextureName[29];
extern char ThemebgSonicDTextureName[29];
extern char ThemebgSonicETextureName[29];
extern char ThemebgSonicFTextureName[29];
extern char ThemebgSonicGTextureName[29];
extern char ThemebgSonicHTextureName[29];
extern NJS_TEXNAME sonicMenuBackgroundTextures[8];
extern NJS_TEXLIST sonicMenuBackgroundTextureList;
extern char ThemebgTailsATextureName[29];
extern char ThemebgTailsBTextureName[29];
extern char ThemebgTailsCTextureName[29];
extern char ThemebgTailsDTextureName[29];
extern char ThemebgTailsETextureName[29];
extern char ThemebgTailsFTextureName[29];
extern char ThemebgTailsGTextureName[29];
extern char ThemebgTailsHTextureName[29];
extern NJS_TEXNAME tailsMenuBackgroundTextures[8];
extern NJS_TEXLIST tailsMenuBackgroundTextureList;

char ThemebgAmyATextureName[29] __attribute__((aligned(8))) = "themebg_amy_a               ";

char ThemebgAmyBTextureName[29] __attribute__((aligned(4))) = "themebg_amy_b               ";

char ThemebgAmyCTextureName[29] __attribute__((aligned(4))) = "themebg_amy_c               ";

char ThemebgAmyDTextureName[29] __attribute__((aligned(4))) = "themebg_amy_d               ";

char ThemebgAmyETextureName[29] __attribute__((aligned(4))) = "themebg_amy_e               ";

char ThemebgAmyFTextureName[29] __attribute__((aligned(4))) = "themebg_amy_f               ";

char ThemebgAmyGTextureName[29] __attribute__((aligned(4))) = "themebg_amy_g               ";

char ThemebgAmyHTextureName[29] __attribute__((aligned(4))) = "themebg_amy_h               ";

NJS_TEXNAME amyMenuBackgroundTextures[8] = {
#include "assets/advertiseD/advertise_menu_theme_and_stage_lists_texture_descriptors_01.inc"
    { advertise_menu_theme_and_stage_lists_texture_descriptors_01_fields_0(ThemebgAmyATextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_01_fields_1(ThemebgAmyBTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_01_fields_2(ThemebgAmyCTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_01_fields_3(ThemebgAmyDTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_01_fields_4(ThemebgAmyETextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_01_fields_5(ThemebgAmyFTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_01_fields_6(ThemebgAmyGTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_01_fields_7(ThemebgAmyHTextureName) },
};

NJS_TEXLIST amyMenuBackgroundTextureList = {
#include "assets/advertiseD/advertise_menu_theme_and_stage_lists_texture_list_01.inc"
    advertise_menu_theme_and_stage_lists_texture_list_01_fields_0(amyMenuBackgroundTextures)
};

char ThemebgDefaultATextureName[29] __attribute__((aligned(4))) = "themebg_default_a           ";

char ThemebgDefaultBTextureName[29] __attribute__((aligned(4))) = "themebg_default_b           ";

char ThemebgDefaultCTextureName[29] __attribute__((aligned(4))) = "themebg_default_c           ";

char ThemebgDefaultDTextureName[29] __attribute__((aligned(4))) = "themebg_default_d           ";

char ThemebgDefaultETextureName[29] __attribute__((aligned(4))) = "themebg_default_e           ";

char ThemebgDefaultFTextureName[29] __attribute__((aligned(4))) = "themebg_default_f           ";

char ThemebgDefaultGTextureName[29] __attribute__((aligned(4))) = "themebg_default_g           ";

char ThemebgDefaultHTextureName[29] __attribute__((aligned(4))) = "themebg_default_h           ";

NJS_TEXNAME defaultMenuBackgroundTextures[8] = {
#include "assets/advertiseD/advertise_menu_theme_and_stage_lists_texture_descriptors_02.inc"
    { advertise_menu_theme_and_stage_lists_texture_descriptors_02_fields_0(ThemebgDefaultATextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_02_fields_1(ThemebgDefaultBTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_02_fields_2(ThemebgDefaultCTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_02_fields_3(ThemebgDefaultDTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_02_fields_4(ThemebgDefaultETextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_02_fields_5(ThemebgDefaultFTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_02_fields_6(ThemebgDefaultGTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_02_fields_7(ThemebgDefaultHTextureName) },
};

NJS_TEXLIST defaultMenuBackgroundTextureList = {
#include "assets/advertiseD/advertise_menu_theme_and_stage_lists_texture_list_02.inc"
    advertise_menu_theme_and_stage_lists_texture_list_02_fields_0(defaultMenuBackgroundTextures)
};

char ThemebgEggmanATextureName[29] __attribute__((aligned(4))) = "themebg_eggman_a            ";

char ThemebgEggmanBTextureName[29] __attribute__((aligned(4))) = "themebg_eggman_b            ";

char ThemebgEggmanCTextureName[29] __attribute__((aligned(4))) = "themebg_eggman_c            ";

char ThemebgEggmanDTextureName[29] __attribute__((aligned(4))) = "themebg_eggman_d            ";

char ThemebgEggmanETextureName[29] __attribute__((aligned(4))) = "themebg_eggman_e            ";

char ThemebgEggmanFTextureName[29] __attribute__((aligned(4))) = "themebg_eggman_f            ";

char ThemebgEggmanGTextureName[29] __attribute__((aligned(4))) = "themebg_eggman_g            ";

char ThemebgEggmanHTextureName[29] __attribute__((aligned(4))) = "themebg_eggman_h            ";

NJS_TEXNAME eggmanMenuBackgroundTextures[8] = {
#include "assets/advertiseD/advertise_menu_theme_and_stage_lists_texture_descriptors_03.inc"
    { advertise_menu_theme_and_stage_lists_texture_descriptors_03_fields_0(ThemebgEggmanATextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_03_fields_1(ThemebgEggmanBTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_03_fields_2(ThemebgEggmanCTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_03_fields_3(ThemebgEggmanDTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_03_fields_4(ThemebgEggmanETextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_03_fields_5(ThemebgEggmanFTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_03_fields_6(ThemebgEggmanGTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_03_fields_7(ThemebgEggmanHTextureName) },
};

NJS_TEXLIST eggmanMenuBackgroundTextureList = {
#include "assets/advertiseD/advertise_menu_theme_and_stage_lists_texture_list_03.inc"
    advertise_menu_theme_and_stage_lists_texture_list_03_fields_0(eggmanMenuBackgroundTextures)
};

char ThemebgKnuckATextureName[29] __attribute__((aligned(4))) = "themebg_knuck_a             ";

char ThemebgKnuckBTextureName[29] __attribute__((aligned(4))) = "themebg_knuck_b             ";

char ThemebgKnuckCTextureName[29] __attribute__((aligned(4))) = "themebg_knuck_c             ";

char ThemebgKnuckDTextureName[29] __attribute__((aligned(4))) = "themebg_knuck_d             ";

char ThemebgKnuckETextureName[29] __attribute__((aligned(4))) = "themebg_knuck_e             ";

char ThemebgKnuckFTextureName[29] __attribute__((aligned(4))) = "themebg_knuck_f             ";

char ThemebgKnuckGTextureName[29] __attribute__((aligned(4))) = "themebg_knuck_g             ";

char ThemebgKnuckHTextureName[29] __attribute__((aligned(4))) = "themebg_knuck_h             ";

NJS_TEXNAME knucklesMenuBackgroundTextures[8] = {
#include "assets/advertiseD/advertise_menu_theme_and_stage_lists_texture_descriptors_04.inc"
    { advertise_menu_theme_and_stage_lists_texture_descriptors_04_fields_0(ThemebgKnuckATextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_04_fields_1(ThemebgKnuckBTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_04_fields_2(ThemebgKnuckCTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_04_fields_3(ThemebgKnuckDTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_04_fields_4(ThemebgKnuckETextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_04_fields_5(ThemebgKnuckFTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_04_fields_6(ThemebgKnuckGTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_04_fields_7(ThemebgKnuckHTextureName) },
};

NJS_TEXLIST knucklesMenuBackgroundTextureList = {
#include "assets/advertiseD/advertise_menu_theme_and_stage_lists_texture_list_04.inc"
    advertise_menu_theme_and_stage_lists_texture_list_04_fields_0(knucklesMenuBackgroundTextures)
};

char ThemebgMariaATextureName[29] __attribute__((aligned(4))) = "themebg_maria_a             ";

char ThemebgMariaBTextureName[29] __attribute__((aligned(4))) = "themebg_maria_b             ";

char ThemebgMariaCTextureName[29] __attribute__((aligned(4))) = "themebg_maria_c             ";

char ThemebgMariaDTextureName[29] __attribute__((aligned(4))) = "themebg_maria_d             ";

char ThemebgMariaETextureName[29] __attribute__((aligned(4))) = "themebg_maria_e             ";

char ThemebgMariaFTextureName[29] __attribute__((aligned(4))) = "themebg_maria_f             ";

char ThemebgMariaGTextureName[29] __attribute__((aligned(4))) = "themebg_maria_g             ";

char ThemebgMariaHTextureName[29] __attribute__((aligned(4))) = "themebg_maria_h             ";

NJS_TEXNAME mariaMenuBackgroundTextures[8] = {
#include "assets/advertiseD/advertise_menu_theme_and_stage_lists_texture_descriptors_05.inc"
    { advertise_menu_theme_and_stage_lists_texture_descriptors_05_fields_0(ThemebgMariaATextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_05_fields_1(ThemebgMariaBTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_05_fields_2(ThemebgMariaCTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_05_fields_3(ThemebgMariaDTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_05_fields_4(ThemebgMariaETextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_05_fields_5(ThemebgMariaFTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_05_fields_6(ThemebgMariaGTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_05_fields_7(ThemebgMariaHTextureName) },
};

NJS_TEXLIST mariaMenuBackgroundTextureList = {
#include "assets/advertiseD/advertise_menu_theme_and_stage_lists_texture_list_05.inc"
    advertise_menu_theme_and_stage_lists_texture_list_05_fields_0(mariaMenuBackgroundTextures)
};

char ThemebgOmochaoATextureName[29] __attribute__((aligned(4))) = "themebg_omochao_a           ";

char ThemebgOmochaoBTextureName[29] __attribute__((aligned(4))) = "themebg_omochao_b           ";

char ThemebgOmochaoCTextureName[29] __attribute__((aligned(4))) = "themebg_omochao_c           ";

char ThemebgOmochaoDTextureName[29] __attribute__((aligned(4))) = "themebg_omochao_d           ";

char ThemebgOmochaoETextureName[29] __attribute__((aligned(4))) = "themebg_omochao_e           ";

char ThemebgOmochaoFTextureName[29] __attribute__((aligned(4))) = "themebg_omochao_f           ";

char ThemebgOmochaoGTextureName[29] __attribute__((aligned(4))) = "themebg_omochao_g           ";

char ThemebgOmochaoHTextureName[29] __attribute__((aligned(4))) = "themebg_omochao_h           ";

NJS_TEXNAME omochaoMenuBackgroundTextures[8] = {
#include "assets/advertiseD/advertise_menu_theme_and_stage_lists_texture_descriptors_06.inc"
    { advertise_menu_theme_and_stage_lists_texture_descriptors_06_fields_0(ThemebgOmochaoATextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_06_fields_1(ThemebgOmochaoBTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_06_fields_2(ThemebgOmochaoCTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_06_fields_3(ThemebgOmochaoDTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_06_fields_4(ThemebgOmochaoETextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_06_fields_5(ThemebgOmochaoFTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_06_fields_6(ThemebgOmochaoGTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_06_fields_7(ThemebgOmochaoHTextureName) },
};

NJS_TEXLIST omochaoMenuBackgroundTextureList = {
#include "assets/advertiseD/advertise_menu_theme_and_stage_lists_texture_list_06.inc"
    advertise_menu_theme_and_stage_lists_texture_list_06_fields_0(omochaoMenuBackgroundTextures)
};

char ThemebgRougeATextureName[29] __attribute__((aligned(4))) = "themebg_rouge_a             ";

char ThemebgRougeBTextureName[29] __attribute__((aligned(4))) = "themebg_rouge_b             ";

char ThemebgRougeCTextureName[29] __attribute__((aligned(4))) = "themebg_rouge_c             ";

char ThemebgRougeDTextureName[29] __attribute__((aligned(4))) = "themebg_rouge_d             ";

char ThemebgRougeETextureName[29] __attribute__((aligned(4))) = "themebg_rouge_e             ";

char ThemebgRougeFTextureName[29] __attribute__((aligned(4))) = "themebg_rouge_f             ";

char ThemebgRougeGTextureName[29] __attribute__((aligned(4))) = "themebg_rouge_g             ";

char ThemebgRougeHTextureName[29] __attribute__((aligned(4))) = "themebg_rouge_h             ";

NJS_TEXNAME rougeMenuBackgroundTextures[8] = {
#include "assets/advertiseD/advertise_menu_theme_and_stage_lists_texture_descriptors_07.inc"
    { advertise_menu_theme_and_stage_lists_texture_descriptors_07_fields_0(ThemebgRougeATextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_07_fields_1(ThemebgRougeBTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_07_fields_2(ThemebgRougeCTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_07_fields_3(ThemebgRougeDTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_07_fields_4(ThemebgRougeETextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_07_fields_5(ThemebgRougeFTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_07_fields_6(ThemebgRougeGTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_07_fields_7(ThemebgRougeHTextureName) },
};

NJS_TEXLIST rougeMenuBackgroundTextureList = {
#include "assets/advertiseD/advertise_menu_theme_and_stage_lists_texture_list_07.inc"
    advertise_menu_theme_and_stage_lists_texture_list_07_fields_0(rougeMenuBackgroundTextures)
};

char ThemebgSecretaryATextureName[29] __attribute__((aligned(4))) = "themebg_secretary_a         ";

char ThemebgSecretaryBTextureName[29] __attribute__((aligned(4))) = "themebg_secretary_b         ";

char ThemebgSecretaryCTextureName[29] __attribute__((aligned(4))) = "themebg_secretary_c         ";

char ThemebgSecretaryDTextureName[29] __attribute__((aligned(4))) = "themebg_secretary_d         ";

char ThemebgSecretaryETextureName[29] __attribute__((aligned(4))) = "themebg_secretary_e         ";

char ThemebgSecretaryFTextureName[29] __attribute__((aligned(4))) = "themebg_secretary_f         ";

char ThemebgSecretaryGTextureName[29] __attribute__((aligned(4))) = "themebg_secretary_g         ";

char ThemebgSecretaryHTextureName[29] __attribute__((aligned(4))) = "themebg_secretary_h         ";

NJS_TEXNAME secretaryMenuBackgroundTextures[8] = {
#include "assets/advertiseD/advertise_menu_theme_and_stage_lists_texture_descriptors_08.inc"
    { advertise_menu_theme_and_stage_lists_texture_descriptors_08_fields_0(ThemebgSecretaryATextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_08_fields_1(ThemebgSecretaryBTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_08_fields_2(ThemebgSecretaryCTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_08_fields_3(ThemebgSecretaryDTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_08_fields_4(ThemebgSecretaryETextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_08_fields_5(ThemebgSecretaryFTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_08_fields_6(ThemebgSecretaryGTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_08_fields_7(ThemebgSecretaryHTextureName) },
};

NJS_TEXLIST secretaryMenuBackgroundTextureList = {
#include "assets/advertiseD/advertise_menu_theme_and_stage_lists_texture_list_08.inc"
    advertise_menu_theme_and_stage_lists_texture_list_08_fields_0(secretaryMenuBackgroundTextures)
};

char ThemebgShadowATextureName[29] __attribute__((aligned(4))) = "themebg_shadow_a            ";

char ThemebgShadowBTextureName[29] __attribute__((aligned(4))) = "themebg_shadow_b            ";

char ThemebgShadowCTextureName[29] __attribute__((aligned(4))) = "themebg_shadow_c            ";

char ThemebgShadowDTextureName[29] __attribute__((aligned(4))) = "themebg_shadow_d            ";

char ThemebgShadowETextureName[29] __attribute__((aligned(4))) = "themebg_shadow_e            ";

char ThemebgShadowFTextureName[29] __attribute__((aligned(4))) = "themebg_shadow_f            ";

char ThemebgShadowGTextureName[29] __attribute__((aligned(4))) = "themebg_shadow_g            ";

char ThemebgShadowHTextureName[29] __attribute__((aligned(4))) = "themebg_shadow_h            ";

NJS_TEXNAME shadowMenuBackgroundTextures[8] = {
#include "assets/advertiseD/advertise_menu_theme_and_stage_lists_texture_descriptors_09.inc"
    { advertise_menu_theme_and_stage_lists_texture_descriptors_09_fields_0(ThemebgShadowATextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_09_fields_1(ThemebgShadowBTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_09_fields_2(ThemebgShadowCTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_09_fields_3(ThemebgShadowDTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_09_fields_4(ThemebgShadowETextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_09_fields_5(ThemebgShadowFTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_09_fields_6(ThemebgShadowGTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_09_fields_7(ThemebgShadowHTextureName) },
};

NJS_TEXLIST shadowMenuBackgroundTextureList = {
#include "assets/advertiseD/advertise_menu_theme_and_stage_lists_texture_list_09.inc"
    advertise_menu_theme_and_stage_lists_texture_list_09_fields_0(shadowMenuBackgroundTextures)
};

char ThemebgSonicATextureName[29] __attribute__((aligned(4))) = "themebg_sonic_a             ";

char ThemebgSonicBTextureName[29] __attribute__((aligned(4))) = "themebg_sonic_b             ";

char ThemebgSonicCTextureName[29] __attribute__((aligned(4))) = "themebg_sonic_c             ";

char ThemebgSonicDTextureName[29] __attribute__((aligned(4))) = "themebg_sonic_d             ";

char ThemebgSonicETextureName[29] __attribute__((aligned(4))) = "themebg_sonic_e             ";

char ThemebgSonicFTextureName[29] __attribute__((aligned(4))) = "themebg_sonic_f             ";

char ThemebgSonicGTextureName[29] __attribute__((aligned(4))) = "themebg_sonic_g             ";

char ThemebgSonicHTextureName[29] __attribute__((aligned(4))) = "themebg_sonic_h             ";

NJS_TEXNAME sonicMenuBackgroundTextures[8] = {
#include "assets/advertiseD/advertise_menu_theme_and_stage_lists_texture_descriptors_10.inc"
    { advertise_menu_theme_and_stage_lists_texture_descriptors_10_fields_0(ThemebgSonicATextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_10_fields_1(ThemebgSonicBTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_10_fields_2(ThemebgSonicCTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_10_fields_3(ThemebgSonicDTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_10_fields_4(ThemebgSonicETextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_10_fields_5(ThemebgSonicFTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_10_fields_6(ThemebgSonicGTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_10_fields_7(ThemebgSonicHTextureName) },
};

NJS_TEXLIST sonicMenuBackgroundTextureList = {
#include "assets/advertiseD/advertise_menu_theme_and_stage_lists_texture_list_10.inc"
    advertise_menu_theme_and_stage_lists_texture_list_10_fields_0(sonicMenuBackgroundTextures)
};

char ThemebgTailsATextureName[29] __attribute__((aligned(4))) = "themebg_tails_a             ";

char ThemebgTailsBTextureName[29] __attribute__((aligned(4))) = "themebg_tails_b             ";

char ThemebgTailsCTextureName[29] __attribute__((aligned(4))) = "themebg_tails_c             ";

char ThemebgTailsDTextureName[29] __attribute__((aligned(4))) = "themebg_tails_d             ";

char ThemebgTailsETextureName[29] __attribute__((aligned(4))) = "themebg_tails_e             ";

char ThemebgTailsFTextureName[29] __attribute__((aligned(4))) = "themebg_tails_f             ";

char ThemebgTailsGTextureName[29] __attribute__((aligned(4))) = "themebg_tails_g             ";

char ThemebgTailsHTextureName[29] __attribute__((aligned(4))) = "themebg_tails_h             ";

NJS_TEXNAME tailsMenuBackgroundTextures[8] = {
#include "assets/advertiseD/advertise_menu_theme_and_stage_lists_texture_descriptors_11.inc"
    { advertise_menu_theme_and_stage_lists_texture_descriptors_11_fields_0(ThemebgTailsATextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_11_fields_1(ThemebgTailsBTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_11_fields_2(ThemebgTailsCTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_11_fields_3(ThemebgTailsDTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_11_fields_4(ThemebgTailsETextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_11_fields_5(ThemebgTailsFTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_11_fields_6(ThemebgTailsGTextureName) },
    { advertise_menu_theme_and_stage_lists_texture_descriptors_11_fields_7(ThemebgTailsHTextureName) },
};

NJS_TEXLIST tailsMenuBackgroundTextureList = {
#include "assets/advertiseD/advertise_menu_theme_and_stage_lists_texture_list_11.inc"
    advertise_menu_theme_and_stage_lists_texture_list_11_fields_0(tailsMenuBackgroundTextures)
};

#include <include/menu/advertise/menu_input.h>
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

typedef char AdvertiseStageEntryLayout[(
    sizeof(StageEntry) == 36 &&
    offsetof(StageEntry, stage) == 0 &&
    offsetof(StageEntry, character) == 4 &&
    offsetof(StageEntry, label1) == 8 &&
    offsetof(StageEntry, label2) == 12 &&
    offsetof(StageEntry, mode) == 16 &&
    offsetof(StageEntry, missionCount) == 20 &&
    offsetof(StageEntry, ranks) == 24
) ? 1 : -1];
typedef char StageListLayout[(
    sizeof(StageList) == 8 &&
    offsetof(StageList, entries) == 0 &&
    offsetof(StageList, count) == 4
) ? 1 : -1];

extern StageEntry emblemResultCategory8Entries[];
extern StageEntry emblemResultCategory1Entries[];
extern StageEntry emblemResultCategory2Entries[];
extern StageEntry emblemResultCategory3Entries[];
extern StageEntry emblemResultCategory4Entries[];
extern StageEntry emblemResultCategory5Entries[];
extern StageEntry emblemResultCategory6Entries[];
extern StageEntry emblemResultCategory7Entries[];
extern NJS_VECTOR emblemResultHelpMessagePosition;
extern StageList emblemResultCategoryLists[8];

NJS_VECTOR emblemResultHelpMessagePosition = {
ASSET_emblemResultHelpMessagePosition
};

StageList emblemResultCategoryLists[8] = {
#include "assets/advertiseD/advertise_emblem_result_draw_category_list_pointer_table.inc"
    { advertise_emblem_result_draw_category_list_pointer_table_fields_0(emblemResultCategory1Entries) },
    { advertise_emblem_result_draw_category_list_pointer_table_fields_1(emblemResultCategory2Entries) },
    { advertise_emblem_result_draw_category_list_pointer_table_fields_2(emblemResultCategory3Entries) },
    { advertise_emblem_result_draw_category_list_pointer_table_fields_3(emblemResultCategory4Entries) },
    { advertise_emblem_result_draw_category_list_pointer_table_fields_4(emblemResultCategory5Entries) },
    { advertise_emblem_result_draw_category_list_pointer_table_fields_5(emblemResultCategory6Entries) },
    { advertise_emblem_result_draw_category_list_pointer_table_fields_6(emblemResultCategory7Entries) },
    { advertise_emblem_result_draw_category_list_pointer_table_fields_7(emblemResultCategory8Entries) },
};

MenuLabelBank emblemResultLabelDefaults = {
ASSET_emblemResultLabelDefaults
};

NJS_POINT3 emblemResultBannerRowPosition = {
ASSET_emblemResultBannerRowPosition
};

s32 emblemResultCategoryHeadingFrames[2][8] = {
ASSET_emblemResultCategoryHeadingFrames
};

f32 emblemResultHeadingX =
ASSET_emblemResultHeadingX
;
f32 emblemResultHeadingY =
ASSET_emblemResultHeadingY
;
f32 emblemResultFirstHeadingArrowOffsetX =
ASSET_emblemResultFirstHeadingArrowOffsetX
;
f32 emblemResultSecondHeadingArrowOffsetX =
ASSET_emblemResultSecondHeadingArrowOffsetX
;
f32 emblemResultSelectedCharacterIconOffsetX =
ASSET_emblemResultSelectedCharacterIconOffsetX
;

s32 emblemResultCharacterIconFrames[8] = {
ASSET_emblemResultCharacterIconFrames
};

f32 emblemResultMissionFlagSpacingX =
ASSET_emblemResultMissionFlagSpacingX
;
f32 emblemResultMissionRankMarkerScale =
ASSET_emblemResultMissionRankMarkerScale
;
f32 emblemResultCompactMissionFlagSpacingX =
ASSET_emblemResultCompactMissionFlagSpacingX
;
f32 emblemResultCompactMissionRankMarkerScale =
ASSET_emblemResultCompactMissionRankMarkerScale
;
f32 emblemResultCompactMissionFlagScale =
ASSET_emblemResultCompactMissionFlagScale
;

#include "assets/advertiseD/menu_theme_and_stage_lists.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

extern Float emblemResultNumericValueOffsetX;
extern Float emblemResultNumericSuffixOffsetX;

Float emblemResultNumericValueOffsetX =
ASSET_emblemResultNumericValueOffsetX
;

Float emblemResultNumericSuffixOffsetX =
ASSET_emblemResultNumericSuffixOffsetX
;

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

typedef struct {
    Sint32 text[5];
    Sint32 marker;
    Float y;
    Float markerX[5][3];
} EmblemResultMessageLayout;
typedef char MessageLayoutLayout[(
    sizeof(EmblemResultMessageLayout) == 88 &&
    offsetof(EmblemResultMessageLayout, text) == 0 &&
    offsetof(EmblemResultMessageLayout, marker) == 20 &&
    offsetof(EmblemResultMessageLayout, y) == 24 &&
    offsetof(EmblemResultMessageLayout, markerX) == 28
) ? 1 : -1];

extern Float emblemResultListOriginX;
extern Float emblemResultListOriginY;
extern Float emblemResultListOriginZ;
extern Float emblemResultListRowSpacingY;
extern Float emblemResultSelectedLabelScale;
extern Float emblemResultElapsedTimeOffsetX;
extern Float emblemResultElapsedTimeOffsetY;
extern Float emblemResultTimeDigitScale;
extern Float emblemResultSummaryHeaderSpriteOffsetX;
extern Float emblemResultSummaryHeaderSpriteOffsetY;
extern Float emblemResultAlternateTimeLabelOffsetX;
extern Float emblemResultAlternateTimeLabelOffsetY;
extern Float emblemResultEmblemCountLabelOffsetX;
extern Float emblemResultEmblemCountLabelOffsetY;
extern Float emblemResultEmblemCountOffsetX;
extern Float emblemResultEmblemCountOffsetY;
extern Float emblemResultEmblemTotalLabelOffsetX;
extern Float emblemResultEmblemTotalLabelOffsetY;
extern Float emblemResultEmblemTotalOffsetX;
extern Float emblemResultSummaryPlayTimeOffsetX;
extern Float emblemResultSummaryPlayTimeOffsetY;
extern Float emblemResultAlternateTimeOffsetX;
extern Float emblemResultSummarySuffixOffsetX;
extern Float emblemResultSummarySuffixOffsetY;
extern Float emblemResultSummaryNumberOffsetX;
extern Float emblemResultSummaryNumberOffsetY;
extern Float emblemResultEmblemCountDigitScale;
extern Float emblemResultEmblemTotalDigitScale;
extern Float emblemResultAlternateTimeDigitScale;
extern Float emblemResultSummaryNumberDigitScale;
extern Float emblemResultListDetailsOffsetX;
extern EmblemResultMessageLayout emblemResultMessageLayouts[25];
extern Float emblemResultMessageLineHeight;
extern Sint32 emblemResultMessageColorNeedsInit;

Float emblemResultListOriginX =
ASSET_emblemResultListOriginX
;

Float emblemResultListOriginY =
ASSET_emblemResultListOriginY
;

Float emblemResultListOriginZ =
ASSET_emblemResultListOriginZ
;

Float emblemResultListRowSpacingY =
ASSET_emblemResultListRowSpacingY
;

Float emblemResultSelectedLabelScale =
ASSET_emblemResultSelectedLabelScale
;

Float emblemResultElapsedTimeOffsetX =
ASSET_emblemResultElapsedTimeOffsetX
;

Float emblemResultElapsedTimeOffsetY =
ASSET_emblemResultElapsedTimeOffsetY
;

Float emblemResultTimeDigitScale =
ASSET_emblemResultTimeDigitScale
;

Float emblemResultSummaryHeaderSpriteOffsetX =
ASSET_emblemResultSummaryHeaderSpriteOffsetX
;

Float emblemResultSummaryHeaderSpriteOffsetY =
ASSET_emblemResultSummaryHeaderSpriteOffsetY
;

Float emblemResultAlternateTimeLabelOffsetX =
ASSET_emblemResultAlternateTimeLabelOffsetX
;

Float emblemResultAlternateTimeLabelOffsetY =
ASSET_emblemResultAlternateTimeLabelOffsetY
;

Float emblemResultEmblemCountLabelOffsetX =
ASSET_emblemResultEmblemCountLabelOffsetX
;

Float emblemResultEmblemCountLabelOffsetY =
ASSET_emblemResultEmblemCountLabelOffsetY
;

Float emblemResultEmblemCountOffsetX =
ASSET_emblemResultEmblemCountOffsetX
;

Float emblemResultEmblemCountOffsetY =
ASSET_emblemResultEmblemCountOffsetY
;

Float emblemResultEmblemTotalLabelOffsetX =
ASSET_emblemResultEmblemTotalLabelOffsetX
;

Float emblemResultEmblemTotalLabelOffsetY =
ASSET_emblemResultEmblemTotalLabelOffsetY
;

Float emblemResultEmblemTotalOffsetX =
ASSET_emblemResultEmblemTotalOffsetX
;

Float emblemResultSummaryPlayTimeOffsetX =
ASSET_emblemResultSummaryPlayTimeOffsetX
;

Float emblemResultSummaryPlayTimeOffsetY =
ASSET_emblemResultSummaryPlayTimeOffsetY
;

Float emblemResultAlternateTimeOffsetX =
ASSET_emblemResultAlternateTimeOffsetX
;

Float emblemResultSummarySuffixOffsetX =
ASSET_emblemResultSummarySuffixOffsetX
;

Float emblemResultSummarySuffixOffsetY =
ASSET_emblemResultSummarySuffixOffsetY
;

Float emblemResultSummaryNumberOffsetX =
ASSET_emblemResultSummaryNumberOffsetX
;

Float emblemResultSummaryNumberOffsetY =
ASSET_emblemResultSummaryNumberOffsetY
;

Float emblemResultEmblemCountDigitScale =
ASSET_emblemResultEmblemCountDigitScale
;

Float emblemResultEmblemTotalDigitScale =
ASSET_emblemResultEmblemTotalDigitScale
;

Float emblemResultAlternateTimeDigitScale =
ASSET_emblemResultAlternateTimeDigitScale
;

Float emblemResultSummaryNumberDigitScale =
ASSET_emblemResultSummaryNumberDigitScale
;

Float emblemResultListDetailsOffsetX =
ASSET_emblemResultListDetailsOffsetX
;

EmblemResultMessageLayout emblemResultMessageLayouts[25] = {
ASSET_emblemResultMessageLayouts
};

Float emblemResultMessageLineHeight =
ASSET_emblemResultMessageLineHeight
;

Sint32 emblemResultMessageColorNeedsInit =
ASSET_emblemResultMessageColorNeedsInit
;

NJS_POINT3 emblemResultOptionalIconPosition = {
ASSET_emblemResultOptionalIconPosition
};
