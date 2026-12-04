#include "assets/stg49D/stage_interaction_models.inc"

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
extern char aquatic_mine_2p_stage_interaction_models_sikake_22_64_texture_name[13];
extern char aquatic_mine_2p_stage_interaction_models_sikake_26_64_texture_name[13];
extern char aquatic_mine_2p_stage_interaction_models_sikake_27_64_texture_name[13];
extern char aquatic_mine_2p_stage_interaction_models_sikake_28_64_texture_name[13];
extern NJS_TEXNAME aquatic_mine_2p_stage_interaction_models_texture_names[4];
extern NJS_TEXLIST InteractionGCTextures;
extern NJS_POINT3 aquatic_mine_2p_stage_interaction_models_positions_01[128];
extern NJS_VECTOR aquatic_mine_2p_stage_interaction_models_normals_01[128];
extern NJS_TEX aquatic_mine_2p_stage_interaction_models_uvs_02[268];
extern GJS_ARRAY aquatic_mine_2p_stage_interaction_models_vertex_arrays[4];
extern GJS_MATERIAL aquatic_mine_2p_stage_interaction_models_mesh_materials[10];
extern GJS_MATERIAL aquatic_mine_2p_stage_interaction_models_mesh_materials_01[1];
extern GJS_MATERIAL aquatic_mine_2p_stage_interaction_models_mesh_materials_02[1];
extern GJS_MATERIAL aquatic_mine_2p_stage_interaction_models_mesh_materials_03[2];
extern GJS_MATERIAL aquatic_mine_2p_stage_interaction_models_mesh_materials_04[1];
extern Uint8 aquatic_mine_2p_stage_interaction_models_display_list[224];
extern Uint8 aquatic_mine_2p_stage_interaction_models_display_list_01[448];
extern Uint8 aquatic_mine_2p_stage_interaction_models_display_list_02[160];
extern Uint8 aquatic_mine_2p_stage_interaction_models_display_list_03[320];
extern Uint8 aquatic_mine_2p_stage_interaction_models_display_list_04[96];
extern GJS_MESHSET aquatic_mine_2p_stage_interaction_models_mesh_sets_01[5];
extern GJS_MODEL InteractionGCModel;
extern NJS_MATERIAL aquatic_mine_2p_stage_interaction_models_materials[1];
extern Sint16 aquatic_mine_2p_stage_interaction_models_mesh_sets_02_polygon_indices[136];
extern NJS_MESHSET_GC24 aquatic_mine_2p_stage_interaction_models_mesh_sets_02[1];
extern NJS_POINT3 aquatic_mine_2p_stage_interaction_models_positions_02[56];
extern NJS_VECTOR aquatic_mine_2p_stage_interaction_models_normals[56];
extern NJS_MODEL aquatic_mine_2p_stage_interaction_models_model;
#include <common/stage_interaction_assets.h>

/* string. */
char aquatic_mine_2p_stage_interaction_models_sikake_22_64_texture_name[13] __attribute__((aligned(4))) = "sikake_22_64";

/* string. */
char aquatic_mine_2p_stage_interaction_models_sikake_26_64_texture_name[13] __attribute__((aligned(4))) = "sikake_26_64";

/* string. */
char aquatic_mine_2p_stage_interaction_models_sikake_27_64_texture_name[13] __attribute__((aligned(4))) = "sikake_27_64";

/* string. */
char aquatic_mine_2p_stage_interaction_models_sikake_28_64_texture_name[13] __attribute__((aligned(4))) = "sikake_28_64";

/* texture_names. */
NJS_TEXNAME aquatic_mine_2p_stage_interaction_models_texture_names[4] = {
#include "assets/stg49D/aquatic_mine_2p_stage_interaction_models_texture_names.inc"
    { aquatic_mine_2p_stage_interaction_models_texture_names_fields_0(aquatic_mine_2p_stage_interaction_models_sikake_22_64_texture_name) },
    { aquatic_mine_2p_stage_interaction_models_texture_names_fields_1(aquatic_mine_2p_stage_interaction_models_sikake_26_64_texture_name) },
    { aquatic_mine_2p_stage_interaction_models_texture_names_fields_2(aquatic_mine_2p_stage_interaction_models_sikake_27_64_texture_name) },
    { aquatic_mine_2p_stage_interaction_models_texture_names_fields_3(aquatic_mine_2p_stage_interaction_models_sikake_28_64_texture_name) },
};

