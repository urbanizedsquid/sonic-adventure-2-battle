#include <samt/core.h>
#include <samt/ninja/njcommon.h>

extern NJS_POINT3 short_city_2p_city_scenery_route_positions[88] ATTRIBUTE_ALIGN(32);

#include "src/STAGE/shared/assets/scene/background/city_scenery_route.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char short_city_2p_truck_textures_gun_logo001_name[12];
extern char short_city_2p_truck_textures_gun_t1_name[7];
extern char short_city_2p_truck_textures_light1_name[7];
extern char short_city_2p_truck_textures_miu32_ce002_name[12];
extern char short_city_2p_truck_textures_miu32_ce006_name[12];
extern char short_city_2p_truck_textures_sikake_20_128_name[14];
extern char short_city_2p_truck_textures_truck1_name[7];
extern char short_city_2p_truck_textures_truck2_name[7];
extern char short_city_2p_truck_textures_truck3_name[7];
extern char short_city_2p_truck_textures_wheel1_name[7];
extern NJS_TEXNAME short_city_2p_truck_textures_texture_names[11];
extern NJS_TEXLIST short_city_2p_truck_textures_texture_list;

char short_city_2p_truck_textures_gun_logo001_name[12] __attribute__((aligned(4))) = "gun_logo001";

char short_city_2p_truck_textures_gun_t1_name[7] __attribute__((aligned(4))) = "gun_t1";

char short_city_2p_truck_textures_light1_name[7] __attribute__((aligned(4))) = "light1";

char short_city_2p_truck_textures_miu32_ce002_name[12] __attribute__((aligned(4))) = "miu32_ce002";

char short_city_2p_truck_textures_miu32_ce006_name[12] __attribute__((aligned(4))) = "miu32_ce006";

char short_city_2p_truck_textures_sikake_20_128_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char short_city_2p_truck_textures_truck1_name[7] __attribute__((aligned(4))) = "truck1";

char short_city_2p_truck_textures_truck2_name[7] __attribute__((aligned(4))) = "truck2";

char short_city_2p_truck_textures_truck3_name[7] __attribute__((aligned(4))) = "truck3";

char short_city_2p_truck_textures_wheel1_name[7] __attribute__((aligned(4))) = "wheel1";

NJS_TEXNAME short_city_2p_truck_textures_texture_names[11] = {
#include "assets/stg52D/short_city_2p_truck_textures_texture_names.inc"
    { short_city_2p_truck_textures_texture_names_fields_0(short_city_2p_truck_textures_gun_logo001_name) },
    { short_city_2p_truck_textures_texture_names_fields_1(short_city_2p_truck_textures_gun_t1_name) },
    { short_city_2p_truck_textures_texture_names_fields_2(short_city_2p_truck_textures_light1_name) },
    { short_city_2p_truck_textures_texture_names_fields_3(short_city_2p_truck_textures_miu32_ce002_name) },
    { short_city_2p_truck_textures_texture_names_fields_4(short_city_2p_truck_textures_miu32_ce006_name) },
    { short_city_2p_truck_textures_texture_names_fields_5(short_city_2p_truck_textures_sikake_20_128_name) },
    { short_city_2p_truck_textures_texture_names_fields_6(short_city_2p_truck_textures_truck1_name) },
    { short_city_2p_truck_textures_texture_names_fields_7(short_city_2p_truck_textures_truck2_name) },
    { short_city_2p_truck_textures_texture_names_fields_8(short_city_2p_truck_textures_truck3_name) },
    { short_city_2p_truck_textures_texture_names_fields_9(short_city_2p_truck_textures_wheel1_name) },
    { short_city_2p_truck_textures_texture_names_fields_10(short_city_2p_truck_textures_light1_name) },
};

NJS_TEXLIST short_city_2p_truck_textures_texture_list = {
#include "assets/stg52D/short_city_2p_truck_textures_texture_list.inc"
    short_city_2p_truck_textures_texture_list_fields_0(short_city_2p_truck_textures_texture_names)
};

#include "assets/stg52D/truck_models.inc"


