#include "assets/stg50D/scenery.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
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
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[114];
    Uint32 end;
} CnkDiffuseStream114;
typedef char CheckSize_CnkDiffuseStream114[(sizeof(CnkDiffuseStream114) == 1836) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[215];
    Uint32 end;
} CnkDiffuseStream215;
typedef char CheckSize_CnkDiffuseStream215[(sizeof(CnkDiffuseStream215) == 3452) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[867];
    Uint32 end;
} CnkDiffuseStream867;
typedef char CheckSize_CnkDiffuseStream867[(sizeof(CnkDiffuseStream867) == 13884) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[415];
    Uint32 end;
} CnkDiffuseStream415;
typedef char CheckSize_CnkDiffuseStream415[(sizeof(CnkDiffuseStream415) == 6652) ? 1 : -1];
extern char mad_space_2p_earth512_2_name[11];
extern char mad_space_2p_et64_3_name[7];
extern char mad_space_2p_meteo128_3_name[11];
extern char mad_space_2p_space128_17_name[12];
extern char mad_space_2p_space128_3_name[11];
extern char mad_space_2p_space128_9_name[11];
extern char mad_space_2p_space256_1_name[11];
extern char mad_space_2p_space32_4_name[10];
extern char mad_space_2p_space32_7_name[10];
extern char mad_space_2p_space512_1_name[11];
extern char mad_space_2p_space512_2_name[11];
extern char mad_space_2p_space64_18_name[11];
extern char mad_space_2p_space64_19_name[11];
extern char mad_space_2p_space64_20_name[11];
extern char mad_space_2p_space64_9_name[10];
extern char mad_space_2p_spacenbg128_name[12];
extern char mad_space_2p_spacenbg64_name[11];
extern char mad_space_2p_y_co8_11_name[9];
extern NJS_TEXNAME mad_space_2p_scenery_01_texture_names[18];
extern NJS_TEXLIST mad_space_2p_scenery_texture_list_01;
extern NJS_TEXNAME mad_space_2p_scenery_02_texture_names[1];
#include <STAGE/stg50_mad_space_2p/stage_private.h>
extern Sint16 mad_space_2p_scenery_01_model_polygons[834];
extern CnkDiffuseStream114 mad_space_2p_scenery_01_vertices;
extern NJS_CNK_MODEL mad_space_2p_scenery_01_model;

extern NJS_TEXNAME mad_space_2p_scenery_03_texture_names[2];

extern Sint16 mad_space_2p_scenery_02_model_polygons[836];
extern CnkDiffuseStream114 mad_space_2p_scenery_02_vertices;
extern NJS_CNK_MODEL mad_space_2p_scenery_02_model;

extern NJS_TEXNAME mad_space_2p_scenery_04_texture_names[2];

extern Sint16 mad_space_2p_scenery_03_model_polygons[1286];
extern CnkDiffuseStream215 mad_space_2p_scenery_03_vertices;
extern NJS_CNK_MODEL mad_space_2p_scenery_03_model;

extern char mad_space_2p_space128_2_name[11];
extern char mad_space_2p_space128_4_name[11];
extern char mad_space_2p_space256_5_name[11];
extern char mad_space_2p_space256_7_name[11];
extern NJS_TEXNAME mad_space_2p_scenery_05_texture_names[11];

extern Sint16 mad_space_2p_scenery_04_model_polygons[3680];
extern CnkDiffuseStream867 mad_space_2p_scenery_04_vertices;
extern NJS_CNK_MODEL mad_space_2p_scenery_04_model;

extern NJS_TEXNAME mad_space_2p_scenery_06_texture_names[1];

extern Sint16 mad_space_2p_scenery_05_model_polygons[2768];
extern CnkDiffuseStream415 mad_space_2p_scenery_05_vertices;
extern NJS_CNK_MODEL mad_space_2p_scenery_05_model;

char mad_space_2p_space32_4_name[10] __attribute__((aligned(4))) = "space32_4";

char mad_space_2p_space32_7_name[10] __attribute__((aligned(4))) = "space32_7";

char mad_space_2p_space512_1_name[11] __attribute__((aligned(4))) = "space512_1";

char mad_space_2p_space512_2_name[11] __attribute__((aligned(4))) = "space512_2";

