#include "assets/stg53D/render_objects.inc"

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
extern char cosmic_wall_2p_render_objects_meteo128_13_name[12];
extern char cosmic_wall_2p_render_objects_miu128_cw001_name[13];
extern char cosmic_wall_2p_render_objects_miu128_cw004_name[13];
extern char cosmic_wall_2p_render_objects_miu256_cw001_name[13];
extern char cosmic_wall_2p_render_objects_miu64_cw005_name[12];
extern char cosmic_wall_2p_render_objects_miu64_cw007_name[12];
extern char cosmic_wall_2p_render_objects_miu64_cw010_name[12];
extern char cosmic_wall_2p_render_objects_miu64_fr004_name[12];
extern NJS_TEXNAME cosmic_wall_2p_render_objects_01_texture_names[8];
extern NJS_TEXLIST cosmic_wall_2p_render_objects_texture_list_01;
extern NJS_POINT3 cosmic_wall_2p_render_objects_01_vertex_arrays_positions[44];
extern Uint32 cosmic_wall_2p_render_objects_01_vertex_arrays_colors_01[44];
extern NJS_TEX cosmic_wall_2p_render_objects_01_vertex_arrays_uvs_02[66];
extern GJS_ARRAY cosmic_wall_2p_render_objects_01_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_2p_render_objects_01_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL cosmic_wall_2p_render_objects_01_opaque_mesh_sets_mesh_materials_01[1];
extern GJS_MATERIAL cosmic_wall_2p_render_objects_01_opaque_mesh_sets_mesh_materials_02[1];
extern Uint8 cosmic_wall_2p_render_objects_01_opaque_mesh_sets_display_list[64];
extern Uint8 cosmic_wall_2p_render_objects_01_opaque_mesh_sets_display_list_01[192];
extern Uint8 cosmic_wall_2p_render_objects_01_opaque_mesh_sets_display_list_02[64];
extern GJS_MESHSET cosmic_wall_2p_render_objects_01_opaque_mesh_sets[3];
extern GJS_MODEL cosmic_wall_2p_render_objects_01_model;
extern GJS_OBJECT cosmic_wall_2p_render_objects_object_01;
extern NJS_POINT3 cosmic_wall_2p_render_objects_02_vertex_arrays_positions[113];
extern Uint32 cosmic_wall_2p_render_objects_02_vertex_arrays_colors_01[113];
extern NJS_TEX cosmic_wall_2p_render_objects_02_vertex_arrays_uvs_02[140];
extern GJS_ARRAY cosmic_wall_2p_render_objects_02_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_2p_render_objects_02_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL cosmic_wall_2p_render_objects_02_opaque_mesh_sets_mesh_materials_01[1];
extern GJS_MATERIAL cosmic_wall_2p_render_objects_02_opaque_mesh_sets_mesh_materials_02[1];
extern GJS_MATERIAL cosmic_wall_2p_render_objects_02_opaque_mesh_sets_mesh_materials_03[1];
extern GJS_MATERIAL cosmic_wall_2p_render_objects_02_opaque_mesh_sets_mesh_materials_04[1];
extern GJS_MATERIAL cosmic_wall_2p_render_objects_02_opaque_mesh_sets_mesh_materials_05[1];
extern Uint8 cosmic_wall_2p_render_objects_02_opaque_mesh_sets_display_list[64];
extern Uint8 cosmic_wall_2p_render_objects_02_opaque_mesh_sets_display_list_01[96];
extern Uint8 cosmic_wall_2p_render_objects_02_opaque_mesh_sets_display_list_02[96];
extern Uint8 cosmic_wall_2p_render_objects_02_opaque_mesh_sets_display_list_03[192];
extern Uint8 cosmic_wall_2p_render_objects_02_opaque_mesh_sets_display_list_04[64];
extern Uint8 cosmic_wall_2p_render_objects_02_opaque_mesh_sets_display_list_05[160];
extern GJS_MESHSET cosmic_wall_2p_render_objects_02_opaque_mesh_sets[6];
extern GJS_MODEL cosmic_wall_2p_render_objects_02_model;
extern GJS_OBJECT cosmic_wall_2p_render_objects_object_02;
extern char cosmic_wall_2p_render_objects_miu128_cw005_name[13];
extern NJS_TEXNAME cosmic_wall_2p_render_objects_02_texture_names[4];
extern NJS_TEXLIST cosmic_wall_2p_render_objects_texture_list_02;
extern NJS_POINT3 cosmic_wall_2p_render_objects_03_vertex_arrays_positions[37];
extern Uint32 cosmic_wall_2p_render_objects_03_vertex_arrays_colors_01[37];
extern NJS_TEX cosmic_wall_2p_render_objects_03_vertex_arrays_uvs_02[82];
extern GJS_ARRAY cosmic_wall_2p_render_objects_03_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_2p_render_objects_03_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL cosmic_wall_2p_render_objects_03_opaque_mesh_sets_mesh_materials_01[1];
extern GJS_MATERIAL cosmic_wall_2p_render_objects_03_opaque_mesh_sets_mesh_materials_02[1];
extern GJS_MATERIAL cosmic_wall_2p_render_objects_03_opaque_mesh_sets_mesh_materials_03[1];
extern Uint8 cosmic_wall_2p_render_objects_03_opaque_mesh_sets_display_list[64];
extern Uint8 cosmic_wall_2p_render_objects_03_opaque_mesh_sets_display_list_01[224];
extern Uint8 cosmic_wall_2p_render_objects_03_opaque_mesh_sets_display_list_02[64];
extern Uint8 cosmic_wall_2p_render_objects_03_opaque_mesh_sets_display_list_03[64];
extern GJS_MESHSET cosmic_wall_2p_render_objects_03_opaque_mesh_sets[4];
extern GJS_MODEL cosmic_wall_2p_render_objects_model_01;
extern NJS_TEXNAME cosmic_wall_2p_render_objects_03_texture_names[1];
extern NJS_TEXLIST cosmic_wall_2p_render_objects_texture_list_03;
extern NJS_POINT3 cosmic_wall_2p_render_objects_04_vertex_arrays_positions[4];
extern Uint32 cosmic_wall_2p_render_objects_04_vertex_arrays_colors_01[4];
extern NJS_TEX cosmic_wall_2p_render_objects_04_vertex_arrays_uvs_02[4];
extern GJS_ARRAY cosmic_wall_2p_render_objects_04_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_2p_render_objects_04_opaque_mesh_sets_mesh_materials[10];
extern Uint8 cosmic_wall_2p_render_objects_04_opaque_mesh_sets_display_list[32];
extern GJS_MESHSET cosmic_wall_2p_render_objects_04_opaque_mesh_sets[1];
extern GJS_MODEL cosmic_wall_2p_render_objects_model_02;
extern NJS_TEXNAME cosmic_wall_2p_render_objects_04_texture_names[7];
extern NJS_TEXLIST cosmic_wall_2p_render_objects_texture_list_04;
extern NJS_POINT3 cosmic_wall_2p_render_objects_05_vertex_arrays_positions[106];
extern Uint32 cosmic_wall_2p_render_objects_05_vertex_arrays_colors_01[106];
extern NJS_TEX cosmic_wall_2p_render_objects_05_vertex_arrays_uvs_02[154];
extern GJS_ARRAY cosmic_wall_2p_render_objects_05_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_2p_render_objects_05_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL cosmic_wall_2p_render_objects_05_opaque_mesh_sets_mesh_materials_01[1];
extern GJS_MATERIAL cosmic_wall_2p_render_objects_05_opaque_mesh_sets_mesh_materials_02[1];
extern GJS_MATERIAL cosmic_wall_2p_render_objects_05_opaque_mesh_sets_mesh_materials_03[1];
extern GJS_MATERIAL cosmic_wall_2p_render_objects_05_opaque_mesh_sets_mesh_materials_04[1];
extern GJS_MATERIAL cosmic_wall_2p_render_objects_05_opaque_mesh_sets_mesh_materials_05[1];
extern GJS_MATERIAL cosmic_wall_2p_render_objects_05_opaque_mesh_sets_mesh_materials_06[1];
extern Uint8 cosmic_wall_2p_render_objects_05_opaque_mesh_sets_display_list[128];
extern Uint8 cosmic_wall_2p_render_objects_05_opaque_mesh_sets_display_list_01[96];
extern Uint8 cosmic_wall_2p_render_objects_05_opaque_mesh_sets_display_list_02[96];
extern Uint8 cosmic_wall_2p_render_objects_05_opaque_mesh_sets_display_list_03[160];
extern Uint8 cosmic_wall_2p_render_objects_05_opaque_mesh_sets_display_list_04[64];
extern Uint8 cosmic_wall_2p_render_objects_05_opaque_mesh_sets_display_list_05[160];
extern Uint8 cosmic_wall_2p_render_objects_05_opaque_mesh_sets_display_list_06[64];
extern GJS_MESHSET cosmic_wall_2p_render_objects_05_opaque_mesh_sets[7];
extern GJS_MODEL cosmic_wall_2p_render_objects_03_model;
extern GJS_OBJECT cosmic_wall_2p_render_objects_object_03;

