/** Lost Colony 2P's capsule bomb, including its break, blast radius and timed reset. */
#include "assets/stg55D/ginja_geometry.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[3];
    Uint32 end;
} CnkDiffuseStream3;
size_assert(CnkDiffuseStream3,60);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[31];
    Uint32 end;
} CnkDiffuseStream31;
size_assert(CnkDiffuseStream31,508);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4,76);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[6];
    Uint32 end;
} CnkDiffuseStream6;
size_assert(CnkDiffuseStream6,108);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[83];
    Uint32 end;
} CnkDiffuseStream83;
size_assert(CnkDiffuseStream83,1340);
extern char lost_colony_2p_ginja_geometry_miu128_cg017_texture_name[13];
extern char lost_colony_2p_ginja_geometry_miu128_cg022_texture_name[13];
extern char lost_colony_2p_ginja_geometry_miu32_ee001_texture_name[12];
extern char lost_colony_2p_ginja_geometry_miu64_cg003_texture_name[12];
extern char lost_colony_2p_ginja_geometry_miu64_cg004_texture_name[12];
extern char lost_colony_2p_ginja_geometry_miu64_cg009_texture_name[12];
extern char lost_colony_2p_ginja_geometry_miu64_cg012_texture_name[12];
extern char lost_colony_2p_ginja_geometry_miu64_ee003_texture_name[12];
extern char lost_colony_2p_ginja_geometry_miu64_ee004_texture_name[12];
extern char lost_colony_2p_ginja_geometry_tx_poison001_texture_name[13];
extern char lost_colony_2p_ginja_geometry_tx_poison002_texture_name[13];
extern char lost_colony_2p_ginja_geometry_tx_poison003_texture_name[13];
extern char lost_colony_2p_ginja_geometry_tx_poison004_texture_name[13];
extern char lost_colony_2p_ginja_geometry_tx_poison005_texture_name[13];
extern char lost_colony_2p_ginja_geometry_tx_poison006_texture_name[13];
extern char lost_colony_2p_ginja_geometry_tx_poison007_texture_name[13];
extern char lost_colony_2p_ginja_geometry_tx_poison008_texture_name[13];
extern char lost_colony_2p_ginja_geometry_tx_poison009_texture_name[13];
extern char lost_colony_2p_ginja_geometry_tx_poison010_texture_name[13];
extern char lost_colony_2p_ginja_geometry_tx_poison011_texture_name[13];
extern char lost_colony_2p_ginja_geometry_tx_poison012_texture_name[13];
extern char lost_colony_2p_ginja_geometry_tx_poison013_texture_name[13];
extern NJS_TEXNAME lost_colony_2p_ginja_geometry_texture_descriptors_01[22];
extern NJS_TEXLIST lost_colony_2p_ginja_geometry_texture_list_01;
extern NJS_POINT3 lost_colony_2p_ginja_geometry_positions_01[6];
extern Uint32 lost_colony_2p_ginja_geometry_colors_01_01[6];
extern NJS_TEX lost_colony_2p_ginja_geometry_uvs_02_01[6];
extern GJS_ARRAY lost_colony_2p_ginja_geometry_vertex_components_01[4];
extern GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_01[10];
extern Uint8 lost_colony_2p_ginja_geometry_display_list_01[32];
extern GJS_MESHSET lost_colony_2p_ginja_geometry_opaque_mesh_sets_01[1];
extern GJS_MODEL lost_colony_2p_ginja_geometry_01_model;
extern GJS_OBJECT lost_colony_2p_ginja_geometry_object_01;
extern NJS_POINT3 lost_colony_2p_ginja_geometry_positions_02[31];
extern Uint32 lost_colony_2p_ginja_geometry_colors_01_02[31];
extern NJS_TEX lost_colony_2p_ginja_geometry_uvs_02_02[62];
extern GJS_ARRAY lost_colony_2p_ginja_geometry_vertex_components_02[4];
extern GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_02[10];
extern GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_01_01[1];
extern GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_02_01[1];
extern Uint8 lost_colony_2p_ginja_geometry_display_list_02[64];
extern Uint8 lost_colony_2p_ginja_geometry_display_list_01_01[128];
extern Uint8 lost_colony_2p_ginja_geometry_display_list_02_01[128];
extern GJS_MESHSET lost_colony_2p_ginja_geometry_opaque_mesh_sets_02[3];
extern GJS_MODEL lost_colony_2p_ginja_geometry_02_model;
extern GJS_OBJECT lost_colony_2p_ginja_geometry_object_02;
extern NJS_POINT3 lost_colony_2p_ginja_geometry_positions_03[6];
extern Uint32 lost_colony_2p_ginja_geometry_colors_01_03[6];
extern NJS_TEX lost_colony_2p_ginja_geometry_uvs_02_03[6];
extern GJS_ARRAY lost_colony_2p_ginja_geometry_vertex_components_03[4];
extern GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_03[10];
extern Uint8 lost_colony_2p_ginja_geometry_display_list_03[32];
extern GJS_MESHSET lost_colony_2p_ginja_geometry_opaque_mesh_sets_03[1];
extern GJS_MODEL lost_colony_2p_ginja_geometry_03_model;
extern GJS_OBJECT lost_colony_2p_ginja_geometry_object_03;
extern NJS_POINT3 lost_colony_2p_ginja_geometry_positions_04[31];
extern Uint32 lost_colony_2p_ginja_geometry_colors_01_04[31];
extern NJS_TEX lost_colony_2p_ginja_geometry_uvs_02_04[62];
extern GJS_ARRAY lost_colony_2p_ginja_geometry_vertex_components_04[4];
extern GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_04_01[10];
extern GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_01_02[1];
extern GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_02_02[1];
extern Uint8 lost_colony_2p_ginja_geometry_display_list_04_01[64];
extern Uint8 lost_colony_2p_ginja_geometry_display_list_01_02[128];
extern Uint8 lost_colony_2p_ginja_geometry_display_list_02_02[128];
extern GJS_MESHSET lost_colony_2p_ginja_geometry_opaque_mesh_sets_04[3];
extern GJS_MODEL lost_colony_2p_ginja_geometry_04_model;
extern GJS_OBJECT lost_colony_2p_ginja_geometry_object_04;
extern NJS_POINT3 lost_colony_2p_ginja_geometry_positions_05[83];
extern Uint32 lost_colony_2p_ginja_geometry_colors_01_05[83];
extern NJS_TEX lost_colony_2p_ginja_geometry_uvs_02_05[146];
extern GJS_ARRAY lost_colony_2p_ginja_geometry_vertex_components_05[4];
extern GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_05_01[10];
extern GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_01_03[1];
extern GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_02_03[1];
extern GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_03_01[1];
extern GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_04_02[1];
extern GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_05_02[1];
extern Uint8 lost_colony_2p_ginja_geometry_display_list_05_01[128];
extern Uint8 lost_colony_2p_ginja_geometry_display_list_01_03[64];
extern Uint8 lost_colony_2p_ginja_geometry_display_list_02_03[96];
extern Uint8 lost_colony_2p_ginja_geometry_display_list_03_01[128];
extern Uint8 lost_colony_2p_ginja_geometry_display_list_04_02[128];
extern Uint8 lost_colony_2p_ginja_geometry_display_list_05_02[96];
extern GJS_MESHSET lost_colony_2p_ginja_geometry_transparent_mesh_sets_01[6];
extern GJS_MODEL lost_colony_2p_ginja_geometry_05_model;
extern GJS_OBJECT lost_colony_2p_ginja_geometry_object_05;
extern Sint16 lost_colony_2p_ginja_geometry_polygons_01[32];
extern CnkDiffuseStream6 lost_colony_2p_ginja_geometry_vertices_01;
extern NJS_CNK_MODEL lost_colony_2p_ginja_geometry_06_model;
extern NJS_CNK_OBJECT lost_colony_2p_ginja_geometry_object_06;
extern Sint16 lost_colony_2p_ginja_geometry_polygons_02[222];
extern CnkDiffuseStream31 lost_colony_2p_ginja_geometry_vertices_02;
extern NJS_CNK_MODEL lost_colony_2p_ginja_geometry_07_model;
extern NJS_CNK_OBJECT lost_colony_2p_ginja_geometry_object_07;
extern Sint16 lost_colony_2p_ginja_geometry_polygons_03[32];
extern CnkDiffuseStream6 lost_colony_2p_ginja_geometry_vertices_03;
extern NJS_CNK_MODEL lost_colony_2p_ginja_geometry_08_model;
extern NJS_CNK_OBJECT lost_colony_2p_ginja_geometry_object_08;
extern Sint16 lost_colony_2p_ginja_geometry_polygons_04[222];
extern CnkDiffuseStream31 lost_colony_2p_ginja_geometry_vertices_04;
extern NJS_CNK_MODEL lost_colony_2p_ginja_geometry_09_model;
extern NJS_CNK_OBJECT lost_colony_2p_ginja_geometry_object_09;
extern Sint16 lost_colony_2p_ginja_geometry_polygons_05[506];
extern CnkDiffuseStream83 lost_colony_2p_ginja_geometry_vertices_05;
extern NJS_CNK_MODEL lost_colony_2p_ginja_geometry_10_model;
extern NJS_CNK_OBJECT lost_colony_2p_ginja_geometry_object_10;
extern NJS_TEXNAME lost_colony_2p_ginja_geometry_texture_descriptors_02[4];
extern NJS_TEXLIST lost_colony_2p_ginja_geometry_texture_list_02;
extern NJS_POINT3 lost_colony_2p_ginja_geometry_positions_06[26];
extern Uint32 lost_colony_2p_ginja_geometry_colors_01_06[26];
extern NJS_TEX lost_colony_2p_ginja_geometry_uvs_02_06[52];
extern GJS_ARRAY lost_colony_2p_ginja_geometry_vertex_components_06[4];
extern GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_06[10];
extern GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_01_04[1];
extern GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_02_04[1];
extern GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_03_02[1];
extern Uint8 lost_colony_2p_ginja_geometry_display_list_06[64];
extern Uint8 lost_colony_2p_ginja_geometry_display_list_01_04[64];
extern Uint8 lost_colony_2p_ginja_geometry_display_list_02_04[64];
extern Uint8 lost_colony_2p_ginja_geometry_display_list_03_02[64];
extern GJS_MESHSET lost_colony_2p_ginja_geometry_transparent_mesh_sets_02[4];
extern GJS_MODEL lost_colony_2p_ginja_geometry_11_model;
extern GJS_OBJECT lost_colony_2p_ginja_geometry_object_11;
extern NJS_POINT3 lost_colony_2p_ginja_geometry_positions_07[26];
extern Uint32 lost_colony_2p_ginja_geometry_colors_01_07[26];
extern NJS_TEX lost_colony_2p_ginja_geometry_uvs_02_07[52];
extern GJS_ARRAY lost_colony_2p_ginja_geometry_vertex_components_07[4];
extern GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_07[10];
extern GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_01_05[1];
extern GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_02_05[1];
extern GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_03_03[1];
extern Uint8 lost_colony_2p_ginja_geometry_display_list_07[64];
extern Uint8 lost_colony_2p_ginja_geometry_display_list_01_05[64];
extern Uint8 lost_colony_2p_ginja_geometry_display_list_02_05[64];
extern Uint8 lost_colony_2p_ginja_geometry_display_list_03_03[64];
extern GJS_MESHSET lost_colony_2p_ginja_geometry_transparent_mesh_sets_03[4];
extern GJS_MODEL lost_colony_2p_ginja_geometry_12_model;
extern GJS_OBJECT lost_colony_2p_ginja_geometry_object_12;
extern char lost_colony_2p_ginja_geometry_miu64_ee002_texture_name[12];
extern NJS_TEXNAME lost_colony_2p_ginja_geometry_texture_descriptors_03[1];
extern NJS_TEXLIST lost_colony_2p_ginja_geometry_texture_list_03;
extern Sint16 lost_colony_2p_ginja_geometry_polygons_06[26];
extern CnkDiffuseStream4 lost_colony_2p_ginja_geometry_vertices_06;
extern NJS_CNK_MODEL lost_colony_2p_ginja_geometry_model_13;
extern NJS_TEXNAME lost_colony_2p_ginja_geometry_texture_descriptors_04[1];
extern NJS_TEXLIST lost_colony_2p_ginja_geometry_texture_list_04;
extern Sint16 lost_colony_2p_ginja_geometry_polygons_07[24];
extern CnkDiffuseStream3 lost_colony_2p_ginja_geometry_vertices_07;
extern NJS_CNK_MODEL lost_colony_2p_ginja_geometry_model_14;

