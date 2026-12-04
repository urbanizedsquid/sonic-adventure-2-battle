#include "assets/stg50D/madspace_route_geometry.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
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
extern char mad_space_2p_clipped_environment_models_miu128_mad001_name[14];
extern char mad_space_2p_clipped_environment_models_miu128_mad002_name[14];
extern char mad_space_2p_madspace_route_geometry_miu128_mad004_name[14];
extern char mad_space_2p_madspace_route_geometry_miu128_mad005_name[14];
extern char mad_space_2p_madspace_route_geometry_miu128_meh002_name[14];
extern char mad_space_2p_madspace_route_geometry_miu128_meh004_name[14];
extern char mad_space_2p_madspace_route_geometry_miu256_mad002_name[14];
extern char mad_space_2p_madspace_route_geometry_miu64_cg020_name[12];
extern char mad_space_2p_madspace_route_geometry_miu64_mad007_name[13];
extern char mad_space_2p_madspace_route_geometry_miu64_meh007_name[13];
extern char mad_space_2p_madspace_route_geometry_miu32_meh002_name[13];
extern NJS_TEXNAME mad_space_2p_madspace_route_geometry_texture_names_01[11];
extern NJS_TEXLIST LeadTextures;
extern NJS_POINT3 mad_space_2p_madspace_route_geometry_01_vertex_arrays_positions[8];
extern Uint32 mad_space_2p_madspace_route_geometry_01_vertex_arrays_colors_01[8];
extern NJS_TEX mad_space_2p_madspace_route_geometry_01_vertex_arrays_uvs_02[8];
extern GJS_ARRAY mad_space_2p_madspace_route_geometry_01_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_madspace_route_geometry_01_opaque_mesh_sets_mesh_materials[10];
extern Uint8 mad_space_2p_madspace_route_geometry_01_opaque_mesh_sets_display_list[64];
extern GJS_MESHSET mad_space_2p_madspace_route_geometry_01_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_2p_madspace_route_geometry_model;
extern GJS_OBJECT mad_space_2p_madspace_route_geometry_object;
extern NJS_POINT3 mad_space_2p_madspace_route_geometry_02_vertex_arrays_positions[246];
extern Uint32 mad_space_2p_madspace_route_geometry_02_vertex_arrays_colors_01[246];
extern NJS_TEX mad_space_2p_madspace_route_geometry_02_vertex_arrays_uvs_02[382];
extern GJS_ARRAY mad_space_2p_madspace_route_geometry_02_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_01[1];
extern GJS_MATERIAL mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_02[1];
extern GJS_MATERIAL mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_03[1];
extern GJS_MATERIAL mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_04[1];
extern GJS_MATERIAL mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_05[1];
extern GJS_MATERIAL mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_06[2];
extern GJS_MATERIAL mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_07[1];
extern GJS_MATERIAL mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_08[1];
extern GJS_MATERIAL mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_09[1];
extern Uint8 mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list[224];
extern Uint8 mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_01[32];
extern Uint8 mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_02[64];
extern Uint8 mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_03[256];
extern Uint8 mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_04[448];
extern Uint8 mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_05[32];
extern Uint8 mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_06[512];
extern Uint8 mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_07[32];
extern Uint8 mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_08[224];
extern Uint8 mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_09[64];
extern GJS_MESHSET mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets[10];
extern GJS_MATERIAL mad_space_2p_madspace_route_geometry_02_transparent_mesh_sets_mesh_materials[10];
extern Uint8 mad_space_2p_madspace_route_geometry_02_transparent_mesh_sets_display_list[96];
extern GJS_MESHSET mad_space_2p_madspace_route_geometry_02_transparent_mesh_sets[1];
extern GJS_MODEL mad_space_2p_madspace_route_geometry_model_01;
extern GJS_OBJECT LeadModel;
extern char mad_space_2p_madspace_route_geometry_meteo128_11_name[12];
extern char mad_space_2p_madspace_route_geometry_miu256_meh001_name[14];
extern char mad_space_2p_madspace_route_geometry_miu64_mad002_name[13];
extern char mad_space_2p_madspace_route_geometry_miu64_mad008_name[13];
extern char mad_space_2p_madspace_route_geometry_space256_5_name[11];
extern NJS_TEXNAME mad_space_2p_madspace_route_geometry_texture_names_02[8];
extern NJS_TEXLIST TrailingTextures;
extern NJS_POINT3 mad_space_2p_madspace_route_geometry_03_vertex_arrays_positions[123];
extern Uint32 mad_space_2p_madspace_route_geometry_03_vertex_arrays_colors_01[123];
extern NJS_TEX mad_space_2p_madspace_route_geometry_03_vertex_arrays_uvs_02[174];
extern GJS_ARRAY mad_space_2p_madspace_route_geometry_03_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials_01[1];
extern GJS_MATERIAL mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials_02[1];
extern GJS_MATERIAL mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials_03[1];
extern GJS_MATERIAL mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials_04[1];
extern GJS_MATERIAL mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials_05[1];
extern GJS_MATERIAL mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials_06[1];
extern GJS_MATERIAL mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials_07[1];
extern Uint8 mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list[224];
extern Uint8 mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list_01[64];
extern Uint8 mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list_02[160];
extern Uint8 mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list_03[64];
extern Uint8 mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list_04[64];
extern Uint8 mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list_05[96];
extern Uint8 mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list_06[160];
extern Uint8 mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list_07[64];
extern GJS_MESHSET mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets[8];
extern GJS_MODEL mad_space_2p_madspace_route_geometry_model_02;
extern GJS_OBJECT TrailingModel;
extern NJS_MATERIAL mad_space_2p_madspace_route_geometry_04_materials[1];
extern Sint16 mad_space_2p_madspace_route_geometry_mesh_sets_01_polygon_indices[96];
extern NJS_MESHSET_GC24 mad_space_2p_madspace_route_geometry_mesh_sets_01[1];
extern NJS_POINT3 mad_space_2p_madspace_route_geometry_04_positions[30];
extern NJS_VECTOR mad_space_2p_madspace_route_geometry_04_normals[30];
extern NJS_MODEL mad_space_2p_madspace_route_geometry_model_03;
extern NJS_OBJECT LeadPlatformObject;
extern NJS_MATERIAL mad_space_2p_madspace_route_geometry_05_materials[1];
extern Sint16 mad_space_2p_madspace_route_geometry_mesh_sets_02_polygon_indices[22];
extern NJS_MESHSET_GC24 mad_space_2p_madspace_route_geometry_mesh_sets_02[1];
extern NJS_POINT3 mad_space_2p_madspace_route_geometry_05_positions[8];
extern NJS_VECTOR mad_space_2p_madspace_route_geometry_05_normals[8];
extern NJS_MODEL mad_space_2p_madspace_route_geometry_model_04;
extern NJS_OBJECT TrailingPlatformObject;
extern Sint16 mad_space_2p_madspace_route_geometry_polygons_01[114];
extern CnkPositionStream20 mad_space_2p_madspace_route_geometry_06_vertices;
extern NJS_CNK_MODEL mad_space_2p_madspace_route_geometry_model_05;
extern NJS_CNK_OBJECT LeadShadow;
extern Sint16 mad_space_2p_madspace_route_geometry_polygons_02[90];
extern CnkPositionStream16 mad_space_2p_madspace_route_geometry_07_vertices;
extern NJS_CNK_MODEL mad_space_2p_madspace_route_geometry_model_06;
extern NJS_CNK_OBJECT TrailingShadow;