char cosmic_wall_2p_render_objects_meteo128_13_name[12] __attribute__((aligned(4))) = "meteo128_13";

char cosmic_wall_2p_render_objects_miu128_cw001_name[13] __attribute__((aligned(4))) = "miu128_cw001";

char cosmic_wall_2p_render_objects_miu128_cw004_name[13] __attribute__((aligned(4))) = "miu128_cw004";

char cosmic_wall_2p_render_objects_miu256_cw001_name[13] __attribute__((aligned(4))) = "miu256_cw001";

char cosmic_wall_2p_render_objects_miu64_cw005_name[12] __attribute__((aligned(4))) = "miu64_cw005";

char cosmic_wall_2p_render_objects_miu64_cw007_name[12] __attribute__((aligned(4))) = "miu64_cw007";

char cosmic_wall_2p_render_objects_miu64_cw010_name[12] __attribute__((aligned(4))) = "miu64_cw010";

char cosmic_wall_2p_render_objects_miu64_fr004_name[12] __attribute__((aligned(4))) = "miu64_fr004";

NJS_TEXNAME cosmic_wall_2p_render_objects_01_texture_names[8] = {
#include "assets/stg53D/cosmic_wall_2p_render_objects_01_texture_names.inc"
    { cosmic_wall_2p_render_objects_01_texture_names_fields_0(cosmic_wall_2p_render_objects_meteo128_13_name) },
    { cosmic_wall_2p_render_objects_01_texture_names_fields_1(cosmic_wall_2p_render_objects_miu128_cw001_name) },
    { cosmic_wall_2p_render_objects_01_texture_names_fields_2(cosmic_wall_2p_render_objects_miu128_cw004_name) },
    { cosmic_wall_2p_render_objects_01_texture_names_fields_3(cosmic_wall_2p_render_objects_miu256_cw001_name) },
    { cosmic_wall_2p_render_objects_01_texture_names_fields_4(cosmic_wall_2p_render_objects_miu64_cw005_name) },
    { cosmic_wall_2p_render_objects_01_texture_names_fields_5(cosmic_wall_2p_render_objects_miu64_cw007_name) },
    { cosmic_wall_2p_render_objects_01_texture_names_fields_6(cosmic_wall_2p_render_objects_miu64_cw010_name) },
    { cosmic_wall_2p_render_objects_01_texture_names_fields_7(cosmic_wall_2p_render_objects_miu64_fr004_name) },
};

