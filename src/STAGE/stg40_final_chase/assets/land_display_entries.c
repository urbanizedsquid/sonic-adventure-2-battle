#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/land.h"

size_assert(OBJ_LANDENTRY, 32);

extern NJS_CNK_OBJECT final_chase_scene_object_185;
extern NJS_CNK_OBJECT final_chase_scene_object_184;
extern NJS_CNK_OBJECT final_chase_scene_object_183;
extern NJS_CNK_OBJECT final_chase_scene_object_182;
extern NJS_CNK_OBJECT final_chase_scene_object_181;
extern NJS_CNK_OBJECT final_chase_scene_object_180;
extern NJS_CNK_OBJECT final_chase_scene_object_179;
extern NJS_CNK_OBJECT final_chase_scene_object_178;
extern NJS_CNK_OBJECT final_chase_scene_object_177;
extern NJS_CNK_OBJECT final_chase_scene_object_176;
extern NJS_CNK_OBJECT final_chase_scene_object_175;
extern NJS_CNK_OBJECT final_chase_scene_object_174;
extern NJS_CNK_OBJECT final_chase_scene_object_173;
extern NJS_CNK_OBJECT final_chase_scene_object_28;
extern NJS_CNK_OBJECT final_chase_scene_object_172;
extern NJS_CNK_OBJECT final_chase_scene_object_27;
extern NJS_CNK_OBJECT final_chase_scene_object_171;
extern NJS_CNK_OBJECT final_chase_scene_object_170;
extern NJS_CNK_OBJECT final_chase_scene_object_169;
extern NJS_CNK_OBJECT final_chase_scene_object_168;
extern NJS_CNK_OBJECT final_chase_scene_object_167;
extern NJS_CNK_OBJECT final_chase_scene_object_166;
extern NJS_CNK_OBJECT final_chase_scene_object_165;
extern NJS_CNK_OBJECT final_chase_scene_object_164;
extern NJS_CNK_OBJECT final_chase_scene_object_163;
extern NJS_CNK_OBJECT final_chase_scene_object_162;
extern NJS_CNK_OBJECT final_chase_scene_object_161;
extern NJS_CNK_OBJECT final_chase_scene_object_160;
extern NJS_CNK_OBJECT final_chase_scene_object_159;
extern NJS_CNK_OBJECT final_chase_scene_object_158;
extern NJS_CNK_OBJECT final_chase_scene_object_157;
extern NJS_CNK_OBJECT final_chase_scene_object_156;
extern NJS_CNK_OBJECT final_chase_scene_object_155;
extern NJS_CNK_OBJECT final_chase_scene_object_154;
extern NJS_CNK_OBJECT final_chase_scene_object_153;
extern NJS_CNK_OBJECT final_chase_scene_object_152;
extern NJS_CNK_OBJECT final_chase_scene_object_151;
extern NJS_CNK_OBJECT final_chase_scene_object_150;
extern NJS_CNK_OBJECT final_chase_scene_object_26;
extern NJS_CNK_OBJECT final_chase_scene_object_149;
extern NJS_CNK_OBJECT final_chase_scene_object_148;
extern NJS_CNK_OBJECT final_chase_scene_object_147;
extern NJS_CNK_OBJECT final_chase_scene_object_25;
extern NJS_CNK_OBJECT final_chase_scene_object_146;
extern NJS_CNK_OBJECT final_chase_scene_object_145;
extern NJS_CNK_OBJECT final_chase_scene_object_144;
extern NJS_CNK_OBJECT final_chase_scene_object_143;
extern NJS_CNK_OBJECT final_chase_scene_object_142;
extern NJS_CNK_OBJECT final_chase_scene_object_141;
extern NJS_CNK_OBJECT final_chase_scene_object_140;
extern NJS_CNK_OBJECT final_chase_scene_object_139;
extern NJS_CNK_OBJECT final_chase_scene_object_24;
extern NJS_CNK_OBJECT final_chase_scene_object_23;
extern NJS_CNK_OBJECT final_chase_scene_object_22;
extern NJS_CNK_OBJECT final_chase_scene_object_138;
extern NJS_CNK_OBJECT final_chase_scene_object_137;
extern NJS_CNK_OBJECT final_chase_scene_object_136;
extern NJS_CNK_OBJECT final_chase_scene_object_135;
extern NJS_CNK_OBJECT final_chase_scene_object_134;
extern NJS_CNK_OBJECT final_chase_scene_object_133;
extern NJS_CNK_OBJECT final_chase_scene_object_132;
extern NJS_CNK_OBJECT final_chase_scene_object_131;
extern NJS_CNK_OBJECT final_chase_scene_object_21;
extern NJS_CNK_OBJECT final_chase_scene_object_20;
extern NJS_CNK_OBJECT final_chase_scene_object_130;
extern NJS_CNK_OBJECT final_chase_scene_object_129;
extern NJS_CNK_OBJECT final_chase_scene_object_128;
extern NJS_CNK_OBJECT final_chase_scene_object_127;
extern NJS_CNK_OBJECT final_chase_scene_object_126;
extern NJS_CNK_OBJECT final_chase_scene_object_125;
extern NJS_CNK_OBJECT final_chase_scene_object_124;
extern NJS_CNK_OBJECT final_chase_scene_object_19;
extern NJS_CNK_OBJECT final_chase_scene_object_123;
extern NJS_CNK_OBJECT final_chase_scene_object_18;
extern NJS_CNK_OBJECT final_chase_scene_object_17;
extern NJS_CNK_OBJECT final_chase_scene_object_122;
extern NJS_CNK_OBJECT final_chase_scene_object_121;
extern NJS_CNK_OBJECT final_chase_scene_object_120;
extern NJS_CNK_OBJECT final_chase_scene_object_16;
extern NJS_CNK_OBJECT final_chase_scene_object_119;
extern NJS_CNK_OBJECT final_chase_scene_object_118;
extern NJS_CNK_OBJECT final_chase_scene_object_117;
extern NJS_CNK_OBJECT final_chase_scene_object_116;
extern NJS_CNK_OBJECT final_chase_scene_object_115;
extern NJS_CNK_OBJECT final_chase_scene_object_114;
extern NJS_CNK_OBJECT final_chase_scene_object_113;
extern NJS_CNK_OBJECT final_chase_scene_object_112;
extern NJS_CNK_OBJECT final_chase_scene_object_111;
extern NJS_CNK_OBJECT final_chase_scene_object_110;
extern NJS_CNK_OBJECT final_chase_scene_object_109;
extern NJS_CNK_OBJECT final_chase_scene_object_108;
extern NJS_CNK_OBJECT final_chase_scene_object_107;
extern NJS_CNK_OBJECT final_chase_scene_object_106;
extern NJS_CNK_OBJECT final_chase_scene_object_105;
extern NJS_CNK_OBJECT final_chase_scene_object_104;
extern NJS_CNK_OBJECT final_chase_scene_object_103;
extern NJS_CNK_OBJECT final_chase_scene_object_102;
extern NJS_CNK_OBJECT final_chase_scene_object_101;
extern NJS_CNK_OBJECT final_chase_scene_object_100;
extern NJS_CNK_OBJECT final_chase_scene_object_99;
extern NJS_CNK_OBJECT final_chase_scene_object_98;
extern NJS_CNK_OBJECT final_chase_scene_object_97;
extern NJS_CNK_OBJECT final_chase_scene_object_96;
extern NJS_CNK_OBJECT final_chase_scene_object_95;
extern NJS_CNK_OBJECT final_chase_scene_object_94;
extern NJS_CNK_OBJECT final_chase_scene_object_15;
extern NJS_CNK_OBJECT final_chase_scene_object_93;
extern NJS_CNK_OBJECT final_chase_scene_object_92;
extern NJS_CNK_OBJECT final_chase_scene_object_91;
extern NJS_CNK_OBJECT final_chase_scene_object_90;
extern NJS_CNK_OBJECT final_chase_scene_object_89;
extern NJS_CNK_OBJECT final_chase_scene_object_88;
extern NJS_CNK_OBJECT final_chase_scene_object_87;
extern NJS_CNK_OBJECT final_chase_scene_object_86;
extern NJS_CNK_OBJECT final_chase_scene_object_85;
extern NJS_CNK_OBJECT final_chase_scene_object_84;
extern NJS_CNK_OBJECT final_chase_scene_object_83;
extern NJS_CNK_OBJECT final_chase_scene_object_82;
extern NJS_CNK_OBJECT final_chase_scene_object_81;
extern NJS_CNK_OBJECT final_chase_scene_object_80;
extern NJS_CNK_OBJECT final_chase_scene_object_14;
extern NJS_CNK_OBJECT final_chase_scene_object_79;
extern NJS_CNK_OBJECT final_chase_scene_object_78;
extern NJS_CNK_OBJECT final_chase_scene_object_77;
extern NJS_CNK_OBJECT final_chase_scene_object_76;
extern NJS_CNK_OBJECT final_chase_scene_object_13;
extern NJS_CNK_OBJECT final_chase_scene_object_75;
extern NJS_CNK_OBJECT final_chase_scene_object_74;
extern NJS_CNK_OBJECT final_chase_scene_object_73;
extern NJS_CNK_OBJECT final_chase_scene_object_72;
extern NJS_CNK_OBJECT final_chase_scene_object_71;
extern NJS_CNK_OBJECT final_chase_scene_object_70;
extern NJS_CNK_OBJECT final_chase_scene_object_69;
extern NJS_CNK_OBJECT final_chase_scene_object_68;
extern NJS_CNK_OBJECT final_chase_scene_object_67;
extern NJS_CNK_OBJECT final_chase_scene_object_66;
extern NJS_CNK_OBJECT final_chase_scene_object_65;
extern NJS_CNK_OBJECT final_chase_scene_object_64;
extern NJS_CNK_OBJECT final_chase_scene_object_63;
extern NJS_CNK_OBJECT final_chase_scene_object_62;
extern NJS_CNK_OBJECT final_chase_scene_object_61;
extern NJS_CNK_OBJECT final_chase_scene_object_60;
extern NJS_CNK_OBJECT final_chase_scene_object_59;
extern NJS_CNK_OBJECT final_chase_scene_object_58;
extern NJS_CNK_OBJECT final_chase_scene_object_57;
extern NJS_CNK_OBJECT final_chase_scene_object_56;
extern NJS_CNK_OBJECT final_chase_scene_object_55;
extern NJS_CNK_OBJECT final_chase_scene_object_54;
extern NJS_CNK_OBJECT final_chase_scene_object_53;
extern NJS_CNK_OBJECT final_chase_scene_object_52;
extern NJS_CNK_OBJECT final_chase_scene_object_51;
extern NJS_CNK_OBJECT final_chase_scene_object_50;
extern NJS_CNK_OBJECT final_chase_scene_object_49;
extern NJS_CNK_OBJECT final_chase_scene_object_48;
extern NJS_CNK_OBJECT final_chase_scene_object_47;
extern NJS_CNK_OBJECT final_chase_scene_object_46;
extern NJS_CNK_OBJECT final_chase_scene_object_45;
extern NJS_CNK_OBJECT final_chase_scene_object_44;
extern NJS_CNK_OBJECT final_chase_scene_object_43;
extern NJS_CNK_OBJECT final_chase_scene_object_42;
extern NJS_CNK_OBJECT final_chase_scene_object_41;
extern NJS_CNK_OBJECT final_chase_scene_object_12;
extern NJS_CNK_OBJECT final_chase_scene_object_40;
extern NJS_CNK_OBJECT final_chase_scene_object_11;
extern NJS_CNK_OBJECT final_chase_scene_object_10;
extern NJS_CNK_OBJECT final_chase_scene_object_39;
extern NJS_CNK_OBJECT final_chase_scene_object_38;
extern NJS_CNK_OBJECT final_chase_scene_object_09;
extern NJS_CNK_OBJECT final_chase_scene_object_37;
extern NJS_CNK_OBJECT final_chase_scene_object_36;
extern NJS_CNK_OBJECT final_chase_scene_object_35;
extern NJS_CNK_OBJECT final_chase_scene_object_34;
extern NJS_CNK_OBJECT final_chase_scene_object_33;
extern NJS_CNK_OBJECT final_chase_scene_object_32;
extern NJS_CNK_OBJECT final_chase_scene_object_08_01;
extern NJS_CNK_OBJECT final_chase_scene_object_07_01;
extern NJS_CNK_OBJECT final_chase_scene_object_06_01;
extern NJS_CNK_OBJECT final_chase_scene_object_31;
extern NJS_CNK_OBJECT final_chase_scene_object_30;
extern NJS_CNK_OBJECT final_chase_scene_object_29;
extern NJS_CNK_OBJECT final_chase_scene_object_05_01;
extern NJS_CNK_OBJECT final_chase_scene_object_04_01;
extern NJS_CNK_OBJECT final_chase_scene_object_03_01;
extern NJS_CNK_OBJECT final_chase_scene_object_02_01;
extern NJS_CNK_OBJECT final_chase_scene_object_01_01;

