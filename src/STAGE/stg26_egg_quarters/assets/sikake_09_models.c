#include "assets/stg26D/sikake_09_models.inc"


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
extern char egg_quarters_sikake_09_32_label_2[13];
extern NJS_TEXNAME egg_quarters_sikake_09_models_texture_list_1_names[1];
extern NJS_TEXLIST egg_quarters_sikake_09_models_texture_list_1;
extern NJS_TEXNAME egg_quarters_sikake_09_models_texture_list_2_names[1];
extern NJS_TEXLIST egg_quarters_sikake_09_models_texture_list_2;
extern NJS_TEXNAME egg_quarters_sikake_09_models_texture_list_3_names[1];
extern NJS_TEXLIST egg_quarters_sikake_09_models_texture_list_3;
extern Sint16 egg_quarters_sikake_09_models_chunk_model_1_polygons[168];
extern CnkNormalStream44 egg_quarters_sikake_09_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL egg_quarters_sikake_09_models_chunk_model_1;
extern Sint16 egg_quarters_sikake_09_models_chunk_model_2_polygons[36];
extern CnkDiffuseStream18 egg_quarters_sikake_09_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL egg_quarters_sikake_09_models_chunk_model_2;
extern Sint16 egg_quarters_sikake_09_models_chunk_model_3_polygons[40];
extern CnkDiffuseStream21 egg_quarters_sikake_09_models_chunk_model_3_vertices;
extern NJS_CNK_MODEL egg_quarters_sikake_09_models_chunk_model_3;
extern Sint16 egg_quarters_sikake_09_models_chunk_model_4_polygons[36];
extern CnkDiffuseStream17 egg_quarters_sikake_09_models_chunk_model_4_vertices;
extern NJS_CNK_MODEL egg_quarters_sikake_09_models_chunk_model_4;

char egg_quarters_sikake_09_32_label_2[13] __attribute__((aligned(4))) = "sikake_09_32";

NJS_TEXNAME egg_quarters_sikake_09_models_texture_list_1_names[1] = {
#include "assets/stg26D/egg_quarters_sikake_09_models_texture_list_1_names.inc"
    { egg_quarters_sikake_09_models_texture_list_1_names_fields_0(egg_quarters_sikake_09_32_label_2) },
};

NJS_TEXLIST egg_quarters_sikake_09_models_texture_list_1 = {
#include "assets/stg26D/egg_quarters_sikake_09_models_texture_list_1.inc"
    egg_quarters_sikake_09_models_texture_list_1_fields_0(egg_quarters_sikake_09_models_texture_list_1_names)
};

NJS_TEXNAME egg_quarters_sikake_09_models_texture_list_2_names[1] = {
#include "assets/stg26D/egg_quarters_sikake_09_models_texture_list_2_names.inc"
    { egg_quarters_sikake_09_models_texture_list_2_names_fields_0(egg_quarters_sikake_09_32_label_2) },
};

NJS_TEXLIST egg_quarters_sikake_09_models_texture_list_2 = {
#include "assets/stg26D/egg_quarters_sikake_09_models_texture_list_2.inc"
    egg_quarters_sikake_09_models_texture_list_2_fields_0(egg_quarters_sikake_09_models_texture_list_2_names)
};

NJS_TEXNAME egg_quarters_sikake_09_models_texture_list_3_names[1] = {
#include "assets/stg26D/egg_quarters_sikake_09_models_texture_list_3_names.inc"
    { egg_quarters_sikake_09_models_texture_list_3_names_fields_0(egg_quarters_sikake_09_32_label_2) },
};

NJS_TEXLIST egg_quarters_sikake_09_models_texture_list_3 = {
#include "assets/stg26D/egg_quarters_sikake_09_models_texture_list_3.inc"
    egg_quarters_sikake_09_models_texture_list_3_fields_0(egg_quarters_sikake_09_models_texture_list_3_names)
};

Sint16 egg_quarters_sikake_09_models_chunk_model_1_polygons[168] = {
ASSET_egg_quarters_sikake_09_models_chunk_model_1_polygons
};

CnkNormalStream44 egg_quarters_sikake_09_models_chunk_model_1_vertices = {
ASSET_egg_quarters_sikake_09_models_chunk_model_1_vertices
};

NJS_CNK_MODEL egg_quarters_sikake_09_models_chunk_model_1 = {
#include "assets/stg26D/egg_quarters_sikake_09_models_chunk_model_1.inc"
    egg_quarters_sikake_09_models_chunk_model_1_fields_0((Sint32*)&egg_quarters_sikake_09_models_chunk_model_1_vertices, egg_quarters_sikake_09_models_chunk_model_1_polygons)
};

Sint16 egg_quarters_sikake_09_models_chunk_model_2_polygons[36] = {
ASSET_egg_quarters_sikake_09_models_chunk_model_2_polygons
};