/* string. */
char mad_space_2p_madspace_route_geometry_miu128_mad004_name[14] __attribute__((aligned(4))) = "miu128_mad004";

/* string. */
char mad_space_2p_madspace_route_geometry_miu128_mad005_name[14] __attribute__((aligned(4))) = "miu128_mad005";

/* string. */
char mad_space_2p_madspace_route_geometry_miu128_meh002_name[14] __attribute__((aligned(4))) = "miu128_meh002";

/* string. */
char mad_space_2p_madspace_route_geometry_miu128_meh004_name[14] __attribute__((aligned(4))) = "miu128_meh004";

/* string. */
char mad_space_2p_madspace_route_geometry_miu256_mad002_name[14] __attribute__((aligned(4))) = "miu256_mad002";

/* string. */
char mad_space_2p_madspace_route_geometry_miu64_cg020_name[12] __attribute__((aligned(4))) = "miu64_cg020";

/* string. */
char mad_space_2p_madspace_route_geometry_miu64_mad007_name[13] __attribute__((aligned(4))) = "miu64_mad007";

/* string. */
char mad_space_2p_madspace_route_geometry_miu64_meh007_name[13] __attribute__((aligned(4))) = "miu64_meh007";

/* string. */
char mad_space_2p_madspace_route_geometry_miu32_meh002_name[13] __attribute__((aligned(4))) = "miu32_meh002";

/* texture_names. */
NJS_TEXNAME mad_space_2p_madspace_route_geometry_texture_names_01[11] = {
#include "assets/stg50D/mad_space_2p_madspace_route_geometry_texture_names_01.inc"
    { mad_space_2p_madspace_route_geometry_texture_names_01_fields_0(mad_space_2p_clipped_environment_models_miu128_mad001_name) },
    { mad_space_2p_madspace_route_geometry_texture_names_01_fields_1(mad_space_2p_clipped_environment_models_miu128_mad002_name) },
    { mad_space_2p_madspace_route_geometry_texture_names_01_fields_2(mad_space_2p_madspace_route_geometry_miu128_mad004_name) },
    { mad_space_2p_madspace_route_geometry_texture_names_01_fields_3(mad_space_2p_madspace_route_geometry_miu128_mad005_name) },
    { mad_space_2p_madspace_route_geometry_texture_names_01_fields_4(mad_space_2p_madspace_route_geometry_miu128_meh002_name) },
    { mad_space_2p_madspace_route_geometry_texture_names_01_fields_5(mad_space_2p_madspace_route_geometry_miu128_meh004_name) },
    { mad_space_2p_madspace_route_geometry_texture_names_01_fields_6(mad_space_2p_madspace_route_geometry_miu256_mad002_name) },
    { mad_space_2p_madspace_route_geometry_texture_names_01_fields_7(mad_space_2p_madspace_route_geometry_miu64_cg020_name) },
    { mad_space_2p_madspace_route_geometry_texture_names_01_fields_8(mad_space_2p_madspace_route_geometry_miu64_mad007_name) },
    { mad_space_2p_madspace_route_geometry_texture_names_01_fields_9(mad_space_2p_madspace_route_geometry_miu64_meh007_name) },
    { mad_space_2p_madspace_route_geometry_texture_names_01_fields_10(mad_space_2p_madspace_route_geometry_miu32_meh002_name) },
};

/* texture_list. */
NJS_TEXLIST LeadTextures = {
#include "assets/stg50D/LeadTextures.inc"
    LeadTextures_fields_0(mad_space_2p_madspace_route_geometry_texture_names_01)
};

/* positions. */
NJS_POINT3 mad_space_2p_madspace_route_geometry_01_vertex_arrays_positions[8] = {
ASSET_mad_space_2p_madspace_route_geometry_01_vertex_arrays_positions
};

/* rgba. */
Uint32 mad_space_2p_madspace_route_geometry_01_vertex_arrays_colors_01[8] = {
ASSET_mad_space_2p_madspace_route_geometry_01_vertex_arrays_colors_01
};

/* uv. */
NJS_TEX mad_space_2p_madspace_route_geometry_01_vertex_arrays_uvs_02[8] = {
ASSET_mad_space_2p_madspace_route_geometry_01_vertex_arrays_uvs_02
};

