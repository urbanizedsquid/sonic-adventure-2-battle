#include "assets/stg44D/mad_space_scene_vertex_arrays_positions_display_lists.inc"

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
extern char mad_space_meteo128_11_texture_name[12];
extern char madspace_mad_space_scene_vertex_arrays_positions_text[14];
extern char mad_space_miu64_mad003_texture_name[13];
extern char mad_space_scene_06_miu64_mad004_texture_name[13];
extern NJS_TEXNAME mad_space_scene_06_texture_names[4];
extern NJS_TEXLIST mad_space_scene_texture_list_06;
extern NJS_POINT3 mad_space_scene_14_vertex_arrays_positions[13];
extern Uint32 mad_space_scene_14_vertex_arrays_colors_01[13];
extern NJS_TEX mad_space_scene_uvs_09[30];
extern GJS_ARRAY mad_space_scene_14_vertex_arrays[4];
extern GJS_MATERIAL mad_space_scene_materials_20[10];
extern Uint8 mad_space_scene_14_opaque_mesh_sets_display_list[128];
extern GJS_MESHSET mad_space_scene_14_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_scene_06_model;
extern GJS_OBJECT mad_space_scene_object_06;
extern NJS_POINT3 mad_space_scene_15_vertex_arrays_positions[54];
extern Uint32 mad_space_scene_15_vertex_arrays_colors_01[54];
extern NJS_TEX mad_space_scene_uvs_10[91];
extern GJS_ARRAY mad_space_scene_15_vertex_arrays[4];
extern GJS_MATERIAL mad_space_scene_materials_21[10];
extern GJS_MATERIAL mad_space_scene_materials_22[1];
extern GJS_MATERIAL mad_space_scene_materials_23[1];
extern Uint8 mad_space_scene_15_opaque_mesh_sets_display_list[64];
extern Uint8 mad_space_scene_15_opaque_mesh_sets_display_list_01[192];
extern Uint8 mad_space_scene_15_opaque_mesh_sets_display_list_02[160];
extern GJS_MESHSET mad_space_scene_15_opaque_mesh_sets[3];
extern GJS_MODEL mad_space_scene_07_model;
extern GJS_OBJECT mad_space_scene_object_07;
extern char mad_space_scene_07_miu64_mad006_texture_name[13];
extern NJS_TEXNAME mad_space_scene_07_texture_names[4];
extern NJS_TEXLIST mad_space_scene_texture_list_07;
extern NJS_POINT3 mad_space_scene_16_vertex_arrays_positions[13];
extern Uint32 mad_space_scene_16_vertex_arrays_colors_01[13];
extern NJS_TEX mad_space_scene_uvs_11[30];
extern GJS_ARRAY mad_space_scene_16_vertex_arrays[4];
extern GJS_MATERIAL mad_space_scene_materials_24[10];
extern Uint8 mad_space_scene_16_opaque_mesh_sets_display_list[128];
extern GJS_MESHSET mad_space_scene_16_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_scene_08_model;
extern GJS_OBJECT mad_space_scene_object_08;
extern NJS_POINT3 mad_space_scene_17_vertex_arrays_positions[54];
extern Uint32 mad_space_scene_17_vertex_arrays_colors_01[54];
extern NJS_TEX mad_space_scene_uvs_12[91];
extern GJS_ARRAY mad_space_scene_17_vertex_arrays[4];
extern GJS_MATERIAL mad_space_scene_materials_25[10];
extern GJS_MATERIAL mad_space_scene_materials_26[1];
extern GJS_MATERIAL mad_space_scene_materials_27[1];
extern Uint8 mad_space_scene_17_opaque_mesh_sets_display_list[64];
extern Uint8 mad_space_scene_17_opaque_mesh_sets_display_list_01[192];
extern Uint8 mad_space_scene_17_opaque_mesh_sets_display_list_02[160];
extern GJS_MESHSET mad_space_scene_17_opaque_mesh_sets[3];
extern GJS_MODEL mad_space_scene_09_model;
extern GJS_OBJECT mad_space_scene_object_09;
extern char mad_space_scene_08_miu64_mad005_texture_name[13];
extern NJS_TEXNAME mad_space_scene_08_texture_names[4];
extern NJS_TEXLIST mad_space_scene_texture_list_08;
extern NJS_POINT3 mad_space_scene_18_vertex_arrays_positions[13];
extern Uint32 mad_space_scene_18_vertex_arrays_colors_01[13];
extern NJS_TEX mad_space_scene_uvs_13[30];
extern GJS_ARRAY mad_space_scene_18_vertex_arrays[4];
extern GJS_MATERIAL mad_space_scene_materials_28[10];
extern Uint8 mad_space_scene_18_opaque_mesh_sets_display_list[128];
extern GJS_MESHSET mad_space_scene_18_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_scene_10_model;
extern GJS_OBJECT mad_space_scene_object_10;
extern NJS_POINT3 mad_space_scene_19_vertex_arrays_positions[54];
extern Uint32 mad_space_scene_19_vertex_arrays_colors_01[54];
extern NJS_TEX mad_space_scene_uvs_14[91];
extern GJS_ARRAY mad_space_scene_19_vertex_arrays[4];
extern GJS_MATERIAL mad_space_scene_materials_29[10];
extern GJS_MATERIAL mad_space_scene_materials_30[1];
extern GJS_MATERIAL mad_space_scene_materials_31[1];
extern Uint8 mad_space_scene_19_opaque_mesh_sets_display_list[64];
extern Uint8 mad_space_scene_19_opaque_mesh_sets_display_list_01[192];
extern Uint8 mad_space_scene_19_opaque_mesh_sets_display_list_02[160];
extern GJS_MESHSET mad_space_scene_19_opaque_mesh_sets[3];
extern GJS_MODEL mad_space_scene_11_model;
extern GJS_OBJECT mad_space_scene_object_11;

