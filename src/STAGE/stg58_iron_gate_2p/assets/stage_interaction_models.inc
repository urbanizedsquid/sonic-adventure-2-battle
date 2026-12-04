#include "assets/stg58D/stage_interaction_models.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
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
extern char iron_gate_2p_stage_interaction_models_sikake_22_64_name[13];
extern char iron_gate_2p_stage_interaction_models_sikake_26_64_name[13];
extern char iron_gate_2p_stage_interaction_models_sikake_27_64_name[13];
extern char iron_gate_2p_stage_interaction_models_sikake_28_64_name[13];
extern NJS_TEXNAME iron_gate_2p_stage_interaction_models_texture_names[4];
extern NJS_TEXLIST InteractionGCTextures;
extern NJS_POINT3 iron_gate_2p_stage_interaction_models_positions_01[128];
extern NJS_VECTOR iron_gate_2p_stage_interaction_models_vectors_01[128];
extern NJS_TEX iron_gate_2p_stage_interaction_models_uvs[268];
extern GJS_ARRAY iron_gate_2p_stage_interaction_models_vertex_arrays[4];
extern GJS_MATERIAL iron_gate_2p_stage_interaction_models_materials_01[10];
extern GJS_MATERIAL iron_gate_2p_stage_interaction_models_materials_02[1];
extern GJS_MATERIAL iron_gate_2p_stage_interaction_models_materials_03[1];
extern GJS_MATERIAL iron_gate_2p_stage_interaction_models_materials_04[2];
extern GJS_MATERIAL iron_gate_2p_stage_interaction_models_materials_05[1];
extern Uint8 iron_gate_2p_stage_interaction_models_mesh_sets_display_list[224];
extern Uint8 iron_gate_2p_stage_interaction_models_mesh_sets_display_list_01[448];
extern Uint8 iron_gate_2p_stage_interaction_models_mesh_sets_display_list_02[160];
extern Uint8 iron_gate_2p_stage_interaction_models_mesh_sets_display_list_03[320];
extern Uint8 iron_gate_2p_stage_interaction_models_mesh_sets_display_list_04[96];
extern GJS_MESHSET iron_gate_2p_stage_interaction_models_mesh_sets[5];
extern GJS_MODEL InteractionGCModel;
extern NJS_MATERIAL iron_gate_2p_stage_interaction_models_materials[1];
extern Sint16 iron_gate_2p_stage_interaction_models_model_mesh_sets_polygon_indices[136];
extern NJS_MESHSET_GC24 iron_gate_2p_stage_interaction_models_model_mesh_sets[1];
extern NJS_POINT3 iron_gate_2p_stage_interaction_models_positions[56];
extern NJS_VECTOR iron_gate_2p_stage_interaction_models_normals[56];
extern NJS_MODEL iron_gate_2p_stage_interaction_models_model;
#include <common/stage_interaction_assets.h>

/* string. */
char iron_gate_2p_stage_interaction_models_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

/* string. */
char iron_gate_2p_stage_interaction_models_sikake_26_64_name[13] __attribute__((aligned(4))) = "sikake_26_64";

/* string. */
char iron_gate_2p_stage_interaction_models_sikake_27_64_name[13] __attribute__((aligned(4))) = "sikake_27_64";

/* string. */
char iron_gate_2p_stage_interaction_models_sikake_28_64_name[13] __attribute__((aligned(4))) = "sikake_28_64";

/* texture_names. */
NJS_TEXNAME iron_gate_2p_stage_interaction_models_texture_names[4] = {
#include "assets/stg58D/iron_gate_2p_stage_interaction_models_texture_names.inc"
    { iron_gate_2p_stage_interaction_models_texture_names_fields_0(iron_gate_2p_stage_interaction_models_sikake_22_64_name) },
    { iron_gate_2p_stage_interaction_models_texture_names_fields_1(iron_gate_2p_stage_interaction_models_sikake_26_64_name) },
    { iron_gate_2p_stage_interaction_models_texture_names_fields_2(iron_gate_2p_stage_interaction_models_sikake_27_64_name) },
    { iron_gate_2p_stage_interaction_models_texture_names_fields_3(iron_gate_2p_stage_interaction_models_sikake_28_64_name) },
};

/* texture_list. */
NJS_TEXLIST InteractionGCTextures = {
#include "assets/stg58D/InteractionGCTextures.inc"
    InteractionGCTextures_fields_0(iron_gate_2p_stage_interaction_models_texture_names)
};

/* positions. */
NJS_POINT3 iron_gate_2p_stage_interaction_models_positions_01[128] = {
ASSET_iron_gate_2p_stage_interaction_models_positions_01
};

/* normals. */
NJS_VECTOR iron_gate_2p_stage_interaction_models_vectors_01[128] = {
ASSET_iron_gate_2p_stage_interaction_models_vectors_01
};

/* uv. */
NJS_TEX iron_gate_2p_stage_interaction_models_uvs[268] = {
ASSET_iron_gate_2p_stage_interaction_models_uvs
};

/* attribute_array. */
GJS_ARRAY iron_gate_2p_stage_interaction_models_vertex_arrays[4] = {
#include "assets/stg58D/iron_gate_2p_stage_interaction_models_vertex_arrays.inc"
    { iron_gate_2p_stage_interaction_models_vertex_arrays_fields_0(iron_gate_2p_stage_interaction_models_positions_01) },
    { iron_gate_2p_stage_interaction_models_vertex_arrays_fields_1(iron_gate_2p_stage_interaction_models_vectors_01) },
    { iron_gate_2p_stage_interaction_models_vertex_arrays_fields_2(iron_gate_2p_stage_interaction_models_uvs) },
    { iron_gate_2p_stage_interaction_models_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL iron_gate_2p_stage_interaction_models_materials_01[10] = {
ASSET_iron_gate_2p_stage_interaction_models_materials_01
};

/* materials. */
GJS_MATERIAL iron_gate_2p_stage_interaction_models_materials_02[1] = {
ASSET_iron_gate_2p_stage_interaction_models_materials_02
};

/* materials. */
GJS_MATERIAL iron_gate_2p_stage_interaction_models_materials_03[1] = {
ASSET_iron_gate_2p_stage_interaction_models_materials_03
};

/* materials. */
GJS_MATERIAL iron_gate_2p_stage_interaction_models_materials_04[2] = {
ASSET_iron_gate_2p_stage_interaction_models_materials_04
};

/* materials. */
GJS_MATERIAL iron_gate_2p_stage_interaction_models_materials_05[1] = {
ASSET_iron_gate_2p_stage_interaction_models_materials_05
};

/* gx_displaylist. */
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 iron_gate_2p_stage_interaction_models_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_stage_interaction_models_mesh_sets_display_list
};

/* gx_displaylist. */
Uint8 iron_gate_2p_stage_interaction_models_mesh_sets_display_list_01[448] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_stage_interaction_models_mesh_sets_display_list_01
};

/* gx_displaylist. */
Uint8 iron_gate_2p_stage_interaction_models_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_stage_interaction_models_mesh_sets_display_list_02
};

/* gx_displaylist. */
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
Uint8 iron_gate_2p_stage_interaction_models_mesh_sets_display_list_03[320] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_stage_interaction_models_mesh_sets_display_list_03
};

/* gx_displaylist. */
Uint8 iron_gate_2p_stage_interaction_models_mesh_sets_display_list_04[96] __attribute__((aligned(32))) = {
ASSET_iron_gate_2p_stage_interaction_models_mesh_sets_display_list_04
};

/* meshsets. */
GJS_MESHSET iron_gate_2p_stage_interaction_models_mesh_sets[5] = {
#include "assets/stg58D/iron_gate_2p_stage_interaction_models_mesh_sets.inc"
    { iron_gate_2p_stage_interaction_models_mesh_sets_fields_0(iron_gate_2p_stage_interaction_models_materials_01, iron_gate_2p_stage_interaction_models_mesh_sets_display_list) },
    { iron_gate_2p_stage_interaction_models_mesh_sets_fields_1(iron_gate_2p_stage_interaction_models_materials_02, iron_gate_2p_stage_interaction_models_mesh_sets_display_list_01) },
    { iron_gate_2p_stage_interaction_models_mesh_sets_fields_2(iron_gate_2p_stage_interaction_models_materials_03, iron_gate_2p_stage_interaction_models_mesh_sets_display_list_02) },
    { iron_gate_2p_stage_interaction_models_mesh_sets_fields_3(iron_gate_2p_stage_interaction_models_materials_04, iron_gate_2p_stage_interaction_models_mesh_sets_display_list_03) },
    { iron_gate_2p_stage_interaction_models_mesh_sets_fields_4(iron_gate_2p_stage_interaction_models_materials_05, iron_gate_2p_stage_interaction_models_mesh_sets_display_list_04) },
};

