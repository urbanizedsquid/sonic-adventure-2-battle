#include "samt/core.h"
#include "samt/sonic/land.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern NJS_TEXLIST crazy_gadget_stage_texture_lists_1;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_1;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_2;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_3;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_4;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_5;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_6;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_7;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_8;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_9;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_10;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_11;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_12;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_13;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_14;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_15;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_16;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_17;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_18;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_19;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_20;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_21;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_22;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_23;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_24;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_25;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_26;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_27;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_28;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_29;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_30;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_31;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_32;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_33;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_34;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_35;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_36;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_37;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_38;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_39;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_40;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_41;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_42;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_43;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_44;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_45;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_46;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_47;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_48;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_49;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_50;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_51;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_52;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_53;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_54;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_55;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_56;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_57;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_58;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_59;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_60;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_61;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_62;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_63;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_64;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_65;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_66;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_67;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_68;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_69;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_70;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_71;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_72;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_73;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_74;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_75;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_76;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_77;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_78;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_79;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_80;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_81;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_82;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_83;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_84;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_85;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_86;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_87;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_88;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_89;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_90;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_91;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_92;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_93;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_94;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_95;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_96;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_97;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_98;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_99;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_100;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_101;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_102;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_103;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_104;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_105;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_106;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_107;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_108;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_109;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_110;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_111;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_112;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_113;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_114;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_115;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_116;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_117;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_118;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_119;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_120;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_121;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_122;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_123;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_124;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_125;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_126;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_127;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_128;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_129;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_130;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_131;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_132;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_133;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_134;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_135;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_136;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_137;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_138;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_139;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_140;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_141;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_142;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_143;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_144;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_145;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_146;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_147;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_148;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_149;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_150;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_151;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_152;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_153;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_154;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_155;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_156;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_157;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_158;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_159;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_160;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_161;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_162;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_163;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_164;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_165;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_166;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_167;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_168;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_169;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_170;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_171;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_172;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_173;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_174;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_175;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_176;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_177;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_178;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_179;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_180;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_181;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_182;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_183;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_184;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_185;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_186;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_187;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_188;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_189;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_190;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_191;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_192;
extern OBJ_LANDENTRY crazy_gadget_stage_land_entries[192];
extern char crazy_gadget_landtx22_uv_label[12];
extern OBJ_LANDTABLE crazy_gadget_stage_land_table;

