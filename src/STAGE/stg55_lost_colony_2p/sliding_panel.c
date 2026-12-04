/** Moving panels can react to switches, cleared enemies or targets, or a player entering their trigger area. */
#include "assets/stg55D/meteor_scenery_models.inc"
#include "assets/stg55D/split_gate.inc"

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
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char lost_colony_2p_split_gate_miu128_cg004_name[13];
extern char lost_colony_2p_split_gate_miu128_cg008_name[13];
extern char lost_colony_2p_split_gate_miu128_cg016_name[13];
extern char lost_colony_2p_split_gate_miu128_cg022_name[13];
extern char lost_colony_2p_split_gate_miu256_cg004_name[13];
extern char lost_colony_2p_split_gate_miu256_cg005_name[13];
extern char lost_colony_2p_split_gate_miu256_cg006_name[13];
extern char lost_colony_2p_split_gate_miu32_cg001_name[12];
extern char lost_colony_2p_split_gate_miu64_cg009_name[12];
extern char lost_colony_2p_split_gate_miu64_cg019_name[12];
extern char lost_colony_2p_split_gate_miu64_cg021_name[12];
extern NJS_POINT3 lost_colony_2p_split_gate_points_01[4];
extern Uint32 lost_colony_2p_split_gate_unsigned_words_01[4];
extern NJS_TEX lost_colony_2p_split_gate_texcoords_01[4];
extern GJS_ARRAY lost_colony_2p_split_gate_01_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_01[10];
extern Uint8 lost_colony_2p_split_gate_byte_stream_01[32];
extern GJS_MESHSET lost_colony_2p_split_gate_01_transparent_mesh_sets[1];
extern GJS_MODEL lost_colony_2p_split_gate_01_model;
extern GJS_OBJECT lost_colony_2p_split_gate_object_01;
extern NJS_POINT3 lost_colony_2p_split_gate_points_02[65];
extern Uint32 lost_colony_2p_split_gate_unsigned_words_02[65];
extern NJS_TEX lost_colony_2p_split_gate_texcoords_02[82];
extern GJS_ARRAY lost_colony_2p_split_gate_02_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_02[10];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_03[2];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_04[1];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_05[1];
extern Uint8 lost_colony_2p_split_gate_byte_stream_02[160];
extern Uint8 lost_colony_2p_split_gate_byte_stream_03[96];
extern Uint8 lost_colony_2p_split_gate_byte_stream_04[32];
extern Uint8 lost_colony_2p_split_gate_byte_stream_05[96];
extern GJS_MESHSET lost_colony_2p_split_gate_02_transparent_mesh_sets[4];
extern GJS_MODEL lost_colony_2p_split_gate_02_model;
extern GJS_OBJECT lost_colony_2p_split_gate_object_02;
extern NJS_POINT3 lost_colony_2p_split_gate_points_03[38];
extern Uint32 lost_colony_2p_split_gate_unsigned_words_03[38];
extern NJS_TEX lost_colony_2p_split_gate_texcoords_03[40];
extern GJS_ARRAY lost_colony_2p_split_gate_03_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_06[10];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_07[2];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_08[1];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_09[1];
extern Uint8 lost_colony_2p_split_gate_byte_stream_06[64];
extern Uint8 lost_colony_2p_split_gate_byte_stream_07[32];
extern Uint8 lost_colony_2p_split_gate_byte_stream_08[96];
extern Uint8 lost_colony_2p_split_gate_byte_stream_09[32];
extern GJS_MESHSET lost_colony_2p_split_gate_03_transparent_mesh_sets[4];
extern GJS_MODEL lost_colony_2p_split_gate_03_model;
extern GJS_OBJECT lost_colony_2p_split_gate_object_03;
extern NJS_TEXNAME lost_colony_2p_split_gate_01_texture_names[11];
extern NJS_TEXLIST lost_colony_2p_split_gate_texture_list_01;
extern NJS_POINT3 lost_colony_2p_split_gate_points_04[4];
extern Uint32 lost_colony_2p_split_gate_unsigned_words_04[4];
extern NJS_TEX lost_colony_2p_split_gate_texcoords_04[4];
extern GJS_ARRAY lost_colony_2p_split_gate_04_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_10[10];
extern Uint8 lost_colony_2p_split_gate_byte_stream_10[32];
extern GJS_MESHSET lost_colony_2p_split_gate_04_opaque_mesh_sets[1];
extern GJS_MODEL lost_colony_2p_split_gate_04_model;
extern GJS_OBJECT lost_colony_2p_split_gate_object_04;
extern NJS_POINT3 lost_colony_2p_split_gate_points_05[65];
extern Uint32 lost_colony_2p_split_gate_unsigned_words_05[65];
extern NJS_TEX lost_colony_2p_split_gate_texcoords_05[82];
extern GJS_ARRAY lost_colony_2p_split_gate_05_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_11[10];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_12[2];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_13[1];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_14[1];
extern Uint8 lost_colony_2p_split_gate_byte_stream_11[160];
extern Uint8 lost_colony_2p_split_gate_byte_stream_12[96];
extern Uint8 lost_colony_2p_split_gate_byte_stream_13[32];
extern Uint8 lost_colony_2p_split_gate_byte_stream_14[96];
extern GJS_MESHSET lost_colony_2p_split_gate_05_opaque_mesh_sets[4];
extern GJS_MODEL lost_colony_2p_split_gate_05_model;
extern GJS_OBJECT lost_colony_2p_split_gate_object_05;
extern NJS_POINT3 lost_colony_2p_split_gate_points_06[38];
extern Uint32 lost_colony_2p_split_gate_unsigned_words_06[38];
extern NJS_TEX lost_colony_2p_split_gate_texcoords_06[40];
extern GJS_ARRAY lost_colony_2p_split_gate_06_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_15[10];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_16[2];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_17[1];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_18[1];
extern Uint8 lost_colony_2p_split_gate_byte_stream_15[64];
extern Uint8 lost_colony_2p_split_gate_byte_stream_16[32];
extern Uint8 lost_colony_2p_split_gate_byte_stream_17[96];
extern Uint8 lost_colony_2p_split_gate_byte_stream_18[32];
extern GJS_MESHSET lost_colony_2p_split_gate_06_opaque_mesh_sets[4];
extern GJS_MODEL lost_colony_2p_split_gate_06_model;
extern GJS_OBJECT lost_colony_2p_split_gate_object_06;
extern NJS_POINT3 lost_colony_2p_split_gate_points_07[4];
extern Uint32 lost_colony_2p_split_gate_unsigned_words_07[4];
extern GJS_ARRAY lost_colony_2p_split_gate_07_vertex_arrays[3];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_19[7];
extern Uint8 lost_colony_2p_split_gate_byte_stream_19[32];
extern GJS_MESHSET lost_colony_2p_split_gate_07_transparent_mesh_sets[1];
extern GJS_MODEL lost_colony_2p_split_gate_07_model;
extern GJS_OBJECT lost_colony_2p_split_gate_object_07;
extern NJS_POINT3 lost_colony_2p_split_gate_points_08[79];
extern Uint32 lost_colony_2p_split_gate_unsigned_words_08[79];
extern NJS_TEX lost_colony_2p_split_gate_texcoords_07[98];
extern GJS_ARRAY lost_colony_2p_split_gate_08_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_20[10];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_21[1];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_22[1];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_23[1];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_24[1];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_25[1];
extern Uint8 lost_colony_2p_split_gate_byte_stream_20[64];
extern Uint8 lost_colony_2p_split_gate_byte_stream_21[96];
extern Uint8 lost_colony_2p_split_gate_byte_stream_22[160];
extern Uint8 lost_colony_2p_split_gate_byte_stream_23[64];
extern Uint8 lost_colony_2p_split_gate_byte_stream_24[96];
extern Uint8 lost_colony_2p_split_gate_byte_stream_25[64];
extern GJS_MESHSET lost_colony_2p_split_gate_08_opaque_mesh_sets[6];
extern GJS_MODEL lost_colony_2p_split_gate_08_model;
extern GJS_OBJECT lost_colony_2p_split_gate_object_08;
extern NJS_POINT3 lost_colony_2p_split_gate_points_09[38];
extern Uint32 lost_colony_2p_split_gate_unsigned_words_09[38];
extern NJS_TEX lost_colony_2p_split_gate_texcoords_08[76];
extern GJS_ARRAY lost_colony_2p_split_gate_09_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_26[10];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_27[2];
extern Uint8 lost_colony_2p_split_gate_byte_stream_26[64];
extern Uint8 lost_colony_2p_split_gate_byte_stream_27[320];
extern GJS_MESHSET lost_colony_2p_split_gate_09_opaque_mesh_sets[2];
extern GJS_MODEL lost_colony_2p_split_gate_09_model;
extern GJS_OBJECT lost_colony_2p_split_gate_object_09;
extern NJS_POINT3 lost_colony_2p_split_gate_points_10[12];
extern Uint32 lost_colony_2p_split_gate_unsigned_words_10[12];
extern GJS_ARRAY lost_colony_2p_split_gate_10_vertex_arrays[3];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_28[7];
extern Uint8 lost_colony_2p_split_gate_byte_stream_28[32];
extern GJS_MESHSET lost_colony_2p_split_gate_10_transparent_mesh_sets[1];
extern GJS_MODEL lost_colony_2p_split_gate_10_model;
extern GJS_OBJECT lost_colony_2p_split_gate_object_10;
extern NJS_TEXNAME lost_colony_2p_split_gate_02_texture_names[6];
extern NJS_TEXLIST lost_colony_2p_split_gate_texture_list_02;
extern NJS_POINT3 lost_colony_2p_split_gate_points_11[4];
extern Uint32 lost_colony_2p_split_gate_unsigned_words_11[4];
extern GJS_ARRAY lost_colony_2p_split_gate_11_vertex_arrays[3];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_29[7];
extern Uint8 lost_colony_2p_split_gate_byte_stream_29[32];
extern GJS_MESHSET lost_colony_2p_split_gate_11_transparent_mesh_sets[1];
extern GJS_MODEL lost_colony_2p_split_gate_11_model;
extern GJS_OBJECT lost_colony_2p_split_gate_object_11;
extern NJS_POINT3 lost_colony_2p_split_gate_points_12[4];
extern Uint32 lost_colony_2p_split_gate_unsigned_words_12[4];
extern NJS_TEX lost_colony_2p_split_gate_texcoords_09[4];
extern GJS_ARRAY lost_colony_2p_split_gate_12_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_30[10];
extern Uint8 lost_colony_2p_split_gate_byte_stream_30[32];
extern GJS_MESHSET lost_colony_2p_split_gate_12_opaque_mesh_sets[1];
extern GJS_MODEL lost_colony_2p_split_gate_12_model;
extern GJS_OBJECT lost_colony_2p_split_gate_object_12;
extern NJS_POINT3 lost_colony_2p_split_gate_points_13[86];
extern Uint32 lost_colony_2p_split_gate_unsigned_words_13[86];
extern NJS_TEX lost_colony_2p_split_gate_texcoords_10[134];
extern GJS_ARRAY lost_colony_2p_split_gate_13_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_31[10];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_32[2];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_33[1];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_34[1];
extern GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_35[2];
extern Uint8 lost_colony_2p_split_gate_byte_stream_31[96];
extern Uint8 lost_colony_2p_split_gate_byte_stream_32[96];
extern Uint8 lost_colony_2p_split_gate_byte_stream_33[64];
extern Uint8 lost_colony_2p_split_gate_byte_stream_34[320];
extern Uint8 lost_colony_2p_split_gate_byte_stream_35[64];
extern GJS_MESHSET lost_colony_2p_split_gate_13_opaque_mesh_sets[5];
extern GJS_MODEL lost_colony_2p_split_gate_13_model;
extern GJS_OBJECT lost_colony_2p_split_gate_object_13;