char lost_colony_2p_ginja_geometry_miu128_cg017_texture_name[13] __attribute__((aligned(4))) = "miu128_cg017";

char lost_colony_2p_ginja_geometry_miu128_cg022_texture_name[13] __attribute__((aligned(4))) = "miu128_cg022";

char lost_colony_2p_ginja_geometry_miu32_ee001_texture_name[12] __attribute__((aligned(4))) = "miu32_ee001";

char lost_colony_2p_ginja_geometry_miu64_cg003_texture_name[12] __attribute__((aligned(4))) = "miu64_cg003";

char lost_colony_2p_ginja_geometry_miu64_cg004_texture_name[12] __attribute__((aligned(4))) = "miu64_cg004";

char lost_colony_2p_ginja_geometry_miu64_cg009_texture_name[12] __attribute__((aligned(4))) = "miu64_cg009";

char lost_colony_2p_ginja_geometry_miu64_cg012_texture_name[12] __attribute__((aligned(4))) = "miu64_cg012";

char lost_colony_2p_ginja_geometry_miu64_ee003_texture_name[12] __attribute__((aligned(4))) = "miu64_ee003";

char lost_colony_2p_ginja_geometry_miu64_ee004_texture_name[12] __attribute__((aligned(4))) = "miu64_ee004";

char lost_colony_2p_ginja_geometry_tx_poison001_texture_name[13] __attribute__((aligned(4))) = "tx_poison001";

char lost_colony_2p_ginja_geometry_tx_poison002_texture_name[13] __attribute__((aligned(4))) = "tx_poison002";

char lost_colony_2p_ginja_geometry_tx_poison003_texture_name[13] __attribute__((aligned(4))) = "tx_poison003";

char lost_colony_2p_ginja_geometry_tx_poison004_texture_name[13] __attribute__((aligned(4))) = "tx_poison004";

char lost_colony_2p_ginja_geometry_tx_poison005_texture_name[13] __attribute__((aligned(4))) = "tx_poison005";

char lost_colony_2p_ginja_geometry_tx_poison006_texture_name[13] __attribute__((aligned(4))) = "tx_poison006";

char lost_colony_2p_ginja_geometry_tx_poison007_texture_name[13] __attribute__((aligned(4))) = "tx_poison007";

char lost_colony_2p_ginja_geometry_tx_poison008_texture_name[13] __attribute__((aligned(4))) = "tx_poison008";

char lost_colony_2p_ginja_geometry_tx_poison009_texture_name[13] __attribute__((aligned(4))) = "tx_poison009";

char lost_colony_2p_ginja_geometry_tx_poison010_texture_name[13] __attribute__((aligned(4))) = "tx_poison010";

char lost_colony_2p_ginja_geometry_tx_poison011_texture_name[13] __attribute__((aligned(4))) = "tx_poison011";

char lost_colony_2p_ginja_geometry_tx_poison012_texture_name[13] __attribute__((aligned(4))) = "tx_poison012";

char lost_colony_2p_ginja_geometry_tx_poison013_texture_name[13] __attribute__((aligned(4))) = "tx_poison013";

