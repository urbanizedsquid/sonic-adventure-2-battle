#include "assets/stg59D/motion_bank.inc"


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

extern NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_01[2];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_01[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_02[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_03[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_04[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_05[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_06[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_07[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_08[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_09[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_10[10];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_11[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_12[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_13[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_14[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_15[13];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_16[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_17[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_18[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_19[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_20[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_21[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_22[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_23[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_24[15];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_25[15];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_26[16];
extern NJS_MDATA2 death_chamber_2p_motion_bank_01_motion_tracks[62];
extern NJS_MOTION death_chamber_2p_motion_bank_motion_01;
extern NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_02[9];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_27[9];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_28[9];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_29[9];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_30[9];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_31[9];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_32[9];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_33[9];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_34[9];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_35[9];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_36[9];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_37[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_38[9];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_39[9];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_40[5];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_41[9];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_42[9];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_43[9];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_44[9];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_45[9];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_46[9];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_47[9];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_48[9];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_49[9];
extern NJS_MDATA2 death_chamber_2p_motion_bank_02_motion_tracks[62];
extern NJS_MOTION death_chamber_2p_motion_bank_motion_02;
extern NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_03[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_50[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_51[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_52[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_53[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_54[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_55[6];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_56[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_57[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_58[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_59[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_60[5];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_61[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_62[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_63[5];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_64[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_65[5];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_66[5];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_67[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_68[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_69[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_70[5];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_71[5];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_72[8];
extern NJS_MDATA2 death_chamber_2p_motion_bank_03_motion_tracks[62];
extern NJS_MOTION death_chamber_2p_motion_bank_motion_03;
extern NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_04[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_73[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_74[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_75[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_76[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_77[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_78[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_79[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_80[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_81[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_82[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_83[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_84[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_85[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_86[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_87[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_88[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_89[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_90[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_91[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_92[2];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_93[2];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_94[4];
extern NJS_MDATA2 death_chamber_2p_motion_bank_04_motion_tracks[62];
extern NJS_MOTION death_chamber_2p_motion_bank_motion_04;
extern NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_05[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_95[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_96[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_97[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_98[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_99[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_100[12];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_101[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_102[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_103[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_104[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_105[12];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_106[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_107[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_108[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_109[12];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_110[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_111[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_112[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_113[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_114[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_115[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_116[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_117[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_118[16];
extern NJS_MDATA2 death_chamber_2p_motion_bank_05_motion_tracks[62];
extern NJS_MOTION death_chamber_2p_motion_bank_motion_05;
extern NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_06[2];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_119[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_120[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_121[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_122[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_123[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_124[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_125[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_126[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_127[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_128[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_129[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_130[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_131[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_132[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_133[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_134[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_135[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_136[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_137[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_138[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_139[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_140[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_141[8];
extern NJS_MDATA2 death_chamber_2p_motion_bank_06_motion_tracks[62];
extern NJS_MOTION death_chamber_2p_motion_bank_motion_06;
extern NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_07[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_142[2];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_143[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_144[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_145[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_146[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_147[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_148[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_149[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_150[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_151[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_152[2];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_153[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_154[7];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_155[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_156[2];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_157[2];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_158[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_159[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_160[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_161[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_162[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_163[8];
extern NJS_MDATA2 death_chamber_2p_motion_bank_07_motion_tracks[62];
extern NJS_MOTION death_chamber_2p_motion_bank_motion_07;
extern NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_08[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_164[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_165[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_166[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_167[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_168[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_169[7];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_170[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_171[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_172[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_173[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_174[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_175[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_176[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_177[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_178[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_179[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_180[6];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_181[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_182[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_183[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_184[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_185[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_186[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_187[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_188[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_189[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_190[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_191[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_192[8];
extern NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_09[2];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_193[8];
extern NJS_MDATA2 death_chamber_2p_motion_bank_08_motion_tracks[62];
extern NJS_MOTION death_chamber_2p_motion_bank_motion_08;
extern NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_10[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_194[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_195[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_196[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_197[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_198[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_199[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_200[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_201[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_202[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_203[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_204[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_205[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_206[3];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_207[3];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_208[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_209[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_210[8];
extern NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_11[2];
extern NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_12[2];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_211[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_212[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_213[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_214[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_215[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_216[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_217[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_218[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_219[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_220[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_221[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_222[8];
extern NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_13[3];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_223[8];
extern NJS_MDATA2 death_chamber_2p_motion_bank_09_motion_tracks[62];
extern NJS_MOTION death_chamber_2p_motion_bank_motion_09;
extern NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_14[2];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_224[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_225[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_226[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_227[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_228[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_229[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_230[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_231[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_232[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_233[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_234[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_235[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_236[2];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_237[2];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_238[2];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_239[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_240[2];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_241[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_242[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_243[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_244[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_245[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_246[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_247[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_248[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_249[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_250[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_251[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_252[4];
extern NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_15[2];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_253[4];
extern NJS_MDATA2 death_chamber_2p_motion_bank_10_motion_tracks[62];
extern NJS_MOTION death_chamber_2p_motion_bank_motion_10;
extern NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_16[2];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_254[17];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_255[17];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_256[17];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_257[17];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_258[17];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_259[15];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_260[17];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_261[17];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_262[17];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_263[17];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_264[15];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_265[17];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_266[17];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_267[17];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_268[17];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_269[16];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_270[7];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_271[17];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_272[17];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_273[17];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_274[17];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_275[17];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_276[17];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_277[17];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_278[17];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_279[17];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_280[14];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_281[14];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_282[17];
extern NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_17[9];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_283[17];
extern NJS_MDATA2 death_chamber_2p_motion_bank_11_motion_tracks[62];
extern NJS_MOTION death_chamber_2p_motion_bank_motion_11;
extern NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_18[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_284[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_285[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_286[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_287[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_288[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_289[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_290[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_291[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_292[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_293[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_294[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_295[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_296[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_297[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_298[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_299[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_300[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_301[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_302[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_303[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_304[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_305[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_306[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_307[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_308[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_309[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_310[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_311[8];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_312[8];
extern NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_19[3];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_313[8];
extern NJS_MDATA2 death_chamber_2p_motion_bank_12_motion_tracks[62];
extern NJS_MOTION death_chamber_2p_motion_bank_motion_12;
extern NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_20[2];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_314[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_315[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_316[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_317[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_318[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_319[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_320[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_321[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_322[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_323[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_324[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_325[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_326[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_327[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_328[2];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_329[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_330[3];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_331[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_332[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_333[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_334[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_335[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_336[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_337[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_338[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_339[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_340[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_341[4];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_342[4];
extern NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_21[2];
extern NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_343[4];
extern NJS_MDATA2 death_chamber_2p_motion_bank_13_motion_tracks[62];
extern NJS_MOTION death_chamber_2p_motion_bank_motion_13;

NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_01[2] = {
ASSET_death_chamber_2p_motion_bank_float_keys_01
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_01[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_01
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_02[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_02
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_03[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_03
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_04[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_04
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_05[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_05
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_06[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_06
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_07[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_07
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_08[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_08
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_09[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_09
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_10[10] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_10
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_11[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_11
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_12[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_12
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_13[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_13
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_14[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_14
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_15[13] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_15
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_16[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_16
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_17[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_17
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_18[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_18
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_19[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_19
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_20[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_20
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_21[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_21
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_22[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_22
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_23[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_23
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_24[15] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_24
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_25[15] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_25
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_26[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_26
};

NJS_MDATA2 death_chamber_2p_motion_bank_01_motion_tracks[62] = {
#include "assets/stg59D/death_chamber_2p_motion_bank_01_motion_tracks.inc"
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_0(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_1(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_2(death_chamber_2p_motion_bank_float_keys_01, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_3(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_4(NULL, death_chamber_2p_motion_bank_angle_keys_01) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_5(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_6(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_7(NULL, death_chamber_2p_motion_bank_angle_keys_02) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_8(NULL, death_chamber_2p_motion_bank_angle_keys_03) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_9(NULL, death_chamber_2p_motion_bank_angle_keys_04) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_10(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_11(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_12(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_13(NULL, death_chamber_2p_motion_bank_angle_keys_05) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_14(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_15(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_16(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_17(NULL, death_chamber_2p_motion_bank_angle_keys_06) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_18(NULL, death_chamber_2p_motion_bank_angle_keys_07) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_19(NULL, death_chamber_2p_motion_bank_angle_keys_08) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_20(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_21(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_22(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_23(NULL, death_chamber_2p_motion_bank_angle_keys_09) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_24(NULL, death_chamber_2p_motion_bank_angle_keys_10) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_25(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_26(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_27(NULL, death_chamber_2p_motion_bank_angle_keys_11) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_28(NULL, death_chamber_2p_motion_bank_angle_keys_12) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_29(NULL, death_chamber_2p_motion_bank_angle_keys_13) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_30(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_31(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_32(NULL, death_chamber_2p_motion_bank_angle_keys_14) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_33(NULL, death_chamber_2p_motion_bank_angle_keys_15) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_34(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_35(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_36(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_37(NULL, death_chamber_2p_motion_bank_angle_keys_16) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_38(NULL, death_chamber_2p_motion_bank_angle_keys_17) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_39(NULL, death_chamber_2p_motion_bank_angle_keys_18) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_40(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_41(NULL, death_chamber_2p_motion_bank_angle_keys_19) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_42(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_43(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_44(NULL, death_chamber_2p_motion_bank_angle_keys_20) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_45(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_46(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_47(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_48(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_49(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_50(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_51(NULL, death_chamber_2p_motion_bank_angle_keys_21) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_52(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_53(NULL, death_chamber_2p_motion_bank_angle_keys_22) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_54(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_55(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_56(NULL, death_chamber_2p_motion_bank_angle_keys_23) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_57(NULL, death_chamber_2p_motion_bank_angle_keys_24) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_58(NULL, death_chamber_2p_motion_bank_angle_keys_25) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_59(NULL, NULL) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_60(NULL, death_chamber_2p_motion_bank_angle_keys_26) },
    { death_chamber_2p_motion_bank_01_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION death_chamber_2p_motion_bank_motion_01 = {
#include "assets/stg59D/death_chamber_2p_motion_bank_motion_01.inc"
    death_chamber_2p_motion_bank_motion_01_fields_0(death_chamber_2p_motion_bank_01_motion_tracks)
};

NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_02[9] = {
ASSET_death_chamber_2p_motion_bank_float_keys_02
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_27[9] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_27
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_28[9] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_28
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_29[9] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_29
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_30[9] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_30
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_31[9] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_31
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_32[9] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_32
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_33[9] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_33
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_34[9] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_34
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_35[9] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_35
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_36[9] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_36
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_37[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_37
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_38[9] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_38
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_39[9] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_39
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_40[5] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_40
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_41[9] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_41
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_42[9] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_42
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_43[9] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_43
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_44[9] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_44
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_45[9] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_45
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_46[9] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_46
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_47[9] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_47
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_48[9] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_48
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_49[9] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_49
};

NJS_MDATA2 death_chamber_2p_motion_bank_02_motion_tracks[62] = {
#include "assets/stg59D/death_chamber_2p_motion_bank_02_motion_tracks.inc"
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_0(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_1(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_2(death_chamber_2p_motion_bank_float_keys_02, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_3(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_4(NULL, death_chamber_2p_motion_bank_angle_keys_27) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_5(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_6(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_7(NULL, death_chamber_2p_motion_bank_angle_keys_28) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_8(NULL, death_chamber_2p_motion_bank_angle_keys_29) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_9(NULL, death_chamber_2p_motion_bank_angle_keys_30) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_10(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_11(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_12(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_13(NULL, death_chamber_2p_motion_bank_angle_keys_31) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_14(NULL, death_chamber_2p_motion_bank_angle_keys_32) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_15(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_16(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_17(NULL, death_chamber_2p_motion_bank_angle_keys_33) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_18(NULL, death_chamber_2p_motion_bank_angle_keys_34) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_19(NULL, death_chamber_2p_motion_bank_angle_keys_35) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_20(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_21(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_22(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_23(NULL, death_chamber_2p_motion_bank_angle_keys_36) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_24(NULL, death_chamber_2p_motion_bank_angle_keys_37) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_25(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_26(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_27(NULL, death_chamber_2p_motion_bank_angle_keys_38) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_28(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_29(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_30(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_31(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_32(NULL, death_chamber_2p_motion_bank_angle_keys_39) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_33(NULL, death_chamber_2p_motion_bank_angle_keys_40) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_34(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_35(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_36(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_37(NULL, death_chamber_2p_motion_bank_angle_keys_41) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_38(NULL, death_chamber_2p_motion_bank_angle_keys_42) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_39(NULL, death_chamber_2p_motion_bank_angle_keys_43) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_40(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_41(NULL, death_chamber_2p_motion_bank_angle_keys_44) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_42(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_43(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_44(NULL, death_chamber_2p_motion_bank_angle_keys_45) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_45(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_46(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_47(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_48(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_49(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_50(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_51(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_52(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_53(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_54(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_55(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_56(NULL, death_chamber_2p_motion_bank_angle_keys_46) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_57(NULL, death_chamber_2p_motion_bank_angle_keys_47) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_58(NULL, death_chamber_2p_motion_bank_angle_keys_48) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_59(NULL, NULL) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_60(NULL, death_chamber_2p_motion_bank_angle_keys_49) },
    { death_chamber_2p_motion_bank_02_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION death_chamber_2p_motion_bank_motion_02 = {
#include "assets/stg59D/death_chamber_2p_motion_bank_motion_02.inc"
    death_chamber_2p_motion_bank_motion_02_fields_0(death_chamber_2p_motion_bank_02_motion_tracks)
};

NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_03[8] = {
ASSET_death_chamber_2p_motion_bank_float_keys_03
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_50[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_50
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_51[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_51
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_52[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_52
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_53[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_53
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_54[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_54
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_55[6] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_55
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_56[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_56
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_57[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_57
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_58[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_58
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_59[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_59
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_60[5] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_60
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_61[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_61
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_62[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_62
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_63[5] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_63
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_64[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_64
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_65[5] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_65
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_66[5] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_66
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_67[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_67
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_68[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_68
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_69[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_69
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_70[5] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_70
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_71[5] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_71
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_72[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_72
};

NJS_MDATA2 death_chamber_2p_motion_bank_03_motion_tracks[62] = {
#include "assets/stg59D/death_chamber_2p_motion_bank_03_motion_tracks.inc"
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_0(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_1(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_2(death_chamber_2p_motion_bank_float_keys_03, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_3(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_4(NULL, death_chamber_2p_motion_bank_angle_keys_50) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_5(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_6(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_7(NULL, death_chamber_2p_motion_bank_angle_keys_51) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_8(NULL, death_chamber_2p_motion_bank_angle_keys_52) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_9(NULL, death_chamber_2p_motion_bank_angle_keys_53) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_10(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_11(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_12(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_13(NULL, death_chamber_2p_motion_bank_angle_keys_54) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_14(NULL, death_chamber_2p_motion_bank_angle_keys_55) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_15(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_16(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_17(NULL, death_chamber_2p_motion_bank_angle_keys_56) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_18(NULL, death_chamber_2p_motion_bank_angle_keys_57) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_19(NULL, death_chamber_2p_motion_bank_angle_keys_58) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_20(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_21(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_22(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_23(NULL, death_chamber_2p_motion_bank_angle_keys_59) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_24(NULL, death_chamber_2p_motion_bank_angle_keys_60) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_25(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_26(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_27(NULL, death_chamber_2p_motion_bank_angle_keys_61) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_28(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_29(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_30(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_31(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_32(NULL, death_chamber_2p_motion_bank_angle_keys_62) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_33(NULL, death_chamber_2p_motion_bank_angle_keys_63) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_34(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_35(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_36(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_37(NULL, death_chamber_2p_motion_bank_angle_keys_64) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_38(NULL, death_chamber_2p_motion_bank_angle_keys_65) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_39(NULL, death_chamber_2p_motion_bank_angle_keys_66) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_40(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_41(NULL, death_chamber_2p_motion_bank_angle_keys_67) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_42(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_43(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_44(NULL, death_chamber_2p_motion_bank_angle_keys_68) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_45(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_46(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_47(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_48(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_49(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_50(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_51(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_52(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_53(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_54(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_55(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_56(NULL, death_chamber_2p_motion_bank_angle_keys_69) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_57(NULL, death_chamber_2p_motion_bank_angle_keys_70) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_58(NULL, death_chamber_2p_motion_bank_angle_keys_71) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_59(NULL, NULL) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_60(NULL, death_chamber_2p_motion_bank_angle_keys_72) },
    { death_chamber_2p_motion_bank_03_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION death_chamber_2p_motion_bank_motion_03 = {
#include "assets/stg59D/death_chamber_2p_motion_bank_motion_03.inc"
    death_chamber_2p_motion_bank_motion_03_fields_0(death_chamber_2p_motion_bank_03_motion_tracks)
};

NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_04[4] = {
ASSET_death_chamber_2p_motion_bank_float_keys_04
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_73[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_73
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_74[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_74
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_75[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_75
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_76[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_76
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_77[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_77
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_78[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_78
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_79[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_79
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_80[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_80
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_81[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_81
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_82[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_82
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_83[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_83
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_84[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_84
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_85[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_85
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_86[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_86
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_87[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_87
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_88[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_88
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_89[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_89
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_90[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_90
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_91[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_91
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_92[2] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_92
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_93[2] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_93
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_94[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_94
};

NJS_MDATA2 death_chamber_2p_motion_bank_04_motion_tracks[62] = {
#include "assets/stg59D/death_chamber_2p_motion_bank_04_motion_tracks.inc"
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_0(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_1(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_2(death_chamber_2p_motion_bank_float_keys_04, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_3(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_4(NULL, death_chamber_2p_motion_bank_angle_keys_73) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_5(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_6(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_7(NULL, death_chamber_2p_motion_bank_angle_keys_74) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_8(NULL, death_chamber_2p_motion_bank_angle_keys_75) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_9(NULL, death_chamber_2p_motion_bank_angle_keys_76) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_10(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_11(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_12(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_13(NULL, death_chamber_2p_motion_bank_angle_keys_77) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_14(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_15(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_16(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_17(NULL, death_chamber_2p_motion_bank_angle_keys_78) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_18(NULL, death_chamber_2p_motion_bank_angle_keys_79) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_19(NULL, death_chamber_2p_motion_bank_angle_keys_80) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_20(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_21(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_22(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_23(NULL, death_chamber_2p_motion_bank_angle_keys_81) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_24(NULL, death_chamber_2p_motion_bank_angle_keys_82) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_25(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_26(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_27(NULL, death_chamber_2p_motion_bank_angle_keys_83) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_28(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_29(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_30(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_31(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_32(NULL, death_chamber_2p_motion_bank_angle_keys_84) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_33(NULL, death_chamber_2p_motion_bank_angle_keys_85) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_34(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_35(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_36(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_37(NULL, death_chamber_2p_motion_bank_angle_keys_86) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_38(NULL, death_chamber_2p_motion_bank_angle_keys_87) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_39(NULL, death_chamber_2p_motion_bank_angle_keys_88) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_40(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_41(NULL, death_chamber_2p_motion_bank_angle_keys_89) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_42(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_43(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_44(NULL, death_chamber_2p_motion_bank_angle_keys_90) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_45(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_46(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_47(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_48(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_49(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_50(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_51(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_52(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_53(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_54(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_55(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_56(NULL, death_chamber_2p_motion_bank_angle_keys_91) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_57(NULL, death_chamber_2p_motion_bank_angle_keys_92) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_58(NULL, death_chamber_2p_motion_bank_angle_keys_93) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_59(NULL, NULL) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_60(NULL, death_chamber_2p_motion_bank_angle_keys_94) },
    { death_chamber_2p_motion_bank_04_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION death_chamber_2p_motion_bank_motion_04 = {
#include "assets/stg59D/death_chamber_2p_motion_bank_motion_04.inc"
    death_chamber_2p_motion_bank_motion_04_fields_0(death_chamber_2p_motion_bank_04_motion_tracks)
};

NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_05[16] = {
ASSET_death_chamber_2p_motion_bank_float_keys_05
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_95[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_95
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_96[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_96
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_97[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_97
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_98[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_98
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_99[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_99
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_100[12] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_100
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_101[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_101
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_102[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_102
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_103[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_103
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_104[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_104
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_105[12] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_105
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_106[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_106
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_107[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_107
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_108[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_108
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_109[12] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_109
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_110[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_110
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_111[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_111
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_112[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_112
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_113[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_113
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_114[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_114
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_115[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_115
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_116[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_116
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_117[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_117
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_118[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_118
};

NJS_MDATA2 death_chamber_2p_motion_bank_05_motion_tracks[62] = {
#include "assets/stg59D/death_chamber_2p_motion_bank_05_motion_tracks.inc"
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_0(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_1(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_2(death_chamber_2p_motion_bank_float_keys_05, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_3(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_4(NULL, death_chamber_2p_motion_bank_angle_keys_95) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_5(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_6(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_7(NULL, death_chamber_2p_motion_bank_angle_keys_96) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_8(NULL, death_chamber_2p_motion_bank_angle_keys_97) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_9(NULL, death_chamber_2p_motion_bank_angle_keys_98) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_10(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_11(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_12(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_13(NULL, death_chamber_2p_motion_bank_angle_keys_99) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_14(NULL, death_chamber_2p_motion_bank_angle_keys_100) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_15(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_16(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_17(NULL, death_chamber_2p_motion_bank_angle_keys_101) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_18(NULL, death_chamber_2p_motion_bank_angle_keys_102) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_19(NULL, death_chamber_2p_motion_bank_angle_keys_103) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_20(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_21(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_22(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_23(NULL, death_chamber_2p_motion_bank_angle_keys_104) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_24(NULL, death_chamber_2p_motion_bank_angle_keys_105) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_25(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_26(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_27(NULL, death_chamber_2p_motion_bank_angle_keys_106) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_28(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_29(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_30(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_31(NULL, death_chamber_2p_motion_bank_angle_keys_107) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_32(NULL, death_chamber_2p_motion_bank_angle_keys_108) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_33(NULL, death_chamber_2p_motion_bank_angle_keys_109) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_34(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_35(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_36(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_37(NULL, death_chamber_2p_motion_bank_angle_keys_110) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_38(NULL, death_chamber_2p_motion_bank_angle_keys_111) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_39(NULL, death_chamber_2p_motion_bank_angle_keys_112) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_40(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_41(NULL, death_chamber_2p_motion_bank_angle_keys_113) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_42(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_43(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_44(NULL, death_chamber_2p_motion_bank_angle_keys_114) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_45(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_46(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_47(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_48(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_49(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_50(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_51(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_52(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_53(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_54(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_55(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_56(NULL, death_chamber_2p_motion_bank_angle_keys_115) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_57(NULL, death_chamber_2p_motion_bank_angle_keys_116) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_58(NULL, death_chamber_2p_motion_bank_angle_keys_117) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_59(NULL, NULL) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_60(NULL, death_chamber_2p_motion_bank_angle_keys_118) },
    { death_chamber_2p_motion_bank_05_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION death_chamber_2p_motion_bank_motion_05 = {
#include "assets/stg59D/death_chamber_2p_motion_bank_motion_05.inc"
    death_chamber_2p_motion_bank_motion_05_fields_0(death_chamber_2p_motion_bank_05_motion_tracks)
};

NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_06[2] = {
ASSET_death_chamber_2p_motion_bank_float_keys_06
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_119[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_119
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_120[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_120
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_121[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_121
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_122[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_122
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_123[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_123
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_124[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_124
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_125[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_125
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_126[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_126
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_127[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_127
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_128[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_128
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_129[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_129
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_130[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_130
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_131[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_131
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_132[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_132
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_133[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_133
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_134[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_134
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_135[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_135
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_136[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_136
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_137[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_137
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_138[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_138
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_139[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_139
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_140[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_140
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_141[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_141
};

NJS_MDATA2 death_chamber_2p_motion_bank_06_motion_tracks[62] = {
#include "assets/stg59D/death_chamber_2p_motion_bank_06_motion_tracks.inc"
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_0(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_1(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_2(death_chamber_2p_motion_bank_float_keys_06, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_3(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_4(NULL, death_chamber_2p_motion_bank_angle_keys_119) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_5(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_6(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_7(NULL, death_chamber_2p_motion_bank_angle_keys_120) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_8(NULL, death_chamber_2p_motion_bank_angle_keys_121) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_9(NULL, death_chamber_2p_motion_bank_angle_keys_122) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_10(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_11(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_12(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_13(NULL, death_chamber_2p_motion_bank_angle_keys_123) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_14(NULL, death_chamber_2p_motion_bank_angle_keys_124) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_15(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_16(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_17(NULL, death_chamber_2p_motion_bank_angle_keys_125) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_18(NULL, death_chamber_2p_motion_bank_angle_keys_126) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_19(NULL, death_chamber_2p_motion_bank_angle_keys_127) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_20(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_21(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_22(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_23(NULL, death_chamber_2p_motion_bank_angle_keys_128) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_24(NULL, death_chamber_2p_motion_bank_angle_keys_129) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_25(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_26(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_27(NULL, death_chamber_2p_motion_bank_angle_keys_130) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_28(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_29(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_30(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_31(NULL, death_chamber_2p_motion_bank_angle_keys_131) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_32(NULL, death_chamber_2p_motion_bank_angle_keys_132) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_33(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_34(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_35(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_36(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_37(NULL, death_chamber_2p_motion_bank_angle_keys_133) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_38(NULL, death_chamber_2p_motion_bank_angle_keys_134) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_39(NULL, death_chamber_2p_motion_bank_angle_keys_135) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_40(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_41(NULL, death_chamber_2p_motion_bank_angle_keys_136) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_42(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_43(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_44(NULL, death_chamber_2p_motion_bank_angle_keys_137) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_45(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_46(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_47(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_48(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_49(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_50(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_51(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_52(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_53(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_54(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_55(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_56(NULL, death_chamber_2p_motion_bank_angle_keys_138) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_57(NULL, death_chamber_2p_motion_bank_angle_keys_139) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_58(NULL, death_chamber_2p_motion_bank_angle_keys_140) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_59(NULL, NULL) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_60(NULL, death_chamber_2p_motion_bank_angle_keys_141) },
    { death_chamber_2p_motion_bank_06_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION death_chamber_2p_motion_bank_motion_06 = {
#include "assets/stg59D/death_chamber_2p_motion_bank_motion_06.inc"
    death_chamber_2p_motion_bank_motion_06_fields_0(death_chamber_2p_motion_bank_06_motion_tracks)
};

NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_07[8] = {
ASSET_death_chamber_2p_motion_bank_float_keys_07
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_142[2] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_142
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_143[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_143
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_144[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_144
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_145[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_145
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_146[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_146
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_147[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_147
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_148[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_148
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_149[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_149
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_150[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_150
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_151[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_151
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_152[2] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_152
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_153[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_153
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_154[7] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_154
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_155[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_155
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_156[2] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_156
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_157[2] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_157
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_158[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_158
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_159[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_159
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_160[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_160
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_161[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_161
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_162[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_162
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_163[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_163
};

NJS_MDATA2 death_chamber_2p_motion_bank_07_motion_tracks[62] = {
#include "assets/stg59D/death_chamber_2p_motion_bank_07_motion_tracks.inc"
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_0(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_1(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_2(death_chamber_2p_motion_bank_float_keys_07, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_3(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_4(NULL, death_chamber_2p_motion_bank_angle_keys_142) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_5(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_6(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_7(NULL, death_chamber_2p_motion_bank_angle_keys_143) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_8(NULL, death_chamber_2p_motion_bank_angle_keys_144) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_9(NULL, death_chamber_2p_motion_bank_angle_keys_145) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_10(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_11(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_12(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_13(NULL, death_chamber_2p_motion_bank_angle_keys_146) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_14(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_15(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_16(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_17(NULL, death_chamber_2p_motion_bank_angle_keys_147) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_18(NULL, death_chamber_2p_motion_bank_angle_keys_148) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_19(NULL, death_chamber_2p_motion_bank_angle_keys_149) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_20(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_21(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_22(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_23(NULL, death_chamber_2p_motion_bank_angle_keys_150) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_24(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_25(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_26(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_27(NULL, death_chamber_2p_motion_bank_angle_keys_151) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_28(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_29(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_30(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_31(NULL, death_chamber_2p_motion_bank_angle_keys_152) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_32(NULL, death_chamber_2p_motion_bank_angle_keys_153) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_33(NULL, death_chamber_2p_motion_bank_angle_keys_154) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_34(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_35(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_36(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_37(NULL, death_chamber_2p_motion_bank_angle_keys_155) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_38(NULL, death_chamber_2p_motion_bank_angle_keys_156) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_39(NULL, death_chamber_2p_motion_bank_angle_keys_157) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_40(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_41(NULL, death_chamber_2p_motion_bank_angle_keys_158) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_42(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_43(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_44(NULL, death_chamber_2p_motion_bank_angle_keys_159) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_45(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_46(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_47(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_48(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_49(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_50(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_51(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_52(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_53(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_54(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_55(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_56(NULL, death_chamber_2p_motion_bank_angle_keys_160) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_57(NULL, death_chamber_2p_motion_bank_angle_keys_161) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_58(NULL, death_chamber_2p_motion_bank_angle_keys_162) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_59(NULL, NULL) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_60(NULL, death_chamber_2p_motion_bank_angle_keys_163) },
    { death_chamber_2p_motion_bank_07_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION death_chamber_2p_motion_bank_motion_07 = {
#include "assets/stg59D/death_chamber_2p_motion_bank_motion_07.inc"
    death_chamber_2p_motion_bank_motion_07_fields_0(death_chamber_2p_motion_bank_07_motion_tracks)
};

NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_08[8] = {
ASSET_death_chamber_2p_motion_bank_float_keys_08
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_164[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_164
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_165[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_165
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_166[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_166
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_167[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_167
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_168[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_168
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_169[7] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_169
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_170[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_170
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_171[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_171
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_172[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_172
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_173[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_173
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_174[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_174
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_175[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_175
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_176[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_176
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_177[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_177
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_178[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_178
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_179[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_179
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_180[6] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_180
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_181[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_181
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_182[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_182
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_183[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_183
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_184[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_184
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_185[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_185
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_186[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_186
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_187[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_187
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_188[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_188
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_189[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_189
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_190[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_190
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_191[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_191
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_192[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_192
};

NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_09[2] = {
ASSET_death_chamber_2p_motion_bank_float_keys_09
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_193[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_193
};

NJS_MDATA2 death_chamber_2p_motion_bank_08_motion_tracks[62] = {
#include "assets/stg59D/death_chamber_2p_motion_bank_08_motion_tracks.inc"
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_0(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_1(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_2(death_chamber_2p_motion_bank_float_keys_08, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_3(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_4(NULL, death_chamber_2p_motion_bank_angle_keys_164) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_5(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_6(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_7(NULL, death_chamber_2p_motion_bank_angle_keys_165) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_8(NULL, death_chamber_2p_motion_bank_angle_keys_166) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_9(NULL, death_chamber_2p_motion_bank_angle_keys_167) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_10(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_11(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_12(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_13(NULL, death_chamber_2p_motion_bank_angle_keys_168) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_14(NULL, death_chamber_2p_motion_bank_angle_keys_169) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_15(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_16(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_17(NULL, death_chamber_2p_motion_bank_angle_keys_170) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_18(NULL, death_chamber_2p_motion_bank_angle_keys_171) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_19(NULL, death_chamber_2p_motion_bank_angle_keys_172) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_20(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_21(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_22(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_23(NULL, death_chamber_2p_motion_bank_angle_keys_173) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_24(NULL, death_chamber_2p_motion_bank_angle_keys_174) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_25(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_26(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_27(NULL, death_chamber_2p_motion_bank_angle_keys_175) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_28(NULL, death_chamber_2p_motion_bank_angle_keys_176) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_29(NULL, death_chamber_2p_motion_bank_angle_keys_177) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_30(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_31(NULL, death_chamber_2p_motion_bank_angle_keys_178) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_32(NULL, death_chamber_2p_motion_bank_angle_keys_179) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_33(NULL, death_chamber_2p_motion_bank_angle_keys_180) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_34(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_35(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_36(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_37(NULL, death_chamber_2p_motion_bank_angle_keys_181) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_38(NULL, death_chamber_2p_motion_bank_angle_keys_182) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_39(NULL, death_chamber_2p_motion_bank_angle_keys_183) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_40(NULL, death_chamber_2p_motion_bank_angle_keys_184) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_41(NULL, death_chamber_2p_motion_bank_angle_keys_185) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_42(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_43(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_44(NULL, death_chamber_2p_motion_bank_angle_keys_186) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_45(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_46(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_47(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_48(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_49(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_50(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_51(NULL, death_chamber_2p_motion_bank_angle_keys_187) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_52(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_53(NULL, death_chamber_2p_motion_bank_angle_keys_188) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_54(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_55(NULL, NULL) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_56(NULL, death_chamber_2p_motion_bank_angle_keys_189) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_57(NULL, death_chamber_2p_motion_bank_angle_keys_190) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_58(NULL, death_chamber_2p_motion_bank_angle_keys_191) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_59(NULL, death_chamber_2p_motion_bank_angle_keys_192) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_60(death_chamber_2p_motion_bank_float_keys_09, death_chamber_2p_motion_bank_angle_keys_193) },
    { death_chamber_2p_motion_bank_08_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION death_chamber_2p_motion_bank_motion_08 = {
#include "assets/stg59D/death_chamber_2p_motion_bank_motion_08.inc"
    death_chamber_2p_motion_bank_motion_08_fields_0(death_chamber_2p_motion_bank_08_motion_tracks)
};

NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_10[8] = {
ASSET_death_chamber_2p_motion_bank_float_keys_10
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_194[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_194
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_195[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_195
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_196[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_196
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_197[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_197
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_198[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_198
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_199[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_199
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_200[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_200
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_201[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_201
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_202[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_202
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_203[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_203
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_204[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_204
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_205[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_205
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_206[3] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_206
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_207[3] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_207
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_208[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_208
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_209[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_209
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_210[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_210
};

NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_11[2] = {
ASSET_death_chamber_2p_motion_bank_float_keys_11
};

NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_12[2] = {
ASSET_death_chamber_2p_motion_bank_float_keys_12
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_211[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_211
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_212[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_212
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_213[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_213
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_214[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_214
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_215[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_215
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_216[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_216
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_217[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_217
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_218[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_218
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_219[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_219
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_220[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_220
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_221[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_221
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_222[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_222
};

NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_13[3] = {
ASSET_death_chamber_2p_motion_bank_float_keys_13
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_223[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_223
};

NJS_MDATA2 death_chamber_2p_motion_bank_09_motion_tracks[62] = {
#include "assets/stg59D/death_chamber_2p_motion_bank_09_motion_tracks.inc"
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_0(NULL, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_1(NULL, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_2(death_chamber_2p_motion_bank_float_keys_10, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_3(NULL, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_4(NULL, death_chamber_2p_motion_bank_angle_keys_194) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_5(NULL, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_6(NULL, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_7(NULL, death_chamber_2p_motion_bank_angle_keys_195) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_8(NULL, death_chamber_2p_motion_bank_angle_keys_196) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_9(NULL, death_chamber_2p_motion_bank_angle_keys_197) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_10(NULL, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_11(NULL, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_12(NULL, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_13(NULL, death_chamber_2p_motion_bank_angle_keys_198) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_14(NULL, death_chamber_2p_motion_bank_angle_keys_199) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_15(NULL, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_16(NULL, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_17(NULL, death_chamber_2p_motion_bank_angle_keys_200) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_18(NULL, death_chamber_2p_motion_bank_angle_keys_201) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_19(NULL, death_chamber_2p_motion_bank_angle_keys_202) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_20(NULL, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_21(NULL, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_22(NULL, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_23(NULL, death_chamber_2p_motion_bank_angle_keys_203) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_24(NULL, death_chamber_2p_motion_bank_angle_keys_204) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_25(NULL, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_26(NULL, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_27(NULL, death_chamber_2p_motion_bank_angle_keys_205) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_28(NULL, death_chamber_2p_motion_bank_angle_keys_206) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_29(NULL, death_chamber_2p_motion_bank_angle_keys_207) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_30(NULL, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_31(NULL, death_chamber_2p_motion_bank_angle_keys_208) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_32(NULL, death_chamber_2p_motion_bank_angle_keys_209) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_33(NULL, death_chamber_2p_motion_bank_angle_keys_210) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_34(NULL, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_35(death_chamber_2p_motion_bank_float_keys_11, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_36(death_chamber_2p_motion_bank_float_keys_12, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_37(NULL, death_chamber_2p_motion_bank_angle_keys_211) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_38(NULL, death_chamber_2p_motion_bank_angle_keys_212) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_39(NULL, death_chamber_2p_motion_bank_angle_keys_213) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_40(NULL, death_chamber_2p_motion_bank_angle_keys_214) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_41(NULL, death_chamber_2p_motion_bank_angle_keys_215) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_42(NULL, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_43(NULL, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_44(NULL, death_chamber_2p_motion_bank_angle_keys_216) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_45(NULL, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_46(NULL, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_47(NULL, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_48(NULL, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_49(NULL, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_50(NULL, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_51(NULL, death_chamber_2p_motion_bank_angle_keys_217) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_52(NULL, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_53(NULL, death_chamber_2p_motion_bank_angle_keys_218) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_54(NULL, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_55(NULL, NULL) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_56(NULL, death_chamber_2p_motion_bank_angle_keys_219) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_57(NULL, death_chamber_2p_motion_bank_angle_keys_220) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_58(NULL, death_chamber_2p_motion_bank_angle_keys_221) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_59(NULL, death_chamber_2p_motion_bank_angle_keys_222) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_60(death_chamber_2p_motion_bank_float_keys_13, death_chamber_2p_motion_bank_angle_keys_223) },
    { death_chamber_2p_motion_bank_09_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION death_chamber_2p_motion_bank_motion_09 = {
#include "assets/stg59D/death_chamber_2p_motion_bank_motion_09.inc"
    death_chamber_2p_motion_bank_motion_09_fields_0(death_chamber_2p_motion_bank_09_motion_tracks)
};

NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_14[2] = {
ASSET_death_chamber_2p_motion_bank_float_keys_14
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_224[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_224
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_225[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_225
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_226[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_226
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_227[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_227
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_228[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_228
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_229[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_229
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_230[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_230
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_231[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_231
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_232[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_232
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_233[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_233
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_234[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_234
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_235[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_235
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_236[2] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_236
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_237[2] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_237
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_238[2] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_238
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_239[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_239
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_240[2] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_240
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_241[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_241
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_242[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_242
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_243[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_243
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_244[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_244
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_245[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_245
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_246[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_246
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_247[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_247
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_248[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_248
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_249[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_249
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_250[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_250
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_251[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_251
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_252[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_252
};

NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_15[2] = {
ASSET_death_chamber_2p_motion_bank_float_keys_15
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_253[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_253
};

NJS_MDATA2 death_chamber_2p_motion_bank_10_motion_tracks[62] = {
#include "assets/stg59D/death_chamber_2p_motion_bank_10_motion_tracks.inc"
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_0(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_1(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_2(death_chamber_2p_motion_bank_float_keys_14, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_3(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_4(NULL, death_chamber_2p_motion_bank_angle_keys_224) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_5(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_6(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_7(NULL, death_chamber_2p_motion_bank_angle_keys_225) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_8(NULL, death_chamber_2p_motion_bank_angle_keys_226) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_9(NULL, death_chamber_2p_motion_bank_angle_keys_227) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_10(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_11(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_12(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_13(NULL, death_chamber_2p_motion_bank_angle_keys_228) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_14(NULL, death_chamber_2p_motion_bank_angle_keys_229) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_15(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_16(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_17(NULL, death_chamber_2p_motion_bank_angle_keys_230) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_18(NULL, death_chamber_2p_motion_bank_angle_keys_231) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_19(NULL, death_chamber_2p_motion_bank_angle_keys_232) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_20(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_21(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_22(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_23(NULL, death_chamber_2p_motion_bank_angle_keys_233) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_24(NULL, death_chamber_2p_motion_bank_angle_keys_234) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_25(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_26(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_27(NULL, death_chamber_2p_motion_bank_angle_keys_235) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_28(NULL, death_chamber_2p_motion_bank_angle_keys_236) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_29(NULL, death_chamber_2p_motion_bank_angle_keys_237) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_30(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_31(NULL, death_chamber_2p_motion_bank_angle_keys_238) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_32(NULL, death_chamber_2p_motion_bank_angle_keys_239) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_33(NULL, death_chamber_2p_motion_bank_angle_keys_240) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_34(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_35(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_36(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_37(NULL, death_chamber_2p_motion_bank_angle_keys_241) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_38(NULL, death_chamber_2p_motion_bank_angle_keys_242) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_39(NULL, death_chamber_2p_motion_bank_angle_keys_243) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_40(NULL, death_chamber_2p_motion_bank_angle_keys_244) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_41(NULL, death_chamber_2p_motion_bank_angle_keys_245) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_42(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_43(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_44(NULL, death_chamber_2p_motion_bank_angle_keys_246) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_45(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_46(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_47(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_48(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_49(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_50(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_51(NULL, death_chamber_2p_motion_bank_angle_keys_247) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_52(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_53(NULL, death_chamber_2p_motion_bank_angle_keys_248) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_54(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_55(NULL, NULL) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_56(NULL, death_chamber_2p_motion_bank_angle_keys_249) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_57(NULL, death_chamber_2p_motion_bank_angle_keys_250) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_58(NULL, death_chamber_2p_motion_bank_angle_keys_251) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_59(NULL, death_chamber_2p_motion_bank_angle_keys_252) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_60(death_chamber_2p_motion_bank_float_keys_15, death_chamber_2p_motion_bank_angle_keys_253) },
    { death_chamber_2p_motion_bank_10_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION death_chamber_2p_motion_bank_motion_10 = {
#include "assets/stg59D/death_chamber_2p_motion_bank_motion_10.inc"
    death_chamber_2p_motion_bank_motion_10_fields_0(death_chamber_2p_motion_bank_10_motion_tracks)
};

NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_16[2] = {
ASSET_death_chamber_2p_motion_bank_float_keys_16
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_254[17] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_254
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_255[17] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_255
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_256[17] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_256
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_257[17] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_257
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_258[17] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_258
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_259[15] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_259
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_260[17] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_260
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_261[17] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_261
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_262[17] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_262
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_263[17] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_263
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_264[15] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_264
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_265[17] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_265
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_266[17] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_266
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_267[17] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_267
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_268[17] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_268
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_269[16] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_269
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_270[7] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_270
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_271[17] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_271
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_272[17] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_272
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_273[17] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_273
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_274[17] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_274
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_275[17] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_275
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_276[17] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_276
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_277[17] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_277
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_278[17] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_278
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_279[17] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_279
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_280[14] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_280
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_281[14] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_281
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_282[17] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_282
};

NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_17[9] = {
ASSET_death_chamber_2p_motion_bank_float_keys_17
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_283[17] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_283
};

NJS_MDATA2 death_chamber_2p_motion_bank_11_motion_tracks[62] = {
#include "assets/stg59D/death_chamber_2p_motion_bank_11_motion_tracks.inc"
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_0(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_1(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_2(death_chamber_2p_motion_bank_float_keys_16, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_3(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_4(NULL, death_chamber_2p_motion_bank_angle_keys_254) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_5(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_6(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_7(NULL, death_chamber_2p_motion_bank_angle_keys_255) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_8(NULL, death_chamber_2p_motion_bank_angle_keys_256) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_9(NULL, death_chamber_2p_motion_bank_angle_keys_257) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_10(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_11(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_12(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_13(NULL, death_chamber_2p_motion_bank_angle_keys_258) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_14(NULL, death_chamber_2p_motion_bank_angle_keys_259) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_15(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_16(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_17(NULL, death_chamber_2p_motion_bank_angle_keys_260) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_18(NULL, death_chamber_2p_motion_bank_angle_keys_261) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_19(NULL, death_chamber_2p_motion_bank_angle_keys_262) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_20(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_21(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_22(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_23(NULL, death_chamber_2p_motion_bank_angle_keys_263) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_24(NULL, death_chamber_2p_motion_bank_angle_keys_264) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_25(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_26(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_27(NULL, death_chamber_2p_motion_bank_angle_keys_265) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_28(NULL, death_chamber_2p_motion_bank_angle_keys_266) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_29(NULL, death_chamber_2p_motion_bank_angle_keys_267) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_30(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_31(NULL, death_chamber_2p_motion_bank_angle_keys_268) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_32(NULL, death_chamber_2p_motion_bank_angle_keys_269) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_33(NULL, death_chamber_2p_motion_bank_angle_keys_270) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_34(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_35(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_36(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_37(NULL, death_chamber_2p_motion_bank_angle_keys_271) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_38(NULL, death_chamber_2p_motion_bank_angle_keys_272) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_39(NULL, death_chamber_2p_motion_bank_angle_keys_273) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_40(NULL, death_chamber_2p_motion_bank_angle_keys_274) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_41(NULL, death_chamber_2p_motion_bank_angle_keys_275) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_42(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_43(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_44(NULL, death_chamber_2p_motion_bank_angle_keys_276) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_45(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_46(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_47(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_48(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_49(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_50(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_51(NULL, death_chamber_2p_motion_bank_angle_keys_277) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_52(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_53(NULL, death_chamber_2p_motion_bank_angle_keys_278) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_54(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_55(NULL, NULL) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_56(NULL, death_chamber_2p_motion_bank_angle_keys_279) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_57(NULL, death_chamber_2p_motion_bank_angle_keys_280) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_58(NULL, death_chamber_2p_motion_bank_angle_keys_281) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_59(NULL, death_chamber_2p_motion_bank_angle_keys_282) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_60(death_chamber_2p_motion_bank_float_keys_17, death_chamber_2p_motion_bank_angle_keys_283) },
    { death_chamber_2p_motion_bank_11_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION death_chamber_2p_motion_bank_motion_11 = {
#include "assets/stg59D/death_chamber_2p_motion_bank_motion_11.inc"
    death_chamber_2p_motion_bank_motion_11_fields_0(death_chamber_2p_motion_bank_11_motion_tracks)
};

NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_18[8] = {
ASSET_death_chamber_2p_motion_bank_float_keys_18
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_284[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_284
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_285[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_285
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_286[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_286
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_287[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_287
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_288[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_288
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_289[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_289
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_290[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_290
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_291[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_291
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_292[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_292
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_293[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_293
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_294[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_294
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_295[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_295
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_296[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_296
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_297[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_297
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_298[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_298
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_299[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_299
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_300[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_300
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_301[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_301
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_302[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_302
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_303[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_303
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_304[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_304
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_305[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_305
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_306[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_306
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_307[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_307
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_308[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_308
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_309[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_309
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_310[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_310
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_311[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_311
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_312[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_312
};

NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_19[3] = {
ASSET_death_chamber_2p_motion_bank_float_keys_19
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_313[8] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_313
};

NJS_MDATA2 death_chamber_2p_motion_bank_12_motion_tracks[62] = {
#include "assets/stg59D/death_chamber_2p_motion_bank_12_motion_tracks.inc"
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_0(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_1(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_2(death_chamber_2p_motion_bank_float_keys_18, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_3(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_4(NULL, death_chamber_2p_motion_bank_angle_keys_284) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_5(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_6(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_7(NULL, death_chamber_2p_motion_bank_angle_keys_285) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_8(NULL, death_chamber_2p_motion_bank_angle_keys_286) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_9(NULL, death_chamber_2p_motion_bank_angle_keys_287) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_10(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_11(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_12(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_13(NULL, death_chamber_2p_motion_bank_angle_keys_288) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_14(NULL, death_chamber_2p_motion_bank_angle_keys_289) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_15(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_16(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_17(NULL, death_chamber_2p_motion_bank_angle_keys_290) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_18(NULL, death_chamber_2p_motion_bank_angle_keys_291) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_19(NULL, death_chamber_2p_motion_bank_angle_keys_292) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_20(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_21(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_22(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_23(NULL, death_chamber_2p_motion_bank_angle_keys_293) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_24(NULL, death_chamber_2p_motion_bank_angle_keys_294) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_25(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_26(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_27(NULL, death_chamber_2p_motion_bank_angle_keys_295) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_28(NULL, death_chamber_2p_motion_bank_angle_keys_296) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_29(NULL, death_chamber_2p_motion_bank_angle_keys_297) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_30(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_31(NULL, death_chamber_2p_motion_bank_angle_keys_298) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_32(NULL, death_chamber_2p_motion_bank_angle_keys_299) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_33(NULL, death_chamber_2p_motion_bank_angle_keys_300) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_34(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_35(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_36(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_37(NULL, death_chamber_2p_motion_bank_angle_keys_301) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_38(NULL, death_chamber_2p_motion_bank_angle_keys_302) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_39(NULL, death_chamber_2p_motion_bank_angle_keys_303) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_40(NULL, death_chamber_2p_motion_bank_angle_keys_304) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_41(NULL, death_chamber_2p_motion_bank_angle_keys_305) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_42(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_43(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_44(NULL, death_chamber_2p_motion_bank_angle_keys_306) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_45(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_46(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_47(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_48(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_49(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_50(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_51(NULL, death_chamber_2p_motion_bank_angle_keys_307) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_52(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_53(NULL, death_chamber_2p_motion_bank_angle_keys_308) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_54(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_55(NULL, NULL) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_56(NULL, death_chamber_2p_motion_bank_angle_keys_309) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_57(NULL, death_chamber_2p_motion_bank_angle_keys_310) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_58(NULL, death_chamber_2p_motion_bank_angle_keys_311) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_59(NULL, death_chamber_2p_motion_bank_angle_keys_312) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_60(death_chamber_2p_motion_bank_float_keys_19, death_chamber_2p_motion_bank_angle_keys_313) },
    { death_chamber_2p_motion_bank_12_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION death_chamber_2p_motion_bank_motion_12 = {
#include "assets/stg59D/death_chamber_2p_motion_bank_motion_12.inc"
    death_chamber_2p_motion_bank_motion_12_fields_0(death_chamber_2p_motion_bank_12_motion_tracks)
};

NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_20[2] = {
ASSET_death_chamber_2p_motion_bank_float_keys_20
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_314[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_314
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_315[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_315
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_316[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_316
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_317[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_317
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_318[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_318
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_319[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_319
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_320[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_320
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_321[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_321
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_322[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_322
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_323[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_323
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_324[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_324
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_325[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_325
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_326[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_326
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_327[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_327
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_328[2] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_328
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_329[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_329
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_330[3] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_330
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_331[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_331
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_332[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_332
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_333[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_333
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_334[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_334
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_335[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_335
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_336[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_336
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_337[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_337
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_338[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_338
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_339[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_339
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_340[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_340
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_341[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_341
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_342[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_342
};

NJS_MKEY_F death_chamber_2p_motion_bank_float_keys_21[2] = {
ASSET_death_chamber_2p_motion_bank_float_keys_21
};

NJS_MKEY_A death_chamber_2p_motion_bank_angle_keys_343[4] = {
ASSET_death_chamber_2p_motion_bank_angle_keys_343
};

NJS_MDATA2 death_chamber_2p_motion_bank_13_motion_tracks[62] = {
#include "assets/stg59D/death_chamber_2p_motion_bank_13_motion_tracks.inc"
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_0(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_1(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_2(death_chamber_2p_motion_bank_float_keys_20, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_3(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_4(NULL, death_chamber_2p_motion_bank_angle_keys_314) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_5(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_6(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_7(NULL, death_chamber_2p_motion_bank_angle_keys_315) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_8(NULL, death_chamber_2p_motion_bank_angle_keys_316) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_9(NULL, death_chamber_2p_motion_bank_angle_keys_317) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_10(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_11(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_12(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_13(NULL, death_chamber_2p_motion_bank_angle_keys_318) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_14(NULL, death_chamber_2p_motion_bank_angle_keys_319) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_15(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_16(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_17(NULL, death_chamber_2p_motion_bank_angle_keys_320) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_18(NULL, death_chamber_2p_motion_bank_angle_keys_321) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_19(NULL, death_chamber_2p_motion_bank_angle_keys_322) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_20(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_21(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_22(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_23(NULL, death_chamber_2p_motion_bank_angle_keys_323) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_24(NULL, death_chamber_2p_motion_bank_angle_keys_324) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_25(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_26(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_27(NULL, death_chamber_2p_motion_bank_angle_keys_325) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_28(NULL, death_chamber_2p_motion_bank_angle_keys_326) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_29(NULL, death_chamber_2p_motion_bank_angle_keys_327) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_30(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_31(NULL, death_chamber_2p_motion_bank_angle_keys_328) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_32(NULL, death_chamber_2p_motion_bank_angle_keys_329) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_33(NULL, death_chamber_2p_motion_bank_angle_keys_330) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_34(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_35(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_36(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_37(NULL, death_chamber_2p_motion_bank_angle_keys_331) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_38(NULL, death_chamber_2p_motion_bank_angle_keys_332) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_39(NULL, death_chamber_2p_motion_bank_angle_keys_333) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_40(NULL, death_chamber_2p_motion_bank_angle_keys_334) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_41(NULL, death_chamber_2p_motion_bank_angle_keys_335) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_42(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_43(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_44(NULL, death_chamber_2p_motion_bank_angle_keys_336) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_45(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_46(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_47(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_48(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_49(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_50(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_51(NULL, death_chamber_2p_motion_bank_angle_keys_337) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_52(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_53(NULL, death_chamber_2p_motion_bank_angle_keys_338) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_54(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_55(NULL, NULL) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_56(NULL, death_chamber_2p_motion_bank_angle_keys_339) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_57(NULL, death_chamber_2p_motion_bank_angle_keys_340) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_58(NULL, death_chamber_2p_motion_bank_angle_keys_341) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_59(NULL, death_chamber_2p_motion_bank_angle_keys_342) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_60(death_chamber_2p_motion_bank_float_keys_21, death_chamber_2p_motion_bank_angle_keys_343) },
    { death_chamber_2p_motion_bank_13_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION death_chamber_2p_motion_bank_motion_13 = {
#include "assets/stg59D/death_chamber_2p_motion_bank_motion_13.inc"
    death_chamber_2p_motion_bank_motion_13_fields_0(death_chamber_2p_motion_bank_13_motion_tracks)
};

#include "samt/sonic/player_resource_records.h"

playermot StagePlayerMotionTable[14] = {
    { 86, 62, &death_chamber_2p_motion_bank_motion_01 },
    { 117, 62, &death_chamber_2p_motion_bank_motion_05 },
    { 118, 62, &death_chamber_2p_motion_bank_motion_03 },
    { 119, 62, &death_chamber_2p_motion_bank_motion_04 },
    { 120, 62, &death_chamber_2p_motion_bank_motion_06 },
    { 121, 62, &death_chamber_2p_motion_bank_motion_07 },
    { 122, 62, &death_chamber_2p_motion_bank_motion_02 },
    { 182, 62, &death_chamber_2p_motion_bank_motion_11 },
    { 183, 62, &death_chamber_2p_motion_bank_motion_09 },
    { 184, 62, &death_chamber_2p_motion_bank_motion_10 },
    { 185, 62, &death_chamber_2p_motion_bank_motion_12 },
    { 186, 62, &death_chamber_2p_motion_bank_motion_13 },
    { 187, 62, &death_chamber_2p_motion_bank_motion_08 },
    { -1, 0, NULL },
};

char death_chamber_2p_sikake_18_128e_texture_name[15] __attribute__((aligned(32))) = "sikake_18_128e";

char shared_sikake_18_19_models_sikake_19_128_texture_name[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME shared_sikake_18_19_models_texture_names_copy[2] = {
#include "assets/stg59D/shared_sikake_18_19_models_texture_names_copy.inc"
    { shared_sikake_18_19_models_texture_names_copy_fields_0(death_chamber_2p_sikake_18_128e_texture_name) },
    { shared_sikake_18_19_models_texture_names_copy_fields_1(shared_sikake_18_19_models_sikake_19_128_texture_name) },
};

NJS_TEXLIST short_pyramid_2p_motion_bank_texture_list = {
#include "assets/stg59D/short_pyramid_2p_motion_bank_texture_list.inc"
    short_pyramid_2p_motion_bank_texture_list_fields_0(shared_sikake_18_19_models_texture_names_copy)
};

#define STG59_SIKAKE_18_TEXTURES_EXTERNAL
#include "src/STAGE/shared/assets/scene/fixture_models/sikake_18_19_models.inc"
#include "common/iron_container.h"

NJS_TEXLIST *death_chamber_2p_sikake_18_19_models_texture_list_table[5] = {
#include "assets/stg59D/death_chamber_2p_sikake_18_19_models_texture_list_table.inc"
    death_chamber_2p_sikake_18_19_models_texture_list_table_fields_0(&short_pyramid_2p_motion_bank_texture_list, &shared_sikake_18_19_models_texture_lists_1, &shared_sikake_18_19_models_texture_lists_2, &shared_sikake_18_19_models_texture_lists_3),
};

IronFragmentSpec death_chamber_2p_sikake_18_19_models_iron_fragment_spec_values[3] = {
    { &shared_sikake_18_19_models_texture_lists_1, &shared_sikake_18_19_models_chunk_models_1, 16 },
    { &shared_sikake_18_19_models_texture_lists_2, &shared_sikake_18_19_models_chunk_models_2, 4 },
    { &shared_sikake_18_19_models_texture_lists_3, &shared_sikake_18_19_models_chunk_models_3, 4 },
};

CCL_INFO death_chamber_2p_sikake_18_19_models_collision_shapes = {
    0, 3, 119, 4, 0x00004400u, { 0.0f, 10.0f, 0.0f },
    10.0f, 10.0f, 10.0f, 0.0f, 0, 0, 0,
};

#define SIKAKE_20_TEXTURE_ALIGNMENT 32
#include "src/STAGE/shared/assets/scene/texture_banks/sikake_20_textures.inc"
#undef SIKAKE_20_TEXTURE_ALIGNMENT

#define STG59_SIKAKE_20_TEXTURES_EXTERNAL
#include "src/STAGE/shared/assets/scene/fixture_models/sikake_20_21_models.inc"
#include "common/iron_container.h"

NJS_TEXLIST *death_chamber_2p_sikake_20_21_models_texture_list_table[5] = {
#include "assets/stg59D/death_chamber_2p_sikake_20_21_models_texture_list_table.inc"
    death_chamber_2p_sikake_20_21_models_texture_list_table_fields_0(&death_chamber_2p_sikake_20_textures_texture_list, &shared_sikake_20_21_models_texture_lists_4, &shared_sikake_20_21_models_texture_lists_5, &shared_sikake_20_21_models_texture_lists_6),
};
IronFragmentSpec death_chamber_2p_sikake_20_21_models_iron_fragment_spec_values[3] = {
    { &shared_sikake_20_21_models_texture_lists_4, &shared_sikake_20_21_models_chunk_models_4, 16 },
    { &shared_sikake_20_21_models_texture_lists_5, &shared_sikake_20_21_models_chunk_models_5, 4 },
    { &shared_sikake_20_21_models_texture_lists_6, &shared_sikake_20_21_models_chunk_models_6, 4 },
};
CCL_INFO death_chamber_2p_sikake_20_21_models_collision_shapes = {
    0, 3, 119, 4, 0x00004400u, { 0.0f, 10.0f, 0.0f },
    10.0f, 10.0f, 10.0f, 0.0f, 0, 0, 0,
};

/* Keep the following texture group at its original 32-byte boundary. */
char shared_sikake_46_47_models_sikake_46_128e_texture_name[15] __attribute__((aligned(32))) = "sikake_46_128e";

char shared_sikake_46_47_models_sikake_47_128e_texture_name[15] __attribute__((aligned(4))) = "sikake_47_128e";

NJS_TEXNAME shared_sikake_46_47_models_texture_names_copy[2] = {
#include "assets/stg59D/shared_sikake_46_47_models_texture_names_copy.inc"
    { shared_sikake_46_47_models_texture_names_copy_fields_0(shared_sikake_46_47_models_sikake_46_128e_texture_name) },
    { shared_sikake_46_47_models_texture_names_copy_fields_1(shared_sikake_46_47_models_sikake_47_128e_texture_name) },
};

NJS_TEXLIST shared_sikake_46_47_texture_list = {
#include "assets/stg59D/shared_sikake_46_47_models_texture_lists_copy.inc"
    shared_sikake_46_47_models_texture_lists_copy_fields_0(shared_sikake_46_47_models_texture_names_copy)
};

#include "assets/stg59D/sikake_46_47_models.inc"

#define SIKAKE_46_47_TEXTURES_EXTERNAL
#include "src/STAGE/shared/assets/scene/fixture_models/sikake_46_47_models.inc"

extern NJS_TEXLIST shared_sikake_46_47_texture_list;

NJS_TEXLIST *death_chamber_2p_sikake_46_47_models_texture_list_table[2] = {
#include "assets/stg59D/death_chamber_2p_sikake_46_47_models_texture_list_table.inc"
    death_chamber_2p_sikake_46_47_models_texture_list_table_fields_0(&shared_sikake_46_47_texture_list),
};
CCL_INFO death_chamber_2p_sikake_46_47_models_collision_shapes = {
ASSET_death_chamber_2p_sikake_46_47_models_collision_shapes
};