char lost_colony_2p_split_gate_miu128_cg004_name[13] __attribute__((aligned(4))) = "miu128_cg004";

char lost_colony_2p_split_gate_miu128_cg008_name[13] __attribute__((aligned(4))) = "miu128_cg008";

char lost_colony_2p_split_gate_miu128_cg016_name[13] __attribute__((aligned(4))) = "miu128_cg016";

char lost_colony_2p_split_gate_miu128_cg022_name[13] __attribute__((aligned(4))) = "miu128_cg022";

char lost_colony_2p_split_gate_miu256_cg004_name[13] __attribute__((aligned(4))) = "miu256_cg004";

char lost_colony_2p_split_gate_miu256_cg005_name[13] __attribute__((aligned(4))) = "miu256_cg005";

char lost_colony_2p_split_gate_miu256_cg006_name[13] __attribute__((aligned(4))) = "miu256_cg006";

char lost_colony_2p_split_gate_miu32_cg001_name[12] __attribute__((aligned(4))) = "miu32_cg001";

char lost_colony_2p_split_gate_miu64_cg009_name[12] __attribute__((aligned(4))) = "miu64_cg009";

char lost_colony_2p_split_gate_miu64_cg019_name[12] __attribute__((aligned(4))) = "miu64_cg019";

char lost_colony_2p_split_gate_miu64_cg021_name[12] __attribute__((aligned(4))) = "miu64_cg021";

NJS_POINT3 lost_colony_2p_split_gate_points_01[4] = {
ASSET_lost_colony_2p_split_gate_points_01
};

Uint32 lost_colony_2p_split_gate_unsigned_words_01[4] = {
ASSET_lost_colony_2p_split_gate_unsigned_words_01
};

NJS_TEX lost_colony_2p_split_gate_texcoords_01[4] = {
ASSET_lost_colony_2p_split_gate_texcoords_01
};

GJS_ARRAY lost_colony_2p_split_gate_01_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_split_gate_01_vertex_arrays.inc"
    { lost_colony_2p_split_gate_01_vertex_arrays_fields_0(lost_colony_2p_split_gate_points_01) },
    { lost_colony_2p_split_gate_01_vertex_arrays_fields_1(lost_colony_2p_split_gate_unsigned_words_01) },
    { lost_colony_2p_split_gate_01_vertex_arrays_fields_2(lost_colony_2p_split_gate_texcoords_01) },
    { lost_colony_2p_split_gate_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_01[10] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_01
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 lost_colony_2p_split_gate_byte_stream_01[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_01
};

GJS_MESHSET lost_colony_2p_split_gate_01_transparent_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_split_gate_01_transparent_mesh_sets.inc"
    { lost_colony_2p_split_gate_01_transparent_mesh_sets_fields_0(lost_colony_2p_split_gate_ginja_materials_01, lost_colony_2p_split_gate_byte_stream_01) },
};

GJS_MODEL lost_colony_2p_split_gate_01_model = {
#include "assets/stg55D/lost_colony_2p_split_gate_01_model.inc"
    lost_colony_2p_split_gate_01_model_fields_0(lost_colony_2p_split_gate_01_vertex_arrays, NULL, NULL, lost_colony_2p_split_gate_01_transparent_mesh_sets)
};

GJS_OBJECT lost_colony_2p_split_gate_object_01 = {
#include "assets/stg55D/lost_colony_2p_split_gate_object_01.inc"
    lost_colony_2p_split_gate_object_01_fields_0(&lost_colony_2p_split_gate_01_model, NULL, NULL)
};

NJS_POINT3 lost_colony_2p_split_gate_points_02[65] = {
ASSET_lost_colony_2p_split_gate_points_02
};

Uint32 lost_colony_2p_split_gate_unsigned_words_02[65] = {
ASSET_lost_colony_2p_split_gate_unsigned_words_02
};

NJS_TEX lost_colony_2p_split_gate_texcoords_02[82] = {
ASSET_lost_colony_2p_split_gate_texcoords_02
};

GJS_ARRAY lost_colony_2p_split_gate_02_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_split_gate_02_vertex_arrays.inc"
    { lost_colony_2p_split_gate_02_vertex_arrays_fields_0(lost_colony_2p_split_gate_points_02) },
    { lost_colony_2p_split_gate_02_vertex_arrays_fields_1(lost_colony_2p_split_gate_unsigned_words_02) },
    { lost_colony_2p_split_gate_02_vertex_arrays_fields_2(lost_colony_2p_split_gate_texcoords_02) },
    { lost_colony_2p_split_gate_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_02[10] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_02
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_03[2] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_03
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_04[1] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_04
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_05[1] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_05
};

Uint8 lost_colony_2p_split_gate_byte_stream_02[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_02
};

Uint8 lost_colony_2p_split_gate_byte_stream_03[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_03
};

Uint8 lost_colony_2p_split_gate_byte_stream_04[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_04
};

Uint8 lost_colony_2p_split_gate_byte_stream_05[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_05
};

GJS_MESHSET lost_colony_2p_split_gate_02_transparent_mesh_sets[4] = {
#include "assets/stg55D/lost_colony_2p_split_gate_02_transparent_mesh_sets.inc"
    { lost_colony_2p_split_gate_02_transparent_mesh_sets_fields_0(lost_colony_2p_split_gate_ginja_materials_02, lost_colony_2p_split_gate_byte_stream_02) },
    { lost_colony_2p_split_gate_02_transparent_mesh_sets_fields_1(lost_colony_2p_split_gate_ginja_materials_03, lost_colony_2p_split_gate_byte_stream_03) },
    { lost_colony_2p_split_gate_02_transparent_mesh_sets_fields_2(lost_colony_2p_split_gate_ginja_materials_04, lost_colony_2p_split_gate_byte_stream_04) },
    { lost_colony_2p_split_gate_02_transparent_mesh_sets_fields_3(lost_colony_2p_split_gate_ginja_materials_05, lost_colony_2p_split_gate_byte_stream_05) },
};