/* texture_list. */
NJS_TEXLIST InteractionGCTextures = {
#include "assets/stg49D/InteractionGCTextures.inc"
    InteractionGCTextures_fields_0(aquatic_mine_2p_stage_interaction_models_texture_names)
};

/* positions. */
NJS_POINT3 aquatic_mine_2p_stage_interaction_models_positions_01[128] = {
ASSET_aquatic_mine_2p_stage_interaction_models_positions_01
};

/* normals. */
NJS_VECTOR aquatic_mine_2p_stage_interaction_models_normals_01[128] = {
ASSET_aquatic_mine_2p_stage_interaction_models_normals_01
};

/* uv. */
NJS_TEX aquatic_mine_2p_stage_interaction_models_uvs_02[268] = {
ASSET_aquatic_mine_2p_stage_interaction_models_uvs_02
};

/* attribute_array. */
GJS_ARRAY aquatic_mine_2p_stage_interaction_models_vertex_arrays[4] = {
#include "assets/stg49D/aquatic_mine_2p_stage_interaction_models_vertex_arrays.inc"
    { aquatic_mine_2p_stage_interaction_models_vertex_arrays_fields_0(aquatic_mine_2p_stage_interaction_models_positions_01) },
    { aquatic_mine_2p_stage_interaction_models_vertex_arrays_fields_1(aquatic_mine_2p_stage_interaction_models_normals_01) },
    { aquatic_mine_2p_stage_interaction_models_vertex_arrays_fields_2(aquatic_mine_2p_stage_interaction_models_uvs_02) },
    { aquatic_mine_2p_stage_interaction_models_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL aquatic_mine_2p_stage_interaction_models_mesh_materials[10] = {
ASSET_aquatic_mine_2p_stage_interaction_models_mesh_materials
};

/* materials. */
GJS_MATERIAL aquatic_mine_2p_stage_interaction_models_mesh_materials_01[1] = {
ASSET_aquatic_mine_2p_stage_interaction_models_mesh_materials_01
};

/* materials. */
GJS_MATERIAL aquatic_mine_2p_stage_interaction_models_mesh_materials_02[1] = {
ASSET_aquatic_mine_2p_stage_interaction_models_mesh_materials_02
};

/* materials. */
GJS_MATERIAL aquatic_mine_2p_stage_interaction_models_mesh_materials_03[2] = {
ASSET_aquatic_mine_2p_stage_interaction_models_mesh_materials_03
};

/* materials. */
GJS_MATERIAL aquatic_mine_2p_stage_interaction_models_mesh_materials_04[1] = {
ASSET_aquatic_mine_2p_stage_interaction_models_mesh_materials_04
};

/* gx_displaylist. */
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 aquatic_mine_2p_stage_interaction_models_display_list[224] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_stage_interaction_models_display_list
};

/* gx_displaylist. */
Uint8 aquatic_mine_2p_stage_interaction_models_display_list_01[448] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_stage_interaction_models_display_list_01
};

/* gx_displaylist. */
Uint8 aquatic_mine_2p_stage_interaction_models_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_stage_interaction_models_display_list_02
};

/* gx_displaylist. */
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
Uint8 aquatic_mine_2p_stage_interaction_models_display_list_03[320] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_stage_interaction_models_display_list_03
};

/* gx_displaylist. */
Uint8 aquatic_mine_2p_stage_interaction_models_display_list_04[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_stage_interaction_models_display_list_04
};