/* model. */
GJS_MODEL InteractionGCModel = {
#include "assets/stg58D/InteractionGCModel.inc"
    InteractionGCModel_fields_0(iron_gate_2p_stage_interaction_models_vertex_arrays, NULL, iron_gate_2p_stage_interaction_models_mesh_sets, NULL)
};

/* basic_material. */
NJS_MATERIAL iron_gate_2p_stage_interaction_models_materials[1] = {
ASSET_iron_gate_2p_stage_interaction_models_materials
};

/* basic_indices. */
Sint16 iron_gate_2p_stage_interaction_models_model_mesh_sets_polygon_indices[136] = {
ASSET_iron_gate_2p_stage_interaction_models_model_mesh_sets_polygon_indices
};

/* basic_meshset. */
NJS_MESHSET_GC24 iron_gate_2p_stage_interaction_models_model_mesh_sets[1] = {
#include "assets/stg58D/iron_gate_2p_stage_interaction_models_model_mesh_sets.inc"
    { iron_gate_2p_stage_interaction_models_model_mesh_sets_fields_0(iron_gate_2p_stage_interaction_models_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

/* positions. */
NJS_POINT3 iron_gate_2p_stage_interaction_models_positions[56] = {
ASSET_iron_gate_2p_stage_interaction_models_positions
};

/* normals. */
NJS_VECTOR iron_gate_2p_stage_interaction_models_normals[56] = {
ASSET_iron_gate_2p_stage_interaction_models_normals
};

/* model. */
NJS_MODEL iron_gate_2p_stage_interaction_models_model = {
#include "assets/stg58D/iron_gate_2p_stage_interaction_models_model.inc"
    iron_gate_2p_stage_interaction_models_model_fields_0(iron_gate_2p_stage_interaction_models_positions, iron_gate_2p_stage_interaction_models_normals, (NJS_MESHSET*)&iron_gate_2p_stage_interaction_models_model_mesh_sets, iron_gate_2p_stage_interaction_models_materials)
};

/* object. */
NJS_OBJECT InteractionGCObjectTemplate = {
#include "assets/stg58D/InteractionGCObjectTemplate.inc"
    InteractionGCObjectTemplate_fields_0(&iron_gate_2p_stage_interaction_models_model, NULL, NULL)
};

#define radical_highway_interaction_messages_texture_lists iron_gate_2p_stage_texture_and_set_catalog_texture_list_values_pointer_04
#include "src/OBJECT/shared/assets/stage/messages/stage_interaction_messages.inc"

#include "assets/stg58D/upgrade_item_models.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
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
    CnkNormalVertex vertices[80];
    Uint32 end;
} CnkNormalStream80;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream80[(sizeof(CnkNormalStream80) == 1932) ? 1 : -1];
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4) == 108) ? 1 : -1];
typedef char CheckSize_CnkNormalStream30[(sizeof(CnkNormalStream30) == 732) ? 1 : -1];
extern char iron_gate_2p_upgrade_item_models_sikake_22_64_name[13];
extern NJS_TEXNAME iron_gate_2p_upgrade_item_models_texture_names_01[1];
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern Sint16 iron_gate_2p_upgrade_item_chunk_model_01_polygons[664];
extern CnkNormalStream80 iron_gate_2p_upgrade_item_models_vertices_01;
extern NJS_CNK_MODEL upgrade_item_chunk_model_01;
extern char iron_gate_2p_upgrade_item_models_sikake_24_64_name[13];
extern NJS_TEXNAME iron_gate_2p_upgrade_item_models_texture_names_02[1];
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern Sint16 iron_gate_2p_upgrade_item_chunk_model_02_polygons[26];
extern CnkNormalStream4 iron_gate_2p_upgrade_item_models_vertices_02;
extern NJS_CNK_MODEL upgrade_item_chunk_model_02;
extern char iron_gate_2p_upgrade_item_models_sikake_23_64_name[13];
extern NJS_TEXNAME iron_gate_2p_upgrade_item_models_texture_names_03[1];
extern NJS_TEXLIST upgrade_item_texture_list_03;
extern Sint16 iron_gate_2p_upgrade_item_chunk_model_03_polygons[110];
extern CnkNormalStream30 iron_gate_2p_upgrade_item_models_vertices_03;
extern NJS_CNK_MODEL upgrade_item_chunk_model_03;

/* string. */
char iron_gate_2p_upgrade_item_models_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

/* texture_names. */
NJS_TEXNAME iron_gate_2p_upgrade_item_models_texture_names_01[1] = {
#include "assets/stg58D/iron_gate_2p_upgrade_item_models_texture_names_01.inc"
    { iron_gate_2p_upgrade_item_models_texture_names_01_fields_0(iron_gate_2p_upgrade_item_models_sikake_22_64_name) },
};

/* texture_list. */
NJS_TEXLIST upgrade_item_texture_list_01 = {
#include "assets/stg58D/upgrade_item_texture_list_01.inc"
    upgrade_item_texture_list_01_fields_0(iron_gate_2p_upgrade_item_models_texture_names_01)
};

/* chunk_polygons. */
Sint16 iron_gate_2p_upgrade_item_chunk_model_01_polygons[664] = {
ASSET_lbl_58_data_3A54C
};

/* chunk_vertices. */
CnkNormalStream80 iron_gate_2p_upgrade_item_models_vertices_01 = {
ASSET_iron_gate_2p_upgrade_item_models_vertices_01
};

/* model. */
NJS_CNK_MODEL upgrade_item_chunk_model_01 = {
#include "assets/stg58D/upgrade_item_chunk_model_01.inc"
    upgrade_item_chunk_model_01_fields_0((Sint32*)&iron_gate_2p_upgrade_item_models_vertices_01, iron_gate_2p_upgrade_item_chunk_model_01_polygons)
};

/* string. */
char iron_gate_2p_upgrade_item_models_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";

/* texture_names. */
NJS_TEXNAME iron_gate_2p_upgrade_item_models_texture_names_02[1] = {
#include "assets/stg58D/iron_gate_2p_upgrade_item_models_texture_names_02.inc"
    { iron_gate_2p_upgrade_item_models_texture_names_02_fields_0(iron_gate_2p_upgrade_item_models_sikake_24_64_name) },
};

/* texture_list. */
NJS_TEXLIST upgrade_item_texture_list_02 = {
#include "assets/stg58D/upgrade_item_texture_list_02.inc"
    upgrade_item_texture_list_02_fields_0(iron_gate_2p_upgrade_item_models_texture_names_02)
};

/* chunk_polygons. */
Sint16 iron_gate_2p_upgrade_item_chunk_model_02_polygons[26] = {
ASSET_lbl_58_data_3B244
};

/* chunk_vertices. */
CnkNormalStream4 iron_gate_2p_upgrade_item_models_vertices_02 = {
ASSET_iron_gate_2p_upgrade_item_models_vertices_02
};

/* model. */
NJS_CNK_MODEL upgrade_item_chunk_model_02 = {
#include "assets/stg58D/upgrade_item_chunk_model_02.inc"
    upgrade_item_chunk_model_02_fields_0((Sint32*)&iron_gate_2p_upgrade_item_models_vertices_02, iron_gate_2p_upgrade_item_chunk_model_02_polygons)
};

/* string. */
char iron_gate_2p_upgrade_item_models_sikake_23_64_name[13] __attribute__((aligned(4))) = "sikake_23_64";

/* texture_names. */
NJS_TEXNAME iron_gate_2p_upgrade_item_models_texture_names_03[1] = {
#include "assets/stg58D/iron_gate_2p_upgrade_item_models_texture_names_03.inc"
    { iron_gate_2p_upgrade_item_models_texture_names_03_fields_0(iron_gate_2p_upgrade_item_models_sikake_23_64_name) },
};

/* texture_list. */
NJS_TEXLIST upgrade_item_texture_list_03 = {
#include "assets/stg58D/upgrade_item_texture_list_03.inc"
    upgrade_item_texture_list_03_fields_0(iron_gate_2p_upgrade_item_models_texture_names_03)
};