GJS_MODEL lost_colony_2p_split_gate_02_model = {
#include "assets/stg55D/lost_colony_2p_split_gate_02_model.inc"
    lost_colony_2p_split_gate_02_model_fields_0(lost_colony_2p_split_gate_02_vertex_arrays, NULL, NULL, lost_colony_2p_split_gate_02_transparent_mesh_sets)
};

GJS_OBJECT lost_colony_2p_split_gate_object_02 = {
#include "assets/stg55D/lost_colony_2p_split_gate_object_02.inc"
    lost_colony_2p_split_gate_object_02_fields_0(&lost_colony_2p_split_gate_02_model, NULL, &lost_colony_2p_split_gate_object_01)
};

NJS_POINT3 lost_colony_2p_split_gate_points_03[38] = {
ASSET_lost_colony_2p_split_gate_points_03
};

Uint32 lost_colony_2p_split_gate_unsigned_words_03[38] = {
ASSET_lost_colony_2p_split_gate_unsigned_words_03
};

NJS_TEX lost_colony_2p_split_gate_texcoords_03[40] = {
ASSET_lost_colony_2p_split_gate_texcoords_03
};

GJS_ARRAY lost_colony_2p_split_gate_03_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_split_gate_03_vertex_arrays.inc"
    { lost_colony_2p_split_gate_03_vertex_arrays_fields_0(lost_colony_2p_split_gate_points_03) },
    { lost_colony_2p_split_gate_03_vertex_arrays_fields_1(lost_colony_2p_split_gate_unsigned_words_03) },
    { lost_colony_2p_split_gate_03_vertex_arrays_fields_2(lost_colony_2p_split_gate_texcoords_03) },
    { lost_colony_2p_split_gate_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_06[10] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_06
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_07[2] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_07
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_08[1] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_08
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_09[1] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_09
};

Uint8 lost_colony_2p_split_gate_byte_stream_06[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_06
};

Uint8 lost_colony_2p_split_gate_byte_stream_07[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_07
};

Uint8 lost_colony_2p_split_gate_byte_stream_08[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_08
};

Uint8 lost_colony_2p_split_gate_byte_stream_09[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_09
};

GJS_MESHSET lost_colony_2p_split_gate_03_transparent_mesh_sets[4] = {
#include "assets/stg55D/lost_colony_2p_split_gate_03_transparent_mesh_sets.inc"
    { lost_colony_2p_split_gate_03_transparent_mesh_sets_fields_0(lost_colony_2p_split_gate_ginja_materials_06, lost_colony_2p_split_gate_byte_stream_06) },
    { lost_colony_2p_split_gate_03_transparent_mesh_sets_fields_1(lost_colony_2p_split_gate_ginja_materials_07, lost_colony_2p_split_gate_byte_stream_07) },
    { lost_colony_2p_split_gate_03_transparent_mesh_sets_fields_2(lost_colony_2p_split_gate_ginja_materials_08, lost_colony_2p_split_gate_byte_stream_08) },
    { lost_colony_2p_split_gate_03_transparent_mesh_sets_fields_3(lost_colony_2p_split_gate_ginja_materials_09, lost_colony_2p_split_gate_byte_stream_09) },
};

GJS_MODEL lost_colony_2p_split_gate_03_model = {
#include "assets/stg55D/lost_colony_2p_split_gate_03_model.inc"
    lost_colony_2p_split_gate_03_model_fields_0(lost_colony_2p_split_gate_03_vertex_arrays, NULL, NULL, lost_colony_2p_split_gate_03_transparent_mesh_sets)
};

GJS_OBJECT lost_colony_2p_split_gate_object_03 = {
#include "assets/stg55D/lost_colony_2p_split_gate_object_03.inc"
    lost_colony_2p_split_gate_object_03_fields_0(&lost_colony_2p_split_gate_03_model, NULL, &lost_colony_2p_split_gate_object_02)
};

NJS_TEXNAME lost_colony_2p_split_gate_01_texture_names[11] = {
#include "assets/stg55D/lost_colony_2p_split_gate_01_texture_names.inc"
    { lost_colony_2p_split_gate_01_texture_names_fields_0(lost_colony_2p_split_gate_miu128_cg004_name) },
    { lost_colony_2p_split_gate_01_texture_names_fields_1(lost_colony_2p_split_gate_miu128_cg008_name) },
    { lost_colony_2p_split_gate_01_texture_names_fields_2(lost_colony_2p_split_gate_miu128_cg016_name) },
    { lost_colony_2p_split_gate_01_texture_names_fields_3(lost_colony_2p_split_gate_miu128_cg022_name) },
    { lost_colony_2p_split_gate_01_texture_names_fields_4(lost_colony_2p_split_gate_miu256_cg004_name) },
    { lost_colony_2p_split_gate_01_texture_names_fields_5(lost_colony_2p_split_gate_miu256_cg005_name) },
    { lost_colony_2p_split_gate_01_texture_names_fields_6(lost_colony_2p_split_gate_miu256_cg006_name) },
    { lost_colony_2p_split_gate_01_texture_names_fields_7(lost_colony_2p_split_gate_miu32_cg001_name) },
    { lost_colony_2p_split_gate_01_texture_names_fields_8(lost_colony_2p_split_gate_miu64_cg009_name) },
    { lost_colony_2p_split_gate_01_texture_names_fields_9(lost_colony_2p_split_gate_miu64_cg019_name) },
    { lost_colony_2p_split_gate_01_texture_names_fields_10(lost_colony_2p_split_gate_miu64_cg021_name) },
};

NJS_TEXLIST lost_colony_2p_split_gate_texture_list_01 = {
#include "assets/stg55D/lost_colony_2p_split_gate_texture_list_01.inc"
    lost_colony_2p_split_gate_texture_list_01_fields_0(lost_colony_2p_split_gate_01_texture_names)
};

NJS_POINT3 lost_colony_2p_split_gate_points_04[4] = {
ASSET_lost_colony_2p_split_gate_points_04
};

Uint32 lost_colony_2p_split_gate_unsigned_words_04[4] = {
ASSET_lost_colony_2p_split_gate_unsigned_words_04
};

NJS_TEX lost_colony_2p_split_gate_texcoords_04[4] = {
ASSET_lost_colony_2p_split_gate_texcoords_04
};

GJS_ARRAY lost_colony_2p_split_gate_04_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_split_gate_04_vertex_arrays.inc"
    { lost_colony_2p_split_gate_04_vertex_arrays_fields_0(lost_colony_2p_split_gate_points_04) },
    { lost_colony_2p_split_gate_04_vertex_arrays_fields_1(lost_colony_2p_split_gate_unsigned_words_04) },
    { lost_colony_2p_split_gate_04_vertex_arrays_fields_2(lost_colony_2p_split_gate_texcoords_04) },
    { lost_colony_2p_split_gate_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_10[10] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_10
};

Uint8 lost_colony_2p_split_gate_byte_stream_10[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_10
};

GJS_MESHSET lost_colony_2p_split_gate_04_opaque_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_split_gate_04_opaque_mesh_sets.inc"
    { lost_colony_2p_split_gate_04_opaque_mesh_sets_fields_0(lost_colony_2p_split_gate_ginja_materials_10, lost_colony_2p_split_gate_byte_stream_10) },
};

GJS_MODEL lost_colony_2p_split_gate_04_model = {
#include "assets/stg55D/lost_colony_2p_split_gate_04_model.inc"
    lost_colony_2p_split_gate_04_model_fields_0(lost_colony_2p_split_gate_04_vertex_arrays, NULL, lost_colony_2p_split_gate_04_opaque_mesh_sets, NULL)
};

GJS_OBJECT lost_colony_2p_split_gate_object_04 = {
#include "assets/stg55D/lost_colony_2p_split_gate_object_04.inc"
    lost_colony_2p_split_gate_object_04_fields_0(&lost_colony_2p_split_gate_04_model, NULL, NULL)
};

NJS_POINT3 lost_colony_2p_split_gate_points_05[65] = {
ASSET_lost_colony_2p_split_gate_points_05
};

Uint32 lost_colony_2p_split_gate_unsigned_words_05[65] = {
ASSET_lost_colony_2p_split_gate_unsigned_words_05
};

NJS_TEX lost_colony_2p_split_gate_texcoords_05[82] = {
ASSET_lost_colony_2p_split_gate_texcoords_05
};

