#include "assets/stg16D/item_monitor_models.inc"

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
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;


#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
extern char TextureNameItemp10ring[13];
extern char wild_canyon_sikake_01_128_label_2[14];
extern char TextureNameSikake0464[13];
extern Sint16 wild_canyon_item_monitor_models_signed_halfwords[60];
extern CnkNormalStream24 wild_canyon_item_monitor_models_vertex_list_1;
extern NJS_CNK_MODEL ProximityRewardModel;
extern Sint16 wild_canyon_item_monitor_models_chunk_model_polygon_list[60];
extern CnkNormalStream24 wild_canyon_item_monitor_models_vertex_list_2;
extern NJS_CNK_MODEL wild_canyon_item_monitor_models_chunk_model;
extern NJS_TEXNAME wild_canyon_item_monitor_models_texture_names_1[3];
extern NJS_TEXLIST ProximityRewardTextures;
extern NJS_POINT3 wild_canyon_item_monitor_models_points_1[14];
extern NJS_VECTOR wild_canyon_item_monitor_models_vectors_1[14];
extern NJS_TEX wild_canyon_item_monitor_models_textures_1[50];
extern GJS_ARRAY wild_canyon_item_monitor_models_vertex_arrays_1[4];
extern GJS_MATERIAL wild_canyon_item_monitor_models_geometry_materials_1[10];
extern GJS_MATERIAL wild_canyon_item_monitor_models_geometry_materials_2[1];
extern Uint8 wild_canyon_item_monitor_models_geometry_meshes_1_1_display_list[160];
extern Uint8 wild_canyon_item_monitor_models_geometry_meshes_1_2_display_list[64];
extern GJS_MESHSET wild_canyon_item_monitor_models_geometry_meshes_1[2];
extern GJS_MODEL ProximityRewardBaseModel;
extern NJS_POINT3 wild_canyon_item_monitor_models_points_2[37];
extern NJS_VECTOR wild_canyon_item_monitor_models_vectors_2[37];
extern NJS_TEX wild_canyon_item_monitor_models_textures_2[90];
extern GJS_ARRAY wild_canyon_item_monitor_models_vertex_arrays_2[4];
extern GJS_MATERIAL wild_canyon_item_monitor_models_geometry_materials_3[10];
extern GJS_MATERIAL wild_canyon_item_monitor_models_geometry_materials_4[1];
extern Uint8 wild_canyon_item_monitor_models_geometry_meshes_2_1_display_list[320];
extern Uint8 wild_canyon_item_monitor_models_geometry_meshes_2_2_display_list[64];
extern GJS_MESHSET wild_canyon_item_monitor_models_geometry_meshes_2[2];
extern GJS_MODEL ProximityRewardCoverModel;
extern NJS_TEXNAME wild_canyon_item_monitor_models_texture_list_names[3];
extern NJS_TEXLIST wild_canyon_item_monitor_models_texture_list;
extern NJS_POINT3 wild_canyon_item_monitor_models_points_3[14];
extern NJS_VECTOR wild_canyon_item_monitor_models_vectors_3[14];
extern NJS_TEX wild_canyon_item_monitor_models_textures_3[50];
extern GJS_ARRAY wild_canyon_item_monitor_models_vertex_arrays_3[4];
extern GJS_MATERIAL wild_canyon_item_monitor_models_geometry_materials_5[10];
extern GJS_MATERIAL wild_canyon_item_monitor_models_geometry_materials_6[1];
extern Uint8 wild_canyon_item_monitor_models_geometry_meshes_3_1_display_list[160];
extern Uint8 wild_canyon_item_monitor_models_geometry_meshes_3_2_display_list[64];
extern GJS_MESHSET wild_canyon_item_monitor_models_geometry_meshes_3[2];
extern GJS_MODEL wild_canyon_item_monitor_models_geometry_model_1;
extern NJS_POINT3 wild_canyon_item_monitor_models_points_4[37];
extern NJS_VECTOR wild_canyon_item_monitor_models_vectors_4[37];
extern NJS_TEX wild_canyon_item_monitor_models_textures_4[90];
extern GJS_ARRAY wild_canyon_item_monitor_models_vertex_arrays_4[4];
extern GJS_MATERIAL wild_canyon_item_monitor_models_geometry_materials_7[10];
extern GJS_MATERIAL wild_canyon_item_monitor_models_geometry_materials_8[1];
extern Uint8 wild_canyon_item_monitor_models_geometry_meshes_4_1_display_list[320];
extern Uint8 wild_canyon_item_monitor_models_geometry_meshes_4_2_display_list[64];
extern GJS_MESHSET wild_canyon_item_monitor_models_geometry_meshes_4[2];
extern GJS_MODEL wild_canyon_item_monitor_models_geometry_model_2;