/* attribute_array. */
GJS_ARRAY mad_space_2p_madspace_route_geometry_01_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_madspace_route_geometry_01_vertex_arrays.inc"
    { mad_space_2p_madspace_route_geometry_01_vertex_arrays_fields_0(mad_space_2p_madspace_route_geometry_01_vertex_arrays_positions) },
    { mad_space_2p_madspace_route_geometry_01_vertex_arrays_fields_1(mad_space_2p_madspace_route_geometry_01_vertex_arrays_colors_01) },
    { mad_space_2p_madspace_route_geometry_01_vertex_arrays_fields_2(mad_space_2p_madspace_route_geometry_01_vertex_arrays_uvs_02) },
    { mad_space_2p_madspace_route_geometry_01_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL mad_space_2p_madspace_route_geometry_01_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_madspace_route_geometry_01_opaque_mesh_sets_mesh_materials
};

/* gx_displaylist. */
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_2p_madspace_route_geometry_01_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_madspace_route_geometry_01_opaque_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET mad_space_2p_madspace_route_geometry_01_opaque_mesh_sets[1] = {
#include "assets/stg50D/mad_space_2p_madspace_route_geometry_01_opaque_mesh_sets.inc"
    { mad_space_2p_madspace_route_geometry_01_opaque_mesh_sets_fields_0(mad_space_2p_madspace_route_geometry_01_opaque_mesh_sets_mesh_materials, mad_space_2p_madspace_route_geometry_01_opaque_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL mad_space_2p_madspace_route_geometry_model = {
#include "assets/stg50D/mad_space_2p_madspace_route_geometry_model.inc"
    mad_space_2p_madspace_route_geometry_model_fields_0(mad_space_2p_madspace_route_geometry_01_vertex_arrays, NULL, mad_space_2p_madspace_route_geometry_01_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT mad_space_2p_madspace_route_geometry_object = {
#include "assets/stg50D/mad_space_2p_madspace_route_geometry_object.inc"
    mad_space_2p_madspace_route_geometry_object_fields_0(&mad_space_2p_madspace_route_geometry_model, NULL, NULL)
};

/* positions. */
NJS_POINT3 mad_space_2p_madspace_route_geometry_02_vertex_arrays_positions[246] = {
ASSET_mad_space_2p_madspace_route_geometry_02_vertex_arrays_positions
};

/* rgba. */
Uint32 mad_space_2p_madspace_route_geometry_02_vertex_arrays_colors_01[246] = {
ASSET_mad_space_2p_madspace_route_geometry_02_vertex_arrays_colors_01
};

/* uv. */
NJS_TEX mad_space_2p_madspace_route_geometry_02_vertex_arrays_uvs_02[382] = {
ASSET_mad_space_2p_madspace_route_geometry_02_vertex_arrays_uvs_02
};

/* attribute_array. */
GJS_ARRAY mad_space_2p_madspace_route_geometry_02_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_madspace_route_geometry_02_vertex_arrays.inc"
    { mad_space_2p_madspace_route_geometry_02_vertex_arrays_fields_0(mad_space_2p_madspace_route_geometry_02_vertex_arrays_positions) },
    { mad_space_2p_madspace_route_geometry_02_vertex_arrays_fields_1(mad_space_2p_madspace_route_geometry_02_vertex_arrays_colors_01) },
    { mad_space_2p_madspace_route_geometry_02_vertex_arrays_fields_2(mad_space_2p_madspace_route_geometry_02_vertex_arrays_uvs_02) },
    { mad_space_2p_madspace_route_geometry_02_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials
};

/* materials. */
GJS_MATERIAL mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_01
};

/* materials. */
GJS_MATERIAL mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_02
};

/* materials. */
GJS_MATERIAL mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_03[1] = {
ASSET_mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_03
};

/* materials. */
GJS_MATERIAL mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_04[1] = {
ASSET_mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_04
};

/* materials. */
GJS_MATERIAL mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_05[1] = {
ASSET_mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_05
};

/* materials. */
GJS_MATERIAL mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_06[2] = {
ASSET_mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_06
};

/* materials. */
GJS_MATERIAL mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_07[1] = {
ASSET_mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_07
};

/* materials. */
GJS_MATERIAL mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_08[1] = {
ASSET_mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_08
};

/* materials. */
GJS_MATERIAL mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_09[1] = {
ASSET_mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_09
};

/* gx_displaylist. */
Uint8 mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list
};

/* gx_displaylist. */
Uint8 mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_01
};

/* gx_displaylist. */
Uint8 mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_02
};

/* gx_displaylist. */
Uint8 mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_03[256] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_03
};

/* gx_displaylist. */
Uint8 mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_04[448] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_04
};

/* gx_displaylist. */
Uint8 mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_05[32] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_05
};

/* gx_displaylist. */
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
Uint8 mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_06[512] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_06
};

/* gx_displaylist. */
Uint8 mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_07[32] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_07
};

/* gx_displaylist. */
Uint8 mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_08[224] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_08
};

/* gx_displaylist. */
Uint8 mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_09[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_09
};

/* meshsets. */
GJS_MESHSET mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets[10] = {
#include "assets/stg50D/mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets.inc"
    { mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_fields_0(mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials, mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list) },
    { mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_fields_1(mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_01, mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_01) },
    { mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_fields_2(mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_02, mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_02) },
    { mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_fields_3(mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_03, mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_03) },
    { mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_fields_4(mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_04, mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_04) },
    { mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_fields_5(mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_05, mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_05) },
    { mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_fields_6(mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_06, mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_06) },
    { mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_fields_7(mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_07, mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_07) },
    { mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_fields_8(mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_08, mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_08) },
    { mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_fields_9(mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_mesh_materials_09, mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets_display_list_09) },
};

/* materials. */
GJS_MATERIAL mad_space_2p_madspace_route_geometry_02_transparent_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_madspace_route_geometry_02_transparent_mesh_sets_mesh_materials
};

/* gx_displaylist. */
Uint8 mad_space_2p_madspace_route_geometry_02_transparent_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_madspace_route_geometry_02_transparent_mesh_sets_display_list
};

/* meshsets. */
GJS_MESHSET mad_space_2p_madspace_route_geometry_02_transparent_mesh_sets[1] = {
#include "assets/stg50D/mad/space_2p_madspace_route_geometry_02_transparent_mesh_sets.inc"
    { space_2p_madspace_route_geometry_02_transparent_mesh_sets_fields_0(mad_space_2p_madspace_route_geometry_02_transparent_mesh_sets_mesh_materials, mad_space_2p_madspace_route_geometry_02_transparent_mesh_sets_display_list) },
};

