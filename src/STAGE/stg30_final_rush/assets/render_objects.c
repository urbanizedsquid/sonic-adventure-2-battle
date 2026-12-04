#include "assets/stg30D/render_objects_collisions.inc"

#include "assets/stg30D/render_objects.inc"
#include "assets/stg40D/render_objects.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern char final_rush_render_objects_miu128_fr001_name[13];
extern char final_rush_render_objects_miu32_fr002_name[12];
extern char final_rush_render_objects_miu64_fr004_name[12];
extern char final_rush_render_objects_miu64_fr008_name[12];
extern NJS_TEXNAME final_rush_render_objects_texture_names[4];
extern NJS_TEXLIST LightBarTextures;
extern NJS_POINT3 final_rush_render_objects_positions_01[7];
extern Uint32 final_rush_render_objects_word_values_01[7];
extern NJS_TEX final_rush_render_objects_uvs_01[7];
extern GJS_ARRAY final_rush_render_objects_vertex_arrays_01[4];
extern GJS_MATERIAL final_rush_render_objects_materials_01[10];
extern Uint8 final_rush_render_objects_byte_values_01[32];
extern GJS_MESHSET final_rush_render_objects_mesh_sets_01[1];
extern GJS_MODEL final_rush_render_objects_model_01;
extern GJS_OBJECT final_rush_render_objects_object_01;
extern NJS_POINT3 final_rush_render_objects_positions_02[6];
extern Uint32 final_rush_render_objects_word_values_02[6];
extern NJS_TEX final_rush_render_objects_uvs_02[6];
extern GJS_ARRAY final_rush_render_objects_vertex_arrays_02[4];
extern GJS_MATERIAL final_rush_render_objects_materials_02[10];
extern Uint8 final_rush_render_objects_byte_values_02[32];
extern GJS_MESHSET final_rush_render_objects_mesh_sets_02[1];
extern GJS_MODEL final_rush_render_objects_model_02;
extern GJS_OBJECT final_rush_render_objects_object_02;
extern NJS_POINT3 final_rush_render_objects_positions_03[6];
extern Uint32 final_rush_render_objects_word_values_03[6];
extern NJS_TEX final_rush_render_objects_uvs_03[6];
extern GJS_ARRAY final_rush_render_objects_vertex_arrays_03[4];
extern GJS_MATERIAL final_rush_render_objects_materials_03[10];
extern Uint8 final_rush_render_objects_byte_values_03[32];
extern GJS_MESHSET final_rush_render_objects_mesh_sets_03[1];
extern GJS_MODEL final_rush_render_objects_model_03;
extern GJS_OBJECT final_rush_render_objects_object_03;
extern NJS_POINT3 final_rush_render_objects_positions_04[6];
extern Uint32 final_rush_render_objects_word_values_04[6];
extern NJS_TEX final_rush_render_objects_uvs_04[6];
extern GJS_ARRAY final_rush_render_objects_vertex_arrays_04[4];
extern GJS_MATERIAL final_rush_render_objects_materials_04[10];
extern Uint8 final_rush_render_objects_byte_values_04[32];
extern GJS_MESHSET final_rush_render_objects_mesh_sets_04[1];
extern GJS_MODEL final_rush_render_objects_model_04;
extern GJS_OBJECT final_rush_render_objects_object_04;
extern NJS_POINT3 final_rush_render_objects_positions_05[6];
extern Uint32 final_rush_render_objects_word_values_05[6];
extern NJS_TEX final_rush_render_objects_uvs_05[6];
extern GJS_ARRAY final_rush_render_objects_vertex_arrays_05[4];
extern GJS_MATERIAL final_rush_render_objects_materials_05[10];
extern Uint8 final_rush_render_objects_byte_values_05[32];
extern GJS_MESHSET final_rush_render_objects_mesh_sets_05[1];
extern GJS_MODEL final_rush_render_objects_model_05;
extern GJS_OBJECT final_rush_render_objects_object_05;
extern NJS_POINT3 final_rush_render_objects_positions_06[6];
extern Uint32 final_rush_render_objects_word_values_06[6];
extern NJS_TEX final_rush_render_objects_uvs_06[6];
extern GJS_ARRAY final_rush_render_objects_vertex_arrays_06[4];
extern GJS_MATERIAL final_rush_render_objects_materials_06[10];
extern Uint8 final_rush_render_objects_byte_values_06[32];
extern GJS_MESHSET final_rush_render_objects_mesh_sets_06[1];
extern GJS_MODEL final_rush_render_objects_model_06;
extern GJS_OBJECT final_rush_render_objects_object_06;
extern NJS_POINT3 final_rush_render_objects_positions_07[7];
extern Uint32 final_rush_render_objects_word_values_07[7];
extern NJS_TEX final_rush_render_objects_uvs_07[9];
extern GJS_ARRAY final_rush_render_objects_vertex_arrays_07[4];
extern GJS_MATERIAL final_rush_render_objects_materials_07[10];
extern Uint8 final_rush_render_objects_byte_values_07[64];
extern GJS_MESHSET final_rush_render_objects_mesh_sets_07[1];
extern GJS_MODEL final_rush_render_objects_model_07;
extern GJS_OBJECT final_rush_render_objects_object_07;
extern NJS_POINT3 final_rush_render_objects_positions_08[139];
extern Uint32 final_rush_render_objects_word_values_08[139];
extern NJS_TEX final_rush_render_objects_uvs_08[224];
extern GJS_ARRAY final_rush_render_objects_vertex_arrays_08[4];
extern GJS_MATERIAL final_rush_render_objects_materials_08[10];
extern GJS_MATERIAL final_rush_render_objects_materials_09[1];
extern GJS_MATERIAL final_rush_render_objects_materials_10[1];
extern Uint8 final_rush_render_objects_byte_values_08[160];
extern Uint8 final_rush_render_objects_byte_values_09[800];
extern Uint8 final_rush_render_objects_byte_values_10[32];
extern GJS_MESHSET final_rush_render_objects_mesh_sets_08[3];
extern GJS_MODEL final_rush_render_objects_model_08;
extern GJS_OBJECT LightBarObject;

