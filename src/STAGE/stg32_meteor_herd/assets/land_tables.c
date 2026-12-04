/* Stage land tables and their background model records. */
#include <samt/core.h>
#include <samt/sonic/land.h>

extern GJS_OBJECT meteor_herd_scene_models_object_50;
extern GJS_OBJECT meteor_herd_scene_models_object_51;
extern GJS_OBJECT meteor_herd_scene_models_object_52;
extern GJS_OBJECT meteor_herd_scene_models_object_53;
extern GJS_OBJECT meteor_herd_scene_models_object_54;
extern GJS_OBJECT meteor_herd_scene_models_object_55;
extern GJS_OBJECT meteor_herd_scene_models_object_56;
extern GJS_OBJECT meteor_herd_scene_models_object_57;
extern GJS_OBJECT meteor_herd_scene_models_object_58;
extern GJS_OBJECT meteor_herd_scene_models_object_02;
extern GJS_OBJECT meteor_herd_scene_models_object_59;
extern GJS_OBJECT meteor_herd_scene_models_object_60;
extern GJS_OBJECT meteor_herd_scene_models_object_61;
extern GJS_OBJECT meteor_herd_scene_models_object_62;
extern GJS_OBJECT meteor_herd_scene_models_object_63;
extern GJS_OBJECT meteor_herd_scene_models_object_64;
extern GJS_OBJECT meteor_herd_scene_models_object_65;
extern GJS_OBJECT meteor_herd_scene_models_object_66;
extern GJS_OBJECT meteor_herd_scene_models_object_67;
extern GJS_OBJECT meteor_herd_scene_models_object_68;
extern GJS_OBJECT meteor_herd_scene_models_object_69;
extern GJS_OBJECT meteor_herd_scene_models_object_70;
extern GJS_OBJECT meteor_herd_scene_models_object_71;
extern GJS_OBJECT meteor_herd_scene_models_object_72;
extern GJS_OBJECT meteor_herd_scene_models_object_73;
extern GJS_OBJECT meteor_herd_scene_models_object_03;
extern GJS_OBJECT meteor_herd_scene_models_object_74;
extern GJS_OBJECT meteor_herd_scene_models_object_75;
extern GJS_OBJECT meteor_herd_scene_models_object_76;
extern GJS_OBJECT meteor_herd_scene_models_object_77;
extern GJS_OBJECT meteor_herd_scene_models_object_78;
extern GJS_OBJECT meteor_herd_scene_models_object_79;
extern GJS_OBJECT meteor_herd_scene_models_object_80;
extern NJS_OBJECT meteor_herd_scene_models_object_81;
extern NJS_OBJECT meteor_herd_scene_models_object_82;
extern NJS_OBJECT meteor_herd_scene_models_object_83;
extern GJS_OBJECT meteor_herd_scene_models_object_04;
extern NJS_OBJECT meteor_herd_scene_models_object_84;
extern NJS_OBJECT meteor_herd_scene_models_object_85;
extern NJS_OBJECT meteor_herd_scene_models_object_86;
extern NJS_OBJECT meteor_herd_scene_models_object_87;
extern NJS_OBJECT meteor_herd_scene_models_object_88;
extern NJS_OBJECT meteor_herd_scene_models_object_89;
extern NJS_OBJECT meteor_herd_scene_models_object_90;
extern NJS_OBJECT meteor_herd_scene_models_object_91;
extern NJS_OBJECT meteor_herd_scene_models_object_92;
extern NJS_OBJECT meteor_herd_scene_models_object_93;
extern NJS_OBJECT meteor_herd_scene_models_object_94;
extern NJS_OBJECT meteor_herd_scene_models_object_95;
extern NJS_OBJECT meteor_herd_scene_models_object_96;
extern NJS_OBJECT meteor_herd_scene_models_object_97;
extern NJS_OBJECT meteor_herd_scene_models_object_98;
extern NJS_OBJECT meteor_herd_scene_models_object_99;
extern GJS_OBJECT meteor_herd_scene_models_object_05;
extern NJS_OBJECT meteor_herd_scene_models_object_100;
extern NJS_OBJECT meteor_herd_scene_models_object_101;
extern NJS_OBJECT meteor_herd_scene_models_object_102;
extern NJS_OBJECT meteor_herd_scene_models_object_103;
extern NJS_OBJECT meteor_herd_scene_models_object_104;
extern NJS_OBJECT meteor_herd_scene_models_object_105;
extern NJS_OBJECT meteor_herd_scene_models_object_106;
extern NJS_OBJECT meteor_herd_scene_models_object_107;
extern NJS_OBJECT meteor_herd_scene_models_object_108;
extern NJS_OBJECT meteor_herd_scene_models_object_109;
extern NJS_OBJECT meteor_herd_scene_models_object_110;
extern NJS_OBJECT meteor_herd_scene_models_object_111;
extern NJS_OBJECT meteor_herd_scene_models_object_112;
extern NJS_OBJECT meteor_herd_scene_models_object_113;
extern NJS_OBJECT meteor_herd_scene_models_object_114;
extern NJS_OBJECT meteor_herd_scene_models_object_115;
extern NJS_OBJECT meteor_herd_scene_models_object_116;
extern NJS_OBJECT meteor_herd_scene_models_object_117;
extern NJS_OBJECT meteor_herd_scene_models_object_118;
extern NJS_OBJECT meteor_herd_scene_models_object_119;
extern NJS_OBJECT meteor_herd_scene_models_object_120;
extern NJS_OBJECT meteor_herd_scene_models_object_121;
extern NJS_OBJECT meteor_herd_scene_models_object_122;
extern NJS_OBJECT meteor_herd_scene_models_object_123;
extern NJS_OBJECT meteor_herd_scene_models_object_124;
extern NJS_OBJECT meteor_herd_scene_models_object_125;
extern NJS_OBJECT meteor_herd_scene_models_object_126;
extern NJS_OBJECT meteor_herd_scene_models_object_127;
extern NJS_OBJECT meteor_herd_scene_models_object_128;
extern NJS_OBJECT meteor_herd_scene_models_object_129;
extern NJS_OBJECT meteor_herd_scene_models_object_130;
extern NJS_OBJECT meteor_herd_scene_models_object_131;
extern NJS_OBJECT meteor_herd_scene_models_object_132;
extern NJS_OBJECT meteor_herd_scene_models_object_133;
extern NJS_OBJECT meteor_herd_scene_models_object_134;
extern NJS_OBJECT meteor_herd_scene_models_object_135;
extern NJS_OBJECT meteor_herd_scene_models_object_136;
extern NJS_OBJECT meteor_herd_scene_models_object_137;
extern NJS_OBJECT meteor_herd_scene_models_object_138;
extern NJS_OBJECT meteor_herd_scene_models_object_139;
extern NJS_OBJECT meteor_herd_scene_models_object_140;
extern NJS_OBJECT meteor_herd_scene_models_object_141;
extern NJS_OBJECT meteor_herd_scene_models_object_142;
extern NJS_OBJECT meteor_herd_scene_models_object_143;
extern NJS_OBJECT meteor_herd_scene_models_object_144;
extern NJS_OBJECT meteor_herd_scene_models_object_145;
extern NJS_OBJECT meteor_herd_scene_models_object_146;
extern NJS_OBJECT meteor_herd_scene_models_object_147;
extern NJS_OBJECT meteor_herd_scene_models_object_148;
extern NJS_OBJECT meteor_herd_scene_models_object_149;
extern NJS_OBJECT meteor_herd_scene_models_object_150;
extern NJS_OBJECT meteor_herd_scene_models_object_151;
extern NJS_OBJECT meteor_herd_scene_models_object_152;
extern NJS_OBJECT meteor_herd_scene_models_object_153;
extern NJS_OBJECT meteor_herd_scene_models_object_154;
extern NJS_OBJECT meteor_herd_scene_models_object_155;
extern NJS_OBJECT meteor_herd_scene_models_object_156;
extern NJS_OBJECT meteor_herd_scene_models_object_157;
extern GJS_OBJECT meteor_herd_scene_models_object_06;
extern GJS_OBJECT meteor_herd_scene_models_object_158;
extern GJS_OBJECT meteor_herd_scene_models_object_159;
extern GJS_OBJECT meteor_herd_scene_models_object_160;
extern GJS_OBJECT meteor_herd_scene_models_object_161;
extern GJS_OBJECT meteor_herd_scene_models_object_162;
extern GJS_OBJECT meteor_herd_scene_models_object_163;
extern GJS_OBJECT meteor_herd_scene_models_object_164;
extern GJS_OBJECT meteor_herd_scene_models_object_165;
extern GJS_OBJECT meteor_herd_scene_models_object_166;
extern GJS_OBJECT meteor_herd_scene_models_object_167;
extern GJS_OBJECT meteor_herd_scene_models_object_168;
extern GJS_OBJECT meteor_herd_scene_models_object_169;
extern GJS_OBJECT meteor_herd_scene_models_object_170;
extern GJS_OBJECT meteor_herd_scene_models_object_171;
extern GJS_OBJECT meteor_herd_scene_models_object_172;
extern GJS_OBJECT meteor_herd_scene_models_object_173;
extern GJS_OBJECT meteor_herd_scene_models_object_174;
extern GJS_OBJECT meteor_herd_scene_models_object_175;
extern GJS_OBJECT meteor_herd_scene_models_object_176;
extern GJS_OBJECT meteor_herd_scene_models_object_177;
extern GJS_OBJECT meteor_herd_scene_models_object_178;
extern GJS_OBJECT meteor_herd_scene_models_object_179;
extern GJS_OBJECT meteor_herd_scene_models_object_180;
extern GJS_OBJECT meteor_herd_scene_models_object_181;
extern GJS_OBJECT meteor_herd_scene_models_object_182;
extern GJS_OBJECT meteor_herd_scene_models_object_183;
extern GJS_OBJECT meteor_herd_scene_models_object_184;
extern GJS_OBJECT meteor_herd_scene_models_object_185;
extern GJS_OBJECT meteor_herd_scene_models_object_186;
extern GJS_OBJECT meteor_herd_scene_models_object_187;
extern GJS_OBJECT meteor_herd_scene_models_object_188;
extern GJS_OBJECT meteor_herd_scene_models_object_189;
extern GJS_OBJECT meteor_herd_scene_models_object_190;
extern GJS_OBJECT meteor_herd_scene_models_object_191;
extern GJS_OBJECT meteor_herd_scene_models_object_192;
extern GJS_OBJECT meteor_herd_scene_models_object_193;
extern GJS_OBJECT meteor_herd_scene_models_object_194;
extern GJS_OBJECT meteor_herd_scene_models_object_195;
extern GJS_OBJECT meteor_herd_scene_models_object_196;
extern GJS_OBJECT meteor_herd_scene_models_object_197;
extern GJS_OBJECT meteor_herd_scene_models_object_198;
extern GJS_OBJECT meteor_herd_scene_models_object_199;
extern GJS_OBJECT meteor_herd_scene_models_object_200;
extern GJS_OBJECT meteor_herd_scene_models_object_201;
extern GJS_OBJECT meteor_herd_scene_models_object_202;
extern GJS_OBJECT meteor_herd_scene_models_object_203;
extern GJS_OBJECT meteor_herd_scene_models_object_204;
extern GJS_OBJECT meteor_herd_scene_models_object_205;
extern GJS_OBJECT meteor_herd_scene_models_object_206;
extern GJS_OBJECT meteor_herd_scene_models_object_207;
extern GJS_OBJECT meteor_herd_scene_models_object_208;
extern GJS_OBJECT meteor_herd_scene_models_object_209;
extern GJS_OBJECT meteor_herd_scene_models_object_210;
extern GJS_OBJECT meteor_herd_scene_models_object_211;
extern GJS_OBJECT meteor_herd_scene_models_object_212;
extern GJS_OBJECT meteor_herd_scene_models_object_213;
extern GJS_OBJECT meteor_herd_scene_models_object_214;
extern GJS_OBJECT meteor_herd_scene_models_object_215;
extern GJS_OBJECT meteor_herd_scene_models_object_216;
extern GJS_OBJECT meteor_herd_scene_models_object_217;
extern GJS_OBJECT meteor_herd_scene_models_object_218;
extern GJS_OBJECT meteor_herd_scene_models_object_219;
extern GJS_OBJECT meteor_herd_scene_models_object_220;
extern GJS_OBJECT meteor_herd_scene_models_object_221;
extern GJS_OBJECT meteor_herd_scene_models_object_222;
extern GJS_OBJECT meteor_herd_scene_models_object_223;
extern GJS_OBJECT meteor_herd_scene_models_object_224;
extern GJS_OBJECT meteor_herd_scene_models_object_225;
extern GJS_OBJECT meteor_herd_scene_models_object_226;
extern GJS_OBJECT meteor_herd_scene_models_object_227;
extern GJS_OBJECT meteor_herd_scene_models_object_228;
extern GJS_OBJECT meteor_herd_scene_models_object_229;
extern GJS_OBJECT meteor_herd_scene_models_object_230;
extern GJS_OBJECT meteor_herd_scene_models_object_231;
extern GJS_OBJECT meteor_herd_scene_models_object_232;
extern GJS_OBJECT meteor_herd_scene_models_object_233;
extern GJS_OBJECT meteor_herd_scene_models_object_234;
extern GJS_OBJECT meteor_herd_scene_models_object_235;
extern GJS_OBJECT meteor_herd_scene_models_object_236;
extern GJS_OBJECT meteor_herd_scene_models_object_237;
extern GJS_OBJECT meteor_herd_scene_models_object_238;
extern GJS_OBJECT meteor_herd_scene_models_object_239;
extern GJS_OBJECT meteor_herd_scene_models_object_240;
extern GJS_OBJECT meteor_herd_scene_models_object_241;
extern GJS_OBJECT meteor_herd_scene_models_object_242;
extern GJS_OBJECT meteor_herd_scene_models_object_243;
extern GJS_OBJECT meteor_herd_scene_models_object_244;
extern GJS_OBJECT meteor_herd_scene_models_object_245;
extern GJS_OBJECT meteor_herd_scene_models_object_246;
extern GJS_OBJECT meteor_herd_scene_models_object_247;
extern GJS_OBJECT meteor_herd_scene_models_object_248;
extern GJS_OBJECT meteor_herd_scene_models_object_249;
extern GJS_OBJECT meteor_herd_scene_models_object_250;
extern GJS_OBJECT meteor_herd_scene_models_object_251;
extern GJS_OBJECT meteor_herd_scene_models_object_252;
extern GJS_OBJECT meteor_herd_scene_models_object_253;
extern GJS_OBJECT meteor_herd_scene_models_object_254;
extern GJS_OBJECT meteor_herd_scene_models_object_255;
extern GJS_OBJECT meteor_herd_scene_models_object_256;
extern GJS_OBJECT meteor_herd_scene_models_object_257;
extern GJS_OBJECT meteor_herd_scene_models_object_258;
extern GJS_OBJECT meteor_herd_scene_models_object_259;
extern GJS_OBJECT meteor_herd_scene_models_object_260;
extern GJS_OBJECT meteor_herd_scene_models_object_261;
extern GJS_OBJECT meteor_herd_scene_models_object_262;
extern GJS_OBJECT meteor_herd_scene_models_object_263;
extern GJS_OBJECT meteor_herd_scene_models_object_264;
extern GJS_OBJECT meteor_herd_scene_models_object_265;
extern GJS_OBJECT meteor_herd_scene_models_object_266;
extern GJS_OBJECT meteor_herd_scene_models_object_267;
extern GJS_OBJECT meteor_herd_scene_models_object_268;
extern GJS_OBJECT meteor_herd_scene_models_object_269;
extern GJS_OBJECT meteor_herd_scene_models_object_270;
extern GJS_OBJECT meteor_herd_scene_models_object_271;
extern GJS_OBJECT meteor_herd_scene_models_object_272;
extern NJS_OBJECT meteor_herd_scene_models_object_273;
extern NJS_OBJECT meteor_herd_scene_models_object_274;
extern NJS_OBJECT meteor_herd_scene_models_object_275;
extern NJS_OBJECT meteor_herd_scene_models_object_276;
extern NJS_OBJECT meteor_herd_scene_models_object_277;
extern NJS_OBJECT meteor_herd_scene_models_object_278;
extern NJS_OBJECT meteor_herd_scene_models_object_279;
extern NJS_OBJECT meteor_herd_scene_models_object_280;
extern NJS_OBJECT meteor_herd_scene_models_object_281;
extern NJS_OBJECT meteor_herd_scene_models_object_282;
extern NJS_OBJECT meteor_herd_scene_models_object_283;
extern NJS_OBJECT meteor_herd_scene_models_object_284;
extern NJS_OBJECT meteor_herd_scene_models_object_285;
extern NJS_OBJECT meteor_herd_scene_models_object_286;
extern NJS_OBJECT meteor_herd_scene_models_object_287;
extern NJS_OBJECT meteor_herd_scene_models_object_288;
extern NJS_OBJECT meteor_herd_scene_models_object_289;
extern NJS_OBJECT meteor_herd_scene_models_object_290;
extern NJS_OBJECT meteor_herd_scene_models_object_291;
extern NJS_OBJECT meteor_herd_scene_models_object_292;
extern NJS_OBJECT meteor_herd_scene_models_object_293;
extern NJS_OBJECT meteor_herd_scene_models_object_294;
extern NJS_OBJECT meteor_herd_scene_models_object_295;
extern NJS_OBJECT meteor_herd_scene_models_object_296;
extern NJS_OBJECT meteor_herd_scene_models_object_297;
extern NJS_OBJECT meteor_herd_scene_models_object_298;
extern NJS_OBJECT meteor_herd_scene_models_object_299;
extern NJS_OBJECT meteor_herd_scene_models_object_300;
extern NJS_OBJECT meteor_herd_scene_models_object_301;
extern NJS_OBJECT meteor_herd_scene_models_object_302;
extern NJS_OBJECT meteor_herd_scene_models_object_303;
extern NJS_OBJECT meteor_herd_scene_models_object_304;
extern NJS_OBJECT meteor_herd_scene_models_object_305;
extern NJS_OBJECT meteor_herd_scene_models_object_306;
extern NJS_OBJECT meteor_herd_scene_models_object_307;
extern NJS_OBJECT meteor_herd_scene_models_object_308;
extern NJS_OBJECT meteor_herd_scene_models_object_309;
extern NJS_OBJECT meteor_herd_scene_models_object_310;
extern NJS_OBJECT meteor_herd_scene_models_object_311;
extern NJS_OBJECT meteor_herd_scene_models_object_312;
extern NJS_OBJECT meteor_herd_scene_models_object_313;
extern NJS_OBJECT meteor_herd_scene_models_object_314;
extern NJS_OBJECT meteor_herd_scene_models_object_315;
extern NJS_OBJECT meteor_herd_scene_models_object_316;
extern NJS_OBJECT meteor_herd_scene_models_object_317;
extern NJS_OBJECT meteor_herd_scene_models_object_318;
extern NJS_OBJECT meteor_herd_scene_models_object_319;
extern NJS_OBJECT meteor_herd_scene_models_object_320;
extern NJS_OBJECT meteor_herd_scene_models_object_321;
extern NJS_OBJECT meteor_herd_scene_models_object_322;
extern NJS_OBJECT meteor_herd_scene_models_object_323;
extern NJS_OBJECT meteor_herd_scene_models_object_324;
extern NJS_OBJECT meteor_herd_scene_models_object_325;
extern NJS_OBJECT meteor_herd_scene_models_object_326;
extern NJS_OBJECT meteor_herd_scene_models_object_327;
extern NJS_OBJECT meteor_herd_scene_models_object_328;
extern NJS_OBJECT meteor_herd_scene_models_object_329;
extern NJS_OBJECT meteor_herd_scene_models_object_330;
extern NJS_OBJECT meteor_herd_scene_models_object_331;
extern GJS_OBJECT meteor_herd_scene_models_object_07;
extern NJS_OBJECT meteor_herd_scene_models_object_332;
extern NJS_OBJECT meteor_herd_scene_models_object_333;
extern NJS_OBJECT meteor_herd_scene_models_object_334;
extern NJS_OBJECT meteor_herd_scene_models_object_335;
extern NJS_OBJECT meteor_herd_scene_models_object_336;
extern NJS_OBJECT meteor_herd_scene_models_object_337;
extern NJS_OBJECT meteor_herd_scene_models_object_338;
extern NJS_OBJECT meteor_herd_scene_models_object_339;
extern NJS_OBJECT meteor_herd_scene_models_object_340;
extern NJS_OBJECT meteor_herd_scene_models_object_341;
extern NJS_OBJECT meteor_herd_scene_models_object_342;
extern NJS_OBJECT meteor_herd_scene_models_object_343;
extern NJS_OBJECT meteor_herd_scene_models_object_344;
extern NJS_OBJECT meteor_herd_scene_models_object_345;
extern GJS_OBJECT meteor_herd_scene_models_object_346;
extern GJS_OBJECT meteor_herd_scene_models_object_347;
extern GJS_OBJECT meteor_herd_scene_models_object_348;
extern GJS_OBJECT meteor_herd_scene_models_object_08;
extern GJS_OBJECT meteor_herd_scene_models_object_09;
extern GJS_OBJECT meteor_herd_scene_models_object_10;
extern GJS_OBJECT meteor_herd_scene_models_object_11;
extern GJS_OBJECT meteor_herd_scene_models_object_12;
extern GJS_OBJECT meteor_herd_scene_models_object_13;
extern GJS_OBJECT meteor_herd_scene_models_object_14;
extern GJS_OBJECT meteor_herd_scene_models_object_15;
extern GJS_OBJECT meteor_herd_scene_models_object_16;
extern GJS_OBJECT meteor_herd_scene_models_object_17;
extern GJS_OBJECT meteor_herd_scene_models_object_18;
extern GJS_OBJECT meteor_herd_scene_models_object_19;
extern GJS_OBJECT meteor_herd_scene_models_object_20;
extern NJS_TEXLIST meteor_herd_scene_models_texture_list;
extern GJS_OBJECT meteor_herd_scene_models_object_21;
extern GJS_OBJECT meteor_herd_scene_models_object_22;
extern GJS_OBJECT meteor_herd_scene_models_object_23;
extern GJS_OBJECT meteor_herd_scene_models_object_24;
extern GJS_OBJECT meteor_herd_scene_models_object_25;
extern GJS_OBJECT meteor_herd_scene_models_object_26;
extern GJS_OBJECT meteor_herd_scene_models_object_27;
extern GJS_OBJECT meteor_herd_scene_models_object_28;
extern GJS_OBJECT meteor_herd_scene_models_object_29;
extern GJS_OBJECT meteor_herd_scene_models_object_01;
extern GJS_OBJECT meteor_herd_scene_models_object_30;
extern GJS_OBJECT meteor_herd_scene_models_object_31;
extern GJS_OBJECT meteor_herd_scene_models_object_32;
extern GJS_OBJECT meteor_herd_scene_models_object_33;
extern GJS_OBJECT meteor_herd_scene_models_object_34;
extern GJS_OBJECT meteor_herd_scene_models_object_35;
extern GJS_OBJECT meteor_herd_scene_models_object_36;
extern GJS_OBJECT meteor_herd_scene_models_object_37;
extern GJS_OBJECT meteor_herd_scene_models_object_38;
extern GJS_OBJECT meteor_herd_scene_models_object_39;
extern GJS_OBJECT meteor_herd_scene_models_object_40;
extern GJS_OBJECT meteor_herd_scene_models_object_41;
extern GJS_OBJECT meteor_herd_scene_models_object_42;
extern GJS_OBJECT meteor_herd_scene_models_object_43;
extern GJS_OBJECT meteor_herd_scene_models_object_44;
extern GJS_OBJECT meteor_herd_scene_models_object_45;
extern GJS_OBJECT meteor_herd_scene_models_object_46;
extern GJS_OBJECT meteor_herd_scene_models_object_47;
extern GJS_OBJECT meteor_herd_scene_models_object_48;
extern GJS_OBJECT meteor_herd_scene_models_object_49;
extern NJS_TEXLIST Landtx32MaTextures;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_01;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_02;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_03;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_04;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_05;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_06;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_07;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_08;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_09;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_10;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_11;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_12;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_13;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_14;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_15;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_16;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_17;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_18;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_19;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_20;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_21;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_22;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_23;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_24;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_25;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_26;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_27;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_28;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_29;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_30;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_31;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_32;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_33;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_34;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_35;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_36;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_37;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_38;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_39;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_40;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_41;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_42;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_43;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_44;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_45;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_46;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_47;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_48;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_49;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_50;
extern NJS_CNK_OBJECT meteor_herd_r_l_chunk_models_object_51;

