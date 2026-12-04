
#include "assets/stg13D/path_enemy_vertex_streams.inc"

/* Path-following enemy models, texture banks and motion assets. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmotion.h>
#include <samt/sonic/task.h>
#include <samt/sonic/path.h>
#include <stddef.h>

/* Disc words and the canonical motion-reader view share the same storage. */
size_assert(NJS_MKEY_F, 16);
static_assert(offsetof(NJS_MKEY_F, keyframe) == 0);
static_assert(offsetof(NJS_MKEY_F, key) == 4);

typedef union PathEnemyMotionKeys3 {
    Sint32 words[12];
    NJS_MKEY_F keys[3];
} PathEnemyMotionKeys3;
size_assert(PathEnemyMotionKeys3, 48);
static_assert(offsetof(PathEnemyMotionKeys3, words) == 0);
static_assert(offsetof(PathEnemyMotionKeys3, keys) == 0);

typedef union PathEnemyMotionKeys4 {
    Sint32 words[16];
    NJS_MKEY_F keys[4];
} PathEnemyMotionKeys4;
size_assert(PathEnemyMotionKeys4, 64);
static_assert(offsetof(PathEnemyMotionKeys4, words) == 0);
static_assert(offsetof(PathEnemyMotionKeys4, keys) == 0);

typedef union PathEnemyMotionKeys5 {
    Sint32 words[20];
    NJS_MKEY_F keys[5];
} PathEnemyMotionKeys5;
size_assert(PathEnemyMotionKeys5, 80);
static_assert(offsetof(PathEnemyMotionKeys5, words) == 0);
static_assert(offsetof(PathEnemyMotionKeys5, keys) == 0);

char city_escape_enemy_01_label[9] __attribute__((aligned(4))) = "enemy_01";

char city_escape_gun01_label_1[6] __attribute__((aligned(4))) = "gun01";

char city_escape_gun_logo001_label_3[12] __attribute__((aligned(4))) = "gun_logo001";

