#include "assets/stg44D/mad_space_scene_opaque_mesh_sets.inc"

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
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;
typedef char CheckSize_CnkDiffuseStream26[(sizeof(CnkDiffuseStream26) == 428) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[20];
    Uint32 end;
} CnkDiffuseStream20;
typedef char CheckSize_CnkDiffuseStream20[(sizeof(CnkDiffuseStream20) == 332) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[14];
    Uint32 end;
} CnkDiffuseStream14;
typedef char CheckSize_CnkDiffuseStream14[(sizeof(CnkDiffuseStream14) == 236) ? 1 : -1];
extern char madspace_mad_space_scene_opaque_sets_text[14];
extern NJS_TEXNAME mad_space_scene_texture_names_01[1];
extern NJS_TEXLIST SmallIntactTextures;
extern NJS_POINT3 mad_space_scene_07_vertex_arrays_positions[59];
extern Uint32 mad_space_scene_07_vertex_arrays_colors_01[59];
extern NJS_TEX mad_space_scene_uvs_05[114];
extern GJS_ARRAY mad_space_scene_07_vertex_arrays[4];
extern GJS_MATERIAL mad_space_scene_materials_16[10];
extern Uint8 mad_space_scene_07_opaque_mesh_sets_display_list[448];
extern GJS_MESHSET mad_space_scene_07_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_scene_model_02;
extern GJS_OBJECT SmallIntact;
extern NJS_TEXNAME mad_space_scene_texture_names_02[1];
extern NJS_TEXLIST SmallBrokenTextures;
extern NJS_POINT3 mad_space_scene_08_vertex_arrays_positions[100];
extern Uint32 mad_space_scene_08_vertex_arrays_colors_01[100];
extern NJS_TEX mad_space_scene_uvs_06[153];
extern GJS_ARRAY mad_space_scene_08_vertex_arrays[4];
extern GJS_MATERIAL mad_space_scene_materials_17[10];
extern Uint8 mad_space_scene_08_opaque_mesh_sets_display_list[576];
extern GJS_MESHSET mad_space_scene_08_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_scene_model_03;
extern GJS_OBJECT SmallBroken;
extern NJS_TEXNAME mad_space_scene_texture_names_03[1];
extern NJS_TEXLIST LargeIntactTextures;
extern NJS_POINT3 mad_space_scene_09_vertex_arrays_positions[37];
extern Uint32 mad_space_scene_09_vertex_arrays_colors_01[37];
extern NJS_TEX mad_space_scene_uvs_07[72];
extern GJS_ARRAY mad_space_scene_09_vertex_arrays[4];
extern GJS_MATERIAL mad_space_scene_materials_18[10];
extern Uint8 mad_space_scene_09_opaque_mesh_sets_display_list[288];
extern GJS_MESHSET mad_space_scene_09_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_scene_model_04;
extern GJS_OBJECT LargeIntact;
extern NJS_TEXNAME mad_space_scene_texture_names_04[1];
extern NJS_TEXLIST LargeBrokenTextures;
extern NJS_POINT3 mad_space_scene_10_vertex_arrays_positions[64];
extern Uint32 mad_space_scene_10_vertex_arrays_colors_01[64];
extern NJS_TEX mad_space_scene_uvs_08[90];
extern GJS_ARRAY mad_space_scene_10_vertex_arrays[4];
extern GJS_MATERIAL mad_space_scene_materials_19[10];
extern Uint8 mad_space_scene_10_opaque_mesh_sets_display_list[384];
extern GJS_MESHSET mad_space_scene_10_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_scene_model_05;
extern GJS_OBJECT LargeBroken;
extern NJS_TEXNAME mad_space_scene_texture_names_05[1];
extern NJS_TEXLIST SmallFragmentTextures;
extern Sint16 mad_space_scene_model_06_polygons[130];
extern CnkDiffuseStream26 mad_space_scene_11_vertices;
extern NJS_CNK_MODEL mad_space_scene_model_06;
extern NJS_CNK_OBJECT SmallFragment;
extern NJS_TEXNAME mad_space_scene_texture_names_06[1];
extern NJS_TEXLIST MiddleFragmentTextures;
extern Sint16 mad_space_scene_model_07_polygons[112];
extern CnkDiffuseStream20 mad_space_scene_12_vertices;
extern NJS_CNK_MODEL mad_space_scene_model_07;
extern NJS_CNK_OBJECT MiddleFragment;
extern NJS_TEXNAME mad_space_scene_texture_names_07[1];
extern NJS_TEXLIST LargeFragmentTextures;
extern Sint16 mad_space_scene_model_08_polygons[86];
extern CnkDiffuseStream14 mad_space_scene_13_vertices;
extern NJS_CNK_MODEL mad_space_scene_model_08;
extern NJS_CNK_OBJECT LargeFragment;