/* model. */
GJS_MODEL mad_space_2p_madspace_route_geometry_model_01 = {
#include "assets/stg50D/mad_space_2p_madspace_route_geometry_model_01.inc"
    mad_space_2p_madspace_route_geometry_model_01_fields_0(mad_space_2p_madspace_route_geometry_02_vertex_arrays, NULL, mad_space_2p_madspace_route_geometry_02_opaque_mesh_sets, mad_space_2p_madspace_route_geometry_02_transparent_mesh_sets)
};

/* object. */
GJS_OBJECT LeadModel = {
#include "assets/stg50D/LeadModel.inc"
    LeadModel_fields_0(&mad_space_2p_madspace_route_geometry_model_01, &mad_space_2p_madspace_route_geometry_object, NULL)
};

/* string. */
char mad_space_2p_madspace_route_geometry_meteo128_11_name[12] __attribute__((aligned(4))) = "meteo128_11";

/* string. */
char mad_space_2p_madspace_route_geometry_miu256_meh001_name[14] __attribute__((aligned(4))) = "miu256_meh001";

/* string. */
char mad_space_2p_madspace_route_geometry_miu64_mad002_name[13] __attribute__((aligned(4))) = "miu64_mad002";

/* string. */
char mad_space_2p_madspace_route_geometry_miu64_mad008_name[13] __attribute__((aligned(4))) = "miu64_mad008";

/* string. */
char mad_space_2p_madspace_route_geometry_space256_5_name[11] __attribute__((aligned(4))) = "space256_5";

/* texture_names. */
NJS_TEXNAME mad_space_2p_madspace_route_geometry_texture_names_02[8] = {
#include "assets/stg50D/mad_space_2p_madspace_route_geometry_texture_names_02.inc"
    { mad_space_2p_madspace_route_geometry_texture_names_02_fields_0(mad_space_2p_madspace_route_geometry_meteo128_11_name) },
    { mad_space_2p_madspace_route_geometry_texture_names_02_fields_1(mad_space_2p_madspace_route_geometry_miu128_mad004_name) },
    { mad_space_2p_madspace_route_geometry_texture_names_02_fields_2(mad_space_2p_madspace_route_geometry_miu128_meh004_name) },
    { mad_space_2p_madspace_route_geometry_texture_names_02_fields_3(mad_space_2p_madspace_route_geometry_miu256_meh001_name) },
    { mad_space_2p_madspace_route_geometry_texture_names_02_fields_4(mad_space_2p_madspace_route_geometry_miu64_mad002_name) },
    { mad_space_2p_madspace_route_geometry_texture_names_02_fields_5(mad_space_2p_madspace_route_geometry_miu64_mad007_name) },
    { mad_space_2p_madspace_route_geometry_texture_names_02_fields_6(mad_space_2p_madspace_route_geometry_miu64_mad008_name) },
    { mad_space_2p_madspace_route_geometry_texture_names_02_fields_7(mad_space_2p_madspace_route_geometry_space256_5_name) },
};

/* texture_list. */
NJS_TEXLIST TrailingTextures = {
#include "assets/stg50D/TrailingTextures.inc"
    TrailingTextures_fields_0(mad_space_2p_madspace_route_geometry_texture_names_02)
};

/* positions. */
NJS_POINT3 mad_space_2p_madspace_route_geometry_03_vertex_arrays_positions[123] = {
ASSET_mad_space_2p_madspace_route_geometry_03_vertex_arrays_positions
};

/* rgba. */
Uint32 mad_space_2p_madspace_route_geometry_03_vertex_arrays_colors_01[123] = {
ASSET_mad_space_2p_madspace_route_geometry_03_vertex_arrays_colors_01
};

/* uv. */
NJS_TEX mad_space_2p_madspace_route_geometry_03_vertex_arrays_uvs_02[174] = {
ASSET_mad_space_2p_madspace_route_geometry_03_vertex_arrays_uvs_02
};

/* attribute_array. */
GJS_ARRAY mad_space_2p_madspace_route_geometry_03_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_madspace_route_geometry_03_vertex_arrays.inc"
    { mad_space_2p_madspace_route_geometry_03_vertex_arrays_fields_0(mad_space_2p_madspace_route_geometry_03_vertex_arrays_positions) },
    { mad_space_2p_madspace_route_geometry_03_vertex_arrays_fields_1(mad_space_2p_madspace_route_geometry_03_vertex_arrays_colors_01) },
    { mad_space_2p_madspace_route_geometry_03_vertex_arrays_fields_2(mad_space_2p_madspace_route_geometry_03_vertex_arrays_uvs_02) },
    { mad_space_2p_madspace_route_geometry_03_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials
};

/* materials. */
GJS_MATERIAL mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials_01
};

/* materials. */
GJS_MATERIAL mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials_02
};

/* materials. */
GJS_MATERIAL mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials_03[1] = {
ASSET_mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials_03
};

/* materials. */
GJS_MATERIAL mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials_04[1] = {
ASSET_mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials_04
};

/* materials. */
GJS_MATERIAL mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials_05[1] = {
ASSET_mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials_05
};

/* materials. */
GJS_MATERIAL mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials_06[1] = {
ASSET_mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials_06
};

/* materials. */
GJS_MATERIAL mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials_07[1] = {
ASSET_mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials_07
};

/* gx_displaylist. */
Uint8 mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list
};

/* gx_displaylist. */
Uint8 mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list_01
};

/* gx_displaylist. */
Uint8 mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list_02
};

/* gx_displaylist. */
Uint8 mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list_03
};

/* gx_displaylist. */
Uint8 mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list_04
};

/* gx_displaylist. */
Uint8 mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list_05[96] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list_05
};

/* gx_displaylist. */
Uint8 mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list_06[160] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list_06
};

/* gx_displaylist. */
Uint8 mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list_07[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list_07
};

