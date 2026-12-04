#if defined(BOSS_BOSS_FLYINGDOG_PARTICLE_TEXTURE_LIST_VARIANT)
#define hot_shot_particle_texture_list_1_names flying_dog_particle_texture_list_names
#define hot_shot_particle_texture_list_1_names_fields_0 flying_dog_particle_texture_list_names_fields_0
#define hot_shot_particle_texture_list_1_names_fields_1 flying_dog_particle_texture_list_names_fields_1
#define hot_shot_particle_texture_list_1_names_fields_2 flying_dog_particle_texture_list_names_fields_2
#define hot_shot_particle_texture_list_1_names_fields_3 flying_dog_particle_texture_list_names_fields_3
#define hot_shot_particle_texture_list_1_names_fields_4 flying_dog_particle_texture_list_names_fields_4
#define hot_shot_particle_texture_list_1_names_fields_5 flying_dog_particle_texture_list_names_fields_5
#define hot_shot_particle_texture_list_1_names_fields_6 flying_dog_particle_texture_list_names_fields_6
#define hot_shot_particle_texture_list_1_names_fields_7 flying_dog_particle_texture_list_names_fields_7
#define hot_shot_particle_texture_list_1_names_fields_8 flying_dog_particle_texture_list_names_fields_8
#define hot_shot_particle_texture_list_1_names_fields_9 flying_dog_particle_texture_list_names_fields_9
#define hot_shot_particle_texture_list_1 flying_dog_particle_texture_list
#define hot_shot_particle_texture_list_1_fields_0 flying_dog_particle_texture_list_fields_0
#define Exp01TextureName flying_dog_exp01_label
#define Exp02TextureName flying_dog_exp02_label
#define Exp03TextureName flying_dog_exp03_label
#define Exp04TextureName flying_dog_exp04_label
#define Exp05TextureName flying_dog_exp05_label
#define Exp06TextureName flying_dog_exp06_label
#define Exp07TextureName flying_dog_exp07_label
#define Exp08TextureName flying_dog_exp08_label
#define hot_shot_particle_texture_list_2_names flying_dog_particle_texture_list_texture_names
#define hot_shot_particle_texture_list_2_names_fields_0 flying_dog_particle_texture_list_texture_names_fields_0
#define hot_shot_particle_texture_list_2_names_fields_1 flying_dog_particle_texture_list_texture_names_fields_1
#define hot_shot_particle_texture_list_2_names_fields_2 flying_dog_particle_texture_list_texture_names_fields_2
#define hot_shot_particle_texture_list_2_names_fields_3 flying_dog_particle_texture_list_texture_names_fields_3
#define hot_shot_particle_texture_list_2_names_fields_4 flying_dog_particle_texture_list_texture_names_fields_4
#define hot_shot_particle_texture_list_2_names_fields_5 flying_dog_particle_texture_list_texture_names_fields_5
#define hot_shot_particle_texture_list_2_names_fields_6 flying_dog_particle_texture_list_texture_names_fields_6
#define hot_shot_particle_texture_list_2_names_fields_7 flying_dog_particle_texture_list_texture_names_fields_7
#define hot_shot_particle_texture_list_2 flying_dog_particle_texture_list_texture_lists
#define hot_shot_particle_texture_list_2_fields_0 flying_dog_particle_texture_list_texture_lists_fields_0
#endif

#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <include/chao/shared/al_particle_gc_local.h>

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

char Flame01TextureName[] __attribute__((aligned(4))) = "flame01";
char Flame02TextureName[] __attribute__((aligned(4))) = "flame02";
char Flame03TextureName[] __attribute__((aligned(4))) = "flame03";
char Flame04TextureName[] __attribute__((aligned(4))) = "flame04";
char Flame05TextureName[] __attribute__((aligned(4))) = "flame05";
char Flame06TextureName[] __attribute__((aligned(4))) = "flame06";
char Flame07TextureName[] __attribute__((aligned(4))) = "flame07";
char Flame08TextureName[] __attribute__((aligned(4))) = "flame08";
char Flame09TextureName[] __attribute__((aligned(4))) = "flame09";
char Flame10TextureName[] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME hot_shot_particle_texture_list_1_names[10] = {
#if defined(BOSS_BOSS_FLYINGDOG_PARTICLE_TEXTURE_LIST_VARIANT)
#include "assets/boss_fdogD/flying_dog_particle_texture_list_names.inc"
#else
#include "assets/boss_hotshotD/hot_shot_particle_texture_list_1_names.inc"
#endif
    { hot_shot_particle_texture_list_1_names_fields_0(Flame01TextureName) },
    { hot_shot_particle_texture_list_1_names_fields_1(Flame02TextureName) },
    { hot_shot_particle_texture_list_1_names_fields_2(Flame03TextureName) },
    { hot_shot_particle_texture_list_1_names_fields_3(Flame04TextureName) },
    { hot_shot_particle_texture_list_1_names_fields_4(Flame05TextureName) },
    { hot_shot_particle_texture_list_1_names_fields_5(Flame06TextureName) },
    { hot_shot_particle_texture_list_1_names_fields_6(Flame07TextureName) },
    { hot_shot_particle_texture_list_1_names_fields_7(Flame08TextureName) },
    { hot_shot_particle_texture_list_1_names_fields_8(Flame09TextureName) },
    { hot_shot_particle_texture_list_1_names_fields_9(Flame10TextureName) },
};

