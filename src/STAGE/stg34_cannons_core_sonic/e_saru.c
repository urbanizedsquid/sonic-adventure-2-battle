/** Cannon's Core monkey enemy, with patrols and animation-timed bomb throws. */
#include "assets/stg34D/chunk_scene_assets.inc"
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
size_assert(CnkNormalStream11, 276);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
size_assert(CnkNormalStream12, 300);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
size_assert(CnkNormalStream22, 540);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
size_assert(CnkNormalStream39, 948);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
size_assert(CnkNormalStream6, 156);
extern char cannons_core_sonic_chunk_saru_all_name[9];
extern char cannons_core_sonic_chunk_saru_eye_name[9];
extern char cannons_core_sonic_chunk_saru_body_name[10];
extern NJS_TEXNAME cannons_core_sonic_chunk_scene_texture_names[3];
extern NJS_TEXLIST cannons_core_sonic_chunk_scene_texture_list;
extern Sint16 cannons_core_sonic_chunk_scene_01_model_polygons[420];
extern CnkNormalStream39 cannons_core_sonic_chunk_scene_01_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_01_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object_01;
extern Sint16 cannons_core_sonic_chunk_scene_02_model_polygons[160];
extern CnkNormalStream14 cannons_core_sonic_chunk_scene_02_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_02_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object_02;
extern Sint16 cannons_core_sonic_chunk_scene_03_model_polygons[60];
extern CnkNormalStream6 cannons_core_sonic_chunk_scene_03_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_03_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object_03;
extern Sint16 cannons_core_sonic_chunk_scene_04_model_polygons[54];
extern CnkNormalStream6 cannons_core_sonic_chunk_scene_04_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_04_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object_04;
extern Sint16 cannons_core_sonic_chunk_scene_05_model_polygons[160];
extern CnkNormalStream14 cannons_core_sonic_chunk_scene_05_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_05_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object_05;
extern Sint16 cannons_core_sonic_chunk_scene_06_model_polygons[60];
extern CnkNormalStream6 cannons_core_sonic_chunk_scene_06_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_06_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object_06;
extern Sint16 cannons_core_sonic_chunk_scene_07_model_polygons[54];
extern CnkNormalStream6 cannons_core_sonic_chunk_scene_07_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_07_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object_07;
extern Sint16 cannons_core_sonic_chunk_scene_08_model_polygons[146];
extern CnkNormalStream11 cannons_core_sonic_chunk_scene_08_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_08_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object_08;
extern Sint16 cannons_core_sonic_chunk_scene_09_model_polygons[64];
extern CnkNormalStream6 cannons_core_sonic_chunk_scene_09_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_09_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object_09;
extern Sint16 cannons_core_sonic_chunk_scene_10_model_polygons[40];
extern CnkNormalStream6 cannons_core_sonic_chunk_scene_10_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_10_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object_10;
extern Sint16 cannons_core_sonic_chunk_scene_11_model_polygons[146];
extern CnkNormalStream11 cannons_core_sonic_chunk_scene_11_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_11_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object_11;
extern Sint16 cannons_core_sonic_chunk_scene_12_model_polygons[64];
extern CnkNormalStream6 cannons_core_sonic_chunk_scene_12_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_12_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object_12;
extern Sint16 cannons_core_sonic_chunk_scene_13_model_polygons[40];
extern CnkNormalStream6 cannons_core_sonic_chunk_scene_13_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_13_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object_13;
extern Sint16 cannons_core_sonic_chunk_scene_14_model_polygons[170];
extern CnkNormalStream22 cannons_core_sonic_chunk_scene_14_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_14_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object_14;
extern Sint16 cannons_core_sonic_chunk_scene_model_polygons[126];
extern CnkNormalStream12 cannons_core_sonic_chunk_scene_15_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object;
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_01[3];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_01[3];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_02[3];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_02[3];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_03[3];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_03[3];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_04[3];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_05[3];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_04[3];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_06[3];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_07[3];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_08[3];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_05[2];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_09[3];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_10[3];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_11[3];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_06[2];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_12[3];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_13[3];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_14[3];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_15[3];
extern NJS_MDATA2 cannons_core_sonic_chunk_scene_01_motion_tracks[15];
extern NJS_MOTION cannons_core_sonic_chunk_scene_motion_01;
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_07[3];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_16[3];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_08[3];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_17[3];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_09[3];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_18[3];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_19[3];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_20[3];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_10[3];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_21[3];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_22[3];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_23[3];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_11[2];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_24[3];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_25[3];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_26[3];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_12[2];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_27[3];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_28[3];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_29[3];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_30[3];
extern NJS_MDATA2 cannons_core_sonic_chunk_scene_02_motion_tracks[15];
extern NJS_MOTION cannons_core_sonic_chunk_scene_motion_02;
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_13[5];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_31[5];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_14[5];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_32[5];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_15[5];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_33[5];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_34[5];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_35[5];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_16[5];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_36[5];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_37[5];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_38[5];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_17[2];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_39[5];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_40[5];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_41[5];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_18[2];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_42[5];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_43[5];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_44[5];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_45[5];
extern NJS_MDATA2 cannons_core_sonic_chunk_scene_03_motion_tracks[15];
extern NJS_MOTION cannons_core_sonic_chunk_scene_motion_03;
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_19[4];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_46[4];
extern NJS_MDATA2 cannons_core_sonic_chunk_scene_motion_tracks_01[1];
extern NJS_MOTION cannons_core_sonic_chunk_scene_motion_01_01;
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_20[4];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_47[4];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_21[4];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_48[4];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_22[4];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_49[4];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_50[4];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_51[4];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_23[4];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_52[4];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_53[4];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_54[4];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_24[2];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_55[4];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_56[4];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_57[4];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_25[2];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_58[4];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_59[4];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_60[4];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_61[4];
extern NJS_MDATA2 cannons_core_sonic_chunk_scene_04_motion_tracks[15];
extern NJS_MOTION cannons_core_sonic_chunk_scene_motion_04;
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_26[8];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_62[8];
extern NJS_MDATA2 cannons_core_sonic_chunk_scene_motion_tracks_02[1];
extern NJS_MOTION cannons_core_sonic_chunk_scene_motion_02_01;
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_27[8];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_63[8];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_28[8];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_64[8];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_29[8];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_65[8];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_66[8];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_67[8];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_30[8];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_68[8];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_69[8];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_70[8];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_31[2];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_71[8];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_72[8];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_73[8];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_32[2];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_74[8];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_75[8];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_76[8];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_77[8];
extern NJS_MDATA2 cannons_core_sonic_chunk_scene_05_motion_tracks[15];
extern NJS_MOTION cannons_core_sonic_chunk_scene_motion_05;
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_33[6];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_78[6];
extern NJS_MDATA2 cannons_core_sonic_chunk_scene_motion_tracks_03[1];
extern NJS_MOTION cannons_core_sonic_chunk_scene_motion_03_01;
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_34[10];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_79[10];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_35[10];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_80[10];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_36[10];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_81[10];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_82[10];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_83[10];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_37[10];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_84[10];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_85[10];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_86[10];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_38[2];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_87[10];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_88[10];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_89[10];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_39[2];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_90[10];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_91[10];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_92[10];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_93[10];
extern NJS_MDATA2 cannons_core_sonic_chunk_scene_06_motion_tracks[15];
extern NJS_MOTION cannons_core_sonic_chunk_scene_motion_06;
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_40[6];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_94[6];
extern NJS_MDATA2 cannons_core_sonic_chunk_scene_motion_tracks_04[1];
extern NJS_MOTION cannons_core_sonic_chunk_scene_motion_04_01;
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_41[9];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_95[9];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_42[9];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_96[9];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_43[9];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_97[9];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_98[9];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_99[9];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_44[9];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_100[9];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_101[9];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_102[9];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_45[2];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_103[9];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_104[9];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_105[9];
extern NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_46[2];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_106[9];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_107[9];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_108[9];
extern NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_109[9];
extern NJS_MDATA2 cannons_core_sonic_chunk_scene_07_motion_tracks[15];
extern NJS_MOTION cannons_core_sonic_chunk_scene_motion_07;

char cannons_core_sonic_chunk_saru_all_name[9] __attribute__((aligned(4))) = "saru_all";

char cannons_core_sonic_chunk_saru_eye_name[9] __attribute__((aligned(4))) = "saru_eye";

char cannons_core_sonic_chunk_saru_body_name[10] __attribute__((aligned(4))) = "saru_body";

NJS_TEXNAME cannons_core_sonic_chunk_scene_texture_names[3] = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_texture_names.inc"
    {cannons_core_sonic_chunk_scene_texture_names_fields_0(cannons_core_sonic_chunk_saru_all_name)},
    {cannons_core_sonic_chunk_scene_texture_names_fields_1(cannons_core_sonic_chunk_saru_eye_name)},
    {cannons_core_sonic_chunk_scene_texture_names_fields_2(
        cannons_core_sonic_chunk_saru_body_name)},
};

NJS_TEXLIST cannons_core_sonic_chunk_scene_texture_list = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_texture_list.inc"
    cannons_core_sonic_chunk_scene_texture_list_fields_0(
        cannons_core_sonic_chunk_scene_texture_names)};