GJS_ARRAY lost_colony_2p_split_gate_05_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_split_gate_05_vertex_arrays.inc"
    { lost_colony_2p_split_gate_05_vertex_arrays_fields_0(lost_colony_2p_split_gate_points_05) },
    { lost_colony_2p_split_gate_05_vertex_arrays_fields_1(lost_colony_2p_split_gate_unsigned_words_05) },
    { lost_colony_2p_split_gate_05_vertex_arrays_fields_2(lost_colony_2p_split_gate_texcoords_05) },
    { lost_colony_2p_split_gate_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_11[10] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_11
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_12[2] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_12
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_13[1] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_13
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_14[1] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_14
};

Uint8 lost_colony_2p_split_gate_byte_stream_11[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_11
};

Uint8 lost_colony_2p_split_gate_byte_stream_12[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_12
};

Uint8 lost_colony_2p_split_gate_byte_stream_13[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_13
};

Uint8 lost_colony_2p_split_gate_byte_stream_14[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_14
};

GJS_MESHSET lost_colony_2p_split_gate_05_opaque_mesh_sets[4] = {
#include "assets/stg55D/lost_colony_2p_split_gate_05_opaque_mesh_sets.inc"
    { lost_colony_2p_split_gate_05_opaque_mesh_sets_fields_0(lost_colony_2p_split_gate_ginja_materials_11, lost_colony_2p_split_gate_byte_stream_11) },
    { lost_colony_2p_split_gate_05_opaque_mesh_sets_fields_1(lost_colony_2p_split_gate_ginja_materials_12, lost_colony_2p_split_gate_byte_stream_12) },
    { lost_colony_2p_split_gate_05_opaque_mesh_sets_fields_2(lost_colony_2p_split_gate_ginja_materials_13, lost_colony_2p_split_gate_byte_stream_13) },
    { lost_colony_2p_split_gate_05_opaque_mesh_sets_fields_3(lost_colony_2p_split_gate_ginja_materials_14, lost_colony_2p_split_gate_byte_stream_14) },
};

GJS_MODEL lost_colony_2p_split_gate_05_model = {
#include "assets/stg55D/lost_colony_2p_split_gate_05_model.inc"
    lost_colony_2p_split_gate_05_model_fields_0(lost_colony_2p_split_gate_05_vertex_arrays, NULL, lost_colony_2p_split_gate_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT lost_colony_2p_split_gate_object_05 = {
#include "assets/stg55D/lost_colony_2p_split_gate_object_05.inc"
    lost_colony_2p_split_gate_object_05_fields_0(&lost_colony_2p_split_gate_05_model, NULL, &lost_colony_2p_split_gate_object_04)
};

NJS_POINT3 lost_colony_2p_split_gate_points_06[38] = {
ASSET_lost_colony_2p_split_gate_points_06
};

Uint32 lost_colony_2p_split_gate_unsigned_words_06[38] = {
ASSET_lost_colony_2p_split_gate_unsigned_words_06
};

NJS_TEX lost_colony_2p_split_gate_texcoords_06[40] = {
ASSET_lost_colony_2p_split_gate_texcoords_06
};

GJS_ARRAY lost_colony_2p_split_gate_06_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_split_gate_06_vertex_arrays.inc"
    { lost_colony_2p_split_gate_06_vertex_arrays_fields_0(lost_colony_2p_split_gate_points_06) },
    { lost_colony_2p_split_gate_06_vertex_arrays_fields_1(lost_colony_2p_split_gate_unsigned_words_06) },
    { lost_colony_2p_split_gate_06_vertex_arrays_fields_2(lost_colony_2p_split_gate_texcoords_06) },
    { lost_colony_2p_split_gate_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_15[10] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_15
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_16[2] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_16
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_17[1] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_17
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_18[1] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_18
};

Uint8 lost_colony_2p_split_gate_byte_stream_15[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_15
};

Uint8 lost_colony_2p_split_gate_byte_stream_16[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_16
};

Uint8 lost_colony_2p_split_gate_byte_stream_17[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_17
};

Uint8 lost_colony_2p_split_gate_byte_stream_18[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_18
};

GJS_MESHSET lost_colony_2p_split_gate_06_opaque_mesh_sets[4] = {
#include "assets/stg55D/lost_colony_2p_split_gate_06_opaque_mesh_sets.inc"
    { lost_colony_2p_split_gate_06_opaque_mesh_sets_fields_0(lost_colony_2p_split_gate_ginja_materials_15, lost_colony_2p_split_gate_byte_stream_15) },
    { lost_colony_2p_split_gate_06_opaque_mesh_sets_fields_1(lost_colony_2p_split_gate_ginja_materials_16, lost_colony_2p_split_gate_byte_stream_16) },
    { lost_colony_2p_split_gate_06_opaque_mesh_sets_fields_2(lost_colony_2p_split_gate_ginja_materials_17, lost_colony_2p_split_gate_byte_stream_17) },
    { lost_colony_2p_split_gate_06_opaque_mesh_sets_fields_3(lost_colony_2p_split_gate_ginja_materials_18, lost_colony_2p_split_gate_byte_stream_18) },
};

GJS_MODEL lost_colony_2p_split_gate_06_model = {
#include "assets/stg55D/lost_colony_2p_split_gate_06_model.inc"
    lost_colony_2p_split_gate_06_model_fields_0(lost_colony_2p_split_gate_06_vertex_arrays, NULL, lost_colony_2p_split_gate_06_opaque_mesh_sets, NULL)
};

GJS_OBJECT lost_colony_2p_split_gate_object_06 = {
#include "assets/stg55D/lost_colony_2p_split_gate_object_06.inc"
    lost_colony_2p_split_gate_object_06_fields_0(&lost_colony_2p_split_gate_06_model, NULL, &lost_colony_2p_split_gate_object_05)
};

NJS_POINT3 lost_colony_2p_split_gate_points_07[4] = {
ASSET_lost_colony_2p_split_gate_points_07
};

Uint32 lost_colony_2p_split_gate_unsigned_words_07[4] = {
ASSET_lost_colony_2p_split_gate_unsigned_words_07
};

GJS_ARRAY lost_colony_2p_split_gate_07_vertex_arrays[3] = {
#include "assets/stg55D/lost_colony_2p_split_gate_07_vertex_arrays.inc"
    { lost_colony_2p_split_gate_07_vertex_arrays_fields_0(lost_colony_2p_split_gate_points_07) },
    { lost_colony_2p_split_gate_07_vertex_arrays_fields_1(lost_colony_2p_split_gate_unsigned_words_07) },
    { lost_colony_2p_split_gate_07_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_19[7] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_19
};

#define GX_INDEX11(v0,v1) v0,v1
Uint8 lost_colony_2p_split_gate_byte_stream_19[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_19
};

GJS_MESHSET lost_colony_2p_split_gate_07_transparent_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_split_gate_07_transparent_mesh_sets.inc"
    { lost_colony_2p_split_gate_07_transparent_mesh_sets_fields_0(lost_colony_2p_split_gate_ginja_materials_19, lost_colony_2p_split_gate_byte_stream_19) },
};

GJS_MODEL lost_colony_2p_split_gate_07_model = {
#include "assets/stg55D/lost_colony_2p_split_gate_07_model.inc"
    lost_colony_2p_split_gate_07_model_fields_0(lost_colony_2p_split_gate_07_vertex_arrays, NULL, NULL, lost_colony_2p_split_gate_07_transparent_mesh_sets)
};

GJS_OBJECT lost_colony_2p_split_gate_object_07 = {
#include "assets/stg55D/lost_colony_2p_split_gate_object_07.inc"
    lost_colony_2p_split_gate_object_07_fields_0(&lost_colony_2p_split_gate_07_model, NULL, &lost_colony_2p_split_gate_object_06)
};

NJS_POINT3 lost_colony_2p_split_gate_points_08[79] = {
ASSET_lost_colony_2p_split_gate_points_08
};

Uint32 lost_colony_2p_split_gate_unsigned_words_08[79] = {
ASSET_lost_colony_2p_split_gate_unsigned_words_08
};

NJS_TEX lost_colony_2p_split_gate_texcoords_07[98] = {
ASSET_lost_colony_2p_split_gate_texcoords_07
};

GJS_ARRAY lost_colony_2p_split_gate_08_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_split_gate_08_vertex_arrays.inc"
    { lost_colony_2p_split_gate_08_vertex_arrays_fields_0(lost_colony_2p_split_gate_points_08) },
    { lost_colony_2p_split_gate_08_vertex_arrays_fields_1(lost_colony_2p_split_gate_unsigned_words_08) },
    { lost_colony_2p_split_gate_08_vertex_arrays_fields_2(lost_colony_2p_split_gate_texcoords_07) },
    { lost_colony_2p_split_gate_08_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_20[10] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_20
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_21[1] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_21
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_22[1] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_22
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_23[1] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_23
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_24[1] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_24
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_25[1] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_25
};

Uint8 lost_colony_2p_split_gate_byte_stream_20[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_20
};

Uint8 lost_colony_2p_split_gate_byte_stream_21[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_21
};

Uint8 lost_colony_2p_split_gate_byte_stream_22[160] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_22
};

Uint8 lost_colony_2p_split_gate_byte_stream_23[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_23
};

Uint8 lost_colony_2p_split_gate_byte_stream_24[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_24
};

Uint8 lost_colony_2p_split_gate_byte_stream_25[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_25
};

GJS_MESHSET lost_colony_2p_split_gate_08_opaque_mesh_sets[6] = {
#include "assets/stg55D/lost_colony_2p_split_gate_08_opaque_mesh_sets.inc"
    { lost_colony_2p_split_gate_08_opaque_mesh_sets_fields_0(lost_colony_2p_split_gate_ginja_materials_20, lost_colony_2p_split_gate_byte_stream_20) },
    { lost_colony_2p_split_gate_08_opaque_mesh_sets_fields_1(lost_colony_2p_split_gate_ginja_materials_21, lost_colony_2p_split_gate_byte_stream_21) },
    { lost_colony_2p_split_gate_08_opaque_mesh_sets_fields_2(lost_colony_2p_split_gate_ginja_materials_22, lost_colony_2p_split_gate_byte_stream_22) },
    { lost_colony_2p_split_gate_08_opaque_mesh_sets_fields_3(lost_colony_2p_split_gate_ginja_materials_23, lost_colony_2p_split_gate_byte_stream_23) },
    { lost_colony_2p_split_gate_08_opaque_mesh_sets_fields_4(lost_colony_2p_split_gate_ginja_materials_24, lost_colony_2p_split_gate_byte_stream_24) },
    { lost_colony_2p_split_gate_08_opaque_mesh_sets_fields_5(lost_colony_2p_split_gate_ginja_materials_25, lost_colony_2p_split_gate_byte_stream_25) },
};

GJS_MODEL lost_colony_2p_split_gate_08_model = {
#include "assets/stg55D/lost_colony_2p_split_gate_08_model.inc"
    lost_colony_2p_split_gate_08_model_fields_0(lost_colony_2p_split_gate_08_vertex_arrays, NULL, lost_colony_2p_split_gate_08_opaque_mesh_sets, NULL)
};

GJS_OBJECT lost_colony_2p_split_gate_object_08 = {
#include "assets/stg55D/lost_colony_2p_split_gate_object_08.inc"
    lost_colony_2p_split_gate_object_08_fields_0(&lost_colony_2p_split_gate_08_model, NULL, &lost_colony_2p_split_gate_object_07)
};

NJS_POINT3 lost_colony_2p_split_gate_points_09[38] = {
ASSET_lost_colony_2p_split_gate_points_09
};

Uint32 lost_colony_2p_split_gate_unsigned_words_09[38] = {
ASSET_lost_colony_2p_split_gate_unsigned_words_09
};

NJS_TEX lost_colony_2p_split_gate_texcoords_08[76] = {
ASSET_lost_colony_2p_split_gate_texcoords_08
};

GJS_ARRAY lost_colony_2p_split_gate_09_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_split_gate_09_vertex_arrays.inc"
    { lost_colony_2p_split_gate_09_vertex_arrays_fields_0(lost_colony_2p_split_gate_points_09) },
    { lost_colony_2p_split_gate_09_vertex_arrays_fields_1(lost_colony_2p_split_gate_unsigned_words_09) },
    { lost_colony_2p_split_gate_09_vertex_arrays_fields_2(lost_colony_2p_split_gate_texcoords_08) },
    { lost_colony_2p_split_gate_09_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_26[10] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_26
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_27[2] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_27
};

Uint8 lost_colony_2p_split_gate_byte_stream_26[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_26
};

Uint8 lost_colony_2p_split_gate_byte_stream_27[320] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_27
};

