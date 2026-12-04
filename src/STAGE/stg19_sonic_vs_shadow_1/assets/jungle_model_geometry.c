#include "assets/stg19D/jungle_model_geometry.inc"

#include "assets/stg19D/jungle_model_geometry_polygon_streams.inc"

/* Jungle scenery model geometry. */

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
    CnkDiffuseVertex vertices[57];
} CnkBlock_23_57;
typedef struct {
    CnkBlock_23_57 block0;
    Uint32 end;
} CnkStream_lbl_19_data_65EC;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
} CnkBlock_23_4;
typedef struct {
    CnkBlock_23_4 block0;
    Uint32 end;
} CnkStream_lbl_19_data_69D0;
extern char sonic_shadow_junglenbg_text[10];
extern char sonic_shadow_junglenbg2_label[11];
extern Sint16 sonic_shadow_jungle_model_geometry_chunk_model_1_polygon_list[430];
extern CnkStream_lbl_19_data_65EC sonic_shadow_jungle_model_geometry_vertex_list_1;
#include <STAGE/stg19_sonic_vs_shadow_1/stage_runtime_private.h>
extern Sint16 sonic_shadow_jungle_model_geometry_chunk_model_2_polygon_list[24];
extern CnkStream_lbl_19_data_69D0 sonic_shadow_jungle_model_geometry_vertex_list_2;

extern NJS_TEXNAME sonic_shadow_jungle_model_geometry_texture_list_names[2];

extern NJS_MATERIAL sonic_shadow_jungle_model_geometry_materials[1];
extern Sint16 sonic_shadow_jungle_model_geometry_object_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 sonic_shadow_jungle_model_geometry_object_model_meshes[1];
extern NJS_POINT3 sonic_shadow_jungle_model_geometry_points[4];
extern NJS_VECTOR sonic_shadow_jungle_model_geometry_vectors[4];
extern NJS_MODEL sonic_shadow_jungle_model_geometry_object_model;
extern NJS_OBJECT sonic_shadow_jungle_model_geometry_object;

char sonic_shadow_junglenbg_text[10] __attribute__((aligned(4))) = "junglenbg";

char sonic_shadow_junglenbg2_label[11] __attribute__((aligned(4))) = "junglenbg2";

Sint16 sonic_shadow_jungle_model_geometry_chunk_model_1_polygon_list[430] = {
ASSET_sonic_shadow_jungle_model_geometry_chunk_model_1_polygon_list
};

CnkStream_lbl_19_data_65EC sonic_shadow_jungle_model_geometry_vertex_list_1 = {
ASSET_sonic_shadow_jungle_model_geometry_vertex_list_1
};

NJS_CNK_MODEL sonic_shadow_jungle_model_geometry_chunk_model_1 = {
#include "assets/stg19D/shadow_jungle_model_geometry_chunk_model_1.inc"
    shadow_jungle_model_geometry_chunk_model_1_fields_0((Sint32*)&sonic_shadow_jungle_model_geometry_vertex_list_1, sonic_shadow_jungle_model_geometry_chunk_model_1_polygon_list)
};

Sint16 sonic_shadow_jungle_model_geometry_chunk_model_2_polygon_list[24] = {
ASSET_sonic_shadow_jungle_model_geometry_chunk_model_2_polygon_list
};

CnkStream_lbl_19_data_69D0 sonic_shadow_jungle_model_geometry_vertex_list_2 = {
ASSET_sonic_shadow_jungle_model_geometry_vertex_list_2
};

NJS_CNK_MODEL sonic_shadow_jungle_model_geometry_chunk_model_2 = {
#include "assets/stg19D/shadow_jungle_model_geometry_chunk_model_2.inc"
    shadow_jungle_model_geometry_chunk_model_2_fields_0((Sint32*)&sonic_shadow_jungle_model_geometry_vertex_list_2, sonic_shadow_jungle_model_geometry_chunk_model_2_polygon_list)
};