NJS_TEXLIST cosmic_wall_2p_render_objects_texture_list_01 = {
#include "assets/stg53D/cosmic_wall_2p_render_objects_texture_list_01.inc"
    cosmic_wall_2p_render_objects_texture_list_01_fields_0(cosmic_wall_2p_render_objects_01_texture_names)
};

NJS_POINT3 cosmic_wall_2p_render_objects_01_vertex_arrays_positions[44] = {
ASSET_cosmic_wall_2p_render_objects_01_vertex_arrays_positions
};

Uint32 cosmic_wall_2p_render_objects_01_vertex_arrays_colors_01[44] = {
ASSET_cosmic_wall_2p_render_objects_01_vertex_arrays_colors_01
};

NJS_TEX cosmic_wall_2p_render_objects_01_vertex_arrays_uvs_02[66] = {
ASSET_cosmic_wall_2p_render_objects_01_vertex_arrays_uvs_02
};

GJS_ARRAY cosmic_wall_2p_render_objects_01_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_render_objects_01_vertex_arrays.inc"
    { cosmic_wall_2p_render_objects_01_vertex_arrays_fields_0(cosmic_wall_2p_render_objects_01_vertex_arrays_positions) },
    { cosmic_wall_2p_render_objects_01_vertex_arrays_fields_1(cosmic_wall_2p_render_objects_01_vertex_arrays_colors_01) },
    { cosmic_wall_2p_render_objects_01_vertex_arrays_fields_2(cosmic_wall_2p_render_objects_01_vertex_arrays_uvs_02) },
    { cosmic_wall_2p_render_objects_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_render_objects_01_opaque_mesh_sets_mesh_materials[10] = {
ASSET_cosmic_wall_2p_render_objects_01_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL cosmic_wall_2p_render_objects_01_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_cosmic_wall_2p_render_objects_01_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL cosmic_wall_2p_render_objects_01_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_cosmic_wall_2p_render_objects_01_opaque_mesh_sets_mesh_materials_02
};

Uint8 cosmic_wall_2p_render_objects_01_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_render_objects_01_opaque_mesh_sets_display_list
};

Uint8 cosmic_wall_2p_render_objects_01_opaque_mesh_sets_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_render_objects_01_opaque_mesh_sets_display_list_01
};

Uint8 cosmic_wall_2p_render_objects_01_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_render_objects_01_opaque_mesh_sets_display_list_02
};