char final_rush_render_objects_miu128_fr001_name[13] __attribute__((aligned(4))) = "miu128_fr001";

char final_rush_render_objects_miu32_fr002_name[12] __attribute__((aligned(4))) = "miu32_fr002";

char final_rush_render_objects_miu64_fr004_name[12] __attribute__((aligned(4))) = "miu64_fr004";

char final_rush_render_objects_miu64_fr008_name[12] __attribute__((aligned(4))) = "miu64_fr008";

NJS_TEXNAME final_rush_render_objects_texture_names[4] = { { final_rush_render_objects_miu128_fr001_name, 0x0u, 0x0u }, { final_rush_render_objects_miu32_fr002_name, 0x0u, 0x0u }, { final_rush_render_objects_miu64_fr004_name, 0x0u, 0x0u }, { final_rush_render_objects_miu64_fr008_name, 0x0u, 0x0u } };

NJS_TEXLIST LightBarTextures = { final_rush_render_objects_texture_names, 4 };

NJS_POINT3 final_rush_render_objects_positions_01[7] = {
ASSET_final_rush_render_objects_positions_01
};

Uint32 final_rush_render_objects_word_values_01[7] = {
ASSET_final_rush_render_objects_word_values_01
};

NJS_TEX final_rush_render_objects_uvs_01[7] = {
ASSET_final_rush_render_objects_uvs_01
};

GJS_ARRAY final_rush_render_objects_vertex_arrays_01[4] = {
#include "assets/stg30D/final_rush_render_objects_vertex_arrays_01.inc"
    { final_rush_render_objects_vertex_arrays_01_fields_0(final_rush_render_objects_positions_01) },
    { final_rush_render_objects_vertex_arrays_01_fields_1(final_rush_render_objects_word_values_01) },
    { final_rush_render_objects_vertex_arrays_01_fields_2(final_rush_render_objects_uvs_01) },
    { final_rush_render_objects_vertex_arrays_01_fields_3(NULL) },
};

GJS_MATERIAL final_rush_render_objects_materials_01[10] = {
ASSET_final_rush_render_objects_materials_01
};

Uint8 final_rush_render_objects_byte_values_01[32] __attribute__((aligned(32))) = {
ASSET_final_rush_render_objects_byte_values_01
};

GJS_MESHSET final_rush_render_objects_mesh_sets_01[1] = {
#include "assets/stg30D/final_rush_render_objects_mesh_sets_01.inc"
    { final_rush_render_objects_mesh_sets_01_fields_0(final_rush_render_objects_materials_01, final_rush_render_objects_byte_values_01) },
};

