#include "assets/stg44D/mad_space_scene_characters.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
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
#include <OBJECT/chunk_geometry.h>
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
extern char mad_space_sikake_09_32_texture_name[13];
extern NJS_TEXNAME mad_space_scene_21_texture_names[1];
extern NJS_TEXLIST mad_space_scene_texture_list_21;
extern NJS_TEXNAME mad_space_scene_22_texture_names[1];
extern NJS_TEXLIST mad_space_scene_texture_list_22;

char mad_space_sikake_09_32_texture_name[13] __attribute__((aligned(4))) = "sikake_09_32";

NJS_TEXNAME mad_space_scene_21_texture_names[1] = {
#include "assets/stg44D/mad_space_scene_21_texture_names.inc"
    { mad_space_scene_21_texture_names_fields_0(mad_space_sikake_09_32_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_21 = {
#include "assets/stg44D/mad_space_scene_texture_list_21.inc"
    mad_space_scene_texture_list_21_fields_0(mad_space_scene_21_texture_names)
};

NJS_TEXNAME mad_space_scene_22_texture_names[1] = {
#include "assets/stg44D/mad_space_scene_22_texture_names.inc"
    { mad_space_scene_22_texture_names_fields_0(mad_space_sikake_09_32_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_22 = {
#include "assets/stg44D/mad_space_scene_texture_list_22.inc"
    mad_space_scene_texture_list_22_fields_0(mad_space_scene_22_texture_names)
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
extern NJS_TEXNAME mad_space_scene_23_texture_names[1];
extern NJS_TEXLIST mad_space_scene_texture_list_23;
extern Sint16 mad_space_scene_model_13_polygons[168];
extern CnkNormalStream44 mad_space_scene_34_vertices;
extern NJS_CNK_MODEL mad_space_scene_model_13;
extern Sint16 mad_space_scene_model_14_polygons[36];
extern CnkDiffuseStream18 mad_space_scene_35_vertices;
extern NJS_CNK_MODEL mad_space_scene_model_14;
extern Sint16 mad_space_scene_model_15_polygons[40];
extern CnkDiffuseStream21 mad_space_scene_36_vertices;
extern NJS_CNK_MODEL mad_space_scene_model_15;
extern Sint16 mad_space_scene_model_16_polygons[36];
extern CnkDiffuseStream17 mad_space_scene_37_vertices;
extern NJS_CNK_MODEL mad_space_scene_model_16;

NJS_TEXNAME mad_space_scene_23_texture_names[1] = {
#include "assets/stg44D/mad_space_scene_23_texture_names.inc"
    { mad_space_scene_23_texture_names_fields_0(mad_space_sikake_09_32_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_23 = {
#include "assets/stg44D/mad_space_scene_texture_list_23.inc"
    mad_space_scene_texture_list_23_fields_0(mad_space_scene_23_texture_names)
};

Sint16 mad_space_scene_model_13_polygons[168] = {
ASSET_mad_space_scene_model_13_polygons
};

CnkNormalStream44 mad_space_scene_34_vertices = {
ASSET_mad_space_scene_34_vertices
};

NJS_CNK_MODEL mad_space_scene_model_13 = {
#include "assets/stg44D/mad_space_scene_model_13.inc"
    mad_space_scene_model_13_fields_0((Sint32*)&mad_space_scene_34_vertices, mad_space_scene_model_13_polygons)
};

Sint16 mad_space_scene_model_14_polygons[36] = {
ASSET_mad_space_scene_model_14_polygons
};

CnkDiffuseStream18 mad_space_scene_35_vertices = {
ASSET_mad_space_scene_35_vertices
};

NJS_CNK_MODEL mad_space_scene_model_14 = {
#include "assets/stg44D/mad_space_scene_model_14.inc"
    mad_space_scene_model_14_fields_0((Sint32*)&mad_space_scene_35_vertices, mad_space_scene_model_14_polygons)
};

Sint16 mad_space_scene_model_15_polygons[40] = {
ASSET_mad_space_scene_model_15_polygons
};

CnkDiffuseStream21 mad_space_scene_36_vertices = {
ASSET_mad_space_scene_36_vertices
};

NJS_CNK_MODEL mad_space_scene_model_15 = {
#include "assets/stg44D/mad_space_scene_model_15.inc"
    mad_space_scene_model_15_fields_0((Sint32*)&mad_space_scene_36_vertices, mad_space_scene_model_15_polygons)
};

Sint16 mad_space_scene_model_16_polygons[36] = {
ASSET_mad_space_scene_model_16_polygons
};

CnkDiffuseStream17 mad_space_scene_37_vertices = {
ASSET_mad_space_scene_37_vertices
};

NJS_CNK_MODEL mad_space_scene_model_16 = {
#include "assets/stg44D/mad_space_scene_model_16.inc"
    mad_space_scene_model_16_fields_0((Sint32*)&mad_space_scene_37_vertices, mad_space_scene_model_16_polygons)
};

#include "samt/ninja/njtexture.h"
#include "samt/ninja/njcommon.h"
#include <stddef.h>
#include "samt/ninja/njdraw.h"
#include "samt/sonic/task.h"
#include "samt/sonic/player.h"
#include "samt/sonic/c_colli.h"
#include "samt/ninja/njmatrix.h"

#include <common/emerald_types.h>


size_assert(EmeraldBehaviorDefinition, 36);

extern NJS_TEXLIST stageSparkParticleTextureList;
extern NJS_TEXLIST RingGroupTextures;
extern void CollectiblePreviewDisp(task *);
extern void CollectibleInitializeCollision(task *);
extern void EmeraldPickupClearWork(task *);
extern void CollectibleExecute(task *);
extern void QueueEmeraldPickupDraw(task *);
extern void DrawBuriedEmeraldRegion(task *);
extern void CollectiblePackedInit(task *);
extern void BuriedEmeraldDest(task *);
extern void CollectiblePackedExec(task *);
extern void BuriedEmeraldDisp(task *);
extern void CollectiblePathDebugDisplay(task *);
extern void ResetEmeraldPathWork(task *);
extern void CollectiblePathInitialize(task *);
extern void CollectiblePathDestroy(task *);
extern void CollectiblePathExecute(task *);
extern void QueueEmeraldPathPickupDraw(task *);
extern void EmeraldPickupInitialize(task *);
extern void EmeraldPickupCollect(task *);
extern void EmeraldPickupDraw(task *);
extern void EmeraldPickupDestroy(task *);
extern void EmeraldPickupDrawVariant(task *);
extern char stg44_b_normal_name[9];
extern char stg44_c_normal_name[9];
extern char stg44_b_hidden_name[9];
extern char stg44_c_hidden_name[9];
extern char stg44_a_undergnd_name[11];
extern char stg44_b_undergnd_name[11];
extern char stg44_a_2_p_undgnd_name[12];
extern char stg44_a_pathmove_name[11];
extern char stg44_a_1_p_te_ch_name[10];
extern char mad_space_scene_characters_11[8];
extern char mad_space_scene_characters_12[10];

NJS_TEXLIST *mad_space_scene_texture_list_table_14[6] = {
#include "assets/stg44D/mad_space_scene_texture_list_table_14.inc"
    mad_space_scene_texture_list_table_14_fields_0(&mad_space_scene_texture_list_21, &mad_space_scene_texture_list_22, &mad_space_scene_texture_list_23, &RingGroupTextures, &stageSparkParticleTextureList),
};

s32 mad_space_emerald_path_count =
ASSET_lbl_44_data_695CC
;

EmeraldRenderStyle EmeraldStyle = {
#include "assets/stg44D/EmeraldStyle.inc"
    EmeraldStyle_fields_0(&mad_space_scene_model_13, &mad_space_scene_model_13, &mad_space_scene_model_13, &mad_space_scene_texture_list_21, &mad_space_scene_texture_list_22, &mad_space_scene_texture_list_23)
};

char stg44_b_normal_name[9] __attribute__((aligned(4))) = "B NORMAL";

char stg44_c_normal_name[9] __attribute__((aligned(4))) = "C NORMAL";

char stg44_b_hidden_name[9] __attribute__((aligned(4))) = "B HIDDEN";

char stg44_c_hidden_name[9] __attribute__((aligned(4))) = "C HIDDEN";

char stg44_a_undergnd_name[11] __attribute__((aligned(4))) = "A UNDERGND";

char stg44_b_undergnd_name[11] __attribute__((aligned(4))) = "B UNDERGND";

char stg44_a_2_p_undgnd_name[12] __attribute__((aligned(4))) = "A 2P UNDGND";

char stg44_a_pathmove_name[11] __attribute__((aligned(4))) = "A PATHMOVE";

char stg44_a_1_p_te_ch_name[10] __attribute__((aligned(4))) = "A 1P TeCH";

char mad_space_scene_characters_11[8] __attribute__((aligned(4))) = "? FINAL";

char mad_space_scene_characters_12[10] __attribute__((aligned(4))) = "? INENEMY";

EmeraldBehaviorDefinition mad_space_scene_gc_emerald_record_values[11] = {
    { 0, stg44_b_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, 0, CollectibleExecute, QueueEmeraldPickupDraw, EmeraldPickupClearWork, 0 },
    { 1, stg44_c_normal_name, CollectibleInitializeCollision, CollectiblePreviewDisp, 0, CollectibleExecute, QueueEmeraldPickupDraw, EmeraldPickupClearWork, 2 },
    { 2, stg44_b_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, 0, CollectibleExecute, QueueEmeraldPickupDraw, EmeraldPickupClearWork, 0 },
    { 3, stg44_c_hidden_name, CollectibleInitializeCollision, CollectiblePreviewDisp, 0, CollectibleExecute, QueueEmeraldPickupDraw, EmeraldPickupClearWork, 2 },
    { 4, stg44_a_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, 0, CollectibleExecute, QueueEmeraldPickupDraw, EmeraldPickupClearWork, 1 },
    { 5, stg44_b_undergnd_name, CollectibleInitializeCollision, CollectiblePreviewDisp, 0, CollectibleExecute, QueueEmeraldPickupDraw, EmeraldPickupClearWork, 0 },
    { 6, stg44_a_2_p_undgnd_name, CollectiblePackedInit, DrawBuriedEmeraldRegion, 0, CollectiblePackedExec, BuriedEmeraldDisp, BuriedEmeraldDest, 1 },
    { 7, stg44_a_pathmove_name, CollectiblePathInitialize, CollectiblePathDebugDisplay, ResetEmeraldPathWork, CollectiblePathExecute, QueueEmeraldPathPickupDraw, CollectiblePathDestroy, 1 },
    { 8, stg44_a_1_p_te_ch_name, CollectibleInitializeCollision, CollectiblePreviewDisp, 0, CollectibleExecute, QueueEmeraldPickupDraw, EmeraldPickupClearWork, 1 },
    { 9, mad_space_scene_characters_11, CollectibleInitializeCollision, CollectiblePreviewDisp, 0, CollectibleExecute, EmeraldPickupDrawVariant, EmeraldPickupClearWork, 1 },
    { 10, mad_space_scene_characters_12, EmeraldPickupInitialize, CollectiblePreviewDisp, 0, EmeraldPickupCollect, EmeraldPickupDraw, EmeraldPickupDestroy, 1 },
};

u32 mad_space_emerald_pulse_period =
ASSET_mad_space_scene_character_data_unsigned_words
;

s32 mad_space_emerald_pulse_rise_frames =
ASSET_lbl_44_data_69814
;

NJS_CNK_MODEL *mad_space_scene_model_table[3] = {&mad_space_scene_model_14,&mad_space_scene_model_15,&mad_space_scene_model_16};

char mad_space_objectemerald_name[14] __attribute__((aligned(4))) = "ObjectEmerald";

char mad_space_emeraldgetsign_name[15] __attribute__((aligned(4))) = "EmeraldGetSign";

f32 mad_space_emerald_spark_velocity_range =
ASSET_lbl_44_data_69844
;

f32 mad_space_emerald_spark_size =
ASSET_lbl_44_data_69848
;

CCL_INFO EmeraldPickupCollision[1] = {
ASSET_EmeraldPickupCollision
};

NJS_POINT3 mad_space_scene_characters_pointers = { 0.0f, 0.0f, 0.0f };

char mad_space_scene_characters_13[11] __attribute__((aligned(4))) = "<- ANGLE Y";

char mad_space_scene_characters_14[11] __attribute__((aligned(4))) = "<- ANGLE Z";

char mad_space_scene_characters_15[8] __attribute__((aligned(4))) = "<- SCLX";

char mad_space_scene_characters_16[8] __attribute__((aligned(4))) = "<- SCLZ";