GJS_MESHSET cosmic_wall_2p_render_objects_01_opaque_mesh_sets[3] = {
#include "assets/stg53D/cosmic_wall_2p_render_objects_01_opaque_mesh_sets.inc"
    { cosmic_wall_2p_render_objects_01_opaque_mesh_sets_fields_0(cosmic_wall_2p_render_objects_01_opaque_mesh_sets_mesh_materials, cosmic_wall_2p_render_objects_01_opaque_mesh_sets_display_list) },
    { cosmic_wall_2p_render_objects_01_opaque_mesh_sets_fields_1(cosmic_wall_2p_render_objects_01_opaque_mesh_sets_mesh_materials_01, cosmic_wall_2p_render_objects_01_opaque_mesh_sets_display_list_01) },
    { cosmic_wall_2p_render_objects_01_opaque_mesh_sets_fields_2(cosmic_wall_2p_render_objects_01_opaque_mesh_sets_mesh_materials_02, cosmic_wall_2p_render_objects_01_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL cosmic_wall_2p_render_objects_01_model = {
#include "assets/stg53D/cosmic_wall_2p_render_objects_01_model.inc"
    cosmic_wall_2p_render_objects_01_model_fields_0(cosmic_wall_2p_render_objects_01_vertex_arrays, NULL, cosmic_wall_2p_render_objects_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_2p_render_objects_object_01 = {
#include "assets/stg53D/cosmic_wall_2p_render_objects_object_01.inc"
    cosmic_wall_2p_render_objects_object_01_fields_0(&cosmic_wall_2p_render_objects_01_model, NULL, NULL)
};

NJS_POINT3 cosmic_wall_2p_render_objects_02_vertex_arrays_positions[113] = {
ASSET_cosmic_wall_2p_render_objects_02_vertex_arrays_positions
};

Uint32 cosmic_wall_2p_render_objects_02_vertex_arrays_colors_01[113] = {
ASSET_cosmic_wall_2p_render_objects_02_vertex_arrays_colors_01
};

NJS_TEX cosmic_wall_2p_render_objects_02_vertex_arrays_uvs_02[140] = {
ASSET_cosmic_wall_2p_render_objects_02_vertex_arrays_uvs_02
};

GJS_ARRAY cosmic_wall_2p_render_objects_02_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_render_objects_02_vertex_arrays.inc"
    { cosmic_wall_2p_render_objects_02_vertex_arrays_fields_0(cosmic_wall_2p_render_objects_02_vertex_arrays_positions) },
    { cosmic_wall_2p_render_objects_02_vertex_arrays_fields_1(cosmic_wall_2p_render_objects_02_vertex_arrays_colors_01) },
    { cosmic_wall_2p_render_objects_02_vertex_arrays_fields_2(cosmic_wall_2p_render_objects_02_vertex_arrays_uvs_02) },
    { cosmic_wall_2p_render_objects_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_render_objects_02_opaque_mesh_sets_mesh_materials[10] = {
ASSET_cosmic_wall_2p_render_objects_02_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL cosmic_wall_2p_render_objects_02_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_cosmic_wall_2p_render_objects_02_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL cosmic_wall_2p_render_objects_02_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_cosmic_wall_2p_render_objects_02_opaque_mesh_sets_mesh_materials_02
};

GJS_MATERIAL cosmic_wall_2p_render_objects_02_opaque_mesh_sets_mesh_materials_03[1] = {
ASSET_cosmic_wall_2p_render_objects_02_opaque_mesh_sets_mesh_materials_03
};

GJS_MATERIAL cosmic_wall_2p_render_objects_02_opaque_mesh_sets_mesh_materials_04[1] = {
ASSET_cosmic_wall_2p_render_objects_02_opaque_mesh_sets_mesh_materials_04
};

GJS_MATERIAL cosmic_wall_2p_render_objects_02_opaque_mesh_sets_mesh_materials_05[1] = {
ASSET_cosmic_wall_2p_render_objects_02_opaque_mesh_sets_mesh_materials_05
};

Uint8 cosmic_wall_2p_render_objects_02_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_render_objects_02_opaque_mesh_sets_display_list
};

Uint8 cosmic_wall_2p_render_objects_02_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_render_objects_02_opaque_mesh_sets_display_list_01
};

Uint8 cosmic_wall_2p_render_objects_02_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_render_objects_02_opaque_mesh_sets_display_list_02
};

Uint8 cosmic_wall_2p_render_objects_02_opaque_mesh_sets_display_list_03[192] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_render_objects_02_opaque_mesh_sets_display_list_03
};

Uint8 cosmic_wall_2p_render_objects_02_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_render_objects_02_opaque_mesh_sets_display_list_04
};

Uint8 cosmic_wall_2p_render_objects_02_opaque_mesh_sets_display_list_05[160] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_render_objects_02_opaque_mesh_sets_display_list_05
};