char meteor_herd_land_tables_tx_danger001_texture_name[13] __attribute__((aligned(4))) = "tx_danger001";

char meteor_herd_land_tables_tx_danger002_texture_name[13] __attribute__((aligned(4))) = "tx_danger002";

char meteor_herd_land_tables_tx_danger003_texture_name[13] __attribute__((aligned(4))) = "tx_danger003";

char meteor_herd_land_tables_tx_danger004_texture_name[13] __attribute__((aligned(4))) = "tx_danger004";

char meteor_herd_land_tables_tx_danger005_texture_name[13] __attribute__((aligned(4))) = "tx_danger005";

char meteor_herd_land_tables_tx_danger006_texture_name[13] __attribute__((aligned(4))) = "tx_danger006";

char meteor_herd_land_tables_tx_danger007_texture_name[13] __attribute__((aligned(4))) = "tx_danger007";

char meteor_herd_land_tables_tx_danger008_texture_name[13] __attribute__((aligned(4))) = "tx_danger008";

char meteor_herd_land_tables_tx_danger009_texture_name[13] __attribute__((aligned(4))) = "tx_danger009";

char meteor_herd_land_tables_tx_danger010_texture_name[13] __attribute__((aligned(4))) = "tx_danger010";

char meteor_herd_land_tables_tx_danger011_texture_name[13] __attribute__((aligned(4))) = "tx_danger011";