char mad_space_2p_space64_18_name[11] __attribute__((aligned(4))) = "space64_18";

char mad_space_2p_space64_19_name[11] __attribute__((aligned(4))) = "space64_19";

char mad_space_2p_space64_20_name[11] __attribute__((aligned(4))) = "space64_20";

char mad_space_2p_space64_9_name[10] __attribute__((aligned(4))) = "space64_9";

char mad_space_2p_spacenbg128_name[12] __attribute__((aligned(4))) = "spacenbg128";

char mad_space_2p_spacenbg64_name[11] __attribute__((aligned(4))) = "spacenbg64";

char mad_space_2p_y_co8_11_name[9] __attribute__((aligned(4))) = "y_co8_11";

NJS_TEXNAME mad_space_2p_scenery_01_texture_names[18] = {
#include "assets/stg50D/mad_space_2p_scenery_01_texture_names.inc"
    { mad_space_2p_scenery_01_texture_names_fields_0(mad_space_2p_earth512_2_name) },
    { mad_space_2p_scenery_01_texture_names_fields_1(mad_space_2p_et64_3_name) },
    { mad_space_2p_scenery_01_texture_names_fields_2(mad_space_2p_meteo128_3_name) },
    { mad_space_2p_scenery_01_texture_names_fields_3(mad_space_2p_space128_17_name) },
    { mad_space_2p_scenery_01_texture_names_fields_4(mad_space_2p_space128_3_name) },
    { mad_space_2p_scenery_01_texture_names_fields_5(mad_space_2p_space128_9_name) },
    { mad_space_2p_scenery_01_texture_names_fields_6(mad_space_2p_space256_1_name) },
    { mad_space_2p_scenery_01_texture_names_fields_7(mad_space_2p_space32_4_name) },
    { mad_space_2p_scenery_01_texture_names_fields_8(mad_space_2p_space32_7_name) },
    { mad_space_2p_scenery_01_texture_names_fields_9(mad_space_2p_space512_1_name) },
    { mad_space_2p_scenery_01_texture_names_fields_10(mad_space_2p_space512_2_name) },
    { mad_space_2p_scenery_01_texture_names_fields_11(mad_space_2p_space64_18_name) },
    { mad_space_2p_scenery_01_texture_names_fields_12(mad_space_2p_space64_19_name) },
    { mad_space_2p_scenery_01_texture_names_fields_13(mad_space_2p_space64_20_name) },
    { mad_space_2p_scenery_01_texture_names_fields_14(mad_space_2p_space64_9_name) },
    { mad_space_2p_scenery_01_texture_names_fields_15(mad_space_2p_spacenbg128_name) },
    { mad_space_2p_scenery_01_texture_names_fields_16(mad_space_2p_spacenbg64_name) },
    { mad_space_2p_scenery_01_texture_names_fields_17(mad_space_2p_y_co8_11_name) },
};

NJS_TEXLIST mad_space_2p_scenery_texture_list_01 = {
#include "assets/stg50D/mad_space_2p_scenery_texture_list_01.inc"
    mad_space_2p_scenery_texture_list_01_fields_0(mad_space_2p_scenery_01_texture_names)
};

NJS_TEXNAME mad_space_2p_scenery_02_texture_names[1] = {
#include "assets/stg50D/mad_space_2p_scenery_02_texture_names.inc"
    { mad_space_2p_scenery_02_texture_names_fields_0(mad_space_2p_spacenbg64_name) },
};

NJS_TEXLIST mad_space_2p_scenery_texture_list_02 = {
#include "assets/stg50D/mad_space_2p_scenery_texture_list_02.inc"
    mad_space_2p_scenery_texture_list_02_fields_0(mad_space_2p_scenery_02_texture_names)
};

Sint16 mad_space_2p_scenery_01_model_polygons[834] = {
ASSET_mad_space_2p_scenery_01_model_polygons
};

CnkDiffuseStream114 mad_space_2p_scenery_01_vertices = {
ASSET_mad_space_2p_scenery_01_vertices
};