GJS_MODEL final_rush_render_objects_model_01 = {
#include "assets/stg30D/final_rush_render_objects_model_01.inc"
    final_rush_render_objects_model_01_fields_0(final_rush_render_objects_vertex_arrays_01, NULL, final_rush_render_objects_mesh_sets_01, NULL)
};

GJS_OBJECT final_rush_render_objects_object_01 = {
#include "assets/stg30D/final_rush_render_objects_object_01.inc"
    final_rush_render_objects_object_01_fields_0(&final_rush_render_objects_model_01, NULL, NULL)
};

NJS_POINT3 final_rush_render_objects_positions_02[6] = {
ASSET_final_rush_render_objects_positions_02
};

Uint32 final_rush_render_objects_word_values_02[6] = {
ASSET_final_rush_render_objects_word_values_02
};

NJS_TEX final_rush_render_objects_uvs_02[6] = {
ASSET_final_rush_render_objects_uvs_02
};

GJS_ARRAY final_rush_render_objects_vertex_arrays_02[4] = {
#include "assets/stg30D/final_rush_render_objects_vertex_arrays_02.inc"
    { final_rush_render_objects_vertex_arrays_02_fields_0(final_rush_render_objects_positions_02) },
    { final_rush_render_objects_vertex_arrays_02_fields_1(final_rush_render_objects_word_values_02) },
    { final_rush_render_objects_vertex_arrays_02_fields_2(final_rush_render_objects_uvs_02) },
    { final_rush_render_objects_vertex_arrays_02_fields_3(NULL) },
};

GJS_MATERIAL final_rush_render_objects_materials_02[10] = {
ASSET_final_rush_render_objects_materials_02
};

Uint8 final_rush_render_objects_byte_values_02[32] __attribute__((aligned(32))) = {
ASSET_final_rush_render_objects_byte_values_02
};

GJS_MESHSET final_rush_render_objects_mesh_sets_02[1] = {
#include "assets/stg30D/final_rush_render_objects_mesh_sets_02.inc"
    { final_rush_render_objects_mesh_sets_02_fields_0(final_rush_render_objects_materials_02, final_rush_render_objects_byte_values_02) },
};

GJS_MODEL final_rush_render_objects_model_02 = {
#include "assets/stg30D/final_rush_render_objects_model_02.inc"
    final_rush_render_objects_model_02_fields_0(final_rush_render_objects_vertex_arrays_02, NULL, final_rush_render_objects_mesh_sets_02, NULL)
};

GJS_OBJECT final_rush_render_objects_object_02 = {
#include "assets/stg30D/final_rush_render_objects_object_02.inc"
    final_rush_render_objects_object_02_fields_0(&final_rush_render_objects_model_02, NULL, &final_rush_render_objects_object_01)
};

NJS_POINT3 final_rush_render_objects_positions_03[6] = {
ASSET_final_rush_render_objects_positions_03
};

Uint32 final_rush_render_objects_word_values_03[6] = {
ASSET_final_rush_render_objects_word_values_03
};

NJS_TEX final_rush_render_objects_uvs_03[6] = {
ASSET_final_rush_render_objects_uvs_03
};

GJS_ARRAY final_rush_render_objects_vertex_arrays_03[4] = {
#include "assets/stg30D/final_rush_render_objects_vertex_arrays_03.inc"
    { final_rush_render_objects_vertex_arrays_03_fields_0(final_rush_render_objects_positions_03) },
    { final_rush_render_objects_vertex_arrays_03_fields_1(final_rush_render_objects_word_values_03) },
    { final_rush_render_objects_vertex_arrays_03_fields_2(final_rush_render_objects_uvs_03) },
    { final_rush_render_objects_vertex_arrays_03_fields_3(NULL) },
};

GJS_MATERIAL final_rush_render_objects_materials_03[10] = {
ASSET_final_rush_render_objects_materials_03
};

Uint8 final_rush_render_objects_byte_values_03[32] __attribute__((aligned(32))) = {
ASSET_final_rush_render_objects_byte_values_03
};

GJS_MESHSET final_rush_render_objects_mesh_sets_03[1] = {
#include "assets/stg30D/final_rush_render_objects_mesh_sets_03.inc"
    { final_rush_render_objects_mesh_sets_03_fields_0(final_rush_render_objects_materials_03, final_rush_render_objects_byte_values_03) },
};

