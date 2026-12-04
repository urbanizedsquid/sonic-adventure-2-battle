#include "assets/stg07D/rotating_fixture_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

extern char aquatic_mine_miu64_loco005_label_5[14];
extern char aquatic_mine_miu64_mi004_label_2[12];
extern char aquatic_mine_miu64_ms002_label_1[12];
extern char aquatic_mine_miu64_ms003_label_3[12];
extern char aquatic_mine_pum128_17_label_3[10];
extern char aquatic_mine_pum128_22_label_4[10];
extern char aquatic_mine_pum64_8_label_3[8];
extern NJS_TEXNAME aquatic_mine_rotating_fixture_assets_texture_names[7];
extern NJS_TEXLIST FixtureTextures;
extern NJS_POINT3 aquatic_mine_rotating_fixture_assets_points_1[90];
extern Uint32 aquatic_mine_rotating_fixture_assets_vertex_arrays_1_2_components[90];
extern NJS_TEX aquatic_mine_rotating_fixture_assets_textures_1[117];
extern GJS_ARRAY aquatic_mine_rotating_fixture_assets_vertex_arrays_1[4];
extern GJS_MATERIAL aquatic_mine_rotating_fixture_assets_geometry_materials_1[10];
extern GJS_MATERIAL aquatic_mine_rotating_fixture_assets_geometry_materials_2[1];
extern GJS_MATERIAL aquatic_mine_rotating_fixture_assets_geometry_materials_3[1];
extern GJS_MATERIAL aquatic_mine_rotating_fixture_assets_geometry_materials_4[1];
extern Uint8 aquatic_mine_rotating_fixture_assets_geometry_meshes_1_1_display_list[224];
extern Uint8 aquatic_mine_rotating_fixture_assets_geometry_meshes_1_2_display_list[32];
extern Uint8 aquatic_mine_rotating_fixture_assets_geometry_meshes_1_3_display_list[128];
extern Uint8 aquatic_mine_rotating_fixture_assets_geometry_meshes_1_4_display_list[96];
extern GJS_MESHSET aquatic_mine_rotating_fixture_assets_geometry_meshes_1[4];
extern GJS_MODEL aquatic_mine_rotating_fixture_assets_geometry_object_model;
extern GJS_OBJECT aquatic_mine_rotating_fixture_assets_geometry_object;
extern NJS_POINT3 aquatic_mine_rotating_fixture_assets_points_2[82];
extern Uint32 aquatic_mine_rotating_fixture_assets_vertex_arrays_2_2_components[82];
extern NJS_TEX aquatic_mine_rotating_fixture_assets_textures_2[86];
extern GJS_ARRAY aquatic_mine_rotating_fixture_assets_vertex_arrays_2[4];
extern GJS_MATERIAL aquatic_mine_rotating_fixture_assets_geometry_materials_5[10];
extern GJS_MATERIAL aquatic_mine_rotating_fixture_assets_geometry_materials_6[1];
extern GJS_MATERIAL aquatic_mine_rotating_fixture_assets_geometry_materials_7[1];
extern GJS_MATERIAL aquatic_mine_rotating_fixture_assets_geometry_materials_8[1];
extern Uint8 aquatic_mine_rotating_fixture_assets_geometry_meshes_2_1_display_list[32];
extern Uint8 aquatic_mine_rotating_fixture_assets_geometry_meshes_2_2_display_list[96];
extern Uint8 aquatic_mine_rotating_fixture_assets_geometry_meshes_2_3_display_list[96];
extern Uint8 aquatic_mine_rotating_fixture_assets_geometry_meshes_2_4_display_list[224];
extern GJS_MESHSET aquatic_mine_rotating_fixture_assets_geometry_meshes_2[4];
extern GJS_MODEL aquatic_mine_rotating_fixture_assets_geometry_model_2;
extern GJS_OBJECT FixtureDisplayObject;
extern NJS_MATERIAL aquatic_mine_rotating_fixture_assets_materials_1[1];
extern Sint16 aquatic_mine_rotating_fixture_assets_model_1_meshes_1_indices[46];
extern NJS_MESHSET_GC24 aquatic_mine_rotating_fixture_assets_model_1_meshes[1];
extern NJS_POINT3 aquatic_mine_rotating_fixture_assets_points_3[28];
extern NJS_VECTOR aquatic_mine_rotating_fixture_assets_vectors_1[28];
extern NJS_MODEL aquatic_mine_rotating_fixture_assets_model_1;
extern NJS_OBJECT FixtureCollision;
extern NJS_MATERIAL aquatic_mine_rotating_fixture_assets_materials_2[1];
extern Sint16 aquatic_mine_rotating_fixture_assets_model_2_meshes_1_indices[97];
extern NJS_MESHSET_GC24 aquatic_mine_rotating_fixture_assets_model_2_meshes[1];
extern NJS_POINT3 aquatic_mine_rotating_fixture_assets_points_4[39];
extern NJS_VECTOR aquatic_mine_rotating_fixture_assets_vectors_2[39];
extern NJS_MODEL aquatic_mine_rotating_fixture_assets_model_2;
extern NJS_OBJECT FixtureChildCollision;