GJS_MESHSET cosmic_wall_2p_render_objects_02_opaque_mesh_sets[6] = {
#include "assets/stg53D/cosmic_wall_2p_render_objects_02_opaque_mesh_sets.inc"
    { cosmic_wall_2p_render_objects_02_opaque_mesh_sets_fields_0(cosmic_wall_2p_render_objects_02_opaque_mesh_sets_mesh_materials, cosmic_wall_2p_render_objects_02_opaque_mesh_sets_display_list) },
    { cosmic_wall_2p_render_objects_02_opaque_mesh_sets_fields_1(cosmic_wall_2p_render_objects_02_opaque_mesh_sets_mesh_materials_01, cosmic_wall_2p_render_objects_02_opaque_mesh_sets_display_list_01) },
    { cosmic_wall_2p_render_objects_02_opaque_mesh_sets_fields_2(cosmic_wall_2p_render_objects_02_opaque_mesh_sets_mesh_materials_02, cosmic_wall_2p_render_objects_02_opaque_mesh_sets_display_list_02) },
    { cosmic_wall_2p_render_objects_02_opaque_mesh_sets_fields_3(cosmic_wall_2p_render_objects_02_opaque_mesh_sets_mesh_materials_03, cosmic_wall_2p_render_objects_02_opaque_mesh_sets_display_list_03) },
    { cosmic_wall_2p_render_objects_02_opaque_mesh_sets_fields_4(cosmic_wall_2p_render_objects_02_opaque_mesh_sets_mesh_materials_04, cosmic_wall_2p_render_objects_02_opaque_mesh_sets_display_list_04) },
    { cosmic_wall_2p_render_objects_02_opaque_mesh_sets_fields_5(cosmic_wall_2p_render_objects_02_opaque_mesh_sets_mesh_materials_05, cosmic_wall_2p_render_objects_02_opaque_mesh_sets_display_list_05) },
};

GJS_MODEL cosmic_wall_2p_render_objects_02_model = {
#include "assets/stg53D/cosmic_wall_2p_render_objects_02_model.inc"
    cosmic_wall_2p_render_objects_02_model_fields_0(cosmic_wall_2p_render_objects_02_vertex_arrays, NULL, cosmic_wall_2p_render_objects_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_2p_render_objects_object_02 = {
#include "assets/stg53D/cosmic_wall_2p_render_objects_object_02.inc"
    cosmic_wall_2p_render_objects_object_02_fields_0(&cosmic_wall_2p_render_objects_02_model, &cosmic_wall_2p_render_objects_object_01, NULL)
};

char cosmic_wall_2p_render_objects_miu128_cw005_name[13] __attribute__((aligned(4))) = "miu128_cw005";

NJS_TEXNAME cosmic_wall_2p_render_objects_02_texture_names[4] = {
#include "assets/stg53D/cosmic_wall_2p_render_objects_02_texture_names.inc"
    { cosmic_wall_2p_render_objects_02_texture_names_fields_0(cosmic_wall_2p_render_objects_meteo128_13_name) },
    { cosmic_wall_2p_render_objects_02_texture_names_fields_1(cosmic_wall_2p_render_objects_miu128_cw004_name) },
    { cosmic_wall_2p_render_objects_02_texture_names_fields_2(cosmic_wall_2p_render_objects_miu128_cw005_name) },
    { cosmic_wall_2p_render_objects_02_texture_names_fields_3(cosmic_wall_2p_render_objects_miu64_cw005_name) },
};

NJS_TEXLIST cosmic_wall_2p_render_objects_texture_list_02 = {
#include "assets/stg53D/cosmic_wall_2p_render_objects_texture_list_02.inc"
    cosmic_wall_2p_render_objects_texture_list_02_fields_0(cosmic_wall_2p_render_objects_02_texture_names)
};

NJS_POINT3 cosmic_wall_2p_render_objects_03_vertex_arrays_positions[37] = {
ASSET_cosmic_wall_2p_render_objects_03_vertex_arrays_positions
};

Uint32 cosmic_wall_2p_render_objects_03_vertex_arrays_colors_01[37] = {
ASSET_cosmic_wall_2p_render_objects_03_vertex_arrays_colors_01
};

NJS_TEX cosmic_wall_2p_render_objects_03_vertex_arrays_uvs_02[82] = {
ASSET_cosmic_wall_2p_render_objects_03_vertex_arrays_uvs_02
};

GJS_ARRAY cosmic_wall_2p_render_objects_03_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_render_objects_03_vertex_arrays.inc"
    { cosmic_wall_2p_render_objects_03_vertex_arrays_fields_0(cosmic_wall_2p_render_objects_03_vertex_arrays_positions) },
    { cosmic_wall_2p_render_objects_03_vertex_arrays_fields_1(cosmic_wall_2p_render_objects_03_vertex_arrays_colors_01) },
    { cosmic_wall_2p_render_objects_03_vertex_arrays_fields_2(cosmic_wall_2p_render_objects_03_vertex_arrays_uvs_02) },
    { cosmic_wall_2p_render_objects_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_render_objects_03_opaque_mesh_sets_mesh_materials[10] = {
ASSET_cosmic_wall_2p_render_objects_03_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL cosmic_wall_2p_render_objects_03_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_cosmic_wall_2p_render_objects_03_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL cosmic_wall_2p_render_objects_03_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_cosmic_wall_2p_render_objects_03_opaque_mesh_sets_mesh_materials_02
};

GJS_MATERIAL cosmic_wall_2p_render_objects_03_opaque_mesh_sets_mesh_materials_03[1] = {
ASSET_cosmic_wall_2p_render_objects_03_opaque_mesh_sets_mesh_materials_03
};

Uint8 cosmic_wall_2p_render_objects_03_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_render_objects_03_opaque_mesh_sets_display_list
};

Uint8 cosmic_wall_2p_render_objects_03_opaque_mesh_sets_display_list_01[224] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_render_objects_03_opaque_mesh_sets_display_list_01
};

Uint8 cosmic_wall_2p_render_objects_03_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_render_objects_03_opaque_mesh_sets_display_list_02
};

