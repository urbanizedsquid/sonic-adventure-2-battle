#include "assets/stg50D/enemy_texture_and_chunk_models_geometry.inc"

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char mad_space_2p_enemy_texture_and_chunk_models_sikake_09_32_texture_name[13];
extern NJS_TEXNAME mad_space_2p_enemy_texture_and_chunk_models_texture_descriptors_01[1];
extern NJS_TEXLIST mad_space_2p_enemy_texture_and_chunk_models_texture_list_01;
extern NJS_TEXNAME mad_space_2p_enemy_texture_and_chunk_models_texture_descriptors_02[1];
extern NJS_TEXLIST mad_space_2p_enemy_texture_and_chunk_models_texture_list_02;

char mad_space_2p_enemy_texture_and_chunk_models_sikake_09_32_texture_name[13] __attribute__((aligned(4))) = "sikake_09_32";

NJS_TEXNAME mad_space_2p_enemy_texture_and_chunk_models_texture_descriptors_01[1] = { { mad_space_2p_enemy_texture_and_chunk_models_sikake_09_32_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST mad_space_2p_enemy_texture_and_chunk_models_texture_list_01 = {
#include "assets/stg50D/mad_space_2p_enemy_texture_and_chunk_models_texture_list_01.inc"
    mad_space_2p_enemy_texture_and_chunk_models_texture_list_01_fields_0(mad_space_2p_enemy_texture_and_chunk_models_texture_descriptors_01)
};

NJS_TEXNAME mad_space_2p_enemy_texture_and_chunk_models_texture_descriptors_02[1] = { { mad_space_2p_enemy_texture_and_chunk_models_sikake_09_32_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST mad_space_2p_enemy_texture_and_chunk_models_texture_list_02 = {
#include "assets/stg50D/mad_space_2p_enemy_texture_and_chunk_models_texture_list_02.inc"
    mad_space_2p_enemy_texture_and_chunk_models_texture_list_02_fields_0(mad_space_2p_enemy_texture_and_chunk_models_texture_descriptors_02)
};

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */












/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */










#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
typedef char CheckSize_CnkNormalStream44[(sizeof(CnkNormalStream44) == 1068) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkDiffuseStream18;
typedef char CheckSize_CnkDiffuseStream18[(sizeof(CnkDiffuseStream18) == 300) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[21];
    Uint32 end;
} CnkDiffuseStream21;
typedef char CheckSize_CnkDiffuseStream21[(sizeof(CnkDiffuseStream21) == 348) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[17];
    Uint32 end;
} CnkDiffuseStream17;
typedef char CheckSize_CnkDiffuseStream17[(sizeof(CnkDiffuseStream17) == 284) ? 1 : -1];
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

NJS_TEXNAME mad_space_2p_enemy_texture_and_chunk_models_texture_descriptors_03[1] = { { mad_space_2p_enemy_texture_and_chunk_models_sikake_09_32_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST mad_space_2p_enemy_texture_and_chunk_models_texture_list_03 = {
#include "assets/stg50D/mad_space_2p_enemy_texture_and_chunk_models_texture_list_03.inc"
    mad_space_2p_enemy_texture_and_chunk_models_texture_list_03_fields_0(mad_space_2p_enemy_texture_and_chunk_models_texture_descriptors_03)
};

Sint16 mad_space_2p_enemy_texture_and_chunk_models_polygons[168] = {
ASSET_mad_space_2p_enemy_texture_and_chunk_models_polygons
};

CnkNormalStream44 mad_space_2p_enemy_texture_and_chunk_models_vertices = {
ASSET_mad_space_2p_enemy_texture_and_chunk_models_vertices
};

NJS_CNK_MODEL mad_space_2p_enemy_texture_and_chunk_models_model = {
#include "assets/stg50D/mad_space_2p_enemy_texture_and_chunk_models_model.inc"
    mad_space_2p_enemy_texture_and_chunk_models_model_fields_0((Sint32*)&mad_space_2p_enemy_texture_and_chunk_models_vertices, mad_space_2p_enemy_texture_and_chunk_models_polygons)
};

Sint16 emerald_directional_tint_model_0_polygon_list[36] = {
ASSET_shared_enemy_texture_and_chunk_models_polygon_list_copy_1
};

CnkDiffuseStream18 emerald_directional_tint_model_0_vertex_commands = {
ASSET_shared_enemy_texture_and_chunk_models_vertex_commands_copy_1
};

NJS_CNK_MODEL emerald_directional_tint_model_0 = {
#include "assets/stg50D/shared_enemy_texture_and_chunk_models_chunk_models_copy_1.inc"
    shared_enemy_texture_and_chunk_models_chunk_models_copy_1_fields_0((Sint32*)&emerald_directional_tint_model_0_vertex_commands, emerald_directional_tint_model_0_polygon_list)
};

Sint16 emerald_directional_tint_model_1_polygon_list[40] = {
ASSET_shared_enemy_texture_and_chunk_models_polygon_list_copy_2
};

CnkDiffuseStream21 emerald_directional_tint_model_1_vertex_commands = {
ASSET_shared_enemy_texture_and_chunk_models_vertex_commands_copy_2
};

NJS_CNK_MODEL emerald_directional_tint_model_1 = {
#include "assets/stg50D/shared_enemy_texture_and_chunk_models_chunk_models_copy_2.inc"
    shared_enemy_texture_and_chunk_models_chunk_models_copy_2_fields_0((Sint32*)&emerald_directional_tint_model_1_vertex_commands, emerald_directional_tint_model_1_polygon_list)
};

Sint16 emerald_directional_tint_model_2_polygon_list[36] = {
ASSET_shared_enemy_texture_and_chunk_models_polygon_list_copy_3
};

CnkDiffuseStream17 emerald_directional_tint_model_2_vertex_commands = {
ASSET_shared_enemy_texture_and_chunk_models_vertex_commands_copy_3
};

NJS_CNK_MODEL emerald_directional_tint_model_2 = {
#include "assets/stg50D/shared_enemy_texture_and_chunk_models_chunk_models_copy_3.inc"
    shared_enemy_texture_and_chunk_models_chunk_models_copy_3_fields_0((Sint32*)&emerald_directional_tint_model_2_vertex_commands, emerald_directional_tint_model_2_polygon_list)
};

#include "samt/ninja/njtexture.h"
#include "samt/ninja/njcommon.h"
#include <stddef.h>
#include "samt/ninja/njdraw.h"
#include "samt/sonic/task.h"
#include "samt/sonic/player.h"
#include "samt/sonic/c_colli.h"
#include "samt/ninja/njmatrix.h"

typedef struct {
    s32 flags;
    NJS_CNK_MODEL *models[3];
    u32 overlayEnabled[3];
    NJS_TEXLIST *textures[3];
    s32 angularVelocity;
    f32 bobAmplitude;
    s32 bobSpeed;
} GC_EMERALD_STYLE;

typedef struct {
    s32 kind;
    const char *name;
    task_exec initialize;
    task_exec draw;
    u32 opaqueWordBeforeExecute;
    task_exec execute;
    task_exec drawSorted;
    task_exec destroy;
    s32 textureIndex;
} GC_EMERALD_RECORD;
size_assert(GC_EMERALD_RECORD, 36);

extern NJS_TEXLIST mad_space_2p_item_icon_textures_texture_list;
extern NJS_TEXLIST RingGroupTextures;
extern void CollectiblePreviewDisp(task *);
extern void CollectibleInitializeCollision(task *);
extern void EmeraldClearPickupWork(task *);
extern void CollectibleExecute(task *);
extern void EmeraldPickupDisplay(task *);
extern void EmeraldDrawAreaPreview(task *);
extern void CollectiblePackedInit(task *);
extern void EmeraldClearAreaWork(task *);
extern void CollectiblePackedExec(task *);
extern void EmeraldAreaDisplay(task *);
extern void CollectiblePathDebugDisplay(task *);
extern void EmeraldClearPathWork(task *);
extern void CollectiblePathInitialize(task *);
extern void CollectiblePathDestroy(task *);
extern void CollectiblePathExecute(task *);
extern void EmeraldPathDisplay(task *);
extern void EmeraldPickupInitialize(task *);
extern void EmeraldPickupCollect(task *);
extern void EmeraldPickupDraw(task *);
extern void EmeraldPickupDestroy(task *);
extern void EmeraldPickupDrawVariant(task *);
extern char stg50_b_normal_name[9];
extern char stg50_c_normal_name[9];
extern char stg50_b_hidden_name[9];
extern char stg50_c_hidden_name[9];
extern char stg50_a_undergnd_name[11];
extern char stg50_b_undergnd_name[11];
extern char stg50_a_2_p_undgnd_name[12];
extern char stg50_a_pathmove_name[11];
extern char stg50_a_1_p_te_ch_name[10];
extern char mad_space_2p_enemy_texture_and_chunk_models_characters_10[8];
extern char mad_space_2p_enemy_texture_and_chunk_models_characters_11[10];

NJS_TEXLIST *mad_space_2p_enemy_texture_and_chunk_models_texture_list_table[6] = {
    &mad_space_2p_enemy_texture_and_chunk_models_texture_list_01,
    &mad_space_2p_enemy_texture_and_chunk_models_texture_list_02,
    &mad_space_2p_enemy_texture_and_chunk_models_texture_list_03, &RingGroupTextures,
    &mad_space_2p_item_icon_textures_texture_list, NULL
};

s32 madspace_2p_enemy_texture_and_chunk_models_word_values =
ASSET_lbl_50_data_36E0C
;

GC_EMERALD_STYLE EmeraldStyle = {
#include "assets/stg50D/EmeraldStyle.inc"
    EmeraldStyle_fields_0(&mad_space_2p_enemy_texture_and_chunk_models_model, &mad_space_2p_enemy_texture_and_chunk_models_model, &mad_space_2p_enemy_texture_and_chunk_models_model, &mad_space_2p_enemy_texture_and_chunk_models_texture_list_01, &mad_space_2p_enemy_texture_and_chunk_models_texture_list_02, &mad_space_2p_enemy_texture_and_chunk_models_texture_list_03)
};

char stg50_b_normal_name[9] __attribute__((aligned(4))) = "B NORMAL";

char stg50_c_normal_name[9] __attribute__((aligned(4))) = "C NORMAL";

char stg50_b_hidden_name[9] __attribute__((aligned(4))) = "B HIDDEN";

char stg50_c_hidden_name[9] __attribute__((aligned(4))) = "C HIDDEN";

char stg50_a_undergnd_name[11] __attribute__((aligned(4))) = "A UNDERGND";

char stg50_b_undergnd_name[11] __attribute__((aligned(4))) = "B UNDERGND";

char stg50_a_2_p_undgnd_name[12] __attribute__((aligned(4))) = "A 2P UNDGND";

char stg50_a_pathmove_name[11] __attribute__((aligned(4))) = "A PATHMOVE";

char stg50_a_1_p_te_ch_name[10] __attribute__((aligned(4))) = "A 1P TeCH";

char mad_space_2p_enemy_texture_and_chunk_models_characters_10[8] __attribute__((aligned(4))) = "? FINAL";

char mad_space_2p_enemy_texture_and_chunk_models_characters_11[10] __attribute__((aligned(4))) = "? INENEMY";

GC_EMERALD_RECORD mad_space_2p_enemy_texture_and_chunk_models_gc_emerald_record_values[11] = {
    { 0, stg50_b_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, 0, CollectibleExecute, EmeraldPickupDisplay, EmeraldClearPickupWork, 0 },
    { 1, stg50_c_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, 0, CollectibleExecute, EmeraldPickupDisplay, EmeraldClearPickupWork, 2 },
    { 2, stg50_b_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, 0, CollectibleExecute, EmeraldPickupDisplay, EmeraldClearPickupWork, 0 },
    { 3, stg50_c_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, 0, CollectibleExecute, EmeraldPickupDisplay, EmeraldClearPickupWork, 2 },
    { 4, stg50_a_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, 0, CollectibleExecute, EmeraldPickupDisplay, EmeraldClearPickupWork, 1 },
    { 5, stg50_b_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, 0, CollectibleExecute, EmeraldPickupDisplay, EmeraldClearPickupWork, 0 },
    { 6, stg50_a_2_p_undgnd_name, CollectiblePackedInit, EmeraldDrawAreaPreview, 0, CollectiblePackedExec, EmeraldAreaDisplay, EmeraldClearAreaWork, 1 },
    { 7, stg50_a_pathmove_name, CollectiblePathInitialize, CollectiblePathDebugDisplay, (u32)EmeraldClearPathWork, CollectiblePathExecute, EmeraldPathDisplay, CollectiblePathDestroy, 1 },
    { 8, stg50_a_1_p_te_ch_name, CollectibleInitializeCollision, CollectiblePreviewDisp, 0, CollectibleExecute, EmeraldPickupDisplay, EmeraldClearPickupWork, 1 },
    { 9, mad_space_2p_enemy_texture_and_chunk_models_characters_10, CollectibleInitializeCollision, CollectiblePreviewDisp, 0, CollectibleExecute, EmeraldPickupDrawVariant, EmeraldClearPickupWork, 1 },
    { 10, mad_space_2p_enemy_texture_and_chunk_models_characters_11, EmeraldPickupInitialize, CollectiblePreviewDisp, 0, EmeraldPickupCollect, EmeraldPickupDraw, EmeraldPickupDestroy, 1 },
};

u32 mad_space_2p_enemy_texture_and_chunk_models_unsigned_word =
ASSET_mad_space_2p_enemy_texture_and_chunk_models_unsigned_word
;

s32 mad_space_2p_emerald_draw_pulsing_overlay_phase_threshold =
ASSET_lbl_50_data_37054
;

NJS_CNK_MODEL *mad_space_2p_enemy_texture_and_chunk_models_model_table[3] = {&emerald_directional_tint_model_0,&emerald_directional_tint_model_1,&emerald_directional_tint_model_2};

char mad_space_2p_enemy_texture_and_chunk_models_objectemerald_name[14] __attribute__((aligned(4))) = "ObjectEmerald";

char mad_space_2p_enemy_texture_and_chunk_models_emeraldgetsign_name[15] __attribute__((aligned(4))) = "EmeraldGetSign";

f32 madspace_2p_enemy_texture_and_chunk_models_float_value =
ASSET_lbl_50_data_37084
;

f32 madspace_2p_enemy_texture_and_chunk_models_float_value_2 =
ASSET_lbl_50_data_37088
;

CCL_INFO EmeraldPickupCollision[1] = {
ASSET_EmeraldPickupCollision
};

char *mad_space_2p_enemy_texture_and_chunk_models_characters_pointers[3] = { NULL, NULL, NULL };

char mad_space_2p_enemy_texture_and_chunk_models_characters_12[11] __attribute__((aligned(4))) = "<- ANGLE Y";

char mad_space_2p_enemy_texture_and_chunk_models_characters_13[11] __attribute__((aligned(4))) = "<- ANGLE Z";

char mad_space_2p_enemy_texture_and_chunk_models_characters_14[8] __attribute__((aligned(4))) = "<- SCLX";

char mad_space_2p_enemy_texture_and_chunk_models_characters_15[8] __attribute__((aligned(4))) = "<- SCLZ";

CCL_INFO mad_space_2p_enemy_texture_and_chunk_models_collision_shapes[1] = {
ASSET_mad_space_2p_enemy_texture_and_chunk_models_collision_shapes
};

#include "assets/stg50D/enemy_texture_and_chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
typedef struct CnkNormalStream11 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
size_assert(CnkNormalStream11, 276);

typedef struct CnkNormalStream137 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[137];
    Uint32 end;
} CnkNormalStream137;
size_assert(CnkNormalStream137, 3300);

typedef struct CnkNormalStream14 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);

typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct CnkNormalStream23 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[23];
    Uint32 end;
} CnkNormalStream23;
size_assert(CnkNormalStream23, 564);

typedef struct CnkNormalStream39 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
size_assert(CnkNormalStream39, 948);

typedef struct CnkNormalStream4 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
size_assert(CnkNormalStream4, 108);

typedef struct CnkNormalStream8 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

extern char mad_space_2p_sdk_scene_characters_01[15];
extern char mad_space_2p_sdk_scene_characters_02[16];
extern char mad_space_2p_sdk_scene_characters_03[24];
extern char mad_space_2p_sdk_sikake_14_32_name[13];
extern char mad_space_2p_sdk_sikake_05_64_name[13];
extern NJS_TEXNAME mad_space_2p_sdk_scene_texture_names_01[2];
extern NJS_TEXLIST GoalRingGCBaseTextureList;
extern Sint16 mad_space_2p_goal_ring_gcbase_model_polygon_commands[360];
extern CnkNormalStream137 mad_space_2p_sdk_scene_vertex_commands_01;
extern NJS_CNK_MODEL GoalRingGCBaseModel;
extern char mad_space_2p_sdk_sikake_10_128_name[14];
extern NJS_TEXNAME mad_space_2p_sdk_scene_texture_names_02[1];
extern NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList;
extern Sint16 mad_space_2p_goal_ring_gcstandard_mission_indicator_model_polygon_commands[40];
extern CnkNormalStream8 mad_space_2p_sdk_scene_vertex_commands_02;
extern NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel;
extern NJS_TEXNAME mad_space_2p_sdk_scene_texture_names_03[1];
extern NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList;
extern Sint16 mad_space_2p_goal_ring_gcalternate_mission_indicator_model_polygon_commands[40];
extern CnkNormalStream8 mad_space_2p_sdk_scene_vertex_commands_03;
extern NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel;
extern char mad_space_2p_sdk_sikake_43_32_name[13];
extern char mad_space_2p_sdk_sikake_44_32_name[13];
extern char mad_space_2p_sdk_sikake_45_64_name[13];
extern char mad_space_2p_sdk_sikake_49_64_name[13];
extern NJS_TEXNAME mad_space_2p_sdk_scene_texture_names_04[4];
extern NJS_TEXLIST GoalRingGCIdleAnimatedTextureList;
extern Sint16 mad_space_2p_sdk_scene_01_model_polygon_commands[132];
extern CnkNormalStream16 mad_space_2p_sdk_scene_vertex_commands_04;
extern NJS_CNK_MODEL mad_space_2p_sdk_scene_01_model;
extern NJS_CNK_OBJECT mad_space_2p_sdk_scene_object_01;
extern Sint16 mad_space_2p_sdk_scene_02_model_polygon_commands[128];
extern CnkNormalStream14 mad_space_2p_sdk_scene_vertex_commands_05;
extern NJS_CNK_MODEL mad_space_2p_sdk_scene_02_model;
extern NJS_CNK_OBJECT mad_space_2p_sdk_scene_object_02;
extern Sint16 mad_space_2p_sdk_scene_03_model_polygon_commands[134];
extern CnkNormalStream14 mad_space_2p_sdk_scene_vertex_commands_06;
extern NJS_CNK_MODEL mad_space_2p_sdk_scene_03_model;
extern NJS_CNK_OBJECT mad_space_2p_sdk_scene_object_03;
extern Sint16 mad_space_2p_sdk_scene_04_model_polygon_commands[96];
extern CnkNormalStream11 mad_space_2p_sdk_scene_vertex_commands_07;
extern NJS_CNK_MODEL mad_space_2p_sdk_scene_04_model;
extern NJS_CNK_OBJECT mad_space_2p_sdk_scene_object_04;
extern Sint16 mad_space_2p_sdk_scene_05_model_polygon_commands[132];
extern CnkNormalStream16 mad_space_2p_sdk_scene_vertex_commands_08;
extern NJS_CNK_MODEL mad_space_2p_sdk_scene_05_model;
extern NJS_CNK_OBJECT mad_space_2p_sdk_scene_object_05;
extern Sint16 mad_space_2p_sdk_scene_06_model_polygon_commands[26];
extern CnkNormalStream4 mad_space_2p_sdk_scene_vertex_commands_09;
extern NJS_CNK_MODEL mad_space_2p_sdk_scene_06_model;
extern NJS_CNK_OBJECT mad_space_2p_sdk_scene_object_06;
extern Sint16 mad_space_2p_sdk_scene_07_model_polygon_commands[26];
extern CnkNormalStream4 mad_space_2p_sdk_scene_vertex_commands_10;
extern NJS_CNK_MODEL mad_space_2p_sdk_scene_07_model;
extern NJS_CNK_OBJECT mad_space_2p_sdk_scene_object_07;
extern Sint16 mad_space_2p_sdk_scene_model_01_polygon_commands[344];
extern CnkNormalStream39 mad_space_2p_sdk_scene_vertex_commands_11;
extern NJS_CNK_MODEL mad_space_2p_sdk_scene_model_01;
extern NJS_CNK_OBJECT GoalRingGCIdleBillboardNode;
extern Sint16 mad_space_2p_sdk_scene_model_02_polygon_commands[186];
extern CnkNormalStream23 mad_space_2p_sdk_scene_vertex_commands_12;
extern NJS_CNK_MODEL mad_space_2p_sdk_scene_model_02;
extern NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject;
extern NJS_MKEY_F mad_space_2p_sdk_scene_float_keys_01[2];
extern NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_01[2];
extern NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_02[10];
extern NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_03[10];
extern NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_04[10];
extern NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_05[10];
extern NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_06[10];
extern NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_07[2];
extern NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_08[2];
extern NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_09[10];
extern NJS_MDATA2 mad_space_2p_sdk_scene_motion_tracks_01[9];
extern NJS_MOTION GoalRingGCIdleMotion;
extern char mad_space_2p_sdk_sikake_48_64_name[13];
extern NJS_TEXNAME mad_space_2p_sdk_scene_texture_names_05[4];
extern NJS_TEXLIST GoalRingGCActiveAnimatedTextureList;
extern Sint16 mad_space_2p_sdk_scene_08_model_polygon_commands[132];
extern CnkNormalStream16 mad_space_2p_sdk_scene_vertex_commands_13;
extern NJS_CNK_MODEL mad_space_2p_sdk_scene_08_model;
extern NJS_CNK_OBJECT mad_space_2p_sdk_scene_object_08;
extern Sint16 mad_space_2p_sdk_scene_09_model_polygon_commands[128];
extern CnkNormalStream14 mad_space_2p_sdk_scene_vertex_commands_14;
extern NJS_CNK_MODEL mad_space_2p_sdk_scene_09_model;
extern NJS_CNK_OBJECT mad_space_2p_sdk_scene_object_09;
extern Sint16 mad_space_2p_sdk_scene_10_model_polygon_commands[134];
extern CnkNormalStream14 mad_space_2p_sdk_scene_vertex_commands_15;
extern NJS_CNK_MODEL mad_space_2p_sdk_scene_10_model;
extern NJS_CNK_OBJECT mad_space_2p_sdk_scene_object_10;
extern Sint16 mad_space_2p_sdk_scene_11_model_polygon_commands[96];
extern CnkNormalStream11 mad_space_2p_sdk_scene_vertex_commands_16;
extern NJS_CNK_MODEL mad_space_2p_sdk_scene_11_model;
extern NJS_CNK_OBJECT mad_space_2p_sdk_scene_object_11;
extern Sint16 mad_space_2p_sdk_scene_12_model_polygon_commands[132];
extern CnkNormalStream16 mad_space_2p_sdk_scene_vertex_commands_17;
extern NJS_CNK_MODEL mad_space_2p_sdk_scene_12_model;
extern NJS_CNK_OBJECT mad_space_2p_sdk_scene_object_12;
extern Sint16 mad_space_2p_sdk_scene_13_model_polygon_commands[26];
extern CnkNormalStream4 mad_space_2p_sdk_scene_vertex_commands_18;
extern NJS_CNK_MODEL mad_space_2p_sdk_scene_13_model;
extern NJS_CNK_OBJECT mad_space_2p_sdk_scene_object_13;
extern Sint16 mad_space_2p_sdk_scene_14_model_polygon_commands[26];
extern CnkNormalStream4 mad_space_2p_sdk_scene_vertex_commands_19;
extern NJS_CNK_MODEL mad_space_2p_sdk_scene_14_model;
extern NJS_CNK_OBJECT mad_space_2p_sdk_scene_object_14;
extern Sint16 mad_space_2p_sdk_scene_model_03_polygon_commands[344];
extern CnkNormalStream39 mad_space_2p_sdk_scene_vertex_commands_20;
extern NJS_CNK_MODEL mad_space_2p_sdk_scene_model_03;
extern NJS_CNK_OBJECT GoalRingGCActiveBillboardNode;
extern Sint16 mad_space_2p_sdk_scene_model_04_polygon_commands[186];
extern CnkNormalStream23 mad_space_2p_sdk_scene_vertex_commands_21;
extern NJS_CNK_MODEL mad_space_2p_sdk_scene_model_04;
extern NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject;
extern NJS_MKEY_F mad_space_2p_sdk_scene_float_keys_02[20];
extern NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_10[2];
extern NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_11[20];
extern NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_12[20];
extern NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_13[20];
extern NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_14[20];
extern NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_15[20];
extern NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_16[20];
extern NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_17[20];
extern NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_18[20];
extern NJS_MDATA2 mad_space_2p_sdk_scene_motion_tracks_02[9];
extern NJS_MOTION GoalRingGCActiveMotion;

char mad_space_2p_sdk_scene_characters_01[15] __attribute__((aligned(4))) = "<- PATHID[   ]";

char mad_space_2p_sdk_scene_characters_02[16] __attribute__((aligned(4))) = "<- MOVE SPD(+1)";

char mad_space_2p_sdk_scene_characters_03[24] __attribute__((aligned(4))) = "CEN:(%5.3f,%5.3f,%5.3f)";

char mad_space_2p_sdk_sikake_14_32_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char mad_space_2p_sdk_sikake_05_64_name[13] __attribute__((aligned(4))) = "sikake_05_64";

NJS_TEXNAME mad_space_2p_sdk_scene_texture_names_01[2] = {
#include "assets/stg50D/mad_space_2p_sdk_scene_texture_names_01.inc"
    { mad_space_2p_sdk_scene_texture_names_01_fields_0(mad_space_2p_sdk_sikake_14_32_name) },
    { mad_space_2p_sdk_scene_texture_names_01_fields_1(mad_space_2p_sdk_sikake_05_64_name) },
};

NJS_TEXLIST GoalRingGCBaseTextureList = {
#include "assets/stg50D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_1_fields_0(mad_space_2p_sdk_scene_texture_names_01)
};

Sint16 mad_space_2p_goal_ring_gcbase_model_polygon_commands[360] = {
ASSET_lbl_50_data_37198
};

CnkNormalStream137 mad_space_2p_sdk_scene_vertex_commands_01 = {
ASSET_mad_space_2p_sdk_scene_vertex_commands_01
};

NJS_CNK_MODEL GoalRingGCBaseModel = {
#include "assets/stg50D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_1_fields_0((Sint32*)&mad_space_2p_sdk_scene_vertex_commands_01, mad_space_2p_goal_ring_gcbase_model_polygon_commands)
};

char mad_space_2p_sdk_sikake_10_128_name[14] __attribute__((aligned(4))) = "sikake_10_128";

NJS_TEXNAME mad_space_2p_sdk_scene_texture_names_02[1] = {
#include "assets/stg50D/mad_space_2p_sdk_scene_texture_names_02.inc"
    { mad_space_2p_sdk_scene_texture_names_02_fields_0(mad_space_2p_sdk_sikake_10_128_name) },
};

NJS_TEXLIST GoalRingGCStandardMissionIndicatorTextureList = {
#include "assets/stg50D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_2_fields_0(mad_space_2p_sdk_scene_texture_names_02)
};

Sint16 mad_space_2p_goal_ring_gcstandard_mission_indicator_model_polygon_commands[40] = {
ASSET_lbl_50_data_38188
};

CnkNormalStream8 mad_space_2p_sdk_scene_vertex_commands_02 = {
ASSET_mad_space_2p_sdk_scene_vertex_commands_02
};

NJS_CNK_MODEL GoalRingGCStandardMissionIndicatorModel = {
#include "assets/stg50D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_2_fields_0((Sint32*)&mad_space_2p_sdk_scene_vertex_commands_02, mad_space_2p_goal_ring_gcstandard_mission_indicator_model_polygon_commands)
};

NJS_TEXNAME mad_space_2p_sdk_scene_texture_names_03[1] = {
#include "assets/stg50D/mad_space_2p_sdk_scene_texture_names_03.inc"
    { mad_space_2p_sdk_scene_texture_names_03_fields_0(mad_space_2p_sdk_sikake_10_128_name) },
};

NJS_TEXLIST GoalRingGCAlternateMissionIndicatorTextureList = {
#include "assets/stg50D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_3_fields_0(mad_space_2p_sdk_scene_texture_names_03)
};

Sint16 mad_space_2p_goal_ring_gcalternate_mission_indicator_model_polygon_commands[40] = {
ASSET_lbl_50_data_382D0
};

CnkNormalStream8 mad_space_2p_sdk_scene_vertex_commands_03 = {
ASSET_mad_space_2p_sdk_scene_vertex_commands_03
};

NJS_CNK_MODEL GoalRingGCAlternateMissionIndicatorModel = {
#include "assets/stg50D/shared_sikake_05_10_14_43_44_models_chunk_models_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_models_copy_3_fields_0((Sint32*)&mad_space_2p_sdk_scene_vertex_commands_03, mad_space_2p_goal_ring_gcalternate_mission_indicator_model_polygon_commands)
};

char mad_space_2p_sdk_sikake_43_32_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char mad_space_2p_sdk_sikake_44_32_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char mad_space_2p_sdk_sikake_45_64_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char mad_space_2p_sdk_sikake_49_64_name[13] __attribute__((aligned(4))) = "sikake_49_64";

NJS_TEXNAME mad_space_2p_sdk_scene_texture_names_04[4] = {
#include "assets/stg50D/mad_space_2p_sdk_scene_texture_names_04.inc"
    { mad_space_2p_sdk_scene_texture_names_04_fields_0(mad_space_2p_sdk_sikake_43_32_name) },
    { mad_space_2p_sdk_scene_texture_names_04_fields_1(mad_space_2p_sdk_sikake_44_32_name) },
    { mad_space_2p_sdk_scene_texture_names_04_fields_2(mad_space_2p_sdk_sikake_45_64_name) },
    { mad_space_2p_sdk_scene_texture_names_04_fields_3(mad_space_2p_sdk_sikake_49_64_name) },
};

NJS_TEXLIST GoalRingGCIdleAnimatedTextureList = {
#include "assets/stg50D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_4_fields_0(mad_space_2p_sdk_scene_texture_names_04)
};

Sint16 mad_space_2p_sdk_scene_01_model_polygon_commands[132] = {
ASSET_mad_space_2p_sdk_scene_01_model_polygon_commands
};

CnkNormalStream16 mad_space_2p_sdk_scene_vertex_commands_04 = {
ASSET_mad_space_2p_sdk_scene_vertex_commands_04
};

NJS_CNK_MODEL mad_space_2p_sdk_scene_01_model = {
#include "assets/stg50D/mad_space_2p_sdk_scene_01_model.inc"
    mad_space_2p_sdk_scene_01_model_fields_0((Sint32*)&mad_space_2p_sdk_scene_vertex_commands_04, mad_space_2p_sdk_scene_01_model_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_sdk_scene_object_01 = {
#include "assets/stg50D/mad_space_2p_sdk_scene_object_01.inc"
    mad_space_2p_sdk_scene_object_01_fields_0(&mad_space_2p_sdk_scene_01_model, NULL, NULL)
};

Sint16 mad_space_2p_sdk_scene_02_model_polygon_commands[128] = {
ASSET_mad_space_2p_sdk_scene_02_model_polygon_commands
};

CnkNormalStream14 mad_space_2p_sdk_scene_vertex_commands_05 = {
ASSET_mad_space_2p_sdk_scene_vertex_commands_05
};

NJS_CNK_MODEL mad_space_2p_sdk_scene_02_model = {
#include "assets/stg50D/mad_space_2p_sdk_scene_02_model.inc"
    mad_space_2p_sdk_scene_02_model_fields_0((Sint32*)&mad_space_2p_sdk_scene_vertex_commands_05, mad_space_2p_sdk_scene_02_model_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_sdk_scene_object_02 = {
#include "assets/stg50D/mad_space_2p_sdk_scene_object_02.inc"
    mad_space_2p_sdk_scene_object_02_fields_0(&mad_space_2p_sdk_scene_02_model, NULL, &mad_space_2p_sdk_scene_object_01)
};

Sint16 mad_space_2p_sdk_scene_03_model_polygon_commands[134] = {
ASSET_mad_space_2p_sdk_scene_03_model_polygon_commands
};

CnkNormalStream14 mad_space_2p_sdk_scene_vertex_commands_06 = {
ASSET_mad_space_2p_sdk_scene_vertex_commands_06
};

NJS_CNK_MODEL mad_space_2p_sdk_scene_03_model = {
#include "assets/stg50D/mad_space_2p_sdk_scene_03_model.inc"
    mad_space_2p_sdk_scene_03_model_fields_0((Sint32*)&mad_space_2p_sdk_scene_vertex_commands_06, mad_space_2p_sdk_scene_03_model_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_sdk_scene_object_03 = {
#include "assets/stg50D/mad_space_2p_sdk_scene_object_03.inc"
    mad_space_2p_sdk_scene_object_03_fields_0(&mad_space_2p_sdk_scene_03_model, NULL, &mad_space_2p_sdk_scene_object_02)
};

Sint16 mad_space_2p_sdk_scene_04_model_polygon_commands[96] = {
ASSET_mad_space_2p_sdk_scene_04_model_polygon_commands
};

CnkNormalStream11 mad_space_2p_sdk_scene_vertex_commands_07 = {
ASSET_mad_space_2p_sdk_scene_vertex_commands_07
};

NJS_CNK_MODEL mad_space_2p_sdk_scene_04_model = {
#include "assets/stg50D/mad_space_2p_sdk_scene_04_model.inc"
    mad_space_2p_sdk_scene_04_model_fields_0((Sint32*)&mad_space_2p_sdk_scene_vertex_commands_07, mad_space_2p_sdk_scene_04_model_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_sdk_scene_object_04 = {
#include "assets/stg50D/mad_space_2p_sdk_scene_object_04.inc"
    mad_space_2p_sdk_scene_object_04_fields_0(&mad_space_2p_sdk_scene_04_model, NULL, &mad_space_2p_sdk_scene_object_03)
};

Sint16 mad_space_2p_sdk_scene_05_model_polygon_commands[132] = {
ASSET_mad_space_2p_sdk_scene_05_model_polygon_commands
};

CnkNormalStream16 mad_space_2p_sdk_scene_vertex_commands_08 = {
ASSET_mad_space_2p_sdk_scene_vertex_commands_08
};

NJS_CNK_MODEL mad_space_2p_sdk_scene_05_model = {
#include "assets/stg50D/mad_space_2p_sdk_scene_05_model.inc"
    mad_space_2p_sdk_scene_05_model_fields_0((Sint32*)&mad_space_2p_sdk_scene_vertex_commands_08, mad_space_2p_sdk_scene_05_model_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_sdk_scene_object_05 = {
#include "assets/stg50D/mad_space_2p_sdk_scene_object_05.inc"
    mad_space_2p_sdk_scene_object_05_fields_0(&mad_space_2p_sdk_scene_05_model, NULL, &mad_space_2p_sdk_scene_object_04)
};

Sint16 mad_space_2p_sdk_scene_06_model_polygon_commands[26] = {
ASSET_mad_space_2p_sdk_scene_06_model_polygon_commands
};

CnkNormalStream4 mad_space_2p_sdk_scene_vertex_commands_09 = {
ASSET_mad_space_2p_sdk_scene_vertex_commands_09
};

NJS_CNK_MODEL mad_space_2p_sdk_scene_06_model = {
#include "assets/stg50D/mad_space_2p_sdk_scene_06_model.inc"
    mad_space_2p_sdk_scene_06_model_fields_0((Sint32*)&mad_space_2p_sdk_scene_vertex_commands_09, mad_space_2p_sdk_scene_06_model_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_sdk_scene_object_06 = {
#include "assets/stg50D/mad_space_2p_sdk_scene_object_06.inc"
    mad_space_2p_sdk_scene_object_06_fields_0(&mad_space_2p_sdk_scene_06_model, NULL, &mad_space_2p_sdk_scene_object_05)
};

Sint16 mad_space_2p_sdk_scene_07_model_polygon_commands[26] = {
ASSET_mad_space_2p_sdk_scene_07_model_polygon_commands
};

CnkNormalStream4 mad_space_2p_sdk_scene_vertex_commands_10 = {
ASSET_mad_space_2p_sdk_scene_vertex_commands_10
};

NJS_CNK_MODEL mad_space_2p_sdk_scene_07_model = {
#include "assets/stg50D/mad_space_2p_sdk_scene_07_model.inc"
    mad_space_2p_sdk_scene_07_model_fields_0((Sint32*)&mad_space_2p_sdk_scene_vertex_commands_10, mad_space_2p_sdk_scene_07_model_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_sdk_scene_object_07 = {
#include "assets/stg50D/mad_space_2p_sdk_scene_object_07.inc"
    mad_space_2p_sdk_scene_object_07_fields_0(&mad_space_2p_sdk_scene_07_model, NULL, &mad_space_2p_sdk_scene_object_06)
};

Sint16 mad_space_2p_sdk_scene_model_01_polygon_commands[344] = {
ASSET_mad_space_2p_sdk_scene_model_01_polygon_commands
};

CnkNormalStream39 mad_space_2p_sdk_scene_vertex_commands_11 = {
ASSET_mad_space_2p_sdk_scene_vertex_commands_11
};

NJS_CNK_MODEL mad_space_2p_sdk_scene_model_01 = {
#include "assets/stg50D/mad_space_2p_sdk_scene_model_01.inc"
    mad_space_2p_sdk_scene_model_01_fields_0((Sint32*)&mad_space_2p_sdk_scene_vertex_commands_11, mad_space_2p_sdk_scene_model_01_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCIdleBillboardNode = {
#include "assets/stg50D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_1_fields_0(&mad_space_2p_sdk_scene_model_01, NULL, &mad_space_2p_sdk_scene_object_07)
};

Sint16 mad_space_2p_sdk_scene_model_02_polygon_commands[186] = {
ASSET_mad_space_2p_sdk_scene_model_02_polygon_commands
};

CnkNormalStream23 mad_space_2p_sdk_scene_vertex_commands_12 = {
ASSET_mad_space_2p_sdk_scene_vertex_commands_12
};

NJS_CNK_MODEL mad_space_2p_sdk_scene_model_02 = {
#include "assets/stg50D/mad_space_2p_sdk_scene_model_02.inc"
    mad_space_2p_sdk_scene_model_02_fields_0((Sint32*)&mad_space_2p_sdk_scene_vertex_commands_12, mad_space_2p_sdk_scene_model_02_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCIdleAnimatedObject = {
#include "assets/stg50D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_2_fields_0(&mad_space_2p_sdk_scene_model_02, &GoalRingGCIdleBillboardNode, NULL)
};

NJS_MKEY_F mad_space_2p_sdk_scene_float_keys_01[2] = {
ASSET_mad_space_2p_sdk_scene_float_keys_01
};

NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_01[2] = {
ASSET_mad_space_2p_sdk_scene_angle_keys_01
};

NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_02[10] = {
ASSET_mad_space_2p_sdk_scene_angle_keys_02
};

NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_03[10] = {
ASSET_mad_space_2p_sdk_scene_angle_keys_03
};

NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_04[10] = {
ASSET_mad_space_2p_sdk_scene_angle_keys_04
};

NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_05[10] = {
ASSET_mad_space_2p_sdk_scene_angle_keys_05
};

NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_06[10] = {
ASSET_mad_space_2p_sdk_scene_angle_keys_06
};

NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_07[2] = {
ASSET_mad_space_2p_sdk_scene_angle_keys_07
};

NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_08[2] = {
ASSET_mad_space_2p_sdk_scene_angle_keys_08
};

NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_09[10] = {
ASSET_mad_space_2p_sdk_scene_angle_keys_09
};

NJS_MDATA2 mad_space_2p_sdk_scene_motion_tracks_01[9] = {
#include "assets/stg50D/mad_space_2p_sdk_scene_motion_tracks_01.inc"
    { mad_space_2p_sdk_scene_motion_tracks_01_fields_0(mad_space_2p_sdk_scene_float_keys_01, mad_space_2p_sdk_scene_angle_keys_01) },
    { mad_space_2p_sdk_scene_motion_tracks_01_fields_1(NULL, mad_space_2p_sdk_scene_angle_keys_02) },
    { mad_space_2p_sdk_scene_motion_tracks_01_fields_2(NULL, mad_space_2p_sdk_scene_angle_keys_03) },
    { mad_space_2p_sdk_scene_motion_tracks_01_fields_3(NULL, mad_space_2p_sdk_scene_angle_keys_04) },
    { mad_space_2p_sdk_scene_motion_tracks_01_fields_4(NULL, mad_space_2p_sdk_scene_angle_keys_05) },
    { mad_space_2p_sdk_scene_motion_tracks_01_fields_5(NULL, mad_space_2p_sdk_scene_angle_keys_06) },
    { mad_space_2p_sdk_scene_motion_tracks_01_fields_6(NULL, mad_space_2p_sdk_scene_angle_keys_07) },
    { mad_space_2p_sdk_scene_motion_tracks_01_fields_7(NULL, mad_space_2p_sdk_scene_angle_keys_08) },
    { mad_space_2p_sdk_scene_motion_tracks_01_fields_8(NULL, mad_space_2p_sdk_scene_angle_keys_09) },
};

NJS_MOTION GoalRingGCIdleMotion = {
#include "assets/stg50D/shared_sikake_05_10_14_43_44_models_motions_copy_1.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_1_fields_0(mad_space_2p_sdk_scene_motion_tracks_01)
};

char mad_space_2p_sdk_sikake_48_64_name[13] __attribute__((aligned(4))) = "sikake_48_64";

NJS_TEXNAME mad_space_2p_sdk_scene_texture_names_05[4] = {
#include "assets/stg50D/mad_space_2p_sdk_scene_texture_names_05.inc"
    { mad_space_2p_sdk_scene_texture_names_05_fields_0(mad_space_2p_sdk_sikake_43_32_name) },
    { mad_space_2p_sdk_scene_texture_names_05_fields_1(mad_space_2p_sdk_sikake_44_32_name) },
    { mad_space_2p_sdk_scene_texture_names_05_fields_2(mad_space_2p_sdk_sikake_45_64_name) },
    { mad_space_2p_sdk_scene_texture_names_05_fields_3(mad_space_2p_sdk_sikake_48_64_name) },
};

NJS_TEXLIST GoalRingGCActiveAnimatedTextureList = {
#include "assets/stg50D/shared_sikake_05_10_14_43_44_models_texture_lists_copy_5.inc"
    shared_sikake_05_10_14_43_44_models_texture_lists_copy_5_fields_0(mad_space_2p_sdk_scene_texture_names_05)
};

Sint16 mad_space_2p_sdk_scene_08_model_polygon_commands[132] = {
ASSET_mad_space_2p_sdk_scene_08_model_polygon_commands
};

CnkNormalStream16 mad_space_2p_sdk_scene_vertex_commands_13 = {
ASSET_mad_space_2p_sdk_scene_vertex_commands_13
};

NJS_CNK_MODEL mad_space_2p_sdk_scene_08_model = {
#include "assets/stg50D/mad_space_2p_sdk_scene_08_model.inc"
    mad_space_2p_sdk_scene_08_model_fields_0((Sint32*)&mad_space_2p_sdk_scene_vertex_commands_13, mad_space_2p_sdk_scene_08_model_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_sdk_scene_object_08 = {
#include "assets/stg50D/mad_space_2p_sdk_scene_object_08.inc"
    mad_space_2p_sdk_scene_object_08_fields_0(&mad_space_2p_sdk_scene_08_model, NULL, NULL)
};

Sint16 mad_space_2p_sdk_scene_09_model_polygon_commands[128] = {
ASSET_mad_space_2p_sdk_scene_09_model_polygon_commands
};

CnkNormalStream14 mad_space_2p_sdk_scene_vertex_commands_14 = {
ASSET_mad_space_2p_sdk_scene_vertex_commands_14
};

NJS_CNK_MODEL mad_space_2p_sdk_scene_09_model = {
#include "assets/stg50D/mad_space_2p_sdk_scene_09_model.inc"
    mad_space_2p_sdk_scene_09_model_fields_0((Sint32*)&mad_space_2p_sdk_scene_vertex_commands_14, mad_space_2p_sdk_scene_09_model_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_sdk_scene_object_09 = {
#include "assets/stg50D/mad_space_2p_sdk_scene_object_09.inc"
    mad_space_2p_sdk_scene_object_09_fields_0(&mad_space_2p_sdk_scene_09_model, NULL, &mad_space_2p_sdk_scene_object_08)
};

Sint16 mad_space_2p_sdk_scene_10_model_polygon_commands[134] = {
ASSET_mad_space_2p_sdk_scene_10_model_polygon_commands
};

CnkNormalStream14 mad_space_2p_sdk_scene_vertex_commands_15 = {
ASSET_mad_space_2p_sdk_scene_vertex_commands_15
};

NJS_CNK_MODEL mad_space_2p_sdk_scene_10_model = {
#include "assets/stg50D/mad_space_2p_sdk_scene_10_model.inc"
    mad_space_2p_sdk_scene_10_model_fields_0((Sint32*)&mad_space_2p_sdk_scene_vertex_commands_15, mad_space_2p_sdk_scene_10_model_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_sdk_scene_object_10 = {
#include "assets/stg50D/mad_space_2p_sdk_scene_object_10.inc"
    mad_space_2p_sdk_scene_object_10_fields_0(&mad_space_2p_sdk_scene_10_model, NULL, &mad_space_2p_sdk_scene_object_09)
};

Sint16 mad_space_2p_sdk_scene_11_model_polygon_commands[96] = {
ASSET_mad_space_2p_sdk_scene_11_model_polygon_commands
};

CnkNormalStream11 mad_space_2p_sdk_scene_vertex_commands_16 = {
ASSET_mad_space_2p_sdk_scene_vertex_commands_16
};

NJS_CNK_MODEL mad_space_2p_sdk_scene_11_model = {
#include "assets/stg50D/mad_space_2p_sdk_scene_11_model.inc"
    mad_space_2p_sdk_scene_11_model_fields_0((Sint32*)&mad_space_2p_sdk_scene_vertex_commands_16, mad_space_2p_sdk_scene_11_model_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_sdk_scene_object_11 = {
#include "assets/stg50D/mad_space_2p_sdk_scene_object_11.inc"
    mad_space_2p_sdk_scene_object_11_fields_0(&mad_space_2p_sdk_scene_11_model, NULL, &mad_space_2p_sdk_scene_object_10)
};

Sint16 mad_space_2p_sdk_scene_12_model_polygon_commands[132] = {
ASSET_mad_space_2p_sdk_scene_12_model_polygon_commands
};

CnkNormalStream16 mad_space_2p_sdk_scene_vertex_commands_17 = {
ASSET_mad_space_2p_sdk_scene_vertex_commands_17
};

NJS_CNK_MODEL mad_space_2p_sdk_scene_12_model = {
#include "assets/stg50D/mad_space_2p_sdk_scene_12_model.inc"
    mad_space_2p_sdk_scene_12_model_fields_0((Sint32*)&mad_space_2p_sdk_scene_vertex_commands_17, mad_space_2p_sdk_scene_12_model_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_sdk_scene_object_12 = {
#include "assets/stg50D/mad_space_2p_sdk_scene_object_12.inc"
    mad_space_2p_sdk_scene_object_12_fields_0(&mad_space_2p_sdk_scene_12_model, NULL, &mad_space_2p_sdk_scene_object_11)
};

Sint16 mad_space_2p_sdk_scene_13_model_polygon_commands[26] = {
ASSET_mad_space_2p_sdk_scene_13_model_polygon_commands
};

CnkNormalStream4 mad_space_2p_sdk_scene_vertex_commands_18 = {
ASSET_mad_space_2p_sdk_scene_vertex_commands_18
};

NJS_CNK_MODEL mad_space_2p_sdk_scene_13_model = {
#include "assets/stg50D/mad_space_2p_sdk_scene_13_model.inc"
    mad_space_2p_sdk_scene_13_model_fields_0((Sint32*)&mad_space_2p_sdk_scene_vertex_commands_18, mad_space_2p_sdk_scene_13_model_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_sdk_scene_object_13 = {
#include "assets/stg50D/mad_space_2p_sdk_scene_object_13.inc"
    mad_space_2p_sdk_scene_object_13_fields_0(&mad_space_2p_sdk_scene_13_model, NULL, &mad_space_2p_sdk_scene_object_12)
};

Sint16 mad_space_2p_sdk_scene_14_model_polygon_commands[26] = {
ASSET_mad_space_2p_sdk_scene_14_model_polygon_commands
};

CnkNormalStream4 mad_space_2p_sdk_scene_vertex_commands_19 = {
ASSET_mad_space_2p_sdk_scene_vertex_commands_19
};

NJS_CNK_MODEL mad_space_2p_sdk_scene_14_model = {
#include "assets/stg50D/mad_space_2p_sdk_scene_14_model.inc"
    mad_space_2p_sdk_scene_14_model_fields_0((Sint32*)&mad_space_2p_sdk_scene_vertex_commands_19, mad_space_2p_sdk_scene_14_model_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_sdk_scene_object_14 = {
#include "assets/stg50D/mad_space_2p_sdk_scene_object_14.inc"
    mad_space_2p_sdk_scene_object_14_fields_0(&mad_space_2p_sdk_scene_14_model, NULL, &mad_space_2p_sdk_scene_object_13)
};

Sint16 mad_space_2p_sdk_scene_model_03_polygon_commands[344] = {
ASSET_mad_space_2p_sdk_scene_model_03_polygon_commands
};

CnkNormalStream39 mad_space_2p_sdk_scene_vertex_commands_20 = {
ASSET_mad_space_2p_sdk_scene_vertex_commands_20
};

NJS_CNK_MODEL mad_space_2p_sdk_scene_model_03 = {
#include "assets/stg50D/mad_space_2p_sdk_scene_model_03.inc"
    mad_space_2p_sdk_scene_model_03_fields_0((Sint32*)&mad_space_2p_sdk_scene_vertex_commands_20, mad_space_2p_sdk_scene_model_03_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCActiveBillboardNode = {
#include "assets/stg50D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_3_fields_0(&mad_space_2p_sdk_scene_model_03, NULL, &mad_space_2p_sdk_scene_object_14)
};

Sint16 mad_space_2p_sdk_scene_model_04_polygon_commands[186] = {
ASSET_mad_space_2p_sdk_scene_model_04_polygon_commands
};

CnkNormalStream23 mad_space_2p_sdk_scene_vertex_commands_21 = {
ASSET_mad_space_2p_sdk_scene_vertex_commands_21
};

NJS_CNK_MODEL mad_space_2p_sdk_scene_model_04 = {
#include "assets/stg50D/mad_space_2p_sdk_scene_model_04.inc"
    mad_space_2p_sdk_scene_model_04_fields_0((Sint32*)&mad_space_2p_sdk_scene_vertex_commands_21, mad_space_2p_sdk_scene_model_04_polygon_commands)
};

NJS_CNK_OBJECT GoalRingGCActiveAnimatedObject = {
#include "assets/stg50D/shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4.inc"
    shared_sikake_05_10_14_43_44_models_chunk_objects_copy_4_fields_0(&mad_space_2p_sdk_scene_model_04, &GoalRingGCActiveBillboardNode, NULL)
};

NJS_MKEY_F mad_space_2p_sdk_scene_float_keys_02[20] = {
ASSET_mad_space_2p_sdk_scene_float_keys_02
};

NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_10[2] = {
ASSET_mad_space_2p_sdk_scene_angle_keys_10
};

NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_11[20] = {
ASSET_mad_space_2p_sdk_scene_angle_keys_11
};

NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_12[20] = {
ASSET_mad_space_2p_sdk_scene_angle_keys_12
};

NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_13[20] = {
ASSET_mad_space_2p_sdk_scene_angle_keys_13
};

NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_14[20] = {
ASSET_mad_space_2p_sdk_scene_angle_keys_14
};

NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_15[20] = {
ASSET_mad_space_2p_sdk_scene_angle_keys_15
};

NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_16[20] = {
ASSET_mad_space_2p_sdk_scene_angle_keys_16
};

NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_17[20] = {
ASSET_mad_space_2p_sdk_scene_angle_keys_17
};

NJS_MKEY_A mad_space_2p_sdk_scene_angle_keys_18[20] = {
ASSET_mad_space_2p_sdk_scene_angle_keys_18
};

NJS_MDATA2 mad_space_2p_sdk_scene_motion_tracks_02[9] = {
#include "assets/stg50D/mad_space_2p_sdk_scene_motion_tracks_02.inc"
    { mad_space_2p_sdk_scene_motion_tracks_02_fields_0(mad_space_2p_sdk_scene_float_keys_02, mad_space_2p_sdk_scene_angle_keys_10) },
    { mad_space_2p_sdk_scene_motion_tracks_02_fields_1(NULL, mad_space_2p_sdk_scene_angle_keys_11) },
    { mad_space_2p_sdk_scene_motion_tracks_02_fields_2(NULL, mad_space_2p_sdk_scene_angle_keys_12) },
    { mad_space_2p_sdk_scene_motion_tracks_02_fields_3(NULL, mad_space_2p_sdk_scene_angle_keys_13) },
    { mad_space_2p_sdk_scene_motion_tracks_02_fields_4(NULL, mad_space_2p_sdk_scene_angle_keys_14) },
    { mad_space_2p_sdk_scene_motion_tracks_02_fields_5(NULL, mad_space_2p_sdk_scene_angle_keys_15) },
    { mad_space_2p_sdk_scene_motion_tracks_02_fields_6(NULL, mad_space_2p_sdk_scene_angle_keys_16) },
    { mad_space_2p_sdk_scene_motion_tracks_02_fields_7(NULL, mad_space_2p_sdk_scene_angle_keys_17) },
    { mad_space_2p_sdk_scene_motion_tracks_02_fields_8(NULL, mad_space_2p_sdk_scene_angle_keys_18) },
};

NJS_MOTION GoalRingGCActiveMotion = {
#include "assets/stg50D/shared_sikake_05_10_14_43_44_models_motions_copy_2.inc"
    shared_sikake_05_10_14_43_44_models_motions_copy_2_fields_0(mad_space_2p_sdk_scene_motion_tracks_02)
};

extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *mad_space_2p_sdk_scene_texture_list_table[7] = {
#include "assets/stg50D/mad_space_2p_sdk_scene_texture_list_table.inc"
    mad_space_2p_sdk_scene_texture_list_table_fields_0(&GoalRingGCBaseTextureList, &GoalRingGCStandardMissionIndicatorTextureList, &GoalRingGCAlternateMissionIndicatorTextureList, &GoalRingGCIdleAnimatedTextureList, &GoalRingGCActiveAnimatedTextureList, &RingGroupTextures),
};

#include "src/OBJECT/shared/assets/death_chamber_2p/death_chamber_2p_goal_ring_parameters.inc"

#include "src/OBJECT/shared/assets/terrain/placement/hint_box_models.inc"

NJS_TEXLIST *mad_space_2p_hint_box_models_texture_list_table[3] = {
#include "assets/stg50D/mad_space_2p_hint_box_models_texture_list_table.inc"
    mad_space_2p_hint_box_models_texture_list_table_fields_0(&hintBoxBaseTextures, &hintBoxOverlayTextures),
};


#include "assets/stg52D/hint_box_collision.inc"



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO hintBoxCollisionShapes[1] = {
ASSET_hintBoxCollisionShapes
};


#include "assets/stg22D/hint_box_fallback_message.inc"

#include "OBJECT/chunk_geometry.h"

Sint32 hintBoxMessageCount =
ASSET_hintBoxMessageCount
;

char hintBoxFallbackMessage[52] =
    "\x82\xde\x82\xd3\x82\xd3\x82\xa3\x81\x69\x89\xf0"
    "\x90\xe0\x81\x46\x08\x38\x30\x66\x66\x66\x66\x83"
    "\x65\x83\x4c\x83\x58\x83\x67\x08\x72\x82\xaa\x82"
    "\xc8\x82\xa2\x82\xb6\x82\xa5\x81\x6a";

char mad_space_2p_hint_box_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";
