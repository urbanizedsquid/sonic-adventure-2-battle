#include "assets/stg54D/sikake_01_04_assets.inc"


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

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef char CheckSize_CnkNormalStream30[(sizeof(CnkNormalStream30)==732)?1:-1];
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14)==348)?1:-1];
extern char pyramid_cave_2p_monitor_resource_bindings_itemp_10ring_name[13];
extern char shared_sikake_01_04_assets_sikake_01_128_texture_name[14];
extern char shared_sikake_01_04_assets_sikake_04_64_texture_name[13];
extern NJS_TEXNAME shared_sikake_01_04_assets_texture_names[3];
extern NJS_TEXLIST pyramid_cave_2p_sikake_01_04_texture_list;
extern Sint16 shared_sikake_01_04_assets_signed_halfwords_1[76];
extern CnkNormalStream30 shared_sikake_01_04_assets_cnk_normal_stream30_records;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_01_04_model_01;
extern Sint16 shared_sikake_01_04_assets_signed_halfwords_2[178];
extern CnkNormalStream14 shared_sikake_01_04_assets_cnk_normal_stream14_records_1;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_01_04_model_02;
extern Sint16 shared_sikake_01_04_assets_signed_halfwords_3[218];
extern CnkNormalStream14 shared_sikake_01_04_assets_cnk_normal_stream14_records_2;
extern NJS_CNK_MODEL pyramid_cave_2p_sikake_01_04_model_03;

char shared_sikake_01_04_assets_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char shared_sikake_01_04_assets_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME shared_sikake_01_04_assets_texture_names[3] = {
#include "assets/stg54D/shared_sikake_01_04_assets_texture_names.inc"
    { shared_sikake_01_04_assets_texture_names_fields_0(pyramid_cave_2p_monitor_resource_bindings_itemp_10ring_name) },
    { shared_sikake_01_04_assets_texture_names_fields_1(shared_sikake_01_04_assets_sikake_01_128_texture_name) },
    { shared_sikake_01_04_assets_texture_names_fields_2(shared_sikake_01_04_assets_sikake_04_64_texture_name) },
};

NJS_TEXLIST pyramid_cave_2p_sikake_01_04_texture_list = {
#include "assets/stg54D/pyramid_cave_2p_sikake_01_04_texture_list.inc"
    pyramid_cave_2p_sikake_01_04_texture_list_fields_0(shared_sikake_01_04_assets_texture_names)
};

Sint16 shared_sikake_01_04_assets_signed_halfwords_1[76] = {
ASSET_shared_sikake_01_04_assets_signed_halfwords_1
};

CnkNormalStream30 shared_sikake_01_04_assets_cnk_normal_stream30_records = {
ASSET_shared_sikake_01_04_assets_cnk_normal_stream30_records
};

NJS_CNK_MODEL pyramid_cave_2p_sikake_01_04_model_01 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_01_04_model_01.inc"
    pyramid_cave_2p_sikake_01_04_model_01_fields_0((Sint32*)&shared_sikake_01_04_assets_cnk_normal_stream30_records, shared_sikake_01_04_assets_signed_halfwords_1)
};

Sint16 shared_sikake_01_04_assets_signed_halfwords_2[178] = {
ASSET_shared_sikake_01_04_assets_signed_halfwords_2
};

CnkNormalStream14 shared_sikake_01_04_assets_cnk_normal_stream14_records_1 = {
ASSET_shared_sikake_01_04_assets_cnk_normal_stream14_records_1
};

NJS_CNK_MODEL pyramid_cave_2p_sikake_01_04_model_02 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_01_04_model_02.inc"
    pyramid_cave_2p_sikake_01_04_model_02_fields_0((Sint32*)&shared_sikake_01_04_assets_cnk_normal_stream14_records_1, shared_sikake_01_04_assets_signed_halfwords_2)
};

Sint16 shared_sikake_01_04_assets_signed_halfwords_3[218] = {
ASSET_shared_sikake_01_04_assets_signed_halfwords_3
};

CnkNormalStream14 shared_sikake_01_04_assets_cnk_normal_stream14_records_2 = {
ASSET_shared_sikake_01_04_assets_cnk_normal_stream14_records_2
};

NJS_CNK_MODEL pyramid_cave_2p_sikake_01_04_model_03 = {
#include "assets/stg54D/pyramid_cave_2p_sikake_01_04_model_03.inc"
    pyramid_cave_2p_sikake_01_04_model_03_fields_0((Sint32*)&shared_sikake_01_04_assets_cnk_normal_stream14_records_2, shared_sikake_01_04_assets_signed_halfwords_3)
};

CCL_INFO PyramidCave2pItemMonitorCollision[1] = {
ASSET_PyramidCave2pItemMonitorCollision
};