NJS_TEXLIST hot_shot_particle_texture_list_1 = {
#if defined(BOSS_BOSS_FLYINGDOG_PARTICLE_TEXTURE_LIST_VARIANT)
#include "assets/boss_fdogD/flying_dog_particle_texture_list.inc"
#else
#include "assets/boss_hotshotD/hot_shot_particle_texture_list_1.inc"
#endif
    hot_shot_particle_texture_list_1_fields_0(hot_shot_particle_texture_list_1_names)
};

#if defined(BOSS_BOSS_FLYINGDOG_PARTICLE_TEXTURE_LIST_VARIANT)
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);

s32 AdvanceFallingParticle(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle);
#else
s32 AdvanceFallingParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 FlashParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
#endif

AL_PARTICLE_GC_DESCRIPTOR shared_particle_texture_list_al_particle_gc_descriptor_records = {
    1, &hot_shot_particle_texture_list_1, 0, 10,
    0.5f, 0.96f, 0.04f, 0.22f,
#if defined(BOSS_BOSS_FLYINGDOG_PARTICLE_TEXTURE_LIST_VARIANT)
    AdvanceFallingParticle, 75000.0f, NULL, 0, NULL, NULL,
#else
    AdvanceFallingParticle, 75000.0f, NULL, 0, NULL, NULL
#endif
};

#if defined(BOSS_BOSS_FLYINGDOG_PARTICLE_TEXTURE_LIST_VARIANT)
s32 FlashParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
#else

#endif
char Exp01TextureName[] __attribute__((aligned(4))) = "exp01";
char Exp02TextureName[] __attribute__((aligned(4))) = "exp02";
char Exp03TextureName[] __attribute__((aligned(4))) = "exp03";
char Exp04TextureName[] __attribute__((aligned(4))) = "exp04";
char Exp05TextureName[] __attribute__((aligned(4))) = "exp05";
char Exp06TextureName[] __attribute__((aligned(4))) = "exp06";
char Exp07TextureName[] __attribute__((aligned(4))) = "exp07";
char Exp08TextureName[] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME hot_shot_particle_texture_list_2_names[8] = {
#if defined(BOSS_BOSS_FLYINGDOG_PARTICLE_TEXTURE_LIST_VARIANT)
#include "assets/boss_fdogD/flying_dog_particle_texture_list_texture_names.inc"
#else
#include "assets/boss_hotshotD/hot_shot_particle_texture_list_2_names.inc"
#endif
    { hot_shot_particle_texture_list_2_names_fields_0(Exp01TextureName) },
    { hot_shot_particle_texture_list_2_names_fields_1(Exp02TextureName) },
    { hot_shot_particle_texture_list_2_names_fields_2(Exp03TextureName) },
    { hot_shot_particle_texture_list_2_names_fields_3(Exp04TextureName) },
    { hot_shot_particle_texture_list_2_names_fields_4(Exp05TextureName) },
    { hot_shot_particle_texture_list_2_names_fields_5(Exp06TextureName) },
    { hot_shot_particle_texture_list_2_names_fields_6(Exp07TextureName) },
    { hot_shot_particle_texture_list_2_names_fields_7(Exp08TextureName) },
};

NJS_TEXLIST hot_shot_particle_texture_list_2 = {
#if defined(BOSS_BOSS_FLYINGDOG_PARTICLE_TEXTURE_LIST_VARIANT)
#include "assets/boss_fdogD/flying_dog_particle_texture_list_texture_lists.inc"
#else
#include "assets/boss_hotshotD/hot_shot_particle_texture_list_2.inc"
#endif
    hot_shot_particle_texture_list_2_fields_0(hot_shot_particle_texture_list_2_names)
};

AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    0x101, &hot_shot_particle_texture_list_2, 0, 8,
    0.4f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, NULL, 0, NULL, NULL
};

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";