/* chunk_polygons. */
Sint16 iron_gate_2p_upgrade_item_chunk_model_03_polygons[110] = {
ASSET_lbl_58_data_3B320
};

/* chunk_vertices. */
CnkNormalStream30 iron_gate_2p_upgrade_item_models_vertices_03 = {
ASSET_iron_gate_2p_upgrade_item_models_vertices_03
};

/* model. */
NJS_CNK_MODEL upgrade_item_chunk_model_03 = {
#include "assets/stg58D/upgrade_item_chunk_model_03.inc"
    upgrade_item_chunk_model_03_fields_0((Sint32*)&iron_gate_2p_upgrade_item_models_vertices_03, iron_gate_2p_upgrade_item_chunk_model_03_polygons)
};

/* Preserve the Stage58 names for the shared upgrade UV and polygon bank. */

#define lost_colony_normal_chunk_bank_chunk_models_1_polygon_commands iron_gate_2p_sdk_scene_01_model_polygons
#include "src/STAGE/shared/assets/collectible/upgrades/upgrade_item_uv_and_polygons.inc"

#include "assets/stg58D/sdk_scene_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
typedef struct CnkNormalStream104 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[104];
    Uint32 end;
} CnkNormalStream104;
size_assert(CnkNormalStream104, 2508);

typedef struct CnkNormalStream111 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[111];
    Uint32 end;
} CnkNormalStream111;
size_assert(CnkNormalStream111, 2676);

typedef struct CnkNormalStream130 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[130];
    Uint32 end;
} CnkNormalStream130;
size_assert(CnkNormalStream130, 3132);

typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct CnkNormalStream19 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
size_assert(CnkNormalStream19, 468);

typedef struct CnkNormalStream190 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[190];
    Uint32 end;
} CnkNormalStream190;
size_assert(CnkNormalStream190, 4572);

typedef struct CnkNormalStream224 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[224];
    Uint32 end;
} CnkNormalStream224;
size_assert(CnkNormalStream224, 5388);

typedef struct CnkNormalStream232 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[232];
    Uint32 end;
} CnkNormalStream232;
size_assert(CnkNormalStream232, 5580);

typedef struct CnkNormalStream24 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

typedef struct CnkNormalStream26 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26, 636);

typedef struct CnkNormalStream260 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[260];
    Uint32 end;
} CnkNormalStream260;
size_assert(CnkNormalStream260, 6252);

typedef struct CnkNormalStream39 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
size_assert(CnkNormalStream39, 948);

typedef struct CnkNormalStream40 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
size_assert(CnkNormalStream40, 972);

typedef struct CnkNormalStream44 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
size_assert(CnkNormalStream44, 1068);

typedef struct CnkNormalStream58 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[58];
    Uint32 end;
} CnkNormalStream58;
size_assert(CnkNormalStream58, 1404);

typedef struct CnkNormalStream7 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[7];
    Uint32 end;
} CnkNormalStream7;
size_assert(CnkNormalStream7, 180);

typedef struct CnkNormalStream77 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
size_assert(CnkNormalStream77, 1860);

typedef struct CnkNormalStream79 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[79];
    Uint32 end;
} CnkNormalStream79;
size_assert(CnkNormalStream79, 1908);

typedef struct CnkNormalStream84 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[84];
    Uint32 end;
} CnkNormalStream84;
size_assert(CnkNormalStream84, 2028);

typedef struct CnkNormalStream98 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[98];
    Uint32 end;
} CnkNormalStream98;
size_assert(CnkNormalStream98, 2364);

extern CnkNormalStream44 iron_gate_2p_sdk_scene_vertex_commands_01;
extern NJS_CNK_MODEL iron_gate_2p_sdk_scene_01_model;
extern NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_01;
extern Sint16 iron_gate_2p_sdk_scene_02_model_polygon_commands[1994];
extern CnkNormalStream232 iron_gate_2p_sdk_scene_vertex_commands_02;
extern NJS_CNK_MODEL iron_gate_2p_sdk_scene_02_model;
extern NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_02;
extern Sint16 iron_gate_2p_sdk_scene_03_model_polygon_commands[46];
extern CnkNormalStream7 iron_gate_2p_sdk_scene_vertex_commands_03;
extern NJS_CNK_MODEL iron_gate_2p_sdk_scene_03_model;
extern NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_03;
extern Sint16 iron_gate_2p_sdk_scene_04_model_polygon_commands[184];
extern CnkNormalStream19 iron_gate_2p_sdk_scene_vertex_commands_04;
extern NJS_CNK_MODEL iron_gate_2p_sdk_scene_04_model;
extern NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_04;
extern Sint16 iron_gate_2p_sdk_scene_05_model_polygon_commands[426];
extern CnkNormalStream39 iron_gate_2p_sdk_scene_vertex_commands_05;
extern NJS_CNK_MODEL iron_gate_2p_sdk_scene_05_model;
extern NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_05;
extern Sint16 iron_gate_2p_sdk_scene_06_model_polygon_commands[46];
extern CnkNormalStream7 iron_gate_2p_sdk_scene_vertex_commands_06;
extern NJS_CNK_MODEL iron_gate_2p_sdk_scene_06_model;
extern NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_06;
extern Sint16 iron_gate_2p_sdk_scene_07_model_polygon_commands[184];
extern CnkNormalStream19 iron_gate_2p_sdk_scene_vertex_commands_07;
extern NJS_CNK_MODEL iron_gate_2p_sdk_scene_07_model;
extern NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_07;
extern Sint16 iron_gate_2p_sdk_scene_08_model_polygon_commands[1658];
extern CnkNormalStream190 iron_gate_2p_sdk_scene_vertex_commands_08;
extern NJS_CNK_MODEL iron_gate_2p_sdk_scene_08_model;
extern NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_08;
extern Sint16 iron_gate_2p_sdk_scene_09_model_polygon_commands[764];
extern CnkNormalStream104 iron_gate_2p_sdk_scene_vertex_commands_09;
extern NJS_CNK_MODEL iron_gate_2p_sdk_scene_09_model;
extern NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_09;
extern Sint16 iron_gate_2p_sdk_scene_10_model_polygon_commands[876];
extern CnkNormalStream111 iron_gate_2p_sdk_scene_vertex_commands_10;
extern NJS_CNK_MODEL iron_gate_2p_sdk_scene_10_model;
extern NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_10;
extern Sint16 iron_gate_2p_sdk_scene_11_model_polygon_commands[128];
extern CnkNormalStream24 iron_gate_2p_sdk_scene_vertex_commands_11;
extern NJS_CNK_MODEL iron_gate_2p_sdk_scene_11_model;
extern NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_11;
extern Sint16 iron_gate_2p_sdk_scene_12_model_polygon_commands[764];
extern CnkNormalStream98 iron_gate_2p_sdk_scene_vertex_commands_12;
extern NJS_CNK_MODEL iron_gate_2p_sdk_scene_12_model;
extern NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_12;
extern Sint16 iron_gate_2p_sdk_scene_13_model_polygon_commands[888];
extern CnkNormalStream104 iron_gate_2p_sdk_scene_vertex_commands_13;
extern NJS_CNK_MODEL iron_gate_2p_sdk_scene_13_model;
extern NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_13;
extern Sint16 iron_gate_2p_sdk_scene_14_model_polygon_commands[524];
extern CnkNormalStream77 iron_gate_2p_sdk_scene_vertex_commands_14;
extern NJS_CNK_MODEL iron_gate_2p_sdk_scene_14_model;
extern NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_14;
extern Sint16 iron_gate_2p_sdk_scene_15_model_polygon_commands[618];
extern CnkNormalStream79 iron_gate_2p_sdk_scene_vertex_commands_15;
extern NJS_CNK_MODEL iron_gate_2p_sdk_scene_15_model;
extern NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_15;
extern Sint16 iron_gate_2p_sdk_scene_16_model_polygon_commands[170];
extern CnkNormalStream24 iron_gate_2p_sdk_scene_vertex_commands_16;
extern NJS_CNK_MODEL iron_gate_2p_sdk_scene_16_model;
extern NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_16;
extern Sint16 iron_gate_2p_sdk_scene_17_model_polygon_commands[1046];
extern CnkNormalStream130 iron_gate_2p_sdk_scene_vertex_commands_17;
extern NJS_CNK_MODEL iron_gate_2p_sdk_scene_17_model;
extern NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_17;
extern Sint16 iron_gate_2p_sdk_scene_18_model_polygon_commands[990];
extern CnkNormalStream84 iron_gate_2p_sdk_scene_vertex_commands_18;
extern NJS_CNK_MODEL iron_gate_2p_sdk_scene_18_model;
extern NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_18;
extern Sint16 iron_gate_2p_sdk_scene_19_model_polygon_commands[258];
extern CnkNormalStream58 iron_gate_2p_sdk_scene_vertex_commands_19;
extern NJS_CNK_MODEL iron_gate_2p_sdk_scene_19_model;
extern NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_19;
extern Sint16 iron_gate_2p_sdk_scene_20_model_polygon_commands[216];
extern CnkNormalStream16 iron_gate_2p_sdk_scene_vertex_commands_20;
extern NJS_CNK_MODEL iron_gate_2p_sdk_scene_20_model;
extern NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_20;
extern Sint16 iron_gate_2p_sdk_scene_21_model_polygon_commands[188];
extern CnkNormalStream40 iron_gate_2p_sdk_scene_vertex_commands_21;
extern NJS_CNK_MODEL iron_gate_2p_sdk_scene_21_model;
extern NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_21;
extern Sint16 iron_gate_2p_sdk_scene_22_model_polygon_commands[262];
extern CnkNormalStream26 iron_gate_2p_sdk_scene_vertex_commands_22;
extern NJS_CNK_MODEL iron_gate_2p_sdk_scene_22_model;
extern NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_22;
extern Sint16 iron_gate_2p_sdk_scene_23_model_polygon_commands[1432];
extern CnkNormalStream224 iron_gate_2p_sdk_scene_vertex_commands_23;
extern NJS_CNK_MODEL iron_gate_2p_sdk_scene_23_model;
extern NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_23;
extern Sint16 iron_gate_2p_sdk_scene_24_model_polygon_commands[1592];
extern CnkNormalStream260 iron_gate_2p_sdk_scene_vertex_commands_24;
extern NJS_CNK_MODEL iron_gate_2p_sdk_scene_24_model;
extern NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_24;
extern char iron_gate_2p_sdk_eff_melody00_name[13];
extern char iron_gate_2p_sdk_eff_melody01_name[13];
extern char iron_gate_2p_sdk_eff_melody02_name[13];
extern char iron_gate_2p_sdk_eff_melody03_name[13];
extern char iron_gate_2p_sdk_eff_melody04_name[13];
extern char iron_gate_2p_sdk_eff_melody05_name[13];
extern char iron_gate_2p_sdk_eff_onpu0_name[10];
extern char iron_gate_2p_sdk_eff_onpu1_name[10];
extern NJS_TEXNAME iron_gate_2p_sdk_scene_texture_names_01[8];
extern Sint16 iron_gate_2p_sdk_scene_01_model_polygons[354];

