#include "assets/stg56D/prop_model_catalog.inc"

/* Pickup textures and model geometry. */
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include <OBJECT/chunk_geometry.h>
#define CNK_VERTEX_HEADER(words) (((Uint32)(words) << 16) | NJD_CV_VN)
#define CNK_VERTEX_RANGE(count, first) (((Uint32)(count) << 16) | (first))
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[27];
    Uint32 end;
} CnkNormalStream27;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[119];
    Uint32 end;
} CnkNormalStream119;
extern char rotating_platform_texture_names_01_sikake_01_128_texture_name[14];
extern char rotating_platform_texture_names_01_sikake_04_64_texture_name[13];
extern NJS_TEXNAME rotating_platform_texture_names_01[2];
extern NJS_TEXLIST eternal_engine_2p_marker_and_chunk_mesh_texture_list_02;
extern Sint16 eternal_engine_2p_prop_model_catalog_model_01_polygons[898];
extern CnkNormalStream119 eternal_engine_2p_prop_model_catalog_01_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_prop_model_catalog_model_01;
extern char eternal_engine_2p_prop_model_catalog_sikake_01_128_texture_name_01[14];
extern char eternal_engine_2p_prop_model_catalog_sikake_04_64_texture_name_01[13];
extern NJS_TEXNAME eternal_engine_2p_prop_model_catalog_01_texture_names[2];
extern NJS_TEXLIST eternal_engine_2p_prop_model_catalog_texture_list_01;
extern Sint16 eternal_engine_2p_prop_model_catalog_model_02_polygons[28];
extern CnkNormalStream6 eternal_engine_2p_prop_model_catalog_02_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_prop_model_catalog_model_02;
extern Sint16 eternal_engine_2p_prop_model_catalog_model_03_polygons[352];
extern CnkNormalStream27 eternal_engine_2p_prop_model_catalog_03_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_prop_model_catalog_model_03;

NJS_CNK_MODEL eternal_engine_2p_prop_model_catalog_model_01 = {
#include "assets/stg56D/eternal_engine_2p_prop_model_catalog_model_01.inc"
    eternal_engine_2p_prop_model_catalog_model_01_fields_0((Sint32*)&eternal_engine_2p_prop_model_catalog_01_vertices, eternal_engine_2p_prop_model_catalog_model_01_polygons)
};

char eternal_engine_2p_prop_model_catalog_sikake_01_128_texture_name_01[14] __attribute__((aligned(4))) = "sikake_01_128";

