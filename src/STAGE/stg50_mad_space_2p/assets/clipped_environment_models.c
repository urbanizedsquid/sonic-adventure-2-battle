#include "assets/stg50D/clipped_environment_models.inc"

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
extern char mad_space_2p_clipped_environment_models_meteo128_11_name[12];
extern char mad_space_2p_clipped_environment_models_miu128_mad003_name[14];
extern char mad_space_2p_clipped_environment_models_miu64_mad003_name[13];
extern char mad_space_2p_clipped_environment_models_miu64_mad004_name[13];
extern NJS_TEXNAME mad_space_2p_clipped_environment_models_01_texture_names[4];
extern NJS_TEXLIST mad_space_2p_clipped_environment_models_texture_list_01;
extern NJS_POINT3 mad_space_2p_clipped_environment_models_01_vertex_arrays_positions[13];
extern Uint32 mad_space_2p_clipped_environment_models_01_vertex_arrays_colors_01[13];
extern NJS_TEX mad_space_2p_clipped_environment_models_01_vertex_arrays_uvs_02[30];
extern GJS_ARRAY mad_space_2p_clipped_environment_models_01_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_clipped_environment_models_01_opaque_mesh_sets_mesh_materials[10];
extern Uint8 mad_space_2p_clipped_environment_models_01_opaque_mesh_sets_display_list[128];
extern GJS_MESHSET mad_space_2p_clipped_environment_models_01_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_2p_clipped_environment_models_01_model;
extern GJS_OBJECT mad_space_2p_clipped_environment_models_object_01;
extern NJS_POINT3 mad_space_2p_clipped_environment_models_02_vertex_arrays_positions[54];
extern Uint32 mad_space_2p_clipped_environment_models_02_vertex_arrays_colors_01[54];
extern NJS_TEX mad_space_2p_clipped_environment_models_02_vertex_arrays_uvs_02[91];
extern GJS_ARRAY mad_space_2p_clipped_environment_models_02_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_clipped_environment_models_02_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL mad_space_2p_clipped_environment_models_02_opaque_mesh_sets_mesh_materials_01[1];
extern GJS_MATERIAL mad_space_2p_clipped_environment_models_02_opaque_mesh_sets_mesh_materials_02[1];
extern Uint8 mad_space_2p_clipped_environment_models_02_opaque_mesh_sets_display_list[64];
extern Uint8 mad_space_2p_clipped_environment_models_02_opaque_mesh_sets_display_list_01[192];
extern Uint8 mad_space_2p_clipped_environment_models_02_opaque_mesh_sets_display_list_02[160];
extern GJS_MESHSET mad_space_2p_clipped_environment_models_02_opaque_mesh_sets[3];
extern GJS_MODEL mad_space_2p_clipped_environment_models_02_model;
extern GJS_OBJECT mad_space_2p_clipped_environment_models_object_02;
extern char mad_space_2p_clipped_environment_models_miu64_mad006_name[13];
extern NJS_TEXNAME mad_space_2p_clipped_environment_models_02_texture_names[4];
extern NJS_TEXLIST mad_space_2p_clipped_environment_models_texture_list_02;
extern NJS_POINT3 mad_space_2p_clipped_environment_models_03_vertex_arrays_positions[13];
extern Uint32 mad_space_2p_clipped_environment_models_03_vertex_arrays_colors_01[13];
extern NJS_TEX mad_space_2p_clipped_environment_models_03_vertex_arrays_uvs_02[30];
extern GJS_ARRAY mad_space_2p_clipped_environment_models_03_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_clipped_environment_models_03_opaque_mesh_sets_mesh_materials[10];
extern Uint8 mad_space_2p_clipped_environment_models_03_opaque_mesh_sets_display_list[128];
extern GJS_MESHSET mad_space_2p_clipped_environment_models_03_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_2p_clipped_environment_models_03_model;
extern GJS_OBJECT mad_space_2p_clipped_environment_models_object_03;
extern NJS_POINT3 mad_space_2p_clipped_environment_models_04_vertex_arrays_positions[54];
extern Uint32 mad_space_2p_clipped_environment_models_04_vertex_arrays_colors_01[54];
extern NJS_TEX mad_space_2p_clipped_environment_models_04_vertex_arrays_uvs_02[91];
extern GJS_ARRAY mad_space_2p_clipped_environment_models_04_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_clipped_environment_models_04_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL mad_space_2p_clipped_environment_models_04_opaque_mesh_sets_mesh_materials_01[1];
extern GJS_MATERIAL mad_space_2p_clipped_environment_models_04_opaque_mesh_sets_mesh_materials_02[1];
extern Uint8 mad_space_2p_clipped_environment_models_04_opaque_mesh_sets_display_list[64];
extern Uint8 mad_space_2p_clipped_environment_models_04_opaque_mesh_sets_display_list_01[192];
extern Uint8 mad_space_2p_clipped_environment_models_04_opaque_mesh_sets_display_list_02[160];
extern GJS_MESHSET mad_space_2p_clipped_environment_models_04_opaque_mesh_sets[3];
extern GJS_MODEL mad_space_2p_clipped_environment_models_04_model;
extern GJS_OBJECT mad_space_2p_clipped_environment_models_object_04;
extern char mad_space_2p_clipped_environment_models_miu64_mad005_name[13];
extern NJS_TEXNAME mad_space_2p_clipped_environment_models_03_texture_names[4];
extern NJS_TEXLIST mad_space_2p_clipped_environment_models_texture_list_03;
extern NJS_POINT3 mad_space_2p_clipped_environment_models_05_vertex_arrays_positions[13];
extern Uint32 mad_space_2p_clipped_environment_models_05_vertex_arrays_colors_01[13];
extern NJS_TEX mad_space_2p_clipped_environment_models_05_vertex_arrays_uvs_02[30];
extern GJS_ARRAY mad_space_2p_clipped_environment_models_05_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_clipped_environment_models_05_opaque_mesh_sets_mesh_materials[10];
extern Uint8 mad_space_2p_clipped_environment_models_05_opaque_mesh_sets_display_list[128];
extern GJS_MESHSET mad_space_2p_clipped_environment_models_05_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_2p_clipped_environment_models_05_model;
extern GJS_OBJECT mad_space_2p_clipped_environment_models_object_05;
extern NJS_POINT3 mad_space_2p_clipped_environment_models_06_vertex_arrays_positions[54];
extern Uint32 mad_space_2p_clipped_environment_models_06_vertex_arrays_colors_01[54];
extern NJS_TEX mad_space_2p_clipped_environment_models_06_vertex_arrays_uvs_02[91];
extern GJS_ARRAY mad_space_2p_clipped_environment_models_06_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_clipped_environment_models_06_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL mad_space_2p_clipped_environment_models_06_opaque_mesh_sets_mesh_materials_01[1];
extern GJS_MATERIAL mad_space_2p_clipped_environment_models_06_opaque_mesh_sets_mesh_materials_02[1];
extern Uint8 mad_space_2p_clipped_environment_models_06_opaque_mesh_sets_display_list[64];
extern Uint8 mad_space_2p_clipped_environment_models_06_opaque_mesh_sets_display_list_01[192];
extern Uint8 mad_space_2p_clipped_environment_models_06_opaque_mesh_sets_display_list_02[160];
extern GJS_MESHSET mad_space_2p_clipped_environment_models_06_opaque_mesh_sets[3];
extern GJS_MODEL mad_space_2p_clipped_environment_models_06_model;
extern GJS_OBJECT mad_space_2p_clipped_environment_models_object_06;