char aquatic_mine_miu64_loco005_label_5[14] __attribute__((aligned(4))) = "miu64_loco005";

char aquatic_mine_miu64_mi004_label_2[12] __attribute__((aligned(4))) = "miu64_mi004";

char aquatic_mine_miu64_ms002_label_1[12] __attribute__((aligned(4))) = "miu64_ms002";

char aquatic_mine_miu64_ms003_label_3[12] __attribute__((aligned(4))) = "miu64_ms003";

char aquatic_mine_pum128_17_label_3[10] __attribute__((aligned(4))) = "pum128_17";

char aquatic_mine_pum128_22_label_4[10] __attribute__((aligned(4))) = "pum128_22";

char aquatic_mine_pum64_8_label_3[8] __attribute__((aligned(4))) = "pum64_8";

NJS_TEXNAME aquatic_mine_rotating_fixture_assets_texture_names[7] = {
    { aquatic_mine_miu64_loco005_label_5, 0x0u, 0x0u },
    { aquatic_mine_miu64_mi004_label_2, 0x0u, 0x0u },
    { aquatic_mine_miu64_ms002_label_1, 0x0u, 0x0u },
    { aquatic_mine_miu64_ms003_label_3, 0x0u, 0x0u },
    { aquatic_mine_pum128_17_label_3, 0x0u, 0x0u },
    { aquatic_mine_pum128_22_label_4, 0x0u, 0x0u },
    { aquatic_mine_pum64_8_label_3, 0x0u, 0x0u }
};

NJS_TEXLIST FixtureTextures = { aquatic_mine_rotating_fixture_assets_texture_names, 7 };

NJS_POINT3 aquatic_mine_rotating_fixture_assets_points_1[90] = {
ASSET_aquatic_mine_rotating_fixture_assets_points_1
};

Uint32 aquatic_mine_rotating_fixture_assets_vertex_arrays_1_2_components[90] = {
ASSET_aquatic_mine_rotating_fixture_assets_vertex_arrays_1_2_components
};

NJS_TEX aquatic_mine_rotating_fixture_assets_textures_1[117] = {
ASSET_aquatic_mine_rotating_fixture_assets_textures_1
};