/* meshsets. */
GJS_MESHSET mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets[8] = {
#include "assets/stg50D/mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets.inc"
    { mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_fields_0(mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials, mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list) },
    { mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_fields_1(mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials_01, mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list_01) },
    { mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_fields_2(mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials_02, mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list_02) },
    { mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_fields_3(mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials_03, mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list_03) },
    { mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_fields_4(mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials_04, mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list_04) },
    { mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_fields_5(mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials_05, mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list_05) },
    { mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_fields_6(mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials_06, mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list_06) },
    { mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_fields_7(mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_mesh_materials_07, mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets_display_list_07) },
};

/* model. */
GJS_MODEL mad_space_2p_madspace_route_geometry_model_02 = {
#include "assets/stg50D/mad_space_2p_madspace_route_geometry_model_02.inc"
    mad_space_2p_madspace_route_geometry_model_02_fields_0(mad_space_2p_madspace_route_geometry_03_vertex_arrays, NULL, mad_space_2p_madspace_route_geometry_03_opaque_mesh_sets, NULL)
};

/* object. */
GJS_OBJECT TrailingModel = {
#include "assets/stg50D/TrailingModel.inc"
    TrailingModel_fields_0(&mad_space_2p_madspace_route_geometry_model_02, NULL, NULL)
};

/* basic_material. */
NJS_MATERIAL mad_space_2p_madspace_route_geometry_04_materials[1] = {
ASSET_mad_space_2p_madspace_route_geometry_04_materials
};

/* basic_indices. */
Sint16 mad_space_2p_madspace_route_geometry_mesh_sets_01_polygon_indices[96] = {
ASSET_mad_space_2p_madspace_route_geometry_mesh_sets_01_polygon_indices
};

/* basic_meshset. */
NJS_MESHSET_GC24 mad_space_2p_madspace_route_geometry_mesh_sets_01[1] = {
#include "assets/stg50D/mad_space_2p_madspace_route_geometry_mesh_sets_01.inc"
    { mad_space_2p_madspace_route_geometry_mesh_sets_01_fields_0(mad_space_2p_madspace_route_geometry_mesh_sets_01_polygon_indices, NULL, NULL, NULL, NULL) },
};

/* positions. */
NJS_POINT3 mad_space_2p_madspace_route_geometry_04_positions[30] = {
ASSET_mad_space_2p_madspace_route_geometry_04_positions
};

/* normals. */
NJS_VECTOR mad_space_2p_madspace_route_geometry_04_normals[30] = {
ASSET_mad_space_2p_madspace_route_geometry_04_normals
};

/* model. */
NJS_MODEL mad_space_2p_madspace_route_geometry_model_03 = {
#include "assets/stg50D/mad_space_2p_madspace_route_geometry_model_03.inc"
    mad_space_2p_madspace_route_geometry_model_03_fields_0(mad_space_2p_madspace_route_geometry_04_positions, mad_space_2p_madspace_route_geometry_04_normals, (NJS_MESHSET*)&mad_space_2p_madspace_route_geometry_mesh_sets_01, mad_space_2p_madspace_route_geometry_04_materials)
};

/* object. */
NJS_OBJECT LeadPlatformObject = {
#include "assets/stg50D/LeadPlatformObject.inc"
    LeadPlatformObject_fields_0(&mad_space_2p_madspace_route_geometry_model_03, NULL, NULL)
};

/* basic_material. */
NJS_MATERIAL mad_space_2p_madspace_route_geometry_05_materials[1] = {
ASSET_mad_space_2p_madspace_route_geometry_05_materials
};

/* basic_indices. */
Sint16 mad_space_2p_madspace_route_geometry_mesh_sets_02_polygon_indices[22] = {
ASSET_mad_space_2p_madspace_route_geometry_mesh_sets_02_polygon_indices
};

/* basic_meshset. */
NJS_MESHSET_GC24 mad_space_2p_madspace_route_geometry_mesh_sets_02[1] = {
#include "assets/stg50D/mad_space_2p_madspace_route_geometry_mesh_sets_02.inc"
    { mad_space_2p_madspace_route_geometry_mesh_sets_02_fields_0(mad_space_2p_madspace_route_geometry_mesh_sets_02_polygon_indices, NULL, NULL, NULL, NULL) },
};

/* positions. */
NJS_POINT3 mad_space_2p_madspace_route_geometry_05_positions[8] = {
ASSET_mad_space_2p_madspace_route_geometry_05_positions
};

/* normals. */
NJS_VECTOR mad_space_2p_madspace_route_geometry_05_normals[8] = {
ASSET_mad_space_2p_madspace_route_geometry_05_normals
};

/* model. */
NJS_MODEL mad_space_2p_madspace_route_geometry_model_04 = {
#include "assets/stg50D/mad_space_2p_madspace_route_geometry_model_04.inc"
    mad_space_2p_madspace_route_geometry_model_04_fields_0(mad_space_2p_madspace_route_geometry_05_positions, mad_space_2p_madspace_route_geometry_05_normals, (NJS_MESHSET*)&mad_space_2p_madspace_route_geometry_mesh_sets_02, mad_space_2p_madspace_route_geometry_05_materials)
};

/* object. */
NJS_OBJECT TrailingPlatformObject = {
#include "assets/stg50D/TrailingPlatformObject.inc"
    TrailingPlatformObject_fields_0(&mad_space_2p_madspace_route_geometry_model_04, NULL, NULL)
};

/* chunk_polygons. */
Sint16 mad_space_2p_madspace_route_geometry_polygons_01[114] = {
ASSET_mad_space_2p_madspace_route_geometry_polygons_01
};

/* chunk_vertices. */
CnkPositionStream20 mad_space_2p_madspace_route_geometry_06_vertices = {
ASSET_mad_space_2p_madspace_route_geometry_06_vertices
};

/* model. */
NJS_CNK_MODEL mad_space_2p_madspace_route_geometry_model_05 = {
#include "assets/stg50D/mad_space_2p_madspace_route_geometry_model_05.inc"
    mad_space_2p_madspace_route_geometry_model_05_fields_0((Sint32*)&mad_space_2p_madspace_route_geometry_06_vertices, mad_space_2p_madspace_route_geometry_polygons_01)
};

