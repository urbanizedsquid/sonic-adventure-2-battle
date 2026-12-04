#ifndef OSCILLATING_PLATFORM_SURFACE_BOUND_RUNTIME
/** Sand Ocean 2P moving platforms that oscillate sideways and vertically and pass their movement to both riders. */
#define OscillatingPlatformProject GolemPolarPosition
#define OscillatingPlatformModels sand_ocean_2p_oscillating_platform_object_table
#define OscillatingPlatformSurfaces stg45_oscillating_platform_display_pointer_table
#define OscillatingPlatformTextures sand_ocean_2p_oscillating_platform_texture_list_table
#define OscillatingPlatformSupport sand_ocean_2p_kd_so_mixed_scene_models_model_07
#define OscillatingPlatformDrawSurface DrawScaledPlatform
#define OscillatingPlatformDrawSupport VectorScaledDraw
#define OscillatingPlatformUnitScale SandOcean2pOscillatingPlatformUnitScale
#define OscillatingPlatformDrawRadius SandOcean2pOscillatingPlatformDrawRadius
#define OscillatingPlatformShadowRadius SandOcean2pOscillatingPlatformShadowRadius
#define OscillatingPlatformSupportOrigin SandOcean2pOscillatingPlatformSupportOrigin
#else
#include "assets/stg45D/oscillating_platform_surface.inc"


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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
extern char sand_ocean_2p_kd_so_mixed_kd_so_hasira3_name[14];
extern char sand_ocean_2p_kd_so_mixed_kd_so_hasira5_name[14];
extern char sand_ocean_2p_kd_so_mixed_kd_so_kabe2_name[12];
extern NJS_TEXNAME sand_ocean_2p_kd_so_mixed_scene_models_01_texture_names[3];
extern NJS_TEXLIST sand_ocean_2p_kd_so_mixed_scene_models_texture_list_01;
extern NJS_POINT3 sand_ocean_2p_kd_so_mixed_scene_models_positions_01[24];
extern Uint32 sand_ocean_2p_kd_so_mixed_scene_models_01_vertex_arrays_colors_01[24];
extern NJS_TEX sand_ocean_2p_kd_so_mixed_scene_models_uvs_01[36];
extern GJS_ARRAY sand_ocean_2p_kd_so_mixed_scene_models_01_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_01[10];
extern GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_02[2];
extern GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_03[1];
extern Uint8 sand_ocean_2p_kd_so_mixed_scene_models_01_opaque_mesh_sets_display_list[32];
extern Uint8 sand_ocean_2p_kd_so_mixed_scene_models_01_opaque_mesh_sets_display_list_01[96];
extern Uint8 sand_ocean_2p_kd_so_mixed_scene_models_01_opaque_mesh_sets_display_list_02[96];
extern GJS_MESHSET sand_ocean_2p_kd_so_mixed_scene_models_01_opaque_mesh_sets[3];
extern GJS_MODEL sand_ocean_2p_kd_so_mixed_scene_models_model_01;
extern NJS_TEXNAME sand_ocean_2p_kd_so_mixed_scene_models_02_texture_names[3];
extern NJS_TEXLIST sand_ocean_2p_kd_so_mixed_scene_models_texture_list_02;
extern NJS_POINT3 sand_ocean_2p_kd_so_mixed_scene_models_positions_02[24];
extern Uint32 sand_ocean_2p_kd_so_mixed_scene_models_02_vertex_arrays_colors_01[24];
extern NJS_TEX sand_ocean_2p_kd_so_mixed_scene_models_uvs_02[36];
extern GJS_ARRAY sand_ocean_2p_kd_so_mixed_scene_models_02_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_04[10];
extern GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_05[2];
extern GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_06[1];
extern Uint8 sand_ocean_2p_kd_so_mixed_scene_models_02_opaque_mesh_sets_display_list[32];
extern Uint8 sand_ocean_2p_kd_so_mixed_scene_models_02_opaque_mesh_sets_display_list_01[96];
extern Uint8 sand_ocean_2p_kd_so_mixed_scene_models_02_opaque_mesh_sets_display_list_02[96];
extern GJS_MESHSET sand_ocean_2p_kd_so_mixed_scene_models_02_opaque_mesh_sets[3];
extern GJS_MODEL sand_ocean_2p_kd_so_mixed_scene_models_model_02;
extern NJS_TEXNAME sand_ocean_2p_kd_so_mixed_scene_models_03_texture_names[3];
extern NJS_TEXLIST sand_ocean_2p_kd_so_mixed_scene_models_texture_list_03;
extern NJS_POINT3 sand_ocean_2p_kd_so_mixed_scene_models_positions_03[24];
extern Uint32 sand_ocean_2p_kd_so_mixed_scene_models_03_vertex_arrays_colors_01[24];
extern NJS_TEX sand_ocean_2p_kd_so_mixed_scene_models_uvs_03[36];
extern GJS_ARRAY sand_ocean_2p_kd_so_mixed_scene_models_03_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_07[10];
extern GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_08[2];
extern GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_09[1];
extern Uint8 sand_ocean_2p_kd_so_mixed_scene_models_03_opaque_mesh_sets_display_list[32];
extern Uint8 sand_ocean_2p_kd_so_mixed_scene_models_03_opaque_mesh_sets_display_list_01[96];
extern Uint8 sand_ocean_2p_kd_so_mixed_scene_models_03_opaque_mesh_sets_display_list_02[96];
extern GJS_MESHSET sand_ocean_2p_kd_so_mixed_scene_models_03_opaque_mesh_sets[3];
extern GJS_MODEL sand_ocean_2p_kd_so_mixed_scene_models_model_03;
extern char sand_ocean_2p_kd_so_mixed_kd_so_other1_name[13];
extern NJS_TEXNAME sand_ocean_2p_kd_so_mixed_scene_models_04_texture_names[3];
extern NJS_TEXLIST sand_ocean_2p_kd_so_mixed_scene_models_texture_list_04;
extern NJS_POINT3 sand_ocean_2p_kd_so_mixed_scene_models_positions_04[24];
extern Uint32 sand_ocean_2p_kd_so_mixed_scene_models_04_vertex_arrays_colors_01[24];
extern NJS_TEX sand_ocean_2p_kd_so_mixed_scene_models_uvs_04[36];
extern GJS_ARRAY sand_ocean_2p_kd_so_mixed_scene_models_04_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_10[10];
extern GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_11[2];
extern GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_12[1];
extern Uint8 sand_ocean_2p_kd_so_mixed_scene_models_04_opaque_mesh_sets_display_list[32];
extern Uint8 sand_ocean_2p_kd_so_mixed_scene_models_04_opaque_mesh_sets_display_list_01[96];
extern Uint8 sand_ocean_2p_kd_so_mixed_scene_models_04_opaque_mesh_sets_display_list_02[96];
extern GJS_MESHSET sand_ocean_2p_kd_so_mixed_scene_models_04_opaque_mesh_sets[3];
extern GJS_MODEL sand_ocean_2p_kd_so_mixed_scene_models_model_04;
extern NJS_TEXNAME sand_ocean_2p_kd_so_mixed_scene_models_05_texture_names[3];
extern NJS_TEXLIST sand_ocean_2p_kd_so_mixed_scene_models_texture_list_05;
extern NJS_POINT3 sand_ocean_2p_kd_so_mixed_scene_models_positions_05[24];
extern Uint32 sand_ocean_2p_kd_so_mixed_scene_models_05_vertex_arrays_colors_01[24];
extern NJS_TEX sand_ocean_2p_kd_so_mixed_scene_models_uvs_05[36];
extern GJS_ARRAY sand_ocean_2p_kd_so_mixed_scene_models_05_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_13[10];
extern GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_14[2];
extern GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_15[1];
extern Uint8 sand_ocean_2p_kd_so_mixed_scene_models_05_opaque_mesh_sets_display_list[32];
extern Uint8 sand_ocean_2p_kd_so_mixed_scene_models_05_opaque_mesh_sets_display_list_01[96];
extern Uint8 sand_ocean_2p_kd_so_mixed_scene_models_05_opaque_mesh_sets_display_list_02[96];
extern GJS_MESHSET sand_ocean_2p_kd_so_mixed_scene_models_05_opaque_mesh_sets[3];
extern GJS_MODEL sand_ocean_2p_kd_so_mixed_scene_models_model_05;
extern NJS_TEXNAME sand_ocean_2p_kd_so_mixed_scene_models_06_texture_names[3];
extern NJS_TEXLIST sand_ocean_2p_kd_so_mixed_scene_models_texture_list_06;
extern NJS_POINT3 sand_ocean_2p_kd_so_mixed_scene_models_positions_06[24];
extern Uint32 sand_ocean_2p_kd_so_mixed_scene_models_06_vertex_arrays_colors_01[24];
extern NJS_TEX sand_ocean_2p_kd_so_mixed_scene_models_uvs_06[36];
extern GJS_ARRAY sand_ocean_2p_kd_so_mixed_scene_models_06_vertex_arrays[4];
extern GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_16[10];
extern GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_17[2];
extern GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_18[1];
extern Uint8 sand_ocean_2p_kd_so_mixed_scene_models_06_opaque_mesh_sets_display_list[32];
extern Uint8 sand_ocean_2p_kd_so_mixed_scene_models_06_opaque_mesh_sets_display_list_01[96];
extern Uint8 sand_ocean_2p_kd_so_mixed_scene_models_06_opaque_mesh_sets_display_list_02[96];
extern GJS_MESHSET sand_ocean_2p_kd_so_mixed_scene_models_06_opaque_mesh_sets[3];
extern GJS_MODEL sand_ocean_2p_kd_so_mixed_scene_models_model_06;
extern char sand_ocean_2p_kd_so_mixed_kd_so_kage1_name[12];
extern NJS_TEXNAME sand_ocean_2p_kd_so_mixed_scene_models_07_texture_names[4];
extern NJS_TEXLIST sand_ocean_2p_kd_so_mixed_scene_models_texture_list_07;
extern Sint16 sand_ocean_2p_kd_so_mixed_scene_models_model_07_polygons[52];
extern CnkDiffuseStream8 sand_ocean_2p_kd_so_mixed_scene_models_07_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_kd_so_mixed_scene_models_model_07;
extern NJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_08_materials[1];
extern Sint16 sand_ocean_2p_kd_so_mixed_scene_models_01_model_mesh_sets_polygon_indices[16];
extern NJS_MESHSET_GC24 sand_ocean_2p_kd_so_mixed_scene_models_01_model_mesh_sets[1];
extern NJS_POINT3 sand_ocean_2p_kd_so_mixed_scene_models_08_positions[8];
extern NJS_VECTOR sand_ocean_2p_kd_so_mixed_scene_models_08_normals[8];
extern NJS_MODEL sand_ocean_2p_kd_so_mixed_scene_models_01_model;
extern NJS_OBJECT sand_ocean_2p_kd_so_mixed_scene_models_object_01;
extern NJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_09_materials[1];
extern Sint16 sand_ocean_2p_kd_so_mixed_scene_models_02_model_mesh_sets_polygon_indices[16];
extern NJS_MESHSET_GC24 sand_ocean_2p_kd_so_mixed_scene_models_02_model_mesh_sets[1];
extern NJS_POINT3 sand_ocean_2p_kd_so_mixed_scene_models_09_positions[8];
extern NJS_VECTOR sand_ocean_2p_kd_so_mixed_scene_models_09_normals[8];
extern NJS_MODEL sand_ocean_2p_kd_so_mixed_scene_models_02_model;
extern NJS_OBJECT sand_ocean_2p_kd_so_mixed_scene_models_object_02;
extern NJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_10_materials[1];
extern Sint16 sand_ocean_2p_kd_so_mixed_scene_models_03_model_mesh_sets_polygon_indices[16];
extern NJS_MESHSET_GC24 sand_ocean_2p_kd_so_mixed_scene_models_03_model_mesh_sets[1];
extern NJS_POINT3 sand_ocean_2p_kd_so_mixed_scene_models_10_positions[8];
extern NJS_VECTOR sand_ocean_2p_kd_so_mixed_scene_models_10_normals[8];
extern NJS_MODEL sand_ocean_2p_kd_so_mixed_scene_models_03_model;
extern NJS_OBJECT sand_ocean_2p_kd_so_mixed_scene_models_object_03;