OBJ_LANDENTRY crazy_gadget_stage_land_entries[192] ATTRIBUTE_ALIGN(8) = {
#include "assets/stg22D/crazy_gadget_stage_land_entries.inc"
    { crazy_gadget_stage_land_entries_fields_0((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_192, NULL) },
    { crazy_gadget_stage_land_entries_fields_1((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_191, NULL) },
    { crazy_gadget_stage_land_entries_fields_2((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_190, NULL) },
    { crazy_gadget_stage_land_entries_fields_3((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_189, NULL) },
    { crazy_gadget_stage_land_entries_fields_4((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_188, NULL) },
    { crazy_gadget_stage_land_entries_fields_5((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_187, NULL) },
    { crazy_gadget_stage_land_entries_fields_6((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_186, NULL) },
    { crazy_gadget_stage_land_entries_fields_7((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_185, NULL) },
    { crazy_gadget_stage_land_entries_fields_8((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_184, NULL) },
    { crazy_gadget_stage_land_entries_fields_9((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_183, NULL) },
    { crazy_gadget_stage_land_entries_fields_10((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_182, NULL) },
    { crazy_gadget_stage_land_entries_fields_11((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_181, NULL) },
    { crazy_gadget_stage_land_entries_fields_12((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_180, NULL) },
    { crazy_gadget_stage_land_entries_fields_13((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_179, NULL) },
    { crazy_gadget_stage_land_entries_fields_14((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_178, NULL) },
    { crazy_gadget_stage_land_entries_fields_15((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_177, NULL) },
    { crazy_gadget_stage_land_entries_fields_16((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_176, NULL) },
    { crazy_gadget_stage_land_entries_fields_17((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_175, NULL) },
    { crazy_gadget_stage_land_entries_fields_18((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_174, NULL) },
    { crazy_gadget_stage_land_entries_fields_19((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_173, NULL) },
    { crazy_gadget_stage_land_entries_fields_20((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_172, NULL) },
    { crazy_gadget_stage_land_entries_fields_21((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_171, NULL) },
    { crazy_gadget_stage_land_entries_fields_22((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_170, NULL) },
    { crazy_gadget_stage_land_entries_fields_23((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_169, NULL) },
    { crazy_gadget_stage_land_entries_fields_24((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_168, NULL) },
    { crazy_gadget_stage_land_entries_fields_25((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_167, NULL) },
    { crazy_gadget_stage_land_entries_fields_26((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_166, NULL) },
    { crazy_gadget_stage_land_entries_fields_27((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_165, NULL) },
    { crazy_gadget_stage_land_entries_fields_28((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_164, NULL) },
    { crazy_gadget_stage_land_entries_fields_29((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_163, NULL) },
    { crazy_gadget_stage_land_entries_fields_30((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_162, NULL) },
    { crazy_gadget_stage_land_entries_fields_31((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_16, NULL) },
    { crazy_gadget_stage_land_entries_fields_32((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_161, NULL) },
    { crazy_gadget_stage_land_entries_fields_33((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_160, NULL) },
    { crazy_gadget_stage_land_entries_fields_34((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_159, NULL) },
    { crazy_gadget_stage_land_entries_fields_35((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_158, NULL) },
    { crazy_gadget_stage_land_entries_fields_36((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_157, NULL) },
    { crazy_gadget_stage_land_entries_fields_37((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_156, NULL) },
    { crazy_gadget_stage_land_entries_fields_38((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_155, NULL) },
    { crazy_gadget_stage_land_entries_fields_39((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_154, NULL) },
    { crazy_gadget_stage_land_entries_fields_40((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_153, NULL) },
    { crazy_gadget_stage_land_entries_fields_41((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_152, NULL) },
    { crazy_gadget_stage_land_entries_fields_42((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_151, NULL) },
    { crazy_gadget_stage_land_entries_fields_43((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_150, NULL) },
    { crazy_gadget_stage_land_entries_fields_44((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_149, NULL) },
    { crazy_gadget_stage_land_entries_fields_45((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_148, NULL) },
    { crazy_gadget_stage_land_entries_fields_46((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_147, NULL) },
    { crazy_gadget_stage_land_entries_fields_47((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_146, NULL) },
    { crazy_gadget_stage_land_entries_fields_48((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_145, NULL) },
    { crazy_gadget_stage_land_entries_fields_49((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_15, NULL) },
    { crazy_gadget_stage_land_entries_fields_50((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_144, NULL) },
    { crazy_gadget_stage_land_entries_fields_51((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_143, NULL) },
    { crazy_gadget_stage_land_entries_fields_52((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_142, NULL) },
    { crazy_gadget_stage_land_entries_fields_53((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_141, NULL) },
    { crazy_gadget_stage_land_entries_fields_54((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_140, NULL) },
    { crazy_gadget_stage_land_entries_fields_55((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_139, NULL) },
    { crazy_gadget_stage_land_entries_fields_56((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_138, NULL) },
    { crazy_gadget_stage_land_entries_fields_57((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_137, NULL) },
    { crazy_gadget_stage_land_entries_fields_58((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_136, NULL) },
    { crazy_gadget_stage_land_entries_fields_59((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_135, NULL) },
    { crazy_gadget_stage_land_entries_fields_60((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_134, NULL) },
    { crazy_gadget_stage_land_entries_fields_61((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_133, NULL) },
    { crazy_gadget_stage_land_entries_fields_62((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_132, NULL) },
    { crazy_gadget_stage_land_entries_fields_63((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_131, NULL) },
    { crazy_gadget_stage_land_entries_fields_64((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_130, NULL) },
    { crazy_gadget_stage_land_entries_fields_65((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_129, NULL) },
    { crazy_gadget_stage_land_entries_fields_66((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_128, NULL) },
    { crazy_gadget_stage_land_entries_fields_67((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_127, NULL) },
    { crazy_gadget_stage_land_entries_fields_68((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_126, NULL) },
    { crazy_gadget_stage_land_entries_fields_69((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_125, NULL) },
    { crazy_gadget_stage_land_entries_fields_70((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_124, NULL) },
    { crazy_gadget_stage_land_entries_fields_71((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_123, NULL) },
    { crazy_gadget_stage_land_entries_fields_72((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_122, NULL) },
    { crazy_gadget_stage_land_entries_fields_73((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_121, NULL) },
    { crazy_gadget_stage_land_entries_fields_74((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_120, NULL) },
    { crazy_gadget_stage_land_entries_fields_75((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_119, NULL) },
    { crazy_gadget_stage_land_entries_fields_76((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_118, NULL) },
    { crazy_gadget_stage_land_entries_fields_77((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_117, NULL) },
    { crazy_gadget_stage_land_entries_fields_78((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_116, NULL) },
    { crazy_gadget_stage_land_entries_fields_79((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_115, NULL) },
    { crazy_gadget_stage_land_entries_fields_80((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_114, NULL) },
    { crazy_gadget_stage_land_entries_fields_81((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_113, NULL) },
    { crazy_gadget_stage_land_entries_fields_82((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_112, NULL) },
    { crazy_gadget_stage_land_entries_fields_83((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_111, NULL) },
    { crazy_gadget_stage_land_entries_fields_84((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_110, NULL) },
    { crazy_gadget_stage_land_entries_fields_85((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_109, NULL) },
    { crazy_gadget_stage_land_entries_fields_86((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_108, NULL) },
    { crazy_gadget_stage_land_entries_fields_87((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_107, NULL) },
    { crazy_gadget_stage_land_entries_fields_88((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_106, NULL) },
    { crazy_gadget_stage_land_entries_fields_89((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_105, NULL) },
    { crazy_gadget_stage_land_entries_fields_90((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_104, NULL) },
    { crazy_gadget_stage_land_entries_fields_91((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_103, NULL) },
    { crazy_gadget_stage_land_entries_fields_92((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_14, NULL) },
    { crazy_gadget_stage_land_entries_fields_93((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_102, NULL) },
    { crazy_gadget_stage_land_entries_fields_94((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_101, NULL) },
    { crazy_gadget_stage_land_entries_fields_95((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_100, NULL) },
    { crazy_gadget_stage_land_entries_fields_96((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_99, NULL) },
    { crazy_gadget_stage_land_entries_fields_97((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_98, NULL) },
    { crazy_gadget_stage_land_entries_fields_98((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_97, NULL) },
    { crazy_gadget_stage_land_entries_fields_99((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_96, NULL) },
    { crazy_gadget_stage_land_entries_fields_100((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_95, NULL) },
    { crazy_gadget_stage_land_entries_fields_101((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_94, NULL) },
    { crazy_gadget_stage_land_entries_fields_102((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_93, NULL) },
    { crazy_gadget_stage_land_entries_fields_103((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_92, NULL) },
    { crazy_gadget_stage_land_entries_fields_104((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_91, NULL) },
    { crazy_gadget_stage_land_entries_fields_105((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_90, NULL) },
    { crazy_gadget_stage_land_entries_fields_106((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_89, NULL) },
    { crazy_gadget_stage_land_entries_fields_107((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_88, NULL) },
    { crazy_gadget_stage_land_entries_fields_108((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_87, NULL) },
    { crazy_gadget_stage_land_entries_fields_109((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_86, NULL) },
    { crazy_gadget_stage_land_entries_fields_110((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_85, NULL) },
    { crazy_gadget_stage_land_entries_fields_111((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_84, NULL) },
    { crazy_gadget_stage_land_entries_fields_112((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_83, NULL) },
    { crazy_gadget_stage_land_entries_fields_113((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_82, NULL) },
    { crazy_gadget_stage_land_entries_fields_114((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_81, NULL) },
    { crazy_gadget_stage_land_entries_fields_115((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_80, NULL) },
    { crazy_gadget_stage_land_entries_fields_116((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_79, NULL) },
    { crazy_gadget_stage_land_entries_fields_117((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_78, NULL) },
    { crazy_gadget_stage_land_entries_fields_118((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_77, NULL) },
    { crazy_gadget_stage_land_entries_fields_119((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_76, NULL) },
    { crazy_gadget_stage_land_entries_fields_120((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_75, NULL) },
    { crazy_gadget_stage_land_entries_fields_121((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_74, NULL) },
    { crazy_gadget_stage_land_entries_fields_122((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_73, NULL) },
    { crazy_gadget_stage_land_entries_fields_123((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_72, NULL) },
    { crazy_gadget_stage_land_entries_fields_124((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_71, NULL) },
    { crazy_gadget_stage_land_entries_fields_125((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_70, NULL) },
    { crazy_gadget_stage_land_entries_fields_126((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_69, NULL) },
    { crazy_gadget_stage_land_entries_fields_127((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_68, NULL) },
    { crazy_gadget_stage_land_entries_fields_128((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_67, NULL) },
    { crazy_gadget_stage_land_entries_fields_129((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_66, NULL) },
    { crazy_gadget_stage_land_entries_fields_130((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_65, NULL) },
    { crazy_gadget_stage_land_entries_fields_131((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_64, NULL) },
    { crazy_gadget_stage_land_entries_fields_132((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_63, NULL) },
    { crazy_gadget_stage_land_entries_fields_133((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_62, NULL) },
    { crazy_gadget_stage_land_entries_fields_134((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_61, NULL) },
    { crazy_gadget_stage_land_entries_fields_135((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_60, NULL) },
    { crazy_gadget_stage_land_entries_fields_136((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_59, NULL) },
    { crazy_gadget_stage_land_entries_fields_137((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_58, NULL) },
    { crazy_gadget_stage_land_entries_fields_138((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_57, NULL) },
    { crazy_gadget_stage_land_entries_fields_139((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_56, NULL) },
    { crazy_gadget_stage_land_entries_fields_140((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_55, NULL) },
    { crazy_gadget_stage_land_entries_fields_141((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_54, NULL) },
    { crazy_gadget_stage_land_entries_fields_142((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_53, NULL) },
    { crazy_gadget_stage_land_entries_fields_143((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_52, NULL) },
    { crazy_gadget_stage_land_entries_fields_144((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_51, NULL) },
    { crazy_gadget_stage_land_entries_fields_145((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_50, NULL) },
    { crazy_gadget_stage_land_entries_fields_146((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_49, NULL) },
    { crazy_gadget_stage_land_entries_fields_147((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_48, NULL) },
    { crazy_gadget_stage_land_entries_fields_148((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_47, NULL) },
    { crazy_gadget_stage_land_entries_fields_149((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_13, NULL) },
    { crazy_gadget_stage_land_entries_fields_150((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_46, NULL) },
    { crazy_gadget_stage_land_entries_fields_151((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_12, NULL) },
    { crazy_gadget_stage_land_entries_fields_152((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_45, NULL) },
    { crazy_gadget_stage_land_entries_fields_153((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_44, NULL) },
    { crazy_gadget_stage_land_entries_fields_154((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_43, NULL) },
    { crazy_gadget_stage_land_entries_fields_155((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_42, NULL) },
    { crazy_gadget_stage_land_entries_fields_156((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_41, NULL) },
    { crazy_gadget_stage_land_entries_fields_157((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_11, NULL) },
    { crazy_gadget_stage_land_entries_fields_158((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_10, NULL) },
    { crazy_gadget_stage_land_entries_fields_159((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_40, NULL) },
    { crazy_gadget_stage_land_entries_fields_160((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_9, NULL) },
    { crazy_gadget_stage_land_entries_fields_161((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_39, NULL) },
    { crazy_gadget_stage_land_entries_fields_162((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_38, NULL) },
    { crazy_gadget_stage_land_entries_fields_163((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_37, NULL) },
    { crazy_gadget_stage_land_entries_fields_164((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_36, NULL) },
    { crazy_gadget_stage_land_entries_fields_165((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_35, NULL) },
    { crazy_gadget_stage_land_entries_fields_166((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_34, NULL) },
    { crazy_gadget_stage_land_entries_fields_167((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_33, NULL) },
    { crazy_gadget_stage_land_entries_fields_168((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_32, NULL) },
    { crazy_gadget_stage_land_entries_fields_169((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_8, NULL) },
    { crazy_gadget_stage_land_entries_fields_170((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_31, NULL) },
    { crazy_gadget_stage_land_entries_fields_171((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_30, NULL) },
    { crazy_gadget_stage_land_entries_fields_172((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_29, NULL) },
    { crazy_gadget_stage_land_entries_fields_173((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_28, NULL) },
    { crazy_gadget_stage_land_entries_fields_174((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_27, NULL) },
    { crazy_gadget_stage_land_entries_fields_175((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_26, NULL) },
    { crazy_gadget_stage_land_entries_fields_176((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_25, NULL) },
    { crazy_gadget_stage_land_entries_fields_177((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_7, NULL) },
    { crazy_gadget_stage_land_entries_fields_178((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_6, NULL) },
    { crazy_gadget_stage_land_entries_fields_179((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_5, NULL) },
    { crazy_gadget_stage_land_entries_fields_180((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_4, NULL) },
    { crazy_gadget_stage_land_entries_fields_181((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_24, NULL) },
    { crazy_gadget_stage_land_entries_fields_182((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_23, NULL) },
    { crazy_gadget_stage_land_entries_fields_183((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_22, NULL) },
    { crazy_gadget_stage_land_entries_fields_184((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_21, NULL) },
    { crazy_gadget_stage_land_entries_fields_185((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_20, NULL) },
    { crazy_gadget_stage_land_entries_fields_186((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_19, NULL) },
    { crazy_gadget_stage_land_entries_fields_187((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_3, NULL) },
    { crazy_gadget_stage_land_entries_fields_188((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_18, NULL) },
    { crazy_gadget_stage_land_entries_fields_189((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_17, NULL) },
    { crazy_gadget_stage_land_entries_fields_190((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_2, NULL) },
    { crazy_gadget_stage_land_entries_fields_191((ANY_OBJECT*)&crazy_gadget_stage_chunk_objects_1, NULL) },
};

char crazy_gadget_landtx22_uv_label[12] ATTRIBUTE_ALIGN(4) = "landtx22_uv";

OBJ_LANDTABLE crazy_gadget_stage_land_table = {
#include "assets/stg22D/crazy_gadget_stage_land_table.inc"
    crazy_gadget_stage_land_table_fields_0(crazy_gadget_stage_land_entries, NULL, crazy_gadget_landtx22_uv_label, &crazy_gadget_stage_texture_lists_1)
};

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];
