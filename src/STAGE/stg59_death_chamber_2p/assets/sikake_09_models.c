#include "assets/stg59D/sikake_09_models.inc"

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
extern char death_chamber_2p_sikake_09_models_sikake_09_32_name[13];
extern NJS_TEXNAME death_chamber_2p_sikake_09_models_01_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_sikake_09_models_texture_list_01;
extern NJS_TEXNAME death_chamber_2p_sikake_09_models_02_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_sikake_09_models_texture_list_02;
extern NJS_TEXNAME death_chamber_2p_sikake_09_models_03_texture_names[1];
extern NJS_TEXLIST death_chamber_2p_sikake_09_models_texture_list_03;
extern Sint16 death_chamber_2p_sikake_09_models_model_01_polygon_commands[168];
extern CnkNormalStream44 death_chamber_2p_sikake_09_models_vertex_commands_01;
#include <STAGE/stg59_death_chamber_2p/emerald_private.h>
extern Sint16 death_chamber_2p_sikake_09_models_model_02_polygon_commands[36];
extern CnkDiffuseStream18 death_chamber_2p_sikake_09_models_vertex_commands_02;
extern NJS_CNK_MODEL death_chamber_2p_sikake_09_models_model_02;
extern Sint16 death_chamber_2p_sikake_09_models_model_03_polygon_commands[40];
extern CnkDiffuseStream21 death_chamber_2p_sikake_09_models_vertex_commands_03;
extern NJS_CNK_MODEL death_chamber_2p_sikake_09_models_model_03;
extern Sint16 death_chamber_2p_sikake_09_models_model_04_polygon_commands[36];
extern CnkDiffuseStream17 death_chamber_2p_sikake_09_models_vertex_commands_04;
extern NJS_CNK_MODEL death_chamber_2p_sikake_09_models_model_04;

char death_chamber_2p_sikake_09_models_sikake_09_32_name[13] __attribute__((aligned(4))) = "sikake_09_32";

NJS_TEXNAME death_chamber_2p_sikake_09_models_01_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_sikake_09_models_01_texture_names.inc"
    { death_chamber_2p_sikake_09_models_01_texture_names_fields_0(death_chamber_2p_sikake_09_models_sikake_09_32_name) },
};

NJS_TEXLIST death_chamber_2p_sikake_09_models_texture_list_01 = {
#include "assets/stg59D/death_chamber_2p_sikake_09_models_texture_list_01.inc"
    death_chamber_2p_sikake_09_models_texture_list_01_fields_0(death_chamber_2p_sikake_09_models_01_texture_names)
};

NJS_TEXNAME death_chamber_2p_sikake_09_models_02_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_sikake_09_models_02_texture_names.inc"
    { death_chamber_2p_sikake_09_models_02_texture_names_fields_0(death_chamber_2p_sikake_09_models_sikake_09_32_name) },
};

NJS_TEXLIST death_chamber_2p_sikake_09_models_texture_list_02 = {
#include "assets/stg59D/death_chamber_2p_sikake_09_models_texture_list_02.inc"
    death_chamber_2p_sikake_09_models_texture_list_02_fields_0(death_chamber_2p_sikake_09_models_02_texture_names)
};

NJS_TEXNAME death_chamber_2p_sikake_09_models_03_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_sikake_09_models_03_texture_names.inc"
    { death_chamber_2p_sikake_09_models_03_texture_names_fields_0(death_chamber_2p_sikake_09_models_sikake_09_32_name) },
};

NJS_TEXLIST death_chamber_2p_sikake_09_models_texture_list_03 = {
#include "assets/stg59D/death_chamber_2p_sikake_09_models_texture_list_03.inc"
    death_chamber_2p_sikake_09_models_texture_list_03_fields_0(death_chamber_2p_sikake_09_models_03_texture_names)
};

Sint16 death_chamber_2p_sikake_09_models_model_01_polygon_commands[168] = {
ASSET_death_chamber_2p_sikake_09_models_model_01_polygon_commands
};

CnkNormalStream44 death_chamber_2p_sikake_09_models_vertex_commands_01 = {
ASSET_death_chamber_2p_sikake_09_models_vertex_commands_01
};