GJS_MESHSET lost_colony_2p_split_gate_09_opaque_mesh_sets[2] = {
#include "assets/stg55D/lost_colony_2p_split_gate_09_opaque_mesh_sets.inc"
    { lost_colony_2p_split_gate_09_opaque_mesh_sets_fields_0(lost_colony_2p_split_gate_ginja_materials_26, lost_colony_2p_split_gate_byte_stream_26) },
    { lost_colony_2p_split_gate_09_opaque_mesh_sets_fields_1(lost_colony_2p_split_gate_ginja_materials_27, lost_colony_2p_split_gate_byte_stream_27) },
};

GJS_MODEL lost_colony_2p_split_gate_09_model = {
#include "assets/stg55D/lost_colony_2p_split_gate_09_model.inc"
    lost_colony_2p_split_gate_09_model_fields_0(lost_colony_2p_split_gate_09_vertex_arrays, NULL, lost_colony_2p_split_gate_09_opaque_mesh_sets, NULL)
};

GJS_OBJECT lost_colony_2p_split_gate_object_09 = {
#include "assets/stg55D/lost_colony_2p_split_gate_object_09.inc"
    lost_colony_2p_split_gate_object_09_fields_0(&lost_colony_2p_split_gate_09_model, NULL, &lost_colony_2p_split_gate_object_08)
};

NJS_POINT3 lost_colony_2p_split_gate_points_10[12] = {
ASSET_lost_colony_2p_split_gate_points_10
};

Uint32 lost_colony_2p_split_gate_unsigned_words_10[12] = {
ASSET_lost_colony_2p_split_gate_unsigned_words_10
};

GJS_ARRAY lost_colony_2p_split_gate_10_vertex_arrays[3] = {
#include "assets/stg55D/lost_colony_2p_split_gate_10_vertex_arrays.inc"
    { lost_colony_2p_split_gate_10_vertex_arrays_fields_0(lost_colony_2p_split_gate_points_10) },
    { lost_colony_2p_split_gate_10_vertex_arrays_fields_1(lost_colony_2p_split_gate_unsigned_words_10) },
    { lost_colony_2p_split_gate_10_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_28[7] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_28
};

Uint8 lost_colony_2p_split_gate_byte_stream_28[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_28
};

GJS_MESHSET lost_colony_2p_split_gate_10_transparent_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_split_gate_10_transparent_mesh_sets.inc"
    { lost_colony_2p_split_gate_10_transparent_mesh_sets_fields_0(lost_colony_2p_split_gate_ginja_materials_28, lost_colony_2p_split_gate_byte_stream_28) },
};

GJS_MODEL lost_colony_2p_split_gate_10_model = {
#include "assets/stg55D/lost_colony_2p_split_gate_10_model.inc"
    lost_colony_2p_split_gate_10_model_fields_0(lost_colony_2p_split_gate_10_vertex_arrays, NULL, NULL, lost_colony_2p_split_gate_10_transparent_mesh_sets)
};

GJS_OBJECT lost_colony_2p_split_gate_object_10 = {
#include "assets/stg55D/lost_colony_2p_split_gate_object_10.inc"
    lost_colony_2p_split_gate_object_10_fields_0(&lost_colony_2p_split_gate_10_model, NULL, &lost_colony_2p_split_gate_object_09)
};

NJS_TEXNAME lost_colony_2p_split_gate_02_texture_names[6] = {
#include "assets/stg55D/lost_colony_2p_split_gate_02_texture_names.inc"
    { lost_colony_2p_split_gate_02_texture_names_fields_0(lost_colony_2p_split_gate_miu256_cg004_name) },
    { lost_colony_2p_split_gate_02_texture_names_fields_1(lost_colony_2p_split_gate_miu256_cg005_name) },
    { lost_colony_2p_split_gate_02_texture_names_fields_2(lost_colony_2p_split_gate_miu256_cg006_name) },
    { lost_colony_2p_split_gate_02_texture_names_fields_3(lost_colony_2p_split_gate_miu32_cg001_name) },
    { lost_colony_2p_split_gate_02_texture_names_fields_4(lost_colony_2p_split_gate_miu64_cg009_name) },
    { lost_colony_2p_split_gate_02_texture_names_fields_5(lost_colony_2p_split_gate_miu64_cg019_name) },
};

NJS_TEXLIST lost_colony_2p_split_gate_texture_list_02 = {
#include "assets/stg55D/lost_colony_2p_split_gate_texture_list_02.inc"
    lost_colony_2p_split_gate_texture_list_02_fields_0(lost_colony_2p_split_gate_02_texture_names)
};

NJS_POINT3 lost_colony_2p_split_gate_points_11[4] = {
ASSET_lost_colony_2p_split_gate_points_11
};