Sint16 cannons_core_sonic_chunk_scene_01_model_polygons[420] = {
    ASSET_cannons_core_sonic_chunk_scene_01_model_polygons};

CnkNormalStream39 cannons_core_sonic_chunk_scene_01_vertices = {
    ASSET_cannons_core_sonic_chunk_scene_01_vertices};

NJS_CNK_MODEL cannons_core_sonic_chunk_scene_01_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_01_model.inc"
    cannons_core_sonic_chunk_scene_01_model_fields_0(
        (Sint32 *)&cannons_core_sonic_chunk_scene_01_vertices,
        cannons_core_sonic_chunk_scene_01_model_polygons)};

NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object_01 = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_object_01.inc"
    cannons_core_sonic_chunk_scene_object_01_fields_0(&cannons_core_sonic_chunk_scene_01_model,
                                                      NULL, NULL)};

Sint16 cannons_core_sonic_chunk_scene_02_model_polygons[160] = {
    ASSET_cannons_core_sonic_chunk_scene_02_model_polygons};

CnkNormalStream14 cannons_core_sonic_chunk_scene_02_vertices = {
    ASSET_cannons_core_sonic_chunk_scene_02_vertices};

NJS_CNK_MODEL cannons_core_sonic_chunk_scene_02_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_02_model.inc"
    cannons_core_sonic_chunk_scene_02_model_fields_0(
        (Sint32 *)&cannons_core_sonic_chunk_scene_02_vertices,
        cannons_core_sonic_chunk_scene_02_model_polygons)};

NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object_02 = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_object_02.inc"
    cannons_core_sonic_chunk_scene_object_02_fields_0(&cannons_core_sonic_chunk_scene_02_model,
                                                      NULL, NULL)};

Sint16 cannons_core_sonic_chunk_scene_03_model_polygons[60] = {
    ASSET_cannons_core_sonic_chunk_scene_03_model_polygons};

CnkNormalStream6 cannons_core_sonic_chunk_scene_03_vertices = {
    ASSET_cannons_core_sonic_chunk_scene_03_vertices};

NJS_CNK_MODEL cannons_core_sonic_chunk_scene_03_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_03_model.inc"
    cannons_core_sonic_chunk_scene_03_model_fields_0(
        (Sint32 *)&cannons_core_sonic_chunk_scene_03_vertices,
        cannons_core_sonic_chunk_scene_03_model_polygons)};

NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object_03 = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_object_03.inc"
    cannons_core_sonic_chunk_scene_object_03_fields_0(
        &cannons_core_sonic_chunk_scene_03_model, &cannons_core_sonic_chunk_scene_object_02, NULL)};

Sint16 cannons_core_sonic_chunk_scene_04_model_polygons[54] = {
    ASSET_cannons_core_sonic_chunk_scene_04_model_polygons};

CnkNormalStream6 cannons_core_sonic_chunk_scene_04_vertices = {
    ASSET_cannons_core_sonic_chunk_scene_04_vertices};

NJS_CNK_MODEL cannons_core_sonic_chunk_scene_04_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_04_model.inc"
    cannons_core_sonic_chunk_scene_04_model_fields_0(
        (Sint32 *)&cannons_core_sonic_chunk_scene_04_vertices,
        cannons_core_sonic_chunk_scene_04_model_polygons)};

NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object_04 = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_object_04.inc"
    cannons_core_sonic_chunk_scene_object_04_fields_0(&cannons_core_sonic_chunk_scene_04_model,
                                                      &cannons_core_sonic_chunk_scene_object_03,
                                                      &cannons_core_sonic_chunk_scene_object_01)};

Sint16 cannons_core_sonic_chunk_scene_05_model_polygons[160] = {
    ASSET_cannons_core_sonic_chunk_scene_05_model_polygons};

CnkNormalStream14 cannons_core_sonic_chunk_scene_05_vertices = {
    ASSET_cannons_core_sonic_chunk_scene_05_vertices};

NJS_CNK_MODEL cannons_core_sonic_chunk_scene_05_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_05_model.inc"
    cannons_core_sonic_chunk_scene_05_model_fields_0(
        (Sint32 *)&cannons_core_sonic_chunk_scene_05_vertices,
        cannons_core_sonic_chunk_scene_05_model_polygons)};

NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object_05 = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_object_05.inc"
    cannons_core_sonic_chunk_scene_object_05_fields_0(&cannons_core_sonic_chunk_scene_05_model,
                                                      NULL, NULL)};

Sint16 cannons_core_sonic_chunk_scene_06_model_polygons[60] = {
    ASSET_cannons_core_sonic_chunk_scene_06_model_polygons};

CnkNormalStream6 cannons_core_sonic_chunk_scene_06_vertices = {
    ASSET_cannons_core_sonic_chunk_scene_06_vertices};

NJS_CNK_MODEL cannons_core_sonic_chunk_scene_06_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_06_model.inc"
    cannons_core_sonic_chunk_scene_06_model_fields_0(
        (Sint32 *)&cannons_core_sonic_chunk_scene_06_vertices,
        cannons_core_sonic_chunk_scene_06_model_polygons)};

NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object_06 = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_object_06.inc"
    cannons_core_sonic_chunk_scene_object_06_fields_0(
        &cannons_core_sonic_chunk_scene_06_model, &cannons_core_sonic_chunk_scene_object_05, NULL)};

Sint16 cannons_core_sonic_chunk_scene_07_model_polygons[54] = {
    ASSET_cannons_core_sonic_chunk_scene_07_model_polygons};

CnkNormalStream6 cannons_core_sonic_chunk_scene_07_vertices = {
    ASSET_cannons_core_sonic_chunk_scene_07_vertices};

NJS_CNK_MODEL cannons_core_sonic_chunk_scene_07_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_07_model.inc"
    cannons_core_sonic_chunk_scene_07_model_fields_0(
        (Sint32 *)&cannons_core_sonic_chunk_scene_07_vertices,
        cannons_core_sonic_chunk_scene_07_model_polygons)};

NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object_07 = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_object_07.inc"
    cannons_core_sonic_chunk_scene_object_07_fields_0(&cannons_core_sonic_chunk_scene_07_model,
                                                      &cannons_core_sonic_chunk_scene_object_06,
                                                      &cannons_core_sonic_chunk_scene_object_04)};

Sint16 cannons_core_sonic_chunk_scene_08_model_polygons[146] = {
    ASSET_cannons_core_sonic_chunk_scene_08_model_polygons};

CnkNormalStream11 cannons_core_sonic_chunk_scene_08_vertices = {
    ASSET_cannons_core_sonic_chunk_scene_08_vertices};

NJS_CNK_MODEL cannons_core_sonic_chunk_scene_08_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_08_model.inc"
    cannons_core_sonic_chunk_scene_08_model_fields_0(
        (Sint32 *)&cannons_core_sonic_chunk_scene_08_vertices,
        cannons_core_sonic_chunk_scene_08_model_polygons)};

NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object_08 = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_object_08.inc"
    cannons_core_sonic_chunk_scene_object_08_fields_0(&cannons_core_sonic_chunk_scene_08_model,
                                                      NULL, NULL)};

Sint16 cannons_core_sonic_chunk_scene_09_model_polygons[64] = {
    ASSET_cannons_core_sonic_chunk_scene_09_model_polygons};

CnkNormalStream6 cannons_core_sonic_chunk_scene_09_vertices = {
    ASSET_cannons_core_sonic_chunk_scene_09_vertices};

NJS_CNK_MODEL cannons_core_sonic_chunk_scene_09_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_09_model.inc"
    cannons_core_sonic_chunk_scene_09_model_fields_0(
        (Sint32 *)&cannons_core_sonic_chunk_scene_09_vertices,
        cannons_core_sonic_chunk_scene_09_model_polygons)};

NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object_09 = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_object_09.inc"
    cannons_core_sonic_chunk_scene_object_09_fields_0(
        &cannons_core_sonic_chunk_scene_09_model, &cannons_core_sonic_chunk_scene_object_08, NULL)};

Sint16 cannons_core_sonic_chunk_scene_10_model_polygons[40] = {
    ASSET_cannons_core_sonic_chunk_scene_10_model_polygons};

CnkNormalStream6 cannons_core_sonic_chunk_scene_10_vertices = {
    ASSET_cannons_core_sonic_chunk_scene_10_vertices};

NJS_CNK_MODEL cannons_core_sonic_chunk_scene_10_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_10_model.inc"
    cannons_core_sonic_chunk_scene_10_model_fields_0(
        (Sint32 *)&cannons_core_sonic_chunk_scene_10_vertices,
        cannons_core_sonic_chunk_scene_10_model_polygons)};

NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object_10 = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_object_10.inc"
    cannons_core_sonic_chunk_scene_object_10_fields_0(&cannons_core_sonic_chunk_scene_10_model,
                                                      &cannons_core_sonic_chunk_scene_object_09,
                                                      &cannons_core_sonic_chunk_scene_object_07)};

Sint16 cannons_core_sonic_chunk_scene_11_model_polygons[146] = {
    ASSET_cannons_core_sonic_chunk_scene_11_model_polygons};