NJS_CNK_MODEL mad_space_2p_scenery_01_model = {
#include "assets/stg50D/mad_space_2p_scenery_01_model.inc"
    mad_space_2p_scenery_01_model_fields_0((Sint32*)&mad_space_2p_scenery_01_vertices, mad_space_2p_scenery_01_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scenery_object_01 = {
#include "assets/stg50D/mad_space_2p_scenery_object_01.inc"
    mad_space_2p_scenery_object_01_fields_0(&mad_space_2p_scenery_01_model, NULL, NULL)
};

NJS_TEXNAME mad_space_2p_scenery_03_texture_names[2] = {
#include "assets/stg50D/mad_space_2p_scenery_03_texture_names.inc"
    { mad_space_2p_scenery_03_texture_names_fields_0(mad_space_2p_spacenbg128_name) },
    { mad_space_2p_scenery_03_texture_names_fields_1(mad_space_2p_spacenbg64_name) },
};

NJS_TEXLIST mad_space_2p_scenery_texture_list_03 = {
#include "assets/stg50D/mad_space_2p_scenery_texture_list_03.inc"
    mad_space_2p_scenery_texture_list_03_fields_0(mad_space_2p_scenery_03_texture_names)
};

Sint16 mad_space_2p_scenery_02_model_polygons[836] = {
ASSET_mad_space_2p_scenery_02_model_polygons
};

CnkDiffuseStream114 mad_space_2p_scenery_02_vertices = {
ASSET_mad_space_2p_scenery_02_vertices
};

NJS_CNK_MODEL mad_space_2p_scenery_02_model = {
#include "assets/stg50D/mad_space_2p_scenery_02_model.inc"
    mad_space_2p_scenery_02_model_fields_0((Sint32*)&mad_space_2p_scenery_02_vertices, mad_space_2p_scenery_02_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scenery_object_02 = {
#include "assets/stg50D/mad_space_2p_scenery_object_02.inc"
    mad_space_2p_scenery_object_02_fields_0(&mad_space_2p_scenery_02_model, NULL, NULL)
};

NJS_TEXNAME mad_space_2p_scenery_04_texture_names[2] = {
#include "assets/stg50D/mad_space_2p_scenery_04_texture_names.inc"
    { mad_space_2p_scenery_04_texture_names_fields_0(mad_space_2p_earth512_2_name) },
    { mad_space_2p_scenery_04_texture_names_fields_1(mad_space_2p_y_co8_11_name) },
};

NJS_TEXLIST mad_space_2p_scenery_texture_list_04 = {
#include "assets/stg50D/mad_space_2p_scenery_texture_list_04.inc"
    mad_space_2p_scenery_texture_list_04_fields_0(mad_space_2p_scenery_04_texture_names)
};

Sint16 mad_space_2p_scenery_03_model_polygons[1286] = {
ASSET_mad_space_2p_scenery_03_model_polygons
};

CnkDiffuseStream215 mad_space_2p_scenery_03_vertices = {
ASSET_mad_space_2p_scenery_03_vertices
};

NJS_CNK_MODEL mad_space_2p_scenery_03_model = {
#include "assets/stg50D/mad_space_2p_scenery_03_model.inc"
    mad_space_2p_scenery_03_model_fields_0((Sint32*)&mad_space_2p_scenery_03_vertices, mad_space_2p_scenery_03_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scenery_object_03 = {
#include "assets/stg50D/mad_space_2p_scenery_object_03.inc"
    mad_space_2p_scenery_object_03_fields_0(&mad_space_2p_scenery_03_model, NULL, NULL)
};

char mad_space_2p_space128_2_name[11] __attribute__((aligned(4))) = "space128_2";

char mad_space_2p_space128_4_name[11] __attribute__((aligned(4))) = "space128_4";

char mad_space_2p_space256_5_name[11] __attribute__((aligned(4))) = "space256_5";

char mad_space_2p_space256_7_name[11] __attribute__((aligned(4))) = "space256_7";

NJS_TEXNAME mad_space_2p_scenery_05_texture_names[11] = {
#include "assets/stg50D/mad_space_2p_scenery_05_texture_names.inc"
    { mad_space_2p_scenery_05_texture_names_fields_0(mad_space_2p_et64_3_name) },
    { mad_space_2p_scenery_05_texture_names_fields_1(mad_space_2p_space128_17_name) },
    { mad_space_2p_scenery_05_texture_names_fields_2(mad_space_2p_space128_2_name) },
    { mad_space_2p_scenery_05_texture_names_fields_3(mad_space_2p_space128_4_name) },
    { mad_space_2p_scenery_05_texture_names_fields_4(mad_space_2p_space256_5_name) },
    { mad_space_2p_scenery_05_texture_names_fields_5(mad_space_2p_space256_7_name) },
    { mad_space_2p_scenery_05_texture_names_fields_6(mad_space_2p_space32_4_name) },
    { mad_space_2p_scenery_05_texture_names_fields_7(mad_space_2p_space32_7_name) },
    { mad_space_2p_scenery_05_texture_names_fields_8(mad_space_2p_space512_2_name) },
    { mad_space_2p_scenery_05_texture_names_fields_9(mad_space_2p_space64_19_name) },
    { mad_space_2p_scenery_05_texture_names_fields_10(mad_space_2p_space64_20_name) },
};

NJS_TEXLIST mad_space_2p_scenery_texture_list_05 = {
#include "assets/stg50D/mad_space_2p_scenery_texture_list_05.inc"
    mad_space_2p_scenery_texture_list_05_fields_0(mad_space_2p_scenery_05_texture_names)
};

Sint16 mad_space_2p_scenery_04_model_polygons[3680] = {
ASSET_mad_space_2p_scenery_04_model_polygons
};

CnkDiffuseStream867 mad_space_2p_scenery_04_vertices = {
ASSET_mad_space_2p_scenery_04_vertices
};

NJS_CNK_MODEL mad_space_2p_scenery_04_model = {
#include "assets/stg50D/mad_space_2p_scenery_04_model.inc"
    mad_space_2p_scenery_04_model_fields_0((Sint32*)&mad_space_2p_scenery_04_vertices, mad_space_2p_scenery_04_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scenery_object_04 = {
#include "assets/stg50D/mad_space_2p_scenery_object_04.inc"
    mad_space_2p_scenery_object_04_fields_0(&mad_space_2p_scenery_04_model, NULL, NULL)
};

NJS_TEXNAME mad_space_2p_scenery_06_texture_names[1] = {
#include "assets/stg50D/mad_space_2p_scenery_06_texture_names.inc"
    { mad_space_2p_scenery_06_texture_names_fields_0(mad_space_2p_meteo128_3_name) },
};

NJS_TEXLIST mad_space_2p_scenery_texture_list_06 = {
#include "assets/stg50D/mad_space_2p_scenery_texture_list_06.inc"
    mad_space_2p_scenery_texture_list_06_fields_0(mad_space_2p_scenery_06_texture_names)
};

Sint16 mad_space_2p_scenery_05_model_polygons[2768] = {
ASSET_mad_space_2p_scenery_05_model_polygons
};

CnkDiffuseStream415 mad_space_2p_scenery_05_vertices = {
ASSET_mad_space_2p_scenery_05_vertices
};

NJS_CNK_MODEL mad_space_2p_scenery_05_model = {
#include "assets/stg50D/mad_space_2p_scenery_05_model.inc"
    mad_space_2p_scenery_05_model_fields_0((Sint32*)&mad_space_2p_scenery_05_vertices, mad_space_2p_scenery_05_model_polygons)
};

NJS_CNK_OBJECT mad_space_2p_scenery_object_05 = {
#include "assets/stg50D/mad_space_2p_scenery_object_05.inc"
    mad_space_2p_scenery_object_05_fields_0(&mad_space_2p_scenery_05_model, NULL, NULL)
};

typedef struct SkyMeshSet {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} SkyMeshSet;

size_assert(SkyMeshSet, 24);
size_assert(NJS_MATERIAL, 20);
size_assert(TEX_PVMTABLE, 8);

extern NJS_TEXLIST mad_space_2p_object_meshes_texture_list_04;
extern NJS_TEXLIST mad_space_2p_ginja_scene_texture_list_01;

#define BASIC_REVERSE_STRIP_LENGTH(count) ((Sint16)(0x8000 | (count)))
#define BASIC_STRIP_ALIGNMENT 0

NJS_TEXLIST *mad_space_2p_scenery_texture_list_table_01[6] = {
#include "assets/stg50D/mad_space_2p_scenery_texture_list_table_01.inc"
    mad_space_2p_scenery_texture_list_table_01_fields_0(&mad_space_2p_scenery_texture_list_03, &mad_space_2p_scenery_texture_list_02, &mad_space_2p_scenery_texture_list_05, &mad_space_2p_scenery_texture_list_04, &mad_space_2p_scenery_texture_list_06),
};
NJS_TEXLIST **mad_space_2p_scenery_texture_list_table_02[2] = { mad_space_2p_scenery_texture_list_table_01, NULL };
char mad_space_2p_bgtex44_name[8] = {
ASSET_mad_space_2p_bgtex44_name
};
TEX_PVMTABLE mad_space_2p_scenery_texture_archives[4] = {
    { mad_space_2p_bgtex44_name, &mad_space_2p_scenery_texture_list_01 },
    { NULL, &mad_space_2p_object_meshes_texture_list_04 },
    { NULL, &mad_space_2p_ginja_scene_texture_list_01 },
    { NULL, NULL }
};

NJS_MATERIAL mad_space_2p_scenery_06_materials[1] = {
ASSET_mad_space_2p_scenery_06_materials
};

Sint16 mad_space_2p_scenery_06_model_mesh_sets_polygon_indices[28] = {
ASSET_mad_space_2p_scenery_06_model_mesh_sets_polygon_indices
};
SkyMeshSet mad_space_2p_scenery_06_model_mesh_sets[1] = {
#include "assets/stg50D/mad_space_2p_scenery_06_model_mesh_sets.inc"
    { mad_space_2p_scenery_06_model_mesh_sets_fields_0(mad_space_2p_scenery_06_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_2p_scenery_06_positions[13] = {
ASSET_mad_space_2p_scenery_06_positions
};
NJS_VECTOR mad_space_2p_scenery_06_normals[13] = {
ASSET_mad_space_2p_scenery_06_normals
};

NJS_MODEL mad_space_2p_scenery_06_model = {
#include "assets/stg50D/mad_space_2p_scenery_06_model.inc"
    mad_space_2p_scenery_06_model_fields_0(mad_space_2p_scenery_06_positions, mad_space_2p_scenery_06_normals, (NJS_MESHSET*)&mad_space_2p_scenery_06_model_mesh_sets, mad_space_2p_scenery_06_materials)
};

NJS_OBJECT mad_space_2p_scenery_object_06 = {
#include "assets/stg50D/mad_space_2p_scenery_object_06.inc"
    mad_space_2p_scenery_object_06_fields_0(&mad_space_2p_scenery_06_model, NULL, NULL)
};

#include "assets/stg50D/scenery_part_02.inc"

#include <include/STAGE/stg50_mad_space_2p/stage_private.h>

extern NJS_OBJECT mad_space_2p_scenery_object_06;
extern NJS_CNK_OBJECT mad_space_2p_ginja_scene_object_20;

size_assert(PL_KILLCOLLI, 8);
size_assert(LIGHT, 32);
size_assert(SUBPRG_HEADER, 24);

PL_KILLCOLLI mad_space_2p_sky_stage_initialization_pl_killcolli_values[2] = {
#include "assets/stg50D/mad_space_2p_sky_stage_initialization_pl_killcolli_values.inc"
    { mad_space_2p_sky_stage_initialization_pl_killcolli_values_fields_0(&mad_space_2p_scenery_object_06) },
    { mad_space_2p_sky_stage_initialization_pl_killcolli_values_fields_1(NULL) },
};

LIGHT mad_space_2p_sky_stage_initialization_lighting_values[2] = {
ASSET_mad_space_2p_sky_stage_initialization_lighting_values
};

SUBPRG_HEADER mad_space_2p_sky_stage_initialization_subprg_header = {
    "STG50   ", 0,
    { MadSpace2PInit, MadSpace2PShutdown, MadSpace2PExec },
};

char mad_space_2p_sky_stage_initialization_stg50_light_bin_name[16] __attribute__((aligned(4))) = "stg50_light.bin";
char mad_space_2p_sky_stage_initialization_m_space_adx_name[12] __attribute__((aligned(4))) = "m_space.adx";
char mad_space_2p_sky_stage_initialization_bgexec_name[7] __attribute__((aligned(4))) = "BgExec";
char mad_space_2p_sky_stage_initialization_eh0050_name[7] __attribute__((aligned(4))) = "eh0050";
char mad_space_2p_sky_stage_initialization_mh0050_name[7] __attribute__((aligned(4))) = "mh0050";
char mad_space_2p_sky_stage_initialization_bh0050_name[7] __attribute__((aligned(4))) = "bh0050";
char mad_space_2p_sky_stage_initialization_stg50_foga_bin_name[15] __attribute__((aligned(4))) = "stg50_fogA.bin";
char mad_space_2p_sky_stage_initialization_stg50_fogb_bin_name[15] __attribute__((aligned(4))) = "stg50_fogB.bin";
char mad_space_2p_sky_stage_initialization_se_ac_mp_mlt_name[13] __attribute__((aligned(4))) = "se_ac_mp.mlt";
char mad_space_2p_sky_stage_initialization_objsetmanexec_name[14] __attribute__((aligned(4))) = "ObjSetManExec";

StageTextureAnimation mad_space_2p_sky_stage_initialization_stage_texture_animation = {
#include "assets/stg50D/mad_space_2p_sky_stage_initialization_stage_textu_animation.inc"
    mad_space_2p_sky_stage_initialization_stage_textu_animation_fields_0(&mad_space_2p_ginja_scene_object_20, NULL)
};

u32 mad_space_2p_sky_tint_first_color =
ASSET_lbl_50_data_2CA34
;
u32 mad_space_2p_sky_tint_second_color =
ASSET_lbl_50_data_2CA38
;
s32 mad_space_2p_sky_tint_phase_step =
ASSET_lbl_50_data_2CA3C
;
s32 mad_space_2p_sky_uv_phase_step =
ASSET_lbl_50_data_2CA40
;
f32 mad_space_2p_player_miss_particle_base_size =
ASSET_lbl_50_data_2CA44
;
f32 mad_space_2p_player_miss_particle_size_range =
ASSET_lbl_50_data_2CA48
;

ModelRenderInfo mad_space_2p_sky_stage_initialization_render_info_values[5] = {
#include "assets/stg50D/mad_space_2p_sky_stage_initialization_render_info_values.inc"
    { mad_space_2p_sky_stage_initialization_render_info_values_fields_0(&mad_space_2p_scenery_texture_list_04, NULL) },
    { mad_space_2p_sky_stage_initialization_render_info_values_fields_1(&mad_space_2p_scenery_texture_list_05, NULL) },
    { mad_space_2p_sky_stage_initialization_render_info_values_fields_2(&mad_space_2p_scenery_texture_list_03, NULL) },
    { mad_space_2p_sky_stage_initialization_render_info_values_fields_3(&mad_space_2p_scenery_texture_list_02, NULL) },
    { mad_space_2p_sky_stage_initialization_render_info_values_fields_4(&mad_space_2p_scenery_texture_list_06, NULL) },
};

s32 mad_space_2p_background_object_02_pitch_per_frame =
ASSET_lbl_50_data_2CA9C
;
s32 mad_space_2p_background_object_02_yaw_per_frame =
ASSET_lbl_50_data_2CAA0
;
s32 mad_space_2p_background_object_01_pitch_per_frame =
ASSET_lbl_50_data_2CAA4
;
s32 mad_space_2p_background_object_01_yaw_per_frame =
ASSET_lbl_50_data_2CAA8
;
s32 mad_space_2p_background_object_05_yaw_per_frame =
ASSET_lbl_50_data_2CAAC
;
f32 mad_space_2p_background_object_03_y_offset =
ASSET_lbl_50_data_2CAB0
;
f32 mad_space_2p_background_object_03_horizontal_scale =
ASSET_lbl_50_data_2CAB4
;
f32 mad_space_2p_background_object_04_y_offset =
ASSET_lbl_50_data_2CAB8
;
f32 mad_space_2p_background_object_04_horizontal_scale =
ASSET_lbl_50_data_2CABC
;
f32 mad_space_2p_background_objects_01_02_uniform_scale =
ASSET_lbl_50_data_2CAC0
;
f32 mad_space_2p_background_object_05_uniform_scale =
ASSET_lbl_50_data_2CAC4
;

char StageLightFileSuffix[8] __attribute__((aligned(4))) = "_gc.bin";
