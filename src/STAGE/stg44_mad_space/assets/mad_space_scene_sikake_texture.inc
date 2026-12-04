#include "assets/stg44D/mad_space_scene_sikake_texture.inc"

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
extern char mad_space_scene_sikake_22_64_texture_name_02[13];
extern char mad_space_scene_sikake_26_64_texture_name[13];
extern char mad_space_scene_sikake_27_64_texture_name[13];
extern char mad_space_scene_sikake_28_64_texture_name[13];
extern NJS_TEXNAME mad_space_scene_texture_names_40[4];
extern NJS_TEXLIST InteractionGCTextures;
extern NJS_POINT3 mad_space_scene_positions_78[128];
extern NJS_VECTOR mad_space_scene_normals_01_05[128];
extern NJS_TEX mad_space_scene_uvs_02_49[268];
extern GJS_ARRAY mad_space_scene_vertex_arrays_50[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_54[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_42[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02_28[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_03_25[2];
extern GJS_MATERIAL mad_space_scene_mesh_materials_04_22[1];
extern Uint8 mad_space_scene_display_list_54[224];
extern Uint8 mad_space_scene_display_list_01_42[448];
extern Uint8 mad_space_scene_display_list_02_30[160];
extern Uint8 mad_space_scene_display_list_03_25[320];
extern Uint8 mad_space_scene_display_list_04_23[96];
extern GJS_MESHSET mad_space_scene_mesh_sets_55[5];
extern GJS_MODEL InteractionGCModel;
extern NJS_MATERIAL mad_space_scene_materials_30_01[1];
extern Sint16 mad_space_scene_mesh_sets_30_polygon_indices[136];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_30[1];
extern NJS_POINT3 mad_space_scene_positions_79[56];
extern NJS_VECTOR mad_space_scene_normals_07[56];
extern NJS_MODEL mad_space_scene_model_123;
#include <common/stage_interaction_assets.h>

char mad_space_scene_sikake_22_64_texture_name_02[13] __attribute__((aligned(4))) = "sikake_22_64";

char mad_space_scene_sikake_26_64_texture_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char mad_space_scene_sikake_27_64_texture_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char mad_space_scene_sikake_28_64_texture_name[13] __attribute__((aligned(4))) = "sikake_28_64";

NJS_TEXNAME mad_space_scene_texture_names_40[4] = {
#include "assets/stg44D/mad_space_scene_texture_names_40.inc"
    { mad_space_scene_texture_names_40_fields_0(mad_space_scene_sikake_22_64_texture_name_02) },
    { mad_space_scene_texture_names_40_fields_1(mad_space_scene_sikake_26_64_texture_name) },
    { mad_space_scene_texture_names_40_fields_2(mad_space_scene_sikake_27_64_texture_name) },
    { mad_space_scene_texture_names_40_fields_3(mad_space_scene_sikake_28_64_texture_name) },
};

NJS_TEXLIST InteractionGCTextures = {
#include "assets/stg44D/InteractionGCTextures.inc"
    InteractionGCTextures_fields_0(mad_space_scene_texture_names_40)
};

NJS_POINT3 mad_space_scene_positions_78[128] = {
ASSET_mad_space_scene_positions_78
};

NJS_VECTOR mad_space_scene_normals_01_05[128] = {
ASSET_mad_space_scene_normals_01_05
};

NJS_TEX mad_space_scene_uvs_02_49[268] = {
ASSET_mad_space_scene_uvs_02_49
};

GJS_ARRAY mad_space_scene_vertex_arrays_50[4] = {
#include "assets/stg44D/mad_space_scene_vertex_arrays_50.inc"
    { mad_space_scene_vertex_arrays_50_fields_0(mad_space_scene_positions_78) },
    { mad_space_scene_vertex_arrays_50_fields_1(mad_space_scene_normals_01_05) },
    { mad_space_scene_vertex_arrays_50_fields_2(mad_space_scene_uvs_02_49) },
    { mad_space_scene_vertex_arrays_50_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_54[10] = {
ASSET_mad_space_scene_mesh_materials_54
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_42[1] = {
ASSET_mad_space_scene_mesh_materials_01_42
};

GJS_MATERIAL mad_space_scene_mesh_materials_02_28[1] = {
ASSET_mad_space_scene_mesh_materials_02_28
};

GJS_MATERIAL mad_space_scene_mesh_materials_03_25[2] = {
ASSET_mad_space_scene_mesh_materials_03_25
};

GJS_MATERIAL mad_space_scene_mesh_materials_04_22[1] = {
ASSET_mad_space_scene_mesh_materials_04_22
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_scene_display_list_54[224] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_54
};

Uint8 mad_space_scene_display_list_01_42[448] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_42
};

Uint8 mad_space_scene_display_list_02_30[160] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_30
};

#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
Uint8 mad_space_scene_display_list_03_25[320] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_03_25
};

Uint8 mad_space_scene_display_list_04_23[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_04_23
};

GJS_MESHSET mad_space_scene_mesh_sets_55[5] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_55.inc"
    { mad_space_scene_mesh_sets_55_fields_0(mad_space_scene_mesh_materials_54, mad_space_scene_display_list_54) },
    { mad_space_scene_mesh_sets_55_fields_1(mad_space_scene_mesh_materials_01_42, mad_space_scene_display_list_01_42) },
    { mad_space_scene_mesh_sets_55_fields_2(mad_space_scene_mesh_materials_02_28, mad_space_scene_display_list_02_30) },
    { mad_space_scene_mesh_sets_55_fields_3(mad_space_scene_mesh_materials_03_25, mad_space_scene_display_list_03_25) },
    { mad_space_scene_mesh_sets_55_fields_4(mad_space_scene_mesh_materials_04_22, mad_space_scene_display_list_04_23) },
};

GJS_MODEL InteractionGCModel = {
#include "assets/stg44D/InteractionGCModel.inc"
    InteractionGCModel_fields_0(mad_space_scene_vertex_arrays_50, NULL, mad_space_scene_mesh_sets_55, NULL)
};

NJS_MATERIAL mad_space_scene_materials_30_01[1] = {
ASSET_mad_space_scene_materials_30_01
};

Sint16 mad_space_scene_mesh_sets_30_polygon_indices[136] = {
ASSET_mad_space_scene_mesh_sets_30_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_30[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_30.inc"
    { mad_space_scene_mesh_sets_30_fields_0(mad_space_scene_mesh_sets_30_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_79[56] = {
ASSET_mad_space_scene_positions_79
};

NJS_VECTOR mad_space_scene_normals_07[56] = {
ASSET_mad_space_scene_normals_07
};

NJS_MODEL mad_space_scene_model_123 = {
#include "assets/stg44D/mad_space_scene_model_123.inc"
    mad_space_scene_model_123_fields_0(mad_space_scene_positions_79, mad_space_scene_normals_07, (NJS_MESHSET*)&mad_space_scene_mesh_sets_30, mad_space_scene_materials_30_01)
};

NJS_OBJECT InteractionGCObjectTemplate = {
#include "assets/stg44D/InteractionGCObjectTemplate.inc"
    InteractionGCObjectTemplate_fields_0(&mad_space_scene_model_123, NULL, NULL)
};

#include "src/STAGE/shared/assets/scene/texture_banks/interaction_textures_and_messages.inc"

#include "assets/stg44D/upgrade_item_texture_list_vertex_streams.inc"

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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[80];
    Uint32 end;
} CnkNormalStream80;
typedef char CheckSize_CnkNormalStream80[(sizeof(CnkNormalStream80) == 1932) ? 1 : -1];
extern char mad_space_scene_sikake_22_64_texture_name_03[13];
extern NJS_TEXNAME mad_space_scene_texture_names_41[1];
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern Sint16 mad_space_upgrade_item_chunk_model_01_polygons[664];
extern CnkNormalStream80 mad_space_scene_vertices_42_01;
extern NJS_CNK_MODEL upgrade_item_chunk_model_01;

char mad_space_scene_sikake_22_64_texture_name_03[13] __attribute__((aligned(4))) = "sikake_22_64";

NJS_TEXNAME mad_space_scene_texture_names_41[1] = {
#include "assets/stg44D/mad_space_scene_texture_names_41.inc"
    { mad_space_scene_texture_names_41_fields_0(mad_space_scene_sikake_22_64_texture_name_03) },
};

NJS_TEXLIST upgrade_item_texture_list_01 = {
#include "assets/stg44D/upgrade_item_texture_list_01.inc"
    upgrade_item_texture_list_01_fields_0(mad_space_scene_texture_names_41)
};

Sint16 mad_space_upgrade_item_chunk_model_01_polygons[664] = {
ASSET_lbl_44_data_76E4C
};

CnkNormalStream80 mad_space_scene_vertices_42_01 = {
ASSET_mad_space_scene_vertices_42_01
};

NJS_CNK_MODEL upgrade_item_chunk_model_01 = {
#include "assets/stg44D/upgrade_item_chunk_model_01.inc"
    upgrade_item_chunk_model_01_fields_0((Sint32*)&mad_space_scene_vertices_42_01, mad_space_upgrade_item_chunk_model_01_polygons)
};

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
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
extern char mad_space_scene_sikake_24_64_texture_name_01[13];
extern NJS_TEXNAME mad_space_scene_texture_names_42[1];
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern Sint16 mad_space_upgrade_item_chunk_model_02_polygons[26];
extern CnkNormalStream4 mad_space_scene_vertices_43_01;
extern NJS_CNK_MODEL upgrade_item_chunk_model_02;
extern char mad_space_scene_sikake_23_64_texture_name[13];
extern NJS_TEXNAME mad_space_scene_texture_names_43[1];
extern NJS_TEXLIST upgrade_item_texture_list_03;
extern Sint16 mad_space_upgrade_item_chunk_model_03_polygons[110];
extern CnkNormalStream30 mad_space_scene_vertices_44_01;
extern NJS_CNK_MODEL upgrade_item_chunk_model_03;

char mad_space_scene_sikake_24_64_texture_name_01[13] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME mad_space_scene_texture_names_42[1] = {
#include "assets/stg44D/mad_space_scene_texture_names_42.inc"
    { mad_space_scene_texture_names_42_fields_0(mad_space_scene_sikake_24_64_texture_name_01) },
};

NJS_TEXLIST upgrade_item_texture_list_02 = {
#include "assets/stg44D/upgrade_item_texture_list_02.inc"
    upgrade_item_texture_list_02_fields_0(mad_space_scene_texture_names_42)
};

Sint16 mad_space_upgrade_item_chunk_model_02_polygons[26] = {
ASSET_lbl_44_data_77B44
};

CnkNormalStream4 mad_space_scene_vertices_43_01 = {
ASSET_mad_space_scene_vertices_43_01
};

NJS_CNK_MODEL upgrade_item_chunk_model_02 = {
#include "assets/stg44D/upgrade_item_chunk_model_02.inc"
    upgrade_item_chunk_model_02_fields_0((Sint32*)&mad_space_scene_vertices_43_01, mad_space_upgrade_item_chunk_model_02_polygons)
};

char mad_space_scene_sikake_23_64_texture_name[13] __attribute__((aligned(4))) = "sikake_23_64";

NJS_TEXNAME mad_space_scene_texture_names_43[1] = {
#include "assets/stg44D/mad_space_scene_texture_names_43.inc"
    { mad_space_scene_texture_names_43_fields_0(mad_space_scene_sikake_23_64_texture_name) },
};

NJS_TEXLIST upgrade_item_texture_list_03 = {
#include "assets/stg44D/upgrade_item_texture_list_03.inc"
    upgrade_item_texture_list_03_fields_0(mad_space_scene_texture_names_43)
};

Sint16 mad_space_upgrade_item_chunk_model_03_polygons[110] = {
ASSET_lbl_44_data_77C20
};

CnkNormalStream30 mad_space_scene_vertices_44_01 = {
ASSET_mad_space_scene_vertices_44_01
};

NJS_CNK_MODEL upgrade_item_chunk_model_03 = {
#include "assets/stg44D/upgrade_item_chunk_model_03.inc"
    upgrade_item_chunk_model_03_fields_0((Sint32*)&mad_space_scene_vertices_44_01, mad_space_upgrade_item_chunk_model_03_polygons)
};

#include "assets/stg44D/upgrade_item_uv_and_polygon.inc"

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

extern UVProgramOneStrip32 mad_space_upgrade_item_uv_and_polygon_uvprogram_one_strip32;

UVProgramOneStrip32 mad_space_upgrade_item_uv_and_polygon_uvprogram_one_strip32 = {
ASSET_mad_space_upgrade_item_uv_and_polygon_uvprogram_one_strip32
};

ChunkMaterialAnimationGC upgrade_item_bytes = {
#include "assets/stg44D/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, (const ChunkAnimationKeys *)&mad_space_upgrade_item_uv_and_polygon_uvprogram_one_strip32, NULL, NULL, NULL)
};

Sint16 mad_space_scene_22_model_polygons[354] = {
ASSET_mad_space_scene_22_model_polygons
};

#include "assets/stg44D/upgrade_item_texture_list.inc"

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
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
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
    CnkNormalVertex vertices[232];
    Uint32 end;
} CnkNormalStream232;
typedef char CheckSize_CnkNormalStream232[(sizeof(CnkNormalStream232) == 5580) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[7];
    Uint32 end;
} CnkNormalStream7;
typedef char CheckSize_CnkNormalStream7[(sizeof(CnkNormalStream7) == 180) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
typedef char CheckSize_CnkNormalStream19[(sizeof(CnkNormalStream19) == 468) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
typedef char CheckSize_CnkNormalStream39[(sizeof(CnkNormalStream39) == 948) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[190];
    Uint32 end;
} CnkNormalStream190;
typedef char CheckSize_CnkNormalStream190[(sizeof(CnkNormalStream190) == 4572) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[104];
    Uint32 end;
} CnkNormalStream104;
typedef char CheckSize_CnkNormalStream104[(sizeof(CnkNormalStream104) == 2508) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[111];
    Uint32 end;
} CnkNormalStream111;
typedef char CheckSize_CnkNormalStream111[(sizeof(CnkNormalStream111) == 2676) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[98];
    Uint32 end;
} CnkNormalStream98;
typedef char CheckSize_CnkNormalStream98[(sizeof(CnkNormalStream98) == 2364) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
typedef char CheckSize_CnkNormalStream77[(sizeof(CnkNormalStream77) == 1860) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[79];
    Uint32 end;
} CnkNormalStream79;
typedef char CheckSize_CnkNormalStream79[(sizeof(CnkNormalStream79) == 1908) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[130];
    Uint32 end;
} CnkNormalStream130;
typedef char CheckSize_CnkNormalStream130[(sizeof(CnkNormalStream130) == 3132) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[84];
    Uint32 end;
} CnkNormalStream84;
typedef char CheckSize_CnkNormalStream84[(sizeof(CnkNormalStream84) == 2028) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[58];
    Uint32 end;
} CnkNormalStream58;
typedef char CheckSize_CnkNormalStream58[(sizeof(CnkNormalStream58) == 1404) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
typedef char CheckSize_CnkNormalStream40[(sizeof(CnkNormalStream40) == 972) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
typedef char CheckSize_CnkNormalStream26[(sizeof(CnkNormalStream26) == 636) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[224];
    Uint32 end;
} CnkNormalStream224;
typedef char CheckSize_CnkNormalStream224[(sizeof(CnkNormalStream224) == 5388) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[260];
    Uint32 end;
} CnkNormalStream260;
typedef char CheckSize_CnkNormalStream260[(sizeof(CnkNormalStream260) == 6252) ? 1 : -1];
extern Sint16 mad_space_scene_22_model_polygons[354];
extern CnkNormalStream44 mad_space_scene_38_vertices;
extern NJS_CNK_MODEL mad_space_scene_22_model;
extern NJS_CNK_OBJECT mad_space_scene_object_22;
extern Sint16 mad_space_scene_23_model_polygons[1994];
extern CnkNormalStream232 mad_space_scene_39_vertices;
extern NJS_CNK_MODEL mad_space_scene_23_model;
extern NJS_CNK_OBJECT mad_space_scene_object_23;
extern Sint16 mad_space_scene_24_model_polygons[46];
extern CnkNormalStream7 mad_space_scene_40_vertices;
extern NJS_CNK_MODEL mad_space_scene_24_model;
extern NJS_CNK_OBJECT mad_space_scene_object_24;
extern Sint16 mad_space_scene_25_model_polygons[184];
extern CnkNormalStream19 mad_space_scene_41_vertices;
extern NJS_CNK_MODEL mad_space_scene_25_model;
extern NJS_CNK_OBJECT mad_space_scene_object_25;
extern Sint16 mad_space_scene_26_model_polygons[426];
extern CnkNormalStream39 mad_space_scene_42_vertices;
extern NJS_CNK_MODEL mad_space_scene_26_model;
extern NJS_CNK_OBJECT mad_space_scene_object_26;
extern Sint16 mad_space_scene_27_model_polygons[46];
extern CnkNormalStream7 mad_space_scene_43_vertices;
extern NJS_CNK_MODEL mad_space_scene_27_model;
extern NJS_CNK_OBJECT mad_space_scene_object_27;
extern Sint16 mad_space_scene_28_model_polygons[184];
extern CnkNormalStream19 mad_space_scene_44_vertices;
extern NJS_CNK_MODEL mad_space_scene_28_model;
extern NJS_CNK_OBJECT mad_space_scene_object_28;
extern Sint16 mad_space_scene_29_model_polygons[1658];
extern CnkNormalStream190 mad_space_scene_45_vertices;
extern NJS_CNK_MODEL mad_space_scene_29_model;
extern NJS_CNK_OBJECT mad_space_scene_object_29;
extern Sint16 mad_space_scene_30_model_polygons[764];
extern CnkNormalStream104 mad_space_scene_46_vertices;
extern NJS_CNK_MODEL mad_space_scene_30_model;
extern NJS_CNK_OBJECT mad_space_scene_object_30;
extern Sint16 mad_space_scene_31_model_polygons[876];
extern CnkNormalStream111 mad_space_scene_47_vertices;
extern NJS_CNK_MODEL mad_space_scene_31_model;
extern NJS_CNK_OBJECT mad_space_scene_object_31;
extern Sint16 mad_space_scene_32_model_polygons[128];
extern CnkNormalStream24 mad_space_scene_48_vertices;
extern NJS_CNK_MODEL mad_space_scene_32_model;
extern NJS_CNK_OBJECT mad_space_scene_object_32;
extern Sint16 mad_space_scene_33_model_polygons[764];
extern CnkNormalStream98 mad_space_scene_49_vertices;
extern NJS_CNK_MODEL mad_space_scene_33_model;
extern NJS_CNK_OBJECT mad_space_scene_object_33;
extern Sint16 mad_space_scene_34_model_polygons[888];
extern CnkNormalStream104 mad_space_scene_50_vertices;
extern NJS_CNK_MODEL mad_space_scene_34_model;
extern NJS_CNK_OBJECT mad_space_scene_object_34;
extern Sint16 mad_space_scene_35_model_polygons[524];
extern CnkNormalStream77 mad_space_scene_51_vertices;
extern NJS_CNK_MODEL mad_space_scene_35_model;
extern NJS_CNK_OBJECT mad_space_scene_object_35;
extern Sint16 mad_space_scene_36_model_polygons[618];
extern CnkNormalStream79 mad_space_scene_52_vertices;
extern NJS_CNK_MODEL mad_space_scene_36_model;
extern NJS_CNK_OBJECT mad_space_scene_object_36;
extern Sint16 mad_space_scene_37_model_polygons[170];
extern CnkNormalStream24 mad_space_scene_53_vertices;
extern NJS_CNK_MODEL mad_space_scene_37_model;
extern NJS_CNK_OBJECT mad_space_scene_object_37;
extern Sint16 mad_space_scene_38_model_polygons[1046];
extern CnkNormalStream130 mad_space_scene_54_vertices;
extern NJS_CNK_MODEL mad_space_scene_38_model;
extern NJS_CNK_OBJECT mad_space_scene_object_38;
extern Sint16 mad_space_scene_39_model_polygons[990];
extern CnkNormalStream84 mad_space_scene_55_vertices;
extern NJS_CNK_MODEL mad_space_scene_39_model;
extern NJS_CNK_OBJECT mad_space_scene_object_39;
extern Sint16 mad_space_scene_40_model_polygons[258];
extern CnkNormalStream58 mad_space_scene_56_vertices;
extern NJS_CNK_MODEL mad_space_scene_40_model;
extern NJS_CNK_OBJECT mad_space_scene_object_40;
extern Sint16 mad_space_scene_41_model_polygons[216];
extern CnkNormalStream16 mad_space_scene_57_vertices;
extern NJS_CNK_MODEL mad_space_scene_41_model;
extern NJS_CNK_OBJECT mad_space_scene_object_41;
extern Sint16 mad_space_scene_42_model_polygons[188];
extern CnkNormalStream40 mad_space_scene_58_vertices;
extern NJS_CNK_MODEL mad_space_scene_42_model;
extern NJS_CNK_OBJECT mad_space_scene_object_42;
extern Sint16 mad_space_scene_43_model_polygons[262];
extern CnkNormalStream26 mad_space_scene_59_vertices;
extern NJS_CNK_MODEL mad_space_scene_43_model;
extern NJS_CNK_OBJECT mad_space_scene_object_43;
extern Sint16 mad_space_scene_44_model_polygons[1432];
extern CnkNormalStream224 mad_space_scene_60_vertices;
extern NJS_CNK_MODEL mad_space_scene_44_model;
extern NJS_CNK_OBJECT mad_space_scene_object_44;
extern Sint16 mad_space_scene_45_model_polygons[1592];
extern CnkNormalStream260 mad_space_scene_61_vertices;
extern NJS_CNK_MODEL mad_space_scene_45_model;
extern NJS_CNK_OBJECT mad_space_scene_object_45;
extern char mad_space_eff_melody00_name[13];
extern char mad_space_eff_melody01_name[13];
extern char mad_space_eff_melody02_name[13];
extern char mad_space_eff_melody03_name[13];
extern char mad_space_eff_melody04_name[13];
extern char mad_space_eff_melody05_name[13];
extern char mad_space_eff_onpu0_name[10];
extern char mad_space_eff_onpu1_name[10];
extern NJS_TEXNAME mad_space_scene_texture_names_14[8];
extern NJS_TEXLIST upgrade_item_texture_list_04;
extern char mad_space_scene_texture_names_15_thhikari01_texture_name[11];
extern char mad_space_scene_texture_names_15_thhikari02_texture_name[11];
extern char mad_space_scene_texture_names_15_thhikari03_texture_name[11];
extern char mad_space_scene_texture_names_15_thhikari04_texture_name[11];
extern char mad_space_scene_texture_names_15_thhikari05_texture_name[11];
extern char mad_space_scene_texture_names_15_thhikari06_texture_name[11];
extern char mad_space_scene_texture_names_15_thhikari07_texture_name[11];
extern char mad_space_scene_texture_names_15_thhikari08_texture_name[11];
extern char mad_space_scene_texture_names_15_thtsubu01_texture_name[10];
extern char mad_space_scene_texture_names_15_thtsubu02_texture_name[10];
extern char mad_space_scene_texture_names_15_thtsubu03_texture_name[10];
extern char mad_space_scene_texture_names_15_thtsubu04_texture_name[10];
extern char mad_space_scene_texture_names_15_thtsubu05_texture_name[10];
extern char mad_space_scene_texture_names_15_thtsubu06_texture_name[10];
extern char mad_space_scene_texture_names_15_thtsubu07_texture_name[10];
extern char mad_space_scene_texture_names_15_thtsubu08_texture_name[10];
extern NJS_TEXNAME mad_space_scene_texture_names_15[16];
extern NJS_TEXLIST upgrade_item_texture_list_05;

CnkNormalStream44 mad_space_scene_38_vertices = {
ASSET_mad_space_scene_38_vertices
};

NJS_CNK_MODEL mad_space_scene_22_model = {
#include "assets/stg44D/mad_space_scene_22_model.inc"
    mad_space_scene_22_model_fields_0((Sint32*)&mad_space_scene_38_vertices, mad_space_scene_22_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_22 = {
#include "assets/stg44D/mad_space_scene_object_22.inc"
    mad_space_scene_object_22_fields_0(&mad_space_scene_22_model, NULL, NULL)
};

Sint16 mad_space_scene_23_model_polygons[1994] = {
ASSET_mad_space_scene_23_model_polygons
};

CnkNormalStream232 mad_space_scene_39_vertices = {
ASSET_mad_space_scene_39_vertices
};

NJS_CNK_MODEL mad_space_scene_23_model = {
#include "assets/stg44D/mad_space_scene_23_model.inc"
    mad_space_scene_23_model_fields_0((Sint32*)&mad_space_scene_39_vertices, mad_space_scene_23_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_23 = {
#include "assets/stg44D/mad_space_scene_object_23.inc"
    mad_space_scene_object_23_fields_0(&mad_space_scene_23_model, NULL, NULL)
};

Sint16 mad_space_scene_24_model_polygons[46] = {
ASSET_mad_space_scene_24_model_polygons
};

CnkNormalStream7 mad_space_scene_40_vertices = {
ASSET_mad_space_scene_40_vertices
};

NJS_CNK_MODEL mad_space_scene_24_model = {
#include "assets/stg44D/mad_space_scene_24_model.inc"
    mad_space_scene_24_model_fields_0((Sint32*)&mad_space_scene_40_vertices, mad_space_scene_24_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_24 = {
#include "assets/stg44D/mad_space_scene_object_24.inc"
    mad_space_scene_object_24_fields_0(&mad_space_scene_24_model, NULL, NULL)
};

Sint16 mad_space_scene_25_model_polygons[184] = {
ASSET_mad_space_scene_25_model_polygons
};

CnkNormalStream19 mad_space_scene_41_vertices = {
ASSET_mad_space_scene_41_vertices
};

NJS_CNK_MODEL mad_space_scene_25_model = {
#include "assets/stg44D/mad_space_scene_25_model.inc"
    mad_space_scene_25_model_fields_0((Sint32*)&mad_space_scene_41_vertices, mad_space_scene_25_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_25 = {
#include "assets/stg44D/mad_space_scene_object_25.inc"
    mad_space_scene_object_25_fields_0(&mad_space_scene_25_model, &mad_space_scene_object_24, NULL)
};

Sint16 mad_space_scene_26_model_polygons[426] = {
ASSET_mad_space_scene_26_model_polygons
};

CnkNormalStream39 mad_space_scene_42_vertices = {
ASSET_mad_space_scene_42_vertices
};

NJS_CNK_MODEL mad_space_scene_26_model = {
#include "assets/stg44D/mad_space_scene_26_model.inc"
    mad_space_scene_26_model_fields_0((Sint32*)&mad_space_scene_42_vertices, mad_space_scene_26_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_26 = {
#include "assets/stg44D/mad_space_scene_object_26.inc"
    mad_space_scene_object_26_fields_0(&mad_space_scene_26_model, NULL, NULL)
};

Sint16 mad_space_scene_27_model_polygons[46] = {
ASSET_mad_space_scene_27_model_polygons
};

CnkNormalStream7 mad_space_scene_43_vertices = {
ASSET_mad_space_scene_43_vertices
};

NJS_CNK_MODEL mad_space_scene_27_model = {
#include "assets/stg44D/mad_space_scene_27_model.inc"
    mad_space_scene_27_model_fields_0((Sint32*)&mad_space_scene_43_vertices, mad_space_scene_27_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_27 = {
#include "assets/stg44D/mad_space_scene_object_27.inc"
    mad_space_scene_object_27_fields_0(&mad_space_scene_27_model, NULL, NULL)
};

Sint16 mad_space_scene_28_model_polygons[184] = {
ASSET_mad_space_scene_28_model_polygons
};

CnkNormalStream19 mad_space_scene_44_vertices = {
ASSET_mad_space_scene_44_vertices
};

NJS_CNK_MODEL mad_space_scene_28_model = {
#include "assets/stg44D/mad_space_scene_28_model.inc"
    mad_space_scene_28_model_fields_0((Sint32*)&mad_space_scene_44_vertices, mad_space_scene_28_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_28 = {
#include "assets/stg44D/mad_space_scene_object_28.inc"
    mad_space_scene_object_28_fields_0(&mad_space_scene_28_model, &mad_space_scene_object_27, NULL)
};

Sint16 mad_space_scene_29_model_polygons[1658] = {
ASSET_mad_space_scene_29_model_polygons
};

CnkNormalStream190 mad_space_scene_45_vertices = {
ASSET_mad_space_scene_45_vertices
};

NJS_CNK_MODEL mad_space_scene_29_model = {
#include "assets/stg44D/mad_space_scene_29_model.inc"
    mad_space_scene_29_model_fields_0((Sint32*)&mad_space_scene_45_vertices, mad_space_scene_29_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_29 = {
#include "assets/stg44D/mad_space_scene_object_29.inc"
    mad_space_scene_object_29_fields_0(&mad_space_scene_29_model, NULL, NULL)
};

Sint16 mad_space_scene_30_model_polygons[764] = {
ASSET_mad_space_scene_30_model_polygons
};

CnkNormalStream104 mad_space_scene_46_vertices = {
ASSET_mad_space_scene_46_vertices
};

NJS_CNK_MODEL mad_space_scene_30_model = {
#include "assets/stg44D/mad_space_scene_30_model.inc"
    mad_space_scene_30_model_fields_0((Sint32*)&mad_space_scene_46_vertices, mad_space_scene_30_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_30 = {
#include "assets/stg44D/mad_space_scene_object_30.inc"
    mad_space_scene_object_30_fields_0(&mad_space_scene_30_model, NULL, NULL)
};

Sint16 mad_space_scene_31_model_polygons[876] = {
ASSET_mad_space_scene_31_model_polygons
};

CnkNormalStream111 mad_space_scene_47_vertices = {
ASSET_mad_space_scene_47_vertices
};

NJS_CNK_MODEL mad_space_scene_31_model = {
#include "assets/stg44D/mad_space_scene_31_model.inc"
    mad_space_scene_31_model_fields_0((Sint32*)&mad_space_scene_47_vertices, mad_space_scene_31_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_31 = {
#include "assets/stg44D/mad_space_scene_object_31.inc"
    mad_space_scene_object_31_fields_0(&mad_space_scene_31_model, NULL, NULL)
};

Sint16 mad_space_scene_32_model_polygons[128] = {
ASSET_mad_space_scene_32_model_polygons
};

CnkNormalStream24 mad_space_scene_48_vertices = {
ASSET_mad_space_scene_48_vertices
};

NJS_CNK_MODEL mad_space_scene_32_model = {
#include "assets/stg44D/mad_space_scene_32_model.inc"
    mad_space_scene_32_model_fields_0((Sint32*)&mad_space_scene_48_vertices, mad_space_scene_32_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_32 = {
#include "assets/stg44D/mad_space_scene_object_32.inc"
    mad_space_scene_object_32_fields_0(&mad_space_scene_32_model, NULL, NULL)
};

Sint16 mad_space_scene_33_model_polygons[764] = {
ASSET_mad_space_scene_33_model_polygons
};

CnkNormalStream98 mad_space_scene_49_vertices = {
ASSET_mad_space_scene_49_vertices
};

NJS_CNK_MODEL mad_space_scene_33_model = {
#include "assets/stg44D/mad_space_scene_33_model.inc"
    mad_space_scene_33_model_fields_0((Sint32*)&mad_space_scene_49_vertices, mad_space_scene_33_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_33 = {
#include "assets/stg44D/mad_space_scene_object_33.inc"
    mad_space_scene_object_33_fields_0(&mad_space_scene_33_model, &mad_space_scene_object_32, NULL)
};

Sint16 mad_space_scene_34_model_polygons[888] = {
ASSET_mad_space_scene_34_model_polygons
};

CnkNormalStream104 mad_space_scene_50_vertices = {
ASSET_mad_space_scene_50_vertices
};

NJS_CNK_MODEL mad_space_scene_34_model = {
#include "assets/stg44D/mad_space_scene_34_model.inc"
    mad_space_scene_34_model_fields_0((Sint32*)&mad_space_scene_50_vertices, mad_space_scene_34_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_34 = {
#include "assets/stg44D/mad_space_scene_object_34.inc"
    mad_space_scene_object_34_fields_0(&mad_space_scene_34_model, NULL, NULL)
};

Sint16 mad_space_scene_35_model_polygons[524] = {
ASSET_mad_space_scene_35_model_polygons
};

CnkNormalStream77 mad_space_scene_51_vertices = {
ASSET_mad_space_scene_51_vertices
};

NJS_CNK_MODEL mad_space_scene_35_model = {
#include "assets/stg44D/mad_space_scene_35_model.inc"
    mad_space_scene_35_model_fields_0((Sint32*)&mad_space_scene_51_vertices, mad_space_scene_35_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_35 = {
#include "assets/stg44D/mad_space_scene_object_35.inc"
    mad_space_scene_object_35_fields_0(&mad_space_scene_35_model, NULL, NULL)
};

Sint16 mad_space_scene_36_model_polygons[618] = {
ASSET_mad_space_scene_36_model_polygons
};

CnkNormalStream79 mad_space_scene_52_vertices = {
ASSET_mad_space_scene_52_vertices
};

NJS_CNK_MODEL mad_space_scene_36_model = {
#include "assets/stg44D/mad_space_scene_36_model.inc"
    mad_space_scene_36_model_fields_0((Sint32*)&mad_space_scene_52_vertices, mad_space_scene_36_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_36 = {
#include "assets/stg44D/mad_space_scene_object_36.inc"
    mad_space_scene_object_36_fields_0(&mad_space_scene_36_model, NULL, NULL)
};

Sint16 mad_space_scene_37_model_polygons[170] = {
ASSET_mad_space_scene_37_model_polygons
};

CnkNormalStream24 mad_space_scene_53_vertices = {
ASSET_mad_space_scene_53_vertices
};

NJS_CNK_MODEL mad_space_scene_37_model = {
#include "assets/stg44D/mad_space_scene_37_model.inc"
    mad_space_scene_37_model_fields_0((Sint32*)&mad_space_scene_53_vertices, mad_space_scene_37_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_37 = {
#include "assets/stg44D/mad_space_scene_object_37.inc"
    mad_space_scene_object_37_fields_0(&mad_space_scene_37_model, NULL, NULL)
};

Sint16 mad_space_scene_38_model_polygons[1046] = {
ASSET_mad_space_scene_38_model_polygons
};

CnkNormalStream130 mad_space_scene_54_vertices = {
ASSET_mad_space_scene_54_vertices
};

NJS_CNK_MODEL mad_space_scene_38_model = {
#include "assets/stg44D/mad_space_scene_38_model.inc"
    mad_space_scene_38_model_fields_0((Sint32*)&mad_space_scene_54_vertices, mad_space_scene_38_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_38 = {
#include "assets/stg44D/mad_space_scene_object_38.inc"
    mad_space_scene_object_38_fields_0(&mad_space_scene_38_model, &mad_space_scene_object_37, NULL)
};

Sint16 mad_space_scene_39_model_polygons[990] = {
ASSET_mad_space_scene_39_model_polygons
};

CnkNormalStream84 mad_space_scene_55_vertices = {
ASSET_mad_space_scene_55_vertices
};

NJS_CNK_MODEL mad_space_scene_39_model = {
#include "assets/stg44D/mad_space_scene_39_model.inc"
    mad_space_scene_39_model_fields_0((Sint32*)&mad_space_scene_55_vertices, mad_space_scene_39_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_39 = {
#include "assets/stg44D/mad_space_scene_object_39.inc"
    mad_space_scene_object_39_fields_0(&mad_space_scene_39_model, NULL, NULL)
};

Sint16 mad_space_scene_40_model_polygons[258] = {
ASSET_mad_space_scene_40_model_polygons
};

CnkNormalStream58 mad_space_scene_56_vertices = {
ASSET_mad_space_scene_56_vertices
};

NJS_CNK_MODEL mad_space_scene_40_model = {
#include "assets/stg44D/mad_space_scene_40_model.inc"
    mad_space_scene_40_model_fields_0((Sint32*)&mad_space_scene_56_vertices, mad_space_scene_40_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_40 = {
#include "assets/stg44D/mad_space_scene_object_40.inc"
    mad_space_scene_object_40_fields_0(&mad_space_scene_40_model, NULL, NULL)
};

Sint16 mad_space_scene_41_model_polygons[216] = {
ASSET_mad_space_scene_41_model_polygons
};

CnkNormalStream16 mad_space_scene_57_vertices = {
ASSET_mad_space_scene_57_vertices
};

NJS_CNK_MODEL mad_space_scene_41_model = {
#include "assets/stg44D/mad_space_scene_41_model.inc"
    mad_space_scene_41_model_fields_0((Sint32*)&mad_space_scene_57_vertices, mad_space_scene_41_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_41 = {
#include "assets/stg44D/mad_space_scene_object_41.inc"
    mad_space_scene_object_41_fields_0(&mad_space_scene_41_model, NULL, NULL)
};

Sint16 mad_space_scene_42_model_polygons[188] = {
ASSET_mad_space_scene_42_model_polygons
};

CnkNormalStream40 mad_space_scene_58_vertices = {
ASSET_mad_space_scene_58_vertices
};

NJS_CNK_MODEL mad_space_scene_42_model = {
#include "assets/stg44D/mad_space_scene_42_model.inc"
    mad_space_scene_42_model_fields_0((Sint32*)&mad_space_scene_58_vertices, mad_space_scene_42_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_42 = {
#include "assets/stg44D/mad_space_scene_object_42.inc"
    mad_space_scene_object_42_fields_0(&mad_space_scene_42_model, NULL, NULL)
};

Sint16 mad_space_scene_43_model_polygons[262] = {
ASSET_mad_space_scene_43_model_polygons
};

CnkNormalStream26 mad_space_scene_59_vertices = {
ASSET_mad_space_scene_59_vertices
};

NJS_CNK_MODEL mad_space_scene_43_model = {
#include "assets/stg44D/mad_space_scene_43_model.inc"
    mad_space_scene_43_model_fields_0((Sint32*)&mad_space_scene_59_vertices, mad_space_scene_43_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_43 = {
#include "assets/stg44D/mad_space_scene_object_43.inc"
    mad_space_scene_object_43_fields_0(&mad_space_scene_43_model, NULL, NULL)
};

Sint16 mad_space_scene_44_model_polygons[1432] = {
ASSET_mad_space_scene_44_model_polygons
};

CnkNormalStream224 mad_space_scene_60_vertices = {
ASSET_mad_space_scene_60_vertices
};

NJS_CNK_MODEL mad_space_scene_44_model = {
#include "assets/stg44D/mad_space_scene_44_model.inc"
    mad_space_scene_44_model_fields_0((Sint32*)&mad_space_scene_60_vertices, mad_space_scene_44_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_44 = {
#include "assets/stg44D/mad_space_scene_object_44.inc"
    mad_space_scene_object_44_fields_0(&mad_space_scene_44_model, NULL, NULL)
};

Sint16 mad_space_scene_45_model_polygons[1592] = {
ASSET_mad_space_scene_45_model_polygons
};

CnkNormalStream260 mad_space_scene_61_vertices = {
ASSET_mad_space_scene_61_vertices
};

NJS_CNK_MODEL mad_space_scene_45_model = {
#include "assets/stg44D/mad_space_scene_45_model.inc"
    mad_space_scene_45_model_fields_0((Sint32*)&mad_space_scene_61_vertices, mad_space_scene_45_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_45 = {
#include "assets/stg44D/mad_space_scene_object_45.inc"
    mad_space_scene_object_45_fields_0(&mad_space_scene_45_model, NULL, NULL)
};

char mad_space_eff_melody00_name[13] __attribute__((aligned(4))) = "eff_melody00";

char mad_space_eff_melody01_name[13] __attribute__((aligned(4))) = "eff_melody01";

char mad_space_eff_melody02_name[13] __attribute__((aligned(4))) = "eff_melody02";

char mad_space_eff_melody03_name[13] __attribute__((aligned(4))) = "eff_melody03";

char mad_space_eff_melody04_name[13] __attribute__((aligned(4))) = "eff_melody04";

char mad_space_eff_melody05_name[13] __attribute__((aligned(4))) = "eff_melody05";

char mad_space_eff_onpu0_name[10] __attribute__((aligned(4))) = "eff_onpu0";

char mad_space_eff_onpu1_name[10] __attribute__((aligned(4))) = "eff_onpu1";

NJS_TEXNAME mad_space_scene_texture_names_14[8] = {
#include "assets/stg44D/mad_space_scene_texture_names_14.inc"
    { mad_space_scene_texture_names_14_fields_0(mad_space_eff_melody00_name) },
    { mad_space_scene_texture_names_14_fields_1(mad_space_eff_melody01_name) },
    { mad_space_scene_texture_names_14_fields_2(mad_space_eff_melody02_name) },
    { mad_space_scene_texture_names_14_fields_3(mad_space_eff_melody03_name) },
    { mad_space_scene_texture_names_14_fields_4(mad_space_eff_melody04_name) },
    { mad_space_scene_texture_names_14_fields_5(mad_space_eff_melody05_name) },
    { mad_space_scene_texture_names_14_fields_6(mad_space_eff_onpu0_name) },
    { mad_space_scene_texture_names_14_fields_7(mad_space_eff_onpu1_name) },
};

NJS_TEXLIST upgrade_item_texture_list_04 = {
#include "assets/stg44D/upgrade_item_texture_list_04.inc"
    upgrade_item_texture_list_04_fields_0(mad_space_scene_texture_names_14)
};

char mad_space_scene_texture_names_15_thhikari01_texture_name[11] __attribute__((aligned(4))) = "thhikari01";

char mad_space_scene_texture_names_15_thhikari02_texture_name[11] __attribute__((aligned(4))) = "thhikari02";

char mad_space_scene_texture_names_15_thhikari03_texture_name[11] __attribute__((aligned(4))) = "thhikari03";

char mad_space_scene_texture_names_15_thhikari04_texture_name[11] __attribute__((aligned(4))) = "thhikari04";

char mad_space_scene_texture_names_15_thhikari05_texture_name[11] __attribute__((aligned(4))) = "thhikari05";

char mad_space_scene_texture_names_15_thhikari06_texture_name[11] __attribute__((aligned(4))) = "thhikari06";

char mad_space_scene_texture_names_15_thhikari07_texture_name[11] __attribute__((aligned(4))) = "thhikari07";

char mad_space_scene_texture_names_15_thhikari08_texture_name[11] __attribute__((aligned(4))) = "thhikari08";

char mad_space_scene_texture_names_15_thtsubu01_texture_name[10] __attribute__((aligned(4))) = "thtsubu01";

char mad_space_scene_texture_names_15_thtsubu02_texture_name[10] __attribute__((aligned(4))) = "thtsubu02";

char mad_space_scene_texture_names_15_thtsubu03_texture_name[10] __attribute__((aligned(4))) = "thtsubu03";

char mad_space_scene_texture_names_15_thtsubu04_texture_name[10] __attribute__((aligned(4))) = "thtsubu04";

char mad_space_scene_texture_names_15_thtsubu05_texture_name[10] __attribute__((aligned(4))) = "thtsubu05";

char mad_space_scene_texture_names_15_thtsubu06_texture_name[10] __attribute__((aligned(4))) = "thtsubu06";

char mad_space_scene_texture_names_15_thtsubu07_texture_name[10] __attribute__((aligned(4))) = "thtsubu07";

char mad_space_scene_texture_names_15_thtsubu08_texture_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME mad_space_scene_texture_names_15[16] = {
#include "assets/stg44D/mad_space_scene_texture_names_15.inc"
    { mad_space_scene_texture_names_15_fields_0(mad_space_scene_texture_names_15_thhikari01_texture_name) },
    { mad_space_scene_texture_names_15_fields_1(mad_space_scene_texture_names_15_thhikari02_texture_name) },
    { mad_space_scene_texture_names_15_fields_2(mad_space_scene_texture_names_15_thhikari03_texture_name) },
    { mad_space_scene_texture_names_15_fields_3(mad_space_scene_texture_names_15_thhikari04_texture_name) },
    { mad_space_scene_texture_names_15_fields_4(mad_space_scene_texture_names_15_thhikari05_texture_name) },
    { mad_space_scene_texture_names_15_fields_5(mad_space_scene_texture_names_15_thhikari06_texture_name) },
    { mad_space_scene_texture_names_15_fields_6(mad_space_scene_texture_names_15_thhikari07_texture_name) },
    { mad_space_scene_texture_names_15_fields_7(mad_space_scene_texture_names_15_thhikari08_texture_name) },
    { mad_space_scene_texture_names_15_fields_8(mad_space_scene_texture_names_15_thtsubu01_texture_name) },
    { mad_space_scene_texture_names_15_fields_9(mad_space_scene_texture_names_15_thtsubu02_texture_name) },
    { mad_space_scene_texture_names_15_fields_10(mad_space_scene_texture_names_15_thtsubu03_texture_name) },
    { mad_space_scene_texture_names_15_fields_11(mad_space_scene_texture_names_15_thtsubu04_texture_name) },
    { mad_space_scene_texture_names_15_fields_12(mad_space_scene_texture_names_15_thtsubu05_texture_name) },
    { mad_space_scene_texture_names_15_fields_13(mad_space_scene_texture_names_15_thtsubu06_texture_name) },
    { mad_space_scene_texture_names_15_fields_14(mad_space_scene_texture_names_15_thtsubu07_texture_name) },
    { mad_space_scene_texture_names_15_fields_15(mad_space_scene_texture_names_15_thtsubu08_texture_name) },
};

NJS_TEXLIST upgrade_item_texture_list_05 = {
#include "assets/stg44D/upgrade_item_texture_list_05.inc"
    upgrade_item_texture_list_05_fields_0(mad_space_scene_texture_names_15)
};

#include "samt/ninja/njtexture.h"
#include <stddef.h>
#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njdraw.h"

extern NJS_TEXLIST upgrade_item_texture_list_01;
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern NJS_TEXLIST upgrade_item_texture_list_03;
extern s32 UpgradeParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR*,AL_PARTICLE_GC*);

NJS_TEXLIST *mad_space_scene_texture_list_table_15[4] = {
#include "assets/stg44D/mad_space_scene_texture_list_table_15.inc"
    mad_space_scene_texture_list_table_15_fields_0(&upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02),
};

CCL_INFO upgrade_item_collision_shapes[1] = {
ASSET_upgrade_item_collision_shapes
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_01 = {
    1u, &upgrade_item_texture_list_04, 4u, 5u, 1.0f, 0.9729999899864197f, -0.004999999888241291f, 0.009999999776482582f, UpgradeParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_02 = {
    1u, &upgrade_item_texture_list_04, 5u, 6u, 1.0f, 0.9729999899864197f, -0.003000000026077032f, 0.029999999329447746f, UpgradeParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_03[2] = {
    { 1u, &upgrade_item_texture_list_04, 6u, 7u, 0.5f, 0.9729999899864197f, -0.003000000026077032f, 0.0005000000237487257f, UpgradeParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL },
    { 1u, &upgrade_item_texture_list_04, 7u, 8u, 0.5f, 0.9729999899864197f, -0.003000000026077032f, 0.0005000000237487257f, UpgradeParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL },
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

char mad_space_scene_characters_17[18] __attribute__((aligned(4))) = "[SONIC]RUBBERUNIT";

char mad_space_scene_characters_18[13] __attribute__((aligned(4))) = "[SONIC]SHOES";

char mad_space_scene_characters_19[17] __attribute__((aligned(4))) = "[SONIC]FLAMERING";

char mad_space_scene_characters_20[14] __attribute__((aligned(4))) = "[SHADOW]SHOES";

char mad_space_scene_characters_21[18] __attribute__((aligned(4))) = "[SHADOW]FLAMERING";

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
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
extern char MadSpaceSceneCharacters_94[17];
extern char MadSpaceSceneCharacters_95[21];
extern char MadSpaceSceneCharacters_96[22];
extern char MadSpaceSceneCharacters_97[19];
extern char MadSpaceSceneCharacters_98[21];
extern char MadSpaceSceneCharacters_99[17];
extern char MadSpaceSceneCharacters_100[18];
extern char MadSpaceSceneCharacters_101[16];
extern char MadSpaceSceneCharacters_102[17];
extern char MadSpaceSceneCharacters_103[14];
extern char MadSpaceSceneCharacters_104[13];
extern char MadSpaceSceneCharacters_105[13];
extern char MadSpaceSceneCharacters_106[13];
extern char MadSpaceSceneCharacters_107[14];
extern char MadSpaceSceneCharacters_108[15];
extern char MadSpaceSceneCharacters_109[16];
extern char MadSpaceSceneCharacters_110[16];
extern char MadSpaceSceneCharacters_111[17];
extern char MadSpaceSceneCharacters_112[14];
extern char MadSpaceSceneCharacters_113[15];
extern char MadSpaceSceneCharacters_114[18];
extern char MadSpaceSceneCharacters_115[19];
extern char MadSpaceSceneCharacters_116[16];

char MadSpaceSceneCharacters_94[17] __attribute__((aligned(4))) = "[TWALKER]BOOSTER";

char MadSpaceSceneCharacters_95[21] __attribute__((aligned(4))) = "[TWALKER]HYPERCANNON";

char MadSpaceSceneCharacters_96[22] __attribute__((aligned(4))) = "[TWALKER]LAZERBALSTER";

char MadSpaceSceneCharacters_97[19] __attribute__((aligned(4))) = "[EWALKER]JETENGINE";

char MadSpaceSceneCharacters_98[21] __attribute__((aligned(4))) = "[EWALKER]EXTRASHIELD";

char MadSpaceSceneCharacters_99[17] __attribute__((aligned(4))) = "[EWALKER]BAZOOKA";

char MadSpaceSceneCharacters_100[18] __attribute__((aligned(4))) = "[EWALKER]POWERGUN";

char MadSpaceSceneCharacters_101[16] __attribute__((aligned(4))) = "[KNUCKLES]CLAWS";

char MadSpaceSceneCharacters_102[17] __attribute__((aligned(4))) = "[KNUCKLES]GROVES";

char MadSpaceSceneCharacters_103[14] __attribute__((aligned(4))) = "[KNUCKLES]AIR";

char MadSpaceSceneCharacters_104[13] __attribute__((aligned(4))) = "[ROUGE]SCOPE";

char MadSpaceSceneCharacters_105[13] __attribute__((aligned(4))) = "[ROUGE]NAILS";

char MadSpaceSceneCharacters_106[13] __attribute__((aligned(4))) = "[ROUGE]BOOTS";

char MadSpaceSceneCharacters_107[14] __attribute__((aligned(4))) = "[SONIC]MELODY";

char MadSpaceSceneCharacters_108[15] __attribute__((aligned(4))) = "[SHADOW]MELODY";

char MadSpaceSceneCharacters_109[16] __attribute__((aligned(4))) = "[TWALKER]MELODY";

char MadSpaceSceneCharacters_110[16] __attribute__((aligned(4))) = "[EWALKER]MELODY";

char MadSpaceSceneCharacters_111[17] __attribute__((aligned(4))) = "[KNUCKLES]MELODY";

char MadSpaceSceneCharacters_112[14] __attribute__((aligned(4))) = "[ROUGE]MELODY";

char MadSpaceSceneCharacters_113[15] __attribute__((aligned(4))) = "[SONIC]SPARKLE";

char MadSpaceSceneCharacters_114[18] __attribute__((aligned(4))) = "[SONIC]MAGICWRIST";

char MadSpaceSceneCharacters_115[19] __attribute__((aligned(4))) = "[KNUCKLES]SUNGLASS";

char MadSpaceSceneCharacters_116[16] __attribute__((aligned(4))) = "[SHADOW]SPARKLE";

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "common/upgrade_item_info.h"

#include "samt/sonic/task.h"

extern void UpgradeItemRubberUnitDisp(task *);
extern void UpgradeItemRubberUnitExec(task *);
extern void UpgradeItemShoesDisp(task *);
extern void UpgradeItemShoesExec(task *);
extern void UpgradeItemDrawObjectWithTintedChild(task *);
extern void UpgradeItemDefaultExec(task *);
extern void UpgradeItemDrawAnimatedSprite(task *);
extern void UpgradeItemEmitParticles(task *);
extern void UpgradeItemDrawOrbitingSprites(task *);
extern void UpgradeItemSparkleExec(task *);
extern NJS_CNK_OBJECT mad_space_scene_object_22;
extern NJS_CNK_OBJECT mad_space_scene_object_23;
extern NJS_CNK_OBJECT mad_space_scene_object_25;
extern NJS_CNK_OBJECT mad_space_scene_object_29;
extern NJS_CNK_OBJECT mad_space_scene_object_28;
extern NJS_CNK_OBJECT mad_space_scene_object_30;
extern NJS_CNK_OBJECT mad_space_scene_object_31;
extern NJS_CNK_OBJECT mad_space_scene_object_33;
extern NJS_CNK_OBJECT mad_space_scene_object_34;
extern NJS_CNK_OBJECT mad_space_scene_object_35;
extern NJS_CNK_OBJECT mad_space_scene_object_36;
extern NJS_CNK_OBJECT mad_space_scene_object_38;
extern NJS_CNK_OBJECT mad_space_scene_object_40;
extern NJS_CNK_OBJECT mad_space_scene_object_39;
extern NJS_CNK_OBJECT mad_space_scene_object_41;
extern NJS_CNK_OBJECT mad_space_scene_object_43;
extern NJS_CNK_OBJECT mad_space_scene_object_44;
extern NJS_CNK_OBJECT mad_space_scene_object_45;
extern NJS_CNK_OBJECT mad_space_scene_object_26;
extern NJS_CNK_OBJECT mad_space_scene_object_42;
extern char mad_space_scene_characters_17[];
extern char mad_space_scene_characters_18[];
extern char mad_space_scene_characters_19[];
extern char mad_space_scene_characters_20[];
extern char mad_space_scene_characters_21[];
extern char MadSpaceSceneCharacters_94[];
extern char MadSpaceSceneCharacters_95[];
extern char MadSpaceSceneCharacters_96[];
extern char MadSpaceSceneCharacters_97[];
extern char MadSpaceSceneCharacters_98[];
extern char MadSpaceSceneCharacters_99[];
extern char MadSpaceSceneCharacters_100[];
extern char MadSpaceSceneCharacters_101[];
extern char MadSpaceSceneCharacters_102[];
extern char MadSpaceSceneCharacters_103[];
extern char MadSpaceSceneCharacters_104[];
extern char MadSpaceSceneCharacters_105[];
extern char MadSpaceSceneCharacters_106[];
extern char MadSpaceSceneCharacters_107[];
extern char MadSpaceSceneCharacters_108[];
extern char MadSpaceSceneCharacters_109[];
extern char MadSpaceSceneCharacters_110[];
extern char MadSpaceSceneCharacters_111[];
extern char MadSpaceSceneCharacters_112[];
extern char MadSpaceSceneCharacters_113[];
extern char MadSpaceSceneCharacters_114[];
extern char MadSpaceSceneCharacters_115[];
extern char MadSpaceSceneCharacters_116[];

UpgradeItemDefinition upgrade_item_resource_descriptor_04[28] = {
    { 0, mad_space_scene_characters_17, 0x10u, 4, 0,
      UpgradeItemRubberUnitDisp, UpgradeItemRubberUnitExec, &mad_space_scene_object_22, 0 },
    { 0, mad_space_scene_characters_18, 0x1u, 0, 0,
      UpgradeItemShoesDisp, UpgradeItemShoesExec, &mad_space_scene_object_23, 0 },
    { 0, mad_space_scene_characters_19, 0x8u, 3, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_scene_object_25, 0 },
    { 1, mad_space_scene_characters_20, 0x10000u, 16, 0,
      UpgradeItemShoesDisp, UpgradeItemShoesExec, &mad_space_scene_object_29, 0 },
    { 1, mad_space_scene_characters_21, 0x40000u, 18, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_scene_object_28, 0 },
    { 6, MadSpaceSceneCharacters_94, 0x40u, 6, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_scene_object_30, 0 },
    { 6, MadSpaceSceneCharacters_95, 0x80u, 7, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_scene_object_31, 0 },
    { 6, MadSpaceSceneCharacters_96, 0x100u, 8, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_scene_object_33, 0 },
    { 7, MadSpaceSceneCharacters_97, 0x100000u, 20, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_scene_object_34, 0 },
    { 7, MadSpaceSceneCharacters_98, 0x800000u, 23, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_scene_object_35, 0 },
    { 7, MadSpaceSceneCharacters_99, 0x200000u, 21, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_scene_object_36, 0 },
    { 7, MadSpaceSceneCharacters_100, 0x400000u, 22, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_scene_object_38, 0 },
    { 4, MadSpaceSceneCharacters_101, 0x400u, 10, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_scene_object_40, 0 },
    { 4, MadSpaceSceneCharacters_102, 0x1000u, 12, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_scene_object_39, 0 },
    { 4, MadSpaceSceneCharacters_103, 0x2000u, 13, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_scene_object_41, 0 },
    { 5, MadSpaceSceneCharacters_104, 0x4000000u, 26, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_scene_object_43, 0 },
    { 5, MadSpaceSceneCharacters_105, 0x2000000u, 25, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_scene_object_44, 0 },
    { 5, MadSpaceSceneCharacters_106, 0x8000000u, 27, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_scene_object_45, 0 },
    { 0, MadSpaceSceneCharacters_107, 0x20u, 5, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 1, MadSpaceSceneCharacters_108, 0x80000u, 19, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 6, MadSpaceSceneCharacters_109, 0x200u, 9, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 7, MadSpaceSceneCharacters_110, 0x1000000u, 24, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 4, MadSpaceSceneCharacters_111, 0x4000u, 14, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 5, MadSpaceSceneCharacters_112, 0x10000000u, 28, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 0, MadSpaceSceneCharacters_113, 0x2u, 1, 0,
      UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
    { 0, MadSpaceSceneCharacters_114, 0x4u, 2, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_scene_object_26, 0 },
    { 4, MadSpaceSceneCharacters_115, 0x800u, 11, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mad_space_scene_object_42, 0 },
    { 1, MadSpaceSceneCharacters_116, 0x20000u, 17, 0,
      UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
};