NJS_CNK_MODEL death_chamber_2p_sikake_09_models_model_01 = {
#include "assets/stg59D/death_chamber_2p_sikake_09_models_model_01.inc"
    death_chamber_2p_sikake_09_models_model_01_fields_0((Sint32*)&death_chamber_2p_sikake_09_models_vertex_commands_01, death_chamber_2p_sikake_09_models_model_01_polygon_commands)
};

Sint16 death_chamber_2p_sikake_09_models_model_02_polygon_commands[36] = {
ASSET_death_chamber_2p_sikake_09_models_model_02_polygon_commands
};

CnkDiffuseStream18 death_chamber_2p_sikake_09_models_vertex_commands_02 = {
ASSET_death_chamber_2p_sikake_09_models_vertex_commands_02
};

NJS_CNK_MODEL death_chamber_2p_sikake_09_models_model_02 = {
#include "assets/stg59D/death_chamber_2p_sikake_09_models_model_02.inc"
    death_chamber_2p_sikake_09_models_model_02_fields_0((Sint32*)&death_chamber_2p_sikake_09_models_vertex_commands_02, death_chamber_2p_sikake_09_models_model_02_polygon_commands)
};

Sint16 death_chamber_2p_sikake_09_models_model_03_polygon_commands[40] = {
ASSET_death_chamber_2p_sikake_09_models_model_03_polygon_commands
};

CnkDiffuseStream21 death_chamber_2p_sikake_09_models_vertex_commands_03 = {
ASSET_death_chamber_2p_sikake_09_models_vertex_commands_03
};

NJS_CNK_MODEL death_chamber_2p_sikake_09_models_model_03 = {
#include "assets/stg59D/death_chamber_2p_sikake_09_models_model_03.inc"
    death_chamber_2p_sikake_09_models_model_03_fields_0((Sint32*)&death_chamber_2p_sikake_09_models_vertex_commands_03, death_chamber_2p_sikake_09_models_model_03_polygon_commands)
};

Sint16 death_chamber_2p_sikake_09_models_model_04_polygon_commands[36] = {
ASSET_death_chamber_2p_sikake_09_models_model_04_polygon_commands
};

CnkDiffuseStream17 death_chamber_2p_sikake_09_models_vertex_commands_04 = {
ASSET_death_chamber_2p_sikake_09_models_vertex_commands_04
};

NJS_CNK_MODEL death_chamber_2p_sikake_09_models_model_04 = {
#include "assets/stg59D/death_chamber_2p_sikake_09_models_model_04.inc"
    death_chamber_2p_sikake_09_models_model_04_fields_0((Sint32*)&death_chamber_2p_sikake_09_models_vertex_commands_04, death_chamber_2p_sikake_09_models_model_04_polygon_commands)
};

#include "include/STAGE/stg59_death_chamber_2p/emerald_private.h"

extern NJS_TEXLIST death_chamber_2p_sikake_09_models_texture_list_01;
extern NJS_TEXLIST death_chamber_2p_sikake_09_models_texture_list_02;
extern NJS_TEXLIST death_chamber_2p_sikake_09_models_texture_list_03;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST death_chamber_2p_spark_fog_lens_and_ring_texture_list_01;

size_assert(Stage59ParticleDraw, 52);

NJS_TEXLIST *death_chamber_2p_sikake_09_models_texture_list_table[6] = {
#include "assets/stg59D/death_chamber_2p_sikake_09_models_texture_list_table.inc"
    death_chamber_2p_sikake_09_models_texture_list_table_fields_0(&death_chamber_2p_sikake_09_models_texture_list_01, &death_chamber_2p_sikake_09_models_texture_list_02, &death_chamber_2p_sikake_09_models_texture_list_03, &RingGroupTextures, &death_chamber_2p_spark_fog_lens_and_ring_texture_list_01),
};

s32 death_chamber_2p_emerald_path_count =
ASSET_lbl_59_data_B8364
;

Stage59ParticleDraw death_chamber_2p_sikake_09_models_stage59_particle_draw = {
#include "assets/stg59D/death_chamber_2p_sikake_09_models_stage59_particle_draw.inc"
    death_chamber_2p_sikake_09_models_stage59_particle_draw_fields_0(&death_chamber_2p_sikake_09_models_model_01, &death_chamber_2p_sikake_09_models_model_01, &death_chamber_2p_sikake_09_models_model_01, NULL, NULL, NULL, &death_chamber_2p_sikake_09_models_texture_list_01, &death_chamber_2p_sikake_09_models_texture_list_02, &death_chamber_2p_sikake_09_models_texture_list_03)
};