char eternal_engine_2p_prop_model_catalog_sikake_04_64_texture_name_01[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME eternal_engine_2p_prop_model_catalog_01_texture_names[2] = {
#include "assets/stg56D/eternal_engine_2p_prop_model_catalog_01_texture_names.inc"
    { eternal_engine_2p_prop_model_catalog_01_texture_names_fields_0(eternal_engine_2p_prop_model_catalog_sikake_01_128_texture_name_01) },
    { eternal_engine_2p_prop_model_catalog_01_texture_names_fields_1(eternal_engine_2p_prop_model_catalog_sikake_04_64_texture_name_01) },
};

NJS_TEXLIST eternal_engine_2p_prop_model_catalog_texture_list_01 = {
#include "assets/stg56D/eternal_engine_2p_prop_model_catalog_texture_list_01.inc"
    eternal_engine_2p_prop_model_catalog_texture_list_01_fields_0(eternal_engine_2p_prop_model_catalog_01_texture_names)
};

Sint16 eternal_engine_2p_prop_model_catalog_model_02_polygons[28] = {
ASSET_eternal_engine_2p_prop_model_catalog_model_02_polygons
};

CnkNormalStream6 eternal_engine_2p_prop_model_catalog_02_vertices = {
ASSET_eternal_engine_2p_prop_model_catalog_02_vertices
};

NJS_CNK_MODEL eternal_engine_2p_prop_model_catalog_model_02 = {
#include "assets/stg56D/eternal_engine_2p_prop_model_catalog_model_02.inc"
    eternal_engine_2p_prop_model_catalog_model_02_fields_0((Sint32*)&eternal_engine_2p_prop_model_catalog_02_vertices, eternal_engine_2p_prop_model_catalog_model_02_polygons)
};

Sint16 eternal_engine_2p_prop_model_catalog_model_03_polygons[352] = {
ASSET_eternal_engine_2p_prop_model_catalog_model_03_polygons
};

CnkNormalStream27 eternal_engine_2p_prop_model_catalog_03_vertices = {
ASSET_eternal_engine_2p_prop_model_catalog_03_vertices
};

NJS_CNK_MODEL eternal_engine_2p_prop_model_catalog_model_03 = {
#include "assets/stg56D/eternal_engine_2p_prop_model_catalog_model_03.inc"
    eternal_engine_2p_prop_model_catalog_model_03_fields_0((Sint32*)&eternal_engine_2p_prop_model_catalog_03_vertices, eternal_engine_2p_prop_model_catalog_model_03_polygons)
};

/* SDK asset/config records; unknown historical names retain original labels. */
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/c_colli/ccl_info.h"
extern NJS_TEXLIST eternal_engine_2p_marker_and_chunk_mesh_texture_list_02;
extern NJS_TEXLIST eternal_engine_2p_prop_model_catalog_texture_list_01;
extern NJS_TEXLIST eternal_engine_2p_ginja_object_models_texture_list;
/* Registry layout established by ring_model_registry_gc_local.h and rotating-platform consumers. */
typedef struct {
    Uint32 status;
    NJS_TEXLIST *textures;
    Uint32 opaque08;
    GJS_MODEL *model;
} ModelRegistrySlot;
NJS_TEXLIST *eternal_engine_2p_prop_model_catalog_texture_list_table_01[4] = {
#include "assets/stg56D/eternal_engine_2p_prop_model_catalog_texture_list_table_01.inc"
    eternal_engine_2p_prop_model_catalog_texture_list_table_01_fields_0(&eternal_engine_2p_marker_and_chunk_mesh_texture_list_02, &eternal_engine_2p_prop_model_catalog_texture_list_01, &eternal_engine_2p_ginja_object_models_texture_list),
};
ModelRegistrySlot eternal_engine_2p_prop_model_catalog_model_registry_slot_values[3] = { {1,&eternal_engine_2p_marker_and_chunk_mesh_texture_list_02,0,NULL},{0,&eternal_engine_2p_prop_model_catalog_texture_list_01,0,NULL},{0,&eternal_engine_2p_prop_model_catalog_texture_list_01,0,NULL} };
CCL_INFO EternalEngine2pRotatingPlatformCollisionInfo[4] = {
ASSET_EternalEngine2pRotatingPlatformCollisionInfo
};
Float EternalEngine2pRotatingPlatformCenterShadowScale =
ASSET_EternalEngine2pRotatingPlatformCenterShadowScale
;
Float EternalEngine2pRotatingPlatformEndShadowScale =
ASSET_EternalEngine2pRotatingPlatformEndShadowScale
;
Float EternalEngine2pRotatingPlatformParticleScalar =
ASSET_EternalEngine2pRotatingPlatformParticleScalar
;
NJS_POINT3 EternalEngine2pRotatingPlatformGroundShadowOffset __attribute__((aligned(4))) = {
ASSET_EternalEngine2pRotatingPlatformGroundShadowOffset
};
/* Only the actual consumed point is source; following12 zero bytes remain original fallback. */
NJS_POINT3 EternalEngine2pRotatingPlatformModelShadowOffset = {
ASSET_EternalEngine2pRotatingPlatformModelShadowOffset
};

#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
extern /* This real existing string began the original32-aligned GJS TU. Explicit32 alignment reconstructs that observed section boundary inside the joined TU; it is NOT an SDK string alignment requirement. No padding object is declared. */
char eternal_engine_2p_prop_model_catalog_itemp_10ring_name[13];
extern char eternal_engine_2p_prop_model_catalog_sikake_01_128_texture_name_02[14];
extern char eternal_engine_2p_prop_model_catalog_sikake_04_64_texture_name_02[13];
extern Sint16 eternal_engine_2p_prop_model_catalog_model_04_polygons[60];
extern CnkNormalStream24 eternal_engine_2p_prop_model_catalog_04_vertices;
extern NJS_CNK_MODEL eternal_engine_2p_prop_model_catalog_model_04;
extern NJS_TEXNAME eternal_engine_2p_prop_model_catalog_texture_names_02[3];
extern NJS_TEXLIST eternal_engine_2p_prop_model_catalog_texture_list_table_02[1];

char eternal_engine_2p_prop_model_catalog_itemp_10ring_name[13] __attribute__((aligned(32))) = "itemp_10ring";

char eternal_engine_2p_prop_model_catalog_sikake_01_128_texture_name_02[14] __attribute__((aligned(4))) = "sikake_01_128";

char eternal_engine_2p_prop_model_catalog_sikake_04_64_texture_name_02[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 eternal_engine_2p_prop_model_catalog_model_04_polygons[60] = {
ASSET_eternal_engine_2p_prop_model_catalog_model_04_polygons
};

CnkNormalStream24 eternal_engine_2p_prop_model_catalog_04_vertices = {
ASSET_eternal_engine_2p_prop_model_catalog_04_vertices
};

NJS_CNK_MODEL eternal_engine_2p_prop_model_catalog_model_04 = {
#include "assets/stg56D/eternal_engine_2p_prop_model_catalog_model_04.inc"
    eternal_engine_2p_prop_model_catalog_model_04_fields_0((Sint32*)&eternal_engine_2p_prop_model_catalog_04_vertices, eternal_engine_2p_prop_model_catalog_model_04_polygons)
};

NJS_TEXNAME eternal_engine_2p_prop_model_catalog_texture_names_02[3] = {
#include "assets/stg56D/eternal_engine_2p_prop_model_catalog_texture_names_02.inc"
    { eternal_engine_2p_prop_model_catalog_texture_names_02_fields_0(eternal_engine_2p_prop_model_catalog_itemp_10ring_name) },
    { eternal_engine_2p_prop_model_catalog_texture_names_02_fields_1(eternal_engine_2p_prop_model_catalog_sikake_01_128_texture_name_02) },
    { eternal_engine_2p_prop_model_catalog_texture_names_02_fields_2(eternal_engine_2p_prop_model_catalog_sikake_04_64_texture_name_02) },
};

NJS_TEXLIST eternal_engine_2p_prop_model_catalog_texture_list_table_02[1] = {
#include "assets/stg56D/eternal_engine_2p_prop_model_catalog_texture_list_table_02.inc"
    { eternal_engine_2p_prop_model_catalog_texture_list_table_02_fields_0(eternal_engine_2p_prop_model_catalog_texture_names_02) },
};

/* Ginja scene assets. */
#include "sa2b_types.h"
#include "samt/ninja/gjmodel.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_POINT3 eternal_engine_2p_prop_model_catalog_positions_03[14];
extern NJS_VECTOR eternal_engine_2p_prop_model_catalog_vectors_01[14];
extern NJS_TEX eternal_engine_2p_prop_model_catalog_uvs_01[50];
extern GJS_ARRAY eternal_engine_2p_prop_model_catalog_05_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_prop_model_catalog_materials_01[10];
extern GJS_MATERIAL eternal_engine_2p_prop_model_catalog_materials_02[1];
extern Uint8 eternal_engine_2p_prop_model_catalog_05_opaque_mesh_sets_display_list[160];
extern Uint8 eternal_engine_2p_prop_model_catalog_05_opaque_mesh_sets_display_list_01[64];
extern GJS_MESHSET eternal_engine_2p_prop_model_catalog_05_opaque_mesh_sets[2];
extern GJS_MODEL eternal_engine_2p_prop_model_catalog_model_05;
extern NJS_POINT3 eternal_engine_2p_prop_model_catalog_positions_04[37];
extern NJS_VECTOR eternal_engine_2p_prop_model_catalog_vectors_02[37];
extern NJS_TEX eternal_engine_2p_prop_model_catalog_uvs_02[90];
extern GJS_ARRAY eternal_engine_2p_prop_model_catalog_06_vertex_arrays[4];
extern GJS_MATERIAL eternal_engine_2p_prop_model_catalog_materials_03[10];
extern GJS_MATERIAL eternal_engine_2p_prop_model_catalog_materials_04[1];
extern Uint8 eternal_engine_2p_prop_model_catalog_06_opaque_mesh_sets_display_list[320];
extern Uint8 eternal_engine_2p_prop_model_catalog_06_opaque_mesh_sets_display_list_01[64];
extern GJS_MESHSET eternal_engine_2p_prop_model_catalog_06_opaque_mesh_sets[2];
extern GJS_MODEL eternal_engine_2p_prop_model_catalog_model_06;
extern NJS_TEXNAME eternal_engine_2p_prop_model_catalog_02_texture_names[3];
extern NJS_TEXLIST eternal_engine_2p_prop_model_catalog_texture_list_02;
extern char eternal_engine_2p_prop_model_catalog_itemp_10ring_name[];
extern char eternal_engine_2p_prop_model_catalog_sikake_01_128_texture_name_02[];
extern char eternal_engine_2p_prop_model_catalog_sikake_04_64_texture_name_02[];

NJS_POINT3 eternal_engine_2p_prop_model_catalog_positions_03[14] = {
ASSET_eternal_engine_2p_prop_model_catalog_positions_03
};

NJS_VECTOR eternal_engine_2p_prop_model_catalog_vectors_01[14] = {
ASSET_eternal_engine_2p_prop_model_catalog_vectors_01
};

NJS_TEX eternal_engine_2p_prop_model_catalog_uvs_01[50] = {
ASSET_eternal_engine_2p_prop_model_catalog_uvs_01
};

GJS_ARRAY eternal_engine_2p_prop_model_catalog_05_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_prop_model_catalog_05_vertex_arrays.inc"
    { eternal_engine_2p_prop_model_catalog_05_vertex_arrays_fields_0(eternal_engine_2p_prop_model_catalog_positions_03) },
    { eternal_engine_2p_prop_model_catalog_05_vertex_arrays_fields_1(eternal_engine_2p_prop_model_catalog_vectors_01) },
    { eternal_engine_2p_prop_model_catalog_05_vertex_arrays_fields_2(eternal_engine_2p_prop_model_catalog_uvs_01) },
    { eternal_engine_2p_prop_model_catalog_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_prop_model_catalog_materials_01[10] = {
ASSET_eternal_engine_2p_prop_model_catalog_materials_01
};

GJS_MATERIAL eternal_engine_2p_prop_model_catalog_materials_02[1] = {
ASSET_eternal_engine_2p_prop_model_catalog_materials_02
};

Uint8 eternal_engine_2p_prop_model_catalog_05_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_prop_model_catalog_05_opaque_mesh_sets_display_list
};

Uint8 eternal_engine_2p_prop_model_catalog_05_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_prop_model_catalog_05_opaque_mesh_sets_display_list_01
};

GJS_MESHSET eternal_engine_2p_prop_model_catalog_05_opaque_mesh_sets[2] = {
#include "assets/stg56D/eternal_engine_2p_prop_model_catalog_05_opaque_mesh_sets.inc"
    { eternal_engine_2p_prop_model_catalog_05_opaque_mesh_sets_fields_0(eternal_engine_2p_prop_model_catalog_materials_01, eternal_engine_2p_prop_model_catalog_05_opaque_mesh_sets_display_list) },
    { eternal_engine_2p_prop_model_catalog_05_opaque_mesh_sets_fields_1(eternal_engine_2p_prop_model_catalog_materials_02, eternal_engine_2p_prop_model_catalog_05_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL eternal_engine_2p_prop_model_catalog_model_05 = {
#include "assets/stg56D/eternal_engine_2p_prop_model_catalog_model_05.inc"
    eternal_engine_2p_prop_model_catalog_model_05_fields_0(eternal_engine_2p_prop_model_catalog_05_vertex_arrays, NULL, eternal_engine_2p_prop_model_catalog_05_opaque_mesh_sets, NULL)
};

NJS_POINT3 eternal_engine_2p_prop_model_catalog_positions_04[37] = {
ASSET_eternal_engine_2p_prop_model_catalog_positions_04
};

NJS_VECTOR eternal_engine_2p_prop_model_catalog_vectors_02[37] = {
ASSET_eternal_engine_2p_prop_model_catalog_vectors_02
};

NJS_TEX eternal_engine_2p_prop_model_catalog_uvs_02[90] = {
ASSET_eternal_engine_2p_prop_model_catalog_uvs_02
};

GJS_ARRAY eternal_engine_2p_prop_model_catalog_06_vertex_arrays[4] = {
#include "assets/stg56D/eternal_engine_2p_prop_model_catalog_06_vertex_arrays.inc"
    { eternal_engine_2p_prop_model_catalog_06_vertex_arrays_fields_0(eternal_engine_2p_prop_model_catalog_positions_04) },
    { eternal_engine_2p_prop_model_catalog_06_vertex_arrays_fields_1(eternal_engine_2p_prop_model_catalog_vectors_02) },
    { eternal_engine_2p_prop_model_catalog_06_vertex_arrays_fields_2(eternal_engine_2p_prop_model_catalog_uvs_02) },
    { eternal_engine_2p_prop_model_catalog_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eternal_engine_2p_prop_model_catalog_materials_03[10] = {
ASSET_eternal_engine_2p_prop_model_catalog_materials_03
};

GJS_MATERIAL eternal_engine_2p_prop_model_catalog_materials_04[1] = {
ASSET_eternal_engine_2p_prop_model_catalog_materials_04
};

Uint8 eternal_engine_2p_prop_model_catalog_06_opaque_mesh_sets_display_list[320] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_prop_model_catalog_06_opaque_mesh_sets_display_list
};

Uint8 eternal_engine_2p_prop_model_catalog_06_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_eternal_engine_2p_prop_model_catalog_06_opaque_mesh_sets_display_list_01
};

GJS_MESHSET eternal_engine_2p_prop_model_catalog_06_opaque_mesh_sets[2] = {
#include "assets/stg56D/eternal_engine_2p_prop_model_catalog_06_opaque_mesh_sets.inc"
    { eternal_engine_2p_prop_model_catalog_06_opaque_mesh_sets_fields_0(eternal_engine_2p_prop_model_catalog_materials_03, eternal_engine_2p_prop_model_catalog_06_opaque_mesh_sets_display_list) },
    { eternal_engine_2p_prop_model_catalog_06_opaque_mesh_sets_fields_1(eternal_engine_2p_prop_model_catalog_materials_04, eternal_engine_2p_prop_model_catalog_06_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL eternal_engine_2p_prop_model_catalog_model_06 = {
#include "assets/stg56D/eternal_engine_2p_prop_model_catalog_model_06.inc"
    eternal_engine_2p_prop_model_catalog_model_06_fields_0(eternal_engine_2p_prop_model_catalog_06_vertex_arrays, NULL, eternal_engine_2p_prop_model_catalog_06_opaque_mesh_sets, NULL)
};

NJS_TEXNAME eternal_engine_2p_prop_model_catalog_02_texture_names[3] = {
#include "assets/stg56D/eternal_engine_2p_prop_model_catalog_02_texture_names.inc"
    { eternal_engine_2p_prop_model_catalog_02_texture_names_fields_0(eternal_engine_2p_prop_model_catalog_itemp_10ring_name) },
    { eternal_engine_2p_prop_model_catalog_02_texture_names_fields_1(eternal_engine_2p_prop_model_catalog_sikake_01_128_texture_name_02) },
    { eternal_engine_2p_prop_model_catalog_02_texture_names_fields_2(eternal_engine_2p_prop_model_catalog_sikake_04_64_texture_name_02) },
};

NJS_TEXLIST eternal_engine_2p_prop_model_catalog_texture_list_02 = {
#include "assets/stg56D/eternal_engine_2p_prop_model_catalog_texture_list_02.inc"
    eternal_engine_2p_prop_model_catalog_texture_list_02_fields_0(eternal_engine_2p_prop_model_catalog_02_texture_names)
};
