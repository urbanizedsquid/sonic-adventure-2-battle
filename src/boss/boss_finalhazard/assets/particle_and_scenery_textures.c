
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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char SplashTexture01Name[11];
extern char SplashTexture02Name[11];
extern char SplashTexture03Name[11];
extern char SplashTexture04Name[11];
extern char SplashTexture05Name[11];
extern char SplashTexture06Name[11];
extern char SplashTexture07Name[11];
extern char SplashTexture08Name[11];
extern NJS_TEXNAME SplashTextureNames[8];
extern NJS_TEXLIST SplashTextureList;

char SplashTexture01Name[11] __attribute__((aligned(4))) = "splash_a01";

char SplashTexture02Name[11] __attribute__((aligned(4))) = "splash_a02";

char SplashTexture03Name[11] __attribute__((aligned(4))) = "splash_a03";

char SplashTexture04Name[11] __attribute__((aligned(4))) = "splash_a04";

char SplashTexture05Name[11] __attribute__((aligned(4))) = "splash_a05";

char SplashTexture06Name[11] __attribute__((aligned(4))) = "splash_a06";

char SplashTexture07Name[11] __attribute__((aligned(4))) = "splash_a07";

char SplashTexture08Name[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME SplashTextureNames[8] = {
#include "assets/Boss_Last2D/SplashTextureNames.inc"
    { SplashTextureNames_fields_0(SplashTexture01Name) },
    { SplashTextureNames_fields_1(SplashTexture02Name) },
    { SplashTextureNames_fields_2(SplashTexture03Name) },
    { SplashTextureNames_fields_3(SplashTexture04Name) },
    { SplashTextureNames_fields_4(SplashTexture05Name) },
    { SplashTextureNames_fields_5(SplashTexture06Name) },
    { SplashTextureNames_fields_6(SplashTexture07Name) },
    { SplashTextureNames_fields_7(SplashTexture08Name) },
};

NJS_TEXLIST SplashTextureList = {
#include "assets/Boss_Last2D/SplashTextureList.inc"
    SplashTextureList_fields_0(SplashTextureNames)
};


#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST SplashTextureList;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST SnowPuffTextureList;
extern NJS_TEXLIST FlameTextureList;
extern NJS_TEXLIST al_fast_animated_particle_textures;
extern NJS_TEXLIST boss_last2_spark_particle_settings_texture_list;
extern NJS_TEXLIST driftAndRocketThrustParticleTextures;
extern NJS_TEXLIST shared_dust_texture_list;
extern NJS_TEXLIST shared_explosion_textures_texture_lists_2;

char PExpTextureName[] __attribute__((aligned(4))) = "p_exp";
NJS_TEXNAME boss_last2_particle_texture_bindings_texture_descriptors_01[1] = {
#include "assets/Boss_Last2D/boss_last2_particle_texture_bindings_texture_descriptors_01.inc"
    { boss_last2_particle_texture_bindings_texture_descriptors_01_fields_0(PExpTextureName) },
};
NJS_TEXLIST boss_last2_particle_texture_bindings_texture_list_01 = {
#include "assets/Boss_Last2D/boss_last2_particle_texture_bindings_texture_list_01.inc"
    boss_last2_particle_texture_bindings_texture_list_01_fields_0(boss_last2_particle_texture_bindings_texture_descriptors_01)
};

char TsuchiYamaTextureName[] __attribute__((aligned(8))) = "tsuchi_yama";
NJS_TEXNAME boss_last2_particle_texture_bindings_texture_descriptors_02[1] = {
#include "assets/Boss_Last2D/boss_last2_particle_texture_bindings_texture_descriptors_02.inc"
    { boss_last2_particle_texture_bindings_texture_descriptors_02_fields_0(TsuchiYamaTextureName) },
};
NJS_TEXLIST boss_last2_particle_texture_bindings_texture_list_02 = {
#include "assets/Boss_Last2D/boss_last2_particle_texture_bindings_texture_list_02.inc"
    boss_last2_particle_texture_bindings_texture_list_02_fields_0(boss_last2_particle_texture_bindings_texture_descriptors_02)
};

char Sikake3732TextureName[] __attribute__((aligned(4))) = "sikake_37_32";
NJS_TEXNAME boss_last2_particle_texture_bindings_texture_descriptors_03[1] = {
#include "assets/Boss_Last2D/boss_last2_particle_texture_bindings_texture_descriptors_03.inc"
    { boss_last2_particle_texture_bindings_texture_descriptors_03_fields_0(Sikake3732TextureName) },
};
NJS_TEXLIST boss_last2_particle_texture_bindings_texture_list_03 = {
#include "assets/Boss_Last2D/boss_last2_particle_texture_bindings_texture_list_03.inc"
    boss_last2_particle_texture_bindings_texture_list_03_fields_0(boss_last2_particle_texture_bindings_texture_descriptors_03)
};

char StageLanguageLetters[8] __attribute__((aligned(8))) = "jefsg";
char StageArchiveExtension[] __attribute__((aligned(4))) = ".prs";

NJS_TEXLIST *boss_last2_particle_texture_bindings_texture_list_table[] = {
#include "assets/Boss_Last2D/boss_last2_particle_texture_bindings_texture_list_table.inc"
    boss_last2_particle_texture_bindings_texture_list_table_fields_0(&SplashTextureList, &al_fast_animated_particle_textures, &boss_last2_spark_particle_settings_texture_list, &RingGroupTextures, &driftAndRocketThrustParticleTextures, &shared_dust_texture_list, &SnowPuffTextureList, &boss_last2_particle_texture_bindings_texture_list_02, &boss_last2_particle_texture_bindings_texture_list_01, &FlameTextureList, &shared_explosion_textures_texture_lists_2, &boss_last2_particle_texture_bindings_texture_list_03),
};

#include "src/boss/boss_finalhazard/assets/sikake_texture_lists.inc"


extern NJS_TEXLIST boss_last2_sikake_texture_lists_texture_list_01;
extern NJS_TEXLIST boss_last2_sikake_texture_lists_texture_list_02;
extern NJS_TEXLIST boss_last2_sikake_texture_lists_texture_list_03;
extern NJS_TEXLIST RingGroupTextures;

char Sikake4332TextureName[] __attribute__((aligned(4))) = "sikake_43_32";
char Sikake4432TextureName[] __attribute__((aligned(4))) = "sikake_44_32";
char Sikake4564TextureName[] __attribute__((aligned(4))) = "sikake_45_64";
char Sikake4964TextureName[] __attribute__((aligned(4))) = "sikake_49_64";

NJS_TEXNAME boss_last2_scenery_texture_bindings_texture_descriptors_01[4] = {
#include "assets/Boss_Last2D/boss_last2_scenery_texture_bindings_texture_descriptors_01.inc"
    { boss_last2_scenery_texture_bindings_texture_descriptors_01_fields_0(Sikake4332TextureName) },
    { boss_last2_scenery_texture_bindings_texture_descriptors_01_fields_1(Sikake4432TextureName) },
    { boss_last2_scenery_texture_bindings_texture_descriptors_01_fields_2(Sikake4564TextureName) },
    { boss_last2_scenery_texture_bindings_texture_descriptors_01_fields_3(Sikake4964TextureName) },
};

NJS_TEXLIST boss_last2_scenery_texture_bindings_texture_list_01 = {
#include "assets/Boss_Last2D/boss_last2_scenery_texture_bindings_texture_list_01.inc"
    boss_last2_scenery_texture_bindings_texture_list_01_fields_0(boss_last2_scenery_texture_bindings_texture_descriptors_01)
};

char Sikake4864TextureName[] __attribute__((aligned(4))) = "sikake_48_64";

NJS_TEXNAME boss_last2_scenery_texture_bindings_texture_descriptors_02[4] = {
#include "assets/Boss_Last2D/boss_last2_scenery_texture_bindings_texture_descriptors_02.inc"
    { boss_last2_scenery_texture_bindings_texture_descriptors_02_fields_0(Sikake4332TextureName) },
    { boss_last2_scenery_texture_bindings_texture_descriptors_02_fields_1(Sikake4432TextureName) },
    { boss_last2_scenery_texture_bindings_texture_descriptors_02_fields_2(Sikake4564TextureName) },
    { boss_last2_scenery_texture_bindings_texture_descriptors_02_fields_3(Sikake4864TextureName) },
};

NJS_TEXLIST boss_last2_scenery_texture_bindings_texture_list_02 = {
#include "assets/Boss_Last2D/boss_last2_scenery_texture_bindings_texture_list_02.inc"
    boss_last2_scenery_texture_bindings_texture_list_02_fields_0(boss_last2_scenery_texture_bindings_texture_descriptors_02)
};

NJS_TEXLIST *boss_last2_scenery_texture_bindings_texture_list_table[10] = {
#include "assets/Boss_Last2D/boss_last2_scenery_texture_bindings_texture_list_table.inc"
    boss_last2_scenery_texture_bindings_texture_list_table_fields_0(&boss_last2_sikake_texture_lists_texture_list_01, &boss_last2_sikake_texture_lists_texture_list_02, &boss_last2_sikake_texture_lists_texture_list_03, &boss_last2_scenery_texture_bindings_texture_list_01, &boss_last2_scenery_texture_bindings_texture_list_02, &RingGroupTextures),
};


extern NJS_TEXLIST boss_last2_hud_item_texture_registry_texture_list;
extern NJS_TEXLIST SnowPuffTextureList;
extern NJS_TEXLIST boss_last2_bombfire_contact_texture_list;

char boss_last2_ring_pickup_texture_bindings_itemp_10ring_name[] __attribute__((aligned(4))) = "itemp_10ring";
char boss_last2_ring_pickup_texture_bindings_sikake_01_128_name[] __attribute__((aligned(4))) = "sikake_01_128";
char boss_last2_ring_pickup_texture_bindings_sikake_04_64_name[] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME boss_last2_ring_pickup_texture_bindings_01_texture_names[3] = {
#include "assets/Boss_Last2D/boss_last2_ring_pickup_texture_bindings_01_texture_names.inc"
    { boss_last2_ring_pickup_texture_bindings_01_texture_names_fields_0(boss_last2_ring_pickup_texture_bindings_itemp_10ring_name) },
    { boss_last2_ring_pickup_texture_bindings_01_texture_names_fields_1(boss_last2_ring_pickup_texture_bindings_sikake_01_128_name) },
    { boss_last2_ring_pickup_texture_bindings_01_texture_names_fields_2(boss_last2_ring_pickup_texture_bindings_sikake_04_64_name) },
};
NJS_TEXLIST boss_last2_ring_pickup_texture_bindings_texture_list_01 = {
#include "assets/Boss_Last2D/boss_last2_ring_pickup_texture_bindings_texture_list_01.inc"
    boss_last2_ring_pickup_texture_bindings_texture_list_01_fields_0(boss_last2_ring_pickup_texture_bindings_01_texture_names)
};

NJS_TEXNAME boss_last2_ring_pickup_texture_bindings_02_texture_names[3] = {
#include "assets/Boss_Last2D/boss_last2_ring_pickup_texture_bindings_02_texture_names.inc"
    { boss_last2_ring_pickup_texture_bindings_02_texture_names_fields_0(boss_last2_ring_pickup_texture_bindings_itemp_10ring_name) },
    { boss_last2_ring_pickup_texture_bindings_02_texture_names_fields_1(boss_last2_ring_pickup_texture_bindings_sikake_01_128_name) },
    { boss_last2_ring_pickup_texture_bindings_02_texture_names_fields_2(boss_last2_ring_pickup_texture_bindings_sikake_04_64_name) },
};
NJS_TEXLIST boss_last2_ring_pickup_texture_bindings_texture_list_02 = {
#include "assets/Boss_Last2D/boss_last2_ring_pickup_texture_bindings_texture_list_02.inc"
    boss_last2_ring_pickup_texture_bindings_texture_list_02_fields_0(boss_last2_ring_pickup_texture_bindings_02_texture_names)
};

NJS_TEXLIST *boss_last2_ring_pickup_texture_bindings_texture_list_table[] = {
#include "assets/Boss_Last2D/boss_last2_ring_pickup_texture_bindings_texture_list_table.inc"
    boss_last2_ring_pickup_texture_bindings_texture_list_table_fields_0(&boss_last2_ring_pickup_texture_bindings_texture_list_01, &boss_last2_ring_pickup_texture_bindings_texture_list_02, &boss_last2_hud_item_texture_registry_texture_list, &SnowPuffTextureList, &boss_last2_bombfire_contact_texture_list),
};


extern NJS_TEXLIST boss_last2_hud_item_texture_registry_texture_list;
extern NJS_TEXLIST SnowPuffTextureList;

char boss_last2_ring_effect_texture_bindings_itemp_10ring_name[] __attribute__((aligned(4))) = "itemp_10ring";
char boss_last2_ring_effect_texture_bindings_sikake_01_128_name[] __attribute__((aligned(4))) = "sikake_01_128";
char boss_last2_ring_effect_texture_bindings_sikake_04_64_name[] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME boss_last2_ring_effect_texture_bindings_texture_names[3] = {
#include "assets/Boss_Last2D/boss_last2_ring_effect_texture_bindings_texture_names.inc"
    { boss_last2_ring_effect_texture_bindings_texture_names_fields_0(boss_last2_ring_effect_texture_bindings_itemp_10ring_name) },
    { boss_last2_ring_effect_texture_bindings_texture_names_fields_1(boss_last2_ring_effect_texture_bindings_sikake_01_128_name) },
    { boss_last2_ring_effect_texture_bindings_texture_names_fields_2(boss_last2_ring_effect_texture_bindings_sikake_04_64_name) },
};

NJS_TEXLIST boss_last2_ring_effect_texture_bindings_texture_list = {
#include "assets/Boss_Last2D/boss_last2_ring_effect_texture_bindings_texture_list.inc"
    boss_last2_ring_effect_texture_bindings_texture_list_fields_0(boss_last2_ring_effect_texture_bindings_texture_names)
};

NJS_TEXLIST *boss_last2_ring_effect_texture_bindings_texture_list_table[9] = {
#include "assets/Boss_Last2D/boss_last2_ring_effect_texture_bindings_texture_list_table.inc"
    boss_last2_ring_effect_texture_bindings_texture_list_table_fields_0(&boss_last2_ring_effect_texture_bindings_texture_list, &boss_last2_hud_item_texture_registry_texture_list, &SnowPuffTextureList),
};
