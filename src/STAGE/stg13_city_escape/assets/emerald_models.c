#include "assets/stg13D/emerald_models.inc"

#include "assets/stg13D/emerald_models_polygon_streams.inc"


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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkNormalStream44[(sizeof(CnkNormalStream44)==1068)?1:-1];
typedef char CheckSize_CnkDiffuseStream18[(sizeof(CnkDiffuseStream18)==300)?1:-1];
typedef char CheckSize_CnkDiffuseStream21[(sizeof(CnkDiffuseStream21)==348)?1:-1];
typedef char CheckSize_CnkDiffuseStream17[(sizeof(CnkDiffuseStream17)==284)?1:-1];
extern char city_escape_sikake_09_32_label[13];
extern NJS_TEXNAME city_escape_emerald_models_texture_list_1_names[1];
extern NJS_TEXLIST city_escape_emerald_models_texture_list_1;
extern NJS_TEXNAME city_escape_emerald_models_texture_list_2_names[1];
extern NJS_TEXLIST city_escape_emerald_models_texture_list_2;
extern char city_escape_sikake_09_32_label[13];
extern NJS_TEXNAME city_escape_emerald_models_texture_list_3_names[1];
extern NJS_TEXLIST city_escape_emerald_models_texture_list_3;
extern Sint16 city_escape_emerald_models_signed_halfwords[168];
extern CnkNormalStream44 city_escape_emerald_models_vertex_commands;
extern NJS_CNK_MODEL emerald_chunk_model;
extern Sint16 city_escape_emerald_models_polygons_1[36];
extern CnkDiffuseStream18 city_escape_emerald_models_vertices_1;
extern NJS_CNK_MODEL city_escape_emerald_models_chunk_model_1;
extern Sint16 city_escape_emerald_models_polygons_2[40];
extern CnkDiffuseStream21 city_escape_emerald_models_vertices_2;
extern NJS_CNK_MODEL city_escape_emerald_models_chunk_model_2;
extern Sint16 city_escape_emerald_models_polygons_3[36];
extern CnkDiffuseStream17 city_escape_emerald_models_vertices_3;
extern NJS_CNK_MODEL city_escape_emerald_models_chunk_model_3;

char city_escape_sikake_09_32_label[13] __attribute__((aligned(4))) = "sikake_09_32";

NJS_TEXNAME city_escape_emerald_models_texture_list_1_names[1] = { { city_escape_sikake_09_32_label, 0x0u, 0x0u } };

NJS_TEXLIST city_escape_emerald_models_texture_list_1 = { city_escape_emerald_models_texture_list_1_names, 1 };

NJS_TEXNAME city_escape_emerald_models_texture_list_2_names[1] = { { city_escape_sikake_09_32_label, 0x0u, 0x0u } };

NJS_TEXLIST city_escape_emerald_models_texture_list_2 = { city_escape_emerald_models_texture_list_2_names, 1 };

NJS_TEXNAME city_escape_emerald_models_texture_list_3_names[1] = { { city_escape_sikake_09_32_label, 0x0u, 0x0u } };

NJS_TEXLIST city_escape_emerald_models_texture_list_3 = { city_escape_emerald_models_texture_list_3_names, 1 };

Sint16 city_escape_emerald_models_signed_halfwords[168] = {
ASSET_city_escape_emerald_models_signed_halfwords
};

CnkNormalStream44 city_escape_emerald_models_vertex_commands = {
ASSET_city_escape_emerald_models_vertex_commands
};

NJS_CNK_MODEL emerald_chunk_model = {
#include "assets/stg13D/emerald_chunk_model.inc"
    emerald_chunk_model_fields_0((Sint32*)&city_escape_emerald_models_vertex_commands, city_escape_emerald_models_signed_halfwords)
};

Sint16 city_escape_emerald_models_polygons_1[36] = {
ASSET_city_escape_emerald_models_polygons_1
};

CnkDiffuseStream18 city_escape_emerald_models_vertices_1 = {
ASSET_city_escape_emerald_models_vertices_1
};