/* meshsets. */
GJS_MESHSET aquatic_mine_2p_stage_interaction_models_mesh_sets_01[5] = {
#include "assets/stg49D/aquatic_mine_2p_stage_interaction_models_mesh_sets_01.inc"
    { aquatic_mine_2p_stage_interaction_models_mesh_sets_01_fields_0(aquatic_mine_2p_stage_interaction_models_mesh_materials, aquatic_mine_2p_stage_interaction_models_display_list) },
    { aquatic_mine_2p_stage_interaction_models_mesh_sets_01_fields_1(aquatic_mine_2p_stage_interaction_models_mesh_materials_01, aquatic_mine_2p_stage_interaction_models_display_list_01) },
    { aquatic_mine_2p_stage_interaction_models_mesh_sets_01_fields_2(aquatic_mine_2p_stage_interaction_models_mesh_materials_02, aquatic_mine_2p_stage_interaction_models_display_list_02) },
    { aquatic_mine_2p_stage_interaction_models_mesh_sets_01_fields_3(aquatic_mine_2p_stage_interaction_models_mesh_materials_03, aquatic_mine_2p_stage_interaction_models_display_list_03) },
    { aquatic_mine_2p_stage_interaction_models_mesh_sets_01_fields_4(aquatic_mine_2p_stage_interaction_models_mesh_materials_04, aquatic_mine_2p_stage_interaction_models_display_list_04) },
};

/* model. */
GJS_MODEL InteractionGCModel = {
#include "assets/stg49D/InteractionGCModel.inc"
    InteractionGCModel_fields_0(aquatic_mine_2p_stage_interaction_models_vertex_arrays, NULL, aquatic_mine_2p_stage_interaction_models_mesh_sets_01, NULL)
};

/* basic_material. */
NJS_MATERIAL aquatic_mine_2p_stage_interaction_models_materials[1] = {
ASSET_aquatic_mine_2p_stage_interaction_models_materials
};

/* basic_indices. */
Sint16 aquatic_mine_2p_stage_interaction_models_mesh_sets_02_polygon_indices[136] = {
ASSET_aquatic_mine_2p_stage_interaction_models_mesh_sets_02_polygon_indices
};

/* basic_meshset. */
NJS_MESHSET_GC24 aquatic_mine_2p_stage_interaction_models_mesh_sets_02[1] = {
#include "assets/stg49D/aquatic_mine_2p_stage_interaction_models_mesh_sets_02.inc"
    { aquatic_mine_2p_stage_interaction_models_mesh_sets_02_fields_0(aquatic_mine_2p_stage_interaction_models_mesh_sets_02_polygon_indices, NULL, NULL, NULL, NULL) },
};

/* positions. */
NJS_POINT3 aquatic_mine_2p_stage_interaction_models_positions_02[56] = {
ASSET_aquatic_mine_2p_stage_interaction_models_positions_02
};

/* normals. */
NJS_VECTOR aquatic_mine_2p_stage_interaction_models_normals[56] = {
ASSET_aquatic_mine_2p_stage_interaction_models_normals
};

/* model. */
NJS_MODEL aquatic_mine_2p_stage_interaction_models_model = {
#include "assets/stg49D/aquatic_mine_2p_stage_interaction_models_model.inc"
    aquatic_mine_2p_stage_interaction_models_model_fields_0(aquatic_mine_2p_stage_interaction_models_positions_02, aquatic_mine_2p_stage_interaction_models_normals, (NJS_MESHSET*)&aquatic_mine_2p_stage_interaction_models_mesh_sets_02, aquatic_mine_2p_stage_interaction_models_materials)
};

/* object. */
NJS_OBJECT InteractionGCObjectTemplate = {
#include "assets/stg49D/InteractionGCObjectTemplate.inc"
    InteractionGCObjectTemplate_fields_0(&aquatic_mine_2p_stage_interaction_models_model, NULL, NULL)
};

#include "assets/stg49D/stage_interaction_models_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/MAIN/chunk_texture_animation.h"

#include "samt/sonic/task.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[80];
    Uint32 end;
} CnkNormalStream80;
size_assert(CnkNormalStream80, 1932);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
size_assert(CnkNormalStream4, 108);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
size_assert(CnkNormalStream30, 732);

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