CnkNormalStream44 iron_gate_2p_sdk_scene_vertex_commands_01 = {
ASSET_iron_gate_2p_sdk_scene_vertex_commands_01
};

NJS_CNK_MODEL iron_gate_2p_sdk_scene_01_model = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_01_model.inc"
    iron_gate_2p_sdk_scene_01_model_fields_0((Sint32*)&iron_gate_2p_sdk_scene_vertex_commands_01, iron_gate_2p_sdk_scene_01_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_01 = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_object_01.inc"
    iron_gate_2p_sdk_scene_object_01_fields_0(&iron_gate_2p_sdk_scene_01_model, NULL, NULL)
};

Sint16 iron_gate_2p_sdk_scene_02_model_polygon_commands[1994] = {
ASSET_iron_gate_2p_sdk_scene_02_model_polygon_commands
};

CnkNormalStream232 iron_gate_2p_sdk_scene_vertex_commands_02 = {
ASSET_iron_gate_2p_sdk_scene_vertex_commands_02
};

NJS_CNK_MODEL iron_gate_2p_sdk_scene_02_model = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_02_model.inc"
    iron_gate_2p_sdk_scene_02_model_fields_0((Sint32*)&iron_gate_2p_sdk_scene_vertex_commands_02, iron_gate_2p_sdk_scene_02_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_02 = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_object_02.inc"
    iron_gate_2p_sdk_scene_object_02_fields_0(&iron_gate_2p_sdk_scene_02_model, NULL, NULL)
};

Sint16 iron_gate_2p_sdk_scene_03_model_polygon_commands[46] = {
ASSET_iron_gate_2p_sdk_scene_03_model_polygon_commands
};

CnkNormalStream7 iron_gate_2p_sdk_scene_vertex_commands_03 = {
ASSET_iron_gate_2p_sdk_scene_vertex_commands_03
};

NJS_CNK_MODEL iron_gate_2p_sdk_scene_03_model = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_03_model.inc"
    iron_gate_2p_sdk_scene_03_model_fields_0((Sint32*)&iron_gate_2p_sdk_scene_vertex_commands_03, iron_gate_2p_sdk_scene_03_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_03 = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_object_03.inc"
    iron_gate_2p_sdk_scene_object_03_fields_0(&iron_gate_2p_sdk_scene_03_model, NULL, NULL)
};

Sint16 iron_gate_2p_sdk_scene_04_model_polygon_commands[184] = {
ASSET_iron_gate_2p_sdk_scene_04_model_polygon_commands
};

CnkNormalStream19 iron_gate_2p_sdk_scene_vertex_commands_04 = {
ASSET_iron_gate_2p_sdk_scene_vertex_commands_04
};

NJS_CNK_MODEL iron_gate_2p_sdk_scene_04_model = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_04_model.inc"
    iron_gate_2p_sdk_scene_04_model_fields_0((Sint32*)&iron_gate_2p_sdk_scene_vertex_commands_04, iron_gate_2p_sdk_scene_04_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_04 = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_object_04.inc"
    iron_gate_2p_sdk_scene_object_04_fields_0(&iron_gate_2p_sdk_scene_04_model, &iron_gate_2p_sdk_scene_object_03, NULL)
};

Sint16 iron_gate_2p_sdk_scene_05_model_polygon_commands[426] = {
ASSET_iron_gate_2p_sdk_scene_05_model_polygon_commands
};

CnkNormalStream39 iron_gate_2p_sdk_scene_vertex_commands_05 = {
ASSET_iron_gate_2p_sdk_scene_vertex_commands_05
};

NJS_CNK_MODEL iron_gate_2p_sdk_scene_05_model = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_05_model.inc"
    iron_gate_2p_sdk_scene_05_model_fields_0((Sint32*)&iron_gate_2p_sdk_scene_vertex_commands_05, iron_gate_2p_sdk_scene_05_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_05 = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_object_05.inc"
    iron_gate_2p_sdk_scene_object_05_fields_0(&iron_gate_2p_sdk_scene_05_model, NULL, NULL)
};

Sint16 iron_gate_2p_sdk_scene_06_model_polygon_commands[46] = {
ASSET_iron_gate_2p_sdk_scene_06_model_polygon_commands
};

CnkNormalStream7 iron_gate_2p_sdk_scene_vertex_commands_06 = {
ASSET_iron_gate_2p_sdk_scene_vertex_commands_06
};

NJS_CNK_MODEL iron_gate_2p_sdk_scene_06_model = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_06_model.inc"
    iron_gate_2p_sdk_scene_06_model_fields_0((Sint32*)&iron_gate_2p_sdk_scene_vertex_commands_06, iron_gate_2p_sdk_scene_06_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_06 = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_object_06.inc"
    iron_gate_2p_sdk_scene_object_06_fields_0(&iron_gate_2p_sdk_scene_06_model, NULL, NULL)
};

Sint16 iron_gate_2p_sdk_scene_07_model_polygon_commands[184] = {
ASSET_iron_gate_2p_sdk_scene_07_model_polygon_commands
};

CnkNormalStream19 iron_gate_2p_sdk_scene_vertex_commands_07 = {
ASSET_iron_gate_2p_sdk_scene_vertex_commands_07
};

NJS_CNK_MODEL iron_gate_2p_sdk_scene_07_model = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_07_model.inc"
    iron_gate_2p_sdk_scene_07_model_fields_0((Sint32*)&iron_gate_2p_sdk_scene_vertex_commands_07, iron_gate_2p_sdk_scene_07_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_07 = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_object_07.inc"
    iron_gate_2p_sdk_scene_object_07_fields_0(&iron_gate_2p_sdk_scene_07_model, &iron_gate_2p_sdk_scene_object_06, NULL)
};

