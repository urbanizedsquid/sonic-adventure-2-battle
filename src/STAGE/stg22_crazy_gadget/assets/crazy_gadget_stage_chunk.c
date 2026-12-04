#include "assets/stg22D/crazy_gadget_stage_chunk.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
    offsetof(CnkDiffuseVertex, position) == 0 &&
    offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[6];
    Uint32 end;
} CnkDiffuseStream6;
typedef char CnkDiffuseStream6Layout[(
    sizeof(CnkDiffuseStream6) == 108 &&
    offsetof(CnkDiffuseStream6, header) == 0 &&
    offsetof(CnkDiffuseStream6, range) == 4 &&
    offsetof(CnkDiffuseStream6, vertices) == 8 &&
    offsetof(CnkDiffuseStream6, end) == 104
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[5];
    Uint32 end;
} CnkDiffuseStream5;
typedef char CnkDiffuseStream5Layout[(
    sizeof(CnkDiffuseStream5) == 92 &&
    offsetof(CnkDiffuseStream5, header) == 0 &&
    offsetof(CnkDiffuseStream5, range) == 4 &&
    offsetof(CnkDiffuseStream5, vertices) == 8 &&
    offsetof(CnkDiffuseStream5, end) == 88
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CnkDiffuseStream8Layout[(
    sizeof(CnkDiffuseStream8) == 140 &&
    offsetof(CnkDiffuseStream8, header) == 0 &&
    offsetof(CnkDiffuseStream8, range) == 4 &&
    offsetof(CnkDiffuseStream8, vertices) == 8 &&
    offsetof(CnkDiffuseStream8, end) == 136
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
typedef char CnkDiffuseStream12Layout[(
    sizeof(CnkDiffuseStream12) == 204 &&
    offsetof(CnkDiffuseStream12, header) == 0 &&
    offsetof(CnkDiffuseStream12, range) == 4 &&
    offsetof(CnkDiffuseStream12, vertices) == 8 &&
    offsetof(CnkDiffuseStream12, end) == 200
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CnkDiffuseStream4Layout[(
    sizeof(CnkDiffuseStream4) == 76 &&
    offsetof(CnkDiffuseStream4, header) == 0 &&
    offsetof(CnkDiffuseStream4, range) == 4 &&
    offsetof(CnkDiffuseStream4, vertices) == 8 &&
    offsetof(CnkDiffuseStream4, end) == 72
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[22];
    Uint32 end;
} CnkDiffuseStream22;
typedef char CnkDiffuseStream22Layout[(
    sizeof(CnkDiffuseStream22) == 364 &&
    offsetof(CnkDiffuseStream22, header) == 0 &&
    offsetof(CnkDiffuseStream22, range) == 4 &&
    offsetof(CnkDiffuseStream22, vertices) == 8 &&
    offsetof(CnkDiffuseStream22, end) == 360
) ? 1 : -1];
extern char crazy_gadget_tx_light001_label_1[12];
extern char crazy_gadget_tx_light002_label_1[12];
extern char crazy_gadget_tx_light003_label_1[12];
extern char crazy_gadget_tx_light004_label_1[12];
extern char crazy_gadget_tx_light005_label_1[12];
extern NJS_TEXNAME crazy_gadget_stage_texture_names_1[5];
extern NJS_TEXLIST crazy_gadget_stage_texture_lists_1;
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_1[32];
extern CnkDiffuseStream6 crazy_gadget_stage_vertex_commands_1;
extern NJS_CNK_MODEL crazy_gadget_stage_chunk_models_1;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_1;
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_2[54];
extern CnkDiffuseStream5 crazy_gadget_stage_vertex_commands_2;
extern NJS_CNK_MODEL crazy_gadget_stage_chunk_models_2;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_2;
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_3[54];
extern CnkDiffuseStream5 crazy_gadget_stage_vertex_commands_3;
extern NJS_CNK_MODEL crazy_gadget_stage_chunk_models_3;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_3;
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_4[32];
extern CnkDiffuseStream6 crazy_gadget_stage_vertex_commands_4;
extern NJS_CNK_MODEL crazy_gadget_stage_chunk_models_4;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_4;
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_5[32];
extern CnkDiffuseStream6 crazy_gadget_stage_vertex_commands_5;
extern NJS_CNK_MODEL crazy_gadget_stage_chunk_models_5;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_5;
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_6[66];
extern CnkDiffuseStream8 crazy_gadget_stage_vertex_commands_6;
extern NJS_CNK_MODEL crazy_gadget_stage_chunk_models_6;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_6;
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_7[32];
extern CnkDiffuseStream6 crazy_gadget_stage_vertex_commands_7;
extern NJS_CNK_MODEL crazy_gadget_stage_chunk_models_7;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_7;
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_8[32];
extern CnkDiffuseStream6 crazy_gadget_stage_vertex_commands_8;
extern NJS_CNK_MODEL crazy_gadget_stage_chunk_models_8;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_8;
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_9[72];
extern CnkDiffuseStream8 crazy_gadget_stage_vertex_commands_9;
extern NJS_CNK_MODEL crazy_gadget_stage_chunk_models_9;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_9;
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_10[78];
extern CnkDiffuseStream12 crazy_gadget_stage_vertex_commands_10;
extern NJS_CNK_MODEL crazy_gadget_stage_chunk_models_10;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_10;
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_11[66];
extern CnkDiffuseStream8 crazy_gadget_stage_vertex_commands_11;
extern NJS_CNK_MODEL crazy_gadget_stage_chunk_models_11;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_11;
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_12[50];
extern CnkDiffuseStream12 crazy_gadget_stage_vertex_commands_12;
extern NJS_CNK_MODEL crazy_gadget_stage_chunk_models_12;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_12;
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_13[26];
extern CnkDiffuseStream4 crazy_gadget_stage_vertex_commands_13;
extern NJS_CNK_MODEL crazy_gadget_stage_chunk_models_13;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_13;
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_14[50];
extern CnkDiffuseStream12 crazy_gadget_stage_vertex_commands_14;
extern NJS_CNK_MODEL crazy_gadget_stage_chunk_models_14;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_14;
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_15[148];
extern CnkDiffuseStream22 crazy_gadget_stage_vertex_commands_15;
extern NJS_CNK_MODEL crazy_gadget_stage_chunk_models_15;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_15;
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_16[66];
extern CnkDiffuseStream8 crazy_gadget_stage_vertex_commands_16;
extern NJS_CNK_MODEL crazy_gadget_stage_chunk_models_16;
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

char crazy_gadget_tx_light001_label_1[12] ATTRIBUTE_ALIGN(4) = "tx_light001";

char crazy_gadget_tx_light002_label_1[12] ATTRIBUTE_ALIGN(4) = "tx_light002";

char crazy_gadget_tx_light003_label_1[12] ATTRIBUTE_ALIGN(4) = "tx_light003";

char crazy_gadget_tx_light004_label_1[12] ATTRIBUTE_ALIGN(4) = "tx_light004";

char crazy_gadget_tx_light005_label_1[12] ATTRIBUTE_ALIGN(4) = "tx_light005";

NJS_TEXNAME crazy_gadget_stage_texture_names_1[5] = {
#include "assets/stg22D/crazy_gadget_stage_texture_names_1.inc"
    { crazy_gadget_stage_texture_names_1_fields_0(crazy_gadget_tx_light001_label_1) },
    { crazy_gadget_stage_texture_names_1_fields_1(crazy_gadget_tx_light002_label_1) },
    { crazy_gadget_stage_texture_names_1_fields_2(crazy_gadget_tx_light003_label_1) },
    { crazy_gadget_stage_texture_names_1_fields_3(crazy_gadget_tx_light004_label_1) },
    { crazy_gadget_stage_texture_names_1_fields_4(crazy_gadget_tx_light005_label_1) },
};

NJS_TEXLIST crazy_gadget_stage_texture_lists_1 = {
#include "assets/stg22D/crazy_gadget_stage_texture_lists_1.inc"
    crazy_gadget_stage_texture_lists_1_fields_0(crazy_gadget_stage_texture_names_1)
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_1[32] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_1
};

CnkDiffuseStream6 crazy_gadget_stage_vertex_commands_1 = {
ASSET_crazy_gadget_stage_vertex_commands_1
};

NJS_CNK_MODEL crazy_gadget_stage_chunk_models_1 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_models_1.inc"
    crazy_gadget_stage_chunk_models_1_fields_0((Sint32*)&crazy_gadget_stage_vertex_commands_1, crazy_gadget_stage_resource_signed_halfwords_bank_1)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_1 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_1.inc"
    crazy_gadget_stage_chunk_objects_1_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_2[54] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_2
};

CnkDiffuseStream5 crazy_gadget_stage_vertex_commands_2 = {
ASSET_crazy_gadget_stage_vertex_commands_2
};

NJS_CNK_MODEL crazy_gadget_stage_chunk_models_2 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_models_2.inc"
    crazy_gadget_stage_chunk_models_2_fields_0((Sint32*)&crazy_gadget_stage_vertex_commands_2, crazy_gadget_stage_resource_signed_halfwords_bank_2)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_2 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_2.inc"
    crazy_gadget_stage_chunk_objects_2_fields_0(&crazy_gadget_stage_chunk_models_2, NULL, NULL)
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_3[54] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_3
};

CnkDiffuseStream5 crazy_gadget_stage_vertex_commands_3 = {
ASSET_crazy_gadget_stage_vertex_commands_3
};

NJS_CNK_MODEL crazy_gadget_stage_chunk_models_3 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_models_3.inc"
    crazy_gadget_stage_chunk_models_3_fields_0((Sint32*)&crazy_gadget_stage_vertex_commands_3, crazy_gadget_stage_resource_signed_halfwords_bank_3)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_3 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_3.inc"
    crazy_gadget_stage_chunk_objects_3_fields_0(&crazy_gadget_stage_chunk_models_3, NULL, NULL)
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_4[32] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_4
};

CnkDiffuseStream6 crazy_gadget_stage_vertex_commands_4 = {
ASSET_crazy_gadget_stage_vertex_commands_4
};

NJS_CNK_MODEL crazy_gadget_stage_chunk_models_4 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_models_4.inc"
    crazy_gadget_stage_chunk_models_4_fields_0((Sint32*)&crazy_gadget_stage_vertex_commands_4, crazy_gadget_stage_resource_signed_halfwords_bank_4)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_4 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_4.inc"
    crazy_gadget_stage_chunk_objects_4_fields_0(&crazy_gadget_stage_chunk_models_4, NULL, NULL)
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_5[32] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_5
};

CnkDiffuseStream6 crazy_gadget_stage_vertex_commands_5 = {
ASSET_crazy_gadget_stage_vertex_commands_5
};

NJS_CNK_MODEL crazy_gadget_stage_chunk_models_5 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_models_5.inc"
    crazy_gadget_stage_chunk_models_5_fields_0((Sint32*)&crazy_gadget_stage_vertex_commands_5, crazy_gadget_stage_resource_signed_halfwords_bank_5)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_5 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_5.inc"
    crazy_gadget_stage_chunk_objects_5_fields_0(&crazy_gadget_stage_chunk_models_5, NULL, NULL)
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_6[66] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_6
};

CnkDiffuseStream8 crazy_gadget_stage_vertex_commands_6 = {
ASSET_crazy_gadget_stage_vertex_commands_6
};

NJS_CNK_MODEL crazy_gadget_stage_chunk_models_6 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_models_6.inc"
    crazy_gadget_stage_chunk_models_6_fields_0((Sint32*)&crazy_gadget_stage_vertex_commands_6, crazy_gadget_stage_resource_signed_halfwords_bank_6)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_6 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_6.inc"
    crazy_gadget_stage_chunk_objects_6_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_7[32] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_7
};

CnkDiffuseStream6 crazy_gadget_stage_vertex_commands_7 = {
ASSET_crazy_gadget_stage_vertex_commands_7
};

NJS_CNK_MODEL crazy_gadget_stage_chunk_models_7 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_models_7.inc"
    crazy_gadget_stage_chunk_models_7_fields_0((Sint32*)&crazy_gadget_stage_vertex_commands_7, crazy_gadget_stage_resource_signed_halfwords_bank_7)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_7 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_7.inc"
    crazy_gadget_stage_chunk_objects_7_fields_0(&crazy_gadget_stage_chunk_models_7, NULL, NULL)
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_8[32] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_8
};

CnkDiffuseStream6 crazy_gadget_stage_vertex_commands_8 = {
ASSET_crazy_gadget_stage_vertex_commands_8
};

NJS_CNK_MODEL crazy_gadget_stage_chunk_models_8 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_models_8.inc"
    crazy_gadget_stage_chunk_models_8_fields_0((Sint32*)&crazy_gadget_stage_vertex_commands_8, crazy_gadget_stage_resource_signed_halfwords_bank_8)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_8 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_8.inc"
    crazy_gadget_stage_chunk_objects_8_fields_0(&crazy_gadget_stage_chunk_models_8, NULL, NULL)
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_9[72] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_9
};