/* string. */
char mad_space_2p_clipped_environment_models_meteo128_11_name[12] __attribute__((aligned(4))) = "meteo128_11";

/* string. */
char mad_space_2p_clipped_environment_models_miu128_mad003_name[14] __attribute__((aligned(4))) = "miu128_mad003";

/* string. */
char mad_space_2p_clipped_environment_models_miu64_mad003_name[13] __attribute__((aligned(4))) = "miu64_mad003";

/* string. */
char mad_space_2p_clipped_environment_models_miu64_mad004_name[13] __attribute__((aligned(4))) = "miu64_mad004";

/* texture_names. */
NJS_TEXNAME mad_space_2p_clipped_environment_models_01_texture_names[4] = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_01_texture_names.inc"
    { mad_space_2p_clipped_environment_models_01_texture_names_fields_0(mad_space_2p_clipped_environment_models_meteo128_11_name) },
    { mad_space_2p_clipped_environment_models_01_texture_names_fields_1(mad_space_2p_clipped_environment_models_miu128_mad003_name) },
    { mad_space_2p_clipped_environment_models_01_texture_names_fields_2(mad_space_2p_clipped_environment_models_miu64_mad003_name) },
    { mad_space_2p_clipped_environment_models_01_texture_names_fields_3(mad_space_2p_clipped_environment_models_miu64_mad004_name) },
};