Sint16 iron_gate_2p_sdk_scene_08_model_polygon_commands[1658] = {
ASSET_iron_gate_2p_sdk_scene_08_model_polygon_commands
};

CnkNormalStream190 iron_gate_2p_sdk_scene_vertex_commands_08 = {
ASSET_iron_gate_2p_sdk_scene_vertex_commands_08
};

NJS_CNK_MODEL iron_gate_2p_sdk_scene_08_model = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_08_model.inc"
    iron_gate_2p_sdk_scene_08_model_fields_0((Sint32*)&iron_gate_2p_sdk_scene_vertex_commands_08, iron_gate_2p_sdk_scene_08_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_08 = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_object_08.inc"
    iron_gate_2p_sdk_scene_object_08_fields_0(&iron_gate_2p_sdk_scene_08_model, NULL, NULL)
};

Sint16 iron_gate_2p_sdk_scene_09_model_polygon_commands[764] = {
ASSET_iron_gate_2p_sdk_scene_09_model_polygon_commands
};

CnkNormalStream104 iron_gate_2p_sdk_scene_vertex_commands_09 = {
ASSET_iron_gate_2p_sdk_scene_vertex_commands_09
};

NJS_CNK_MODEL iron_gate_2p_sdk_scene_09_model = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_09_model.inc"
    iron_gate_2p_sdk_scene_09_model_fields_0((Sint32*)&iron_gate_2p_sdk_scene_vertex_commands_09, iron_gate_2p_sdk_scene_09_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_09 = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_object_09.inc"
    iron_gate_2p_sdk_scene_object_09_fields_0(&iron_gate_2p_sdk_scene_09_model, NULL, NULL)
};

Sint16 iron_gate_2p_sdk_scene_10_model_polygon_commands[876] = {
ASSET_iron_gate_2p_sdk_scene_10_model_polygon_commands
};

CnkNormalStream111 iron_gate_2p_sdk_scene_vertex_commands_10 = {
ASSET_iron_gate_2p_sdk_scene_vertex_commands_10
};

NJS_CNK_MODEL iron_gate_2p_sdk_scene_10_model = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_10_model.inc"
    iron_gate_2p_sdk_scene_10_model_fields_0((Sint32*)&iron_gate_2p_sdk_scene_vertex_commands_10, iron_gate_2p_sdk_scene_10_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_10 = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_object_10.inc"
    iron_gate_2p_sdk_scene_object_10_fields_0(&iron_gate_2p_sdk_scene_10_model, NULL, NULL)
};

Sint16 iron_gate_2p_sdk_scene_11_model_polygon_commands[128] = {
ASSET_iron_gate_2p_sdk_scene_11_model_polygon_commands
};

CnkNormalStream24 iron_gate_2p_sdk_scene_vertex_commands_11 = {
ASSET_iron_gate_2p_sdk_scene_vertex_commands_11
};

NJS_CNK_MODEL iron_gate_2p_sdk_scene_11_model = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_11_model.inc"
    iron_gate_2p_sdk_scene_11_model_fields_0((Sint32*)&iron_gate_2p_sdk_scene_vertex_commands_11, iron_gate_2p_sdk_scene_11_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_11 = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_object_11.inc"
    iron_gate_2p_sdk_scene_object_11_fields_0(&iron_gate_2p_sdk_scene_11_model, NULL, NULL)
};

Sint16 iron_gate_2p_sdk_scene_12_model_polygon_commands[764] = {
ASSET_iron_gate_2p_sdk_scene_12_model_polygon_commands
};

CnkNormalStream98 iron_gate_2p_sdk_scene_vertex_commands_12 = {
ASSET_iron_gate_2p_sdk_scene_vertex_commands_12
};

NJS_CNK_MODEL iron_gate_2p_sdk_scene_12_model = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_12_model.inc"
    iron_gate_2p_sdk_scene_12_model_fields_0((Sint32*)&iron_gate_2p_sdk_scene_vertex_commands_12, iron_gate_2p_sdk_scene_12_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_12 = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_object_12.inc"
    iron_gate_2p_sdk_scene_object_12_fields_0(&iron_gate_2p_sdk_scene_12_model, &iron_gate_2p_sdk_scene_object_11, NULL)
};

Sint16 iron_gate_2p_sdk_scene_13_model_polygon_commands[888] = {
ASSET_iron_gate_2p_sdk_scene_13_model_polygon_commands
};

CnkNormalStream104 iron_gate_2p_sdk_scene_vertex_commands_13 = {
ASSET_iron_gate_2p_sdk_scene_vertex_commands_13
};

NJS_CNK_MODEL iron_gate_2p_sdk_scene_13_model = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_13_model.inc"
    iron_gate_2p_sdk_scene_13_model_fields_0((Sint32*)&iron_gate_2p_sdk_scene_vertex_commands_13, iron_gate_2p_sdk_scene_13_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_13 = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_object_13.inc"
    iron_gate_2p_sdk_scene_object_13_fields_0(&iron_gate_2p_sdk_scene_13_model, NULL, NULL)
};

Sint16 iron_gate_2p_sdk_scene_14_model_polygon_commands[524] = {
ASSET_iron_gate_2p_sdk_scene_14_model_polygon_commands
};

CnkNormalStream77 iron_gate_2p_sdk_scene_vertex_commands_14 = {
ASSET_iron_gate_2p_sdk_scene_vertex_commands_14
};

NJS_CNK_MODEL iron_gate_2p_sdk_scene_14_model = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_14_model.inc"
    iron_gate_2p_sdk_scene_14_model_fields_0((Sint32*)&iron_gate_2p_sdk_scene_vertex_commands_14, iron_gate_2p_sdk_scene_14_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_14 = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_object_14.inc"
    iron_gate_2p_sdk_scene_object_14_fields_0(&iron_gate_2p_sdk_scene_14_model, NULL, NULL)
};

Sint16 iron_gate_2p_sdk_scene_15_model_polygon_commands[618] = {
ASSET_iron_gate_2p_sdk_scene_15_model_polygon_commands
};

CnkNormalStream79 iron_gate_2p_sdk_scene_vertex_commands_15 = {
ASSET_iron_gate_2p_sdk_scene_vertex_commands_15
};

NJS_CNK_MODEL iron_gate_2p_sdk_scene_15_model = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_15_model.inc"
    iron_gate_2p_sdk_scene_15_model_fields_0((Sint32*)&iron_gate_2p_sdk_scene_vertex_commands_15, iron_gate_2p_sdk_scene_15_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_15 = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_object_15.inc"
    iron_gate_2p_sdk_scene_object_15_fields_0(&iron_gate_2p_sdk_scene_15_model, NULL, NULL)
};

Sint16 iron_gate_2p_sdk_scene_16_model_polygon_commands[170] = {
ASSET_iron_gate_2p_sdk_scene_16_model_polygon_commands
};

CnkNormalStream24 iron_gate_2p_sdk_scene_vertex_commands_16 = {
ASSET_iron_gate_2p_sdk_scene_vertex_commands_16
};

NJS_CNK_MODEL iron_gate_2p_sdk_scene_16_model = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_16_model.inc"
    iron_gate_2p_sdk_scene_16_model_fields_0((Sint32*)&iron_gate_2p_sdk_scene_vertex_commands_16, iron_gate_2p_sdk_scene_16_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_16 = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_object_16.inc"
    iron_gate_2p_sdk_scene_object_16_fields_0(&iron_gate_2p_sdk_scene_16_model, NULL, NULL)
};

Sint16 iron_gate_2p_sdk_scene_17_model_polygon_commands[1046] = {
ASSET_iron_gate_2p_sdk_scene_17_model_polygon_commands
};

CnkNormalStream130 iron_gate_2p_sdk_scene_vertex_commands_17 = {
ASSET_iron_gate_2p_sdk_scene_vertex_commands_17
};

NJS_CNK_MODEL iron_gate_2p_sdk_scene_17_model = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_17_model.inc"
    iron_gate_2p_sdk_scene_17_model_fields_0((Sint32*)&iron_gate_2p_sdk_scene_vertex_commands_17, iron_gate_2p_sdk_scene_17_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_17 = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_object_17.inc"
    iron_gate_2p_sdk_scene_object_17_fields_0(&iron_gate_2p_sdk_scene_17_model, &iron_gate_2p_sdk_scene_object_16, NULL)
};

