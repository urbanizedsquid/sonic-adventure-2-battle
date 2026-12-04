#include "assets/stg05D/pumpkin_hill_lighting.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/sonic/player.h"





extern NJS_OBJECT pumpkin_hill_pumpkin_hill_paths_and_scenery_object;

PL_KILLCOLLI pumpkin_hill_pumpkin_hill_lighting_kill_collision_regions = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_lighting_kill_collision_regions.inc"
    pumpkin_hill_pumpkin_hill_lighting_kill_collision_regions_fields_0(&pumpkin_hill_pumpkin_hill_paths_and_scenery_object)
};

LIGHT pumpkin_hill_pumpkin_hill_lighting_lighting[2] __attribute__((aligned(16))) = {
ASSET_pumpkin_hill_pumpkin_hill_lighting_lighting
};

#include "assets/stg05D/pumpkin_hill_runtime_and_props.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/task.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "samt/ninja/njtexture.h"
#include "OBJECT/ef_crash3D.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[103];
    Uint32 end;
} CnkDiffuseStream103;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[9];
    Uint32 end;
} CnkDiffuseStream9;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkDiffuseStream18;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[10];
    Uint32 end;
} CnkDiffuseStream10;

extern void PumpkinHillInit(void);
extern void PumpkinHillExit(void);
extern void CreatePumpkinObjectSetManager(task *);

SUBPRG_HEADER StageSubprogram = { "STG05   ", 0, { PumpkinHillInit, PumpkinHillExit, CreatePumpkinObjectSetManager } };

s32 pumpkin_hill_pumpkin_hill_runtime_and_props_signed_words_1 =
ASSET_pumpkin_hill_pumpkin_hill_runtime_and_props_signed_words_1
;

s32 pumpkin_hill_pumpkin_hill_runtime_and_props_signed_words_2 =
ASSET_pumpkin_hill_pumpkin_hill_runtime_and_props_signed_words_2
;

char pumpkin_hill_stg05_light_bin_filename[16] __attribute__((aligned(4))) = "stg05_light.bin";

char pumpkin_hill_p_hill_adx_filename[11] __attribute__((aligned(4))) = "p_hill.adx";

char pumpkin_hill_bg_exec_text[7] __attribute__((aligned(4))) = "BgExec";

char pumpkin_hill_stg05_fog_bin_filename[14] __attribute__((aligned(4))) = "stg05_fog.bin";

char pumpkin_hill_eh0005_label[7] __attribute__((aligned(4))) = "eh0005";

char pumpkin_hill_mh0005_label[7] __attribute__((aligned(4))) = "mh0005";

char pumpkin_hill_bh0005_label[7] __attribute__((aligned(4))) = "bh0005";

char pumpkin_hill_se_ac_ph_mlt_text[13] __attribute__((aligned(4))) = "se_ac_ph.mlt";

f32 pumpkin_hill_updraft_strength_numerator =
ASSET_lbl_5_data_4570C
;

f32 pumpkin_hill_updraft_start_height =
ASSET_lbl_5_data_45710
;

char pumpkin_hill_obj_set_man_exec_text[14] __attribute__((aligned(4))) = "ObjSetManExec";

char pumpkin_hill_miu128_loco004_label_3[15] __attribute__((aligned(8))) = "miu128_loco004";

char pumpkin_hill_miu32_mo004_label_3[12] __attribute__((aligned(4))) = "miu32_mo004";

char pumpkin_hill_miu64_mo005_label_2[12] __attribute__((aligned(4))) = "miu64_mo005";

char pumpkin_hill_miu64_mo011_label_3[12] __attribute__((aligned(4))) = "miu64_mo011";

NJS_TEXNAME pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_1_names[4] = { { pumpkin_hill_miu128_loco004_label_3, 0x0u, 0x0u }, { pumpkin_hill_miu32_mo004_label_3, 0x0u, 0x0u }, { pumpkin_hill_miu64_mo005_label_2, 0x0u, 0x0u }, { pumpkin_hill_miu64_mo011_label_3, 0x0u, 0x0u } };

NJS_TEXLIST pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_1 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_1.inc"
    pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_1_fields_0(pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_1_names)
};

Sint16 pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_1_polygon_list[566] = {
ASSET_pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_1_polygon_list
};

CnkDiffuseStream103 pumpkin_hill_pumpkin_hill_runtime_and_props_vertex_list_1 = {
ASSET_pumpkin_hill_pumpkin_hill_runtime_and_props_vertex_list_1
};

NJS_CNK_MODEL pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_1 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_1.inc"
    pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_1_fields_0((Sint32*)&pumpkin_hill_pumpkin_hill_runtime_and_props_vertex_list_1, pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_1_polygon_list)
};