/* texture_list. */
NJS_TEXLIST mad_space_2p_clipped_environment_models_texture_list_01 = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_texture_list_01.inc"
    mad_space_2p_clipped_environment_models_texture_list_01_fields_0(mad_space_2p_clipped_environment_models_01_texture_names)
};

/* positions. */
NJS_POINT3 mad_space_2p_clipped_environment_models_01_vertex_arrays_positions[13] = {
ASSET_mad_space_2p_clipped_environment_models_01_vertex_arrays_positions
};

/* rgba. */
Uint32 mad_space_2p_clipped_environment_models_01_vertex_arrays_colors_01[13] = {
ASSET_mad_space_2p_clipped_environment_models_01_vertex_arrays_colors_01
};

/* uv. */
NJS_TEX mad_space_2p_clipped_environment_models_01_vertex_arrays_uvs_02[30] = {
ASSET_mad_space_2p_clipped_environment_models_01_vertex_arrays_uvs_02
};

/* attribute_array. */
GJS_ARRAY mad_space_2p_clipped_environment_models_01_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_01_vertex_arrays.inc"
    { mad_space_2p_clipped_environment_models_01_vertex_arrays_fields_0(mad_space_2p_clipped_environment_models_01_vertex_arrays_positions) },
    { mad_space_2p_clipped_environment_models_01_vertex_arrays_fields_1(mad_space_2p_clipped_environment_models_01_vertex_arrays_colors_01) },
    { mad_space_2p_clipped_environment_models_01_vertex_arrays_fields_2(mad_space_2p_clipped_environment_models_01_vertex_arrays_uvs_02) },
    { mad_space_2p_clipped_environment_models_01_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL mad_space_2p_clipped_environment_models_01_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_clipped_environment_models_01_opaque_mesh_sets_mesh_materials
};

/* gx_displaylist. */
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_2p_clipped_environment_models_01_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_clipped_environment_models_01_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET mad_space_2p_clipped_environment_models_01_opaque_mesh_sets[1] = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_01_opaque_mesh_sets.inc"
    { mad_space_2p_clipped_environment_models_01_opaque_mesh_sets_fields_0(mad_space_2p_clipped_environment_models_01_opaque_mesh_sets_mesh_materials, mad_space_2p_clipped_environment_models_01_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL mad_space_2p_clipped_environment_models_01_model = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_01_model.inc"
    mad_space_2p_clipped_environment_models_01_model_fields_0(mad_space_2p_clipped_environment_models_01_vertex_arrays, NULL, mad_space_2p_clipped_environment_models_01_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT mad_space_2p_clipped_environment_models_object_01 = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_object_01.inc"
    mad_space_2p_clipped_environment_models_object_01_fields_0(&mad_space_2p_clipped_environment_models_01_model, NULL, NULL)
};

/* positions. */
NJS_POINT3 mad_space_2p_clipped_environment_models_02_vertex_arrays_positions[54] = {
ASSET_mad_space_2p_clipped_environment_models_02_vertex_arrays_positions
};

/* rgba. */
Uint32 mad_space_2p_clipped_environment_models_02_vertex_arrays_colors_01[54] = {
ASSET_mad_space_2p_clipped_environment_models_02_vertex_arrays_colors_01
};

/* uv. */
NJS_TEX mad_space_2p_clipped_environment_models_02_vertex_arrays_uvs_02[91] = {
ASSET_mad_space_2p_clipped_environment_models_02_vertex_arrays_uvs_02
};

/* attribute_array. */
GJS_ARRAY mad_space_2p_clipped_environment_models_02_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_02_vertex_arrays.inc"
    { mad_space_2p_clipped_environment_models_02_vertex_arrays_fields_0(mad_space_2p_clipped_environment_models_02_vertex_arrays_positions) },
    { mad_space_2p_clipped_environment_models_02_vertex_arrays_fields_1(mad_space_2p_clipped_environment_models_02_vertex_arrays_colors_01) },
    { mad_space_2p_clipped_environment_models_02_vertex_arrays_fields_2(mad_space_2p_clipped_environment_models_02_vertex_arrays_uvs_02) },
    { mad_space_2p_clipped_environment_models_02_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL mad_space_2p_clipped_environment_models_02_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_clipped_environment_models_02_opaque_mesh_sets_mesh_materials
};

/* materials. */
GJS_MATERIAL mad_space_2p_clipped_environment_models_02_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_mad_space_2p_clipped_environment_models_02_opaque_mesh_sets_mesh_materials_01
};

/* materials. */
GJS_MATERIAL mad_space_2p_clipped_environment_models_02_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_mad_space_2p_clipped_environment_models_02_opaque_mesh_sets_mesh_materials_02
};