#include "samt/core.h"
#include <common/trail_buffer_types.h>
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[86];
    Uint32 end;
} CnkNormalStream86;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalStream36;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[122];
    Uint32 end;
} CnkNormalStream122;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28)==684)?1:-1];
typedef char CheckSize_CnkNormalStream86[(sizeof(CnkNormalStream86)==2076)?1:-1];
typedef char CheckSize_CnkNormalStream20[(sizeof(CnkNormalStream20)==492)?1:-1];
typedef char CheckSize_CnkNormalStream36[(sizeof(CnkNormalStream36)==876)?1:-1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24)==588)?1:-1];
typedef char CheckSize_CnkNormalStream122[(sizeof(CnkNormalStream122)==2940)?1:-1];
extern char short_city_2p_truck_textures_gun_logo001_name[12];
extern char short_city_2p_truck_textures_gun_t1_name[7];
extern char short_city_2p_truck_textures_light1_name[7];
extern char short_city_2p_truck_textures_miu32_ce002_name[12];
extern char short_city_2p_truck_textures_miu32_ce006_name[12];
extern char short_city_2p_truck_textures_sikake_20_128_name[14];
extern char short_city_2p_truck_textures_truck1_name[7];
extern char short_city_2p_truck_textures_truck2_name[7];
extern char short_city_2p_truck_textures_truck3_name[7];
extern char short_city_2p_truck_textures_wheel1_name[7];
extern char short_city_2p_truck_models_light2_name[7];
extern NJS_TEXNAME short_city_2p_truck_models_01_texture_names[11];
extern NJS_TEXLIST short_city_2p_truck_models_texture_list_01;
extern NJS_POINT3 short_city_2p_truck_models_points_01[28];
extern NJS_VECTOR short_city_2p_truck_models_vectors_01[28];
extern NJS_TEX short_city_2p_truck_models_texcoords_01[30];
extern GJS_ARRAY short_city_2p_truck_models_01_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_01[10];
extern Uint8 short_city_2p_truck_models_byte_stream_01[96];
extern GJS_MESHSET short_city_2p_truck_models_01_opaque_mesh_sets[1];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_02[10];
extern Uint8 short_city_2p_truck_models_byte_stream_02[64];
extern GJS_MESHSET short_city_2p_truck_models_01_transparent_mesh_sets[1];
extern GJS_MODEL short_city_2p_truck_models_01_model;
extern GJS_OBJECT short_city_2p_truck_models_object_01;
extern NJS_POINT3 short_city_2p_truck_models_points_02[28];
extern NJS_VECTOR short_city_2p_truck_models_vectors_02[28];
extern NJS_TEX short_city_2p_truck_models_texcoords_02[30];
extern GJS_ARRAY short_city_2p_truck_models_02_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_03[10];
extern Uint8 short_city_2p_truck_models_byte_stream_03[96];
extern GJS_MESHSET short_city_2p_truck_models_02_opaque_mesh_sets[1];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_04[10];
extern Uint8 short_city_2p_truck_models_byte_stream_04[64];
extern GJS_MESHSET short_city_2p_truck_models_02_transparent_mesh_sets[1];
extern GJS_MODEL short_city_2p_truck_models_02_model;
extern GJS_OBJECT short_city_2p_truck_models_object_02;
extern NJS_POINT3 short_city_2p_truck_models_points_03[86];
extern NJS_VECTOR short_city_2p_truck_models_vectors_03[86];
extern NJS_TEX short_city_2p_truck_models_texcoords_03[182];
extern GJS_ARRAY short_city_2p_truck_models_03_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_05[10];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_06[3];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_07[1];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_08[3];
extern Uint8 short_city_2p_truck_models_byte_stream_05[96];
extern Uint8 short_city_2p_truck_models_byte_stream_06[480];
extern Uint8 short_city_2p_truck_models_byte_stream_07[160];
extern Uint8 short_city_2p_truck_models_byte_stream_08[32];
extern Uint8 short_city_2p_truck_models_byte_stream_09[64];
extern GJS_MESHSET short_city_2p_truck_models_03_opaque_mesh_sets[5];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_09[10];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_10[5];
extern Uint8 short_city_2p_truck_models_byte_stream_10[32];
extern Uint8 short_city_2p_truck_models_byte_stream_11[320];
extern GJS_MESHSET short_city_2p_truck_models_03_transparent_mesh_sets[2];
extern GJS_MODEL short_city_2p_truck_models_03_model;
extern GJS_OBJECT short_city_2p_truck_models_object_03;
extern NJS_POINT3 short_city_2p_truck_models_points_04[20];
extern NJS_VECTOR short_city_2p_truck_models_vectors_04[20];
extern NJS_TEX short_city_2p_truck_models_texcoords_04[22];
extern GJS_ARRAY short_city_2p_truck_models_04_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_11[10];
extern Uint8 short_city_2p_truck_models_byte_stream_12[64];
extern GJS_MESHSET short_city_2p_truck_models_04_opaque_mesh_sets[1];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_12[10];
extern Uint8 short_city_2p_truck_models_byte_stream_13[32];
extern GJS_MESHSET short_city_2p_truck_models_04_transparent_mesh_sets[1];
extern GJS_MODEL short_city_2p_truck_models_04_model;
extern GJS_OBJECT short_city_2p_truck_models_object_04;
extern NJS_POINT3 short_city_2p_truck_models_points_05[36];
extern NJS_VECTOR short_city_2p_truck_models_vectors_05[36];
extern NJS_TEX short_city_2p_truck_models_texcoords_05[46];
extern GJS_ARRAY short_city_2p_truck_models_05_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_13[10];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_14[1];
extern Uint8 short_city_2p_truck_models_byte_stream_14[160];
extern Uint8 short_city_2p_truck_models_byte_stream_15[64];
extern GJS_MESHSET short_city_2p_truck_models_05_opaque_mesh_sets[2];
extern GJS_MODEL short_city_2p_truck_models_05_model;
extern GJS_OBJECT short_city_2p_truck_models_object_05;
extern NJS_POINT3 short_city_2p_truck_models_points_06[24];
extern NJS_VECTOR short_city_2p_truck_models_vectors_06[24];
extern NJS_TEX short_city_2p_truck_models_texcoords_06[40];
extern GJS_ARRAY short_city_2p_truck_models_06_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_15[10];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_16[1];
extern Uint8 short_city_2p_truck_models_byte_stream_16[160];
extern Uint8 short_city_2p_truck_models_byte_stream_17[64];
extern GJS_MESHSET short_city_2p_truck_models_06_opaque_mesh_sets[2];
extern GJS_MODEL short_city_2p_truck_models_06_model;
extern GJS_OBJECT short_city_2p_truck_models_object_06;
extern NJS_POINT3 short_city_2p_truck_models_points_07[20];
extern NJS_VECTOR short_city_2p_truck_models_vectors_07[20];
extern NJS_TEX short_city_2p_truck_models_texcoords_07[22];
extern GJS_ARRAY short_city_2p_truck_models_07_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_17[10];
extern Uint8 short_city_2p_truck_models_byte_stream_18[64];
extern GJS_MESHSET short_city_2p_truck_models_07_opaque_mesh_sets[1];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_18[10];
extern Uint8 short_city_2p_truck_models_byte_stream_19[32];
extern GJS_MESHSET short_city_2p_truck_models_07_transparent_mesh_sets[1];
extern GJS_MODEL short_city_2p_truck_models_07_model;
extern GJS_OBJECT short_city_2p_truck_models_object_07;
extern NJS_POINT3 short_city_2p_truck_models_points_08[122];
extern NJS_VECTOR short_city_2p_truck_models_vectors_08[122];
extern NJS_TEX short_city_2p_truck_models_texcoords_08[229];
extern GJS_ARRAY short_city_2p_truck_models_08_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_19[10];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_20[3];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_21[1];
extern Uint8 short_city_2p_truck_models_byte_stream_20[128];
extern Uint8 short_city_2p_truck_models_byte_stream_21[448];
extern Uint8 short_city_2p_truck_models_byte_stream_22[320];
extern Uint8 short_city_2p_truck_models_byte_stream_23[32];
extern GJS_MESHSET short_city_2p_truck_models_08_opaque_mesh_sets[4];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_22[9];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_23[6];
extern Uint8 short_city_2p_truck_models_byte_stream_24[320];
extern Uint8 short_city_2p_truck_models_byte_stream_25[32];
extern GJS_MESHSET short_city_2p_truck_models_08_transparent_mesh_sets[2];
extern GJS_MODEL short_city_2p_truck_models_08_model;
extern GJS_OBJECT short_city_2p_truck_models_object_08;
extern Sint16 short_city_2p_truck_models_09_model_polygon_commands[112];
extern CnkNormalStream28 short_city_2p_truck_models_vertex_commands_01;
extern NJS_CNK_MODEL short_city_2p_truck_models_09_model;
extern NJS_CNK_OBJECT short_city_2p_truck_models_object_09;
extern Sint16 short_city_2p_truck_models_10_model_polygon_commands[112];
extern CnkNormalStream28 short_city_2p_truck_models_vertex_commands_02;
extern NJS_CNK_MODEL short_city_2p_truck_models_10_model;
extern NJS_CNK_OBJECT short_city_2p_truck_models_object_10;
extern Sint16 short_city_2p_truck_models_11_model_polygon_commands[802];
extern CnkNormalStream86 short_city_2p_truck_models_vertex_commands_03;
extern NJS_CNK_MODEL short_city_2p_truck_models_11_model;
extern NJS_CNK_OBJECT short_city_2p_truck_models_object_11;
extern Sint16 short_city_2p_truck_models_12_model_polygon_commands[86];
extern CnkNormalStream20 short_city_2p_truck_models_vertex_commands_04;
extern NJS_CNK_MODEL short_city_2p_truck_models_12_model;
extern NJS_CNK_OBJECT short_city_2p_truck_models_object_12;
extern Sint16 short_city_2p_truck_models_13_model_polygon_commands[166];
extern CnkNormalStream36 short_city_2p_truck_models_vertex_commands_05;
extern NJS_CNK_MODEL short_city_2p_truck_models_13_model;
extern NJS_CNK_OBJECT short_city_2p_truck_models_object_13;
extern Sint16 short_city_2p_truck_models_14_model_polygon_commands[150];
extern CnkNormalStream24 short_city_2p_truck_models_vertex_commands_06;
extern NJS_CNK_MODEL short_city_2p_truck_models_14_model;
extern NJS_CNK_OBJECT short_city_2p_truck_models_object_14;
extern Sint16 short_city_2p_truck_models_15_model_polygon_commands[86];
extern CnkNormalStream20 short_city_2p_truck_models_vertex_commands_07;
extern NJS_CNK_MODEL short_city_2p_truck_models_15_model;
extern NJS_CNK_OBJECT short_city_2p_truck_models_object_15;
extern Sint16 short_city_2p_truck_models_16_model_polygon_commands[940];
extern CnkNormalStream122 short_city_2p_truck_models_vertex_commands_08;
extern NJS_CNK_MODEL short_city_2p_truck_models_16_model;
extern NJS_CNK_OBJECT short_city_2p_truck_models_object_16;
extern char short_city_2p_truck_models_truck_tes02_name[12];
extern NJS_TEXNAME short_city_2p_truck_models_02_texture_names[2];
extern NJS_TEXLIST short_city_2p_truck_models_texture_list_02;
extern NJS_POINT3 short_city_2p_truck_models_points_09[12];
extern NJS_VECTOR short_city_2p_truck_models_vectors_09[12];
extern NJS_TEX short_city_2p_truck_models_texcoords_09[60];
extern GJS_ARRAY short_city_2p_truck_models_17_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_24[10];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_25[1];
extern Uint8 short_city_2p_truck_models_byte_stream_26[128];
extern Uint8 short_city_2p_truck_models_byte_stream_27[32];
extern GJS_MESHSET short_city_2p_truck_models_17_opaque_mesh_sets[2];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_26[10];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_27[2];
extern Uint8 short_city_2p_truck_models_byte_stream_28[128];
extern Uint8 short_city_2p_truck_models_byte_stream_29[32];
extern GJS_MESHSET short_city_2p_truck_models_17_transparent_mesh_sets[2];
extern GJS_MODEL short_city_2p_truck_models_17_model;
extern GJS_OBJECT short_city_2p_truck_models_object_17;
extern char short_city_2p_truck_models_truck5_name[7];
extern NJS_TEXNAME short_city_2p_truck_models_03_texture_names[2];
extern NJS_TEXLIST short_city_2p_truck_models_texture_list_03;
extern NJS_POINT3 short_city_2p_truck_models_points_10[6];
extern NJS_VECTOR short_city_2p_truck_models_vectors_10[6];
extern NJS_TEX short_city_2p_truck_models_texcoords_10[12];
extern GJS_ARRAY short_city_2p_truck_models_18_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_28[10];
extern Uint8 short_city_2p_truck_models_byte_stream_30[32];
extern GJS_MESHSET short_city_2p_truck_models_18_opaque_mesh_sets[1];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_29[10];
extern Uint8 short_city_2p_truck_models_byte_stream_31[32];
extern GJS_MESHSET short_city_2p_truck_models_18_transparent_mesh_sets[1];
extern GJS_MODEL short_city_2p_truck_models_18_model;
extern GJS_OBJECT short_city_2p_truck_models_object_18;
extern NJS_TEXNAME short_city_2p_truck_models_04_texture_names[2];
extern NJS_TEXLIST short_city_2p_truck_models_texture_list_04;
extern NJS_POINT3 short_city_2p_truck_models_points_11[4];
extern NJS_VECTOR short_city_2p_truck_models_vectors_11[4];
extern NJS_TEX short_city_2p_truck_models_texcoords_11[8];
extern GJS_ARRAY short_city_2p_truck_models_19_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_30[10];
extern Uint8 short_city_2p_truck_models_byte_stream_32[32];
extern GJS_MESHSET short_city_2p_truck_models_19_opaque_mesh_sets[1];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_31[10];
extern Uint8 short_city_2p_truck_models_byte_stream_33[32];
extern GJS_MESHSET short_city_2p_truck_models_19_transparent_mesh_sets[1];
extern GJS_MODEL short_city_2p_truck_models_19_model;
extern GJS_OBJECT short_city_2p_truck_models_object_19;
extern NJS_TEXNAME short_city_2p_truck_models_05_texture_names[2];
extern NJS_TEXLIST short_city_2p_truck_models_texture_list_05;
extern NJS_POINT3 short_city_2p_truck_models_points_12[4];
extern NJS_VECTOR short_city_2p_truck_models_vectors_12[4];
extern NJS_TEX short_city_2p_truck_models_texcoords_12[8];
extern GJS_ARRAY short_city_2p_truck_models_20_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_32[10];
extern Uint8 short_city_2p_truck_models_byte_stream_34[32];
extern GJS_MESHSET short_city_2p_truck_models_20_opaque_mesh_sets[1];
extern GJS_MATERIAL short_city_2p_truck_models_ginja_materials_33[10];
extern Uint8 short_city_2p_truck_models_byte_stream_35[32];
extern GJS_MESHSET short_city_2p_truck_models_20_transparent_mesh_sets[1];
extern GJS_MODEL short_city_2p_truck_models_20_model;
extern GJS_OBJECT short_city_2p_truck_models_object_20;
extern char short_city_2p_truck_models_miu128_rh004_name[13];
extern char short_city_2p_truck_models_miu32_rh003_name[12];
extern NJS_TEXNAME short_city_2p_truck_models_06_texture_names[2];
extern NJS_TEXLIST short_city_2p_truck_models_texture_list_06;

