#include "assets/stg52D/background_model.inc"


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

extern char short_city_2p_background_arrays_scitynbg3_name[10];
extern char short_city_2p_background_arrays_vscity256_1_name[12];
extern char short_city_2p_background_arrays_vscity32_1_name[11];
extern GJS_ARRAY short_city_2p_background_model_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_background_model_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL short_city_2p_background_model_opaque_mesh_sets_mesh_materials_01[2];
extern GJS_MATERIAL short_city_2p_background_model_opaque_mesh_sets_mesh_materials_02[2];
extern Uint8 short_city_2p_background_model_byte_stream_01[224];
extern Uint8 short_city_2p_background_model_byte_stream_02[448];
extern Uint8 short_city_2p_background_model_byte_stream_03[320];
extern GJS_MESHSET short_city_2p_background_model_opaque_mesh_sets[3];
extern GJS_MODEL short_city_2p_background_model_model;
extern GJS_OBJECT short_city_2p_background_model_object;
extern NJS_TEXNAME short_city_2p_background_model_texture_names[3];
extern NJS_TEXLIST short_city_2p_background_model_texture_list;

Uint8 short_city_2p_background_model_byte_stream_01[224] __attribute__((aligned(32))) = {
ASSET_short_city_2p_background_model_byte_stream_01
};

Uint8 short_city_2p_background_model_byte_stream_02[448] __attribute__((aligned(32))) = {
ASSET_short_city_2p_background_model_byte_stream_02
};

Uint8 short_city_2p_background_model_byte_stream_03[320] __attribute__((aligned(32))) = {
ASSET_short_city_2p_background_model_byte_stream_03
};

GJS_MESHSET short_city_2p_background_model_opaque_mesh_sets[3] = {
#include "assets/stg52D/short_city_2p_background_model_opaque_mesh_sets.inc"
    { short_city_2p_background_model_opaque_mesh_sets_fields_0(short_city_2p_background_model_opaque_mesh_sets_mesh_materials, short_city_2p_background_model_byte_stream_01) },
    { short_city_2p_background_model_opaque_mesh_sets_fields_1(short_city_2p_background_model_opaque_mesh_sets_mesh_materials_01, short_city_2p_background_model_byte_stream_02) },
    { short_city_2p_background_model_opaque_mesh_sets_fields_2(short_city_2p_background_model_opaque_mesh_sets_mesh_materials_02, short_city_2p_background_model_byte_stream_03) },
};

GJS_MODEL short_city_2p_background_model_model = {
#include "assets/stg52D/short_city_2p_background_model_model.inc"
    short_city_2p_background_model_model_fields_0(short_city_2p_background_model_vertex_arrays, NULL, short_city_2p_background_model_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_city_2p_background_model_object = {
#include "assets/stg52D/short_city_2p_background_model_object.inc"
    short_city_2p_background_model_object_fields_0(&short_city_2p_background_model_model, NULL, NULL)
};

NJS_TEXNAME short_city_2p_background_model_texture_names[3] = {
#include "assets/stg52D/short_city_2p_background_model_texture_names.inc"
    { short_city_2p_background_model_texture_names_fields_0(short_city_2p_background_arrays_scitynbg3_name) },
    { short_city_2p_background_model_texture_names_fields_1(short_city_2p_background_arrays_vscity256_1_name) },
    { short_city_2p_background_model_texture_names_fields_2(short_city_2p_background_arrays_vscity32_1_name) },
};

NJS_TEXLIST short_city_2p_background_model_texture_list = {
#include "assets/stg52D/short_city_2p_background_model_texture_list.inc"
    short_city_2p_background_model_texture_list_fields_0(short_city_2p_background_model_texture_names)
};

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST short_city_2p_background_arrays_texture_list;

NJS_TEXLIST *short_city_2p_background_texture_bindings_texture_list_table_01[2] = { &short_city_2p_background_arrays_texture_list, NULL };
NJS_TEXLIST **short_city_2p_background_texture_bindings_texture_list_table_02[2] = { short_city_2p_background_texture_bindings_texture_list_table_01, NULL };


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

extern char short_city_2p_background_texture_file_bgtex52_name[8];

char short_city_2p_background_texture_file_bgtex52_name[8] __attribute__((aligned(4))) = "bgtex52";

#include "assets/stg52D/stage_lighting_and_ar.inc"

#include "OBJECT/chunk_geometry.h"

#include <samt/sonic/texture.h>

#include <samt/sonic/player.h>
#include <samt/sonic/light.h>
#include <samt/sonic/file_ctl.h>


extern char short_city_2p_background_texture_file_bgtex52_name[8] __attribute__((aligned(4)));
extern NJS_TEXLIST short_city_2p_background_model_texture_list;

TEX_PVMTABLE short_city_2p_stage_lighting_and_archive_texture_archives[2] = {
    { short_city_2p_background_texture_file_bgtex52_name, &short_city_2p_background_model_texture_list },
    { NULL, NULL },
};

PL_KILLCOLLI short_city_2p_stage_lighting_and_archive_pl_killcolli_values[1] = { { 0u, NULL } };

LIGHT short_city_2p_stage_lighting_and_archive_lighting_values[2] = {
ASSET_short_city_2p_stage_lighting_and_archive_lighting_values
};

#include "assets/stg52D/stage_setup_data.inc"

#include "samt/core.h"

#include "MAIN/land_palette.h"
#include "samt/sonic/file_ctl.h"
extern void ShortCity2PInit(void);
extern void CityEscapeEpilog(void);
extern void ShortCity2PUpdate(task *);
SUBPRG_HEADER StageSubprogram = { "STG52   ", 0, { ShortCity2PInit, CityEscapeEpilog, ShortCity2PUpdate } };
LandPaletteRow short_city_2p_stage_setup_land_palette_row_values[10] = {
ASSET_short_city_2p_stage_setup_land_palette_row_values
};
NJS_POINT3 short_city_2p_stage_setup_positions_01 = {
ASSET_short_city_2p_stage_setup_positions_01
};
NJS_POINT3 short_city_2p_stage_setup_positions_02 = {
ASSET_short_city_2p_stage_setup_positions_02
};
char short_city_2p_stage_setup_bgmstart_name[] __attribute__((aligned(4))) = "BgmStart";
char short_city_2p_stage_setup_short2p_city_bmp_name[] __attribute__((aligned(4))) = "short2p_city.BMP";
char short_city_2p_stage_setup_stg13_light_bin_name[] __attribute__((aligned(4))) = "stg13_light.bin";
char short_city_2p_stage_setup_t9_sonic_adx_name[] __attribute__((aligned(4))) = "t9_sonic.adx";
char short_city_2p_stage_setup_bgexec_name[] __attribute__((aligned(4))) = "BgExec";
char short_city_2p_stage_setup_stg52_fog_bin_name[] __attribute__((aligned(4))) = "stg52_fog.bin";
char short_city_2p_stage_setup_mh0052_name[] __attribute__((aligned(4))) = "mh0052";
char short_city_2p_stage_setup_se_ac_dtr_mlt_name[] __attribute__((aligned(4))) = "se_ac_dtr.mlt";
char short_city_2p_stage_setup_btl_ce_adx_name[] __attribute__((aligned(4))) = "btl_ce.adx";