/* gx_displaylist. */
Uint8 mad_space_2p_clipped_environment_models_02_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_clipped_environment_models_02_opaque_mesh_sets_display_list
};

/* gx_displaylist. */
Uint8 mad_space_2p_clipped_environment_models_02_opaque_mesh_sets_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_clipped_environment_models_02_opaque_mesh_sets_display_list_01
};

/* gx_displaylist. */
Uint8 mad_space_2p_clipped_environment_models_02_opaque_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_clipped_environment_models_02_opaque_mesh_sets_display_list_02
};

/* meshsets. */
GJS_MESHSET mad_space_2p_clipped_environment_models_02_opaque_mesh_sets[3] = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_02_opaque_mesh_sets.inc"
    { mad_space_2p_clipped_environment_models_02_opaque_mesh_sets_fields_0(mad_space_2p_clipped_environment_models_02_opaque_mesh_sets_mesh_materials, mad_space_2p_clipped_environment_models_02_opaque_mesh_sets_display_list) },
    { mad_space_2p_clipped_environment_models_02_opaque_mesh_sets_fields_1(mad_space_2p_clipped_environment_models_02_opaque_mesh_sets_mesh_materials_01, mad_space_2p_clipped_environment_models_02_opaque_mesh_sets_display_list_01) },
    { mad_space_2p_clipped_environment_models_02_opaque_mesh_sets_fields_2(mad_space_2p_clipped_environment_models_02_opaque_mesh_sets_mesh_materials_02, mad_space_2p_clipped_environment_models_02_opaque_mesh_sets_display_list_02) },
};

/* model. */
GJS_MODEL mad_space_2p_clipped_environment_models_02_model = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_02_model.inc"
    mad_space_2p_clipped_environment_models_02_model_fields_0(mad_space_2p_clipped_environment_models_02_vertex_arrays, NULL, mad_space_2p_clipped_environment_models_02_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT mad_space_2p_clipped_environment_models_object_02 = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_object_02.inc"
    mad_space_2p_clipped_environment_models_object_02_fields_0(&mad_space_2p_clipped_environment_models_02_model, &mad_space_2p_clipped_environment_models_object_01, NULL)
};

/* string. */
char mad_space_2p_clipped_environment_models_miu64_mad006_name[13] __attribute__((aligned(4))) = "miu64_mad006";

/* texture_names. */
NJS_TEXNAME mad_space_2p_clipped_environment_models_02_texture_names[4] = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_02_texture_names.inc"
    { mad_space_2p_clipped_environment_models_02_texture_names_fields_0(mad_space_2p_clipped_environment_models_meteo128_11_name) },
    { mad_space_2p_clipped_environment_models_02_texture_names_fields_1(mad_space_2p_clipped_environment_models_miu128_mad003_name) },
    { mad_space_2p_clipped_environment_models_02_texture_names_fields_2(mad_space_2p_clipped_environment_models_miu64_mad003_name) },
    { mad_space_2p_clipped_environment_models_02_texture_names_fields_3(mad_space_2p_clipped_environment_models_miu64_mad006_name) },
};