NJS_CNK_MODEL city_escape_emerald_models_chunk_model_1 = {
#include "assets/stg13D/city_escape_emerald_models_chunk_model_1.inc"
    city_escape_emerald_models_chunk_model_1_fields_0((Sint32*)&city_escape_emerald_models_vertices_1, city_escape_emerald_models_polygons_1)
};

Sint16 city_escape_emerald_models_polygons_2[40] = {
ASSET_city_escape_emerald_models_polygons_2
};

CnkDiffuseStream21 city_escape_emerald_models_vertices_2 = {
ASSET_city_escape_emerald_models_vertices_2
};

NJS_CNK_MODEL city_escape_emerald_models_chunk_model_2 = {
#include "assets/stg13D/city_escape_emerald_models_chunk_model_2.inc"
    city_escape_emerald_models_chunk_model_2_fields_0((Sint32*)&city_escape_emerald_models_vertices_2, city_escape_emerald_models_polygons_2)
};

Sint16 city_escape_emerald_models_polygons_3[36] = {
ASSET_city_escape_emerald_models_polygons_3
};

CnkDiffuseStream17 city_escape_emerald_models_vertices_3 = {
ASSET_city_escape_emerald_models_vertices_3
};

NJS_CNK_MODEL city_escape_emerald_models_chunk_model_3 = {
#include "assets/stg13D/city_escape_emerald_models_chunk_model_3.inc"
    city_escape_emerald_models_chunk_model_3_fields_0((Sint32*)&city_escape_emerald_models_vertices_3, city_escape_emerald_models_polygons_3)
};

extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST stageSparkParticleTextureList;
NJS_TEXLIST *city_escape_emerald_models_texture_lists[6] = {
#include "assets/stg13D/city_escape_emerald_models_texture_lists.inc"
    city_escape_emerald_models_texture_lists_fields_0(&city_escape_emerald_models_texture_list_1, &city_escape_emerald_models_texture_list_2, &city_escape_emerald_models_texture_list_3, &RingGroupTextures, &stageSparkParticleTextureList),
};
s32 emerald_path_count =
ASSET_emerald_path_count
;

#define shared_sikake_09_textures_texture_lists_1 city_escape_emerald_models_texture_list_1
#define shared_sikake_09_textures_texture_lists_2 city_escape_emerald_models_texture_list_2
#define metal_harbor_collectible_texture_model_texture_list city_escape_emerald_models_texture_list_3

#define metal_harbor_b_normal_text city_escape_b_normal_text
#define metal_harbor_c_normal_text city_escape_c_normal_text
#define metal_harbor_b_hidden_text city_escape_b_hidden_text
#define metal_harbor_c_hidden_text city_escape_c_hidden_text
#define metal_harbor_a_undergnd_text city_escape_a_undergnd_text
#define metal_harbor_b_undergnd_text city_escape_b_undergnd_text
#define metal_harbor_a_2_p_undgnd_text city_escape_a_2_p_undgnd_text
#define metal_harbor_a_pathmove_text city_escape_a_pathmove_text
#define metal_harbor_a_1_p_te_ch_text city_escape_a_1_p_te_ch_text
#define metal_harbor_final_text city_escape_final_text
#define metal_harbor_inenemy_text city_escape_inenemy_text

#define EmeraldPickupDrawVariant EmeraldFinalPickupDispSort
#define EmeraldPickupInitialize EmeraldEnemyPickupInit
#define EmeraldPickupCollect EmeraldEnemyPickupExec
#define EmeraldPickupDraw EmeraldEnemyPickupDispSort
#define EmeraldPickupDestroy EmeraldEnemyPickupDestructor
#define emerald_directional_tint_model_0 city_escape_emerald_models_chunk_model_1
#define emerald_directional_tint_model_1 city_escape_emerald_models_chunk_model_2
#define emerald_directional_tint_model_2 city_escape_emerald_models_chunk_model_3

#include "src/OBJECT/shared/assets/collectible/emeralds/emerald_dispatch_resources.inc"