CnkDiffuseStream8 crazy_gadget_stage_vertex_commands_9 = {
ASSET_crazy_gadget_stage_vertex_commands_9
};

NJS_CNK_MODEL crazy_gadget_stage_chunk_models_9 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_models_9.inc"
    crazy_gadget_stage_chunk_models_9_fields_0((Sint32*)&crazy_gadget_stage_vertex_commands_9, crazy_gadget_stage_resource_signed_halfwords_bank_9)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_9 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_9.inc"
    crazy_gadget_stage_chunk_objects_9_fields_0(&crazy_gadget_stage_chunk_models_9, NULL, NULL)
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_10[78] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_10
};

CnkDiffuseStream12 crazy_gadget_stage_vertex_commands_10 = {
ASSET_crazy_gadget_stage_vertex_commands_10
};

NJS_CNK_MODEL crazy_gadget_stage_chunk_models_10 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_models_10.inc"
    crazy_gadget_stage_chunk_models_10_fields_0((Sint32*)&crazy_gadget_stage_vertex_commands_10, crazy_gadget_stage_resource_signed_halfwords_bank_10)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_10 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_10.inc"
    crazy_gadget_stage_chunk_objects_10_fields_0(&crazy_gadget_stage_chunk_models_10, NULL, NULL)
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_11[66] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_11
};