/* texture_list. */
NJS_TEXLIST mad_space_2p_clipped_environment_models_texture_list_02 = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_texture_list_02.inc"
    mad_space_2p_clipped_environment_models_texture_list_02_fields_0(mad_space_2p_clipped_environment_models_02_texture_names)
};

/* positions. */
NJS_POINT3 mad_space_2p_clipped_environment_models_03_vertex_arrays_positions[13] = {
ASSET_mad_space_2p_clipped_environment_models_03_vertex_arrays_positions
};

/* rgba. */
Uint32 mad_space_2p_clipped_environment_models_03_vertex_arrays_colors_01[13] = {
ASSET_mad_space_2p_clipped_environment_models_03_vertex_arrays_colors_01
};

/* uv. */
NJS_TEX mad_space_2p_clipped_environment_models_03_vertex_arrays_uvs_02[30] = {
ASSET_mad_space_2p_clipped_environment_models_03_vertex_arrays_uvs_02
};

/* attribute_array. */
GJS_ARRAY mad_space_2p_clipped_environment_models_03_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_03_vertex_arrays.inc"
    { mad_space_2p_clipped_environment_models_03_vertex_arrays_fields_0(mad_space_2p_clipped_environment_models_03_vertex_arrays_positions) },
    { mad_space_2p_clipped_environment_models_03_vertex_arrays_fields_1(mad_space_2p_clipped_environment_models_03_vertex_arrays_colors_01) },
    { mad_space_2p_clipped_environment_models_03_vertex_arrays_fields_2(mad_space_2p_clipped_environment_models_03_vertex_arrays_uvs_02) },
    { mad_space_2p_clipped_environment_models_03_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL mad_space_2p_clipped_environment_models_03_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_clipped_environment_models_03_opaque_mesh_sets_mesh_materials
};

/* gx_displaylist. */
Uint8 mad_space_2p_clipped_environment_models_03_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_clipped_environment_models_03_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET mad_space_2p_clipped_environment_models_03_opaque_mesh_sets[1] = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_03_opaque_mesh_sets.inc"
    { mad_space_2p_clipped_environment_models_03_opaque_mesh_sets_fields_0(mad_space_2p_clipped_environment_models_03_opaque_mesh_sets_mesh_materials, mad_space_2p_clipped_environment_models_03_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL mad_space_2p_clipped_environment_models_03_model = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_03_model.inc"
    mad_space_2p_clipped_environment_models_03_model_fields_0(mad_space_2p_clipped_environment_models_03_vertex_arrays, NULL, mad_space_2p_clipped_environment_models_03_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT mad_space_2p_clipped_environment_models_object_03 = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_object_03.inc"
    mad_space_2p_clipped_environment_models_object_03_fields_0(&mad_space_2p_clipped_environment_models_03_model, NULL, NULL)
};

/* positions. */
NJS_POINT3 mad_space_2p_clipped_environment_models_04_vertex_arrays_positions[54] = {
ASSET_mad_space_2p_clipped_environment_models_04_vertex_arrays_positions
};

/* rgba. */
Uint32 mad_space_2p_clipped_environment_models_04_vertex_arrays_colors_01[54] = {
ASSET_mad_space_2p_clipped_environment_models_04_vertex_arrays_colors_01
};

/* uv. */
NJS_TEX mad_space_2p_clipped_environment_models_04_vertex_arrays_uvs_02[91] = {
ASSET_mad_space_2p_clipped_environment_models_04_vertex_arrays_uvs_02
};

/* attribute_array. */
GJS_ARRAY mad_space_2p_clipped_environment_models_04_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_04_vertex_arrays.inc"
    { mad_space_2p_clipped_environment_models_04_vertex_arrays_fields_0(mad_space_2p_clipped_environment_models_04_vertex_arrays_positions) },
    { mad_space_2p_clipped_environment_models_04_vertex_arrays_fields_1(mad_space_2p_clipped_environment_models_04_vertex_arrays_colors_01) },
    { mad_space_2p_clipped_environment_models_04_vertex_arrays_fields_2(mad_space_2p_clipped_environment_models_04_vertex_arrays_uvs_02) },
    { mad_space_2p_clipped_environment_models_04_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL mad_space_2p_clipped_environment_models_04_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_clipped_environment_models_04_opaque_mesh_sets_mesh_materials
};

/* materials. */
GJS_MATERIAL mad_space_2p_clipped_environment_models_04_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_mad_space_2p_clipped_environment_models_04_opaque_mesh_sets_mesh_materials_01
};

/* materials. */
GJS_MATERIAL mad_space_2p_clipped_environment_models_04_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_mad_space_2p_clipped_environment_models_04_opaque_mesh_sets_mesh_materials_02
};

