#include "assets/stg44D/mad_space_scene_opaque_mesh.inc"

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
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[16];
    Uint32 end;
} CnkPositionStream16;
typedef char CheckSize_CnkPositionStream16[(sizeof(CnkPositionStream16) == 204) ? 1 : -1];
extern char mad_space_scene_05_miu128_mad003_texture_name[14];
extern char mad_space_scene_05_miu128_mad004_texture_name[14];
extern char mad_space_scene_05_miu128_mad005_texture_name[14];
extern char mad_space_scene_05_miu128_meh004_texture_name[14];
extern char mad_space_scene_05_miu64_mad007_texture_name[13];
extern char mad_space_scene_05_miu64_mad008_texture_name[13];
extern char mad_space_scene_05_space256_5_texture_name[11];
extern NJS_TEXNAME mad_space_scene_05_texture_names[7];
extern NJS_TEXLIST mad_space_scene_texture_list_05;
extern NJS_POINT3 mad_space_scene_04_vertex_arrays_positions[133];
extern Uint32 mad_space_scene_04_vertex_arrays_colors_01[133];
extern NJS_TEX mad_space_scene_uvs_04[190];
extern GJS_ARRAY mad_space_scene_04_vertex_arrays[4];
extern GJS_MATERIAL mad_space_scene_materials_09[10];
extern GJS_MATERIAL mad_space_scene_materials_10[1];
extern GJS_MATERIAL mad_space_scene_materials_11[1];
extern GJS_MATERIAL mad_space_scene_materials_12[1];
extern GJS_MATERIAL mad_space_scene_materials_13[1];
extern GJS_MATERIAL mad_space_scene_materials_14[1];
extern GJS_MATERIAL mad_space_scene_materials_15[1];
extern Uint8 mad_space_scene_04_opaque_mesh_sets_display_list[64];
extern Uint8 mad_space_scene_04_opaque_mesh_sets_display_list_01[192];
extern Uint8 mad_space_scene_04_opaque_mesh_sets_display_list_02[32];
extern Uint8 mad_space_scene_04_opaque_mesh_sets_display_list_03[128];
extern Uint8 mad_space_scene_04_opaque_mesh_sets_display_list_04[96];
extern Uint8 mad_space_scene_04_opaque_mesh_sets_display_list_05[128];
extern Uint8 mad_space_scene_04_opaque_mesh_sets_display_list_06[224];
extern GJS_MESHSET mad_space_scene_04_opaque_mesh_sets[7];
extern GJS_MODEL mad_space_scene_03_model;
extern GJS_OBJECT mad_space_scene_object_03;
extern NJS_MATERIAL mad_space_scene_05_materials[1];
extern Sint16 mad_space_scene_04_model_mesh_sets_polygon_indices[54];
extern NJS_MESHSET_GC24 mad_space_scene_04_model_mesh_sets[1];
extern NJS_POINT3 mad_space_scene_04_model_positions[24];
extern NJS_VECTOR mad_space_scene_04_model_normals[24];
extern NJS_MODEL mad_space_scene_04_model;
extern NJS_OBJECT mad_space_scene_object_04;
extern Sint16 mad_space_scene_05_model_polygons[90];
extern CnkPositionStream16 mad_space_scene_06_vertices;
extern NJS_CNK_MODEL mad_space_scene_05_model;
extern NJS_CNK_OBJECT mad_space_scene_object_05;

char mad_space_scene_05_miu128_mad003_texture_name[14] __attribute__((aligned(4))) = "miu128_mad003";

char mad_space_scene_05_miu128_mad004_texture_name[14] __attribute__((aligned(4))) = "miu128_mad004";

char mad_space_scene_05_miu128_mad005_texture_name[14] __attribute__((aligned(4))) = "miu128_mad005";

char mad_space_scene_05_miu128_meh004_texture_name[14] __attribute__((aligned(4))) = "miu128_meh004";

char mad_space_scene_05_miu64_mad007_texture_name[13] __attribute__((aligned(4))) = "miu64_mad007";

char mad_space_scene_05_miu64_mad008_texture_name[13] __attribute__((aligned(4))) = "miu64_mad008";