char short_city_2p_truck_models_light2_name[7] __attribute__((aligned(4))) = "light2";

NJS_TEXNAME short_city_2p_truck_models_01_texture_names[11] = {
#include "assets/stg52D/short_city_2p_truck_models_01_texture_names.inc"
    { short_city_2p_truck_models_01_texture_names_fields_0(short_city_2p_truck_textures_gun_logo001_name) },
    { short_city_2p_truck_models_01_texture_names_fields_1(short_city_2p_truck_textures_gun_t1_name) },
    { short_city_2p_truck_models_01_texture_names_fields_2(short_city_2p_truck_textures_light1_name) },
    { short_city_2p_truck_models_01_texture_names_fields_3(short_city_2p_truck_textures_miu32_ce002_name) },
    { short_city_2p_truck_models_01_texture_names_fields_4(short_city_2p_truck_textures_miu32_ce006_name) },
    { short_city_2p_truck_models_01_texture_names_fields_5(short_city_2p_truck_textures_sikake_20_128_name) },
    { short_city_2p_truck_models_01_texture_names_fields_6(short_city_2p_truck_textures_truck1_name) },
    { short_city_2p_truck_models_01_texture_names_fields_7(short_city_2p_truck_textures_truck2_name) },
    { short_city_2p_truck_models_01_texture_names_fields_8(short_city_2p_truck_textures_truck3_name) },
    { short_city_2p_truck_models_01_texture_names_fields_9(short_city_2p_truck_textures_wheel1_name) },
    { short_city_2p_truck_models_01_texture_names_fields_10(short_city_2p_truck_models_light2_name) },
};

NJS_TEXLIST short_city_2p_truck_models_texture_list_01 = {
#include "assets/stg52D/short_city_2p_truck_models_texture_list_01.inc"
    short_city_2p_truck_models_texture_list_01_fields_0(short_city_2p_truck_models_01_texture_names)
};

NJS_POINT3 short_city_2p_truck_models_points_01[28] = {
ASSET_short_city_2p_truck_models_points_01
};

NJS_VECTOR short_city_2p_truck_models_vectors_01[28] = {
ASSET_short_city_2p_truck_models_vectors_01
};

NJS_TEX short_city_2p_truck_models_texcoords_01[30] = {
ASSET_short_city_2p_truck_models_texcoords_01
};

GJS_ARRAY short_city_2p_truck_models_01_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_truck_models_01_vertex_arrays.inc"
    { short_city_2p_truck_models_01_vertex_arrays_fields_0(short_city_2p_truck_models_points_01) },
    { short_city_2p_truck_models_01_vertex_arrays_fields_1(short_city_2p_truck_models_vectors_01) },
    { short_city_2p_truck_models_01_vertex_arrays_fields_2(short_city_2p_truck_models_texcoords_01) },
    { short_city_2p_truck_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_01[10] = {
ASSET_short_city_2p_truck_models_ginja_materials_01
};

Uint8 short_city_2p_truck_models_byte_stream_01[96] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_01
};

GJS_MESHSET short_city_2p_truck_models_01_opaque_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_truck_models_01_opaque_mesh_sets.inc"
    { short_city_2p_truck_models_01_opaque_mesh_sets_fields_0(short_city_2p_truck_models_ginja_materials_01, short_city_2p_truck_models_byte_stream_01) },
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_02[10] = {
ASSET_short_city_2p_truck_models_ginja_materials_02
};

Uint8 short_city_2p_truck_models_byte_stream_02[64] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_02
};

GJS_MESHSET short_city_2p_truck_models_01_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_truck_models_01_transparent_mesh_sets.inc"
    { short_city_2p_truck_models_01_transparent_mesh_sets_fields_0(short_city_2p_truck_models_ginja_materials_02, short_city_2p_truck_models_byte_stream_02) },
};

GJS_MODEL short_city_2p_truck_models_01_model = {
#include "assets/stg52D/short_city_2p_truck_models_01_model.inc"
    short_city_2p_truck_models_01_model_fields_0(short_city_2p_truck_models_01_vertex_arrays, NULL, short_city_2p_truck_models_01_opaque_mesh_sets, short_city_2p_truck_models_01_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_truck_models_object_01 = {
#include "assets/stg52D/short_city_2p_truck_models_object_01.inc"
    short_city_2p_truck_models_object_01_fields_0(&short_city_2p_truck_models_01_model, NULL, NULL)
};

NJS_POINT3 short_city_2p_truck_models_points_02[28] = {
ASSET_short_city_2p_truck_models_points_02
};

NJS_VECTOR short_city_2p_truck_models_vectors_02[28] = {
ASSET_short_city_2p_truck_models_vectors_02
};

NJS_TEX short_city_2p_truck_models_texcoords_02[30] = {
ASSET_short_city_2p_truck_models_texcoords_02
};

GJS_ARRAY short_city_2p_truck_models_02_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_truck_models_02_vertex_arrays.inc"
    { short_city_2p_truck_models_02_vertex_arrays_fields_0(short_city_2p_truck_models_points_02) },
    { short_city_2p_truck_models_02_vertex_arrays_fields_1(short_city_2p_truck_models_vectors_02) },
    { short_city_2p_truck_models_02_vertex_arrays_fields_2(short_city_2p_truck_models_texcoords_02) },
    { short_city_2p_truck_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_03[10] = {
ASSET_short_city_2p_truck_models_ginja_materials_03
};

Uint8 short_city_2p_truck_models_byte_stream_03[96] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_03
};

GJS_MESHSET short_city_2p_truck_models_02_opaque_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_truck_models_02_opaque_mesh_sets.inc"
    { short_city_2p_truck_models_02_opaque_mesh_sets_fields_0(short_city_2p_truck_models_ginja_materials_03, short_city_2p_truck_models_byte_stream_03) },
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_04[10] = {
ASSET_short_city_2p_truck_models_ginja_materials_04
};

Uint8 short_city_2p_truck_models_byte_stream_04[64] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_04
};

GJS_MESHSET short_city_2p_truck_models_02_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_truck_models_02_transparent_mesh_sets.inc"
    { short_city_2p_truck_models_02_transparent_mesh_sets_fields_0(short_city_2p_truck_models_ginja_materials_04, short_city_2p_truck_models_byte_stream_04) },
};