char TextureNameItemp10ring[13] __attribute__((aligned(4))) = "itemp_10ring";

char wild_canyon_sikake_01_128_label_2[14] __attribute__((aligned(4))) = "sikake_01_128";

char TextureNameSikake0464[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 wild_canyon_item_monitor_models_signed_halfwords[60] = {
ASSET_wild_canyon_item_monitor_models_signed_halfwords
};

CnkNormalStream24 wild_canyon_item_monitor_models_vertex_list_1 = {
ASSET_wild_canyon_item_monitor_models_vertex_list_1
};

NJS_CNK_MODEL ProximityRewardModel = {
#include "assets/stg16D/ProximityRewardModel.inc"
    ProximityRewardModel_fields_0((Sint32*)&wild_canyon_item_monitor_models_vertex_list_1, wild_canyon_item_monitor_models_signed_halfwords)
};

Sint16 wild_canyon_item_monitor_models_chunk_model_polygon_list[60] = {
ASSET_wild_canyon_item_monitor_models_chunk_model_polygon_list
};

CnkNormalStream24 wild_canyon_item_monitor_models_vertex_list_2 = {
ASSET_wild_canyon_item_monitor_models_vertex_list_2
};

NJS_CNK_MODEL wild_canyon_item_monitor_models_chunk_model = {
#include "assets/stg16D/wild_canyon_item_monitor_models_chunk_model.inc"
    wild_canyon_item_monitor_models_chunk_model_fields_0((Sint32*)&wild_canyon_item_monitor_models_vertex_list_2, wild_canyon_item_monitor_models_chunk_model_polygon_list)
};

NJS_TEXNAME wild_canyon_item_monitor_models_texture_names_1[3] = {
#include "assets/stg16D/wild_canyon_item_monitor_models_texture_names_1.inc"
    { wild_canyon_item_monitor_models_texture_names_1_fields_0(TextureNameItemp10ring) },
    { wild_canyon_item_monitor_models_texture_names_1_fields_1(wild_canyon_sikake_01_128_label_2) },
    { wild_canyon_item_monitor_models_texture_names_1_fields_2(TextureNameSikake0464) },
};

NJS_TEXLIST ProximityRewardTextures = {
#include "assets/stg16D/ProximityRewardTextures.inc"
    ProximityRewardTextures_fields_0(wild_canyon_item_monitor_models_texture_names_1)
};

NJS_POINT3 wild_canyon_item_monitor_models_points_1[14] = {
ASSET_wild_canyon_item_monitor_models_points_1
};

NJS_VECTOR wild_canyon_item_monitor_models_vectors_1[14] = {
ASSET_wild_canyon_item_monitor_models_vectors_1
};

NJS_TEX wild_canyon_item_monitor_models_textures_1[50] = {
ASSET_wild_canyon_item_monitor_models_textures_1
};

GJS_ARRAY wild_canyon_item_monitor_models_vertex_arrays_1[4] = {
#include "assets/stg16D/wild_canyon_item_monitor_models_vertex_arrays_1.inc"
    { wild_canyon_item_monitor_models_vertex_arrays_1_fields_0(wild_canyon_item_monitor_models_points_1) },
    { wild_canyon_item_monitor_models_vertex_arrays_1_fields_1(wild_canyon_item_monitor_models_vectors_1) },
    { wild_canyon_item_monitor_models_vertex_arrays_1_fields_2(wild_canyon_item_monitor_models_textures_1) },
    { wild_canyon_item_monitor_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_item_monitor_models_geometry_materials_1[10] = {
ASSET_wild_canyon_item_monitor_models_geometry_materials_1
};

GJS_MATERIAL wild_canyon_item_monitor_models_geometry_materials_2[1] = {
ASSET_wild_canyon_item_monitor_models_geometry_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 wild_canyon_item_monitor_models_geometry_meshes_1_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_wild_canyon_item_monitor_models_geometry_meshes_1_1_display_list
};

Uint8 wild_canyon_item_monitor_models_geometry_meshes_1_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_item_monitor_models_geometry_meshes_1_2_display_list
};

GJS_MESHSET wild_canyon_item_monitor_models_geometry_meshes_1[2] = {
#include "assets/stg16D/wild_canyon_item_monitor_models_geometry_meshes_1.inc"
    { wild_canyon_item_monitor_models_geometry_meshes_1_fields_0(wild_canyon_item_monitor_models_geometry_materials_1, wild_canyon_item_monitor_models_geometry_meshes_1_1_display_list) },
    { wild_canyon_item_monitor_models_geometry_meshes_1_fields_1(wild_canyon_item_monitor_models_geometry_materials_2, wild_canyon_item_monitor_models_geometry_meshes_1_2_display_list) },
};

GJS_MODEL ProximityRewardBaseModel = {
#include "assets/stg16D/ProximityRewardBaseModel.inc"
    ProximityRewardBaseModel_fields_0(wild_canyon_item_monitor_models_vertex_arrays_1, NULL, wild_canyon_item_monitor_models_geometry_meshes_1, NULL)
};

NJS_POINT3 wild_canyon_item_monitor_models_points_2[37] = {
ASSET_wild_canyon_item_monitor_models_points_2
};

NJS_VECTOR wild_canyon_item_monitor_models_vectors_2[37] = {
ASSET_wild_canyon_item_monitor_models_vectors_2
};

NJS_TEX wild_canyon_item_monitor_models_textures_2[90] = {
ASSET_wild_canyon_item_monitor_models_textures_2
};

GJS_ARRAY wild_canyon_item_monitor_models_vertex_arrays_2[4] = {
#include "assets/stg16D/wild_canyon_item_monitor_models_vertex_arrays_2.inc"
    { wild_canyon_item_monitor_models_vertex_arrays_2_fields_0(wild_canyon_item_monitor_models_points_2) },
    { wild_canyon_item_monitor_models_vertex_arrays_2_fields_1(wild_canyon_item_monitor_models_vectors_2) },
    { wild_canyon_item_monitor_models_vertex_arrays_2_fields_2(wild_canyon_item_monitor_models_textures_2) },
    { wild_canyon_item_monitor_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_item_monitor_models_geometry_materials_3[10] = {
ASSET_wild_canyon_item_monitor_models_geometry_materials_3
};

GJS_MATERIAL wild_canyon_item_monitor_models_geometry_materials_4[1] = {
ASSET_wild_canyon_item_monitor_models_geometry_materials_4
};

Uint8 wild_canyon_item_monitor_models_geometry_meshes_2_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_wild_canyon_item_monitor_models_geometry_meshes_2_1_display_list
};

Uint8 wild_canyon_item_monitor_models_geometry_meshes_2_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_item_monitor_models_geometry_meshes_2_2_display_list
};

GJS_MESHSET wild_canyon_item_monitor_models_geometry_meshes_2[2] = {
#include "assets/stg16D/wild_canyon_item_monitor_models_geometry_meshes_2.inc"
    { wild_canyon_item_monitor_models_geometry_meshes_2_fields_0(wild_canyon_item_monitor_models_geometry_materials_3, wild_canyon_item_monitor_models_geometry_meshes_2_1_display_list) },
    { wild_canyon_item_monitor_models_geometry_meshes_2_fields_1(wild_canyon_item_monitor_models_geometry_materials_4, wild_canyon_item_monitor_models_geometry_meshes_2_2_display_list) },
};

GJS_MODEL ProximityRewardCoverModel = {
#include "assets/stg16D/ProximityRewardCoverModel.inc"
    ProximityRewardCoverModel_fields_0(wild_canyon_item_monitor_models_vertex_arrays_2, NULL, wild_canyon_item_monitor_models_geometry_meshes_2, NULL)
};

NJS_TEXNAME wild_canyon_item_monitor_models_texture_list_names[3] = {
#include "assets/stg16D/wild_canyon_item_monitor_models_texture_list_names.inc"
    { wild_canyon_item_monitor_models_texture_list_names_fields_0(TextureNameItemp10ring) },
    { wild_canyon_item_monitor_models_texture_list_names_fields_1(wild_canyon_sikake_01_128_label_2) },
    { wild_canyon_item_monitor_models_texture_list_names_fields_2(TextureNameSikake0464) },
};

NJS_TEXLIST wild_canyon_item_monitor_models_texture_list = {
#include "assets/stg16D/wild_canyon_item_monitor_models_texture_list.inc"
    wild_canyon_item_monitor_models_texture_list_fields_0(wild_canyon_item_monitor_models_texture_list_names)
};

NJS_POINT3 wild_canyon_item_monitor_models_points_3[14] = {
ASSET_wild_canyon_item_monitor_models_points_3
};

NJS_VECTOR wild_canyon_item_monitor_models_vectors_3[14] = {
ASSET_wild_canyon_item_monitor_models_vectors_3
};

NJS_TEX wild_canyon_item_monitor_models_textures_3[50] = {
ASSET_wild_canyon_item_monitor_models_textures_3
};

GJS_ARRAY wild_canyon_item_monitor_models_vertex_arrays_3[4] = {
#include "assets/stg16D/wild_canyon_item_monitor_models_vertex_arrays_3.inc"
    { wild_canyon_item_monitor_models_vertex_arrays_3_fields_0(wild_canyon_item_monitor_models_points_3) },
    { wild_canyon_item_monitor_models_vertex_arrays_3_fields_1(wild_canyon_item_monitor_models_vectors_3) },
    { wild_canyon_item_monitor_models_vertex_arrays_3_fields_2(wild_canyon_item_monitor_models_textures_3) },
    { wild_canyon_item_monitor_models_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_item_monitor_models_geometry_materials_5[10] = {
ASSET_wild_canyon_item_monitor_models_geometry_materials_5
};

GJS_MATERIAL wild_canyon_item_monitor_models_geometry_materials_6[1] = {
ASSET_wild_canyon_item_monitor_models_geometry_materials_6
};

Uint8 wild_canyon_item_monitor_models_geometry_meshes_3_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_wild_canyon_item_monitor_models_geometry_meshes_3_1_display_list
};

Uint8 wild_canyon_item_monitor_models_geometry_meshes_3_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_item_monitor_models_geometry_meshes_3_2_display_list
};

GJS_MESHSET wild_canyon_item_monitor_models_geometry_meshes_3[2] = {
#include "assets/stg16D/wild_canyon_item_monitor_models_geometry_meshes_3.inc"
    { wild_canyon_item_monitor_models_geometry_meshes_3_fields_0(wild_canyon_item_monitor_models_geometry_materials_5, wild_canyon_item_monitor_models_geometry_meshes_3_1_display_list) },
    { wild_canyon_item_monitor_models_geometry_meshes_3_fields_1(wild_canyon_item_monitor_models_geometry_materials_6, wild_canyon_item_monitor_models_geometry_meshes_3_2_display_list) },
};

GJS_MODEL wild_canyon_item_monitor_models_geometry_model_1 = {
#include "assets/stg16D/wild_canyon_item_monitor_models_geometry_model_1.inc"
    wild_canyon_item_monitor_models_geometry_model_1_fields_0(wild_canyon_item_monitor_models_vertex_arrays_3, NULL, wild_canyon_item_monitor_models_geometry_meshes_3, NULL)
};

NJS_POINT3 wild_canyon_item_monitor_models_points_4[37] = {
ASSET_wild_canyon_item_monitor_models_points_4
};

NJS_VECTOR wild_canyon_item_monitor_models_vectors_4[37] = {
ASSET_wild_canyon_item_monitor_models_vectors_4
};

NJS_TEX wild_canyon_item_monitor_models_textures_4[90] = {
ASSET_wild_canyon_item_monitor_models_textures_4
};

GJS_ARRAY wild_canyon_item_monitor_models_vertex_arrays_4[4] = {
#include "assets/stg16D/wild_canyon_item_monitor_models_vertex_arrays_4.inc"
    { wild_canyon_item_monitor_models_vertex_arrays_4_fields_0(wild_canyon_item_monitor_models_points_4) },
    { wild_canyon_item_monitor_models_vertex_arrays_4_fields_1(wild_canyon_item_monitor_models_vectors_4) },
    { wild_canyon_item_monitor_models_vertex_arrays_4_fields_2(wild_canyon_item_monitor_models_textures_4) },
    { wild_canyon_item_monitor_models_vertex_arrays_4_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_item_monitor_models_geometry_materials_7[10] = {
ASSET_wild_canyon_item_monitor_models_geometry_materials_7
};

GJS_MATERIAL wild_canyon_item_monitor_models_geometry_materials_8[1] = {
ASSET_wild_canyon_item_monitor_models_geometry_materials_8
};

Uint8 wild_canyon_item_monitor_models_geometry_meshes_4_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_wild_canyon_item_monitor_models_geometry_meshes_4_1_display_list
};

Uint8 wild_canyon_item_monitor_models_geometry_meshes_4_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_item_monitor_models_geometry_meshes_4_2_display_list
};

GJS_MESHSET wild_canyon_item_monitor_models_geometry_meshes_4[2] = {
#include "assets/stg16D/wild_canyon_item_monitor_models_geometry_meshes_4.inc"
    { wild_canyon_item_monitor_models_geometry_meshes_4_fields_0(wild_canyon_item_monitor_models_geometry_materials_7, wild_canyon_item_monitor_models_geometry_meshes_4_1_display_list) },
    { wild_canyon_item_monitor_models_geometry_meshes_4_fields_1(wild_canyon_item_monitor_models_geometry_materials_8, wild_canyon_item_monitor_models_geometry_meshes_4_2_display_list) },
};

GJS_MODEL wild_canyon_item_monitor_models_geometry_model_2 = {
#include "assets/stg16D/wild_canyon_item_monitor_models_geometry_model_2.inc"
    wild_canyon_item_monitor_models_geometry_model_2_fields_0(wild_canyon_item_monitor_models_vertex_arrays_4, NULL, wild_canyon_item_monitor_models_geometry_meshes_4, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST SnowPuffTextureList;
extern NJS_TEXLIST shared_bombfire_model_texture_list;

CCL_INFO wild_canyon_item_monitor_models_collision_shapes_1[2] = {
ASSET_wild_canyon_item_monitor_models_collision_shapes_1
};

CCL_INFO wild_canyon_item_monitor_models_collision_shapes_2[2] = {
ASSET_wild_canyon_item_monitor_models_collision_shapes_2
};

NJS_TEXLIST *wild_canyon_item_monitor_models_texture_lists[6] = {
#include "assets/stg16D/wild_canyon_item_monitor_models_texture_lists.inc"
    wild_canyon_item_monitor_models_texture_lists_fields_0(&ProximityRewardTextures, &wild_canyon_item_monitor_models_texture_list, &HUDItemIconTextures, &SnowPuffTextureList, &shared_bombfire_model_texture_list),
};

#include <common/ground_item_controller.h>

void GroundMonitorGrantSpeedUp(task *tp, s32 player);
void GroundMonitorGrantRing5(task *tp, s32 player);
void GroundMonitorGrantLife(task *tp, s32 player);
void GroundMonitorGrantRing10(task *tp, s32 player);
void GroundMonitorGrantRing20(task *tp, s32 player);
void GroundMonitorGrantBarrier(task *tp, s32 player);
void ItemBox2GrantGrowth(task *tp, s32 player);
void GroundMonitorGrantHealth(task *tp, s32 player);
void GroundMonitorGrantThunderBarrier(task *tp, s32 player);
void ItemBox2GrantNone(task *tp, s32 player);
void GroundMonitorGrantInvincibility(task *tp, s32 player);

GroundMonitorAction wild_canyon_ground_monitor_actions[11] = {
    { 8, GroundMonitorGrantSpeedUp },
    { 2, GroundMonitorGrantRing5 },
    { 10, GroundMonitorGrantLife },
    { 0, GroundMonitorGrantRing10 },
    { 1, GroundMonitorGrantRing20 },
    { 3, GroundMonitorGrantBarrier },
    { 4, ItemBox2GrantGrowth },
    { 5, GroundMonitorGrantHealth },
    { 6, GroundMonitorGrantThunderBarrier },
    { 7, ItemBox2GrantNone },
    { 9, GroundMonitorGrantInvincibility },
};

char wild_canyon_exp_man_exec_text[11] __attribute__((aligned(4))) = "ExpManExec";

#include "assets/stg16D/item_monitor_textures.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
extern char wild_canyon_itemp_10ring_label[13];
extern char wild_canyon_sikake_01_128_label_3[14];
extern char wild_canyon_sikake_04_64_label[13];
extern NJS_TEXNAME wild_canyon_item_monitor_textures_texture_names[3];
#include <common/item_monitor.h>
extern Sint16 wild_canyon_item_monitor_textures_signed_halfwords_1[76];
extern CnkNormalStream30 wild_canyon_item_monitor_textures_vertex_list_1;

extern Sint16 wild_canyon_item_monitor_textures_signed_halfwords_2[178];
extern CnkNormalStream14 wild_canyon_item_monitor_textures_vertex_list_2;

extern Sint16 wild_canyon_item_monitor_textures_signed_halfwords_3[218];
extern CnkNormalStream14 wild_canyon_item_monitor_textures_vertex_list_3;

char wild_canyon_itemp_10ring_label[13] __attribute__((aligned(4))) = "itemp_10ring";
char wild_canyon_sikake_01_128_label_3[14] __attribute__((aligned(4))) = "sikake_01_128";
char wild_canyon_sikake_04_64_label[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME wild_canyon_item_monitor_textures_texture_names[3] = {
#include "assets/stg16D/wild_canyon_item_monitor_textures_texture_names.inc"
    { wild_canyon_item_monitor_textures_texture_names_fields_0(wild_canyon_itemp_10ring_label) },
    { wild_canyon_item_monitor_textures_texture_names_fields_1(wild_canyon_sikake_01_128_label_3) },
    { wild_canyon_item_monitor_textures_texture_names_fields_2(wild_canyon_sikake_04_64_label) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg16D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(wild_canyon_item_monitor_textures_texture_names)
};

Sint16 wild_canyon_item_monitor_textures_signed_halfwords_1[76] = {
ASSET_wild_canyon_item_monitor_textures_signed_halfwords_1
};

CnkNormalStream30 wild_canyon_item_monitor_textures_vertex_list_1 = {
ASSET_wild_canyon_item_monitor_textures_vertex_list_1
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg16D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32*)&wild_canyon_item_monitor_textures_vertex_list_1, wild_canyon_item_monitor_textures_signed_halfwords_1)
};

Sint16 wild_canyon_item_monitor_textures_signed_halfwords_2[178] = {
ASSET_wild_canyon_item_monitor_textures_signed_halfwords_2
};

CnkNormalStream14 wild_canyon_item_monitor_textures_vertex_list_2 = {
ASSET_wild_canyon_item_monitor_textures_vertex_list_2
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg16D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32*)&wild_canyon_item_monitor_textures_vertex_list_2, wild_canyon_item_monitor_textures_signed_halfwords_2)
};

Sint16 wild_canyon_item_monitor_textures_signed_halfwords_3[218] = {
ASSET_wild_canyon_item_monitor_textures_signed_halfwords_3
};

CnkNormalStream14 wild_canyon_item_monitor_textures_vertex_list_3 = {
ASSET_wild_canyon_item_monitor_textures_vertex_list_3
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg16D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32*)&wild_canyon_item_monitor_textures_vertex_list_3, wild_canyon_item_monitor_textures_signed_halfwords_3)
};