NJS_TEXNAME lost_colony_2p_ginja_geometry_texture_descriptors_01[22] = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_texture_descriptors_01.inc"
    { lost_colony_2p_ginja_geometry_texture_descriptors_01_fields_0(lost_colony_2p_ginja_geometry_miu128_cg017_texture_name) },
    { lost_colony_2p_ginja_geometry_texture_descriptors_01_fields_1(lost_colony_2p_ginja_geometry_miu128_cg022_texture_name) },
    { lost_colony_2p_ginja_geometry_texture_descriptors_01_fields_2(lost_colony_2p_ginja_geometry_miu32_ee001_texture_name) },
    { lost_colony_2p_ginja_geometry_texture_descriptors_01_fields_3(lost_colony_2p_ginja_geometry_miu64_cg003_texture_name) },
    { lost_colony_2p_ginja_geometry_texture_descriptors_01_fields_4(lost_colony_2p_ginja_geometry_miu64_cg004_texture_name) },
    { lost_colony_2p_ginja_geometry_texture_descriptors_01_fields_5(lost_colony_2p_ginja_geometry_miu64_cg009_texture_name) },
    { lost_colony_2p_ginja_geometry_texture_descriptors_01_fields_6(lost_colony_2p_ginja_geometry_miu64_cg012_texture_name) },
    { lost_colony_2p_ginja_geometry_texture_descriptors_01_fields_7(lost_colony_2p_ginja_geometry_miu64_ee003_texture_name) },
    { lost_colony_2p_ginja_geometry_texture_descriptors_01_fields_8(lost_colony_2p_ginja_geometry_miu64_ee004_texture_name) },
    { lost_colony_2p_ginja_geometry_texture_descriptors_01_fields_9(lost_colony_2p_ginja_geometry_tx_poison001_texture_name) },
    { lost_colony_2p_ginja_geometry_texture_descriptors_01_fields_10(lost_colony_2p_ginja_geometry_tx_poison002_texture_name) },
    { lost_colony_2p_ginja_geometry_texture_descriptors_01_fields_11(lost_colony_2p_ginja_geometry_tx_poison003_texture_name) },
    { lost_colony_2p_ginja_geometry_texture_descriptors_01_fields_12(lost_colony_2p_ginja_geometry_tx_poison004_texture_name) },
    { lost_colony_2p_ginja_geometry_texture_descriptors_01_fields_13(lost_colony_2p_ginja_geometry_tx_poison005_texture_name) },
    { lost_colony_2p_ginja_geometry_texture_descriptors_01_fields_14(lost_colony_2p_ginja_geometry_tx_poison006_texture_name) },
    { lost_colony_2p_ginja_geometry_texture_descriptors_01_fields_15(lost_colony_2p_ginja_geometry_tx_poison007_texture_name) },
    { lost_colony_2p_ginja_geometry_texture_descriptors_01_fields_16(lost_colony_2p_ginja_geometry_tx_poison008_texture_name) },
    { lost_colony_2p_ginja_geometry_texture_descriptors_01_fields_17(lost_colony_2p_ginja_geometry_tx_poison009_texture_name) },
    { lost_colony_2p_ginja_geometry_texture_descriptors_01_fields_18(lost_colony_2p_ginja_geometry_tx_poison010_texture_name) },
    { lost_colony_2p_ginja_geometry_texture_descriptors_01_fields_19(lost_colony_2p_ginja_geometry_tx_poison011_texture_name) },
    { lost_colony_2p_ginja_geometry_texture_descriptors_01_fields_20(lost_colony_2p_ginja_geometry_tx_poison012_texture_name) },
    { lost_colony_2p_ginja_geometry_texture_descriptors_01_fields_21(lost_colony_2p_ginja_geometry_tx_poison013_texture_name) },
};

NJS_TEXLIST lost_colony_2p_ginja_geometry_texture_list_01 = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_texture_list_01.inc"
    lost_colony_2p_ginja_geometry_texture_list_01_fields_0(lost_colony_2p_ginja_geometry_texture_descriptors_01)
};

NJS_POINT3 lost_colony_2p_ginja_geometry_positions_01[6] = {
ASSET_lost_colony_2p_ginja_geometry_positions_01
};

Uint32 lost_colony_2p_ginja_geometry_colors_01_01[6] = {
ASSET_lost_colony_2p_ginja_geometry_colors_01_01
};

NJS_TEX lost_colony_2p_ginja_geometry_uvs_02_01[6] = {
ASSET_lost_colony_2p_ginja_geometry_uvs_02_01
};

GJS_ARRAY lost_colony_2p_ginja_geometry_vertex_components_01[4] = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_vertex_components_01.inc"
    { lost_colony_2p_ginja_geometry_vertex_components_01_fields_0(lost_colony_2p_ginja_geometry_positions_01) },
    { lost_colony_2p_ginja_geometry_vertex_components_01_fields_1(lost_colony_2p_ginja_geometry_colors_01_01) },
    { lost_colony_2p_ginja_geometry_vertex_components_01_fields_2(lost_colony_2p_ginja_geometry_uvs_02_01) },
    { lost_colony_2p_ginja_geometry_vertex_components_01_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_01[10] = {
ASSET_lost_colony_2p_ginja_geometry_mesh_materials_01
};

Uint8 lost_colony_2p_ginja_geometry_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_geometry_display_list_01
};

GJS_MESHSET lost_colony_2p_ginja_geometry_opaque_mesh_sets_01[1] = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_opaque_mesh_sets_01.inc"
    { lost_colony_2p_ginja_geometry_opaque_mesh_sets_01_fields_0(lost_colony_2p_ginja_geometry_mesh_materials_01, lost_colony_2p_ginja_geometry_display_list_01) },
};

GJS_MODEL lost_colony_2p_ginja_geometry_01_model = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_01_model.inc"
    lost_colony_2p_ginja_geometry_01_model_fields_0(lost_colony_2p_ginja_geometry_vertex_components_01, NULL, lost_colony_2p_ginja_geometry_opaque_mesh_sets_01, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_geometry_object_01 = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_object_01.inc"
    lost_colony_2p_ginja_geometry_object_01_fields_0(&lost_colony_2p_ginja_geometry_01_model, NULL, NULL)
};

NJS_POINT3 lost_colony_2p_ginja_geometry_positions_02[31] = {
ASSET_lost_colony_2p_ginja_geometry_positions_02
};

Uint32 lost_colony_2p_ginja_geometry_colors_01_02[31] = {
ASSET_lost_colony_2p_ginja_geometry_colors_01_02
};

NJS_TEX lost_colony_2p_ginja_geometry_uvs_02_02[62] = {
ASSET_lost_colony_2p_ginja_geometry_uvs_02_02
};

GJS_ARRAY lost_colony_2p_ginja_geometry_vertex_components_02[4] = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_vertex_components_02.inc"
    { lost_colony_2p_ginja_geometry_vertex_components_02_fields_0(lost_colony_2p_ginja_geometry_positions_02) },
    { lost_colony_2p_ginja_geometry_vertex_components_02_fields_1(lost_colony_2p_ginja_geometry_colors_01_02) },
    { lost_colony_2p_ginja_geometry_vertex_components_02_fields_2(lost_colony_2p_ginja_geometry_uvs_02_02) },
    { lost_colony_2p_ginja_geometry_vertex_components_02_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_02[10] = {
ASSET_lost_colony_2p_ginja_geometry_mesh_materials_02
};

GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_01_01[1] = {
ASSET_lost_colony_2p_ginja_geometry_mesh_materials_01_01
};

GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_02_01[1] = {
ASSET_lost_colony_2p_ginja_geometry_mesh_materials_02_01
};

Uint8 lost_colony_2p_ginja_geometry_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_geometry_display_list_02
};

Uint8 lost_colony_2p_ginja_geometry_display_list_01_01[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_geometry_display_list_01_01
};

Uint8 lost_colony_2p_ginja_geometry_display_list_02_01[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_geometry_display_list_02_01
};

GJS_MESHSET lost_colony_2p_ginja_geometry_opaque_mesh_sets_02[3] = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_opaque_mesh_sets_02.inc"
    { lost_colony_2p_ginja_geometry_opaque_mesh_sets_02_fields_0(lost_colony_2p_ginja_geometry_mesh_materials_02, lost_colony_2p_ginja_geometry_display_list_02) },
    { lost_colony_2p_ginja_geometry_opaque_mesh_sets_02_fields_1(lost_colony_2p_ginja_geometry_mesh_materials_01_01, lost_colony_2p_ginja_geometry_display_list_01_01) },
    { lost_colony_2p_ginja_geometry_opaque_mesh_sets_02_fields_2(lost_colony_2p_ginja_geometry_mesh_materials_02_01, lost_colony_2p_ginja_geometry_display_list_02_01) },
};

GJS_MODEL lost_colony_2p_ginja_geometry_02_model = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_02_model.inc"
    lost_colony_2p_ginja_geometry_02_model_fields_0(lost_colony_2p_ginja_geometry_vertex_components_02, NULL, lost_colony_2p_ginja_geometry_opaque_mesh_sets_02, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_geometry_object_02 = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_object_02.inc"
    lost_colony_2p_ginja_geometry_object_02_fields_0(&lost_colony_2p_ginja_geometry_02_model, &lost_colony_2p_ginja_geometry_object_01, NULL)
};

NJS_POINT3 lost_colony_2p_ginja_geometry_positions_03[6] = {
ASSET_lost_colony_2p_ginja_geometry_positions_03
};

Uint32 lost_colony_2p_ginja_geometry_colors_01_03[6] = {
ASSET_lost_colony_2p_ginja_geometry_colors_01_03
};