char city_escape_gun_num01_label_1[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME city_escape_path_enemy_texture_names_1[4] = {
#include "assets/stg13D/city_escape_path_enemy_texture_names_1.inc"
    { city_escape_path_enemy_texture_names_1_fields_0(city_escape_enemy_01_label) },
    { city_escape_path_enemy_texture_names_1_fields_1(city_escape_gun01_label_1) },
    { city_escape_path_enemy_texture_names_1_fields_2(city_escape_gun_logo001_label_3) },
    { city_escape_path_enemy_texture_names_1_fields_3(city_escape_gun_num01_label_1) },
};

NJS_TEXLIST PathEnemyTextures0 = {
#include "assets/stg13D/PathEnemyTextures0.inc"
    PathEnemyTextures0_fields_0(city_escape_path_enemy_texture_names_1)
};

char city_escape_enemy2_label_2[7] __attribute__((aligned(4))) = "enemy2";

char city_escape_gun_num04_label[10] __attribute__((aligned(4))) = "gun_num04";

NJS_TEXNAME city_escape_path_enemy_texture_names_2[5] = {
#include "assets/stg13D/city_escape_path_enemy_texture_names_2.inc"
    { city_escape_path_enemy_texture_names_2_fields_0(city_escape_enemy2_label_2) },
    { city_escape_path_enemy_texture_names_2_fields_1(city_escape_enemy_01_label) },
    { city_escape_path_enemy_texture_names_2_fields_2(city_escape_gun01_label_1) },
    { city_escape_path_enemy_texture_names_2_fields_3(city_escape_gun_logo001_label_3) },
    { city_escape_path_enemy_texture_names_2_fields_4(city_escape_gun_num04_label) },
};

NJS_TEXLIST PathEnemyTextures1 = {
#include "assets/stg13D/PathEnemyTextures1.inc"
    PathEnemyTextures1_fields_0(city_escape_path_enemy_texture_names_2)
};

Sint16 city_escape_path_enemy_signed_halfwords_1[358] = {
#include "assets/stg13D/path_enemy/25b2ac_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_1[213] = {
#include "assets/stg13D/path_enemy/25b578_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel4 = {
#include "assets/stg13D/PathEnemyDamageModel4.inc"
    PathEnemyDamageModel4_fields_0(city_escape_path_enemy_signed_words_1, city_escape_path_enemy_signed_halfwords_1)
};

NJS_CNK_OBJECT city_escape_path_enemy_chunk_object_1 = {
#include "assets/stg13D/city_escape_path_enemy_chunk_object_1.inc"
    city_escape_path_enemy_chunk_object_1_fields_0(&PathEnemyDamageModel4, NULL, NULL)
};

Sint16 city_escape_path_enemy_signed_halfwords_2[632] = {
#include "assets/stg13D/path_enemy/25b91c_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_2[327] = {
#include "assets/stg13D/path_enemy/25be0c_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel5 = {
#include "assets/stg13D/PathEnemyDamageModel5.inc"
    PathEnemyDamageModel5_fields_0(city_escape_path_enemy_signed_words_2, city_escape_path_enemy_signed_halfwords_2)
};

NJS_CNK_OBJECT city_escape_path_enemy_chunk_object_2 = {
#include "assets/stg13D/city_escape_path_enemy_chunk_object_2.inc"
    city_escape_path_enemy_chunk_object_2_fields_0(&PathEnemyDamageModel5, NULL, &city_escape_path_enemy_chunk_object_1)
};

Sint16 city_escape_path_enemy_signed_halfwords_3[360] = {
#include "assets/stg13D/path_enemy/25c378_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_3[255] = {
#include "assets/stg13D/path_enemy/25c648_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel6 = {
#include "assets/stg13D/PathEnemyDamageModel6.inc"
    PathEnemyDamageModel6_fields_0(city_escape_path_enemy_signed_words_3, city_escape_path_enemy_signed_halfwords_3)
};

NJS_CNK_OBJECT city_escape_path_enemy_chunk_object_3 = {
#include "assets/stg13D/city_escape_path_enemy_chunk_object_3.inc"
    city_escape_path_enemy_chunk_object_3_fields_0(&PathEnemyDamageModel6, NULL, &city_escape_path_enemy_chunk_object_2)
};

NJS_CNK_OBJECT PathEnemyObject1 = {
#include "assets/stg13D/PathEnemyObject1.inc"
    PathEnemyObject1_fields_0(NULL, &city_escape_path_enemy_chunk_object_3, NULL)
};

Sint16 city_escape_path_enemy_signed_halfwords_4[642] = {
#include "assets/stg13D/path_enemy/25cacc_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_4[333] = {
#include "assets/stg13D/path_enemy/25cfd0_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel0 = {
#include "assets/stg13D/PathEnemyDamageModel0.inc"
    PathEnemyDamageModel0_fields_0(city_escape_path_enemy_signed_words_4, city_escape_path_enemy_signed_halfwords_4)
};

NJS_CNK_OBJECT city_escape_path_enemy_chunk_object_4 = {
#include "assets/stg13D/city_escape_path_enemy_chunk_object_4.inc"
    city_escape_path_enemy_chunk_object_4_fields_0(&PathEnemyDamageModel0, NULL, NULL)
};

Sint16 city_escape_path_enemy_signed_halfwords_5[218] = {
#include "assets/stg13D/path_enemy/25d554_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_5[153] = {
#include "assets/stg13D/path_enemy/25d708_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel1 = {
#include "assets/stg13D/PathEnemyDamageModel1.inc"
    PathEnemyDamageModel1_fields_0(city_escape_path_enemy_signed_words_5, city_escape_path_enemy_signed_halfwords_5)
};

NJS_CNK_OBJECT city_escape_path_enemy_chunk_object_5 = {
#include "assets/stg13D/city_escape_path_enemy_chunk_object_5.inc"
    city_escape_path_enemy_chunk_object_5_fields_0(&PathEnemyDamageModel1, NULL, &city_escape_path_enemy_chunk_object_4)
};

Sint16 city_escape_path_enemy_signed_halfwords_6[466] = {
#include "assets/stg13D/path_enemy/25d9bc_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_6[309] = {
#include "assets/stg13D/path_enemy/25dd60_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel2 = {
#include "assets/stg13D/PathEnemyDamageModel2.inc"
    PathEnemyDamageModel2_fields_0(city_escape_path_enemy_signed_words_6, city_escape_path_enemy_signed_halfwords_6)
};

NJS_CNK_OBJECT city_escape_path_enemy_chunk_object_6 = {
#include "assets/stg13D/city_escape_path_enemy_chunk_object_6.inc"
    city_escape_path_enemy_chunk_object_6_fields_0(&PathEnemyDamageModel2, NULL, &city_escape_path_enemy_chunk_object_5)
};

Sint16 city_escape_path_enemy_signed_halfwords_7[360] = {
#include "assets/stg13D/path_enemy/25e284_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_7[255] = {
#include "assets/stg13D/path_enemy/25e554_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel3 = {
#include "assets/stg13D/PathEnemyDamageModel3.inc"
    PathEnemyDamageModel3_fields_0(city_escape_path_enemy_signed_words_7, city_escape_path_enemy_signed_halfwords_7)
};

NJS_CNK_OBJECT city_escape_path_enemy_chunk_object_7 = {
#include "assets/stg13D/city_escape_path_enemy_chunk_object_7.inc"
    city_escape_path_enemy_chunk_object_7_fields_0(&PathEnemyDamageModel3, NULL, &city_escape_path_enemy_chunk_object_6)
};

NJS_CNK_OBJECT PathEnemyObject0 = {
#include "assets/stg13D/PathEnemyObject0.inc"
    PathEnemyObject0_fields_0(NULL, &city_escape_path_enemy_chunk_object_7, NULL)
};

Sint16 city_escape_path_enemy_signed_halfwords_8[102] = {
#include "assets/stg13D/path_enemy/25e9d8_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_8[75] = {
#include "assets/stg13D/path_enemy/25eaa4_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel7 = {
#include "assets/stg13D/PathEnemyDamageModel7.inc"
    PathEnemyDamageModel7_fields_0(city_escape_path_enemy_signed_words_8, city_escape_path_enemy_signed_halfwords_8)
};

NJS_CNK_OBJECT city_escape_path_enemy_chunk_object_8 = {
#include "assets/stg13D/city_escape_path_enemy_chunk_object_8.inc"
    city_escape_path_enemy_chunk_object_8_fields_0(&PathEnemyDamageModel7, NULL, NULL)
};

Sint16 city_escape_path_enemy_signed_halfwords_9[158] = {
#include "assets/stg13D/path_enemy/25ec20_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_9[117] = {
#include "assets/stg13D/path_enemy/25ed5c_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel8 = {
#include "assets/stg13D/PathEnemyDamageModel8.inc"
    PathEnemyDamageModel8_fields_0(city_escape_path_enemy_signed_words_9, city_escape_path_enemy_signed_halfwords_9)
};

NJS_CNK_OBJECT city_escape_path_enemy_chunk_object_9 = {
#include "assets/stg13D/city_escape_path_enemy_chunk_object_9.inc"
    city_escape_path_enemy_chunk_object_9_fields_0(&PathEnemyDamageModel8, NULL, &city_escape_path_enemy_chunk_object_8)
};

Sint16 city_escape_path_enemy_signed_halfwords_10[164] = {
#include "assets/stg13D/path_enemy/25ef80_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_10[117] = {
#include "assets/stg13D/path_enemy/25f0c8_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel9 = {
#include "assets/stg13D/PathEnemyDamageModel9.inc"
    PathEnemyDamageModel9_fields_0(city_escape_path_enemy_signed_words_10, city_escape_path_enemy_signed_halfwords_10)
};

NJS_CNK_OBJECT city_escape_path_enemy_chunk_object_10 = {
#include "assets/stg13D/city_escape_path_enemy_chunk_object_10.inc"
    city_escape_path_enemy_chunk_object_10_fields_0(&PathEnemyDamageModel9, NULL, &city_escape_path_enemy_chunk_object_9)
};

Sint16 city_escape_path_enemy_signed_halfwords_11[102] = {
#include "assets/stg13D/path_enemy/25f2ec_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_11[75] = {
#include "assets/stg13D/path_enemy/25f3b8_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel10 = {
#include "assets/stg13D/PathEnemyDamageModel10.inc"
    PathEnemyDamageModel10_fields_0(city_escape_path_enemy_signed_words_11, city_escape_path_enemy_signed_halfwords_11)
};

NJS_CNK_OBJECT city_escape_path_enemy_chunk_object_11 = {
#include "assets/stg13D/city_escape_path_enemy_chunk_object_11.inc"
    city_escape_path_enemy_chunk_object_11_fields_0(&PathEnemyDamageModel10, NULL, &city_escape_path_enemy_chunk_object_10)
};

Sint16 city_escape_path_enemy_signed_halfwords_12[354] = {
#include "assets/stg13D/path_enemy/25f534_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_12[267] = {
#include "assets/stg13D/path_enemy/25f7f8_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel11 = {
#include "assets/stg13D/PathEnemyDamageModel11.inc"
    PathEnemyDamageModel11_fields_0(city_escape_path_enemy_signed_words_12, city_escape_path_enemy_signed_halfwords_12)
};

NJS_CNK_OBJECT city_escape_path_enemy_chunk_object_12 = {
#include "assets/stg13D/city_escape_path_enemy_chunk_object_12.inc"
    city_escape_path_enemy_chunk_object_12_fields_0(&PathEnemyDamageModel11, NULL, NULL)
};

Sint16 city_escape_path_enemy_signed_halfwords_13[58] = {
#include "assets/stg13D/path_enemy/25fc74_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_13[39] = {
#include "assets/stg13D/path_enemy/25fce8_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel12 = {
#include "assets/stg13D/PathEnemyDamageModel12.inc"
    PathEnemyDamageModel12_fields_0(city_escape_path_enemy_signed_words_13, city_escape_path_enemy_signed_halfwords_13)
};

NJS_CNK_OBJECT city_escape_path_enemy_chunk_object_13 = {
#include "assets/stg13D/city_escape_path_enemy_chunk_object_13.inc"
    city_escape_path_enemy_chunk_object_13_fields_0(&PathEnemyDamageModel12, NULL, &city_escape_path_enemy_chunk_object_12)
};

Sint16 city_escape_path_enemy_signed_halfwords_14[58] = {
#include "assets/stg13D/path_enemy/25fdd4_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_14[39] = {
#include "assets/stg13D/path_enemy/25fe48_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel13 = {
#include "assets/stg13D/PathEnemyDamageModel13.inc"
    PathEnemyDamageModel13_fields_0(city_escape_path_enemy_signed_words_14, city_escape_path_enemy_signed_halfwords_14)
};

NJS_CNK_OBJECT city_escape_path_enemy_chunk_object_14 = {
#include "assets/stg13D/city_escape_path_enemy_chunk_object_14.inc"
    city_escape_path_enemy_chunk_object_14_fields_0(&PathEnemyDamageModel13, NULL, &city_escape_path_enemy_chunk_object_13)
};

Sint16 city_escape_path_enemy_signed_halfwords_15[354] = {
#include "assets/stg13D/path_enemy/25ff34_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_15[267] = {
#include "assets/stg13D/path_enemy/2601f8_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel14 = {
#include "assets/stg13D/PathEnemyDamageModel14.inc"
    PathEnemyDamageModel14_fields_0(city_escape_path_enemy_signed_words_15, city_escape_path_enemy_signed_halfwords_15)
};

NJS_CNK_OBJECT city_escape_path_enemy_chunk_object_15 = {
#include "assets/stg13D/city_escape_path_enemy_chunk_object_15.inc"
    city_escape_path_enemy_chunk_object_15_fields_0(&PathEnemyDamageModel14, NULL, &city_escape_path_enemy_chunk_object_14)
};

Sint16 city_escape_path_enemy_signed_halfwords_16[66] = {
#include "assets/stg13D/path_enemy/260674_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_16[75] = {
#include "assets/stg13D/path_enemy/2606f8_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel15 = {
#include "assets/stg13D/PathEnemyDamageModel15.inc"
    PathEnemyDamageModel15_fields_0(city_escape_path_enemy_signed_words_16, city_escape_path_enemy_signed_halfwords_16)
};

NJS_CNK_OBJECT city_escape_path_enemy_chunk_object_16 = {
#include "assets/stg13D/city_escape_path_enemy_chunk_object_16.inc"
    city_escape_path_enemy_chunk_object_16_fields_0(&PathEnemyDamageModel15, &city_escape_path_enemy_chunk_object_15, NULL)
};

Sint16 city_escape_path_enemy_signed_halfwords_17[208] = {
#include "assets/stg13D/path_enemy/260874_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_17[123] = {
#include "assets/stg13D/path_enemy/260a14_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel16 = {
#include "assets/stg13D/PathEnemyDamageModel16.inc"
    PathEnemyDamageModel16_fields_0(city_escape_path_enemy_signed_words_17, city_escape_path_enemy_signed_halfwords_17)
};

NJS_CNK_OBJECT city_escape_path_enemy_chunk_object_17 = {
#include "assets/stg13D/city_escape_path_enemy_chunk_object_17.inc"
    city_escape_path_enemy_chunk_object_17_fields_0(&PathEnemyDamageModel16, &city_escape_path_enemy_chunk_object_16, &city_escape_path_enemy_chunk_object_11)
};

Sint16 city_escape_path_enemy_signed_halfwords_18[446] = {
#include "assets/stg13D/path_enemy/260c50_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_18[261] = {
#include "assets/stg13D/path_enemy/260fcc_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel17 = {
#include "assets/stg13D/PathEnemyDamageModel17.inc"
    PathEnemyDamageModel17_fields_0(city_escape_path_enemy_signed_words_18, city_escape_path_enemy_signed_halfwords_18)
};

NJS_CNK_OBJECT PathEnemyObject2 = {
#include "assets/stg13D/PathEnemyObject2.inc"
    PathEnemyObject2_fields_0(&PathEnemyDamageModel17, &city_escape_path_enemy_chunk_object_17, NULL)
};

Sint16 city_escape_path_enemy_signed_halfwords_19[102] = {
#include "assets/stg13D/path_enemy/261430_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_19[75] = {
#include "assets/stg13D/path_enemy/2614fc_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel18 = {
#include "assets/stg13D/PathEnemyDamageModel18.inc"
    PathEnemyDamageModel18_fields_0(city_escape_path_enemy_signed_words_19, city_escape_path_enemy_signed_halfwords_19)
};

NJS_CNK_OBJECT city_escape_path_enemy_chunk_object_18 = {
#include "assets/stg13D/city_escape_path_enemy_chunk_object_18.inc"
    city_escape_path_enemy_chunk_object_18_fields_0(&PathEnemyDamageModel18, NULL, NULL)
};

Sint16 city_escape_path_enemy_signed_halfwords_20[158] = {
#include "assets/stg13D/path_enemy/261678_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_20[117] = {
#include "assets/stg13D/path_enemy/2617b4_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel19 = {
#include "assets/stg13D/PathEnemyDamageModel19.inc"
    PathEnemyDamageModel19_fields_0(city_escape_path_enemy_signed_words_20, city_escape_path_enemy_signed_halfwords_20)
};

NJS_CNK_OBJECT city_escape_path_enemy_chunk_object_19 = {
#include "assets/stg13D/city_escape_path_enemy_chunk_object_19.inc"
    city_escape_path_enemy_chunk_object_19_fields_0(&PathEnemyDamageModel19, NULL, &city_escape_path_enemy_chunk_object_18)
};

Sint16 city_escape_path_enemy_signed_halfwords_21[164] = {
#include "assets/stg13D/path_enemy/2619d8_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_21[117] = {
#include "assets/stg13D/path_enemy/261b20_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel20 = {
#include "assets/stg13D/PathEnemyDamageModel20.inc"
    PathEnemyDamageModel20_fields_0(city_escape_path_enemy_signed_words_21, city_escape_path_enemy_signed_halfwords_21)
};

NJS_CNK_OBJECT city_escape_path_enemy_chunk_object_20 = {
#include "assets/stg13D/city_escape_path_enemy_chunk_object_20.inc"
    city_escape_path_enemy_chunk_object_20_fields_0(&PathEnemyDamageModel20, NULL, &city_escape_path_enemy_chunk_object_19)
};

Sint16 city_escape_path_enemy_signed_halfwords_22[102] = {
#include "assets/stg13D/path_enemy/261d44_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_22[75] = {
#include "assets/stg13D/path_enemy/261e10_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel21 = {
#include "assets/stg13D/PathEnemyDamageModel21.inc"
    PathEnemyDamageModel21_fields_0(city_escape_path_enemy_signed_words_22, city_escape_path_enemy_signed_halfwords_22)
};

NJS_CNK_OBJECT city_escape_path_enemy_chunk_object_21 = {
#include "assets/stg13D/city_escape_path_enemy_chunk_object_21.inc"
    city_escape_path_enemy_chunk_object_21_fields_0(&PathEnemyDamageModel21, NULL, &city_escape_path_enemy_chunk_object_20)
};

Sint16 city_escape_path_enemy_signed_halfwords_23[354] = {
#include "assets/stg13D/path_enemy/261f8c_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_23[267] = {
#include "assets/stg13D/path_enemy/262250_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel22 = {
#include "assets/stg13D/PathEnemyDamageModel22.inc"
    PathEnemyDamageModel22_fields_0(city_escape_path_enemy_signed_words_23, city_escape_path_enemy_signed_halfwords_23)
};

NJS_CNK_OBJECT city_escape_path_enemy_chunk_object_22 = {
#include "assets/stg13D/city_escape_path_enemy_chunk_object_22.inc"
    city_escape_path_enemy_chunk_object_22_fields_0(&PathEnemyDamageModel22, NULL, NULL)
};

Sint16 city_escape_path_enemy_signed_halfwords_24[354] = {
#include "assets/stg13D/path_enemy/2626cc_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_24[267] = {
#include "assets/stg13D/path_enemy/262990_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel23 = {
#include "assets/stg13D/PathEnemyDamageModel23.inc"
    PathEnemyDamageModel23_fields_0(city_escape_path_enemy_signed_words_24, city_escape_path_enemy_signed_halfwords_24)
};

NJS_CNK_OBJECT city_escape_path_enemy_chunk_object_23 = {
#include "assets/stg13D/city_escape_path_enemy_chunk_object_23.inc"
    city_escape_path_enemy_chunk_object_23_fields_0(&PathEnemyDamageModel23, NULL, &city_escape_path_enemy_chunk_object_22)
};

Sint16 city_escape_path_enemy_signed_halfwords_25[58] = {
#include "assets/stg13D/path_enemy/262e0c_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_25[39] = {
#include "assets/stg13D/path_enemy/262e80_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel24 = {
#include "assets/stg13D/PathEnemyDamageModel24.inc"
    PathEnemyDamageModel24_fields_0(city_escape_path_enemy_signed_words_25, city_escape_path_enemy_signed_halfwords_25)
};

NJS_CNK_OBJECT city_escape_path_enemy_chunk_object_24 = {
#include "assets/stg13D/city_escape_path_enemy_chunk_object_24.inc"
    city_escape_path_enemy_chunk_object_24_fields_0(&PathEnemyDamageModel24, NULL, &city_escape_path_enemy_chunk_object_23)
};

Sint16 city_escape_path_enemy_signed_halfwords_26[58] = {
#include "assets/stg13D/path_enemy/262f6c_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_26[39] = {
#include "assets/stg13D/path_enemy/262fe0_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel25 = {
#include "assets/stg13D/PathEnemyDamageModel25.inc"
    PathEnemyDamageModel25_fields_0(city_escape_path_enemy_signed_words_26, city_escape_path_enemy_signed_halfwords_26)
};

NJS_CNK_OBJECT city_escape_path_enemy_chunk_object_25 = {
#include "assets/stg13D/city_escape_path_enemy_chunk_object_25.inc"
    city_escape_path_enemy_chunk_object_25_fields_0(&PathEnemyDamageModel25, NULL, &city_escape_path_enemy_chunk_object_24)
};

Sint16 city_escape_path_enemy_signed_halfwords_27[66] = {
#include "assets/stg13D/path_enemy/2630cc_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_27[75] = {
#include "assets/stg13D/path_enemy/263150_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel26 = {
#include "assets/stg13D/PathEnemyDamageModel26.inc"
    PathEnemyDamageModel26_fields_0(city_escape_path_enemy_signed_words_27, city_escape_path_enemy_signed_halfwords_27)
};

NJS_CNK_OBJECT city_escape_path_enemy_chunk_object_26 = {
#include "assets/stg13D/city_escape_path_enemy_chunk_object_26.inc"
    city_escape_path_enemy_chunk_object_26_fields_0(&PathEnemyDamageModel26, &city_escape_path_enemy_chunk_object_25, NULL)
};

Sint16 city_escape_path_enemy_signed_halfwords_28[208] = {
#include "assets/stg13D/path_enemy/2632cc_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_28[123] = {
#include "assets/stg13D/path_enemy/26346c_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel27 = {
#include "assets/stg13D/PathEnemyDamageModel27.inc"
    PathEnemyDamageModel27_fields_0(city_escape_path_enemy_signed_words_28, city_escape_path_enemy_signed_halfwords_28)
};

NJS_CNK_OBJECT city_escape_path_enemy_chunk_object_27 = {
#include "assets/stg13D/city_escape_path_enemy_chunk_object_27.inc"
    city_escape_path_enemy_chunk_object_27_fields_0(&PathEnemyDamageModel27, &city_escape_path_enemy_chunk_object_26, &city_escape_path_enemy_chunk_object_21)
};

Sint16 city_escape_path_enemy_signed_halfwords_29[446] = {
#include "assets/stg13D/path_enemy/2636a8_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_29[261] = {
#include "assets/stg13D/path_enemy/263a24_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel28 = {
#include "assets/stg13D/PathEnemyDamageModel28.inc"
    PathEnemyDamageModel28_fields_0(city_escape_path_enemy_signed_words_29, city_escape_path_enemy_signed_halfwords_29)
};

NJS_CNK_OBJECT PathEnemyObject3 = {
#include "assets/stg13D/PathEnemyObject3.inc"
    PathEnemyObject3_fields_0(&PathEnemyDamageModel28, &city_escape_path_enemy_chunk_object_27, NULL)
};

Sint16 city_escape_path_enemy_signed_halfwords_30[54] = {
#include "assets/stg13D/path_enemy/263e88_strips.inc"
};

Sint32 city_escape_path_enemy_signed_words_30[33] = {
#include "assets/stg13D/path_enemy/263ef4_vertices.inc"
};

NJS_CNK_MODEL city_escape_path_enemy_chunk_model = {
#include "assets/stg13D/city_escape_path_enemy_chunk_model.inc"
    city_escape_path_enemy_chunk_model_fields_0(city_escape_path_enemy_signed_words_30, city_escape_path_enemy_signed_halfwords_30)
};

NJS_CNK_OBJECT PathEnemyShadowObject = {
#include "assets/stg13D/PathEnemyShadowObject.inc"
    PathEnemyShadowObject_fields_0(&city_escape_path_enemy_chunk_model, NULL, NULL)
};

PathEnemyMotionKeys3 city_escape_path_enemy_path_enemy_motion_keys3_records = { {
#include "assets/stg13D/path_enemy/263fc8_keys.inc"
} };

NJS_MDATA2 city_escape_path_enemy_motion_tracks_1[4] = {
#include "assets/stg13D/city_escape_path_enemy_motion_tracks_1.inc"
    { city_escape_path_enemy_motion_tracks_1_fields_0(NULL, NULL) },
    { city_escape_path_enemy_motion_tracks_1_fields_1(NULL, NULL) },
    { city_escape_path_enemy_motion_tracks_1_fields_2(city_escape_path_enemy_path_enemy_motion_keys3_records.keys, NULL) },
    { city_escape_path_enemy_motion_tracks_1_fields_3(NULL, NULL) },
};

NJS_MOTION PathEnemyMotion2 = {
#include "assets/stg13D/PathEnemyMotion2.inc"
    PathEnemyMotion2_fields_0(city_escape_path_enemy_motion_tracks_1)
};

PathEnemyMotionKeys5 city_escape_path_enemy_path_enemy_motion_keys5_records_1 = { {
#include "assets/stg13D/path_enemy/264044_keys.inc"
} };

PathEnemyMotionKeys5 city_escape_path_enemy_path_enemy_motion_keys5_records_2 = { {
#include "assets/stg13D/path_enemy/264094_keys.inc"
} };

PathEnemyMotionKeys5 city_escape_path_enemy_path_enemy_motion_keys5_records_3 = { {
#include "assets/stg13D/path_enemy/2640e4_keys.inc"
} };

NJS_MDATA2 city_escape_path_enemy_motion_tracks_2[5] = {
#include "assets/stg13D/city_escape_path_enemy_motion_tracks_2.inc"
    { city_escape_path_enemy_motion_tracks_2_fields_0(NULL, NULL) },
    { city_escape_path_enemy_motion_tracks_2_fields_1(NULL, NULL) },
    { city_escape_path_enemy_motion_tracks_2_fields_2(city_escape_path_enemy_path_enemy_motion_keys5_records_1.keys, NULL) },
    { city_escape_path_enemy_motion_tracks_2_fields_3(city_escape_path_enemy_path_enemy_motion_keys5_records_2.keys, NULL) },
    { city_escape_path_enemy_motion_tracks_2_fields_4(city_escape_path_enemy_path_enemy_motion_keys5_records_3.keys, NULL) },
};

NJS_MOTION PathEnemyMotion1 = {
#include "assets/stg13D/PathEnemyMotion1.inc"
    PathEnemyMotion1_fields_0(city_escape_path_enemy_motion_tracks_2)
};

PathEnemyMotionKeys4 city_escape_path_enemy_path_enemy_motion_keys4_records_1 = { {
#include "assets/stg13D/path_enemy/264190_keys.inc"
} };

NJS_MDATA2 city_escape_path_enemy_motion_tracks_3[5] = {
#include "assets/stg13D/city_escape_path_enemy_motion_tracks_3.inc"
    { city_escape_path_enemy_motion_tracks_3_fields_0(NULL, NULL) },
    { city_escape_path_enemy_motion_tracks_3_fields_1(NULL, NULL) },
    { city_escape_path_enemy_motion_tracks_3_fields_2(NULL, NULL) },
    { city_escape_path_enemy_motion_tracks_3_fields_3(NULL, NULL) },
    { city_escape_path_enemy_motion_tracks_3_fields_4(city_escape_path_enemy_path_enemy_motion_keys4_records_1.keys, NULL) },
};

NJS_MOTION PathEnemyMotion0 = {
#include "assets/stg13D/PathEnemyMotion0.inc"
    PathEnemyMotion0_fields_0(city_escape_path_enemy_motion_tracks_3)
};

PathEnemyMotionKeys4 city_escape_path_enemy_path_enemy_motion_keys4_records_2 = { {
#include "assets/stg13D/path_enemy/26422c_keys.inc"
} };

PathEnemyMotionKeys4 city_escape_path_enemy_path_enemy_motion_keys4_records_3 = { {
#include "assets/stg13D/path_enemy/26426c_keys.inc"
} };

PathEnemyMotionKeys4 city_escape_path_enemy_path_enemy_motion_keys4_records_4 = { {
#include "assets/stg13D/path_enemy/2642ac_keys.inc"
} };

NJS_MDATA2 city_escape_path_enemy_motion_tracks_4[11] = {
#include "assets/stg13D/city_escape_path_enemy_motion_tracks_4.inc"
    { city_escape_path_enemy_motion_tracks_4_fields_0(city_escape_path_enemy_path_enemy_motion_keys4_records_2.keys, NULL) },
    { city_escape_path_enemy_motion_tracks_4_fields_1(city_escape_path_enemy_path_enemy_motion_keys4_records_3.keys, NULL) },
    { city_escape_path_enemy_motion_tracks_4_fields_2(city_escape_path_enemy_path_enemy_motion_keys4_records_4.keys, NULL) },
    { city_escape_path_enemy_motion_tracks_4_fields_3(NULL, NULL) },
    { city_escape_path_enemy_motion_tracks_4_fields_4(NULL, NULL) },
    { city_escape_path_enemy_motion_tracks_4_fields_5(NULL, NULL) },
    { city_escape_path_enemy_motion_tracks_4_fields_6(NULL, NULL) },
    { city_escape_path_enemy_motion_tracks_4_fields_7(NULL, NULL) },
    { city_escape_path_enemy_motion_tracks_4_fields_8(NULL, NULL) },
    { city_escape_path_enemy_motion_tracks_4_fields_9(NULL, NULL) },
    { city_escape_path_enemy_motion_tracks_4_fields_10(NULL, NULL) },
};

NJS_MOTION PathEnemyMotion3 = {
#include "assets/stg13D/PathEnemyMotion3.inc"
    PathEnemyMotion3_fields_0(city_escape_path_enemy_motion_tracks_4)
};

PathEnemyMotionKeys4 city_escape_path_enemy_path_enemy_motion_keys4_records_5 = { {
#include "assets/stg13D/path_enemy/2643a8_keys.inc"
} };

PathEnemyMotionKeys4 city_escape_path_enemy_path_enemy_motion_keys4_records_6 = { {
#include "assets/stg13D/path_enemy/2643e8_keys.inc"
} };

PathEnemyMotionKeys4 city_escape_path_enemy_path_enemy_motion_keys4_records_7 = { {
#include "assets/stg13D/path_enemy/264428_keys.inc"
} };

NJS_MDATA2 city_escape_path_enemy_motion_tracks_5[11] = {
#include "assets/stg13D/city_escape_path_enemy_motion_tracks_5.inc"
    { city_escape_path_enemy_motion_tracks_5_fields_0(city_escape_path_enemy_path_enemy_motion_keys4_records_5.keys, NULL) },
    { city_escape_path_enemy_motion_tracks_5_fields_1(city_escape_path_enemy_path_enemy_motion_keys4_records_6.keys, NULL) },
    { city_escape_path_enemy_motion_tracks_5_fields_2(city_escape_path_enemy_path_enemy_motion_keys4_records_7.keys, NULL) },
    { city_escape_path_enemy_motion_tracks_5_fields_3(NULL, NULL) },
    { city_escape_path_enemy_motion_tracks_5_fields_4(NULL, NULL) },
    { city_escape_path_enemy_motion_tracks_5_fields_5(NULL, NULL) },
    { city_escape_path_enemy_motion_tracks_5_fields_6(NULL, NULL) },
    { city_escape_path_enemy_motion_tracks_5_fields_7(NULL, NULL) },
    { city_escape_path_enemy_motion_tracks_5_fields_8(NULL, NULL) },
    { city_escape_path_enemy_motion_tracks_5_fields_9(NULL, NULL) },
    { city_escape_path_enemy_motion_tracks_5_fields_10(NULL, NULL) },
};

NJS_MOTION PathEnemyMotion4 = {
#include "assets/stg13D/PathEnemyMotion4.inc"
    PathEnemyMotion4_fields_0(city_escape_path_enemy_motion_tracks_5)
};

/* Path Enemy's first route. */
PATH_TABLE city_escape_path_enemy_route_points[17] = {
ASSET_city_escape_path_enemy_route_points
};

PATH_TAG PathEnemyRoute0 = {
#include "assets/stg13D/PathEnemyRoute0.inc"
    PathEnemyRoute0_fields_0(city_escape_path_enemy_route_points, NULL)
};

task *PathEnemyManager1;
task *PathEnemyManager0;

#include "assets/stg13D/path_enemy.inc"

/* Path-following enemy route points and headers. */

#include "samt/core.h"
#include "samt/sonic/task.h"

typedef struct {
    Sint16 angleX;
    Sint16 angleZ;
    Float length;
    NJS_POINT3 position;
} StagePathAnglePointGC;
size_assert(PATH_TAG, 16);
extern StagePathAnglePointGC city_escape_path_enemy_route_tables_angle_route_points_1[13];
extern StagePathAnglePointGC city_escape_path_enemy_route_tables_angle_route_points_2[27];
extern StagePathAnglePointGC city_escape_path_enemy_route_tables_angle_route_points_3[16];
extern StagePathAnglePointGC city_escape_path_enemy_route_tables_angle_route_points_4[67];
extern StagePathAnglePointGC city_escape_path_enemy_route_tables_angle_route_points_5[32];
extern StagePathAnglePointGC city_escape_path_enemy_route_tables_angle_route_points_6[4];
extern StagePathAnglePointGC city_escape_path_enemy_route_tables_angle_route_points_7[11];
extern StagePathAnglePointGC city_escape_path_enemy_route_tables_angle_route_points_8[25];
extern StagePathAnglePointGC city_escape_path_enemy_route_tables_angle_route_points_9[17];
extern StagePathAnglePointGC city_escape_path_enemy_route_tables_angle_route_points_10[11];
extern StagePathAnglePointGC city_escape_path_enemy_route_tables_angle_route_points_11[27];

StagePathAnglePointGC city_escape_path_enemy_route_tables_angle_route_points_1[13] = {
ASSET_city_escape_path_enemy_route_tables_angle_route_points_1
};

PATH_TAG PathEnemyRoute1 = {
#include "assets/stg13D/PathEnemyRoute1_stg13D.inc"
PathEnemyRoute1_stg13D_fields_0(city_escape_path_enemy_route_tables_angle_route_points_1)
};

StagePathAnglePointGC city_escape_path_enemy_route_tables_angle_route_points_2[27] = {
ASSET_city_escape_path_enemy_route_tables_angle_route_points_2
};

PATH_TAG PathEnemyRoute2 = {
#include "assets/stg13D/PathEnemyRoute2_stg13D.inc"
PathEnemyRoute2_stg13D_fields_0(city_escape_path_enemy_route_tables_angle_route_points_2)
};

StagePathAnglePointGC city_escape_path_enemy_route_tables_angle_route_points_3[16] = {
ASSET_city_escape_path_enemy_route_tables_angle_route_points_3
};

PATH_TAG PathEnemyRoute3 = {
#include "assets/stg13D/PathEnemyRoute3_stg13D.inc"
PathEnemyRoute3_stg13D_fields_0(city_escape_path_enemy_route_tables_angle_route_points_3)
};

StagePathAnglePointGC city_escape_path_enemy_route_tables_angle_route_points_4[67] = {
ASSET_city_escape_path_enemy_route_tables_angle_route_points_4
};

PATH_TAG PathEnemyRoute4 = {
#include "assets/stg13D/PathEnemyRoute4_stg13D.inc"
PathEnemyRoute4_stg13D_fields_0(city_escape_path_enemy_route_tables_angle_route_points_4)
};

StagePathAnglePointGC city_escape_path_enemy_route_tables_angle_route_points_5[32] = {
ASSET_city_escape_path_enemy_route_tables_angle_route_points_5
};

PATH_TAG PathEnemyRoute5 = {
#include "assets/stg13D/PathEnemyRoute5_stg13D.inc"
PathEnemyRoute5_stg13D_fields_0(city_escape_path_enemy_route_tables_angle_route_points_5)
};

StagePathAnglePointGC city_escape_path_enemy_route_tables_angle_route_points_6[4] = {
ASSET_city_escape_path_enemy_route_tables_angle_route_points_6
};

PATH_TAG PathEnemyRoute6 = {
#include "assets/stg13D/PathEnemyRoute6_stg13D.inc"
PathEnemyRoute6_stg13D_fields_0(city_escape_path_enemy_route_tables_angle_route_points_6)
};

StagePathAnglePointGC city_escape_path_enemy_route_tables_angle_route_points_7[11] = {
ASSET_city_escape_path_enemy_route_tables_angle_route_points_7
};

PATH_TAG PathEnemyRoute7 = {
#include "assets/stg13D/PathEnemyRoute7_stg13D.inc"
PathEnemyRoute7_stg13D_fields_0(city_escape_path_enemy_route_tables_angle_route_points_7)
};

StagePathAnglePointGC city_escape_path_enemy_route_tables_angle_route_points_8[25] = {
ASSET_city_escape_path_enemy_route_tables_angle_route_points_8
};

PATH_TAG PathEnemyRoute8 = {
#include "assets/stg13D/PathEnemyRoute8_stg13D.inc"
PathEnemyRoute8_stg13D_fields_0(city_escape_path_enemy_route_tables_angle_route_points_8)
};

StagePathAnglePointGC city_escape_path_enemy_route_tables_angle_route_points_9[17] = {
ASSET_city_escape_path_enemy_route_tables_angle_route_points_9
};

PATH_TAG PathEnemyRoute9 = {
#include "assets/stg13D/PathEnemyRoute9_stg13D.inc"
PathEnemyRoute9_stg13D_fields_0(city_escape_path_enemy_route_tables_angle_route_points_9)
};

StagePathAnglePointGC city_escape_path_enemy_route_tables_angle_route_points_10[11] = {
ASSET_city_escape_path_enemy_route_tables_angle_route_points_10
};

PATH_TAG PathEnemyRoute10 = {
#include "assets/stg13D/PathEnemyRoute10_stg13D.inc"
PathEnemyRoute10_stg13D_fields_0(city_escape_path_enemy_route_tables_angle_route_points_10)
};

StagePathAnglePointGC city_escape_path_enemy_route_tables_angle_route_points_11[27] = {
ASSET_city_escape_path_enemy_route_tables_angle_route_points_11
};

PATH_TAG PathEnemyRoute11 = {
#include "assets/stg13D/PathEnemyRoute11_stg13D.inc"
PathEnemyRoute11_stg13D_fields_0(city_escape_path_enemy_route_tables_angle_route_points_11)
};

#define PATH_ENEMY_WITH_STAGE_ACTOR

#include <common/path_enemy.h>

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO PathEnemyCollisionInfo[6] = {
    { 0, 1, 7, 33, 0x00008400u, { 0.0f, 0.0f, 0.0f }, 6.0f, 6.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 7, 33, 0x00000400u, { 0.0f, 13.0f, 0.0f }, 10.0f, 14.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 7, 33, 0x00000400u, { -6.0f, 12.0f, 13.0f }, 9.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 7, 33, 0x00000400u, { -6.0f, 12.0f, -13.0f }, 9.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 4, 7, 33, 0x00000400u, { -15.0f, 23.0f, 19.0f }, 12.0f, 2.0f, 7.0f, 0.0f, 0, 8192, 0 },
    { 0, 4, 7, 33, 0x00000400u, { -15.0f, 23.0f, -19.0f }, 12.0f, 2.0f, 7.0f, 0.0f, 0, 57344, 0 },
};






#include "assets/stg13D/path_enemy_control.inc"

#include <common/path_enemy_texture.h>

void PathEnemyManagerDestroy0(task *tp)
{
    njReleaseTextureList(&PathEnemyTextures0);
    PathEnemyManager0 = NULL;
}

void PathEnemyManagerDestroy1(task *tp)
{
    njReleaseTextureList(&PathEnemyTextures1);
    PathEnemyManager1 = NULL;
}

void PathEnemyManagerExecute(task *tp)
{
}

#include <include/STAGE/stg07_aquatic_mine/path_enemy_context.h>

/** Route-following enemies attack within a placed path segment and can keep fighting after leaving the route. */
/** Decode the route, starting point, and permitted attack segment from the placement. */
void PathEnemyConfigurePath(taskwk *work, EnemyWork *enemy, Custom *custom)
{
    StageEnemyView *path = (StageEnemyView *)enemy;
    path->pathType = (signed char)((work->ang.x & 0xF000) >> 12);
    if ((unsigned)path->pathType >= 12 || path->pathType < 0)
        path->pathType = 0;
    custom->path = PathEnemyPaths[path->pathType];
    work->btimer = (unsigned char)((work->ang.x & 0xFF0) >> 4);
    {
        int point = (work->ang.z & 0xFF00) >> 8;
        if (!path_point_distance(custom->path, point, &path->limits.x))
            path->limits.x = 0.0f;
    }
    {
        int point = work->ang.z & 0xFF;
        if (!path_point_distance(custom->path, point, &path->limits.y))
            path->limits.y = 0.0f;
    }
    if (!path_point_distance(custom->path, (unsigned)fabsf(100.0f * njFraction(work->scl.y)),
                             &path->progress))
        path->progress = 0.0f;
}

void PathEnemyInitialize(Task *task, Work *work)
{
    u8 frame_padding[8]; // stack padding
    Enemy *enemy = EnemyAllocWork(task);
    StageEnemyView *stage = ENEMY_VIEW(enemy);
    Custom *custom;
    struct PathAttackInterval {
        f32 ticks;
    } interval;
    struct SignedPathAttackInterval {
        f32 value;
    } signedAttackInterval;
    work->smode = work->ang.x & 15;
    if (work->smode >= 4 || work->smode < 0)
        work->smode = 0;
    custom = syCalloc(1, sizeof(Custom));
    task->awp = (anywk *)custom;
    PathEnemyConfigurePath(work, enemy, custom);
    switch (work->smode) {
    case 0:
    case 1:
        CCL_Init(task, PathEnemyCollisionInfo, 1, 3);
        break;
    case 2:
    case 3:
        CCL_Init(task, &PathEnemyCollisionInfo[1], 5, 3);
        break;
    }
    stage->originalScale = work->scl;
    stage->speed = 10.0f + fabsf(400.0f * njFraction(work->scl.x));
    stage->initialYaw = work->ang.y & 0xFF00;
    work->ang.z = 0;
    work->ang.x = 0;
    stage->turnStep = 1024;
    signedAttackInterval.value = 100.0f * njFraction(work->scl.z);
    interval.ticks = fabsf(signedAttackInterval.value);
    stage->wait = (s16)interval.ticks;
    EnemySetHomePosition(work, enemy);
    work->mode = 1;
    stage->animationWork.entries = PathEnemyMotions;
    switch (work->smode) {
    case 0:
        stage->animationWork.object = &PathEnemyObject0;
        stage->animationWork.request = 0;
        stage->physics.shadow_radius = 12.0f;
        stage->physics.shadow_ratio = 1.0f;
        LoadEnemyBulletTextures();
        break;
    case 1:
        stage->animationWork.object = &PathEnemyObject1;
        stage->animationWork.request = 2;
        stage->physics.shadow_radius = 12.0f;
        stage->physics.shadow_ratio = 1.0f;
        LoadEnemyBombTextures();
        break;
    case 2:
        stage->animationWork.object = &PathEnemyObject2;
        stage->animationWork.request = 3;
        stage->physics.shadow_radius = 12.0f;
        stage->physics.shadow_ratio = 1.0f;
        LoadEnemyBulletTextures();
        break;
    case 3:
        stage->animationWork.object = &PathEnemyObject3;
        stage->animationWork.request = 4;
        stage->physics.shadow_radius = 12.0f;
        stage->physics.shadow_ratio = 1.0f;
        LoadEnemyBulletTextures();
        break;
    }
    EnemyUpdateAnimation(&stage->animationWork);
    stage->movementFlags |= 16;
    stage->movementFlags |= 4;
    task->disp = PathEnemyDisplay;
    task->dest = PathEnemyDestroy;
    LoadShrinkingSpriteTextures();
    EnemyLightLoadTexture();
    if (work->smode == 0 || work->smode == 1) {
        if (!PathEnemyManager0) {
            LoadNamedTextureList(PathEnemyTextureFile0, &PathEnemyTextures0);
            PathEnemyManager0 =
                CreateElementalTask(0, 0, PathEnemyManagerExecute, PathEnemyManagerName);
            PathEnemyManager0->dest = PathEnemyManagerDestroy0;
        }
    }
    if (work->smode == 2 || work->smode == 3) {
        if (!PathEnemyManager1) {
            LoadNamedTextureList(PathEnemyTextureFile1, &PathEnemyTextures1);
            PathEnemyManager1 =
                CreateElementalTask(0, 0, PathEnemyManagerExecute, PathEnemyManagerName);
            PathEnemyManager1->dest = PathEnemyManagerDestroy1;
        }
    }
    switch (work->smode) {
    case 0:
        if (PathEnemyManager0 && PathEnemyManager0->awp)
            work->flag |= 0x1000;
        break;
    case 1:
        if (PathEnemyManager0 && PathEnemyManager0->fwp)
            work->flag |= 0x1000;
        break;
    case 2:
        if (PathEnemyManager1 && PathEnemyManager1->awp)
            work->flag |= 0x1000;
        break;
    case 3:
        if (PathEnemyManager1 && PathEnemyManager1->fwp)
            work->flag |= 0x1000;
        break;
    }
}

void PathEnemySetDeathMode(taskwk *work, EnemyWork *enemy)
{
     work -> mode  = 6;
}


void PathEnemyCheckDamage(Task *task, Work *work, Enemy *enemy)
{
    if (EnemyCheckDamage(work, enemy)) {
        int score;
        work-> mode  = 5;
        work-> cwp -> info -> attr  |= 16;
        work-> wtimer  = 0;
        EnemySetHomePosition(work, enemy);
        switch (work-> smode ) {
        case 0:
            CreateEnemyFragmentGroup(work, PathEnemyDamageModels0, &PathEnemyTextures0);
            break;
        case 1:
            CreateEnemyFragmentGroup(work, PathEnemyDamageModels1, &PathEnemyTextures0);
            break;
        case 2:
            CreateEnemyFragmentGroup(work, PathEnemyDamageModels2, &PathEnemyTextures1);
            break;
        case 3:
            CreateEnemyFragmentGroup(work, PathEnemyDamageModels3, &PathEnemyTextures1);
            break;
        }
        score = 500;
        if (player_touch_attacks(task))
            score <<= 1;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(work, enemy);
    }
}

const f64 PathEnemyRadiansToAngles[1] = {10430.38043493439};
/** Follow the placed route and carry forward the last velocity when the enemy reaches its end. */
void PathEnemyFollowPath(Task *task, Work *work, Enemy *enemy)
{
    PathSample sample;
    u8 frame_padding[52]; // stack padding
    int point;
    u32 frame_word; // stack padding
    Vector direction;
    Path *path;
    StageEnemyView *stage = ENEMY_VIEW(enemy);
    float advance;
    if (!PATH_ENEMY_PAUSED) {
        if (work->mode == 2) {
            path = ((Custom *)task->awp)->path;
            switch (work->smode) {
            case 0:
            case 1:
                advance = 2.5f;
                break;
            case 2:
            case 3:
                advance = 5.0f;
                break;
            }
            /* Invalid variants retain the Original uninitialized advance. */
            if ((work->btimer & 1) && stage->progress >= path->totallen - 50.0f) {
                advance = 0.2f * (advance * (path->totallen - stage->progress));
                if (advance < 0.3f)
                    advance = 0.3f;
            }
            stage->progress += advance;
            sample.distance = stage->progress;
            if (!path_segment_at(path, stage->progress, &point) ||
                point >= (unsigned)(path->points - 2) || !path_get_sample(path, &sample)) {
                if (work->btimer & 1) {
                    work->mode = 4;
                    njAddVector(&work->pos, &stage->velocity);
                } else {
                    work->mode = 3;
                    njAddVector(&work->pos, &stage->velocity);
                }
                return;
            }
            if (work->btimer & 0x10)
                sample.position.x = -sample.position.x;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&stage->home);
            njRotateY(NULL, stage->initialYaw);
            njCalcPoint(NULL, &sample.position, &work->pos);
            njPopMatrixEx();
            stage->velocity = work->pos;
            njSubVector(&stage->velocity, &stage->previous);
            direction.x = 0.0f;
            direction.y = 1.0f;
            direction.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateY(NULL, stage->initialYaw);
            njRotateZ(NULL, sample.roll);
            njRotateX(NULL, sample.pitch);
            njCalcVector(NULL, &direction, &direction);
            if (stage->pathType == 4 || work->smode == 1) {
                work->ang.x = 0;
                work->ang.z = 0;
            } else {
                work->ang.x = (Angle)(PathEnemyRadiansToAngles[0] * asinf(direction.z));
                work->ang.z =
                    -(Angle)(PathEnemyRadiansToAngles[0] * atan2f(direction.x, direction.y));
            }
            if (work->smode == 1 || work->smode == 2)
                direction = stage->velocity;
            else if (work->smode == 3) {
                direction.x = -stage->velocity.x;
                direction.y = -stage->velocity.y;
                direction.z = -stage->velocity.z;
            } else {
                int player = FindNearestPlayerIndex(&work->pos);
                if (player != -1) {
                    direction = playertwp[player]->pos;
                    njSubVector(&direction, &work->pos);
                } else
                    direction = stage->velocity;
            }
            njUnitMatrix(NULL);
            njRotateZ(NULL, work->ang.z);
            njRotateX(NULL, work->ang.x);
            njInvertMatrix(NULL);
            njCalcVector(NULL, &direction, &direction);
            work->ang.y = -(Angle)(PathEnemyRadiansToAngles[0] * atan2f(direction.z, direction.x));
            njPopMatrixEx();
            return;
        } else if (work->mode == 3) {
            njAddVector(&work->pos, &stage->velocity);
            return;
        }
    }
}

