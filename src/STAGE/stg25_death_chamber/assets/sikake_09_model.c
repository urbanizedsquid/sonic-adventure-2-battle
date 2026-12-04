#include "assets/stg25D/sikake_09_model.inc"

#include "OBJECT/chunk_geometry.h"

/* Sikake 09 texture lists and Chunk render model. */

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
size_assert(CnkNormalStream44, 1068);

char TextureNameSikake0932[13] __attribute__((aligned(4))) = "sikake_09_32";

NJS_TEXNAME death_chamber_sikake_09_model_texture_list_1_names[1] = {
#include "assets/stg25D/death_chamber_sikake_09_model_texture_list_1_names.inc"
    { death_chamber_sikake_09_model_texture_list_1_names_fields_0(TextureNameSikake0932) },
};

NJS_TEXLIST death_chamber_sikake_09_model_texture_list_1 = {
#include "assets/stg25D/death_chamber_sikake_09_model_texture_list_1.inc"
    death_chamber_sikake_09_model_texture_list_1_fields_0(death_chamber_sikake_09_model_texture_list_1_names)
};

NJS_TEXNAME death_chamber_sikake_09_model_texture_list_2_names[1] = {
#include "assets/stg25D/death_chamber_sikake_09_model_texture_list_2_names.inc"
    { death_chamber_sikake_09_model_texture_list_2_names_fields_0(TextureNameSikake0932) },
};

NJS_TEXLIST death_chamber_sikake_09_model_texture_list_2 = {
#include "assets/stg25D/death_chamber_sikake_09_model_texture_list_2.inc"
    death_chamber_sikake_09_model_texture_list_2_fields_0(death_chamber_sikake_09_model_texture_list_2_names)
};

NJS_TEXNAME death_chamber_sikake_09_model_texture_list_3_names[1] = {
#include "assets/stg25D/death_chamber_sikake_09_model_texture_list_3_names.inc"
    { death_chamber_sikake_09_model_texture_list_3_names_fields_0(TextureNameSikake0932) },
};

NJS_TEXLIST death_chamber_sikake_09_model_texture_list_3 = {
#include "assets/stg25D/death_chamber_sikake_09_model_texture_list_3.inc"
    death_chamber_sikake_09_model_texture_list_3_fields_0(death_chamber_sikake_09_model_texture_list_3_names)
};

Sint16 death_chamber_sikake_09_model_chunk_model_polygon_list[168] = {
ASSET_death_chamber_sikake_09_model_chunk_model_polygon_list
};

CnkNormalStream44 death_chamber_sikake_09_model_vertex_list = {
ASSET_death_chamber_sikake_09_model_vertex_list
};

NJS_CNK_MODEL death_chamber_sikake_09_model_chunk_model = {
#include "assets/stg25D/death_chamber_sikake_09_model_chunk_model.inc"
    death_chamber_sikake_09_model_chunk_model_fields_0((Sint32*)&death_chamber_sikake_09_model_vertex_list, death_chamber_sikake_09_model_chunk_model_polygon_list)
};

#include "assets/stg25D/emerald_models.inc"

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
#include "assets/stg25D/shared_enemy_texture_and_chunk_models_chunk_models_copy_1.inc"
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
#include "assets/stg25D/shared_enemy_texture_and_chunk_models_chunk_models_copy_2.inc"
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
#include "assets/stg25D/shared_enemy_texture_and_chunk_models_chunk_models_copy_3.inc"
    shared_enemy_texture_and_chunk_models_chunk_models_copy_3_fields_0((Sint32*)&emerald_directional_tint_model_2_vertex_commands, emerald_directional_tint_model_2_polygon_list)
};

extern NJS_TEXLIST death_chamber_sikake_09_model_texture_list_1;
extern NJS_TEXLIST death_chamber_sikake_09_model_texture_list_2;
extern NJS_TEXLIST death_chamber_sikake_09_model_texture_list_3;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST death_chamber_stage_texture_lists_30;

