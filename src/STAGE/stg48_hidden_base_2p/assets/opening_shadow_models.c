#include "assets/stg48D/opening_shadow_models.inc"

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
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "samt/ninja/njdraw.h"
#include "include/chao/shared/al_particle_gc_local.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;



char hidden_base_2p_opening_shadow_models_kd_hb_kage3_name[12] __attribute__((aligned(4))) = "kd_hb_kage3";

char hidden_base_2p_opening_shadow_models_kd_hb_saku1_name[12] __attribute__((aligned(4))) = "kd_hb_saku1";

NJS_TEXNAME hidden_base_2p_opening_shadow_models_01_texture_names[2] = {
#include "assets/stg48D/hidden_base_2p_opening_shadow_models_01_texture_names.inc"
    { hidden_base_2p_opening_shadow_models_01_texture_names_fields_0(hidden_base_2p_opening_shadow_models_kd_hb_kage3_name) },
    { hidden_base_2p_opening_shadow_models_01_texture_names_fields_1(hidden_base_2p_opening_shadow_models_kd_hb_saku1_name) },
};

NJS_TEXLIST hidden_base_2p_opening_shadow_models_texture_list_01 = {
#include "assets/stg48D/hidden_base_2p_opening_shadow_models_texture_list_01.inc"
    hidden_base_2p_opening_shadow_models_texture_list_01_fields_0(hidden_base_2p_opening_shadow_models_01_texture_names)
};

Sint16 hidden_base_2p_opening_shadow_models_polygons_01[76] = {
ASSET_hidden_base_2p_opening_shadow_models_polygons_01
};

CnkDiffuseStream12 hidden_base_2p_opening_shadow_models_01_vertices = {
ASSET_hidden_base_2p_opening_shadow_models_01_vertices
};

NJS_CNK_MODEL hidden_base_2p_opening_shadow_models_model_01 = {
#include "assets/stg48D/hidden_base_2p_opening_shadow_models_model_01.inc"
    hidden_base_2p_opening_shadow_models_model_01_fields_0((Sint32*)&hidden_base_2p_opening_shadow_models_01_vertices, hidden_base_2p_opening_shadow_models_polygons_01)
};

NJS_TEXNAME hidden_base_2p_opening_shadow_models_02_texture_names[1] = {
#include "assets/stg48D/hidden_base_2p_opening_shadow_models_02_texture_names.inc"
    { hidden_base_2p_opening_shadow_models_02_texture_names_fields_0(hidden_base_2p_opening_shadow_models_kd_hb_saku1_name) },
};

NJS_TEXLIST hidden_base_2p_opening_shadow_models_texture_list_02 = {
#include "assets/stg48D/hidden_base_2p_opening_shadow_models_texture_list_02.inc"
    hidden_base_2p_opening_shadow_models_texture_list_02_fields_0(hidden_base_2p_opening_shadow_models_02_texture_names)
};

Sint16 hidden_base_2p_opening_shadow_models_polygons_02[58] = {
ASSET_hidden_base_2p_opening_shadow_models_polygons_02
};

CnkDiffuseStream8 hidden_base_2p_opening_shadow_models_02_vertices = {
ASSET_hidden_base_2p_opening_shadow_models_02_vertices
};

NJS_CNK_MODEL hidden_base_2p_opening_shadow_models_model_02 = {
#include "assets/stg48D/hidden_base_2p_opening_shadow_models_model_02.inc"
    hidden_base_2p_opening_shadow_models_model_02_fields_0((Sint32*)&hidden_base_2p_opening_shadow_models_02_vertices, hidden_base_2p_opening_shadow_models_polygons_02)
};

void* stg48_object_hata2_disp_pointer_table_01[2] = { &hidden_base_2p_opening_shadow_models_model_01, &hidden_base_2p_opening_shadow_models_model_02 };

NJS_TEXLIST* hidden_base_2p_opening_shadow_models_texture_list_table[3] = { &hidden_base_2p_opening_shadow_models_texture_list_01, &hidden_base_2p_opening_shadow_models_texture_list_02, NULL };