void PathEnemyDestroy(Task *task)
{
    EnemyReleaseGroup( task );
}


void PathEnemyDeadOut(Task *task)
{
    DeadOut( task );
}

// Transform the local point in place using the enemy's position and Z-X-Y rotation.
void PathEnemyTransformPoint(Work *work, Vector *point)
#define PATH_ENEMY_TRANSFORM_POINT_ANG 0
{
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(& work -> pos );
    njRotateZ( PATH_ENEMY_TRANSFORM_POINT_ANG ,  work -> ang .z);
    njRotateX( PATH_ENEMY_TRANSFORM_POINT_ANG ,  work -> ang .x);
    njRotateY( PATH_ENEMY_TRANSFORM_POINT_ANG ,  work -> ang .y);
    njCalcPoint( PATH_ENEMY_TRANSFORM_POINT_ANG , point, point);
    njPopMatrixEx();
}
#undef PATH_ENEMY_TRANSFORM_POINT_ANG


void PathEnemyTransformVector(Work *work, Vector *vector)
#define PATH_ENEMY_TRANSFORM_VECTOR_WORK 0
{
    njPushMatrix(&nj_unit_matrix);
    njRotateZ( PATH_ENEMY_TRANSFORM_VECTOR_WORK ,  work -> ang .z);
    njRotateX( PATH_ENEMY_TRANSFORM_VECTOR_WORK ,  work -> ang .x);
    njRotateY( PATH_ENEMY_TRANSFORM_VECTOR_WORK ,  work -> ang .y);
    njCalcVector( PATH_ENEMY_TRANSFORM_VECTOR_WORK ,  vector ,  vector );
    njPopMatrixEx();
}
#undef PATH_ENEMY_TRANSFORM_VECTOR_WORK