Uint8 cosmic_wall_2p_render_objects_03_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_render_objects_03_opaque_mesh_sets_display_list_03
};

GJS_MESHSET cosmic_wall_2p_render_objects_03_opaque_mesh_sets[4] = {
#include "assets/stg53D/cosmic_wall_2p_render_objects_03_opaque_mesh_sets.inc"
    { cosmic_wall_2p_render_objects_03_opaque_mesh_sets_fields_0(cosmic_wall_2p_render_objects_03_opaque_mesh_sets_mesh_materials, cosmic_wall_2p_render_objects_03_opaque_mesh_sets_display_list) },
    { cosmic_wall_2p_render_objects_03_opaque_mesh_sets_fields_1(cosmic_wall_2p_render_objects_03_opaque_mesh_sets_mesh_materials_01, cosmic_wall_2p_render_objects_03_opaque_mesh_sets_display_list_01) },
    { cosmic_wall_2p_render_objects_03_opaque_mesh_sets_fields_2(cosmic_wall_2p_render_objects_03_opaque_mesh_sets_mesh_materials_02, cosmic_wall_2p_render_objects_03_opaque_mesh_sets_display_list_02) },
    { cosmic_wall_2p_render_objects_03_opaque_mesh_sets_fields_3(cosmic_wall_2p_render_objects_03_opaque_mesh_sets_mesh_materials_03, cosmic_wall_2p_render_objects_03_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL cosmic_wall_2p_render_objects_model_01 = {
#include "assets/stg53D/cosmic_wall_2p_render_objects_model_01.inc"
    cosmic_wall_2p_render_objects_model_01_fields_0(cosmic_wall_2p_render_objects_03_vertex_arrays, NULL, cosmic_wall_2p_render_objects_03_opaque_mesh_sets, NULL)
};

NJS_TEXNAME cosmic_wall_2p_render_objects_03_texture_names[1] = {
#include "assets/stg53D/cosmic_wall_2p_render_objects_03_texture_names.inc"
    { cosmic_wall_2p_render_objects_03_texture_names_fields_0(cosmic_wall_2p_render_objects_miu128_cw004_name) },
};

NJS_TEXLIST cosmic_wall_2p_render_objects_texture_list_03 = {
#include "assets/stg53D/cosmic_wall_2p_render_objects_texture_list_03.inc"
    cosmic_wall_2p_render_objects_texture_list_03_fields_0(cosmic_wall_2p_render_objects_03_texture_names)
};

NJS_POINT3 cosmic_wall_2p_render_objects_04_vertex_arrays_positions[4] = {
ASSET_cosmic_wall_2p_render_objects_04_vertex_arrays_positions
};

Uint32 cosmic_wall_2p_render_objects_04_vertex_arrays_colors_01[4] = {
ASSET_cosmic_wall_2p_render_objects_04_vertex_arrays_colors_01
};

NJS_TEX cosmic_wall_2p_render_objects_04_vertex_arrays_uvs_02[4] = {
ASSET_cosmic_wall_2p_render_objects_04_vertex_arrays_uvs_02
};

GJS_ARRAY cosmic_wall_2p_render_objects_04_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_render_objects_04_vertex_arrays.inc"
    { cosmic_wall_2p_render_objects_04_vertex_arrays_fields_0(cosmic_wall_2p_render_objects_04_vertex_arrays_positions) },
    { cosmic_wall_2p_render_objects_04_vertex_arrays_fields_1(cosmic_wall_2p_render_objects_04_vertex_arrays_colors_01) },
    { cosmic_wall_2p_render_objects_04_vertex_arrays_fields_2(cosmic_wall_2p_render_objects_04_vertex_arrays_uvs_02) },
    { cosmic_wall_2p_render_objects_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_render_objects_04_opaque_mesh_sets_mesh_materials[10] = {
ASSET_cosmic_wall_2p_render_objects_04_opaque_mesh_sets_mesh_materials
};

Uint8 cosmic_wall_2p_render_objects_04_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_render_objects_04_opaque_mesh_sets_display_list
};

GJS_MESHSET cosmic_wall_2p_render_objects_04_opaque_mesh_sets[1] = {
#include "assets/stg53D/cosmic_wall_2p_render_objects_04_opaque_mesh_sets.inc"
    { cosmic_wall_2p_render_objects_04_opaque_mesh_sets_fields_0(cosmic_wall_2p_render_objects_04_opaque_mesh_sets_mesh_materials, cosmic_wall_2p_render_objects_04_opaque_mesh_sets_display_list) },
};

GJS_MODEL cosmic_wall_2p_render_objects_model_02 = {
#include "assets/stg53D/cosmic_wall_2p_render_objects_model_02.inc"
    cosmic_wall_2p_render_objects_model_02_fields_0(cosmic_wall_2p_render_objects_04_vertex_arrays, NULL, cosmic_wall_2p_render_objects_04_opaque_mesh_sets, NULL)
};

NJS_TEXNAME cosmic_wall_2p_render_objects_04_texture_names[7] = {
#include "assets/stg53D/cosmic_wall_2p_render_objects_04_texture_names.inc"
    { cosmic_wall_2p_render_objects_04_texture_names_fields_0(cosmic_wall_2p_render_objects_miu128_cw001_name) },
    { cosmic_wall_2p_render_objects_04_texture_names_fields_1(cosmic_wall_2p_render_objects_miu128_cw004_name) },
    { cosmic_wall_2p_render_objects_04_texture_names_fields_2(cosmic_wall_2p_render_objects_miu128_cw005_name) },
    { cosmic_wall_2p_render_objects_04_texture_names_fields_3(cosmic_wall_2p_render_objects_miu256_cw001_name) },
    { cosmic_wall_2p_render_objects_04_texture_names_fields_4(cosmic_wall_2p_render_objects_miu64_cw007_name) },
    { cosmic_wall_2p_render_objects_04_texture_names_fields_5(cosmic_wall_2p_render_objects_miu64_cw010_name) },
    { cosmic_wall_2p_render_objects_04_texture_names_fields_6(cosmic_wall_2p_render_objects_miu64_fr004_name) },
};

NJS_TEXLIST cosmic_wall_2p_render_objects_texture_list_04 = {
#include "assets/stg53D/cosmic_wall_2p_render_objects_texture_list_04.inc"
    cosmic_wall_2p_render_objects_texture_list_04_fields_0(cosmic_wall_2p_render_objects_04_texture_names)
};

NJS_POINT3 cosmic_wall_2p_render_objects_05_vertex_arrays_positions[106] = {
ASSET_cosmic_wall_2p_render_objects_05_vertex_arrays_positions
};

Uint32 cosmic_wall_2p_render_objects_05_vertex_arrays_colors_01[106] = {
ASSET_cosmic_wall_2p_render_objects_05_vertex_arrays_colors_01
};

NJS_TEX cosmic_wall_2p_render_objects_05_vertex_arrays_uvs_02[154] = {
ASSET_cosmic_wall_2p_render_objects_05_vertex_arrays_uvs_02
};

GJS_ARRAY cosmic_wall_2p_render_objects_05_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_render_objects_05_vertex_arrays.inc"
    { cosmic_wall_2p_render_objects_05_vertex_arrays_fields_0(cosmic_wall_2p_render_objects_05_vertex_arrays_positions) },
    { cosmic_wall_2p_render_objects_05_vertex_arrays_fields_1(cosmic_wall_2p_render_objects_05_vertex_arrays_colors_01) },
    { cosmic_wall_2p_render_objects_05_vertex_arrays_fields_2(cosmic_wall_2p_render_objects_05_vertex_arrays_uvs_02) },
    { cosmic_wall_2p_render_objects_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_render_objects_05_opaque_mesh_sets_mesh_materials[10] = {
ASSET_cosmic_wall_2p_render_objects_05_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL cosmic_wall_2p_render_objects_05_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_cosmic_wall_2p_render_objects_05_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL cosmic_wall_2p_render_objects_05_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_cosmic_wall_2p_render_objects_05_opaque_mesh_sets_mesh_materials_02
};

GJS_MATERIAL cosmic_wall_2p_render_objects_05_opaque_mesh_sets_mesh_materials_03[1] = {
ASSET_cosmic_wall_2p_render_objects_05_opaque_mesh_sets_mesh_materials_03
};

GJS_MATERIAL cosmic_wall_2p_render_objects_05_opaque_mesh_sets_mesh_materials_04[1] = {
ASSET_cosmic_wall_2p_render_objects_05_opaque_mesh_sets_mesh_materials_04
};

GJS_MATERIAL cosmic_wall_2p_render_objects_05_opaque_mesh_sets_mesh_materials_05[1] = {
ASSET_cosmic_wall_2p_render_objects_05_opaque_mesh_sets_mesh_materials_05
};

GJS_MATERIAL cosmic_wall_2p_render_objects_05_opaque_mesh_sets_mesh_materials_06[1] = {
ASSET_cosmic_wall_2p_render_objects_05_opaque_mesh_sets_mesh_materials_06
};

Uint8 cosmic_wall_2p_render_objects_05_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_render_objects_05_opaque_mesh_sets_display_list
};

Uint8 cosmic_wall_2p_render_objects_05_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_render_objects_05_opaque_mesh_sets_display_list_01
};

Uint8 cosmic_wall_2p_render_objects_05_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_render_objects_05_opaque_mesh_sets_display_list_02
};

Uint8 cosmic_wall_2p_render_objects_05_opaque_mesh_sets_display_list_03[160] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_render_objects_05_opaque_mesh_sets_display_list_03
};