GJS_ARRAY aquatic_mine_rotating_fixture_assets_vertex_arrays_1[4] = {
#include "assets/stg07D/mine_rotating_fixture_assets_vertex_arrays_1.inc"
    { mine_rotating_fixture_assets_vertex_arrays_1_fields_0(aquatic_mine_rotating_fixture_assets_points_1) },
    { mine_rotating_fixture_assets_vertex_arrays_1_fields_1(aquatic_mine_rotating_fixture_assets_vertex_arrays_1_2_components) },
    { mine_rotating_fixture_assets_vertex_arrays_1_fields_2(aquatic_mine_rotating_fixture_assets_textures_1) },
    { mine_rotating_fixture_assets_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_rotating_fixture_assets_geometry_materials_1[10] = {
ASSET_aquatic_mine_rotating_fixture_assets_geometry_materials_1
};

GJS_MATERIAL aquatic_mine_rotating_fixture_assets_geometry_materials_2[1] = {
ASSET_aquatic_mine_rotating_fixture_assets_geometry_materials_2
};

GJS_MATERIAL aquatic_mine_rotating_fixture_assets_geometry_materials_3[1] = {
ASSET_aquatic_mine_rotating_fixture_assets_geometry_materials_3
};

GJS_MATERIAL aquatic_mine_rotating_fixture_assets_geometry_materials_4[1] = {
ASSET_aquatic_mine_rotating_fixture_assets_geometry_materials_4
};

Uint8 aquatic_mine_rotating_fixture_assets_geometry_meshes_1_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_rotating_fixture_assets_geometry_meshes_1_1_display_list
};

Uint8 aquatic_mine_rotating_fixture_assets_geometry_meshes_1_2_display_list[32] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_rotating_fixture_assets_geometry_meshes_1_2_display_list
};

Uint8 aquatic_mine_rotating_fixture_assets_geometry_meshes_1_3_display_list[128] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_rotating_fixture_assets_geometry_meshes_1_3_display_list
};

Uint8 aquatic_mine_rotating_fixture_assets_geometry_meshes_1_4_display_list[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_rotating_fixture_assets_geometry_meshes_1_4_display_list
};

GJS_MESHSET aquatic_mine_rotating_fixture_assets_geometry_meshes_1[4] = {
#include "assets/stg07D/rotating_fixture_assets_geometry_meshes_1.inc"
    { rotating_fixture_assets_geometry_meshes_1_fields_0(aquatic_mine_rotating_fixture_assets_geometry_materials_1, aquatic_mine_rotating_fixture_assets_geometry_meshes_1_1_display_list) },
    { rotating_fixture_assets_geometry_meshes_1_fields_1(aquatic_mine_rotating_fixture_assets_geometry_materials_2, aquatic_mine_rotating_fixture_assets_geometry_meshes_1_2_display_list) },
    { rotating_fixture_assets_geometry_meshes_1_fields_2(aquatic_mine_rotating_fixture_assets_geometry_materials_3, aquatic_mine_rotating_fixture_assets_geometry_meshes_1_3_display_list) },
    { rotating_fixture_assets_geometry_meshes_1_fields_3(aquatic_mine_rotating_fixture_assets_geometry_materials_4, aquatic_mine_rotating_fixture_assets_geometry_meshes_1_4_display_list) },
};

GJS_MODEL aquatic_mine_rotating_fixture_assets_geometry_object_model = {
#include "assets/stg07D/rotating_fixture_assets_geometry_object_model.inc"
    rotating_fixture_assets_geometry_object_model_fields_0(aquatic_mine_rotating_fixture_assets_vertex_arrays_1, NULL, aquatic_mine_rotating_fixture_assets_geometry_meshes_1, NULL)
};

GJS_OBJECT aquatic_mine_rotating_fixture_assets_geometry_object = {
#include "assets/stg07D/mine_rotating_fixture_assets_geometry_object.inc"
    mine_rotating_fixture_assets_geometry_object_fields_0(&aquatic_mine_rotating_fixture_assets_geometry_object_model, NULL, NULL)
};

NJS_POINT3 aquatic_mine_rotating_fixture_assets_points_2[82] = {
ASSET_aquatic_mine_rotating_fixture_assets_points_2
};

Uint32 aquatic_mine_rotating_fixture_assets_vertex_arrays_2_2_components[82] = {
ASSET_aquatic_mine_rotating_fixture_assets_vertex_arrays_2_2_components
};

NJS_TEX aquatic_mine_rotating_fixture_assets_textures_2[86] = {
ASSET_aquatic_mine_rotating_fixture_assets_textures_2
};