/** Aim the shot toward the nearest player's collision center within the weapon's turn limits. */
void PathEnemyAimVector(Work *work, Vector *origin, Vector *vector)
{
    /* Preserve the unchecked nearest-slot and collision links. */
    Vector target = playertwp[FindNearestPlayerIndex(&work->pos)]->cwp->info->center;
    Angle pitch;
    Angle yaw;
    float distance = njDistanceP2P(origin, &target);
    float height = target.y - origin->y;
    if (0.0f != distance) {
        pitch = (Angle)(PathEnemyRadiansToAngles[0] * asinf(height / distance));
        yaw = (Angle)(PathEnemyRadiansToAngles[0] *
                      atan2f(origin->z - target.z, target.x - origin->x));
    } else {
        pitch = 0;
        yaw = work->ang.y;
    }
    pitch = AdjustAngle(0, pitch, 6144);
    yaw = AdjustAngle(work->ang.y, yaw, 2048);
    njPushMatrix(&nj_unit_matrix);
    njRotateY(NULL, yaw);
    njRotateZ(NULL, pitch);
    njCalcPoint(NULL, vector, vector);
    njPopMatrixEx();
}

void PathEnemyShoot(Task *task, Work *work, Enemy *enemy)
{
    Vector position;
    Vector velocity;
    if (work->smode == 0) {
        position.x = 7.5f;
        position.y = -9.2f;
        position.z = 0.0f;
    } else if (work->smode == 2) {
        position.x = 15.6f;
        position.y = 11.5f;
        position.z = 0.0f;
    } else if (work->smode == 3) {
        position.x = 15.6f;
        position.y = 11.5f;
        position.z = 0.0f;
    }
    PathEnemyTransformPoint(work, &position);
    if (work->smode == 0) {
        velocity.x = 3.2f;
    } else if (work->smode == 2) {
        velocity.x = 5.5f;
    } else if (work->smode == 3) {
        velocity.x = 5.5f;
    }
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    PathEnemyAimVector(work, &position, &velocity);
    CreateEnemyBullet((struct Task *)task, !(work->btimer & 4), (struct Vec3 *)&velocity,
                      (struct Vec3 *)&position);
}
/** Drop a bomb below the path-following enemy. */
void PathEnemyEmitSecondary(Task *task, Work *work, Enemy *enemy)
{
    Vector position;
    position.x = -1.2f;
    position.y = -8.1f;
    position.z = 0.0f;
    PathEnemyTransformPoint(work, &position);
    EnemyBombCreate(task, 1, 1, &position);
}