Sint16 iron_gate_2p_sdk_scene_18_model_polygon_commands[990] = {
ASSET_iron_gate_2p_sdk_scene_18_model_polygon_commands
};

CnkNormalStream84 iron_gate_2p_sdk_scene_vertex_commands_18 = {
ASSET_iron_gate_2p_sdk_scene_vertex_commands_18
};

NJS_CNK_MODEL iron_gate_2p_sdk_scene_18_model = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_18_model.inc"
    iron_gate_2p_sdk_scene_18_model_fields_0((Sint32*)&iron_gate_2p_sdk_scene_vertex_commands_18, iron_gate_2p_sdk_scene_18_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_18 = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_object_18.inc"
    iron_gate_2p_sdk_scene_object_18_fields_0(&iron_gate_2p_sdk_scene_18_model, NULL, NULL)
};

Sint16 iron_gate_2p_sdk_scene_19_model_polygon_commands[258] = {
ASSET_iron_gate_2p_sdk_scene_19_model_polygon_commands
};

CnkNormalStream58 iron_gate_2p_sdk_scene_vertex_commands_19 = {
ASSET_iron_gate_2p_sdk_scene_vertex_commands_19
};

NJS_CNK_MODEL iron_gate_2p_sdk_scene_19_model = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_19_model.inc"
    iron_gate_2p_sdk_scene_19_model_fields_0((Sint32*)&iron_gate_2p_sdk_scene_vertex_commands_19, iron_gate_2p_sdk_scene_19_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_19 = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_object_19.inc"
    iron_gate_2p_sdk_scene_object_19_fields_0(&iron_gate_2p_sdk_scene_19_model, NULL, NULL)
};

Sint16 iron_gate_2p_sdk_scene_20_model_polygon_commands[216] = {
ASSET_iron_gate_2p_sdk_scene_20_model_polygon_commands
};

CnkNormalStream16 iron_gate_2p_sdk_scene_vertex_commands_20 = {
ASSET_iron_gate_2p_sdk_scene_vertex_commands_20
};

NJS_CNK_MODEL iron_gate_2p_sdk_scene_20_model = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_20_model.inc"
    iron_gate_2p_sdk_scene_20_model_fields_0((Sint32*)&iron_gate_2p_sdk_scene_vertex_commands_20, iron_gate_2p_sdk_scene_20_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_20 = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_object_20.inc"
    iron_gate_2p_sdk_scene_object_20_fields_0(&iron_gate_2p_sdk_scene_20_model, NULL, NULL)
};

Sint16 iron_gate_2p_sdk_scene_21_model_polygon_commands[188] = {
ASSET_iron_gate_2p_sdk_scene_21_model_polygon_commands
};

CnkNormalStream40 iron_gate_2p_sdk_scene_vertex_commands_21 = {
ASSET_iron_gate_2p_sdk_scene_vertex_commands_21
};

NJS_CNK_MODEL iron_gate_2p_sdk_scene_21_model = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_21_model.inc"
    iron_gate_2p_sdk_scene_21_model_fields_0((Sint32*)&iron_gate_2p_sdk_scene_vertex_commands_21, iron_gate_2p_sdk_scene_21_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_21 = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_object_21.inc"
    iron_gate_2p_sdk_scene_object_21_fields_0(&iron_gate_2p_sdk_scene_21_model, NULL, NULL)
};

Sint16 iron_gate_2p_sdk_scene_22_model_polygon_commands[262] = {
ASSET_iron_gate_2p_sdk_scene_22_model_polygon_commands
};

CnkNormalStream26 iron_gate_2p_sdk_scene_vertex_commands_22 = {
ASSET_iron_gate_2p_sdk_scene_vertex_commands_22
};

NJS_CNK_MODEL iron_gate_2p_sdk_scene_22_model = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_22_model.inc"
    iron_gate_2p_sdk_scene_22_model_fields_0((Sint32*)&iron_gate_2p_sdk_scene_vertex_commands_22, iron_gate_2p_sdk_scene_22_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_22 = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_object_22.inc"
    iron_gate_2p_sdk_scene_object_22_fields_0(&iron_gate_2p_sdk_scene_22_model, NULL, NULL)
};

Sint16 iron_gate_2p_sdk_scene_23_model_polygon_commands[1432] = {
ASSET_iron_gate_2p_sdk_scene_23_model_polygon_commands
};

CnkNormalStream224 iron_gate_2p_sdk_scene_vertex_commands_23 = {
ASSET_iron_gate_2p_sdk_scene_vertex_commands_23
};

NJS_CNK_MODEL iron_gate_2p_sdk_scene_23_model = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_23_model.inc"
    iron_gate_2p_sdk_scene_23_model_fields_0((Sint32*)&iron_gate_2p_sdk_scene_vertex_commands_23, iron_gate_2p_sdk_scene_23_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_23 = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_object_23.inc"
    iron_gate_2p_sdk_scene_object_23_fields_0(&iron_gate_2p_sdk_scene_23_model, NULL, NULL)
};

Sint16 iron_gate_2p_sdk_scene_24_model_polygon_commands[1592] = {
ASSET_iron_gate_2p_sdk_scene_24_model_polygon_commands
};

CnkNormalStream260 iron_gate_2p_sdk_scene_vertex_commands_24 = {
ASSET_iron_gate_2p_sdk_scene_vertex_commands_24
};

NJS_CNK_MODEL iron_gate_2p_sdk_scene_24_model = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_24_model.inc"
    iron_gate_2p_sdk_scene_24_model_fields_0((Sint32*)&iron_gate_2p_sdk_scene_vertex_commands_24, iron_gate_2p_sdk_scene_24_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_sdk_scene_object_24 = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_object_24.inc"
    iron_gate_2p_sdk_scene_object_24_fields_0(&iron_gate_2p_sdk_scene_24_model, NULL, NULL)
};

char iron_gate_2p_sdk_eff_melody00_name[13] __attribute__((aligned(4))) = "eff_melody00";

char iron_gate_2p_sdk_eff_melody01_name[13] __attribute__((aligned(4))) = "eff_melody01";

char iron_gate_2p_sdk_eff_melody02_name[13] __attribute__((aligned(4))) = "eff_melody02";

char iron_gate_2p_sdk_eff_melody03_name[13] __attribute__((aligned(4))) = "eff_melody03";

char iron_gate_2p_sdk_eff_melody04_name[13] __attribute__((aligned(4))) = "eff_melody04";

char iron_gate_2p_sdk_eff_melody05_name[13] __attribute__((aligned(4))) = "eff_melody05";

char iron_gate_2p_sdk_eff_onpu0_name[10] __attribute__((aligned(4))) = "eff_onpu0";

char iron_gate_2p_sdk_eff_onpu1_name[10] __attribute__((aligned(4))) = "eff_onpu1";

NJS_TEXNAME iron_gate_2p_sdk_scene_texture_names_01[8] = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_texture_names_01.inc"
    { iron_gate_2p_sdk_scene_texture_names_01_fields_0(iron_gate_2p_sdk_eff_melody00_name) },
    { iron_gate_2p_sdk_scene_texture_names_01_fields_1(iron_gate_2p_sdk_eff_melody01_name) },
    { iron_gate_2p_sdk_scene_texture_names_01_fields_2(iron_gate_2p_sdk_eff_melody02_name) },
    { iron_gate_2p_sdk_scene_texture_names_01_fields_3(iron_gate_2p_sdk_eff_melody03_name) },
    { iron_gate_2p_sdk_scene_texture_names_01_fields_4(iron_gate_2p_sdk_eff_melody04_name) },
    { iron_gate_2p_sdk_scene_texture_names_01_fields_5(iron_gate_2p_sdk_eff_melody05_name) },
    { iron_gate_2p_sdk_scene_texture_names_01_fields_6(iron_gate_2p_sdk_eff_onpu0_name) },
    { iron_gate_2p_sdk_scene_texture_names_01_fields_7(iron_gate_2p_sdk_eff_onpu1_name) },
};

#include "include/chao/shared/al_particle_gc_local.h"
#include "common/upgrade_item_info.h"