GJS_MODEL final_rush_render_objects_model_03 = {
#include "assets/stg30D/final_rush_render_objects_model_03.inc"
    final_rush_render_objects_model_03_fields_0(final_rush_render_objects_vertex_arrays_03, NULL, final_rush_render_objects_mesh_sets_03, NULL)
};

GJS_OBJECT final_rush_render_objects_object_03 = {
#include "assets/stg30D/final_rush_render_objects_object_03.inc"
    final_rush_render_objects_object_03_fields_0(&final_rush_render_objects_model_03, NULL, &final_rush_render_objects_object_02)
};

NJS_POINT3 final_rush_render_objects_positions_04[6] = {
ASSET_final_rush_render_objects_positions_04
};

Uint32 final_rush_render_objects_word_values_04[6] = {
ASSET_final_rush_render_objects_word_values_04
};

NJS_TEX final_rush_render_objects_uvs_04[6] = {
ASSET_final_rush_render_objects_uvs_04
};

GJS_ARRAY final_rush_render_objects_vertex_arrays_04[4] = {
#include "assets/stg30D/final_rush_render_objects_vertex_arrays_04.inc"
    { final_rush_render_objects_vertex_arrays_04_fields_0(final_rush_render_objects_positions_04) },
    { final_rush_render_objects_vertex_arrays_04_fields_1(final_rush_render_objects_word_values_04) },
    { final_rush_render_objects_vertex_arrays_04_fields_2(final_rush_render_objects_uvs_04) },
    { final_rush_render_objects_vertex_arrays_04_fields_3(NULL) },
};

GJS_MATERIAL final_rush_render_objects_materials_04[10] = {
ASSET_final_rush_render_objects_materials_04
};

Uint8 final_rush_render_objects_byte_values_04[32] __attribute__((aligned(32))) = {
ASSET_final_rush_render_objects_byte_values_04
};

GJS_MESHSET final_rush_render_objects_mesh_sets_04[1] = {
#include "assets/stg30D/final_rush_render_objects_mesh_sets_04.inc"
    { final_rush_render_objects_mesh_sets_04_fields_0(final_rush_render_objects_materials_04, final_rush_render_objects_byte_values_04) },
};

GJS_MODEL final_rush_render_objects_model_04 = {
#include "assets/stg30D/final_rush_render_objects_model_04.inc"
    final_rush_render_objects_model_04_fields_0(final_rush_render_objects_vertex_arrays_04, NULL, final_rush_render_objects_mesh_sets_04, NULL)
};

GJS_OBJECT final_rush_render_objects_object_04 = {
#include "assets/stg30D/final_rush_render_objects_object_04.inc"
    final_rush_render_objects_object_04_fields_0(&final_rush_render_objects_model_04, NULL, &final_rush_render_objects_object_03)
};

NJS_POINT3 final_rush_render_objects_positions_05[6] = {
ASSET_final_rush_render_objects_positions_05
};

Uint32 final_rush_render_objects_word_values_05[6] = {
ASSET_final_rush_render_objects_word_values_05
};

NJS_TEX final_rush_render_objects_uvs_05[6] = {
ASSET_final_rush_render_objects_uvs_05
};

GJS_ARRAY final_rush_render_objects_vertex_arrays_05[4] = {
#include "assets/stg30D/final_rush_render_objects_vertex_arrays_05.inc"
    { final_rush_render_objects_vertex_arrays_05_fields_0(final_rush_render_objects_positions_05) },
    { final_rush_render_objects_vertex_arrays_05_fields_1(final_rush_render_objects_word_values_05) },
    { final_rush_render_objects_vertex_arrays_05_fields_2(final_rush_render_objects_uvs_05) },
    { final_rush_render_objects_vertex_arrays_05_fields_3(NULL) },
};

GJS_MATERIAL final_rush_render_objects_materials_05[10] = {
ASSET_final_rush_render_objects_materials_05
};

Uint8 final_rush_render_objects_byte_values_05[32] __attribute__((aligned(32))) = {
ASSET_final_rush_render_objects_byte_values_05
};

