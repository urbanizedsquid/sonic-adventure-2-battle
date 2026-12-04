#include "assets/Boss_GolemD/sikake_23_geometry.inc"

char egg_golem_sikake_22_64_label[13] __attribute__((aligned(4))) = "sikake_22_64";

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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[80];
    Uint32 end;
} CnkNormalStream80;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream80[(sizeof(CnkNormalStream80) == 1932) ? 1 : -1];
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4) == 108) ? 1 : -1];
typedef char CheckSize_CnkNormalStream30[(sizeof(CnkNormalStream30) == 732) ? 1 : -1];
extern char egg_golem_sikake_22_64_label[13];
extern NJS_TEXNAME egg_golem_sikake_23_geometry_texture_names_1[1];
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern Sint16 egg_golem_sikake_23_geometry_signed_halfwords_1[664];
extern CnkNormalStream80 egg_golem_sikake_23_geometry_vertex_commands_1;
extern NJS_CNK_MODEL upgrade_item_chunk_model_01;
extern char egg_golem_sikake_24_64_label_2[13];
extern NJS_TEXNAME egg_golem_sikake_23_geometry_texture_names_2[1];
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern Sint16 egg_golem_sikake_23_geometry_signed_halfwords_2[26];
extern CnkNormalStream4 egg_golem_sikake_23_geometry_vertex_commands_2;
extern NJS_CNK_MODEL upgrade_item_chunk_model_02;
extern char egg_golem_sikake_23_64_label_2[13];
extern NJS_TEXNAME egg_golem_sikake_23_geometry_texture_names_3[1];
extern NJS_TEXLIST upgrade_item_texture_list_03;
extern Sint16 egg_golem_sikake_23_geometry_signed_halfwords_3[110];
extern CnkNormalStream30 egg_golem_sikake_23_geometry_vertex_commands_3;
extern NJS_CNK_MODEL upgrade_item_chunk_model_03;

NJS_TEXNAME egg_golem_sikake_23_geometry_texture_names_1[1] = {
#include "assets/Boss_GolemD/egg_golem_sikake_23_geometry_texture_names_1.inc"
    { egg_golem_sikake_23_geometry_texture_names_1_fields_0(egg_golem_sikake_22_64_label) },
};

NJS_TEXLIST upgrade_item_texture_list_01 = {
#include "assets/Boss_GolemD/upgrade_item_texture_list_01.inc"
    upgrade_item_texture_list_01_fields_0(egg_golem_sikake_23_geometry_texture_names_1)
};

Sint16 egg_golem_sikake_23_geometry_signed_halfwords_1[664] = {
ASSET_egg_golem_sikake_23_geometry_signed_halfwords_1
};

CnkNormalStream80 egg_golem_sikake_23_geometry_vertex_commands_1 = {
ASSET_egg_golem_sikake_23_geometry_vertex_commands_1
};

NJS_CNK_MODEL upgrade_item_chunk_model_01 = {
#include "assets/Boss_GolemD/upgrade_item_chunk_model_01.inc"
    upgrade_item_chunk_model_01_fields_0((Sint32*)&egg_golem_sikake_23_geometry_vertex_commands_1, egg_golem_sikake_23_geometry_signed_halfwords_1)
};

char egg_golem_sikake_24_64_label_2[13] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME egg_golem_sikake_23_geometry_texture_names_2[1] = {
#include "assets/Boss_GolemD/egg_golem_sikake_23_geometry_texture_names_2.inc"
    { egg_golem_sikake_23_geometry_texture_names_2_fields_0(egg_golem_sikake_24_64_label_2) },
};

NJS_TEXLIST upgrade_item_texture_list_02 = {
#include "assets/Boss_GolemD/upgrade_item_texture_list_02.inc"
    upgrade_item_texture_list_02_fields_0(egg_golem_sikake_23_geometry_texture_names_2)
};

Sint16 egg_golem_sikake_23_geometry_signed_halfwords_2[26] = {
ASSET_egg_golem_sikake_23_geometry_signed_halfwords_2
};

CnkNormalStream4 egg_golem_sikake_23_geometry_vertex_commands_2 = {
ASSET_egg_golem_sikake_23_geometry_vertex_commands_2
};

NJS_CNK_MODEL upgrade_item_chunk_model_02 = {
#include "assets/Boss_GolemD/upgrade_item_chunk_model_02.inc"
    upgrade_item_chunk_model_02_fields_0((Sint32*)&egg_golem_sikake_23_geometry_vertex_commands_2, egg_golem_sikake_23_geometry_signed_halfwords_2)
};

char egg_golem_sikake_23_64_label_2[13] __attribute__((aligned(4))) = "sikake_23_64";

NJS_TEXNAME egg_golem_sikake_23_geometry_texture_names_3[1] = {
#include "assets/Boss_GolemD/egg_golem_sikake_23_geometry_texture_names_3.inc"
    { egg_golem_sikake_23_geometry_texture_names_3_fields_0(egg_golem_sikake_23_64_label_2) },
};

NJS_TEXLIST upgrade_item_texture_list_03 = {
#include "assets/Boss_GolemD/upgrade_item_texture_list_03.inc"
    upgrade_item_texture_list_03_fields_0(egg_golem_sikake_23_geometry_texture_names_3)
};

Sint16 egg_golem_sikake_23_geometry_signed_halfwords_3[110] = {
ASSET_egg_golem_sikake_23_geometry_signed_halfwords_3
};

CnkNormalStream30 egg_golem_sikake_23_geometry_vertex_commands_3 = {
ASSET_egg_golem_sikake_23_geometry_vertex_commands_3
};

NJS_CNK_MODEL upgrade_item_chunk_model_03 = {
#include "assets/Boss_GolemD/upgrade_item_chunk_model_03.inc"
    upgrade_item_chunk_model_03_fields_0((Sint32*)&egg_golem_sikake_23_geometry_vertex_commands_3, egg_golem_sikake_23_geometry_signed_halfwords_3)
};

#undef GX_PRIMITIVE
#undef GX_INDEX3

#ifndef __cdecl
#define __cdecl
#endif

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[32];
} UVStrip32;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip32 strip0;
} UVProgramStrips32;
typedef char CheckSize_UVStrip32[(sizeof(UVStrip32) == 132) ? 1 : -1];
typedef char CheckSize_UVProgramStrips32[(sizeof(UVProgramStrips32) == 136) ? 1 : -1];
extern UVProgramStrips32 egg_golem_sikake_23_geometry_uvprogram_strips32_records;

UVProgramStrips32 egg_golem_sikake_23_geometry_uvprogram_strips32_records = {
ASSET_egg_golem_sikake_23_geometry_uvprogram_strips32_records
};

#include "assets/Boss_GolemD/object_uv_change.inc"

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
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;


#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv


extern UVProgramStrips32 egg_golem_sikake_23_geometry_uvprogram_strips32_records;
extern UVCHANGEINFO upgrade_item_bytes;

UVCHANGEINFO upgrade_item_bytes = {
#include "assets/Boss_GolemD/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, (s16*)&egg_golem_sikake_23_geometry_uvprogram_strips32_records, NULL, NULL, NULL)
};


Sint16 egg_golem_sdk_scene_assets_chunk_object_1_model_polygon_list[354] = {
ASSET_egg_golem_sdk_scene_assets_chunk_object_1_model_polygon_list
};