/* gx_displaylist. */
Uint8 mad_space_2p_clipped_environment_models_04_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_clipped_environment_models_04_opaque_mesh_sets_display_list
};

/* gx_displaylist. */
Uint8 mad_space_2p_clipped_environment_models_04_opaque_mesh_sets_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_clipped_environment_models_04_opaque_mesh_sets_display_list_01
};

/* gx_displaylist. */
Uint8 mad_space_2p_clipped_environment_models_04_opaque_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_clipped_environment_models_04_opaque_mesh_sets_display_list_02
};

/* meshsets. */
GJS_MESHSET mad_space_2p_clipped_environment_models_04_opaque_mesh_sets[3] = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_04_opaque_mesh_sets.inc"
    { mad_space_2p_clipped_environment_models_04_opaque_mesh_sets_fields_0(mad_space_2p_clipped_environment_models_04_opaque_mesh_sets_mesh_materials, mad_space_2p_clipped_environment_models_04_opaque_mesh_sets_display_list) },
    { mad_space_2p_clipped_environment_models_04_opaque_mesh_sets_fields_1(mad_space_2p_clipped_environment_models_04_opaque_mesh_sets_mesh_materials_01, mad_space_2p_clipped_environment_models_04_opaque_mesh_sets_display_list_01) },
    { mad_space_2p_clipped_environment_models_04_opaque_mesh_sets_fields_2(mad_space_2p_clipped_environment_models_04_opaque_mesh_sets_mesh_materials_02, mad_space_2p_clipped_environment_models_04_opaque_mesh_sets_display_list_02) },
};

/* model. */
GJS_MODEL mad_space_2p_clipped_environment_models_04_model = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_04_model.inc"
    mad_space_2p_clipped_environment_models_04_model_fields_0(mad_space_2p_clipped_environment_models_04_vertex_arrays, NULL, mad_space_2p_clipped_environment_models_04_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT mad_space_2p_clipped_environment_models_object_04 = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_object_04.inc"
    mad_space_2p_clipped_environment_models_object_04_fields_0(&mad_space_2p_clipped_environment_models_04_model, &mad_space_2p_clipped_environment_models_object_03, NULL)
};

/* string. */
char mad_space_2p_clipped_environment_models_miu64_mad005_name[13] __attribute__((aligned(4))) = "miu64_mad005";

/* texture_names. */
NJS_TEXNAME mad_space_2p_clipped_environment_models_03_texture_names[4] = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_03_texture_names.inc"
    { mad_space_2p_clipped_environment_models_03_texture_names_fields_0(mad_space_2p_clipped_environment_models_meteo128_11_name) },
    { mad_space_2p_clipped_environment_models_03_texture_names_fields_1(mad_space_2p_clipped_environment_models_miu128_mad003_name) },
    { mad_space_2p_clipped_environment_models_03_texture_names_fields_2(mad_space_2p_clipped_environment_models_miu64_mad003_name) },
    { mad_space_2p_clipped_environment_models_03_texture_names_fields_3(mad_space_2p_clipped_environment_models_miu64_mad005_name) },
};

/* texture_list. */
NJS_TEXLIST mad_space_2p_clipped_environment_models_texture_list_03 = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_texture_list_03.inc"
    mad_space_2p_clipped_environment_models_texture_list_03_fields_0(mad_space_2p_clipped_environment_models_03_texture_names)
};

/* positions. */
NJS_POINT3 mad_space_2p_clipped_environment_models_05_vertex_arrays_positions[13] = {
ASSET_mad_space_2p_clipped_environment_models_05_vertex_arrays_positions
};

