#include "assets/stg59D/chunk_motion_model.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;

size_assert(CnkNormalVertex, 24);

extern char death_chamber_2p_chunk_motion_model_gora1_name[6];
extern char death_chamber_2p_chunk_motion_model_saru_all_name[9];
extern char death_chamber_2p_chunk_motion_model_saru_body_name[10];
extern char death_chamber_2p_chunk_motion_model_name[6];
extern char death_chamber_2p_chunk_motion_model_e1000bb_name[8];
extern char death_chamber_2p_chunk_motion_model_e1000eye_name[9];
extern char death_chamber_2p_chunk_motion_model_e1000gun_name[9];
extern NJS_TEXNAME death_chamber_2p_chunk_motion_model_texture_names[7];
extern NJS_TEXLIST death_chamber_2p_chunk_motion_model_texture_list;
extern Sint16 death_chamber_2p_chunk_motion_model_model_polygons[192];
extern CnkNormalStream16 death_chamber_2p_chunk_motion_model_vertices;
extern NJS_CNK_MODEL death_chamber_2p_chunk_motion_model_model;
extern NJS_CNK_OBJECT death_chamber_2p_chunk_motion_model_object;
extern Sint16 death_chamber_2p_render_objects_01_model_polygons[38];
extern CnkNormalStream4 death_chamber_2p_render_objects_01_vertices;

char death_chamber_2p_chunk_motion_model_gora1_name[6] __attribute__((aligned(4))) = "gora1";

char death_chamber_2p_chunk_motion_model_saru_all_name[9] __attribute__((aligned(4))) = "saru_all";

char death_chamber_2p_chunk_motion_model_saru_body_name[10] __attribute__((aligned(4))) = "saru_body";

char death_chamber_2p_chunk_motion_model_name[6] __attribute__((aligned(4))) = "e1000";

char death_chamber_2p_chunk_motion_model_e1000bb_name[8] __attribute__((aligned(4))) = "e1000bb";

char death_chamber_2p_chunk_motion_model_e1000eye_name[9] __attribute__((aligned(4))) = "e1000eye";

char death_chamber_2p_chunk_motion_model_e1000gun_name[9] __attribute__((aligned(4))) = "e1000gun";

NJS_TEXNAME death_chamber_2p_chunk_motion_model_texture_names[7] = {
#include "assets/stg59D/death_chamber_2p_chunk_motion_model_texture_names.inc"
    { death_chamber_2p_chunk_motion_model_texture_names_fields_0(death_chamber_2p_chunk_motion_model_gora1_name) },
    { death_chamber_2p_chunk_motion_model_texture_names_fields_1(death_chamber_2p_chunk_motion_model_saru_all_name) },
    { death_chamber_2p_chunk_motion_model_texture_names_fields_2(death_chamber_2p_chunk_motion_model_saru_body_name) },
    { death_chamber_2p_chunk_motion_model_texture_names_fields_3(death_chamber_2p_chunk_motion_model_name) },
    { death_chamber_2p_chunk_motion_model_texture_names_fields_4(death_chamber_2p_chunk_motion_model_e1000bb_name) },
    { death_chamber_2p_chunk_motion_model_texture_names_fields_5(death_chamber_2p_chunk_motion_model_e1000eye_name) },
    { death_chamber_2p_chunk_motion_model_texture_names_fields_6(death_chamber_2p_chunk_motion_model_e1000gun_name) },
};

NJS_TEXLIST death_chamber_2p_chunk_motion_model_texture_list = {
#include "assets/stg59D/death_chamber_2p_chunk_motion_model_texture_list.inc"
    death_chamber_2p_chunk_motion_model_texture_list_fields_0(death_chamber_2p_chunk_motion_model_texture_names)
};

Sint16 death_chamber_2p_chunk_motion_model_model_polygons[192] = {
ASSET_death_chamber_2p_chunk_motion_model_model_polygons
};

CnkNormalStream16 death_chamber_2p_chunk_motion_model_vertices = {
ASSET_death_chamber_2p_chunk_motion_model_vertices
};