#include "assets/stg16D/item_monitor_runtime.inc"

#include "common/item_monitor.h"

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST SnowPuffTextureList;

void ItemMonitorGrantSpecial(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void ItemMonitorGrantRing5(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void ItemMonitorGrantLife(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void ItemMonitorGrantRing10(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void ItemMonitorGrantRing20(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void GroundMonitorGiveBarrierAndScore(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void GroundMonitorGrantGrowth(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void GroundMonitorGrantMechHP12(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void GroundMonitorGiveThunderBarrierAndScore(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void GroundMonitorGrantNone(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void GroundMonitorGiveInvincibilityAndScore(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);

CCL_INFO ItemMonitorCollision = {
ASSET_ItemMonitorCollision
};

NJS_TEXLIST *wild_canyon_item_monitor_runtime_data_texture_lists[4] = {
#include "assets/stg16D/wild_canyon_item_monitor_runtime_data_texture_lists.inc"
    wild_canyon_item_monitor_runtime_data_texture_lists_fields_0(&ItemMonitorTextures, &HUDItemIconTextures, &SnowPuffTextureList),
};

Reward ItemMonitorActions[11] = {
    { 8, ItemMonitorGrantSpecial },
    { 2, ItemMonitorGrantRing5 },
    { 10, ItemMonitorGrantLife },
    { 0, ItemMonitorGrantRing10 },
    { 1, ItemMonitorGrantRing20 },
    { 3, GroundMonitorGiveBarrierAndScore },
    { 4, GroundMonitorGrantGrowth },
    { 5, GroundMonitorGrantMechHP12 },
    { 6, GroundMonitorGiveThunderBarrierAndScore },
    { 7, GroundMonitorGrantNone },
    { 9, GroundMonitorGiveInvincibilityAndScore },
};
