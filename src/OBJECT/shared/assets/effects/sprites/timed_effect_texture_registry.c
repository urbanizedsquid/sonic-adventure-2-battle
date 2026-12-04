#ifndef TIMED_EFFECT_TEXTURE_NAMES_EXTERNAL
/* Texture names used by the timed-effect texture registry. */

char boss_last2_timed_effect_texture_names_ikura04_name[8] __attribute__((aligned(4))) = "ikura04";
char boss_last2_timed_effect_texture_names_ef_beam01_name[10] __attribute__((aligned(4))) = "ef_beam01";
char boss_last2_timed_effect_texture_names_ef_beam02_name[10] __attribute__((aligned(4))) = "ef_beam02";
char boss_last2_timed_effect_texture_names_masatsu_b_name[10] __attribute__((aligned(4))) = "masatsu_b";
char boss_last2_timed_effect_texture_names_ikura_ef01_name[11] __attribute__((aligned(4))) = "ikura_ef01";
char boss_last2_timed_effect_texture_names_ikura05_name[8] __attribute__((aligned(4))) = "ikura05";
char boss_last2_timed_effect_texture_names_last2particle00_name[16] __attribute__((aligned(4))) = "last2particle00";
char boss_last2_timed_effect_texture_names_last2particle01_name[16] __attribute__((aligned(4))) = "last2particle01";
#endif

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

extern char boss_last2_timed_effect_texture_names_ikura04_name[];
extern char boss_last2_timed_effect_texture_names_ef_beam01_name[];
extern char boss_last2_timed_effect_texture_names_ef_beam02_name[];
extern char boss_last2_timed_effect_texture_names_masatsu_b_name[];
extern char boss_last2_timed_effect_texture_names_ikura_ef01_name[];
extern char boss_last2_timed_effect_texture_names_ikura05_name[];
extern char boss_last2_timed_effect_texture_names_last2particle00_name[];
extern char boss_last2_timed_effect_texture_names_last2particle01_name[];

NJS_TEXNAME shared_timed_effect_texture_registry_texture_names[8] = {
#include "assets/Boss_Last2D/shared_timed_effect_texture_registry_texture_names.inc"
    { shared_timed_effect_texture_registry_texture_names_fields_0(boss_last2_timed_effect_texture_names_ikura04_name) },
    { shared_timed_effect_texture_registry_texture_names_fields_1(boss_last2_timed_effect_texture_names_ef_beam01_name) },
    { shared_timed_effect_texture_registry_texture_names_fields_2(boss_last2_timed_effect_texture_names_ef_beam02_name) },
    { shared_timed_effect_texture_registry_texture_names_fields_3(boss_last2_timed_effect_texture_names_masatsu_b_name) },
    { shared_timed_effect_texture_registry_texture_names_fields_4(boss_last2_timed_effect_texture_names_ikura_ef01_name) },
    { shared_timed_effect_texture_registry_texture_names_fields_5(boss_last2_timed_effect_texture_names_ikura05_name) },
    { shared_timed_effect_texture_registry_texture_names_fields_6(boss_last2_timed_effect_texture_names_last2particle00_name) },
    { shared_timed_effect_texture_registry_texture_names_fields_7(boss_last2_timed_effect_texture_names_last2particle01_name) },
};

NJS_TEXLIST boss_last2_timed_effect_texture_registry_texture_list = {
#include "assets/Boss_Last2D/boss_last2_timed_effect_texture_registry_texture_list.inc"
    boss_last2_timed_effect_texture_registry_texture_list_fields_0(shared_timed_effect_texture_registry_texture_names)
};