/* String. */
char sand_ocean_2p_kd_so_mixed_kd_so_hasira3_name[14] = {
ASSET_sand_ocean_2p_kd_so_mixed_kd_so_hasira3_name
};

/* String. */
char sand_ocean_2p_kd_so_mixed_kd_so_hasira5_name[14] = {
ASSET_sand_ocean_2p_kd_so_mixed_kd_so_hasira5_name
};

/* String. */
char sand_ocean_2p_kd_so_mixed_kd_so_kabe2_name[12] = {
ASSET_sand_ocean_2p_kd_so_mixed_kd_so_kabe2_name
};

/* Texture names. */
NJS_TEXNAME sand_ocean_2p_kd_so_mixed_scene_models_01_texture_names[3] = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_01_texture_names.inc"
    { sand_ocean_2p_kd_so_mixed_scene_models_01_texture_names_fields_0(sand_ocean_2p_kd_so_mixed_kd_so_hasira3_name) },
    { sand_ocean_2p_kd_so_mixed_scene_models_01_texture_names_fields_1(sand_ocean_2p_kd_so_mixed_kd_so_hasira5_name) },
    { sand_ocean_2p_kd_so_mixed_scene_models_01_texture_names_fields_2(sand_ocean_2p_kd_so_mixed_kd_so_kabe2_name) },
};