char mad_space_scene_05_space256_5_texture_name[11] __attribute__((aligned(4))) = "space256_5";

NJS_TEXNAME mad_space_scene_05_texture_names[7] = {
#include "assets/stg44D/mad_space_scene_05_texture_names.inc"
    { mad_space_scene_05_texture_names_fields_0(mad_space_scene_05_miu128_mad003_texture_name) },
    { mad_space_scene_05_texture_names_fields_1(mad_space_scene_05_miu128_mad004_texture_name) },
    { mad_space_scene_05_texture_names_fields_2(mad_space_scene_05_miu128_mad005_texture_name) },
    { mad_space_scene_05_texture_names_fields_3(mad_space_scene_05_miu128_meh004_texture_name) },
    { mad_space_scene_05_texture_names_fields_4(mad_space_scene_05_miu64_mad007_texture_name) },
    { mad_space_scene_05_texture_names_fields_5(mad_space_scene_05_miu64_mad008_texture_name) },
    { mad_space_scene_05_texture_names_fields_6(mad_space_scene_05_space256_5_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_05 = {
#include "assets/stg44D/mad_space_scene_texture_list_05.inc"
    mad_space_scene_texture_list_05_fields_0(mad_space_scene_05_texture_names)
};

NJS_POINT3 mad_space_scene_04_vertex_arrays_positions[133] = {
ASSET_mad_space_scene_04_vertex_arrays_positions
};

Uint32 mad_space_scene_04_vertex_arrays_colors_01[133] = {
ASSET_mad_space_scene_04_vertex_arrays_colors_01
};

NJS_TEX mad_space_scene_uvs_04[190] = {
ASSET_mad_space_scene_uvs_04
};

GJS_ARRAY mad_space_scene_04_vertex_arrays[4] = {
#include "assets/stg44D/mad_space_scene_04_vertex_arrays.inc"
    { mad_space_scene_04_vertex_arrays_fields_0(mad_space_scene_04_vertex_arrays_positions) },
    { mad_space_scene_04_vertex_arrays_fields_1(mad_space_scene_04_vertex_arrays_colors_01) },
    { mad_space_scene_04_vertex_arrays_fields_2(mad_space_scene_uvs_04) },
    { mad_space_scene_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_materials_09[10] = {
ASSET_mad_space_scene_materials_09
};

GJS_MATERIAL mad_space_scene_materials_10[1] = {
ASSET_mad_space_scene_materials_10
};

GJS_MATERIAL mad_space_scene_materials_11[1] = {
ASSET_mad_space_scene_materials_11
};

GJS_MATERIAL mad_space_scene_materials_12[1] = {
ASSET_mad_space_scene_materials_12
};

GJS_MATERIAL mad_space_scene_materials_13[1] = {
ASSET_mad_space_scene_materials_13
};

GJS_MATERIAL mad_space_scene_materials_14[1] = {
ASSET_mad_space_scene_materials_14
};

GJS_MATERIAL mad_space_scene_materials_15[1] = {
ASSET_mad_space_scene_materials_15
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_scene_04_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_04_opaque_mesh_sets_display_list
};

Uint8 mad_space_scene_04_opaque_mesh_sets_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_04_opaque_mesh_sets_display_list_01
};

Uint8 mad_space_scene_04_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_04_opaque_mesh_sets_display_list_02
};

Uint8 mad_space_scene_04_opaque_mesh_sets_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_04_opaque_mesh_sets_display_list_03
};

Uint8 mad_space_scene_04_opaque_mesh_sets_display_list_04[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_04_opaque_mesh_sets_display_list_04
};

Uint8 mad_space_scene_04_opaque_mesh_sets_display_list_05[128] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_04_opaque_mesh_sets_display_list_05
};

Uint8 mad_space_scene_04_opaque_mesh_sets_display_list_06[224] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_04_opaque_mesh_sets_display_list_06
};