char meteor_herd_land_tables_tx_danger012_texture_name[13] __attribute__((aligned(4))) = "tx_danger012";

char meteor_herd_land_tables_tx_danger013_texture_name[13] __attribute__((aligned(4))) = "tx_danger013";

NJS_TEXNAME meteor_herd_land_tables_texture_descriptors[13] = {
#include "assets/stg32D/meteor_herd_land_tables_texture_descriptors.inc"
    { meteor_herd_land_tables_texture_descriptors_fields_0(meteor_herd_land_tables_tx_danger001_texture_name) },
    { meteor_herd_land_tables_texture_descriptors_fields_1(meteor_herd_land_tables_tx_danger002_texture_name) },
    { meteor_herd_land_tables_texture_descriptors_fields_2(meteor_herd_land_tables_tx_danger003_texture_name) },
    { meteor_herd_land_tables_texture_descriptors_fields_3(meteor_herd_land_tables_tx_danger004_texture_name) },
    { meteor_herd_land_tables_texture_descriptors_fields_4(meteor_herd_land_tables_tx_danger005_texture_name) },
    { meteor_herd_land_tables_texture_descriptors_fields_5(meteor_herd_land_tables_tx_danger006_texture_name) },
    { meteor_herd_land_tables_texture_descriptors_fields_6(meteor_herd_land_tables_tx_danger007_texture_name) },
    { meteor_herd_land_tables_texture_descriptors_fields_7(meteor_herd_land_tables_tx_danger008_texture_name) },
    { meteor_herd_land_tables_texture_descriptors_fields_8(meteor_herd_land_tables_tx_danger009_texture_name) },
    { meteor_herd_land_tables_texture_descriptors_fields_9(meteor_herd_land_tables_tx_danger010_texture_name) },
    { meteor_herd_land_tables_texture_descriptors_fields_10(meteor_herd_land_tables_tx_danger011_texture_name) },
    { meteor_herd_land_tables_texture_descriptors_fields_11(meteor_herd_land_tables_tx_danger012_texture_name) },
    { meteor_herd_land_tables_texture_descriptors_fields_12(meteor_herd_land_tables_tx_danger013_texture_name) },
};