NJS_TEXNAME pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_2_names[1] = { { pumpkin_hill_miu64_mo011_label_3, 0x0u, 0x0u } };

NJS_TEXLIST pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_2 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_2.inc"
    pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_2_fields_0(pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_2_names)
};

Sint16 pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_2_polygon_list[72] = {
ASSET_pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_2_polygon_list
};

CnkDiffuseStream9 pumpkin_hill_pumpkin_hill_runtime_and_props_vertex_list_2 = {
ASSET_pumpkin_hill_pumpkin_hill_runtime_and_props_vertex_list_2
};

NJS_CNK_MODEL pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_2 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_2.inc"
    pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_2_fields_0((Sint32*)&pumpkin_hill_pumpkin_hill_runtime_and_props_vertex_list_2, pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_2_polygon_list)
};

NJS_TEXNAME pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_3_names[2] = { { pumpkin_hill_miu128_loco004_label_3, 0x0u, 0x0u }, { pumpkin_hill_miu64_mo005_label_2, 0x0u, 0x0u } };

NJS_TEXLIST pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_3 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_3.inc"
    pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_3_fields_0(pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_3_names)
};

Sint16 pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_3_polygon_list[194] = {
ASSET_pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_3_polygon_list
};

CnkDiffuseStream18 pumpkin_hill_pumpkin_hill_runtime_and_props_vertex_list_3 = {
ASSET_pumpkin_hill_pumpkin_hill_runtime_and_props_vertex_list_3
};

NJS_CNK_MODEL pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_3 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_3.inc"
    pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_3_fields_0((Sint32*)&pumpkin_hill_pumpkin_hill_runtime_and_props_vertex_list_3, pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_3_polygon_list)
};

NJS_TEXNAME pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_4_names[1] = { { pumpkin_hill_miu128_loco004_label_3, 0x0u, 0x0u } };

NJS_TEXLIST pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_4 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_4.inc"
    pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_4_fields_0(pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_4_names)
};

Sint16 pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_4_polygon_list[90] = {
ASSET_pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_4_polygon_list
};

CnkDiffuseStream10 pumpkin_hill_pumpkin_hill_runtime_and_props_vertex_list_4 = {
ASSET_pumpkin_hill_pumpkin_hill_runtime_and_props_vertex_list_4
};

NJS_CNK_MODEL pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_4 = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_4.inc"
    pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_4_fields_0((Sint32*)&pumpkin_hill_pumpkin_hill_runtime_and_props_vertex_list_4, pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_4_polygon_list)
};

NJS_TEXLIST *pumpkin_hill_pumpkin_hill_runtime_and_props_texture_lists[5] = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_runtime_and_props_texture_lists.inc"
    pumpkin_hill_pumpkin_hill_runtime_and_props_texture_lists_fields_0(&pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_1, &pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_2, &pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_3, &pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_4),
};

CCL_INFO pumpkin_hill_pumpkin_hill_runtime_and_props_collision_shapes[1] = {
ASSET_pumpkin_hill_pumpkin_hill_runtime_and_props_collision_shapes
};

ExplosionPiece_t pumpkin_hill_pumpkin_hill_runtime_and_props_explosion_pieces[15] = {
#include "assets/stg05D/pumpkin_hill_pumpkin_hill_runtime_and_props_plosion_pieces.inc"
pumpkin_hill_pumpkin_hill_runtime_and_props_plosion_pieces_fields_0(&pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_3, &pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_3, &pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_3, &pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_3, &pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_3, &pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_3, &pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_3, &pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_3, &pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_3, &pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_3, &pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_2, &pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_2, &pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_2, &pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_2, &pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_2, &pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_2, &pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_2, &pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_2, &pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_2, &pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_2, &pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_4, &pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_4, &pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_4, &pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_4, &pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_4, &pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_4, &pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_4, &pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_4, &pumpkin_hill_pumpkin_hill_runtime_and_props_texture_list_4, &pumpkin_hill_pumpkin_hill_runtime_and_props_chunk_model_4)
};

char TaskLightControllerName[15] __attribute__((aligned(8))) = "EfObjLightExec";

char StageLightFileSuffix[8] __attribute__((aligned(4))) = "_gc.bin";

NJS_VECTOR pumpkin_hill_pumpkin_hill_runtime_and_props_vectors = {
ASSET_pumpkin_hill_pumpkin_hill_runtime_and_props_vectors
};

s32 pumpkin_hill_pumpkin_hill_runtime_and_props_signed_words_3[5] = {
ASSET_pumpkin_hill_pumpkin_hill_runtime_and_props_signed_words_3
};