CnkNormalStream11 cannons_core_sonic_chunk_scene_11_vertices = {
    ASSET_cannons_core_sonic_chunk_scene_11_vertices};

NJS_CNK_MODEL cannons_core_sonic_chunk_scene_11_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_11_model.inc"
    cannons_core_sonic_chunk_scene_11_model_fields_0(
        (Sint32 *)&cannons_core_sonic_chunk_scene_11_vertices,
        cannons_core_sonic_chunk_scene_11_model_polygons)};

NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object_11 = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_object_11.inc"
    cannons_core_sonic_chunk_scene_object_11_fields_0(&cannons_core_sonic_chunk_scene_11_model,
                                                      NULL, NULL)};

Sint16 cannons_core_sonic_chunk_scene_12_model_polygons[64] = {
    ASSET_cannons_core_sonic_chunk_scene_12_model_polygons};

CnkNormalStream6 cannons_core_sonic_chunk_scene_12_vertices = {
    ASSET_cannons_core_sonic_chunk_scene_12_vertices};

NJS_CNK_MODEL cannons_core_sonic_chunk_scene_12_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_12_model.inc"
    cannons_core_sonic_chunk_scene_12_model_fields_0(
        (Sint32 *)&cannons_core_sonic_chunk_scene_12_vertices,
        cannons_core_sonic_chunk_scene_12_model_polygons)};

NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object_12 = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_object_12.inc"
    cannons_core_sonic_chunk_scene_object_12_fields_0(
        &cannons_core_sonic_chunk_scene_12_model, &cannons_core_sonic_chunk_scene_object_11, NULL)};

Sint16 cannons_core_sonic_chunk_scene_13_model_polygons[40] = {
    ASSET_cannons_core_sonic_chunk_scene_13_model_polygons};

CnkNormalStream6 cannons_core_sonic_chunk_scene_13_vertices = {
    ASSET_cannons_core_sonic_chunk_scene_13_vertices};

NJS_CNK_MODEL cannons_core_sonic_chunk_scene_13_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_13_model.inc"
    cannons_core_sonic_chunk_scene_13_model_fields_0(
        (Sint32 *)&cannons_core_sonic_chunk_scene_13_vertices,
        cannons_core_sonic_chunk_scene_13_model_polygons)};

NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object_13 = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_object_13.inc"
    cannons_core_sonic_chunk_scene_object_13_fields_0(&cannons_core_sonic_chunk_scene_13_model,
                                                      &cannons_core_sonic_chunk_scene_object_12,
                                                      &cannons_core_sonic_chunk_scene_object_10)};

Sint16 cannons_core_sonic_chunk_scene_14_model_polygons[170] = {
    ASSET_cannons_core_sonic_chunk_scene_14_model_polygons};

CnkNormalStream22 cannons_core_sonic_chunk_scene_14_vertices = {
    ASSET_cannons_core_sonic_chunk_scene_14_vertices};

NJS_CNK_MODEL cannons_core_sonic_chunk_scene_14_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_14_model.inc"
    cannons_core_sonic_chunk_scene_14_model_fields_0(
        (Sint32 *)&cannons_core_sonic_chunk_scene_14_vertices,
        cannons_core_sonic_chunk_scene_14_model_polygons)};

NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object_14 = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_object_14.inc"
    cannons_core_sonic_chunk_scene_object_14_fields_0(
        &cannons_core_sonic_chunk_scene_14_model, NULL, &cannons_core_sonic_chunk_scene_object_13)};

Sint16 cannons_core_sonic_chunk_scene_model_polygons[126] = {
    ASSET_cannons_core_sonic_chunk_scene_model_polygons};

CnkNormalStream12 cannons_core_sonic_chunk_scene_15_vertices = {
    ASSET_cannons_core_sonic_chunk_scene_15_vertices};

NJS_CNK_MODEL cannons_core_sonic_chunk_scene_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_model.inc"
    cannons_core_sonic_chunk_scene_model_fields_0(
        (Sint32 *)&cannons_core_sonic_chunk_scene_15_vertices,
        cannons_core_sonic_chunk_scene_model_polygons)};

NJS_CNK_OBJECT cannons_core_sonic_chunk_scene_object = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_object.inc"
    cannons_core_sonic_chunk_scene_object_fields_0(
        &cannons_core_sonic_chunk_scene_model, &cannons_core_sonic_chunk_scene_object_14, NULL)};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_01[3] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_01};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_01[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_01};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_02[3] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_02};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_02[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_02};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_03[3] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_03};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_03[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_03};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_04[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_04};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_05[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_05};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_04[3] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_04};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_06[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_06};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_07[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_07};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_08[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_08};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_05[2] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_05};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_09[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_09};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_10[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_10};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_11[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_11};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_06[2] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_06};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_12[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_12};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_13[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_13};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_14[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_14};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_15[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_15};

NJS_MDATA2 cannons_core_sonic_chunk_scene_01_motion_tracks[15] = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_01_motion_tracks.inc"
    {cannons_core_sonic_chunk_scene_01_motion_tracks_fields_0(
        cannons_core_sonic_chunk_scene_vector_keys_01,
        cannons_core_sonic_chunk_scene_angle_keys_01)},
    {cannons_core_sonic_chunk_scene_01_motion_tracks_fields_1(
        cannons_core_sonic_chunk_scene_vector_keys_02,
        cannons_core_sonic_chunk_scene_angle_keys_02)},
    {cannons_core_sonic_chunk_scene_01_motion_tracks_fields_2(
        cannons_core_sonic_chunk_scene_vector_keys_03,
        cannons_core_sonic_chunk_scene_angle_keys_03)},
    {cannons_core_sonic_chunk_scene_01_motion_tracks_fields_3(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_04)},
    {cannons_core_sonic_chunk_scene_01_motion_tracks_fields_4(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_05)},
    {cannons_core_sonic_chunk_scene_01_motion_tracks_fields_5(
        cannons_core_sonic_chunk_scene_vector_keys_04,
        cannons_core_sonic_chunk_scene_angle_keys_06)},
    {cannons_core_sonic_chunk_scene_01_motion_tracks_fields_6(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_07)},
    {cannons_core_sonic_chunk_scene_01_motion_tracks_fields_7(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_08)},
    {cannons_core_sonic_chunk_scene_01_motion_tracks_fields_8(
        cannons_core_sonic_chunk_scene_vector_keys_05,
        cannons_core_sonic_chunk_scene_angle_keys_09)},
    {cannons_core_sonic_chunk_scene_01_motion_tracks_fields_9(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_10)},
    {cannons_core_sonic_chunk_scene_01_motion_tracks_fields_10(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_11)},
    {cannons_core_sonic_chunk_scene_01_motion_tracks_fields_11(
        cannons_core_sonic_chunk_scene_vector_keys_06,
        cannons_core_sonic_chunk_scene_angle_keys_12)},
    {cannons_core_sonic_chunk_scene_01_motion_tracks_fields_12(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_13)},
    {cannons_core_sonic_chunk_scene_01_motion_tracks_fields_13(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_14)},
    {cannons_core_sonic_chunk_scene_01_motion_tracks_fields_14(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_15)},
};

NJS_MOTION cannons_core_sonic_chunk_scene_motion_01 = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_motion_01.inc"
    cannons_core_sonic_chunk_scene_motion_01_fields_0(
        cannons_core_sonic_chunk_scene_01_motion_tracks)};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_07[3] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_07};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_16[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_16};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_08[3] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_08};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_17[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_17};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_09[3] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_09};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_18[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_18};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_19[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_19};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_20[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_20};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_10[3] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_10};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_21[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_21};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_22[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_22};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_23[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_23};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_11[2] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_11};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_24[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_24};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_25[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_25};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_26[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_26};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_12[2] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_12};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_27[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_27};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_28[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_28};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_29[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_29};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_30[3] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_30};

NJS_MDATA2 cannons_core_sonic_chunk_scene_02_motion_tracks[15] = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_02_motion_tracks.inc"
    {cannons_core_sonic_chunk_scene_02_motion_tracks_fields_0(
        cannons_core_sonic_chunk_scene_vector_keys_07,
        cannons_core_sonic_chunk_scene_angle_keys_16)},
    {cannons_core_sonic_chunk_scene_02_motion_tracks_fields_1(
        cannons_core_sonic_chunk_scene_vector_keys_08,
        cannons_core_sonic_chunk_scene_angle_keys_17)},
    {cannons_core_sonic_chunk_scene_02_motion_tracks_fields_2(
        cannons_core_sonic_chunk_scene_vector_keys_09,
        cannons_core_sonic_chunk_scene_angle_keys_18)},
    {cannons_core_sonic_chunk_scene_02_motion_tracks_fields_3(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_19)},
    {cannons_core_sonic_chunk_scene_02_motion_tracks_fields_4(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_20)},
    {cannons_core_sonic_chunk_scene_02_motion_tracks_fields_5(
        cannons_core_sonic_chunk_scene_vector_keys_10,
        cannons_core_sonic_chunk_scene_angle_keys_21)},
    {cannons_core_sonic_chunk_scene_02_motion_tracks_fields_6(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_22)},
    {cannons_core_sonic_chunk_scene_02_motion_tracks_fields_7(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_23)},
    {cannons_core_sonic_chunk_scene_02_motion_tracks_fields_8(
        cannons_core_sonic_chunk_scene_vector_keys_11,
        cannons_core_sonic_chunk_scene_angle_keys_24)},
    {cannons_core_sonic_chunk_scene_02_motion_tracks_fields_9(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_25)},
    {cannons_core_sonic_chunk_scene_02_motion_tracks_fields_10(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_26)},
    {cannons_core_sonic_chunk_scene_02_motion_tracks_fields_11(
        cannons_core_sonic_chunk_scene_vector_keys_12,
        cannons_core_sonic_chunk_scene_angle_keys_27)},
    {cannons_core_sonic_chunk_scene_02_motion_tracks_fields_12(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_28)},
    {cannons_core_sonic_chunk_scene_02_motion_tracks_fields_13(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_29)},
    {cannons_core_sonic_chunk_scene_02_motion_tracks_fields_14(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_30)},
};