/* Texture list. */
NJS_TEXLIST sand_ocean_2p_kd_so_mixed_scene_models_texture_list_01 = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_texture_list_01.inc"
    sand_ocean_2p_kd_so_mixed_scene_models_texture_list_01_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_01_texture_names)
};

/* Positions. */
NJS_POINT3 sand_ocean_2p_kd_so_mixed_scene_models_positions_01[24] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_positions_01
};

/* Rgba. */
Uint32 sand_ocean_2p_kd_so_mixed_scene_models_01_vertex_arrays_colors_01[24] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_01_vertex_arrays_colors_01
};

/* Uv. */
NJS_TEX sand_ocean_2p_kd_so_mixed_scene_models_uvs_01[36] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_uvs_01
};

/* Attribute array. */
GJS_ARRAY sand_ocean_2p_kd_so_mixed_scene_models_01_vertex_arrays[4] = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_01_vertex_arrays.inc"
    { sand_ocean_2p_kd_so_mixed_scene_models_01_vertex_arrays_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_positions_01) },
    { sand_ocean_2p_kd_so_mixed_scene_models_01_vertex_arrays_fields_1(sand_ocean_2p_kd_so_mixed_scene_models_01_vertex_arrays_colors_01) },
    { sand_ocean_2p_kd_so_mixed_scene_models_01_vertex_arrays_fields_2(sand_ocean_2p_kd_so_mixed_scene_models_uvs_01) },
    { sand_ocean_2p_kd_so_mixed_scene_models_01_vertex_arrays_fields_3(NULL) },
};

/* Materials. */
GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_01[10] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_materials_01
};

/* Materials. */
GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_02[2] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_materials_02
};

/* Materials. */
GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_03[1] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_materials_03
};

/* Gx displaylist. */
Uint8 sand_ocean_2p_kd_so_mixed_scene_models_01_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_01_opaque_mesh_sets_display_list
};

/* Gx displaylist. */
Uint8 sand_ocean_2p_kd_so_mixed_scene_models_01_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_01_opaque_mesh_sets_display_list_01
};

/* Gx displaylist. */
Uint8 sand_ocean_2p_kd_so_mixed_scene_models_01_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_01_opaque_mesh_sets_display_list_02
};

/* Meshsets. */
GJS_MESHSET sand_ocean_2p_kd_so_mixed_scene_models_01_opaque_mesh_sets[3] = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_01_opaque_mesh_sets.inc"
    { sand_ocean_2p_kd_so_mixed_scene_models_01_opaque_mesh_sets_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_materials_01, sand_ocean_2p_kd_so_mixed_scene_models_01_opaque_mesh_sets_display_list) },
    { sand_ocean_2p_kd_so_mixed_scene_models_01_opaque_mesh_sets_fields_1(sand_ocean_2p_kd_so_mixed_scene_models_materials_02, sand_ocean_2p_kd_so_mixed_scene_models_01_opaque_mesh_sets_display_list_01) },
    { sand_ocean_2p_kd_so_mixed_scene_models_01_opaque_mesh_sets_fields_2(sand_ocean_2p_kd_so_mixed_scene_models_materials_03, sand_ocean_2p_kd_so_mixed_scene_models_01_opaque_mesh_sets_display_list_02) },
};

/* Model. */
GJS_MODEL sand_ocean_2p_kd_so_mixed_scene_models_model_01 = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_model_01.inc"
    sand_ocean_2p_kd_so_mixed_scene_models_model_01_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_01_vertex_arrays, NULL, sand_ocean_2p_kd_so_mixed_scene_models_01_opaque_mesh_sets, NULL)
};

