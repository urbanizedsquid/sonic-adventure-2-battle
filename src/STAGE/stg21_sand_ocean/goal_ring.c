
#include "assets/stg21D/goal_ring_motion_channels.inc"

/* Editable SDK scene assets recovered from original pointer graphs and GPU command streams. Historical asset names are unknown. */
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[137];
    Uint32 end;
} CnkNormalStream137;
typedef char CheckSize_CnkNormalStream137[(sizeof(CnkNormalStream137) == 3300) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14) == 348) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
typedef char CheckSize_CnkNormalStream11[(sizeof(CnkNormalStream11) == 276) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4) == 108) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
typedef char CheckSize_CnkNormalStream39[(sizeof(CnkNormalStream39) == 948) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[23];
    Uint32 end;
} CnkNormalStream23;
typedef char CheckSize_CnkNormalStream23[(sizeof(CnkNormalStream23) == 564) ? 1 : -1];
extern char emerald_characters_06[16];
extern char emerald_cen_5_3f_5_3f_5_3f_name[24];
extern char sand_ocean_sikake_14_32_label_2[13];
extern char sand_ocean_sikake_05_64_label_2[13];
extern NJS_TEXNAME sand_ocean_stage_texture_names_10[2];
extern NJS_TEXLIST sand_ocean_stage_texture_lists_10;
extern Sint16 sand_ocean_stage_resource_signed_halfwords_bank_11[360];
extern CnkNormalStream137 sand_ocean_stage_vertex_commands_11;
extern NJS_CNK_MODEL sand_ocean_stage_chunk_models_9;
extern char sand_ocean_sikake_10_128_label_2[14];
extern NJS_TEXNAME sand_ocean_stage_texture_names_11[1];
extern NJS_TEXLIST sand_ocean_stage_texture_lists_11;
extern Sint16 sand_ocean_stage_resource_signed_halfwords_bank_12[40];
extern CnkNormalStream8 sand_ocean_stage_vertex_commands_12;
extern NJS_CNK_MODEL sand_ocean_stage_chunk_models_10;
extern NJS_TEXNAME sand_ocean_stage_texture_names_12[1];
extern NJS_TEXLIST sand_ocean_stage_texture_lists_12;
extern Sint16 sand_ocean_stage_resource_signed_halfwords_bank_13[40];
extern CnkNormalStream8 sand_ocean_stage_vertex_commands_13;
extern NJS_CNK_MODEL sand_ocean_stage_chunk_models_11;
extern char sand_ocean_sikake_43_32_label_2[13];
extern char sand_ocean_sikake_44_32_label_2[13];
extern char sand_ocean_sikake_45_64_label_2[13];
extern char sand_ocean_sikake_49_64_label_2[13];
extern NJS_TEXNAME sand_ocean_stage_texture_names_13[4];
extern NJS_TEXLIST sand_ocean_stage_texture_lists_13;
extern Sint16 sand_ocean_stage_resource_signed_halfwords_bank_14[132];
extern CnkNormalStream16 sand_ocean_stage_vertex_commands_14;
extern NJS_CNK_MODEL sand_ocean_stage_chunk_models_12;
extern NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_1;
extern Sint16 sand_ocean_stage_resource_signed_halfwords_bank_15[128];
extern CnkNormalStream14 sand_ocean_stage_vertex_commands_15;
extern NJS_CNK_MODEL sand_ocean_stage_chunk_models_13;
extern NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_2;
extern Sint16 sand_ocean_stage_resource_signed_halfwords_bank_16[134];
extern CnkNormalStream14 sand_ocean_stage_vertex_commands_16;
extern NJS_CNK_MODEL sand_ocean_stage_chunk_models_14;
extern NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_3;
extern Sint16 sand_ocean_stage_resource_signed_halfwords_bank_17[96];
extern CnkNormalStream11 sand_ocean_stage_vertex_commands_17;
extern NJS_CNK_MODEL sand_ocean_stage_chunk_models_15;
extern NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_4;
extern Sint16 sand_ocean_stage_resource_signed_halfwords_bank_18[132];
extern CnkNormalStream16 sand_ocean_stage_vertex_commands_18;
extern NJS_CNK_MODEL sand_ocean_stage_chunk_models_16;
extern NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_5;
extern Sint16 sand_ocean_stage_resource_signed_halfwords_bank_19[26];
extern CnkNormalStream4 sand_ocean_stage_vertex_commands_19;
extern NJS_CNK_MODEL sand_ocean_stage_chunk_models_17;
extern NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_6;
extern Sint16 sand_ocean_stage_resource_signed_halfwords_bank_20[26];
extern CnkNormalStream4 sand_ocean_stage_vertex_commands_20;
extern NJS_CNK_MODEL sand_ocean_stage_chunk_models_18;
extern NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_7;
extern Sint16 sand_ocean_stage_resource_signed_halfwords_bank_21[344];
extern CnkNormalStream39 sand_ocean_stage_vertex_commands_21;
extern NJS_CNK_MODEL sand_ocean_stage_chunk_models_19;
extern NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_8;
extern Sint16 sand_ocean_stage_resource_signed_halfwords_bank_22[186];
extern CnkNormalStream23 sand_ocean_stage_vertex_commands_22;
extern NJS_CNK_MODEL sand_ocean_stage_chunk_models_20;
extern NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_9;
extern NJS_MKEY_F sand_ocean_stage_float_keys_1[2];
extern NJS_MKEY_A sand_ocean_stage_angle_keys_1[2];
extern NJS_MKEY_A sand_ocean_stage_angle_keys_2[10];
extern NJS_MKEY_A sand_ocean_stage_angle_keys_3[10];
extern NJS_MKEY_A sand_ocean_stage_angle_keys_4[10];
extern NJS_MKEY_A sand_ocean_stage_angle_keys_5[10];
extern NJS_MKEY_A sand_ocean_stage_angle_keys_6[10];
extern NJS_MKEY_A sand_ocean_stage_angle_keys_7[2];
extern NJS_MKEY_A sand_ocean_stage_angle_keys_8[2];
extern NJS_MKEY_A sand_ocean_stage_angle_keys_9[10];
extern NJS_MDATA2 sand_ocean_stage_motion_tracks_1[9];
extern NJS_MOTION sand_ocean_stage_motions_1;
extern char sand_ocean_sikake_48_64_label_2[13];
extern NJS_TEXNAME sand_ocean_stage_texture_names_14[4];
extern NJS_TEXLIST sand_ocean_stage_texture_lists_14;
extern Sint16 sand_ocean_stage_resource_signed_halfwords_bank_23[132];
extern CnkNormalStream16 sand_ocean_stage_vertex_commands_23;
extern NJS_CNK_MODEL sand_ocean_stage_chunk_models_21;
extern NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_10;
extern Sint16 sand_ocean_stage_resource_signed_halfwords_bank_24[128];
extern CnkNormalStream14 sand_ocean_stage_vertex_commands_24;
extern NJS_CNK_MODEL sand_ocean_stage_chunk_models_22;
extern NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_11;
extern Sint16 sand_ocean_stage_resource_signed_halfwords_bank_25[134];
extern CnkNormalStream14 sand_ocean_stage_vertex_commands_25;
extern NJS_CNK_MODEL sand_ocean_stage_chunk_models_23;
extern NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_12;
extern Sint16 sand_ocean_stage_resource_signed_halfwords_bank_26[96];
extern CnkNormalStream11 sand_ocean_stage_vertex_commands_26;
extern NJS_CNK_MODEL sand_ocean_stage_chunk_models_24;
extern NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_13;
extern Sint16 sand_ocean_stage_resource_signed_halfwords_bank_27[132];
extern CnkNormalStream16 sand_ocean_stage_vertex_commands_27;
extern NJS_CNK_MODEL sand_ocean_stage_chunk_models_25;
extern NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_14;
extern Sint16 sand_ocean_stage_resource_signed_halfwords_bank_28[26];
extern CnkNormalStream4 sand_ocean_stage_vertex_commands_28;
extern NJS_CNK_MODEL sand_ocean_stage_chunk_models_26;
extern NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_15;
extern Sint16 sand_ocean_stage_resource_signed_halfwords_bank_29[26];
extern CnkNormalStream4 sand_ocean_stage_vertex_commands_29;
extern NJS_CNK_MODEL sand_ocean_stage_chunk_models_27;
extern NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_16;
extern Sint16 sand_ocean_stage_resource_signed_halfwords_bank_30[344];
extern CnkNormalStream39 sand_ocean_stage_vertex_commands_30;
extern NJS_CNK_MODEL sand_ocean_stage_chunk_models_28;
extern NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_17;
extern Sint16 sand_ocean_stage_resource_signed_halfwords_bank_31[186];
extern CnkNormalStream23 sand_ocean_stage_vertex_commands_31;
extern NJS_CNK_MODEL sand_ocean_stage_chunk_models_29;
extern NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_18;
extern NJS_MKEY_F sand_ocean_stage_float_keys_2[20];
extern NJS_MKEY_A sand_ocean_stage_angle_keys_10[2];
extern NJS_MKEY_A sand_ocean_stage_angle_keys_11[20];
extern NJS_MKEY_A sand_ocean_stage_angle_keys_12[20];
extern NJS_MKEY_A sand_ocean_stage_angle_keys_13[20];
extern NJS_MKEY_A sand_ocean_stage_angle_keys_14[20];
extern NJS_MKEY_A sand_ocean_stage_angle_keys_15[20];
extern NJS_MKEY_A sand_ocean_stage_angle_keys_16[20];
extern NJS_MKEY_A sand_ocean_stage_angle_keys_17[20];
extern NJS_MKEY_A sand_ocean_stage_angle_keys_18[20];
extern NJS_MDATA2 sand_ocean_stage_motion_tracks_2[9];
extern NJS_MOTION sand_ocean_stage_motions_2;

