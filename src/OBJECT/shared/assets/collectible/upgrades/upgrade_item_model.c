#include "assets/stg10D/upgrade_item_model.inc"

#include "OBJECT/chunk_geometry.h"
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

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[80];
    Uint32 end;
} CnkNormalStream80;
typedef char CheckSize_CnkNormalStream80[(sizeof(CnkNormalStream80)==1932)?1:-1];
extern char shared_upgrade_item_model_archive_name_sikake_22_64[13];
extern NJS_TEXNAME shared_upgrade_item_model_texture_names_4[1];
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern Sint16 shared_upgrade_item_model_signed_halfwords_4[664];
extern CnkNormalStream80 shared_upgrade_item_model_cnk_normal_stream80_records_2;
extern NJS_CNK_MODEL upgrade_item_chunk_model_01;

char shared_upgrade_item_model_archive_name_sikake_22_64[13] __attribute__((aligned(4))) = "sikake_22_64";

NJS_TEXNAME shared_upgrade_item_model_texture_names_4[1] = {
#include "assets/boss_bigfootD/shared_upgrade_item_model_texture_names_4.inc"
    { shared_upgrade_item_model_texture_names_4_fields_0(shared_upgrade_item_model_archive_name_sikake_22_64) },
};

NJS_TEXLIST upgrade_item_texture_list_01 = {
#include "assets/boss_bigfootD/upgrade_item_texture_list_01.inc"
    upgrade_item_texture_list_01_fields_0(shared_upgrade_item_model_texture_names_4)
};

Sint16 shared_upgrade_item_model_signed_halfwords_4[664] = {
ASSET_shared_upgrade_item_model_signed_halfwords_4
};

CnkNormalStream80 shared_upgrade_item_model_cnk_normal_stream80_records_2 = {
ASSET_shared_upgrade_item_model_cnk_normal_stream80_records_2
};

NJS_CNK_MODEL upgrade_item_chunk_model_01 = {
#include "assets/boss_bigfootD/upgrade_item_chunk_model_01.inc"
    upgrade_item_chunk_model_01_fields_0((Sint32*)&shared_upgrade_item_model_cnk_normal_stream80_records_2, shared_upgrade_item_model_signed_halfwords_4)
};

#ifndef __cdecl
#define __cdecl
#endif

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
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4)==108)?1:-1];
typedef char CheckSize_CnkNormalStream30[(sizeof(CnkNormalStream30)==732)?1:-1];
extern char shared_upgrade_item_model_archive_name_sikake_24_64[13];
extern NJS_TEXNAME shared_upgrade_item_model_texture_names_5[1];
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern Sint16 shared_upgrade_item_model_signed_halfwords_5[26];
extern CnkNormalStream4 shared_upgrade_item_model_cnk_normal_stream4_records_2;
extern NJS_CNK_MODEL upgrade_item_chunk_model_02;
extern char shared_upgrade_item_model_archive_name_sikake_23_64[13];
extern NJS_TEXNAME shared_upgrade_item_model_texture_names_6[1];
extern NJS_TEXLIST upgrade_item_texture_list_03;
extern Sint16 shared_upgrade_item_model_signed_halfwords_6[110];
extern CnkNormalStream30 shared_upgrade_item_model_cnk_normal_stream30_records_2;
extern NJS_CNK_MODEL upgrade_item_chunk_model_03;

char shared_upgrade_item_model_archive_name_sikake_24_64[13] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME shared_upgrade_item_model_texture_names_5[1] = {
#include "assets/boss_bigfootD/shared_upgrade_item_model_texture_names_5.inc"
    { shared_upgrade_item_model_texture_names_5_fields_0(shared_upgrade_item_model_archive_name_sikake_24_64) },
};

NJS_TEXLIST upgrade_item_texture_list_02 = {
#include "assets/boss_bigfootD/upgrade_item_texture_list_02.inc"
    upgrade_item_texture_list_02_fields_0(shared_upgrade_item_model_texture_names_5)
};

Sint16 shared_upgrade_item_model_signed_halfwords_5[26] = {
ASSET_shared_upgrade_item_model_signed_halfwords_5
};

CnkNormalStream4 shared_upgrade_item_model_cnk_normal_stream4_records_2 = {
ASSET_shared_upgrade_item_model_cnk_normal_stream4_records_2
};

NJS_CNK_MODEL upgrade_item_chunk_model_02 = {
#include "assets/boss_bigfootD/upgrade_item_chunk_model_02.inc"
    upgrade_item_chunk_model_02_fields_0((Sint32*)&shared_upgrade_item_model_cnk_normal_stream4_records_2, shared_upgrade_item_model_signed_halfwords_5)
};

char shared_upgrade_item_model_archive_name_sikake_23_64[13] __attribute__((aligned(4))) = "sikake_23_64";

NJS_TEXNAME shared_upgrade_item_model_texture_names_6[1] = {
#include "assets/boss_bigfootD/shared_upgrade_item_model_texture_names_6.inc"
    { shared_upgrade_item_model_texture_names_6_fields_0(shared_upgrade_item_model_archive_name_sikake_23_64) },
};

NJS_TEXLIST upgrade_item_texture_list_03 = {
#include "assets/boss_bigfootD/upgrade_item_texture_list_03.inc"
    upgrade_item_texture_list_03_fields_0(shared_upgrade_item_model_texture_names_6)
};

Sint16 shared_upgrade_item_model_signed_halfwords_6[110] = {
ASSET_shared_upgrade_item_model_signed_halfwords_6
};

CnkNormalStream30 shared_upgrade_item_model_cnk_normal_stream30_records_2 = {
ASSET_shared_upgrade_item_model_cnk_normal_stream30_records_2
};

NJS_CNK_MODEL upgrade_item_chunk_model_03 = {
#include "assets/boss_bigfootD/upgrade_item_chunk_model_03.inc"
    upgrade_item_chunk_model_03_fields_0((Sint32*)&shared_upgrade_item_model_cnk_normal_stream30_records_2, shared_upgrade_item_model_signed_halfwords_6)
};

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[32];
} UVStrip32;
typedef char CheckSize_UVStrip32[(sizeof(UVStrip32)==132)?1:-1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip32 strip0;
} UVProgramOneStrip32;
typedef char CheckSize_UVProgramOneStrip32[(sizeof(UVProgramOneStrip32)==136)?1:-1];
extern UVProgramOneStrip32 shared_uv_polygon_stream_signed_halfwords;

UVProgramOneStrip32 shared_uv_polygon_stream_signed_halfwords = {
ASSET_shared_uv_polygon_stream_signed_halfwords
};