NJS_MOTION cannons_core_sonic_chunk_scene_motion_02 = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_motion_02.inc"
    cannons_core_sonic_chunk_scene_motion_02_fields_0(
        cannons_core_sonic_chunk_scene_02_motion_tracks)};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_13[5] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_13};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_31[5] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_31};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_14[5] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_14};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_32[5] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_32};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_15[5] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_15};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_33[5] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_33};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_34[5] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_34};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_35[5] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_35};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_16[5] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_16};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_36[5] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_36};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_37[5] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_37};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_38[5] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_38};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_17[2] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_17};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_39[5] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_39};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_40[5] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_40};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_41[5] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_41};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_18[2] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_18};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_42[5] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_42};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_43[5] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_43};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_44[5] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_44};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_45[5] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_45};

NJS_MDATA2 cannons_core_sonic_chunk_scene_03_motion_tracks[15] = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_03_motion_tracks.inc"
    {cannons_core_sonic_chunk_scene_03_motion_tracks_fields_0(
        cannons_core_sonic_chunk_scene_vector_keys_13,
        cannons_core_sonic_chunk_scene_angle_keys_31)},
    {cannons_core_sonic_chunk_scene_03_motion_tracks_fields_1(
        cannons_core_sonic_chunk_scene_vector_keys_14,
        cannons_core_sonic_chunk_scene_angle_keys_32)},
    {cannons_core_sonic_chunk_scene_03_motion_tracks_fields_2(
        cannons_core_sonic_chunk_scene_vector_keys_15,
        cannons_core_sonic_chunk_scene_angle_keys_33)},
    {cannons_core_sonic_chunk_scene_03_motion_tracks_fields_3(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_34)},
    {cannons_core_sonic_chunk_scene_03_motion_tracks_fields_4(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_35)},
    {cannons_core_sonic_chunk_scene_03_motion_tracks_fields_5(
        cannons_core_sonic_chunk_scene_vector_keys_16,
        cannons_core_sonic_chunk_scene_angle_keys_36)},
    {cannons_core_sonic_chunk_scene_03_motion_tracks_fields_6(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_37)},
    {cannons_core_sonic_chunk_scene_03_motion_tracks_fields_7(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_38)},
    {cannons_core_sonic_chunk_scene_03_motion_tracks_fields_8(
        cannons_core_sonic_chunk_scene_vector_keys_17,
        cannons_core_sonic_chunk_scene_angle_keys_39)},
    {cannons_core_sonic_chunk_scene_03_motion_tracks_fields_9(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_40)},
    {cannons_core_sonic_chunk_scene_03_motion_tracks_fields_10(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_41)},
    {cannons_core_sonic_chunk_scene_03_motion_tracks_fields_11(
        cannons_core_sonic_chunk_scene_vector_keys_18,
        cannons_core_sonic_chunk_scene_angle_keys_42)},
    {cannons_core_sonic_chunk_scene_03_motion_tracks_fields_12(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_43)},
    {cannons_core_sonic_chunk_scene_03_motion_tracks_fields_13(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_44)},
    {cannons_core_sonic_chunk_scene_03_motion_tracks_fields_14(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_45)},
};

NJS_MOTION cannons_core_sonic_chunk_scene_motion_03 = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_motion_03.inc"
    cannons_core_sonic_chunk_scene_motion_03_fields_0(
        cannons_core_sonic_chunk_scene_03_motion_tracks)};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_19[4] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_19};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_46[4] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_46};

NJS_MDATA2 cannons_core_sonic_chunk_scene_motion_tracks_01[1] = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_motion_tracks_01.inc"
    {cannons_core_sonic_chunk_scene_motion_tracks_01_fields_0(
        cannons_core_sonic_chunk_scene_vector_keys_19,
        cannons_core_sonic_chunk_scene_angle_keys_46)},
};

NJS_MOTION cannons_core_sonic_chunk_scene_motion_01_01 = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_motion_01_01.inc"
    cannons_core_sonic_chunk_scene_motion_01_01_fields_0(
        cannons_core_sonic_chunk_scene_motion_tracks_01)};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_20[4] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_20};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_47[4] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_47};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_21[4] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_21};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_48[4] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_48};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_22[4] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_22};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_49[4] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_49};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_50[4] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_50};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_51[4] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_51};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_23[4] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_23};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_52[4] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_52};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_53[4] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_53};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_54[4] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_54};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_24[2] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_24};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_55[4] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_55};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_56[4] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_56};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_57[4] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_57};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_25[2] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_25};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_58[4] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_58};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_59[4] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_59};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_60[4] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_60};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_61[4] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_61};

NJS_MDATA2 cannons_core_sonic_chunk_scene_04_motion_tracks[15] = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_04_motion_tracks.inc"
    {cannons_core_sonic_chunk_scene_04_motion_tracks_fields_0(
        cannons_core_sonic_chunk_scene_vector_keys_20,
        cannons_core_sonic_chunk_scene_angle_keys_47)},
    {cannons_core_sonic_chunk_scene_04_motion_tracks_fields_1(
        cannons_core_sonic_chunk_scene_vector_keys_21,
        cannons_core_sonic_chunk_scene_angle_keys_48)},
    {cannons_core_sonic_chunk_scene_04_motion_tracks_fields_2(
        cannons_core_sonic_chunk_scene_vector_keys_22,
        cannons_core_sonic_chunk_scene_angle_keys_49)},
    {cannons_core_sonic_chunk_scene_04_motion_tracks_fields_3(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_50)},
    {cannons_core_sonic_chunk_scene_04_motion_tracks_fields_4(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_51)},
    {cannons_core_sonic_chunk_scene_04_motion_tracks_fields_5(
        cannons_core_sonic_chunk_scene_vector_keys_23,
        cannons_core_sonic_chunk_scene_angle_keys_52)},
    {cannons_core_sonic_chunk_scene_04_motion_tracks_fields_6(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_53)},
    {cannons_core_sonic_chunk_scene_04_motion_tracks_fields_7(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_54)},
    {cannons_core_sonic_chunk_scene_04_motion_tracks_fields_8(
        cannons_core_sonic_chunk_scene_vector_keys_24,
        cannons_core_sonic_chunk_scene_angle_keys_55)},
    {cannons_core_sonic_chunk_scene_04_motion_tracks_fields_9(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_56)},
    {cannons_core_sonic_chunk_scene_04_motion_tracks_fields_10(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_57)},
    {cannons_core_sonic_chunk_scene_04_motion_tracks_fields_11(
        cannons_core_sonic_chunk_scene_vector_keys_25,
        cannons_core_sonic_chunk_scene_angle_keys_58)},
    {cannons_core_sonic_chunk_scene_04_motion_tracks_fields_12(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_59)},
    {cannons_core_sonic_chunk_scene_04_motion_tracks_fields_13(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_60)},
    {cannons_core_sonic_chunk_scene_04_motion_tracks_fields_14(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_61)},
};

NJS_MOTION cannons_core_sonic_chunk_scene_motion_04 = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_motion_04.inc"
    cannons_core_sonic_chunk_scene_motion_04_fields_0(
        cannons_core_sonic_chunk_scene_04_motion_tracks)};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_26[8] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_26};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_62[8] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_62};

NJS_MDATA2 cannons_core_sonic_chunk_scene_motion_tracks_02[1] = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_motion_tracks_02.inc"
    {cannons_core_sonic_chunk_scene_motion_tracks_02_fields_0(
        cannons_core_sonic_chunk_scene_vector_keys_26,
        cannons_core_sonic_chunk_scene_angle_keys_62)},
};

NJS_MOTION cannons_core_sonic_chunk_scene_motion_02_01 = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_motion_02_01.inc"
    cannons_core_sonic_chunk_scene_motion_02_01_fields_0(
        cannons_core_sonic_chunk_scene_motion_tracks_02)};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_27[8] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_27};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_63[8] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_63};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_28[8] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_28};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_64[8] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_64};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_29[8] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_29};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_65[8] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_65};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_66[8] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_66};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_67[8] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_67};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_30[8] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_30};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_68[8] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_68};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_69[8] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_69};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_70[8] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_70};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_31[2] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_31};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_71[8] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_71};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_72[8] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_72};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_73[8] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_73};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_32[2] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_32};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_74[8] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_74};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_75[8] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_75};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_76[8] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_76};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_77[8] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_77};