/* rgba. */
Uint32 mad_space_2p_clipped_environment_models_05_vertex_arrays_colors_01[13] = {
ASSET_mad_space_2p_clipped_environment_models_05_vertex_arrays_colors_01
};

/* uv. */
NJS_TEX mad_space_2p_clipped_environment_models_05_vertex_arrays_uvs_02[30] = {
ASSET_mad_space_2p_clipped_environment_models_05_vertex_arrays_uvs_02
};

/* attribute_array. */
GJS_ARRAY mad_space_2p_clipped_environment_models_05_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_05_vertex_arrays.inc"
    { mad_space_2p_clipped_environment_models_05_vertex_arrays_fields_0(mad_space_2p_clipped_environment_models_05_vertex_arrays_positions) },
    { mad_space_2p_clipped_environment_models_05_vertex_arrays_fields_1(mad_space_2p_clipped_environment_models_05_vertex_arrays_colors_01) },
    { mad_space_2p_clipped_environment_models_05_vertex_arrays_fields_2(mad_space_2p_clipped_environment_models_05_vertex_arrays_uvs_02) },
    { mad_space_2p_clipped_environment_models_05_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL mad_space_2p_clipped_environment_models_05_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_clipped_environment_models_05_opaque_mesh_sets_mesh_materials
};

/* gx_displaylist. */
Uint8 mad_space_2p_clipped_environment_models_05_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_clipped_environment_models_05_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET mad_space_2p_clipped_environment_models_05_opaque_mesh_sets[1] = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_05_opaque_mesh_sets.inc"
    { mad_space_2p_clipped_environment_models_05_opaque_mesh_sets_fields_0(mad_space_2p_clipped_environment_models_05_opaque_mesh_sets_mesh_materials, mad_space_2p_clipped_environment_models_05_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL mad_space_2p_clipped_environment_models_05_model = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_05_model.inc"
    mad_space_2p_clipped_environment_models_05_model_fields_0(mad_space_2p_clipped_environment_models_05_vertex_arrays, NULL, mad_space_2p_clipped_environment_models_05_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT mad_space_2p_clipped_environment_models_object_05 = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_object_05.inc"
    mad_space_2p_clipped_environment_models_object_05_fields_0(&mad_space_2p_clipped_environment_models_05_model, NULL, NULL)
};

/* positions. */
NJS_POINT3 mad_space_2p_clipped_environment_models_06_vertex_arrays_positions[54] = {
ASSET_mad_space_2p_clipped_environment_models_06_vertex_arrays_positions
};

/* rgba. */
Uint32 mad_space_2p_clipped_environment_models_06_vertex_arrays_colors_01[54] = {
ASSET_mad_space_2p_clipped_environment_models_06_vertex_arrays_colors_01
};

/* uv. */
NJS_TEX mad_space_2p_clipped_environment_models_06_vertex_arrays_uvs_02[91] = {
ASSET_mad_space_2p_clipped_environment_models_06_vertex_arrays_uvs_02
};

/* attribute_array. */
GJS_ARRAY mad_space_2p_clipped_environment_models_06_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_06_vertex_arrays.inc"
    { mad_space_2p_clipped_environment_models_06_vertex_arrays_fields_0(mad_space_2p_clipped_environment_models_06_vertex_arrays_positions) },
    { mad_space_2p_clipped_environment_models_06_vertex_arrays_fields_1(mad_space_2p_clipped_environment_models_06_vertex_arrays_colors_01) },
    { mad_space_2p_clipped_environment_models_06_vertex_arrays_fields_2(mad_space_2p_clipped_environment_models_06_vertex_arrays_uvs_02) },
    { mad_space_2p_clipped_environment_models_06_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL mad_space_2p_clipped_environment_models_06_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_clipped_environment_models_06_opaque_mesh_sets_mesh_materials
};

/* materials. */
GJS_MATERIAL mad_space_2p_clipped_environment_models_06_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_mad_space_2p_clipped_environment_models_06_opaque_mesh_sets_mesh_materials_01
};

/* materials. */
GJS_MATERIAL mad_space_2p_clipped_environment_models_06_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_mad_space_2p_clipped_environment_models_06_opaque_mesh_sets_mesh_materials_02
};