Stage59ParticleDraw EmeraldStyle = {
#include "assets/stg59D/EmeraldStyle.inc"
    EmeraldStyle_fields_0(&death_chamber_2p_sikake_09_models_model_01, &death_chamber_2p_sikake_09_models_model_01, &death_chamber_2p_sikake_09_models_model_01, NULL, NULL, NULL, &death_chamber_2p_sikake_09_models_texture_list_01, &death_chamber_2p_sikake_09_models_texture_list_02, &death_chamber_2p_sikake_09_models_texture_list_03)
};

char stg59_b_normal_name[] __attribute__((aligned(4))) = "B NORMAL";
char stg59_c_normal_name[] __attribute__((aligned(4))) = "C NORMAL";
char stg59_b_hidden_name[] __attribute__((aligned(4))) = "B HIDDEN";
char stg59_c_hidden_name[] __attribute__((aligned(4))) = "C HIDDEN";
char stg59_a_undergnd_name[] __attribute__((aligned(4))) = "A UNDERGND";
char stg59_b_undergnd_name[] __attribute__((aligned(4))) = "B UNDERGND";
char stg59_a_2_p_undgnd_name[] __attribute__((aligned(4))) = "A 2P UNDGND";
char stg59_a_pathmove_name[] __attribute__((aligned(4))) = "A PATHMOVE";
char stg59_a_1_p_te_ch_name[] __attribute__((aligned(4))) = "A 1P TeCH";
char death_chamber_2p_sikake_09_models_characters_10[] __attribute__((aligned(4))) = "? FINAL";
char death_chamber_2p_sikake_09_models_characters_11[] __attribute__((aligned(4))) = "? INENEMY";

void EmeraldPickupDrawVariant(task *);
void EmeraldPickupInitialize(task *);
void EmeraldPickupCollect(task *);
void EmeraldPickupDraw(task *);
void EmeraldPickupDestroy(task *);

EmeraldBehaviorDefinition death_chamber_2p_emerald_angle_records[11] = {
    { 0, stg59_b_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, CollectiblePlacementDestroy, 0 },
    { 1, stg59_c_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, CollectiblePlacementDestroy, 2 },
    { 2, stg59_b_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, CollectiblePlacementDestroy, 0 },
    { 3, stg59_c_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, CollectiblePlacementDestroy, 2 },
    { 4, stg59_a_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, CollectiblePlacementDestroy, 1 },
    { 5, stg59_b_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, CollectiblePlacementDestroy, 0 },
    { 6, stg59_a_2_p_undgnd_name, CollectiblePackedInit, EmeraldRandomPlacementDebugDisp, NULL, CollectiblePackedExec, EmeraldRandomPlacementDisp, CollectiblePackedDestroy, 1 },
    { 7, stg59_a_pathmove_name, CollectiblePathInitialize, CollectiblePathDebugDisplay, ClearEmeraldPathWork, CollectiblePathExecute, EmeraldPathDispSort, CollectiblePathDestroy, 1 },
    { 8, stg59_a_1_p_te_ch_name, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, CollectiblePlacementDestroy, 1 },
    { 9, death_chamber_2p_sikake_09_models_characters_10, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPickupDrawVariant, CollectiblePlacementDestroy, 1 },
    { 10, death_chamber_2p_sikake_09_models_characters_11, EmeraldPickupInitialize, CollectiblePreviewDisp, NULL, EmeraldPickupCollect, EmeraldPickupDraw, EmeraldPickupDestroy, 1 },
};

u32 death_chamber_2p_sikake_09_models_unsigned_word =
ASSET_death_chamber_2p_sikake_09_models_unsigned_word
;
s32 death_chamber_2p_emerald_pulse_rise_frames =
ASSET_lbl_59_data_B85E0
;
NJS_CNK_MODEL *death_chamber_2p_sikake_09_models_model_table[3] = { &death_chamber_2p_sikake_09_models_model_02, &death_chamber_2p_sikake_09_models_model_03, &death_chamber_2p_sikake_09_models_model_04 };

#include "assets/stg59D/emerald_task_name.inc"

char death_chamber_2p_emerald_task_name_objectemerald_name[] = {
ASSET_death_chamber_2p_emerald_task_name_objectemerald_name
};