NJS_TEX lost_colony_2p_ginja_geometry_uvs_02_03[6] = {
ASSET_lost_colony_2p_ginja_geometry_uvs_02_03
};

GJS_ARRAY lost_colony_2p_ginja_geometry_vertex_components_03[4] = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_vertex_components_03.inc"
    { lost_colony_2p_ginja_geometry_vertex_components_03_fields_0(lost_colony_2p_ginja_geometry_positions_03) },
    { lost_colony_2p_ginja_geometry_vertex_components_03_fields_1(lost_colony_2p_ginja_geometry_colors_01_03) },
    { lost_colony_2p_ginja_geometry_vertex_components_03_fields_2(lost_colony_2p_ginja_geometry_uvs_02_03) },
    { lost_colony_2p_ginja_geometry_vertex_components_03_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_03[10] = {
ASSET_lost_colony_2p_ginja_geometry_mesh_materials_03
};

Uint8 lost_colony_2p_ginja_geometry_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_geometry_display_list_03
};

GJS_MESHSET lost_colony_2p_ginja_geometry_opaque_mesh_sets_03[1] = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_opaque_mesh_sets_03.inc"
    { lost_colony_2p_ginja_geometry_opaque_mesh_sets_03_fields_0(lost_colony_2p_ginja_geometry_mesh_materials_03, lost_colony_2p_ginja_geometry_display_list_03) },
};

GJS_MODEL lost_colony_2p_ginja_geometry_03_model = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_03_model.inc"
    lost_colony_2p_ginja_geometry_03_model_fields_0(lost_colony_2p_ginja_geometry_vertex_components_03, NULL, lost_colony_2p_ginja_geometry_opaque_mesh_sets_03, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_geometry_object_03 = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_object_03.inc"
    lost_colony_2p_ginja_geometry_object_03_fields_0(&lost_colony_2p_ginja_geometry_03_model, NULL, NULL)
};

NJS_POINT3 lost_colony_2p_ginja_geometry_positions_04[31] = {
ASSET_lost_colony_2p_ginja_geometry_positions_04
};

Uint32 lost_colony_2p_ginja_geometry_colors_01_04[31] = {
ASSET_lost_colony_2p_ginja_geometry_colors_01_04
};

NJS_TEX lost_colony_2p_ginja_geometry_uvs_02_04[62] = {
ASSET_lost_colony_2p_ginja_geometry_uvs_02_04
};

GJS_ARRAY lost_colony_2p_ginja_geometry_vertex_components_04[4] = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_vertex_components_04.inc"
    { lost_colony_2p_ginja_geometry_vertex_components_04_fields_0(lost_colony_2p_ginja_geometry_positions_04) },
    { lost_colony_2p_ginja_geometry_vertex_components_04_fields_1(lost_colony_2p_ginja_geometry_colors_01_04) },
    { lost_colony_2p_ginja_geometry_vertex_components_04_fields_2(lost_colony_2p_ginja_geometry_uvs_02_04) },
    { lost_colony_2p_ginja_geometry_vertex_components_04_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_04_01[10] = {
ASSET_lost_colony_2p_ginja_geometry_mesh_materials_04_01
};

GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_01_02[1] = {
ASSET_lost_colony_2p_ginja_geometry_mesh_materials_01_02
};

GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_02_02[1] = {
ASSET_lost_colony_2p_ginja_geometry_mesh_materials_02_02
};

Uint8 lost_colony_2p_ginja_geometry_display_list_04_01[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_geometry_display_list_04_01
};

Uint8 lost_colony_2p_ginja_geometry_display_list_01_02[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_geometry_display_list_01_02
};

Uint8 lost_colony_2p_ginja_geometry_display_list_02_02[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_geometry_display_list_02_02
};

GJS_MESHSET lost_colony_2p_ginja_geometry_opaque_mesh_sets_04[3] = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_opaque_mesh_sets_04.inc"
    { lost_colony_2p_ginja_geometry_opaque_mesh_sets_04_fields_0(lost_colony_2p_ginja_geometry_mesh_materials_04_01, lost_colony_2p_ginja_geometry_display_list_04_01) },
    { lost_colony_2p_ginja_geometry_opaque_mesh_sets_04_fields_1(lost_colony_2p_ginja_geometry_mesh_materials_01_02, lost_colony_2p_ginja_geometry_display_list_01_02) },
    { lost_colony_2p_ginja_geometry_opaque_mesh_sets_04_fields_2(lost_colony_2p_ginja_geometry_mesh_materials_02_02, lost_colony_2p_ginja_geometry_display_list_02_02) },
};

GJS_MODEL lost_colony_2p_ginja_geometry_04_model = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_04_model.inc"
    lost_colony_2p_ginja_geometry_04_model_fields_0(lost_colony_2p_ginja_geometry_vertex_components_04, NULL, lost_colony_2p_ginja_geometry_opaque_mesh_sets_04, NULL)
};

GJS_OBJECT lost_colony_2p_ginja_geometry_object_04 = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_object_04.inc"
    lost_colony_2p_ginja_geometry_object_04_fields_0(&lost_colony_2p_ginja_geometry_04_model, &lost_colony_2p_ginja_geometry_object_03, &lost_colony_2p_ginja_geometry_object_02)
};

NJS_POINT3 lost_colony_2p_ginja_geometry_positions_05[83] = {
ASSET_lost_colony_2p_ginja_geometry_positions_05
};

Uint32 lost_colony_2p_ginja_geometry_colors_01_05[83] = {
ASSET_lost_colony_2p_ginja_geometry_colors_01_05
};

NJS_TEX lost_colony_2p_ginja_geometry_uvs_02_05[146] = {
ASSET_lost_colony_2p_ginja_geometry_uvs_02_05
};

GJS_ARRAY lost_colony_2p_ginja_geometry_vertex_components_05[4] = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_vertex_components_05.inc"
    { lost_colony_2p_ginja_geometry_vertex_components_05_fields_0(lost_colony_2p_ginja_geometry_positions_05) },
    { lost_colony_2p_ginja_geometry_vertex_components_05_fields_1(lost_colony_2p_ginja_geometry_colors_01_05) },
    { lost_colony_2p_ginja_geometry_vertex_components_05_fields_2(lost_colony_2p_ginja_geometry_uvs_02_05) },
    { lost_colony_2p_ginja_geometry_vertex_components_05_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_05_01[10] = {
ASSET_lost_colony_2p_ginja_geometry_mesh_materials_05_01
};

GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_01_03[1] = {
ASSET_lost_colony_2p_ginja_geometry_mesh_materials_01_03
};

GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_02_03[1] = {
ASSET_lost_colony_2p_ginja_geometry_mesh_materials_02_03
};

GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_03_01[1] = {
ASSET_lost_colony_2p_ginja_geometry_mesh_materials_03_01
};

GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_04_02[1] = {
ASSET_lost_colony_2p_ginja_geometry_mesh_materials_04_02
};

GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_05_02[1] = {
ASSET_lost_colony_2p_ginja_geometry_mesh_materials_05_02
};

Uint8 lost_colony_2p_ginja_geometry_display_list_05_01[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_geometry_display_list_05_01
};

Uint8 lost_colony_2p_ginja_geometry_display_list_01_03[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_geometry_display_list_01_03
};

Uint8 lost_colony_2p_ginja_geometry_display_list_02_03[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_geometry_display_list_02_03
};

Uint8 lost_colony_2p_ginja_geometry_display_list_03_01[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_geometry_display_list_03_01
};

Uint8 lost_colony_2p_ginja_geometry_display_list_04_02[128] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_geometry_display_list_04_02
};

Uint8 lost_colony_2p_ginja_geometry_display_list_05_02[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_geometry_display_list_05_02
};

GJS_MESHSET lost_colony_2p_ginja_geometry_transparent_mesh_sets_01[6] = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_transparent_mesh_sets_01.inc"
    { lost_colony_2p_ginja_geometry_transparent_mesh_sets_01_fields_0(lost_colony_2p_ginja_geometry_mesh_materials_05_01, lost_colony_2p_ginja_geometry_display_list_05_01) },
    { lost_colony_2p_ginja_geometry_transparent_mesh_sets_01_fields_1(lost_colony_2p_ginja_geometry_mesh_materials_01_03, lost_colony_2p_ginja_geometry_display_list_01_03) },
    { lost_colony_2p_ginja_geometry_transparent_mesh_sets_01_fields_2(lost_colony_2p_ginja_geometry_mesh_materials_02_03, lost_colony_2p_ginja_geometry_display_list_02_03) },
    { lost_colony_2p_ginja_geometry_transparent_mesh_sets_01_fields_3(lost_colony_2p_ginja_geometry_mesh_materials_03_01, lost_colony_2p_ginja_geometry_display_list_03_01) },
    { lost_colony_2p_ginja_geometry_transparent_mesh_sets_01_fields_4(lost_colony_2p_ginja_geometry_mesh_materials_04_02, lost_colony_2p_ginja_geometry_display_list_04_02) },
    { lost_colony_2p_ginja_geometry_transparent_mesh_sets_01_fields_5(lost_colony_2p_ginja_geometry_mesh_materials_05_02, lost_colony_2p_ginja_geometry_display_list_05_02) },
};