Uint32 lost_colony_2p_split_gate_unsigned_words_11[4] = {
ASSET_lost_colony_2p_split_gate_unsigned_words_11
};

GJS_ARRAY lost_colony_2p_split_gate_11_vertex_arrays[3] = {
#include "assets/stg55D/lost_colony_2p_split_gate_11_vertex_arrays.inc"
    { lost_colony_2p_split_gate_11_vertex_arrays_fields_0(lost_colony_2p_split_gate_points_11) },
    { lost_colony_2p_split_gate_11_vertex_arrays_fields_1(lost_colony_2p_split_gate_unsigned_words_11) },
    { lost_colony_2p_split_gate_11_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_29[7] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_29
};

Uint8 lost_colony_2p_split_gate_byte_stream_29[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_29
};

GJS_MESHSET lost_colony_2p_split_gate_11_transparent_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_split_gate_11_transparent_mesh_sets.inc"
    { lost_colony_2p_split_gate_11_transparent_mesh_sets_fields_0(lost_colony_2p_split_gate_ginja_materials_29, lost_colony_2p_split_gate_byte_stream_29) },
};

GJS_MODEL lost_colony_2p_split_gate_11_model = {
#include "assets/stg55D/lost_colony_2p_split_gate_11_model.inc"
    lost_colony_2p_split_gate_11_model_fields_0(lost_colony_2p_split_gate_11_vertex_arrays, NULL, NULL, lost_colony_2p_split_gate_11_transparent_mesh_sets)
};

GJS_OBJECT lost_colony_2p_split_gate_object_11 = {
#include "assets/stg55D/lost_colony_2p_split_gate_object_11.inc"
    lost_colony_2p_split_gate_object_11_fields_0(&lost_colony_2p_split_gate_11_model, NULL, NULL)
};

NJS_POINT3 lost_colony_2p_split_gate_points_12[4] = {
ASSET_lost_colony_2p_split_gate_points_12
};

Uint32 lost_colony_2p_split_gate_unsigned_words_12[4] = {
ASSET_lost_colony_2p_split_gate_unsigned_words_12
};

NJS_TEX lost_colony_2p_split_gate_texcoords_09[4] = {
ASSET_lost_colony_2p_split_gate_texcoords_09
};

GJS_ARRAY lost_colony_2p_split_gate_12_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_split_gate_12_vertex_arrays.inc"
    { lost_colony_2p_split_gate_12_vertex_arrays_fields_0(lost_colony_2p_split_gate_points_12) },
    { lost_colony_2p_split_gate_12_vertex_arrays_fields_1(lost_colony_2p_split_gate_unsigned_words_12) },
    { lost_colony_2p_split_gate_12_vertex_arrays_fields_2(lost_colony_2p_split_gate_texcoords_09) },
    { lost_colony_2p_split_gate_12_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_30[10] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_30
};

Uint8 lost_colony_2p_split_gate_byte_stream_30[32] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_30
};

GJS_MESHSET lost_colony_2p_split_gate_12_opaque_mesh_sets[1] = {
#include "assets/stg55D/lost_colony_2p_split_gate_12_opaque_mesh_sets.inc"
    { lost_colony_2p_split_gate_12_opaque_mesh_sets_fields_0(lost_colony_2p_split_gate_ginja_materials_30, lost_colony_2p_split_gate_byte_stream_30) },
};

GJS_MODEL lost_colony_2p_split_gate_12_model = {
#include "assets/stg55D/lost_colony_2p_split_gate_12_model.inc"
    lost_colony_2p_split_gate_12_model_fields_0(lost_colony_2p_split_gate_12_vertex_arrays, NULL, lost_colony_2p_split_gate_12_opaque_mesh_sets, NULL)
};

GJS_OBJECT lost_colony_2p_split_gate_object_12 = {
#include "assets/stg55D/lost_colony_2p_split_gate_object_12.inc"
    lost_colony_2p_split_gate_object_12_fields_0(&lost_colony_2p_split_gate_12_model, NULL, &lost_colony_2p_split_gate_object_11)
};

NJS_POINT3 lost_colony_2p_split_gate_points_13[86] = {
ASSET_lost_colony_2p_split_gate_points_13
};

Uint32 lost_colony_2p_split_gate_unsigned_words_13[86] = {
ASSET_lost_colony_2p_split_gate_unsigned_words_13
};

NJS_TEX lost_colony_2p_split_gate_texcoords_10[134] = {
ASSET_lost_colony_2p_split_gate_texcoords_10
};

GJS_ARRAY lost_colony_2p_split_gate_13_vertex_arrays[4] = {
#include "assets/stg55D/lost_colony_2p_split_gate_13_vertex_arrays.inc"
    { lost_colony_2p_split_gate_13_vertex_arrays_fields_0(lost_colony_2p_split_gate_points_13) },
    { lost_colony_2p_split_gate_13_vertex_arrays_fields_1(lost_colony_2p_split_gate_unsigned_words_13) },
    { lost_colony_2p_split_gate_13_vertex_arrays_fields_2(lost_colony_2p_split_gate_texcoords_10) },
    { lost_colony_2p_split_gate_13_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_31[10] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_31
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_32[2] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_32
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_33[1] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_33
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_34[1] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_34
};

GJS_MATERIAL lost_colony_2p_split_gate_ginja_materials_35[2] = {
ASSET_lost_colony_2p_split_gate_ginja_materials_35
};

Uint8 lost_colony_2p_split_gate_byte_stream_31[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_31
};

Uint8 lost_colony_2p_split_gate_byte_stream_32[96] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_32
};

Uint8 lost_colony_2p_split_gate_byte_stream_33[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_33
};

Uint8 lost_colony_2p_split_gate_byte_stream_34[320] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_34
};

Uint8 lost_colony_2p_split_gate_byte_stream_35[64] __attribute__((aligned(32))) = {
ASSET_lost_colony_2p_split_gate_byte_stream_35
};

GJS_MESHSET lost_colony_2p_split_gate_13_opaque_mesh_sets[5] = {
#include "assets/stg55D/lost_colony_2p_split_gate_13_opaque_mesh_sets.inc"
    { lost_colony_2p_split_gate_13_opaque_mesh_sets_fields_0(lost_colony_2p_split_gate_ginja_materials_31, lost_colony_2p_split_gate_byte_stream_31) },
    { lost_colony_2p_split_gate_13_opaque_mesh_sets_fields_1(lost_colony_2p_split_gate_ginja_materials_32, lost_colony_2p_split_gate_byte_stream_32) },
    { lost_colony_2p_split_gate_13_opaque_mesh_sets_fields_2(lost_colony_2p_split_gate_ginja_materials_33, lost_colony_2p_split_gate_byte_stream_33) },
    { lost_colony_2p_split_gate_13_opaque_mesh_sets_fields_3(lost_colony_2p_split_gate_ginja_materials_34, lost_colony_2p_split_gate_byte_stream_34) },
    { lost_colony_2p_split_gate_13_opaque_mesh_sets_fields_4(lost_colony_2p_split_gate_ginja_materials_35, lost_colony_2p_split_gate_byte_stream_35) },
};

GJS_MODEL lost_colony_2p_split_gate_13_model = {
#include "assets/stg55D/lost_colony_2p_split_gate_13_model.inc"
    lost_colony_2p_split_gate_13_model_fields_0(lost_colony_2p_split_gate_13_vertex_arrays, NULL, lost_colony_2p_split_gate_13_opaque_mesh_sets, NULL)
};

GJS_OBJECT lost_colony_2p_split_gate_object_13 = {
#include "assets/stg55D/lost_colony_2p_split_gate_object_13.inc"
    lost_colony_2p_split_gate_object_13_fields_0(&lost_colony_2p_split_gate_13_model, &lost_colony_2p_split_gate_object_12, NULL)
};

extern NJS_TEXLIST lost_colony_2p_split_gate_texture_list_01;
extern NJS_TEXLIST lost_colony_2p_split_gate_texture_list_02;

NJS_TEXLIST *lost_colony_2p_split_gate_texture_list_table[3] = {
#include "assets/stg55D/lost_colony_2p_split_gate_texture_list_table.inc"
    lost_colony_2p_split_gate_texture_list_table_fields_0(&lost_colony_2p_split_gate_texture_list_01, &lost_colony_2p_split_gate_texture_list_02),
};
f32 PanelOpenIncrement_3 =
ASSET_lbl_55_data_1F7B8
;
f32 lost_colony_2p_panel_reveal_increment =
ASSET_lbl_55_data_1F7BC
;

#include "assets/stg55D/sliding_panel.inc"

#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO SlidingPanelCollision[2] = {
ASSET_SlidingPanelCollision
};

#include "sa2b_types.h"