/* object. */
NJS_CNK_OBJECT LeadShadow = {
#include "assets/stg50D/LeadShadow.inc"
    LeadShadow_fields_0(&mad_space_2p_madspace_route_geometry_model_05, NULL, NULL)
};

/* chunk_polygons. */
Sint16 mad_space_2p_madspace_route_geometry_polygons_02[90] = {
ASSET_mad_space_2p_madspace_route_geometry_polygons_02
};

/* chunk_vertices. */
CnkPositionStream16 mad_space_2p_madspace_route_geometry_07_vertices = {
ASSET_mad_space_2p_madspace_route_geometry_07_vertices
};

/* model. */
NJS_CNK_MODEL mad_space_2p_madspace_route_geometry_model_06 = {
#include "assets/stg50D/mad_space_2p_madspace_route_geometry_model_06.inc"
    mad_space_2p_madspace_route_geometry_model_06_fields_0((Sint32*)&mad_space_2p_madspace_route_geometry_07_vertices, mad_space_2p_madspace_route_geometry_polygons_02)
};

/* object. */
NJS_CNK_OBJECT TrailingShadow = {
#include "assets/stg50D/TrailingShadow.inc"
    TrailingShadow_fields_0(&mad_space_2p_madspace_route_geometry_model_06, NULL, NULL)
};

Float mad_space_2p_madspace_route_geometry_float_value =
ASSET_mad_space_2p_madspace_route_geometry_float_value
;

char mad_space_2p_madspace_route_geometry_miu64_mad009_name[13] __attribute__((aligned(4))) = "miu64_mad009";
NJS_TEXNAME mad_space_2p_madspace_route_geometry_texture_names_03[1] = {
#include "assets/stg50D/mad_space_2p_madspace_route_geometry_texture_names_03.inc"
    { mad_space_2p_madspace_route_geometry_texture_names_03_fields_0(mad_space_2p_madspace_route_geometry_miu64_mad009_name) },
};
NJS_TEXLIST LightTexture = {
#include "assets/stg50D/LightTexture.inc"
    LightTexture_fields_0(mad_space_2p_madspace_route_geometry_texture_names_03)
};

NJS_TEXLIST *mad_space_2p_madspace_route_geometry_texture_list_table[4] = {
#include "assets/stg50D/mad_space_2p_madspace_route_geometry_texture_list_table.inc"
    mad_space_2p_madspace_route_geometry_texture_list_table_fields_0(&LeadTextures, &TrailingTextures, &LightTexture),
};
NJS_POINT3 LightPositions[2] = {
ASSET_LightPositions
};

#include "assets/stg50D/madspace_route_geometry_materials.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"
#include "samt/ninja/gjmodel.h"

/* GameCube mesh sets omit the later SDK extension pointer. */

size_assert(NJS_MESHSET_GC24, 24);

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
extern char mad_space_2p_mecha_miu128_meh002_name[14];
extern char mad_space_2p_mecha_miu128_meh003_name[14];
extern char mad_space_2p_mecha_miu128_meh004_name[14];
extern char mad_space_2p_mecha_miu256_meh001_name[14];
extern char mad_space_2p_mecha_miu32_meh002_name[13];
extern char mad_space_2p_mecha_miu64_cg020_name[12];
extern char mad_space_2p_mecha_miu64_meh002_name[13];
extern char mad_space_2p_mecha_miu64_meh003_name[13];
extern char mad_space_2p_mecha_miu64_meh004_name[13];
extern NJS_TEXNAME mad_space_2p_mecha_scenery_models_texture_names[9];
extern NJS_TEXLIST mad_space_2p_mecha_scenery_models_texture_list;
extern NJS_POINT3 mad_space_2p_mecha_scenery_models_01_vertex_arrays_positions[40];
extern Uint32 mad_space_2p_mecha_scenery_models_01_vertex_arrays_colors_01[40];
extern NJS_TEX mad_space_2p_mecha_scenery_models_01_vertex_arrays_uvs_02[40];
extern GJS_ARRAY mad_space_2p_mecha_scenery_models_01_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_mecha_scenery_models_01_opaque_mesh_sets_mesh_materials[10];
extern Uint8 mad_space_2p_mecha_scenery_models_01_opaque_mesh_sets_display_list[192];
extern GJS_MESHSET mad_space_2p_mecha_scenery_models_01_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_2p_mecha_scenery_models_01_model;
extern GJS_OBJECT mad_space_2p_mecha_scenery_models_object_01;
extern NJS_POINT3 mad_space_2p_mecha_scenery_models_02_vertex_arrays_positions[231];
extern Uint32 mad_space_2p_mecha_scenery_models_02_vertex_arrays_colors_01[231];
extern NJS_TEX mad_space_2p_mecha_scenery_models_02_vertex_arrays_uvs_02[312];
extern GJS_ARRAY mad_space_2p_mecha_scenery_models_02_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_01[1];
extern GJS_MATERIAL mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_02[1];
extern GJS_MATERIAL mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_03[1];
extern GJS_MATERIAL mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_04[1];
extern GJS_MATERIAL mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_05[1];
extern GJS_MATERIAL mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_06[2];
extern GJS_MATERIAL mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_07[1];
extern GJS_MATERIAL mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_08[1];
extern GJS_MATERIAL mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_09[1];
extern Uint8 mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list[32];
extern Uint8 mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_01[352];
extern Uint8 mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_02[64];
extern Uint8 mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_03[192];
extern Uint8 mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_04[320];
extern Uint8 mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_05[128];
extern Uint8 mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_06[128];
extern Uint8 mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_07[224];
extern Uint8 mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_08[128];
extern Uint8 mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_09[32];
extern GJS_MESHSET mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets[10];
extern GJS_MODEL mad_space_2p_mecha_scenery_models_02_model;
extern GJS_OBJECT mad_space_2p_mecha_scenery_models_object_02;
extern NJS_MATERIAL mad_space_2p_mecha_scenery_models_03_materials[1];
extern Sint16 mad_space_2p_mecha_scenery_models_03_model_mesh_sets_polygon_indices[130];
extern NJS_MESHSET_GC24 mad_space_2p_mecha_scenery_models_03_model_mesh_sets[1];
extern NJS_POINT3 mad_space_2p_mecha_scenery_models_03_positions[52];
extern NJS_VECTOR mad_space_2p_mecha_scenery_models_03_normals[52];
extern NJS_MODEL mad_space_2p_mecha_scenery_models_03_model;
extern NJS_OBJECT mad_space_2p_mecha_scenery_models_object_03;