GJS_MODEL lost_colony_2p_ginja_geometry_05_model = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_05_model.inc"
    lost_colony_2p_ginja_geometry_05_model_fields_0(lost_colony_2p_ginja_geometry_vertex_components_05, NULL, NULL, lost_colony_2p_ginja_geometry_transparent_mesh_sets_01)
};

GJS_OBJECT lost_colony_2p_ginja_geometry_object_05 = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_object_05.inc"
    lost_colony_2p_ginja_geometry_object_05_fields_0(&lost_colony_2p_ginja_geometry_05_model, &lost_colony_2p_ginja_geometry_object_04, NULL)
};

Sint16 lost_colony_2p_ginja_geometry_polygons_01[32] = {
ASSET_lost_colony_2p_ginja_geometry_polygons_01
};

CnkDiffuseStream6 lost_colony_2p_ginja_geometry_vertices_01 = {
ASSET_lost_colony_2p_ginja_geometry_vertices_01
};

NJS_CNK_MODEL lost_colony_2p_ginja_geometry_06_model = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_06_model.inc"
    lost_colony_2p_ginja_geometry_06_model_fields_0((Sint32*)&lost_colony_2p_ginja_geometry_vertices_01, lost_colony_2p_ginja_geometry_polygons_01)
};

NJS_CNK_OBJECT lost_colony_2p_ginja_geometry_object_06 = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_object_06.inc"
    lost_colony_2p_ginja_geometry_object_06_fields_0(&lost_colony_2p_ginja_geometry_06_model, NULL, NULL)
};

Sint16 lost_colony_2p_ginja_geometry_polygons_02[222] = {
ASSET_lost_colony_2p_ginja_geometry_polygons_02
};

CnkDiffuseStream31 lost_colony_2p_ginja_geometry_vertices_02 = {
ASSET_lost_colony_2p_ginja_geometry_vertices_02
};

NJS_CNK_MODEL lost_colony_2p_ginja_geometry_07_model = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_07_model.inc"
    lost_colony_2p_ginja_geometry_07_model_fields_0((Sint32*)&lost_colony_2p_ginja_geometry_vertices_02, lost_colony_2p_ginja_geometry_polygons_02)
};

NJS_CNK_OBJECT lost_colony_2p_ginja_geometry_object_07 = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_object_07.inc"
    lost_colony_2p_ginja_geometry_object_07_fields_0(&lost_colony_2p_ginja_geometry_07_model, &lost_colony_2p_ginja_geometry_object_06, NULL)
};

Sint16 lost_colony_2p_ginja_geometry_polygons_03[32] = {
ASSET_lost_colony_2p_ginja_geometry_polygons_03
};

CnkDiffuseStream6 lost_colony_2p_ginja_geometry_vertices_03 = {
ASSET_lost_colony_2p_ginja_geometry_vertices_03
};

NJS_CNK_MODEL lost_colony_2p_ginja_geometry_08_model = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_08_model.inc"
    lost_colony_2p_ginja_geometry_08_model_fields_0((Sint32*)&lost_colony_2p_ginja_geometry_vertices_03, lost_colony_2p_ginja_geometry_polygons_03)
};

NJS_CNK_OBJECT lost_colony_2p_ginja_geometry_object_08 = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_object_08.inc"
    lost_colony_2p_ginja_geometry_object_08_fields_0(&lost_colony_2p_ginja_geometry_08_model, NULL, NULL)
};

Sint16 lost_colony_2p_ginja_geometry_polygons_04[222] = {
ASSET_lost_colony_2p_ginja_geometry_polygons_04
};

CnkDiffuseStream31 lost_colony_2p_ginja_geometry_vertices_04 = {
ASSET_lost_colony_2p_ginja_geometry_vertices_04
};

NJS_CNK_MODEL lost_colony_2p_ginja_geometry_09_model = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_09_model.inc"
    lost_colony_2p_ginja_geometry_09_model_fields_0((Sint32*)&lost_colony_2p_ginja_geometry_vertices_04, lost_colony_2p_ginja_geometry_polygons_04)
};

NJS_CNK_OBJECT lost_colony_2p_ginja_geometry_object_09 = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_object_09.inc"
    lost_colony_2p_ginja_geometry_object_09_fields_0(&lost_colony_2p_ginja_geometry_09_model, &lost_colony_2p_ginja_geometry_object_08, &lost_colony_2p_ginja_geometry_object_07)
};

Sint16 lost_colony_2p_ginja_geometry_polygons_05[506] = {
ASSET_lost_colony_2p_ginja_geometry_polygons_05
};

CnkDiffuseStream83 lost_colony_2p_ginja_geometry_vertices_05 = {
ASSET_lost_colony_2p_ginja_geometry_vertices_05
};

NJS_CNK_MODEL lost_colony_2p_ginja_geometry_10_model = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_10_model.inc"
    lost_colony_2p_ginja_geometry_10_model_fields_0((Sint32*)&lost_colony_2p_ginja_geometry_vertices_05, lost_colony_2p_ginja_geometry_polygons_05)
};

NJS_CNK_OBJECT lost_colony_2p_ginja_geometry_object_10 = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_object_10.inc"
    lost_colony_2p_ginja_geometry_object_10_fields_0(&lost_colony_2p_ginja_geometry_10_model, &lost_colony_2p_ginja_geometry_object_09, NULL)
};

NJS_TEXNAME lost_colony_2p_ginja_geometry_texture_descriptors_02[4] = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_texture_descriptors_02.inc"
    { lost_colony_2p_ginja_geometry_texture_descriptors_02_fields_0(lost_colony_2p_ginja_geometry_miu128_cg017_texture_name) },
    { lost_colony_2p_ginja_geometry_texture_descriptors_02_fields_1(lost_colony_2p_ginja_geometry_miu128_cg022_texture_name) },
    { lost_colony_2p_ginja_geometry_texture_descriptors_02_fields_2(lost_colony_2p_ginja_geometry_miu64_cg003_texture_name) },
    { lost_colony_2p_ginja_geometry_texture_descriptors_02_fields_3(lost_colony_2p_ginja_geometry_miu64_cg004_texture_name) },
};

NJS_TEXLIST lost_colony_2p_ginja_geometry_texture_list_02 = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_texture_list_02.inc"
    lost_colony_2p_ginja_geometry_texture_list_02_fields_0(lost_colony_2p_ginja_geometry_texture_descriptors_02)
};

NJS_POINT3 lost_colony_2p_ginja_geometry_positions_06[26] = {
ASSET_lost_colony_2p_ginja_geometry_positions_06
};

Uint32 lost_colony_2p_ginja_geometry_colors_01_06[26] = {
ASSET_lost_colony_2p_ginja_geometry_colors_01_06
};

NJS_TEX lost_colony_2p_ginja_geometry_uvs_02_06[52] = {
ASSET_lost_colony_2p_ginja_geometry_uvs_02_06
};