NJS_VECTOR LostColony2pSlidingPanelVectors_01 = {
ASSET_LostColony2pSlidingPanelVectors_01
};
NJS_VECTOR LostColony2pSlidingPanelVectors_02 = {
ASSET_LostColony2pSlidingPanelVectors_02
};


/* Eternal Engine uses the default SET bindings. The other stages supply their own models. */

#include <samt/core.h>
#include <common/placement_target_registry.h>
#include <common/switch_control_registry.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>

extern s32 CurrentCameraNumber;
extern NJS_TEXLIST lost_colony_2p_split_gate_texture_list_01;
extern NJS_TEXLIST lost_colony_2p_split_gate_texture_list_02;
extern GJS_OBJECT lost_colony_2p_split_gate_object_06;
extern GJS_OBJECT lost_colony_2p_split_gate_object_03;
extern GJS_OBJECT lost_colony_2p_split_gate_object_05;
extern GJS_OBJECT lost_colony_2p_split_gate_object_02;
extern GJS_OBJECT lost_colony_2p_split_gate_object_13;
extern GJS_OBJECT lost_colony_2p_split_gate_object_11;
extern GJS_OBJECT lost_colony_2p_split_gate_object_12;
extern GJS_OBJECT lost_colony_2p_split_gate_object_09;
extern GJS_OBJECT lost_colony_2p_split_gate_object_07;
extern GJS_OBJECT lost_colony_2p_split_gate_object_10;
extern GJS_OBJECT lost_colony_2p_split_gate_object_04;
extern GJS_OBJECT lost_colony_2p_split_gate_object_08;

f32 CapturePeriodicScalar(u32 period, s32 halfPeriod, s32 pulseLength);
void late_DrawModel(GJS_MODEL *model);
void late_DrawModelColor(GJS_MODEL *model, u32 color);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);

typedef struct SlidingPanelWork {
    f32 face;
    f32 inner;
    f32 open;
    f32 reveal;
    f32 displacement[3];
    f32 speed[3];
} SlidingPanelWork;

size_assert(SlidingPanelWork, 0x28);

#define PANEL_WORK(tp) ((SlidingPanelWork *)(tp)->mwp)

#define PANEL_PLACEMENT_MODE(work) ((work)->ang.z & 3)

extern CCL_INFO SlidingPanelCollision[2];
extern task *PanelCreateChild(task *, NJS_ANGLE3 *, NJS_VECTOR *);
extern f32 PanelOpenIncrement_3;
extern f32 lost_colony_2p_panel_reveal_increment;
extern NJS_VECTOR LostColony2pSlidingPanelVectors_01;
extern NJS_VECTOR LostColony2pSlidingPanelVectors_02;
extern s32 CheckRangeOut(task *tp);
extern int SlidingPanelTriggered(task *tp);
extern f32 fabsf(f32);

extern s32 EnemyIsGroupEmpty(u8 group);
void SlidingPanelUpdate(task *tp);
void SlidingPanelDisplay(task *tp);
void SlidingPanelDestroy(task *tp);


void SlidingPanelInitialize(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(SlidingPanelWork));
        if (tp->mwp) {
            tp->disp = SlidingPanelDisplay;
            tp->exec = SlidingPanelUpdate;
            tp->dest = SlidingPanelDestroy;
            CCL_Init(tp, SlidingPanelCollision, 2, 4);
            work->mode = 0;
        }
    }
}


void SlidingPanelDestroy(task *tp)
{
    syFree( tp -> mwp );
     tp -> mwp  =  NULL ;
}

int SlidingPanelTriggered(task *tp)
{
    taskwk *work = tp->twp;

    switch (PANEL_PLACEMENT_MODE(work)) {
    case 0:
        return GetStageSwitchState((u8)work->ang.x);
    case 1:
        return EnemyIsGroupEmpty((u8)work->ang.x);
    case 2:
        return PlacementTargetRegistryCount((u8)work->ang.x) == 0;
    case 3: {
        int result = 0;
        NJS_POINT3 point;

        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateY(NULL, -work->ang.y);
        njTranslate(NULL, -work->pos.x, -work->pos.y, -work->pos.z);
        if (playertwp[0]) {
            njCalcPoint(NULL, &playertwp[0]->pos, &point);
            if (point.y < 80.0f && point.y > -10.0f
                && fabsf(point.x) < 100.0f && point.z < 150.0f
                && point.z > -80.0f) {
                result = 1;
            }
        }
        if (playertwp[1]) {
            njCalcPoint(NULL, &playertwp[1]->pos, &point);
            if (point.y < 80.0f && point.y > -10.0f
                && fabsf(point.x) < 100.0f && point.z < 150.0f
                && point.z > -80.0f) {
                result = 1;
            }
        }
        njPopMatrixEx();
        return result;
    }
    }
    return 1;
}

void SlidingPanelUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        if (SlidingPanelTriggered(tp)) {
            if (work->mode == 0
            ) {
                work->mode = 1;
                SE_Call(6, NULL, 0, 0);
            }
        } else if (PANEL_PLACEMENT_MODE(work) == 3) {
            if (work->mode == 4) {
                work->mode = 5;
            }
        } else {
            work->mode = 0;
        }

        switch (work->mode) {
        case 0:
            PANEL_WORK(tp)->face = 1.0f;
            PANEL_WORK(tp)->inner = 0.0f;
            PANEL_WORK(tp)->open = 0.0f;
            PANEL_WORK(tp)->reveal = 0.0f;
            if (!tp->ctp) {
                NJS_ANGLE3 rotation;
                NJS_VECTOR size;

                size.x = 200.0f;
                size.y = 120.0f;
                size.z = 1.0f;
                rotation.x = 0;
                rotation.y = work->ang.y;
                rotation.z = 0;
                PanelCreateChild(tp, &rotation, &size);
            }
            break;
        case 1:
            PANEL_WORK(tp)->face = 1.0f;
            PANEL_WORK(tp)->inner = 1.0f;
            work->wtimer++;
            if (work->wtimer > 15) {
                work->mode = 2;
                work->wtimer = 0;
            }
            break;
        case 2:
            PANEL_WORK(tp)->face = 0.0f;
            PANEL_WORK(tp)->inner = 1.0f;
            PANEL_WORK(tp)->reveal += lost_colony_2p_panel_reveal_increment;
            if (PANEL_WORK(tp)->reveal > 1.0f) {
                PANEL_WORK(tp)->reveal = 1.0f;
                work->mode = 3;
            }
            break;
        case 3:
            PANEL_WORK(tp)->face = 0.0f;
            PANEL_WORK(tp)->inner = 1.0f;
            PANEL_WORK(tp)->open += PanelOpenIncrement_3;
            if (PANEL_WORK(tp)->open > 1.0f) {
                PANEL_WORK(tp)->open = 1.0f;
                work->mode = 4;
                SE_Call(7, NULL, 0, 0);
                PANEL_WORK(tp)->speed[0] = LostColony2pSlidingPanelVectors_01.x;
                PANEL_WORK(tp)->speed[1] = LostColony2pSlidingPanelVectors_01.y;
                PANEL_WORK(tp)->speed[2] = LostColony2pSlidingPanelVectors_01.z;
            }
            if (tp->ctp) {
                FreeTask(tp->ctp);
            }
            break;
        case 4: {
            int i;
            f32 dampedSpeed;
            f32 returnDistance;
            f32 stiffness;
            f32 axisStiffnessStep;
            PANEL_WORK(tp)->inner = 1.0f;
            PANEL_WORK(tp)->face = 0.0f;
            for (i = 0; i < 3; i++) {
                PANEL_WORK(tp)->displacement[i] += PANEL_WORK(tp)->speed[i];
                dampedSpeed = 0.983f * PANEL_WORK(tp)->speed[i];
                returnDistance = -PANEL_WORK(tp)->displacement[i];
                axisStiffnessStep = 0.02f * (f32)i;
                stiffness = 0.2f + axisStiffnessStep;
                PANEL_WORK(tp)->speed[i] = dampedSpeed
                    + returnDistance * stiffness;
                if (PANEL_WORK(tp)->displacement[i] < 0.0f) {
                    PANEL_WORK(tp)->displacement[i] = 0.0f;
                    PANEL_WORK(tp)->speed[i] = 0.6f * fabsf(PANEL_WORK(tp)->speed[i]);
                }
            }
            if (tp->ctp) {
                FreeTask(tp->ctp);
            }
            break;
        }
        case 5:
            PANEL_WORK(tp)->face = 1.0f;
            PANEL_WORK(tp)->inner = 1.0f;
            PANEL_WORK(tp)->reveal -= lost_colony_2p_panel_reveal_increment;
            if (PANEL_WORK(tp)->reveal <= 0.0f) {
                PANEL_WORK(tp)->reveal = 0.0f;
                PANEL_WORK(tp)->open -= PanelOpenIncrement_3;
                if (PANEL_WORK(tp)->open < 0.0f) {
                    PANEL_WORK(tp)->open = 0.0f;
                    work->mode = 6;
                    work->wtimer = 0;
                    PANEL_WORK(tp)->speed[0] = LostColony2pSlidingPanelVectors_02.x;
                    PANEL_WORK(tp)->speed[1] = LostColony2pSlidingPanelVectors_02.y;
                    PANEL_WORK(tp)->speed[2] = LostColony2pSlidingPanelVectors_02.z;
                }
            }
            break;
        case 6: {
            int i;
            f32 dampedSpeed;
            f32 returnDistance;
            f32 stiffness;
            f32 axisStiffnessStep;
            PANEL_WORK(tp)->inner = 0.0f;
            PANEL_WORK(tp)->face = 1.0f;

            for (i = 0; i < 3; i++) {
                PANEL_WORK(tp)->displacement[i] += PANEL_WORK(tp)->speed[i];
                dampedSpeed = 0.983f * PANEL_WORK(tp)->speed[i];
                returnDistance = -PANEL_WORK(tp)->displacement[i];
                axisStiffnessStep = 0.02f * (f32)i;
                stiffness = 0.2f + axisStiffnessStep;
                PANEL_WORK(tp)->speed[i] = dampedSpeed
                    + returnDistance * stiffness;
                if (PANEL_WORK(tp)->displacement[i] > 0.0f) {
                    PANEL_WORK(tp)->displacement[i] = 0.0f;
                    PANEL_WORK(tp)->speed[i] = 0.6f * (-fabsf(PANEL_WORK(tp)->speed[i]));
                }
            }
            work->wtimer++;
            if (work->wtimer > 20) {
                work->mode = 0;
            }
            break;
        }
        }
        if (work->cwp) {
            work->cwp->info[0].center.x = SlidingPanelCollision[0].center.x
                                           + 95.0f * PANEL_WORK(tp)->open;
            work->cwp->info[1].center.x = SlidingPanelCollision[1].center.x
                                           - 30.5f * PANEL_WORK(tp)->open;
            CCL_CalcRange(tp);
            CCL_Entry(tp);
        }
    }
}