NJS_TEXLIST meteor_herd_land_tables_texture_list = {
#include "assets/stg32D/meteor_herd_land_tables_texture_list.inc"
    meteor_herd_land_tables_texture_list_fields_0(meteor_herd_land_tables_texture_descriptors)
};

Sint16 meteor_herd_land_tables_polygons_01[24] = {
#include "assets/stg32D/land_tables/model_0_strips.inc"
};

Sint32 meteor_herd_land_tables_vertices_01[19] = {
#include "assets/stg32D/land_tables/model_0_vertices.inc"
};

NJS_CNK_MODEL meteor_herd_land_tables_01_model = {
#include "assets/stg32D/meteor_herd_land_tables_01_model.inc"
    meteor_herd_land_tables_01_model_fields_0(meteor_herd_land_tables_vertices_01, meteor_herd_land_tables_polygons_01)
};

NJS_CNK_OBJECT meteor_herd_land_tables_object_01 = {
#include "assets/stg32D/meteor_herd_land_tables_object_01.inc"
    meteor_herd_land_tables_object_01_fields_0(&meteor_herd_land_tables_01_model, NULL, NULL)
};

Sint16 meteor_herd_land_tables_polygons_02[24] = {
#include "assets/stg32D/land_tables/model_1_strips.inc"
};

Sint32 meteor_herd_land_tables_vertices_02[19] = {
#include "assets/stg32D/land_tables/model_1_vertices.inc"
};

NJS_CNK_MODEL meteor_herd_land_tables_02_model = {
#include "assets/stg32D/meteor_herd_land_tables_02_model.inc"
    meteor_herd_land_tables_02_model_fields_0(meteor_herd_land_tables_vertices_02, meteor_herd_land_tables_polygons_02)
};

NJS_CNK_OBJECT meteor_herd_land_tables_object_02 = {
#include "assets/stg32D/meteor_herd_land_tables_object_02.inc"
    meteor_herd_land_tables_object_02_fields_0(&meteor_herd_land_tables_02_model, NULL, NULL)
};

Sint16 meteor_herd_land_tables_polygons_03[24] = {
#include "assets/stg32D/land_tables/model_2_strips.inc"
};

Sint32 meteor_herd_land_tables_vertices_03[19] = {
#include "assets/stg32D/land_tables/model_2_vertices.inc"
};

NJS_CNK_MODEL meteor_herd_land_tables_03_model = {
#include "assets/stg32D/meteor_herd_land_tables_03_model.inc"
    meteor_herd_land_tables_03_model_fields_0(meteor_herd_land_tables_vertices_03, meteor_herd_land_tables_polygons_03)
};

NJS_CNK_OBJECT meteor_herd_land_tables_object_03 = {
#include "assets/stg32D/meteor_herd_land_tables_object_03.inc"
    meteor_herd_land_tables_object_03_fields_0(&meteor_herd_land_tables_03_model, NULL, NULL)
};

char meteor_herd_land_tables_space64_20_texture_name[11] __attribute__((aligned(4))) = "space64_20";

char meteor_herd_land_tables_space64_6_texture_name[10] __attribute__((aligned(4))) = "space64_6";

char meteor_herd_land_tables_space32_3_texture_name[10] __attribute__((aligned(4))) = "space32_3";

NJS_TEXNAME Landtx32UvTextureNames[3] = {
#include "assets/stg32D/Landtx32UvTextureNames.inc"
    { Landtx32UvTextureNames_fields_0(meteor_herd_land_tables_space64_20_texture_name) },
    { Landtx32UvTextureNames_fields_1(meteor_herd_land_tables_space64_6_texture_name) },
    { Landtx32UvTextureNames_fields_2(meteor_herd_land_tables_space32_3_texture_name) },
};

NJS_TEXLIST Landtx32UvTextures = {
#include "assets/stg32D/Landtx32UvTextures.inc"
    Landtx32UvTextures_fields_0(Landtx32UvTextureNames)
};

Sint16 meteor_herd_land_tables_polygons_04[102] = {
#include "assets/stg32D/land_tables/model_3_strips.inc"
};

Sint32 meteor_herd_land_tables_vertices_04[83] = {
#include "assets/stg32D/land_tables/model_3_vertices.inc"
};

NJS_CNK_MODEL meteor_herd_land_tables_model_04 = {
#include "assets/stg32D/meteor_herd_land_tables_model_04.inc"
    meteor_herd_land_tables_model_04_fields_0(meteor_herd_land_tables_vertices_04, meteor_herd_land_tables_polygons_04)
};

NJS_CNK_OBJECT meteor_herd_land_tables_object_04 = {
#include "assets/stg32D/meteor_herd_land_tables_object_04.inc"
    meteor_herd_land_tables_object_04_fields_0(&meteor_herd_land_tables_model_04, NULL, NULL)
};

Sint16 meteor_herd_land_tables_polygons_05[106] = {
#include "assets/stg32D/land_tables/model_4_strips.inc"
};

Sint32 meteor_herd_land_tables_vertices_05[43] = {
#include "assets/stg32D/land_tables/model_4_vertices.inc"
};