GJS_ARRAY lost_colony_2p_ginja_geometry_vertex_components_06[4] = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_vertex_components_06.inc"
    { lost_colony_2p_ginja_geometry_vertex_components_06_fields_0(lost_colony_2p_ginja_geometry_positions_06) },
    { lost_colony_2p_ginja_geometry_vertex_components_06_fields_1(lost_colony_2p_ginja_geometry_colors_01_06) },
    { lost_colony_2p_ginja_geometry_vertex_components_06_fields_2(lost_colony_2p_ginja_geometry_uvs_02_06) },
    { lost_colony_2p_ginja_geometry_vertex_components_06_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_06[10] = {
ASSET_lost_colony_2p_ginja_geometry_mesh_materials_06
};

GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_01_04[1] = {
ASSET_lost_colony_2p_ginja_geometry_mesh_materials_01_04
};

GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_02_04[1] = {
ASSET_lost_colony_2p_ginja_geometry_mesh_materials_02_04
};

GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_03_02[1] = {
ASSET_lost_colony_2p_ginja_geometry_mesh_materials_03_02
};

Uint8 lost_colony_2p_ginja_geometry_display_list_06[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_geometry_display_list_06
};

Uint8 lost_colony_2p_ginja_geometry_display_list_01_04[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_geometry_display_list_01_04
};

Uint8 lost_colony_2p_ginja_geometry_display_list_02_04[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_geometry_display_list_02_04
};

Uint8 lost_colony_2p_ginja_geometry_display_list_03_02[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_geometry_display_list_03_02
};

GJS_MESHSET lost_colony_2p_ginja_geometry_transparent_mesh_sets_02[4] = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_transparent_mesh_sets_02.inc"
    { lost_colony_2p_ginja_geometry_transparent_mesh_sets_02_fields_0(lost_colony_2p_ginja_geometry_mesh_materials_06, lost_colony_2p_ginja_geometry_display_list_06) },
    { lost_colony_2p_ginja_geometry_transparent_mesh_sets_02_fields_1(lost_colony_2p_ginja_geometry_mesh_materials_01_04, lost_colony_2p_ginja_geometry_display_list_01_04) },
    { lost_colony_2p_ginja_geometry_transparent_mesh_sets_02_fields_2(lost_colony_2p_ginja_geometry_mesh_materials_02_04, lost_colony_2p_ginja_geometry_display_list_02_04) },
    { lost_colony_2p_ginja_geometry_transparent_mesh_sets_02_fields_3(lost_colony_2p_ginja_geometry_mesh_materials_03_02, lost_colony_2p_ginja_geometry_display_list_03_02) },
};

GJS_MODEL lost_colony_2p_ginja_geometry_11_model = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_11_model.inc"
    lost_colony_2p_ginja_geometry_11_model_fields_0(lost_colony_2p_ginja_geometry_vertex_components_06, NULL, NULL, lost_colony_2p_ginja_geometry_transparent_mesh_sets_02)
};

GJS_OBJECT lost_colony_2p_ginja_geometry_object_11 = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_object_11.inc"
    lost_colony_2p_ginja_geometry_object_11_fields_0(&lost_colony_2p_ginja_geometry_11_model, NULL, NULL)
};

NJS_POINT3 lost_colony_2p_ginja_geometry_positions_07[26] = {
ASSET_lost_colony_2p_ginja_geometry_positions_07
};

Uint32 lost_colony_2p_ginja_geometry_colors_01_07[26] = {
ASSET_lost_colony_2p_ginja_geometry_colors_01_07
};

NJS_TEX lost_colony_2p_ginja_geometry_uvs_02_07[52] = {
ASSET_lost_colony_2p_ginja_geometry_uvs_02_07
};

GJS_ARRAY lost_colony_2p_ginja_geometry_vertex_components_07[4] = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_vertex_components_07.inc"
    { lost_colony_2p_ginja_geometry_vertex_components_07_fields_0(lost_colony_2p_ginja_geometry_positions_07) },
    { lost_colony_2p_ginja_geometry_vertex_components_07_fields_1(lost_colony_2p_ginja_geometry_colors_01_07) },
    { lost_colony_2p_ginja_geometry_vertex_components_07_fields_2(lost_colony_2p_ginja_geometry_uvs_02_07) },
    { lost_colony_2p_ginja_geometry_vertex_components_07_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_07[10] = {
ASSET_lost_colony_2p_ginja_geometry_mesh_materials_07
};

GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_01_05[1] = {
ASSET_lost_colony_2p_ginja_geometry_mesh_materials_01_05
};

GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_02_05[1] = {
ASSET_lost_colony_2p_ginja_geometry_mesh_materials_02_05
};

GJS_MATERIAL lost_colony_2p_ginja_geometry_mesh_materials_03_03[1] = {
ASSET_lost_colony_2p_ginja_geometry_mesh_materials_03_03
};

Uint8 lost_colony_2p_ginja_geometry_display_list_07[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_geometry_display_list_07
};

Uint8 lost_colony_2p_ginja_geometry_display_list_01_05[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_geometry_display_list_01_05
};

Uint8 lost_colony_2p_ginja_geometry_display_list_02_05[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_geometry_display_list_02_05
};

Uint8 lost_colony_2p_ginja_geometry_display_list_03_03[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_ginja_geometry_display_list_03_03
};

GJS_MESHSET lost_colony_2p_ginja_geometry_transparent_mesh_sets_03[4] = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_transparent_mesh_sets_03.inc"
    { lost_colony_2p_ginja_geometry_transparent_mesh_sets_03_fields_0(lost_colony_2p_ginja_geometry_mesh_materials_07, lost_colony_2p_ginja_geometry_display_list_07) },
    { lost_colony_2p_ginja_geometry_transparent_mesh_sets_03_fields_1(lost_colony_2p_ginja_geometry_mesh_materials_01_05, lost_colony_2p_ginja_geometry_display_list_01_05) },
    { lost_colony_2p_ginja_geometry_transparent_mesh_sets_03_fields_2(lost_colony_2p_ginja_geometry_mesh_materials_02_05, lost_colony_2p_ginja_geometry_display_list_02_05) },
    { lost_colony_2p_ginja_geometry_transparent_mesh_sets_03_fields_3(lost_colony_2p_ginja_geometry_mesh_materials_03_03, lost_colony_2p_ginja_geometry_display_list_03_03) },
};

GJS_MODEL lost_colony_2p_ginja_geometry_12_model = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_12_model.inc"
    lost_colony_2p_ginja_geometry_12_model_fields_0(lost_colony_2p_ginja_geometry_vertex_components_07, NULL, NULL, lost_colony_2p_ginja_geometry_transparent_mesh_sets_03)
};

GJS_OBJECT lost_colony_2p_ginja_geometry_object_12 = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_object_12.inc"
    lost_colony_2p_ginja_geometry_object_12_fields_0(&lost_colony_2p_ginja_geometry_12_model, NULL, &lost_colony_2p_ginja_geometry_object_11)
};

char lost_colony_2p_ginja_geometry_miu64_ee002_texture_name[12] __attribute__((aligned(4))) = "miu64_ee002";

NJS_TEXNAME lost_colony_2p_ginja_geometry_texture_descriptors_03[1] = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_texture_descriptors_03.inc"
    { lost_colony_2p_ginja_geometry_texture_descriptors_03_fields_0(lost_colony_2p_ginja_geometry_miu64_ee002_texture_name) },
};

NJS_TEXLIST lost_colony_2p_ginja_geometry_texture_list_03 = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_texture_list_03.inc"
    lost_colony_2p_ginja_geometry_texture_list_03_fields_0(lost_colony_2p_ginja_geometry_texture_descriptors_03)
};

Sint16 lost_colony_2p_ginja_geometry_polygons_06[26] = {
ASSET_lost_colony_2p_ginja_geometry_polygons_06
};

CnkDiffuseStream4 lost_colony_2p_ginja_geometry_vertices_06 = {
ASSET_lost_colony_2p_ginja_geometry_vertices_06
};

NJS_CNK_MODEL lost_colony_2p_ginja_geometry_model_13 = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_model_13.inc"
    lost_colony_2p_ginja_geometry_model_13_fields_0((Sint32*)&lost_colony_2p_ginja_geometry_vertices_06, lost_colony_2p_ginja_geometry_polygons_06)
};

NJS_TEXNAME lost_colony_2p_ginja_geometry_texture_descriptors_04[1] = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_texture_descriptors_04.inc"
    { lost_colony_2p_ginja_geometry_texture_descriptors_04_fields_0(lost_colony_2p_ginja_geometry_miu64_ee002_texture_name) },
};

NJS_TEXLIST lost_colony_2p_ginja_geometry_texture_list_04 = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_texture_list_04.inc"
    lost_colony_2p_ginja_geometry_texture_list_04_fields_0(lost_colony_2p_ginja_geometry_texture_descriptors_04)
};

Sint16 lost_colony_2p_ginja_geometry_polygons_07[24] = {
ASSET_lost_colony_2p_ginja_geometry_polygons_07
};

CnkDiffuseStream3 lost_colony_2p_ginja_geometry_vertices_07 = {
ASSET_lost_colony_2p_ginja_geometry_vertices_07
};

NJS_CNK_MODEL lost_colony_2p_ginja_geometry_model_14 = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_model_14.inc"
    lost_colony_2p_ginja_geometry_model_14_fields_0((Sint32*)&lost_colony_2p_ginja_geometry_vertices_07, lost_colony_2p_ginja_geometry_polygons_07)
};