CnkDiffuseStream8 crazy_gadget_stage_vertex_commands_11 = {
ASSET_crazy_gadget_stage_vertex_commands_11
};

NJS_CNK_MODEL crazy_gadget_stage_chunk_models_11 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_models_11.inc"
    crazy_gadget_stage_chunk_models_11_fields_0((Sint32*)&crazy_gadget_stage_vertex_commands_11, crazy_gadget_stage_resource_signed_halfwords_bank_11)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_11 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_11.inc"
    crazy_gadget_stage_chunk_objects_11_fields_0(&crazy_gadget_stage_chunk_models_11, NULL, NULL)
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_12[50] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_12
};

CnkDiffuseStream12 crazy_gadget_stage_vertex_commands_12 = {
ASSET_crazy_gadget_stage_vertex_commands_12
};

NJS_CNK_MODEL crazy_gadget_stage_chunk_models_12 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_models_12.inc"
    crazy_gadget_stage_chunk_models_12_fields_0((Sint32*)&crazy_gadget_stage_vertex_commands_12, crazy_gadget_stage_resource_signed_halfwords_bank_12)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_12 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_12.inc"
    crazy_gadget_stage_chunk_objects_12_fields_0(&crazy_gadget_stage_chunk_models_12, NULL, NULL)
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_13[26] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_13
};

