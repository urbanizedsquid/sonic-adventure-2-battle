#include "assets/stg18D/dry_lagoon_stage_texture.inc"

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
    CnkDiffuseVertex vertices[32];
    Uint32 end;
} CnkDiffuseStream32;
typedef char CnkDiffuseStream32Layout[(
    sizeof(CnkDiffuseStream32) == 524 &&
    offsetof(CnkDiffuseStream32, header) == 0 &&
    offsetof(CnkDiffuseStream32, range) == 4 &&
    offsetof(CnkDiffuseStream32, vertices) == 8 &&
    offsetof(CnkDiffuseStream32, end) == 520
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
extern CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_5;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_5;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_7[2];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_7;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_6[156];
extern CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_6;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_6;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_8[2];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_8;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_7[156];
extern CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_7;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_7;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_9[2];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_9;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_8[156];
extern CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_8;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_8;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_10[2];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_10;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_9[156];
extern CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_9;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_9;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_11[2];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_11;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_10[156];
extern CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_10;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_10;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_12[2];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_12;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_11[156];
extern CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_11;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_11;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_13[2];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_13;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_12[156];
extern CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_12;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_12;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_14[2];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_14;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_13[156];
extern CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_13;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_13;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_15[2];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_15;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_14[156];
extern CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_14;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_14;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_16[2];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_16;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_15[156];
extern CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_15;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_15;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_17[2];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_17;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_16[156];
extern CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_16;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_16;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_18[2];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_18;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_17[156];
extern CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_17;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_17;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_19[2];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_19;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_18[156];
extern CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_18;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_18;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_20[2];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_20;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_19[156];
extern CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_19;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_19;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_21[2];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_21;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_20[156];
extern CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_20;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_20;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_22[2];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_22;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_21[156];
extern CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_21;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_21;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_23[2];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_23;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_22[156];
extern CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_22;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_22;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_24[2];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_24;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_23[156];
extern CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_23;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_23;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_25[2];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_25;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_24[156];
extern CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_24;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_24;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_26[2];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_26;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_25[156];
extern CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_25;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_25;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_27[2];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_27;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_26[156];
extern CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_26;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_26;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_28[2];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_28;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_27[26];
extern CnkDiffuseStream4 dry_lagoon_stage_vertex_commands_27;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_27;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_29[2];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_29;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_28[26];
extern CnkDiffuseStream4 dry_lagoon_stage_vertex_commands_28;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_28;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_30[2];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_30;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_29[26];
extern CnkDiffuseStream4 dry_lagoon_stage_vertex_commands_29;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_29;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_31[2];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_31;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_30[26];
extern CnkDiffuseStream4 dry_lagoon_stage_vertex_commands_30;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_30;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_32[2];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_32;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_31[26];
extern CnkDiffuseStream4 dry_lagoon_stage_vertex_commands_31;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_31;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_33[2];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_33;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_32[26];
extern CnkDiffuseStream4 dry_lagoon_stage_vertex_commands_32;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_32;
extern char dry_lagoon_kd_dl_sibuki1_vq_label_1[17];
extern char dry_lagoon_kd_dl_sibuki2_label_1[14];
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_5[156];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[20];
    Uint32 end;
} CnkDiffuseStream20;
size_assert(CnkDiffuseStream20, 332);

char dry_lagoon_kd_dl_sibuki1_vq_label_1[17] __attribute__((aligned(4))) = "kd_dl_sibuki1_VQ";

char dry_lagoon_kd_dl_sibuki2_label_1[14] __attribute__((aligned(4))) = "kd_dl_sibuki2";

NJS_TEXNAME dry_lagoon_stage_texture_names_2[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_2.inc"
    { dry_lagoon_stage_texture_names_2_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_2_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_2 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_2.inc"
    dry_lagoon_stage_texture_lists_2_fields_0(dry_lagoon_stage_texture_names_2)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_1[86] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_1
};

CnkDiffuseStream20 dry_lagoon_stage_vertex_commands_1 = {
ASSET_dry_lagoon_stage_vertex_commands_1
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_1 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_1.inc"
    dry_lagoon_stage_chunk_models_1_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_1, dry_lagoon_stage_resource_signed_halfwords_bank_1)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_3[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_3.inc"
    { dry_lagoon_stage_texture_names_3_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_3_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_3 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_3.inc"
    dry_lagoon_stage_texture_lists_3_fields_0(dry_lagoon_stage_texture_names_3)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_2[86] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_2
};

CnkDiffuseStream20 dry_lagoon_stage_vertex_commands_2 = {
ASSET_dry_lagoon_stage_vertex_commands_2
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_2 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_2.inc"
    dry_lagoon_stage_chunk_models_2_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_2, dry_lagoon_stage_resource_signed_halfwords_bank_2)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_4[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_4.inc"
    { dry_lagoon_stage_texture_names_4_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_4_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_4 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_4.inc"
    dry_lagoon_stage_texture_lists_4_fields_0(dry_lagoon_stage_texture_names_4)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_3[86] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_3
};

CnkDiffuseStream20 dry_lagoon_stage_vertex_commands_3 = {
ASSET_dry_lagoon_stage_vertex_commands_3
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_3 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_3.inc"
    dry_lagoon_stage_chunk_models_3_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_3, dry_lagoon_stage_resource_signed_halfwords_bank_3)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_5[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_5.inc"
    { dry_lagoon_stage_texture_names_5_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_5_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_5 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_5.inc"
    dry_lagoon_stage_texture_lists_5_fields_0(dry_lagoon_stage_texture_names_5)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_4[86] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_4
};

CnkDiffuseStream20 dry_lagoon_stage_vertex_commands_4 = {
ASSET_dry_lagoon_stage_vertex_commands_4
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_4 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_4.inc"
    dry_lagoon_stage_chunk_models_4_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_4, dry_lagoon_stage_resource_signed_halfwords_bank_4)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_6[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_6.inc"
    { dry_lagoon_stage_texture_names_6_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_6_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_6 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_6.inc"
    dry_lagoon_stage_texture_lists_6_fields_0(dry_lagoon_stage_texture_names_6)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_5[156] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_5
};

CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_5 = {
ASSET_dry_lagoon_stage_vertex_commands_5
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_5 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_5.inc"
    dry_lagoon_stage_chunk_models_5_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_5, dry_lagoon_stage_resource_signed_halfwords_bank_5)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_7[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_7.inc"
    { dry_lagoon_stage_texture_names_7_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_7_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_7 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_7.inc"
    dry_lagoon_stage_texture_lists_7_fields_0(dry_lagoon_stage_texture_names_7)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_6[156] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_6
};

CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_6 = {
ASSET_dry_lagoon_stage_vertex_commands_6
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_6 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_6.inc"
    dry_lagoon_stage_chunk_models_6_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_6, dry_lagoon_stage_resource_signed_halfwords_bank_6)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_8[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_8.inc"
    { dry_lagoon_stage_texture_names_8_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_8_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_8 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_8.inc"
    dry_lagoon_stage_texture_lists_8_fields_0(dry_lagoon_stage_texture_names_8)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_7[156] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_7
};

CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_7 = {
ASSET_dry_lagoon_stage_vertex_commands_7
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_7 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_7.inc"
    dry_lagoon_stage_chunk_models_7_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_7, dry_lagoon_stage_resource_signed_halfwords_bank_7)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_9[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_9.inc"
    { dry_lagoon_stage_texture_names_9_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_9_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_9 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_9.inc"
    dry_lagoon_stage_texture_lists_9_fields_0(dry_lagoon_stage_texture_names_9)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_8[156] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_8
};

CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_8 = {
ASSET_dry_lagoon_stage_vertex_commands_8
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_8 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_8.inc"
    dry_lagoon_stage_chunk_models_8_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_8, dry_lagoon_stage_resource_signed_halfwords_bank_8)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_10[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_10.inc"
    { dry_lagoon_stage_texture_names_10_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_10_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_10 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_10.inc"
    dry_lagoon_stage_texture_lists_10_fields_0(dry_lagoon_stage_texture_names_10)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_9[156] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_9
};

CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_9 = {
ASSET_dry_lagoon_stage_vertex_commands_9
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_9 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_9.inc"
    dry_lagoon_stage_chunk_models_9_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_9, dry_lagoon_stage_resource_signed_halfwords_bank_9)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_11[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_11.inc"
    { dry_lagoon_stage_texture_names_11_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_11_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_11 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_11.inc"
    dry_lagoon_stage_texture_lists_11_fields_0(dry_lagoon_stage_texture_names_11)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_10[156] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_10
};

CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_10 = {
ASSET_dry_lagoon_stage_vertex_commands_10
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_10 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_10.inc"
    dry_lagoon_stage_chunk_models_10_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_10, dry_lagoon_stage_resource_signed_halfwords_bank_10)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_12[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_12.inc"
    { dry_lagoon_stage_texture_names_12_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_12_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_12 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_12.inc"
    dry_lagoon_stage_texture_lists_12_fields_0(dry_lagoon_stage_texture_names_12)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_11[156] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_11
};

CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_11 = {
ASSET_dry_lagoon_stage_vertex_commands_11
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_11 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_11.inc"
    dry_lagoon_stage_chunk_models_11_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_11, dry_lagoon_stage_resource_signed_halfwords_bank_11)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_13[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_13.inc"
    { dry_lagoon_stage_texture_names_13_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_13_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_13 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_13.inc"
    dry_lagoon_stage_texture_lists_13_fields_0(dry_lagoon_stage_texture_names_13)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_12[156] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_12
};

CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_12 = {
ASSET_dry_lagoon_stage_vertex_commands_12
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_12 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_12.inc"
    dry_lagoon_stage_chunk_models_12_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_12, dry_lagoon_stage_resource_signed_halfwords_bank_12)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_14[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_14.inc"
    { dry_lagoon_stage_texture_names_14_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_14_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_14 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_14.inc"
    dry_lagoon_stage_texture_lists_14_fields_0(dry_lagoon_stage_texture_names_14)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_13[156] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_13
};

CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_13 = {
ASSET_dry_lagoon_stage_vertex_commands_13
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_13 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_13.inc"
    dry_lagoon_stage_chunk_models_13_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_13, dry_lagoon_stage_resource_signed_halfwords_bank_13)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_15[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_15.inc"
    { dry_lagoon_stage_texture_names_15_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_15_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_15 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_15.inc"
    dry_lagoon_stage_texture_lists_15_fields_0(dry_lagoon_stage_texture_names_15)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_14[156] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_14
};

CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_14 = {
ASSET_dry_lagoon_stage_vertex_commands_14
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_14 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_14.inc"
    dry_lagoon_stage_chunk_models_14_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_14, dry_lagoon_stage_resource_signed_halfwords_bank_14)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_16[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_16.inc"
    { dry_lagoon_stage_texture_names_16_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_16_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_16 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_16.inc"
    dry_lagoon_stage_texture_lists_16_fields_0(dry_lagoon_stage_texture_names_16)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_15[156] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_15
};

CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_15 = {
ASSET_dry_lagoon_stage_vertex_commands_15
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_15 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_15.inc"
    dry_lagoon_stage_chunk_models_15_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_15, dry_lagoon_stage_resource_signed_halfwords_bank_15)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_17[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_17.inc"
    { dry_lagoon_stage_texture_names_17_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_17_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_17 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_17.inc"
    dry_lagoon_stage_texture_lists_17_fields_0(dry_lagoon_stage_texture_names_17)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_16[156] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_16
};

CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_16 = {
ASSET_dry_lagoon_stage_vertex_commands_16
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_16 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_16.inc"
    dry_lagoon_stage_chunk_models_16_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_16, dry_lagoon_stage_resource_signed_halfwords_bank_16)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_18[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_18.inc"
    { dry_lagoon_stage_texture_names_18_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_18_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_18 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_18.inc"
    dry_lagoon_stage_texture_lists_18_fields_0(dry_lagoon_stage_texture_names_18)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_17[156] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_17
};

CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_17 = {
ASSET_dry_lagoon_stage_vertex_commands_17
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_17 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_17.inc"
    dry_lagoon_stage_chunk_models_17_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_17, dry_lagoon_stage_resource_signed_halfwords_bank_17)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_19[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_19.inc"
    { dry_lagoon_stage_texture_names_19_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_19_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_19 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_19.inc"
    dry_lagoon_stage_texture_lists_19_fields_0(dry_lagoon_stage_texture_names_19)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_18[156] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_18
};

CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_18 = {
ASSET_dry_lagoon_stage_vertex_commands_18
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_18 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_18.inc"
    dry_lagoon_stage_chunk_models_18_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_18, dry_lagoon_stage_resource_signed_halfwords_bank_18)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_20[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_20.inc"
    { dry_lagoon_stage_texture_names_20_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_20_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_20 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_20.inc"
    dry_lagoon_stage_texture_lists_20_fields_0(dry_lagoon_stage_texture_names_20)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_19[156] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_19
};

CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_19 = {
ASSET_dry_lagoon_stage_vertex_commands_19
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_19 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_19.inc"
    dry_lagoon_stage_chunk_models_19_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_19, dry_lagoon_stage_resource_signed_halfwords_bank_19)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_21[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_21.inc"
    { dry_lagoon_stage_texture_names_21_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_21_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_21 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_21.inc"
    dry_lagoon_stage_texture_lists_21_fields_0(dry_lagoon_stage_texture_names_21)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_20[156] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_20
};

CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_20 = {
ASSET_dry_lagoon_stage_vertex_commands_20
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_20 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_20.inc"
    dry_lagoon_stage_chunk_models_20_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_20, dry_lagoon_stage_resource_signed_halfwords_bank_20)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_22[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_22.inc"
    { dry_lagoon_stage_texture_names_22_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_22_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_22 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_22.inc"
    dry_lagoon_stage_texture_lists_22_fields_0(dry_lagoon_stage_texture_names_22)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_21[156] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_21
};

CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_21 = {
ASSET_dry_lagoon_stage_vertex_commands_21
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_21 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_21.inc"
    dry_lagoon_stage_chunk_models_21_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_21, dry_lagoon_stage_resource_signed_halfwords_bank_21)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_23[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_23.inc"
    { dry_lagoon_stage_texture_names_23_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_23_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_23 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_23.inc"
    dry_lagoon_stage_texture_lists_23_fields_0(dry_lagoon_stage_texture_names_23)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_22[156] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_22
};

CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_22 = {
ASSET_dry_lagoon_stage_vertex_commands_22
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_22 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_22.inc"
    dry_lagoon_stage_chunk_models_22_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_22, dry_lagoon_stage_resource_signed_halfwords_bank_22)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_24[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_24.inc"
    { dry_lagoon_stage_texture_names_24_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_24_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_24 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_24.inc"
    dry_lagoon_stage_texture_lists_24_fields_0(dry_lagoon_stage_texture_names_24)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_23[156] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_23
};

CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_23 = {
ASSET_dry_lagoon_stage_vertex_commands_23
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_23 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_23.inc"
    dry_lagoon_stage_chunk_models_23_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_23, dry_lagoon_stage_resource_signed_halfwords_bank_23)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_25[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_25.inc"
    { dry_lagoon_stage_texture_names_25_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_25_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_25 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_25.inc"
    dry_lagoon_stage_texture_lists_25_fields_0(dry_lagoon_stage_texture_names_25)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_24[156] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_24
};

CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_24 = {
ASSET_dry_lagoon_stage_vertex_commands_24
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_24 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_24.inc"
    dry_lagoon_stage_chunk_models_24_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_24, dry_lagoon_stage_resource_signed_halfwords_bank_24)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_26[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_26.inc"
    { dry_lagoon_stage_texture_names_26_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_26_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_26 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_26.inc"
    dry_lagoon_stage_texture_lists_26_fields_0(dry_lagoon_stage_texture_names_26)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_25[156] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_25
};

CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_25 = {
ASSET_dry_lagoon_stage_vertex_commands_25
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_25 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_25.inc"
    dry_lagoon_stage_chunk_models_25_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_25, dry_lagoon_stage_resource_signed_halfwords_bank_25)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_27[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_27.inc"
    { dry_lagoon_stage_texture_names_27_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_27_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_27 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_27.inc"
    dry_lagoon_stage_texture_lists_27_fields_0(dry_lagoon_stage_texture_names_27)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_26[156] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_26
};

CnkDiffuseStream32 dry_lagoon_stage_vertex_commands_26 = {
ASSET_dry_lagoon_stage_vertex_commands_26
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_26 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_26.inc"
    dry_lagoon_stage_chunk_models_26_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_26, dry_lagoon_stage_resource_signed_halfwords_bank_26)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_28[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_28.inc"
    { dry_lagoon_stage_texture_names_28_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_28_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_28 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_28.inc"
    dry_lagoon_stage_texture_lists_28_fields_0(dry_lagoon_stage_texture_names_28)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_27[26] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_27
};

CnkDiffuseStream4 dry_lagoon_stage_vertex_commands_27 = {
ASSET_dry_lagoon_stage_vertex_commands_27
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_27 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_27.inc"
    dry_lagoon_stage_chunk_models_27_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_27, dry_lagoon_stage_resource_signed_halfwords_bank_27)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_29[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_29.inc"
    { dry_lagoon_stage_texture_names_29_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_29_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_29 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_29.inc"
    dry_lagoon_stage_texture_lists_29_fields_0(dry_lagoon_stage_texture_names_29)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_28[26] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_28
};

CnkDiffuseStream4 dry_lagoon_stage_vertex_commands_28 = {
ASSET_dry_lagoon_stage_vertex_commands_28
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_28 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_28.inc"
    dry_lagoon_stage_chunk_models_28_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_28, dry_lagoon_stage_resource_signed_halfwords_bank_28)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_30[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_30.inc"
    { dry_lagoon_stage_texture_names_30_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_30_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_30 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_30.inc"
    dry_lagoon_stage_texture_lists_30_fields_0(dry_lagoon_stage_texture_names_30)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_29[26] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_29
};

CnkDiffuseStream4 dry_lagoon_stage_vertex_commands_29 = {
ASSET_dry_lagoon_stage_vertex_commands_29
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_29 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_29.inc"
    dry_lagoon_stage_chunk_models_29_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_29, dry_lagoon_stage_resource_signed_halfwords_bank_29)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_31[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_31.inc"
    { dry_lagoon_stage_texture_names_31_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_31_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_31 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_31.inc"
    dry_lagoon_stage_texture_lists_31_fields_0(dry_lagoon_stage_texture_names_31)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_30[26] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_30
};

CnkDiffuseStream4 dry_lagoon_stage_vertex_commands_30 = {
ASSET_dry_lagoon_stage_vertex_commands_30
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_30 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_30.inc"
    dry_lagoon_stage_chunk_models_30_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_30, dry_lagoon_stage_resource_signed_halfwords_bank_30)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_32[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_32.inc"
    { dry_lagoon_stage_texture_names_32_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_32_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_32 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_32.inc"
    dry_lagoon_stage_texture_lists_32_fields_0(dry_lagoon_stage_texture_names_32)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_31[26] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_31
};

CnkDiffuseStream4 dry_lagoon_stage_vertex_commands_31 = {
ASSET_dry_lagoon_stage_vertex_commands_31
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_31 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_31.inc"
    dry_lagoon_stage_chunk_models_31_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_31, dry_lagoon_stage_resource_signed_halfwords_bank_31)
};

NJS_TEXNAME dry_lagoon_stage_texture_names_33[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_33.inc"
    { dry_lagoon_stage_texture_names_33_fields_0(dry_lagoon_kd_dl_sibuki1_vq_label_1) },
    { dry_lagoon_stage_texture_names_33_fields_1(dry_lagoon_kd_dl_sibuki2_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_33 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_33.inc"
    dry_lagoon_stage_texture_lists_33_fields_0(dry_lagoon_stage_texture_names_33)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_32[26] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_32
};

CnkDiffuseStream4 dry_lagoon_stage_vertex_commands_32 = {
ASSET_dry_lagoon_stage_vertex_commands_32
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_32 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_32.inc"
    dry_lagoon_stage_chunk_models_32_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_32, dry_lagoon_stage_resource_signed_halfwords_bank_32)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

NJS_CNK_MODEL *dry_lagoon_stage_chunk_model_table[32] = {
    &dry_lagoon_stage_chunk_models_1, &dry_lagoon_stage_chunk_models_2, &dry_lagoon_stage_chunk_models_3, &dry_lagoon_stage_chunk_models_4,
    &dry_lagoon_stage_chunk_models_5, &dry_lagoon_stage_chunk_models_6, &dry_lagoon_stage_chunk_models_7, &dry_lagoon_stage_chunk_models_8,
    &dry_lagoon_stage_chunk_models_9, &dry_lagoon_stage_chunk_models_10, &dry_lagoon_stage_chunk_models_11, &dry_lagoon_stage_chunk_models_12,
    &dry_lagoon_stage_chunk_models_13, &dry_lagoon_stage_chunk_models_14, &dry_lagoon_stage_chunk_models_15, &dry_lagoon_stage_chunk_models_16,
    &dry_lagoon_stage_chunk_models_17, &dry_lagoon_stage_chunk_models_18, &dry_lagoon_stage_chunk_models_19, &dry_lagoon_stage_chunk_models_20,
    &dry_lagoon_stage_chunk_models_21, &dry_lagoon_stage_chunk_models_22, &dry_lagoon_stage_chunk_models_23, &dry_lagoon_stage_chunk_models_24,
    &dry_lagoon_stage_chunk_models_25, &dry_lagoon_stage_chunk_models_26, &dry_lagoon_stage_chunk_models_27, &dry_lagoon_stage_chunk_models_28,
    &dry_lagoon_stage_chunk_models_29, &dry_lagoon_stage_chunk_models_30, &dry_lagoon_stage_chunk_models_31, &dry_lagoon_stage_chunk_models_32,
};

NJS_TEXLIST *dry_lagoon_stage_texture_list_table_1[33] = {
#include "assets/stg18D/dry_lagoon_stage_texture_list_table_1.inc"
    dry_lagoon_stage_texture_list_table_1_fields_0(&dry_lagoon_stage_texture_lists_2, &dry_lagoon_stage_texture_lists_3, &dry_lagoon_stage_texture_lists_4, &dry_lagoon_stage_texture_lists_5, &dry_lagoon_stage_texture_lists_6, &dry_lagoon_stage_texture_lists_7, &dry_lagoon_stage_texture_lists_8, &dry_lagoon_stage_texture_lists_9, &dry_lagoon_stage_texture_lists_10, &dry_lagoon_stage_texture_lists_11, &dry_lagoon_stage_texture_lists_12, &dry_lagoon_stage_texture_lists_13, &dry_lagoon_stage_texture_lists_14, &dry_lagoon_stage_texture_lists_15, &dry_lagoon_stage_texture_lists_16, &dry_lagoon_stage_texture_lists_17, &dry_lagoon_stage_texture_lists_18, &dry_lagoon_stage_texture_lists_19, &dry_lagoon_stage_texture_lists_20, &dry_lagoon_stage_texture_lists_21, &dry_lagoon_stage_texture_lists_22, &dry_lagoon_stage_texture_lists_23, &dry_lagoon_stage_texture_lists_24, &dry_lagoon_stage_texture_lists_25, &dry_lagoon_stage_texture_lists_26, &dry_lagoon_stage_texture_lists_27, &dry_lagoon_stage_texture_lists_28, &dry_lagoon_stage_texture_lists_29, &dry_lagoon_stage_texture_lists_30, &dry_lagoon_stage_texture_lists_31, &dry_lagoon_stage_texture_lists_32, &dry_lagoon_stage_texture_lists_33),
};

/** The Dry Lagoon water splash effect used during the turtle sequence. */
#include <MAIN/camera_position_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_CNK_MODEL *dry_lagoon_stage_chunk_model_table[32];
extern NJS_TEXLIST *dry_lagoon_stage_texture_list_table_1[33];
extern char dry_lagoon_effect_shibuki_exec_text[18];

void RunTriggeredAnimationDrawModel(NJS_CNK_MODEL *model, f32 scale);

void WaterSplashDestroy(task *tp);

void EffectShibukiExec(task *tp);

void WaterSplashDisplayDelayed(task *tp);

char dry_lagoon_effect_shibuki_exec_text[18] ATTRIBUTE_ALIGN(4) = "EffectShibukiExec";

task *CreateLagoonWaterSplash(NJS_POINT3 *position, f32 scale)
{
    task *tp =
        CreateElementalTask(IM_TWK, LEV_1, EffectShibukiExec, dry_lagoon_effect_shibuki_exec_text);
    if (tp) {
        taskwk *work = tp->twp;
        tp->disp_dely = WaterSplashDisplayDelayed;
        tp->dest = WaterSplashDestroy;
        work->pos = *position;
        work->scl.x = work->scl.y = work->scl.z = scale;
        tp->twp->scl.x = scale;
        tp->twp->wtimer = 0;
    }
    return tp;
}



void WaterSplashDestroy(task *tp)
{
}


void EffectShibukiExec(task *tp)
{
    if (++tp->twp->wtimer >= 31) {
        FreeTask(tp);
    }
}

void WaterSplashDisplayDelayed(task *tp)
{
    taskwk *work = tp->twp;
    s32 frame = work->wtimer;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, pCameraLocations[CurrentCameraNumber]->ang.y);
    njSetTexture(dry_lagoon_stage_texture_list_table_1[frame]);
    RunTriggeredAnimationDrawModel(dry_lagoon_stage_chunk_model_table[frame], tp->twp->scl.x);
    njPopMatrixEx();
}