NJS_MDATA2 cannons_core_sonic_chunk_scene_05_motion_tracks[15] = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_05_motion_tracks.inc"
    {cannons_core_sonic_chunk_scene_05_motion_tracks_fields_0(
        cannons_core_sonic_chunk_scene_vector_keys_27,
        cannons_core_sonic_chunk_scene_angle_keys_63)},
    {cannons_core_sonic_chunk_scene_05_motion_tracks_fields_1(
        cannons_core_sonic_chunk_scene_vector_keys_28,
        cannons_core_sonic_chunk_scene_angle_keys_64)},
    {cannons_core_sonic_chunk_scene_05_motion_tracks_fields_2(
        cannons_core_sonic_chunk_scene_vector_keys_29,
        cannons_core_sonic_chunk_scene_angle_keys_65)},
    {cannons_core_sonic_chunk_scene_05_motion_tracks_fields_3(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_66)},
    {cannons_core_sonic_chunk_scene_05_motion_tracks_fields_4(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_67)},
    {cannons_core_sonic_chunk_scene_05_motion_tracks_fields_5(
        cannons_core_sonic_chunk_scene_vector_keys_30,
        cannons_core_sonic_chunk_scene_angle_keys_68)},
    {cannons_core_sonic_chunk_scene_05_motion_tracks_fields_6(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_69)},
    {cannons_core_sonic_chunk_scene_05_motion_tracks_fields_7(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_70)},
    {cannons_core_sonic_chunk_scene_05_motion_tracks_fields_8(
        cannons_core_sonic_chunk_scene_vector_keys_31,
        cannons_core_sonic_chunk_scene_angle_keys_71)},
    {cannons_core_sonic_chunk_scene_05_motion_tracks_fields_9(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_72)},
    {cannons_core_sonic_chunk_scene_05_motion_tracks_fields_10(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_73)},
    {cannons_core_sonic_chunk_scene_05_motion_tracks_fields_11(
        cannons_core_sonic_chunk_scene_vector_keys_32,
        cannons_core_sonic_chunk_scene_angle_keys_74)},
    {cannons_core_sonic_chunk_scene_05_motion_tracks_fields_12(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_75)},
    {cannons_core_sonic_chunk_scene_05_motion_tracks_fields_13(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_76)},
    {cannons_core_sonic_chunk_scene_05_motion_tracks_fields_14(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_77)},
};

NJS_MOTION cannons_core_sonic_chunk_scene_motion_05 = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_motion_05.inc"
    cannons_core_sonic_chunk_scene_motion_05_fields_0(
        cannons_core_sonic_chunk_scene_05_motion_tracks)};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_33[6] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_33};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_78[6] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_78};

NJS_MDATA2 cannons_core_sonic_chunk_scene_motion_tracks_03[1] = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_motion_tracks_03.inc"
    {cannons_core_sonic_chunk_scene_motion_tracks_03_fields_0(
        cannons_core_sonic_chunk_scene_vector_keys_33,
        cannons_core_sonic_chunk_scene_angle_keys_78)},
};

NJS_MOTION cannons_core_sonic_chunk_scene_motion_03_01 = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_motion_03_01.inc"
    cannons_core_sonic_chunk_scene_motion_03_01_fields_0(
        cannons_core_sonic_chunk_scene_motion_tracks_03)};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_34[10] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_34};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_79[10] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_79};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_35[10] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_35};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_80[10] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_80};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_36[10] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_36};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_81[10] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_81};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_82[10] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_82};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_83[10] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_83};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_37[10] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_37};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_84[10] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_84};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_85[10] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_85};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_86[10] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_86};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_38[2] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_38};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_87[10] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_87};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_88[10] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_88};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_89[10] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_89};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_39[2] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_39};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_90[10] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_90};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_91[10] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_91};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_92[10] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_92};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_93[10] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_93};

NJS_MDATA2 cannons_core_sonic_chunk_scene_06_motion_tracks[15] = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_06_motion_tracks.inc"
    {cannons_core_sonic_chunk_scene_06_motion_tracks_fields_0(
        cannons_core_sonic_chunk_scene_vector_keys_34,
        cannons_core_sonic_chunk_scene_angle_keys_79)},
    {cannons_core_sonic_chunk_scene_06_motion_tracks_fields_1(
        cannons_core_sonic_chunk_scene_vector_keys_35,
        cannons_core_sonic_chunk_scene_angle_keys_80)},
    {cannons_core_sonic_chunk_scene_06_motion_tracks_fields_2(
        cannons_core_sonic_chunk_scene_vector_keys_36,
        cannons_core_sonic_chunk_scene_angle_keys_81)},
    {cannons_core_sonic_chunk_scene_06_motion_tracks_fields_3(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_82)},
    {cannons_core_sonic_chunk_scene_06_motion_tracks_fields_4(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_83)},
    {cannons_core_sonic_chunk_scene_06_motion_tracks_fields_5(
        cannons_core_sonic_chunk_scene_vector_keys_37,
        cannons_core_sonic_chunk_scene_angle_keys_84)},
    {cannons_core_sonic_chunk_scene_06_motion_tracks_fields_6(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_85)},
    {cannons_core_sonic_chunk_scene_06_motion_tracks_fields_7(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_86)},
    {cannons_core_sonic_chunk_scene_06_motion_tracks_fields_8(
        cannons_core_sonic_chunk_scene_vector_keys_38,
        cannons_core_sonic_chunk_scene_angle_keys_87)},
    {cannons_core_sonic_chunk_scene_06_motion_tracks_fields_9(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_88)},
    {cannons_core_sonic_chunk_scene_06_motion_tracks_fields_10(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_89)},
    {cannons_core_sonic_chunk_scene_06_motion_tracks_fields_11(
        cannons_core_sonic_chunk_scene_vector_keys_39,
        cannons_core_sonic_chunk_scene_angle_keys_90)},
    {cannons_core_sonic_chunk_scene_06_motion_tracks_fields_12(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_91)},
    {cannons_core_sonic_chunk_scene_06_motion_tracks_fields_13(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_92)},
    {cannons_core_sonic_chunk_scene_06_motion_tracks_fields_14(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_93)},
};

NJS_MOTION cannons_core_sonic_chunk_scene_motion_06 = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_motion_06.inc"
    cannons_core_sonic_chunk_scene_motion_06_fields_0(
        cannons_core_sonic_chunk_scene_06_motion_tracks)};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_40[6] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_40};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_94[6] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_94};

NJS_MDATA2 cannons_core_sonic_chunk_scene_motion_tracks_04[1] = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_motion_tracks_04.inc"
    {cannons_core_sonic_chunk_scene_motion_tracks_04_fields_0(
        cannons_core_sonic_chunk_scene_vector_keys_40,
        cannons_core_sonic_chunk_scene_angle_keys_94)},
};

NJS_MOTION cannons_core_sonic_chunk_scene_motion_04_01 = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_motion_04_01.inc"
    cannons_core_sonic_chunk_scene_motion_04_01_fields_0(
        cannons_core_sonic_chunk_scene_motion_tracks_04)};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_41[9] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_41};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_95[9] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_95};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_42[9] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_42};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_96[9] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_96};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_43[9] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_43};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_97[9] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_97};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_98[9] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_98};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_99[9] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_99};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_44[9] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_44};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_100[9] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_100};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_101[9] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_101};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_102[9] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_102};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_45[2] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_45};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_103[9] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_103};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_104[9] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_104};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_105[9] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_105};

NJS_MKEY_F cannons_core_sonic_chunk_scene_vector_keys_46[2] = {
    ASSET_cannons_core_sonic_chunk_scene_vector_keys_46};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_106[9] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_106};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_107[9] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_107};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_108[9] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_108};

NJS_MKEY_A cannons_core_sonic_chunk_scene_angle_keys_109[9] = {
    ASSET_cannons_core_sonic_chunk_scene_angle_keys_109};

