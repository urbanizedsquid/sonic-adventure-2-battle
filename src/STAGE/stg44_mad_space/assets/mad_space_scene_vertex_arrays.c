#include "assets/stg44D/mad_space_scene_vertex_arrays_display_lists.inc"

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
extern char mad_space_scene_04_meteo128_11_texture_name[12];
extern char mad_space_meteo32_1_name[10];
extern char mad_space_scene_04_miu128_mad002_texture_name[14];
extern char mad_space_scene_04_miu128_mad003_texture_name[14];
extern char mad_space_scene_04_miu128_meh004_texture_name[14];
extern char mad_space_scene_04_miu64_mad001_texture_name[13];
extern char mad_space_scene_04_miu64_meh010_texture_name[13];
extern NJS_TEXNAME mad_space_scene_04_texture_names[7];
extern NJS_TEXLIST mad_space_scene_texture_list_04;
extern NJS_POINT3 mad_space_scene_02_vertex_arrays_positions[8];
extern Uint32 mad_space_scene_02_vertex_arrays_colors_01[8];
extern NJS_TEX mad_space_scene_uvs_02[8];
extern GJS_ARRAY mad_space_scene_02_vertex_arrays[4];
extern GJS_MATERIAL mad_space_scene_materials_02[10];
extern Uint8 mad_space_scene_02_opaque_mesh_sets_display_list[64];
extern GJS_MESHSET mad_space_scene_02_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_scene_01_model;
extern GJS_OBJECT mad_space_scene_object_01;
extern NJS_POINT3 mad_space_scene_03_vertex_arrays_positions[91];
extern Uint32 mad_space_scene_03_vertex_arrays_colors_01[91];
extern NJS_TEX mad_space_scene_uvs_03[96];
extern GJS_ARRAY mad_space_scene_03_vertex_arrays[4];
extern GJS_MATERIAL mad_space_scene_materials_03[10];
extern GJS_MATERIAL mad_space_scene_materials_04[1];
extern GJS_MATERIAL mad_space_scene_materials_05[1];
extern GJS_MATERIAL mad_space_scene_materials_06[1];
extern Uint8 mad_space_scene_03_opaque_mesh_sets_display_list[192];
extern Uint8 mad_space_scene_03_opaque_mesh_sets_display_list_01[64];
extern Uint8 mad_space_scene_03_opaque_mesh_sets_display_list_02[96];
extern Uint8 mad_space_scene_03_opaque_mesh_sets_display_list_03[96];
extern GJS_MESHSET mad_space_scene_03_opaque_mesh_sets[4];
extern GJS_MATERIAL mad_space_scene_materials_07[10];
extern GJS_MATERIAL mad_space_scene_materials_08[1];
extern Uint8 mad_space_scene_03_transparent_mesh_sets_display_list[32];
extern Uint8 mad_space_scene_03_transparent_mesh_sets_display_list_01[32];
extern GJS_MESHSET mad_space_scene_03_transparent_mesh_sets[2];
extern GJS_MODEL mad_space_scene_02_model;
extern GJS_OBJECT mad_space_scene_object_02;

char mad_space_scene_04_meteo128_11_texture_name[12] __attribute__((aligned(4))) = "meteo128_11";

char mad_space_meteo32_1_name[10] __attribute__((aligned(4))) = "meteo32_1";

char mad_space_scene_04_miu128_mad002_texture_name[14] __attribute__((aligned(4))) = "miu128_mad002";

char mad_space_scene_04_miu128_mad003_texture_name[14] __attribute__((aligned(4))) = "miu128_mad003";

char mad_space_scene_04_miu128_meh004_texture_name[14] __attribute__((aligned(4))) = "miu128_meh004";

char mad_space_scene_04_miu64_mad001_texture_name[13] __attribute__((aligned(4))) = "miu64_mad001";

char mad_space_scene_04_miu64_meh010_texture_name[13] __attribute__((aligned(4))) = "miu64_meh010";

