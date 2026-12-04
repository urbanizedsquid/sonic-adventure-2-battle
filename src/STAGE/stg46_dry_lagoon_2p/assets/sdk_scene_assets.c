#include "assets/stg46D/sdk_scene_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
extern NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_01[9];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_01[9];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_02[9];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_03[9];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_04[9];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_05[9];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_06[9];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_07[9];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_08[9];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_09[9];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_10[9];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_11[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_12[9];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_13[9];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_14[5];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_15[9];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_16[9];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_17[9];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_18[9];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_19[9];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_20[9];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_21[9];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_22[9];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_23[9];
extern NJS_MDATA2 dry_lagoon_2p_sdk_scene_01_motion_tracks[62];
extern NJS_MOTION dry_lagoon_2p_sdk_scene_motion_01;
extern NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_02[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_24[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_25[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_26[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_27[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_28[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_29[6];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_30[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_31[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_32[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_33[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_34[5];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_35[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_36[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_37[5];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_38[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_39[5];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_40[5];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_41[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_42[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_43[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_44[5];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_45[5];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_46[8];
extern NJS_MDATA2 dry_lagoon_2p_sdk_scene_02_motion_tracks[62];
extern NJS_MOTION dry_lagoon_2p_sdk_scene_motion_02;
extern NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_03[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_47[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_48[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_49[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_50[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_51[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_52[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_53[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_54[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_55[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_56[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_57[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_58[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_59[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_60[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_61[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_62[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_63[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_64[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_65[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_66[2];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_67[2];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_68[4];
extern NJS_MDATA2 dry_lagoon_2p_sdk_scene_03_motion_tracks[62];
extern NJS_MOTION dry_lagoon_2p_sdk_scene_motion_03;
extern NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_04[16];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_69[16];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_70[16];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_71[16];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_72[16];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_73[16];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_74[12];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_75[16];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_76[16];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_77[16];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_78[16];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_79[12];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_80[16];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_81[16];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_82[16];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_83[12];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_84[16];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_85[16];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_86[16];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_87[16];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_88[16];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_89[16];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_90[16];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_91[16];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_92[16];
extern NJS_MDATA2 dry_lagoon_2p_sdk_scene_04_motion_tracks[62];
extern NJS_MOTION dry_lagoon_2p_sdk_scene_motion_04;
extern NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_05[2];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_93[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_94[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_95[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_96[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_97[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_98[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_99[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_100[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_101[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_102[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_103[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_104[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_105[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_106[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_107[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_108[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_109[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_110[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_111[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_112[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_113[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_114[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_115[8];
extern NJS_MDATA2 dry_lagoon_2p_sdk_scene_05_motion_tracks[62];
extern NJS_MOTION dry_lagoon_2p_sdk_scene_motion_05;
extern NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_06[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_116[2];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_117[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_118[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_119[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_120[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_121[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_122[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_123[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_124[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_125[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_126[2];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_127[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_128[7];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_129[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_130[2];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_131[2];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_132[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_133[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_134[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_135[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_136[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_137[8];
extern NJS_MDATA2 dry_lagoon_2p_sdk_scene_06_motion_tracks[62];
extern NJS_MOTION dry_lagoon_2p_sdk_scene_motion_06;
extern NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_07[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_138[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_139[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_140[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_141[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_142[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_143[7];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_144[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_145[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_146[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_147[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_148[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_149[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_150[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_151[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_152[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_153[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_154[6];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_155[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_156[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_157[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_158[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_159[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_160[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_161[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_162[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_163[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_164[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_165[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_166[8];
extern NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_08[2];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_167[8];
extern NJS_MDATA2 dry_lagoon_2p_sdk_scene_07_motion_tracks[62];
extern NJS_MOTION dry_lagoon_2p_sdk_scene_motion_07;
extern NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_09[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_168[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_169[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_170[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_171[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_172[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_173[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_174[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_175[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_176[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_177[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_178[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_179[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_180[3];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_181[3];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_182[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_183[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_184[8];
extern NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_10[2];
extern NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_11[2];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_185[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_186[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_187[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_188[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_189[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_190[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_191[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_192[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_193[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_194[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_195[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_196[8];
extern NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_12[3];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_197[8];
extern NJS_MDATA2 dry_lagoon_2p_sdk_scene_08_motion_tracks[62];
extern NJS_MOTION dry_lagoon_2p_sdk_scene_motion_08;
extern NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_13[2];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_198[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_199[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_200[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_201[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_202[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_203[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_204[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_205[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_206[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_207[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_208[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_209[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_210[2];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_211[2];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_212[2];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_213[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_214[2];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_215[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_216[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_217[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_218[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_219[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_220[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_221[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_222[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_223[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_224[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_225[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_226[4];
extern NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_14[2];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_227[4];
extern NJS_MDATA2 dry_lagoon_2p_sdk_scene_09_motion_tracks[62];
extern NJS_MOTION dry_lagoon_2p_sdk_scene_motion_09;
extern NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_15[2];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_228[17];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_229[17];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_230[17];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_231[17];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_232[17];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_233[15];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_234[17];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_235[17];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_236[17];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_237[17];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_238[15];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_239[17];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_240[17];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_241[17];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_242[17];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_243[16];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_244[7];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_245[17];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_246[17];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_247[17];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_248[17];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_249[17];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_250[17];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_251[17];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_252[17];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_253[17];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_254[14];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_255[14];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_256[17];
extern NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_16[9];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_257[17];
extern NJS_MDATA2 dry_lagoon_2p_sdk_scene_10_motion_tracks[62];
extern NJS_MOTION dry_lagoon_2p_sdk_scene_motion_10;
extern NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_17[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_258[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_259[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_260[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_261[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_262[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_263[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_264[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_265[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_266[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_267[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_268[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_269[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_270[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_271[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_272[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_273[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_274[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_275[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_276[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_277[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_278[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_279[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_280[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_281[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_282[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_283[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_284[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_285[8];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_286[8];
extern NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_18[3];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_287[8];
extern NJS_MDATA2 dry_lagoon_2p_sdk_scene_11_motion_tracks[62];
extern NJS_MOTION dry_lagoon_2p_sdk_scene_motion_11;
extern NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_19[2];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_288[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_289[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_290[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_291[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_292[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_293[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_294[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_295[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_296[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_297[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_298[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_299[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_300[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_301[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_302[2];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_303[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_304[3];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_305[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_306[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_307[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_308[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_309[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_310[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_311[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_312[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_313[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_314[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_315[4];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_316[4];
extern NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_20[2];
extern NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_317[4];
extern NJS_MDATA2 dry_lagoon_2p_sdk_scene_12_motion_tracks[62];
extern NJS_MOTION dry_lagoon_2p_sdk_scene_motion_12;

NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_01[9] = {
ASSET_dry_lagoon_2p_sdk_scene_float_keys_01
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_01[9] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_01
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_02[9] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_02
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_03[9] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_03
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_04[9] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_04
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_05[9] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_05
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_06[9] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_06
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_07[9] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_07
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_08[9] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_08
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_09[9] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_09
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_10[9] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_10
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_11[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_11
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_12[9] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_12
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_13[9] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_13
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_14[5] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_14
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_15[9] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_15
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_16[9] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_16
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_17[9] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_17
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_18[9] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_18
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_19[9] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_19
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_20[9] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_20
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_21[9] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_21
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_22[9] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_22
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_23[9] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_23
};

NJS_MDATA2 dry_lagoon_2p_sdk_scene_01_motion_tracks[62] = {
#include "assets/stg46D/dry_lagoon_2p_sdk_scene_01_motion_tracks.inc"
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_2(dry_lagoon_2p_sdk_scene_float_keys_01, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_3(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_4(NULL, dry_lagoon_2p_sdk_scene_angle_keys_01) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_5(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_6(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_7(NULL, dry_lagoon_2p_sdk_scene_angle_keys_02) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_8(NULL, dry_lagoon_2p_sdk_scene_angle_keys_03) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_9(NULL, dry_lagoon_2p_sdk_scene_angle_keys_04) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_11(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_12(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_13(NULL, dry_lagoon_2p_sdk_scene_angle_keys_05) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_14(NULL, dry_lagoon_2p_sdk_scene_angle_keys_06) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_15(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_16(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_17(NULL, dry_lagoon_2p_sdk_scene_angle_keys_07) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_18(NULL, dry_lagoon_2p_sdk_scene_angle_keys_08) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_19(NULL, dry_lagoon_2p_sdk_scene_angle_keys_09) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_20(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_21(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_22(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_23(NULL, dry_lagoon_2p_sdk_scene_angle_keys_10) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_24(NULL, dry_lagoon_2p_sdk_scene_angle_keys_11) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_25(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_26(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_27(NULL, dry_lagoon_2p_sdk_scene_angle_keys_12) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_28(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_29(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_30(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_31(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_32(NULL, dry_lagoon_2p_sdk_scene_angle_keys_13) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_33(NULL, dry_lagoon_2p_sdk_scene_angle_keys_14) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_34(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_35(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_36(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_37(NULL, dry_lagoon_2p_sdk_scene_angle_keys_15) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_38(NULL, dry_lagoon_2p_sdk_scene_angle_keys_16) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_39(NULL, dry_lagoon_2p_sdk_scene_angle_keys_17) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_40(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_41(NULL, dry_lagoon_2p_sdk_scene_angle_keys_18) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_42(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_43(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_44(NULL, dry_lagoon_2p_sdk_scene_angle_keys_19) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_45(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_46(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_47(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_48(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_49(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_50(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_51(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_52(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_53(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_54(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_55(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_56(NULL, dry_lagoon_2p_sdk_scene_angle_keys_20) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_57(NULL, dry_lagoon_2p_sdk_scene_angle_keys_21) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_58(NULL, dry_lagoon_2p_sdk_scene_angle_keys_22) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_59(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_60(NULL, dry_lagoon_2p_sdk_scene_angle_keys_23) },
    { dry_lagoon_2p_sdk_scene_01_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION dry_lagoon_2p_sdk_scene_motion_01 = {
#include "assets/stg46D/dry_lagoon_2p_sdk_scene_motion_01.inc"
    dry_lagoon_2p_sdk_scene_motion_01_fields_0(dry_lagoon_2p_sdk_scene_01_motion_tracks)
};

NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_02[8] = {
ASSET_dry_lagoon_2p_sdk_scene_float_keys_02
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_24[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_24
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_25[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_25
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_26[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_26
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_27[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_27
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_28[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_28
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_29[6] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_29
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_30[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_30
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_31[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_31
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_32[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_32
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_33[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_33
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_34[5] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_34
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_35[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_35
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_36[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_36
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_37[5] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_37
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_38[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_38
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_39[5] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_39
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_40[5] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_40
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_41[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_41
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_42[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_42
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_43[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_43
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_44[5] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_44
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_45[5] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_45
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_46[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_46
};

NJS_MDATA2 dry_lagoon_2p_sdk_scene_02_motion_tracks[62] = {
#include "assets/stg46D/dry_lagoon_2p_sdk_scene_02_motion_tracks.inc"
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_2(dry_lagoon_2p_sdk_scene_float_keys_02, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_3(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_4(NULL, dry_lagoon_2p_sdk_scene_angle_keys_24) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_5(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_6(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_7(NULL, dry_lagoon_2p_sdk_scene_angle_keys_25) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_8(NULL, dry_lagoon_2p_sdk_scene_angle_keys_26) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_9(NULL, dry_lagoon_2p_sdk_scene_angle_keys_27) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_11(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_12(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_13(NULL, dry_lagoon_2p_sdk_scene_angle_keys_28) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_14(NULL, dry_lagoon_2p_sdk_scene_angle_keys_29) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_15(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_16(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_17(NULL, dry_lagoon_2p_sdk_scene_angle_keys_30) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_18(NULL, dry_lagoon_2p_sdk_scene_angle_keys_31) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_19(NULL, dry_lagoon_2p_sdk_scene_angle_keys_32) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_20(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_21(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_22(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_23(NULL, dry_lagoon_2p_sdk_scene_angle_keys_33) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_24(NULL, dry_lagoon_2p_sdk_scene_angle_keys_34) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_25(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_26(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_27(NULL, dry_lagoon_2p_sdk_scene_angle_keys_35) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_28(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_29(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_30(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_31(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_32(NULL, dry_lagoon_2p_sdk_scene_angle_keys_36) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_33(NULL, dry_lagoon_2p_sdk_scene_angle_keys_37) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_34(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_35(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_36(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_37(NULL, dry_lagoon_2p_sdk_scene_angle_keys_38) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_38(NULL, dry_lagoon_2p_sdk_scene_angle_keys_39) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_39(NULL, dry_lagoon_2p_sdk_scene_angle_keys_40) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_40(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_41(NULL, dry_lagoon_2p_sdk_scene_angle_keys_41) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_42(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_43(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_44(NULL, dry_lagoon_2p_sdk_scene_angle_keys_42) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_45(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_46(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_47(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_48(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_49(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_50(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_51(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_52(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_53(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_54(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_55(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_56(NULL, dry_lagoon_2p_sdk_scene_angle_keys_43) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_57(NULL, dry_lagoon_2p_sdk_scene_angle_keys_44) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_58(NULL, dry_lagoon_2p_sdk_scene_angle_keys_45) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_59(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_60(NULL, dry_lagoon_2p_sdk_scene_angle_keys_46) },
    { dry_lagoon_2p_sdk_scene_02_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION dry_lagoon_2p_sdk_scene_motion_02 = {
#include "assets/stg46D/dry_lagoon_2p_sdk_scene_motion_02.inc"
    dry_lagoon_2p_sdk_scene_motion_02_fields_0(dry_lagoon_2p_sdk_scene_02_motion_tracks)
};

NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_03[4] = {
ASSET_dry_lagoon_2p_sdk_scene_float_keys_03
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_47[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_47
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_48[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_48
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_49[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_49
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_50[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_50
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_51[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_51
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_52[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_52
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_53[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_53
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_54[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_54
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_55[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_55
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_56[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_56
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_57[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_57
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_58[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_58
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_59[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_59
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_60[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_60
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_61[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_61
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_62[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_62
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_63[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_63
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_64[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_64
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_65[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_65
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_66[2] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_66
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_67[2] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_67
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_68[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_68
};

NJS_MDATA2 dry_lagoon_2p_sdk_scene_03_motion_tracks[62] = {
#include "assets/stg46D/dry_lagoon_2p_sdk_scene_03_motion_tracks.inc"
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_2(dry_lagoon_2p_sdk_scene_float_keys_03, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_3(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_4(NULL, dry_lagoon_2p_sdk_scene_angle_keys_47) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_5(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_6(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_7(NULL, dry_lagoon_2p_sdk_scene_angle_keys_48) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_8(NULL, dry_lagoon_2p_sdk_scene_angle_keys_49) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_9(NULL, dry_lagoon_2p_sdk_scene_angle_keys_50) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_11(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_12(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_13(NULL, dry_lagoon_2p_sdk_scene_angle_keys_51) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_14(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_15(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_16(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_17(NULL, dry_lagoon_2p_sdk_scene_angle_keys_52) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_18(NULL, dry_lagoon_2p_sdk_scene_angle_keys_53) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_19(NULL, dry_lagoon_2p_sdk_scene_angle_keys_54) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_20(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_21(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_22(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_23(NULL, dry_lagoon_2p_sdk_scene_angle_keys_55) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_24(NULL, dry_lagoon_2p_sdk_scene_angle_keys_56) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_25(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_26(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_27(NULL, dry_lagoon_2p_sdk_scene_angle_keys_57) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_28(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_29(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_30(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_31(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_32(NULL, dry_lagoon_2p_sdk_scene_angle_keys_58) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_33(NULL, dry_lagoon_2p_sdk_scene_angle_keys_59) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_34(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_35(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_36(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_37(NULL, dry_lagoon_2p_sdk_scene_angle_keys_60) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_38(NULL, dry_lagoon_2p_sdk_scene_angle_keys_61) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_39(NULL, dry_lagoon_2p_sdk_scene_angle_keys_62) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_40(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_41(NULL, dry_lagoon_2p_sdk_scene_angle_keys_63) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_42(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_43(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_44(NULL, dry_lagoon_2p_sdk_scene_angle_keys_64) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_45(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_46(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_47(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_48(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_49(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_50(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_51(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_52(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_53(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_54(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_55(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_56(NULL, dry_lagoon_2p_sdk_scene_angle_keys_65) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_57(NULL, dry_lagoon_2p_sdk_scene_angle_keys_66) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_58(NULL, dry_lagoon_2p_sdk_scene_angle_keys_67) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_59(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_60(NULL, dry_lagoon_2p_sdk_scene_angle_keys_68) },
    { dry_lagoon_2p_sdk_scene_03_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION dry_lagoon_2p_sdk_scene_motion_03 = {
#include "assets/stg46D/dry_lagoon_2p_sdk_scene_motion_03.inc"
    dry_lagoon_2p_sdk_scene_motion_03_fields_0(dry_lagoon_2p_sdk_scene_03_motion_tracks)
};

NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_04[16] = {
ASSET_dry_lagoon_2p_sdk_scene_float_keys_04
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_69[16] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_69
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_70[16] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_70
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_71[16] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_71
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_72[16] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_72
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_73[16] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_73
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_74[12] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_74
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_75[16] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_75
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_76[16] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_76
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_77[16] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_77
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_78[16] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_78
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_79[12] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_79
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_80[16] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_80
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_81[16] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_81
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_82[16] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_82
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_83[12] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_83
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_84[16] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_84
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_85[16] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_85
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_86[16] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_86
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_87[16] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_87
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_88[16] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_88
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_89[16] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_89
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_90[16] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_90
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_91[16] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_91
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_92[16] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_92
};

NJS_MDATA2 dry_lagoon_2p_sdk_scene_04_motion_tracks[62] = {
#include "assets/stg46D/dry_lagoon_2p_sdk_scene_04_motion_tracks.inc"
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_2(dry_lagoon_2p_sdk_scene_float_keys_04, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_3(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_4(NULL, dry_lagoon_2p_sdk_scene_angle_keys_69) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_5(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_6(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_7(NULL, dry_lagoon_2p_sdk_scene_angle_keys_70) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_8(NULL, dry_lagoon_2p_sdk_scene_angle_keys_71) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_9(NULL, dry_lagoon_2p_sdk_scene_angle_keys_72) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_11(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_12(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_13(NULL, dry_lagoon_2p_sdk_scene_angle_keys_73) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_14(NULL, dry_lagoon_2p_sdk_scene_angle_keys_74) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_15(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_16(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_17(NULL, dry_lagoon_2p_sdk_scene_angle_keys_75) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_18(NULL, dry_lagoon_2p_sdk_scene_angle_keys_76) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_19(NULL, dry_lagoon_2p_sdk_scene_angle_keys_77) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_20(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_21(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_22(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_23(NULL, dry_lagoon_2p_sdk_scene_angle_keys_78) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_24(NULL, dry_lagoon_2p_sdk_scene_angle_keys_79) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_25(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_26(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_27(NULL, dry_lagoon_2p_sdk_scene_angle_keys_80) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_28(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_29(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_30(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_31(NULL, dry_lagoon_2p_sdk_scene_angle_keys_81) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_32(NULL, dry_lagoon_2p_sdk_scene_angle_keys_82) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_33(NULL, dry_lagoon_2p_sdk_scene_angle_keys_83) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_34(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_35(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_36(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_37(NULL, dry_lagoon_2p_sdk_scene_angle_keys_84) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_38(NULL, dry_lagoon_2p_sdk_scene_angle_keys_85) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_39(NULL, dry_lagoon_2p_sdk_scene_angle_keys_86) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_40(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_41(NULL, dry_lagoon_2p_sdk_scene_angle_keys_87) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_42(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_43(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_44(NULL, dry_lagoon_2p_sdk_scene_angle_keys_88) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_45(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_46(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_47(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_48(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_49(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_50(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_51(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_52(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_53(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_54(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_55(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_56(NULL, dry_lagoon_2p_sdk_scene_angle_keys_89) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_57(NULL, dry_lagoon_2p_sdk_scene_angle_keys_90) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_58(NULL, dry_lagoon_2p_sdk_scene_angle_keys_91) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_59(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_60(NULL, dry_lagoon_2p_sdk_scene_angle_keys_92) },
    { dry_lagoon_2p_sdk_scene_04_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION dry_lagoon_2p_sdk_scene_motion_04 = {
#include "assets/stg46D/dry_lagoon_2p_sdk_scene_motion_04.inc"
    dry_lagoon_2p_sdk_scene_motion_04_fields_0(dry_lagoon_2p_sdk_scene_04_motion_tracks)
};

NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_05[2] = {
ASSET_dry_lagoon_2p_sdk_scene_float_keys_05
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_93[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_93
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_94[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_94
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_95[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_95
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_96[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_96
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_97[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_97
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_98[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_98
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_99[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_99
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_100[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_100
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_101[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_101
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_102[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_102
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_103[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_103
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_104[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_104
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_105[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_105
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_106[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_106
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_107[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_107
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_108[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_108
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_109[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_109
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_110[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_110
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_111[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_111
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_112[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_112
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_113[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_113
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_114[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_114
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_115[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_115
};

NJS_MDATA2 dry_lagoon_2p_sdk_scene_05_motion_tracks[62] = {
#include "assets/stg46D/dry_lagoon_2p_sdk_scene_05_motion_tracks.inc"
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_2(dry_lagoon_2p_sdk_scene_float_keys_05, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_3(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_4(NULL, dry_lagoon_2p_sdk_scene_angle_keys_93) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_5(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_6(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_7(NULL, dry_lagoon_2p_sdk_scene_angle_keys_94) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_8(NULL, dry_lagoon_2p_sdk_scene_angle_keys_95) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_9(NULL, dry_lagoon_2p_sdk_scene_angle_keys_96) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_11(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_12(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_13(NULL, dry_lagoon_2p_sdk_scene_angle_keys_97) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_14(NULL, dry_lagoon_2p_sdk_scene_angle_keys_98) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_15(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_16(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_17(NULL, dry_lagoon_2p_sdk_scene_angle_keys_99) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_18(NULL, dry_lagoon_2p_sdk_scene_angle_keys_100) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_19(NULL, dry_lagoon_2p_sdk_scene_angle_keys_101) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_20(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_21(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_22(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_23(NULL, dry_lagoon_2p_sdk_scene_angle_keys_102) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_24(NULL, dry_lagoon_2p_sdk_scene_angle_keys_103) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_25(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_26(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_27(NULL, dry_lagoon_2p_sdk_scene_angle_keys_104) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_28(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_29(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_30(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_31(NULL, dry_lagoon_2p_sdk_scene_angle_keys_105) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_32(NULL, dry_lagoon_2p_sdk_scene_angle_keys_106) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_33(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_34(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_35(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_36(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_37(NULL, dry_lagoon_2p_sdk_scene_angle_keys_107) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_38(NULL, dry_lagoon_2p_sdk_scene_angle_keys_108) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_39(NULL, dry_lagoon_2p_sdk_scene_angle_keys_109) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_40(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_41(NULL, dry_lagoon_2p_sdk_scene_angle_keys_110) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_42(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_43(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_44(NULL, dry_lagoon_2p_sdk_scene_angle_keys_111) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_45(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_46(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_47(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_48(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_49(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_50(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_51(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_52(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_53(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_54(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_55(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_56(NULL, dry_lagoon_2p_sdk_scene_angle_keys_112) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_57(NULL, dry_lagoon_2p_sdk_scene_angle_keys_113) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_58(NULL, dry_lagoon_2p_sdk_scene_angle_keys_114) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_59(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_60(NULL, dry_lagoon_2p_sdk_scene_angle_keys_115) },
    { dry_lagoon_2p_sdk_scene_05_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION dry_lagoon_2p_sdk_scene_motion_05 = {
#include "assets/stg46D/dry_lagoon_2p_sdk_scene_motion_05.inc"
    dry_lagoon_2p_sdk_scene_motion_05_fields_0(dry_lagoon_2p_sdk_scene_05_motion_tracks)
};

NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_06[8] = {
ASSET_dry_lagoon_2p_sdk_scene_float_keys_06
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_116[2] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_116
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_117[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_117
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_118[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_118
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_119[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_119
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_120[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_120
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_121[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_121
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_122[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_122
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_123[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_123
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_124[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_124
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_125[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_125
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_126[2] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_126
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_127[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_127
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_128[7] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_128
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_129[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_129
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_130[2] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_130
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_131[2] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_131
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_132[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_132
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_133[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_133
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_134[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_134
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_135[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_135
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_136[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_136
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_137[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_137
};

NJS_MDATA2 dry_lagoon_2p_sdk_scene_06_motion_tracks[62] = {
#include "assets/stg46D/dry_lagoon_2p_sdk_scene_06_motion_tracks.inc"
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_2(dry_lagoon_2p_sdk_scene_float_keys_06, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_3(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_4(NULL, dry_lagoon_2p_sdk_scene_angle_keys_116) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_5(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_6(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_7(NULL, dry_lagoon_2p_sdk_scene_angle_keys_117) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_8(NULL, dry_lagoon_2p_sdk_scene_angle_keys_118) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_9(NULL, dry_lagoon_2p_sdk_scene_angle_keys_119) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_11(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_12(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_13(NULL, dry_lagoon_2p_sdk_scene_angle_keys_120) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_14(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_15(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_16(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_17(NULL, dry_lagoon_2p_sdk_scene_angle_keys_121) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_18(NULL, dry_lagoon_2p_sdk_scene_angle_keys_122) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_19(NULL, dry_lagoon_2p_sdk_scene_angle_keys_123) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_20(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_21(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_22(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_23(NULL, dry_lagoon_2p_sdk_scene_angle_keys_124) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_24(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_25(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_26(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_27(NULL, dry_lagoon_2p_sdk_scene_angle_keys_125) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_28(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_29(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_30(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_31(NULL, dry_lagoon_2p_sdk_scene_angle_keys_126) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_32(NULL, dry_lagoon_2p_sdk_scene_angle_keys_127) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_33(NULL, dry_lagoon_2p_sdk_scene_angle_keys_128) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_34(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_35(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_36(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_37(NULL, dry_lagoon_2p_sdk_scene_angle_keys_129) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_38(NULL, dry_lagoon_2p_sdk_scene_angle_keys_130) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_39(NULL, dry_lagoon_2p_sdk_scene_angle_keys_131) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_40(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_41(NULL, dry_lagoon_2p_sdk_scene_angle_keys_132) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_42(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_43(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_44(NULL, dry_lagoon_2p_sdk_scene_angle_keys_133) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_45(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_46(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_47(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_48(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_49(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_50(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_51(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_52(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_53(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_54(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_55(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_56(NULL, dry_lagoon_2p_sdk_scene_angle_keys_134) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_57(NULL, dry_lagoon_2p_sdk_scene_angle_keys_135) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_58(NULL, dry_lagoon_2p_sdk_scene_angle_keys_136) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_59(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_60(NULL, dry_lagoon_2p_sdk_scene_angle_keys_137) },
    { dry_lagoon_2p_sdk_scene_06_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION dry_lagoon_2p_sdk_scene_motion_06 = {
#include "assets/stg46D/dry_lagoon_2p_sdk_scene_motion_06.inc"
    dry_lagoon_2p_sdk_scene_motion_06_fields_0(dry_lagoon_2p_sdk_scene_06_motion_tracks)
};

NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_07[8] = {
ASSET_dry_lagoon_2p_sdk_scene_float_keys_07
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_138[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_138
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_139[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_139
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_140[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_140
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_141[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_141
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_142[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_142
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_143[7] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_143
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_144[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_144
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_145[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_145
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_146[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_146
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_147[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_147
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_148[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_148
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_149[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_149
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_150[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_150
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_151[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_151
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_152[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_152
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_153[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_153
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_154[6] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_154
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_155[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_155
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_156[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_156
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_157[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_157
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_158[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_158
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_159[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_159
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_160[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_160
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_161[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_161
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_162[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_162
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_163[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_163
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_164[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_164
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_165[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_165
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_166[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_166
};

NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_08[2] = {
ASSET_dry_lagoon_2p_sdk_scene_float_keys_08
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_167[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_167
};

NJS_MDATA2 dry_lagoon_2p_sdk_scene_07_motion_tracks[62] = {
#include "assets/stg46D/dry_lagoon_2p_sdk_scene_07_motion_tracks.inc"
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_2(dry_lagoon_2p_sdk_scene_float_keys_07, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_3(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_4(NULL, dry_lagoon_2p_sdk_scene_angle_keys_138) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_5(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_6(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_7(NULL, dry_lagoon_2p_sdk_scene_angle_keys_139) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_8(NULL, dry_lagoon_2p_sdk_scene_angle_keys_140) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_9(NULL, dry_lagoon_2p_sdk_scene_angle_keys_141) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_11(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_12(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_13(NULL, dry_lagoon_2p_sdk_scene_angle_keys_142) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_14(NULL, dry_lagoon_2p_sdk_scene_angle_keys_143) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_15(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_16(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_17(NULL, dry_lagoon_2p_sdk_scene_angle_keys_144) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_18(NULL, dry_lagoon_2p_sdk_scene_angle_keys_145) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_19(NULL, dry_lagoon_2p_sdk_scene_angle_keys_146) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_20(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_21(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_22(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_23(NULL, dry_lagoon_2p_sdk_scene_angle_keys_147) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_24(NULL, dry_lagoon_2p_sdk_scene_angle_keys_148) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_25(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_26(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_27(NULL, dry_lagoon_2p_sdk_scene_angle_keys_149) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_28(NULL, dry_lagoon_2p_sdk_scene_angle_keys_150) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_29(NULL, dry_lagoon_2p_sdk_scene_angle_keys_151) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_30(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_31(NULL, dry_lagoon_2p_sdk_scene_angle_keys_152) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_32(NULL, dry_lagoon_2p_sdk_scene_angle_keys_153) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_33(NULL, dry_lagoon_2p_sdk_scene_angle_keys_154) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_34(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_35(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_36(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_37(NULL, dry_lagoon_2p_sdk_scene_angle_keys_155) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_38(NULL, dry_lagoon_2p_sdk_scene_angle_keys_156) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_39(NULL, dry_lagoon_2p_sdk_scene_angle_keys_157) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_40(NULL, dry_lagoon_2p_sdk_scene_angle_keys_158) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_41(NULL, dry_lagoon_2p_sdk_scene_angle_keys_159) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_42(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_43(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_44(NULL, dry_lagoon_2p_sdk_scene_angle_keys_160) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_45(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_46(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_47(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_48(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_49(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_50(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_51(NULL, dry_lagoon_2p_sdk_scene_angle_keys_161) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_52(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_53(NULL, dry_lagoon_2p_sdk_scene_angle_keys_162) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_54(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_55(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_56(NULL, dry_lagoon_2p_sdk_scene_angle_keys_163) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_57(NULL, dry_lagoon_2p_sdk_scene_angle_keys_164) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_58(NULL, dry_lagoon_2p_sdk_scene_angle_keys_165) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_59(NULL, dry_lagoon_2p_sdk_scene_angle_keys_166) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_60(dry_lagoon_2p_sdk_scene_float_keys_08, dry_lagoon_2p_sdk_scene_angle_keys_167) },
    { dry_lagoon_2p_sdk_scene_07_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION dry_lagoon_2p_sdk_scene_motion_07 = {
#include "assets/stg46D/dry_lagoon_2p_sdk_scene_motion_07.inc"
    dry_lagoon_2p_sdk_scene_motion_07_fields_0(dry_lagoon_2p_sdk_scene_07_motion_tracks)
};

NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_09[8] = {
ASSET_dry_lagoon_2p_sdk_scene_float_keys_09
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_168[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_168
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_169[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_169
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_170[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_170
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_171[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_171
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_172[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_172
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_173[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_173
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_174[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_174
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_175[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_175
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_176[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_176
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_177[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_177
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_178[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_178
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_179[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_179
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_180[3] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_180
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_181[3] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_181
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_182[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_182
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_183[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_183
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_184[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_184
};

NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_10[2] = {
ASSET_dry_lagoon_2p_sdk_scene_float_keys_10
};

NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_11[2] = {
ASSET_dry_lagoon_2p_sdk_scene_float_keys_11
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_185[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_185
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_186[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_186
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_187[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_187
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_188[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_188
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_189[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_189
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_190[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_190
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_191[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_191
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_192[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_192
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_193[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_193
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_194[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_194
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_195[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_195
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_196[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_196
};

NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_12[3] = {
ASSET_dry_lagoon_2p_sdk_scene_float_keys_12
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_197[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_197
};

NJS_MDATA2 dry_lagoon_2p_sdk_scene_08_motion_tracks[62] = {
#include "assets/stg46D/dry_lagoon_2p_sdk_scene_08_motion_tracks.inc"
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_2(dry_lagoon_2p_sdk_scene_float_keys_09, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_3(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_4(NULL, dry_lagoon_2p_sdk_scene_angle_keys_168) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_5(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_6(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_7(NULL, dry_lagoon_2p_sdk_scene_angle_keys_169) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_8(NULL, dry_lagoon_2p_sdk_scene_angle_keys_170) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_9(NULL, dry_lagoon_2p_sdk_scene_angle_keys_171) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_11(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_12(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_13(NULL, dry_lagoon_2p_sdk_scene_angle_keys_172) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_14(NULL, dry_lagoon_2p_sdk_scene_angle_keys_173) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_15(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_16(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_17(NULL, dry_lagoon_2p_sdk_scene_angle_keys_174) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_18(NULL, dry_lagoon_2p_sdk_scene_angle_keys_175) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_19(NULL, dry_lagoon_2p_sdk_scene_angle_keys_176) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_20(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_21(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_22(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_23(NULL, dry_lagoon_2p_sdk_scene_angle_keys_177) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_24(NULL, dry_lagoon_2p_sdk_scene_angle_keys_178) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_25(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_26(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_27(NULL, dry_lagoon_2p_sdk_scene_angle_keys_179) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_28(NULL, dry_lagoon_2p_sdk_scene_angle_keys_180) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_29(NULL, dry_lagoon_2p_sdk_scene_angle_keys_181) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_30(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_31(NULL, dry_lagoon_2p_sdk_scene_angle_keys_182) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_32(NULL, dry_lagoon_2p_sdk_scene_angle_keys_183) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_33(NULL, dry_lagoon_2p_sdk_scene_angle_keys_184) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_34(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_35(dry_lagoon_2p_sdk_scene_float_keys_10, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_36(dry_lagoon_2p_sdk_scene_float_keys_11, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_37(NULL, dry_lagoon_2p_sdk_scene_angle_keys_185) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_38(NULL, dry_lagoon_2p_sdk_scene_angle_keys_186) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_39(NULL, dry_lagoon_2p_sdk_scene_angle_keys_187) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_40(NULL, dry_lagoon_2p_sdk_scene_angle_keys_188) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_41(NULL, dry_lagoon_2p_sdk_scene_angle_keys_189) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_42(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_43(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_44(NULL, dry_lagoon_2p_sdk_scene_angle_keys_190) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_45(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_46(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_47(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_48(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_49(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_50(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_51(NULL, dry_lagoon_2p_sdk_scene_angle_keys_191) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_52(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_53(NULL, dry_lagoon_2p_sdk_scene_angle_keys_192) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_54(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_55(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_56(NULL, dry_lagoon_2p_sdk_scene_angle_keys_193) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_57(NULL, dry_lagoon_2p_sdk_scene_angle_keys_194) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_58(NULL, dry_lagoon_2p_sdk_scene_angle_keys_195) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_59(NULL, dry_lagoon_2p_sdk_scene_angle_keys_196) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_60(dry_lagoon_2p_sdk_scene_float_keys_12, dry_lagoon_2p_sdk_scene_angle_keys_197) },
    { dry_lagoon_2p_sdk_scene_08_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION dry_lagoon_2p_sdk_scene_motion_08 = {
#include "assets/stg46D/dry_lagoon_2p_sdk_scene_motion_08.inc"
    dry_lagoon_2p_sdk_scene_motion_08_fields_0(dry_lagoon_2p_sdk_scene_08_motion_tracks)
};

NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_13[2] = {
ASSET_dry_lagoon_2p_sdk_scene_float_keys_13
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_198[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_198
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_199[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_199
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_200[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_200
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_201[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_201
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_202[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_202
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_203[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_203
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_204[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_204
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_205[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_205
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_206[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_206
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_207[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_207
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_208[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_208
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_209[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_209
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_210[2] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_210
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_211[2] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_211
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_212[2] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_212
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_213[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_213
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_214[2] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_214
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_215[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_215
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_216[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_216
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_217[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_217
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_218[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_218
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_219[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_219
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_220[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_220
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_221[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_221
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_222[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_222
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_223[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_223
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_224[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_224
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_225[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_225
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_226[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_226
};

NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_14[2] = {
ASSET_dry_lagoon_2p_sdk_scene_float_keys_14
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_227[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_227
};

NJS_MDATA2 dry_lagoon_2p_sdk_scene_09_motion_tracks[62] = {
#include "assets/stg46D/dry_lagoon_2p_sdk_scene_09_motion_tracks.inc"
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_2(dry_lagoon_2p_sdk_scene_float_keys_13, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_3(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_4(NULL, dry_lagoon_2p_sdk_scene_angle_keys_198) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_5(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_6(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_7(NULL, dry_lagoon_2p_sdk_scene_angle_keys_199) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_8(NULL, dry_lagoon_2p_sdk_scene_angle_keys_200) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_9(NULL, dry_lagoon_2p_sdk_scene_angle_keys_201) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_11(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_12(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_13(NULL, dry_lagoon_2p_sdk_scene_angle_keys_202) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_14(NULL, dry_lagoon_2p_sdk_scene_angle_keys_203) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_15(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_16(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_17(NULL, dry_lagoon_2p_sdk_scene_angle_keys_204) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_18(NULL, dry_lagoon_2p_sdk_scene_angle_keys_205) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_19(NULL, dry_lagoon_2p_sdk_scene_angle_keys_206) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_20(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_21(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_22(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_23(NULL, dry_lagoon_2p_sdk_scene_angle_keys_207) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_24(NULL, dry_lagoon_2p_sdk_scene_angle_keys_208) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_25(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_26(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_27(NULL, dry_lagoon_2p_sdk_scene_angle_keys_209) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_28(NULL, dry_lagoon_2p_sdk_scene_angle_keys_210) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_29(NULL, dry_lagoon_2p_sdk_scene_angle_keys_211) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_30(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_31(NULL, dry_lagoon_2p_sdk_scene_angle_keys_212) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_32(NULL, dry_lagoon_2p_sdk_scene_angle_keys_213) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_33(NULL, dry_lagoon_2p_sdk_scene_angle_keys_214) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_34(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_35(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_36(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_37(NULL, dry_lagoon_2p_sdk_scene_angle_keys_215) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_38(NULL, dry_lagoon_2p_sdk_scene_angle_keys_216) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_39(NULL, dry_lagoon_2p_sdk_scene_angle_keys_217) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_40(NULL, dry_lagoon_2p_sdk_scene_angle_keys_218) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_41(NULL, dry_lagoon_2p_sdk_scene_angle_keys_219) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_42(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_43(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_44(NULL, dry_lagoon_2p_sdk_scene_angle_keys_220) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_45(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_46(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_47(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_48(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_49(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_50(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_51(NULL, dry_lagoon_2p_sdk_scene_angle_keys_221) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_52(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_53(NULL, dry_lagoon_2p_sdk_scene_angle_keys_222) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_54(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_55(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_56(NULL, dry_lagoon_2p_sdk_scene_angle_keys_223) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_57(NULL, dry_lagoon_2p_sdk_scene_angle_keys_224) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_58(NULL, dry_lagoon_2p_sdk_scene_angle_keys_225) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_59(NULL, dry_lagoon_2p_sdk_scene_angle_keys_226) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_60(dry_lagoon_2p_sdk_scene_float_keys_14, dry_lagoon_2p_sdk_scene_angle_keys_227) },
    { dry_lagoon_2p_sdk_scene_09_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION dry_lagoon_2p_sdk_scene_motion_09 = {
#include "assets/stg46D/dry_lagoon_2p_sdk_scene_motion_09.inc"
    dry_lagoon_2p_sdk_scene_motion_09_fields_0(dry_lagoon_2p_sdk_scene_09_motion_tracks)
};

NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_15[2] = {
ASSET_dry_lagoon_2p_sdk_scene_float_keys_15
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_228[17] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_228
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_229[17] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_229
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_230[17] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_230
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_231[17] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_231
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_232[17] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_232
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_233[15] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_233
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_234[17] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_234
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_235[17] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_235
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_236[17] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_236
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_237[17] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_237
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_238[15] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_238
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_239[17] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_239
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_240[17] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_240
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_241[17] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_241
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_242[17] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_242
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_243[16] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_243
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_244[7] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_244
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_245[17] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_245
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_246[17] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_246
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_247[17] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_247
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_248[17] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_248
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_249[17] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_249
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_250[17] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_250
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_251[17] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_251
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_252[17] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_252
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_253[17] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_253
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_254[14] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_254
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_255[14] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_255
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_256[17] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_256
};

NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_16[9] = {
ASSET_dry_lagoon_2p_sdk_scene_float_keys_16
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_257[17] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_257
};

NJS_MDATA2 dry_lagoon_2p_sdk_scene_10_motion_tracks[62] = {
#include "assets/stg46D/dry_lagoon_2p_sdk_scene_10_motion_tracks.inc"
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_2(dry_lagoon_2p_sdk_scene_float_keys_15, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_3(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_4(NULL, dry_lagoon_2p_sdk_scene_angle_keys_228) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_5(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_6(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_7(NULL, dry_lagoon_2p_sdk_scene_angle_keys_229) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_8(NULL, dry_lagoon_2p_sdk_scene_angle_keys_230) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_9(NULL, dry_lagoon_2p_sdk_scene_angle_keys_231) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_11(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_12(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_13(NULL, dry_lagoon_2p_sdk_scene_angle_keys_232) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_14(NULL, dry_lagoon_2p_sdk_scene_angle_keys_233) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_15(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_16(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_17(NULL, dry_lagoon_2p_sdk_scene_angle_keys_234) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_18(NULL, dry_lagoon_2p_sdk_scene_angle_keys_235) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_19(NULL, dry_lagoon_2p_sdk_scene_angle_keys_236) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_20(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_21(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_22(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_23(NULL, dry_lagoon_2p_sdk_scene_angle_keys_237) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_24(NULL, dry_lagoon_2p_sdk_scene_angle_keys_238) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_25(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_26(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_27(NULL, dry_lagoon_2p_sdk_scene_angle_keys_239) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_28(NULL, dry_lagoon_2p_sdk_scene_angle_keys_240) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_29(NULL, dry_lagoon_2p_sdk_scene_angle_keys_241) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_30(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_31(NULL, dry_lagoon_2p_sdk_scene_angle_keys_242) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_32(NULL, dry_lagoon_2p_sdk_scene_angle_keys_243) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_33(NULL, dry_lagoon_2p_sdk_scene_angle_keys_244) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_34(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_35(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_36(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_37(NULL, dry_lagoon_2p_sdk_scene_angle_keys_245) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_38(NULL, dry_lagoon_2p_sdk_scene_angle_keys_246) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_39(NULL, dry_lagoon_2p_sdk_scene_angle_keys_247) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_40(NULL, dry_lagoon_2p_sdk_scene_angle_keys_248) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_41(NULL, dry_lagoon_2p_sdk_scene_angle_keys_249) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_42(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_43(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_44(NULL, dry_lagoon_2p_sdk_scene_angle_keys_250) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_45(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_46(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_47(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_48(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_49(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_50(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_51(NULL, dry_lagoon_2p_sdk_scene_angle_keys_251) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_52(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_53(NULL, dry_lagoon_2p_sdk_scene_angle_keys_252) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_54(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_55(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_56(NULL, dry_lagoon_2p_sdk_scene_angle_keys_253) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_57(NULL, dry_lagoon_2p_sdk_scene_angle_keys_254) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_58(NULL, dry_lagoon_2p_sdk_scene_angle_keys_255) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_59(NULL, dry_lagoon_2p_sdk_scene_angle_keys_256) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_60(dry_lagoon_2p_sdk_scene_float_keys_16, dry_lagoon_2p_sdk_scene_angle_keys_257) },
    { dry_lagoon_2p_sdk_scene_10_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION dry_lagoon_2p_sdk_scene_motion_10 = {
#include "assets/stg46D/dry_lagoon_2p_sdk_scene_motion_10.inc"
    dry_lagoon_2p_sdk_scene_motion_10_fields_0(dry_lagoon_2p_sdk_scene_10_motion_tracks)
};

NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_17[8] = {
ASSET_dry_lagoon_2p_sdk_scene_float_keys_17
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_258[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_258
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_259[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_259
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_260[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_260
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_261[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_261
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_262[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_262
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_263[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_263
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_264[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_264
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_265[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_265
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_266[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_266
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_267[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_267
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_268[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_268
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_269[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_269
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_270[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_270
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_271[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_271
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_272[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_272
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_273[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_273
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_274[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_274
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_275[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_275
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_276[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_276
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_277[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_277
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_278[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_278
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_279[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_279
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_280[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_280
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_281[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_281
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_282[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_282
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_283[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_283
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_284[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_284
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_285[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_285
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_286[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_286
};

NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_18[3] = {
ASSET_dry_lagoon_2p_sdk_scene_float_keys_18
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_287[8] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_287
};

NJS_MDATA2 dry_lagoon_2p_sdk_scene_11_motion_tracks[62] = {
#include "assets/stg46D/dry_lagoon_2p_sdk_scene_11_motion_tracks.inc"
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_2(dry_lagoon_2p_sdk_scene_float_keys_17, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_3(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_4(NULL, dry_lagoon_2p_sdk_scene_angle_keys_258) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_5(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_6(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_7(NULL, dry_lagoon_2p_sdk_scene_angle_keys_259) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_8(NULL, dry_lagoon_2p_sdk_scene_angle_keys_260) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_9(NULL, dry_lagoon_2p_sdk_scene_angle_keys_261) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_11(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_12(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_13(NULL, dry_lagoon_2p_sdk_scene_angle_keys_262) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_14(NULL, dry_lagoon_2p_sdk_scene_angle_keys_263) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_15(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_16(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_17(NULL, dry_lagoon_2p_sdk_scene_angle_keys_264) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_18(NULL, dry_lagoon_2p_sdk_scene_angle_keys_265) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_19(NULL, dry_lagoon_2p_sdk_scene_angle_keys_266) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_20(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_21(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_22(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_23(NULL, dry_lagoon_2p_sdk_scene_angle_keys_267) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_24(NULL, dry_lagoon_2p_sdk_scene_angle_keys_268) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_25(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_26(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_27(NULL, dry_lagoon_2p_sdk_scene_angle_keys_269) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_28(NULL, dry_lagoon_2p_sdk_scene_angle_keys_270) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_29(NULL, dry_lagoon_2p_sdk_scene_angle_keys_271) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_30(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_31(NULL, dry_lagoon_2p_sdk_scene_angle_keys_272) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_32(NULL, dry_lagoon_2p_sdk_scene_angle_keys_273) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_33(NULL, dry_lagoon_2p_sdk_scene_angle_keys_274) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_34(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_35(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_36(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_37(NULL, dry_lagoon_2p_sdk_scene_angle_keys_275) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_38(NULL, dry_lagoon_2p_sdk_scene_angle_keys_276) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_39(NULL, dry_lagoon_2p_sdk_scene_angle_keys_277) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_40(NULL, dry_lagoon_2p_sdk_scene_angle_keys_278) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_41(NULL, dry_lagoon_2p_sdk_scene_angle_keys_279) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_42(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_43(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_44(NULL, dry_lagoon_2p_sdk_scene_angle_keys_280) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_45(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_46(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_47(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_48(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_49(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_50(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_51(NULL, dry_lagoon_2p_sdk_scene_angle_keys_281) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_52(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_53(NULL, dry_lagoon_2p_sdk_scene_angle_keys_282) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_54(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_55(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_56(NULL, dry_lagoon_2p_sdk_scene_angle_keys_283) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_57(NULL, dry_lagoon_2p_sdk_scene_angle_keys_284) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_58(NULL, dry_lagoon_2p_sdk_scene_angle_keys_285) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_59(NULL, dry_lagoon_2p_sdk_scene_angle_keys_286) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_60(dry_lagoon_2p_sdk_scene_float_keys_18, dry_lagoon_2p_sdk_scene_angle_keys_287) },
    { dry_lagoon_2p_sdk_scene_11_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION dry_lagoon_2p_sdk_scene_motion_11 = {
#include "assets/stg46D/dry_lagoon_2p_sdk_scene_motion_11.inc"
    dry_lagoon_2p_sdk_scene_motion_11_fields_0(dry_lagoon_2p_sdk_scene_11_motion_tracks)
};

NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_19[2] = {
ASSET_dry_lagoon_2p_sdk_scene_float_keys_19
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_288[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_288
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_289[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_289
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_290[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_290
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_291[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_291
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_292[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_292
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_293[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_293
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_294[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_294
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_295[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_295
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_296[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_296
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_297[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_297
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_298[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_298
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_299[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_299
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_300[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_300
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_301[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_301
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_302[2] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_302
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_303[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_303
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_304[3] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_304
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_305[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_305
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_306[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_306
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_307[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_307
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_308[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_308
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_309[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_309
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_310[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_310
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_311[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_311
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_312[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_312
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_313[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_313
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_314[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_314
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_315[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_315
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_316[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_316
};

NJS_MKEY_F dry_lagoon_2p_sdk_scene_float_keys_20[2] = {
ASSET_dry_lagoon_2p_sdk_scene_float_keys_20
};

NJS_MKEY_A dry_lagoon_2p_sdk_scene_angle_keys_317[4] = {
ASSET_dry_lagoon_2p_sdk_scene_angle_keys_317
};

NJS_MDATA2 dry_lagoon_2p_sdk_scene_12_motion_tracks[62] = {
#include "assets/stg46D/dry_lagoon_2p_sdk_scene_12_motion_tracks.inc"
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_2(dry_lagoon_2p_sdk_scene_float_keys_19, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_3(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_4(NULL, dry_lagoon_2p_sdk_scene_angle_keys_288) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_5(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_6(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_7(NULL, dry_lagoon_2p_sdk_scene_angle_keys_289) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_8(NULL, dry_lagoon_2p_sdk_scene_angle_keys_290) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_9(NULL, dry_lagoon_2p_sdk_scene_angle_keys_291) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_11(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_12(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_13(NULL, dry_lagoon_2p_sdk_scene_angle_keys_292) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_14(NULL, dry_lagoon_2p_sdk_scene_angle_keys_293) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_15(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_16(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_17(NULL, dry_lagoon_2p_sdk_scene_angle_keys_294) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_18(NULL, dry_lagoon_2p_sdk_scene_angle_keys_295) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_19(NULL, dry_lagoon_2p_sdk_scene_angle_keys_296) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_20(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_21(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_22(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_23(NULL, dry_lagoon_2p_sdk_scene_angle_keys_297) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_24(NULL, dry_lagoon_2p_sdk_scene_angle_keys_298) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_25(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_26(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_27(NULL, dry_lagoon_2p_sdk_scene_angle_keys_299) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_28(NULL, dry_lagoon_2p_sdk_scene_angle_keys_300) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_29(NULL, dry_lagoon_2p_sdk_scene_angle_keys_301) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_30(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_31(NULL, dry_lagoon_2p_sdk_scene_angle_keys_302) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_32(NULL, dry_lagoon_2p_sdk_scene_angle_keys_303) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_33(NULL, dry_lagoon_2p_sdk_scene_angle_keys_304) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_34(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_35(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_36(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_37(NULL, dry_lagoon_2p_sdk_scene_angle_keys_305) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_38(NULL, dry_lagoon_2p_sdk_scene_angle_keys_306) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_39(NULL, dry_lagoon_2p_sdk_scene_angle_keys_307) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_40(NULL, dry_lagoon_2p_sdk_scene_angle_keys_308) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_41(NULL, dry_lagoon_2p_sdk_scene_angle_keys_309) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_42(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_43(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_44(NULL, dry_lagoon_2p_sdk_scene_angle_keys_310) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_45(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_46(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_47(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_48(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_49(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_50(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_51(NULL, dry_lagoon_2p_sdk_scene_angle_keys_311) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_52(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_53(NULL, dry_lagoon_2p_sdk_scene_angle_keys_312) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_54(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_55(NULL, NULL) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_56(NULL, dry_lagoon_2p_sdk_scene_angle_keys_313) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_57(NULL, dry_lagoon_2p_sdk_scene_angle_keys_314) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_58(NULL, dry_lagoon_2p_sdk_scene_angle_keys_315) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_59(NULL, dry_lagoon_2p_sdk_scene_angle_keys_316) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_60(dry_lagoon_2p_sdk_scene_float_keys_20, dry_lagoon_2p_sdk_scene_angle_keys_317) },
    { dry_lagoon_2p_sdk_scene_12_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION dry_lagoon_2p_sdk_scene_motion_12 = {
#include "assets/stg46D/dry_lagoon_2p_sdk_scene_motion_12.inc"
    dry_lagoon_2p_sdk_scene_motion_12_fields_0(dry_lagoon_2p_sdk_scene_12_motion_tracks)
};

#include "sa2b_types.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/player_resource_records.h"

size_assert(playermot, 8);

extern NJS_MOTION dry_lagoon_2p_sdk_scene_motion_02;
extern NJS_MOTION dry_lagoon_2p_sdk_scene_motion_03;
extern NJS_MOTION dry_lagoon_2p_sdk_scene_motion_05;
extern NJS_MOTION dry_lagoon_2p_sdk_scene_motion_06;
extern NJS_MOTION dry_lagoon_2p_sdk_scene_motion_04;
extern NJS_MOTION dry_lagoon_2p_sdk_scene_motion_01;
extern NJS_MOTION dry_lagoon_2p_sdk_scene_motion_10;
extern NJS_MOTION dry_lagoon_2p_sdk_scene_motion_08;
extern NJS_MOTION dry_lagoon_2p_sdk_scene_motion_09;
extern NJS_MOTION dry_lagoon_2p_sdk_scene_motion_11;
extern NJS_MOTION dry_lagoon_2p_sdk_scene_motion_12;
extern NJS_MOTION dry_lagoon_2p_sdk_scene_motion_07;

playermot dry_lagoon_2p_stage_player_motion_registry_playermot_values[13] = {
#include "assets/stg46D/dry_lagoon_2p_stage_player_motion_registry_playermot_values.inc"
    { dry_lagoon_2p_stage_player_motion_registry_playermot_values_fields_0(&dry_lagoon_2p_sdk_scene_motion_04) },
    { dry_lagoon_2p_stage_player_motion_registry_playermot_values_fields_1(&dry_lagoon_2p_sdk_scene_motion_02) },
    { dry_lagoon_2p_stage_player_motion_registry_playermot_values_fields_2(&dry_lagoon_2p_sdk_scene_motion_03) },
    { dry_lagoon_2p_stage_player_motion_registry_playermot_values_fields_3(&dry_lagoon_2p_sdk_scene_motion_05) },
    { dry_lagoon_2p_stage_player_motion_registry_playermot_values_fields_4(&dry_lagoon_2p_sdk_scene_motion_06) },
    { dry_lagoon_2p_stage_player_motion_registry_playermot_values_fields_5(&dry_lagoon_2p_sdk_scene_motion_01) },
    { dry_lagoon_2p_stage_player_motion_registry_playermot_values_fields_6(&dry_lagoon_2p_sdk_scene_motion_10) },
    { dry_lagoon_2p_stage_player_motion_registry_playermot_values_fields_7(&dry_lagoon_2p_sdk_scene_motion_08) },
    { dry_lagoon_2p_stage_player_motion_registry_playermot_values_fields_8(&dry_lagoon_2p_sdk_scene_motion_09) },
    { dry_lagoon_2p_stage_player_motion_registry_playermot_values_fields_9(&dry_lagoon_2p_sdk_scene_motion_11) },
    { dry_lagoon_2p_stage_player_motion_registry_playermot_values_fields_10(&dry_lagoon_2p_sdk_scene_motion_12) },
    { dry_lagoon_2p_stage_player_motion_registry_playermot_values_fields_11(&dry_lagoon_2p_sdk_scene_motion_07) },
    { dry_lagoon_2p_stage_player_motion_registry_playermot_values_fields_12(NULL) },
};