NJS_MDATA2 cannons_core_sonic_chunk_scene_07_motion_tracks[15] = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_07_motion_tracks.inc"
    {cannons_core_sonic_chunk_scene_07_motion_tracks_fields_0(
        cannons_core_sonic_chunk_scene_vector_keys_41,
        cannons_core_sonic_chunk_scene_angle_keys_95)},
    {cannons_core_sonic_chunk_scene_07_motion_tracks_fields_1(
        cannons_core_sonic_chunk_scene_vector_keys_42,
        cannons_core_sonic_chunk_scene_angle_keys_96)},
    {cannons_core_sonic_chunk_scene_07_motion_tracks_fields_2(
        cannons_core_sonic_chunk_scene_vector_keys_43,
        cannons_core_sonic_chunk_scene_angle_keys_97)},
    {cannons_core_sonic_chunk_scene_07_motion_tracks_fields_3(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_98)},
    {cannons_core_sonic_chunk_scene_07_motion_tracks_fields_4(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_99)},
    {cannons_core_sonic_chunk_scene_07_motion_tracks_fields_5(
        cannons_core_sonic_chunk_scene_vector_keys_44,
        cannons_core_sonic_chunk_scene_angle_keys_100)},
    {cannons_core_sonic_chunk_scene_07_motion_tracks_fields_6(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_101)},
    {cannons_core_sonic_chunk_scene_07_motion_tracks_fields_7(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_102)},
    {cannons_core_sonic_chunk_scene_07_motion_tracks_fields_8(
        cannons_core_sonic_chunk_scene_vector_keys_45,
        cannons_core_sonic_chunk_scene_angle_keys_103)},
    {cannons_core_sonic_chunk_scene_07_motion_tracks_fields_9(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_104)},
    {cannons_core_sonic_chunk_scene_07_motion_tracks_fields_10(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_105)},
    {cannons_core_sonic_chunk_scene_07_motion_tracks_fields_11(
        cannons_core_sonic_chunk_scene_vector_keys_46,
        cannons_core_sonic_chunk_scene_angle_keys_106)},
    {cannons_core_sonic_chunk_scene_07_motion_tracks_fields_12(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_107)},
    {cannons_core_sonic_chunk_scene_07_motion_tracks_fields_13(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_108)},
    {cannons_core_sonic_chunk_scene_07_motion_tracks_fields_14(
        NULL, cannons_core_sonic_chunk_scene_angle_keys_109)},
};

NJS_MOTION cannons_core_sonic_chunk_scene_motion_07 = {
#include "assets/stg34D/cannons_core_sonic_chunk_scene_motion_07.inc"
    cannons_core_sonic_chunk_scene_motion_07_fields_0(
        cannons_core_sonic_chunk_scene_07_motion_tracks)};

#include "assets/stg34D/e_saru.inc"

#include <MAIN/texture_list_release_api.h>
#include <OBJECT/enemy_motion_entry_gc.h>
#include <samt/ninja/njchunk.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <MAIN/ninja_unit_matrix_api.h>
#include <MAIN/player_nearest_api.h>
/* Animated orbiting enemy: placement setup, attack transitions and rendering.
 * Field names and opaque record types are inferred from their observed offsets.
 * The original incidental overwrites and evaluation order are retained. */
typedef NJS_POINT3 Vector;
typedef struct Angles {
    int x;
    int y;
    int z;
} Angles;
typedef struct HitFlags {
    unsigned char prefix[4];
    unsigned flags;
} HitFlags;
typedef struct Collision {
    unsigned char prefix[12];
    HitFlags *hit;
} Collision;
typedef struct Work {
    signed char state;
    signed char variant;
    signed char substate;
    signed char byte3;
    short flags;
    unsigned short timer;
    Angles angle;
    Vector position;
    Vector scale;
    Collision *collision;
} Work;
typedef struct Motion {
    void *data;
    unsigned char rest[12];
} Motion;
typedef struct Enemy {
    Vector velocity;
    unsigned char gap0C[0x10];
    int orbitAngle;
    unsigned char gap20[8];
    int angularSpeed;
    unsigned char gap2C[0x18];
    signed char player;
    signed char byte45;
    signed char hover;
    signed char attack;
    short attackDelay;
    unsigned char gap4A[2];
    short flags;
    short wait;
    unsigned char gap50[8];
    Vector center;
    unsigned char gap64[0x18];
    Vector previous;
    unsigned char gap88[0x34];
    Vector target;
    float fC8;
    float fCC;
    float fD0;
    unsigned char gapD4[8];
    float fDC;
    float fE0;
    unsigned char gapE4[8];
    float fEC;
    float fF0;
    unsigned char gapF4[0xD4];
    int turnSpeed;
    unsigned char gap1CC[12];
    float radiusSquared[2];
    float frame;
    unsigned char gap1E4[12];
    signed char animationType;
    signed char animationFlags;
    signed char animation;
    signed char nextAnimation;
    signed char previousAnimation;
    unsigned char gap1F5[3];
    Motion *motions;
    void *model;
    unsigned char blend[1];
} Enemy;
typedef struct Task Task;
struct Task {
    unsigned char prefix[12];
    Task *child;
    void (*main)(Task *);
    void (*display)(Task *);
    void (*destroy)(Task *);
    unsigned char gap1C[0x18];
    Work *work;
    Enemy *enemy;
    unsigned char gap3C[0x10];
    Task *auxiliary;
};
typedef struct StageState {
    unsigned char prefix[0x37];
    signed char paused;
    unsigned char gap[0x36];
    short count;
} StageState;
typedef struct Statistics {
    unsigned char prefix[0x10];
    short count;
} Statistics;
extern StageState sa2GameState;
extern Statistics *stageSavedState;
extern Work *playertwp[];
extern signed char defaultObjectLightIndex;
extern Task *SaruTextureTaskHandle;
extern NJS_TEXLIST cannons_core_sonic_chunk_scene_texture_list;
extern CCL_INFO cannons_core_sonic_e_saru_collision_shapes[2];
extern NJS_CNK_MODEL *cannons_core_sonic_e_saru_model[16];
extern GC_GolemMotionEntry cannons_core_sonic_e_saru_motion_entry[9];
extern unsigned char cannons_core_sonic_monkey_motion_registry_e_sarutex_name[];
extern unsigned char cannons_core_sonic_monkey_motion_registry_mantex_name[];
extern unsigned char cannons_core_sonic_monkey_motion_registry_tobitiri_name[];

extern float njRoundOff(float);
extern Enemy *EnemyInitRewardGroup(Task *);
extern void CCL_Init(Task *, void *, int, int);
extern void CCL_SetRange(Task *, float);
extern float GetShadowPos(float, float, float, Vector *);
extern void EnemySetHomePosition(Work *, Enemy *);
extern void LoadEnemyBombTextures(void);
extern void EnemyUpdateAnimation(void *);
extern void LoadNamedTextureList(void *, void *);
extern Task *CreateElementalTask(int, int, void (*)(Task *), void *);
extern void Tobitiri(Task *);

void ESaruReleaseTextures(Task *tp)
{
    njReleaseTextureList(& cannons_core_sonic_chunk_scene_texture_list );
     SaruTextureTaskHandle  =  0 ;
}


void SaruTextureManagerUpdate(Task *tp)
{
}

extern int EnemyCheckDamage(Work *, Enemy *);
extern void CreateEnemyFragmentGroup(Work *, void *, void *);
extern int player_touch_attacks(Task *);
extern void AddEnemyTechniqueScore(int);
extern void EnemyOnDefeated(Work *, Enemy *);
extern void CreateHeldEnemyBall(int, void *, void *, Vector *, Vector *);
extern int EnemyFindPlayerNearBody(Work *);
extern void EnemyTurnToPlayer(Work *, Enemy *, unsigned);
extern Task *EnemyBombCreate(Task *, int, int, Vector *);
extern void FreeTask(Task *);
extern float atan2f(float, float);
extern int rand(void);
extern void njStartChunkMotion(void *, float);
extern void NinjaReadMotionNodeTransforms(void *, Vector *, Angles *, Vector *, void *);
extern int AdjustAngle(int, int, int);
extern int SubAngle(int, int);
extern float njCos(int);
extern float njSin(int);
extern void ApplyIndexedLight(int);
extern void njCnkDrawCachedMotion(void *, void *, float);
extern void njCnkDrawCachedMotionLink(void *, void *, float);
extern void EnemyDrawShadow(Work *, Enemy *);
extern void EnemyReleaseGroup(Task *);
extern int CheckRangeOut(Task *);
extern void DeadOut(Task *);
extern void SpawnFadingPhaseParticle(Vector *, Vector *, float);
extern void EnemySavePositionAndReward(Work *, Enemy *);
extern void DestroyTask(Task *);
extern void SE_CallAtPoint(int, int, int, short, Vector *);
extern void CCL_Entry(Task *);
void ESaruDisplay(Task *);
void ESaruDestroy(Task *);
void ESaruInit(Task *task)
{
    Work *work = task->work;
    Enemy *enemy;
    Vector shadow;
    work->variant = (signed char)njRoundOff(work->scale.x);
    if (work->variant >= 3 || work->variant < 0)
        work->variant = 0;
    enemy = EnemyInitRewardGroup(task);
    if (work->variant == 2)
        CCL_Init(task, &cannons_core_sonic_e_saru_collision_shapes[1], 1, 3);
    else
        CCL_Init(task, cannons_core_sonic_e_saru_collision_shapes, 1, 3);
    CCL_SetRange(task, 8.0f);
    if (work->angle.x & 0xF00)
        enemy->hover = 1;
    else
        enemy->hover = 0;
    if (work->variant == 0) {
        enemy->attack = work->angle.x & 255;
        if (enemy->attack > 4 || enemy->attack < 0)
            enemy->attack = 0;
        enemy->attackDelay = (short)work->angle.z;
    }
    switch (work->variant) {
    case 1:
    case 2:
        work->state = 3;
        break;
    default:
        work->state = 1;
        break;
    }
    work->timer = 0;
    enemy->flags |= 8;
    enemy->fEC = 2.6f;
    enemy->fF0 = 1.0f;
    enemy->radiusSquared[0] = (80.0f + work->scale.z) * (80.0f + work->scale.z);
    enemy->radiusSquared[1] = (80.0f + work->scale.z) * (80.0f + work->scale.z);
    enemy->velocity.x = 0.0f;
    enemy->velocity.z = 0.0f;
    enemy->target.x = 0.0f;
    enemy->target.y = 8.0f;
    enemy->target.z = 0.0f;
    enemy->fC8 = 6.0f;
    enemy->fCC = 18.0f;
    enemy->fD0 = -9.0f;
    enemy->fE0 = 1.0f;
    enemy->fDC = 0.2f;
    if (work->angle.x & 0xF000) {
        float y = GetShadowPos(work->position.x, work->position.y, work->position.z, &shadow);
        if (y != -1000000.0f)
            work->position.y = y;
    }
    work->angle.z = 0;
    work->angle.x = 0;
    EnemySetHomePosition(work, enemy);
    enemy->motions = (Motion *)cannons_core_sonic_e_saru_motion_entry;
    if (work->variant == 0) {
        enemy->model = &cannons_core_sonic_chunk_scene_object;
        enemy->nextAnimation = 0;
        LoadEnemyBombTextures();
    } else {
        enemy->model = &cannons_core_sonic_chunk_scene_object;
        enemy->nextAnimation = 0;
    }
    EnemyUpdateAnimation(&enemy->frame);
    enemy->flags |= 4;
    task->auxiliary = 0;
    if (!SaruTextureTaskHandle) {
        LoadNamedTextureList(cannons_core_sonic_monkey_motion_registry_e_sarutex_name,
                             &cannons_core_sonic_chunk_scene_texture_list);
        SaruTextureTaskHandle = CreateElementalTask(
            0, 0, SaruTextureManagerUpdate, cannons_core_sonic_monkey_motion_registry_mantex_name);
        SaruTextureTaskHandle->destroy = ESaruReleaseTextures;
    }
    task->display = ESaruDisplay;
    task->destroy = ESaruDestroy;
}