char sand_ocean_sikake_14_32_label_2[13] __attribute__((aligned(4))) = "sikake_14_32";

char sand_ocean_sikake_05_64_label_2[13] __attribute__((aligned(4))) = "sikake_05_64";

NJS_TEXNAME sand_ocean_stage_texture_names_10[2] = {
#include "assets/stg21D/sand_ocean_stage_texture_names_10.inc"
    { sand_ocean_stage_texture_names_10_fields_0(sand_ocean_sikake_14_32_label_2) },
    { sand_ocean_stage_texture_names_10_fields_1(sand_ocean_sikake_05_64_label_2) },
};

NJS_TEXLIST sand_ocean_stage_texture_lists_10 = {
#include "assets/stg21D/sand_ocean_stage_texture_lists_10.inc"
    sand_ocean_stage_texture_lists_10_fields_0(sand_ocean_stage_texture_names_10)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_11[360] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_11
};

CnkNormalStream137 sand_ocean_stage_vertex_commands_11 = {
ASSET_sand_ocean_stage_vertex_commands_11
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_9 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_9.inc"
    sand_ocean_stage_chunk_models_9_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_11, sand_ocean_stage_resource_signed_halfwords_bank_11)
};

char sand_ocean_sikake_10_128_label_2[14] __attribute__((aligned(4))) = "sikake_10_128";

NJS_TEXNAME sand_ocean_stage_texture_names_11[1] = {
#include "assets/stg21D/sand_ocean_stage_texture_names_11.inc"
    { sand_ocean_stage_texture_names_11_fields_0(sand_ocean_sikake_10_128_label_2) },
};

NJS_TEXLIST sand_ocean_stage_texture_lists_11 = {
#include "assets/stg21D/sand_ocean_stage_texture_lists_11.inc"
    sand_ocean_stage_texture_lists_11_fields_0(sand_ocean_stage_texture_names_11)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_12[40] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_12
};

CnkNormalStream8 sand_ocean_stage_vertex_commands_12 = {
ASSET_sand_ocean_stage_vertex_commands_12
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_10 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_10.inc"
    sand_ocean_stage_chunk_models_10_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_12, sand_ocean_stage_resource_signed_halfwords_bank_12)
};

NJS_TEXNAME sand_ocean_stage_texture_names_12[1] = {
#include "assets/stg21D/sand_ocean_stage_texture_names_12.inc"
    { sand_ocean_stage_texture_names_12_fields_0(sand_ocean_sikake_10_128_label_2) },
};

NJS_TEXLIST sand_ocean_stage_texture_lists_12 = {
#include "assets/stg21D/sand_ocean_stage_texture_lists_12.inc"
    sand_ocean_stage_texture_lists_12_fields_0(sand_ocean_stage_texture_names_12)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_13[40] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_13
};

CnkNormalStream8 sand_ocean_stage_vertex_commands_13 = {
ASSET_sand_ocean_stage_vertex_commands_13
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_11 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_11.inc"
    sand_ocean_stage_chunk_models_11_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_13, sand_ocean_stage_resource_signed_halfwords_bank_13)
};