extern NJS_TEXLIST upgrade_item_texture_list_03;
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern s32 UpgradeParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern void UpgradeItemDrawAnimatedSprite(task *);
extern void UpgradeItemEmitParticles(task *);
extern void UpgradeItemDrawOrbitingSprites(task *);
extern void UpgradeItemSparkleExec(task *);
extern void UpgradeItemRubberUnitDisp(task *);
extern void UpgradeItemRubberUnitExec(task *);
extern void UpgradeItemShoesDisp(task *);
extern void UpgradeItemShoesExec(task *);
extern void UpgradeItemDrawObjectWithTintedChild(task *);
extern void UpgradeItemDefaultExec(task *);

NJS_TEXLIST upgrade_item_texture_list_04 = {
#include "assets/stg58D/upgrade_item_texture_list_04.inc"
    upgrade_item_texture_list_04_fields_0(iron_gate_2p_sdk_scene_texture_names_01)
};

char iron_gate_2p_sdk_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

char iron_gate_2p_sdk_thhikari02_name[11] __attribute__((aligned(4))) = "thhikari02";

char iron_gate_2p_sdk_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";

char iron_gate_2p_sdk_thhikari04_name[11] __attribute__((aligned(4))) = "thhikari04";

char iron_gate_2p_sdk_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";

char iron_gate_2p_sdk_thhikari06_name[11] __attribute__((aligned(4))) = "thhikari06";

char iron_gate_2p_sdk_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";

char iron_gate_2p_sdk_thhikari08_name[11] __attribute__((aligned(4))) = "thhikari08";

char iron_gate_2p_sdk_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";

char iron_gate_2p_sdk_thtsubu02_name[10] __attribute__((aligned(4))) = "thtsubu02";

char iron_gate_2p_sdk_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";

char iron_gate_2p_sdk_thtsubu04_name[10] __attribute__((aligned(4))) = "thtsubu04";

char iron_gate_2p_sdk_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";

char iron_gate_2p_sdk_thtsubu06_name[10] __attribute__((aligned(4))) = "thtsubu06";

char iron_gate_2p_sdk_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";

char iron_gate_2p_sdk_thtsubu08_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME iron_gate_2p_sdk_scene_texture_names_02[16] = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_texture_names_02.inc"
    { iron_gate_2p_sdk_scene_texture_names_02_fields_0(iron_gate_2p_sdk_thhikari01_name) },
    { iron_gate_2p_sdk_scene_texture_names_02_fields_1(iron_gate_2p_sdk_thhikari02_name) },
    { iron_gate_2p_sdk_scene_texture_names_02_fields_2(iron_gate_2p_sdk_thhikari03_name) },
    { iron_gate_2p_sdk_scene_texture_names_02_fields_3(iron_gate_2p_sdk_thhikari04_name) },
    { iron_gate_2p_sdk_scene_texture_names_02_fields_4(iron_gate_2p_sdk_thhikari05_name) },
    { iron_gate_2p_sdk_scene_texture_names_02_fields_5(iron_gate_2p_sdk_thhikari06_name) },
    { iron_gate_2p_sdk_scene_texture_names_02_fields_6(iron_gate_2p_sdk_thhikari07_name) },
    { iron_gate_2p_sdk_scene_texture_names_02_fields_7(iron_gate_2p_sdk_thhikari08_name) },
    { iron_gate_2p_sdk_scene_texture_names_02_fields_8(iron_gate_2p_sdk_thtsubu01_name) },
    { iron_gate_2p_sdk_scene_texture_names_02_fields_9(iron_gate_2p_sdk_thtsubu02_name) },
    { iron_gate_2p_sdk_scene_texture_names_02_fields_10(iron_gate_2p_sdk_thtsubu03_name) },
    { iron_gate_2p_sdk_scene_texture_names_02_fields_11(iron_gate_2p_sdk_thtsubu04_name) },
    { iron_gate_2p_sdk_scene_texture_names_02_fields_12(iron_gate_2p_sdk_thtsubu05_name) },
    { iron_gate_2p_sdk_scene_texture_names_02_fields_13(iron_gate_2p_sdk_thtsubu06_name) },
    { iron_gate_2p_sdk_scene_texture_names_02_fields_14(iron_gate_2p_sdk_thtsubu07_name) },
    { iron_gate_2p_sdk_scene_texture_names_02_fields_15(iron_gate_2p_sdk_thtsubu08_name) },
};

NJS_TEXLIST upgrade_item_texture_list_05 = {
#include "assets/stg58D/upgrade_item_texture_list_05.inc"
    upgrade_item_texture_list_05_fields_0(iron_gate_2p_sdk_scene_texture_names_02)
};

NJS_TEXLIST *iron_gate_2p_sdk_scene_texture_list_table[4] = {
#include "assets/stg58D/iron_gate_2p_sdk_scene_texture_list_table.inc"
    iron_gate_2p_sdk_scene_texture_list_table_fields_0(&upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02),
};

