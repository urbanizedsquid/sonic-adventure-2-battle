#include "assets/stg21D/sikake_09_chunk_models.inc"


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
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkDiffuseStream18;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[21];
    Uint32 end;
} CnkDiffuseStream21;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[17];
    Uint32 end;
} CnkDiffuseStream17;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkNormalStream44[(sizeof(CnkNormalStream44) == 1068) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream18[(sizeof(CnkDiffuseStream18) == 300) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream21[(sizeof(CnkDiffuseStream21) == 348) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream17[(sizeof(CnkDiffuseStream17) == 284) ? 1 : -1];
extern char sand_ocean_sikake_09_32_label_2[13];
extern NJS_TEXNAME sand_ocean_sikake_09_chunk_models_texture_list_1_names[1];
extern NJS_TEXLIST sand_ocean_sikake_09_chunk_models_texture_list_1;
extern NJS_TEXNAME sand_ocean_sikake_09_chunk_models_texture_list_2_names[1];
extern NJS_TEXLIST sand_ocean_sikake_09_chunk_models_texture_list_2;
extern NJS_TEXNAME sand_ocean_sikake_09_chunk_models_texture_list_3_names[1];
extern NJS_TEXLIST sand_ocean_sikake_09_chunk_models_texture_list_3;
extern Sint16 sand_ocean_sikake_09_chunk_models_signed_halfwords[168];
extern CnkNormalStream44 sand_ocean_sikake_09_chunk_models_vertex_commands;
extern NJS_CNK_MODEL emerald_chunk_model;
extern Sint16 sand_ocean_sikake_09_chunk_models_polygons_1[36];
extern CnkDiffuseStream18 sand_ocean_sikake_09_chunk_models_vertices_1;
extern NJS_CNK_MODEL sand_ocean_sikake_09_chunk_models_chunk_model_1;
extern Sint16 sand_ocean_sikake_09_chunk_models_polygons_2[40];
extern CnkDiffuseStream21 sand_ocean_sikake_09_chunk_models_vertices_2;
extern NJS_CNK_MODEL sand_ocean_sikake_09_chunk_models_chunk_model_2;
extern Sint16 sand_ocean_sikake_09_chunk_models_polygons_3[36];
extern CnkDiffuseStream17 sand_ocean_sikake_09_chunk_models_vertices_3;
extern NJS_CNK_MODEL sand_ocean_sikake_09_chunk_models_chunk_model_3;

char sand_ocean_sikake_09_32_label_2[13] __attribute__((aligned(4))) = "sikake_09_32";

NJS_TEXNAME sand_ocean_sikake_09_chunk_models_texture_list_1_names[1] = {
#include "assets/stg21D/sand_ocean_sikake_09_chunk_models_texture_list_1_names.inc"
    { sand_ocean_sikake_09_chunk_models_texture_list_1_names_fields_0(sand_ocean_sikake_09_32_label_2) },
};

NJS_TEXLIST sand_ocean_sikake_09_chunk_models_texture_list_1 = {
#include "assets/stg21D/sand_ocean_sikake_09_chunk_models_texture_list_1.inc"
    sand_ocean_sikake_09_chunk_models_texture_list_1_fields_0(sand_ocean_sikake_09_chunk_models_texture_list_1_names)
};

NJS_TEXNAME sand_ocean_sikake_09_chunk_models_texture_list_2_names[1] = {
#include "assets/stg21D/sand_ocean_sikake_09_chunk_models_texture_list_2_names.inc"
    { sand_ocean_sikake_09_chunk_models_texture_list_2_names_fields_0(sand_ocean_sikake_09_32_label_2) },
};

NJS_TEXLIST sand_ocean_sikake_09_chunk_models_texture_list_2 = {
#include "assets/stg21D/sand_ocean_sikake_09_chunk_models_texture_list_2.inc"
    sand_ocean_sikake_09_chunk_models_texture_list_2_fields_0(sand_ocean_sikake_09_chunk_models_texture_list_2_names)
};

NJS_TEXNAME sand_ocean_sikake_09_chunk_models_texture_list_3_names[1] = {
#include "assets/stg21D/sand_ocean_sikake_09_chunk_models_texture_list_3_names.inc"
    { sand_ocean_sikake_09_chunk_models_texture_list_3_names_fields_0(sand_ocean_sikake_09_32_label_2) },
};

NJS_TEXLIST sand_ocean_sikake_09_chunk_models_texture_list_3 = {
#include "assets/stg21D/sand_ocean_sikake_09_chunk_models_texture_list_3.inc"
    sand_ocean_sikake_09_chunk_models_texture_list_3_fields_0(sand_ocean_sikake_09_chunk_models_texture_list_3_names)
};

Sint16 sand_ocean_sikake_09_chunk_models_signed_halfwords[168] = {
ASSET_sand_ocean_sikake_09_chunk_models_signed_halfwords
};

CnkNormalStream44 sand_ocean_sikake_09_chunk_models_vertex_commands = {
ASSET_sand_ocean_sikake_09_chunk_models_vertex_commands
};

NJS_CNK_MODEL emerald_chunk_model = {
#include "assets/stg21D/emerald_chunk_model.inc"
    emerald_chunk_model_fields_0((Sint32*)&sand_ocean_sikake_09_chunk_models_vertex_commands, sand_ocean_sikake_09_chunk_models_signed_halfwords)
};

Sint16 sand_ocean_sikake_09_chunk_models_polygons_1[36] = {
ASSET_sand_ocean_sikake_09_chunk_models_polygons_1
};

CnkDiffuseStream18 sand_ocean_sikake_09_chunk_models_vertices_1 = {
ASSET_sand_ocean_sikake_09_chunk_models_vertices_1
};

NJS_CNK_MODEL sand_ocean_sikake_09_chunk_models_chunk_model_1 = {
#include "assets/stg21D/sand_ocean_sikake_09_chunk_models_chunk_model_1.inc"
    sand_ocean_sikake_09_chunk_models_chunk_model_1_fields_0((Sint32*)&sand_ocean_sikake_09_chunk_models_vertices_1, sand_ocean_sikake_09_chunk_models_polygons_1)
};

Sint16 sand_ocean_sikake_09_chunk_models_polygons_2[40] = {
ASSET_sand_ocean_sikake_09_chunk_models_polygons_2
};

CnkDiffuseStream21 sand_ocean_sikake_09_chunk_models_vertices_2 = {
ASSET_sand_ocean_sikake_09_chunk_models_vertices_2
};

NJS_CNK_MODEL sand_ocean_sikake_09_chunk_models_chunk_model_2 = {
#include "assets/stg21D/sand_ocean_sikake_09_chunk_models_chunk_model_2.inc"
    sand_ocean_sikake_09_chunk_models_chunk_model_2_fields_0((Sint32*)&sand_ocean_sikake_09_chunk_models_vertices_2, sand_ocean_sikake_09_chunk_models_polygons_2)
};

Sint16 sand_ocean_sikake_09_chunk_models_polygons_3[36] = {
ASSET_sand_ocean_sikake_09_chunk_models_polygons_3
};

CnkDiffuseStream17 sand_ocean_sikake_09_chunk_models_vertices_3 = {
ASSET_sand_ocean_sikake_09_chunk_models_vertices_3
};

NJS_CNK_MODEL sand_ocean_sikake_09_chunk_models_chunk_model_3 = {
#include "assets/stg21D/sand_ocean_sikake_09_chunk_models_chunk_model_3.inc"
    sand_ocean_sikake_09_chunk_models_chunk_model_3_fields_0((Sint32*)&sand_ocean_sikake_09_chunk_models_vertices_3, sand_ocean_sikake_09_chunk_models_polygons_3)
};

extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST stageSparkParticleTextureList;

NJS_TEXLIST *sand_ocean_sikake_09_chunk_models_texture_lists[6] = {
#include "assets/stg21D/sand_ocean_sikake_09_chunk_models_texture_lists.inc"
    sand_ocean_sikake_09_chunk_models_texture_lists_fields_0(&sand_ocean_sikake_09_chunk_models_texture_list_1, &sand_ocean_sikake_09_chunk_models_texture_list_2, &sand_ocean_sikake_09_chunk_models_texture_list_3, &RingGroupTextures, &stageSparkParticleTextureList),
};
s32 emerald_path_count =
ASSET_emerald_path_count
;

#define emerald_style_texture_list_00 sand_ocean_sikake_09_chunk_models_texture_list_1
#define emerald_style_texture_list_01 sand_ocean_sikake_09_chunk_models_texture_list_2
#define egg_golem_eggman_sikake_09_chunk_models_texture_list_3 sand_ocean_sikake_09_chunk_models_texture_list_3
#define egg_golem_eggman_emerald_fixture_models_chunk_models_1 sand_ocean_sikake_09_chunk_models_chunk_model_1
#define egg_golem_eggman_emerald_fixture_models_chunk_models_2 sand_ocean_sikake_09_chunk_models_chunk_model_2
#define egg_golem_eggman_emerald_fixture_models_chunk_models_3 sand_ocean_sikake_09_chunk_models_chunk_model_3
#define egg_golem_eggman_b_normal_text sand_ocean_b_normal_text
#define egg_golem_eggman_c_normal_text sand_ocean_c_normal_text
#define egg_golem_eggman_b_hidden_text sand_ocean_b_hidden_text
#define egg_golem_eggman_c_hidden_text sand_ocean_c_hidden_text
#define egg_golem_eggman_a_undergnd_text sand_ocean_a_undergnd_text
#define egg_golem_eggman_b_undergnd_text sand_ocean_b_undergnd_text
#define egg_golem_eggman_a_2_p_undgnd_text sand_ocean_a_2_p_undgnd_text
#define egg_golem_eggman_a_pathmove_text sand_ocean_a_pathmove_text
#define egg_golem_eggman_a_1_p_te_ch_text sand_ocean_a_1_p_te_ch_text
#define egg_golem_eggman_final_text sand_ocean_final_text
#define egg_golem_eggman_inenemy_text sand_ocean_inenemy_text

#include "src/OBJECT/shared/assets/collectible/emeralds/emerald_runtime_data.inc"