/* Texture names. */
NJS_TEXNAME sand_ocean_2p_kd_so_mixed_scene_models_02_texture_names[3] = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_02_texture_names.inc"
    { sand_ocean_2p_kd_so_mixed_scene_models_02_texture_names_fields_0(sand_ocean_2p_kd_so_mixed_kd_so_hasira3_name) },
    { sand_ocean_2p_kd_so_mixed_scene_models_02_texture_names_fields_1(sand_ocean_2p_kd_so_mixed_kd_so_hasira5_name) },
    { sand_ocean_2p_kd_so_mixed_scene_models_02_texture_names_fields_2(sand_ocean_2p_kd_so_mixed_kd_so_kabe2_name) },
};

/* Texture list. */
NJS_TEXLIST sand_ocean_2p_kd_so_mixed_scene_models_texture_list_02 = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_texture_list_02.inc"
    sand_ocean_2p_kd_so_mixed_scene_models_texture_list_02_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_02_texture_names)
};

/* Positions. */
NJS_POINT3 sand_ocean_2p_kd_so_mixed_scene_models_positions_02[24] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_positions_02
};

/* Rgba. */
Uint32 sand_ocean_2p_kd_so_mixed_scene_models_02_vertex_arrays_colors_01[24] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_02_vertex_arrays_colors_01
};

/* Uv. */
NJS_TEX sand_ocean_2p_kd_so_mixed_scene_models_uvs_02[36] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_uvs_02
};

/* Attribute array. */
GJS_ARRAY sand_ocean_2p_kd_so_mixed_scene_models_02_vertex_arrays[4] = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_02_vertex_arrays.inc"
    { sand_ocean_2p_kd_so_mixed_scene_models_02_vertex_arrays_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_positions_02) },
    { sand_ocean_2p_kd_so_mixed_scene_models_02_vertex_arrays_fields_1(sand_ocean_2p_kd_so_mixed_scene_models_02_vertex_arrays_colors_01) },
    { sand_ocean_2p_kd_so_mixed_scene_models_02_vertex_arrays_fields_2(sand_ocean_2p_kd_so_mixed_scene_models_uvs_02) },
    { sand_ocean_2p_kd_so_mixed_scene_models_02_vertex_arrays_fields_3(NULL) },
};

/* Materials. */
GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_04[10] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_materials_04
};

/* Materials. */
GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_05[2] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_materials_05
};

/* Materials. */
GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_06[1] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_materials_06
};

/* Gx displaylist. */
Uint8 sand_ocean_2p_kd_so_mixed_scene_models_02_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_02_opaque_mesh_sets_display_list
};

/* Gx displaylist. */
Uint8 sand_ocean_2p_kd_so_mixed_scene_models_02_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_02_opaque_mesh_sets_display_list_01
};

/* Gx displaylist. */
Uint8 sand_ocean_2p_kd_so_mixed_scene_models_02_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_02_opaque_mesh_sets_display_list_02
};

/* Meshsets. */
GJS_MESHSET sand_ocean_2p_kd_so_mixed_scene_models_02_opaque_mesh_sets[3] = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_02_opaque_mesh_sets.inc"
    { sand_ocean_2p_kd_so_mixed_scene_models_02_opaque_mesh_sets_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_materials_04, sand_ocean_2p_kd_so_mixed_scene_models_02_opaque_mesh_sets_display_list) },
    { sand_ocean_2p_kd_so_mixed_scene_models_02_opaque_mesh_sets_fields_1(sand_ocean_2p_kd_so_mixed_scene_models_materials_05, sand_ocean_2p_kd_so_mixed_scene_models_02_opaque_mesh_sets_display_list_01) },
    { sand_ocean_2p_kd_so_mixed_scene_models_02_opaque_mesh_sets_fields_2(sand_ocean_2p_kd_so_mixed_scene_models_materials_06, sand_ocean_2p_kd_so_mixed_scene_models_02_opaque_mesh_sets_display_list_02) },
};

/* Model. */
GJS_MODEL sand_ocean_2p_kd_so_mixed_scene_models_model_02 = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_model_02.inc"
    sand_ocean_2p_kd_so_mixed_scene_models_model_02_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_02_vertex_arrays, NULL, sand_ocean_2p_kd_so_mixed_scene_models_02_opaque_mesh_sets, NULL)
};

/* Texture names. */
NJS_TEXNAME sand_ocean_2p_kd_so_mixed_scene_models_03_texture_names[3] = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_03_texture_names.inc"
    { sand_ocean_2p_kd_so_mixed_scene_models_03_texture_names_fields_0(sand_ocean_2p_kd_so_mixed_kd_so_hasira3_name) },
    { sand_ocean_2p_kd_so_mixed_scene_models_03_texture_names_fields_1(sand_ocean_2p_kd_so_mixed_kd_so_hasira5_name) },
    { sand_ocean_2p_kd_so_mixed_scene_models_03_texture_names_fields_2(sand_ocean_2p_kd_so_mixed_kd_so_kabe2_name) },
};

/* Texture list. */
NJS_TEXLIST sand_ocean_2p_kd_so_mixed_scene_models_texture_list_03 = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_texture_list_03.inc"
    sand_ocean_2p_kd_so_mixed_scene_models_texture_list_03_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_03_texture_names)
};

/* Positions. */
NJS_POINT3 sand_ocean_2p_kd_so_mixed_scene_models_positions_03[24] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_positions_03
};

/* Rgba. */
Uint32 sand_ocean_2p_kd_so_mixed_scene_models_03_vertex_arrays_colors_01[24] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_03_vertex_arrays_colors_01
};

/* Uv. */
NJS_TEX sand_ocean_2p_kd_so_mixed_scene_models_uvs_03[36] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_uvs_03
};