extern NJS_TEXLIST InteractionGCTextures;
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern NJS_CNK_MODEL upgrade_item_chunk_model_01;
extern char aquatic_mine_2p_interaction_pickup_sikake_22_64_name[13];
extern NJS_TEXNAME aquatic_mine_2p_interaction_pickup_texture_names_01[1];
extern Sint16 pool_quest_upgrade_item_chunk_model_01_polygons[664];
extern CnkNormalStream80 aquatic_mine_2p_interaction_pickup_vertices_01;
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern NJS_CNK_MODEL upgrade_item_chunk_model_02;
extern NJS_TEXLIST upgrade_item_texture_list_03;
extern NJS_CNK_MODEL upgrade_item_chunk_model_03;
extern char aquatic_mine_2p_interaction_pickup_sikake_24_64_name[13];
extern NJS_TEXNAME aquatic_mine_2p_interaction_pickup_texture_names_02[1];
extern Sint16 pool_quest_upgrade_item_chunk_model_02_polygons[26];
extern CnkNormalStream4 aquatic_mine_2p_interaction_pickup_vertices_02;
extern char aquatic_mine_2p_interaction_pickup_sikake_23_64_name[13];
extern NJS_TEXNAME aquatic_mine_2p_interaction_pickup_texture_names_03[1];
extern Sint16 pool_quest_upgrade_item_chunk_model_03_polygons[110];
extern CnkNormalStream30 aquatic_mine_2p_interaction_pickup_vertices_03;
extern UVProgramOneStrip32 aquatic_mine_2p_interaction_pickup_uvprogram_one_strip32;

task *InteractionGCTaskSlots[8] = { NULL };

NJS_TEXLIST *aquatic_mine_2p_interaction_pickup_texture_list_table[2] = {
#include "assets/stg49D/aquatic_mine_2p_interaction_pickup_texture_list_table.inc"
    aquatic_mine_2p_interaction_pickup_texture_list_table_fields_0(&InteractionGCTextures),
};

char InteractionGCUnsupportedMessage[24] __attribute__((aligned(4))) =
    "\x90\x81\x82\xa2\x82\xc4\x82\xa2\x82\xdc\x82\xb7\x81\x69\x96\xa2"
    "\x91\xce\x89\x9e\x81\x6a";

char InteractionGCUnavailableMessage[40] __attribute__((aligned(4))) =
    "\x90\x81\x82\xaf\x82\xdc\x82\xb9\x82\xf1\x81\x69\x83\x81\x83\x62"
    "\x83\x5a\x81\x5b\x83\x57\x82\xe0\x82\xa0\x82\xe8\x82\xdc\x82\xb9"
    "\x82\xf1\x81\x6a";

char InteractionGCRepeatMessage[48] __attribute__((aligned(4))) =
    "\x82\xa2\x82\xbf\x82\xc7\x82\xbe\x82\xaf\x82\xc5\x82\xb7\x81\x69"
    "\x83\x81\x83\x62\x83\x5a\x81\x5b\x83\x57\x82\xe0\x82\xa0\x82\xe8"
    "\x82\xdc\x82\xb9\x82\xf1\x81\x6a";

char aquatic_mine_2p_interaction_pickup_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

NJS_TEXNAME aquatic_mine_2p_interaction_pickup_texture_names_01[1] = {
#include "assets/stg49D/aquatic_mine_2p_interaction_pickup_texture_names_01.inc"
    { aquatic_mine_2p_interaction_pickup_texture_names_01_fields_0(aquatic_mine_2p_interaction_pickup_sikake_22_64_name) },
};

NJS_TEXLIST upgrade_item_texture_list_01 = {
#include "assets/stg49D/upgrade_item_texture_list_01.inc"
    upgrade_item_texture_list_01_fields_0(aquatic_mine_2p_interaction_pickup_texture_names_01)
};

Sint16 pool_quest_upgrade_item_chunk_model_01_polygons[664] = {
ASSET_lbl_49_data_52E8C
};