NJS_TEXNAME mad_space_scene_04_texture_names[7] = {
#include "assets/stg44D/mad_space_scene_04_texture_names.inc"
    { mad_space_scene_04_texture_names_fields_0(mad_space_scene_04_meteo128_11_texture_name) },
    { mad_space_scene_04_texture_names_fields_1(mad_space_meteo32_1_name) },
    { mad_space_scene_04_texture_names_fields_2(mad_space_scene_04_miu128_mad002_texture_name) },
    { mad_space_scene_04_texture_names_fields_3(mad_space_scene_04_miu128_mad003_texture_name) },
    { mad_space_scene_04_texture_names_fields_4(mad_space_scene_04_miu128_meh004_texture_name) },
    { mad_space_scene_04_texture_names_fields_5(mad_space_scene_04_miu64_mad001_texture_name) },
    { mad_space_scene_04_texture_names_fields_6(mad_space_scene_04_miu64_meh010_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_04 = {
#include "assets/stg44D/mad_space_scene_texture_list_04.inc"
    mad_space_scene_texture_list_04_fields_0(mad_space_scene_04_texture_names)
};

NJS_POINT3 mad_space_scene_02_vertex_arrays_positions[8] = {
ASSET_mad_space_scene_02_vertex_arrays_positions
};

Uint32 mad_space_scene_02_vertex_arrays_colors_01[8] = {
ASSET_mad_space_scene_02_vertex_arrays_colors_01
};

NJS_TEX mad_space_scene_uvs_02[8] = {
ASSET_mad_space_scene_uvs_02
};

GJS_ARRAY mad_space_scene_02_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_scene_02_vertex_arrays.inc"
    { mad_space_scene_02_vertex_arrays_fields_0(mad_space_scene_02_vertex_arrays_positions) },
    { mad_space_scene_02_vertex_arrays_fields_1(mad_space_scene_02_vertex_arrays_colors_01) },
    { mad_space_scene_02_vertex_arrays_fields_2(mad_space_scene_uvs_02) },
    { mad_space_scene_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_materials_02[10] = {
ASSET_mad_space_scene_materials_02
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_scene_02_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_02_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_scene_02_opaque_mesh_sets[1] = {
#include "assets/stg44D/mad_space_scene_02_opaque_mesh_sets.inc"
    { mad_space_scene_02_opaque_mesh_sets_fields_0(mad_space_scene_materials_02, mad_space_scene_02_opaque_mesh_sets_display_list) },
};

GJS_MODEL mad_space_scene_01_model = {
#include "assets/stg44D/mad_space_scene_01_model.inc"
    mad_space_scene_01_model_fields_0(mad_space_scene_02_vertex_arrays, NULL, mad_space_scene_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_scene_object_01 = {
#include "assets/stg44D/mad_space_scene_object_01.inc"
    mad_space_scene_object_01_fields_0(&mad_space_scene_01_model, NULL, NULL)
};

NJS_POINT3 mad_space_scene_03_vertex_arrays_positions[91] = {
ASSET_mad_space_scene_03_vertex_arrays_positions
};

Uint32 mad_space_scene_03_vertex_arrays_colors_01[91] = {
ASSET_mad_space_scene_03_vertex_arrays_colors_01
};

NJS_TEX mad_space_scene_uvs_03[96] = {
ASSET_mad_space_scene_uvs_03
};

GJS_ARRAY mad_space_scene_03_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_scene_03_vertex_arrays.inc"
    { mad_space_scene_03_vertex_arrays_fields_0(mad_space_scene_03_vertex_arrays_positions) },
    { mad_space_scene_03_vertex_arrays_fields_1(mad_space_scene_03_vertex_arrays_colors_01) },
    { mad_space_scene_03_vertex_arrays_fields_2(mad_space_scene_uvs_03) },
    { mad_space_scene_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_materials_03[10] = {
ASSET_mad_space_scene_materials_03
};

GJS_MATERIAL mad_space_scene_materials_04[1] = {
ASSET_mad_space_scene_materials_04
};

GJS_MATERIAL mad_space_scene_materials_05[1] = {
ASSET_mad_space_scene_materials_05
};

GJS_MATERIAL mad_space_scene_materials_06[1] = {
ASSET_mad_space_scene_materials_06
};

Uint8 mad_space_scene_03_opaque_mesh_sets_display_list[192] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_03_opaque_mesh_sets_display_list
};

Uint8 mad_space_scene_03_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_03_opaque_mesh_sets_display_list_01
};

Uint8 mad_space_scene_03_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_03_opaque_mesh_sets_display_list_02
};

Uint8 mad_space_scene_03_opaque_mesh_sets_display_list_03[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_03_opaque_mesh_sets_display_list_03
};

GJS_MESHSET mad_space_scene_03_opaque_mesh_sets[4] = {
#include "assets/stg44D/mad_space_scene_03_opaque_mesh_sets.inc"
    { mad_space_scene_03_opaque_mesh_sets_fields_0(mad_space_scene_materials_03, mad_space_scene_03_opaque_mesh_sets_display_list) },
    { mad_space_scene_03_opaque_mesh_sets_fields_1(mad_space_scene_materials_04, mad_space_scene_03_opaque_mesh_sets_display_list_01) },
    { mad_space_scene_03_opaque_mesh_sets_fields_2(mad_space_scene_materials_05, mad_space_scene_03_opaque_mesh_sets_display_list_02) },
    { mad_space_scene_03_opaque_mesh_sets_fields_3(mad_space_scene_materials_06, mad_space_scene_03_opaque_mesh_sets_display_list_03) },
};

GJS_MATERIAL mad_space_scene_materials_07[10] = {
ASSET_mad_space_scene_materials_07
};

GJS_MATERIAL mad_space_scene_materials_08[1] = {
ASSET_mad_space_scene_materials_08
};

Uint8 mad_space_scene_03_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_03_transparent_mesh_sets_display_list
};

Uint8 mad_space_scene_03_transparent_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_03_transparent_mesh_sets_display_list_01
};

GJS_MESHSET mad_space_scene_03_transparent_mesh_sets[2] = {
#include "assets/stg44D/mad_space_scene_03_transparent_mesh_sets.inc"
    { mad_space_scene_03_transparent_mesh_sets_fields_0(mad_space_scene_materials_07, mad_space_scene_03_transparent_mesh_sets_display_list) },
    { mad_space_scene_03_transparent_mesh_sets_fields_1(mad_space_scene_materials_08, mad_space_scene_03_transparent_mesh_sets_display_list_01) },
};

GJS_MODEL mad_space_scene_02_model = {
#include "assets/stg44D/mad_space_scene_02_model.inc"
    mad_space_scene_02_model_fields_0(mad_space_scene_03_vertex_arrays, NULL, mad_space_scene_03_opaque_mesh_sets, mad_space_scene_03_transparent_mesh_sets)
};

GJS_OBJECT mad_space_scene_object_02 = {
#include "assets/stg44D/mad_space_scene_object_02.inc"
    mad_space_scene_object_02_fields_0(&mad_space_scene_02_model, &mad_space_scene_object_01, NULL)
};

#include "samt/ninja/njtexture.h"
#include <stddef.h>

NJS_TEXLIST *mad_space_scene_texture_list_table_01[2] = {
#include "assets/stg44D/mad_space_scene_texture_list_table_01.inc"
    mad_space_scene_texture_list_table_01_fields_0(&mad_space_scene_texture_list_04),
};

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO SharedFenceCollisionShape = {
ASSET_SharedFenceCollisionShape
};

NJS_TEXLIST * mad_space_scene_texture_list_table_02[1] __attribute__((aligned(8))) = {
    NULL,
};