GJS_ARRAY aquatic_mine_rotating_fixture_assets_vertex_arrays_2[4] = {
#include "assets/stg07D/mine_rotating_fixture_assets_vertex_arrays_2.inc"
    { mine_rotating_fixture_assets_vertex_arrays_2_fields_0(aquatic_mine_rotating_fixture_assets_points_2) },
    { mine_rotating_fixture_assets_vertex_arrays_2_fields_1(aquatic_mine_rotating_fixture_assets_vertex_arrays_2_2_components) },
    { mine_rotating_fixture_assets_vertex_arrays_2_fields_2(aquatic_mine_rotating_fixture_assets_textures_2) },
    { mine_rotating_fixture_assets_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_rotating_fixture_assets_geometry_materials_5[10] = {
ASSET_aquatic_mine_rotating_fixture_assets_geometry_materials_5
};

GJS_MATERIAL aquatic_mine_rotating_fixture_assets_geometry_materials_6[1] = {
ASSET_aquatic_mine_rotating_fixture_assets_geometry_materials_6
};

GJS_MATERIAL aquatic_mine_rotating_fixture_assets_geometry_materials_7[1] = {
ASSET_aquatic_mine_rotating_fixture_assets_geometry_materials_7
};

GJS_MATERIAL aquatic_mine_rotating_fixture_assets_geometry_materials_8[1] = {
ASSET_aquatic_mine_rotating_fixture_assets_geometry_materials_8
};

Uint8 aquatic_mine_rotating_fixture_assets_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_rotating_fixture_assets_geometry_meshes_2_1_display_list
};

Uint8 aquatic_mine_rotating_fixture_assets_geometry_meshes_2_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_rotating_fixture_assets_geometry_meshes_2_2_display_list
};

Uint8 aquatic_mine_rotating_fixture_assets_geometry_meshes_2_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_rotating_fixture_assets_geometry_meshes_2_3_display_list
};

Uint8 aquatic_mine_rotating_fixture_assets_geometry_meshes_2_4_display_list[224] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_rotating_fixture_assets_geometry_meshes_2_4_display_list
};

GJS_MESHSET aquatic_mine_rotating_fixture_assets_geometry_meshes_2[4] = {
#include "assets/stg07D/rotating_fixture_assets_geometry_meshes_2.inc"
    { rotating_fixture_assets_geometry_meshes_2_fields_0(aquatic_mine_rotating_fixture_assets_geometry_materials_5, aquatic_mine_rotating_fixture_assets_geometry_meshes_2_1_display_list) },
    { rotating_fixture_assets_geometry_meshes_2_fields_1(aquatic_mine_rotating_fixture_assets_geometry_materials_6, aquatic_mine_rotating_fixture_assets_geometry_meshes_2_2_display_list) },
    { rotating_fixture_assets_geometry_meshes_2_fields_2(aquatic_mine_rotating_fixture_assets_geometry_materials_7, aquatic_mine_rotating_fixture_assets_geometry_meshes_2_3_display_list) },
    { rotating_fixture_assets_geometry_meshes_2_fields_3(aquatic_mine_rotating_fixture_assets_geometry_materials_8, aquatic_mine_rotating_fixture_assets_geometry_meshes_2_4_display_list) },
};

GJS_MODEL aquatic_mine_rotating_fixture_assets_geometry_model_2 = {
#include "assets/stg07D/mine_rotating_fixture_assets_geometry_model_2.inc"
    mine_rotating_fixture_assets_geometry_model_2_fields_0(aquatic_mine_rotating_fixture_assets_vertex_arrays_2, NULL, aquatic_mine_rotating_fixture_assets_geometry_meshes_2, NULL)
};

GJS_OBJECT FixtureDisplayObject = {
#include "assets/stg07D/FixtureDisplayObject.inc"
    FixtureDisplayObject_fields_0(&aquatic_mine_rotating_fixture_assets_geometry_model_2, &aquatic_mine_rotating_fixture_assets_geometry_object, NULL)
};