CCL_INFO upgrade_item_collision_shapes = {
ASSET_upgrade_item_collision_shapes
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_01 = {
    0x1u, &upgrade_item_texture_list_04, 4, 5,
    1.0f, 0.97299999f, -0.00499999989f, 0.00999999978f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_02 = {
    0x1u, &upgrade_item_texture_list_04, 5, 6,
    1.0f, 0.97299999f, -0.00300000003f, 0.0299999993f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_03[2] = {
    {
    0x1u, &upgrade_item_texture_list_04, 6, 7,
    0.5f, 0.97299999f, -0.00300000003f, 0.000500000024f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL
},
    {
    0x1u, &upgrade_item_texture_list_04, 7, 8,
    0.5f, 0.97299999f, -0.00300000003f, 0.000500000024f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL
},
};

f32 upgrade_item_animated_billboard_size =
ASSET_upgrade_item_animated_billboard_size
;

s32 upgrade_item_animated_billboard_color =
ASSET_upgrade_item_animated_billboard_color
;

f32 upgrade_item_pickup_glow_y_offset =
ASSET_upgrade_item_pickup_glow_y_offset
;

f32 upgrade_item_particle_velocity_jitter =
ASSET_upgrade_item_particle_velocity_jitter
;

f32 upgrade_item_slow_growing_particle_initial_size =
ASSET_upgrade_item_slow_growing_particle_initial_size
;

f32 upgrade_item_fast_growing_particle_initial_size =
ASSET_upgrade_item_fast_growing_particle_initial_size
;

f32 upgrade_item_indexed_particle_initial_size =
ASSET_upgrade_item_indexed_particle_initial_size
;

f32 upgrade_item_slow_growing_particle_base_y_velocity =
ASSET_upgrade_item_slow_growing_particle_base_y_velocity
;

u32 upgrade_item_slow_growing_particle_interval =
ASSET_upgrade_item_slow_growing_particle_interval
;

u32 upgrade_item_fast_growing_particle_interval =
ASSET_upgrade_item_fast_growing_particle_interval
;

u32 upgrade_item_indexed_particle_interval =
ASSET_upgrade_item_indexed_particle_interval
;

f32 upgrade_item_orbit_center_billboard_size =
ASSET_upgrade_item_orbit_center_billboard_size
;

f32 upgrade_item_orbiting_billboard_size =
ASSET_upgrade_item_orbiting_billboard_size
;

s32 upgrade_item_orbit_center_billboard_color =
ASSET_upgrade_item_orbit_center_billboard_color
;

f32 upgrade_item_sprite_orbit_radius_z =
ASSET_upgrade_item_sprite_orbit_radius_z
;

s32 upgrade_item_orbiting_sprite_count =
ASSET_upgrade_item_orbiting_sprite_count
;

s32 upgrade_item_sprite_orbit_pitch_rate =
ASSET_upgrade_item_sprite_orbit_pitch_rate
;

s32 upgrade_item_sprite_orbit_yaw_rate =
ASSET_upgrade_item_sprite_orbit_yaw_rate
;

s32 upgrade_item_sprite_orbit_pitch_spacing =
ASSET_upgrade_item_sprite_orbit_pitch_spacing
;

s32 upgrade_item_sprite_orbit_yaw_spacing =
ASSET_upgrade_item_sprite_orbit_yaw_spacing
;

char iron_gate_2p_sdk_scene_characters_01[18] __attribute__((aligned(4))) = "[SONIC]RUBBERUNIT";

char iron_gate_2p_sdk_scene_characters_02[13] __attribute__((aligned(4))) = "[SONIC]SHOES";

char iron_gate_2p_sdk_scene_characters_03[17] __attribute__((aligned(4))) = "[SONIC]FLAMERING";

char iron_gate_2p_sdk_scene_characters_04[14] __attribute__((aligned(4))) = "[SHADOW]SHOES";

char iron_gate_2p_sdk_scene_characters_05[18] __attribute__((aligned(4))) = "[SHADOW]FLAMERING";

char iron_gate_2p_sdk_scene_characters_06[17] __attribute__((aligned(4))) = "[TWALKER]BOOSTER";

char iron_gate_2p_sdk_scene_characters_07[21] __attribute__((aligned(4))) = "[TWALKER]HYPERCANNON";

char iron_gate_2p_sdk_scene_characters_08[22] __attribute__((aligned(4))) = "[TWALKER]LAZERBALSTER";

char iron_gate_2p_sdk_scene_characters_09[19] __attribute__((aligned(4))) = "[EWALKER]JETENGINE";

char iron_gate_2p_sdk_scene_characters_10[21] __attribute__((aligned(4))) = "[EWALKER]EXTRASHIELD";

char iron_gate_2p_sdk_scene_characters_11[17] __attribute__((aligned(4))) = "[EWALKER]BAZOOKA";

char iron_gate_2p_sdk_scene_characters_12[18] __attribute__((aligned(4))) = "[EWALKER]POWERGUN";

char iron_gate_2p_sdk_scene_characters_13[16] __attribute__((aligned(4))) = "[KNUCKLES]CLAWS";

char iron_gate_2p_sdk_scene_characters_14[17] __attribute__((aligned(4))) = "[KNUCKLES]GROVES";

char iron_gate_2p_sdk_scene_characters_15[14] __attribute__((aligned(4))) = "[KNUCKLES]AIR";

char iron_gate_2p_sdk_scene_characters_16[13] __attribute__((aligned(4))) = "[ROUGE]SCOPE";

char iron_gate_2p_sdk_scene_characters_17[13] __attribute__((aligned(4))) = "[ROUGE]NAILS";

char iron_gate_2p_sdk_scene_characters_18[13] __attribute__((aligned(4))) = "[ROUGE]BOOTS";

char iron_gate_2p_sdk_scene_characters_19[14] __attribute__((aligned(4))) = "[SONIC]MELODY";

char iron_gate_2p_sdk_scene_characters_20[15] __attribute__((aligned(4))) = "[SHADOW]MELODY";

char iron_gate_2p_sdk_scene_characters_21[16] __attribute__((aligned(4))) = "[TWALKER]MELODY";

char iron_gate_2p_sdk_scene_characters_22[16] __attribute__((aligned(4))) = "[EWALKER]MELODY";

char iron_gate_2p_sdk_scene_characters_23[17] __attribute__((aligned(4))) = "[KNUCKLES]MELODY";

char iron_gate_2p_sdk_scene_characters_24[14] __attribute__((aligned(4))) = "[ROUGE]MELODY";

char iron_gate_2p_sdk_scene_characters_25[15] __attribute__((aligned(4))) = "[SONIC]SPARKLE";

char iron_gate_2p_sdk_scene_characters_26[18] __attribute__((aligned(4))) = "[SONIC]MAGICWRIST";

char iron_gate_2p_sdk_scene_characters_27[19] __attribute__((aligned(4))) = "[KNUCKLES]SUNGLASS";

char iron_gate_2p_sdk_scene_characters_28[16] __attribute__((aligned(4))) = "[SHADOW]SPARKLE";

UpgradeItemDefinition upgrade_item_resource_descriptor_04[28] = {
    { 0, iron_gate_2p_sdk_scene_characters_01, 0x10u, 4, 0,
      UpgradeItemRubberUnitDisp, UpgradeItemRubberUnitExec, &iron_gate_2p_sdk_scene_object_01, 0 },
    { 0, iron_gate_2p_sdk_scene_characters_02, 0x1u, 0, 0,
      UpgradeItemShoesDisp, UpgradeItemShoesExec, &iron_gate_2p_sdk_scene_object_02, 0 },
    { 0, iron_gate_2p_sdk_scene_characters_03, 0x8u, 3, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &iron_gate_2p_sdk_scene_object_04, 0 },
    { 1, iron_gate_2p_sdk_scene_characters_04, 0x10000u, 16, 0,
      UpgradeItemShoesDisp, UpgradeItemShoesExec, &iron_gate_2p_sdk_scene_object_08, 0 },
    { 1, iron_gate_2p_sdk_scene_characters_05, 0x40000u, 18, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &iron_gate_2p_sdk_scene_object_07, 0 },
    { 6, iron_gate_2p_sdk_scene_characters_06, 0x40u, 6, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &iron_gate_2p_sdk_scene_object_09, 0 },
    { 6, iron_gate_2p_sdk_scene_characters_07, 0x80u, 7, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &iron_gate_2p_sdk_scene_object_10, 0 },
    { 6, iron_gate_2p_sdk_scene_characters_08, 0x100u, 8, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &iron_gate_2p_sdk_scene_object_12, 0 },
    { 7, iron_gate_2p_sdk_scene_characters_09, 0x100000u, 20, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &iron_gate_2p_sdk_scene_object_13, 0 },
    { 7, iron_gate_2p_sdk_scene_characters_10, 0x800000u, 23, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &iron_gate_2p_sdk_scene_object_14, 0 },
    { 7, iron_gate_2p_sdk_scene_characters_11, 0x200000u, 21, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &iron_gate_2p_sdk_scene_object_15, 0 },
    { 7, iron_gate_2p_sdk_scene_characters_12, 0x400000u, 22, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &iron_gate_2p_sdk_scene_object_17, 0 },
    { 4, iron_gate_2p_sdk_scene_characters_13, 0x400u, 10, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &iron_gate_2p_sdk_scene_object_19, 0 },
    { 4, iron_gate_2p_sdk_scene_characters_14, 0x1000u, 12, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &iron_gate_2p_sdk_scene_object_18, 0 },
    { 4, iron_gate_2p_sdk_scene_characters_15, 0x2000u, 13, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &iron_gate_2p_sdk_scene_object_20, 0 },
    { 5, iron_gate_2p_sdk_scene_characters_16, 0x4000000u, 26, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &iron_gate_2p_sdk_scene_object_22, 0 },
    { 5, iron_gate_2p_sdk_scene_characters_17, 0x2000000u, 25, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &iron_gate_2p_sdk_scene_object_23, 0 },
    { 5, iron_gate_2p_sdk_scene_characters_18, 0x8000000u, 27, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &iron_gate_2p_sdk_scene_object_24, 0 },
    { 0, iron_gate_2p_sdk_scene_characters_19, 0x20u, 5, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 1, iron_gate_2p_sdk_scene_characters_20, 0x80000u, 19, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 6, iron_gate_2p_sdk_scene_characters_21, 0x200u, 9, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 7, iron_gate_2p_sdk_scene_characters_22, 0x1000000u, 24, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 4, iron_gate_2p_sdk_scene_characters_23, 0x4000u, 14, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 5, iron_gate_2p_sdk_scene_characters_24, 0x10000000u, 28, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 0, iron_gate_2p_sdk_scene_characters_25, 0x2u, 1, 0,
      UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
    { 0, iron_gate_2p_sdk_scene_characters_26, 0x4u, 2, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &iron_gate_2p_sdk_scene_object_05, 0 },
    { 4, iron_gate_2p_sdk_scene_characters_27, 0x800u, 11, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &iron_gate_2p_sdk_scene_object_21, 0 },
    { 1, iron_gate_2p_sdk_scene_characters_28, 0x20000u, 17, 0,
      UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
};

s32 upgrade_item_pickup_sound_volume_offset =
ASSET_upgrade_item_pickup_sound_volume_offset
;

u8 upgrade_item_item_get_adx_name[13] __attribute__((aligned(4))) = "ITEM_GET.ADX";

f32 upgrade_item_display_vertical_pulse_scale =
ASSET_upgrade_item_display_vertical_pulse_scale
;

u32 upgrade_item_display_pulse_start_color =
ASSET_upgrade_item_display_pulse_start_color
;

u32 upgrade_item_display_pulse_end_color =
ASSET_upgrade_item_display_pulse_end_color
;

CCL_INFO iron_gate_2p_sdk_scene_collision_shapes[2] = {
ASSET_iron_gate_2p_sdk_scene_collision_shapes
};
