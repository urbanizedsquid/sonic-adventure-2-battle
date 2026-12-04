#include "assets/stg40D/chase_scene_vertex_arrays_materials.inc"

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
extern char final_chase_scene_sikake_22_64_texture_name_02[13];
extern char final_chase_scene_sikake_26_64_texture_name[13];
extern char final_chase_scene_sikake_27_64_texture_name[13];
extern char final_chase_scene_sikake_28_64_texture_name[13];
extern NJS_TEXNAME final_chase_scene_texture_names_12[4];
extern NJS_TEXLIST InteractionGCTextures;
extern NJS_POINT3 final_chase_scene_positions_05[128];
extern NJS_VECTOR final_chase_scene_normals_01_04[128];
extern NJS_TEX final_chase_scene_uvs_02_04[268];
extern GJS_ARRAY final_chase_scene_vertex_arrays_04[4];
extern GJS_MATERIAL final_chase_scene_mesh_materials_04_01[10];
extern GJS_MATERIAL final_chase_scene_mesh_materials_01_04[1];
extern GJS_MATERIAL final_chase_scene_mesh_materials_02_02[1];
extern GJS_MATERIAL final_chase_scene_mesh_materials_03_02[2];
extern GJS_MATERIAL final_chase_scene_mesh_materials_04_02[1];
extern Uint8 final_chase_scene_display_list_04_01[224];
extern Uint8 final_chase_scene_display_list_01_04[448];
extern Uint8 final_chase_scene_display_list_02_02[160];
extern Uint8 final_chase_scene_display_list_03_02[320];
extern Uint8 final_chase_scene_display_list_04_02[96];
extern GJS_MESHSET final_chase_scene_mesh_sets_04[5];
extern GJS_MODEL InteractionGCModel;
extern NJS_MATERIAL final_chase_scene_materials_02[1];
extern Sint16 final_chase_scene_mesh_sets_02_02_polygon_indices[136];
extern NJS_MESHSET_GC24 final_chase_scene_mesh_sets_02_02[1];
extern NJS_POINT3 final_chase_scene_positions_06[56];
extern NJS_VECTOR final_chase_scene_normals_02[56];
extern NJS_MODEL final_chase_scene_model_36;
#include <common/stage_interaction_assets.h>

char final_chase_scene_sikake_22_64_texture_name_02[13] __attribute__((aligned(4))) = "sikake_22_64";

char final_chase_scene_sikake_26_64_texture_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char final_chase_scene_sikake_27_64_texture_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char final_chase_scene_sikake_28_64_texture_name[13] __attribute__((aligned(4))) = "sikake_28_64";

NJS_TEXNAME final_chase_scene_texture_names_12[4] = {
#include "assets/stg40D/final_chase_scene_texture_names_12.inc"
    { final_chase_scene_texture_names_12_fields_0(final_chase_scene_sikake_22_64_texture_name_02) },
    { final_chase_scene_texture_names_12_fields_1(final_chase_scene_sikake_26_64_texture_name) },
    { final_chase_scene_texture_names_12_fields_2(final_chase_scene_sikake_27_64_texture_name) },
    { final_chase_scene_texture_names_12_fields_3(final_chase_scene_sikake_28_64_texture_name) },
};

NJS_TEXLIST InteractionGCTextures = {
#include "assets/stg40D/InteractionGCTextures.inc"
    InteractionGCTextures_fields_0(final_chase_scene_texture_names_12)
};

NJS_POINT3 final_chase_scene_positions_05[128] = {
ASSET_final_chase_scene_positions_05
};

NJS_VECTOR final_chase_scene_normals_01_04[128] = {
ASSET_final_chase_scene_normals_01_04
};

NJS_TEX final_chase_scene_uvs_02_04[268] = {
ASSET_final_chase_scene_uvs_02_04
};

GJS_ARRAY final_chase_scene_vertex_arrays_04[4] = {
#include "assets/stg40D/final_chase_scene_vertex_arrays_04.inc"
    { final_chase_scene_vertex_arrays_04_fields_0(final_chase_scene_positions_05) },
    { final_chase_scene_vertex_arrays_04_fields_1(final_chase_scene_normals_01_04) },
    { final_chase_scene_vertex_arrays_04_fields_2(final_chase_scene_uvs_02_04) },
    { final_chase_scene_vertex_arrays_04_fields_3(NULL) },
};

GJS_MATERIAL final_chase_scene_mesh_materials_04_01[10] = {
ASSET_final_chase_scene_mesh_materials_04_01
};

GJS_MATERIAL final_chase_scene_mesh_materials_01_04[1] = {
ASSET_final_chase_scene_mesh_materials_01_04
};

GJS_MATERIAL final_chase_scene_mesh_materials_02_02[1] = {
ASSET_final_chase_scene_mesh_materials_02_02
};

GJS_MATERIAL final_chase_scene_mesh_materials_03_02[2] = {
ASSET_final_chase_scene_mesh_materials_03_02
};