NJS_TEXNAME sonic_shadow_jungle_model_geometry_texture_list_names[2] = { { sonic_shadow_junglenbg_text, 0x0u, 0x0u }, { sonic_shadow_junglenbg2_label, 0x0u, 0x0u } };

NJS_TEXLIST sonic_shadow_jungle_model_geometry_texture_list = { sonic_shadow_jungle_model_geometry_texture_list_names, 2 };

NJS_MATERIAL sonic_shadow_jungle_model_geometry_materials[1] = {
ASSET_sonic_shadow_jungle_model_geometry_materials
};

Sint16 sonic_shadow_jungle_model_geometry_object_model_meshes_1_indices[6] = { 4, 3, 2, 1, 0, 0 };

NJS_MESHSET_GC24 sonic_shadow_jungle_model_geometry_object_model_meshes[1] = {
#include "assets/stg19D/jungle_model_geometry_object_model_meshes.inc"
    { jungle_model_geometry_object_model_meshes_fields_0(sonic_shadow_jungle_model_geometry_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sonic_shadow_jungle_model_geometry_points[4] = {
ASSET_sonic_shadow_jungle_model_geometry_points
};

NJS_VECTOR sonic_shadow_jungle_model_geometry_vectors[4] = {
ASSET_sonic_shadow_jungle_model_geometry_vectors
};

NJS_MODEL sonic_shadow_jungle_model_geometry_object_model = {
#include "assets/stg19D/shadow_jungle_model_geometry_object_model.inc"
    shadow_jungle_model_geometry_object_model_fields_0(sonic_shadow_jungle_model_geometry_points, sonic_shadow_jungle_model_geometry_vectors, (NJS_MESHSET*)&sonic_shadow_jungle_model_geometry_object_model_meshes, sonic_shadow_jungle_model_geometry_materials)
};

NJS_OBJECT sonic_shadow_jungle_model_geometry_object = {
#include "assets/stg19D/sonic_shadow_jungle_model_geometry_object.inc"
    sonic_shadow_jungle_model_geometry_object_fields_0(&sonic_shadow_jungle_model_geometry_object_model, NULL, NULL)
};


#include <samt/sonic/file_ctl.h>
#include <samt/sonic/light.h>
#include <samt/sonic/player.h>

void SonicVsShadowInit(void);
void SonicVsShadowExit(void);
void UpdateRivalCameraTarget(task *);

PL_KILLCOLLI sonic_shadow_jungle_model_geometry_kill_collision_regions[2] = {
#include "assets/stg19D/sonic_shadow_jungle_model_geometry_kill_collision_regions.inc"
    { sonic_shadow_jungle_model_geometry_kill_collision_regions_fields_0(&sonic_shadow_jungle_model_geometry_object) },
    { sonic_shadow_jungle_model_geometry_kill_collision_regions_fields_1(NULL) },
};

LIGHT sonic_shadow_jungle_model_geometry_lights[2] = {
ASSET_sonic_shadow_jungle_model_geometry_lights
};

SUBPRG_HEADER sonic_shadow_jungle_model_geometry_subprogram_entries = {
    "STG19   ", 0, { SonicVsShadowInit, SonicVsShadowExit, UpdateRivalCameraTarget },
};

char sonic_shadow_bgtex03_texture_name[] __attribute__((aligned(4))) = "bgtex03";
char sonic_shadow_bg_exec_text[] __attribute__((aligned(4))) = "BgExec";
char sonic_shadow_stg19_fog_bin_filename[] __attribute__((aligned(4))) = "stg19_fog.bin";
char sonic_shadow_boss_04_adx_filename[] __attribute__((aligned(4))) = "BOSS_04.ADX";
char sonic_shadow_mh0019_label[] __attribute__((aligned(4))) = "mh0019";
char sonic_shadow_se_ac_gf_mlt_text[] __attribute__((aligned(4))) = "se_ac_gf.mlt";
