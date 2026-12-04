#include "assets/stg44D/mad_space_scenery_texture.inc"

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
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[20];
    Uint32 end;
} CnkPositionStream20;
typedef char CheckSize_CnkPositionStream20[(sizeof(CnkPositionStream20) == 252) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[16];
    Uint32 end;
} CnkPositionStream16;
typedef char CheckSize_CnkPositionStream16[(sizeof(CnkPositionStream16) == 204) ? 1 : -1];
extern char mad_space_scene_miu128_mad001_texture_name[14];
extern char mad_space_scene_miu128_mad002_texture_name_02[14];
extern char mad_space_scene_miu128_mad004_texture_name[14];
extern char mad_space_scene_miu128_mad005_texture_name[14];
extern char mad_space_scene_miu128_meh002_texture_name_02[14];
extern char mad_space_scene_miu128_meh004_texture_name_04[14];
extern char mad_space_scene_miu256_mad002_texture_name[14];
extern char mad_space_scene_miu64_cg020_texture_name[12];
extern char mad_space_scene_miu64_mad007_texture_name_02[13];
extern char mad_space_scene_miu64_meh007_texture_name[13];
extern char mad_space_scene_miu32_meh002_texture_name[13];
extern NJS_TEXNAME mad_space_scene_texture_names_17_01[11];
extern NJS_TEXLIST LeadTextures;
extern NJS_POINT3 mad_space_scene_positions_67[8];
extern Uint32 mad_space_scene_colors_01_42[8];
extern NJS_TEX mad_space_scene_uvs_02_42[8];
extern GJS_ARRAY mad_space_scene_vertex_components_42[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_46[10];
extern Uint8 mad_space_scene_display_list_46[64];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_40[1];
extern GJS_MODEL mad_space_scene_238_model;
extern GJS_OBJECT mad_space_scene_object_238;
extern NJS_POINT3 mad_space_scene_positions_68[246];
extern Uint32 mad_space_scene_colors_01_43[246];
extern NJS_TEX mad_space_scene_uvs_02_43[382];
extern GJS_ARRAY mad_space_scene_vertex_components_43[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_47[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_36[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02_25[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_03_23[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_04_20[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_05_09[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_06_08[2];
extern GJS_MATERIAL mad_space_scene_mesh_materials_07_08[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_08_06[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_09_06[1];
extern Uint8 mad_space_scene_display_list_47[224];
extern Uint8 mad_space_scene_display_list_01_36[32];
extern Uint8 mad_space_scene_display_list_02_27[64];
extern Uint8 mad_space_scene_display_list_03_23[256];
extern Uint8 mad_space_scene_display_list_04_21[448];
extern Uint8 mad_space_scene_display_list_05_10[32];
extern Uint8 mad_space_scene_display_list_06_08[512];
extern Uint8 mad_space_scene_display_list_07_08[32];
extern Uint8 mad_space_scene_display_list_08_06[224];
extern Uint8 mad_space_scene_display_list_09_06[64];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_41[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_48[10];
extern Uint8 mad_space_scene_display_list_48[96];
extern GJS_MESHSET mad_space_scene_transparent_mesh_sets_07[1];
extern GJS_MODEL mad_space_scene_model_96;
extern GJS_OBJECT LeadModel;
extern char mad_space_scene_meteo128_11_texture_name_02[12];
extern char mad_space_scene_miu256_meh001_texture_name_02[14];
extern char mad_space_scene_miu64_mad002_texture_name_02[13];
extern char mad_space_scene_miu64_mad008_texture_name_02[13];
extern char mad_space_scene_space256_5_texture_name_02[11];
extern NJS_TEXNAME mad_space_scene_texture_names_18[8];
extern NJS_TEXLIST TrailingTextures;
extern NJS_POINT3 mad_space_scene_positions_69[123];
extern Uint32 mad_space_scene_colors_01_44[123];
extern NJS_TEX mad_space_scene_uvs_02_44[174];
extern GJS_ARRAY mad_space_scene_vertex_components_44[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_49[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_37[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02_26[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_03_24[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_04_21[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_05_10[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_06_09[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_07_09[1];
extern Uint8 mad_space_scene_display_list_49[224];
extern Uint8 mad_space_scene_display_list_01_37[64];
extern Uint8 mad_space_scene_display_list_02_28[160];
extern Uint8 mad_space_scene_display_list_03_24[64];
extern Uint8 mad_space_scene_display_list_04_22[64];
extern Uint8 mad_space_scene_display_list_05_11[96];
extern Uint8 mad_space_scene_display_list_06_09[160];
extern Uint8 mad_space_scene_display_list_07_09[64];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_42[8];
extern GJS_MODEL mad_space_scene_model_97;
extern GJS_OBJECT TrailingModel;
extern NJS_MATERIAL mad_space_scene_materials_26_01[1];
extern Sint16 mad_space_scene_mesh_sets_26_polygon_indices[96];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_26[1];
extern NJS_POINT3 mad_space_scene_positions_70[30];
extern NJS_VECTOR mad_space_scene_normals_03[30];
extern NJS_MODEL mad_space_scene_model_98;
extern NJS_OBJECT LeadPlatformObject;
extern NJS_MATERIAL mad_space_scene_materials_27_01[1];
extern Sint16 mad_space_scene_mesh_sets_27_polygon_indices[22];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_27[1];
extern NJS_POINT3 mad_space_scene_positions_71[8];
extern NJS_VECTOR mad_space_scene_normals_04[8];
extern NJS_MODEL mad_space_scene_model_99;
extern NJS_OBJECT TrailingPlatformObject;
extern Sint16 mad_space_scene_polygons_21[114];
extern CnkPositionStream20 mad_space_scene_vertices_21;
extern NJS_CNK_MODEL mad_space_scene_model_100;
extern NJS_CNK_OBJECT LeadShadow;
extern Sint16 mad_space_scene_polygons_22[90];
extern CnkPositionStream16 mad_space_scene_vertices_22;
extern NJS_CNK_MODEL mad_space_scene_model_101;
extern NJS_CNK_OBJECT TrailingShadow;

char mad_space_scene_miu128_mad001_texture_name[14] __attribute__((aligned(4))) = "miu128_mad001";

char mad_space_scene_miu128_mad002_texture_name_02[14] __attribute__((aligned(4))) = "miu128_mad002";

char mad_space_scene_miu128_mad004_texture_name[14] __attribute__((aligned(4))) = "miu128_mad004";

char mad_space_scene_miu128_mad005_texture_name[14] __attribute__((aligned(4))) = "miu128_mad005";

char mad_space_scene_miu128_meh002_texture_name_02[14] __attribute__((aligned(4))) = "miu128_meh002";

char mad_space_scene_miu128_meh004_texture_name_04[14] __attribute__((aligned(4))) = "miu128_meh004";

char mad_space_scene_miu256_mad002_texture_name[14] __attribute__((aligned(4))) = "miu256_mad002";

char mad_space_scene_miu64_cg020_texture_name[12] __attribute__((aligned(4))) = "miu64_cg020";

char mad_space_scene_miu64_mad007_texture_name_02[13] __attribute__((aligned(4))) = "miu64_mad007";

char mad_space_scene_miu64_meh007_texture_name[13] __attribute__((aligned(4))) = "miu64_meh007";

char mad_space_scene_miu32_meh002_texture_name[13] __attribute__((aligned(4))) = "miu32_meh002";

NJS_TEXNAME mad_space_scene_texture_names_17_01[11] = {
#include "assets/stg44D/mad_space_scene_texture_names_17_01.inc"
    { mad_space_scene_texture_names_17_01_fields_0(mad_space_scene_miu128_mad001_texture_name) },
    { mad_space_scene_texture_names_17_01_fields_1(mad_space_scene_miu128_mad002_texture_name_02) },
    { mad_space_scene_texture_names_17_01_fields_2(mad_space_scene_miu128_mad004_texture_name) },
    { mad_space_scene_texture_names_17_01_fields_3(mad_space_scene_miu128_mad005_texture_name) },
    { mad_space_scene_texture_names_17_01_fields_4(mad_space_scene_miu128_meh002_texture_name_02) },
    { mad_space_scene_texture_names_17_01_fields_5(mad_space_scene_miu128_meh004_texture_name_04) },
    { mad_space_scene_texture_names_17_01_fields_6(mad_space_scene_miu256_mad002_texture_name) },
    { mad_space_scene_texture_names_17_01_fields_7(mad_space_scene_miu64_cg020_texture_name) },
    { mad_space_scene_texture_names_17_01_fields_8(mad_space_scene_miu64_mad007_texture_name_02) },
    { mad_space_scene_texture_names_17_01_fields_9(mad_space_scene_miu64_meh007_texture_name) },
    { mad_space_scene_texture_names_17_01_fields_10(mad_space_scene_miu32_meh002_texture_name) },
};

NJS_TEXLIST LeadTextures = {
#include "assets/stg44D/LeadTextures.inc"
    LeadTextures_fields_0(mad_space_scene_texture_names_17_01)
};

NJS_POINT3 mad_space_scene_positions_67[8] = {
ASSET_mad_space_scene_positions_67
};

Uint32 mad_space_scene_colors_01_42[8] = {
ASSET_mad_space_scene_colors_01_42
};

NJS_TEX mad_space_scene_uvs_02_42[8] = {
ASSET_mad_space_scene_uvs_02_42
};

GJS_ARRAY mad_space_scene_vertex_components_42[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_42.inc"
    { mad_space_scene_vertex_components_42_fields_0(mad_space_scene_positions_67) },
    { mad_space_scene_vertex_components_42_fields_1(mad_space_scene_colors_01_42) },
    { mad_space_scene_vertex_components_42_fields_2(mad_space_scene_uvs_02_42) },
    { mad_space_scene_vertex_components_42_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_46[10] = {
ASSET_mad_space_scene_mesh_materials_46
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_scene_display_list_46[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_46
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_40[1] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_40.inc"
    { mad_space_scene_opaque_mesh_sets_40_fields_0(mad_space_scene_mesh_materials_46, mad_space_scene_display_list_46) },
};

GJS_MODEL mad_space_scene_238_model = {
#include "assets/stg44D/mad_space_scene_238_model.inc"
    mad_space_scene_238_model_fields_0(mad_space_scene_vertex_components_42, NULL, mad_space_scene_opaque_mesh_sets_40, NULL)
};

GJS_OBJECT mad_space_scene_object_238 = {
#include "assets/stg44D/mad_space_scene_object_238.inc"
    mad_space_scene_object_238_fields_0(&mad_space_scene_238_model, NULL, NULL)
};

NJS_POINT3 mad_space_scene_positions_68[246] = {
ASSET_mad_space_scene_positions_68
};

Uint32 mad_space_scene_colors_01_43[246] = {
ASSET_mad_space_scene_colors_01_43
};

NJS_TEX mad_space_scene_uvs_02_43[382] = {
ASSET_mad_space_scene_uvs_02_43
};

GJS_ARRAY mad_space_scene_vertex_components_43[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_43.inc"
    { mad_space_scene_vertex_components_43_fields_0(mad_space_scene_positions_68) },
    { mad_space_scene_vertex_components_43_fields_1(mad_space_scene_colors_01_43) },
    { mad_space_scene_vertex_components_43_fields_2(mad_space_scene_uvs_02_43) },
    { mad_space_scene_vertex_components_43_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_47[10] = {
ASSET_mad_space_scene_mesh_materials_47
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_36[1] = {
ASSET_mad_space_scene_mesh_materials_01_36
};

GJS_MATERIAL mad_space_scene_mesh_materials_02_25[1] = {
ASSET_mad_space_scene_mesh_materials_02_25
};

GJS_MATERIAL mad_space_scene_mesh_materials_03_23[1] = {
ASSET_mad_space_scene_mesh_materials_03_23
};

GJS_MATERIAL mad_space_scene_mesh_materials_04_20[1] = {
ASSET_mad_space_scene_mesh_materials_04_20
};

GJS_MATERIAL mad_space_scene_mesh_materials_05_09[1] = {
ASSET_mad_space_scene_mesh_materials_05_09
};

GJS_MATERIAL mad_space_scene_mesh_materials_06_08[2] = {
ASSET_mad_space_scene_mesh_materials_06_08
};

GJS_MATERIAL mad_space_scene_mesh_materials_07_08[1] = {
ASSET_mad_space_scene_mesh_materials_07_08
};

GJS_MATERIAL mad_space_scene_mesh_materials_08_06[1] = {
ASSET_mad_space_scene_mesh_materials_08_06
};

GJS_MATERIAL mad_space_scene_mesh_materials_09_06[1] = {
ASSET_mad_space_scene_mesh_materials_09_06
};

Uint8 mad_space_scene_display_list_47[224] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_47
};

Uint8 mad_space_scene_display_list_01_36[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_36
};

Uint8 mad_space_scene_display_list_02_27[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_27
};

Uint8 mad_space_scene_display_list_03_23[256] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_03_23
};

Uint8 mad_space_scene_display_list_04_21[448] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_04_21
};

Uint8 mad_space_scene_display_list_05_10[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_05_10
};

#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
Uint8 mad_space_scene_display_list_06_08[512] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_06_08
};

Uint8 mad_space_scene_display_list_07_08[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_07_08
};

Uint8 mad_space_scene_display_list_08_06[224] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_08_06
};

Uint8 mad_space_scene_display_list_09_06[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_09_06
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_41[10] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_41.inc"
    { mad_space_scene_opaque_mesh_sets_41_fields_0(mad_space_scene_mesh_materials_47, mad_space_scene_display_list_47) },
    { mad_space_scene_opaque_mesh_sets_41_fields_1(mad_space_scene_mesh_materials_01_36, mad_space_scene_display_list_01_36) },
    { mad_space_scene_opaque_mesh_sets_41_fields_2(mad_space_scene_mesh_materials_02_25, mad_space_scene_display_list_02_27) },
    { mad_space_scene_opaque_mesh_sets_41_fields_3(mad_space_scene_mesh_materials_03_23, mad_space_scene_display_list_03_23) },
    { mad_space_scene_opaque_mesh_sets_41_fields_4(mad_space_scene_mesh_materials_04_20, mad_space_scene_display_list_04_21) },
    { mad_space_scene_opaque_mesh_sets_41_fields_5(mad_space_scene_mesh_materials_05_09, mad_space_scene_display_list_05_10) },
    { mad_space_scene_opaque_mesh_sets_41_fields_6(mad_space_scene_mesh_materials_06_08, mad_space_scene_display_list_06_08) },
    { mad_space_scene_opaque_mesh_sets_41_fields_7(mad_space_scene_mesh_materials_07_08, mad_space_scene_display_list_07_08) },
    { mad_space_scene_opaque_mesh_sets_41_fields_8(mad_space_scene_mesh_materials_08_06, mad_space_scene_display_list_08_06) },
    { mad_space_scene_opaque_mesh_sets_41_fields_9(mad_space_scene_mesh_materials_09_06, mad_space_scene_display_list_09_06) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_48[10] = {
ASSET_mad_space_scene_mesh_materials_48
};

Uint8 mad_space_scene_display_list_48[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_48
};

GJS_MESHSET mad_space_scene_transparent_mesh_sets_07[1] = {
#include "assets/stg44D/mad_space_scene_transparent_mesh_sets_07.inc"
    { mad_space_scene_transparent_mesh_sets_07_fields_0(mad_space_scene_mesh_materials_48, mad_space_scene_display_list_48) },
};

GJS_MODEL mad_space_scene_model_96 = {
#include "assets/stg44D/mad_space_scene_model_96.inc"
    mad_space_scene_model_96_fields_0(mad_space_scene_vertex_components_43, NULL, mad_space_scene_opaque_mesh_sets_41, mad_space_scene_transparent_mesh_sets_07)
};

GJS_OBJECT LeadModel = {
#include "assets/stg44D/LeadModel.inc"
    LeadModel_fields_0(&mad_space_scene_model_96, &mad_space_scene_object_238, NULL)
};

char mad_space_scene_meteo128_11_texture_name_02[12] __attribute__((aligned(4))) = "meteo128_11";

char mad_space_scene_miu256_meh001_texture_name_02[14] __attribute__((aligned(4))) = "miu256_meh001";

char mad_space_scene_miu64_mad002_texture_name_02[13] __attribute__((aligned(4))) = "miu64_mad002";

char mad_space_scene_miu64_mad008_texture_name_02[13] __attribute__((aligned(4))) = "miu64_mad008";

char mad_space_scene_space256_5_texture_name_02[11] __attribute__((aligned(4))) = "space256_5";

NJS_TEXNAME mad_space_scene_texture_names_18[8] = {
#include "assets/stg44D/mad_space_scene_texture_names_18.inc"
    { mad_space_scene_texture_names_18_fields_0(mad_space_scene_meteo128_11_texture_name_02) },
    { mad_space_scene_texture_names_18_fields_1(mad_space_scene_miu128_mad004_texture_name) },
    { mad_space_scene_texture_names_18_fields_2(mad_space_scene_miu128_meh004_texture_name_04) },
    { mad_space_scene_texture_names_18_fields_3(mad_space_scene_miu256_meh001_texture_name_02) },
    { mad_space_scene_texture_names_18_fields_4(mad_space_scene_miu64_mad002_texture_name_02) },
    { mad_space_scene_texture_names_18_fields_5(mad_space_scene_miu64_mad007_texture_name_02) },
    { mad_space_scene_texture_names_18_fields_6(mad_space_scene_miu64_mad008_texture_name_02) },
    { mad_space_scene_texture_names_18_fields_7(mad_space_scene_space256_5_texture_name_02) },
};

NJS_TEXLIST TrailingTextures = {
#include "assets/stg44D/TrailingTextures.inc"
    TrailingTextures_fields_0(mad_space_scene_texture_names_18)
};

NJS_POINT3 mad_space_scene_positions_69[123] = {
ASSET_mad_space_scene_positions_69
};

Uint32 mad_space_scene_colors_01_44[123] = {
ASSET_mad_space_scene_colors_01_44
};

NJS_TEX mad_space_scene_uvs_02_44[174] = {
ASSET_mad_space_scene_uvs_02_44
};

GJS_ARRAY mad_space_scene_vertex_components_44[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_44.inc"
    { mad_space_scene_vertex_components_44_fields_0(mad_space_scene_positions_69) },
    { mad_space_scene_vertex_components_44_fields_1(mad_space_scene_colors_01_44) },
    { mad_space_scene_vertex_components_44_fields_2(mad_space_scene_uvs_02_44) },
    { mad_space_scene_vertex_components_44_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_49[10] = {
ASSET_mad_space_scene_mesh_materials_49
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_37[1] = {
ASSET_mad_space_scene_mesh_materials_01_37
};

GJS_MATERIAL mad_space_scene_mesh_materials_02_26[1] = {
ASSET_mad_space_scene_mesh_materials_02_26
};

GJS_MATERIAL mad_space_scene_mesh_materials_03_24[1] = {
ASSET_mad_space_scene_mesh_materials_03_24
};

GJS_MATERIAL mad_space_scene_mesh_materials_04_21[1] = {
ASSET_mad_space_scene_mesh_materials_04_21
};

GJS_MATERIAL mad_space_scene_mesh_materials_05_10[1] = {
ASSET_mad_space_scene_mesh_materials_05_10
};

GJS_MATERIAL mad_space_scene_mesh_materials_06_09[1] = {
ASSET_mad_space_scene_mesh_materials_06_09
};

GJS_MATERIAL mad_space_scene_mesh_materials_07_09[1] = {
ASSET_mad_space_scene_mesh_materials_07_09
};

Uint8 mad_space_scene_display_list_49[224] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_49
};

Uint8 mad_space_scene_display_list_01_37[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_37
};

Uint8 mad_space_scene_display_list_02_28[160] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_28
};

Uint8 mad_space_scene_display_list_03_24[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_03_24
};

Uint8 mad_space_scene_display_list_04_22[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_04_22
};

Uint8 mad_space_scene_display_list_05_11[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_05_11
};

Uint8 mad_space_scene_display_list_06_09[160] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_06_09
};

Uint8 mad_space_scene_display_list_07_09[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_07_09
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_42[8] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_42.inc"
    { mad_space_scene_opaque_mesh_sets_42_fields_0(mad_space_scene_mesh_materials_49, mad_space_scene_display_list_49) },
    { mad_space_scene_opaque_mesh_sets_42_fields_1(mad_space_scene_mesh_materials_01_37, mad_space_scene_display_list_01_37) },
    { mad_space_scene_opaque_mesh_sets_42_fields_2(mad_space_scene_mesh_materials_02_26, mad_space_scene_display_list_02_28) },
    { mad_space_scene_opaque_mesh_sets_42_fields_3(mad_space_scene_mesh_materials_03_24, mad_space_scene_display_list_03_24) },
    { mad_space_scene_opaque_mesh_sets_42_fields_4(mad_space_scene_mesh_materials_04_21, mad_space_scene_display_list_04_22) },
    { mad_space_scene_opaque_mesh_sets_42_fields_5(mad_space_scene_mesh_materials_05_10, mad_space_scene_display_list_05_11) },
    { mad_space_scene_opaque_mesh_sets_42_fields_6(mad_space_scene_mesh_materials_06_09, mad_space_scene_display_list_06_09) },
    { mad_space_scene_opaque_mesh_sets_42_fields_7(mad_space_scene_mesh_materials_07_09, mad_space_scene_display_list_07_09) },
};

GJS_MODEL mad_space_scene_model_97 = {
#include "assets/stg44D/mad_space_scene_model_97.inc"
    mad_space_scene_model_97_fields_0(mad_space_scene_vertex_components_44, NULL, mad_space_scene_opaque_mesh_sets_42, NULL)
};

GJS_OBJECT TrailingModel = {
#include "assets/stg44D/TrailingModel.inc"
    TrailingModel_fields_0(&mad_space_scene_model_97, NULL, NULL)
};

NJS_MATERIAL mad_space_scene_materials_26_01[1] = {
ASSET_mad_space_scene_materials_26_01
};

Sint16 mad_space_scene_mesh_sets_26_polygon_indices[96] = {
ASSET_mad_space_scene_mesh_sets_26_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_26[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_26.inc"
    { mad_space_scene_mesh_sets_26_fields_0(mad_space_scene_mesh_sets_26_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_70[30] = {
ASSET_mad_space_scene_positions_70
};

NJS_VECTOR mad_space_scene_normals_03[30] = {
ASSET_mad_space_scene_normals_03
};

NJS_MODEL mad_space_scene_model_98 = {
#include "assets/stg44D/mad_space_scene_model_98.inc"
    mad_space_scene_model_98_fields_0(mad_space_scene_positions_70, mad_space_scene_normals_03, (NJS_MESHSET*)&mad_space_scene_mesh_sets_26, mad_space_scene_materials_26_01)
};

NJS_OBJECT LeadPlatformObject = {
#include "assets/stg44D/LeadPlatformObject.inc"
    LeadPlatformObject_fields_0(&mad_space_scene_model_98, NULL, NULL)
};

NJS_MATERIAL mad_space_scene_materials_27_01[1] = {
ASSET_mad_space_scene_materials_27_01
};

Sint16 mad_space_scene_mesh_sets_27_polygon_indices[22] = {
ASSET_mad_space_scene_mesh_sets_27_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_27[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_27.inc"
    { mad_space_scene_mesh_sets_27_fields_0(mad_space_scene_mesh_sets_27_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_71[8] = {
ASSET_mad_space_scene_positions_71
};

NJS_VECTOR mad_space_scene_normals_04[8] = {
ASSET_mad_space_scene_normals_04
};

NJS_MODEL mad_space_scene_model_99 = {
#include "assets/stg44D/mad_space_scene_model_99.inc"
    mad_space_scene_model_99_fields_0(mad_space_scene_positions_71, mad_space_scene_normals_04, (NJS_MESHSET*)&mad_space_scene_mesh_sets_27, mad_space_scene_materials_27_01)
};

NJS_OBJECT TrailingPlatformObject = {
#include "assets/stg44D/TrailingPlatformObject.inc"
    TrailingPlatformObject_fields_0(&mad_space_scene_model_99, NULL, NULL)
};

Sint16 mad_space_scene_polygons_21[114] = {
ASSET_mad_space_scene_polygons_21
};

CnkPositionStream20 mad_space_scene_vertices_21 = {
ASSET_mad_space_scene_vertices_21
};

NJS_CNK_MODEL mad_space_scene_model_100 = {
#include "assets/stg44D/mad_space_scene_model_100.inc"
    mad_space_scene_model_100_fields_0((Sint32*)&mad_space_scene_vertices_21, mad_space_scene_polygons_21)
};

NJS_CNK_OBJECT LeadShadow = {
#include "assets/stg44D/LeadShadow.inc"
    LeadShadow_fields_0(&mad_space_scene_model_100, NULL, NULL)
};

Sint16 mad_space_scene_polygons_22[90] = {
ASSET_mad_space_scene_polygons_22
};

CnkPositionStream16 mad_space_scene_vertices_22 = {
ASSET_mad_space_scene_vertices_22
};

NJS_CNK_MODEL mad_space_scene_model_101 = {
#include "assets/stg44D/mad_space_scene_model_101.inc"
    mad_space_scene_model_101_fields_0((Sint32*)&mad_space_scene_vertices_22, mad_space_scene_polygons_22)
};

NJS_CNK_OBJECT TrailingShadow = {
#include "assets/stg44D/TrailingShadow.inc"
    TrailingShadow_fields_0(&mad_space_scene_model_101, NULL, NULL)
};

#include "assets/stg44D/madspacescenerytexturegroupsfloatvalue.inc"

#include "samt/core.h"

#ifndef __cdecl
#define __cdecl
#endif

#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST LeadTextures;
extern NJS_TEXLIST TrailingTextures;
extern NJS_TEXLIST LightTexture;
extern char mad_space_scenery_texture_groups_miu64_mad009_texture_name[13];
extern NJS_TEXNAME MadSpaceSceneryTextureGroupsTextureNames[1];

f32 MadSpaceSceneryTextureGroupsFloatValue =
ASSET_MadSpaceSceneryTextureGroupsFloatValue
;

char mad_space_scenery_texture_groups_miu64_mad009_texture_name[13] __attribute__((aligned(4))) = "miu64_mad009";

NJS_TEXNAME MadSpaceSceneryTextureGroupsTextureNames[1] = {
#include "assets/stg44D/MadSpaceSceneryTextureGroupsTextureNames.inc"
    { MadSpaceSceneryTextureGroupsTextureNames_fields_0(mad_space_scenery_texture_groups_miu64_mad009_texture_name) },
};

NJS_TEXLIST LightTexture = {
#include "assets/stg44D/LightTexture.inc"
    LightTexture_fields_0(MadSpaceSceneryTextureGroupsTextureNames)
};

NJS_TEXLIST *MadSpaceSceneryTextureGroupsTextureListPointers[4] = {
#include "assets/stg44D/MadSpaceSceneryTextureGroupsTextureListPointers.inc"
    MadSpaceSceneryTextureGroupsTextureListPointers_fields_0(&LeadTextures, &TrailingTextures, &LightTexture),
};