void PathEnemyEmitSideEffects(Work *work, Enemy *enemy)
{
    Vector position;
    Vector velocity;
    if (!PATH_ENEMY_PAUSED) {
        if (work->smode == 2) {
            position.x = -18.6f;
            position.y = 13.2f;
            position.z = 13.5f;
        } else if (work->smode == 3) {
            position.x = 16.6f;
            position.y = 13.2f;
            position.z = 13.5f;
        }
        PathEnemyTransformPoint(work, &position);
        if (work->smode == 2) {
            velocity.x = njScalor(&ENEMY_VIEW(enemy)->velocity) - 1.8f;
        } else if (work->smode == 3) {
            velocity.x = 1.8f - njScalor(&ENEMY_VIEW(enemy)->velocity);
        }
        velocity.y = 0.0f;
        velocity.z = 0.0f;
        PathEnemyTransformVector(work, &velocity);
        SpawnShrinkingSprite(0, 0, &position, &velocity);
        if (work->smode == 2) {
            position.x = -18.6f;
            position.y = 13.2f;
            position.z = -13.5f;
        } else if (work->smode == 3) {
            position.x = 16.6f;
            position.y = 13.2f;
            position.z = -13.5f;
        }
        PathEnemyTransformPoint(work, &position);
        SpawnShrinkingSprite(0, 0, &position, &velocity);
    }
}