void ESaruDeathHook(Work *work, Enemy *enemy)
{
}

void ESaruCheckDamage(Task *task, Work *work, Enemy *enemy)
{
    Vector position;
    Vector scale;
    if (EnemyCheckDamage(work, enemy)) {
        int score;
        int player;
        work->state = 4;
        work->collision->hit->flags |= 16;
        work->timer = 0;
        EnemySetHomePosition(work, enemy);
        CreateEnemyFragmentGroup(work, cannons_core_sonic_e_saru_model,
                                 &cannons_core_sonic_chunk_scene_texture_list);
        score = 100;
        if (player_touch_attacks(task))
            score <<= 1;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(work, enemy);
        if (enemy->flags & 0x400) {
            player = enemy->player;
            position.x = 0.0f;
            position.y = -3.0f;
            position.x = 0.0f; /* Original overwrites x and leaves z uninitialized. */
            scale.x = scale.y = scale.z = 0.55f;
            CreateHeldEnemyBall(player, &cannons_core_sonic_chunk_scene_object,
                                &cannons_core_sonic_chunk_scene_texture_list, &scale, &position);
        }
    }
}

void ESaruTransformPoint(Work *work, Vector *position)
{
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(& work -> position );
    njRotateY(0,  work -> angle .y);
    njCalcPoint(0,  position ,  position );
    njPopMatrixEx();
}


void ESaruCheckPlayerNear(Work *work, Enemy *unused)
{
    if (EnemyFindPlayerNearBody(work))
        work->flags |= 0x1000;
    else
        work->flags &= ~0x1000;
}


/** Times each bomb's creation and release against the attack motion. */
void ESaruAttack(Task *task, Work *work, Enemy *enemy)
{
    unsigned player;
    int animation = enemy->animation;
    int variant;
    Work *childWork;
    Task *child;
    void *attachment;
    Vector position0;
    Vector position1;
    Vector position2;
    Vector offset;
    Angles angles;
    Vector scale;
    unsigned char matrix[16];
    float multiplier;
    ESaruCheckPlayerNear(work, enemy);
    enemy->turnSpeed = 0x300;
    player = FindNearestPlayerIndex(&work->position);
    if (player <= 1)
        EnemyTurnToPlayer(work, enemy, player);
    if (work->timer > enemy->attackDelay) {
        if (enemy->attack != 2) {
            if (animation != 2 && animation != 8) {
                enemy->nextAnimation = 8;
                return;
            }
            if (animation == 2 && enemy->previousAnimation == 8) {
                if (!(work->flags & 0x2000)) {
                    task->auxiliary = EnemyBombCreate(task, enemy->attack, 2, &work->position);
                    work->flags |= 0x2000;
                }
                return;
            } else if (enemy->frame >= 3.87f && enemy->frame < 4.0f) {
                position0 = work->position;
                variant = enemy->attack;
                if (task->child) {
                    position0 = task->child->work->position;
                    variant = task->child->work->variant;
                    task->child->work->flags &= ~0x8000;
                    FreeTask(task->child);
                    if (variant == 4) {
                        child = CreateElementalTask(
                            10, 2, Tobitiri,
                            cannons_core_sonic_monkey_motion_registry_tobitiri_name);
                        if (child) {
                            childWork = child->work;
                            sa2GameState.count++;
                            stageSavedState->count++;
                            childWork->position = position0;
                            childWork->position.y -= 10.0f;
                            if (playertwp[player])
                                childWork->angle.y =
                                    (int)(10430.38043493439 *
                                          atan2f(playertwp[player]->position.x - position0.x,
                                                 playertwp[player]->position.z - position0.z));
                            goto attack_complete;
                        }
                    }
                }
                task->auxiliary = EnemyBombCreate(0, variant, 0, &position0);
            attack_complete:
                work->timer = 0;
                work->flags &= ~0x2000;
            }
        } else if (enemy->attack == 2) {
            if (animation == 7) {
                if (enemy->animationFlags & 1) {
                    position1 = work->position;
                    if (task->child) {
                        position1 = task->child->work->position;
                        task->child->work->flags &= ~0x8000;
                        FreeTask(task->child);
                    }
                    EnemyBombCreate(0, 2, 3, &position1);
                    work->timer = 0;
                    work->flags |= 4;
                    work->flags &= ~0x2000;
                }
            } else if (animation != 6)
                enemy->nextAnimation = 6;
            else if (enemy->frame >= 5.86f && enemy->frame < 6.0f) {
                if (0.000030517578125f * (float)rand() > 0.5f)
                    enemy->nextAnimation = 7;
                else {
                    position2 = work->position;
                    variant = enemy->attack;
                    if (task->child) {
                        position2 = task->child->work->position;
                        variant = task->child->work->variant;
                        task->child->work->flags &= ~0x8000;
                        FreeTask(task->child);
                    }
                    task->auxiliary = EnemyBombCreate(0, variant, 0, &position2);
                    work->timer = 0;
                    work->flags &= ~0x2000;
                }
            }
        }
    } else {
        if (!(work->flags & 0x1000) && animation != 5)
            work->state = 1;
        else if (enemy->attack == 2 && animation != 5 && animation != 6 && animation != 7) {
            enemy->nextAnimation = 5;
            if (!(work->flags & 0x2000)) {
                task->auxiliary = EnemyBombCreate(task, enemy->attack, 2, &work->position);
                work->flags |= 0x2000;
            }
        }
    }
    if ((work->flags & 0x2000) && task->child) {
        attachment = 0;
        switch (animation) {
        case 5:
            attachment = &cannons_core_sonic_chunk_scene_motion_01_01;
            break;
        case 6:
            attachment = &cannons_core_sonic_chunk_scene_motion_03_01;
            break;
        case 7:
            attachment = &cannons_core_sonic_chunk_scene_motion_02_01;
            break;
        case 2:
            attachment = &cannons_core_sonic_chunk_scene_motion_04_01;
            break;
        }
        if (attachment) {
            childWork = task->child->work;
            if (childWork->variant == 2)
                multiplier = 5.0f;
            else
                multiplier = 1.0f;
            njStartChunkMotion(attachment, enemy->frame);
            NinjaReadMotionNodeTransforms(enemy->model, &offset, &angles, &scale, matrix);
            childWork->position.x = offset.z;
            childWork->position.y = offset.y + childWork->scale.y * multiplier;
            childWork->position.z = -offset.x;
            ESaruTransformPoint(work, &childWork->position);
        }
    }
    ESaruCheckDamage(task, work, enemy);
}