OBJ_LANDENTRY final_chase_land_display_entries_land_entries[185] = {
#include "assets/stg40D/final_chase_land_display_entries_land_entries.inc"
    { final_chase_land_display_entries_land_entries_fields_0(&final_chase_scene_object_185, NULL) },
    { final_chase_land_display_entries_land_entries_fields_1(&final_chase_scene_object_184, NULL) },
    { final_chase_land_display_entries_land_entries_fields_2(&final_chase_scene_object_183, NULL) },
    { final_chase_land_display_entries_land_entries_fields_3(&final_chase_scene_object_182, NULL) },
    { final_chase_land_display_entries_land_entries_fields_4(&final_chase_scene_object_181, NULL) },
    { final_chase_land_display_entries_land_entries_fields_5(&final_chase_scene_object_180, NULL) },
    { final_chase_land_display_entries_land_entries_fields_6(&final_chase_scene_object_179, NULL) },
    { final_chase_land_display_entries_land_entries_fields_7(&final_chase_scene_object_178, NULL) },
    { final_chase_land_display_entries_land_entries_fields_8(&final_chase_scene_object_177, NULL) },
    { final_chase_land_display_entries_land_entries_fields_9(&final_chase_scene_object_176, NULL) },
    { final_chase_land_display_entries_land_entries_fields_10(&final_chase_scene_object_175, NULL) },
    { final_chase_land_display_entries_land_entries_fields_11(&final_chase_scene_object_174, NULL) },
    { final_chase_land_display_entries_land_entries_fields_12(&final_chase_scene_object_173, NULL) },
    { final_chase_land_display_entries_land_entries_fields_13(&final_chase_scene_object_28, NULL) },
    { final_chase_land_display_entries_land_entries_fields_14(&final_chase_scene_object_172, NULL) },
    { final_chase_land_display_entries_land_entries_fields_15(&final_chase_scene_object_27, NULL) },
    { final_chase_land_display_entries_land_entries_fields_16(&final_chase_scene_object_171, NULL) },
    { final_chase_land_display_entries_land_entries_fields_17(&final_chase_scene_object_170, NULL) },
    { final_chase_land_display_entries_land_entries_fields_18(&final_chase_scene_object_169, NULL) },
    { final_chase_land_display_entries_land_entries_fields_19(&final_chase_scene_object_168, NULL) },
    { final_chase_land_display_entries_land_entries_fields_20(&final_chase_scene_object_167, NULL) },
    { final_chase_land_display_entries_land_entries_fields_21(&final_chase_scene_object_166, NULL) },
    { final_chase_land_display_entries_land_entries_fields_22(&final_chase_scene_object_165, NULL) },
    { final_chase_land_display_entries_land_entries_fields_23(&final_chase_scene_object_164, NULL) },
    { final_chase_land_display_entries_land_entries_fields_24(&final_chase_scene_object_163, NULL) },
    { final_chase_land_display_entries_land_entries_fields_25(&final_chase_scene_object_162, NULL) },
    { final_chase_land_display_entries_land_entries_fields_26(&final_chase_scene_object_161, NULL) },
    { final_chase_land_display_entries_land_entries_fields_27(&final_chase_scene_object_160, NULL) },
    { final_chase_land_display_entries_land_entries_fields_28(&final_chase_scene_object_159, NULL) },
    { final_chase_land_display_entries_land_entries_fields_29(&final_chase_scene_object_158, NULL) },
    { final_chase_land_display_entries_land_entries_fields_30(&final_chase_scene_object_157, NULL) },
    { final_chase_land_display_entries_land_entries_fields_31(&final_chase_scene_object_156, NULL) },
    { final_chase_land_display_entries_land_entries_fields_32(&final_chase_scene_object_155, NULL) },
    { final_chase_land_display_entries_land_entries_fields_33(&final_chase_scene_object_154, NULL) },
    { final_chase_land_display_entries_land_entries_fields_34(&final_chase_scene_object_153, NULL) },
    { final_chase_land_display_entries_land_entries_fields_35(&final_chase_scene_object_152, NULL) },
    { final_chase_land_display_entries_land_entries_fields_36(&final_chase_scene_object_151, NULL) },
    { final_chase_land_display_entries_land_entries_fields_37(&final_chase_scene_object_150, NULL) },
    { final_chase_land_display_entries_land_entries_fields_38(&final_chase_scene_object_26, NULL) },
    { final_chase_land_display_entries_land_entries_fields_39(&final_chase_scene_object_149, NULL) },
    { final_chase_land_display_entries_land_entries_fields_40(&final_chase_scene_object_148, NULL) },
    { final_chase_land_display_entries_land_entries_fields_41(&final_chase_scene_object_147, NULL) },
    { final_chase_land_display_entries_land_entries_fields_42(&final_chase_scene_object_25, NULL) },
    { final_chase_land_display_entries_land_entries_fields_43(&final_chase_scene_object_146, NULL) },
    { final_chase_land_display_entries_land_entries_fields_44(&final_chase_scene_object_145, NULL) },
    { final_chase_land_display_entries_land_entries_fields_45(&final_chase_scene_object_144, NULL) },
    { final_chase_land_display_entries_land_entries_fields_46(&final_chase_scene_object_143, NULL) },
    { final_chase_land_display_entries_land_entries_fields_47(&final_chase_scene_object_142, NULL) },
    { final_chase_land_display_entries_land_entries_fields_48(&final_chase_scene_object_141, NULL) },
    { final_chase_land_display_entries_land_entries_fields_49(&final_chase_scene_object_140, NULL) },
    { final_chase_land_display_entries_land_entries_fields_50(&final_chase_scene_object_139, NULL) },
    { final_chase_land_display_entries_land_entries_fields_51(&final_chase_scene_object_24, NULL) },
    { final_chase_land_display_entries_land_entries_fields_52(&final_chase_scene_object_23, NULL) },
    { final_chase_land_display_entries_land_entries_fields_53(&final_chase_scene_object_22, NULL) },
    { final_chase_land_display_entries_land_entries_fields_54(&final_chase_scene_object_138, NULL) },
    { final_chase_land_display_entries_land_entries_fields_55(&final_chase_scene_object_137, NULL) },
    { final_chase_land_display_entries_land_entries_fields_56(&final_chase_scene_object_136, NULL) },
    { final_chase_land_display_entries_land_entries_fields_57(&final_chase_scene_object_135, NULL) },
    { final_chase_land_display_entries_land_entries_fields_58(&final_chase_scene_object_134, NULL) },
    { final_chase_land_display_entries_land_entries_fields_59(&final_chase_scene_object_133, NULL) },
    { final_chase_land_display_entries_land_entries_fields_60(&final_chase_scene_object_132, NULL) },
    { final_chase_land_display_entries_land_entries_fields_61(&final_chase_scene_object_131, NULL) },
    { final_chase_land_display_entries_land_entries_fields_62(&final_chase_scene_object_21, NULL) },
    { final_chase_land_display_entries_land_entries_fields_63(&final_chase_scene_object_20, NULL) },
    { final_chase_land_display_entries_land_entries_fields_64(&final_chase_scene_object_130, NULL) },
    { final_chase_land_display_entries_land_entries_fields_65(&final_chase_scene_object_129, NULL) },
    { final_chase_land_display_entries_land_entries_fields_66(&final_chase_scene_object_128, NULL) },
    { final_chase_land_display_entries_land_entries_fields_67(&final_chase_scene_object_127, NULL) },
    { final_chase_land_display_entries_land_entries_fields_68(&final_chase_scene_object_126, NULL) },
    { final_chase_land_display_entries_land_entries_fields_69(&final_chase_scene_object_125, NULL) },
    { final_chase_land_display_entries_land_entries_fields_70(&final_chase_scene_object_124, NULL) },
    { final_chase_land_display_entries_land_entries_fields_71(&final_chase_scene_object_19, NULL) },
    { final_chase_land_display_entries_land_entries_fields_72(&final_chase_scene_object_123, NULL) },
    { final_chase_land_display_entries_land_entries_fields_73(&final_chase_scene_object_18, NULL) },
    { final_chase_land_display_entries_land_entries_fields_74(&final_chase_scene_object_17, NULL) },
    { final_chase_land_display_entries_land_entries_fields_75(&final_chase_scene_object_122, NULL) },
    { final_chase_land_display_entries_land_entries_fields_76(&final_chase_scene_object_121, NULL) },
    { final_chase_land_display_entries_land_entries_fields_77(&final_chase_scene_object_120, NULL) },
    { final_chase_land_display_entries_land_entries_fields_78(&final_chase_scene_object_16, NULL) },
    { final_chase_land_display_entries_land_entries_fields_79(&final_chase_scene_object_119, NULL) },
    { final_chase_land_display_entries_land_entries_fields_80(&final_chase_scene_object_118, NULL) },
    { final_chase_land_display_entries_land_entries_fields_81(&final_chase_scene_object_117, NULL) },
    { final_chase_land_display_entries_land_entries_fields_82(&final_chase_scene_object_116, NULL) },
    { final_chase_land_display_entries_land_entries_fields_83(&final_chase_scene_object_115, NULL) },
    { final_chase_land_display_entries_land_entries_fields_84(&final_chase_scene_object_114, NULL) },
    { final_chase_land_display_entries_land_entries_fields_85(&final_chase_scene_object_113, NULL) },
    { final_chase_land_display_entries_land_entries_fields_86(&final_chase_scene_object_112, NULL) },
    { final_chase_land_display_entries_land_entries_fields_87(&final_chase_scene_object_111, NULL) },
    { final_chase_land_display_entries_land_entries_fields_88(&final_chase_scene_object_110, NULL) },
    { final_chase_land_display_entries_land_entries_fields_89(&final_chase_scene_object_109, NULL) },
    { final_chase_land_display_entries_land_entries_fields_90(&final_chase_scene_object_108, NULL) },
    { final_chase_land_display_entries_land_entries_fields_91(&final_chase_scene_object_107, NULL) },
    { final_chase_land_display_entries_land_entries_fields_92(&final_chase_scene_object_106, NULL) },
    { final_chase_land_display_entries_land_entries_fields_93(&final_chase_scene_object_105, NULL) },
    { final_chase_land_display_entries_land_entries_fields_94(&final_chase_scene_object_104, NULL) },
    { final_chase_land_display_entries_land_entries_fields_95(&final_chase_scene_object_103, NULL) },
    { final_chase_land_display_entries_land_entries_fields_96(&final_chase_scene_object_102, NULL) },
    { final_chase_land_display_entries_land_entries_fields_97(&final_chase_scene_object_101, NULL) },
    { final_chase_land_display_entries_land_entries_fields_98(&final_chase_scene_object_100, NULL) },
    { final_chase_land_display_entries_land_entries_fields_99(&final_chase_scene_object_99, NULL) },
    { final_chase_land_display_entries_land_entries_fields_100(&final_chase_scene_object_98, NULL) },
    { final_chase_land_display_entries_land_entries_fields_101(&final_chase_scene_object_97, NULL) },
    { final_chase_land_display_entries_land_entries_fields_102(&final_chase_scene_object_96, NULL) },
    { final_chase_land_display_entries_land_entries_fields_103(&final_chase_scene_object_95, NULL) },
    { final_chase_land_display_entries_land_entries_fields_104(&final_chase_scene_object_94, NULL) },
    { final_chase_land_display_entries_land_entries_fields_105(&final_chase_scene_object_15, NULL) },
    { final_chase_land_display_entries_land_entries_fields_106(&final_chase_scene_object_93, NULL) },
    { final_chase_land_display_entries_land_entries_fields_107(&final_chase_scene_object_92, NULL) },
    { final_chase_land_display_entries_land_entries_fields_108(&final_chase_scene_object_91, NULL) },
    { final_chase_land_display_entries_land_entries_fields_109(&final_chase_scene_object_90, NULL) },
    { final_chase_land_display_entries_land_entries_fields_110(&final_chase_scene_object_89, NULL) },
    { final_chase_land_display_entries_land_entries_fields_111(&final_chase_scene_object_88, NULL) },
    { final_chase_land_display_entries_land_entries_fields_112(&final_chase_scene_object_87, NULL) },
    { final_chase_land_display_entries_land_entries_fields_113(&final_chase_scene_object_86, NULL) },
    { final_chase_land_display_entries_land_entries_fields_114(&final_chase_scene_object_85, NULL) },
    { final_chase_land_display_entries_land_entries_fields_115(&final_chase_scene_object_84, NULL) },
    { final_chase_land_display_entries_land_entries_fields_116(&final_chase_scene_object_83, NULL) },
    { final_chase_land_display_entries_land_entries_fields_117(&final_chase_scene_object_82, NULL) },
    { final_chase_land_display_entries_land_entries_fields_118(&final_chase_scene_object_81, NULL) },
    { final_chase_land_display_entries_land_entries_fields_119(&final_chase_scene_object_80, NULL) },
    { final_chase_land_display_entries_land_entries_fields_120(&final_chase_scene_object_14, NULL) },
    { final_chase_land_display_entries_land_entries_fields_121(&final_chase_scene_object_79, NULL) },
    { final_chase_land_display_entries_land_entries_fields_122(&final_chase_scene_object_78, NULL) },
    { final_chase_land_display_entries_land_entries_fields_123(&final_chase_scene_object_77, NULL) },
    { final_chase_land_display_entries_land_entries_fields_124(&final_chase_scene_object_76, NULL) },
    { final_chase_land_display_entries_land_entries_fields_125(&final_chase_scene_object_13, NULL) },
    { final_chase_land_display_entries_land_entries_fields_126(&final_chase_scene_object_75, NULL) },
    { final_chase_land_display_entries_land_entries_fields_127(&final_chase_scene_object_74, NULL) },
    { final_chase_land_display_entries_land_entries_fields_128(&final_chase_scene_object_73, NULL) },
    { final_chase_land_display_entries_land_entries_fields_129(&final_chase_scene_object_72, NULL) },
    { final_chase_land_display_entries_land_entries_fields_130(&final_chase_scene_object_71, NULL) },
    { final_chase_land_display_entries_land_entries_fields_131(&final_chase_scene_object_70, NULL) },
    { final_chase_land_display_entries_land_entries_fields_132(&final_chase_scene_object_69, NULL) },
    { final_chase_land_display_entries_land_entries_fields_133(&final_chase_scene_object_68, NULL) },
    { final_chase_land_display_entries_land_entries_fields_134(&final_chase_scene_object_67, NULL) },
    { final_chase_land_display_entries_land_entries_fields_135(&final_chase_scene_object_66, NULL) },
    { final_chase_land_display_entries_land_entries_fields_136(&final_chase_scene_object_65, NULL) },
    { final_chase_land_display_entries_land_entries_fields_137(&final_chase_scene_object_64, NULL) },
    { final_chase_land_display_entries_land_entries_fields_138(&final_chase_scene_object_63, NULL) },
    { final_chase_land_display_entries_land_entries_fields_139(&final_chase_scene_object_62, NULL) },
    { final_chase_land_display_entries_land_entries_fields_140(&final_chase_scene_object_61, NULL) },
    { final_chase_land_display_entries_land_entries_fields_141(&final_chase_scene_object_60, NULL) },
    { final_chase_land_display_entries_land_entries_fields_142(&final_chase_scene_object_59, NULL) },
    { final_chase_land_display_entries_land_entries_fields_143(&final_chase_scene_object_58, NULL) },
    { final_chase_land_display_entries_land_entries_fields_144(&final_chase_scene_object_57, NULL) },
    { final_chase_land_display_entries_land_entries_fields_145(&final_chase_scene_object_56, NULL) },
    { final_chase_land_display_entries_land_entries_fields_146(&final_chase_scene_object_55, NULL) },
    { final_chase_land_display_entries_land_entries_fields_147(&final_chase_scene_object_54, NULL) },
    { final_chase_land_display_entries_land_entries_fields_148(&final_chase_scene_object_53, NULL) },
    { final_chase_land_display_entries_land_entries_fields_149(&final_chase_scene_object_52, NULL) },
    { final_chase_land_display_entries_land_entries_fields_150(&final_chase_scene_object_51, NULL) },
    { final_chase_land_display_entries_land_entries_fields_151(&final_chase_scene_object_50, NULL) },
    { final_chase_land_display_entries_land_entries_fields_152(&final_chase_scene_object_49, NULL) },
    { final_chase_land_display_entries_land_entries_fields_153(&final_chase_scene_object_48, NULL) },
    { final_chase_land_display_entries_land_entries_fields_154(&final_chase_scene_object_47, NULL) },
    { final_chase_land_display_entries_land_entries_fields_155(&final_chase_scene_object_46, NULL) },
    { final_chase_land_display_entries_land_entries_fields_156(&final_chase_scene_object_45, NULL) },
    { final_chase_land_display_entries_land_entries_fields_157(&final_chase_scene_object_44, NULL) },
    { final_chase_land_display_entries_land_entries_fields_158(&final_chase_scene_object_43, NULL) },
    { final_chase_land_display_entries_land_entries_fields_159(&final_chase_scene_object_42, NULL) },
    { final_chase_land_display_entries_land_entries_fields_160(&final_chase_scene_object_41, NULL) },
    { final_chase_land_display_entries_land_entries_fields_161(&final_chase_scene_object_12, NULL) },
    { final_chase_land_display_entries_land_entries_fields_162(&final_chase_scene_object_40, NULL) },
    { final_chase_land_display_entries_land_entries_fields_163(&final_chase_scene_object_11, NULL) },
    { final_chase_land_display_entries_land_entries_fields_164(&final_chase_scene_object_10, NULL) },
    { final_chase_land_display_entries_land_entries_fields_165(&final_chase_scene_object_39, NULL) },
    { final_chase_land_display_entries_land_entries_fields_166(&final_chase_scene_object_38, NULL) },
    { final_chase_land_display_entries_land_entries_fields_167(&final_chase_scene_object_09, NULL) },
    { final_chase_land_display_entries_land_entries_fields_168(&final_chase_scene_object_37, NULL) },
    { final_chase_land_display_entries_land_entries_fields_169(&final_chase_scene_object_36, NULL) },
    { final_chase_land_display_entries_land_entries_fields_170(&final_chase_scene_object_35, NULL) },
    { final_chase_land_display_entries_land_entries_fields_171(&final_chase_scene_object_34, NULL) },
    { final_chase_land_display_entries_land_entries_fields_172(&final_chase_scene_object_33, NULL) },
    { final_chase_land_display_entries_land_entries_fields_173(&final_chase_scene_object_32, NULL) },
    { final_chase_land_display_entries_land_entries_fields_174(&final_chase_scene_object_08_01, NULL) },
    { final_chase_land_display_entries_land_entries_fields_175(&final_chase_scene_object_07_01, NULL) },
    { final_chase_land_display_entries_land_entries_fields_176(&final_chase_scene_object_06_01, NULL) },
    { final_chase_land_display_entries_land_entries_fields_177(&final_chase_scene_object_31, NULL) },
    { final_chase_land_display_entries_land_entries_fields_178(&final_chase_scene_object_30, NULL) },
    { final_chase_land_display_entries_land_entries_fields_179(&final_chase_scene_object_29, NULL) },
    { final_chase_land_display_entries_land_entries_fields_180(&final_chase_scene_object_05_01, NULL) },
    { final_chase_land_display_entries_land_entries_fields_181(&final_chase_scene_object_04_01, NULL) },
    { final_chase_land_display_entries_land_entries_fields_182(&final_chase_scene_object_03_01, NULL) },
    { final_chase_land_display_entries_land_entries_fields_183(&final_chase_scene_object_02_01, NULL) },
    { final_chase_land_display_entries_land_entries_fields_184(&final_chase_scene_object_01_01, NULL) },
};

extern NJS_TEXLIST final_chase_scene_texture_list_01;

char final_chase_land_display_entries_landtx40_uv_name[12] __attribute__((aligned(4))) = "landtx40_uv";

OBJ_LANDTABLE final_chase_land_display_entries_land_table = {
#include "assets/stg40D/final_chase_land_display_entries_land_table.inc"
    final_chase_land_display_entries_land_table_fields_0(final_chase_land_display_entries_land_entries, NULL, final_chase_land_display_entries_landtx40_uv_name, &final_chase_scene_texture_list_01)
};