char sand_ocean_sikake_43_32_label_2[13] __attribute__((aligned(4))) = "sikake_43_32";

char sand_ocean_sikake_44_32_label_2[13] __attribute__((aligned(4))) = "sikake_44_32";

char sand_ocean_sikake_45_64_label_2[13] __attribute__((aligned(4))) = "sikake_45_64";

char sand_ocean_sikake_49_64_label_2[13] __attribute__((aligned(4))) = "sikake_49_64";

NJS_TEXNAME sand_ocean_stage_texture_names_13[4] = {
#include "assets/stg21D/sand_ocean_stage_texture_names_13.inc"
    { sand_ocean_stage_texture_names_13_fields_0(sand_ocean_sikake_43_32_label_2) },
    { sand_ocean_stage_texture_names_13_fields_1(sand_ocean_sikake_44_32_label_2) },
    { sand_ocean_stage_texture_names_13_fields_2(sand_ocean_sikake_45_64_label_2) },
    { sand_ocean_stage_texture_names_13_fields_3(sand_ocean_sikake_49_64_label_2) },
};

NJS_TEXLIST sand_ocean_stage_texture_lists_13 = {
#include "assets/stg21D/sand_ocean_stage_texture_lists_13.inc"
    sand_ocean_stage_texture_lists_13_fields_0(sand_ocean_stage_texture_names_13)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_14[132] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_14
};

CnkNormalStream16 sand_ocean_stage_vertex_commands_14 = {
ASSET_sand_ocean_stage_vertex_commands_14
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_12 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_12.inc"
    sand_ocean_stage_chunk_models_12_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_14, sand_ocean_stage_resource_signed_halfwords_bank_14)
};

NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_1 = {
#include "assets/stg21D/sand_ocean_stage_chunk_objects_1.inc"
    sand_ocean_stage_chunk_objects_1_fields_0(&sand_ocean_stage_chunk_models_12, NULL, NULL)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_15[128] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_15
};

CnkNormalStream14 sand_ocean_stage_vertex_commands_15 = {
ASSET_sand_ocean_stage_vertex_commands_15
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_13 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_13.inc"
    sand_ocean_stage_chunk_models_13_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_15, sand_ocean_stage_resource_signed_halfwords_bank_15)
};

NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_2 = {
#include "assets/stg21D/sand_ocean_stage_chunk_objects_2.inc"
    sand_ocean_stage_chunk_objects_2_fields_0(&sand_ocean_stage_chunk_models_13, NULL, &sand_ocean_stage_chunk_objects_1)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_16[134] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_16
};

CnkNormalStream14 sand_ocean_stage_vertex_commands_16 = {
ASSET_sand_ocean_stage_vertex_commands_16
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_14 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_14.inc"
    sand_ocean_stage_chunk_models_14_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_16, sand_ocean_stage_resource_signed_halfwords_bank_16)
};

NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_3 = {
#include "assets/stg21D/sand_ocean_stage_chunk_objects_3.inc"
    sand_ocean_stage_chunk_objects_3_fields_0(&sand_ocean_stage_chunk_models_14, NULL, &sand_ocean_stage_chunk_objects_2)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_17[96] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_17
};

CnkNormalStream11 sand_ocean_stage_vertex_commands_17 = {
ASSET_sand_ocean_stage_vertex_commands_17
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_15 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_15.inc"
    sand_ocean_stage_chunk_models_15_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_17, sand_ocean_stage_resource_signed_halfwords_bank_17)
};

NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_4 = {
#include "assets/stg21D/sand_ocean_stage_chunk_objects_4.inc"
    sand_ocean_stage_chunk_objects_4_fields_0(&sand_ocean_stage_chunk_models_15, NULL, &sand_ocean_stage_chunk_objects_3)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_18[132] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_18
};

CnkNormalStream16 sand_ocean_stage_vertex_commands_18 = {
ASSET_sand_ocean_stage_vertex_commands_18
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_16 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_16.inc"
    sand_ocean_stage_chunk_models_16_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_18, sand_ocean_stage_resource_signed_halfwords_bank_18)
};

NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_5 = {
#include "assets/stg21D/sand_ocean_stage_chunk_objects_5.inc"
    sand_ocean_stage_chunk_objects_5_fields_0(&sand_ocean_stage_chunk_models_16, NULL, &sand_ocean_stage_chunk_objects_4)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_19[26] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_19
};

CnkNormalStream4 sand_ocean_stage_vertex_commands_19 = {
ASSET_sand_ocean_stage_vertex_commands_19
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_17 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_17.inc"
    sand_ocean_stage_chunk_models_17_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_19, sand_ocean_stage_resource_signed_halfwords_bank_19)
};

NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_6 = {
#include "assets/stg21D/sand_ocean_stage_chunk_objects_6.inc"
    sand_ocean_stage_chunk_objects_6_fields_0(&sand_ocean_stage_chunk_models_17, NULL, &sand_ocean_stage_chunk_objects_5)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_20[26] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_20
};

CnkNormalStream4 sand_ocean_stage_vertex_commands_20 = {
ASSET_sand_ocean_stage_vertex_commands_20
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_18 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_18.inc"
    sand_ocean_stage_chunk_models_18_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_20, sand_ocean_stage_resource_signed_halfwords_bank_20)
};

NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_7 = {
#include "assets/stg21D/sand_ocean_stage_chunk_objects_7.inc"
    sand_ocean_stage_chunk_objects_7_fields_0(&sand_ocean_stage_chunk_models_18, NULL, &sand_ocean_stage_chunk_objects_6)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_21[344] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_21
};

CnkNormalStream39 sand_ocean_stage_vertex_commands_21 = {
ASSET_sand_ocean_stage_vertex_commands_21
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_19 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_19.inc"
    sand_ocean_stage_chunk_models_19_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_21, sand_ocean_stage_resource_signed_halfwords_bank_21)
};

NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_8 = {
#include "assets/stg21D/sand_ocean_stage_chunk_objects_8.inc"
    sand_ocean_stage_chunk_objects_8_fields_0(&sand_ocean_stage_chunk_models_19, NULL, &sand_ocean_stage_chunk_objects_7)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_22[186] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_22
};

CnkNormalStream23 sand_ocean_stage_vertex_commands_22 = {
ASSET_sand_ocean_stage_vertex_commands_22
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_20 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_20.inc"
    sand_ocean_stage_chunk_models_20_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_22, sand_ocean_stage_resource_signed_halfwords_bank_22)
};

NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_9 = {
#include "assets/stg21D/sand_ocean_stage_chunk_objects_9.inc"
    sand_ocean_stage_chunk_objects_9_fields_0(&sand_ocean_stage_chunk_models_20, &sand_ocean_stage_chunk_objects_8, NULL)
};

NJS_MKEY_F sand_ocean_stage_float_keys_1[2] = {
ASSET_sand_ocean_stage_float_keys_1
};

NJS_MKEY_A sand_ocean_stage_angle_keys_1[2] = {
ASSET_sand_ocean_stage_angle_keys_1
};

NJS_MKEY_A sand_ocean_stage_angle_keys_2[10] = {
ASSET_sand_ocean_stage_angle_keys_2
};

NJS_MKEY_A sand_ocean_stage_angle_keys_3[10] = {
ASSET_sand_ocean_stage_angle_keys_3
};

NJS_MKEY_A sand_ocean_stage_angle_keys_4[10] = {
ASSET_sand_ocean_stage_angle_keys_4
};

NJS_MKEY_A sand_ocean_stage_angle_keys_5[10] = {
ASSET_sand_ocean_stage_angle_keys_5
};

NJS_MKEY_A sand_ocean_stage_angle_keys_6[10] = {
ASSET_sand_ocean_stage_angle_keys_6
};

NJS_MKEY_A sand_ocean_stage_angle_keys_7[2] = {
ASSET_sand_ocean_stage_angle_keys_7
};

NJS_MKEY_A sand_ocean_stage_angle_keys_8[2] = {
ASSET_sand_ocean_stage_angle_keys_8
};

NJS_MKEY_A sand_ocean_stage_angle_keys_9[10] = {
ASSET_sand_ocean_stage_angle_keys_9
};

NJS_MDATA2 sand_ocean_stage_motion_tracks_1[9] = {
#include "assets/stg21D/sand_ocean_stage_motion_tracks_1.inc"
    { sand_ocean_stage_motion_tracks_1_fields_0(sand_ocean_stage_float_keys_1, sand_ocean_stage_angle_keys_1) },
    { sand_ocean_stage_motion_tracks_1_fields_1(NULL, sand_ocean_stage_angle_keys_2) },
    { sand_ocean_stage_motion_tracks_1_fields_2(NULL, sand_ocean_stage_angle_keys_3) },
    { sand_ocean_stage_motion_tracks_1_fields_3(NULL, sand_ocean_stage_angle_keys_4) },
    { sand_ocean_stage_motion_tracks_1_fields_4(NULL, sand_ocean_stage_angle_keys_5) },
    { sand_ocean_stage_motion_tracks_1_fields_5(NULL, sand_ocean_stage_angle_keys_6) },
    { sand_ocean_stage_motion_tracks_1_fields_6(NULL, sand_ocean_stage_angle_keys_7) },
    { sand_ocean_stage_motion_tracks_1_fields_7(NULL, sand_ocean_stage_angle_keys_8) },
    { sand_ocean_stage_motion_tracks_1_fields_8(NULL, sand_ocean_stage_angle_keys_9) },
};

NJS_MOTION sand_ocean_stage_motions_1 = {
#include "assets/stg21D/sand_ocean_stage_motions_1.inc"
    sand_ocean_stage_motions_1_fields_0(sand_ocean_stage_motion_tracks_1)
};

char sand_ocean_sikake_48_64_label_2[13] __attribute__((aligned(4))) = "sikake_48_64";

NJS_TEXNAME sand_ocean_stage_texture_names_14[4] = {
#include "assets/stg21D/sand_ocean_stage_texture_names_14.inc"
    { sand_ocean_stage_texture_names_14_fields_0(sand_ocean_sikake_43_32_label_2) },
    { sand_ocean_stage_texture_names_14_fields_1(sand_ocean_sikake_44_32_label_2) },
    { sand_ocean_stage_texture_names_14_fields_2(sand_ocean_sikake_45_64_label_2) },
    { sand_ocean_stage_texture_names_14_fields_3(sand_ocean_sikake_48_64_label_2) },
};

NJS_TEXLIST sand_ocean_stage_texture_lists_14 = {
#include "assets/stg21D/sand_ocean_stage_texture_lists_14.inc"
    sand_ocean_stage_texture_lists_14_fields_0(sand_ocean_stage_texture_names_14)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_23[132] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_23
};

CnkNormalStream16 sand_ocean_stage_vertex_commands_23 = {
ASSET_sand_ocean_stage_vertex_commands_23
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_21 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_21.inc"
    sand_ocean_stage_chunk_models_21_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_23, sand_ocean_stage_resource_signed_halfwords_bank_23)
};

NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_10 = {
#include "assets/stg21D/sand_ocean_stage_chunk_objects_10.inc"
    sand_ocean_stage_chunk_objects_10_fields_0(&sand_ocean_stage_chunk_models_21, NULL, NULL)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_24[128] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_24
};

CnkNormalStream14 sand_ocean_stage_vertex_commands_24 = {
ASSET_sand_ocean_stage_vertex_commands_24
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_22 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_22.inc"
    sand_ocean_stage_chunk_models_22_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_24, sand_ocean_stage_resource_signed_halfwords_bank_24)
};

NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_11 = {
#include "assets/stg21D/sand_ocean_stage_chunk_objects_11.inc"
    sand_ocean_stage_chunk_objects_11_fields_0(&sand_ocean_stage_chunk_models_22, NULL, &sand_ocean_stage_chunk_objects_10)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_25[134] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_25
};

CnkNormalStream14 sand_ocean_stage_vertex_commands_25 = {
ASSET_sand_ocean_stage_vertex_commands_25
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_23 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_23.inc"
    sand_ocean_stage_chunk_models_23_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_25, sand_ocean_stage_resource_signed_halfwords_bank_25)
};

NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_12 = {
#include "assets/stg21D/sand_ocean_stage_chunk_objects_12.inc"
    sand_ocean_stage_chunk_objects_12_fields_0(&sand_ocean_stage_chunk_models_23, NULL, &sand_ocean_stage_chunk_objects_11)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_26[96] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_26
};

CnkNormalStream11 sand_ocean_stage_vertex_commands_26 = {
ASSET_sand_ocean_stage_vertex_commands_26
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_24 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_24.inc"
    sand_ocean_stage_chunk_models_24_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_26, sand_ocean_stage_resource_signed_halfwords_bank_26)
};

NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_13 = {
#include "assets/stg21D/sand_ocean_stage_chunk_objects_13.inc"
    sand_ocean_stage_chunk_objects_13_fields_0(&sand_ocean_stage_chunk_models_24, NULL, &sand_ocean_stage_chunk_objects_12)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_27[132] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_27
};

CnkNormalStream16 sand_ocean_stage_vertex_commands_27 = {
ASSET_sand_ocean_stage_vertex_commands_27
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_25 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_25.inc"
    sand_ocean_stage_chunk_models_25_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_27, sand_ocean_stage_resource_signed_halfwords_bank_27)
};

NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_14 = {
#include "assets/stg21D/sand_ocean_stage_chunk_objects_14.inc"
    sand_ocean_stage_chunk_objects_14_fields_0(&sand_ocean_stage_chunk_models_25, NULL, &sand_ocean_stage_chunk_objects_13)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_28[26] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_28
};

CnkNormalStream4 sand_ocean_stage_vertex_commands_28 = {
ASSET_sand_ocean_stage_vertex_commands_28
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_26 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_26.inc"
    sand_ocean_stage_chunk_models_26_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_28, sand_ocean_stage_resource_signed_halfwords_bank_28)
};

NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_15 = {
#include "assets/stg21D/sand_ocean_stage_chunk_objects_15.inc"
    sand_ocean_stage_chunk_objects_15_fields_0(&sand_ocean_stage_chunk_models_26, NULL, &sand_ocean_stage_chunk_objects_14)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_29[26] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_29
};

CnkNormalStream4 sand_ocean_stage_vertex_commands_29 = {
ASSET_sand_ocean_stage_vertex_commands_29
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_27 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_27.inc"
    sand_ocean_stage_chunk_models_27_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_29, sand_ocean_stage_resource_signed_halfwords_bank_29)
};

NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_16 = {
#include "assets/stg21D/sand_ocean_stage_chunk_objects_16.inc"
    sand_ocean_stage_chunk_objects_16_fields_0(&sand_ocean_stage_chunk_models_27, NULL, &sand_ocean_stage_chunk_objects_15)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_30[344] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_30
};

CnkNormalStream39 sand_ocean_stage_vertex_commands_30 = {
ASSET_sand_ocean_stage_vertex_commands_30
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_28 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_28.inc"
    sand_ocean_stage_chunk_models_28_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_30, sand_ocean_stage_resource_signed_halfwords_bank_30)
};

NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_17 = {
#include "assets/stg21D/sand_ocean_stage_chunk_objects_17.inc"
    sand_ocean_stage_chunk_objects_17_fields_0(&sand_ocean_stage_chunk_models_28, NULL, &sand_ocean_stage_chunk_objects_16)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_31[186] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_31
};

CnkNormalStream23 sand_ocean_stage_vertex_commands_31 = {
ASSET_sand_ocean_stage_vertex_commands_31
};

NJS_CNK_MODEL sand_ocean_stage_chunk_models_29 = {
#include "assets/stg21D/sand_ocean_stage_chunk_models_29.inc"
    sand_ocean_stage_chunk_models_29_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_31, sand_ocean_stage_resource_signed_halfwords_bank_31)
};

NJS_CNK_OBJECT sand_ocean_stage_chunk_objects_18 = {
#include "assets/stg21D/sand_ocean_stage_chunk_objects_18.inc"
    sand_ocean_stage_chunk_objects_18_fields_0(&sand_ocean_stage_chunk_models_29, &sand_ocean_stage_chunk_objects_17, NULL)
};

NJS_MKEY_F sand_ocean_stage_float_keys_2[20] = {
ASSET_sand_ocean_stage_float_keys_2
};

NJS_MKEY_A sand_ocean_stage_angle_keys_10[2] = {
ASSET_sand_ocean_stage_angle_keys_10
};

NJS_MKEY_A sand_ocean_stage_angle_keys_11[20] = {
ASSET_sand_ocean_stage_angle_keys_11
};

NJS_MKEY_A sand_ocean_stage_angle_keys_12[20] = {
ASSET_sand_ocean_stage_angle_keys_12
};

NJS_MKEY_A sand_ocean_stage_angle_keys_13[20] = {
ASSET_sand_ocean_stage_angle_keys_13
};

NJS_MKEY_A sand_ocean_stage_angle_keys_14[20] = {
ASSET_sand_ocean_stage_angle_keys_14
};

NJS_MKEY_A sand_ocean_stage_angle_keys_15[20] = {
ASSET_sand_ocean_stage_angle_keys_15
};

NJS_MKEY_A sand_ocean_stage_angle_keys_16[20] = {
ASSET_sand_ocean_stage_angle_keys_16
};

NJS_MKEY_A sand_ocean_stage_angle_keys_17[20] = {
ASSET_sand_ocean_stage_angle_keys_17
};

NJS_MKEY_A sand_ocean_stage_angle_keys_18[20] = {
ASSET_sand_ocean_stage_angle_keys_18
};

NJS_MDATA2 sand_ocean_stage_motion_tracks_2[9] = {
#include "assets/stg21D/sand_ocean_stage_motion_tracks_2.inc"
    { sand_ocean_stage_motion_tracks_2_fields_0(sand_ocean_stage_float_keys_2, sand_ocean_stage_angle_keys_10) },
    { sand_ocean_stage_motion_tracks_2_fields_1(NULL, sand_ocean_stage_angle_keys_11) },
    { sand_ocean_stage_motion_tracks_2_fields_2(NULL, sand_ocean_stage_angle_keys_12) },
    { sand_ocean_stage_motion_tracks_2_fields_3(NULL, sand_ocean_stage_angle_keys_13) },
    { sand_ocean_stage_motion_tracks_2_fields_4(NULL, sand_ocean_stage_angle_keys_14) },
    { sand_ocean_stage_motion_tracks_2_fields_5(NULL, sand_ocean_stage_angle_keys_15) },
    { sand_ocean_stage_motion_tracks_2_fields_6(NULL, sand_ocean_stage_angle_keys_16) },
    { sand_ocean_stage_motion_tracks_2_fields_7(NULL, sand_ocean_stage_angle_keys_17) },
    { sand_ocean_stage_motion_tracks_2_fields_8(NULL, sand_ocean_stage_angle_keys_18) },
};

NJS_MOTION sand_ocean_stage_motions_2 = {
#include "assets/stg21D/sand_ocean_stage_motions_2.inc"
    sand_ocean_stage_motions_2_fields_0(sand_ocean_stage_motion_tracks_2)
};

extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *sand_ocean_stage_texture_list_table_9[7] = {
#include "assets/stg21D/sand_ocean_stage_texture_list_table_9.inc"
    sand_ocean_stage_texture_list_table_9_fields_0(&sand_ocean_stage_texture_lists_10, &sand_ocean_stage_texture_lists_11, &sand_ocean_stage_texture_lists_12, &sand_ocean_stage_texture_lists_13, &sand_ocean_stage_texture_lists_14, &RingGroupTextures),
};

#include "assets/stg21D/goal_ring.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>











#include "OBJECT/goal_ring_gc_local.h"
#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <samt/ninja/njcommon.h>
#include <sa2b_types.h>
#include <OBJECT/goal_ring_gc_local.h>

CCL_INFO sand_ocean_goal_ring_collision_shapes[2] = {
ASSET_sand_ocean_goal_ring_collision_shapes
};

u32 sand_ocean_goal_ring_unsigned_words_1 =
ASSET_sand_ocean_goal_ring_unsigned_words_1
;

u32 sand_ocean_goal_ring_unsigned_words_2 =
ASSET_sand_ocean_goal_ring_unsigned_words_2
;

f32 GoalRingTrailScale_3 =
ASSET_lbl_21_data_7FBE8
;

f32 GoalRingParticleSpeed_3 =
ASSET_lbl_21_data_7FBEC
;

f32 GoalRingParticleRise_3 =
ASSET_lbl_21_data_7FBF0
;

u32 sand_ocean_goal_ring_unsigned_words_3 =
ASSET_sand_ocean_goal_ring_unsigned_words_3
;

u32 sand_ocean_goal_ring_unsigned_words_4 =
ASSET_sand_ocean_goal_ring_unsigned_words_4
;

f32 GoalRingRiseStep_3 =
ASSET_lbl_21_data_7FBFC
;

f32 GoalRingIdleAnimationStep_3 =
ASSET_lbl_21_data_7FC00
;

f32 GoalRingActiveAnimationStep_3 =
ASSET_lbl_21_data_7FC04
;

NJS_VECTOR sand_ocean_goal_ring_vectors_1 = {
ASSET_sand_ocean_goal_ring_vectors_1
};

NJS_VECTOR sand_ocean_goal_ring_vectors_2 = {
ASSET_sand_ocean_goal_ring_vectors_2
};

NJS_VECTOR sand_ocean_goal_ring_vectors_3 = {
ASSET_sand_ocean_goal_ring_vectors_3
};

NJS_VECTOR sand_ocean_goal_ring_vectors_4 = {
ASSET_sand_ocean_goal_ring_vectors_4
};

NJS_VECTOR sand_ocean_goal_ring_vectors_5 = {
ASSET_sand_ocean_goal_ring_vectors_5
};

u32 sand_ocean_goal_ring_unsigned_words_5 =
ASSET_sand_ocean_goal_ring_unsigned_words_5
;

NJS_VECTOR sand_ocean_goal_ring_vectors_6 = {
ASSET_sand_ocean_goal_ring_vectors_6
};

NJS_VECTOR sand_ocean_goal_ring_vectors_7 = {
ASSET_sand_ocean_goal_ring_vectors_7
};

NJS_MATRIX *sand_ocean_goal_ring_word_state;



#include <samt/core.h>
#include <samt/sonic/task.h>

void GoalRingDispSort(task *tp)
{
}



/** Goal ring placement rules, mission-end contact, and shadow rendering. */

#include "OBJECT/goal_ring_gc_local.h"

#include "common/randomized_particle.h"