char madspace_mad_space_scene_opaque_sets_text[14] __attribute__((aligned(4))) = "miu128_mad003";

NJS_TEXNAME mad_space_scene_texture_names_01[1] = {
#include "assets/stg44D/mad_space_scene_texture_names_01.inc"
    { mad_space_scene_texture_names_01_fields_0(madspace_mad_space_scene_opaque_sets_text) },
};

NJS_TEXLIST SmallIntactTextures = {
#include "assets/stg44D/SmallIntactTextures.inc"
    SmallIntactTextures_fields_0(mad_space_scene_texture_names_01)
};

NJS_POINT3 mad_space_scene_07_vertex_arrays_positions[59] = {
ASSET_mad_space_scene_07_vertex_arrays_positions
};

Uint32 mad_space_scene_07_vertex_arrays_colors_01[59] = {
ASSET_mad_space_scene_07_vertex_arrays_colors_01
};

NJS_TEX mad_space_scene_uvs_05[114] = {
ASSET_mad_space_scene_uvs_05
};

GJS_ARRAY mad_space_scene_07_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_scene_07_vertex_arrays.inc"
    { mad_space_scene_07_vertex_arrays_fields_0(mad_space_scene_07_vertex_arrays_positions) },
    { mad_space_scene_07_vertex_arrays_fields_1(mad_space_scene_07_vertex_arrays_colors_01) },
    { mad_space_scene_07_vertex_arrays_fields_2(mad_space_scene_uvs_05) },
    { mad_space_scene_07_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_materials_16[10] = {
ASSET_mad_space_scene_materials_16
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_scene_07_opaque_mesh_sets_display_list[448] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_07_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_scene_07_opaque_mesh_sets[1] = {
#include "assets/stg44D/mad_space_scene_07_opaque_mesh_sets.inc"
    { mad_space_scene_07_opaque_mesh_sets_fields_0(mad_space_scene_materials_16, mad_space_scene_07_opaque_mesh_sets_display_list) },
};

GJS_MODEL mad_space_scene_model_02 = {
#include "assets/stg44D/mad_space_scene_model_02.inc"
    mad_space_scene_model_02_fields_0(mad_space_scene_07_vertex_arrays, NULL, mad_space_scene_07_opaque_mesh_sets, NULL)
};

GJS_OBJECT SmallIntact = {
#include "assets/stg44D/SmallIntact.inc"
    SmallIntact_fields_0(&mad_space_scene_model_02, NULL, NULL)
};

NJS_TEXNAME mad_space_scene_texture_names_02[1] = {
#include "assets/stg44D/mad_space_scene_texture_names_02.inc"
    { mad_space_scene_texture_names_02_fields_0(madspace_mad_space_scene_opaque_sets_text) },
};

NJS_TEXLIST SmallBrokenTextures = {
#include "assets/stg44D/SmallBrokenTextures.inc"
    SmallBrokenTextures_fields_0(mad_space_scene_texture_names_02)
};

NJS_POINT3 mad_space_scene_08_vertex_arrays_positions[100] = {
ASSET_mad_space_scene_08_vertex_arrays_positions
};

Uint32 mad_space_scene_08_vertex_arrays_colors_01[100] = {
ASSET_mad_space_scene_08_vertex_arrays_colors_01
};

NJS_TEX mad_space_scene_uvs_06[153] = {
ASSET_mad_space_scene_uvs_06
};

GJS_ARRAY mad_space_scene_08_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_scene_08_vertex_arrays.inc"
    { mad_space_scene_08_vertex_arrays_fields_0(mad_space_scene_08_vertex_arrays_positions) },
    { mad_space_scene_08_vertex_arrays_fields_1(mad_space_scene_08_vertex_arrays_colors_01) },
    { mad_space_scene_08_vertex_arrays_fields_2(mad_space_scene_uvs_06) },
    { mad_space_scene_08_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_materials_17[10] = {
ASSET_mad_space_scene_materials_17
};

Uint8 mad_space_scene_08_opaque_mesh_sets_display_list[576] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_08_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_scene_08_opaque_mesh_sets[1] = {
#include "assets/stg44D/mad_space_scene_08_opaque_mesh_sets.inc"
    { mad_space_scene_08_opaque_mesh_sets_fields_0(mad_space_scene_materials_17, mad_space_scene_08_opaque_mesh_sets_display_list) },
};

GJS_MODEL mad_space_scene_model_03 = {
#include "assets/stg44D/mad_space_scene_model_03.inc"
    mad_space_scene_model_03_fields_0(mad_space_scene_08_vertex_arrays, NULL, mad_space_scene_08_opaque_mesh_sets, NULL)
};

GJS_OBJECT SmallBroken = {
#include "assets/stg44D/SmallBroken.inc"
    SmallBroken_fields_0(&mad_space_scene_model_03, NULL, NULL)
};

NJS_TEXNAME mad_space_scene_texture_names_03[1] = {
#include "assets/stg44D/mad_space_scene_texture_names_03.inc"
    { mad_space_scene_texture_names_03_fields_0(madspace_mad_space_scene_opaque_sets_text) },
};

NJS_TEXLIST LargeIntactTextures = {
#include "assets/stg44D/LargeIntactTextures.inc"
    LargeIntactTextures_fields_0(mad_space_scene_texture_names_03)
};

NJS_POINT3 mad_space_scene_09_vertex_arrays_positions[37] = {
ASSET_mad_space_scene_09_vertex_arrays_positions
};

Uint32 mad_space_scene_09_vertex_arrays_colors_01[37] = {
ASSET_mad_space_scene_09_vertex_arrays_colors_01
};

NJS_TEX mad_space_scene_uvs_07[72] = {
ASSET_mad_space_scene_uvs_07
};

GJS_ARRAY mad_space_scene_09_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_scene_09_vertex_arrays.inc"
    { mad_space_scene_09_vertex_arrays_fields_0(mad_space_scene_09_vertex_arrays_positions) },
    { mad_space_scene_09_vertex_arrays_fields_1(mad_space_scene_09_vertex_arrays_colors_01) },
    { mad_space_scene_09_vertex_arrays_fields_2(mad_space_scene_uvs_07) },
    { mad_space_scene_09_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_materials_18[10] = {
ASSET_mad_space_scene_materials_18
};

Uint8 mad_space_scene_09_opaque_mesh_sets_display_list[288] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_09_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_scene_09_opaque_mesh_sets[1] = {
#include "assets/stg44D/mad_space_scene_09_opaque_mesh_sets.inc"
    { mad_space_scene_09_opaque_mesh_sets_fields_0(mad_space_scene_materials_18, mad_space_scene_09_opaque_mesh_sets_display_list) },
};

GJS_MODEL mad_space_scene_model_04 = {
#include "assets/stg44D/mad_space_scene_model_04.inc"
    mad_space_scene_model_04_fields_0(mad_space_scene_09_vertex_arrays, NULL, mad_space_scene_09_opaque_mesh_sets, NULL)
};

GJS_OBJECT LargeIntact = {
#include "assets/stg44D/LargeIntact.inc"
    LargeIntact_fields_0(&mad_space_scene_model_04, NULL, NULL)
};

NJS_TEXNAME mad_space_scene_texture_names_04[1] = {
#include "assets/stg44D/mad_space_scene_texture_names_04.inc"
    { mad_space_scene_texture_names_04_fields_0(madspace_mad_space_scene_opaque_sets_text) },
};

NJS_TEXLIST LargeBrokenTextures = {
#include "assets/stg44D/LargeBrokenTextures.inc"
    LargeBrokenTextures_fields_0(mad_space_scene_texture_names_04)
};

NJS_POINT3 mad_space_scene_10_vertex_arrays_positions[64] = {
ASSET_mad_space_scene_10_vertex_arrays_positions
};

Uint32 mad_space_scene_10_vertex_arrays_colors_01[64] = {
ASSET_mad_space_scene_10_vertex_arrays_colors_01
};

NJS_TEX mad_space_scene_uvs_08[90] = {
ASSET_mad_space_scene_uvs_08
};

GJS_ARRAY mad_space_scene_10_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_scene_10_vertex_arrays.inc"
    { mad_space_scene_10_vertex_arrays_fields_0(mad_space_scene_10_vertex_arrays_positions) },
    { mad_space_scene_10_vertex_arrays_fields_1(mad_space_scene_10_vertex_arrays_colors_01) },
    { mad_space_scene_10_vertex_arrays_fields_2(mad_space_scene_uvs_08) },
    { mad_space_scene_10_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_materials_19[10] = {
ASSET_mad_space_scene_materials_19
};

Uint8 mad_space_scene_10_opaque_mesh_sets_display_list[384] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_10_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_scene_10_opaque_mesh_sets[1] = {
#include "assets/stg44D/mad_space_scene_10_opaque_mesh_sets.inc"
    { mad_space_scene_10_opaque_mesh_sets_fields_0(mad_space_scene_materials_19, mad_space_scene_10_opaque_mesh_sets_display_list) },
};

GJS_MODEL mad_space_scene_model_05 = {
#include "assets/stg44D/mad_space_scene_model_05.inc"
    mad_space_scene_model_05_fields_0(mad_space_scene_10_vertex_arrays, NULL, mad_space_scene_10_opaque_mesh_sets, NULL)
};

GJS_OBJECT LargeBroken = {
#include "assets/stg44D/LargeBroken.inc"
    LargeBroken_fields_0(&mad_space_scene_model_05, NULL, NULL)
};

NJS_TEXNAME mad_space_scene_texture_names_05[1] = {
#include "assets/stg44D/mad_space_scene_texture_names_05.inc"
    { mad_space_scene_texture_names_05_fields_0(madspace_mad_space_scene_opaque_sets_text) },
};

NJS_TEXLIST SmallFragmentTextures = {
#include "assets/stg44D/SmallFragmentTextures.inc"
    SmallFragmentTextures_fields_0(mad_space_scene_texture_names_05)
};

Sint16 mad_space_scene_model_06_polygons[130] = {
ASSET_mad_space_scene_model_06_polygons
};

CnkDiffuseStream26 mad_space_scene_11_vertices = {
ASSET_mad_space_scene_11_vertices
};

NJS_CNK_MODEL mad_space_scene_model_06 = {
#include "assets/stg44D/mad_space_scene_model_06.inc"
    mad_space_scene_model_06_fields_0((Sint32*)&mad_space_scene_11_vertices, mad_space_scene_model_06_polygons)
};

NJS_CNK_OBJECT SmallFragment = {
#include "assets/stg44D/SmallFragment.inc"
    SmallFragment_fields_0(&mad_space_scene_model_06, NULL, NULL)
};

NJS_TEXNAME mad_space_scene_texture_names_06[1] = {
#include "assets/stg44D/mad_space_scene_texture_names_06.inc"
    { mad_space_scene_texture_names_06_fields_0(madspace_mad_space_scene_opaque_sets_text) },
};

NJS_TEXLIST MiddleFragmentTextures = {
#include "assets/stg44D/MiddleFragmentTextures.inc"
    MiddleFragmentTextures_fields_0(mad_space_scene_texture_names_06)
};

Sint16 mad_space_scene_model_07_polygons[112] = {
ASSET_mad_space_scene_model_07_polygons
};

CnkDiffuseStream20 mad_space_scene_12_vertices = {
ASSET_mad_space_scene_12_vertices
};

NJS_CNK_MODEL mad_space_scene_model_07 = {
#include "assets/stg44D/mad_space_scene_model_07.inc"
    mad_space_scene_model_07_fields_0((Sint32*)&mad_space_scene_12_vertices, mad_space_scene_model_07_polygons)
};

NJS_CNK_OBJECT MiddleFragment = {
#include "assets/stg44D/MiddleFragment.inc"
    MiddleFragment_fields_0(&mad_space_scene_model_07, NULL, NULL)
};

NJS_TEXNAME mad_space_scene_texture_names_07[1] = {
#include "assets/stg44D/mad_space_scene_texture_names_07.inc"
    { mad_space_scene_texture_names_07_fields_0(madspace_mad_space_scene_opaque_sets_text) },
};

NJS_TEXLIST LargeFragmentTextures = {
#include "assets/stg44D/LargeFragmentTextures.inc"
    LargeFragmentTextures_fields_0(mad_space_scene_texture_names_07)
};

Sint16 mad_space_scene_model_08_polygons[86] = {
ASSET_mad_space_scene_model_08_polygons
};

CnkDiffuseStream14 mad_space_scene_13_vertices = {
ASSET_mad_space_scene_13_vertices
};

NJS_CNK_MODEL mad_space_scene_model_08 = {
#include "assets/stg44D/mad_space_scene_model_08.inc"
    mad_space_scene_model_08_fields_0((Sint32*)&mad_space_scene_13_vertices, mad_space_scene_model_08_polygons)
};

NJS_CNK_OBJECT LargeFragment = {
#include "assets/stg44D/LargeFragment.inc"
    LargeFragment_fields_0(&mad_space_scene_model_08, NULL, NULL)
};

#include "samt/ninja/njtexture.h"
#include <stddef.h>

NJS_TEXLIST *mad_space_scene_texture_list_table_04[8] = {
#include "assets/stg44D/mad_space_scene_texture_list_table_04.inc"
    mad_space_scene_texture_list_table_04_fields_0(&SmallIntactTextures, &LargeIntactTextures, &SmallBrokenTextures, &LargeBrokenTextures, &SmallFragmentTextures, &MiddleFragmentTextures, &LargeFragmentTextures),
};

CCL_INFO SmallCollision[2] = {
ASSET_SmallCollision
};

CCL_INFO LargeCollision[2] = {
ASSET_LargeCollision
};

u32 FirstColor =
ASSET_FirstColor
;

#include "assets/stg44D/secondcolor.inc"

#include "samt/core.h"

u32 SecondColor =
ASSET_SecondColor
;