/* Attribute array. */
GJS_ARRAY sand_ocean_2p_kd_so_mixed_scene_models_03_vertex_arrays[4] = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_03_vertex_arrays.inc"
    { sand_ocean_2p_kd_so_mixed_scene_models_03_vertex_arrays_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_positions_03) },
    { sand_ocean_2p_kd_so_mixed_scene_models_03_vertex_arrays_fields_1(sand_ocean_2p_kd_so_mixed_scene_models_03_vertex_arrays_colors_01) },
    { sand_ocean_2p_kd_so_mixed_scene_models_03_vertex_arrays_fields_2(sand_ocean_2p_kd_so_mixed_scene_models_uvs_03) },
    { sand_ocean_2p_kd_so_mixed_scene_models_03_vertex_arrays_fields_3(NULL) },
};

/* Materials. */
GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_07[10] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_materials_07
};

/* Materials. */
GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_08[2] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_materials_08
};

/* Materials. */
GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_09[1] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_materials_09
};

/* Gx displaylist. */
Uint8 sand_ocean_2p_kd_so_mixed_scene_models_03_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_03_opaque_mesh_sets_display_list
};

/* Gx displaylist. */
Uint8 sand_ocean_2p_kd_so_mixed_scene_models_03_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_03_opaque_mesh_sets_display_list_01
};

/* Gx displaylist. */
Uint8 sand_ocean_2p_kd_so_mixed_scene_models_03_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_03_opaque_mesh_sets_display_list_02
};

/* Meshsets. */
GJS_MESHSET sand_ocean_2p_kd_so_mixed_scene_models_03_opaque_mesh_sets[3] = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_03_opaque_mesh_sets.inc"
    { sand_ocean_2p_kd_so_mixed_scene_models_03_opaque_mesh_sets_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_materials_07, sand_ocean_2p_kd_so_mixed_scene_models_03_opaque_mesh_sets_display_list) },
    { sand_ocean_2p_kd_so_mixed_scene_models_03_opaque_mesh_sets_fields_1(sand_ocean_2p_kd_so_mixed_scene_models_materials_08, sand_ocean_2p_kd_so_mixed_scene_models_03_opaque_mesh_sets_display_list_01) },
    { sand_ocean_2p_kd_so_mixed_scene_models_03_opaque_mesh_sets_fields_2(sand_ocean_2p_kd_so_mixed_scene_models_materials_09, sand_ocean_2p_kd_so_mixed_scene_models_03_opaque_mesh_sets_display_list_02) },
};

/* Model. */
GJS_MODEL sand_ocean_2p_kd_so_mixed_scene_models_model_03 = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_model_03.inc"
    sand_ocean_2p_kd_so_mixed_scene_models_model_03_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_03_vertex_arrays, NULL, sand_ocean_2p_kd_so_mixed_scene_models_03_opaque_mesh_sets, NULL)
};

/* String. */
char sand_ocean_2p_kd_so_mixed_kd_so_other1_name[13] = {
ASSET_sand_ocean_2p_kd_so_mixed_kd_so_other1_name
};

/* Texture names. */
NJS_TEXNAME sand_ocean_2p_kd_so_mixed_scene_models_04_texture_names[3] = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_04_texture_names.inc"
    { sand_ocean_2p_kd_so_mixed_scene_models_04_texture_names_fields_0(sand_ocean_2p_kd_so_mixed_kd_so_hasira5_name) },
    { sand_ocean_2p_kd_so_mixed_scene_models_04_texture_names_fields_1(sand_ocean_2p_kd_so_mixed_kd_so_kabe2_name) },
    { sand_ocean_2p_kd_so_mixed_scene_models_04_texture_names_fields_2(sand_ocean_2p_kd_so_mixed_kd_so_other1_name) },
};

/* Texture list. */
NJS_TEXLIST sand_ocean_2p_kd_so_mixed_scene_models_texture_list_04 = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_texture_list_04.inc"
    sand_ocean_2p_kd_so_mixed_scene_models_texture_list_04_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_04_texture_names)
};

/* Positions. */
NJS_POINT3 sand_ocean_2p_kd_so_mixed_scene_models_positions_04[24] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_positions_04
};

/* Rgba. */
Uint32 sand_ocean_2p_kd_so_mixed_scene_models_04_vertex_arrays_colors_01[24] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_04_vertex_arrays_colors_01
};

/* Uv. */
NJS_TEX sand_ocean_2p_kd_so_mixed_scene_models_uvs_04[36] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_uvs_04
};

/* Attribute array. */
GJS_ARRAY sand_ocean_2p_kd_so_mixed_scene_models_04_vertex_arrays[4] = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_04_vertex_arrays.inc"
    { sand_ocean_2p_kd_so_mixed_scene_models_04_vertex_arrays_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_positions_04) },
    { sand_ocean_2p_kd_so_mixed_scene_models_04_vertex_arrays_fields_1(sand_ocean_2p_kd_so_mixed_scene_models_04_vertex_arrays_colors_01) },
    { sand_ocean_2p_kd_so_mixed_scene_models_04_vertex_arrays_fields_2(sand_ocean_2p_kd_so_mixed_scene_models_uvs_04) },
    { sand_ocean_2p_kd_so_mixed_scene_models_04_vertex_arrays_fields_3(NULL) },
};

/* Materials. */
GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_10[10] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_materials_10
};

/* Materials. */
GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_11[2] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_materials_11
};

/* Materials. */
GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_12[1] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_materials_12
};

/* Gx displaylist. */
Uint8 sand_ocean_2p_kd_so_mixed_scene_models_04_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_04_opaque_mesh_sets_display_list
};

/* Gx displaylist. */
Uint8 sand_ocean_2p_kd_so_mixed_scene_models_04_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_04_opaque_mesh_sets_display_list_01
};

/* Gx displaylist. */
Uint8 sand_ocean_2p_kd_so_mixed_scene_models_04_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_04_opaque_mesh_sets_display_list_02
};