Uint8 cosmic_wall_2p_render_objects_05_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_render_objects_05_opaque_mesh_sets_display_list_04
};

Uint8 cosmic_wall_2p_render_objects_05_opaque_mesh_sets_display_list_05[160] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_render_objects_05_opaque_mesh_sets_display_list_05
};

Uint8 cosmic_wall_2p_render_objects_05_opaque_mesh_sets_display_list_06[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_render_objects_05_opaque_mesh_sets_display_list_06
};

GJS_MESHSET cosmic_wall_2p_render_objects_05_opaque_mesh_sets[7] = {
#include "assets/stg53D/cosmic_wall_2p_render_objects_05_opaque_mesh_sets.inc"
    { cosmic_wall_2p_render_objects_05_opaque_mesh_sets_fields_0(cosmic_wall_2p_render_objects_05_opaque_mesh_sets_mesh_materials, cosmic_wall_2p_render_objects_05_opaque_mesh_sets_display_list) },
    { cosmic_wall_2p_render_objects_05_opaque_mesh_sets_fields_1(cosmic_wall_2p_render_objects_05_opaque_mesh_sets_mesh_materials_01, cosmic_wall_2p_render_objects_05_opaque_mesh_sets_display_list_01) },
    { cosmic_wall_2p_render_objects_05_opaque_mesh_sets_fields_2(cosmic_wall_2p_render_objects_05_opaque_mesh_sets_mesh_materials_02, cosmic_wall_2p_render_objects_05_opaque_mesh_sets_display_list_02) },
    { cosmic_wall_2p_render_objects_05_opaque_mesh_sets_fields_3(cosmic_wall_2p_render_objects_05_opaque_mesh_sets_mesh_materials_03, cosmic_wall_2p_render_objects_05_opaque_mesh_sets_display_list_03) },
    { cosmic_wall_2p_render_objects_05_opaque_mesh_sets_fields_4(cosmic_wall_2p_render_objects_05_opaque_mesh_sets_mesh_materials_04, cosmic_wall_2p_render_objects_05_opaque_mesh_sets_display_list_04) },
    { cosmic_wall_2p_render_objects_05_opaque_mesh_sets_fields_5(cosmic_wall_2p_render_objects_05_opaque_mesh_sets_mesh_materials_05, cosmic_wall_2p_render_objects_05_opaque_mesh_sets_display_list_05) },
    { cosmic_wall_2p_render_objects_05_opaque_mesh_sets_fields_6(cosmic_wall_2p_render_objects_05_opaque_mesh_sets_mesh_materials_06, cosmic_wall_2p_render_objects_05_opaque_mesh_sets_display_list_06) },
};