/** Choose the goal variant for the mission and character, or spawn an item box at an inactive placement. */
void GoalRingGCInitialize(task *tp)
{
    taskwk *twp = tp->twp;
    twp->scl.x = 0.0f;
    twp->scl.y = 0.0f;
    twp->scl.z = 0.0f;
    switch (GetPlayerCharacter(0)) {
    case 4:
    case 5:
        if (sa2GameState.missionIndex != 1) {
            if (twp->ang.x % 3 != 1)
                return;
        } else {
            twp->ang.x = 2;
            twp->mode = 1;
            if (!playertwp[0] || playertwp[0]->wtimer < 120)
                return;
        }
        break;
    }
    if (sa2GameState.missionIndex != 2 && twp->ang.x % 3 == 1) {
        if (!tp->ctp) {
            task *child = CreateChildTask(2, GroundMonitorUpdate, tp);
            if (child) {
                tp->disp_sort = GoalRingDispSort;
                child->twp->scl.x = 2.0f;
                child->twp->smode = 1;
            }
        }
        if (tp->ctp)
            tp->ctp->twp->pos = twp->pos;
        return;
    }
    if (!twp->mode && CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, sizeof(GOAL_RING_WORK));
    if (tp->mwp) {
        AL_InitShadowCapture(&GW(tp)->capture, 64);
        tp->disp = GoalRingGCDisplay;
        tp->disp_sort = GoalRingGCSortedDisplay;
        tp->dest = GoalRingGCDestroy;
        tp->exec = GoalRingGCExecutor;
        if (twp->ang.x % 3 != 1 && (GetStageNum() == 57 || GetStageNum() == 6))
            tp->disp_shad = GoalRingGCShadowDisplay;
        twp->btimer = 0;
        if (twp->ang.x % 3 == 1)
            CCL_Init(tp, &sand_ocean_goal_ring_collision_shapes[1], 1, 4);
        else
            CCL_Init(tp, &sand_ocean_goal_ring_collision_shapes[0], 1, 4);
        twp->smode = 0;
        twp->scl.z = -1000000.0f;
    }
}
// Release the ring's shadow capture and motion work.
void GoalRingGCDestroy(task *tp)
{
    AL_FreeShadowCapture(&GW(tp)->capture);
    syFree(tp->mwp);
    tp->mwp = 0;
}
/** Animate the finish marker and decide whether contact ends the run directly or starts the clear camera. */
void GoalRingGCExecutor(task *tp)
{
    taskwk *twp = tp->twp;
    u32 *frame;
    s8 *paused;
    Angle3 ground;
    NJS_VECTOR point;
    NJS_VECTOR velocity;
    NJS_VECTOR second_velocity;
    NJS_VECTOR second_point;
    if (!twp->smode && !twp->mode && CheckRangeOut(tp))
        return;
    frame = &sa2GameState.stageFrameCount;
    if ((*frame) % sand_ocean_goal_ring_unsigned_words_4 < sand_ocean_goal_ring_unsigned_words_3) {
        switch (sa2GameState.missionIndex) {
        case 1:
        case 2:
            twp->btimer = 2;
            break;
        default:
            twp->btimer = 1;
            break;
        }
    } else
        twp->btimer = 0;
    if (-1000000.0f == twp->scl.z && ((*frame) & 31) == 0) {
        ground.x = 0;
        ground.y = twp->ang.y;
        ground.z = 0;
        twp->scl.z = GetShadowPos(twp->pos.x, 3.0f + twp->pos.y, twp->pos.z, &ground);
    }
    paused = &sa2GameState.timeStopMask;
    if (!*paused) {
        int kind = twp->ang.x % 3;
        if (kind) {
            if (kind == 1) {
                if (twp->smode) {
                    twp->scl.y += GoalRingActiveAnimationStep_3;
                    if (twp->scl.y > (f32)(sand_ocean_stage_motions_2.nbFrame - 1))
                        twp->scl.y = 0.0f;
                    SE_CallV2_Timer(4110, tp, 1, 30, 30, &twp->pos);
                } else {
                    twp->scl.y += GoalRingIdleAnimationStep_3;
                    if (twp->scl.y > (f32)(sand_ocean_stage_motions_1.nbFrame - 1))
                        twp->scl.y = 0.0f;
                    SE_CallV2_Timer(4109, tp, 1, 30 - twp->wtimer * 2, 30, &twp->pos);
                }
            } else
                SE_CallV2_Timer(4114, twp, 1, (short)(-(twp->wtimer * 2)), 30, &twp->pos);
        } else {
            if (twp->smode) {
                twp->ang.y = (s32)((u32)twp->ang.y + sand_ocean_goal_ring_unsigned_words_2);
                twp->wtimer++;
                twp->pos.y += GoalRingRiseStep_3;
            } else
                twp->ang.y = (s32)((u32)twp->ang.y + sand_ocean_goal_ring_unsigned_words_1);
            if ((1.0f / 32768.0f) * (f32)rand() < 0.9f) {
                point.x = 0.0f;
                point.y = 25.0f;
                point.z = 0.0f;
                velocity.x = 0.0f;
                velocity.y = 1.0f;
                velocity.z = 0.0f;
                njPushMatrixEx();
                njUnitMatrix(0);
                njTranslateEx(&twp->pos);
                njRotateY(0, twp->ang.y);
                njRotateZ(0, (int)((65536.0f / 360.0f) *
                                   (180.0f * ((1.0f / 32768.0f) * (f32)rand() - 0.5f))));
                njCalcVector(0, &velocity, &velocity);
                njCalcPoint(0, &point, &point);
                njPopMatrixEx();
                if (fabsf(velocity.y) < 0.9f) {
                    f32 factor;
                    f32 length;
                    velocity.y = 0.0f;
                    length = njScalor(&velocity);
                    velocity.x *= (factor = GoalRingParticleSpeed_3 / length);
                    velocity.y = GoalRingParticleRise_3;
                    velocity.z *= factor;
                    SineParticleCreate(&point, &velocity, 1.5f);
                }
            }
            SE_CallV2_Timer(4114, twp, 1, (short)(-(twp->wtimer * 2)), 30, &twp->pos);
        }
    }
    {
        task *hit;
        int player;
        if (!twp->smode && (hit = CCL_IsHitPlayer(tp)) && (player = IsThisTaskPlayer(hit)) != -1) {
            if (sa2GameState.missionIndex != 1 &&
                (sa2GameState.missionIndex != 2 || twp->ang.x % 3 != 0)) {
                FinishStageRun(player);
                twp->smode = 1;
                SE_CallV2_Timer(4115, tp, 1, 30, 180, &twp->pos);
                SetRelLocal(player, 2);
            } else {
                SE_CallV2_Timer(4116, tp, 1, 30, 180, &twp->pos);
                BeginStageClearCamera(player);
                twp->smode = 1;
            }
            twp->scl.y = 0.0f;
        } else
            CCL_Entry(tp);
    }
    if (twp->ang.x % 3 != 0 && GW(tp)->matrixReady && !twp->smode && !*paused) {
        f32 previous;
        f32 delta;
        njPushMatrixEx();
        njSetMatrix(0, &GW(tp)->matrix);
        njCalcPoint(0, &sand_ocean_goal_ring_vectors_1, &second_point);
        njCalcVector(0, &sand_ocean_goal_ring_vectors_3, &second_velocity);
        previous = GW(tp)->previousY;
        GW(tp)->previousY = second_point.y;
        delta = second_point.y - previous;
        if (previous > second_point.y)
            GW(tp)->cooldown = 6;
        if (GW(tp)->cooldown && (*frame) % 6 < 3) {
            GW(tp)->cooldown = (s32)((u32)GW(tp)->cooldown - 1u);
            second_velocity.y += 0.8f * delta;
            RandomizedParticleCreateColored(&second_point, &second_velocity, GoalRingTrailScale_3);
            njCalcPoint(0, &sand_ocean_goal_ring_vectors_2, &second_point);
            njCalcVector(0, &sand_ocean_goal_ring_vectors_4, &second_velocity);
            second_velocity.y += 0.5f * delta;
            RandomizedParticleCreateColored(&second_point, &second_velocity, GoalRingTrailScale_3);
        }
        njPopMatrixEx();
    }
    if (twp->smode == 1 && twp->wtimer >= 60) {
        if (tp->ocp)
            DeadOut(tp);
        else
            FreeTask(tp);
    }
}