void PathEnemyEmitTrailEffects(Task *task, Work *work, Enemy *enemy)
{
    Vector position;
    if (work->smode == 0 || work->smode == 1) {
        position.x = -3.0f;
        position.y = 1.9f;
        position.z = 17.8f;
    } else if (work->smode == 2) {
        position.x = -19.8f;
        position.y = 23.1f;
        position.z = 34.0f;
    } else if (work->smode == 3) {
        position.x = -19.8f;
        position.y = 23.1f;
        position.z = 34.0f;
    }
    PathEnemyTransformPoint(work, &position);
    SpawnEnemyLight(task, 0, &position);
    if (work->smode == 0 || work->smode == 1) {
        position.x = -3.0f;
        position.y = 1.9f;
        position.z = -17.8f;
    } else if (work->smode == 2) {
        position.x = -19.8f;
        position.y = 23.1f;
        position.z = -34.0f;
    } else if (work->smode == 3) {
        position.x = -19.8f;
        position.y = 23.1f;
        position.z = -34.0f;
    }
    PathEnemyTransformPoint(work, &position);
    SpawnEnemyLight(task, 0, &position);
    if (work->smode == 2 || work->smode == 3) {
        if (work->smode == 2) {
            position.x = -24.8f;
            position.y = 23.1f;
            position.z = 0.0f;
        } else if (work->smode == 3) {
            position.x = -24.8f;
            position.y = 23.1f;
            position.z = 0.0f;
        }
        PathEnemyTransformPoint(work, &position);
        SpawnEnemyLight(task, 0, &position);
    }
}
/** Fire only within the placement's attack segment, using each enemy type's attack cadence. */
void PathEnemyUpdateOnPath(task *task, taskwk *work, EnemyWork *enemy)
{
    StageEnemyView *path = ENEMY_VIEW(enemy);
    PathEnemyFollowPath(task, work, enemy);
    PathEnemyCheckDamage(task, work, enemy);
    if (work->mode != 5) {
        if (!sa2GameState.timeStopMask)
            work->wtimer++;
        if (work->smode == 2 || work->smode == 3)
            PathEnemyEmitSideEffects(work, enemy);
        if (work->wtimer & 16)
            PathEnemyEmitTrailEffects(task, work, enemy);
        if (path->progress >= path->limits.x && path->progress <= path->limits.y) {
            if (path->attackDelay <= 0) {
                if (work->smode == 0) {
                    if (path->animation != 1)
                        path->nextAnimation = 1;
                    else if (path->frame >= 1.0f && path->frame < 1.2f) {
                        PathEnemyShoot(task, work, enemy);
                        path->attackDelay = path->wait + 6;
                    }
                } else if (work->smode == 1) {
                    PathEnemyEmitSecondary(task, work, enemy);
                    path->attackDelay = path->wait + 30;
                } else if ((unsigned char)(work->smode - 2) <= 1) {
                    PathEnemyShoot(task, work, enemy);
                    path->attackDelay = path->wait + 15;
                }
            } else
                path->attackDelay--;
        }
    }
}