CnkDiffuseStream18 egg_quarters_sikake_09_models_chunk_model_2_vertices = {
ASSET_egg_quarters_sikake_09_models_chunk_model_2_vertices
};

NJS_CNK_MODEL egg_quarters_sikake_09_models_chunk_model_2 = {
#include "assets/stg26D/egg_quarters_sikake_09_models_chunk_model_2.inc"
    egg_quarters_sikake_09_models_chunk_model_2_fields_0((Sint32*)&egg_quarters_sikake_09_models_chunk_model_2_vertices, egg_quarters_sikake_09_models_chunk_model_2_polygons)
};

Sint16 egg_quarters_sikake_09_models_chunk_model_3_polygons[40] = {
ASSET_egg_quarters_sikake_09_models_chunk_model_3_polygons
};

CnkDiffuseStream21 egg_quarters_sikake_09_models_chunk_model_3_vertices = {
ASSET_egg_quarters_sikake_09_models_chunk_model_3_vertices
};

NJS_CNK_MODEL egg_quarters_sikake_09_models_chunk_model_3 = {
#include "assets/stg26D/egg_quarters_sikake_09_models_chunk_model_3.inc"
    egg_quarters_sikake_09_models_chunk_model_3_fields_0((Sint32*)&egg_quarters_sikake_09_models_chunk_model_3_vertices, egg_quarters_sikake_09_models_chunk_model_3_polygons)
};

Sint16 egg_quarters_sikake_09_models_chunk_model_4_polygons[36] = {
ASSET_egg_quarters_sikake_09_models_chunk_model_4_polygons
};

CnkDiffuseStream17 egg_quarters_sikake_09_models_chunk_model_4_vertices = {
ASSET_egg_quarters_sikake_09_models_chunk_model_4_vertices
};

NJS_CNK_MODEL egg_quarters_sikake_09_models_chunk_model_4 = {
#include "assets/stg26D/egg_quarters_sikake_09_models_chunk_model_4.inc"
    egg_quarters_sikake_09_models_chunk_model_4_fields_0((Sint32*)&egg_quarters_sikake_09_models_chunk_model_4_vertices, egg_quarters_sikake_09_models_chunk_model_4_polygons)
};

extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST stageSparkParticleTextureList;

NJS_TEXLIST *egg_quarters_sikake_09_models_texture_lists[6] = {
#include "assets/stg26D/egg_quarters_sikake_09_models_texture_lists.inc"
    egg_quarters_sikake_09_models_texture_lists_fields_0(&egg_quarters_sikake_09_models_texture_list_1, &egg_quarters_sikake_09_models_texture_list_2, &egg_quarters_sikake_09_models_texture_list_3, &RingGroupTextures, &stageSparkParticleTextureList),
};

s32 egg_quarters_sikake_09_models_signed_words =
ASSET_egg_quarters_sikake_09_models_signed_words
;

#include "assets/stg26D/sikake_09_models_collision.inc"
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

extern NJS_TEXLIST egg_quarters_sikake_09_models_texture_list_1;
extern NJS_TEXLIST egg_quarters_sikake_09_models_texture_list_2;
extern NJS_TEXLIST egg_quarters_sikake_09_models_texture_list_3;
extern NJS_CNK_MODEL egg_quarters_sikake_09_models_chunk_model_1;
extern NJS_CNK_MODEL egg_quarters_sikake_09_models_chunk_model_2;
extern NJS_CNK_MODEL egg_quarters_sikake_09_models_chunk_model_3;
extern NJS_CNK_MODEL egg_quarters_sikake_09_models_chunk_model_4;

EmeraldRenderStyle egg_quarters_emerald_dispatch_data_word_data = {
    1,
    { &egg_quarters_sikake_09_models_chunk_model_1, &egg_quarters_sikake_09_models_chunk_model_1, &egg_quarters_sikake_09_models_chunk_model_1 },
    { 0, 0, 0 },
    { &egg_quarters_sikake_09_models_texture_list_1, &egg_quarters_sikake_09_models_texture_list_2, &egg_quarters_sikake_09_models_texture_list_3 },
    0x300, 0.0f, 0
};

EmeraldRenderStyle EmeraldStyle = {
    1,
    { &egg_quarters_sikake_09_models_chunk_model_1, &egg_quarters_sikake_09_models_chunk_model_1, &egg_quarters_sikake_09_models_chunk_model_1 },
    { 0, 0, 0 },
    { &egg_quarters_sikake_09_models_texture_list_1, &egg_quarters_sikake_09_models_texture_list_2, &egg_quarters_sikake_09_models_texture_list_3 },
    0x300, 0.0f, 0
};

