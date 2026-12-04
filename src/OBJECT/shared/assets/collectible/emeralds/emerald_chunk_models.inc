#include "assets/stg34D/emerald_models.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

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
#include "OBJECT/chunk_normal_stream44.h"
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
extern char mad_space_2p_enemy_texture_and_chunk_models_sikake_09_32_texture_name[13];
extern NJS_TEXNAME mad_space_2p_enemy_texture_and_chunk_models_texture_descriptors_01[1];
extern NJS_TEXLIST mad_space_2p_enemy_texture_and_chunk_models_texture_list_01;
extern NJS_TEXNAME mad_space_2p_enemy_texture_and_chunk_models_texture_descriptors_02[1];
extern NJS_TEXLIST mad_space_2p_enemy_texture_and_chunk_models_texture_list_02;
extern char mad_space_2p_enemy_texture_and_chunk_models_sikake_09_32_texture_name[13];
extern NJS_TEXNAME mad_space_2p_enemy_texture_and_chunk_models_texture_descriptors_03[1];
extern NJS_TEXLIST mad_space_2p_enemy_texture_and_chunk_models_texture_list_03;
extern Sint16 mad_space_2p_enemy_texture_and_chunk_models_polygons[168];
extern CnkNormalStream44 mad_space_2p_enemy_texture_and_chunk_models_vertices;
extern NJS_CNK_MODEL mad_space_2p_enemy_texture_and_chunk_models_model;
extern Sint16 emerald_directional_tint_model_0_polygon_list[36];
extern CnkDiffuseStream18 emerald_directional_tint_model_0_vertex_commands;
extern NJS_CNK_MODEL emerald_directional_tint_model_0;
extern Sint16 emerald_directional_tint_model_1_polygon_list[40];
extern CnkDiffuseStream21 emerald_directional_tint_model_1_vertex_commands;
extern NJS_CNK_MODEL emerald_directional_tint_model_1;
extern Sint16 emerald_directional_tint_model_2_polygon_list[36];
extern CnkDiffuseStream17 emerald_directional_tint_model_2_vertex_commands;
extern NJS_CNK_MODEL emerald_directional_tint_model_2;

/* string. */
Sint16 emerald_directional_tint_model_0_polygon_list[36] = {
ASSET_shared_enemy_texture_and_chunk_models_polygon_list_copy_1
};

/* chunk_vertices. */
CnkDiffuseStream18 emerald_directional_tint_model_0_vertex_commands = {
ASSET_shared_enemy_texture_and_chunk_models_vertex_commands_copy_1
};

/* model. */
NJS_CNK_MODEL emerald_directional_tint_model_0 = {
#include "assets/stg34D/shared_enemy_texture_and_chunk_models_chunk_models_copy_1.inc"
    shared_enemy_texture_and_chunk_models_chunk_models_copy_1_fields_0((Sint32*)&emerald_directional_tint_model_0_vertex_commands, emerald_directional_tint_model_0_polygon_list)
};

/* chunk_polygons. */
Sint16 emerald_directional_tint_model_1_polygon_list[40] = {
ASSET_shared_enemy_texture_and_chunk_models_polygon_list_copy_2
};

/* chunk_vertices. */
CnkDiffuseStream21 emerald_directional_tint_model_1_vertex_commands = {
ASSET_shared_enemy_texture_and_chunk_models_vertex_commands_copy_2
};

/* model. */
NJS_CNK_MODEL emerald_directional_tint_model_1 = {
#include "assets/stg34D/shared_enemy_texture_and_chunk_models_chunk_models_copy_2.inc"
    shared_enemy_texture_and_chunk_models_chunk_models_copy_2_fields_0((Sint32*)&emerald_directional_tint_model_1_vertex_commands, emerald_directional_tint_model_1_polygon_list)
};

/* chunk_polygons. */
Sint16 emerald_directional_tint_model_2_polygon_list[36] = {
ASSET_shared_enemy_texture_and_chunk_models_polygon_list_copy_3
};

/* chunk_vertices. */
CnkDiffuseStream17 emerald_directional_tint_model_2_vertex_commands = {
ASSET_shared_enemy_texture_and_chunk_models_vertex_commands_copy_3
};

/* model. */
NJS_CNK_MODEL emerald_directional_tint_model_2 = {
#include "assets/stg34D/shared_enemy_texture_and_chunk_models_chunk_models_copy_3.inc"
    shared_enemy_texture_and_chunk_models_chunk_models_copy_3_fields_0((Sint32*)&emerald_directional_tint_model_2_vertex_commands, emerald_directional_tint_model_2_polygon_list)
};

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/emerald.h"