NJS_TEXLIST *death_chamber_emerald_models_texture_lists[6] = {
#include "assets/stg25D/death_chamber_emerald_models_texture_lists.inc"
    death_chamber_emerald_models_texture_lists_fields_0(&death_chamber_sikake_09_model_texture_list_1, &death_chamber_sikake_09_model_texture_list_2, &death_chamber_sikake_09_model_texture_list_3, &RingGroupTextures, &death_chamber_stage_texture_lists_30),
};

s32 death_chamber_emerald_models_signed_words =
ASSET_death_chamber_emerald_models_signed_words
;

#include "assets/stg25D/sikake_09_model_collision.inc"
#include "assets/stg26D/emerald_dispatch_data.inc"

#include "common/emerald_paths.h"

void CollectiblePreviewDisp(task *);
void CollectibleInitializeCollision(task *);
void EmeraldPlacementDestroy(task *);
void CollectibleExecute(task *);
void EmeraldPlacementDispSort(task *);
void EmeraldRandomPlacementDebugDisp(task *);
void CollectiblePackedInit(task *);
void EmeraldRandomPlacementDestroy(task *);
void CollectiblePackedExec(task *);
void EmeraldRandomPlacementDisp(task *);
void CollectiblePathDebugDisplay(task *);
void EmeraldPathWorkClear(task *);
void CollectiblePathInitialize(task *);
void CollectiblePathDestroy(task *);
void CollectiblePathExecute(task *);
void EmeraldPathDispSort(task *);

void EmeraldPickupInitialize(task *);
void EmeraldPickupCollect(task *);
void EmeraldPickupDraw(task *);
void EmeraldPickupDrawVariant(task *);
void EmeraldPickupDestroy(task *);

extern NJS_TEXLIST death_chamber_sikake_09_model_texture_list_1;
extern NJS_TEXLIST death_chamber_sikake_09_model_texture_list_2;
extern NJS_TEXLIST death_chamber_sikake_09_model_texture_list_3;
extern NJS_CNK_MODEL death_chamber_sikake_09_model_chunk_model;
extern NJS_CNK_MODEL emerald_directional_tint_model_0;
extern NJS_CNK_MODEL emerald_directional_tint_model_1;
extern NJS_CNK_MODEL emerald_directional_tint_model_2;

EmeraldRenderStyle death_chamber_emerald_dispatch_data_word_data = {
    1,
    { &death_chamber_sikake_09_model_chunk_model, &death_chamber_sikake_09_model_chunk_model, &death_chamber_sikake_09_model_chunk_model },
    { 0, 0, 0 },
    { &death_chamber_sikake_09_model_texture_list_1, &death_chamber_sikake_09_model_texture_list_2, &death_chamber_sikake_09_model_texture_list_3 },
    0x300, 0.0f, 0
};

EmeraldRenderStyle EmeraldStyle = {
    1,
    { &death_chamber_sikake_09_model_chunk_model, &death_chamber_sikake_09_model_chunk_model, &death_chamber_sikake_09_model_chunk_model },
    { 0, 0, 0 },
    { &death_chamber_sikake_09_model_texture_list_1, &death_chamber_sikake_09_model_texture_list_2, &death_chamber_sikake_09_model_texture_list_3 },
    0x300, 0.0f, 0
};

char death_chamber_b_normal_text[] __attribute__((aligned(4))) = "B NORMAL";
char death_chamber_c_normal_text[] __attribute__((aligned(4))) = "C NORMAL";
char death_chamber_b_hidden_text[] __attribute__((aligned(4))) = "B HIDDEN";
char death_chamber_c_hidden_text[] __attribute__((aligned(4))) = "C HIDDEN";
char death_chamber_a_undergnd_text[] __attribute__((aligned(4))) = "A UNDERGND";
char death_chamber_b_undergnd_text[] __attribute__((aligned(4))) = "B UNDERGND";
char death_chamber_a_2_p_undgnd_text[] __attribute__((aligned(4))) = "A 2P UNDGND";
char death_chamber_a_pathmove_text[] __attribute__((aligned(4))) = "A PATHMOVE";
char death_chamber_a_1_p_te_ch_text[] __attribute__((aligned(4))) = "A 1P TeCH";
char death_chamber_final_text[] __attribute__((aligned(4))) = "? FINAL";
char death_chamber_inenemy_text[] __attribute__((aligned(4))) = "? INENEMY";