char mad_space_2p_mecha_miu128_meh002_name[14] __attribute__((aligned(4))) = "miu128_meh002";

char mad_space_2p_mecha_miu128_meh003_name[14] __attribute__((aligned(4))) = "miu128_meh003";

char mad_space_2p_mecha_miu128_meh004_name[14] __attribute__((aligned(4))) = "miu128_meh004";

char mad_space_2p_mecha_miu256_meh001_name[14] __attribute__((aligned(4))) = "miu256_meh001";

char mad_space_2p_mecha_miu32_meh002_name[13] __attribute__((aligned(4))) = "miu32_meh002";

char mad_space_2p_mecha_miu64_cg020_name[12] __attribute__((aligned(4))) = "miu64_cg020";

char mad_space_2p_mecha_miu64_meh002_name[13] __attribute__((aligned(4))) = "miu64_meh002";

char mad_space_2p_mecha_miu64_meh003_name[13] __attribute__((aligned(4))) = "miu64_meh003";

char mad_space_2p_mecha_miu64_meh004_name[13] __attribute__((aligned(4))) = "miu64_meh004";

NJS_TEXNAME mad_space_2p_mecha_scenery_models_texture_names[9] = {
#include "assets/stg50D/mad_space_2p_mecha_scenery_models_texture_names.inc"
    { mad_space_2p_mecha_scenery_models_texture_names_fields_0(mad_space_2p_mecha_miu128_meh002_name) },
    { mad_space_2p_mecha_scenery_models_texture_names_fields_1(mad_space_2p_mecha_miu128_meh003_name) },
    { mad_space_2p_mecha_scenery_models_texture_names_fields_2(mad_space_2p_mecha_miu128_meh004_name) },
    { mad_space_2p_mecha_scenery_models_texture_names_fields_3(mad_space_2p_mecha_miu256_meh001_name) },
    { mad_space_2p_mecha_scenery_models_texture_names_fields_4(mad_space_2p_mecha_miu32_meh002_name) },
    { mad_space_2p_mecha_scenery_models_texture_names_fields_5(mad_space_2p_mecha_miu64_cg020_name) },
    { mad_space_2p_mecha_scenery_models_texture_names_fields_6(mad_space_2p_mecha_miu64_meh002_name) },
    { mad_space_2p_mecha_scenery_models_texture_names_fields_7(mad_space_2p_mecha_miu64_meh003_name) },
    { mad_space_2p_mecha_scenery_models_texture_names_fields_8(mad_space_2p_mecha_miu64_meh004_name) },
};

NJS_TEXLIST mad_space_2p_mecha_scenery_models_texture_list = {
#include "assets/stg50D/mad_space_2p_mecha_scenery_models_texture_list.inc"
    mad_space_2p_mecha_scenery_models_texture_list_fields_0(mad_space_2p_mecha_scenery_models_texture_names)
};

NJS_POINT3 mad_space_2p_mecha_scenery_models_01_vertex_arrays_positions[40] = {
ASSET_mad_space_2p_mecha_scenery_models_01_vertex_arrays_positions
};

Uint32 mad_space_2p_mecha_scenery_models_01_vertex_arrays_colors_01[40] = {
ASSET_mad_space_2p_mecha_scenery_models_01_vertex_arrays_colors_01
};

NJS_TEX mad_space_2p_mecha_scenery_models_01_vertex_arrays_uvs_02[40] = {
ASSET_mad_space_2p_mecha_scenery_models_01_vertex_arrays_uvs_02
};

GJS_ARRAY mad_space_2p_mecha_scenery_models_01_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_mecha_scenery_models_01_vertex_arrays.inc"
    { mad_space_2p_mecha_scenery_models_01_vertex_arrays_fields_0(mad_space_2p_mecha_scenery_models_01_vertex_arrays_positions) },
    { mad_space_2p_mecha_scenery_models_01_vertex_arrays_fields_1(mad_space_2p_mecha_scenery_models_01_vertex_arrays_colors_01) },
    { mad_space_2p_mecha_scenery_models_01_vertex_arrays_fields_2(mad_space_2p_mecha_scenery_models_01_vertex_arrays_uvs_02) },
    { mad_space_2p_mecha_scenery_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_mecha_scenery_models_01_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_mecha_scenery_models_01_opaque_mesh_sets_mesh_materials
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_2p_mecha_scenery_models_01_opaque_mesh_sets_display_list[192] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_mecha_scenery_models_01_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_2p_mecha_scenery_models_01_opaque_mesh_sets[1] = {
#include "assets/stg50D/mad_space_2p_mecha_scenery_models_01_opaque_mesh_sets.inc"
    { mad_space_2p_mecha_scenery_models_01_opaque_mesh_sets_fields_0(mad_space_2p_mecha_scenery_models_01_opaque_mesh_sets_mesh_materials, mad_space_2p_mecha_scenery_models_01_opaque_mesh_sets_display_list) },
};

GJS_MODEL mad_space_2p_mecha_scenery_models_01_model = {
#include "assets/stg50D/mad_space_2p_mecha_scenery_models_01_model.inc"
    mad_space_2p_mecha_scenery_models_01_model_fields_0(mad_space_2p_mecha_scenery_models_01_vertex_arrays, NULL, mad_space_2p_mecha_scenery_models_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_2p_mecha_scenery_models_object_01 = {
#include "assets/stg50D/mad_space_2p_mecha_scenery_models_object_01.inc"
    mad_space_2p_mecha_scenery_models_object_01_fields_0(&mad_space_2p_mecha_scenery_models_01_model, NULL, NULL)
};

NJS_POINT3 mad_space_2p_mecha_scenery_models_02_vertex_arrays_positions[231] = {
ASSET_mad_space_2p_mecha_scenery_models_02_vertex_arrays_positions
};

Uint32 mad_space_2p_mecha_scenery_models_02_vertex_arrays_colors_01[231] = {
ASSET_mad_space_2p_mecha_scenery_models_02_vertex_arrays_colors_01
};

NJS_TEX mad_space_2p_mecha_scenery_models_02_vertex_arrays_uvs_02[312] = {
ASSET_mad_space_2p_mecha_scenery_models_02_vertex_arrays_uvs_02
};

GJS_ARRAY mad_space_2p_mecha_scenery_models_02_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_mecha_scenery_models_02_vertex_arrays.inc"
    { mad_space_2p_mecha_scenery_models_02_vertex_arrays_fields_0(mad_space_2p_mecha_scenery_models_02_vertex_arrays_positions) },
    { mad_space_2p_mecha_scenery_models_02_vertex_arrays_fields_1(mad_space_2p_mecha_scenery_models_02_vertex_arrays_colors_01) },
    { mad_space_2p_mecha_scenery_models_02_vertex_arrays_fields_2(mad_space_2p_mecha_scenery_models_02_vertex_arrays_uvs_02) },
    { mad_space_2p_mecha_scenery_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_02
};

GJS_MATERIAL mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_03[1] = {
ASSET_mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_03
};

GJS_MATERIAL mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_04[1] = {
ASSET_mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_04
};

GJS_MATERIAL mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_05[1] = {
ASSET_mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_05
};

GJS_MATERIAL mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_06[2] = {
ASSET_mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_06
};

GJS_MATERIAL mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_07[1] = {
ASSET_mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_07
};

GJS_MATERIAL mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_08[1] = {
ASSET_mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_08
};

GJS_MATERIAL mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_09[1] = {
ASSET_mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_09
};

Uint8 mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list
};

Uint8 mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_01[352] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_01
};

Uint8 mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_02
};