extern NJS_TEXLIST cannons_core_sonic_sikake_09_model_texture_list_01;
extern NJS_TEXLIST cannons_core_sonic_sikake_09_model_texture_list_02;
extern NJS_TEXLIST cannons_core_sonic_sikake_09_model_texture_list_03;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST cannons_core_sonic_kiran_textures_texture_list;

extern NJS_CNK_MODEL emerald_chunk_model;

extern NJS_TEXLIST cannons_core_sonic_sikake_09_model_texture_list_01;
extern NJS_TEXLIST cannons_core_sonic_sikake_09_model_texture_list_02;
extern NJS_TEXLIST cannons_core_sonic_sikake_09_model_texture_list_03;





NJS_TEXLIST *cannons_core_sonic_emerald_models_texture_list_table[6] = {
#include "assets/stg34D/cannons_core_sonic_emerald_models_texture_list_table.inc"
    cannons_core_sonic_emerald_models_texture_list_table_fields_0(&cannons_core_sonic_sikake_09_model_texture_list_01, &cannons_core_sonic_sikake_09_model_texture_list_02, &cannons_core_sonic_sikake_09_model_texture_list_03, &RingGroupTextures, &cannons_core_sonic_kiran_textures_texture_list),
};

Sint32 emerald_path_count =
ASSET_emerald_path_count
;

EmeraldRenderStyle EmeraldStyle = {
    1, { &emerald_chunk_model, &emerald_chunk_model, &emerald_chunk_model },
    { 0 },
    { &cannons_core_sonic_sikake_09_model_texture_list_01, &cannons_core_sonic_sikake_09_model_texture_list_02, &cannons_core_sonic_sikake_09_model_texture_list_03 },
    768, 0.0f, 0,
};

char stg34_b_normal_name[9] __attribute__((aligned(4))) = "B NORMAL";
char stg34_c_normal_name[9] __attribute__((aligned(4))) = "C NORMAL";
char stg34_b_hidden_name[9] __attribute__((aligned(4))) = "B HIDDEN";
char stg34_c_hidden_name[9] __attribute__((aligned(4))) = "C HIDDEN";
char stg34_a_undergnd_name[11] __attribute__((aligned(4))) = "A UNDERGND";
char stg34_b_undergnd_name[11] __attribute__((aligned(4))) = "B UNDERGND";
char stg34_a_2_p_undgnd_name[12] __attribute__((aligned(4))) = "A 2P UNDGND";
char stg34_a_pathmove_name[11] __attribute__((aligned(4))) = "A PATHMOVE";
char stg34_a_1_p_te_ch_name[10] __attribute__((aligned(4))) = "A 1P TeCH";
char cannons_core_sonic_emerald_models_characters_10[8] __attribute__((aligned(4))) = "? FINAL";
char cannons_core_sonic_emerald_models_characters_11[10] __attribute__((aligned(4))) = "? INENEMY";

extern void EmeraldPickupCollect(task *tp);
extern void EmeraldPickupDestroy(task *tp);
extern void EmeraldPickupDraw(task *tp);
extern void EmeraldPickupDrawVariant(task *tp);
extern void EmeraldPickupInitialize(task *tp);

















EmeraldBehaviorDefinition emerald_resource_descriptor[11] = {
    { 0, stg34_b_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 1, stg34_c_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 2, stg34_b_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 3, stg34_c_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 4, stg34_a_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 5, stg34_b_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 6, stg34_a_2_p_undgnd_name, CollectiblePackedInit, CollectiblePackedDebugDisp, NULL, CollectiblePackedExec, CollectiblePackedDisp, CollectibleClearPackedWork, 1 },
    { 7, stg34_a_pathmove_name, CollectiblePathInitialize, CollectiblePathDebugDisplay, CollectibleClearPathPlacementWork, CollectiblePathExecute, CollectiblePathDisp, CollectiblePathDestroy, 1 },
    { 8, stg34_a_1_p_te_ch_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 9, cannons_core_sonic_emerald_models_characters_10, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPickupDrawVariant, CollectibleClearPickupWork, 1 },
    { 10, cannons_core_sonic_emerald_models_characters_11, EmeraldPickupInitialize, CollectiblePreviewDisp, NULL, EmeraldPickupCollect, EmeraldPickupDraw, EmeraldPickupDestroy, 1 },
};

Sint32 emerald_unsigned_word =
ASSET_emerald_unsigned_word
;
Sint32 emerald_signed_word_02 =
ASSET_emerald_signed_word_02
;
NJS_CNK_MODEL *emerald_chunk_model_pointers[3] = { &emerald_directional_tint_model_0, &emerald_directional_tint_model_1, &emerald_directional_tint_model_2 };

CCL_INFO EmeraldPickupCollision[1] = {
ASSET_EmeraldPickupCollision
};

NJS_POINT3 emerald_points = {
ASSET_emerald_points
};