NJS_MATERIAL aquatic_mine_rotating_fixture_assets_materials_1[1] = {
ASSET_aquatic_mine_rotating_fixture_assets_materials_1
};

Sint16 aquatic_mine_rotating_fixture_assets_model_1_meshes_1_indices[46] = {
ASSET_aquatic_mine_rotating_fixture_assets_model_1_meshes_1_indices
};

NJS_MESHSET_GC24 aquatic_mine_rotating_fixture_assets_model_1_meshes[1] = {
#include "assets/stg07D/mine_rotating_fixture_assets_model_1_meshes.inc"
    { mine_rotating_fixture_assets_model_1_meshes_fields_0(aquatic_mine_rotating_fixture_assets_model_1_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_rotating_fixture_assets_points_3[28] = {
ASSET_aquatic_mine_rotating_fixture_assets_points_3
};

NJS_VECTOR aquatic_mine_rotating_fixture_assets_vectors_1[28] = {
ASSET_aquatic_mine_rotating_fixture_assets_vectors_1
};

NJS_MODEL aquatic_mine_rotating_fixture_assets_model_1 = {
#include "assets/stg07D/aquatic_mine_rotating_fixture_assets_model_1.inc"
    aquatic_mine_rotating_fixture_assets_model_1_fields_0(aquatic_mine_rotating_fixture_assets_points_3, aquatic_mine_rotating_fixture_assets_vectors_1, (NJS_MESHSET*)&aquatic_mine_rotating_fixture_assets_model_1_meshes, aquatic_mine_rotating_fixture_assets_materials_1)
};

NJS_OBJECT FixtureCollision = {
#include "assets/stg07D/FixtureCollision.inc"
    FixtureCollision_fields_0(&aquatic_mine_rotating_fixture_assets_model_1, NULL, NULL)
};

NJS_MATERIAL aquatic_mine_rotating_fixture_assets_materials_2[1] = {
ASSET_aquatic_mine_rotating_fixture_assets_materials_2
};

Sint16 aquatic_mine_rotating_fixture_assets_model_2_meshes_1_indices[97] = {
ASSET_aquatic_mine_rotating_fixture_assets_model_2_meshes_1_indices
};

NJS_MESHSET_GC24 aquatic_mine_rotating_fixture_assets_model_2_meshes[1] = {
#include "assets/stg07D/mine_rotating_fixture_assets_model_2_meshes.inc"
    { mine_rotating_fixture_assets_model_2_meshes_fields_0(aquatic_mine_rotating_fixture_assets_model_2_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_rotating_fixture_assets_points_4[39] = {
ASSET_aquatic_mine_rotating_fixture_assets_points_4
};

NJS_VECTOR aquatic_mine_rotating_fixture_assets_vectors_2[39] = {
ASSET_aquatic_mine_rotating_fixture_assets_vectors_2
};

NJS_MODEL aquatic_mine_rotating_fixture_assets_model_2 = {
#include "assets/stg07D/aquatic_mine_rotating_fixture_assets_model_2.inc"
    aquatic_mine_rotating_fixture_assets_model_2_fields_0(aquatic_mine_rotating_fixture_assets_points_4, aquatic_mine_rotating_fixture_assets_vectors_2, (NJS_MESHSET*)&aquatic_mine_rotating_fixture_assets_model_2_meshes, aquatic_mine_rotating_fixture_assets_materials_2)
};

NJS_OBJECT FixtureChildCollision = {
#include "assets/stg07D/FixtureChildCollision.inc"
    FixtureChildCollision_fields_0(&aquatic_mine_rotating_fixture_assets_model_2, NULL, NULL)
};

/* Null-terminated texture registration for the rotating fixture. */
NJS_TEXLIST *aquatic_mine_rotating_fixture_assets_texture_lists[2] = { &FixtureTextures, NULL };

f32 FixtureDamping = 0.988f;
f32 FixtureSpinChance = 0.005f;