CnkNormalStream80 aquatic_mine_2p_interaction_pickup_vertices_01 = {
ASSET_aquatic_mine_2p_interaction_pickup_vertices_01
};

NJS_CNK_MODEL upgrade_item_chunk_model_01 = {
#include "assets/stg49D/upgrade_item_chunk_model_01.inc"
    upgrade_item_chunk_model_01_fields_0((Sint32*)&aquatic_mine_2p_interaction_pickup_vertices_01, pool_quest_upgrade_item_chunk_model_01_polygons)
};

char aquatic_mine_2p_interaction_pickup_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME aquatic_mine_2p_interaction_pickup_texture_names_02[1] = {
#include "assets/stg49D/aquatic_mine_2p_interaction_pickup_texture_names_02.inc"
    { aquatic_mine_2p_interaction_pickup_texture_names_02_fields_0(aquatic_mine_2p_interaction_pickup_sikake_24_64_name) },
};

NJS_TEXLIST upgrade_item_texture_list_02 = {
#include "assets/stg49D/upgrade_item_texture_list_02.inc"
    upgrade_item_texture_list_02_fields_0(aquatic_mine_2p_interaction_pickup_texture_names_02)
};

Sint16 pool_quest_upgrade_item_chunk_model_02_polygons[26] = {
ASSET_lbl_49_data_53B84
};

CnkNormalStream4 aquatic_mine_2p_interaction_pickup_vertices_02 = {
ASSET_aquatic_mine_2p_interaction_pickup_vertices_02
};

NJS_CNK_MODEL upgrade_item_chunk_model_02 = {
#include "assets/stg49D/upgrade_item_chunk_model_02.inc"
    upgrade_item_chunk_model_02_fields_0((Sint32*)&aquatic_mine_2p_interaction_pickup_vertices_02, pool_quest_upgrade_item_chunk_model_02_polygons)
};

char aquatic_mine_2p_interaction_pickup_sikake_23_64_name[13] __attribute__((aligned(4))) = "sikake_23_64";

NJS_TEXNAME aquatic_mine_2p_interaction_pickup_texture_names_03[1] = {
#include "assets/stg49D/aquatic_mine_2p_interaction_pickup_texture_names_03.inc"
    { aquatic_mine_2p_interaction_pickup_texture_names_03_fields_0(aquatic_mine_2p_interaction_pickup_sikake_23_64_name) },
};

NJS_TEXLIST upgrade_item_texture_list_03 = {
#include "assets/stg49D/upgrade_item_texture_list_03.inc"
    upgrade_item_texture_list_03_fields_0(aquatic_mine_2p_interaction_pickup_texture_names_03)
};

Sint16 pool_quest_upgrade_item_chunk_model_03_polygons[110] = {
ASSET_lbl_49_data_53C60
};

CnkNormalStream30 aquatic_mine_2p_interaction_pickup_vertices_03 = {
ASSET_aquatic_mine_2p_interaction_pickup_vertices_03
};

NJS_CNK_MODEL upgrade_item_chunk_model_03 = {
#include "assets/stg49D/upgrade_item_chunk_model_03.inc"
    upgrade_item_chunk_model_03_fields_0((Sint32*)&aquatic_mine_2p_interaction_pickup_vertices_03, pool_quest_upgrade_item_chunk_model_03_polygons)
};

UVProgramOneStrip32 aquatic_mine_2p_interaction_pickup_uvprogram_one_strip32 = {
ASSET_aquatic_mine_2p_interaction_pickup_uvprogram_one_strip32
};

ChunkMaterialAnimationGC upgrade_item_bytes = {
#include "assets/stg49D/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, (const ChunkAnimationKeys *)&aquatic_mine_2p_interaction_pickup_uvprogram_one_strip32, NULL, NULL, NULL)
};

Sint16 aquatic_mine_2p_normal_chunk_bank_01_model_polygons[354] = {
ASSET_aquatic_mine_2p_normal_chunk_bank_01_model_polygons
};