GJS_MESHSET final_rush_render_objects_mesh_sets_05[1] = {
#include "assets/stg30D/final_rush_render_objects_mesh_sets_05.inc"
    { final_rush_render_objects_mesh_sets_05_fields_0(final_rush_render_objects_materials_05, final_rush_render_objects_byte_values_05) },
};

GJS_MODEL final_rush_render_objects_model_05 = {
#include "assets/stg30D/final_rush_render_objects_model_05.inc"
    final_rush_render_objects_model_05_fields_0(final_rush_render_objects_vertex_arrays_05, NULL, final_rush_render_objects_mesh_sets_05, NULL)
};

GJS_OBJECT final_rush_render_objects_object_05 = {
#include "assets/stg30D/final_rush_render_objects_object_05.inc"
    final_rush_render_objects_object_05_fields_0(&final_rush_render_objects_model_05, NULL, &final_rush_render_objects_object_04)
};

NJS_POINT3 final_rush_render_objects_positions_06[6] = {
ASSET_final_rush_render_objects_positions_06
};

Uint32 final_rush_render_objects_word_values_06[6] = {
ASSET_final_rush_render_objects_word_values_06
};

NJS_TEX final_rush_render_objects_uvs_06[6] = {
ASSET_final_rush_render_objects_uvs_06
};

GJS_ARRAY final_rush_render_objects_vertex_arrays_06[4] = {
#include "assets/stg30D/final_rush_render_objects_vertex_arrays_06.inc"
    { final_rush_render_objects_vertex_arrays_06_fields_0(final_rush_render_objects_positions_06) },
    { final_rush_render_objects_vertex_arrays_06_fields_1(final_rush_render_objects_word_values_06) },
    { final_rush_render_objects_vertex_arrays_06_fields_2(final_rush_render_objects_uvs_06) },
    { final_rush_render_objects_vertex_arrays_06_fields_3(NULL) },
};

GJS_MATERIAL final_rush_render_objects_materials_06[10] = {
ASSET_final_rush_render_objects_materials_06
};

Uint8 final_rush_render_objects_byte_values_06[32] __attribute__((aligned(32))) = {
ASSET_final_rush_render_objects_byte_values_06
};

GJS_MESHSET final_rush_render_objects_mesh_sets_06[1] = {
#include "assets/stg30D/final_rush_render_objects_mesh_sets_06.inc"
    { final_rush_render_objects_mesh_sets_06_fields_0(final_rush_render_objects_materials_06, final_rush_render_objects_byte_values_06) },
};

GJS_MODEL final_rush_render_objects_model_06 = {
#include "assets/stg30D/final_rush_render_objects_model_06.inc"
    final_rush_render_objects_model_06_fields_0(final_rush_render_objects_vertex_arrays_06, NULL, final_rush_render_objects_mesh_sets_06, NULL)
};

GJS_OBJECT final_rush_render_objects_object_06 = {
#include "assets/stg30D/final_rush_render_objects_object_06.inc"
    final_rush_render_objects_object_06_fields_0(&final_rush_render_objects_model_06, NULL, &final_rush_render_objects_object_05)
};

NJS_POINT3 final_rush_render_objects_positions_07[7] = {
ASSET_final_rush_render_objects_positions_07
};

Uint32 final_rush_render_objects_word_values_07[7] = {
ASSET_final_rush_render_objects_word_values_07
};

NJS_TEX final_rush_render_objects_uvs_07[9] = {
ASSET_final_rush_render_objects_uvs_07
};

GJS_ARRAY final_rush_render_objects_vertex_arrays_07[4] = {
#include "assets/stg30D/final_rush_render_objects_vertex_arrays_07.inc"
    { final_rush_render_objects_vertex_arrays_07_fields_0(final_rush_render_objects_positions_07) },
    { final_rush_render_objects_vertex_arrays_07_fields_1(final_rush_render_objects_word_values_07) },
    { final_rush_render_objects_vertex_arrays_07_fields_2(final_rush_render_objects_uvs_07) },
    { final_rush_render_objects_vertex_arrays_07_fields_3(NULL) },
};

GJS_MATERIAL final_rush_render_objects_materials_07[10] = {
ASSET_final_rush_render_objects_materials_07
};

Uint8 final_rush_render_objects_byte_values_07[64] __attribute__((aligned(32))) = {
ASSET_final_rush_render_objects_byte_values_07
};