/* Meshsets. */
GJS_MESHSET sand_ocean_2p_kd_so_mixed_scene_models_04_opaque_mesh_sets[3] = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_04_opaque_mesh_sets.inc"
    { sand_ocean_2p_kd_so_mixed_scene_models_04_opaque_mesh_sets_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_materials_10, sand_ocean_2p_kd_so_mixed_scene_models_04_opaque_mesh_sets_display_list) },
    { sand_ocean_2p_kd_so_mixed_scene_models_04_opaque_mesh_sets_fields_1(sand_ocean_2p_kd_so_mixed_scene_models_materials_11, sand_ocean_2p_kd_so_mixed_scene_models_04_opaque_mesh_sets_display_list_01) },
    { sand_ocean_2p_kd_so_mixed_scene_models_04_opaque_mesh_sets_fields_2(sand_ocean_2p_kd_so_mixed_scene_models_materials_12, sand_ocean_2p_kd_so_mixed_scene_models_04_opaque_mesh_sets_display_list_02) },
};

/* Model. */
GJS_MODEL sand_ocean_2p_kd_so_mixed_scene_models_model_04 = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_model_04.inc"
    sand_ocean_2p_kd_so_mixed_scene_models_model_04_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_04_vertex_arrays, NULL, sand_ocean_2p_kd_so_mixed_scene_models_04_opaque_mesh_sets, NULL)
};

/* Texture names. */
NJS_TEXNAME sand_ocean_2p_kd_so_mixed_scene_models_05_texture_names[3] = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_05_texture_names.inc"
    { sand_ocean_2p_kd_so_mixed_scene_models_05_texture_names_fields_0(sand_ocean_2p_kd_so_mixed_kd_so_hasira5_name) },
    { sand_ocean_2p_kd_so_mixed_scene_models_05_texture_names_fields_1(sand_ocean_2p_kd_so_mixed_kd_so_kabe2_name) },
    { sand_ocean_2p_kd_so_mixed_scene_models_05_texture_names_fields_2(sand_ocean_2p_kd_so_mixed_kd_so_other1_name) },
};

/* Texture list. */
NJS_TEXLIST sand_ocean_2p_kd_so_mixed_scene_models_texture_list_05 = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_texture_list_05.inc"
    sand_ocean_2p_kd_so_mixed_scene_models_texture_list_05_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_05_texture_names)
};

/* Positions. */
NJS_POINT3 sand_ocean_2p_kd_so_mixed_scene_models_positions_05[24] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_positions_05
};

/* Rgba. */
Uint32 sand_ocean_2p_kd_so_mixed_scene_models_05_vertex_arrays_colors_01[24] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_05_vertex_arrays_colors_01
};

/* Uv. */
NJS_TEX sand_ocean_2p_kd_so_mixed_scene_models_uvs_05[36] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_uvs_05
};

/* Attribute array. */
GJS_ARRAY sand_ocean_2p_kd_so_mixed_scene_models_05_vertex_arrays[4] = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_05_vertex_arrays.inc"
    { sand_ocean_2p_kd_so_mixed_scene_models_05_vertex_arrays_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_positions_05) },
    { sand_ocean_2p_kd_so_mixed_scene_models_05_vertex_arrays_fields_1(sand_ocean_2p_kd_so_mixed_scene_models_05_vertex_arrays_colors_01) },
    { sand_ocean_2p_kd_so_mixed_scene_models_05_vertex_arrays_fields_2(sand_ocean_2p_kd_so_mixed_scene_models_uvs_05) },
    { sand_ocean_2p_kd_so_mixed_scene_models_05_vertex_arrays_fields_3(NULL) },
};

/* Materials. */
GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_13[10] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_materials_13
};

/* Materials. */
GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_14[2] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_materials_14
};

/* Materials. */
GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_15[1] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_materials_15
};

/* Gx displaylist. */
Uint8 sand_ocean_2p_kd_so_mixed_scene_models_05_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_05_opaque_mesh_sets_display_list
};

/* Gx displaylist. */
Uint8 sand_ocean_2p_kd_so_mixed_scene_models_05_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_05_opaque_mesh_sets_display_list_01
};

/* Gx displaylist. */
Uint8 sand_ocean_2p_kd_so_mixed_scene_models_05_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_05_opaque_mesh_sets_display_list_02
};

/* Meshsets. */
GJS_MESHSET sand_ocean_2p_kd_so_mixed_scene_models_05_opaque_mesh_sets[3] = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_05_opaque_mesh_sets.inc"
    { sand_ocean_2p_kd_so_mixed_scene_models_05_opaque_mesh_sets_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_materials_13, sand_ocean_2p_kd_so_mixed_scene_models_05_opaque_mesh_sets_display_list) },
    { sand_ocean_2p_kd_so_mixed_scene_models_05_opaque_mesh_sets_fields_1(sand_ocean_2p_kd_so_mixed_scene_models_materials_14, sand_ocean_2p_kd_so_mixed_scene_models_05_opaque_mesh_sets_display_list_01) },
    { sand_ocean_2p_kd_so_mixed_scene_models_05_opaque_mesh_sets_fields_2(sand_ocean_2p_kd_so_mixed_scene_models_materials_15, sand_ocean_2p_kd_so_mixed_scene_models_05_opaque_mesh_sets_display_list_02) },
};

/* Model. */
GJS_MODEL sand_ocean_2p_kd_so_mixed_scene_models_model_05 = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_model_05.inc"
    sand_ocean_2p_kd_so_mixed_scene_models_model_05_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_05_vertex_arrays, NULL, sand_ocean_2p_kd_so_mixed_scene_models_05_opaque_mesh_sets, NULL)
};