/* gx_displaylist. */
Uint8 mad_space_2p_clipped_environment_models_06_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_clipped_environment_models_06_opaque_mesh_sets_display_list
};

/* gx_displaylist. */
Uint8 mad_space_2p_clipped_environment_models_06_opaque_mesh_sets_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_clipped_environment_models_06_opaque_mesh_sets_display_list_01
};

/* gx_displaylist. */
Uint8 mad_space_2p_clipped_environment_models_06_opaque_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_clipped_environment_models_06_opaque_mesh_sets_display_list_02
};

/* meshsets. */
GJS_MESHSET mad_space_2p_clipped_environment_models_06_opaque_mesh_sets[3] = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_06_opaque_mesh_sets.inc"
    { mad_space_2p_clipped_environment_models_06_opaque_mesh_sets_fields_0(mad_space_2p_clipped_environment_models_06_opaque_mesh_sets_mesh_materials, mad_space_2p_clipped_environment_models_06_opaque_mesh_sets_display_list) },
    { mad_space_2p_clipped_environment_models_06_opaque_mesh_sets_fields_1(mad_space_2p_clipped_environment_models_06_opaque_mesh_sets_mesh_materials_01, mad_space_2p_clipped_environment_models_06_opaque_mesh_sets_display_list_01) },
    { mad_space_2p_clipped_environment_models_06_opaque_mesh_sets_fields_2(mad_space_2p_clipped_environment_models_06_opaque_mesh_sets_mesh_materials_02, mad_space_2p_clipped_environment_models_06_opaque_mesh_sets_display_list_02) },
};

/* model. */
GJS_MODEL mad_space_2p_clipped_environment_models_06_model = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_06_model.inc"
    mad_space_2p_clipped_environment_models_06_model_fields_0(mad_space_2p_clipped_environment_models_06_vertex_arrays, NULL, mad_space_2p_clipped_environment_models_06_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT mad_space_2p_clipped_environment_models_object_06 = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_object_06.inc"
    mad_space_2p_clipped_environment_models_object_06_fields_0(&mad_space_2p_clipped_environment_models_06_model, &mad_space_2p_clipped_environment_models_object_05, NULL)
};

#include "common/model_render_info.h"

ModelRenderInfo mad_space_2p_clipped_environment_models_render_info_values[3] = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_render_info_values.inc"
    { mad_space_2p_clipped_environment_models_render_info_values_fields_0(&mad_space_2p_clipped_environment_models_texture_list_01, NULL) },
    { mad_space_2p_clipped_environment_models_render_info_values_fields_1(&mad_space_2p_clipped_environment_models_texture_list_02, NULL) },
    { mad_space_2p_clipped_environment_models_render_info_values_fields_2(&mad_space_2p_clipped_environment_models_texture_list_03, NULL) },
};

NJS_TEXLIST *mad_space_2p_clipped_environment_models_texture_list_table[4] = {
#include "assets/stg50D/mad_space_2p_clipped_environment_models_texture_list_table.inc"
    mad_space_2p_clipped_environment_models_texture_list_table_fields_0(&mad_space_2p_clipped_environment_models_texture_list_01, &mad_space_2p_clipped_environment_models_texture_list_02, &mad_space_2p_clipped_environment_models_texture_list_03),
};
GJS_OBJECT *mad_space_2p_clipped_environment_models_object_table[3] = {
    &mad_space_2p_clipped_environment_models_object_02, &mad_space_2p_clipped_environment_models_object_04, &mad_space_2p_clipped_environment_models_object_06,
};

CCL_INFO mad_space_2p_clipped_environment_models_collision_shapes = {
ASSET_mad_space_2p_clipped_environment_models_collision_shapes
};

s32 mad_space_2p_object_sl_disp_blend_start_color =
ASSET_lbl_50_data_10068
;
s32 mad_space_2p_object_sl_disp_blend_end_color = (s32)0xFF101010u;

/* string. */
char mad_space_2p_clipped_environment_models_miu128_mad001_name[14] __attribute__((aligned(32))) = "miu128_mad001";

/* string. */
char mad_space_2p_clipped_environment_models_miu128_mad002_name[14] __attribute__((aligned(4))) = "miu128_mad002";
