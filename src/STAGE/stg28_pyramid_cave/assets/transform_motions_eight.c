#include "assets/stg28D/transform_motions_eight.inc"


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

extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_1[16];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_2[16];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_3[14];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_4[16];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_5[16];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_6[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_7[16];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_8[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_9[8];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_10[16];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_11[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_12[16];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_13[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_14[16];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_15[12];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_16[16];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_17[16];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_18[16];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_19[16];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_20[16];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_21[16];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_22[16];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_23[16];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_24[16];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_25[16];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_26[16];
extern NJS_MDATA2 pyramid_cave_transform_motions_eight_motion_1_tracks[62];
extern NJS_MOTION pyramid_cave_transform_motions_eight_motion_1;
extern NJS_MKEY_F pyramid_cave_transform_motions_eight_float_keys_1[2];
extern NJS_MKEY_F pyramid_cave_transform_motions_eight_float_keys_2[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_27[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_28[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_29[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_30[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_31[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_32[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_33[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_34[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_35[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_36[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_37[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_38[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_39[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_40[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_41[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_42[25];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_43[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_44[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_45[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_46[17];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_47[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_48[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_49[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_50[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_51[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_52[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_53[17];
extern NJS_MDATA2 pyramid_cave_transform_motions_eight_motion_2_tracks[62];
extern NJS_MOTION pyramid_cave_transform_motions_eight_motion_2;
extern NJS_MKEY_F pyramid_cave_transform_motions_eight_float_keys_3[2];
extern NJS_MKEY_F pyramid_cave_transform_motions_eight_float_keys_4[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_54[33];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_55[33];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_56[33];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_57[33];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_58[33];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_59[33];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_60[33];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_61[33];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_62[33];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_63[33];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_64[33];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_65[33];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_66[15];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_67[15];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_68[33];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_69[26];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_70[33];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_71[33];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_72[33];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_73[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_74[33];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_75[33];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_76[33];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_77[33];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_78[33];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_79[33];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_80[2];
extern NJS_MDATA2 pyramid_cave_transform_motions_eight_motion_3_tracks[62];
extern NJS_MOTION pyramid_cave_transform_motions_eight_motion_3;
extern NJS_MKEY_F pyramid_cave_transform_motions_eight_float_keys_5[2];
extern NJS_MKEY_F pyramid_cave_transform_motions_eight_float_keys_6[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_81[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_82[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_83[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_84[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_85[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_86[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_87[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_88[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_89[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_90[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_91[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_92[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_93[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_94[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_95[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_96[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_97[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_98[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_99[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_100[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_101[6];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_102[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_103[3];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_104[2];
extern NJS_MDATA2 pyramid_cave_transform_motions_eight_motion_4_tracks[62];
extern NJS_MOTION pyramid_cave_transform_motions_eight_motion_4;
extern NJS_MKEY_F pyramid_cave_transform_motions_eight_float_keys_7[2];
extern NJS_MKEY_F pyramid_cave_transform_motions_eight_float_keys_8[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_105[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_106[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_107[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_108[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_109[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_110[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_111[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_112[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_113[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_114[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_115[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_116[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_117[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_118[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_119[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_120[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_121[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_122[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_123[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_124[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_125[3];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_126[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_127[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_128[2];
extern NJS_MDATA2 pyramid_cave_transform_motions_eight_motion_5_tracks[62];
extern NJS_MOTION pyramid_cave_transform_motions_eight_motion_5;
extern NJS_MKEY_F pyramid_cave_transform_motions_eight_float_keys_9[2];
extern NJS_MKEY_F pyramid_cave_transform_motions_eight_float_keys_10[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_129[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_130[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_131[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_132[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_133[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_134[25];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_135[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_136[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_137[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_138[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_139[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_140[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_141[28];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_142[29];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_143[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_144[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_145[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_146[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_147[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_148[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_149[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_150[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_151[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_152[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_153[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_154[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_155[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_156[2];
extern NJS_MDATA2 pyramid_cave_transform_motions_eight_motion_6_tracks[62];
extern NJS_MOTION pyramid_cave_transform_motions_eight_motion_6;
extern NJS_MKEY_F pyramid_cave_transform_motions_eight_float_keys_11[2];
extern NJS_MKEY_F pyramid_cave_transform_motions_eight_float_keys_12[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_157[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_158[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_159[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_160[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_161[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_162[28];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_163[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_164[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_165[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_166[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_167[28];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_168[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_169[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_170[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_171[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_172[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_173[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_174[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_175[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_176[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_177[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_178[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_179[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_180[32];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_181[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_182[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_183[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_184[2];
extern NJS_MDATA2 pyramid_cave_transform_motions_eight_motion_7_tracks[62];
extern NJS_MOTION pyramid_cave_transform_motions_eight_motion_7;
extern NJS_MKEY_F pyramid_cave_transform_motions_eight_float_keys_13[9];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_185[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_186[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_187[9];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_188[9];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_189[9];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_190[9];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_191[2];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_192[9];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_193[9];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_194[9];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_195[9];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_196[4];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_197[9];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_198[9];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_199[9];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_200[6];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_201[6];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_202[5];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_203[5];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_204[5];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_205[9];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_206[9];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_207[9];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_208[9];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_209[8];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_210[5];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_211[5];
extern NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_212[9];
extern NJS_MDATA2 pyramid_cave_transform_motions_eight_motion_8_tracks[62];
extern NJS_MOTION pyramid_cave_transform_motions_eight_motion_8;

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_1[16] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_1
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_2[16] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_2
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_3[14] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_3
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_4[16] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_4
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_5[16] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_5
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_6[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_6
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_7[16] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_7
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_8[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_8
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_9[8] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_9
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_10[16] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_10
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_11[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_11
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_12[16] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_12
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_13[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_13
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_14[16] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_14
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_15[12] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_15
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_16[16] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_16
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_17[16] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_17
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_18[16] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_18
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_19[16] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_19
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_20[16] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_20
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_21[16] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_21
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_22[16] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_22
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_23[16] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_23
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_24[16] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_24
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_25[16] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_25
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_26[16] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_26
};

NJS_MDATA2 pyramid_cave_transform_motions_eight_motion_1_tracks[62] = {
#include "assets/stg28D/pyramid_cave_transform_motions_eight_motion_1_tracks.inc"
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_0(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_1(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_2(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_3(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_4(NULL, pyramid_cave_transform_motions_eight_angle_keys_1) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_5(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_6(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_7(NULL, pyramid_cave_transform_motions_eight_angle_keys_2) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_8(NULL, pyramid_cave_transform_motions_eight_angle_keys_3) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_9(NULL, pyramid_cave_transform_motions_eight_angle_keys_4) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_10(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_11(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_12(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_13(NULL, pyramid_cave_transform_motions_eight_angle_keys_5) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_14(NULL, pyramid_cave_transform_motions_eight_angle_keys_6) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_15(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_16(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_17(NULL, pyramid_cave_transform_motions_eight_angle_keys_7) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_18(NULL, pyramid_cave_transform_motions_eight_angle_keys_8) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_19(NULL, pyramid_cave_transform_motions_eight_angle_keys_9) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_20(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_21(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_22(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_23(NULL, pyramid_cave_transform_motions_eight_angle_keys_10) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_24(NULL, pyramid_cave_transform_motions_eight_angle_keys_11) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_25(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_26(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_27(NULL, pyramid_cave_transform_motions_eight_angle_keys_12) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_28(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_29(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_30(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_31(NULL, pyramid_cave_transform_motions_eight_angle_keys_13) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_32(NULL, pyramid_cave_transform_motions_eight_angle_keys_14) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_33(NULL, pyramid_cave_transform_motions_eight_angle_keys_15) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_34(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_35(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_36(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_37(NULL, pyramid_cave_transform_motions_eight_angle_keys_16) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_38(NULL, pyramid_cave_transform_motions_eight_angle_keys_17) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_39(NULL, pyramid_cave_transform_motions_eight_angle_keys_18) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_40(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_41(NULL, pyramid_cave_transform_motions_eight_angle_keys_19) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_42(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_43(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_44(NULL, pyramid_cave_transform_motions_eight_angle_keys_20) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_45(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_46(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_47(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_48(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_49(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_50(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_51(NULL, pyramid_cave_transform_motions_eight_angle_keys_21) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_52(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_53(NULL, pyramid_cave_transform_motions_eight_angle_keys_22) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_54(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_55(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_56(NULL, pyramid_cave_transform_motions_eight_angle_keys_23) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_57(NULL, pyramid_cave_transform_motions_eight_angle_keys_24) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_58(NULL, pyramid_cave_transform_motions_eight_angle_keys_25) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_59(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_60(NULL, pyramid_cave_transform_motions_eight_angle_keys_26) },
    { pyramid_cave_transform_motions_eight_motion_1_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION pyramid_cave_transform_motions_eight_motion_1 = {
#include "assets/stg28D/pyramid_cave_transform_motions_eight_motion_1.inc"
    pyramid_cave_transform_motions_eight_motion_1_fields_0(pyramid_cave_transform_motions_eight_motion_1_tracks)
};

NJS_MKEY_F pyramid_cave_transform_motions_eight_float_keys_1[2] = {
ASSET_pyramid_cave_transform_motions_eight_float_keys_1
};

NJS_MKEY_F pyramid_cave_transform_motions_eight_float_keys_2[2] = {
ASSET_pyramid_cave_transform_motions_eight_float_keys_2
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_27[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_27
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_28[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_28
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_29[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_29
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_30[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_30
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_31[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_31
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_32[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_32
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_33[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_33
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_34[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_34
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_35[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_35
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_36[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_36
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_37[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_37
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_38[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_38
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_39[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_39
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_40[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_40
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_41[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_41
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_42[25] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_42
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_43[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_43
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_44[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_44
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_45[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_45
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_46[17] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_46
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_47[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_47
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_48[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_48
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_49[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_49
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_50[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_50
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_51[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_51
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_52[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_52
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_53[17] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_53
};

NJS_MDATA2 pyramid_cave_transform_motions_eight_motion_2_tracks[62] = {
#include "assets/stg28D/pyramid_cave_transform_motions_eight_motion_2_tracks.inc"
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_0(pyramid_cave_transform_motions_eight_float_keys_1, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_1(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_2(pyramid_cave_transform_motions_eight_float_keys_2, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_3(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_4(NULL, pyramid_cave_transform_motions_eight_angle_keys_27) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_5(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_6(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_7(NULL, pyramid_cave_transform_motions_eight_angle_keys_28) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_8(NULL, pyramid_cave_transform_motions_eight_angle_keys_29) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_9(NULL, pyramid_cave_transform_motions_eight_angle_keys_30) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_10(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_11(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_12(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_13(NULL, pyramid_cave_transform_motions_eight_angle_keys_31) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_14(NULL, pyramid_cave_transform_motions_eight_angle_keys_32) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_15(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_16(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_17(NULL, pyramid_cave_transform_motions_eight_angle_keys_33) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_18(NULL, pyramid_cave_transform_motions_eight_angle_keys_34) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_19(NULL, pyramid_cave_transform_motions_eight_angle_keys_35) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_20(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_21(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_22(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_23(NULL, pyramid_cave_transform_motions_eight_angle_keys_36) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_24(NULL, pyramid_cave_transform_motions_eight_angle_keys_37) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_25(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_26(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_27(NULL, pyramid_cave_transform_motions_eight_angle_keys_38) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_28(NULL, pyramid_cave_transform_motions_eight_angle_keys_39) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_29(NULL, pyramid_cave_transform_motions_eight_angle_keys_40) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_30(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_31(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_32(NULL, pyramid_cave_transform_motions_eight_angle_keys_41) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_33(NULL, pyramid_cave_transform_motions_eight_angle_keys_42) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_34(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_35(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_36(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_37(NULL, pyramid_cave_transform_motions_eight_angle_keys_43) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_38(NULL, pyramid_cave_transform_motions_eight_angle_keys_44) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_39(NULL, pyramid_cave_transform_motions_eight_angle_keys_45) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_40(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_41(NULL, pyramid_cave_transform_motions_eight_angle_keys_46) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_42(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_43(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_44(NULL, pyramid_cave_transform_motions_eight_angle_keys_47) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_45(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_46(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_47(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_48(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_49(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_50(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_51(NULL, pyramid_cave_transform_motions_eight_angle_keys_48) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_52(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_53(NULL, pyramid_cave_transform_motions_eight_angle_keys_49) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_54(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_55(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_56(NULL, pyramid_cave_transform_motions_eight_angle_keys_50) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_57(NULL, pyramid_cave_transform_motions_eight_angle_keys_51) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_58(NULL, pyramid_cave_transform_motions_eight_angle_keys_52) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_59(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_60(NULL, pyramid_cave_transform_motions_eight_angle_keys_53) },
    { pyramid_cave_transform_motions_eight_motion_2_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION pyramid_cave_transform_motions_eight_motion_2 = {
#include "assets/stg28D/pyramid_cave_transform_motions_eight_motion_2.inc"
    pyramid_cave_transform_motions_eight_motion_2_fields_0(pyramid_cave_transform_motions_eight_motion_2_tracks)
};

NJS_MKEY_F pyramid_cave_transform_motions_eight_float_keys_3[2] = {
ASSET_pyramid_cave_transform_motions_eight_float_keys_3
};

NJS_MKEY_F pyramid_cave_transform_motions_eight_float_keys_4[2] = {
ASSET_pyramid_cave_transform_motions_eight_float_keys_4
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_54[33] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_54
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_55[33] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_55
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_56[33] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_56
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_57[33] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_57
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_58[33] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_58
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_59[33] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_59
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_60[33] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_60
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_61[33] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_61
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_62[33] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_62
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_63[33] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_63
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_64[33] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_64
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_65[33] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_65
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_66[15] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_66
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_67[15] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_67
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_68[33] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_68
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_69[26] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_69
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_70[33] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_70
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_71[33] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_71
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_72[33] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_72
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_73[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_73
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_74[33] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_74
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_75[33] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_75
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_76[33] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_76
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_77[33] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_77
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_78[33] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_78
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_79[33] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_79
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_80[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_80
};

NJS_MDATA2 pyramid_cave_transform_motions_eight_motion_3_tracks[62] = {
#include "assets/stg28D/pyramid_cave_transform_motions_eight_motion_3_tracks.inc"
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_0(pyramid_cave_transform_motions_eight_float_keys_3, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_1(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_2(pyramid_cave_transform_motions_eight_float_keys_4, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_3(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_4(NULL, pyramid_cave_transform_motions_eight_angle_keys_54) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_5(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_6(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_7(NULL, pyramid_cave_transform_motions_eight_angle_keys_55) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_8(NULL, pyramid_cave_transform_motions_eight_angle_keys_56) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_9(NULL, pyramid_cave_transform_motions_eight_angle_keys_57) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_10(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_11(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_12(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_13(NULL, pyramid_cave_transform_motions_eight_angle_keys_58) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_14(NULL, pyramid_cave_transform_motions_eight_angle_keys_59) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_15(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_16(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_17(NULL, pyramid_cave_transform_motions_eight_angle_keys_60) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_18(NULL, pyramid_cave_transform_motions_eight_angle_keys_61) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_19(NULL, pyramid_cave_transform_motions_eight_angle_keys_62) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_20(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_21(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_22(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_23(NULL, pyramid_cave_transform_motions_eight_angle_keys_63) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_24(NULL, pyramid_cave_transform_motions_eight_angle_keys_64) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_25(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_26(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_27(NULL, pyramid_cave_transform_motions_eight_angle_keys_65) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_28(NULL, pyramid_cave_transform_motions_eight_angle_keys_66) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_29(NULL, pyramid_cave_transform_motions_eight_angle_keys_67) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_30(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_31(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_32(NULL, pyramid_cave_transform_motions_eight_angle_keys_68) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_33(NULL, pyramid_cave_transform_motions_eight_angle_keys_69) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_34(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_35(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_36(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_37(NULL, pyramid_cave_transform_motions_eight_angle_keys_70) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_38(NULL, pyramid_cave_transform_motions_eight_angle_keys_71) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_39(NULL, pyramid_cave_transform_motions_eight_angle_keys_72) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_40(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_41(NULL, pyramid_cave_transform_motions_eight_angle_keys_73) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_42(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_43(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_44(NULL, pyramid_cave_transform_motions_eight_angle_keys_74) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_45(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_46(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_47(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_48(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_49(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_50(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_51(NULL, pyramid_cave_transform_motions_eight_angle_keys_75) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_52(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_53(NULL, pyramid_cave_transform_motions_eight_angle_keys_76) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_54(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_55(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_56(NULL, pyramid_cave_transform_motions_eight_angle_keys_77) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_57(NULL, pyramid_cave_transform_motions_eight_angle_keys_78) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_58(NULL, pyramid_cave_transform_motions_eight_angle_keys_79) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_59(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_60(NULL, pyramid_cave_transform_motions_eight_angle_keys_80) },
    { pyramid_cave_transform_motions_eight_motion_3_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION pyramid_cave_transform_motions_eight_motion_3 = {
#include "assets/stg28D/pyramid_cave_transform_motions_eight_motion_3.inc"
    pyramid_cave_transform_motions_eight_motion_3_fields_0(pyramid_cave_transform_motions_eight_motion_3_tracks)
};

NJS_MKEY_F pyramid_cave_transform_motions_eight_float_keys_5[2] = {
ASSET_pyramid_cave_transform_motions_eight_float_keys_5
};

NJS_MKEY_F pyramid_cave_transform_motions_eight_float_keys_6[2] = {
ASSET_pyramid_cave_transform_motions_eight_float_keys_6
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_81[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_81
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_82[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_82
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_83[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_83
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_84[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_84
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_85[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_85
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_86[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_86
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_87[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_87
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_88[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_88
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_89[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_89
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_90[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_90
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_91[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_91
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_92[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_92
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_93[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_93
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_94[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_94
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_95[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_95
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_96[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_96
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_97[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_97
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_98[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_98
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_99[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_99
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_100[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_100
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_101[6] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_101
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_102[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_102
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_103[3] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_103
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_104[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_104
};

NJS_MDATA2 pyramid_cave_transform_motions_eight_motion_4_tracks[62] = {
#include "assets/stg28D/pyramid_cave_transform_motions_eight_motion_4_tracks.inc"
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_0(pyramid_cave_transform_motions_eight_float_keys_5, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_1(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_2(pyramid_cave_transform_motions_eight_float_keys_6, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_3(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_4(NULL, pyramid_cave_transform_motions_eight_angle_keys_81) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_5(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_6(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_7(NULL, pyramid_cave_transform_motions_eight_angle_keys_82) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_8(NULL, pyramid_cave_transform_motions_eight_angle_keys_83) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_9(NULL, pyramid_cave_transform_motions_eight_angle_keys_84) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_10(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_11(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_12(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_13(NULL, pyramid_cave_transform_motions_eight_angle_keys_85) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_14(NULL, pyramid_cave_transform_motions_eight_angle_keys_86) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_15(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_16(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_17(NULL, pyramid_cave_transform_motions_eight_angle_keys_87) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_18(NULL, pyramid_cave_transform_motions_eight_angle_keys_88) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_19(NULL, pyramid_cave_transform_motions_eight_angle_keys_89) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_20(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_21(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_22(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_23(NULL, pyramid_cave_transform_motions_eight_angle_keys_90) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_24(NULL, pyramid_cave_transform_motions_eight_angle_keys_91) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_25(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_26(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_27(NULL, pyramid_cave_transform_motions_eight_angle_keys_92) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_28(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_29(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_30(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_31(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_32(NULL, pyramid_cave_transform_motions_eight_angle_keys_93) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_33(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_34(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_35(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_36(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_37(NULL, pyramid_cave_transform_motions_eight_angle_keys_94) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_38(NULL, pyramid_cave_transform_motions_eight_angle_keys_95) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_39(NULL, pyramid_cave_transform_motions_eight_angle_keys_96) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_40(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_41(NULL, pyramid_cave_transform_motions_eight_angle_keys_97) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_42(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_43(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_44(NULL, pyramid_cave_transform_motions_eight_angle_keys_98) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_45(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_46(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_47(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_48(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_49(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_50(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_51(NULL, pyramid_cave_transform_motions_eight_angle_keys_99) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_52(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_53(NULL, pyramid_cave_transform_motions_eight_angle_keys_100) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_54(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_55(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_56(NULL, pyramid_cave_transform_motions_eight_angle_keys_101) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_57(NULL, pyramid_cave_transform_motions_eight_angle_keys_102) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_58(NULL, pyramid_cave_transform_motions_eight_angle_keys_103) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_59(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_60(NULL, pyramid_cave_transform_motions_eight_angle_keys_104) },
    { pyramid_cave_transform_motions_eight_motion_4_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION pyramid_cave_transform_motions_eight_motion_4 = {
#include "assets/stg28D/pyramid_cave_transform_motions_eight_motion_4.inc"
    pyramid_cave_transform_motions_eight_motion_4_fields_0(pyramid_cave_transform_motions_eight_motion_4_tracks)
};

NJS_MKEY_F pyramid_cave_transform_motions_eight_float_keys_7[2] = {
ASSET_pyramid_cave_transform_motions_eight_float_keys_7
};

NJS_MKEY_F pyramid_cave_transform_motions_eight_float_keys_8[2] = {
ASSET_pyramid_cave_transform_motions_eight_float_keys_8
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_105[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_105
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_106[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_106
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_107[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_107
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_108[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_108
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_109[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_109
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_110[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_110
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_111[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_111
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_112[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_112
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_113[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_113
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_114[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_114
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_115[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_115
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_116[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_116
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_117[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_117
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_118[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_118
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_119[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_119
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_120[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_120
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_121[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_121
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_122[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_122
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_123[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_123
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_124[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_124
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_125[3] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_125
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_126[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_126
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_127[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_127
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_128[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_128
};

NJS_MDATA2 pyramid_cave_transform_motions_eight_motion_5_tracks[62] = {
#include "assets/stg28D/pyramid_cave_transform_motions_eight_motion_5_tracks.inc"
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_0(pyramid_cave_transform_motions_eight_float_keys_7, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_1(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_2(pyramid_cave_transform_motions_eight_float_keys_8, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_3(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_4(NULL, pyramid_cave_transform_motions_eight_angle_keys_105) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_5(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_6(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_7(NULL, pyramid_cave_transform_motions_eight_angle_keys_106) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_8(NULL, pyramid_cave_transform_motions_eight_angle_keys_107) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_9(NULL, pyramid_cave_transform_motions_eight_angle_keys_108) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_10(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_11(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_12(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_13(NULL, pyramid_cave_transform_motions_eight_angle_keys_109) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_14(NULL, pyramid_cave_transform_motions_eight_angle_keys_110) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_15(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_16(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_17(NULL, pyramid_cave_transform_motions_eight_angle_keys_111) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_18(NULL, pyramid_cave_transform_motions_eight_angle_keys_112) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_19(NULL, pyramid_cave_transform_motions_eight_angle_keys_113) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_20(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_21(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_22(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_23(NULL, pyramid_cave_transform_motions_eight_angle_keys_114) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_24(NULL, pyramid_cave_transform_motions_eight_angle_keys_115) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_25(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_26(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_27(NULL, pyramid_cave_transform_motions_eight_angle_keys_116) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_28(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_29(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_30(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_31(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_32(NULL, pyramid_cave_transform_motions_eight_angle_keys_117) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_33(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_34(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_35(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_36(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_37(NULL, pyramid_cave_transform_motions_eight_angle_keys_118) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_38(NULL, pyramid_cave_transform_motions_eight_angle_keys_119) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_39(NULL, pyramid_cave_transform_motions_eight_angle_keys_120) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_40(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_41(NULL, pyramid_cave_transform_motions_eight_angle_keys_121) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_42(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_43(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_44(NULL, pyramid_cave_transform_motions_eight_angle_keys_122) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_45(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_46(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_47(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_48(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_49(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_50(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_51(NULL, pyramid_cave_transform_motions_eight_angle_keys_123) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_52(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_53(NULL, pyramid_cave_transform_motions_eight_angle_keys_124) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_54(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_55(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_56(NULL, pyramid_cave_transform_motions_eight_angle_keys_125) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_57(NULL, pyramid_cave_transform_motions_eight_angle_keys_126) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_58(NULL, pyramid_cave_transform_motions_eight_angle_keys_127) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_59(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_60(NULL, pyramid_cave_transform_motions_eight_angle_keys_128) },
    { pyramid_cave_transform_motions_eight_motion_5_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION pyramid_cave_transform_motions_eight_motion_5 = {
#include "assets/stg28D/pyramid_cave_transform_motions_eight_motion_5.inc"
    pyramid_cave_transform_motions_eight_motion_5_fields_0(pyramid_cave_transform_motions_eight_motion_5_tracks)
};

NJS_MKEY_F pyramid_cave_transform_motions_eight_float_keys_9[2] = {
ASSET_pyramid_cave_transform_motions_eight_float_keys_9
};

NJS_MKEY_F pyramid_cave_transform_motions_eight_float_keys_10[2] = {
ASSET_pyramid_cave_transform_motions_eight_float_keys_10
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_129[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_129
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_130[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_130
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_131[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_131
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_132[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_132
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_133[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_133
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_134[25] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_134
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_135[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_135
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_136[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_136
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_137[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_137
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_138[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_138
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_139[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_139
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_140[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_140
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_141[28] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_141
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_142[29] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_142
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_143[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_143
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_144[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_144
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_145[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_145
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_146[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_146
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_147[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_147
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_148[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_148
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_149[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_149
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_150[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_150
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_151[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_151
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_152[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_152
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_153[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_153
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_154[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_154
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_155[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_155
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_156[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_156
};

NJS_MDATA2 pyramid_cave_transform_motions_eight_motion_6_tracks[62] = {
#include "assets/stg28D/pyramid_cave_transform_motions_eight_motion_6_tracks.inc"
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_0(pyramid_cave_transform_motions_eight_float_keys_9, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_1(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_2(pyramid_cave_transform_motions_eight_float_keys_10, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_3(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_4(NULL, pyramid_cave_transform_motions_eight_angle_keys_129) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_5(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_6(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_7(NULL, pyramid_cave_transform_motions_eight_angle_keys_130) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_8(NULL, pyramid_cave_transform_motions_eight_angle_keys_131) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_9(NULL, pyramid_cave_transform_motions_eight_angle_keys_132) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_10(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_11(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_12(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_13(NULL, pyramid_cave_transform_motions_eight_angle_keys_133) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_14(NULL, pyramid_cave_transform_motions_eight_angle_keys_134) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_15(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_16(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_17(NULL, pyramid_cave_transform_motions_eight_angle_keys_135) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_18(NULL, pyramid_cave_transform_motions_eight_angle_keys_136) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_19(NULL, pyramid_cave_transform_motions_eight_angle_keys_137) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_20(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_21(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_22(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_23(NULL, pyramid_cave_transform_motions_eight_angle_keys_138) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_24(NULL, pyramid_cave_transform_motions_eight_angle_keys_139) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_25(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_26(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_27(NULL, pyramid_cave_transform_motions_eight_angle_keys_140) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_28(NULL, pyramid_cave_transform_motions_eight_angle_keys_141) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_29(NULL, pyramid_cave_transform_motions_eight_angle_keys_142) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_30(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_31(NULL, pyramid_cave_transform_motions_eight_angle_keys_143) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_32(NULL, pyramid_cave_transform_motions_eight_angle_keys_144) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_33(NULL, pyramid_cave_transform_motions_eight_angle_keys_145) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_34(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_35(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_36(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_37(NULL, pyramid_cave_transform_motions_eight_angle_keys_146) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_38(NULL, pyramid_cave_transform_motions_eight_angle_keys_147) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_39(NULL, pyramid_cave_transform_motions_eight_angle_keys_148) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_40(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_41(NULL, pyramid_cave_transform_motions_eight_angle_keys_149) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_42(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_43(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_44(NULL, pyramid_cave_transform_motions_eight_angle_keys_150) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_45(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_46(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_47(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_48(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_49(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_50(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_51(NULL, pyramid_cave_transform_motions_eight_angle_keys_151) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_52(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_53(NULL, pyramid_cave_transform_motions_eight_angle_keys_152) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_54(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_55(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_56(NULL, pyramid_cave_transform_motions_eight_angle_keys_153) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_57(NULL, pyramid_cave_transform_motions_eight_angle_keys_154) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_58(NULL, pyramid_cave_transform_motions_eight_angle_keys_155) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_59(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_60(NULL, pyramid_cave_transform_motions_eight_angle_keys_156) },
    { pyramid_cave_transform_motions_eight_motion_6_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION pyramid_cave_transform_motions_eight_motion_6 = {
#include "assets/stg28D/pyramid_cave_transform_motions_eight_motion_6.inc"
    pyramid_cave_transform_motions_eight_motion_6_fields_0(pyramid_cave_transform_motions_eight_motion_6_tracks)
};

NJS_MKEY_F pyramid_cave_transform_motions_eight_float_keys_11[2] = {
ASSET_pyramid_cave_transform_motions_eight_float_keys_11
};

NJS_MKEY_F pyramid_cave_transform_motions_eight_float_keys_12[2] = {
ASSET_pyramid_cave_transform_motions_eight_float_keys_12
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_157[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_157
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_158[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_158
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_159[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_159
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_160[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_160
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_161[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_161
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_162[28] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_162
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_163[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_163
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_164[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_164
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_165[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_165
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_166[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_166
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_167[28] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_167
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_168[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_168
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_169[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_169
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_170[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_170
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_171[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_171
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_172[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_172
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_173[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_173
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_174[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_174
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_175[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_175
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_176[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_176
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_177[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_177
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_178[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_178
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_179[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_179
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_180[32] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_180
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_181[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_181
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_182[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_182
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_183[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_183
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_184[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_184
};

NJS_MDATA2 pyramid_cave_transform_motions_eight_motion_7_tracks[62] = {
#include "assets/stg28D/pyramid_cave_transform_motions_eight_motion_7_tracks.inc"
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_0(pyramid_cave_transform_motions_eight_float_keys_11, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_1(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_2(pyramid_cave_transform_motions_eight_float_keys_12, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_3(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_4(NULL, pyramid_cave_transform_motions_eight_angle_keys_157) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_5(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_6(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_7(NULL, pyramid_cave_transform_motions_eight_angle_keys_158) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_8(NULL, pyramid_cave_transform_motions_eight_angle_keys_159) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_9(NULL, pyramid_cave_transform_motions_eight_angle_keys_160) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_10(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_11(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_12(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_13(NULL, pyramid_cave_transform_motions_eight_angle_keys_161) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_14(NULL, pyramid_cave_transform_motions_eight_angle_keys_162) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_15(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_16(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_17(NULL, pyramid_cave_transform_motions_eight_angle_keys_163) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_18(NULL, pyramid_cave_transform_motions_eight_angle_keys_164) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_19(NULL, pyramid_cave_transform_motions_eight_angle_keys_165) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_20(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_21(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_22(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_23(NULL, pyramid_cave_transform_motions_eight_angle_keys_166) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_24(NULL, pyramid_cave_transform_motions_eight_angle_keys_167) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_25(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_26(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_27(NULL, pyramid_cave_transform_motions_eight_angle_keys_168) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_28(NULL, pyramid_cave_transform_motions_eight_angle_keys_169) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_29(NULL, pyramid_cave_transform_motions_eight_angle_keys_170) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_30(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_31(NULL, pyramid_cave_transform_motions_eight_angle_keys_171) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_32(NULL, pyramid_cave_transform_motions_eight_angle_keys_172) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_33(NULL, pyramid_cave_transform_motions_eight_angle_keys_173) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_34(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_35(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_36(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_37(NULL, pyramid_cave_transform_motions_eight_angle_keys_174) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_38(NULL, pyramid_cave_transform_motions_eight_angle_keys_175) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_39(NULL, pyramid_cave_transform_motions_eight_angle_keys_176) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_40(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_41(NULL, pyramid_cave_transform_motions_eight_angle_keys_177) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_42(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_43(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_44(NULL, pyramid_cave_transform_motions_eight_angle_keys_178) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_45(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_46(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_47(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_48(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_49(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_50(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_51(NULL, pyramid_cave_transform_motions_eight_angle_keys_179) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_52(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_53(NULL, pyramid_cave_transform_motions_eight_angle_keys_180) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_54(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_55(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_56(NULL, pyramid_cave_transform_motions_eight_angle_keys_181) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_57(NULL, pyramid_cave_transform_motions_eight_angle_keys_182) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_58(NULL, pyramid_cave_transform_motions_eight_angle_keys_183) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_59(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_60(NULL, pyramid_cave_transform_motions_eight_angle_keys_184) },
    { pyramid_cave_transform_motions_eight_motion_7_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION pyramid_cave_transform_motions_eight_motion_7 = {
#include "assets/stg28D/pyramid_cave_transform_motions_eight_motion_7.inc"
    pyramid_cave_transform_motions_eight_motion_7_fields_0(pyramid_cave_transform_motions_eight_motion_7_tracks)
};

NJS_MKEY_F pyramid_cave_transform_motions_eight_float_keys_13[9] = {
ASSET_pyramid_cave_transform_motions_eight_float_keys_13
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_185[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_185
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_186[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_186
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_187[9] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_187
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_188[9] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_188
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_189[9] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_189
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_190[9] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_190
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_191[2] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_191
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_192[9] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_192
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_193[9] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_193
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_194[9] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_194
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_195[9] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_195
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_196[4] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_196
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_197[9] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_197
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_198[9] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_198
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_199[9] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_199
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_200[6] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_200
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_201[6] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_201
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_202[5] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_202
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_203[5] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_203
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_204[5] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_204
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_205[9] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_205
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_206[9] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_206
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_207[9] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_207
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_208[9] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_208
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_209[8] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_209
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_210[5] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_210
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_211[5] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_211
};

NJS_MKEY_A pyramid_cave_transform_motions_eight_angle_keys_212[9] = {
ASSET_pyramid_cave_transform_motions_eight_angle_keys_212
};

NJS_MDATA2 pyramid_cave_transform_motions_eight_motion_8_tracks[62] = {
#include "assets/stg28D/pyramid_cave_transform_motions_eight_motion_8_tracks.inc"
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_0(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_1(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_2(pyramid_cave_transform_motions_eight_float_keys_13, pyramid_cave_transform_motions_eight_angle_keys_185) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_3(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_4(NULL, pyramid_cave_transform_motions_eight_angle_keys_186) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_5(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_6(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_7(NULL, pyramid_cave_transform_motions_eight_angle_keys_187) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_8(NULL, pyramid_cave_transform_motions_eight_angle_keys_188) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_9(NULL, pyramid_cave_transform_motions_eight_angle_keys_189) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_10(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_11(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_12(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_13(NULL, pyramid_cave_transform_motions_eight_angle_keys_190) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_14(NULL, pyramid_cave_transform_motions_eight_angle_keys_191) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_15(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_16(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_17(NULL, pyramid_cave_transform_motions_eight_angle_keys_192) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_18(NULL, pyramid_cave_transform_motions_eight_angle_keys_193) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_19(NULL, pyramid_cave_transform_motions_eight_angle_keys_194) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_20(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_21(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_22(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_23(NULL, pyramid_cave_transform_motions_eight_angle_keys_195) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_24(NULL, pyramid_cave_transform_motions_eight_angle_keys_196) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_25(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_26(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_27(NULL, pyramid_cave_transform_motions_eight_angle_keys_197) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_28(NULL, pyramid_cave_transform_motions_eight_angle_keys_198) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_29(NULL, pyramid_cave_transform_motions_eight_angle_keys_199) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_30(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_31(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_32(NULL, pyramid_cave_transform_motions_eight_angle_keys_200) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_33(NULL, pyramid_cave_transform_motions_eight_angle_keys_201) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_34(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_35(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_36(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_37(NULL, pyramid_cave_transform_motions_eight_angle_keys_202) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_38(NULL, pyramid_cave_transform_motions_eight_angle_keys_203) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_39(NULL, pyramid_cave_transform_motions_eight_angle_keys_204) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_40(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_41(NULL, pyramid_cave_transform_motions_eight_angle_keys_205) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_42(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_43(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_44(NULL, pyramid_cave_transform_motions_eight_angle_keys_206) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_45(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_46(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_47(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_48(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_49(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_50(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_51(NULL, pyramid_cave_transform_motions_eight_angle_keys_207) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_52(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_53(NULL, pyramid_cave_transform_motions_eight_angle_keys_208) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_54(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_55(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_56(NULL, pyramid_cave_transform_motions_eight_angle_keys_209) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_57(NULL, pyramid_cave_transform_motions_eight_angle_keys_210) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_58(NULL, pyramid_cave_transform_motions_eight_angle_keys_211) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_59(NULL, NULL) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_60(NULL, pyramid_cave_transform_motions_eight_angle_keys_212) },
    { pyramid_cave_transform_motions_eight_motion_8_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION pyramid_cave_transform_motions_eight_motion_8 = {
#include "assets/stg28D/pyramid_cave_transform_motions_eight_motion_8.inc"
    pyramid_cave_transform_motions_eight_motion_8_fields_0(pyramid_cave_transform_motions_eight_motion_8_tracks)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/sonic/player_resource_records.h"





extern NJS_MOTION pyramid_cave_transform_motions_eight_motion_1;
extern NJS_MOTION pyramid_cave_transform_motions_eight_motion_2;
extern NJS_MOTION pyramid_cave_transform_motions_eight_motion_3;
extern NJS_MOTION pyramid_cave_transform_motions_eight_motion_4;
extern NJS_MOTION pyramid_cave_transform_motions_eight_motion_5;
extern NJS_MOTION pyramid_cave_transform_motions_eight_motion_6;
extern NJS_MOTION pyramid_cave_transform_motions_eight_motion_7;
extern NJS_MOTION pyramid_cave_transform_motions_eight_motion_8;

playermot pyramid_cave_player_motion_shutdown_table[9] = {
#include "assets/stg28D/pyramid_cave_player_motion_shutdown_table.inc"
    { pyramid_cave_player_motion_shutdown_table_fields_0(&pyramid_cave_transform_motions_eight_motion_7) },
    { pyramid_cave_player_motion_shutdown_table_fields_1(&pyramid_cave_transform_motions_eight_motion_6) },
    { pyramid_cave_player_motion_shutdown_table_fields_2(&pyramid_cave_transform_motions_eight_motion_2) },
    { pyramid_cave_player_motion_shutdown_table_fields_3(&pyramid_cave_transform_motions_eight_motion_3) },
    { pyramid_cave_player_motion_shutdown_table_fields_4(&pyramid_cave_transform_motions_eight_motion_4) },
    { pyramid_cave_player_motion_shutdown_table_fields_5(&pyramid_cave_transform_motions_eight_motion_5) },
    { pyramid_cave_player_motion_shutdown_table_fields_6(&pyramid_cave_transform_motions_eight_motion_8) },
    { pyramid_cave_player_motion_shutdown_table_fields_7(&pyramid_cave_transform_motions_eight_motion_1) },
    { pyramid_cave_player_motion_shutdown_table_fields_8(NULL) },
};

char pyramid_cave_bombfire_text[9] __attribute__((aligned(4))) = "bombfire";

char pyramid_cave_itemp_10ring_label_1[13] __attribute__((aligned(4))) = "itemp_10ring";

char pyramid_cave_itemp_1up_label[10] __attribute__((aligned(4))) = "itemp_1up";