CnkDiffuseStream4 crazy_gadget_stage_vertex_commands_13 = {
ASSET_crazy_gadget_stage_vertex_commands_13
};

NJS_CNK_MODEL crazy_gadget_stage_chunk_models_13 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_models_13.inc"
    crazy_gadget_stage_chunk_models_13_fields_0((Sint32*)&crazy_gadget_stage_vertex_commands_13, crazy_gadget_stage_resource_signed_halfwords_bank_13)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_13 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_13.inc"
    crazy_gadget_stage_chunk_objects_13_fields_0(&crazy_gadget_stage_chunk_models_13, NULL, NULL)
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_14[50] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_14
};

CnkDiffuseStream12 crazy_gadget_stage_vertex_commands_14 = {
ASSET_crazy_gadget_stage_vertex_commands_14
};

NJS_CNK_MODEL crazy_gadget_stage_chunk_models_14 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_models_14.inc"
    crazy_gadget_stage_chunk_models_14_fields_0((Sint32*)&crazy_gadget_stage_vertex_commands_14, crazy_gadget_stage_resource_signed_halfwords_bank_14)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_14 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_14.inc"
    crazy_gadget_stage_chunk_objects_14_fields_0(&crazy_gadget_stage_chunk_models_14, NULL, NULL)
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_15[148] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_15
};

CnkDiffuseStream22 crazy_gadget_stage_vertex_commands_15 = {
ASSET_crazy_gadget_stage_vertex_commands_15
};

NJS_CNK_MODEL crazy_gadget_stage_chunk_models_15 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_models_15.inc"
    crazy_gadget_stage_chunk_models_15_fields_0((Sint32*)&crazy_gadget_stage_vertex_commands_15, crazy_gadget_stage_resource_signed_halfwords_bank_15)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_15 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_15.inc"
    crazy_gadget_stage_chunk_objects_15_fields_0(&crazy_gadget_stage_chunk_models_15, NULL, NULL)
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_16[66] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_16
};

CnkDiffuseStream8 crazy_gadget_stage_vertex_commands_16 = {
ASSET_crazy_gadget_stage_vertex_commands_16
};

