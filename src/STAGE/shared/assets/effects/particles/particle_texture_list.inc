#if defined(BOSS_BOSS_BIGFOOT_PARTICLE_TEXTURE_LIST_VARIANT)
#define king_boom_boo_exp01_label Exp01TextureName
#define king_boom_boo_exp02_label Exp02TextureName
#define king_boom_boo_exp03_label Exp03TextureName
#define king_boom_boo_exp04_label Exp04TextureName
#define king_boom_boo_exp05_label Exp05TextureName
#define king_boom_boo_exp06_label Exp06TextureName
#define king_boom_boo_exp07_label Exp07TextureName
#define king_boom_boo_exp08_label Exp08TextureName
#define king_boom_boo_flame01_label Flame01TextureName
#define king_boom_boo_flame02_label Flame02TextureName
#define king_boom_boo_flame03_label Flame03TextureName
#define king_boom_boo_flame04_label Flame04TextureName
#define king_boom_boo_flame05_label Flame05TextureName
#define king_boom_boo_flame06_label Flame06TextureName
#define king_boom_boo_flame07_label Flame07TextureName
#define king_boom_boo_flame08_label Flame08TextureName
#define king_boom_boo_flame09_label Flame09TextureName
#define king_boom_boo_flame10_label Flame10TextureName
#define king_boom_boo_particle_texture_list big_foot_particle_texture_list_1
#define king_boom_boo_particle_texture_list_fields_0 big_foot_particle_texture_list_1_fields_0
#define king_boom_boo_particle_texture_list_names big_foot_particle_texture_list_1_names
#define king_boom_boo_particle_texture_list_names_fields_0 big_foot_particle_texture_list_1_names_fields_0
#define king_boom_boo_particle_texture_list_names_fields_1 big_foot_particle_texture_list_1_names_fields_1
#define king_boom_boo_particle_texture_list_names_fields_2 big_foot_particle_texture_list_1_names_fields_2
#define king_boom_boo_particle_texture_list_names_fields_3 big_foot_particle_texture_list_1_names_fields_3
#define king_boom_boo_particle_texture_list_names_fields_4 big_foot_particle_texture_list_1_names_fields_4
#define king_boom_boo_particle_texture_list_names_fields_5 big_foot_particle_texture_list_1_names_fields_5
#define king_boom_boo_particle_texture_list_names_fields_6 big_foot_particle_texture_list_1_names_fields_6
#define king_boom_boo_particle_texture_list_names_fields_7 big_foot_particle_texture_list_1_names_fields_7
#define king_boom_boo_particle_texture_list_names_fields_8 big_foot_particle_texture_list_1_names_fields_8
#define king_boom_boo_particle_texture_list_names_fields_9 big_foot_particle_texture_list_1_names_fields_9
#define king_boom_boo_particle_texture_list_texture_lists big_foot_particle_texture_list_2
#define king_boom_boo_particle_texture_list_texture_lists_fields_0 big_foot_particle_texture_list_2_fields_0
#define king_boom_boo_particle_texture_list_texture_names big_foot_particle_texture_list_2_names
#define king_boom_boo_particle_texture_list_texture_names_fields_0 big_foot_particle_texture_list_2_names_fields_0
#define king_boom_boo_particle_texture_list_texture_names_fields_1 big_foot_particle_texture_list_2_names_fields_1
#define king_boom_boo_particle_texture_list_texture_names_fields_2 big_foot_particle_texture_list_2_names_fields_2
#define king_boom_boo_particle_texture_list_texture_names_fields_3 big_foot_particle_texture_list_2_names_fields_3
#define king_boom_boo_particle_texture_list_texture_names_fields_4 big_foot_particle_texture_list_2_names_fields_4
#define king_boom_boo_particle_texture_list_texture_names_fields_5 big_foot_particle_texture_list_2_names_fields_5
#define king_boom_boo_particle_texture_list_texture_names_fields_6 big_foot_particle_texture_list_2_names_fields_6
#define king_boom_boo_particle_texture_list_texture_names_fields_7 big_foot_particle_texture_list_2_names_fields_7
#endif

#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <include/chao/shared/al_particle_gc_local.h>

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