GJS_MESHSET final_rush_render_objects_mesh_sets_07[1] = {
#include "assets/stg30D/final_rush_render_objects_mesh_sets_07.inc"
    { final_rush_render_objects_mesh_sets_07_fields_0(final_rush_render_objects_materials_07, final_rush_render_objects_byte_values_07) },
};

GJS_MODEL final_rush_render_objects_model_07 = {
#include "assets/stg30D/final_rush_render_objects_model_07.inc"
    final_rush_render_objects_model_07_fields_0(final_rush_render_objects_vertex_arrays_07, NULL, final_rush_render_objects_mesh_sets_07, NULL)
};

GJS_OBJECT final_rush_render_objects_object_07 = {
#include "assets/stg30D/final_rush_render_objects_object_07.inc"
    final_rush_render_objects_object_07_fields_0(&final_rush_render_objects_model_07, NULL, &final_rush_render_objects_object_06)
};

NJS_POINT3 final_rush_render_objects_positions_08[139] = {
ASSET_final_rush_render_objects_positions_08
};

Uint32 final_rush_render_objects_word_values_08[139] = {
ASSET_final_rush_render_objects_word_values_08
};

NJS_TEX final_rush_render_objects_uvs_08[224] = {
ASSET_final_rush_render_objects_uvs_08
};

GJS_ARRAY final_rush_render_objects_vertex_arrays_08[4] = {
#include "assets/stg30D/final_rush_render_objects_vertex_arrays_08.inc"
    { final_rush_render_objects_vertex_arrays_08_fields_0(final_rush_render_objects_positions_08) },
    { final_rush_render_objects_vertex_arrays_08_fields_1(final_rush_render_objects_word_values_08) },
    { final_rush_render_objects_vertex_arrays_08_fields_2(final_rush_render_objects_uvs_08) },
    { final_rush_render_objects_vertex_arrays_08_fields_3(NULL) },
};

GJS_MATERIAL final_rush_render_objects_materials_08[10] = {
ASSET_final_rush_render_objects_materials_08
};

GJS_MATERIAL final_rush_render_objects_materials_09[1] = {
ASSET_final_rush_render_objects_materials_09
};

GJS_MATERIAL final_rush_render_objects_materials_10[1] = {
ASSET_final_rush_render_objects_materials_10
};

Uint8 final_rush_render_objects_byte_values_08[160] __attribute__((aligned(32))) = {
ASSET_final_rush_render_objects_byte_values_08
};

Uint8 final_rush_render_objects_byte_values_09[800] __attribute__((aligned(32))) = {
ASSET_final_rush_render_objects_byte_values_09
};

Uint8 final_rush_render_objects_byte_values_10[32] __attribute__((aligned(32))) = {
ASSET_final_rush_render_objects_byte_values_10
};

GJS_MESHSET final_rush_render_objects_mesh_sets_08[3] = {
#include "assets/stg30D/final_rush_render_objects_mesh_sets_08.inc"
    { final_rush_render_objects_mesh_sets_08_fields_0(final_rush_render_objects_materials_08, final_rush_render_objects_byte_values_08) },
    { final_rush_render_objects_mesh_sets_08_fields_1(final_rush_render_objects_materials_09, final_rush_render_objects_byte_values_09) },
    { final_rush_render_objects_mesh_sets_08_fields_2(final_rush_render_objects_materials_10, final_rush_render_objects_byte_values_10) },
};

GJS_MODEL final_rush_render_objects_model_08 = {
#include "assets/stg30D/final_rush_render_objects_model_08.inc"
    final_rush_render_objects_model_08_fields_0(final_rush_render_objects_vertex_arrays_08, NULL, final_rush_render_objects_mesh_sets_08, NULL)
};

GJS_OBJECT LightBarObject = {
#include "assets/stg30D/LightBarObject.inc"
    LightBarObject_fields_0(&final_rush_render_objects_model_08, &final_rush_render_objects_object_07, NULL)
};


#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST LightBarTextures;

NJS_TEXLIST *FinalRushRenderObjectsTextureListPointers[2] = {
#include "assets/stg30D/FinalRushRenderObjectsTextureListPointers.inc"
    FinalRushRenderObjectsTextureListPointers_fields_0(&LightBarTextures),
};

CCL_INFO LightBarCollision = {
ASSET_LightBarCollision
};

f32 LightBarHeight =
ASSET_LightBarHeight
;