/* Texture names. */
NJS_TEXNAME sand_ocean_2p_kd_so_mixed_scene_models_06_texture_names[3] = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_06_texture_names.inc"
    { sand_ocean_2p_kd_so_mixed_scene_models_06_texture_names_fields_0(sand_ocean_2p_kd_so_mixed_kd_so_hasira5_name) },
    { sand_ocean_2p_kd_so_mixed_scene_models_06_texture_names_fields_1(sand_ocean_2p_kd_so_mixed_kd_so_kabe2_name) },
    { sand_ocean_2p_kd_so_mixed_scene_models_06_texture_names_fields_2(sand_ocean_2p_kd_so_mixed_kd_so_other1_name) },
};

/* Texture list. */
NJS_TEXLIST sand_ocean_2p_kd_so_mixed_scene_models_texture_list_06 = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_texture_list_06.inc"
    sand_ocean_2p_kd_so_mixed_scene_models_texture_list_06_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_06_texture_names)
};

/* Positions. */
NJS_POINT3 sand_ocean_2p_kd_so_mixed_scene_models_positions_06[24] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_positions_06
};

/* Rgba. */
Uint32 sand_ocean_2p_kd_so_mixed_scene_models_06_vertex_arrays_colors_01[24] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_06_vertex_arrays_colors_01
};

/* Uv. */
NJS_TEX sand_ocean_2p_kd_so_mixed_scene_models_uvs_06[36] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_uvs_06
};

/* Attribute array. */
GJS_ARRAY sand_ocean_2p_kd_so_mixed_scene_models_06_vertex_arrays[4] = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_06_vertex_arrays.inc"
    { sand_ocean_2p_kd_so_mixed_scene_models_06_vertex_arrays_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_positions_06) },
    { sand_ocean_2p_kd_so_mixed_scene_models_06_vertex_arrays_fields_1(sand_ocean_2p_kd_so_mixed_scene_models_06_vertex_arrays_colors_01) },
    { sand_ocean_2p_kd_so_mixed_scene_models_06_vertex_arrays_fields_2(sand_ocean_2p_kd_so_mixed_scene_models_uvs_06) },
    { sand_ocean_2p_kd_so_mixed_scene_models_06_vertex_arrays_fields_3(NULL) },
};

/* Materials. */
GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_16[10] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_materials_16
};

/* Materials. */
GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_17[2] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_materials_17
};

/* Materials. */
GJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_materials_18[1] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_materials_18
};

/* Gx displaylist. */
Uint8 sand_ocean_2p_kd_so_mixed_scene_models_06_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_06_opaque_mesh_sets_display_list
};

/* Gx displaylist. */
Uint8 sand_ocean_2p_kd_so_mixed_scene_models_06_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_06_opaque_mesh_sets_display_list_01
};

/* Gx displaylist. */
Uint8 sand_ocean_2p_kd_so_mixed_scene_models_06_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_06_opaque_mesh_sets_display_list_02
};

/* Meshsets. */
GJS_MESHSET sand_ocean_2p_kd_so_mixed_scene_models_06_opaque_mesh_sets[3] = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_06_opaque_mesh_sets.inc"
    { sand_ocean_2p_kd_so_mixed_scene_models_06_opaque_mesh_sets_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_materials_16, sand_ocean_2p_kd_so_mixed_scene_models_06_opaque_mesh_sets_display_list) },
    { sand_ocean_2p_kd_so_mixed_scene_models_06_opaque_mesh_sets_fields_1(sand_ocean_2p_kd_so_mixed_scene_models_materials_17, sand_ocean_2p_kd_so_mixed_scene_models_06_opaque_mesh_sets_display_list_01) },
    { sand_ocean_2p_kd_so_mixed_scene_models_06_opaque_mesh_sets_fields_2(sand_ocean_2p_kd_so_mixed_scene_models_materials_18, sand_ocean_2p_kd_so_mixed_scene_models_06_opaque_mesh_sets_display_list_02) },
};

/* Model. */
GJS_MODEL sand_ocean_2p_kd_so_mixed_scene_models_model_06 = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_model_06.inc"
    sand_ocean_2p_kd_so_mixed_scene_models_model_06_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_06_vertex_arrays, NULL, sand_ocean_2p_kd_so_mixed_scene_models_06_opaque_mesh_sets, NULL)
};

/* String. */
char sand_ocean_2p_kd_so_mixed_kd_so_kage1_name[12] = {
ASSET_sand_ocean_2p_kd_so_mixed_kd_so_kage1_name
};

/* Texture names. */
NJS_TEXNAME sand_ocean_2p_kd_so_mixed_scene_models_07_texture_names[4] = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_07_texture_names.inc"
    { sand_ocean_2p_kd_so_mixed_scene_models_07_texture_names_fields_0(sand_ocean_2p_kd_so_mixed_kd_so_hasira3_name) },
    { sand_ocean_2p_kd_so_mixed_scene_models_07_texture_names_fields_1(sand_ocean_2p_kd_so_mixed_kd_so_hasira5_name) },
    { sand_ocean_2p_kd_so_mixed_scene_models_07_texture_names_fields_2(sand_ocean_2p_kd_so_mixed_kd_so_kabe2_name) },
    { sand_ocean_2p_kd_so_mixed_scene_models_07_texture_names_fields_3(sand_ocean_2p_kd_so_mixed_kd_so_kage1_name) },
};

/* Texture list. */
NJS_TEXLIST sand_ocean_2p_kd_so_mixed_scene_models_texture_list_07 = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_texture_list_07.inc"
    sand_ocean_2p_kd_so_mixed_scene_models_texture_list_07_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_07_texture_names)
};

/* Chunk polygons. */
Sint16 sand_ocean_2p_kd_so_mixed_scene_models_model_07_polygons[52] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_model_07_polygons
};

/* Chunk vertices. */
CnkDiffuseStream8 sand_ocean_2p_kd_so_mixed_scene_models_07_vertices = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_07_vertices
};