void PathEnemyTurnToPlayer(Work *work, Enemy *enemy)
{
    StageEnemyView *stage = ENEMY_VIEW(enemy);
    Vector direction;
    int player;
    float bob = njCos(stage->bobAngle);
    stage->bobAngle += 1024;
    work->pos.y += 0.2f * bob;
    player = FindNearestPlayerIndex(&work->pos);
    work->ang.x = AdjustAngle(work->ang.x, 0, 256);
    work->ang.z = AdjustAngle(work->ang.z, 0, 256);
    if (player != -1) {
        direction = playertwp[player]->pos;
        njSubVector(&direction, &work->pos);
    } else
        direction = stage->velocity;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njInvertMatrix(NULL);
    njCalcVector(NULL, &direction, &direction);
    work->ang.y = -(Angle)(PathEnemyRadiansToAngles[0] * atan2f(direction.z, direction.x));
    njPopMatrixEx();
}
/** Hover and face the player after leaving the route, then attack from the resulting position. */
void PathEnemyUpdateDetached(task *task, taskwk *work, EnemyWork *enemy)
{
    StageEnemyView *path = ENEMY_VIEW(enemy);
    PathEnemyTurnToPlayer(work, enemy);
    PathEnemyCheckDamage(task, work, enemy);
    if (work->mode != 5) {
        if (!sa2GameState.timeStopMask)
            work->wtimer++;
        if (work->smode == 2 || work->smode == 3)
            PathEnemyEmitSideEffects(work, enemy);
        if (work->wtimer & 16)
            PathEnemyEmitTrailEffects(task, work, enemy);
        if (path->attackDelay <= 0) {
            if (work->smode == 0) {
                if (path->animation != 1)
                    path->nextAnimation = 1;
                else if (path->frame >= 1.0f && path->frame < 1.2f) {
                    PathEnemyShoot(task, work, enemy);
                    path->attackDelay = path->wait + 6;
                }
            } else if (work->smode == 1) {
                PathEnemyEmitSecondary(task, work, enemy);
                path->attackDelay = path->wait + 30;
            } else if ((unsigned char)(work->smode - 2) <= 1) {
                PathEnemyShoot(task, work, enemy);
                path->attackDelay = path->wait + 15;
            }
        } else
            path->attackDelay--;
    }
}




#include <common/path_enemy.h>
#include <MAIN/chunk_shadow_api.h>
#include <MAIN/clipped_model_api.h>
#include <samt/sonic/njctrl.h>

extern s8 defaultObjectLightIndex;
extern NJS_CNK_OBJECT PathEnemyShadowObject;

void Dead(task *);
int32_t CheckRangeOut(task *);
void ApplyIndexedLight(s32);
void njCommitLegacyDrawState(void);
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
void njCnkDrawCachedMotionLink(NJS_CNK_OBJECT *, const NJS_MOTION_LINK *, f32);
void EnemyDrawShadow(taskwk *, EnemyWork *);
void EnemySavePositionAndReward(taskwk *, EnemyWork *);
void PathEnemyUpdateOnPath(task *, taskwk *, EnemyWork *);
void PathEnemyUpdateDetached(task *, taskwk *, EnemyWork *);
void PathEnemySetDeathMode(taskwk *, EnemyWork *);
void PathEnemyDeadOut(task *);