GJS_MODEL cosmic_wall_2p_render_objects_03_model = {
#include "assets/stg53D/cosmic_wall_2p_render_objects_03_model.inc"
    cosmic_wall_2p_render_objects_03_model_fields_0(cosmic_wall_2p_render_objects_05_vertex_arrays, NULL, cosmic_wall_2p_render_objects_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_2p_render_objects_object_03 = {
#include "assets/stg53D/cosmic_wall_2p_render_objects_object_03.inc"
    cosmic_wall_2p_render_objects_object_03_fields_0(&cosmic_wall_2p_render_objects_03_model, NULL, NULL)
};

#include "include/STAGE/stg53_cosmic_wall_2p/debris_private.h"
#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST* cosmic_wall_2p_render_objects_texture_list_table[5] = {
    &cosmic_wall_2p_render_objects_texture_list_01, &cosmic_wall_2p_render_objects_texture_list_03, &cosmic_wall_2p_render_objects_texture_list_04, &cosmic_wall_2p_render_objects_texture_list_02, NULL,
};

Stage53RadialPiece cosmic_wall_2p_render_objects_stage53_radial_piece_values[1] = {
    { &cosmic_wall_2p_render_objects_texture_list_02, { (NJS_CNK_MODEL*)&cosmic_wall_2p_render_objects_model_01 }, { 0.0f, 50.0f, 0.0f }, { 0, 0, 0 }, 0u },
};

size_assert(CCL_INFO, 48);

CCL_INFO cosmic_wall_2p_render_objects_collision_shapes = {
ASSET_cosmic_wall_2p_render_objects_collision_shapes
};