GJS_MODEL short_city_2p_truck_models_02_model = {
#include "assets/stg52D/short_city_2p_truck_models_02_model.inc"
    short_city_2p_truck_models_02_model_fields_0(short_city_2p_truck_models_02_vertex_arrays, NULL, short_city_2p_truck_models_02_opaque_mesh_sets, short_city_2p_truck_models_02_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_truck_models_object_02 = {
#include "assets/stg52D/short_city_2p_truck_models_object_02.inc"
    short_city_2p_truck_models_object_02_fields_0(&short_city_2p_truck_models_02_model, NULL, &short_city_2p_truck_models_object_01)
};

NJS_POINT3 short_city_2p_truck_models_points_03[86] = {
ASSET_short_city_2p_truck_models_points_03
};

NJS_VECTOR short_city_2p_truck_models_vectors_03[86] = {
ASSET_short_city_2p_truck_models_vectors_03
};

NJS_TEX short_city_2p_truck_models_texcoords_03[182] = {
ASSET_short_city_2p_truck_models_texcoords_03
};

GJS_ARRAY short_city_2p_truck_models_03_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_truck_models_03_vertex_arrays.inc"
    { short_city_2p_truck_models_03_vertex_arrays_fields_0(short_city_2p_truck_models_points_03) },
    { short_city_2p_truck_models_03_vertex_arrays_fields_1(short_city_2p_truck_models_vectors_03) },
    { short_city_2p_truck_models_03_vertex_arrays_fields_2(short_city_2p_truck_models_texcoords_03) },
    { short_city_2p_truck_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_05[10] = {
ASSET_short_city_2p_truck_models_ginja_materials_05
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_06[3] = {
ASSET_short_city_2p_truck_models_ginja_materials_06
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_07[1] = {
ASSET_short_city_2p_truck_models_ginja_materials_07
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_08[3] = {
ASSET_short_city_2p_truck_models_ginja_materials_08
};

Uint8 short_city_2p_truck_models_byte_stream_05[96] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_05
};

Uint8 short_city_2p_truck_models_byte_stream_06[480] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_06
};

Uint8 short_city_2p_truck_models_byte_stream_07[160] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_07
};

Uint8 short_city_2p_truck_models_byte_stream_08[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_08
};

Uint8 short_city_2p_truck_models_byte_stream_09[64] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_09
};

GJS_MESHSET short_city_2p_truck_models_03_opaque_mesh_sets[5] = {
#include "assets/stg52D/short_city_2p_truck_models_03_opaque_mesh_sets.inc"
    { short_city_2p_truck_models_03_opaque_mesh_sets_fields_0(short_city_2p_truck_models_ginja_materials_05, short_city_2p_truck_models_byte_stream_05) },
    { short_city_2p_truck_models_03_opaque_mesh_sets_fields_1(short_city_2p_truck_models_ginja_materials_06, short_city_2p_truck_models_byte_stream_06) },
    { short_city_2p_truck_models_03_opaque_mesh_sets_fields_2(NULL, short_city_2p_truck_models_byte_stream_07) },
    { short_city_2p_truck_models_03_opaque_mesh_sets_fields_3(short_city_2p_truck_models_ginja_materials_07, short_city_2p_truck_models_byte_stream_08) },
    { short_city_2p_truck_models_03_opaque_mesh_sets_fields_4(short_city_2p_truck_models_ginja_materials_08, short_city_2p_truck_models_byte_stream_09) },
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_09[10] = {
ASSET_short_city_2p_truck_models_ginja_materials_09
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_10[5] = {
ASSET_short_city_2p_truck_models_ginja_materials_10
};

Uint8 short_city_2p_truck_models_byte_stream_10[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_10
};

Uint8 short_city_2p_truck_models_byte_stream_11[320] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_11
};

GJS_MESHSET short_city_2p_truck_models_03_transparent_mesh_sets[2] = {
#include "assets/stg52D/short_city_2p_truck_models_03_transparent_mesh_sets.inc"
    { short_city_2p_truck_models_03_transparent_mesh_sets_fields_0(short_city_2p_truck_models_ginja_materials_09, short_city_2p_truck_models_byte_stream_10) },
    { short_city_2p_truck_models_03_transparent_mesh_sets_fields_1(short_city_2p_truck_models_ginja_materials_10, short_city_2p_truck_models_byte_stream_11) },
};

GJS_MODEL short_city_2p_truck_models_03_model = {
#include "assets/stg52D/short_city_2p_truck_models_03_model.inc"
    short_city_2p_truck_models_03_model_fields_0(short_city_2p_truck_models_03_vertex_arrays, NULL, short_city_2p_truck_models_03_opaque_mesh_sets, short_city_2p_truck_models_03_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_truck_models_object_03 = {
#include "assets/stg52D/short_city_2p_truck_models_object_03.inc"
    short_city_2p_truck_models_object_03_fields_0(&short_city_2p_truck_models_03_model, NULL, &short_city_2p_truck_models_object_02)
};

NJS_POINT3 short_city_2p_truck_models_points_04[20] = {
ASSET_short_city_2p_truck_models_points_04
};

NJS_VECTOR short_city_2p_truck_models_vectors_04[20] = {
ASSET_short_city_2p_truck_models_vectors_04
};

NJS_TEX short_city_2p_truck_models_texcoords_04[22] = {
ASSET_short_city_2p_truck_models_texcoords_04
};

GJS_ARRAY short_city_2p_truck_models_04_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_truck_models_04_vertex_arrays.inc"
    { short_city_2p_truck_models_04_vertex_arrays_fields_0(short_city_2p_truck_models_points_04) },
    { short_city_2p_truck_models_04_vertex_arrays_fields_1(short_city_2p_truck_models_vectors_04) },
    { short_city_2p_truck_models_04_vertex_arrays_fields_2(short_city_2p_truck_models_texcoords_04) },
    { short_city_2p_truck_models_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_11[10] = {
ASSET_short_city_2p_truck_models_ginja_materials_11
};

Uint8 short_city_2p_truck_models_byte_stream_12[64] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_12
};

GJS_MESHSET short_city_2p_truck_models_04_opaque_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_truck_models_04_opaque_mesh_sets.inc"
    { short_city_2p_truck_models_04_opaque_mesh_sets_fields_0(short_city_2p_truck_models_ginja_materials_11, short_city_2p_truck_models_byte_stream_12) },
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_12[10] = {
ASSET_short_city_2p_truck_models_ginja_materials_12
};

Uint8 short_city_2p_truck_models_byte_stream_13[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_13
};

GJS_MESHSET short_city_2p_truck_models_04_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_truck_models_04_transparent_mesh_sets.inc"
    { short_city_2p_truck_models_04_transparent_mesh_sets_fields_0(short_city_2p_truck_models_ginja_materials_12, short_city_2p_truck_models_byte_stream_13) },
};

GJS_MODEL short_city_2p_truck_models_04_model = {
#include "assets/stg52D/short_city_2p_truck_models_04_model.inc"
    short_city_2p_truck_models_04_model_fields_0(short_city_2p_truck_models_04_vertex_arrays, NULL, short_city_2p_truck_models_04_opaque_mesh_sets, short_city_2p_truck_models_04_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_truck_models_object_04 = {
#include "assets/stg52D/short_city_2p_truck_models_object_04.inc"
    short_city_2p_truck_models_object_04_fields_0(&short_city_2p_truck_models_04_model, NULL, &short_city_2p_truck_models_object_03)
};

NJS_POINT3 short_city_2p_truck_models_points_05[36] = {
ASSET_short_city_2p_truck_models_points_05
};

NJS_VECTOR short_city_2p_truck_models_vectors_05[36] = {
ASSET_short_city_2p_truck_models_vectors_05
};

NJS_TEX short_city_2p_truck_models_texcoords_05[46] = {
ASSET_short_city_2p_truck_models_texcoords_05
};

GJS_ARRAY short_city_2p_truck_models_05_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_truck_models_05_vertex_arrays.inc"
    { short_city_2p_truck_models_05_vertex_arrays_fields_0(short_city_2p_truck_models_points_05) },
    { short_city_2p_truck_models_05_vertex_arrays_fields_1(short_city_2p_truck_models_vectors_05) },
    { short_city_2p_truck_models_05_vertex_arrays_fields_2(short_city_2p_truck_models_texcoords_05) },
    { short_city_2p_truck_models_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_13[10] = {
ASSET_short_city_2p_truck_models_ginja_materials_13
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_14[1] = {
ASSET_short_city_2p_truck_models_ginja_materials_14
};

Uint8 short_city_2p_truck_models_byte_stream_14[160] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_14
};

Uint8 short_city_2p_truck_models_byte_stream_15[64] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_15
};

GJS_MESHSET short_city_2p_truck_models_05_opaque_mesh_sets[2] = {
#include "assets/stg52D/short_city_2p_truck_models_05_opaque_mesh_sets.inc"
    { short_city_2p_truck_models_05_opaque_mesh_sets_fields_0(short_city_2p_truck_models_ginja_materials_13, short_city_2p_truck_models_byte_stream_14) },
    { short_city_2p_truck_models_05_opaque_mesh_sets_fields_1(short_city_2p_truck_models_ginja_materials_14, short_city_2p_truck_models_byte_stream_15) },
};

GJS_MODEL short_city_2p_truck_models_05_model = {
#include "assets/stg52D/short_city_2p_truck_models_05_model.inc"
    short_city_2p_truck_models_05_model_fields_0(short_city_2p_truck_models_05_vertex_arrays, NULL, short_city_2p_truck_models_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_city_2p_truck_models_object_05 = {
#include "assets/stg52D/short_city_2p_truck_models_object_05.inc"
    short_city_2p_truck_models_object_05_fields_0(&short_city_2p_truck_models_05_model, NULL, &short_city_2p_truck_models_object_04)
};

NJS_POINT3 short_city_2p_truck_models_points_06[24] = {
ASSET_short_city_2p_truck_models_points_06
};

NJS_VECTOR short_city_2p_truck_models_vectors_06[24] = {
ASSET_short_city_2p_truck_models_vectors_06
};

NJS_TEX short_city_2p_truck_models_texcoords_06[40] = {
ASSET_short_city_2p_truck_models_texcoords_06
};

GJS_ARRAY short_city_2p_truck_models_06_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_truck_models_06_vertex_arrays.inc"
    { short_city_2p_truck_models_06_vertex_arrays_fields_0(short_city_2p_truck_models_points_06) },
    { short_city_2p_truck_models_06_vertex_arrays_fields_1(short_city_2p_truck_models_vectors_06) },
    { short_city_2p_truck_models_06_vertex_arrays_fields_2(short_city_2p_truck_models_texcoords_06) },
    { short_city_2p_truck_models_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_15[10] = {
ASSET_short_city_2p_truck_models_ginja_materials_15
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_16[1] = {
ASSET_short_city_2p_truck_models_ginja_materials_16
};

Uint8 short_city_2p_truck_models_byte_stream_16[160] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_16
};

Uint8 short_city_2p_truck_models_byte_stream_17[64] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_17
};

GJS_MESHSET short_city_2p_truck_models_06_opaque_mesh_sets[2] = {
#include "assets/stg52D/short_city_2p_truck_models_06_opaque_mesh_sets.inc"
    { short_city_2p_truck_models_06_opaque_mesh_sets_fields_0(short_city_2p_truck_models_ginja_materials_15, short_city_2p_truck_models_byte_stream_16) },
    { short_city_2p_truck_models_06_opaque_mesh_sets_fields_1(short_city_2p_truck_models_ginja_materials_16, short_city_2p_truck_models_byte_stream_17) },
};

GJS_MODEL short_city_2p_truck_models_06_model = {
#include "assets/stg52D/short_city_2p_truck_models_06_model.inc"
    short_city_2p_truck_models_06_model_fields_0(short_city_2p_truck_models_06_vertex_arrays, NULL, short_city_2p_truck_models_06_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_city_2p_truck_models_object_06 = {
#include "assets/stg52D/short_city_2p_truck_models_object_06.inc"
    short_city_2p_truck_models_object_06_fields_0(&short_city_2p_truck_models_06_model, NULL, &short_city_2p_truck_models_object_05)
};

NJS_POINT3 short_city_2p_truck_models_points_07[20] = {
ASSET_short_city_2p_truck_models_points_07
};

NJS_VECTOR short_city_2p_truck_models_vectors_07[20] = {
ASSET_short_city_2p_truck_models_vectors_07
};

NJS_TEX short_city_2p_truck_models_texcoords_07[22] = {
ASSET_short_city_2p_truck_models_texcoords_07
};

GJS_ARRAY short_city_2p_truck_models_07_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_truck_models_07_vertex_arrays.inc"
    { short_city_2p_truck_models_07_vertex_arrays_fields_0(short_city_2p_truck_models_points_07) },
    { short_city_2p_truck_models_07_vertex_arrays_fields_1(short_city_2p_truck_models_vectors_07) },
    { short_city_2p_truck_models_07_vertex_arrays_fields_2(short_city_2p_truck_models_texcoords_07) },
    { short_city_2p_truck_models_07_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_17[10] = {
ASSET_short_city_2p_truck_models_ginja_materials_17
};

Uint8 short_city_2p_truck_models_byte_stream_18[64] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_18
};

GJS_MESHSET short_city_2p_truck_models_07_opaque_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_truck_models_07_opaque_mesh_sets.inc"
    { short_city_2p_truck_models_07_opaque_mesh_sets_fields_0(short_city_2p_truck_models_ginja_materials_17, short_city_2p_truck_models_byte_stream_18) },
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_18[10] = {
ASSET_short_city_2p_truck_models_ginja_materials_18
};

Uint8 short_city_2p_truck_models_byte_stream_19[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_19
};

GJS_MESHSET short_city_2p_truck_models_07_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_truck_models_07_transparent_mesh_sets.inc"
    { short_city_2p_truck_models_07_transparent_mesh_sets_fields_0(short_city_2p_truck_models_ginja_materials_18, short_city_2p_truck_models_byte_stream_19) },
};

GJS_MODEL short_city_2p_truck_models_07_model = {
#include "assets/stg52D/short_city_2p_truck_models_07_model.inc"
    short_city_2p_truck_models_07_model_fields_0(short_city_2p_truck_models_07_vertex_arrays, NULL, short_city_2p_truck_models_07_opaque_mesh_sets, short_city_2p_truck_models_07_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_truck_models_object_07 = {
#include "assets/stg52D/short_city_2p_truck_models_object_07.inc"
    short_city_2p_truck_models_object_07_fields_0(&short_city_2p_truck_models_07_model, NULL, &short_city_2p_truck_models_object_06)
};

NJS_POINT3 short_city_2p_truck_models_points_08[122] = {
ASSET_short_city_2p_truck_models_points_08
};

NJS_VECTOR short_city_2p_truck_models_vectors_08[122] = {
ASSET_short_city_2p_truck_models_vectors_08
};

NJS_TEX short_city_2p_truck_models_texcoords_08[229] = {
ASSET_short_city_2p_truck_models_texcoords_08
};

GJS_ARRAY short_city_2p_truck_models_08_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_truck_models_08_vertex_arrays.inc"
    { short_city_2p_truck_models_08_vertex_arrays_fields_0(short_city_2p_truck_models_points_08) },
    { short_city_2p_truck_models_08_vertex_arrays_fields_1(short_city_2p_truck_models_vectors_08) },
    { short_city_2p_truck_models_08_vertex_arrays_fields_2(short_city_2p_truck_models_texcoords_08) },
    { short_city_2p_truck_models_08_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_19[10] = {
ASSET_short_city_2p_truck_models_ginja_materials_19
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_20[3] = {
ASSET_short_city_2p_truck_models_ginja_materials_20
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_21[1] = {
ASSET_short_city_2p_truck_models_ginja_materials_21
};

Uint8 short_city_2p_truck_models_byte_stream_20[128] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_20
};

Uint8 short_city_2p_truck_models_byte_stream_21[448] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_21
};

Uint8 short_city_2p_truck_models_byte_stream_22[320] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_22
};

Uint8 short_city_2p_truck_models_byte_stream_23[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_23
};

GJS_MESHSET short_city_2p_truck_models_08_opaque_mesh_sets[4] = {
#include "assets/stg52D/short_city_2p_truck_models_08_opaque_mesh_sets.inc"
    { short_city_2p_truck_models_08_opaque_mesh_sets_fields_0(short_city_2p_truck_models_ginja_materials_19, short_city_2p_truck_models_byte_stream_20) },
    { short_city_2p_truck_models_08_opaque_mesh_sets_fields_1(short_city_2p_truck_models_ginja_materials_20, short_city_2p_truck_models_byte_stream_21) },
    { short_city_2p_truck_models_08_opaque_mesh_sets_fields_2(NULL, short_city_2p_truck_models_byte_stream_22) },
    { short_city_2p_truck_models_08_opaque_mesh_sets_fields_3(short_city_2p_truck_models_ginja_materials_21, short_city_2p_truck_models_byte_stream_23) },
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_22[9] = {
ASSET_short_city_2p_truck_models_ginja_materials_22
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_23[6] = {
ASSET_short_city_2p_truck_models_ginja_materials_23
};

Uint8 short_city_2p_truck_models_byte_stream_24[320] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_24
};

Uint8 short_city_2p_truck_models_byte_stream_25[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_25
};

GJS_MESHSET short_city_2p_truck_models_08_transparent_mesh_sets[2] = {
#include "assets/stg52D/short_city_2p_truck_models_08_transparent_mesh_sets.inc"
    { short_city_2p_truck_models_08_transparent_mesh_sets_fields_0(short_city_2p_truck_models_ginja_materials_22, short_city_2p_truck_models_byte_stream_24) },
    { short_city_2p_truck_models_08_transparent_mesh_sets_fields_1(short_city_2p_truck_models_ginja_materials_23, short_city_2p_truck_models_byte_stream_25) },
};

GJS_MODEL short_city_2p_truck_models_08_model = {
#include "assets/stg52D/short_city_2p_truck_models_08_model.inc"
    short_city_2p_truck_models_08_model_fields_0(short_city_2p_truck_models_08_vertex_arrays, NULL, short_city_2p_truck_models_08_opaque_mesh_sets, short_city_2p_truck_models_08_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_truck_models_object_08 = {
#include "assets/stg52D/short_city_2p_truck_models_object_08.inc"
    short_city_2p_truck_models_object_08_fields_0(&short_city_2p_truck_models_08_model, &short_city_2p_truck_models_object_07, NULL)
};

Sint16 short_city_2p_truck_models_09_model_polygon_commands[112] = {
ASSET_short_city_2p_truck_models_09_model_polygon_commands
};

CnkNormalStream28 short_city_2p_truck_models_vertex_commands_01 = {
ASSET_short_city_2p_truck_models_vertex_commands_01
};

NJS_CNK_MODEL short_city_2p_truck_models_09_model = {
#include "assets/stg52D/short_city_2p_truck_models_09_model.inc"
    short_city_2p_truck_models_09_model_fields_0((Sint32*)&short_city_2p_truck_models_vertex_commands_01, short_city_2p_truck_models_09_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_truck_models_object_09 = {
#include "assets/stg52D/short_city_2p_truck_models_object_09.inc"
    short_city_2p_truck_models_object_09_fields_0(&short_city_2p_truck_models_09_model, NULL, NULL)
};

Sint16 short_city_2p_truck_models_10_model_polygon_commands[112] = {
ASSET_short_city_2p_truck_models_10_model_polygon_commands
};

CnkNormalStream28 short_city_2p_truck_models_vertex_commands_02 = {
ASSET_short_city_2p_truck_models_vertex_commands_02
};

NJS_CNK_MODEL short_city_2p_truck_models_10_model = {
#include "assets/stg52D/short_city_2p_truck_models_10_model.inc"
    short_city_2p_truck_models_10_model_fields_0((Sint32*)&short_city_2p_truck_models_vertex_commands_02, short_city_2p_truck_models_10_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_truck_models_object_10 = {
#include "assets/stg52D/short_city_2p_truck_models_object_10.inc"
    short_city_2p_truck_models_object_10_fields_0(&short_city_2p_truck_models_10_model, NULL, &short_city_2p_truck_models_object_09)
};

Sint16 short_city_2p_truck_models_11_model_polygon_commands[802] = {
ASSET_short_city_2p_truck_models_11_model_polygon_commands
};

CnkNormalStream86 short_city_2p_truck_models_vertex_commands_03 = {
ASSET_short_city_2p_truck_models_vertex_commands_03
};

NJS_CNK_MODEL short_city_2p_truck_models_11_model = {
#include "assets/stg52D/short_city_2p_truck_models_11_model.inc"
    short_city_2p_truck_models_11_model_fields_0((Sint32*)&short_city_2p_truck_models_vertex_commands_03, short_city_2p_truck_models_11_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_truck_models_object_11 = {
#include "assets/stg52D/short_city_2p_truck_models_object_11.inc"
    short_city_2p_truck_models_object_11_fields_0(&short_city_2p_truck_models_11_model, NULL, &short_city_2p_truck_models_object_10)
};

Sint16 short_city_2p_truck_models_12_model_polygon_commands[86] = {
ASSET_short_city_2p_truck_models_12_model_polygon_commands
};

CnkNormalStream20 short_city_2p_truck_models_vertex_commands_04 = {
ASSET_short_city_2p_truck_models_vertex_commands_04
};

NJS_CNK_MODEL short_city_2p_truck_models_12_model = {
#include "assets/stg52D/short_city_2p_truck_models_12_model.inc"
    short_city_2p_truck_models_12_model_fields_0((Sint32*)&short_city_2p_truck_models_vertex_commands_04, short_city_2p_truck_models_12_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_truck_models_object_12 = {
#include "assets/stg52D/short_city_2p_truck_models_object_12.inc"
    short_city_2p_truck_models_object_12_fields_0(&short_city_2p_truck_models_12_model, NULL, &short_city_2p_truck_models_object_11)
};

Sint16 short_city_2p_truck_models_13_model_polygon_commands[166] = {
ASSET_short_city_2p_truck_models_13_model_polygon_commands
};

CnkNormalStream36 short_city_2p_truck_models_vertex_commands_05 = {
ASSET_short_city_2p_truck_models_vertex_commands_05
};

NJS_CNK_MODEL short_city_2p_truck_models_13_model = {
#include "assets/stg52D/short_city_2p_truck_models_13_model.inc"
    short_city_2p_truck_models_13_model_fields_0((Sint32*)&short_city_2p_truck_models_vertex_commands_05, short_city_2p_truck_models_13_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_truck_models_object_13 = {
#include "assets/stg52D/short_city_2p_truck_models_object_13.inc"
    short_city_2p_truck_models_object_13_fields_0(&short_city_2p_truck_models_13_model, NULL, &short_city_2p_truck_models_object_12)
};

Sint16 short_city_2p_truck_models_14_model_polygon_commands[150] = {
ASSET_short_city_2p_truck_models_14_model_polygon_commands
};

CnkNormalStream24 short_city_2p_truck_models_vertex_commands_06 = {
ASSET_short_city_2p_truck_models_vertex_commands_06
};

NJS_CNK_MODEL short_city_2p_truck_models_14_model = {
#include "assets/stg52D/short_city_2p_truck_models_14_model.inc"
    short_city_2p_truck_models_14_model_fields_0((Sint32*)&short_city_2p_truck_models_vertex_commands_06, short_city_2p_truck_models_14_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_truck_models_object_14 = {
#include "assets/stg52D/short_city_2p_truck_models_object_14.inc"
    short_city_2p_truck_models_object_14_fields_0(&short_city_2p_truck_models_14_model, NULL, &short_city_2p_truck_models_object_13)
};

Sint16 short_city_2p_truck_models_15_model_polygon_commands[86] = {
ASSET_short_city_2p_truck_models_15_model_polygon_commands
};

CnkNormalStream20 short_city_2p_truck_models_vertex_commands_07 = {
ASSET_short_city_2p_truck_models_vertex_commands_07
};

NJS_CNK_MODEL short_city_2p_truck_models_15_model = {
#include "assets/stg52D/short_city_2p_truck_models_15_model.inc"
    short_city_2p_truck_models_15_model_fields_0((Sint32*)&short_city_2p_truck_models_vertex_commands_07, short_city_2p_truck_models_15_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_truck_models_object_15 = {
#include "assets/stg52D/short_city_2p_truck_models_object_15.inc"
    short_city_2p_truck_models_object_15_fields_0(&short_city_2p_truck_models_15_model, NULL, &short_city_2p_truck_models_object_14)
};

Sint16 short_city_2p_truck_models_16_model_polygon_commands[940] = {
ASSET_short_city_2p_truck_models_16_model_polygon_commands
};

CnkNormalStream122 short_city_2p_truck_models_vertex_commands_08 = {
ASSET_short_city_2p_truck_models_vertex_commands_08
};

NJS_CNK_MODEL short_city_2p_truck_models_16_model = {
#include "assets/stg52D/short_city_2p_truck_models_16_model.inc"
    short_city_2p_truck_models_16_model_fields_0((Sint32*)&short_city_2p_truck_models_vertex_commands_08, short_city_2p_truck_models_16_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_truck_models_object_16 = {
#include "assets/stg52D/short_city_2p_truck_models_object_16.inc"
    short_city_2p_truck_models_object_16_fields_0(&short_city_2p_truck_models_16_model, &short_city_2p_truck_models_object_15, NULL)
};

char short_city_2p_truck_models_truck_tes02_name[12] __attribute__((aligned(4))) = "truck_tes02";

NJS_TEXNAME short_city_2p_truck_models_02_texture_names[2] = {
#include "assets/stg52D/short_city_2p_truck_models_02_texture_names.inc"
    { short_city_2p_truck_models_02_texture_names_fields_0(short_city_2p_truck_textures_truck3_name) },
    { short_city_2p_truck_models_02_texture_names_fields_1(short_city_2p_truck_models_truck_tes02_name) },
};

NJS_TEXLIST short_city_2p_truck_models_texture_list_02 = {
#include "assets/stg52D/short_city_2p_truck_models_texture_list_02.inc"
    short_city_2p_truck_models_texture_list_02_fields_0(short_city_2p_truck_models_02_texture_names)
};

NJS_POINT3 short_city_2p_truck_models_points_09[12] = {
ASSET_short_city_2p_truck_models_points_09
};

NJS_VECTOR short_city_2p_truck_models_vectors_09[12] = {
ASSET_short_city_2p_truck_models_vectors_09
};

NJS_TEX short_city_2p_truck_models_texcoords_09[60] = {
ASSET_short_city_2p_truck_models_texcoords_09
};

GJS_ARRAY short_city_2p_truck_models_17_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_truck_models_17_vertex_arrays.inc"
    { short_city_2p_truck_models_17_vertex_arrays_fields_0(short_city_2p_truck_models_points_09) },
    { short_city_2p_truck_models_17_vertex_arrays_fields_1(short_city_2p_truck_models_vectors_09) },
    { short_city_2p_truck_models_17_vertex_arrays_fields_2(short_city_2p_truck_models_texcoords_09) },
    { short_city_2p_truck_models_17_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_24[10] = {
ASSET_short_city_2p_truck_models_ginja_materials_24
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_25[1] = {
ASSET_short_city_2p_truck_models_ginja_materials_25
};

Uint8 short_city_2p_truck_models_byte_stream_26[128] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_26
};

Uint8 short_city_2p_truck_models_byte_stream_27[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_27
};

GJS_MESHSET short_city_2p_truck_models_17_opaque_mesh_sets[2] = {
#include "assets/stg52D/short_city_2p_truck_models_17_opaque_mesh_sets.inc"
    { short_city_2p_truck_models_17_opaque_mesh_sets_fields_0(short_city_2p_truck_models_ginja_materials_24, short_city_2p_truck_models_byte_stream_26) },
    { short_city_2p_truck_models_17_opaque_mesh_sets_fields_1(short_city_2p_truck_models_ginja_materials_25, short_city_2p_truck_models_byte_stream_27) },
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_26[10] = {
ASSET_short_city_2p_truck_models_ginja_materials_26
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_27[2] = {
ASSET_short_city_2p_truck_models_ginja_materials_27
};

Uint8 short_city_2p_truck_models_byte_stream_28[128] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_28
};

Uint8 short_city_2p_truck_models_byte_stream_29[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_29
};

GJS_MESHSET short_city_2p_truck_models_17_transparent_mesh_sets[2] = {
#include "assets/stg52D/short_city_2p_truck_models_17_transparent_mesh_sets.inc"
    { short_city_2p_truck_models_17_transparent_mesh_sets_fields_0(short_city_2p_truck_models_ginja_materials_26, short_city_2p_truck_models_byte_stream_28) },
    { short_city_2p_truck_models_17_transparent_mesh_sets_fields_1(short_city_2p_truck_models_ginja_materials_27, short_city_2p_truck_models_byte_stream_29) },
};

GJS_MODEL short_city_2p_truck_models_17_model = {
#include "assets/stg52D/short_city_2p_truck_models_17_model.inc"
    short_city_2p_truck_models_17_model_fields_0(short_city_2p_truck_models_17_vertex_arrays, NULL, short_city_2p_truck_models_17_opaque_mesh_sets, short_city_2p_truck_models_17_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_truck_models_object_17 = {
#include "assets/stg52D/short_city_2p_truck_models_object_17.inc"
    short_city_2p_truck_models_object_17_fields_0(&short_city_2p_truck_models_17_model, NULL, NULL)
};

char short_city_2p_truck_models_truck5_name[7] __attribute__((aligned(4))) = "truck5";

NJS_TEXNAME short_city_2p_truck_models_03_texture_names[2] = {
#include "assets/stg52D/short_city_2p_truck_models_03_texture_names.inc"
    { short_city_2p_truck_models_03_texture_names_fields_0(short_city_2p_truck_models_truck5_name) },
    { short_city_2p_truck_models_03_texture_names_fields_1(short_city_2p_truck_models_truck_tes02_name) },
};

NJS_TEXLIST short_city_2p_truck_models_texture_list_03 = {
#include "assets/stg52D/short_city_2p_truck_models_texture_list_03.inc"
    short_city_2p_truck_models_texture_list_03_fields_0(short_city_2p_truck_models_03_texture_names)
};

NJS_POINT3 short_city_2p_truck_models_points_10[6] = {
ASSET_short_city_2p_truck_models_points_10
};

NJS_VECTOR short_city_2p_truck_models_vectors_10[6] = {
ASSET_short_city_2p_truck_models_vectors_10
};

NJS_TEX short_city_2p_truck_models_texcoords_10[12] = {
ASSET_short_city_2p_truck_models_texcoords_10
};

GJS_ARRAY short_city_2p_truck_models_18_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_truck_models_18_vertex_arrays.inc"
    { short_city_2p_truck_models_18_vertex_arrays_fields_0(short_city_2p_truck_models_points_10) },
    { short_city_2p_truck_models_18_vertex_arrays_fields_1(short_city_2p_truck_models_vectors_10) },
    { short_city_2p_truck_models_18_vertex_arrays_fields_2(short_city_2p_truck_models_texcoords_10) },
    { short_city_2p_truck_models_18_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_28[10] = {
ASSET_short_city_2p_truck_models_ginja_materials_28
};

Uint8 short_city_2p_truck_models_byte_stream_30[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_30
};

GJS_MESHSET short_city_2p_truck_models_18_opaque_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_truck_models_18_opaque_mesh_sets.inc"
    { short_city_2p_truck_models_18_opaque_mesh_sets_fields_0(short_city_2p_truck_models_ginja_materials_28, short_city_2p_truck_models_byte_stream_30) },
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_29[10] = {
ASSET_short_city_2p_truck_models_ginja_materials_29
};

Uint8 short_city_2p_truck_models_byte_stream_31[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_31
};

GJS_MESHSET short_city_2p_truck_models_18_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_truck_models_18_transparent_mesh_sets.inc"
    { short_city_2p_truck_models_18_transparent_mesh_sets_fields_0(short_city_2p_truck_models_ginja_materials_29, short_city_2p_truck_models_byte_stream_31) },
};

GJS_MODEL short_city_2p_truck_models_18_model = {
#include "assets/stg52D/short_city_2p_truck_models_18_model.inc"
    short_city_2p_truck_models_18_model_fields_0(short_city_2p_truck_models_18_vertex_arrays, NULL, short_city_2p_truck_models_18_opaque_mesh_sets, short_city_2p_truck_models_18_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_truck_models_object_18 = {
#include "assets/stg52D/short_city_2p_truck_models_object_18.inc"
    short_city_2p_truck_models_object_18_fields_0(&short_city_2p_truck_models_18_model, NULL, NULL)
};

NJS_TEXNAME short_city_2p_truck_models_04_texture_names[2] = {
#include "assets/stg52D/short_city_2p_truck_models_04_texture_names.inc"
    { short_city_2p_truck_models_04_texture_names_fields_0(short_city_2p_truck_models_truck5_name) },
    { short_city_2p_truck_models_04_texture_names_fields_1(short_city_2p_truck_models_truck_tes02_name) },
};

NJS_TEXLIST short_city_2p_truck_models_texture_list_04 = {
#include "assets/stg52D/short_city_2p_truck_models_texture_list_04.inc"
    short_city_2p_truck_models_texture_list_04_fields_0(short_city_2p_truck_models_04_texture_names)
};

NJS_POINT3 short_city_2p_truck_models_points_11[4] = {
ASSET_short_city_2p_truck_models_points_11
};

NJS_VECTOR short_city_2p_truck_models_vectors_11[4] = {
ASSET_short_city_2p_truck_models_vectors_11
};

NJS_TEX short_city_2p_truck_models_texcoords_11[8] = {
ASSET_short_city_2p_truck_models_texcoords_11
};

GJS_ARRAY short_city_2p_truck_models_19_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_truck_models_19_vertex_arrays.inc"
    { short_city_2p_truck_models_19_vertex_arrays_fields_0(short_city_2p_truck_models_points_11) },
    { short_city_2p_truck_models_19_vertex_arrays_fields_1(short_city_2p_truck_models_vectors_11) },
    { short_city_2p_truck_models_19_vertex_arrays_fields_2(short_city_2p_truck_models_texcoords_11) },
    { short_city_2p_truck_models_19_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_30[10] = {
ASSET_short_city_2p_truck_models_ginja_materials_30
};

Uint8 short_city_2p_truck_models_byte_stream_32[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_32
};

GJS_MESHSET short_city_2p_truck_models_19_opaque_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_truck_models_19_opaque_mesh_sets.inc"
    { short_city_2p_truck_models_19_opaque_mesh_sets_fields_0(short_city_2p_truck_models_ginja_materials_30, short_city_2p_truck_models_byte_stream_32) },
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_31[10] = {
ASSET_short_city_2p_truck_models_ginja_materials_31
};

Uint8 short_city_2p_truck_models_byte_stream_33[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_33
};

GJS_MESHSET short_city_2p_truck_models_19_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_truck_models_19_transparent_mesh_sets.inc"
    { short_city_2p_truck_models_19_transparent_mesh_sets_fields_0(short_city_2p_truck_models_ginja_materials_31, short_city_2p_truck_models_byte_stream_33) },
};

GJS_MODEL short_city_2p_truck_models_19_model = {
#include "assets/stg52D/short_city_2p_truck_models_19_model.inc"
    short_city_2p_truck_models_19_model_fields_0(short_city_2p_truck_models_19_vertex_arrays, NULL, short_city_2p_truck_models_19_opaque_mesh_sets, short_city_2p_truck_models_19_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_truck_models_object_19 = {
#include "assets/stg52D/short_city_2p_truck_models_object_19.inc"
    short_city_2p_truck_models_object_19_fields_0(&short_city_2p_truck_models_19_model, NULL, NULL)
};

NJS_TEXNAME short_city_2p_truck_models_05_texture_names[2] = {
#include "assets/stg52D/short_city_2p_truck_models_05_texture_names.inc"
    { short_city_2p_truck_models_05_texture_names_fields_0(short_city_2p_truck_models_truck5_name) },
    { short_city_2p_truck_models_05_texture_names_fields_1(short_city_2p_truck_models_truck_tes02_name) },
};

NJS_TEXLIST short_city_2p_truck_models_texture_list_05 = {
#include "assets/stg52D/short_city_2p_truck_models_texture_list_05.inc"
    short_city_2p_truck_models_texture_list_05_fields_0(short_city_2p_truck_models_05_texture_names)
};

NJS_POINT3 short_city_2p_truck_models_points_12[4] = {
ASSET_short_city_2p_truck_models_points_12
};

NJS_VECTOR short_city_2p_truck_models_vectors_12[4] = {
ASSET_short_city_2p_truck_models_vectors_12
};

NJS_TEX short_city_2p_truck_models_texcoords_12[8] = {
ASSET_short_city_2p_truck_models_texcoords_12
};

GJS_ARRAY short_city_2p_truck_models_20_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_truck_models_20_vertex_arrays.inc"
    { short_city_2p_truck_models_20_vertex_arrays_fields_0(short_city_2p_truck_models_points_12) },
    { short_city_2p_truck_models_20_vertex_arrays_fields_1(short_city_2p_truck_models_vectors_12) },
    { short_city_2p_truck_models_20_vertex_arrays_fields_2(short_city_2p_truck_models_texcoords_12) },
    { short_city_2p_truck_models_20_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_32[10] = {
ASSET_short_city_2p_truck_models_ginja_materials_32
};

Uint8 short_city_2p_truck_models_byte_stream_34[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_34
};

GJS_MESHSET short_city_2p_truck_models_20_opaque_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_truck_models_20_opaque_mesh_sets.inc"
    { short_city_2p_truck_models_20_opaque_mesh_sets_fields_0(short_city_2p_truck_models_ginja_materials_32, short_city_2p_truck_models_byte_stream_34) },
};

GJS_MATERIAL short_city_2p_truck_models_ginja_materials_33[10] = {
ASSET_short_city_2p_truck_models_ginja_materials_33
};

Uint8 short_city_2p_truck_models_byte_stream_35[32] __attribute__((aligned(32))) = {
ASSET_short_city_2p_truck_models_byte_stream_35
};

GJS_MESHSET short_city_2p_truck_models_20_transparent_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_truck_models_20_transparent_mesh_sets.inc"
    { short_city_2p_truck_models_20_transparent_mesh_sets_fields_0(short_city_2p_truck_models_ginja_materials_33, short_city_2p_truck_models_byte_stream_35) },
};

GJS_MODEL short_city_2p_truck_models_20_model = {
#include "assets/stg52D/short_city_2p_truck_models_20_model.inc"
    short_city_2p_truck_models_20_model_fields_0(short_city_2p_truck_models_20_vertex_arrays, NULL, short_city_2p_truck_models_20_opaque_mesh_sets, short_city_2p_truck_models_20_transparent_mesh_sets)
};

GJS_OBJECT short_city_2p_truck_models_object_20 = {
#include "assets/stg52D/short_city_2p_truck_models_object_20.inc"
    short_city_2p_truck_models_object_20_fields_0(&short_city_2p_truck_models_20_model, NULL, NULL)
};

char short_city_2p_truck_models_miu128_rh004_name[13] __attribute__((aligned(4))) = "miu128_rh004";

char short_city_2p_truck_models_miu32_rh003_name[12] __attribute__((aligned(4))) = "miu32_rh003";

NJS_TEXNAME short_city_2p_truck_models_06_texture_names[2] = {
#include "assets/stg52D/short_city_2p_truck_models_06_texture_names.inc"
    { short_city_2p_truck_models_06_texture_names_fields_0(short_city_2p_truck_models_miu128_rh004_name) },
    { short_city_2p_truck_models_06_texture_names_fields_1(short_city_2p_truck_models_miu32_rh003_name) },
};

NJS_TEXLIST short_city_2p_truck_models_texture_list_06 = {
#include "assets/stg52D/short_city_2p_truck_models_texture_list_06.inc"
    short_city_2p_truck_models_texture_list_06_fields_0(short_city_2p_truck_models_06_texture_names)
};

extern NJS_TEXLIST short_city_2p_truck_textures_texture_list;
extern NJS_TEXLIST DustTextureList;

NJS_TEXLIST *short_city_2p_truck_models_texture_list_table[9] = {
#include "assets/stg52D/short_city_2p_truck_models_texture_list_table.inc"
    short_city_2p_truck_models_texture_list_table_fields_0(&short_city_2p_truck_textures_texture_list, &short_city_2p_truck_models_texture_list_01, &short_city_2p_truck_models_texture_list_03, &short_city_2p_truck_models_texture_list_04, &short_city_2p_truck_models_texture_list_05, &DustTextureList, &short_city_2p_truck_models_texture_list_02, &short_city_2p_truck_models_texture_list_06),
};

AL_TRAIL_STYLE short_city_2p_truck_models_al_trail_style = {
    1, 3.8f, 2.5f, 0x50FFA060u, 0x03505030u, &short_city_2p_truck_models_texture_list_06, 1,
};