/* Model. */
NJS_CNK_MODEL sand_ocean_2p_kd_so_mixed_scene_models_model_07 = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_model_07.inc"
    sand_ocean_2p_kd_so_mixed_scene_models_model_07_fields_0((Sint32*)&sand_ocean_2p_kd_so_mixed_scene_models_07_vertices, sand_ocean_2p_kd_so_mixed_scene_models_model_07_polygons)
};

/* Basic material. */
NJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_08_materials[1] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_08_materials
};

/* Basic indices. */
Sint16 sand_ocean_2p_kd_so_mixed_scene_models_01_model_mesh_sets_polygon_indices[16] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_01_model_mesh_sets_polygon_indices
};

/* Basic meshset. */
NJS_MESHSET_GC24 sand_ocean_2p_kd_so_mixed_scene_models_01_model_mesh_sets[1] = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_01_model_mesh_sets.inc"
    { sand_ocean_2p_kd_so_mixed_scene_models_01_model_mesh_sets_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_01_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

/* Positions. */
NJS_POINT3 sand_ocean_2p_kd_so_mixed_scene_models_08_positions[8] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_08_positions
};

/* Normals. */
NJS_VECTOR sand_ocean_2p_kd_so_mixed_scene_models_08_normals[8] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_08_normals
};

/* Model. */
NJS_MODEL sand_ocean_2p_kd_so_mixed_scene_models_01_model = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_01_model.inc"
    sand_ocean_2p_kd_so_mixed_scene_models_01_model_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_08_positions, sand_ocean_2p_kd_so_mixed_scene_models_08_normals, (NJS_MESHSET*)&sand_ocean_2p_kd_so_mixed_scene_models_01_model_mesh_sets, sand_ocean_2p_kd_so_mixed_scene_models_08_materials)
};

/* Object. */
NJS_OBJECT sand_ocean_2p_kd_so_mixed_scene_models_object_01 = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_object_01.inc"
    sand_ocean_2p_kd_so_mixed_scene_models_object_01_fields_0(&sand_ocean_2p_kd_so_mixed_scene_models_01_model, NULL, NULL)
};

/* Basic material. */
NJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_09_materials[1] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_09_materials
};

/* Basic indices. */
Sint16 sand_ocean_2p_kd_so_mixed_scene_models_02_model_mesh_sets_polygon_indices[16] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_02_model_mesh_sets_polygon_indices
};

/* Basic meshset. */
NJS_MESHSET_GC24 sand_ocean_2p_kd_so_mixed_scene_models_02_model_mesh_sets[1] = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_02_model_mesh_sets.inc"
    { sand_ocean_2p_kd_so_mixed_scene_models_02_model_mesh_sets_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_02_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

/* Positions. */
NJS_POINT3 sand_ocean_2p_kd_so_mixed_scene_models_09_positions[8] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_09_positions
};

/* Normals. */
NJS_VECTOR sand_ocean_2p_kd_so_mixed_scene_models_09_normals[8] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_09_normals
};

/* Model. */
NJS_MODEL sand_ocean_2p_kd_so_mixed_scene_models_02_model = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_02_model.inc"
    sand_ocean_2p_kd_so_mixed_scene_models_02_model_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_09_positions, sand_ocean_2p_kd_so_mixed_scene_models_09_normals, (NJS_MESHSET*)&sand_ocean_2p_kd_so_mixed_scene_models_02_model_mesh_sets, sand_ocean_2p_kd_so_mixed_scene_models_09_materials)
};

/* Object. */
NJS_OBJECT sand_ocean_2p_kd_so_mixed_scene_models_object_02 = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_object_02.inc"
    sand_ocean_2p_kd_so_mixed_scene_models_object_02_fields_0(&sand_ocean_2p_kd_so_mixed_scene_models_02_model, NULL, NULL)
};

/* Basic material. */
NJS_MATERIAL sand_ocean_2p_kd_so_mixed_scene_models_10_materials[1] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_10_materials
};

/* Basic indices. */
Sint16 sand_ocean_2p_kd_so_mixed_scene_models_03_model_mesh_sets_polygon_indices[16] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_03_model_mesh_sets_polygon_indices
};

/* Basic meshset. */
NJS_MESHSET_GC24 sand_ocean_2p_kd_so_mixed_scene_models_03_model_mesh_sets[1] = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_03_model_mesh_sets.inc"
    { sand_ocean_2p_kd_so_mixed_scene_models_03_model_mesh_sets_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_03_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

/* Positions. */
NJS_POINT3 sand_ocean_2p_kd_so_mixed_scene_models_10_positions[8] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_10_positions
};

/* Normals. */
NJS_VECTOR sand_ocean_2p_kd_so_mixed_scene_models_10_normals[8] = {
ASSET_sand_ocean_2p_kd_so_mixed_scene_models_10_normals
};

/* Model. */
NJS_MODEL sand_ocean_2p_kd_so_mixed_scene_models_03_model = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_03_model.inc"
    sand_ocean_2p_kd_so_mixed_scene_models_03_model_fields_0(sand_ocean_2p_kd_so_mixed_scene_models_10_positions, sand_ocean_2p_kd_so_mixed_scene_models_10_normals, (NJS_MESHSET*)&sand_ocean_2p_kd_so_mixed_scene_models_03_model_mesh_sets, sand_ocean_2p_kd_so_mixed_scene_models_10_materials)
};

/* Object. */
NJS_OBJECT sand_ocean_2p_kd_so_mixed_scene_models_object_03 = {
#include "assets/stg45D/sand_ocean_2p_kd_so_mixed_scene_models_object_03.inc"
    sand_ocean_2p_kd_so_mixed_scene_models_object_03_fields_0(&sand_ocean_2p_kd_so_mixed_scene_models_03_model, NULL, NULL)
};
#endif
