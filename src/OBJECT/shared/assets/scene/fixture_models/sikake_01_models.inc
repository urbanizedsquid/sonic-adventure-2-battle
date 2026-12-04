#ifdef STAGE_27_SIKAKE_01_MODELS_BINDINGS
#define shared_sikake_01_models_sikake_01_128_texture_name lost_colony_sikake_01_128_label_11
#define shared_sikake_01_models_signed_halfwords_2 lost_colony_pressure_switch_models_resource_payload_4
#define shared_sikake_01_models_cnk_normal_stream9_records lost_colony_pressure_switch_models_resource_payload_2
#define shared_sikake_01_models_signed_halfwords_1 lost_colony_pressure_switch_models_resource_payload_1
#define shared_sikake_01_models_signed_halfwords_3 lost_colony_pressure_switch_models_resource_payload_7
#define shared_sikake_01_models_cnk_normal_stream24_records lost_colony_pressure_switch_models_resource_payload_8
#define bouncingSwitchCachedDetailModel lost_colony_model_resources_chunk_model
#define BouncingSwitchPulsingChunkModel lost_colony_bouncing_switch_pulsing_chunk_model
#define shared_sikake_01_models_texture_names_copy lost_colony_shared_sikake_01_models_texture_names_copy
#define shared_sikake_01_models_cnk_normal_stream50_records lost_colony_pressure_switch_models_resource_payload_5
#define BouncingSwitchBaseChunkModel lost_colony_bouncing_switch_base_chunk_model
#define bouncingSwitchDrawTextureList lost_colony_pressure_switch_models_texture_list
#endif

#include "assets/stg43D/pressure_switch_geome.inc"
#include "assets/stg43D/pressure_switch_suppo.inc"
#include "assets/stg43D/sikake_01_models.inc"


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

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef char CheckSize_CnkNormalStream9[(sizeof(CnkNormalStream9) == 228) ? 1 : -1];
typedef char CheckSize_CnkNormalStream50[(sizeof(CnkNormalStream50) == 1212) ? 1 : -1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
extern char shared_sikake_01_models_sikake_01_128_texture_name[14];
extern NJS_TEXNAME shared_sikake_01_models_texture_names_copy[1];
extern NJS_TEXLIST bouncingSwitchDrawTextureList;
extern Sint16 shared_sikake_01_models_signed_halfwords_1[96];
extern CnkNormalStream9 shared_sikake_01_models_cnk_normal_stream9_records;
extern NJS_CNK_MODEL bouncingSwitchCachedDetailModel;
extern Sint16 shared_sikake_01_models_signed_halfwords_2[616];
extern CnkNormalStream50 shared_sikake_01_models_cnk_normal_stream50_records;
extern NJS_CNK_MODEL BouncingSwitchPulsingChunkModel;
extern Sint16 shared_sikake_01_models_signed_halfwords_3[224];
extern CnkNormalStream24 shared_sikake_01_models_cnk_normal_stream24_records;
extern NJS_CNK_MODEL BouncingSwitchBaseChunkModel;

char shared_sikake_01_models_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME shared_sikake_01_models_texture_names_copy[1] = {
#include "assets/boss_bigbogyD/shared_sikake_01_models_texture_names_copy.inc"
    { shared_sikake_01_models_texture_names_copy_fields_0(shared_sikake_01_models_sikake_01_128_texture_name) },
};

NJS_TEXLIST bouncingSwitchDrawTextureList = {
#include "assets/boss_bigbogyD/shared_ginja_model_and_particle_settings_texture_lists_copy.inc"
    shared_ginja_model_and_particle_settings_texture_lists_copy_fields_0(shared_sikake_01_models_texture_names_copy)
};

Sint16 shared_sikake_01_models_signed_halfwords_1[96] = {
ASSET_shared_sikake_01_models_signed_halfwords_1
};

CnkNormalStream9 shared_sikake_01_models_cnk_normal_stream9_records = {
ASSET_shared_sikake_01_models_cnk_normal_stream9_records
};

NJS_CNK_MODEL bouncingSwitchCachedDetailModel = {
#include "assets/boss_bigbogyD/shared_ginja_model_and_particle_settings_chunk_models_copy.inc"
    shared_ginja_model_and_particle_settings_chunk_models_copy_fields_0((Sint32*)&shared_sikake_01_models_cnk_normal_stream9_records, shared_sikake_01_models_signed_halfwords_1)
};

Sint16 shared_sikake_01_models_signed_halfwords_2[616] = {
ASSET_shared_sikake_01_models_signed_halfwords_2
};

CnkNormalStream50 shared_sikake_01_models_cnk_normal_stream50_records = {
ASSET_shared_sikake_01_models_cnk_normal_stream50_records
};

NJS_CNK_MODEL BouncingSwitchPulsingChunkModel = {
#include "assets/boss_bigbogyD/shared_pressure_switch_chunk_models_copy_1.inc"
    shared_pressure_switch_chunk_models_copy_1_fields_0((Sint32*)&shared_sikake_01_models_cnk_normal_stream50_records, shared_sikake_01_models_signed_halfwords_2)
};

Sint16 shared_sikake_01_models_signed_halfwords_3[224] = {
ASSET_shared_sikake_01_models_signed_halfwords_3
};

CnkNormalStream24 shared_sikake_01_models_cnk_normal_stream24_records = {
ASSET_shared_sikake_01_models_cnk_normal_stream24_records
};

NJS_CNK_MODEL BouncingSwitchBaseChunkModel = {
#include "assets/boss_bigbogyD/shared_pressure_switch_chunk_models_copy_2.inc"
    shared_pressure_switch_chunk_models_copy_2_fields_0((Sint32*)&shared_sikake_01_models_cnk_normal_stream24_records, shared_sikake_01_models_signed_halfwords_3)
};

#ifdef STAGE_27_SIKAKE_01_MODELS_BINDINGS

#include "assets/stg27D/pressure_switch_models.inc"

#include "common/pressure_point_registry.h"

NJS_POINT3 *PressureSwitchPositions[16] = { NULL };

Uint32 lost_colony_pressure_switch_positions_and_colors_unsigned_words_1 = 0xFFB0B0BFu;
Uint32 lost_colony_pressure_switch_positions_and_colors_unsigned_words_2 = 0xFFFFFFFFu;
Uint32 lost_colony_pressure_switch_positions_and_colors_unsigned_words_3 = 0xFFEEEEDDu;

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO lost_colony_pressure_switch_positions_and_colors_collision_shapes[2] = {
ASSET_lost_colony_pressure_switch_positions_and_colors_collision_shapes
};
#endif