extern NJS_TEXLIST lost_colony_2p_ginja_geometry_texture_list_01;
extern NJS_TEXLIST lost_colony_2p_ginja_geometry_texture_list_04;
extern NJS_TEXLIST lost_colony_2p_ginja_geometry_texture_list_03;
extern NJS_TEXLIST lost_colony_2p_ginja_geometry_texture_list_02;

NJS_TEXLIST *lost_colony_2p_ginja_geometry_texture_list_table[5] = {
#include "assets/stg55D/lost_colony_2p_ginja_geometry_texture_list_table.inc"
    lost_colony_2p_ginja_geometry_texture_list_table_fields_0(&lost_colony_2p_ginja_geometry_texture_list_01, &lost_colony_2p_ginja_geometry_texture_list_04, &lost_colony_2p_ginja_geometry_texture_list_03, &lost_colony_2p_ginja_geometry_texture_list_02),
};

#include <MAIN/collision_range_api.h>
#include <MAIN/game_state.h>
#include <MAIN/set_user_flag.h>
#include <common/debris_velocity.h>
#include <common/earth_shake.h>
#include <common/item_growth_task.h>
#include <common/model_render_info.h>
#include <common/radial_particle_api.h>
#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/task.h>
#include <stdlib.h>

extern CCL_INFO lost_colony_2p_capsule_collision_and_display_collision_shapes_01[1];
extern CCL_INFO lost_colony_2p_capsule_collision_and_display_collision_shapes_02[1];
extern ModelRenderInfo lost_colony_2p_capsule_collision_and_display_render_info_values[7];
extern NJS_CNK_MODEL lost_colony_2p_ginja_geometry_model_13;
extern NJS_CNK_MODEL lost_colony_2p_ginja_geometry_model_14;
extern NJS_TEXLIST lost_colony_2p_ginja_geometry_texture_list_03;
extern NJS_TEXLIST lost_colony_2p_ginja_geometry_texture_list_04;
extern NJS_TEXLIST lost_colony_2p_ginja_geometry_texture_list_02;
extern NJS_TEXLIST lost_colony_2p_ginja_geometry_texture_list_01;
extern GJS_OBJECT lost_colony_2p_ginja_geometry_object_05;
extern GJS_OBJECT lost_colony_2p_ginja_geometry_object_12;
extern GJS_OBJECT lost_colony_2p_ginja_geometry_object_11;
extern NJS_CNK_OBJECT lost_colony_2p_ginja_geometry_object_10;
extern NJS_CNK_OBJECT lost_colony_2p_ginja_geometry_object_07;
extern NJS_CNK_OBJECT lost_colony_2p_ginja_geometry_object_09;
extern f32 lost_colony_2p_dmg_col_exec_scl_x_increment;
extern f32 lost_colony_2p_object_capsule_bomb_exec_shake_radius_300_speed;
extern f32 lost_colony_2p_object_capsule_bomb_exec_shake_radius_350_speed;
extern f32 LostColony2pStageFloatValue;
extern char lost_colony_2p_capsule_collision_and_display_dmgcolexec_name[];
extern DebrisVelocityCreator EfCrash3DExplicitNoSpin;

s32 CheckRangeOut(task *tp);
task *CreateCapsuleChild(task *parent, s32 slot, NJS_POINT3 *position);
void late_DrawModel(GJS_MODEL *model);
void late_EntryDrawTaskAtWithMatrix(task *tp, const NJS_POINT3 *position, task_exec draw, f32 radius);
void late_DrawModelColor(GJS_MODEL *model, u32 color);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);

void CapsuleBombDestroy(task *tp);
void ObjectCapsuleBombExec(task *tp);
void CapsuleBombDisplay(task *tp);

float fabsf(float value);

typedef union CapsuleDirection {
    NJS_VECTOR v;
    f32 component[3];
} CapsuleDirection;

size_assert(CapsuleDirection, 12);
// Expand the damage collision until its size limit, updating the collision range each tick.
void DmgColExec(task *tp)
{
    taskwk *work = tp->twp;
    work->scl.x += lost_colony_2p_dmg_col_exec_scl_x_increment;
    if (work->scl.x > 80.0f) {
        FreeTask(tp);
        return;
    }
    work->cwp->info->a = work->scl.x;
    CCL_CalcRange(tp);
    CCL_Entry(tp);
}

void ObjectCapsuleBomb(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    tp->disp = CapsuleBombDisplay;
    tp->exec = ObjectCapsuleBombExec;
    tp->dest = CapsuleBombDestroy;
    work->scl.z = work->pos.y;
    CreateCapsuleChild(tp, 0, &work->pos);
    CCL_Init(tp, lost_colony_2p_capsule_collision_and_display_collision_shapes_01, 1, 4);
    if (tp->ocp && GetSetObjectUserFlag(tp))
        work->mode = 2;
}


void CapsuleBombDestroy(task *tp)
{
    taskwk *work = tp->twp;
    if (tp->ocp && (work->mode == 2))
        SetConditionFlag(tp, 1);
}

#pragma push
#pragma opt_propagation off
/** Breaks the capsule, delays the expanding blast, then resets the hazard for another pass. */
void ObjectCapsuleBombExec(task *tp)
{
    taskwk *work = tp->twp;
    Angle3 shadow;
    Angle3 angles;
    NJS_VECTOR position;
    CapsuleDirection direction;
    float speed;
    float y;
    float center;
    float height;
    float ground;
    int sector;
    int layer;
    task *child;
    struct {
        Angle yaw;
    } emission;
    if (CheckRangeOut(tp))
        return;
    switch (work->mode)
    {
    case 0:
        if (work->smode)
        {
            emission.yaw = 0;
            shadow.x = emission.yaw;
            shadow.y = work->ang.y;
            shadow.z = emission.yaw;
            work->mode = 1;
            work->wtimer = emission.yaw;
            SE_Call(0x1011, 0, 0, 0);
            ground = GetShadowPos(work->pos.x, work->pos.y, work->pos.z, &shadow);
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&work->pos);
            njRotateY(NULL, work->ang.y);
            for (sector = 0; sector < 8; sector++)
            {
                for (layer = 0; layer < 5; layer++)
                {
                    float *component;
                    direction.v.x = njSin(emission.yaw);
                    direction.v.z = njCos(emission.yaw);
                    direction.v.y = (0.5f * (((float)layer) - 2.0f)) + (0.3f * (0.000030517578125f * ((float)rand())));
                    position.x = 10.0f * direction.v.x;
                    position.y = (3.0f * ((float)layer)) - 7.5f;
                    position.z = 10.0f * direction.v.z;
                    angles.x = 0;
                    angles.y = (Angle)((u32)work->ang.y + (u32)emission.yaw);
                    angles.z = 0;
                    njCalcPoint(NULL, &position, &position);
                    njCalcVector(NULL, &direction.v, &direction.v);
                    component = direction.component;
                    *(component++) *= 0.8f + (1.5f * (0.000030517578125f * ((float)rand())));
                    *(component++) *= 0.8f + (1.5f * (0.000030517578125f * ((float)rand())));
                    *component *= 0.8f + (1.5f * (0.000030517578125f * ((float)rand())));
                    if ((sector + layer) & 1)
                        EfCrash3DExplicitNoSpin(&position, &angles, ground, &direction.v, &lost_colony_2p_ginja_geometry_model_13, lost_colony_2p_capsule_collision_and_display_render_info_values[5].cachedModel, &lost_colony_2p_ginja_geometry_texture_list_03, 0x22000);
                    else
                        EfCrash3DExplicitNoSpin(&position, &angles, ground, &direction.v, &lost_colony_2p_ginja_geometry_model_14, lost_colony_2p_capsule_collision_and_display_render_info_values[6].cachedModel, &lost_colony_2p_ginja_geometry_texture_list_04, 0x22000);
                }

                emission.yaw += 0x2000;
            }

            njPopMatrixEx();
        } else if (!tp->ctp && work->wtimer == 0) {
            CreateCapsuleChild(tp, 0, &work->pos);
        }
        break;

    case 1:
        if ((work->wtimer++) > 20)
        {
            SE_Call(11, NULL, 0, 80);
            work->mode = 2;
            work->wtimer = 0;
            SpawnTimedBurst(3, &work->pos);
            child = CreateElementalTask(2, LEV_3, DmgColExec, lost_colony_2p_capsule_collision_and_display_dmgcolexec_name);
            if (child)
            {
                CCL_Init(child, lost_colony_2p_capsule_collision_and_display_collision_shapes_02, 1, 2);
                child->twp->pos = work->pos;
                child->twp->scl.x = 0.0f;
            }
            ItemBoxCreateGrowthLimit(&work->pos, 80.0f);
            CameraShakeImpulseCreate(&work->pos, 300.0f, lost_colony_2p_object_capsule_bomb_exec_shake_radius_300_speed);
            LostColony2pStageFloatValue += 0.3f;
        }
        break;

    case 2:
        if ((work->wtimer++) > 180)
        {
            work->pos.y = (work->scl.z - fabsf(work->scl.y)) - 20.0f;
            work->smode = 0;
            work->wtimer = 0;
            work->mode = 0;
        }
        if (work->wtimer == 10) {
            CameraShakeImpulseCreate(&work->pos, 350.0f, lost_colony_2p_object_capsule_bomb_exec_shake_radius_350_speed);
            LostColony2pStageFloatValue += 3.0f;
        }
        break;

    }

    if (work->mode == 0)
    {
        height = 20.0f + fabsf(work->scl.y);
        speed = work->scl.x;
        if (speed > 0.0f)
        {
            y = work->pos.y;
            center = work->scl.z;
            if (y >= (center + height))
            {
                if (work->wtimer > (work->ang.x & 255))
                {
                    work->pos.y = center - height;
                    work->wtimer = 0;
                }
                else
                {
                    work->wtimer++;
                    work->pos.y = work->scl.z + height;
                    if (tp->ctp)
                        FreeTask(tp->ctp);
                }
            }
            else
                work->pos.y = y + speed;
        }
        else
        {
            y = work->pos.y;
            center = work->scl.z;
            if (y <= (center - height))
            {
                if (work->wtimer > (work->ang.x & 255))
                {
                    work->pos.y = center + height;
                    work->wtimer = 0;
                }
                else
                {
                    work->wtimer++;
                    work->pos.y = work->scl.z - height;
                    if (tp->ctp)
                        FreeTask(tp->ctp);
                }
            }
            else
                work->pos.y = y + speed;
        }
        if (tp->ctp)
            tp->ctp->twp->pos.y = work->pos.y;
        CCL_Entry(tp);
    }
}