void SlidingPanelDisplay(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 playerPoint;
    NJS_POINT3 objectPoint;
    f32 leftTravel;
    f32 leftOffset;
    f32 rightOffset;
    NJS_VECTOR direction;
    u32 faceColor;
    u32 innerColor;
    u32 panelColor;
    f32 right;
    f32 left;
    f32 outer;

    /* Compare the camera-space depths before drawing the translucent panels. */
    njCalcPoint(NULL, &playertwp[CurrentCameraNumber]->pos, &playerPoint);
    njCalcPoint(NULL, &work->pos, &objectPoint);
    if (playerPoint.z < objectPoint.z && !sa2GameState.demoMode && (work->ang.z & 3) == 3) {
        u32 translucentColor = 0x70FFFFFF;
        njSetTexture(&lost_colony_2p_split_gate_texture_list_01);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        njPushMatrixEx();
        leftTravel = 30.5f * (-PANEL_WORK(tp)->open);
        leftOffset = leftTravel + PANEL_WORK(tp)->displacement[0];
        rightOffset = 95.0f * PANEL_WORK(tp)->open - PANEL_WORK(tp)->displacement[1];
        njTranslate(NULL, lost_colony_2p_split_gate_object_06.pos.x + leftOffset, lost_colony_2p_split_gate_object_06.pos.y, lost_colony_2p_split_gate_object_06.pos.z);
        late_DrawModelColor(lost_colony_2p_split_gate_object_03.model, translucentColor);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, lost_colony_2p_split_gate_object_05.pos.x + rightOffset, lost_colony_2p_split_gate_object_05.pos.y, lost_colony_2p_split_gate_object_05.pos.z);
        late_DrawModelColor(lost_colony_2p_split_gate_object_02.model, translucentColor);
        njPopMatrixEx();
        njPushMatrixEx();
        njPopMatrix(2);
        return;
    }

    faceColor = InterpolatePackedColors(0xFF101010, 0xFFFFFFFF, PANEL_WORK(tp)->face * CapturePeriodicScalar(38, 20, 6));
    innerColor = InterpolatePackedColors(0xFF101010, 0xFFFFFFFF, PANEL_WORK(tp)->inner * CapturePeriodicScalar(14, 10, 3));
    panelColor = !work->mode ? InterpolatePackedColors(0xFF101010, 0xFFFFFFFF, CapturePeriodicScalar(30, 15, 5)) : 0xFFFFFFFF;
    njSetTexture(&lost_colony_2p_split_gate_texture_list_01);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njPushMatrixEx();
    left = 30.5f * (-PANEL_WORK(tp)->open) + PANEL_WORK(tp)->displacement[0];
    right = 95.0f * PANEL_WORK(tp)->open - PANEL_WORK(tp)->displacement[1];
    outer = 55.0f * PANEL_WORK(tp)->open - PANEL_WORK(tp)->displacement[2];
    direction.x = 0.0f;
    direction.z = 1.0f;
    direction.y = 0.0f;
    njCalcVector(NULL, &direction, &direction);

    if (!work->mode && -objectPoint.z > 100.0f && direction.z < 0.0f) {
        njSetTexture(&lost_colony_2p_split_gate_texture_list_02);
        late_DrawModel(lost_colony_2p_split_gate_object_13.model);
        njDisableFog();
        gjSetFog();
        if (PANEL_PLACEMENT_MODE(work) != 3) {
            njTranslate(NULL, 20.0f * PANEL_WORK(tp)->reveal + (lost_colony_2p_split_gate_object_11.pos.x + right),
                        lost_colony_2p_split_gate_object_11.pos.y, lost_colony_2p_split_gate_object_11.pos.z);
            late_DrawModelColor(lost_colony_2p_split_gate_object_11.model, faceColor);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        njTranslate(NULL, lost_colony_2p_split_gate_object_12.pos.x + right, lost_colony_2p_split_gate_object_12.pos.y, lost_colony_2p_split_gate_object_12.pos.z);
        late_DrawModelColor(lost_colony_2p_split_gate_object_12.model, panelColor);
        njEnableFog();
        gjSetFog();
    } else {
        njTranslate(NULL, lost_colony_2p_split_gate_object_06.pos.x + left, lost_colony_2p_split_gate_object_06.pos.y, lost_colony_2p_split_gate_object_06.pos.z);
        late_DrawModel(lost_colony_2p_split_gate_object_06.model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, 20.0f * PANEL_WORK(tp)->reveal + (lost_colony_2p_split_gate_object_09.pos.x + right),
                    lost_colony_2p_split_gate_object_09.pos.y, lost_colony_2p_split_gate_object_09.pos.z);
        late_DrawModel(lost_colony_2p_split_gate_object_09.model);
        njPopMatrixEx();
        njPushMatrixEx();
        njDisableFog();
        gjSetFog();
        if (PANEL_PLACEMENT_MODE(work) != 3) {
            njTranslate(NULL, 20.0f * PANEL_WORK(tp)->reveal + (lost_colony_2p_split_gate_object_07.pos.x + right),
                        lost_colony_2p_split_gate_object_07.pos.y, lost_colony_2p_split_gate_object_07.pos.z);
            late_DrawModelColor(lost_colony_2p_split_gate_object_07.model, faceColor);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        njTranslate(NULL, 20.0f * PANEL_WORK(tp)->reveal + (lost_colony_2p_split_gate_object_10.pos.x + right),
                    lost_colony_2p_split_gate_object_10.pos.y, lost_colony_2p_split_gate_object_10.pos.z);
        late_DrawModelColor(lost_colony_2p_split_gate_object_10.model, innerColor);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, lost_colony_2p_split_gate_object_04.pos.x + right, lost_colony_2p_split_gate_object_04.pos.y, lost_colony_2p_split_gate_object_04.pos.z);
        late_DrawModelColor(lost_colony_2p_split_gate_object_04.model, panelColor);
        njPopMatrixEx();
        njPushMatrixEx();
        njEnableFog();
        gjSetFog();
        njTranslate(NULL, lost_colony_2p_split_gate_object_05.pos.x + right, lost_colony_2p_split_gate_object_05.pos.y, lost_colony_2p_split_gate_object_05.pos.z);
        late_DrawModel(lost_colony_2p_split_gate_object_05.model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, lost_colony_2p_split_gate_object_08.pos.x, lost_colony_2p_split_gate_object_08.pos.y + outer, lost_colony_2p_split_gate_object_08.pos.z);
        late_DrawModel(lost_colony_2p_split_gate_object_08.model);
        njPopMatrixEx();
        njPushMatrixEx();
    }
    njPopMatrix(2);
}