NJS_CNK_MODEL death_chamber_2p_chunk_motion_model_model = {
#include "assets/stg59D/death_chamber_2p_chunk_motion_model_model.inc"
    death_chamber_2p_chunk_motion_model_model_fields_0((Sint32*)&death_chamber_2p_chunk_motion_model_vertices, death_chamber_2p_chunk_motion_model_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_chunk_motion_model_object = {
#include "assets/stg59D/death_chamber_2p_chunk_motion_model_object.inc"
    death_chamber_2p_chunk_motion_model_object_fields_0(&death_chamber_2p_chunk_motion_model_model, NULL, NULL)
};

Sint16 death_chamber_2p_render_objects_01_model_polygons[38] = {
ASSET_death_chamber_2p_render_objects_01_model_polygons
};

CnkNormalStream4 death_chamber_2p_render_objects_01_vertices = {
ASSET_death_chamber_2p_render_objects_01_vertices
};

#include "assets/stg59D/render_objects.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/sonic/c_colli/ccl_info.h"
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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[10];
    Uint32 end;
} CnkDiffuseStream10;
size_assert(CnkDiffuseStream10,172);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
size_assert(CnkNormalStream10,252);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[13];
    Uint32 end;
} CnkNormalStream13;
size_assert(CnkNormalStream13,324);
size_assert(CnkNormalStream16,396);
size_assert(CnkNormalStream4,108);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
size_assert(CnkNormalStream6,156);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[60];
    Uint32 end;
} CnkNormalStream60;
size_assert(CnkNormalStream60,1452);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8,204);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[96];
    Uint32 end;
} CnkNormalStream96;
size_assert(CnkNormalStream96,2316);
extern NJS_CNK_MODEL death_chamber_2p_render_objects_01_model;
extern NJS_CNK_OBJECT death_chamber_2p_render_objects_object_01;
extern Sint16 death_chamber_2p_render_objects_02_model_polygons[183];
extern CnkNormalStream13 death_chamber_2p_render_objects_02_vertices;
extern NJS_CNK_MODEL death_chamber_2p_render_objects_02_model;
extern NJS_CNK_OBJECT death_chamber_2p_render_objects_object_02;
extern Sint16 death_chamber_2p_render_objects_03_model_polygons[103];
extern CnkNormalStream10 death_chamber_2p_render_objects_03_vertices;
extern NJS_CNK_MODEL death_chamber_2p_render_objects_03_model;
extern NJS_CNK_OBJECT death_chamber_2p_render_objects_object_03;
extern Sint16 death_chamber_2p_render_objects_04_model_polygons[47];
extern CnkNormalStream6 death_chamber_2p_render_objects_04_vertices;
extern NJS_CNK_MODEL death_chamber_2p_render_objects_04_model;
extern NJS_CNK_OBJECT death_chamber_2p_render_objects_object_04;
extern Sint16 death_chamber_2p_render_objects_05_model_polygons[191];
extern CnkNormalStream16 death_chamber_2p_render_objects_05_vertices;
extern NJS_CNK_MODEL death_chamber_2p_render_objects_05_model;
extern NJS_CNK_OBJECT death_chamber_2p_render_objects_object_05;
extern Sint16 death_chamber_2p_render_objects_06_model_polygons[37];
extern CnkNormalStream4 death_chamber_2p_render_objects_06_vertices;
extern NJS_CNK_MODEL death_chamber_2p_render_objects_06_model;
extern NJS_CNK_OBJECT death_chamber_2p_render_objects_object_06;
extern Sint16 death_chamber_2p_render_objects_07_model_polygons[183];
extern CnkNormalStream13 death_chamber_2p_render_objects_07_vertices;
extern NJS_CNK_MODEL death_chamber_2p_render_objects_07_model;
extern NJS_CNK_OBJECT death_chamber_2p_render_objects_object_07;
extern Sint16 death_chamber_2p_render_objects_08_model_polygons[103];
extern CnkNormalStream10 death_chamber_2p_render_objects_08_vertices;
extern NJS_CNK_MODEL death_chamber_2p_render_objects_08_model;
extern NJS_CNK_OBJECT death_chamber_2p_render_objects_object_08;
extern Sint16 death_chamber_2p_render_objects_09_model_polygons[47];
extern CnkNormalStream6 death_chamber_2p_render_objects_09_vertices;
extern NJS_CNK_MODEL death_chamber_2p_render_objects_09_model;
extern NJS_CNK_OBJECT death_chamber_2p_render_objects_object_09;
extern Sint16 death_chamber_2p_render_objects_10_model_polygons[57];
extern CnkNormalStream8 death_chamber_2p_render_objects_10_vertices;
extern NJS_CNK_MODEL death_chamber_2p_render_objects_10_model;
extern NJS_CNK_OBJECT death_chamber_2p_render_objects_object_10;
extern Sint16 death_chamber_2p_render_objects_11_model_polygons[127];
extern CnkNormalStream10 death_chamber_2p_render_objects_11_vertices;
extern NJS_CNK_MODEL death_chamber_2p_render_objects_11_model;
extern NJS_CNK_OBJECT death_chamber_2p_render_objects_object_11;
extern Sint16 death_chamber_2p_render_objects_12_model_polygons[429];
extern CnkNormalStream60 death_chamber_2p_render_objects_12_vertices;
extern NJS_CNK_MODEL death_chamber_2p_render_objects_12_model;
extern NJS_CNK_OBJECT death_chamber_2p_render_objects_object_12;
extern Sint16 death_chamber_2p_render_objects_13_model_polygons[935];
extern CnkNormalStream96 death_chamber_2p_render_objects_13_vertices;
extern NJS_CNK_MODEL death_chamber_2p_render_objects_13_model;
extern NJS_CNK_OBJECT death_chamber_2p_render_objects_object_13;
extern NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_01[2];
extern NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_02[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_01[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_02[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_03[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_04[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_05[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_06[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_07[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_08[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_09[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_10[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_11[2];
extern NJS_MDATA2 death_chamber_2p_render_objects_01_motion_tracks[14];
extern NJS_MOTION death_chamber_2p_render_objects_motion_01;
extern NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_03[7];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_12[7];
extern NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_04[7];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_13[7];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_14[7];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_15[7];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_16[7];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_17[7];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_18[7];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_19[7];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_20[7];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_21[7];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_22[7];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_23[5];
extern NJS_MDATA2 death_chamber_2p_render_objects_02_motion_tracks[14];
extern NJS_MOTION death_chamber_2p_render_objects_motion_02;
extern NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_05[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_24[2];
extern NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_06[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_25[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_26[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_27[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_28[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_29[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_30[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_31[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_32[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_33[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_34[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_35[2];
extern NJS_MDATA2 death_chamber_2p_render_objects_03_motion_tracks[14];
extern NJS_MOTION death_chamber_2p_render_objects_motion_03;
extern NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_07[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_36[2];
extern NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_08[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_37[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_38[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_39[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_40[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_41[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_42[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_43[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_44[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_45[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_46[2];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_47[2];
extern NJS_MDATA2 death_chamber_2p_render_objects_04_motion_tracks[14];
extern NJS_MOTION death_chamber_2p_render_objects_motion_04;
extern NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_09[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_48[3];
extern NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_10[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_49[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_50[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_51[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_52[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_53[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_54[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_55[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_56[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_57[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_58[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_59[3];
extern NJS_MDATA2 death_chamber_2p_render_objects_05_motion_tracks[14];
extern NJS_MOTION death_chamber_2p_render_objects_motion_05;
extern NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_11[3];
extern NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_12[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_60[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_61[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_62[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_63[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_64[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_65[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_66[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_67[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_68[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_69[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_70[3];
extern NJS_MDATA2 death_chamber_2p_render_objects_06_motion_tracks[14];
extern NJS_MOTION death_chamber_2p_render_objects_motion_06;
extern NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_13[3];
extern NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_14[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_71[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_72[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_73[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_74[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_75[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_76[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_77[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_78[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_79[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_80[3];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_81[3];
extern NJS_MDATA2 death_chamber_2p_render_objects_07_motion_tracks[14];
extern NJS_MOTION death_chamber_2p_render_objects_motion_07;
extern NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_15[6];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_82[6];
extern NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_16[6];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_83[6];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_84[6];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_85[6];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_86[6];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_87[6];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_88[5];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_89[6];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_90[6];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_91[6];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_92[6];
extern NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_93[6];
extern NJS_MDATA2 death_chamber_2p_render_objects_08_motion_tracks[14];
extern NJS_MOTION death_chamber_2p_render_objects_motion_08;
extern Sint16 death_chamber_2p_render_objects_14_model_polygons[43];
extern CnkDiffuseStream10 death_chamber_2p_render_objects_14_vertices;
extern NJS_CNK_MODEL death_chamber_2p_render_objects_14_model;
extern NJS_CNK_OBJECT death_chamber_2p_render_objects_object_14;
extern NJS_CNK_OBJECT death_chamber_2p_chunk_motion_model_object;
extern Sint16 death_chamber_2p_render_objects_01_model_polygons[38];
extern CnkNormalStream4 death_chamber_2p_render_objects_01_vertices;

NJS_CNK_MODEL death_chamber_2p_render_objects_01_model = {
#include "assets/stg59D/death_chamber_2p_render_objects_01_model.inc"
    death_chamber_2p_render_objects_01_model_fields_0((Sint32*)&death_chamber_2p_render_objects_01_vertices, death_chamber_2p_render_objects_01_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_render_objects_object_01 = {
#include "assets/stg59D/death_chamber_2p_render_objects_object_01.inc"
    death_chamber_2p_render_objects_object_01_fields_0(&death_chamber_2p_render_objects_01_model, &death_chamber_2p_chunk_motion_model_object, NULL)
};

Sint16 death_chamber_2p_render_objects_02_model_polygons[183] = {
ASSET_death_chamber_2p_render_objects_02_model_polygons
};

CnkNormalStream13 death_chamber_2p_render_objects_02_vertices = {
ASSET_death_chamber_2p_render_objects_02_vertices
};

NJS_CNK_MODEL death_chamber_2p_render_objects_02_model = {
#include "assets/stg59D/death_chamber_2p_render_objects_02_model.inc"
    death_chamber_2p_render_objects_02_model_fields_0((Sint32*)&death_chamber_2p_render_objects_02_vertices, death_chamber_2p_render_objects_02_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_render_objects_object_02 = {
#include "assets/stg59D/death_chamber_2p_render_objects_object_02.inc"
    death_chamber_2p_render_objects_object_02_fields_0(&death_chamber_2p_render_objects_02_model, NULL, NULL)
};

Sint16 death_chamber_2p_render_objects_03_model_polygons[103] = {
ASSET_death_chamber_2p_render_objects_03_model_polygons
};

CnkNormalStream10 death_chamber_2p_render_objects_03_vertices = {
ASSET_death_chamber_2p_render_objects_03_vertices
};

NJS_CNK_MODEL death_chamber_2p_render_objects_03_model = {
#include "assets/stg59D/death_chamber_2p_render_objects_03_model.inc"
    death_chamber_2p_render_objects_03_model_fields_0((Sint32*)&death_chamber_2p_render_objects_03_vertices, death_chamber_2p_render_objects_03_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_render_objects_object_03 = {
#include "assets/stg59D/death_chamber_2p_render_objects_object_03.inc"
    death_chamber_2p_render_objects_object_03_fields_0(&death_chamber_2p_render_objects_03_model, &death_chamber_2p_render_objects_object_02, NULL)
};

Sint16 death_chamber_2p_render_objects_04_model_polygons[47] = {
ASSET_death_chamber_2p_render_objects_04_model_polygons
};

CnkNormalStream6 death_chamber_2p_render_objects_04_vertices = {
ASSET_death_chamber_2p_render_objects_04_vertices
};

NJS_CNK_MODEL death_chamber_2p_render_objects_04_model = {
#include "assets/stg59D/death_chamber_2p_render_objects_04_model.inc"
    death_chamber_2p_render_objects_04_model_fields_0((Sint32*)&death_chamber_2p_render_objects_04_vertices, death_chamber_2p_render_objects_04_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_render_objects_object_04 = {
#include "assets/stg59D/death_chamber_2p_render_objects_object_04.inc"
    death_chamber_2p_render_objects_object_04_fields_0(&death_chamber_2p_render_objects_04_model, &death_chamber_2p_render_objects_object_03, &death_chamber_2p_render_objects_object_01)
};

Sint16 death_chamber_2p_render_objects_05_model_polygons[191] = {
ASSET_death_chamber_2p_render_objects_05_model_polygons
};

CnkNormalStream16 death_chamber_2p_render_objects_05_vertices = {
ASSET_death_chamber_2p_render_objects_05_vertices
};

NJS_CNK_MODEL death_chamber_2p_render_objects_05_model = {
#include "assets/stg59D/death_chamber_2p_render_objects_05_model.inc"
    death_chamber_2p_render_objects_05_model_fields_0((Sint32*)&death_chamber_2p_render_objects_05_vertices, death_chamber_2p_render_objects_05_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_render_objects_object_05 = {
#include "assets/stg59D/death_chamber_2p_render_objects_object_05.inc"
    death_chamber_2p_render_objects_object_05_fields_0(&death_chamber_2p_render_objects_05_model, NULL, NULL)
};

Sint16 death_chamber_2p_render_objects_06_model_polygons[37] = {
ASSET_death_chamber_2p_render_objects_06_model_polygons
};

CnkNormalStream4 death_chamber_2p_render_objects_06_vertices = {
ASSET_death_chamber_2p_render_objects_06_vertices
};

NJS_CNK_MODEL death_chamber_2p_render_objects_06_model = {
#include "assets/stg59D/death_chamber_2p_render_objects_06_model.inc"
    death_chamber_2p_render_objects_06_model_fields_0((Sint32*)&death_chamber_2p_render_objects_06_vertices, death_chamber_2p_render_objects_06_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_render_objects_object_06 = {
#include "assets/stg59D/death_chamber_2p_render_objects_object_06.inc"
    death_chamber_2p_render_objects_object_06_fields_0(&death_chamber_2p_render_objects_06_model, &death_chamber_2p_render_objects_object_05, &death_chamber_2p_render_objects_object_04)
};

Sint16 death_chamber_2p_render_objects_07_model_polygons[183] = {
ASSET_death_chamber_2p_render_objects_07_model_polygons
};

CnkNormalStream13 death_chamber_2p_render_objects_07_vertices = {
ASSET_death_chamber_2p_render_objects_07_vertices
};

NJS_CNK_MODEL death_chamber_2p_render_objects_07_model = {
#include "assets/stg59D/death_chamber_2p_render_objects_07_model.inc"
    death_chamber_2p_render_objects_07_model_fields_0((Sint32*)&death_chamber_2p_render_objects_07_vertices, death_chamber_2p_render_objects_07_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_render_objects_object_07 = {
#include "assets/stg59D/death_chamber_2p_render_objects_object_07.inc"
    death_chamber_2p_render_objects_object_07_fields_0(&death_chamber_2p_render_objects_07_model, NULL, NULL)
};

Sint16 death_chamber_2p_render_objects_08_model_polygons[103] = {
ASSET_death_chamber_2p_render_objects_08_model_polygons
};

CnkNormalStream10 death_chamber_2p_render_objects_08_vertices = {
ASSET_death_chamber_2p_render_objects_08_vertices
};

NJS_CNK_MODEL death_chamber_2p_render_objects_08_model = {
#include "assets/stg59D/death_chamber_2p_render_objects_08_model.inc"
    death_chamber_2p_render_objects_08_model_fields_0((Sint32*)&death_chamber_2p_render_objects_08_vertices, death_chamber_2p_render_objects_08_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_render_objects_object_08 = {
#include "assets/stg59D/death_chamber_2p_render_objects_object_08.inc"
    death_chamber_2p_render_objects_object_08_fields_0(&death_chamber_2p_render_objects_08_model, &death_chamber_2p_render_objects_object_07, NULL)
};

Sint16 death_chamber_2p_render_objects_09_model_polygons[47] = {
ASSET_death_chamber_2p_render_objects_09_model_polygons
};

CnkNormalStream6 death_chamber_2p_render_objects_09_vertices = {
ASSET_death_chamber_2p_render_objects_09_vertices
};

NJS_CNK_MODEL death_chamber_2p_render_objects_09_model = {
#include "assets/stg59D/death_chamber_2p_render_objects_09_model.inc"
    death_chamber_2p_render_objects_09_model_fields_0((Sint32*)&death_chamber_2p_render_objects_09_vertices, death_chamber_2p_render_objects_09_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_render_objects_object_09 = {
#include "assets/stg59D/death_chamber_2p_render_objects_object_09.inc"
    death_chamber_2p_render_objects_object_09_fields_0(&death_chamber_2p_render_objects_09_model, &death_chamber_2p_render_objects_object_08, &death_chamber_2p_render_objects_object_06)
};

Sint16 death_chamber_2p_render_objects_10_model_polygons[57] = {
ASSET_death_chamber_2p_render_objects_10_model_polygons
};

CnkNormalStream8 death_chamber_2p_render_objects_10_vertices = {
ASSET_death_chamber_2p_render_objects_10_vertices
};

NJS_CNK_MODEL death_chamber_2p_render_objects_10_model = {
#include "assets/stg59D/death_chamber_2p_render_objects_10_model.inc"
    death_chamber_2p_render_objects_10_model_fields_0((Sint32*)&death_chamber_2p_render_objects_10_vertices, death_chamber_2p_render_objects_10_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_render_objects_object_10 = {
#include "assets/stg59D/death_chamber_2p_render_objects_object_10.inc"
    death_chamber_2p_render_objects_object_10_fields_0(&death_chamber_2p_render_objects_10_model, NULL, &death_chamber_2p_render_objects_object_09)
};

Sint16 death_chamber_2p_render_objects_11_model_polygons[127] = {
ASSET_death_chamber_2p_render_objects_11_model_polygons
};

CnkNormalStream10 death_chamber_2p_render_objects_11_vertices = {
ASSET_death_chamber_2p_render_objects_11_vertices
};

NJS_CNK_MODEL death_chamber_2p_render_objects_11_model = {
#include "assets/stg59D/death_chamber_2p_render_objects_11_model.inc"
    death_chamber_2p_render_objects_11_model_fields_0((Sint32*)&death_chamber_2p_render_objects_11_vertices, death_chamber_2p_render_objects_11_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_render_objects_object_11 = {
#include "assets/stg59D/death_chamber_2p_render_objects_object_11.inc"
    death_chamber_2p_render_objects_object_11_fields_0(&death_chamber_2p_render_objects_11_model, NULL, NULL)
};

Sint16 death_chamber_2p_render_objects_12_model_polygons[429] = {
ASSET_death_chamber_2p_render_objects_12_model_polygons
};

CnkNormalStream60 death_chamber_2p_render_objects_12_vertices = {
ASSET_death_chamber_2p_render_objects_12_vertices
};

NJS_CNK_MODEL death_chamber_2p_render_objects_12_model = {
#include "assets/stg59D/death_chamber_2p_render_objects_12_model.inc"
    death_chamber_2p_render_objects_12_model_fields_0((Sint32*)&death_chamber_2p_render_objects_12_vertices, death_chamber_2p_render_objects_12_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_render_objects_object_12 = {
#include "assets/stg59D/death_chamber_2p_render_objects_object_12.inc"
    death_chamber_2p_render_objects_object_12_fields_0(&death_chamber_2p_render_objects_12_model, &death_chamber_2p_render_objects_object_11, &death_chamber_2p_render_objects_object_10)
};

Sint16 death_chamber_2p_render_objects_13_model_polygons[935] = {
ASSET_death_chamber_2p_render_objects_13_model_polygons
};

CnkNormalStream96 death_chamber_2p_render_objects_13_vertices = {
ASSET_death_chamber_2p_render_objects_13_vertices
};

NJS_CNK_MODEL death_chamber_2p_render_objects_13_model = {
#include "assets/stg59D/death_chamber_2p_render_objects_13_model.inc"
    death_chamber_2p_render_objects_13_model_fields_0((Sint32*)&death_chamber_2p_render_objects_13_vertices, death_chamber_2p_render_objects_13_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_render_objects_object_13 = {
#include "assets/stg59D/death_chamber_2p_render_objects_object_13.inc"
    death_chamber_2p_render_objects_object_13_fields_0(&death_chamber_2p_render_objects_13_model, &death_chamber_2p_render_objects_object_12, NULL)
};

NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_01[2] = {
ASSET_death_chamber_2p_render_objects_vector_keys_01
};

NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_02[2] = {
ASSET_death_chamber_2p_render_objects_vector_keys_02
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_01[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_01
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_02[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_02
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_03[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_03
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_04[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_04
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_05[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_05
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_06[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_06
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_07[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_07
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_08[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_08
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_09[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_09
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_10[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_10
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_11[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_11
};

NJS_MDATA2 death_chamber_2p_render_objects_01_motion_tracks[14] = {
#include "assets/stg59D/death_chamber_2p_render_objects_01_motion_tracks.inc"
    { death_chamber_2p_render_objects_01_motion_tracks_fields_0(death_chamber_2p_render_objects_vector_keys_01, NULL) },
    { death_chamber_2p_render_objects_01_motion_tracks_fields_1(death_chamber_2p_render_objects_vector_keys_02, NULL) },
    { death_chamber_2p_render_objects_01_motion_tracks_fields_2(NULL, death_chamber_2p_render_objects_angle_keys_01) },
    { death_chamber_2p_render_objects_01_motion_tracks_fields_3(NULL, NULL) },
    { death_chamber_2p_render_objects_01_motion_tracks_fields_4(NULL, death_chamber_2p_render_objects_angle_keys_02) },
    { death_chamber_2p_render_objects_01_motion_tracks_fields_5(NULL, death_chamber_2p_render_objects_angle_keys_03) },
    { death_chamber_2p_render_objects_01_motion_tracks_fields_6(NULL, death_chamber_2p_render_objects_angle_keys_04) },
    { death_chamber_2p_render_objects_01_motion_tracks_fields_7(NULL, death_chamber_2p_render_objects_angle_keys_05) },
    { death_chamber_2p_render_objects_01_motion_tracks_fields_8(NULL, death_chamber_2p_render_objects_angle_keys_06) },
    { death_chamber_2p_render_objects_01_motion_tracks_fields_9(NULL, death_chamber_2p_render_objects_angle_keys_07) },
    { death_chamber_2p_render_objects_01_motion_tracks_fields_10(NULL, death_chamber_2p_render_objects_angle_keys_08) },
    { death_chamber_2p_render_objects_01_motion_tracks_fields_11(NULL, death_chamber_2p_render_objects_angle_keys_09) },
    { death_chamber_2p_render_objects_01_motion_tracks_fields_12(NULL, death_chamber_2p_render_objects_angle_keys_10) },
    { death_chamber_2p_render_objects_01_motion_tracks_fields_13(NULL, death_chamber_2p_render_objects_angle_keys_11) },
};

NJS_MOTION death_chamber_2p_render_objects_motion_01 = {
#include "assets/stg59D/death_chamber_2p_render_objects_motion_01.inc"
    death_chamber_2p_render_objects_motion_01_fields_0(death_chamber_2p_render_objects_01_motion_tracks)
};

NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_03[7] = {
ASSET_death_chamber_2p_render_objects_vector_keys_03
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_12[7] = {
ASSET_death_chamber_2p_render_objects_angle_keys_12
};

NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_04[7] = {
ASSET_death_chamber_2p_render_objects_vector_keys_04
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_13[7] = {
ASSET_death_chamber_2p_render_objects_angle_keys_13
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_14[7] = {
ASSET_death_chamber_2p_render_objects_angle_keys_14
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_15[7] = {
ASSET_death_chamber_2p_render_objects_angle_keys_15
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_16[7] = {
ASSET_death_chamber_2p_render_objects_angle_keys_16
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_17[7] = {
ASSET_death_chamber_2p_render_objects_angle_keys_17
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_18[7] = {
ASSET_death_chamber_2p_render_objects_angle_keys_18
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_19[7] = {
ASSET_death_chamber_2p_render_objects_angle_keys_19
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_20[7] = {
ASSET_death_chamber_2p_render_objects_angle_keys_20
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_21[7] = {
ASSET_death_chamber_2p_render_objects_angle_keys_21
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_22[7] = {
ASSET_death_chamber_2p_render_objects_angle_keys_22
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_23[5] = {
ASSET_death_chamber_2p_render_objects_angle_keys_23
};

NJS_MDATA2 death_chamber_2p_render_objects_02_motion_tracks[14] = {
#include "assets/stg59D/death_chamber_2p_render_objects_02_motion_tracks.inc"
    { death_chamber_2p_render_objects_02_motion_tracks_fields_0(death_chamber_2p_render_objects_vector_keys_03, death_chamber_2p_render_objects_angle_keys_12) },
    { death_chamber_2p_render_objects_02_motion_tracks_fields_1(death_chamber_2p_render_objects_vector_keys_04, NULL) },
    { death_chamber_2p_render_objects_02_motion_tracks_fields_2(NULL, death_chamber_2p_render_objects_angle_keys_13) },
    { death_chamber_2p_render_objects_02_motion_tracks_fields_3(NULL, NULL) },
    { death_chamber_2p_render_objects_02_motion_tracks_fields_4(NULL, death_chamber_2p_render_objects_angle_keys_14) },
    { death_chamber_2p_render_objects_02_motion_tracks_fields_5(NULL, death_chamber_2p_render_objects_angle_keys_15) },
    { death_chamber_2p_render_objects_02_motion_tracks_fields_6(NULL, death_chamber_2p_render_objects_angle_keys_16) },
    { death_chamber_2p_render_objects_02_motion_tracks_fields_7(NULL, death_chamber_2p_render_objects_angle_keys_17) },
    { death_chamber_2p_render_objects_02_motion_tracks_fields_8(NULL, death_chamber_2p_render_objects_angle_keys_18) },
    { death_chamber_2p_render_objects_02_motion_tracks_fields_9(NULL, death_chamber_2p_render_objects_angle_keys_19) },
    { death_chamber_2p_render_objects_02_motion_tracks_fields_10(NULL, death_chamber_2p_render_objects_angle_keys_20) },
    { death_chamber_2p_render_objects_02_motion_tracks_fields_11(NULL, death_chamber_2p_render_objects_angle_keys_21) },
    { death_chamber_2p_render_objects_02_motion_tracks_fields_12(NULL, death_chamber_2p_render_objects_angle_keys_22) },
    { death_chamber_2p_render_objects_02_motion_tracks_fields_13(NULL, death_chamber_2p_render_objects_angle_keys_23) },
};

NJS_MOTION death_chamber_2p_render_objects_motion_02 = {
#include "assets/stg59D/death_chamber_2p_render_objects_motion_02.inc"
    death_chamber_2p_render_objects_motion_02_fields_0(death_chamber_2p_render_objects_02_motion_tracks)
};

NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_05[2] = {
ASSET_death_chamber_2p_render_objects_vector_keys_05
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_24[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_24
};

NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_06[2] = {
ASSET_death_chamber_2p_render_objects_vector_keys_06
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_25[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_25
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_26[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_26
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_27[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_27
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_28[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_28
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_29[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_29
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_30[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_30
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_31[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_31
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_32[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_32
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_33[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_33
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_34[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_34
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_35[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_35
};

NJS_MDATA2 death_chamber_2p_render_objects_03_motion_tracks[14] = {
#include "assets/stg59D/death_chamber_2p_render_objects_03_motion_tracks.inc"
    { death_chamber_2p_render_objects_03_motion_tracks_fields_0(death_chamber_2p_render_objects_vector_keys_05, death_chamber_2p_render_objects_angle_keys_24) },
    { death_chamber_2p_render_objects_03_motion_tracks_fields_1(death_chamber_2p_render_objects_vector_keys_06, NULL) },
    { death_chamber_2p_render_objects_03_motion_tracks_fields_2(NULL, death_chamber_2p_render_objects_angle_keys_25) },
    { death_chamber_2p_render_objects_03_motion_tracks_fields_3(NULL, NULL) },
    { death_chamber_2p_render_objects_03_motion_tracks_fields_4(NULL, death_chamber_2p_render_objects_angle_keys_26) },
    { death_chamber_2p_render_objects_03_motion_tracks_fields_5(NULL, death_chamber_2p_render_objects_angle_keys_27) },
    { death_chamber_2p_render_objects_03_motion_tracks_fields_6(NULL, death_chamber_2p_render_objects_angle_keys_28) },
    { death_chamber_2p_render_objects_03_motion_tracks_fields_7(NULL, death_chamber_2p_render_objects_angle_keys_29) },
    { death_chamber_2p_render_objects_03_motion_tracks_fields_8(NULL, death_chamber_2p_render_objects_angle_keys_30) },
    { death_chamber_2p_render_objects_03_motion_tracks_fields_9(NULL, death_chamber_2p_render_objects_angle_keys_31) },
    { death_chamber_2p_render_objects_03_motion_tracks_fields_10(NULL, death_chamber_2p_render_objects_angle_keys_32) },
    { death_chamber_2p_render_objects_03_motion_tracks_fields_11(NULL, death_chamber_2p_render_objects_angle_keys_33) },
    { death_chamber_2p_render_objects_03_motion_tracks_fields_12(NULL, death_chamber_2p_render_objects_angle_keys_34) },
    { death_chamber_2p_render_objects_03_motion_tracks_fields_13(NULL, death_chamber_2p_render_objects_angle_keys_35) },
};

NJS_MOTION death_chamber_2p_render_objects_motion_03 = {
#include "assets/stg59D/death_chamber_2p_render_objects_motion_03.inc"
    death_chamber_2p_render_objects_motion_03_fields_0(death_chamber_2p_render_objects_03_motion_tracks)
};

NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_07[2] = {
ASSET_death_chamber_2p_render_objects_vector_keys_07
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_36[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_36
};

NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_08[2] = {
ASSET_death_chamber_2p_render_objects_vector_keys_08
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_37[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_37
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_38[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_38
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_39[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_39
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_40[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_40
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_41[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_41
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_42[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_42
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_43[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_43
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_44[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_44
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_45[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_45
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_46[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_46
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_47[2] = {
ASSET_death_chamber_2p_render_objects_angle_keys_47
};

NJS_MDATA2 death_chamber_2p_render_objects_04_motion_tracks[14] = {
#include "assets/stg59D/death_chamber_2p_render_objects_04_motion_tracks.inc"
    { death_chamber_2p_render_objects_04_motion_tracks_fields_0(death_chamber_2p_render_objects_vector_keys_07, death_chamber_2p_render_objects_angle_keys_36) },
    { death_chamber_2p_render_objects_04_motion_tracks_fields_1(death_chamber_2p_render_objects_vector_keys_08, NULL) },
    { death_chamber_2p_render_objects_04_motion_tracks_fields_2(NULL, death_chamber_2p_render_objects_angle_keys_37) },
    { death_chamber_2p_render_objects_04_motion_tracks_fields_3(NULL, NULL) },
    { death_chamber_2p_render_objects_04_motion_tracks_fields_4(NULL, death_chamber_2p_render_objects_angle_keys_38) },
    { death_chamber_2p_render_objects_04_motion_tracks_fields_5(NULL, death_chamber_2p_render_objects_angle_keys_39) },
    { death_chamber_2p_render_objects_04_motion_tracks_fields_6(NULL, death_chamber_2p_render_objects_angle_keys_40) },
    { death_chamber_2p_render_objects_04_motion_tracks_fields_7(NULL, death_chamber_2p_render_objects_angle_keys_41) },
    { death_chamber_2p_render_objects_04_motion_tracks_fields_8(NULL, death_chamber_2p_render_objects_angle_keys_42) },
    { death_chamber_2p_render_objects_04_motion_tracks_fields_9(NULL, death_chamber_2p_render_objects_angle_keys_43) },
    { death_chamber_2p_render_objects_04_motion_tracks_fields_10(NULL, death_chamber_2p_render_objects_angle_keys_44) },
    { death_chamber_2p_render_objects_04_motion_tracks_fields_11(NULL, death_chamber_2p_render_objects_angle_keys_45) },
    { death_chamber_2p_render_objects_04_motion_tracks_fields_12(NULL, death_chamber_2p_render_objects_angle_keys_46) },
    { death_chamber_2p_render_objects_04_motion_tracks_fields_13(NULL, death_chamber_2p_render_objects_angle_keys_47) },
};

NJS_MOTION death_chamber_2p_render_objects_motion_04 = {
#include "assets/stg59D/death_chamber_2p_render_objects_motion_04.inc"
    death_chamber_2p_render_objects_motion_04_fields_0(death_chamber_2p_render_objects_04_motion_tracks)
};

NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_09[3] = {
ASSET_death_chamber_2p_render_objects_vector_keys_09
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_48[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_48
};

NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_10[3] = {
ASSET_death_chamber_2p_render_objects_vector_keys_10
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_49[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_49
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_50[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_50
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_51[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_51
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_52[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_52
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_53[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_53
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_54[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_54
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_55[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_55
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_56[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_56
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_57[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_57
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_58[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_58
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_59[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_59
};

NJS_MDATA2 death_chamber_2p_render_objects_05_motion_tracks[14] = {
#include "assets/stg59D/death_chamber_2p_render_objects_05_motion_tracks.inc"
    { death_chamber_2p_render_objects_05_motion_tracks_fields_0(death_chamber_2p_render_objects_vector_keys_09, death_chamber_2p_render_objects_angle_keys_48) },
    { death_chamber_2p_render_objects_05_motion_tracks_fields_1(death_chamber_2p_render_objects_vector_keys_10, NULL) },
    { death_chamber_2p_render_objects_05_motion_tracks_fields_2(NULL, death_chamber_2p_render_objects_angle_keys_49) },
    { death_chamber_2p_render_objects_05_motion_tracks_fields_3(NULL, NULL) },
    { death_chamber_2p_render_objects_05_motion_tracks_fields_4(NULL, death_chamber_2p_render_objects_angle_keys_50) },
    { death_chamber_2p_render_objects_05_motion_tracks_fields_5(NULL, death_chamber_2p_render_objects_angle_keys_51) },
    { death_chamber_2p_render_objects_05_motion_tracks_fields_6(NULL, death_chamber_2p_render_objects_angle_keys_52) },
    { death_chamber_2p_render_objects_05_motion_tracks_fields_7(NULL, death_chamber_2p_render_objects_angle_keys_53) },
    { death_chamber_2p_render_objects_05_motion_tracks_fields_8(NULL, death_chamber_2p_render_objects_angle_keys_54) },
    { death_chamber_2p_render_objects_05_motion_tracks_fields_9(NULL, death_chamber_2p_render_objects_angle_keys_55) },
    { death_chamber_2p_render_objects_05_motion_tracks_fields_10(NULL, death_chamber_2p_render_objects_angle_keys_56) },
    { death_chamber_2p_render_objects_05_motion_tracks_fields_11(NULL, death_chamber_2p_render_objects_angle_keys_57) },
    { death_chamber_2p_render_objects_05_motion_tracks_fields_12(NULL, death_chamber_2p_render_objects_angle_keys_58) },
    { death_chamber_2p_render_objects_05_motion_tracks_fields_13(NULL, death_chamber_2p_render_objects_angle_keys_59) },
};

NJS_MOTION death_chamber_2p_render_objects_motion_05 = {
#include "assets/stg59D/death_chamber_2p_render_objects_motion_05.inc"
    death_chamber_2p_render_objects_motion_05_fields_0(death_chamber_2p_render_objects_05_motion_tracks)
};

NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_11[3] = {
ASSET_death_chamber_2p_render_objects_vector_keys_11
};

NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_12[3] = {
ASSET_death_chamber_2p_render_objects_vector_keys_12
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_60[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_60
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_61[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_61
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_62[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_62
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_63[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_63
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_64[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_64
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_65[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_65
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_66[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_66
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_67[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_67
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_68[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_68
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_69[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_69
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_70[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_70
};

NJS_MDATA2 death_chamber_2p_render_objects_06_motion_tracks[14] = {
#include "assets/stg59D/death_chamber_2p_render_objects_06_motion_tracks.inc"
    { death_chamber_2p_render_objects_06_motion_tracks_fields_0(death_chamber_2p_render_objects_vector_keys_11, NULL) },
    { death_chamber_2p_render_objects_06_motion_tracks_fields_1(death_chamber_2p_render_objects_vector_keys_12, NULL) },
    { death_chamber_2p_render_objects_06_motion_tracks_fields_2(NULL, death_chamber_2p_render_objects_angle_keys_60) },
    { death_chamber_2p_render_objects_06_motion_tracks_fields_3(NULL, NULL) },
    { death_chamber_2p_render_objects_06_motion_tracks_fields_4(NULL, death_chamber_2p_render_objects_angle_keys_61) },
    { death_chamber_2p_render_objects_06_motion_tracks_fields_5(NULL, death_chamber_2p_render_objects_angle_keys_62) },
    { death_chamber_2p_render_objects_06_motion_tracks_fields_6(NULL, death_chamber_2p_render_objects_angle_keys_63) },
    { death_chamber_2p_render_objects_06_motion_tracks_fields_7(NULL, death_chamber_2p_render_objects_angle_keys_64) },
    { death_chamber_2p_render_objects_06_motion_tracks_fields_8(NULL, death_chamber_2p_render_objects_angle_keys_65) },
    { death_chamber_2p_render_objects_06_motion_tracks_fields_9(NULL, death_chamber_2p_render_objects_angle_keys_66) },
    { death_chamber_2p_render_objects_06_motion_tracks_fields_10(NULL, death_chamber_2p_render_objects_angle_keys_67) },
    { death_chamber_2p_render_objects_06_motion_tracks_fields_11(NULL, death_chamber_2p_render_objects_angle_keys_68) },
    { death_chamber_2p_render_objects_06_motion_tracks_fields_12(NULL, death_chamber_2p_render_objects_angle_keys_69) },
    { death_chamber_2p_render_objects_06_motion_tracks_fields_13(NULL, death_chamber_2p_render_objects_angle_keys_70) },
};

NJS_MOTION death_chamber_2p_render_objects_motion_06 = {
#include "assets/stg59D/death_chamber_2p_render_objects_motion_06.inc"
    death_chamber_2p_render_objects_motion_06_fields_0(death_chamber_2p_render_objects_06_motion_tracks)
};

NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_13[3] = {
ASSET_death_chamber_2p_render_objects_vector_keys_13
};

NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_14[3] = {
ASSET_death_chamber_2p_render_objects_vector_keys_14
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_71[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_71
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_72[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_72
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_73[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_73
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_74[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_74
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_75[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_75
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_76[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_76
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_77[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_77
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_78[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_78
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_79[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_79
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_80[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_80
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_81[3] = {
ASSET_death_chamber_2p_render_objects_angle_keys_81
};

NJS_MDATA2 death_chamber_2p_render_objects_07_motion_tracks[14] = {
#include "assets/stg59D/death_chamber_2p_render_objects_07_motion_tracks.inc"
    { death_chamber_2p_render_objects_07_motion_tracks_fields_0(death_chamber_2p_render_objects_vector_keys_13, NULL) },
    { death_chamber_2p_render_objects_07_motion_tracks_fields_1(death_chamber_2p_render_objects_vector_keys_14, NULL) },
    { death_chamber_2p_render_objects_07_motion_tracks_fields_2(NULL, death_chamber_2p_render_objects_angle_keys_71) },
    { death_chamber_2p_render_objects_07_motion_tracks_fields_3(NULL, NULL) },
    { death_chamber_2p_render_objects_07_motion_tracks_fields_4(NULL, death_chamber_2p_render_objects_angle_keys_72) },
    { death_chamber_2p_render_objects_07_motion_tracks_fields_5(NULL, death_chamber_2p_render_objects_angle_keys_73) },
    { death_chamber_2p_render_objects_07_motion_tracks_fields_6(NULL, death_chamber_2p_render_objects_angle_keys_74) },
    { death_chamber_2p_render_objects_07_motion_tracks_fields_7(NULL, death_chamber_2p_render_objects_angle_keys_75) },
    { death_chamber_2p_render_objects_07_motion_tracks_fields_8(NULL, death_chamber_2p_render_objects_angle_keys_76) },
    { death_chamber_2p_render_objects_07_motion_tracks_fields_9(NULL, death_chamber_2p_render_objects_angle_keys_77) },
    { death_chamber_2p_render_objects_07_motion_tracks_fields_10(NULL, death_chamber_2p_render_objects_angle_keys_78) },
    { death_chamber_2p_render_objects_07_motion_tracks_fields_11(NULL, death_chamber_2p_render_objects_angle_keys_79) },
    { death_chamber_2p_render_objects_07_motion_tracks_fields_12(NULL, death_chamber_2p_render_objects_angle_keys_80) },
    { death_chamber_2p_render_objects_07_motion_tracks_fields_13(NULL, death_chamber_2p_render_objects_angle_keys_81) },
};

NJS_MOTION death_chamber_2p_render_objects_motion_07 = {
#include "assets/stg59D/death_chamber_2p_render_objects_motion_07.inc"
    death_chamber_2p_render_objects_motion_07_fields_0(death_chamber_2p_render_objects_07_motion_tracks)
};

NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_15[6] = {
ASSET_death_chamber_2p_render_objects_vector_keys_15
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_82[6] = {
ASSET_death_chamber_2p_render_objects_angle_keys_82
};

NJS_MKEY_F death_chamber_2p_render_objects_vector_keys_16[6] = {
ASSET_death_chamber_2p_render_objects_vector_keys_16
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_83[6] = {
ASSET_death_chamber_2p_render_objects_angle_keys_83
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_84[6] = {
ASSET_death_chamber_2p_render_objects_angle_keys_84
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_85[6] = {
ASSET_death_chamber_2p_render_objects_angle_keys_85
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_86[6] = {
ASSET_death_chamber_2p_render_objects_angle_keys_86
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_87[6] = {
ASSET_death_chamber_2p_render_objects_angle_keys_87
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_88[5] = {
ASSET_death_chamber_2p_render_objects_angle_keys_88
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_89[6] = {
ASSET_death_chamber_2p_render_objects_angle_keys_89
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_90[6] = {
ASSET_death_chamber_2p_render_objects_angle_keys_90
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_91[6] = {
ASSET_death_chamber_2p_render_objects_angle_keys_91
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_92[6] = {
ASSET_death_chamber_2p_render_objects_angle_keys_92
};

NJS_MKEY_A death_chamber_2p_render_objects_angle_keys_93[6] = {
ASSET_death_chamber_2p_render_objects_angle_keys_93
};

NJS_MDATA2 death_chamber_2p_render_objects_08_motion_tracks[14] = {
#include "assets/stg59D/death_chamber_2p_render_objects_08_motion_tracks.inc"
    { death_chamber_2p_render_objects_08_motion_tracks_fields_0(death_chamber_2p_render_objects_vector_keys_15, death_chamber_2p_render_objects_angle_keys_82) },
    { death_chamber_2p_render_objects_08_motion_tracks_fields_1(death_chamber_2p_render_objects_vector_keys_16, NULL) },
    { death_chamber_2p_render_objects_08_motion_tracks_fields_2(NULL, death_chamber_2p_render_objects_angle_keys_83) },
    { death_chamber_2p_render_objects_08_motion_tracks_fields_3(NULL, NULL) },
    { death_chamber_2p_render_objects_08_motion_tracks_fields_4(NULL, death_chamber_2p_render_objects_angle_keys_84) },
    { death_chamber_2p_render_objects_08_motion_tracks_fields_5(NULL, death_chamber_2p_render_objects_angle_keys_85) },
    { death_chamber_2p_render_objects_08_motion_tracks_fields_6(NULL, death_chamber_2p_render_objects_angle_keys_86) },
    { death_chamber_2p_render_objects_08_motion_tracks_fields_7(NULL, death_chamber_2p_render_objects_angle_keys_87) },
    { death_chamber_2p_render_objects_08_motion_tracks_fields_8(NULL, death_chamber_2p_render_objects_angle_keys_88) },
    { death_chamber_2p_render_objects_08_motion_tracks_fields_9(NULL, death_chamber_2p_render_objects_angle_keys_89) },
    { death_chamber_2p_render_objects_08_motion_tracks_fields_10(NULL, death_chamber_2p_render_objects_angle_keys_90) },
    { death_chamber_2p_render_objects_08_motion_tracks_fields_11(NULL, death_chamber_2p_render_objects_angle_keys_91) },
    { death_chamber_2p_render_objects_08_motion_tracks_fields_12(NULL, death_chamber_2p_render_objects_angle_keys_92) },
    { death_chamber_2p_render_objects_08_motion_tracks_fields_13(NULL, death_chamber_2p_render_objects_angle_keys_93) },
};

NJS_MOTION death_chamber_2p_render_objects_motion_08 = {
#include "assets/stg59D/death_chamber_2p_render_objects_motion_08.inc"
    death_chamber_2p_render_objects_motion_08_fields_0(death_chamber_2p_render_objects_08_motion_tracks)
};

Sint16 death_chamber_2p_render_objects_14_model_polygons[43] = {
ASSET_death_chamber_2p_render_objects_14_model_polygons
};

CnkDiffuseStream10 death_chamber_2p_render_objects_14_vertices = {
ASSET_death_chamber_2p_render_objects_14_vertices
};

NJS_CNK_MODEL death_chamber_2p_render_objects_14_model = {
#include "assets/stg59D/death_chamber_2p_render_objects_14_model.inc"
    death_chamber_2p_render_objects_14_model_fields_0((Sint32*)&death_chamber_2p_render_objects_14_vertices, death_chamber_2p_render_objects_14_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_render_objects_object_14 = {
#include "assets/stg59D/death_chamber_2p_render_objects_object_14.inc"
    death_chamber_2p_render_objects_object_14_fields_0(&death_chamber_2p_render_objects_14_model, NULL, NULL)
};

extern NJS_CNK_MODEL death_chamber_2p_chunk_motion_model_model;

CCL_INFO death_chamber_2p_render_objects_collision_shapes[1] = {
ASSET_death_chamber_2p_render_objects_collision_shapes
};

NJS_CNK_MODEL *death_chamber_2p_render_objects_model_table[14] = {
#include "assets/stg59D/death_chamber_2p_render_objects_model_table.inc"
    death_chamber_2p_render_objects_model_table_fields_0(&death_chamber_2p_chunk_motion_model_model, &death_chamber_2p_render_objects_01_model, &death_chamber_2p_render_objects_02_model, &death_chamber_2p_render_objects_03_model, &death_chamber_2p_render_objects_04_model, &death_chamber_2p_render_objects_05_model, &death_chamber_2p_render_objects_06_model, &death_chamber_2p_render_objects_07_model, &death_chamber_2p_render_objects_08_model, &death_chamber_2p_render_objects_09_model, &death_chamber_2p_render_objects_11_model, &death_chamber_2p_render_objects_12_model, &death_chamber_2p_render_objects_13_model),
};

GC_GolemMotionEntry death_chamber_2p_render_objects_gc_golem_motion_entry_values[8] = {
    { &death_chamber_2p_render_objects_motion_01, 3, 0, 0.25f, 0.05f },
    { &death_chamber_2p_render_objects_motion_06, 4, 2, 0.125f, 0.11f },
    { &death_chamber_2p_render_objects_motion_08, 3, 2, 0.125f, 0.11f },
    { &death_chamber_2p_render_objects_motion_02, 4, 2, 1.0f, 0.11f },
    { &death_chamber_2p_render_objects_motion_07, 4, 0, 1.0f, 0.05f },
    { &death_chamber_2p_render_objects_motion_03, 3, 5, 0.125f, 0.11f },
    { &death_chamber_2p_render_objects_motion_04, 3, 6, 0.125f, 0.11f },
    { &death_chamber_2p_render_objects_motion_05, 4, 6, 1.0f, 0.11f },
};

#include <MAIN/enemy_local.h>
#include <MAIN/game_state.h>
#include <common/enemy_work.h>

char stg59_e_1000_tex_name[10] __attribute__((aligned(4))) = "E_1000TEX";
char stg59_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";

extern anywk *stg59_composite_enemy_runtime_state_word_storage;
extern NJS_MATRIX death_chamber_2p_enemy1000_display_view_matrix;
extern NJS_MATRIX death_chamber_2p_enemy1000_attachment_matrix;
extern NJS_CNK_OBJECT death_chamber_2p_render_objects_object_10;
extern NJS_CNK_OBJECT death_chamber_2p_render_objects_object_14;
extern NJS_TEXLIST death_chamber_2p_chunk_motion_model_texture_list;
extern s8 defaultObjectLightIndex;

void Enemy1000Initialize(task *, taskwk *);
void Enemy1000SetRemovalMode(taskwk *, EnemyWork *);
void Enemy1000DeadOut(task *);
void Enemy1000WaitForTarget(task *, taskwk *, EnemyWork *);
void Enemy1000StationaryAttack(task *, taskwk *, EnemyWork *);
void Enemy1000Patrol(task *, taskwk *, EnemyWork *);
void Enemy1000MovingAttack(task *, taskwk *, EnemyWork *);
void Enemy1000CaptureAttachmentPoints(NJS_CNK_OBJECT *);
void ApplyIndexedLight(s32);
void njSetChunkMotionCallback(void (*)(NJS_CNK_OBJECT *));
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
void njCnkDrawCachedMotionLink(NJS_CNK_OBJECT *, const NJS_MOTION_LINK *, f32);

static_assert(offsetof(EnemyWork, textureFrame) == 0x4E);
static_assert(offsetof(EnemyWork, textureFrameVStorage) == 0x50);
static_assert(offsetof(EnemyWork, animation) == 0x1E0);

/* This enemy uses the next halfword for the vertical texture offset. */
#define ENEMY_TEXTURE_V(enemy) (*(const s16 *)(const void *)(enemy)->textureFrameVStorage)

#define E1000_DISPLAY_TASK task
#define E1000_DISPLAY_ARGUMENT tp
#define E1000_DISPLAY_EFFECT_WORK stg59_composite_enemy_runtime_state_word_storage
#define E1000_DISPLAY_EFFECT_OPERAND tp->awp
#define E1000_MOTION_CALLBACK Enemy1000CaptureAttachmentPoints
#define E1000_DISPLAY_VIEW_MATRIX &death_chamber_2p_enemy1000_display_view_matrix
#define E1000_DISPLAY_HIDDEN_OBJECT &death_chamber_2p_render_objects_object_10
#define E1000_DISPLAY_EFFECT_MODEL death_chamber_2p_render_objects_object_14.model
#define E1000_DISPLAY_TEXTURE_U enemy->textureFrame
#define E1000_DISPLAY_TEXTURE_V ENEMY_TEXTURE_V(enemy)
#define E1000_DISPLAY_TEXTURE_LIST &death_chamber_2p_chunk_motion_model_texture_list
#define E1000_DISPLAY_ATTACHMENT_MATRIX &death_chamber_2p_enemy1000_attachment_matrix
#define E1000_DISPATCH_TASK tp
#define E1000_DISPATCH_WORK work
#define E1000_DISPATCH_ENEMY enemy
#define E1000_INITIALIZE Enemy1000Initialize
#define E1000_ENTER_REMOVAL Enemy1000SetRemovalMode