void ESaruUpdatePatrolMotion(Work *work, Enemy *enemy)
{
    float radius;
    /* Eight otherwise unused bytes in the original conversion frame. */
    unsigned char originalOrbitFrameGap[8];
    if (sa2GameState.paused == 0) {
        radius = 40.0f + work->scale.y;
        if (enemy->wait <= 0 && (enemy->animationFlags & 2)) {
            enemy->wait = (short)(300.0f + 10.0f * (0.000030517578125f * (float)rand()));
            switch ((int)njRoundOff(3.0f * (0.000030517578125f * (float)rand()))) {
            case 0:
                enemy->turnSpeed = (int)(11796.48f / (2.0f * (3.141592f * radius)));
                if (enemy->animation == 1)
                    enemy->nextAnimation = 3;
                break;
            case 1:
                enemy->turnSpeed = (int)(-11796.48f / (2.0f * (3.141592f * radius)));
                if (enemy->animation == 0)
                    enemy->nextAnimation = 4;
                break;
            case 2:
            case 3:
                enemy->turnSpeed = 0;
                if (0.000030517578125f * (float)rand() > 0.5f)
                    enemy->nextAnimation = 3;
                else
                    enemy->nextAnimation = 4;
                break;
            }
        } else if (enemy->wait > 0) {
            enemy->wait--;
            if (enemy->animationFlags & 2) {
                if (enemy->animation == 0 || enemy->animation == 1) {
                    if (0.000030517578125f * (float)rand() > 0.9f) {
                        if (enemy->animation == 1)
                            enemy->nextAnimation = 3;
                        else if (enemy->animation == 0)
                            enemy->nextAnimation = 4;
                    }
                }
            }
        }
        enemy->angularSpeed = AdjustAngle(enemy->angularSpeed, enemy->turnSpeed, 64);
        {
            int angle = enemy->orbitAngle;
            if (SubAngle(0, enemy->turnSpeed) > 0)
                angle += 0x4000;
            else if (SubAngle(0, enemy->turnSpeed) < 0)
                angle += 0xC000;
            else if (SubAngle(0, enemy->turnSpeed) == 0)
                angle += 0x8000;
            work->angle.y = AdjustAngle(work->angle.y, angle, 1024);
        }
        enemy->orbitAngle += enemy->angularSpeed;
        work->position.x = enemy->center.x + radius * njCos(enemy->orbitAngle);
        work->position.z = enemy->center.z + -radius * njSin(enemy->orbitAngle);
    }
}

void ESaruPatrol(Task *task, Work *work, Enemy *enemy)
{
    ESaruUpdatePatrolMotion(work, enemy);
    ESaruCheckPlayerNear(work, enemy);
    if ((work->flags & 0x1000) && work->variant == 0) {
        work->state = 2;
        work->timer = 0;
    }
    if (!sa2GameState.paused)
        work->timer++;
    ESaruCheckDamage(task, work, enemy);
}

void ESaruDisplay(Task *task)
{
    Work *work = task->work;
    Enemy *enemy = task->enemy;
    /* Original renderer reserves 56 unreferenced stack bytes. Type inferred. */
    unsigned char originalRenderFrameGap[56];
    ApplyIndexedLight(8);
    njSetTexture(&cannons_core_sonic_chunk_scene_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->angle.y + 0x4000);
    if (enemy->animationType != 2)
        njCnkDrawCachedMotion(enemy->model, enemy->motions[enemy->animation].data, enemy->frame);
    else
        njCnkDrawCachedMotionLink(enemy->model, enemy->blend, enemy->frame);
    njPopMatrixEx();
    EnemyDrawShadow(work, enemy);
    ApplyIndexedLight(defaultObjectLightIndex);
}

void ESaruDestroy(Task *task)
{
    EnemyReleaseGroup( task );
}


void EnemySaru(Task *task)
{
    Work *work = task->work;
    Enemy *enemy = task->enemy;
    float height;
    /* Eight unreferenced bytes above the original vector slot. */
    unsigned char originalDispatchFrameGap[8];
    Vector offset;
    int animation;
    if (work->state && task->child == 0 && CheckRangeOut(task))
        return;
    switch (work->state) {
    case 0:
        ESaruInit(task);
        return;
    case 1:
        ESaruPatrol(task, work, enemy);
        break;
    case 2:
        ESaruAttack(task, work, enemy);
        break;
    case 3:
        ESaruPatrol(task, work, enemy);
        break;
    case 4:
        ESaruDeathHook(work, enemy);
        DeadOut(task);
        return;
    }
    work->timer++;
    if (!sa2GameState.paused) {
        EnemyUpdateAnimation(&enemy->frame);
        height = 0.0f;
        if ((animation = enemy->animation) == 0 || animation == 1) {
            if (enemy->frame <= 2.0f)
                height = -0.5f + enemy->frame;
            else
                height = 1.5f * (2.5f - enemy->frame);
        }
        if (height < 0.0f)
            height = 0.0f;
        work->position.y = enemy->center.y + height;
        if (enemy->hover == 1) {
            if (((animation = enemy->animation) == 0 && enemy->frame < 0.14f) ||
                (animation == 1 && enemy->frame < 0.14f)) {
                offset = work->position;
                njSubVector(&offset, &enemy->previous);
                offset.x *= 0.2f;
                offset.y *= 0.2f;
                offset.z *= 0.2f;
                SpawnFadingPhaseParticle(&work->position, &offset, 1.0f);
            }
        }
        EnemySavePositionAndReward(work, enemy);
        if (task->auxiliary) {
            if (task->auxiliary->main == DestroyTask)
                task->auxiliary = 0;
            /* Offset 0x4c is a projectile flag word in this child task type. */
            else if ((int)task->auxiliary->auxiliary & 0x200) {
                task->auxiliary = 0;
                SE_CallAtPoint(0x400A, 0, 0, 60, &work->position);
            }
        }
    }
    CCL_Entry(task);
}

#include "OBJECT/enemy_motion_entry_gc.h"
#include <samt/ninja/njchunk.h>
#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_01_model;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_02_model;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_03_model;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_04_model;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_05_model;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_06_model;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_07_model;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_08_model;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_09_model;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_10_model;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_11_model;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_12_model;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_13_model;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_14_model;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_scene_model;
extern NJS_MOTION cannons_core_sonic_chunk_scene_motion_01;
extern NJS_MOTION cannons_core_sonic_chunk_scene_motion_02;
extern NJS_MOTION cannons_core_sonic_chunk_scene_motion_07;
extern NJS_MOTION cannons_core_sonic_chunk_scene_motion_03;
extern NJS_MOTION cannons_core_sonic_chunk_scene_motion_04;
extern NJS_MOTION cannons_core_sonic_chunk_scene_motion_06;
extern NJS_MOTION cannons_core_sonic_chunk_scene_motion_05;

CCL_INFO cannons_core_sonic_e_saru_collision_shapes[2] = {
    ASSET_cannons_core_sonic_e_saru_collision_shapes};

NJS_CNK_MODEL *cannons_core_sonic_e_saru_model[16] = {
#include "assets/stg34D/cannons_core_sonic_e_saru_model.inc"
    cannons_core_sonic_e_saru_model_fields_0(
        &cannons_core_sonic_chunk_scene_01_model, &cannons_core_sonic_chunk_scene_02_model,
        &cannons_core_sonic_chunk_scene_03_model, &cannons_core_sonic_chunk_scene_04_model,
        &cannons_core_sonic_chunk_scene_05_model, &cannons_core_sonic_chunk_scene_06_model,
        &cannons_core_sonic_chunk_scene_07_model, &cannons_core_sonic_chunk_scene_08_model,
        &cannons_core_sonic_chunk_scene_09_model, &cannons_core_sonic_chunk_scene_10_model,
        &cannons_core_sonic_chunk_scene_11_model, &cannons_core_sonic_chunk_scene_12_model,
        &cannons_core_sonic_chunk_scene_13_model, &cannons_core_sonic_chunk_scene_14_model,
        &cannons_core_sonic_chunk_scene_model),
};

GC_GolemMotionEntry cannons_core_sonic_e_saru_motion_entry[9] = {
#include "assets/stg34D/cannons_core_sonic_e_saru_motion_entry.inc"
    {cannons_core_sonic_e_saru_motion_entry_fields_0(&cannons_core_sonic_chunk_scene_motion_01)},
    {cannons_core_sonic_e_saru_motion_entry_fields_1(&cannons_core_sonic_chunk_scene_motion_02)},
    {cannons_core_sonic_e_saru_motion_entry_fields_2(&cannons_core_sonic_chunk_scene_motion_07)},
    {cannons_core_sonic_e_saru_motion_entry_fields_3(&cannons_core_sonic_chunk_scene_motion_03)},
    {cannons_core_sonic_e_saru_motion_entry_fields_4(&cannons_core_sonic_chunk_scene_motion_03)},
    {cannons_core_sonic_e_saru_motion_entry_fields_5(&cannons_core_sonic_chunk_scene_motion_04)},
    {cannons_core_sonic_e_saru_motion_entry_fields_6(&cannons_core_sonic_chunk_scene_motion_06)},
    {cannons_core_sonic_e_saru_motion_entry_fields_7(&cannons_core_sonic_chunk_scene_motion_05)},
    {cannons_core_sonic_e_saru_motion_entry_fields_8(&cannons_core_sonic_chunk_scene_motion_02)},
};

#include "samt/core.h"

u8 cannons_core_sonic_monkey_motion_registry_e_sarutex_name[10] __attribute__((aligned(4))) =
    "E_SARUTEX";
u8 cannons_core_sonic_monkey_motion_registry_mantex_name[7] __attribute__((aligned(4))) = "ManTex";
u8 cannons_core_sonic_monkey_motion_registry_tobitiri_name[9] __attribute__((aligned(4))) =
    "Tobitiri";
