#include "assets/stg22D/collectible_models.inc"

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
extern char crazy_gadget_sikake_09_32_label_2[13];
extern NJS_TEXNAME crazy_gadget_collectible_models_texture_list_1_names[1];
extern NJS_TEXLIST crazy_gadget_collectible_models_texture_list_1;
extern NJS_TEXNAME crazy_gadget_collectible_models_texture_list_2_names[1];
extern NJS_TEXLIST crazy_gadget_collectible_models_texture_list_2;

char crazy_gadget_sikake_09_32_label_2[13] __attribute__((aligned(4))) = "sikake_09_32";

NJS_TEXNAME crazy_gadget_collectible_models_texture_list_1_names[1] = {
#include "assets/stg22D/crazy_gadget_collectible_models_texture_list_1_names.inc"
    { crazy_gadget_collectible_models_texture_list_1_names_fields_0(crazy_gadget_sikake_09_32_label_2) },
};

NJS_TEXLIST crazy_gadget_collectible_models_texture_list_1 = {
#include "assets/stg22D/crazy_gadget_collectible_models_texture_list_1.inc"
    crazy_gadget_collectible_models_texture_list_1_fields_0(crazy_gadget_collectible_models_texture_list_1_names)
};

NJS_TEXNAME crazy_gadget_collectible_models_texture_list_2_names[1] = {
#include "assets/stg22D/crazy_gadget_collectible_models_texture_list_2_names.inc"
    { crazy_gadget_collectible_models_texture_list_2_names_fields_0(crazy_gadget_sikake_09_32_label_2) },
};