char king_boom_boo_flame01_label[] __attribute__((aligned(4))) = "flame01";
char king_boom_boo_flame02_label[] __attribute__((aligned(4))) = "flame02";
char king_boom_boo_flame03_label[] __attribute__((aligned(4))) = "flame03";
char king_boom_boo_flame04_label[] __attribute__((aligned(4))) = "flame04";
char king_boom_boo_flame05_label[] __attribute__((aligned(4))) = "flame05";
char king_boom_boo_flame06_label[] __attribute__((aligned(4))) = "flame06";
char king_boom_boo_flame07_label[] __attribute__((aligned(4))) = "flame07";
char king_boom_boo_flame08_label[] __attribute__((aligned(4))) = "flame08";
char king_boom_boo_flame09_label[] __attribute__((aligned(4))) = "flame09";
char king_boom_boo_flame10_label[] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME king_boom_boo_particle_texture_list_names[10] = {
#if defined(BOSS_BOSS_BIGFOOT_PARTICLE_TEXTURE_LIST_VARIANT)
#include "assets/boss_bigfootD/big_foot_particle_texture_list_1_names.inc"
#else
#include "assets/boss_bigbogyD/king_boom_boo_particle_texture_list_names.inc"
#endif
    { king_boom_boo_particle_texture_list_names_fields_0(king_boom_boo_flame01_label) },
    { king_boom_boo_particle_texture_list_names_fields_1(king_boom_boo_flame02_label) },
    { king_boom_boo_particle_texture_list_names_fields_2(king_boom_boo_flame03_label) },
    { king_boom_boo_particle_texture_list_names_fields_3(king_boom_boo_flame04_label) },
    { king_boom_boo_particle_texture_list_names_fields_4(king_boom_boo_flame05_label) },
    { king_boom_boo_particle_texture_list_names_fields_5(king_boom_boo_flame06_label) },
    { king_boom_boo_particle_texture_list_names_fields_6(king_boom_boo_flame07_label) },
    { king_boom_boo_particle_texture_list_names_fields_7(king_boom_boo_flame08_label) },
    { king_boom_boo_particle_texture_list_names_fields_8(king_boom_boo_flame09_label) },
    { king_boom_boo_particle_texture_list_names_fields_9(king_boom_boo_flame10_label) },
};

NJS_TEXLIST king_boom_boo_particle_texture_list = {
#if defined(BOSS_BOSS_BIGFOOT_PARTICLE_TEXTURE_LIST_VARIANT)
#include "assets/boss_bigfootD/big_foot_particle_texture_list_1.inc"
#else
#include "assets/boss_bigbogyD/king_boom_boo_particle_texture_list.inc"
#endif
    king_boom_boo_particle_texture_list_fields_0(king_boom_boo_particle_texture_list_names)
};

s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 FlashParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    1, &king_boom_boo_particle_texture_list, 0, 10,
    0.5f, 0.96f, 0.04f, 0.22f,
    FallingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL
};

char king_boom_boo_exp01_label[] __attribute__((aligned(4))) = "exp01";
char king_boom_boo_exp02_label[] __attribute__((aligned(4))) = "exp02";
char king_boom_boo_exp03_label[] __attribute__((aligned(4))) = "exp03";
char king_boom_boo_exp04_label[] __attribute__((aligned(4))) = "exp04";
char king_boom_boo_exp05_label[] __attribute__((aligned(4))) = "exp05";
char king_boom_boo_exp06_label[] __attribute__((aligned(4))) = "exp06";
char king_boom_boo_exp07_label[] __attribute__((aligned(4))) = "exp07";
char king_boom_boo_exp08_label[] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME king_boom_boo_particle_texture_list_texture_names[8] = {
#if defined(BOSS_BOSS_BIGFOOT_PARTICLE_TEXTURE_LIST_VARIANT)
#include "assets/boss_bigfootD/big_foot_particle_texture_list_2_names.inc"
#else
#include "assets/boss_bigbogyD/king_boom_boo_particle_texture_list_texture_names.inc"
#endif
    { king_boom_boo_particle_texture_list_texture_names_fields_0(king_boom_boo_exp01_label) },
    { king_boom_boo_particle_texture_list_texture_names_fields_1(king_boom_boo_exp02_label) },
    { king_boom_boo_particle_texture_list_texture_names_fields_2(king_boom_boo_exp03_label) },
    { king_boom_boo_particle_texture_list_texture_names_fields_3(king_boom_boo_exp04_label) },
    { king_boom_boo_particle_texture_list_texture_names_fields_4(king_boom_boo_exp05_label) },
    { king_boom_boo_particle_texture_list_texture_names_fields_5(king_boom_boo_exp06_label) },
    { king_boom_boo_particle_texture_list_texture_names_fields_6(king_boom_boo_exp07_label) },
    { king_boom_boo_particle_texture_list_texture_names_fields_7(king_boom_boo_exp08_label) },
};

NJS_TEXLIST king_boom_boo_particle_texture_list_texture_lists = {
#if defined(BOSS_BOSS_BIGFOOT_PARTICLE_TEXTURE_LIST_VARIANT)
#include "assets/boss_bigfootD/big_foot_particle_texture_list_2.inc"
#else
#include "assets/boss_bigbogyD/king_boom_boo_particle_texture_list_texture_lists.inc"
#endif
    king_boom_boo_particle_texture_list_texture_lists_fields_0(king_boom_boo_particle_texture_list_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    0x101, &king_boom_boo_particle_texture_list_texture_lists, 0, 8,
    0.4f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, NULL, 0, NULL, NULL
};

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";