void GoalRingGCCaptureMatrix(void)
{
    if (sand_ocean_goal_ring_word_state)
        njGetMatrix(sand_ocean_goal_ring_word_state);
}
// Draw billboards at the two ring nodes and capture their transforms.
void GoalRingGCObjectCallback(NJS_CNK_OBJECT *node)
{
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    if (node == &sand_ocean_stage_chunk_objects_17) {
        late_DrawTexturedBillboard(&sand_ocean_goal_ring_vectors_5, 3, 16384, 0, 1.5f, 1.5f, -1, 0,
                                   0.0f, 0.0f);
        GoalRingGCCaptureMatrix();
    }
    if (node == &sand_ocean_stage_chunk_objects_8) {
        late_DrawTexturedBillboard(&sand_ocean_goal_ring_vectors_5, 3, 16384,
                                   sand_ocean_goal_ring_unsigned_words_5, 1.5f, 1.5f, -1, 0, 0.0f,
                                   0.0f);
        GoalRingGCCaptureMatrix();
    }
}
// Draw the goal ring model for its placement type and activation state.
void GoalRingGCDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    /* Thirteen floats provide a 48-byte matrix plus 4-byte alignment slack. */
    struct {
        NJS_MATRIX *matrix;
        f32 storage[13];
    } saved;
    saved.matrix = (NJS_MATRIX *)(((u32)saved.storage + 4u) & ~7u);
    njGetMatrix(saved.matrix);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(0, twp->ang.y);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    if (twp->ang.x % 3 == 1) {
        gjSetModelDrawPass(1);
        if (twp->smode) {
            njSetTexture(&sand_ocean_stage_texture_lists_14);
            njCnkDrawDirectMotion(&sand_ocean_stage_chunk_objects_18, &sand_ocean_stage_motions_2,
                                  twp->scl.y);
        } else {
            njSetTexture(&sand_ocean_stage_texture_lists_13);
            njCnkDrawDirectMotion(&sand_ocean_stage_chunk_objects_9, &sand_ocean_stage_motions_1, twp->scl.y);
        }
        gjSetModelDrawPass(3);
    } else {
        njSetTexture(&sand_ocean_stage_texture_lists_10);
        if (twp->smode) {
            f32 scale = 1.0f - (f32)(u32)twp->wtimer / 60.0f;
            if (scale < 0.0f)
                scale = 0.0f;
            njScale(0, scale, 1.0f, scale);
        }
        njCnkCacheDrawModel(&sand_ocean_stage_chunk_models_9);
        switch (twp->btimer) {
        case 1:
            njSetTexture(&sand_ocean_stage_texture_lists_11);
            njCnkCacheDrawModel(&sand_ocean_stage_chunk_models_10);
            break;
        case 2:
            njSetTexture(&sand_ocean_stage_texture_lists_12);
            njCnkCacheDrawModel(&sand_ocean_stage_chunk_models_11);
            break;
        }
    }
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
}
/** Draw the ground shadow and save the animated node transform for next-frame particles. */
void GoalRingGCSortedDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    /* Thirteen floats provide a 48-byte matrix plus 4-byte alignment slack. */
    struct {
        NJS_MATRIX *matrix;
        f32 storage[13];
    } saved;
    struct {
        NJS_POINT3 position;
        f32 depth;
    } draw;
    if (twp->ang.x % 3 == 1) {
        saved.matrix = (NJS_MATRIX *)(((u32)saved.storage + 4u) & ~7u);
        njGetMatrix(saved.matrix);
        njPushMatrixEx();
        njTranslate(0, draw.position.x = twp->pos.x, draw.position.y = 0.3f + twp->scl.z,
                    draw.position.z = twp->pos.z);
        njRotateY(0, twp->ang.y);
        njTranslate(0, 0.0f, 0.0f, draw.depth = 0.8f);
        gjScaleCurrentMatrix(&sand_ocean_goal_ring_vectors_7);
        DrawRingShadow();
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslateEx(&twp->pos);
        njRotateY(0, twp->ang.y);
        if (DisableObjectFog) {
            njDisableFog();
            gjSetFog();
        }
        sand_ocean_goal_ring_word_state = &GW(tp)->matrix;
        njSetChunkMotionCallback(GoalRingGCObjectCallback);
        if (twp->smode) {
            njSetTexture(&sand_ocean_stage_texture_lists_14);
            njCnkDrawDirectMotion(&sand_ocean_stage_chunk_objects_18, &sand_ocean_stage_motions_2,
                                  twp->scl.y);
        } else {
            njSetTexture(&sand_ocean_stage_texture_lists_13);
            njCnkDrawDirectMotion(&sand_ocean_stage_chunk_objects_9, &sand_ocean_stage_motions_1, twp->scl.y);
        }
        njSetChunkMotionCallback(0);
        njPushMatrixEx();
        njSetMatrix(0, saved.matrix);
        njInvertMatrix(0);
        njMultiMatrix(0, &GW(tp)->matrix);
        njGetMatrix(&GW(tp)->matrix);
        njPopMatrixEx();
        GW(tp)->matrixReady = 1;
        sand_ocean_goal_ring_word_state = 0;
        if (DisableObjectFog) {
            njEnableFog();
            gjSetFog();
        }
        njPopMatrixEx();
    } else if (!tp->disp_shad) {
        njPushMatrixEx();
        njTranslate(0, twp->pos.x, 0.8f + twp->scl.z, twp->pos.z);
        njRotateY(0, twp->ang.y);
        gjScaleCurrentMatrix(&sand_ocean_goal_ring_vectors_6);
        DrawRingShadow();
        njPopMatrixEx();
    }
}
// Render the ring into the shadow capture and draw the captured shadow.
void GoalRingGCShadowDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    BeginStageObjectShadowCapture(&GW(tp)->capture, 2.5f, 0.0f, &twp->pos, 0, 0);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(0, twp->ang.y);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    if (twp->ang.x % 3 == 1) {
        gjSetModelDrawPass(1);
        if (twp->smode) {
            njSetTexture(&sand_ocean_stage_texture_lists_14);
            njCnkDrawDirectMotion(&sand_ocean_stage_chunk_objects_18, &sand_ocean_stage_motions_2,
                                  twp->scl.y);
        } else {
            njSetTexture(&sand_ocean_stage_texture_lists_13);
            njCnkDrawDirectMotion(&sand_ocean_stage_chunk_objects_9, &sand_ocean_stage_motions_1, twp->scl.y);
        }
        gjSetModelDrawPass(3);
    } else {
        njSetTexture(&sand_ocean_stage_texture_lists_10);
        if (twp->smode) {
            f32 scale = 1.0f - (f32)(u32)twp->wtimer / 60.0f;
            if (scale < 0.0f)
                scale = 0.0f;
            njScale(0, scale, 1.0f, scale);
        }
        njCnkCacheDrawModel(&sand_ocean_stage_chunk_models_9);
        switch (twp->btimer) {
        case 1:
            njSetTexture(&sand_ocean_stage_texture_lists_11);
            njCnkCacheDrawModel(&sand_ocean_stage_chunk_models_10);
            break;
        case 2:
            njSetTexture(&sand_ocean_stage_texture_lists_12);
            njCnkCacheDrawModel(&sand_ocean_stage_chunk_models_11);
            break;
        }
    }
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrixEx();
    AL_EndShadowCapture(&GW(tp)->capture);
    AL_DrawCapturedShadow(2, &twp->pos, 90.0f, &GW(tp)->capture);
}