Uint8 mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_03[192] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_03
};

Uint8 mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_04[320] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_04
};

Uint8 mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_05[128] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_05
};

#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
Uint8 mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_06[128] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_06
};

Uint8 mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_07[224] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_07
};

Uint8 mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_08[128] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_08
};

Uint8 mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_09[32] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_09
};

GJS_MESHSET mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets[10] = {
#include "assets/stg50D/mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets.inc"
    { mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_fields_0(mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials, mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list) },
    { mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_fields_1(mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_01, mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_01) },
    { mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_fields_2(mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_02, mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_02) },
    { mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_fields_3(mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_03, mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_03) },
    { mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_fields_4(mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_04, mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_04) },
    { mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_fields_5(mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_05, mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_05) },
    { mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_fields_6(mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_06, mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_06) },
    { mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_fields_7(mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_07, mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_07) },
    { mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_fields_8(mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_08, mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_08) },
    { mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_fields_9(mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_mesh_materials_09, mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets_display_list_09) },
};

GJS_MODEL mad_space_2p_mecha_scenery_models_02_model = {
#include "assets/stg50D/mad_space_2p_mecha_scenery_models_02_model.inc"
    mad_space_2p_mecha_scenery_models_02_model_fields_0(mad_space_2p_mecha_scenery_models_02_vertex_arrays, NULL, mad_space_2p_mecha_scenery_models_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_2p_mecha_scenery_models_object_02 = {
#include "assets/stg50D/mad_space_2p_mecha_scenery_models_object_02.inc"
    mad_space_2p_mecha_scenery_models_object_02_fields_0(&mad_space_2p_mecha_scenery_models_02_model, &mad_space_2p_mecha_scenery_models_object_01, NULL)
};

NJS_MATERIAL mad_space_2p_mecha_scenery_models_03_materials[1] = {
ASSET_mad_space_2p_mecha_scenery_models_03_materials
};

Sint16 mad_space_2p_mecha_scenery_models_03_model_mesh_sets_polygon_indices[130] = {
ASSET_mad_space_2p_mecha_scenery_models_03_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mad_space_2p_mecha_scenery_models_03_model_mesh_sets[1] = {
#include "assets/stg50D/mad_space_2p_mecha_scenery_models_03_model_mesh_sets.inc"
    { mad_space_2p_mecha_scenery_models_03_model_mesh_sets_fields_0(mad_space_2p_mecha_scenery_models_03_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_2p_mecha_scenery_models_03_positions[52] = {
ASSET_mad_space_2p_mecha_scenery_models_03_positions
};

NJS_VECTOR mad_space_2p_mecha_scenery_models_03_normals[52] = {
ASSET_mad_space_2p_mecha_scenery_models_03_normals
};

NJS_MODEL mad_space_2p_mecha_scenery_models_03_model = {
#include "assets/stg50D/mad_space_2p_mecha_scenery_models_03_model.inc"
    mad_space_2p_mecha_scenery_models_03_model_fields_0(mad_space_2p_mecha_scenery_models_03_positions, mad_space_2p_mecha_scenery_models_03_normals, (NJS_MESHSET*)&mad_space_2p_mecha_scenery_models_03_model_mesh_sets, mad_space_2p_mecha_scenery_models_03_materials)
};

NJS_OBJECT mad_space_2p_mecha_scenery_models_object_03 = {
#include "assets/stg50D/mad_space_2p_mecha_scenery_models_object_03.inc"
    mad_space_2p_mecha_scenery_models_object_03_fields_0(&mad_space_2p_mecha_scenery_models_03_model, NULL, NULL)
};

NJS_TEXLIST *mad_space_2p_mecha_scenery_models_texture_list_table[] = {
#include "assets/stg50D/mad_space_2p_mecha_scenery_models_texture_list_table.inc"
    mad_space_2p_mecha_scenery_models_texture_list_table_fields_0(&mad_space_2p_mecha_scenery_models_texture_list),
};
u32 mad_space_2p_object_aircont_disp_blend_start_color =
ASSET_lbl_50_data_16534
;
u32 mad_space_2p_object_aircont_disp_blend_end_color =
ASSET_lbl_50_data_16538
;