NJS_CNK_MODEL meteor_herd_land_tables_model_05 = {
#include "assets/stg32D/meteor_herd_land_tables_model_05.inc"
    meteor_herd_land_tables_model_05_fields_0(meteor_herd_land_tables_vertices_05, meteor_herd_land_tables_polygons_05)
};

NJS_CNK_OBJECT meteor_herd_land_tables_object_05 = {
#include "assets/stg32D/meteor_herd_land_tables_object_05.inc"
    meteor_herd_land_tables_object_05_fields_0(&meteor_herd_land_tables_model_05, NULL, NULL)
};

Sint16 meteor_herd_land_tables_polygons_06[94] = {
#include "assets/stg32D/land_tables/model_5_strips.inc"
};

Sint32 meteor_herd_land_tables_vertices_06[67] = {
#include "assets/stg32D/land_tables/model_5_vertices.inc"
};

NJS_CNK_MODEL meteor_herd_land_tables_model_06 = {
#include "assets/stg32D/meteor_herd_land_tables_model_06.inc"
    meteor_herd_land_tables_model_06_fields_0(meteor_herd_land_tables_vertices_06, meteor_herd_land_tables_polygons_06)
};

NJS_CNK_OBJECT meteor_herd_land_tables_object_06 = {
#include "assets/stg32D/meteor_herd_land_tables_object_06.inc"
    meteor_herd_land_tables_object_06_fields_0(&meteor_herd_land_tables_model_06, NULL, NULL)
};

Sint16 meteor_herd_land_tables_polygons_07[134] = {
#include "assets/stg32D/land_tables/model_6_strips.inc"
};

Sint32 meteor_herd_land_tables_vertices_07[95] = {
#include "assets/stg32D/land_tables/model_6_vertices.inc"
};

NJS_CNK_MODEL meteor_herd_land_tables_model_07 = {
#include "assets/stg32D/meteor_herd_land_tables_model_07.inc"
    meteor_herd_land_tables_model_07_fields_0(meteor_herd_land_tables_vertices_07, meteor_herd_land_tables_polygons_07)
};

NJS_CNK_OBJECT meteor_herd_land_tables_object_07 = {
#include "assets/stg32D/meteor_herd_land_tables_object_07.inc"
    meteor_herd_land_tables_object_07_fields_0(&meteor_herd_land_tables_model_07, NULL, NULL)
};

Sint16 meteor_herd_land_tables_polygons_08[134] = {
#include "assets/stg32D/land_tables/model_7_strips.inc"
};

Sint32 meteor_herd_land_tables_vertices_08[67] = {
#include "assets/stg32D/land_tables/model_7_vertices.inc"
};

NJS_CNK_MODEL meteor_herd_land_tables_08_model = {
#include "assets/stg32D/meteor_herd_land_tables_08_model.inc"
    meteor_herd_land_tables_08_model_fields_0(meteor_herd_land_tables_vertices_08, meteor_herd_land_tables_polygons_08)
};

NJS_CNK_OBJECT meteor_herd_land_tables_object_08 = {
#include "assets/stg32D/meteor_herd_land_tables_object_08.inc"
    meteor_herd_land_tables_object_08_fields_0(&meteor_herd_land_tables_08_model, NULL, NULL)
};

NJS_CNK_OBJECT meteor_herd_land_tables_object_09 = {
#include "assets/stg32D/meteor_herd_land_tables_object_09.inc"
    meteor_herd_land_tables_object_09_fields_0(&meteor_herd_land_tables_model_04, NULL, NULL)
};

NJS_CNK_OBJECT meteor_herd_land_tables_object_10 = {
#include "assets/stg32D/meteor_herd_land_tables_object_10.inc"
    meteor_herd_land_tables_object_10_fields_0(&meteor_herd_land_tables_model_04, NULL, NULL)
};

NJS_CNK_OBJECT meteor_herd_land_tables_object_11 = {
#include "assets/stg32D/meteor_herd_land_tables_object_11.inc"
    meteor_herd_land_tables_object_11_fields_0(&meteor_herd_land_tables_model_04, NULL, NULL)
};

NJS_CNK_OBJECT meteor_herd_land_tables_object_12 = {
#include "assets/stg32D/meteor_herd_land_tables_object_12.inc"
    meteor_herd_land_tables_object_12_fields_0(&meteor_herd_land_tables_model_05, NULL, NULL)
};

NJS_CNK_OBJECT meteor_herd_land_tables_object_13 = {
#include "assets/stg32D/meteor_herd_land_tables_object_13.inc"
    meteor_herd_land_tables_object_13_fields_0(&meteor_herd_land_tables_model_05, NULL, NULL)
};

NJS_CNK_OBJECT meteor_herd_land_tables_object_14 = {
#include "assets/stg32D/meteor_herd_land_tables_object_14.inc"
    meteor_herd_land_tables_object_14_fields_0(&meteor_herd_land_tables_model_05, NULL, NULL)
};

NJS_CNK_OBJECT meteor_herd_land_tables_object_15 = {
#include "assets/stg32D/meteor_herd_land_tables_object_15.inc"
    meteor_herd_land_tables_object_15_fields_0(&meteor_herd_land_tables_model_06, NULL, NULL)
};

NJS_CNK_OBJECT meteor_herd_land_tables_object_16 = {
#include "assets/stg32D/meteor_herd_land_tables_object_16.inc"
    meteor_herd_land_tables_object_16_fields_0(&meteor_herd_land_tables_model_06, NULL, NULL)
};

NJS_CNK_OBJECT meteor_herd_land_tables_object_17 = {
#include "assets/stg32D/meteor_herd_land_tables_object_17.inc"
    meteor_herd_land_tables_object_17_fields_0(&meteor_herd_land_tables_model_06, NULL, NULL)
};

NJS_CNK_OBJECT meteor_herd_land_tables_object_18 = {
#include "assets/stg32D/meteor_herd_land_tables_object_18.inc"
    meteor_herd_land_tables_object_18_fields_0(&meteor_herd_land_tables_model_07, NULL, NULL)
};

NJS_CNK_OBJECT meteor_herd_land_tables_object_19 = {
#include "assets/stg32D/meteor_herd_land_tables_object_19.inc"
    meteor_herd_land_tables_object_19_fields_0(&meteor_herd_land_tables_model_07, NULL, NULL)
};

NJS_CNK_OBJECT meteor_herd_land_tables_object_20 = {
#include "assets/stg32D/meteor_herd_land_tables_object_20.inc"
    meteor_herd_land_tables_object_20_fields_0(&meteor_herd_land_tables_model_07, NULL, NULL)
};