GJS_MESHSET mad_space_scene_04_opaque_mesh_sets[7] = {
#include "assets/stg44D/mad_space_scene_04_opaque_mesh_sets.inc"
    { mad_space_scene_04_opaque_mesh_sets_fields_0(mad_space_scene_materials_09, mad_space_scene_04_opaque_mesh_sets_display_list) },
    { mad_space_scene_04_opaque_mesh_sets_fields_1(mad_space_scene_materials_10, mad_space_scene_04_opaque_mesh_sets_display_list_01) },
    { mad_space_scene_04_opaque_mesh_sets_fields_2(mad_space_scene_materials_11, mad_space_scene_04_opaque_mesh_sets_display_list_02) },
    { mad_space_scene_04_opaque_mesh_sets_fields_3(mad_space_scene_materials_12, mad_space_scene_04_opaque_mesh_sets_display_list_03) },
    { mad_space_scene_04_opaque_mesh_sets_fields_4(mad_space_scene_materials_13, mad_space_scene_04_opaque_mesh_sets_display_list_04) },
    { mad_space_scene_04_opaque_mesh_sets_fields_5(mad_space_scene_materials_14, mad_space_scene_04_opaque_mesh_sets_display_list_05) },
    { mad_space_scene_04_opaque_mesh_sets_fields_6(mad_space_scene_materials_15, mad_space_scene_04_opaque_mesh_sets_display_list_06) },
};

GJS_MODEL mad_space_scene_03_model = {
#include "assets/stg44D/mad_space_scene_03_model.inc"
    mad_space_scene_03_model_fields_0(mad_space_scene_04_vertex_arrays, NULL, mad_space_scene_04_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_scene_object_03 = {
#include "assets/stg44D/mad_space_scene_object_03.inc"
    mad_space_scene_object_03_fields_0(&mad_space_scene_03_model, NULL, NULL)
};

NJS_MATERIAL mad_space_scene_05_materials[1] = {
ASSET_mad_space_scene_05_materials
};

Sint16 mad_space_scene_04_model_mesh_sets_polygon_indices[54] = {
ASSET_mad_space_scene_04_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_04_model_mesh_sets[1] = {
#include "assets/stg44D/mad_space_scene_04_model_mesh_sets.inc"
    { mad_space_scene_04_model_mesh_sets_fields_0(mad_space_scene_04_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_04_model_positions[24] = {
ASSET_mad_space_scene_04_model_positions
};

NJS_VECTOR mad_space_scene_04_model_normals[24] = {
ASSET_mad_space_scene_04_model_normals
};

NJS_MODEL mad_space_scene_04_model = {
#include "assets/stg44D/mad_space_scene_04_model.inc"
    mad_space_scene_04_model_fields_0(mad_space_scene_04_model_positions, mad_space_scene_04_model_normals, (NJS_MESHSET*)&mad_space_scene_04_model_mesh_sets, mad_space_scene_05_materials)
};

NJS_OBJECT mad_space_scene_object_04 = {
#include "assets/stg44D/mad_space_scene_object_04.inc"
    mad_space_scene_object_04_fields_0(&mad_space_scene_04_model, NULL, NULL)
};

Sint16 mad_space_scene_05_model_polygons[90] = {
ASSET_mad_space_scene_05_model_polygons
};

CnkPositionStream16 mad_space_scene_06_vertices = {
ASSET_mad_space_scene_06_vertices
};

NJS_CNK_MODEL mad_space_scene_05_model = {
#include "assets/stg44D/mad_space_scene_05_model.inc"
    mad_space_scene_05_model_fields_0((Sint32*)&mad_space_scene_06_vertices, mad_space_scene_05_model_polygons)
};

NJS_CNK_OBJECT mad_space_scene_object_05 = {
#include "assets/stg44D/mad_space_scene_object_05.inc"
    mad_space_scene_object_05_fields_0(&mad_space_scene_05_model, NULL, NULL)
};

#include "samt/core.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/texture.h"

f32 mad_space_wrapped_route_speed_step =
ASSET_lbl_44_data_2FA94
;

f32 mad_space_wrapped_route_speed_multiplier =
ASSET_lbl_44_data_2FA98
;

extern NJS_TEXLIST mad_space_scene_texture_list_05;

NJS_TEXLIST * mad_space_scene_texture_list_table_03[2] = {
#include "assets/stg44D/mad_space_scene_texture_list_table_03.inc"
    mad_space_scene_texture_list_table_03_fields_0(&mad_space_scene_texture_list_05),
};