NJS_TEXLIST crazy_gadget_collectible_models_texture_list_2 = {
#include "assets/stg22D/crazy_gadget_collectible_models_texture_list_2.inc"
    crazy_gadget_collectible_models_texture_list_2_fields_0(crazy_gadget_collectible_models_texture_list_2_names)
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
extern NJS_TEXNAME crazy_gadget_collectible_models_texture_list_3_names[1];
extern NJS_TEXLIST crazy_gadget_collectible_models_texture_list_3;
extern Sint16 crazy_gadget_collectible_models_signed_halfwords[168];
extern CnkNormalStream44 crazy_gadget_collectible_models_vertex_list_1;
extern NJS_CNK_MODEL emerald_chunk_model;
extern Sint16 crazy_gadget_collectible_models_chunk_model_1_polygon_list[36];
extern CnkDiffuseStream18 crazy_gadget_collectible_models_vertex_list_2;
extern NJS_CNK_MODEL crazy_gadget_collectible_models_chunk_model_1;
extern Sint16 crazy_gadget_collectible_models_chunk_model_2_polygon_list[40];
extern CnkDiffuseStream21 crazy_gadget_collectible_models_vertex_list_3;
extern NJS_CNK_MODEL crazy_gadget_collectible_models_chunk_model_2;
extern Sint16 crazy_gadget_collectible_models_chunk_model_3_polygon_list[36];
extern CnkDiffuseStream17 crazy_gadget_collectible_models_vertex_list_4;
extern NJS_CNK_MODEL crazy_gadget_collectible_models_chunk_model_3;

NJS_TEXNAME crazy_gadget_collectible_models_texture_list_3_names[1] = {
#include "assets/stg22D/crazy_gadget_collectible_models_texture_list_3_names.inc"
    { crazy_gadget_collectible_models_texture_list_3_names_fields_0(crazy_gadget_sikake_09_32_label_2) },
};

NJS_TEXLIST crazy_gadget_collectible_models_texture_list_3 = {
#include "assets/stg22D/crazy_gadget_collectible_models_texture_list_3.inc"
    crazy_gadget_collectible_models_texture_list_3_fields_0(crazy_gadget_collectible_models_texture_list_3_names)
};

Sint16 crazy_gadget_collectible_models_signed_halfwords[168] = {
ASSET_crazy_gadget_collectible_models_signed_halfwords
};

CnkNormalStream44 crazy_gadget_collectible_models_vertex_list_1 = {
ASSET_crazy_gadget_collectible_models_vertex_list_1
};

NJS_CNK_MODEL emerald_chunk_model = {
#include "assets/stg22D/emerald_chunk_model.inc"
    emerald_chunk_model_fields_0((Sint32*)&crazy_gadget_collectible_models_vertex_list_1, crazy_gadget_collectible_models_signed_halfwords)
};

Sint16 crazy_gadget_collectible_models_chunk_model_1_polygon_list[36] = {
ASSET_crazy_gadget_collectible_models_chunk_model_1_polygon_list
};

CnkDiffuseStream18 crazy_gadget_collectible_models_vertex_list_2 = {
ASSET_crazy_gadget_collectible_models_vertex_list_2
};

NJS_CNK_MODEL crazy_gadget_collectible_models_chunk_model_1 = {
#include "assets/stg22D/crazy_gadget_collectible_models_chunk_model_1.inc"
    crazy_gadget_collectible_models_chunk_model_1_fields_0((Sint32*)&crazy_gadget_collectible_models_vertex_list_2, crazy_gadget_collectible_models_chunk_model_1_polygon_list)
};

Sint16 crazy_gadget_collectible_models_chunk_model_2_polygon_list[40] = {
ASSET_crazy_gadget_collectible_models_chunk_model_2_polygon_list
};

CnkDiffuseStream21 crazy_gadget_collectible_models_vertex_list_3 = {
ASSET_crazy_gadget_collectible_models_vertex_list_3
};

NJS_CNK_MODEL crazy_gadget_collectible_models_chunk_model_2 = {
#include "assets/stg22D/crazy_gadget_collectible_models_chunk_model_2.inc"
    crazy_gadget_collectible_models_chunk_model_2_fields_0((Sint32*)&crazy_gadget_collectible_models_vertex_list_3, crazy_gadget_collectible_models_chunk_model_2_polygon_list)
};

Sint16 crazy_gadget_collectible_models_chunk_model_3_polygon_list[36] = {
ASSET_crazy_gadget_collectible_models_chunk_model_3_polygon_list
};

CnkDiffuseStream17 crazy_gadget_collectible_models_vertex_list_4 = {
ASSET_crazy_gadget_collectible_models_vertex_list_4
};

NJS_CNK_MODEL crazy_gadget_collectible_models_chunk_model_3 = {
#include "assets/stg22D/crazy_gadget_collectible_models_chunk_model_3.inc"
    crazy_gadget_collectible_models_chunk_model_3_fields_0((Sint32*)&crazy_gadget_collectible_models_vertex_list_4, crazy_gadget_collectible_models_chunk_model_3_polygon_list)
};

extern NJS_TEXLIST crazy_gadget_collectible_models_texture_list_1;
extern NJS_TEXLIST crazy_gadget_collectible_models_texture_list_2;
extern NJS_TEXLIST crazy_gadget_collectible_models_texture_list_3;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST crazy_gadget_stage_texture_lists_8;

NJS_TEXLIST *crazy_gadget_collectible_models_texture_lists[6] = {
#include "assets/stg22D/crazy_gadget_collectible_models_texture_lists.inc"
    crazy_gadget_collectible_models_texture_lists_fields_0(&crazy_gadget_collectible_models_texture_list_1, &crazy_gadget_collectible_models_texture_list_2, &crazy_gadget_collectible_models_texture_list_3, &RingGroupTextures, &crazy_gadget_stage_texture_lists_8),
};

s32 emerald_path_count =
ASSET_emerald_path_count
;

#include "assets/stg22D/collectible_models_collision.inc"

#include "samt/sonic/task/taskexec.h"

typedef struct {
    s32 flags;
    NJS_CNK_MODEL *models[3];
    u32 overlayEnabled[3];
    NJS_TEXLIST *textures[3];
    s32 angularVelocity;
    f32 bobAmplitude;
    s32 bobSpeed;
} GC_EMERALD_STYLE;
size_assert(GC_EMERALD_STYLE, 52);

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

extern NJS_CNK_MODEL emerald_chunk_model;
extern NJS_TEXLIST crazy_gadget_collectible_models_texture_list_1;
extern NJS_TEXLIST aquatic_mine_shared_sikake_09_chunk_models_texture_lists_2;
extern NJS_TEXLIST aquatic_mine_shared_sikake_09_chunk_models_texture_lists_3;
extern NJS_TEXLIST aquatic_mine_shared_sikake_09_chunk_models_texture_lists_1;
extern NJS_TEXLIST crazy_gadget_collectible_models_texture_list_2;
extern NJS_TEXLIST aquatic_mine_shared_sikake_09_chunk_models_texture_lists_3;
extern NJS_TEXLIST aquatic_mine_shared_sikake_09_chunk_models_texture_lists_1;
extern NJS_TEXLIST aquatic_mine_shared_sikake_09_chunk_models_texture_lists_2;
extern NJS_TEXLIST crazy_gadget_collectible_models_texture_list_3;

GC_EMERALD_STYLE EmeraldStyle = {
#include "assets/stg22D/EmeraldStyle.inc"
    EmeraldStyle_fields_0(&emerald_chunk_model, &emerald_chunk_model, &emerald_chunk_model, &crazy_gadget_collectible_models_texture_list_1, &crazy_gadget_collectible_models_texture_list_2, &crazy_gadget_collectible_models_texture_list_3)
};

char crazy_gadget_b_normal_text[9] __attribute__((aligned(4))) = "B NORMAL";
char crazy_gadget_c_normal_text[9] __attribute__((aligned(4))) = "C NORMAL";
char crazy_gadget_b_hidden_text[9] __attribute__((aligned(4))) = "B HIDDEN";
char crazy_gadget_c_hidden_text[9] __attribute__((aligned(4))) = "C HIDDEN";
char crazy_gadget_a_undergnd_text[11] __attribute__((aligned(4))) = "A UNDERGND";
char crazy_gadget_b_undergnd_text[11] __attribute__((aligned(4))) = "B UNDERGND";
char crazy_gadget_a_2_p_undgnd_text[12] __attribute__((aligned(4))) = "A 2P UNDGND";
char crazy_gadget_a_pathmove_text[11] __attribute__((aligned(4))) = "A PATHMOVE";
char crazy_gadget_a_1_p_te_ch_text[10] __attribute__((aligned(4))) = "A 1P TeCH";
char crazy_gadget_final_text[8] __attribute__((aligned(4))) = "? FINAL";
char crazy_gadget_inenemy_text[10] __attribute__((aligned(4))) = "? INENEMY";

extern void CollectibleInitializeCollision(task*);
extern void CollectiblePreviewDisp(task*);
extern void CollectibleExecute(task*);
extern void CollectiblePickupDisp(task*);
extern void CollectibleClearPickupWork(task*);
extern void CollectiblePackedInit(task*);
extern void CollectiblePackedDebugDisp(task*);
extern void CollectiblePackedExec(task*);
extern void CollectiblePackedDisp(task*);
extern void CollectibleClearPackedWork(task*);
extern void CollectiblePathInitialize(task*);
extern void CollectiblePathDebugDisplay(task*);
extern void CollectibleClearPathPlacementWork(task*);
extern void CollectiblePathExecute(task*);
extern void CollectiblePathDisp(task*);
extern void CollectiblePathDestroy(task*);
extern void EmeraldPickupDrawVariant(task*);
extern void EmeraldPickupInitialize(task*);
extern void EmeraldPickupCollect(task*);
extern void EmeraldPickupDraw(task*);
extern void EmeraldPickupDestroy(task*);

GC_EMERALD_RECORD emerald_resource_descriptor[11] = {
    { 0, crazy_gadget_b_normal_text, CollectibleInitializeCollision, CollectiblePreviewDisp, 0u, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 1, crazy_gadget_c_normal_text, CollectibleInitializeCollision, CollectiblePreviewDisp, 0u, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 2, crazy_gadget_b_hidden_text, CollectibleInitializeCollision, CollectiblePreviewDisp, 0u, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 3, crazy_gadget_c_hidden_text, CollectibleInitializeCollision, CollectiblePreviewDisp, 0u, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 2 },
    { 4, crazy_gadget_a_undergnd_text, CollectibleInitializeCollision, CollectiblePreviewDisp, 0u, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 5, crazy_gadget_b_undergnd_text, CollectibleInitializeCollision, CollectiblePreviewDisp, 0u, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 0 },
    { 6, crazy_gadget_a_2_p_undgnd_text, CollectiblePackedInit, CollectiblePackedDebugDisp, 0u, CollectiblePackedExec, CollectiblePackedDisp, CollectibleClearPackedWork, 1 },
    { 7, crazy_gadget_a_pathmove_text, CollectiblePathInitialize, CollectiblePathDebugDisplay, (u32)CollectibleClearPathPlacementWork, CollectiblePathExecute, CollectiblePathDisp, CollectiblePathDestroy, 1 },
    { 8, crazy_gadget_a_1_p_te_ch_text, CollectibleInitializeCollision, CollectiblePreviewDisp, 0u, CollectibleExecute, CollectiblePickupDisp, CollectibleClearPickupWork, 1 },
    { 9, crazy_gadget_final_text, CollectibleInitializeCollision, CollectiblePreviewDisp, 0u, CollectibleExecute, EmeraldPickupDrawVariant, CollectibleClearPickupWork, 1 },
    { 10, crazy_gadget_inenemy_text, EmeraldPickupInitialize, CollectiblePreviewDisp, 0u, EmeraldPickupCollect, EmeraldPickupDraw, EmeraldPickupDestroy, 1 },
};

extern NJS_CNK_MODEL crazy_gadget_collectible_models_chunk_model_1;
extern NJS_CNK_MODEL crazy_gadget_collectible_models_chunk_model_2;
extern NJS_CNK_MODEL crazy_gadget_collectible_models_chunk_model_3;
u32 emerald_unsigned_word =
ASSET_emerald_unsigned_word
;
s32 emerald_signed_word_02 =
ASSET_emerald_signed_word_02
;
NJS_CNK_MODEL *emerald_chunk_model_pointers[3] = { &crazy_gadget_collectible_models_chunk_model_1, &crazy_gadget_collectible_models_chunk_model_2, &crazy_gadget_collectible_models_chunk_model_3 };

CCL_INFO EmeraldPickupCollision[1] = {
ASSET_EmeraldPickupCollision
};

NJS_POINT3 emerald_points = {
ASSET_emerald_points
};

#include "assets/stg22D/f006_names_and_collision.inc"


char emerald_characters_01[11] __attribute__((aligned(4))) = "<- ANGLE Y";
char emerald_characters_02[11] __attribute__((aligned(4))) = "<- ANGLE Z";

char emerald_characters_03[8] __attribute__((aligned(4))) = "<- SCLX";
char emerald_characters_04[8] __attribute__((aligned(4))) = "<- SCLZ";

CCL_INFO emerald_collision_shapes[1] = {
ASSET_emerald_collision_shapes
};

char emerald_characters_05[15] __attribute__((aligned(4))) = "<- PATHID[   ]";
char emerald_characters_06[16] __attribute__((aligned(4))) = "<- MOVE SPD(+1)";
char emerald_cen_5_3f_5_3f_5_3f_name[24] __attribute__((aligned(4))) = "CEN:(%5.3f,%5.3f,%5.3f)";