char egg_quarters_b_normal_text[] __attribute__((aligned(4))) = "B NORMAL";
char egg_quarters_c_normal_text[] __attribute__((aligned(4))) = "C NORMAL";
char egg_quarters_b_hidden_text[] __attribute__((aligned(4))) = "B HIDDEN";
char egg_quarters_c_hidden_text[] __attribute__((aligned(4))) = "C HIDDEN";
char egg_quarters_a_undergnd_text[] __attribute__((aligned(4))) = "A UNDERGND";
char egg_quarters_b_undergnd_text[] __attribute__((aligned(4))) = "B UNDERGND";
char egg_quarters_a_2_p_undgnd_text[] __attribute__((aligned(4))) = "A 2P UNDGND";
char egg_quarters_a_pathmove_text[] __attribute__((aligned(4))) = "A PATHMOVE";
char egg_quarters_a_1_p_te_ch_text[] __attribute__((aligned(4))) = "A 1P TeCH";
char egg_quarters_final_text[] __attribute__((aligned(4))) = "? FINAL";
char egg_quarters_inenemy_text[] __attribute__((aligned(4))) = "? INENEMY";

EmeraldBehaviorDefinition egg_quarters_emerald_dispatch_data_emerald_behavior[11] = {
    { 0, egg_quarters_b_normal_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestroy, 0 },
    { 1, egg_quarters_c_normal_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestroy, 2 },
    { 2, egg_quarters_b_hidden_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestroy, 0 },
    { 3, egg_quarters_c_hidden_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestroy, 2 },
    { 4, egg_quarters_a_undergnd_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestroy, 1 },
    { 5, egg_quarters_b_undergnd_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestroy, 0 },
    { 6, egg_quarters_a_2_p_undgnd_text, CollectiblePackedInit, EmeraldRandomPlacementDebugDisp, NULL, CollectiblePackedExec, EmeraldRandomPlacementDisp, EmeraldRandomPlacementDestroy, 1 },
    { 7, egg_quarters_a_pathmove_text, CollectiblePathInitialize, CollectiblePathDebugDisplay, EmeraldPathWorkClear, CollectiblePathExecute, EmeraldPathDispSort, CollectiblePathDestroy, 1 },
    { 8, egg_quarters_a_1_p_te_ch_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPlacementDispSort, EmeraldPlacementDestroy, 1 },
    { 9, egg_quarters_final_text, CollectibleInitializeCollision, CollectiblePreviewDisp, NULL, CollectibleExecute, EmeraldPickupDrawVariant, EmeraldPlacementDestroy, 1 },
    { 10, egg_quarters_inenemy_text, EmeraldPickupInitialize, CollectiblePreviewDisp, NULL,
      EmeraldPickupCollect, EmeraldPickupDraw, EmeraldPickupDestroy, 1 },
};

u32 egg_quarters_emerald_dispatch_data_unsigned_words =
ASSET_egg_quarters_emerald_dispatch_data_unsigned_words
;
s32 egg_quarters_emerald_dispatch_data_signed_words =
ASSET_egg_quarters_emerald_dispatch_data_signed_words
;
NJS_CNK_MODEL *egg_quarters_emerald_dispatch_data_chunk_model_table[3] = { &egg_quarters_sikake_09_models_chunk_model_2, &egg_quarters_sikake_09_models_chunk_model_3, &egg_quarters_sikake_09_models_chunk_model_4 };

char ObjectEmeraldTaskName[] __attribute__((aligned(4))) = "ObjectEmerald";
char EmeraldGetSignTaskName[] __attribute__((aligned(4))) = "EmeraldGetSign";
f32 egg_quarters_emerald_sign_particle_speed =
ASSET_lbl_26_data_A3630
;
f32 egg_quarters_emerald_sign_particle_scale =
ASSET_lbl_26_data_A3634
;

CCL_INFO EmeraldPickupCollision[1] = {
ASSET_EmeraldPickupCollision
};

NJS_POINT3 egg_quarters_emerald_dispatch_data_points = {
ASSET_egg_quarters_emerald_dispatch_data_points
};

char egg_quarters_angle_y_text[] __attribute__((aligned(4))) = "<- ANGLE Y";
char egg_quarters_angle_z_text[] __attribute__((aligned(4))) = "<- ANGLE Z";
char egg_quarters_sclx_text[] __attribute__((aligned(4))) = "<- SCLX";
char egg_quarters_sclz_text[] __attribute__((aligned(4))) = "<- SCLZ";

CCL_INFO egg_quarters_emerald_dispatch_data_collision_shapes[1] = {
ASSET_egg_quarters_emerald_dispatch_data_collision_shapes
};

char egg_quarters_pathid_text[] __attribute__((aligned(4))) = "<- PATHID[   ]";
char egg_quarters_move_spd_1_text[] __attribute__((aligned(4))) = "<- MOVE SPD(+1)";
char egg_quarters_cen_5_3f_5_3f_5_3f_format[] __attribute__((aligned(4))) = "CEN:(%5.3f,%5.3f,%5.3f)";