OBJ_LANDENTRY meteor_herd_land_tables_land_entries_01[348] __attribute__((aligned(8))) = {
#include "assets/stg32D/meteor_herd_land_tables_land_entries_01.inc"
    { meteor_herd_land_tables_land_entries_01_fields_0(&meteor_herd_scene_models_object_348, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_1(&meteor_herd_scene_models_object_347, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_2(&meteor_herd_scene_models_object_346, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_3(&meteor_herd_scene_models_object_158, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_4(&meteor_herd_scene_models_object_80, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_5(&meteor_herd_scene_models_object_272, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_6(&meteor_herd_scene_models_object_271, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_7(&meteor_herd_scene_models_object_270, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_8(&meteor_herd_scene_models_object_269, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_9(&meteor_herd_scene_models_object_268, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_10(&meteor_herd_scene_models_object_267, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_11(&meteor_herd_scene_models_object_266, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_12(&meteor_herd_scene_models_object_79, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_13(&meteor_herd_scene_models_object_78, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_14(&meteor_herd_scene_models_object_265, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_15(&meteor_herd_scene_models_object_264, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_16(&meteor_herd_scene_models_object_263, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_17(&meteor_herd_scene_models_object_262, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_18(&meteor_herd_scene_models_object_261, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_19(&meteor_herd_scene_models_object_260, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_20(&meteor_herd_scene_models_object_259, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_21(&meteor_herd_scene_models_object_258, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_22(&meteor_herd_scene_models_object_257, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_23(&meteor_herd_scene_models_object_256, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_24(&meteor_herd_scene_models_object_255, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_25(&meteor_herd_scene_models_object_77, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_26(&meteor_herd_scene_models_object_254, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_27(&meteor_herd_scene_models_object_253, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_28(&meteor_herd_scene_models_object_252, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_29(&meteor_herd_scene_models_object_251, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_30(&meteor_herd_scene_models_object_250, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_31(&meteor_herd_scene_models_object_249, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_32(&meteor_herd_scene_models_object_248, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_33(&meteor_herd_scene_models_object_247, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_34(&meteor_herd_scene_models_object_246, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_35(&meteor_herd_scene_models_object_245, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_36(&meteor_herd_scene_models_object_244, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_37(&meteor_herd_scene_models_object_76, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_38(&meteor_herd_scene_models_object_243, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_39(&meteor_herd_scene_models_object_242, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_40(&meteor_herd_scene_models_object_75, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_41(&meteor_herd_scene_models_object_74, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_42(&meteor_herd_scene_models_object_73, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_43(&meteor_herd_scene_models_object_241, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_44(&meteor_herd_scene_models_object_72, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_45(&meteor_herd_scene_models_object_71, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_46(&meteor_herd_scene_models_object_240, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_47(&meteor_herd_scene_models_object_239, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_48(&meteor_herd_scene_models_object_70, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_49(&meteor_herd_scene_models_object_238, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_50(&meteor_herd_scene_models_object_237, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_51(&meteor_herd_scene_models_object_236, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_52(&meteor_herd_scene_models_object_235, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_53(&meteor_herd_scene_models_object_234, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_54(&meteor_herd_scene_models_object_233, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_55(&meteor_herd_scene_models_object_232, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_56(&meteor_herd_scene_models_object_231, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_57(&meteor_herd_scene_models_object_230, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_58(&meteor_herd_scene_models_object_229, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_59(&meteor_herd_scene_models_object_228, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_60(&meteor_herd_scene_models_object_69, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_61(&meteor_herd_scene_models_object_227, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_62(&meteor_herd_scene_models_object_226, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_63(&meteor_herd_scene_models_object_68, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_64(&meteor_herd_scene_models_object_225, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_65(&meteor_herd_scene_models_object_224, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_66(&meteor_herd_scene_models_object_223, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_67(&meteor_herd_scene_models_object_222, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_68(&meteor_herd_scene_models_object_221, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_69(&meteor_herd_scene_models_object_220, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_70(&meteor_herd_scene_models_object_219, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_71(&meteor_herd_scene_models_object_218, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_72(&meteor_herd_scene_models_object_217, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_73(&meteor_herd_scene_models_object_216, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_74(&meteor_herd_scene_models_object_215, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_75(&meteor_herd_scene_models_object_67, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_76(&meteor_herd_scene_models_object_214, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_77(&meteor_herd_scene_models_object_213, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_78(&meteor_herd_scene_models_object_212, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_79(&meteor_herd_scene_models_object_211, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_80(&meteor_herd_scene_models_object_210, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_81(&meteor_herd_scene_models_object_66, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_82(&meteor_herd_scene_models_object_209, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_83(&meteor_herd_scene_models_object_65, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_84(&meteor_herd_scene_models_object_208, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_85(&meteor_herd_scene_models_object_64, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_86(&meteor_herd_scene_models_object_207, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_87(&meteor_herd_scene_models_object_206, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_88(&meteor_herd_scene_models_object_63, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_89(&meteor_herd_scene_models_object_62, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_90(&meteor_herd_scene_models_object_61, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_91(&meteor_herd_scene_models_object_60, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_92(&meteor_herd_scene_models_object_59, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_93(&meteor_herd_scene_models_object_58, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_94(&meteor_herd_scene_models_object_57, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_95(&meteor_herd_scene_models_object_56, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_96(&meteor_herd_scene_models_object_55, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_97(&meteor_herd_scene_models_object_54, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_98(&meteor_herd_scene_models_object_53, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_99(&meteor_herd_scene_models_object_52, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_100(&meteor_herd_scene_models_object_51, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_101(&meteor_herd_scene_models_object_50, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_102(&meteor_herd_scene_models_object_49, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_103(&meteor_herd_scene_models_object_48, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_104(&meteor_herd_scene_models_object_47, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_105(&meteor_herd_scene_models_object_46, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_106(&meteor_herd_scene_models_object_45, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_107(&meteor_herd_scene_models_object_44, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_108(&meteor_herd_scene_models_object_43, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_109(&meteor_herd_scene_models_object_205, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_110(&meteor_herd_scene_models_object_204, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_111(&meteor_herd_scene_models_object_203, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_112(&meteor_herd_scene_models_object_42, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_113(&meteor_herd_scene_models_object_202, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_114(&meteor_herd_scene_models_object_41, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_115(&meteor_herd_scene_models_object_40, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_116(&meteor_herd_scene_models_object_39, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_117(&meteor_herd_scene_models_object_38, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_118(&meteor_herd_scene_models_object_37, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_119(&meteor_herd_scene_models_object_36, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_120(&meteor_herd_scene_models_object_201, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_121(&meteor_herd_scene_models_object_200, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_122(&meteor_herd_scene_models_object_199, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_123(&meteor_herd_scene_models_object_198, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_124(&meteor_herd_scene_models_object_197, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_125(&meteor_herd_scene_models_object_196, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_126(&meteor_herd_scene_models_object_195, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_127(&meteor_herd_scene_models_object_194, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_128(&meteor_herd_scene_models_object_193, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_129(&meteor_herd_scene_models_object_192, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_130(&meteor_herd_scene_models_object_191, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_131(&meteor_herd_scene_models_object_35, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_132(&meteor_herd_scene_models_object_34, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_133(&meteor_herd_scene_models_object_33, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_134(&meteor_herd_scene_models_object_32, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_135(&meteor_herd_scene_models_object_31, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_136(&meteor_herd_scene_models_object_190, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_137(&meteor_herd_scene_models_object_189, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_138(&meteor_herd_scene_models_object_188, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_139(&meteor_herd_scene_models_object_30, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_140(&meteor_herd_scene_models_object_29, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_141(&meteor_herd_scene_models_object_28, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_142(&meteor_herd_scene_models_object_187, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_143(&meteor_herd_scene_models_object_27, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_144(&meteor_herd_scene_models_object_186, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_145(&meteor_herd_scene_models_object_185, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_146(&meteor_herd_scene_models_object_26, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_147(&meteor_herd_scene_models_object_184, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_148(&meteor_herd_scene_models_object_25, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_149(&meteor_herd_scene_models_object_24, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_150(&meteor_herd_scene_models_object_23, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_151(&meteor_herd_scene_models_object_22, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_152(&meteor_herd_scene_models_object_183, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_153(&meteor_herd_scene_models_object_21, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_154(&meteor_herd_scene_models_object_20, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_155(&meteor_herd_scene_models_object_19, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_156(&meteor_herd_scene_models_object_182, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_157(&meteor_herd_scene_models_object_181, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_158(&meteor_herd_scene_models_object_180, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_159(&meteor_herd_scene_models_object_179, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_160(&meteor_herd_scene_models_object_178, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_161(&meteor_herd_scene_models_object_177, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_162(&meteor_herd_scene_models_object_176, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_163(&meteor_herd_scene_models_object_175, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_164(&meteor_herd_scene_models_object_174, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_165(&meteor_herd_scene_models_object_173, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_166(&meteor_herd_scene_models_object_172, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_167(&meteor_herd_scene_models_object_18, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_168(&meteor_herd_scene_models_object_17, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_169(&meteor_herd_scene_models_object_16, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_170(&meteor_herd_scene_models_object_15, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_171(&meteor_herd_scene_models_object_14, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_172(&meteor_herd_scene_models_object_171, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_173(&meteor_herd_scene_models_object_170, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_174(&meteor_herd_scene_models_object_169, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_175(&meteor_herd_scene_models_object_13, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_176(&meteor_herd_scene_models_object_168, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_177(&meteor_herd_scene_models_object_167, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_178(&meteor_herd_scene_models_object_166, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_179(&meteor_herd_scene_models_object_12, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_180(&meteor_herd_scene_models_object_11, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_181(&meteor_herd_scene_models_object_10, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_182(&meteor_herd_scene_models_object_165, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_183(&meteor_herd_scene_models_object_164, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_184(&meteor_herd_scene_models_object_09, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_185(&meteor_herd_scene_models_object_08, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_186(&meteor_herd_scene_models_object_07, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_187(&meteor_herd_scene_models_object_06, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_188(&meteor_herd_scene_models_object_05, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_189(&meteor_herd_scene_models_object_163, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_190(&meteor_herd_scene_models_object_162, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_191(&meteor_herd_scene_models_object_161, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_192(&meteor_herd_scene_models_object_04, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_193(&meteor_herd_scene_models_object_160, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_194(&meteor_herd_scene_models_object_03, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_195(&meteor_herd_scene_models_object_159, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_196(&meteor_herd_scene_models_object_02, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_197(&meteor_herd_scene_models_object_01, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_198(&meteor_herd_scene_models_object_81, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_199(&meteor_herd_scene_models_object_82, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_200(&meteor_herd_scene_models_object_83, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_201(&meteor_herd_scene_models_object_84, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_202(&meteor_herd_scene_models_object_85, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_203(&meteor_herd_scene_models_object_86, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_204(&meteor_herd_scene_models_object_87, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_205(&meteor_herd_scene_models_object_273, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_206(&meteor_herd_scene_models_object_274, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_207(&meteor_herd_scene_models_object_275, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_208(&meteor_herd_scene_models_object_88, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_209(&meteor_herd_scene_models_object_89, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_210(&meteor_herd_scene_models_object_276, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_211(&meteor_herd_scene_models_object_277, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_212(&meteor_herd_scene_models_object_278, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_213(&meteor_herd_scene_models_object_279, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_214(&meteor_herd_scene_models_object_280, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_215(&meteor_herd_scene_models_object_90, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_216(&meteor_herd_scene_models_object_281, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_217(&meteor_herd_scene_models_object_282, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_218(&meteor_herd_scene_models_object_283, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_219(&meteor_herd_scene_models_object_284, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_220(&meteor_herd_scene_models_object_285, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_221(&meteor_herd_scene_models_object_286, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_222(&meteor_herd_scene_models_object_287, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_223(&meteor_herd_scene_models_object_91, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_224(&meteor_herd_scene_models_object_288, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_225(&meteor_herd_scene_models_object_92, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_226(&meteor_herd_scene_models_object_93, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_227(&meteor_herd_scene_models_object_94, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_228(&meteor_herd_scene_models_object_289, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_229(&meteor_herd_scene_models_object_290, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_230(&meteor_herd_scene_models_object_291, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_231(&meteor_herd_scene_models_object_95, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_232(&meteor_herd_scene_models_object_96, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_233(&meteor_herd_scene_models_object_292, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_234(&meteor_herd_scene_models_object_293, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_235(&meteor_herd_scene_models_object_97, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_236(&meteor_herd_scene_models_object_98, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_237(&meteor_herd_scene_models_object_294, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_238(&meteor_herd_scene_models_object_295, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_239(&meteor_herd_scene_models_object_296, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_240(&meteor_herd_scene_models_object_99, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_241(&meteor_herd_scene_models_object_297, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_242(&meteor_herd_scene_models_object_298, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_243(&meteor_herd_scene_models_object_299, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_244(&meteor_herd_scene_models_object_100, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_245(&meteor_herd_scene_models_object_101, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_246(&meteor_herd_scene_models_object_102, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_247(&meteor_herd_scene_models_object_103, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_248(&meteor_herd_scene_models_object_300, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_249(&meteor_herd_scene_models_object_301, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_250(&meteor_herd_scene_models_object_302, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_251(&meteor_herd_scene_models_object_104, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_252(&meteor_herd_scene_models_object_105, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_253(&meteor_herd_scene_models_object_303, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_254(&meteor_herd_scene_models_object_304, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_255(&meteor_herd_scene_models_object_305, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_256(&meteor_herd_scene_models_object_106, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_257(&meteor_herd_scene_models_object_107, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_258(&meteor_herd_scene_models_object_108, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_259(&meteor_herd_scene_models_object_109, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_260(&meteor_herd_scene_models_object_110, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_261(&meteor_herd_scene_models_object_306, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_262(&meteor_herd_scene_models_object_111, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_263(&meteor_herd_scene_models_object_112, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_264(&meteor_herd_scene_models_object_113, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_265(&meteor_herd_scene_models_object_114, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_266(&meteor_herd_scene_models_object_115, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_267(&meteor_herd_scene_models_object_116, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_268(&meteor_herd_scene_models_object_117, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_269(&meteor_herd_scene_models_object_118, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_270(&meteor_herd_scene_models_object_119, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_271(&meteor_herd_scene_models_object_120, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_272(&meteor_herd_scene_models_object_121, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_273(&meteor_herd_scene_models_object_307, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_274(&meteor_herd_scene_models_object_308, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_275(&meteor_herd_scene_models_object_309, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_276(&meteor_herd_scene_models_object_122, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_277(&meteor_herd_scene_models_object_123, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_278(&meteor_herd_scene_models_object_124, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_279(&meteor_herd_scene_models_object_310, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_280(&meteor_herd_scene_models_object_311, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_281(&meteor_herd_scene_models_object_312, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_282(&meteor_herd_scene_models_object_125, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_283(&meteor_herd_scene_models_object_126, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_284(&meteor_herd_scene_models_object_127, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_285(&meteor_herd_scene_models_object_128, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_286(&meteor_herd_scene_models_object_129, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_287(&meteor_herd_scene_models_object_130, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_288(&meteor_herd_scene_models_object_131, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_289(&meteor_herd_scene_models_object_132, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_290(&meteor_herd_scene_models_object_133, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_291(&meteor_herd_scene_models_object_313, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_292(&meteor_herd_scene_models_object_314, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_293(&meteor_herd_scene_models_object_134, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_294(&meteor_herd_scene_models_object_315, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_295(&meteor_herd_scene_models_object_316, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_296(&meteor_herd_scene_models_object_317, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_297(&meteor_herd_scene_models_object_318, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_298(&meteor_herd_scene_models_object_319, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_299(&meteor_herd_scene_models_object_135, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_300(&meteor_herd_scene_models_object_320, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_301(&meteor_herd_scene_models_object_321, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_302(&meteor_herd_scene_models_object_136, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_303(&meteor_herd_scene_models_object_322, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_304(&meteor_herd_scene_models_object_137, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_305(&meteor_herd_scene_models_object_138, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_306(&meteor_herd_scene_models_object_323, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_307(&meteor_herd_scene_models_object_324, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_308(&meteor_herd_scene_models_object_325, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_309(&meteor_herd_scene_models_object_326, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_310(&meteor_herd_scene_models_object_327, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_311(&meteor_herd_scene_models_object_328, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_312(&meteor_herd_scene_models_object_329, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_313(&meteor_herd_scene_models_object_139, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_314(&meteor_herd_scene_models_object_330, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_315(&meteor_herd_scene_models_object_331, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_316(&meteor_herd_scene_models_object_332, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_317(&meteor_herd_scene_models_object_140, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_318(&meteor_herd_scene_models_object_141, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_319(&meteor_herd_scene_models_object_333, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_320(&meteor_herd_scene_models_object_334, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_321(&meteor_herd_scene_models_object_335, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_322(&meteor_herd_scene_models_object_142, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_323(&meteor_herd_scene_models_object_143, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_324(&meteor_herd_scene_models_object_144, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_325(&meteor_herd_scene_models_object_145, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_326(&meteor_herd_scene_models_object_336, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_327(&meteor_herd_scene_models_object_337, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_328(&meteor_herd_scene_models_object_338, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_329(&meteor_herd_scene_models_object_339, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_330(&meteor_herd_scene_models_object_340, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_331(&meteor_herd_scene_models_object_341, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_332(&meteor_herd_scene_models_object_342, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_333(&meteor_herd_scene_models_object_146, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_334(&meteor_herd_scene_models_object_147, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_335(&meteor_herd_scene_models_object_148, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_336(&meteor_herd_scene_models_object_149, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_337(&meteor_herd_scene_models_object_150, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_338(&meteor_herd_scene_models_object_151, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_339(&meteor_herd_scene_models_object_152, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_340(&meteor_herd_scene_models_object_153, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_341(&meteor_herd_scene_models_object_154, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_342(&meteor_herd_scene_models_object_155, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_343(&meteor_herd_scene_models_object_156, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_344(&meteor_herd_scene_models_object_157, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_345(&meteor_herd_scene_models_object_343, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_346(&meteor_herd_scene_models_object_344, NULL) },
    { meteor_herd_land_tables_land_entries_01_fields_347(&meteor_herd_scene_models_object_345, NULL) },
};

char meteor_herd_land_tables_landtx32_name[9] __attribute__((aligned(4))) = "landtx32";

OBJ_LANDTABLE meteor_herd_land_tables_land_table_01 = {
#include "assets/stg32D/meteor_herd_land_tables_land_table_01.inc"
    meteor_herd_land_tables_land_table_01_fields_0(meteor_herd_land_tables_land_entries_01, NULL, meteor_herd_land_tables_landtx32_name, &meteor_herd_scene_models_texture_list)
};
OBJ_LANDENTRY meteor_herd_land_tables_land_entries_02[51] __attribute__((aligned(8))) = {
#include "assets/stg32D/meteor_herd_land_tables_land_entries_02.inc"
    { meteor_herd_land_tables_land_entries_02_fields_0(&meteor_herd_r_l_chunk_models_object_48, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_1(&meteor_herd_r_l_chunk_models_object_47, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_2(&meteor_herd_r_l_chunk_models_object_46, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_3(&meteor_herd_r_l_chunk_models_object_45, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_4(&meteor_herd_r_l_chunk_models_object_44, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_5(&meteor_herd_r_l_chunk_models_object_43, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_6(&meteor_herd_r_l_chunk_models_object_42, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_7(&meteor_herd_r_l_chunk_models_object_41, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_8(&meteor_herd_r_l_chunk_models_object_40, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_9(&meteor_herd_r_l_chunk_models_object_39, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_10(&meteor_herd_r_l_chunk_models_object_38, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_11(&meteor_herd_r_l_chunk_models_object_37, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_12(&meteor_herd_r_l_chunk_models_object_36, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_13(&meteor_herd_r_l_chunk_models_object_35, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_14(&meteor_herd_r_l_chunk_models_object_34, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_15(&meteor_herd_r_l_chunk_models_object_33, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_16(&meteor_herd_r_l_chunk_models_object_32, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_17(&meteor_herd_r_l_chunk_models_object_31, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_18(&meteor_herd_r_l_chunk_models_object_30, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_19(&meteor_herd_r_l_chunk_models_object_29, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_20(&meteor_herd_r_l_chunk_models_object_28, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_21(&meteor_herd_r_l_chunk_models_object_27, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_22(&meteor_herd_r_l_chunk_models_object_26, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_23(&meteor_herd_r_l_chunk_models_object_25, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_24(&meteor_herd_r_l_chunk_models_object_24, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_25(&meteor_herd_r_l_chunk_models_object_23, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_26(&meteor_herd_r_l_chunk_models_object_22, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_27(&meteor_herd_r_l_chunk_models_object_21, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_28(&meteor_herd_r_l_chunk_models_object_20, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_29(&meteor_herd_r_l_chunk_models_object_19, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_30(&meteor_herd_r_l_chunk_models_object_18, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_31(&meteor_herd_r_l_chunk_models_object_17, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_32(&meteor_herd_r_l_chunk_models_object_16, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_33(&meteor_herd_r_l_chunk_models_object_15, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_34(&meteor_herd_r_l_chunk_models_object_14, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_35(&meteor_herd_r_l_chunk_models_object_13, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_36(&meteor_herd_r_l_chunk_models_object_12, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_37(&meteor_herd_r_l_chunk_models_object_11, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_38(&meteor_herd_r_l_chunk_models_object_10, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_39(&meteor_herd_r_l_chunk_models_object_09, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_40(&meteor_herd_r_l_chunk_models_object_08, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_41(&meteor_herd_r_l_chunk_models_object_07, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_42(&meteor_herd_r_l_chunk_models_object_06, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_43(&meteor_herd_r_l_chunk_models_object_05, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_44(&meteor_herd_r_l_chunk_models_object_04, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_45(&meteor_herd_r_l_chunk_models_object_03, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_46(&meteor_herd_r_l_chunk_models_object_02, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_47(&meteor_herd_r_l_chunk_models_object_51, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_48(&meteor_herd_r_l_chunk_models_object_50, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_49(&meteor_herd_r_l_chunk_models_object_49, NULL) },
    { meteor_herd_land_tables_land_entries_02_fields_50(&meteor_herd_r_l_chunk_models_object_01, NULL) },
};

char meteor_herd_land_tables_landtx32_ma_name[12] __attribute__((aligned(4))) = "landtx32_ma";

OBJ_LANDTABLE meteor_herd_land_tables_land_table_02 = {
#include "assets/stg32D/meteor_herd_land_tables_land_table_02.inc"
    meteor_herd_land_tables_land_table_02_fields_0(meteor_herd_land_tables_land_entries_02, NULL, meteor_herd_land_tables_landtx32_ma_name, &Landtx32MaTextures)
};
OBJ_LANDENTRY meteor_herd_land_tables_land_entries_03[3] __attribute__((aligned(8))) = {
#include "assets/stg32D/meteor_herd_land_tables_land_entries_03.inc"
    { meteor_herd_land_tables_land_entries_03_fields_0(&meteor_herd_land_tables_object_03, NULL) },
    { meteor_herd_land_tables_land_entries_03_fields_1(&meteor_herd_land_tables_object_02, NULL) },
    { meteor_herd_land_tables_land_entries_03_fields_2(&meteor_herd_land_tables_object_01, NULL) },
};

char meteor_herd_land_tables_landtx32_tani_name[14] __attribute__((aligned(4))) = "landtx32_tani";

OBJ_LANDTABLE meteor_herd_land_tables_land_table_03 = {
#include "assets/stg32D/meteor_herd_land_tables_land_table_03.inc"
    meteor_herd_land_tables_land_table_03_fields_0(meteor_herd_land_tables_land_entries_03, NULL, meteor_herd_land_tables_landtx32_tani_name, &meteor_herd_land_tables_texture_list)
};

#include "samt/ninja/gjmodel.h"

size_assert(OBJ_LANDENTRY, 32);

OBJ_LANDENTRY meteor_herd_land_tables_land_entries_04[17] = {
#include "assets/stg32D/meteor_herd_land_tables_land_entries_04.inc"
    { meteor_herd_land_tables_land_entries_04_fields_0(&meteor_herd_land_tables_object_08, NULL) },
    { meteor_herd_land_tables_land_entries_04_fields_1(&meteor_herd_land_tables_object_20, NULL) },
    { meteor_herd_land_tables_land_entries_04_fields_2(&meteor_herd_land_tables_object_19, NULL) },
    { meteor_herd_land_tables_land_entries_04_fields_3(&meteor_herd_land_tables_object_18, NULL) },
    { meteor_herd_land_tables_land_entries_04_fields_4(&meteor_herd_land_tables_object_07, NULL) },
    { meteor_herd_land_tables_land_entries_04_fields_5(&meteor_herd_land_tables_object_17, NULL) },
    { meteor_herd_land_tables_land_entries_04_fields_6(&meteor_herd_land_tables_object_16, NULL) },
    { meteor_herd_land_tables_land_entries_04_fields_7(&meteor_herd_land_tables_object_15, NULL) },
    { meteor_herd_land_tables_land_entries_04_fields_8(&meteor_herd_land_tables_object_06, NULL) },
    { meteor_herd_land_tables_land_entries_04_fields_9(&meteor_herd_land_tables_object_14, NULL) },
    { meteor_herd_land_tables_land_entries_04_fields_10(&meteor_herd_land_tables_object_13, NULL) },
    { meteor_herd_land_tables_land_entries_04_fields_11(&meteor_herd_land_tables_object_12, NULL) },
    { meteor_herd_land_tables_land_entries_04_fields_12(&meteor_herd_land_tables_object_05, NULL) },
    { meteor_herd_land_tables_land_entries_04_fields_13(&meteor_herd_land_tables_object_11, NULL) },
    { meteor_herd_land_tables_land_entries_04_fields_14(&meteor_herd_land_tables_object_10, NULL) },
    { meteor_herd_land_tables_land_entries_04_fields_15(&meteor_herd_land_tables_object_09, NULL) },
    { meteor_herd_land_tables_land_entries_04_fields_16(&meteor_herd_land_tables_object_04, NULL) },
};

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char meteor_herd_landtx32_uv_name[12];

char meteor_herd_landtx32_uv_name[12] __attribute__((aligned(4))) = "landtx32_uv";

extern OBJ_LANDENTRY meteor_herd_land_tables_land_entries_04[17];
extern NJS_TEXLIST Landtx32UvTextures;

OBJ_LANDTABLE meteor_herd_scene_land_table = {
#include "assets/stg32D/meteor_herd_scene_land_table.inc"
    meteor_herd_scene_land_table_fields_0(meteor_herd_land_tables_land_entries_04, NULL, meteor_herd_landtx32_uv_name, &Landtx32UvTextures)
};