EmeraldBehaviorDefinition death_chamber_emerald_dispatch_data_emerald_behavior[11] = {
    { 0, death_chamber_b_normal_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestroy, 0 },
    { 1, death_chamber_c_normal_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestroy, 2 },
    { 2, death_chamber_b_hidden_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestroy, 0 },
    { 3, death_chamber_c_hidden_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestroy, 2 },
    { 4, death_chamber_a_undergnd_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestroy, 1 },
    { 5, death_chamber_b_undergnd_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestroy, 0 },
    { 6, death_chamber_a_2_p_undgnd_text, CollectiblePackedInit, EmeraldRandomPlacementDebugDisp, NULL, CollectiblePackedExec, EmeraldRandomPlacementDisp, EmeraldRandomPlacementDestroy, 1 },
    { 7, death_chamber_a_pathmove_text, CollectiblePathInitialize, CollectiblePathDebugDisplay, EmeraldPathWorkClear, CollectiblePathExecute, EmeraldPathDispSort, CollectiblePathDestroy, 1 },
    { 8, death_chamber_a_1_p_te_ch_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestroy, 1 },
    { 9, death_chamber_final_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPickupDrawVariant, EmeraldPlacementDestroy, 1 },
    { 10, death_chamber_inenemy_text, EmeraldPickupInitialize, CollectiblePreviewDisp, NULL,
      EmeraldPickupCollect, EmeraldPickupDraw, EmeraldPickupDestroy, 1 },
};

u32 death_chamber_emerald_dispatch_data_unsigned_words =
ASSET_death_chamber_emerald_dispatch_data_unsigned_words
;
s32 death_chamber_emerald_dispatch_data_signed_words =
ASSET_death_chamber_emerald_dispatch_data_signed_words
;
NJS_CNK_MODEL *death_chamber_emerald_dispatch_data_chunk_model_table[3] = { &emerald_directional_tint_model_0, &emerald_directional_tint_model_1, &emerald_directional_tint_model_2 };

char ObjectEmeraldTaskName[] __attribute__((aligned(4))) = "ObjectEmerald";
char EmeraldGetSignTaskName[] __attribute__((aligned(4))) = "EmeraldGetSign";
f32 death_chamber_emerald_sign_particle_speed =
ASSET_lbl_25_data_DAE90
;
f32 death_chamber_emerald_sign_particle_scale =
ASSET_lbl_25_data_DAE94
;

CCL_INFO EmeraldPickupCollision[1] = {
ASSET_EmeraldPickupCollision
};

NJS_POINT3 death_chamber_emerald_dispatch_data_points = {
ASSET_egg_quarters_emerald_dispatch_data_points
};

char death_chamber_angle_y_text[] __attribute__((aligned(4))) = "<- ANGLE Y";
char death_chamber_angle_z_text[] __attribute__((aligned(4))) = "<- ANGLE Z";
char death_chamber_sclx_text[] __attribute__((aligned(4))) = "<- SCLX";
char death_chamber_sclz_text[] __attribute__((aligned(4))) = "<- SCLZ";

CCL_INFO death_chamber_emerald_dispatch_data_collision_shapes[1] = {
ASSET_death_chamber_emerald_dispatch_data_collision_shapes
};

char death_chamber_pathid_text[] __attribute__((aligned(4))) = "<- PATHID[   ]";
char death_chamber_move_spd_1_text[] __attribute__((aligned(4))) = "<- MOVE SPD(+1)";
char death_chamber_cen_5_3f_5_3f_5_3f_format[] __attribute__((aligned(4))) = "CEN:(%5.3f,%5.3f,%5.3f)";