char mad_space_meteo128_11_texture_name[12] __attribute__((aligned(4))) = "meteo128_11";

char madspace_mad_space_scene_vertex_arrays_positions_text[14] __attribute__((aligned(4))) = "miu128_mad003";

char mad_space_miu64_mad003_texture_name[13] __attribute__((aligned(4))) = "miu64_mad003";

char mad_space_scene_06_miu64_mad004_texture_name[13] __attribute__((aligned(4))) = "miu64_mad004";

NJS_TEXNAME mad_space_scene_06_texture_names[4] = {
#include "assets/stg44D/mad_space_scene_06_texture_names.inc"
    { mad_space_scene_06_texture_names_fields_0(mad_space_meteo128_11_texture_name) },
    { mad_space_scene_06_texture_names_fields_1(madspace_mad_space_scene_vertex_arrays_positions_text) },
    { mad_space_scene_06_texture_names_fields_2(mad_space_miu64_mad003_texture_name) },
    { mad_space_scene_06_texture_names_fields_3(mad_space_scene_06_miu64_mad004_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_06 = {
#include "assets/stg44D/mad_space_scene_texture_list_06.inc"
    mad_space_scene_texture_list_06_fields_0(mad_space_scene_06_texture_names)
};

NJS_POINT3 mad_space_scene_14_vertex_arrays_positions[13] = {
ASSET_mad_space_scene_14_vertex_arrays_positions
};

Uint32 mad_space_scene_14_vertex_arrays_colors_01[13] = {
ASSET_mad_space_scene_14_vertex_arrays_colors_01
};

NJS_TEX mad_space_scene_uvs_09[30] = {
ASSET_mad_space_scene_uvs_09
};

GJS_ARRAY mad_space_scene_14_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_scene_14_vertex_arrays.inc"
    { mad_space_scene_14_vertex_arrays_fields_0(mad_space_scene_14_vertex_arrays_positions) },
    { mad_space_scene_14_vertex_arrays_fields_1(mad_space_scene_14_vertex_arrays_colors_01) },
    { mad_space_scene_14_vertex_arrays_fields_2(mad_space_scene_uvs_09) },
    { mad_space_scene_14_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_materials_20[10] = {
ASSET_mad_space_scene_materials_20
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_scene_14_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_14_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_scene_14_opaque_mesh_sets[1] = {
#include "assets/stg44D/mad_space_scene_14_opaque_mesh_sets.inc"
    { mad_space_scene_14_opaque_mesh_sets_fields_0(mad_space_scene_materials_20, mad_space_scene_14_opaque_mesh_sets_display_list) },
};

GJS_MODEL mad_space_scene_06_model = {
#include "assets/stg44D/mad_space_scene_06_model.inc"
    mad_space_scene_06_model_fields_0(mad_space_scene_14_vertex_arrays, NULL, mad_space_scene_14_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_scene_object_06 = {
#include "assets/stg44D/mad_space_scene_object_06.inc"
    mad_space_scene_object_06_fields_0(&mad_space_scene_06_model, NULL, NULL)
};

NJS_POINT3 mad_space_scene_15_vertex_arrays_positions[54] = {
ASSET_mad_space_scene_15_vertex_arrays_positions
};

Uint32 mad_space_scene_15_vertex_arrays_colors_01[54] = {
ASSET_mad_space_scene_15_vertex_arrays_colors_01
};

NJS_TEX mad_space_scene_uvs_10[91] = {
ASSET_mad_space_scene_uvs_10
};

GJS_ARRAY mad_space_scene_15_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_scene_15_vertex_arrays.inc"
    { mad_space_scene_15_vertex_arrays_fields_0(mad_space_scene_15_vertex_arrays_positions) },
    { mad_space_scene_15_vertex_arrays_fields_1(mad_space_scene_15_vertex_arrays_colors_01) },
    { mad_space_scene_15_vertex_arrays_fields_2(mad_space_scene_uvs_10) },
    { mad_space_scene_15_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_materials_21[10] = {
ASSET_mad_space_scene_materials_21
};

GJS_MATERIAL mad_space_scene_materials_22[1] = {
ASSET_mad_space_scene_materials_22
};

GJS_MATERIAL mad_space_scene_materials_23[1] = {
ASSET_mad_space_scene_materials_23
};

Uint8 mad_space_scene_15_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_15_opaque_mesh_sets_display_list
};

Uint8 mad_space_scene_15_opaque_mesh_sets_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_15_opaque_mesh_sets_display_list_01
};

Uint8 mad_space_scene_15_opaque_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_15_opaque_mesh_sets_display_list_02
};

GJS_MESHSET mad_space_scene_15_opaque_mesh_sets[3] = {
#include "assets/stg44D/mad_space_scene_15_opaque_mesh_sets.inc"
    { mad_space_scene_15_opaque_mesh_sets_fields_0(mad_space_scene_materials_21, mad_space_scene_15_opaque_mesh_sets_display_list) },
    { mad_space_scene_15_opaque_mesh_sets_fields_1(mad_space_scene_materials_22, mad_space_scene_15_opaque_mesh_sets_display_list_01) },
    { mad_space_scene_15_opaque_mesh_sets_fields_2(mad_space_scene_materials_23, mad_space_scene_15_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL mad_space_scene_07_model = {
#include "assets/stg44D/mad_space_scene_07_model.inc"
    mad_space_scene_07_model_fields_0(mad_space_scene_15_vertex_arrays, NULL, mad_space_scene_15_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_scene_object_07 = {
#include "assets/stg44D/mad_space_scene_object_07.inc"
    mad_space_scene_object_07_fields_0(&mad_space_scene_07_model, &mad_space_scene_object_06, NULL)
};

char mad_space_scene_07_miu64_mad006_texture_name[13] __attribute__((aligned(4))) = "miu64_mad006";

NJS_TEXNAME mad_space_scene_07_texture_names[4] = {
#include "assets/stg44D/mad_space_scene_07_texture_names.inc"
    { mad_space_scene_07_texture_names_fields_0(mad_space_meteo128_11_texture_name) },
    { mad_space_scene_07_texture_names_fields_1(madspace_mad_space_scene_vertex_arrays_positions_text) },
    { mad_space_scene_07_texture_names_fields_2(mad_space_miu64_mad003_texture_name) },
    { mad_space_scene_07_texture_names_fields_3(mad_space_scene_07_miu64_mad006_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_07 = {
#include "assets/stg44D/mad_space_scene_texture_list_07.inc"
    mad_space_scene_texture_list_07_fields_0(mad_space_scene_07_texture_names)
};

NJS_POINT3 mad_space_scene_16_vertex_arrays_positions[13] = {
ASSET_mad_space_scene_16_vertex_arrays_positions
};

Uint32 mad_space_scene_16_vertex_arrays_colors_01[13] = {
ASSET_mad_space_scene_16_vertex_arrays_colors_01
};

NJS_TEX mad_space_scene_uvs_11[30] = {
ASSET_mad_space_scene_uvs_11
};

GJS_ARRAY mad_space_scene_16_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_scene_16_vertex_arrays.inc"
    { mad_space_scene_16_vertex_arrays_fields_0(mad_space_scene_16_vertex_arrays_positions) },
    { mad_space_scene_16_vertex_arrays_fields_1(mad_space_scene_16_vertex_arrays_colors_01) },
    { mad_space_scene_16_vertex_arrays_fields_2(mad_space_scene_uvs_11) },
    { mad_space_scene_16_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_materials_24[10] = {
ASSET_mad_space_scene_materials_24
};

Uint8 mad_space_scene_16_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_16_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_scene_16_opaque_mesh_sets[1] = {
#include "assets/stg44D/mad_space_scene_16_opaque_mesh_sets.inc"
    { mad_space_scene_16_opaque_mesh_sets_fields_0(mad_space_scene_materials_24, mad_space_scene_16_opaque_mesh_sets_display_list) },
};

GJS_MODEL mad_space_scene_08_model = {
#include "assets/stg44D/mad_space_scene_08_model.inc"
    mad_space_scene_08_model_fields_0(mad_space_scene_16_vertex_arrays, NULL, mad_space_scene_16_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_scene_object_08 = {
#include "assets/stg44D/mad_space_scene_object_08.inc"
    mad_space_scene_object_08_fields_0(&mad_space_scene_08_model, NULL, NULL)
};

NJS_POINT3 mad_space_scene_17_vertex_arrays_positions[54] = {
ASSET_mad_space_scene_17_vertex_arrays_positions
};

Uint32 mad_space_scene_17_vertex_arrays_colors_01[54] = {
ASSET_mad_space_scene_17_vertex_arrays_colors_01
};

NJS_TEX mad_space_scene_uvs_12[91] = {
ASSET_mad_space_scene_uvs_12
};

GJS_ARRAY mad_space_scene_17_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_scene_17_vertex_arrays.inc"
    { mad_space_scene_17_vertex_arrays_fields_0(mad_space_scene_17_vertex_arrays_positions) },
    { mad_space_scene_17_vertex_arrays_fields_1(mad_space_scene_17_vertex_arrays_colors_01) },
    { mad_space_scene_17_vertex_arrays_fields_2(mad_space_scene_uvs_12) },
    { mad_space_scene_17_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_materials_25[10] = {
ASSET_mad_space_scene_materials_25
};

GJS_MATERIAL mad_space_scene_materials_26[1] = {
ASSET_mad_space_scene_materials_26
};

GJS_MATERIAL mad_space_scene_materials_27[1] = {
ASSET_mad_space_scene_materials_27
};

Uint8 mad_space_scene_17_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_17_opaque_mesh_sets_display_list
};

Uint8 mad_space_scene_17_opaque_mesh_sets_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_17_opaque_mesh_sets_display_list_01
};

Uint8 mad_space_scene_17_opaque_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_17_opaque_mesh_sets_display_list_02
};

GJS_MESHSET mad_space_scene_17_opaque_mesh_sets[3] = {
#include "assets/stg44D/mad_space_scene_17_opaque_mesh_sets.inc"
    { mad_space_scene_17_opaque_mesh_sets_fields_0(mad_space_scene_materials_25, mad_space_scene_17_opaque_mesh_sets_display_list) },
    { mad_space_scene_17_opaque_mesh_sets_fields_1(mad_space_scene_materials_26, mad_space_scene_17_opaque_mesh_sets_display_list_01) },
    { mad_space_scene_17_opaque_mesh_sets_fields_2(mad_space_scene_materials_27, mad_space_scene_17_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL mad_space_scene_09_model = {
#include "assets/stg44D/mad_space_scene_09_model.inc"
    mad_space_scene_09_model_fields_0(mad_space_scene_17_vertex_arrays, NULL, mad_space_scene_17_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_scene_object_09 = {
#include "assets/stg44D/mad_space_scene_object_09.inc"
    mad_space_scene_object_09_fields_0(&mad_space_scene_09_model, &mad_space_scene_object_08, NULL)
};

char mad_space_scene_08_miu64_mad005_texture_name[13] __attribute__((aligned(4))) = "miu64_mad005";

NJS_TEXNAME mad_space_scene_08_texture_names[4] = {
#include "assets/stg44D/mad_space_scene_08_texture_names.inc"
    { mad_space_scene_08_texture_names_fields_0(mad_space_meteo128_11_texture_name) },
    { mad_space_scene_08_texture_names_fields_1(madspace_mad_space_scene_vertex_arrays_positions_text) },
    { mad_space_scene_08_texture_names_fields_2(mad_space_miu64_mad003_texture_name) },
    { mad_space_scene_08_texture_names_fields_3(mad_space_scene_08_miu64_mad005_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_08 = {
#include "assets/stg44D/mad_space_scene_texture_list_08.inc"
    mad_space_scene_texture_list_08_fields_0(mad_space_scene_08_texture_names)
};

NJS_POINT3 mad_space_scene_18_vertex_arrays_positions[13] = {
ASSET_mad_space_scene_18_vertex_arrays_positions
};

Uint32 mad_space_scene_18_vertex_arrays_colors_01[13] = {
ASSET_mad_space_scene_18_vertex_arrays_colors_01
};

NJS_TEX mad_space_scene_uvs_13[30] = {
ASSET_mad_space_scene_uvs_13
};

GJS_ARRAY mad_space_scene_18_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_scene_18_vertex_arrays.inc"
    { mad_space_scene_18_vertex_arrays_fields_0(mad_space_scene_18_vertex_arrays_positions) },
    { mad_space_scene_18_vertex_arrays_fields_1(mad_space_scene_18_vertex_arrays_colors_01) },
    { mad_space_scene_18_vertex_arrays_fields_2(mad_space_scene_uvs_13) },
    { mad_space_scene_18_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_materials_28[10] = {
ASSET_mad_space_scene_materials_28
};

Uint8 mad_space_scene_18_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_18_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_scene_18_opaque_mesh_sets[1] = {
#include "assets/stg44D/mad_space_scene_18_opaque_mesh_sets.inc"
    { mad_space_scene_18_opaque_mesh_sets_fields_0(mad_space_scene_materials_28, mad_space_scene_18_opaque_mesh_sets_display_list) },
};

GJS_MODEL mad_space_scene_10_model = {
#include "assets/stg44D/mad_space_scene_10_model.inc"
    mad_space_scene_10_model_fields_0(mad_space_scene_18_vertex_arrays, NULL, mad_space_scene_18_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_scene_object_10 = {
#include "assets/stg44D/mad_space_scene_object_10.inc"
    mad_space_scene_object_10_fields_0(&mad_space_scene_10_model, NULL, NULL)
};

NJS_POINT3 mad_space_scene_19_vertex_arrays_positions[54] = {
ASSET_mad_space_scene_19_vertex_arrays_positions
};

Uint32 mad_space_scene_19_vertex_arrays_colors_01[54] = {
ASSET_mad_space_scene_19_vertex_arrays_colors_01
};

NJS_TEX mad_space_scene_uvs_14[91] = {
ASSET_mad_space_scene_uvs_14
};

GJS_ARRAY mad_space_scene_19_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_scene_19_vertex_arrays.inc"
    { mad_space_scene_19_vertex_arrays_fields_0(mad_space_scene_19_vertex_arrays_positions) },
    { mad_space_scene_19_vertex_arrays_fields_1(mad_space_scene_19_vertex_arrays_colors_01) },
    { mad_space_scene_19_vertex_arrays_fields_2(mad_space_scene_uvs_14) },
    { mad_space_scene_19_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_materials_29[10] = {
ASSET_mad_space_scene_materials_29
};

GJS_MATERIAL mad_space_scene_materials_30[1] = {
ASSET_mad_space_scene_materials_30
};

GJS_MATERIAL mad_space_scene_materials_31[1] = {
ASSET_mad_space_scene_materials_31
};

Uint8 mad_space_scene_19_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_19_opaque_mesh_sets_display_list
};

Uint8 mad_space_scene_19_opaque_mesh_sets_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_19_opaque_mesh_sets_display_list_01
};

Uint8 mad_space_scene_19_opaque_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_19_opaque_mesh_sets_display_list_02
};

GJS_MESHSET mad_space_scene_19_opaque_mesh_sets[3] = {
#include "assets/stg44D/mad_space_scene_19_opaque_mesh_sets.inc"
    { mad_space_scene_19_opaque_mesh_sets_fields_0(mad_space_scene_materials_29, mad_space_scene_19_opaque_mesh_sets_display_list) },
    { mad_space_scene_19_opaque_mesh_sets_fields_1(mad_space_scene_materials_30, mad_space_scene_19_opaque_mesh_sets_display_list_01) },
    { mad_space_scene_19_opaque_mesh_sets_fields_2(mad_space_scene_materials_31, mad_space_scene_19_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL mad_space_scene_11_model = {
#include "assets/stg44D/mad_space_scene_11_model.inc"
    mad_space_scene_11_model_fields_0(mad_space_scene_19_vertex_arrays, NULL, mad_space_scene_19_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_scene_object_11 = {
#include "assets/stg44D/mad_space_scene_object_11.inc"
    mad_space_scene_object_11_fields_0(&mad_space_scene_11_model, &mad_space_scene_object_10, NULL)
};

#include "common/model_render_info.h"

extern NJS_TEXLIST mad_space_scene_texture_list_06;
extern NJS_TEXLIST mad_space_scene_texture_list_07;
extern NJS_TEXLIST mad_space_scene_texture_list_08;

extern GJS_OBJECT mad_space_scene_object_07;
extern GJS_OBJECT mad_space_scene_object_09;
extern GJS_OBJECT mad_space_scene_object_11;

ModelRenderInfo mad_space_scene_render_info_values[3] = {
#include "assets/stg44D/mad_space_scene_render_info_values.inc"
    { mad_space_scene_render_info_values_fields_0(&mad_space_scene_texture_list_06, NULL) },
    { mad_space_scene_render_info_values_fields_1(&mad_space_scene_texture_list_07, NULL) },
    { mad_space_scene_render_info_values_fields_2(&mad_space_scene_texture_list_08, NULL) },
};

NJS_TEXLIST * mad_space_scene_texture_list_table_05[4] = {
#include "assets/stg44D/mad_space_scene_texture_list_table_05.inc"
    mad_space_scene_texture_list_table_05_fields_0(&mad_space_scene_texture_list_06, &mad_space_scene_texture_list_07, &mad_space_scene_texture_list_08),
};

GJS_OBJECT * mad_space_scene_object_table[3] = {
    &mad_space_scene_object_07,
    &mad_space_scene_object_09,
    &mad_space_scene_object_11,
};

#include "assets/stg44D/mad_space_scene_vertex_arrays_positions.inc"

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>
typedef char VerifyCollisionSize[sizeof(CCL_INFO)==48?1:-1];
typedef char VerifyCollisionForm[offsetof(CCL_INFO,form)==1?1:-1];
typedef char VerifyCollisionAttr[offsetof(CCL_INFO,attr)==4?1:-1];
typedef char VerifyCollisionCenter[offsetof(CCL_INFO,center)==8?1:-1];
typedef char VerifyCollisionDimension[offsetof(CCL_INFO,a)==20?1:-1];
typedef char VerifyCollisionAngles[offsetof(CCL_INFO,angx)==36?1:-1];

CCL_INFO MadSpaceSceneCollisionShapes_02[1] = {
ASSET_MadSpaceSceneCollisionShapes_02
};

#include "samt/core.h"

u32 mad_space_object_sl_disp_blend_start_color =
ASSET_mad_space_scene_vertex_positions_unsigned_words_01
;

u32 mad_space_object_sl_disp_blend_end_color =
ASSET_mad_space_scene_vertex_positions_unsigned_words_02
;