NJS_CNK_MODEL crazy_gadget_stage_chunk_models_16 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_models_16.inc"
    crazy_gadget_stage_chunk_models_16_fields_0((Sint32*)&crazy_gadget_stage_vertex_commands_16, crazy_gadget_stage_resource_signed_halfwords_bank_16)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_16 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_16.inc"
    crazy_gadget_stage_chunk_objects_16_fields_0(&crazy_gadget_stage_chunk_models_16, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_17 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_17.inc"
    crazy_gadget_stage_chunk_objects_17_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_18 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_18.inc"
    crazy_gadget_stage_chunk_objects_18_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_19 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_19.inc"
    crazy_gadget_stage_chunk_objects_19_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_20 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_20.inc"
    crazy_gadget_stage_chunk_objects_20_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_21 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_21.inc"
    crazy_gadget_stage_chunk_objects_21_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_22 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_22.inc"
    crazy_gadget_stage_chunk_objects_22_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_23 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_23.inc"
    crazy_gadget_stage_chunk_objects_23_fields_0(&crazy_gadget_stage_chunk_models_2, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_24 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_24.inc"
    crazy_gadget_stage_chunk_objects_24_fields_0(&crazy_gadget_stage_chunk_models_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_25 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_25.inc"
    crazy_gadget_stage_chunk_objects_25_fields_0(&crazy_gadget_stage_chunk_models_7, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_26 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_26.inc"
    crazy_gadget_stage_chunk_objects_26_fields_0(&crazy_gadget_stage_chunk_models_8, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_27 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_27.inc"
    crazy_gadget_stage_chunk_objects_27_fields_0(&crazy_gadget_stage_chunk_models_7, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_28 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_28.inc"
    crazy_gadget_stage_chunk_objects_28_fields_0(&crazy_gadget_stage_chunk_models_7, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_29 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_29.inc"
    crazy_gadget_stage_chunk_objects_29_fields_0(&crazy_gadget_stage_chunk_models_7, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_30 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_30.inc"
    crazy_gadget_stage_chunk_objects_30_fields_0(&crazy_gadget_stage_chunk_models_7, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_31 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_31.inc"
    crazy_gadget_stage_chunk_objects_31_fields_0(&crazy_gadget_stage_chunk_models_7, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_32 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_32.inc"
    crazy_gadget_stage_chunk_objects_32_fields_0(&crazy_gadget_stage_chunk_models_7, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_33 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_33.inc"
    crazy_gadget_stage_chunk_objects_33_fields_0(&crazy_gadget_stage_chunk_models_7, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_34 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_34.inc"
    crazy_gadget_stage_chunk_objects_34_fields_0(&crazy_gadget_stage_chunk_models_7, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_35 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_35.inc"
    crazy_gadget_stage_chunk_objects_35_fields_0(&crazy_gadget_stage_chunk_models_7, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_36 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_36.inc"
    crazy_gadget_stage_chunk_objects_36_fields_0(&crazy_gadget_stage_chunk_models_7, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_37 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_37.inc"
    crazy_gadget_stage_chunk_objects_37_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_38 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_38.inc"
    crazy_gadget_stage_chunk_objects_38_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_39 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_39.inc"
    crazy_gadget_stage_chunk_objects_39_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_40 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_40.inc"
    crazy_gadget_stage_chunk_objects_40_fields_0(&crazy_gadget_stage_chunk_models_10, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_41 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_41.inc"
    crazy_gadget_stage_chunk_objects_41_fields_0(&crazy_gadget_stage_chunk_models_11, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_42 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_42.inc"
    crazy_gadget_stage_chunk_objects_42_fields_0(&crazy_gadget_stage_chunk_models_11, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_43 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_43.inc"
    crazy_gadget_stage_chunk_objects_43_fields_0(&crazy_gadget_stage_chunk_models_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_44 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_44.inc"
    crazy_gadget_stage_chunk_objects_44_fields_0(&crazy_gadget_stage_chunk_models_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_45 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_45.inc"
    crazy_gadget_stage_chunk_objects_45_fields_0(&crazy_gadget_stage_chunk_models_16, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_46 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_46.inc"
    crazy_gadget_stage_chunk_objects_46_fields_0(&crazy_gadget_stage_chunk_models_12, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_47 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_47.inc"
    crazy_gadget_stage_chunk_objects_47_fields_0(&crazy_gadget_stage_chunk_models_7, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_48 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_48.inc"
    crazy_gadget_stage_chunk_objects_48_fields_0(&crazy_gadget_stage_chunk_models_13, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_49 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_49.inc"
    crazy_gadget_stage_chunk_objects_49_fields_0(&crazy_gadget_stage_chunk_models_13, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_50 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_50.inc"
    crazy_gadget_stage_chunk_objects_50_fields_0(&crazy_gadget_stage_chunk_models_7, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_51 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_51.inc"
    crazy_gadget_stage_chunk_objects_51_fields_0(&crazy_gadget_stage_chunk_models_13, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_52 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_52.inc"
    crazy_gadget_stage_chunk_objects_52_fields_0(&crazy_gadget_stage_chunk_models_13, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_53 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_53.inc"
    crazy_gadget_stage_chunk_objects_53_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_54 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_54.inc"
    crazy_gadget_stage_chunk_objects_54_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_55 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_55.inc"
    crazy_gadget_stage_chunk_objects_55_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_56 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_56.inc"
    crazy_gadget_stage_chunk_objects_56_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_57 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_57.inc"
    crazy_gadget_stage_chunk_objects_57_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_58 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_58.inc"
    crazy_gadget_stage_chunk_objects_58_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_59 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_59.inc"
    crazy_gadget_stage_chunk_objects_59_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_60 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_60.inc"
    crazy_gadget_stage_chunk_objects_60_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_61 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_61.inc"
    crazy_gadget_stage_chunk_objects_61_fields_0(&crazy_gadget_stage_chunk_models_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_62 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_62.inc"
    crazy_gadget_stage_chunk_objects_62_fields_0(&crazy_gadget_stage_chunk_models_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_63 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_63.inc"
    crazy_gadget_stage_chunk_objects_63_fields_0(&crazy_gadget_stage_chunk_models_2, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_64 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_64.inc"
    crazy_gadget_stage_chunk_objects_64_fields_0(&crazy_gadget_stage_chunk_models_2, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_65 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_65.inc"
    crazy_gadget_stage_chunk_objects_65_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_66 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_66.inc"
    crazy_gadget_stage_chunk_objects_66_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_67 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_67.inc"
    crazy_gadget_stage_chunk_objects_67_fields_0(&crazy_gadget_stage_chunk_models_5, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_68 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_68.inc"
    crazy_gadget_stage_chunk_objects_68_fields_0(&crazy_gadget_stage_chunk_models_4, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_69 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_69.inc"
    crazy_gadget_stage_chunk_objects_69_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_70 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_70.inc"
    crazy_gadget_stage_chunk_objects_70_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_71 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_71.inc"
    crazy_gadget_stage_chunk_objects_71_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_72 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_72.inc"
    crazy_gadget_stage_chunk_objects_72_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_73 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_73.inc"
    crazy_gadget_stage_chunk_objects_73_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_74 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_74.inc"
    crazy_gadget_stage_chunk_objects_74_fields_0(&crazy_gadget_stage_chunk_models_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_75 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_75.inc"
    crazy_gadget_stage_chunk_objects_75_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_76 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_76.inc"
    crazy_gadget_stage_chunk_objects_76_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_77 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_77.inc"
    crazy_gadget_stage_chunk_objects_77_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_78 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_78.inc"
    crazy_gadget_stage_chunk_objects_78_fields_0(&crazy_gadget_stage_chunk_models_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_79 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_79.inc"
    crazy_gadget_stage_chunk_objects_79_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_80 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_80.inc"
    crazy_gadget_stage_chunk_objects_80_fields_0(&crazy_gadget_stage_chunk_models_5, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_81 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_81.inc"
    crazy_gadget_stage_chunk_objects_81_fields_0(&crazy_gadget_stage_chunk_models_4, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_82 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_82.inc"
    crazy_gadget_stage_chunk_objects_82_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_83 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_83.inc"
    crazy_gadget_stage_chunk_objects_83_fields_0(&crazy_gadget_stage_chunk_models_2, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_84 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_84.inc"
    crazy_gadget_stage_chunk_objects_84_fields_0(&crazy_gadget_stage_chunk_models_2, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_85 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_85.inc"
    crazy_gadget_stage_chunk_objects_85_fields_0(&crazy_gadget_stage_chunk_models_7, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_86 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_86.inc"
    crazy_gadget_stage_chunk_objects_86_fields_0(&crazy_gadget_stage_chunk_models_8, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_87 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_87.inc"
    crazy_gadget_stage_chunk_objects_87_fields_0(&crazy_gadget_stage_chunk_models_5, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_88 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_88.inc"
    crazy_gadget_stage_chunk_objects_88_fields_0(&crazy_gadget_stage_chunk_models_4, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_89 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_89.inc"
    crazy_gadget_stage_chunk_objects_89_fields_0(&crazy_gadget_stage_chunk_models_7, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_90 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_90.inc"
    crazy_gadget_stage_chunk_objects_90_fields_0(&crazy_gadget_stage_chunk_models_7, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_91 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_91.inc"
    crazy_gadget_stage_chunk_objects_91_fields_0(&crazy_gadget_stage_chunk_models_7, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_92 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_92.inc"
    crazy_gadget_stage_chunk_objects_92_fields_0(&crazy_gadget_stage_chunk_models_7, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_93 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_93.inc"
    crazy_gadget_stage_chunk_objects_93_fields_0(&crazy_gadget_stage_chunk_models_8, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_94 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_94.inc"
    crazy_gadget_stage_chunk_objects_94_fields_0(&crazy_gadget_stage_chunk_models_7, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_95 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_95.inc"
    crazy_gadget_stage_chunk_objects_95_fields_0(&crazy_gadget_stage_chunk_models_7, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_96 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_96.inc"
    crazy_gadget_stage_chunk_objects_96_fields_0(&crazy_gadget_stage_chunk_models_7, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_97 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_97.inc"
    crazy_gadget_stage_chunk_objects_97_fields_0(&crazy_gadget_stage_chunk_models_7, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_98 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_98.inc"
    crazy_gadget_stage_chunk_objects_98_fields_0(&crazy_gadget_stage_chunk_models_7, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_99 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_99.inc"
    crazy_gadget_stage_chunk_objects_99_fields_0(&crazy_gadget_stage_chunk_models_7, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_100 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_100.inc"
    crazy_gadget_stage_chunk_objects_100_fields_0(&crazy_gadget_stage_chunk_models_7, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_101 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_101.inc"
    crazy_gadget_stage_chunk_objects_101_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_102 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_102.inc"
    crazy_gadget_stage_chunk_objects_102_fields_0(&crazy_gadget_stage_chunk_models_9, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_103 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_103.inc"
    crazy_gadget_stage_chunk_objects_103_fields_0(&crazy_gadget_stage_chunk_models_14, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_104 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_104.inc"
    crazy_gadget_stage_chunk_objects_104_fields_0(&crazy_gadget_stage_chunk_models_7, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_105 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_105.inc"
    crazy_gadget_stage_chunk_objects_105_fields_0(&crazy_gadget_stage_chunk_models_13, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_106 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_106.inc"
    crazy_gadget_stage_chunk_objects_106_fields_0(&crazy_gadget_stage_chunk_models_13, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_107 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_107.inc"
    crazy_gadget_stage_chunk_objects_107_fields_0(&crazy_gadget_stage_chunk_models_13, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_108 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_108.inc"
    crazy_gadget_stage_chunk_objects_108_fields_0(&crazy_gadget_stage_chunk_models_7, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_109 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_109.inc"
    crazy_gadget_stage_chunk_objects_109_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_110 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_110.inc"
    crazy_gadget_stage_chunk_objects_110_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_111 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_111.inc"
    crazy_gadget_stage_chunk_objects_111_fields_0(&crazy_gadget_stage_chunk_models_13, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_112 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_112.inc"
    crazy_gadget_stage_chunk_objects_112_fields_0(&crazy_gadget_stage_chunk_models_13, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_113 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_113.inc"
    crazy_gadget_stage_chunk_objects_113_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_114 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_114.inc"
    crazy_gadget_stage_chunk_objects_114_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_115 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_115.inc"
    crazy_gadget_stage_chunk_objects_115_fields_0(&crazy_gadget_stage_chunk_models_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_116 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_116.inc"
    crazy_gadget_stage_chunk_objects_116_fields_0(&crazy_gadget_stage_chunk_models_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_117 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_117.inc"
    crazy_gadget_stage_chunk_objects_117_fields_0(&crazy_gadget_stage_chunk_models_2, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_118 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_118.inc"
    crazy_gadget_stage_chunk_objects_118_fields_0(&crazy_gadget_stage_chunk_models_2, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_119 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_119.inc"
    crazy_gadget_stage_chunk_objects_119_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_120 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_120.inc"
    crazy_gadget_stage_chunk_objects_120_fields_0(&crazy_gadget_stage_chunk_models_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_121 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_121.inc"
    crazy_gadget_stage_chunk_objects_121_fields_0(&crazy_gadget_stage_chunk_models_5, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_122 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_122.inc"
    crazy_gadget_stage_chunk_objects_122_fields_0(&crazy_gadget_stage_chunk_models_4, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_123 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_123.inc"
    crazy_gadget_stage_chunk_objects_123_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_124 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_124.inc"
    crazy_gadget_stage_chunk_objects_124_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_125 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_125.inc"
    crazy_gadget_stage_chunk_objects_125_fields_0(&crazy_gadget_stage_chunk_models_2, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_126 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_126.inc"
    crazy_gadget_stage_chunk_objects_126_fields_0(&crazy_gadget_stage_chunk_models_2, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_127 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_127.inc"
    crazy_gadget_stage_chunk_objects_127_fields_0(&crazy_gadget_stage_chunk_models_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_128 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_128.inc"
    crazy_gadget_stage_chunk_objects_128_fields_0(&crazy_gadget_stage_chunk_models_10, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_129 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_129.inc"
    crazy_gadget_stage_chunk_objects_129_fields_0(&crazy_gadget_stage_chunk_models_11, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_130 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_130.inc"
    crazy_gadget_stage_chunk_objects_130_fields_0(&crazy_gadget_stage_chunk_models_11, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_131 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_131.inc"
    crazy_gadget_stage_chunk_objects_131_fields_0(&crazy_gadget_stage_chunk_models_11, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_132 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_132.inc"
    crazy_gadget_stage_chunk_objects_132_fields_0(&crazy_gadget_stage_chunk_models_10, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_133 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_133.inc"
    crazy_gadget_stage_chunk_objects_133_fields_0(&crazy_gadget_stage_chunk_models_16, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_134 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_134.inc"
    crazy_gadget_stage_chunk_objects_134_fields_0(&crazy_gadget_stage_chunk_models_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_135 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_135.inc"
    crazy_gadget_stage_chunk_objects_135_fields_0(&crazy_gadget_stage_chunk_models_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_136 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_136.inc"
    crazy_gadget_stage_chunk_objects_136_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_137 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_137.inc"
    crazy_gadget_stage_chunk_objects_137_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_138 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_138.inc"
    crazy_gadget_stage_chunk_objects_138_fields_0(&crazy_gadget_stage_chunk_models_16, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_139 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_139.inc"
    crazy_gadget_stage_chunk_objects_139_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_140 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_140.inc"
    crazy_gadget_stage_chunk_objects_140_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_141 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_141.inc"
    crazy_gadget_stage_chunk_objects_141_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_142 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_142.inc"
    crazy_gadget_stage_chunk_objects_142_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_143 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_143.inc"
    crazy_gadget_stage_chunk_objects_143_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_144 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_144.inc"
    crazy_gadget_stage_chunk_objects_144_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_145 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_145.inc"
    crazy_gadget_stage_chunk_objects_145_fields_0(&crazy_gadget_stage_chunk_models_5, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_146 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_146.inc"
    crazy_gadget_stage_chunk_objects_146_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_147 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_147.inc"
    crazy_gadget_stage_chunk_objects_147_fields_0(&crazy_gadget_stage_chunk_models_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_148 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_148.inc"
    crazy_gadget_stage_chunk_objects_148_fields_0(&crazy_gadget_stage_chunk_models_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_149 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_149.inc"
    crazy_gadget_stage_chunk_objects_149_fields_0(&crazy_gadget_stage_chunk_models_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_150 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_150.inc"
    crazy_gadget_stage_chunk_objects_150_fields_0(&crazy_gadget_stage_chunk_models_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_151 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_151.inc"
    crazy_gadget_stage_chunk_objects_151_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_152 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_152.inc"
    crazy_gadget_stage_chunk_objects_152_fields_0(&crazy_gadget_stage_chunk_models_4, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_153 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_153.inc"
    crazy_gadget_stage_chunk_objects_153_fields_0(&crazy_gadget_stage_chunk_models_2, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_154 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_154.inc"
    crazy_gadget_stage_chunk_objects_154_fields_0(&crazy_gadget_stage_chunk_models_2, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_155 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_155.inc"
    crazy_gadget_stage_chunk_objects_155_fields_0(&crazy_gadget_stage_chunk_models_2, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_156 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_156.inc"
    crazy_gadget_stage_chunk_objects_156_fields_0(&crazy_gadget_stage_chunk_models_2, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_157 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_157.inc"
    crazy_gadget_stage_chunk_objects_157_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_158 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_158.inc"
    crazy_gadget_stage_chunk_objects_158_fields_0(&crazy_gadget_stage_chunk_models_5, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_159 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_159.inc"
    crazy_gadget_stage_chunk_objects_159_fields_0(&crazy_gadget_stage_chunk_models_4, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_160 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_160.inc"
    crazy_gadget_stage_chunk_objects_160_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_161 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_161.inc"
    crazy_gadget_stage_chunk_objects_161_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_162 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_162.inc"
    crazy_gadget_stage_chunk_objects_162_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_163 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_163.inc"
    crazy_gadget_stage_chunk_objects_163_fields_0(&crazy_gadget_stage_chunk_models_10, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_164 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_164.inc"
    crazy_gadget_stage_chunk_objects_164_fields_0(&crazy_gadget_stage_chunk_models_9, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_165 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_165.inc"
    crazy_gadget_stage_chunk_objects_165_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_166 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_166.inc"
    crazy_gadget_stage_chunk_objects_166_fields_0(&crazy_gadget_stage_chunk_models_11, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_167 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_167.inc"
    crazy_gadget_stage_chunk_objects_167_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_168 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_168.inc"
    crazy_gadget_stage_chunk_objects_168_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_169 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_169.inc"
    crazy_gadget_stage_chunk_objects_169_fields_0(&crazy_gadget_stage_chunk_models_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_170 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_170.inc"
    crazy_gadget_stage_chunk_objects_170_fields_0(&crazy_gadget_stage_chunk_models_3, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_171 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_171.inc"
    crazy_gadget_stage_chunk_objects_171_fields_0(&crazy_gadget_stage_chunk_models_16, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_172 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_172.inc"
    crazy_gadget_stage_chunk_objects_172_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_173 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_173.inc"
    crazy_gadget_stage_chunk_objects_173_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_174 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_174.inc"
    crazy_gadget_stage_chunk_objects_174_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_175 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_175.inc"
    crazy_gadget_stage_chunk_objects_175_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_176 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_176.inc"
    crazy_gadget_stage_chunk_objects_176_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_177 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_177.inc"
    crazy_gadget_stage_chunk_objects_177_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_178 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_178.inc"
    crazy_gadget_stage_chunk_objects_178_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_179 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_179.inc"
    crazy_gadget_stage_chunk_objects_179_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_180 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_180.inc"
    crazy_gadget_stage_chunk_objects_180_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_181 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_181.inc"
    crazy_gadget_stage_chunk_objects_181_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_182 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_182.inc"
    crazy_gadget_stage_chunk_objects_182_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_183 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_183.inc"
    crazy_gadget_stage_chunk_objects_183_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_184 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_184.inc"
    crazy_gadget_stage_chunk_objects_184_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_185 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_185.inc"
    crazy_gadget_stage_chunk_objects_185_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_186 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_186.inc"
    crazy_gadget_stage_chunk_objects_186_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_187 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_187.inc"
    crazy_gadget_stage_chunk_objects_187_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_188 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_188.inc"
    crazy_gadget_stage_chunk_objects_188_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_189 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_189.inc"
    crazy_gadget_stage_chunk_objects_189_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_190 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_190.inc"
    crazy_gadget_stage_chunk_objects_190_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_191 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_191.inc"
    crazy_gadget_stage_chunk_objects_191_fields_0(&crazy_gadget_stage_chunk_models_1, NULL, NULL)
};

NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_192 = {
#include "assets/stg22D/crazy_gadget_stage_chunk_objects_192.inc"
    crazy_gadget_stage_chunk_objects_192_fields_0(&crazy_gadget_stage_chunk_models_6, NULL, NULL)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];