/* Breakup models, paths, and animations used by the stage path enemy. */
extern NJS_CNK_MODEL PathEnemyDamageModel0;
extern NJS_CNK_MODEL PathEnemyDamageModel1;
extern NJS_CNK_MODEL PathEnemyDamageModel2;
extern NJS_CNK_MODEL PathEnemyDamageModel3;
extern NJS_CNK_MODEL PathEnemyDamageModel4;
extern NJS_CNK_MODEL PathEnemyDamageModel5;
extern NJS_CNK_MODEL PathEnemyDamageModel6;
extern NJS_CNK_MODEL PathEnemyDamageModel7;
extern NJS_CNK_MODEL PathEnemyDamageModel8;
extern NJS_CNK_MODEL PathEnemyDamageModel9;
extern NJS_CNK_MODEL PathEnemyDamageModel10;
extern NJS_CNK_MODEL PathEnemyDamageModel11;
extern NJS_CNK_MODEL PathEnemyDamageModel12;
extern NJS_CNK_MODEL PathEnemyDamageModel13;
extern NJS_CNK_MODEL PathEnemyDamageModel14;
extern NJS_CNK_MODEL PathEnemyDamageModel15;
extern NJS_CNK_MODEL PathEnemyDamageModel16;
extern NJS_CNK_MODEL PathEnemyDamageModel17;
extern NJS_CNK_MODEL PathEnemyDamageModel18;
extern NJS_CNK_MODEL PathEnemyDamageModel19;
extern NJS_CNK_MODEL PathEnemyDamageModel20;
extern NJS_CNK_MODEL PathEnemyDamageModel21;
extern NJS_CNK_MODEL PathEnemyDamageModel22;
extern NJS_CNK_MODEL PathEnemyDamageModel23;
extern NJS_CNK_MODEL PathEnemyDamageModel24;
extern NJS_CNK_MODEL PathEnemyDamageModel25;
extern NJS_CNK_MODEL PathEnemyDamageModel26;
extern NJS_CNK_MODEL PathEnemyDamageModel27;
extern NJS_CNK_MODEL PathEnemyDamageModel28;
extern PATH_TAG PathEnemyRoute0;
extern PATH_TAG PathEnemyRoute1;
extern PATH_TAG PathEnemyRoute2;
extern PATH_TAG PathEnemyRoute3;
extern PATH_TAG PathEnemyRoute4;
extern PATH_TAG PathEnemyRoute5;
extern PATH_TAG PathEnemyRoute6;
extern PATH_TAG PathEnemyRoute7;
extern PATH_TAG PathEnemyRoute8;
extern PATH_TAG PathEnemyRoute9;
extern PATH_TAG PathEnemyRoute10;
extern PATH_TAG PathEnemyRoute11;
extern NJS_MOTION PathEnemyMotion0;
extern NJS_MOTION PathEnemyMotion1;
extern NJS_MOTION PathEnemyMotion2;
extern NJS_MOTION PathEnemyMotion3;
extern NJS_MOTION PathEnemyMotion4;

NJS_CNK_MODEL *PathEnemyDamageModels0[5] = {
#include "assets/stg13D/PathEnemyDamageModels0.inc"
    PathEnemyDamageModels0_fields_0(&PathEnemyDamageModel0, &PathEnemyDamageModel1,
                                    &PathEnemyDamageModel2, &PathEnemyDamageModel3),
};

NJS_CNK_MODEL *PathEnemyDamageModels1[4] = {
#include "assets/stg13D/PathEnemyDamageModels1.inc"
    PathEnemyDamageModels1_fields_0(&PathEnemyDamageModel4, &PathEnemyDamageModel5,
                                    &PathEnemyDamageModel6),
};

NJS_CNK_MODEL *PathEnemyDamageModels2[12] = {
#include "assets/stg13D/PathEnemyDamageModels2.inc"
    PathEnemyDamageModels2_fields_0(
        &PathEnemyDamageModel7, &PathEnemyDamageModel8, &PathEnemyDamageModel9,
        &PathEnemyDamageModel10, &PathEnemyDamageModel11, &PathEnemyDamageModel12,
        &PathEnemyDamageModel13, &PathEnemyDamageModel14, &PathEnemyDamageModel15,
        &PathEnemyDamageModel16, &PathEnemyDamageModel17),
};

NJS_CNK_MODEL *PathEnemyDamageModels3[12] = {
#include "assets/stg13D/PathEnemyDamageModels3.inc"
    PathEnemyDamageModels3_fields_0(
        &PathEnemyDamageModel18, &PathEnemyDamageModel19, &PathEnemyDamageModel20,
        &PathEnemyDamageModel21, &PathEnemyDamageModel22, &PathEnemyDamageModel23,
        &PathEnemyDamageModel24, &PathEnemyDamageModel25, &PathEnemyDamageModel26,
        &PathEnemyDamageModel27, &PathEnemyDamageModel28),
};

PATH_TAG *PathEnemyPaths[12] = {&PathEnemyRoute0, &PathEnemyRoute1,  &PathEnemyRoute2,
                                &PathEnemyRoute3, &PathEnemyRoute4,  &PathEnemyRoute5,
                                &PathEnemyRoute6, &PathEnemyRoute7,  &PathEnemyRoute8,
                                &PathEnemyRoute9, &PathEnemyRoute10, &PathEnemyRoute11};

EnemyMotionEntry PathEnemyMotions[5] = {
#include "assets/stg13D/PathEnemyMotions.inc"
    {PathEnemyMotions_fields_0(&PathEnemyMotion0)}, {PathEnemyMotions_fields_1(&PathEnemyMotion1)},
    {PathEnemyMotions_fields_2(&PathEnemyMotion2)}, {PathEnemyMotions_fields_3(&PathEnemyMotion3)},
    {PathEnemyMotions_fields_4(&PathEnemyMotion4)},
};

char PathEnemyTextureFile0[14] = {ASSET_PathEnemyTextureFile0};

char PathEnemyManagerName[7] = {ASSET_PathEnemyManagerName};

char PathEnemyTextureFile1[15] = {ASSET_PathEnemyTextureFile1};
/** Start the route when either player enters the range around the placement's activation point. */
void PathEnemyCheckProximity(task *tp, taskwk *work, EnemyWork *enemy)
{
    StageEnemyView *stage = ENEMY_VIEW(enemy);
    NJS_POINT3 position = stage->home;
    s32 i;

    njAddVector(&position, &stage->originalScale);
    for (i = 0; i < 2; ++i) {
        if (playertwp[i] && njDistanceP2P(&playertwp[i]->pos, &position) < stage->speed) {
            work->mode = 2;
            Dead(tp);
            PathEnemyFollowPath(tp, work, enemy);
        }
    }
}

void PathEnemyDisplay(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;
    void *model;
    s32 textureKind;
    s32 modelKind;
    s32 shadowKind;
    s32 motionMode;
    s32 categoryFlags;
    NJS_CNK_OBJECT *object;
    NJS_MOTION *motion;
    f32 frame;
    NJS_MOTION_LINK *link;
    s32 motionIndex;
    EnemyMotionEntry *motions;
    s32 mode;
    s32 status;
    s32 shadow;
    s32 light;

    ApplyIndexedLight(8);
    mode = work->mode;
    if (mode != 1) {
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y + 0x4000);
        textureKind = work->smode;
        switch (textureKind) {
        case 0:
            njSetTexture(&PathEnemyTextures0);
            break;
        case 1:
            njSetTexture(&PathEnemyTextures0);
            break;
        case 2:
            njSetTexture(&PathEnemyTextures1);
            break;
        case 3:
            njSetTexture(&PathEnemyTextures1);
            break;
        }
        status = work->flag;
        if (status & 0x1000) {
            njCommitLegacyDrawState();
            /* The initializer sets the model flag only for these four variants. */
            modelKind = work->smode;
            switch (modelKind) {
            case 0: {
                task *manager = PathEnemyManager0;
                model = manager->awp;
                break;
            }
            case 1: {
                task *manager = PathEnemyManager0;
                model = manager->fwp;
                break;
            }
            case 2: {
                task *manager = PathEnemyManager1;
                model = manager->awp;
                break;
            }
            case 3: {
                task *manager = PathEnemyManager1;
                model = manager->fwp;
                break;
            }
            }
            ds_DrawModelClip(model);
        } else {
            motionMode = ENEMY_VIEW(enemy)->animationWork.mode;
            if (motionMode != 2) {
                object = ENEMY_VIEW(enemy)->animationWork.object;
                motions = ENEMY_VIEW(enemy)->animationWork.entries;
                motionIndex = ENEMY_VIEW(enemy)->animationWork.motion;
                motion = motions[motionIndex].motion;
                frame = ENEMY_VIEW(enemy)->animationWork.frame;
                njCnkDrawCachedMotion(object, motion, frame);
            } else {
                object = ENEMY_VIEW(enemy)->animationWork.object;
                link = &ENEMY_VIEW(enemy)->animationWork.blended;
                frame = ENEMY_VIEW(enemy)->animationWork.frame;
                njCnkDrawCachedMotionLink(object, link, frame);
            }
        }
        njPopMatrixEx();

        categoryFlags = work->btimer;
        shadow = categoryFlags & 2;
        if (shadow) {
            shadowKind = work->smode;
            switch (shadowKind) {
            case 0:
            case 1:
                EnemyDrawShadow(work, enemy);
                break;
            case 2:
            case 3:
                OnControl3D(0x2400);
                njPushMatrixEx();
                njTranslateEx(&work->pos);
                njRotateY(NULL, work->ang.y + 0x4000);
                njCnkDrawModifierObject(&PathEnemyShadowObject);
                njPopMatrixEx();
                OffControl3D(0x2400);
                break;
            }
        }
    }
    light = defaultObjectLightIndex;
    ApplyIndexedLight(light);
}
/** Dispatch approach, route flight, detached attack, and defeat while managing collision and animation. */
void PathEnemyUpdate(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;
    s32 mode = work->mode;
    s32 action;
    s32 paused;

    if (mode != 0 && mode != 2 && CheckRangeOut(tp))
        return;
    action = work->mode;
    switch (action) {
    case 0:
        PathEnemyInitialize(tp, work);
        return;
    case 2:
        PathEnemyUpdateOnPath(tp, work, enemy);
        break;
    case 3:
        PathEnemyUpdateOnPath(tp, work, enemy);
        break;
    case 4:
        PathEnemyUpdateDetached(tp, work, enemy);
        break;
    case 5:
        PathEnemySetDeathMode(work, enemy);
        /* fall through */
    case 6:
        PathEnemyDeadOut(tp);
        return;
    case 1:
        PathEnemyCheckProximity(tp, work, enemy);
        return;
    }
    paused = PATH_ENEMY_PAUSED;
    if (!paused) {
        EnemySavePositionAndReward(work, enemy);
        EnemyUpdateAnimation(&ENEMY_VIEW(enemy)->animationWork);
    }
    if (work->mode != 5)
        CCL_Entry(tp);
}