#pragma pop

__declspec(weak) f32 fabsf(f32 value)
{
    return  __fabsf ( value );
}


void CapsuleBombDrawModel(task *tp)
{
    njCnkDrawDirectModel(lost_colony_2p_ginja_geometry_object_10.model);
}

void CapsuleBombDisplay(task *tp)
{
    taskwk *work = tp->twp;
    f32 rawFade;
    NJS_POINT3 transformed;
    f32 amount;
    f32 offset;
    u32 color;
    u32 index;
    NJS_CNK_OBJECT *object;
    NJS_CNK_OBJECT **child;
    GJS_MODEL *model;
    Sint16 *material;
    njCalcPoint(NULL, &work->pos, &transformed);
    transformed.z = -transformed.z;
    if ((transformed.z < -50.0f) || (transformed.z > 500.0f))
        return;
    njPushMatrixEx();
    njSetTexture(&lost_colony_2p_ginja_geometry_texture_list_02);
    switch (work->mode) {
    case 1:
        amount = (f32)work->wtimer / 20.0f;
        amount *= amount;
        if (amount > 1.0f)
            amount = 1.0f;
        if (amount < 0.0f)
            amount = 0.0f;
        amount = 1.0f - amount;
        njTranslate(NULL, work->pos.x, work->pos.y + (offset = 9.5f * amount), work->pos.z);
        njRotateY(NULL, work->ang.y);
        late_DrawModel(lost_colony_2p_ginja_geometry_object_12.model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, work->pos.x, work->pos.y - offset, work->pos.z);
        njRotateY(NULL, work->ang.y);
        late_DrawModel(lost_colony_2p_ginja_geometry_object_11.model);
        njPopMatrixEx();
        njPushMatrixEx();
        break;

    case 2:
        if (work->wtimer < 30) {
            f32 raw = 1.0f - (f32)work->wtimer / 30.0f;
            rawFade = raw;
            amount = raw;
            if (rawFade > 1.0f)
                amount = 1.0f;
            if (amount < 0.0f)
                amount = 0.0f;
            color = InterpolatePackedColors(0xFF1010, 0xFFFFFFFF, amount);
            njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
            njRotateY(NULL, work->ang.y);
            late_DrawModelColor(lost_colony_2p_ginja_geometry_object_12.model, color);
            late_DrawModelColor(lost_colony_2p_ginja_geometry_object_11.model, color);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        break;
    }

    njSetTexture(&lost_colony_2p_ginja_geometry_texture_list_01);
    if ((work->mode == 0) || ((work->mode == 1) && (work->wtimer < 1))) {
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y + (sa2GameState.stageFrameCount * 224));
        model = lost_colony_2p_ginja_geometry_object_05.model;
        late_EntryDrawTaskAtWithMatrix(tp, &model->center, CapsuleBombDrawModel, 15.0f + model->r);
        njPopMatrixEx();
        njPushMatrixEx();
    }
    if (work->ang.x & 0x100) {
        index = (sa2GameState.stageFrameCount >> 1) % 13;
        offset = fabsf(work->scl.y);
        njTranslate(NULL, work->pos.x, work->scl.z + offset, work->pos.z);
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, (object = &lost_colony_2p_ginja_geometry_object_07)->ang.x);
        njCnkDrawDirectModel(object->model);
        child = &object->child;
        material = (*child)->model->plist + 7;
        *material = ((*material) & 0xC000) | (index + 9);
        njTranslate(NULL, 0.0f, (*child)->pos.y, 0.0f);
        njCnkDrawDirectModel((*child)->model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, work->pos.x, work->scl.z - offset, work->pos.z);
        njRotateY(NULL, work->ang.y);
        njRotateX(NULL, (object = &lost_colony_2p_ginja_geometry_object_09)->ang.x);
        njCnkDrawDirectModel(object->model);
        child = &object->child;
        material = (*child)->model->plist + 7;
        *material = ((*material) & 0xC000) | (index + 9);
        njTranslate(NULL, 0.0f, (*child)->pos.y, 0.0f);
        njCnkDrawDirectModel((*child)->model);
    }
    njPopMatrixEx();
}

#include "assets/stg55D/dmg_col_exec.inc"

#include "common/model_render_info.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

extern NJS_TEXLIST lost_colony_2p_ginja_geometry_texture_list_01;
extern NJS_TEXLIST lost_colony_2p_ginja_geometry_texture_list_02;
extern NJS_TEXLIST lost_colony_2p_ginja_geometry_texture_list_03;
extern NJS_TEXLIST lost_colony_2p_ginja_geometry_texture_list_04;

CCL_INFO lost_colony_2p_capsule_collision_and_display_collision_shapes_01[1] = {
ASSET_lost_colony_2p_capsule_collision_and_display_collision_shapes_01
};

CCL_INFO lost_colony_2p_capsule_collision_and_display_collision_shapes_02[1] = {
ASSET_lost_colony_2p_capsule_collision_and_display_collision_shapes_02
};

ModelRenderInfo lost_colony_2p_capsule_collision_and_display_render_info_values[7] = {
    { 0x0u, &lost_colony_2p_ginja_geometry_texture_list_01, 0x0u, NULL },
    { 0x0u, &lost_colony_2p_ginja_geometry_texture_list_01, 0x0u, NULL },
    { 0x0u, &lost_colony_2p_ginja_geometry_texture_list_01, 0x0u, NULL },
    { 0x0u, &lost_colony_2p_ginja_geometry_texture_list_02, 0x0u, NULL },
    { 0x0u, &lost_colony_2p_ginja_geometry_texture_list_02, 0x0u, NULL },
    { 0x0u, &lost_colony_2p_ginja_geometry_texture_list_03, 0x0u, NULL },
    { 0x0u, &lost_colony_2p_ginja_geometry_texture_list_04, 0x0u, NULL },
};

f32 lost_colony_2p_dmg_col_exec_scl_x_increment =
ASSET_lbl_55_data_9850
;

f32 lost_colony_2p_object_capsule_bomb_exec_shake_radius_300_speed =
ASSET_lbl_55_data_9854
;

f32 lost_colony_2p_object_capsule_bomb_exec_shake_radius_350_speed =
ASSET_lbl_55_data_9858
;

char lost_colony_2p_capsule_collision_and_display_dmgcolexec_name[11] __attribute__((aligned(4))) = "DmgColExec";