GJS_MATERIAL final_chase_scene_mesh_materials_04_02[1] = {
ASSET_final_chase_scene_mesh_materials_04_02
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 final_chase_scene_display_list_04_01[224] __attribute__((aligned(32))) = {
ASSET_final_chase_scene_display_list_04_01
};

Uint8 final_chase_scene_display_list_01_04[448] __attribute__((aligned(32))) = {
ASSET_final_chase_scene_display_list_01_04
};

Uint8 final_chase_scene_display_list_02_02[160] __attribute__((aligned(32))) = {
ASSET_final_chase_scene_display_list_02_02
};

#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
Uint8 final_chase_scene_display_list_03_02[320] __attribute__((aligned(32))) = {
ASSET_final_chase_scene_display_list_03_02
};

Uint8 final_chase_scene_display_list_04_02[96] __attribute__((aligned(32))) = {
ASSET_final_chase_scene_display_list_04_02
};

GJS_MESHSET final_chase_scene_mesh_sets_04[5] = {
#include "assets/stg40D/final_chase_scene_mesh_sets_04.inc"
    { final_chase_scene_mesh_sets_04_fields_0(final_chase_scene_mesh_materials_04_01, final_chase_scene_display_list_04_01) },
    { final_chase_scene_mesh_sets_04_fields_1(final_chase_scene_mesh_materials_01_04, final_chase_scene_display_list_01_04) },
    { final_chase_scene_mesh_sets_04_fields_2(final_chase_scene_mesh_materials_02_02, final_chase_scene_display_list_02_02) },
    { final_chase_scene_mesh_sets_04_fields_3(final_chase_scene_mesh_materials_03_02, final_chase_scene_display_list_03_02) },
    { final_chase_scene_mesh_sets_04_fields_4(final_chase_scene_mesh_materials_04_02, final_chase_scene_display_list_04_02) },
};

GJS_MODEL InteractionGCModel = {
#include "assets/stg40D/InteractionGCModel.inc"
    InteractionGCModel_fields_0(final_chase_scene_vertex_arrays_04, NULL, final_chase_scene_mesh_sets_04, NULL)
};

NJS_MATERIAL final_chase_scene_materials_02[1] = {
ASSET_final_chase_scene_materials_02
};

Sint16 final_chase_scene_mesh_sets_02_02_polygon_indices[136] = {
ASSET_final_chase_scene_mesh_sets_02_02_polygon_indices
};

NJS_MESHSET_GC24 final_chase_scene_mesh_sets_02_02[1] = {
#include "assets/stg40D/final_chase_scene_mesh_sets_02_02.inc"
    { final_chase_scene_mesh_sets_02_02_fields_0(final_chase_scene_mesh_sets_02_02_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 final_chase_scene_positions_06[56] = {
ASSET_final_chase_scene_positions_06
};

NJS_VECTOR final_chase_scene_normals_02[56] = {
ASSET_final_chase_scene_normals_02
};

NJS_MODEL final_chase_scene_model_36 = {
#include "assets/stg40D/final_chase_scene_model_36.inc"
    final_chase_scene_model_36_fields_0(final_chase_scene_positions_06, final_chase_scene_normals_02, (NJS_MESHSET*)&final_chase_scene_mesh_sets_02_02, final_chase_scene_materials_02)
};

NJS_OBJECT InteractionGCObjectTemplate = {
#include "assets/stg40D/InteractionGCObjectTemplate.inc"
    InteractionGCObjectTemplate_fields_0(&final_chase_scene_model_36, NULL, NULL)
};

#include "src/OBJECT/shared/assets/final_chase/final_chase_interaction_messages.inc"

#include "assets/stg40D/chase_scene_vertex_arrays.inc"

#include "OBJECT/chunk_geometry.h"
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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[80];
    Uint32 end;
} CnkNormalStream80;
typedef char CheckSize_CnkNormalStream80[(sizeof(CnkNormalStream80) == 1932) ? 1 : -1];
extern char final_chase_scene_sikake_22_64_texture_name_03[13];
extern NJS_TEXNAME final_chase_scene_texture_names_13[1];
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern Sint16 final_chase_upgrade_item_chunk_model_01_polygons[664];
extern CnkNormalStream80 final_chase_scene_vertices_10_01;
extern NJS_CNK_MODEL upgrade_item_chunk_model_01;

char final_chase_scene_sikake_22_64_texture_name_03[13] __attribute__((aligned(4))) = "sikake_22_64";

NJS_TEXNAME final_chase_scene_texture_names_13[1] = {
#include "assets/stg40D/final_chase_scene_texture_names_13.inc"
    { final_chase_scene_texture_names_13_fields_0(final_chase_scene_sikake_22_64_texture_name_03) },
};

NJS_TEXLIST upgrade_item_texture_list_01 = {
#include "assets/stg40D/upgrade_item_texture_list_01.inc"
    upgrade_item_texture_list_01_fields_0(final_chase_scene_texture_names_13)
};

Sint16 final_chase_upgrade_item_chunk_model_01_polygons[664] = {
ASSET_lbl_40_data_912CC
};

CnkNormalStream80 final_chase_scene_vertices_10_01 = {
ASSET_final_chase_scene_vertices_10_01
};

NJS_CNK_MODEL upgrade_item_chunk_model_01 = {
#include "assets/stg40D/upgrade_item_chunk_model_01.inc"
    upgrade_item_chunk_model_01_fields_0((Sint32*)&final_chase_scene_vertices_10_01, final_chase_upgrade_item_chunk_model_01_polygons)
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
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4) == 108) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
typedef char CheckSize_CnkNormalStream30[(sizeof(CnkNormalStream30) == 732) ? 1 : -1];
extern char final_chase_scene_sikake_24_64_texture_name[13];
extern NJS_TEXNAME final_chase_scene_texture_names_14[1];
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern Sint16 final_chase_upgrade_item_chunk_model_02_polygons[26];
extern CnkNormalStream4 final_chase_scene_vertices_11_01;
extern NJS_CNK_MODEL upgrade_item_chunk_model_02;
extern char final_chase_scene_sikake_23_64_texture_name[13];
extern NJS_TEXNAME final_chase_scene_texture_names_15[1];
extern NJS_TEXLIST upgrade_item_texture_list_03;
extern Sint16 final_chase_upgrade_item_chunk_model_03_polygons[110];
extern CnkNormalStream30 final_chase_scene_vertices_12_01;
extern NJS_CNK_MODEL upgrade_item_chunk_model_03;

char final_chase_scene_sikake_24_64_texture_name[13] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME final_chase_scene_texture_names_14[1] = {
#include "assets/stg40D/final_chase_scene_texture_names_14.inc"
    { final_chase_scene_texture_names_14_fields_0(final_chase_scene_sikake_24_64_texture_name) },
};

NJS_TEXLIST upgrade_item_texture_list_02 = {
#include "assets/stg40D/upgrade_item_texture_list_02.inc"
    upgrade_item_texture_list_02_fields_0(final_chase_scene_texture_names_14)
};

Sint16 final_chase_upgrade_item_chunk_model_02_polygons[26] = {
ASSET_lbl_40_data_91FC4
};

CnkNormalStream4 final_chase_scene_vertices_11_01 = {
ASSET_final_chase_scene_vertices_11_01
};

NJS_CNK_MODEL upgrade_item_chunk_model_02 = {
#include "assets/stg40D/upgrade_item_chunk_model_02.inc"
    upgrade_item_chunk_model_02_fields_0((Sint32*)&final_chase_scene_vertices_11_01, final_chase_upgrade_item_chunk_model_02_polygons)
};

char final_chase_scene_sikake_23_64_texture_name[13] __attribute__((aligned(4))) = "sikake_23_64";

NJS_TEXNAME final_chase_scene_texture_names_15[1] = {
#include "assets/stg40D/final_chase_scene_texture_names_15.inc"
    { final_chase_scene_texture_names_15_fields_0(final_chase_scene_sikake_23_64_texture_name) },
};

NJS_TEXLIST upgrade_item_texture_list_03 = {
#include "assets/stg40D/upgrade_item_texture_list_03.inc"
    upgrade_item_texture_list_03_fields_0(final_chase_scene_texture_names_15)
};

Sint16 final_chase_upgrade_item_chunk_model_03_polygons[110] = {
ASSET_lbl_40_data_920A0
};

CnkNormalStream30 final_chase_scene_vertices_12_01 = {
ASSET_final_chase_scene_vertices_12_01
};

NJS_CNK_MODEL upgrade_item_chunk_model_03 = {
#include "assets/stg40D/upgrade_item_chunk_model_03.inc"
    upgrade_item_chunk_model_03_fields_0((Sint32*)&final_chase_scene_vertices_12_01, final_chase_upgrade_item_chunk_model_03_polygons)
};

#include "assets/stg40D/upgrade_item_uv_and_p.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[32];
} UVStrip32;
size_assert(UVStrip32, 132);

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip32 strip0;
} UVProgramOneStrip32;
size_assert(UVProgramOneStrip32, 136);

extern UVProgramOneStrip32 final_chase_upgrade_item_uv_and_polygon_uvprogram_one_strip32;

UVProgramOneStrip32 final_chase_upgrade_item_uv_and_polygon_uvprogram_one_strip32 = {
ASSET_final_chase_upgrade_item_uv_and_polygon_uvprogram_one_strip32
};

ChunkMaterialAnimationGC upgrade_item_bytes = {
#include "assets/stg40D/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, (const ChunkAnimationKeys *)&final_chase_upgrade_item_uv_and_polygon_uvprogram_one_strip32, NULL, NULL, NULL)
};

Sint16 final_chase_normal_chunk_bank_01_model_polygons[354] = {
ASSET_final_chase_normal_chunk_bank_01_model_polygons
};
