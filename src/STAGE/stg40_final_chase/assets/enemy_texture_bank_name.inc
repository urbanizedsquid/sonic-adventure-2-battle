#include "samt/core.h"

char final_chase_scene_enemy2_texture_name[7] __attribute__((aligned(4))) = "enemy2";

#include "assets/stg40D/enemy_texture_bank_name.inc"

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_asset_types.h>

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
typedef char CheckSize_CnkNormalStream11[(sizeof(CnkNormalStream11) == 276) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22) == 540) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
typedef char CheckSize_CnkNormalStream12[(sizeof(CnkNormalStream12) == 300) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[33];
    Uint32 end;
} CnkNormalStream33;
typedef char CheckSize_CnkNormalStream33[(sizeof(CnkNormalStream33) == 804) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14) == 348) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
typedef char CheckSize_CnkNormalStream39[(sizeof(CnkNormalStream39) == 948) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[31];
    Uint32 end;
} CnkNormalStream31;
typedef char CheckSize_CnkNormalStream31[(sizeof(CnkNormalStream31) == 756) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[46];
    Uint32 end;
} CnkNormalStream46;
typedef char CheckSize_CnkNormalStream46[(sizeof(CnkNormalStream46) == 1116) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
typedef char CheckSize_CnkNormalStream18[(sizeof(CnkNormalStream18) == 444) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
typedef char CheckSize_CnkNormalStream21[(sizeof(CnkNormalStream21) == 516) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[23];
    Uint32 end;
} CnkNormalStream23;
typedef char CheckSize_CnkNormalStream23[(sizeof(CnkNormalStream23) == 564) ? 1 : -1];
extern Sint16 final_chase_scene_polygons_28[442];
extern CnkNormalStream46 final_chase_scene_vertices_28;
extern NJS_CNK_MODEL final_chase_scene_210_model;
extern NJS_CNK_OBJECT final_chase_scene_object_210;
extern Sint16 final_chase_scene_polygons_29[164];
extern CnkNormalStream18 final_chase_scene_vertices_29;
extern NJS_CNK_MODEL final_chase_scene_model_63;
extern NJS_CNK_OBJECT ai_enemy_chunk_object_01;
extern Sint16 final_chase_scene_polygons_30[124];
extern CnkNormalStream11 final_chase_scene_vertices_30;
extern NJS_CNK_MODEL final_chase_scene_211_model;
extern NJS_CNK_OBJECT final_chase_scene_object_211;
extern Sint16 final_chase_scene_polygons_31[240];
extern CnkNormalStream22 final_chase_scene_vertices_31;
extern NJS_CNK_MODEL final_chase_scene_212_model;
extern NJS_CNK_OBJECT final_chase_scene_object_212;
extern Sint16 final_chase_scene_polygons_32[164];
extern CnkNormalStream12 final_chase_scene_vertices_32;
extern NJS_CNK_MODEL final_chase_scene_213_model;
extern NJS_CNK_OBJECT final_chase_scene_object_213;
extern Sint16 final_chase_scene_polygons_33[156];
extern CnkNormalStream21 final_chase_scene_vertices_33;
extern NJS_CNK_MODEL final_chase_scene_214_model;
extern NJS_CNK_OBJECT final_chase_scene_object_214;
extern Sint16 final_chase_scene_polygons_34[164];
extern CnkNormalStream23 final_chase_scene_vertices_34;
extern NJS_CNK_MODEL final_chase_scene_215_model;
extern NJS_CNK_OBJECT final_chase_scene_object_215;
extern Sint16 final_chase_scene_polygons_35[142];
extern CnkNormalStream12 final_chase_scene_vertices_35;
extern NJS_CNK_MODEL final_chase_scene_216_model;
extern NJS_CNK_OBJECT final_chase_scene_object_216;
extern Sint16 final_chase_scene_polygons_36[124];
extern CnkNormalStream11 final_chase_scene_vertices_36;
extern NJS_CNK_MODEL final_chase_scene_217_model;
extern NJS_CNK_OBJECT final_chase_scene_object_217;
extern Sint16 final_chase_scene_polygons_37[240];
extern CnkNormalStream22 final_chase_scene_vertices_37;
extern NJS_CNK_MODEL final_chase_scene_218_model;
extern NJS_CNK_OBJECT final_chase_scene_object_218;
extern Sint16 final_chase_scene_polygons_38[164];
extern CnkNormalStream12 final_chase_scene_vertices_38;
extern NJS_CNK_MODEL final_chase_scene_219_model;
extern NJS_CNK_OBJECT final_chase_scene_object_219;
extern Sint16 final_chase_scene_polygons_39[246];
extern CnkNormalStream39 final_chase_scene_vertices_39;
extern NJS_CNK_MODEL final_chase_scene_220_model;
extern NJS_CNK_OBJECT final_chase_scene_object_220;
extern Sint16 final_chase_scene_polygons_40[136];
extern CnkNormalStream12 final_chase_scene_vertices_40;
extern NJS_CNK_MODEL final_chase_scene_221_model;
extern NJS_CNK_OBJECT final_chase_scene_object_221;
extern Sint16 final_chase_scene_polygons_41[252];
extern CnkNormalStream31 final_chase_scene_vertices_41;
extern NJS_CNK_MODEL final_chase_scene_model_75;
extern NJS_CNK_OBJECT golem_chunk_object_02;
extern Sint16 final_chase_scene_polygons_42[442];
extern CnkNormalStream46 final_chase_scene_vertices_42;
extern NJS_CNK_MODEL final_chase_scene_222_model;
extern NJS_CNK_OBJECT final_chase_scene_object_222;
extern Sint16 final_chase_scene_polygons_43[164];
extern CnkNormalStream18 final_chase_scene_vertices_43;
extern NJS_CNK_MODEL final_chase_scene_model_77;
extern NJS_CNK_OBJECT ai_enemy_chunk_object_02;
extern Sint16 final_chase_scene_polygons_44[124];
extern CnkNormalStream11 final_chase_scene_vertices_44;
extern NJS_CNK_MODEL final_chase_scene_223_model;
extern NJS_CNK_OBJECT final_chase_scene_object_223;
extern Sint16 final_chase_scene_polygons_45[240];
extern CnkNormalStream22 final_chase_scene_vertices_45;
extern NJS_CNK_MODEL final_chase_scene_224_model;
extern NJS_CNK_OBJECT final_chase_scene_object_224;
extern Sint16 final_chase_scene_polygons_46[164];
extern CnkNormalStream12 final_chase_scene_vertices_46;
extern NJS_CNK_MODEL final_chase_scene_225_model;
extern NJS_CNK_OBJECT final_chase_scene_object_225;
extern Sint16 final_chase_scene_polygons_47[156];
extern CnkNormalStream21 final_chase_scene_vertices_47;
extern NJS_CNK_MODEL final_chase_scene_226_model;
extern NJS_CNK_OBJECT final_chase_scene_object_226;
extern Sint16 final_chase_scene_polygons_48[164];
extern CnkNormalStream23 final_chase_scene_vertices_48;
extern NJS_CNK_MODEL final_chase_scene_227_model;
extern NJS_CNK_OBJECT final_chase_scene_object_227;
extern Sint16 final_chase_scene_polygons_49[142];
extern CnkNormalStream12 final_chase_scene_vertices_49;
extern NJS_CNK_MODEL final_chase_scene_228_model;
extern NJS_CNK_OBJECT final_chase_scene_object_228;
extern Sint16 final_chase_scene_polygons_50[124];
extern CnkNormalStream11 final_chase_scene_vertices_50;
extern NJS_CNK_MODEL final_chase_scene_229_model;
extern NJS_CNK_OBJECT final_chase_scene_object_229;
extern Sint16 final_chase_scene_polygons_51[240];
extern CnkNormalStream22 final_chase_scene_vertices_51;
extern NJS_CNK_MODEL final_chase_scene_230_model;
extern NJS_CNK_OBJECT final_chase_scene_object_230;
extern Sint16 final_chase_scene_polygons_52[164];
extern CnkNormalStream12 final_chase_scene_vertices_52;
extern NJS_CNK_MODEL final_chase_scene_231_model;
extern NJS_CNK_OBJECT final_chase_scene_object_231;
extern Sint16 final_chase_scene_polygons_53[156];
extern CnkNormalStream23 final_chase_scene_vertices_53;
extern NJS_CNK_MODEL final_chase_scene_232_model;
extern NJS_CNK_OBJECT final_chase_scene_object_232;
extern Sint16 final_chase_scene_polygons_54[136];
extern CnkNormalStream12 final_chase_scene_vertices_54;
extern NJS_CNK_MODEL final_chase_scene_233_model;
extern NJS_CNK_OBJECT final_chase_scene_object_233;
extern Sint16 final_chase_scene_polygons_55[252];
extern CnkNormalStream31 final_chase_scene_vertices_55;
extern NJS_CNK_MODEL final_chase_scene_model_89;
extern NJS_CNK_OBJECT golem_chunk_object_03;
extern Sint16 final_chase_scene_polygons_56[442];
extern CnkNormalStream46 final_chase_scene_vertices_56;
extern NJS_CNK_MODEL final_chase_scene_234_model;
extern NJS_CNK_OBJECT final_chase_scene_object_234;
extern Sint16 final_chase_scene_polygons_57[164];
extern CnkNormalStream18 final_chase_scene_vertices_57;
extern NJS_CNK_MODEL final_chase_scene_model_91;
extern NJS_CNK_OBJECT ai_enemy_chunk_object_03;
extern NJS_MKEY_F final_chase_scene_vector_keys_06[14];
extern NJS_MKEY_A final_chase_scene_angle_keys_04[14];
extern NJS_MKEY_F final_chase_scene_vector_keys_07[7];
extern NJS_MKEY_A final_chase_scene_angle_keys_05[14];
extern NJS_MKEY_A final_chase_scene_angle_keys_06[14];
extern NJS_MKEY_A final_chase_scene_angle_keys_07[14];
extern NJS_MKEY_A final_chase_scene_angle_keys_08[13];
extern NJS_MKEY_A final_chase_scene_angle_keys_09[14];
extern NJS_MKEY_A final_chase_scene_angle_keys_10[14];
extern NJS_MKEY_A final_chase_scene_angle_keys_11[14];
extern NJS_MKEY_A final_chase_scene_angle_keys_12[14];
extern NJS_MKEY_A final_chase_scene_angle_keys_13[13];
extern NJS_MKEY_A final_chase_scene_angle_keys_14[14];
extern NJS_MDATA2 final_chase_scene_02_motion_tracks[14];
extern NJS_MOTION final_chase_scene_motion_02;
extern NJS_MKEY_F final_chase_scene_vector_keys_08[8];
extern NJS_MKEY_A final_chase_scene_angle_keys_15[8];
extern NJS_MKEY_A final_chase_scene_angle_keys_16[8];
extern NJS_MKEY_A final_chase_scene_angle_keys_17[8];
extern NJS_MKEY_A final_chase_scene_angle_keys_18[8];
extern NJS_MKEY_A final_chase_scene_angle_keys_19[8];
extern NJS_MKEY_A final_chase_scene_angle_keys_20[8];
extern NJS_MKEY_A final_chase_scene_angle_keys_21[8];
extern NJS_MKEY_A final_chase_scene_angle_keys_22[8];
extern NJS_MKEY_F final_chase_scene_vector_keys_09[8];
extern NJS_MKEY_A final_chase_scene_angle_keys_23[8];
extern NJS_MKEY_A final_chase_scene_angle_keys_24[8];
extern NJS_MKEY_A final_chase_scene_angle_keys_25[8];
extern NJS_MDATA2 final_chase_scene_03_motion_tracks[14];
extern NJS_MOTION final_chase_scene_motion_03;
extern NJS_MKEY_A final_chase_scene_angle_keys_26[9];
extern NJS_MKEY_F final_chase_scene_vector_keys_10[9];
extern NJS_MKEY_A final_chase_scene_angle_keys_27[9];
extern NJS_MKEY_A final_chase_scene_angle_keys_28[9];
extern NJS_MKEY_A final_chase_scene_angle_keys_29[9];
extern NJS_MKEY_A final_chase_scene_angle_keys_30[9];
extern NJS_MKEY_A final_chase_scene_angle_keys_31[9];
extern NJS_MKEY_A final_chase_scene_angle_keys_32[9];
extern NJS_MKEY_A final_chase_scene_angle_keys_33[9];
extern NJS_MKEY_F final_chase_scene_vector_keys_11[9];
extern NJS_MKEY_A final_chase_scene_angle_keys_34[9];
extern NJS_MKEY_A final_chase_scene_angle_keys_35[9];
extern NJS_MKEY_A final_chase_scene_angle_keys_36[9];
extern NJS_MDATA2 final_chase_scene_04_motion_tracks[14];
extern NJS_MOTION final_chase_scene_motion_04;
extern NJS_MKEY_A final_chase_scene_angle_keys_37[3];
extern NJS_MKEY_F final_chase_scene_vector_keys_12[3];
extern NJS_MKEY_A final_chase_scene_angle_keys_38[3];
extern NJS_MKEY_A final_chase_scene_angle_keys_39[3];
extern NJS_MKEY_A final_chase_scene_angle_keys_40[3];
extern NJS_MKEY_A final_chase_scene_angle_keys_41[3];
extern NJS_MKEY_A final_chase_scene_angle_keys_42[3];
extern NJS_MKEY_A final_chase_scene_angle_keys_43[3];
extern NJS_MDATA2 final_chase_scene_05_motion_tracks[14];
extern NJS_MOTION final_chase_scene_motion_05;
extern NJS_MKEY_F final_chase_scene_vector_keys_13[11];
extern NJS_MKEY_A final_chase_scene_angle_keys_44[11];
extern NJS_MKEY_F final_chase_scene_vector_keys_14[10];
extern NJS_MKEY_F final_chase_scene_vector_keys_15[2];
extern NJS_MKEY_A final_chase_scene_angle_keys_45[11];
extern NJS_MKEY_A final_chase_scene_angle_keys_46[11];
extern NJS_MKEY_A final_chase_scene_angle_keys_47[11];
extern NJS_MKEY_A final_chase_scene_angle_keys_48[11];
extern NJS_MKEY_A final_chase_scene_angle_keys_49[11];
extern NJS_MKEY_A final_chase_scene_angle_keys_50[11];
extern NJS_MKEY_A final_chase_scene_angle_keys_51[11];
extern NJS_MKEY_F final_chase_scene_vector_keys_16[10];
extern NJS_MKEY_F final_chase_scene_vector_keys_17[11];
extern NJS_MKEY_A final_chase_scene_angle_keys_52[11];
extern NJS_MKEY_A final_chase_scene_angle_keys_53[11];
extern NJS_MKEY_A final_chase_scene_angle_keys_54[11];
extern NJS_MDATA2 final_chase_scene_06_motion_tracks[14];
extern NJS_MOTION final_chase_scene_motion_06;
extern NJS_MKEY_F final_chase_scene_vector_keys_18[2];
extern NJS_MKEY_A final_chase_scene_angle_keys_55[2];
extern NJS_MKEY_F final_chase_scene_vector_keys_19[2];
extern NJS_MKEY_A final_chase_scene_angle_keys_56[2];
extern NJS_MKEY_A final_chase_scene_angle_keys_57[2];
extern NJS_MKEY_A final_chase_scene_angle_keys_58[2];
extern NJS_MKEY_A final_chase_scene_angle_keys_59[2];
extern NJS_MKEY_A final_chase_scene_angle_keys_60[2];
extern NJS_MKEY_A final_chase_scene_angle_keys_61[2];
extern NJS_MKEY_A final_chase_scene_angle_keys_62[2];
extern NJS_MKEY_F final_chase_scene_vector_keys_20[2];
extern NJS_MKEY_A final_chase_scene_angle_keys_63[2];
extern NJS_MKEY_A final_chase_scene_angle_keys_64[2];
extern NJS_MKEY_A final_chase_scene_angle_keys_65[2];
extern NJS_MDATA2 final_chase_scene_07_motion_tracks[14];
extern NJS_MOTION final_chase_scene_motion_07;
extern NJS_MKEY_F final_chase_scene_vector_keys_21[5];
extern NJS_MKEY_A final_chase_scene_angle_keys_66[5];
extern NJS_MKEY_F final_chase_scene_vector_keys_22[5];
extern NJS_MKEY_F final_chase_scene_vector_keys_23[2];
extern NJS_MKEY_A final_chase_scene_angle_keys_67[5];
extern NJS_MKEY_A final_chase_scene_angle_keys_68[5];
extern NJS_MKEY_A final_chase_scene_angle_keys_69[5];
extern NJS_MKEY_A final_chase_scene_angle_keys_70[5];
extern NJS_MKEY_A final_chase_scene_angle_keys_71[5];
extern NJS_MKEY_A final_chase_scene_angle_keys_72[5];
extern NJS_MKEY_A final_chase_scene_angle_keys_73[5];
extern NJS_MKEY_A final_chase_scene_angle_keys_74[5];
extern NJS_MKEY_A final_chase_scene_angle_keys_75[5];
extern NJS_MKEY_A final_chase_scene_angle_keys_76[5];
extern NJS_MDATA2 final_chase_scene_08_motion_tracks[14];
extern NJS_MOTION final_chase_scene_motion_08;
extern NJS_MKEY_F final_chase_scene_vector_keys_24[4];
extern NJS_MKEY_A final_chase_scene_angle_keys_77[4];
extern NJS_MKEY_F final_chase_scene_vector_keys_25[4];
extern NJS_MKEY_A final_chase_scene_angle_keys_78[4];
extern NJS_MKEY_A final_chase_scene_angle_keys_79[4];
extern NJS_MKEY_A final_chase_scene_angle_keys_80[4];
extern NJS_MKEY_A final_chase_scene_angle_keys_81[4];
extern NJS_MKEY_A final_chase_scene_angle_keys_82[4];
extern NJS_MKEY_A final_chase_scene_angle_keys_83[4];
extern NJS_MKEY_A final_chase_scene_angle_keys_84[4];
extern NJS_MKEY_A final_chase_scene_angle_keys_85[4];
extern NJS_MKEY_A final_chase_scene_angle_keys_86[4];
extern NJS_MKEY_A final_chase_scene_angle_keys_87[4];
extern NJS_MDATA2 final_chase_scene_09_motion_tracks[14];
extern NJS_MOTION final_chase_scene_motion_09;
extern NJS_MKEY_F final_chase_scene_vector_keys_26[8];
extern NJS_MKEY_A final_chase_scene_angle_keys_88[8];
extern NJS_MKEY_F final_chase_scene_vector_keys_27[2];
extern NJS_MKEY_A final_chase_scene_angle_keys_89[8];
extern NJS_MKEY_A final_chase_scene_angle_keys_90[8];
extern NJS_MKEY_A final_chase_scene_angle_keys_91[8];
extern NJS_MKEY_A final_chase_scene_angle_keys_92[8];
extern NJS_MKEY_A final_chase_scene_angle_keys_93[8];
extern NJS_MKEY_A final_chase_scene_angle_keys_94[8];
extern NJS_MKEY_A final_chase_scene_angle_keys_95[8];
extern NJS_MKEY_A final_chase_scene_angle_keys_96[8];
extern NJS_MKEY_A final_chase_scene_angle_keys_97[8];
extern NJS_MKEY_A final_chase_scene_angle_keys_98[8];
extern NJS_MDATA2 final_chase_scene_10_motion_tracks[14];
extern NJS_MOTION final_chase_scene_motion_10;
extern NJS_MKEY_F final_chase_scene_vector_keys_28[4];
extern NJS_MKEY_A final_chase_scene_angle_keys_99[4];
extern NJS_MKEY_F final_chase_scene_vector_keys_29[4];
extern NJS_MKEY_A final_chase_scene_angle_keys_100[4];
extern NJS_MKEY_A final_chase_scene_angle_keys_101[4];
extern NJS_MKEY_A final_chase_scene_angle_keys_102[4];
extern NJS_MKEY_A final_chase_scene_angle_keys_103[4];
extern NJS_MKEY_A final_chase_scene_angle_keys_104[4];
extern NJS_MKEY_A final_chase_scene_angle_keys_105[4];
extern NJS_MKEY_A final_chase_scene_angle_keys_106[4];
extern NJS_MKEY_A final_chase_scene_angle_keys_107[4];
extern NJS_MDATA2 final_chase_scene_11_motion_tracks[14];
extern NJS_MOTION final_chase_scene_motion_11;
extern NJS_MKEY_F final_chase_scene_vector_keys_30[13];
extern NJS_MKEY_A final_chase_scene_angle_keys_108[13];
extern NJS_MKEY_F final_chase_scene_vector_keys_31[13];
extern NJS_MKEY_A final_chase_scene_angle_keys_109[13];
extern NJS_MKEY_A final_chase_scene_angle_keys_110[13];
extern NJS_MKEY_A final_chase_scene_angle_keys_111[13];
extern NJS_MKEY_A final_chase_scene_angle_keys_112[13];
extern NJS_MKEY_A final_chase_scene_angle_keys_113[13];
extern NJS_MKEY_A final_chase_scene_angle_keys_114[13];
extern NJS_MKEY_A final_chase_scene_angle_keys_115[13];
extern NJS_MKEY_F final_chase_scene_vector_keys_32[3];
extern NJS_MKEY_A final_chase_scene_angle_keys_116[13];
extern NJS_MKEY_A final_chase_scene_angle_keys_117[13];
extern NJS_MKEY_A final_chase_scene_angle_keys_118[13];
extern NJS_MDATA2 final_chase_scene_12_motion_tracks[14];
extern NJS_MOTION final_chase_scene_motion_12;
extern NJS_MKEY_F final_chase_scene_vector_keys_33[9];
extern NJS_MKEY_A final_chase_scene_angle_keys_119[9];
extern NJS_MKEY_F final_chase_scene_vector_keys_34[9];
extern NJS_MKEY_A final_chase_scene_angle_keys_120[9];
extern NJS_MKEY_A final_chase_scene_angle_keys_121[9];
extern NJS_MKEY_A final_chase_scene_angle_keys_122[9];
extern NJS_MKEY_A final_chase_scene_angle_keys_123[9];
extern NJS_MKEY_A final_chase_scene_angle_keys_124[9];
extern NJS_MKEY_A final_chase_scene_angle_keys_125[9];
extern NJS_MKEY_A final_chase_scene_angle_keys_126[9];
extern NJS_MKEY_F final_chase_scene_vector_keys_35[9];
extern NJS_MKEY_A final_chase_scene_angle_keys_127[9];
extern NJS_MKEY_A final_chase_scene_angle_keys_128[9];
extern NJS_MKEY_A final_chase_scene_angle_keys_129[9];
extern NJS_MDATA2 final_chase_scene_13_motion_tracks[14];
extern NJS_MOTION final_chase_scene_motion_13;
extern NJS_MKEY_F final_chase_scene_vector_keys_36[5];
extern NJS_MKEY_A final_chase_scene_angle_keys_130[5];
extern NJS_MKEY_F final_chase_scene_vector_keys_37[5];
extern NJS_MKEY_A final_chase_scene_angle_keys_131[5];
extern NJS_MKEY_A final_chase_scene_angle_keys_132[5];
extern NJS_MKEY_A final_chase_scene_angle_keys_133[5];
extern NJS_MKEY_A final_chase_scene_angle_keys_134[5];
extern NJS_MKEY_A final_chase_scene_angle_keys_135[5];
extern NJS_MKEY_A final_chase_scene_angle_keys_136[5];
extern NJS_MKEY_A final_chase_scene_angle_keys_137[5];
extern NJS_MKEY_A final_chase_scene_angle_keys_138[5];
extern NJS_MDATA2 final_chase_scene_14_motion_tracks[14];
extern NJS_MOTION final_chase_scene_motion_14;
extern char final_chase_scene_enemy2_texture_name[7];
extern char final_chase_scene_enemy_01_texture_name[9];
extern char final_chase_scene_gun01_texture_name[6];
extern char final_chase_scene_gun_logo001_texture_name[12];
extern char final_chase_scene_gun_num02_texture_name[10];
extern NJS_TEXNAME final_chase_scene_texture_names_24[5];
extern NJS_TEXLIST ai_enemy_texture_list;
extern Sint16 final_chase_scene_polygons_16[124];
extern CnkNormalStream11 final_chase_scene_vertices_16;
extern NJS_CNK_MODEL final_chase_scene_199_model;
extern NJS_CNK_OBJECT final_chase_scene_object_199;
extern Sint16 final_chase_scene_polygons_17[240];
extern CnkNormalStream22 final_chase_scene_vertices_17;
extern NJS_CNK_MODEL final_chase_scene_200_model;
extern NJS_CNK_OBJECT final_chase_scene_object_200;
extern Sint16 final_chase_scene_polygons_18[164];
extern CnkNormalStream12 final_chase_scene_vertices_18;
extern NJS_CNK_MODEL final_chase_scene_201_model;
extern NJS_CNK_OBJECT final_chase_scene_object_201;
extern Sint16 final_chase_scene_polygons_19[288];
extern CnkNormalStream33 final_chase_scene_vertices_19;
extern NJS_CNK_MODEL final_chase_scene_202_model;
extern NJS_CNK_OBJECT final_chase_scene_object_202;
extern Sint16 final_chase_scene_polygons_20[94];
extern CnkNormalStream14 final_chase_scene_vertices_20_02;
extern NJS_CNK_MODEL final_chase_scene_203_model;
extern NJS_CNK_OBJECT final_chase_scene_object_203;
extern Sint16 final_chase_scene_polygons_21[142];
extern CnkNormalStream12 final_chase_scene_vertices_21;
extern NJS_CNK_MODEL final_chase_scene_204_model;
extern NJS_CNK_OBJECT final_chase_scene_object_204;
extern Sint16 final_chase_scene_polygons_22[124];
extern CnkNormalStream11 final_chase_scene_vertices_22;
extern NJS_CNK_MODEL final_chase_scene_205_model;
extern NJS_CNK_OBJECT final_chase_scene_object_205;
extern Sint16 final_chase_scene_polygons_23[240];
extern CnkNormalStream22 final_chase_scene_vertices_23;
extern NJS_CNK_MODEL final_chase_scene_206_model;
extern NJS_CNK_OBJECT final_chase_scene_object_206;
extern Sint16 final_chase_scene_polygons_24[164];
extern CnkNormalStream12 final_chase_scene_vertices_24;
extern NJS_CNK_MODEL final_chase_scene_207_model;
extern NJS_CNK_OBJECT final_chase_scene_object_207;
extern Sint16 final_chase_scene_polygons_25[246];
extern CnkNormalStream39 final_chase_scene_vertices_25;
extern NJS_CNK_MODEL final_chase_scene_208_model;
extern NJS_CNK_OBJECT final_chase_scene_object_208;
extern Sint16 final_chase_scene_polygons_26[136];
extern CnkNormalStream12 final_chase_scene_vertices_26;
extern NJS_CNK_MODEL final_chase_scene_209_model;
extern NJS_CNK_OBJECT final_chase_scene_object_209;
extern Sint16 final_chase_scene_polygons_27[252];
extern CnkNormalStream31 final_chase_scene_vertices_27;
extern NJS_CNK_MODEL final_chase_scene_model_61;
extern NJS_CNK_OBJECT golem_chunk_object_01;

char final_chase_scene_enemy_01_texture_name[9] __attribute__((aligned(4))) = "enemy_01";

char final_chase_scene_gun01_texture_name[6] __attribute__((aligned(4))) = "gun01";

char final_chase_scene_gun_logo001_texture_name[12] __attribute__((aligned(4))) = "gun_logo001";

char final_chase_scene_gun_num02_texture_name[10] __attribute__((aligned(4))) = "gun_num02";

NJS_TEXNAME final_chase_scene_texture_names_24[5] = {
#include "assets/stg40D/final_chase_scene_texture_names_24.inc"
    { final_chase_scene_texture_names_24_fields_0(final_chase_scene_enemy2_texture_name) },
    { final_chase_scene_texture_names_24_fields_1(final_chase_scene_enemy_01_texture_name) },
    { final_chase_scene_texture_names_24_fields_2(final_chase_scene_gun01_texture_name) },
    { final_chase_scene_texture_names_24_fields_3(final_chase_scene_gun_logo001_texture_name) },
    { final_chase_scene_texture_names_24_fields_4(final_chase_scene_gun_num02_texture_name) },
};

NJS_TEXLIST ai_enemy_texture_list = {
#include "assets/stg40D/ai_enemy_texture_list.inc"
    ai_enemy_texture_list_fields_0(final_chase_scene_texture_names_24)
};

Sint16 final_chase_scene_polygons_16[124] = {
ASSET_final_chase_scene_polygons_16
};

CnkNormalStream11 final_chase_scene_vertices_16 = {
ASSET_final_chase_scene_vertices_16
};

NJS_CNK_MODEL final_chase_scene_199_model = {
#include "assets/stg40D/final_chase_scene_199_model.inc"
    final_chase_scene_199_model_fields_0((Sint32*)&final_chase_scene_vertices_16, final_chase_scene_polygons_16)
};

NJS_CNK_OBJECT final_chase_scene_object_199 = {
#include "assets/stg40D/final_chase_scene_object_199.inc"
    final_chase_scene_object_199_fields_0(&final_chase_scene_199_model, NULL, NULL)
};

Sint16 final_chase_scene_polygons_17[240] = {
ASSET_final_chase_scene_polygons_17
};

CnkNormalStream22 final_chase_scene_vertices_17 = {
ASSET_final_chase_scene_vertices_17
};

NJS_CNK_MODEL final_chase_scene_200_model = {
#include "assets/stg40D/final_chase_scene_200_model.inc"
    final_chase_scene_200_model_fields_0((Sint32*)&final_chase_scene_vertices_17, final_chase_scene_polygons_17)
};

NJS_CNK_OBJECT final_chase_scene_object_200 = {
#include "assets/stg40D/final_chase_scene_object_200.inc"
    final_chase_scene_object_200_fields_0(&final_chase_scene_200_model, &final_chase_scene_object_199, NULL)
};

Sint16 final_chase_scene_polygons_18[164] = {
ASSET_final_chase_scene_polygons_18
};

CnkNormalStream12 final_chase_scene_vertices_18 = {
ASSET_final_chase_scene_vertices_18
};

NJS_CNK_MODEL final_chase_scene_201_model = {
#include "assets/stg40D/final_chase_scene_201_model.inc"
    final_chase_scene_201_model_fields_0((Sint32*)&final_chase_scene_vertices_18, final_chase_scene_polygons_18)
};

NJS_CNK_OBJECT final_chase_scene_object_201 = {
#include "assets/stg40D/final_chase_scene_object_201.inc"
    final_chase_scene_object_201_fields_0(&final_chase_scene_201_model, &final_chase_scene_object_200, NULL)
};

Sint16 final_chase_scene_polygons_19[288] = {
ASSET_final_chase_scene_polygons_19
};

CnkNormalStream33 final_chase_scene_vertices_19 = {
ASSET_final_chase_scene_vertices_19
};

NJS_CNK_MODEL final_chase_scene_202_model = {
#include "assets/stg40D/final_chase_scene_202_model.inc"
    final_chase_scene_202_model_fields_0((Sint32*)&final_chase_scene_vertices_19, final_chase_scene_polygons_19)
};

NJS_CNK_OBJECT final_chase_scene_object_202 = {
#include "assets/stg40D/final_chase_scene_object_202.inc"
    final_chase_scene_object_202_fields_0(&final_chase_scene_202_model, NULL, NULL)
};

Sint16 final_chase_scene_polygons_20[94] = {
ASSET_final_chase_scene_polygons_20
};

CnkNormalStream14 final_chase_scene_vertices_20_02 = {
ASSET_final_chase_scene_vertices_20_02
};

NJS_CNK_MODEL final_chase_scene_203_model = {
#include "assets/stg40D/final_chase_scene_203_model.inc"
    final_chase_scene_203_model_fields_0((Sint32*)&final_chase_scene_vertices_20_02, final_chase_scene_polygons_20)
};

NJS_CNK_OBJECT final_chase_scene_object_203 = {
#include "assets/stg40D/final_chase_scene_object_203.inc"
    final_chase_scene_object_203_fields_0(&final_chase_scene_203_model, &final_chase_scene_object_202, NULL)
};

Sint16 final_chase_scene_polygons_21[142] = {
ASSET_final_chase_scene_polygons_21
};

CnkNormalStream12 final_chase_scene_vertices_21 = {
ASSET_final_chase_scene_vertices_21
};

NJS_CNK_MODEL final_chase_scene_204_model = {
#include "assets/stg40D/final_chase_scene_204_model.inc"
    final_chase_scene_204_model_fields_0((Sint32*)&final_chase_scene_vertices_21, final_chase_scene_polygons_21)
};

NJS_CNK_OBJECT final_chase_scene_object_204 = {
#include "assets/stg40D/final_chase_scene_object_204.inc"
    final_chase_scene_object_204_fields_0(&final_chase_scene_204_model, &final_chase_scene_object_203, &final_chase_scene_object_201)
};

Sint16 final_chase_scene_polygons_22[124] = {
ASSET_final_chase_scene_polygons_22
};

CnkNormalStream11 final_chase_scene_vertices_22 = {
ASSET_final_chase_scene_vertices_22
};

NJS_CNK_MODEL final_chase_scene_205_model = {
#include "assets/stg40D/final_chase_scene_205_model.inc"
    final_chase_scene_205_model_fields_0((Sint32*)&final_chase_scene_vertices_22, final_chase_scene_polygons_22)
};

NJS_CNK_OBJECT final_chase_scene_object_205 = {
#include "assets/stg40D/final_chase_scene_object_205.inc"
    final_chase_scene_object_205_fields_0(&final_chase_scene_205_model, NULL, NULL)
};

Sint16 final_chase_scene_polygons_23[240] = {
ASSET_final_chase_scene_polygons_23
};

CnkNormalStream22 final_chase_scene_vertices_23 = {
ASSET_final_chase_scene_vertices_23
};

NJS_CNK_MODEL final_chase_scene_206_model = {
#include "assets/stg40D/final_chase_scene_206_model.inc"
    final_chase_scene_206_model_fields_0((Sint32*)&final_chase_scene_vertices_23, final_chase_scene_polygons_23)
};

NJS_CNK_OBJECT final_chase_scene_object_206 = {
#include "assets/stg40D/final_chase_scene_object_206.inc"
    final_chase_scene_object_206_fields_0(&final_chase_scene_206_model, &final_chase_scene_object_205, NULL)
};

Sint16 final_chase_scene_polygons_24[164] = {
ASSET_final_chase_scene_polygons_24
};

CnkNormalStream12 final_chase_scene_vertices_24 = {
ASSET_final_chase_scene_vertices_24
};

NJS_CNK_MODEL final_chase_scene_207_model = {
#include "assets/stg40D/final_chase_scene_207_model.inc"
    final_chase_scene_207_model_fields_0((Sint32*)&final_chase_scene_vertices_24, final_chase_scene_polygons_24)
};

NJS_CNK_OBJECT final_chase_scene_object_207 = {
#include "assets/stg40D/final_chase_scene_object_207.inc"
    final_chase_scene_object_207_fields_0(&final_chase_scene_207_model, &final_chase_scene_object_206, &final_chase_scene_object_204)
};

Sint16 final_chase_scene_polygons_25[246] = {
ASSET_final_chase_scene_polygons_25
};

CnkNormalStream39 final_chase_scene_vertices_25 = {
ASSET_final_chase_scene_vertices_25
};

NJS_CNK_MODEL final_chase_scene_208_model = {
#include "assets/stg40D/final_chase_scene_208_model.inc"
    final_chase_scene_208_model_fields_0((Sint32*)&final_chase_scene_vertices_25, final_chase_scene_polygons_25)
};

NJS_CNK_OBJECT final_chase_scene_object_208 = {
#include "assets/stg40D/final_chase_scene_object_208.inc"
    final_chase_scene_object_208_fields_0(&final_chase_scene_208_model, NULL, NULL)
};

Sint16 final_chase_scene_polygons_26[136] = {
ASSET_final_chase_scene_polygons_26
};

CnkNormalStream12 final_chase_scene_vertices_26 = {
ASSET_final_chase_scene_vertices_26
};

NJS_CNK_MODEL final_chase_scene_209_model = {
#include "assets/stg40D/final_chase_scene_209_model.inc"
    final_chase_scene_209_model_fields_0((Sint32*)&final_chase_scene_vertices_26, final_chase_scene_polygons_26)
};

NJS_CNK_OBJECT final_chase_scene_object_209 = {
#include "assets/stg40D/final_chase_scene_object_209.inc"
    final_chase_scene_object_209_fields_0(&final_chase_scene_209_model, &final_chase_scene_object_208, &final_chase_scene_object_207)
};

Sint16 final_chase_scene_polygons_27[252] = {
ASSET_final_chase_scene_polygons_27
};

CnkNormalStream31 final_chase_scene_vertices_27 = {
ASSET_final_chase_scene_vertices_27
};

NJS_CNK_MODEL final_chase_scene_model_61 = {
#include "assets/stg40D/final_chase_scene_model_61.inc"
    final_chase_scene_model_61_fields_0((Sint32*)&final_chase_scene_vertices_27, final_chase_scene_polygons_27)
};

NJS_CNK_OBJECT golem_chunk_object_01 = {
#include "assets/stg40D/golem_chunk_object_01.inc"
    golem_chunk_object_01_fields_0(&final_chase_scene_model_61, NULL, NULL)
};

Sint16 final_chase_scene_polygons_28[442] = {
ASSET_final_chase_scene_polygons_28
};

CnkNormalStream46 final_chase_scene_vertices_28 = {
ASSET_final_chase_scene_vertices_28
};

NJS_CNK_MODEL final_chase_scene_210_model = {
#include "assets/stg40D/final_chase_scene_210_model.inc"
    final_chase_scene_210_model_fields_0((Sint32*)&final_chase_scene_vertices_28, final_chase_scene_polygons_28)
};

NJS_CNK_OBJECT final_chase_scene_object_210 = {
#include "assets/stg40D/final_chase_scene_object_210.inc"
    final_chase_scene_object_210_fields_0(&final_chase_scene_210_model, &golem_chunk_object_01, &final_chase_scene_object_209)
};

Sint16 final_chase_scene_polygons_29[164] = {
ASSET_final_chase_scene_polygons_29
};

CnkNormalStream18 final_chase_scene_vertices_29 = {
ASSET_final_chase_scene_vertices_29
};

NJS_CNK_MODEL final_chase_scene_model_63 = {
#include "assets/stg40D/final_chase_scene_model_63.inc"
    final_chase_scene_model_63_fields_0((Sint32*)&final_chase_scene_vertices_29, final_chase_scene_polygons_29)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_01 = {
#include "assets/stg40D/ai_enemy_chunk_object_01.inc"
    ai_enemy_chunk_object_01_fields_0(&final_chase_scene_model_63, &final_chase_scene_object_210, NULL)
};

Sint16 final_chase_scene_polygons_30[124] = {
ASSET_final_chase_scene_polygons_30
};

CnkNormalStream11 final_chase_scene_vertices_30 = {
ASSET_final_chase_scene_vertices_30
};

NJS_CNK_MODEL final_chase_scene_211_model = {
#include "assets/stg40D/final_chase_scene_211_model.inc"
    final_chase_scene_211_model_fields_0((Sint32*)&final_chase_scene_vertices_30, final_chase_scene_polygons_30)
};

NJS_CNK_OBJECT final_chase_scene_object_211 = {
#include "assets/stg40D/final_chase_scene_object_211.inc"
    final_chase_scene_object_211_fields_0(&final_chase_scene_211_model, NULL, NULL)
};

Sint16 final_chase_scene_polygons_31[240] = {
ASSET_final_chase_scene_polygons_31
};

CnkNormalStream22 final_chase_scene_vertices_31 = {
ASSET_final_chase_scene_vertices_31
};

NJS_CNK_MODEL final_chase_scene_212_model = {
#include "assets/stg40D/final_chase_scene_212_model.inc"
    final_chase_scene_212_model_fields_0((Sint32*)&final_chase_scene_vertices_31, final_chase_scene_polygons_31)
};

NJS_CNK_OBJECT final_chase_scene_object_212 = {
#include "assets/stg40D/final_chase_scene_object_212.inc"
    final_chase_scene_object_212_fields_0(&final_chase_scene_212_model, &final_chase_scene_object_211, NULL)
};

Sint16 final_chase_scene_polygons_32[164] = {
ASSET_final_chase_scene_polygons_32
};

CnkNormalStream12 final_chase_scene_vertices_32 = {
ASSET_final_chase_scene_vertices_32
};

NJS_CNK_MODEL final_chase_scene_213_model = {
#include "assets/stg40D/final_chase_scene_213_model.inc"
    final_chase_scene_213_model_fields_0((Sint32*)&final_chase_scene_vertices_32, final_chase_scene_polygons_32)
};

NJS_CNK_OBJECT final_chase_scene_object_213 = {
#include "assets/stg40D/final_chase_scene_object_213.inc"
    final_chase_scene_object_213_fields_0(&final_chase_scene_213_model, &final_chase_scene_object_212, NULL)
};

Sint16 final_chase_scene_polygons_33[156] = {
ASSET_final_chase_scene_polygons_33
};

CnkNormalStream21 final_chase_scene_vertices_33 = {
ASSET_final_chase_scene_vertices_33
};

NJS_CNK_MODEL final_chase_scene_214_model = {
#include "assets/stg40D/final_chase_scene_214_model.inc"
    final_chase_scene_214_model_fields_0((Sint32*)&final_chase_scene_vertices_33, final_chase_scene_polygons_33)
};

NJS_CNK_OBJECT final_chase_scene_object_214 = {
#include "assets/stg40D/final_chase_scene_object_214.inc"
    final_chase_scene_object_214_fields_0(&final_chase_scene_214_model, NULL, NULL)
};

Sint16 final_chase_scene_polygons_34[164] = {
ASSET_final_chase_scene_polygons_34
};

CnkNormalStream23 final_chase_scene_vertices_34 = {
ASSET_final_chase_scene_vertices_34
};

NJS_CNK_MODEL final_chase_scene_215_model = {
#include "assets/stg40D/final_chase_scene_215_model.inc"
    final_chase_scene_215_model_fields_0((Sint32*)&final_chase_scene_vertices_34, final_chase_scene_polygons_34)
};

NJS_CNK_OBJECT final_chase_scene_object_215 = {
#include "assets/stg40D/final_chase_scene_object_215.inc"
    final_chase_scene_object_215_fields_0(&final_chase_scene_215_model, &final_chase_scene_object_214, NULL)
};

Sint16 final_chase_scene_polygons_35[142] = {
ASSET_final_chase_scene_polygons_35
};

CnkNormalStream12 final_chase_scene_vertices_35 = {
ASSET_final_chase_scene_vertices_35
};

NJS_CNK_MODEL final_chase_scene_216_model = {
#include "assets/stg40D/final_chase_scene_216_model.inc"
    final_chase_scene_216_model_fields_0((Sint32*)&final_chase_scene_vertices_35, final_chase_scene_polygons_35)
};

NJS_CNK_OBJECT final_chase_scene_object_216 = {
#include "assets/stg40D/final_chase_scene_object_216.inc"
    final_chase_scene_object_216_fields_0(&final_chase_scene_216_model, &final_chase_scene_object_215, &final_chase_scene_object_213)
};

Sint16 final_chase_scene_polygons_36[124] = {
ASSET_final_chase_scene_polygons_36
};

CnkNormalStream11 final_chase_scene_vertices_36 = {
ASSET_final_chase_scene_vertices_36
};

NJS_CNK_MODEL final_chase_scene_217_model = {
#include "assets/stg40D/final_chase_scene_217_model.inc"
    final_chase_scene_217_model_fields_0((Sint32*)&final_chase_scene_vertices_36, final_chase_scene_polygons_36)
};

NJS_CNK_OBJECT final_chase_scene_object_217 = {
#include "assets/stg40D/final_chase_scene_object_217.inc"
    final_chase_scene_object_217_fields_0(&final_chase_scene_217_model, NULL, NULL)
};

Sint16 final_chase_scene_polygons_37[240] = {
ASSET_final_chase_scene_polygons_37
};

CnkNormalStream22 final_chase_scene_vertices_37 = {
ASSET_final_chase_scene_vertices_37
};

NJS_CNK_MODEL final_chase_scene_218_model = {
#include "assets/stg40D/final_chase_scene_218_model.inc"
    final_chase_scene_218_model_fields_0((Sint32*)&final_chase_scene_vertices_37, final_chase_scene_polygons_37)
};

NJS_CNK_OBJECT final_chase_scene_object_218 = {
#include "assets/stg40D/final_chase_scene_object_218.inc"
    final_chase_scene_object_218_fields_0(&final_chase_scene_218_model, &final_chase_scene_object_217, NULL)
};

Sint16 final_chase_scene_polygons_38[164] = {
ASSET_final_chase_scene_polygons_38
};

CnkNormalStream12 final_chase_scene_vertices_38 = {
ASSET_final_chase_scene_vertices_38
};

NJS_CNK_MODEL final_chase_scene_219_model = {
#include "assets/stg40D/final_chase_scene_219_model.inc"
    final_chase_scene_219_model_fields_0((Sint32*)&final_chase_scene_vertices_38, final_chase_scene_polygons_38)
};

NJS_CNK_OBJECT final_chase_scene_object_219 = {
#include "assets/stg40D/final_chase_scene_object_219.inc"
    final_chase_scene_object_219_fields_0(&final_chase_scene_219_model, &final_chase_scene_object_218, &final_chase_scene_object_216)
};

Sint16 final_chase_scene_polygons_39[246] = {
ASSET_final_chase_scene_polygons_39
};

CnkNormalStream39 final_chase_scene_vertices_39 = {
ASSET_final_chase_scene_vertices_39
};

NJS_CNK_MODEL final_chase_scene_220_model = {
#include "assets/stg40D/final_chase_scene_220_model.inc"
    final_chase_scene_220_model_fields_0((Sint32*)&final_chase_scene_vertices_39, final_chase_scene_polygons_39)
};

NJS_CNK_OBJECT final_chase_scene_object_220 = {
#include "assets/stg40D/final_chase_scene_object_220.inc"
    final_chase_scene_object_220_fields_0(&final_chase_scene_220_model, NULL, NULL)
};

Sint16 final_chase_scene_polygons_40[136] = {
ASSET_final_chase_scene_polygons_40
};

CnkNormalStream12 final_chase_scene_vertices_40 = {
ASSET_final_chase_scene_vertices_40
};

NJS_CNK_MODEL final_chase_scene_221_model = {
#include "assets/stg40D/final_chase_scene_221_model.inc"
    final_chase_scene_221_model_fields_0((Sint32*)&final_chase_scene_vertices_40, final_chase_scene_polygons_40)
};

NJS_CNK_OBJECT final_chase_scene_object_221 = {
#include "assets/stg40D/final_chase_scene_object_221.inc"
    final_chase_scene_object_221_fields_0(&final_chase_scene_221_model, &final_chase_scene_object_220, &final_chase_scene_object_219)
};

Sint16 final_chase_scene_polygons_41[252] = {
ASSET_final_chase_scene_polygons_41
};

CnkNormalStream31 final_chase_scene_vertices_41 = {
ASSET_final_chase_scene_vertices_41
};

NJS_CNK_MODEL final_chase_scene_model_75 = {
#include "assets/stg40D/final_chase_scene_model_75.inc"
    final_chase_scene_model_75_fields_0((Sint32*)&final_chase_scene_vertices_41, final_chase_scene_polygons_41)
};

NJS_CNK_OBJECT golem_chunk_object_02 = {
#include "assets/stg40D/golem_chunk_object_02.inc"
    golem_chunk_object_02_fields_0(&final_chase_scene_model_75, NULL, NULL)
};

Sint16 final_chase_scene_polygons_42[442] = {
ASSET_final_chase_scene_polygons_42
};

CnkNormalStream46 final_chase_scene_vertices_42 = {
ASSET_final_chase_scene_vertices_42
};

NJS_CNK_MODEL final_chase_scene_222_model = {
#include "assets/stg40D/final_chase_scene_222_model.inc"
    final_chase_scene_222_model_fields_0((Sint32*)&final_chase_scene_vertices_42, final_chase_scene_polygons_42)
};

NJS_CNK_OBJECT final_chase_scene_object_222 = {
#include "assets/stg40D/final_chase_scene_object_222.inc"
    final_chase_scene_object_222_fields_0(&final_chase_scene_222_model, &golem_chunk_object_02, &final_chase_scene_object_221)
};

Sint16 final_chase_scene_polygons_43[164] = {
ASSET_final_chase_scene_polygons_43
};

CnkNormalStream18 final_chase_scene_vertices_43 = {
ASSET_final_chase_scene_vertices_43
};

NJS_CNK_MODEL final_chase_scene_model_77 = {
#include "assets/stg40D/final_chase_scene_model_77.inc"
    final_chase_scene_model_77_fields_0((Sint32*)&final_chase_scene_vertices_43, final_chase_scene_polygons_43)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_02 = {
#include "assets/stg40D/ai_enemy_chunk_object_02.inc"
    ai_enemy_chunk_object_02_fields_0(&final_chase_scene_model_77, &final_chase_scene_object_222, NULL)
};

Sint16 final_chase_scene_polygons_44[124] = {
ASSET_final_chase_scene_polygons_44
};

CnkNormalStream11 final_chase_scene_vertices_44 = {
ASSET_final_chase_scene_vertices_44
};

NJS_CNK_MODEL final_chase_scene_223_model = {
#include "assets/stg40D/final_chase_scene_223_model.inc"
    final_chase_scene_223_model_fields_0((Sint32*)&final_chase_scene_vertices_44, final_chase_scene_polygons_44)
};

NJS_CNK_OBJECT final_chase_scene_object_223 = {
#include "assets/stg40D/final_chase_scene_object_223.inc"
    final_chase_scene_object_223_fields_0(&final_chase_scene_223_model, NULL, NULL)
};

Sint16 final_chase_scene_polygons_45[240] = {
ASSET_final_chase_scene_polygons_45
};

CnkNormalStream22 final_chase_scene_vertices_45 = {
ASSET_final_chase_scene_vertices_45
};

NJS_CNK_MODEL final_chase_scene_224_model = {
#include "assets/stg40D/final_chase_scene_224_model.inc"
    final_chase_scene_224_model_fields_0((Sint32*)&final_chase_scene_vertices_45, final_chase_scene_polygons_45)
};

NJS_CNK_OBJECT final_chase_scene_object_224 = {
#include "assets/stg40D/final_chase_scene_object_224.inc"
    final_chase_scene_object_224_fields_0(&final_chase_scene_224_model, &final_chase_scene_object_223, NULL)
};

Sint16 final_chase_scene_polygons_46[164] = {
ASSET_final_chase_scene_polygons_46
};

CnkNormalStream12 final_chase_scene_vertices_46 = {
ASSET_final_chase_scene_vertices_46
};

NJS_CNK_MODEL final_chase_scene_225_model = {
#include "assets/stg40D/final_chase_scene_225_model.inc"
    final_chase_scene_225_model_fields_0((Sint32*)&final_chase_scene_vertices_46, final_chase_scene_polygons_46)
};

NJS_CNK_OBJECT final_chase_scene_object_225 = {
#include "assets/stg40D/final_chase_scene_object_225.inc"
    final_chase_scene_object_225_fields_0(&final_chase_scene_225_model, &final_chase_scene_object_224, NULL)
};

Sint16 final_chase_scene_polygons_47[156] = {
ASSET_final_chase_scene_polygons_47
};

CnkNormalStream21 final_chase_scene_vertices_47 = {
ASSET_final_chase_scene_vertices_47
};

NJS_CNK_MODEL final_chase_scene_226_model = {
#include "assets/stg40D/final_chase_scene_226_model.inc"
    final_chase_scene_226_model_fields_0((Sint32*)&final_chase_scene_vertices_47, final_chase_scene_polygons_47)
};

NJS_CNK_OBJECT final_chase_scene_object_226 = {
#include "assets/stg40D/final_chase_scene_object_226.inc"
    final_chase_scene_object_226_fields_0(&final_chase_scene_226_model, NULL, NULL)
};

Sint16 final_chase_scene_polygons_48[164] = {
ASSET_final_chase_scene_polygons_48
};

CnkNormalStream23 final_chase_scene_vertices_48 = {
ASSET_final_chase_scene_vertices_48
};

NJS_CNK_MODEL final_chase_scene_227_model = {
#include "assets/stg40D/final_chase_scene_227_model.inc"
    final_chase_scene_227_model_fields_0((Sint32*)&final_chase_scene_vertices_48, final_chase_scene_polygons_48)
};

NJS_CNK_OBJECT final_chase_scene_object_227 = {
#include "assets/stg40D/final_chase_scene_object_227.inc"
    final_chase_scene_object_227_fields_0(&final_chase_scene_227_model, &final_chase_scene_object_226, NULL)
};

Sint16 final_chase_scene_polygons_49[142] = {
ASSET_final_chase_scene_polygons_49
};

CnkNormalStream12 final_chase_scene_vertices_49 = {
ASSET_final_chase_scene_vertices_49
};

NJS_CNK_MODEL final_chase_scene_228_model = {
#include "assets/stg40D/final_chase_scene_228_model.inc"
    final_chase_scene_228_model_fields_0((Sint32*)&final_chase_scene_vertices_49, final_chase_scene_polygons_49)
};

NJS_CNK_OBJECT final_chase_scene_object_228 = {
#include "assets/stg40D/final_chase_scene_object_228.inc"
    final_chase_scene_object_228_fields_0(&final_chase_scene_228_model, &final_chase_scene_object_227, &final_chase_scene_object_225)
};

Sint16 final_chase_scene_polygons_50[124] = {
ASSET_final_chase_scene_polygons_50
};

CnkNormalStream11 final_chase_scene_vertices_50 = {
ASSET_final_chase_scene_vertices_50
};

NJS_CNK_MODEL final_chase_scene_229_model = {
#include "assets/stg40D/final_chase_scene_229_model.inc"
    final_chase_scene_229_model_fields_0((Sint32*)&final_chase_scene_vertices_50, final_chase_scene_polygons_50)
};

NJS_CNK_OBJECT final_chase_scene_object_229 = {
#include "assets/stg40D/final_chase_scene_object_229.inc"
    final_chase_scene_object_229_fields_0(&final_chase_scene_229_model, NULL, NULL)
};

Sint16 final_chase_scene_polygons_51[240] = {
ASSET_final_chase_scene_polygons_51
};

CnkNormalStream22 final_chase_scene_vertices_51 = {
ASSET_final_chase_scene_vertices_51
};

NJS_CNK_MODEL final_chase_scene_230_model = {
#include "assets/stg40D/final_chase_scene_230_model.inc"
    final_chase_scene_230_model_fields_0((Sint32*)&final_chase_scene_vertices_51, final_chase_scene_polygons_51)
};

NJS_CNK_OBJECT final_chase_scene_object_230 = {
#include "assets/stg40D/final_chase_scene_object_230.inc"
    final_chase_scene_object_230_fields_0(&final_chase_scene_230_model, &final_chase_scene_object_229, NULL)
};

Sint16 final_chase_scene_polygons_52[164] = {
ASSET_final_chase_scene_polygons_52
};

CnkNormalStream12 final_chase_scene_vertices_52 = {
ASSET_final_chase_scene_vertices_52
};

NJS_CNK_MODEL final_chase_scene_231_model = {
#include "assets/stg40D/final_chase_scene_231_model.inc"
    final_chase_scene_231_model_fields_0((Sint32*)&final_chase_scene_vertices_52, final_chase_scene_polygons_52)
};

NJS_CNK_OBJECT final_chase_scene_object_231 = {
#include "assets/stg40D/final_chase_scene_object_231.inc"
    final_chase_scene_object_231_fields_0(&final_chase_scene_231_model, &final_chase_scene_object_230, &final_chase_scene_object_228)
};

Sint16 final_chase_scene_polygons_53[156] = {
ASSET_final_chase_scene_polygons_53
};

CnkNormalStream23 final_chase_scene_vertices_53 = {
ASSET_final_chase_scene_vertices_53
};

NJS_CNK_MODEL final_chase_scene_232_model = {
#include "assets/stg40D/final_chase_scene_232_model.inc"
    final_chase_scene_232_model_fields_0((Sint32*)&final_chase_scene_vertices_53, final_chase_scene_polygons_53)
};

NJS_CNK_OBJECT final_chase_scene_object_232 = {
#include "assets/stg40D/final_chase_scene_object_232.inc"
    final_chase_scene_object_232_fields_0(&final_chase_scene_232_model, NULL, NULL)
};

Sint16 final_chase_scene_polygons_54[136] = {
ASSET_final_chase_scene_polygons_54
};

CnkNormalStream12 final_chase_scene_vertices_54 = {
ASSET_final_chase_scene_vertices_54
};

NJS_CNK_MODEL final_chase_scene_233_model = {
#include "assets/stg40D/final_chase_scene_233_model.inc"
    final_chase_scene_233_model_fields_0((Sint32*)&final_chase_scene_vertices_54, final_chase_scene_polygons_54)
};

NJS_CNK_OBJECT final_chase_scene_object_233 = {
#include "assets/stg40D/final_chase_scene_object_233.inc"
    final_chase_scene_object_233_fields_0(&final_chase_scene_233_model, &final_chase_scene_object_232, &final_chase_scene_object_231)
};

Sint16 final_chase_scene_polygons_55[252] = {
ASSET_final_chase_scene_polygons_55
};

CnkNormalStream31 final_chase_scene_vertices_55 = {
ASSET_final_chase_scene_vertices_55
};

NJS_CNK_MODEL final_chase_scene_model_89 = {
#include "assets/stg40D/final_chase_scene_model_89.inc"
    final_chase_scene_model_89_fields_0((Sint32*)&final_chase_scene_vertices_55, final_chase_scene_polygons_55)
};

NJS_CNK_OBJECT golem_chunk_object_03 = {
#include "assets/stg40D/golem_chunk_object_03.inc"
    golem_chunk_object_03_fields_0(&final_chase_scene_model_89, NULL, NULL)
};

Sint16 final_chase_scene_polygons_56[442] = {
ASSET_final_chase_scene_polygons_56
};

CnkNormalStream46 final_chase_scene_vertices_56 = {
ASSET_final_chase_scene_vertices_56
};

NJS_CNK_MODEL final_chase_scene_234_model = {
#include "assets/stg40D/final_chase_scene_234_model.inc"
    final_chase_scene_234_model_fields_0((Sint32*)&final_chase_scene_vertices_56, final_chase_scene_polygons_56)
};

NJS_CNK_OBJECT final_chase_scene_object_234 = {
#include "assets/stg40D/final_chase_scene_object_234.inc"
    final_chase_scene_object_234_fields_0(&final_chase_scene_234_model, &golem_chunk_object_03, &final_chase_scene_object_233)
};

Sint16 final_chase_scene_polygons_57[164] = {
ASSET_final_chase_scene_polygons_57
};

CnkNormalStream18 final_chase_scene_vertices_57 = {
ASSET_final_chase_scene_vertices_57
};

NJS_CNK_MODEL final_chase_scene_model_91 = {
#include "assets/stg40D/final_chase_scene_model_91.inc"
    final_chase_scene_model_91_fields_0((Sint32*)&final_chase_scene_vertices_57, final_chase_scene_polygons_57)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_03 = {
#include "assets/stg40D/ai_enemy_chunk_object_03.inc"
    ai_enemy_chunk_object_03_fields_0(&final_chase_scene_model_91, &final_chase_scene_object_234, NULL)
};

NJS_MKEY_F final_chase_scene_vector_keys_06[14] = {
ASSET_final_chase_scene_vector_keys_06
};

NJS_MKEY_A final_chase_scene_angle_keys_04[14] = {
ASSET_final_chase_scene_angle_keys_04
};

NJS_MKEY_F final_chase_scene_vector_keys_07[7] = {
ASSET_final_chase_scene_vector_keys_07
};

NJS_MKEY_A final_chase_scene_angle_keys_05[14] = {
ASSET_final_chase_scene_angle_keys_05
};

NJS_MKEY_A final_chase_scene_angle_keys_06[14] = {
ASSET_final_chase_scene_angle_keys_06
};

NJS_MKEY_A final_chase_scene_angle_keys_07[14] = {
ASSET_final_chase_scene_angle_keys_07
};

NJS_MKEY_A final_chase_scene_angle_keys_08[13] = {
ASSET_final_chase_scene_angle_keys_08
};

NJS_MKEY_A final_chase_scene_angle_keys_09[14] = {
ASSET_final_chase_scene_angle_keys_09
};

NJS_MKEY_A final_chase_scene_angle_keys_10[14] = {
ASSET_final_chase_scene_angle_keys_10
};

NJS_MKEY_A final_chase_scene_angle_keys_11[14] = {
ASSET_final_chase_scene_angle_keys_11
};

NJS_MKEY_A final_chase_scene_angle_keys_12[14] = {
ASSET_final_chase_scene_angle_keys_12
};

NJS_MKEY_A final_chase_scene_angle_keys_13[13] = {
ASSET_final_chase_scene_angle_keys_13
};

NJS_MKEY_A final_chase_scene_angle_keys_14[14] = {
ASSET_final_chase_scene_angle_keys_14
};

NJS_MDATA2 final_chase_scene_02_motion_tracks[14] = {
#include "assets/stg40D/final_chase_scene_02_motion_tracks.inc"
    { final_chase_scene_02_motion_tracks_fields_0(final_chase_scene_vector_keys_06, final_chase_scene_angle_keys_04) },
    { final_chase_scene_02_motion_tracks_fields_1(final_chase_scene_vector_keys_07, NULL) },
    { final_chase_scene_02_motion_tracks_fields_2(NULL, NULL) },
    { final_chase_scene_02_motion_tracks_fields_3(NULL, final_chase_scene_angle_keys_05) },
    { final_chase_scene_02_motion_tracks_fields_4(NULL, final_chase_scene_angle_keys_06) },
    { final_chase_scene_02_motion_tracks_fields_5(NULL, final_chase_scene_angle_keys_07) },
    { final_chase_scene_02_motion_tracks_fields_6(NULL, final_chase_scene_angle_keys_08) },
    { final_chase_scene_02_motion_tracks_fields_7(NULL, final_chase_scene_angle_keys_09) },
    { final_chase_scene_02_motion_tracks_fields_8(NULL, final_chase_scene_angle_keys_10) },
    { final_chase_scene_02_motion_tracks_fields_9(NULL, final_chase_scene_angle_keys_11) },
    { final_chase_scene_02_motion_tracks_fields_10(NULL, NULL) },
    { final_chase_scene_02_motion_tracks_fields_11(NULL, final_chase_scene_angle_keys_12) },
    { final_chase_scene_02_motion_tracks_fields_12(NULL, final_chase_scene_angle_keys_13) },
    { final_chase_scene_02_motion_tracks_fields_13(NULL, final_chase_scene_angle_keys_14) },
};

NJS_MOTION final_chase_scene_motion_02 = {
#include "assets/stg40D/final_chase_scene_motion_02.inc"
    final_chase_scene_motion_02_fields_0(final_chase_scene_02_motion_tracks)
};

NJS_MKEY_F final_chase_scene_vector_keys_08[8] = {
ASSET_final_chase_scene_vector_keys_08
};

NJS_MKEY_A final_chase_scene_angle_keys_15[8] = {
ASSET_final_chase_scene_angle_keys_15
};

NJS_MKEY_A final_chase_scene_angle_keys_16[8] = {
ASSET_final_chase_scene_angle_keys_16
};

NJS_MKEY_A final_chase_scene_angle_keys_17[8] = {
ASSET_final_chase_scene_angle_keys_17
};

NJS_MKEY_A final_chase_scene_angle_keys_18[8] = {
ASSET_final_chase_scene_angle_keys_18
};

NJS_MKEY_A final_chase_scene_angle_keys_19[8] = {
ASSET_final_chase_scene_angle_keys_19
};

NJS_MKEY_A final_chase_scene_angle_keys_20[8] = {
ASSET_final_chase_scene_angle_keys_20
};

NJS_MKEY_A final_chase_scene_angle_keys_21[8] = {
ASSET_final_chase_scene_angle_keys_21
};

NJS_MKEY_A final_chase_scene_angle_keys_22[8] = {
ASSET_final_chase_scene_angle_keys_22
};

NJS_MKEY_F final_chase_scene_vector_keys_09[8] = {
ASSET_final_chase_scene_vector_keys_09
};

NJS_MKEY_A final_chase_scene_angle_keys_23[8] = {
ASSET_final_chase_scene_angle_keys_23
};

NJS_MKEY_A final_chase_scene_angle_keys_24[8] = {
ASSET_final_chase_scene_angle_keys_24
};

NJS_MKEY_A final_chase_scene_angle_keys_25[8] = {
ASSET_final_chase_scene_angle_keys_25
};

NJS_MDATA2 final_chase_scene_03_motion_tracks[14] = {
#include "assets/stg40D/final_chase_scene_03_motion_tracks.inc"
    { final_chase_scene_03_motion_tracks_fields_0(final_chase_scene_vector_keys_08, final_chase_scene_angle_keys_15) },
    { final_chase_scene_03_motion_tracks_fields_1(NULL, NULL) },
    { final_chase_scene_03_motion_tracks_fields_2(NULL, NULL) },
    { final_chase_scene_03_motion_tracks_fields_3(NULL, final_chase_scene_angle_keys_16) },
    { final_chase_scene_03_motion_tracks_fields_4(NULL, final_chase_scene_angle_keys_17) },
    { final_chase_scene_03_motion_tracks_fields_5(NULL, final_chase_scene_angle_keys_18) },
    { final_chase_scene_03_motion_tracks_fields_6(NULL, final_chase_scene_angle_keys_19) },
    { final_chase_scene_03_motion_tracks_fields_7(NULL, final_chase_scene_angle_keys_20) },
    { final_chase_scene_03_motion_tracks_fields_8(NULL, final_chase_scene_angle_keys_21) },
    { final_chase_scene_03_motion_tracks_fields_9(NULL, final_chase_scene_angle_keys_22) },
    { final_chase_scene_03_motion_tracks_fields_10(final_chase_scene_vector_keys_09, NULL) },
    { final_chase_scene_03_motion_tracks_fields_11(NULL, final_chase_scene_angle_keys_23) },
    { final_chase_scene_03_motion_tracks_fields_12(NULL, final_chase_scene_angle_keys_24) },
    { final_chase_scene_03_motion_tracks_fields_13(NULL, final_chase_scene_angle_keys_25) },
};

NJS_MOTION final_chase_scene_motion_03 = {
#include "assets/stg40D/final_chase_scene_motion_03.inc"
    final_chase_scene_motion_03_fields_0(final_chase_scene_03_motion_tracks)
};

NJS_MKEY_A final_chase_scene_angle_keys_26[9] = {
ASSET_final_chase_scene_angle_keys_26
};

NJS_MKEY_F final_chase_scene_vector_keys_10[9] = {
ASSET_final_chase_scene_vector_keys_10
};

NJS_MKEY_A final_chase_scene_angle_keys_27[9] = {
ASSET_final_chase_scene_angle_keys_27
};

NJS_MKEY_A final_chase_scene_angle_keys_28[9] = {
ASSET_final_chase_scene_angle_keys_28
};

NJS_MKEY_A final_chase_scene_angle_keys_29[9] = {
ASSET_final_chase_scene_angle_keys_29
};

NJS_MKEY_A final_chase_scene_angle_keys_30[9] = {
ASSET_final_chase_scene_angle_keys_30
};

NJS_MKEY_A final_chase_scene_angle_keys_31[9] = {
ASSET_final_chase_scene_angle_keys_31
};

NJS_MKEY_A final_chase_scene_angle_keys_32[9] = {
ASSET_final_chase_scene_angle_keys_32
};

NJS_MKEY_A final_chase_scene_angle_keys_33[9] = {
ASSET_final_chase_scene_angle_keys_33
};

NJS_MKEY_F final_chase_scene_vector_keys_11[9] = {
ASSET_final_chase_scene_vector_keys_11
};

NJS_MKEY_A final_chase_scene_angle_keys_34[9] = {
ASSET_final_chase_scene_angle_keys_34
};

NJS_MKEY_A final_chase_scene_angle_keys_35[9] = {
ASSET_final_chase_scene_angle_keys_35
};

NJS_MKEY_A final_chase_scene_angle_keys_36[9] = {
ASSET_final_chase_scene_angle_keys_36
};

NJS_MDATA2 final_chase_scene_04_motion_tracks[14] = {
#include "assets/stg40D/final_chase_scene_04_motion_tracks.inc"
    { final_chase_scene_04_motion_tracks_fields_0(NULL, final_chase_scene_angle_keys_26) },
    { final_chase_scene_04_motion_tracks_fields_1(final_chase_scene_vector_keys_10, NULL) },
    { final_chase_scene_04_motion_tracks_fields_2(NULL, NULL) },
    { final_chase_scene_04_motion_tracks_fields_3(NULL, final_chase_scene_angle_keys_27) },
    { final_chase_scene_04_motion_tracks_fields_4(NULL, final_chase_scene_angle_keys_28) },
    { final_chase_scene_04_motion_tracks_fields_5(NULL, final_chase_scene_angle_keys_29) },
    { final_chase_scene_04_motion_tracks_fields_6(NULL, final_chase_scene_angle_keys_30) },
    { final_chase_scene_04_motion_tracks_fields_7(NULL, final_chase_scene_angle_keys_31) },
    { final_chase_scene_04_motion_tracks_fields_8(NULL, final_chase_scene_angle_keys_32) },
    { final_chase_scene_04_motion_tracks_fields_9(NULL, final_chase_scene_angle_keys_33) },
    { final_chase_scene_04_motion_tracks_fields_10(final_chase_scene_vector_keys_11, NULL) },
    { final_chase_scene_04_motion_tracks_fields_11(NULL, final_chase_scene_angle_keys_34) },
    { final_chase_scene_04_motion_tracks_fields_12(NULL, final_chase_scene_angle_keys_35) },
    { final_chase_scene_04_motion_tracks_fields_13(NULL, final_chase_scene_angle_keys_36) },
};

NJS_MOTION final_chase_scene_motion_04 = {
#include "assets/stg40D/final_chase_scene_motion_04.inc"
    final_chase_scene_motion_04_fields_0(final_chase_scene_04_motion_tracks)
};

NJS_MKEY_A final_chase_scene_angle_keys_37[3] = {
ASSET_final_chase_scene_angle_keys_37
};

NJS_MKEY_F final_chase_scene_vector_keys_12[3] = {
ASSET_final_chase_scene_vector_keys_12
};

NJS_MKEY_A final_chase_scene_angle_keys_38[3] = {
ASSET_final_chase_scene_angle_keys_38
};

NJS_MKEY_A final_chase_scene_angle_keys_39[3] = {
ASSET_final_chase_scene_angle_keys_39
};

NJS_MKEY_A final_chase_scene_angle_keys_40[3] = {
ASSET_final_chase_scene_angle_keys_40
};

NJS_MKEY_A final_chase_scene_angle_keys_41[3] = {
ASSET_final_chase_scene_angle_keys_41
};

NJS_MKEY_A final_chase_scene_angle_keys_42[3] = {
ASSET_final_chase_scene_angle_keys_42
};

NJS_MKEY_A final_chase_scene_angle_keys_43[3] = {
ASSET_final_chase_scene_angle_keys_43
};

NJS_MDATA2 final_chase_scene_05_motion_tracks[14] = {
#include "assets/stg40D/final_chase_scene_05_motion_tracks.inc"
    { final_chase_scene_05_motion_tracks_fields_0(NULL, final_chase_scene_angle_keys_37) },
    { final_chase_scene_05_motion_tracks_fields_1(final_chase_scene_vector_keys_12, NULL) },
    { final_chase_scene_05_motion_tracks_fields_2(NULL, NULL) },
    { final_chase_scene_05_motion_tracks_fields_3(NULL, NULL) },
    { final_chase_scene_05_motion_tracks_fields_4(NULL, NULL) },
    { final_chase_scene_05_motion_tracks_fields_5(NULL, final_chase_scene_angle_keys_38) },
    { final_chase_scene_05_motion_tracks_fields_6(NULL, final_chase_scene_angle_keys_39) },
    { final_chase_scene_05_motion_tracks_fields_7(NULL, final_chase_scene_angle_keys_40) },
    { final_chase_scene_05_motion_tracks_fields_8(NULL, NULL) },
    { final_chase_scene_05_motion_tracks_fields_9(NULL, NULL) },
    { final_chase_scene_05_motion_tracks_fields_10(NULL, NULL) },
    { final_chase_scene_05_motion_tracks_fields_11(NULL, final_chase_scene_angle_keys_41) },
    { final_chase_scene_05_motion_tracks_fields_12(NULL, final_chase_scene_angle_keys_42) },
    { final_chase_scene_05_motion_tracks_fields_13(NULL, final_chase_scene_angle_keys_43) },
};

NJS_MOTION final_chase_scene_motion_05 = {
#include "assets/stg40D/final_chase_scene_motion_05.inc"
    final_chase_scene_motion_05_fields_0(final_chase_scene_05_motion_tracks)
};

NJS_MKEY_F final_chase_scene_vector_keys_13[11] = {
ASSET_final_chase_scene_vector_keys_13
};

NJS_MKEY_A final_chase_scene_angle_keys_44[11] = {
ASSET_final_chase_scene_angle_keys_44
};

NJS_MKEY_F final_chase_scene_vector_keys_14[10] = {
ASSET_final_chase_scene_vector_keys_14
};

NJS_MKEY_F final_chase_scene_vector_keys_15[2] = {
ASSET_final_chase_scene_vector_keys_15
};

NJS_MKEY_A final_chase_scene_angle_keys_45[11] = {
ASSET_final_chase_scene_angle_keys_45
};

NJS_MKEY_A final_chase_scene_angle_keys_46[11] = {
ASSET_final_chase_scene_angle_keys_46
};

NJS_MKEY_A final_chase_scene_angle_keys_47[11] = {
ASSET_final_chase_scene_angle_keys_47
};

NJS_MKEY_A final_chase_scene_angle_keys_48[11] = {
ASSET_final_chase_scene_angle_keys_48
};

NJS_MKEY_A final_chase_scene_angle_keys_49[11] = {
ASSET_final_chase_scene_angle_keys_49
};

NJS_MKEY_A final_chase_scene_angle_keys_50[11] = {
ASSET_final_chase_scene_angle_keys_50
};

NJS_MKEY_A final_chase_scene_angle_keys_51[11] = {
ASSET_final_chase_scene_angle_keys_51
};

NJS_MKEY_F final_chase_scene_vector_keys_16[10] = {
ASSET_final_chase_scene_vector_keys_16
};

NJS_MKEY_F final_chase_scene_vector_keys_17[11] = {
ASSET_final_chase_scene_vector_keys_17
};

NJS_MKEY_A final_chase_scene_angle_keys_52[11] = {
ASSET_final_chase_scene_angle_keys_52
};

NJS_MKEY_A final_chase_scene_angle_keys_53[11] = {
ASSET_final_chase_scene_angle_keys_53
};

NJS_MKEY_A final_chase_scene_angle_keys_54[11] = {
ASSET_final_chase_scene_angle_keys_54
};

NJS_MDATA2 final_chase_scene_06_motion_tracks[14] = {
#include "assets/stg40D/final_chase_scene_06_motion_tracks.inc"
    { final_chase_scene_06_motion_tracks_fields_0(final_chase_scene_vector_keys_13, final_chase_scene_angle_keys_44) },
    { final_chase_scene_06_motion_tracks_fields_1(final_chase_scene_vector_keys_14, NULL) },
    { final_chase_scene_06_motion_tracks_fields_2(final_chase_scene_vector_keys_15, NULL) },
    { final_chase_scene_06_motion_tracks_fields_3(NULL, final_chase_scene_angle_keys_45) },
    { final_chase_scene_06_motion_tracks_fields_4(NULL, final_chase_scene_angle_keys_46) },
    { final_chase_scene_06_motion_tracks_fields_5(NULL, final_chase_scene_angle_keys_47) },
    { final_chase_scene_06_motion_tracks_fields_6(NULL, final_chase_scene_angle_keys_48) },
    { final_chase_scene_06_motion_tracks_fields_7(NULL, final_chase_scene_angle_keys_49) },
    { final_chase_scene_06_motion_tracks_fields_8(NULL, final_chase_scene_angle_keys_50) },
    { final_chase_scene_06_motion_tracks_fields_9(NULL, final_chase_scene_angle_keys_51) },
    { final_chase_scene_06_motion_tracks_fields_10(final_chase_scene_vector_keys_16, NULL) },
    { final_chase_scene_06_motion_tracks_fields_11(final_chase_scene_vector_keys_17, final_chase_scene_angle_keys_52) },
    { final_chase_scene_06_motion_tracks_fields_12(NULL, final_chase_scene_angle_keys_53) },
    { final_chase_scene_06_motion_tracks_fields_13(NULL, final_chase_scene_angle_keys_54) },
};

NJS_MOTION final_chase_scene_motion_06 = {
#include "assets/stg40D/final_chase_scene_motion_06.inc"
    final_chase_scene_motion_06_fields_0(final_chase_scene_06_motion_tracks)
};

NJS_MKEY_F final_chase_scene_vector_keys_18[2] = {
ASSET_final_chase_scene_vector_keys_18
};

NJS_MKEY_A final_chase_scene_angle_keys_55[2] = {
ASSET_final_chase_scene_angle_keys_55
};

NJS_MKEY_F final_chase_scene_vector_keys_19[2] = {
ASSET_final_chase_scene_vector_keys_19
};

NJS_MKEY_A final_chase_scene_angle_keys_56[2] = {
ASSET_final_chase_scene_angle_keys_56
};

NJS_MKEY_A final_chase_scene_angle_keys_57[2] = {
ASSET_final_chase_scene_angle_keys_57
};

NJS_MKEY_A final_chase_scene_angle_keys_58[2] = {
ASSET_final_chase_scene_angle_keys_58
};

NJS_MKEY_A final_chase_scene_angle_keys_59[2] = {
ASSET_final_chase_scene_angle_keys_59
};

NJS_MKEY_A final_chase_scene_angle_keys_60[2] = {
ASSET_final_chase_scene_angle_keys_60
};

NJS_MKEY_A final_chase_scene_angle_keys_61[2] = {
ASSET_final_chase_scene_angle_keys_61
};

NJS_MKEY_A final_chase_scene_angle_keys_62[2] = {
ASSET_final_chase_scene_angle_keys_62
};

NJS_MKEY_F final_chase_scene_vector_keys_20[2] = {
ASSET_final_chase_scene_vector_keys_20
};

NJS_MKEY_A final_chase_scene_angle_keys_63[2] = {
ASSET_final_chase_scene_angle_keys_63
};

NJS_MKEY_A final_chase_scene_angle_keys_64[2] = {
ASSET_final_chase_scene_angle_keys_64
};

NJS_MKEY_A final_chase_scene_angle_keys_65[2] = {
ASSET_final_chase_scene_angle_keys_65
};

NJS_MDATA2 final_chase_scene_07_motion_tracks[14] = {
#include "assets/stg40D/final_chase_scene_07_motion_tracks.inc"
    { final_chase_scene_07_motion_tracks_fields_0(final_chase_scene_vector_keys_18, final_chase_scene_angle_keys_55) },
    { final_chase_scene_07_motion_tracks_fields_1(NULL, NULL) },
    { final_chase_scene_07_motion_tracks_fields_2(final_chase_scene_vector_keys_19, NULL) },
    { final_chase_scene_07_motion_tracks_fields_3(NULL, final_chase_scene_angle_keys_56) },
    { final_chase_scene_07_motion_tracks_fields_4(NULL, final_chase_scene_angle_keys_57) },
    { final_chase_scene_07_motion_tracks_fields_5(NULL, final_chase_scene_angle_keys_58) },
    { final_chase_scene_07_motion_tracks_fields_6(NULL, final_chase_scene_angle_keys_59) },
    { final_chase_scene_07_motion_tracks_fields_7(NULL, final_chase_scene_angle_keys_60) },
    { final_chase_scene_07_motion_tracks_fields_8(NULL, final_chase_scene_angle_keys_61) },
    { final_chase_scene_07_motion_tracks_fields_9(NULL, final_chase_scene_angle_keys_62) },
    { final_chase_scene_07_motion_tracks_fields_10(NULL, NULL) },
    { final_chase_scene_07_motion_tracks_fields_11(final_chase_scene_vector_keys_20, final_chase_scene_angle_keys_63) },
    { final_chase_scene_07_motion_tracks_fields_12(NULL, final_chase_scene_angle_keys_64) },
    { final_chase_scene_07_motion_tracks_fields_13(NULL, final_chase_scene_angle_keys_65) },
};

NJS_MOTION final_chase_scene_motion_07 = {
#include "assets/stg40D/final_chase_scene_motion_07.inc"
    final_chase_scene_motion_07_fields_0(final_chase_scene_07_motion_tracks)
};

NJS_MKEY_F final_chase_scene_vector_keys_21[5] = {
ASSET_final_chase_scene_vector_keys_21
};

NJS_MKEY_A final_chase_scene_angle_keys_66[5] = {
ASSET_final_chase_scene_angle_keys_66
};

NJS_MKEY_F final_chase_scene_vector_keys_22[5] = {
ASSET_final_chase_scene_vector_keys_22
};

NJS_MKEY_F final_chase_scene_vector_keys_23[2] = {
ASSET_final_chase_scene_vector_keys_23
};

NJS_MKEY_A final_chase_scene_angle_keys_67[5] = {
ASSET_final_chase_scene_angle_keys_67
};

NJS_MKEY_A final_chase_scene_angle_keys_68[5] = {
ASSET_final_chase_scene_angle_keys_68
};

NJS_MKEY_A final_chase_scene_angle_keys_69[5] = {
ASSET_final_chase_scene_angle_keys_69
};

NJS_MKEY_A final_chase_scene_angle_keys_70[5] = {
ASSET_final_chase_scene_angle_keys_70
};

NJS_MKEY_A final_chase_scene_angle_keys_71[5] = {
ASSET_final_chase_scene_angle_keys_71
};

NJS_MKEY_A final_chase_scene_angle_keys_72[5] = {
ASSET_final_chase_scene_angle_keys_72
};

NJS_MKEY_A final_chase_scene_angle_keys_73[5] = {
ASSET_final_chase_scene_angle_keys_73
};

NJS_MKEY_A final_chase_scene_angle_keys_74[5] = {
ASSET_final_chase_scene_angle_keys_74
};

NJS_MKEY_A final_chase_scene_angle_keys_75[5] = {
ASSET_final_chase_scene_angle_keys_75
};

NJS_MKEY_A final_chase_scene_angle_keys_76[5] = {
ASSET_final_chase_scene_angle_keys_76
};

NJS_MDATA2 final_chase_scene_08_motion_tracks[14] = {
#include "assets/stg40D/final_chase_scene_08_motion_tracks.inc"
    { final_chase_scene_08_motion_tracks_fields_0(final_chase_scene_vector_keys_21, final_chase_scene_angle_keys_66) },
    { final_chase_scene_08_motion_tracks_fields_1(final_chase_scene_vector_keys_22, NULL) },
    { final_chase_scene_08_motion_tracks_fields_2(final_chase_scene_vector_keys_23, NULL) },
    { final_chase_scene_08_motion_tracks_fields_3(NULL, final_chase_scene_angle_keys_67) },
    { final_chase_scene_08_motion_tracks_fields_4(NULL, final_chase_scene_angle_keys_68) },
    { final_chase_scene_08_motion_tracks_fields_5(NULL, final_chase_scene_angle_keys_69) },
    { final_chase_scene_08_motion_tracks_fields_6(NULL, final_chase_scene_angle_keys_70) },
    { final_chase_scene_08_motion_tracks_fields_7(NULL, final_chase_scene_angle_keys_71) },
    { final_chase_scene_08_motion_tracks_fields_8(NULL, final_chase_scene_angle_keys_72) },
    { final_chase_scene_08_motion_tracks_fields_9(NULL, final_chase_scene_angle_keys_73) },
    { final_chase_scene_08_motion_tracks_fields_10(NULL, NULL) },
    { final_chase_scene_08_motion_tracks_fields_11(NULL, final_chase_scene_angle_keys_74) },
    { final_chase_scene_08_motion_tracks_fields_12(NULL, final_chase_scene_angle_keys_75) },
    { final_chase_scene_08_motion_tracks_fields_13(NULL, final_chase_scene_angle_keys_76) },
};

NJS_MOTION final_chase_scene_motion_08 = {
#include "assets/stg40D/final_chase_scene_motion_08.inc"
    final_chase_scene_motion_08_fields_0(final_chase_scene_08_motion_tracks)
};

NJS_MKEY_F final_chase_scene_vector_keys_24[4] = {
ASSET_final_chase_scene_vector_keys_24
};

NJS_MKEY_A final_chase_scene_angle_keys_77[4] = {
ASSET_final_chase_scene_angle_keys_77
};

NJS_MKEY_F final_chase_scene_vector_keys_25[4] = {
ASSET_final_chase_scene_vector_keys_25
};

NJS_MKEY_A final_chase_scene_angle_keys_78[4] = {
ASSET_final_chase_scene_angle_keys_78
};

NJS_MKEY_A final_chase_scene_angle_keys_79[4] = {
ASSET_final_chase_scene_angle_keys_79
};

NJS_MKEY_A final_chase_scene_angle_keys_80[4] = {
ASSET_final_chase_scene_angle_keys_80
};

NJS_MKEY_A final_chase_scene_angle_keys_81[4] = {
ASSET_final_chase_scene_angle_keys_81
};

NJS_MKEY_A final_chase_scene_angle_keys_82[4] = {
ASSET_final_chase_scene_angle_keys_82
};

NJS_MKEY_A final_chase_scene_angle_keys_83[4] = {
ASSET_final_chase_scene_angle_keys_83
};

NJS_MKEY_A final_chase_scene_angle_keys_84[4] = {
ASSET_final_chase_scene_angle_keys_84
};

NJS_MKEY_A final_chase_scene_angle_keys_85[4] = {
ASSET_final_chase_scene_angle_keys_85
};

NJS_MKEY_A final_chase_scene_angle_keys_86[4] = {
ASSET_final_chase_scene_angle_keys_86
};

NJS_MKEY_A final_chase_scene_angle_keys_87[4] = {
ASSET_final_chase_scene_angle_keys_87
};

NJS_MDATA2 final_chase_scene_09_motion_tracks[14] = {
#include "assets/stg40D/final_chase_scene_09_motion_tracks.inc"
    { final_chase_scene_09_motion_tracks_fields_0(final_chase_scene_vector_keys_24, final_chase_scene_angle_keys_77) },
    { final_chase_scene_09_motion_tracks_fields_1(final_chase_scene_vector_keys_25, NULL) },
    { final_chase_scene_09_motion_tracks_fields_2(NULL, NULL) },
    { final_chase_scene_09_motion_tracks_fields_3(NULL, final_chase_scene_angle_keys_78) },
    { final_chase_scene_09_motion_tracks_fields_4(NULL, final_chase_scene_angle_keys_79) },
    { final_chase_scene_09_motion_tracks_fields_5(NULL, final_chase_scene_angle_keys_80) },
    { final_chase_scene_09_motion_tracks_fields_6(NULL, final_chase_scene_angle_keys_81) },
    { final_chase_scene_09_motion_tracks_fields_7(NULL, final_chase_scene_angle_keys_82) },
    { final_chase_scene_09_motion_tracks_fields_8(NULL, final_chase_scene_angle_keys_83) },
    { final_chase_scene_09_motion_tracks_fields_9(NULL, final_chase_scene_angle_keys_84) },
    { final_chase_scene_09_motion_tracks_fields_10(NULL, NULL) },
    { final_chase_scene_09_motion_tracks_fields_11(NULL, final_chase_scene_angle_keys_85) },
    { final_chase_scene_09_motion_tracks_fields_12(NULL, final_chase_scene_angle_keys_86) },
    { final_chase_scene_09_motion_tracks_fields_13(NULL, final_chase_scene_angle_keys_87) },
};

NJS_MOTION final_chase_scene_motion_09 = {
#include "assets/stg40D/final_chase_scene_motion_09.inc"
    final_chase_scene_motion_09_fields_0(final_chase_scene_09_motion_tracks)
};

NJS_MKEY_F final_chase_scene_vector_keys_26[8] = {
ASSET_final_chase_scene_vector_keys_26
};

NJS_MKEY_A final_chase_scene_angle_keys_88[8] = {
ASSET_final_chase_scene_angle_keys_88
};

NJS_MKEY_F final_chase_scene_vector_keys_27[2] = {
ASSET_final_chase_scene_vector_keys_27
};

NJS_MKEY_A final_chase_scene_angle_keys_89[8] = {
ASSET_final_chase_scene_angle_keys_89
};

NJS_MKEY_A final_chase_scene_angle_keys_90[8] = {
ASSET_final_chase_scene_angle_keys_90
};

NJS_MKEY_A final_chase_scene_angle_keys_91[8] = {
ASSET_final_chase_scene_angle_keys_91
};

NJS_MKEY_A final_chase_scene_angle_keys_92[8] = {
ASSET_final_chase_scene_angle_keys_92
};

NJS_MKEY_A final_chase_scene_angle_keys_93[8] = {
ASSET_final_chase_scene_angle_keys_93
};

NJS_MKEY_A final_chase_scene_angle_keys_94[8] = {
ASSET_final_chase_scene_angle_keys_94
};

NJS_MKEY_A final_chase_scene_angle_keys_95[8] = {
ASSET_final_chase_scene_angle_keys_95
};

NJS_MKEY_A final_chase_scene_angle_keys_96[8] = {
ASSET_final_chase_scene_angle_keys_96
};

NJS_MKEY_A final_chase_scene_angle_keys_97[8] = {
ASSET_final_chase_scene_angle_keys_97
};

NJS_MKEY_A final_chase_scene_angle_keys_98[8] = {
ASSET_final_chase_scene_angle_keys_98
};

NJS_MDATA2 final_chase_scene_10_motion_tracks[14] = {
#include "assets/stg40D/final_chase_scene_10_motion_tracks.inc"
    { final_chase_scene_10_motion_tracks_fields_0(final_chase_scene_vector_keys_26, final_chase_scene_angle_keys_88) },
    { final_chase_scene_10_motion_tracks_fields_1(NULL, NULL) },
    { final_chase_scene_10_motion_tracks_fields_2(final_chase_scene_vector_keys_27, NULL) },
    { final_chase_scene_10_motion_tracks_fields_3(NULL, final_chase_scene_angle_keys_89) },
    { final_chase_scene_10_motion_tracks_fields_4(NULL, final_chase_scene_angle_keys_90) },
    { final_chase_scene_10_motion_tracks_fields_5(NULL, final_chase_scene_angle_keys_91) },
    { final_chase_scene_10_motion_tracks_fields_6(NULL, final_chase_scene_angle_keys_92) },
    { final_chase_scene_10_motion_tracks_fields_7(NULL, final_chase_scene_angle_keys_93) },
    { final_chase_scene_10_motion_tracks_fields_8(NULL, final_chase_scene_angle_keys_94) },
    { final_chase_scene_10_motion_tracks_fields_9(NULL, final_chase_scene_angle_keys_95) },
    { final_chase_scene_10_motion_tracks_fields_10(NULL, NULL) },
    { final_chase_scene_10_motion_tracks_fields_11(NULL, final_chase_scene_angle_keys_96) },
    { final_chase_scene_10_motion_tracks_fields_12(NULL, final_chase_scene_angle_keys_97) },
    { final_chase_scene_10_motion_tracks_fields_13(NULL, final_chase_scene_angle_keys_98) },
};

NJS_MOTION final_chase_scene_motion_10 = {
#include "assets/stg40D/final_chase_scene_motion_10.inc"
    final_chase_scene_motion_10_fields_0(final_chase_scene_10_motion_tracks)
};

NJS_MKEY_F final_chase_scene_vector_keys_28[4] = {
ASSET_final_chase_scene_vector_keys_28
};

NJS_MKEY_A final_chase_scene_angle_keys_99[4] = {
ASSET_final_chase_scene_angle_keys_99
};

NJS_MKEY_F final_chase_scene_vector_keys_29[4] = {
ASSET_final_chase_scene_vector_keys_29
};

NJS_MKEY_A final_chase_scene_angle_keys_100[4] = {
ASSET_final_chase_scene_angle_keys_100
};

NJS_MKEY_A final_chase_scene_angle_keys_101[4] = {
ASSET_final_chase_scene_angle_keys_101
};

NJS_MKEY_A final_chase_scene_angle_keys_102[4] = {
ASSET_final_chase_scene_angle_keys_102
};

NJS_MKEY_A final_chase_scene_angle_keys_103[4] = {
ASSET_final_chase_scene_angle_keys_103
};

NJS_MKEY_A final_chase_scene_angle_keys_104[4] = {
ASSET_final_chase_scene_angle_keys_104
};

NJS_MKEY_A final_chase_scene_angle_keys_105[4] = {
ASSET_final_chase_scene_angle_keys_105
};

NJS_MKEY_A final_chase_scene_angle_keys_106[4] = {
ASSET_final_chase_scene_angle_keys_106
};

NJS_MKEY_A final_chase_scene_angle_keys_107[4] = {
ASSET_final_chase_scene_angle_keys_107
};

NJS_MDATA2 final_chase_scene_11_motion_tracks[14] = {
#include "assets/stg40D/final_chase_scene_11_motion_tracks.inc"
    { final_chase_scene_11_motion_tracks_fields_0(final_chase_scene_vector_keys_28, final_chase_scene_angle_keys_99) },
    { final_chase_scene_11_motion_tracks_fields_1(final_chase_scene_vector_keys_29, NULL) },
    { final_chase_scene_11_motion_tracks_fields_2(NULL, NULL) },
    { final_chase_scene_11_motion_tracks_fields_3(NULL, final_chase_scene_angle_keys_100) },
    { final_chase_scene_11_motion_tracks_fields_4(NULL, final_chase_scene_angle_keys_101) },
    { final_chase_scene_11_motion_tracks_fields_5(NULL, final_chase_scene_angle_keys_102) },
    { final_chase_scene_11_motion_tracks_fields_6(NULL, final_chase_scene_angle_keys_103) },
    { final_chase_scene_11_motion_tracks_fields_7(NULL, final_chase_scene_angle_keys_104) },
    { final_chase_scene_11_motion_tracks_fields_8(NULL, NULL) },
    { final_chase_scene_11_motion_tracks_fields_9(NULL, NULL) },
    { final_chase_scene_11_motion_tracks_fields_10(NULL, NULL) },
    { final_chase_scene_11_motion_tracks_fields_11(NULL, final_chase_scene_angle_keys_105) },
    { final_chase_scene_11_motion_tracks_fields_12(NULL, final_chase_scene_angle_keys_106) },
    { final_chase_scene_11_motion_tracks_fields_13(NULL, final_chase_scene_angle_keys_107) },
};

NJS_MOTION final_chase_scene_motion_11 = {
#include "assets/stg40D/final_chase_scene_motion_11.inc"
    final_chase_scene_motion_11_fields_0(final_chase_scene_11_motion_tracks)
};

NJS_MKEY_F final_chase_scene_vector_keys_30[13] = {
ASSET_final_chase_scene_vector_keys_30
};

NJS_MKEY_A final_chase_scene_angle_keys_108[13] = {
ASSET_final_chase_scene_angle_keys_108
};

NJS_MKEY_F final_chase_scene_vector_keys_31[13] = {
ASSET_final_chase_scene_vector_keys_31
};

NJS_MKEY_A final_chase_scene_angle_keys_109[13] = {
ASSET_final_chase_scene_angle_keys_109
};

NJS_MKEY_A final_chase_scene_angle_keys_110[13] = {
ASSET_final_chase_scene_angle_keys_110
};

NJS_MKEY_A final_chase_scene_angle_keys_111[13] = {
ASSET_final_chase_scene_angle_keys_111
};

NJS_MKEY_A final_chase_scene_angle_keys_112[13] = {
ASSET_final_chase_scene_angle_keys_112
};

NJS_MKEY_A final_chase_scene_angle_keys_113[13] = {
ASSET_final_chase_scene_angle_keys_113
};

NJS_MKEY_A final_chase_scene_angle_keys_114[13] = {
ASSET_final_chase_scene_angle_keys_114
};

NJS_MKEY_A final_chase_scene_angle_keys_115[13] = {
ASSET_final_chase_scene_angle_keys_115
};

NJS_MKEY_F final_chase_scene_vector_keys_32[3] = {
ASSET_final_chase_scene_vector_keys_32
};

NJS_MKEY_A final_chase_scene_angle_keys_116[13] = {
ASSET_final_chase_scene_angle_keys_116
};

NJS_MKEY_A final_chase_scene_angle_keys_117[13] = {
ASSET_final_chase_scene_angle_keys_117
};

NJS_MKEY_A final_chase_scene_angle_keys_118[13] = {
ASSET_final_chase_scene_angle_keys_118
};

NJS_MDATA2 final_chase_scene_12_motion_tracks[14] = {
#include "assets/stg40D/final_chase_scene_12_motion_tracks.inc"
    { final_chase_scene_12_motion_tracks_fields_0(final_chase_scene_vector_keys_30, final_chase_scene_angle_keys_108) },
    { final_chase_scene_12_motion_tracks_fields_1(final_chase_scene_vector_keys_31, NULL) },
    { final_chase_scene_12_motion_tracks_fields_2(NULL, NULL) },
    { final_chase_scene_12_motion_tracks_fields_3(NULL, final_chase_scene_angle_keys_109) },
    { final_chase_scene_12_motion_tracks_fields_4(NULL, final_chase_scene_angle_keys_110) },
    { final_chase_scene_12_motion_tracks_fields_5(NULL, final_chase_scene_angle_keys_111) },
    { final_chase_scene_12_motion_tracks_fields_6(NULL, final_chase_scene_angle_keys_112) },
    { final_chase_scene_12_motion_tracks_fields_7(NULL, final_chase_scene_angle_keys_113) },
    { final_chase_scene_12_motion_tracks_fields_8(NULL, final_chase_scene_angle_keys_114) },
    { final_chase_scene_12_motion_tracks_fields_9(NULL, final_chase_scene_angle_keys_115) },
    { final_chase_scene_12_motion_tracks_fields_10(final_chase_scene_vector_keys_32, NULL) },
    { final_chase_scene_12_motion_tracks_fields_11(NULL, final_chase_scene_angle_keys_116) },
    { final_chase_scene_12_motion_tracks_fields_12(NULL, final_chase_scene_angle_keys_117) },
    { final_chase_scene_12_motion_tracks_fields_13(NULL, final_chase_scene_angle_keys_118) },
};

NJS_MOTION final_chase_scene_motion_12 = {
#include "assets/stg40D/final_chase_scene_motion_12.inc"
    final_chase_scene_motion_12_fields_0(final_chase_scene_12_motion_tracks)
};

NJS_MKEY_F final_chase_scene_vector_keys_33[9] = {
ASSET_final_chase_scene_vector_keys_33
};

NJS_MKEY_A final_chase_scene_angle_keys_119[9] = {
ASSET_final_chase_scene_angle_keys_119
};

NJS_MKEY_F final_chase_scene_vector_keys_34[9] = {
ASSET_final_chase_scene_vector_keys_34
};

NJS_MKEY_A final_chase_scene_angle_keys_120[9] = {
ASSET_final_chase_scene_angle_keys_120
};

NJS_MKEY_A final_chase_scene_angle_keys_121[9] = {
ASSET_final_chase_scene_angle_keys_121
};

NJS_MKEY_A final_chase_scene_angle_keys_122[9] = {
ASSET_final_chase_scene_angle_keys_122
};

NJS_MKEY_A final_chase_scene_angle_keys_123[9] = {
ASSET_final_chase_scene_angle_keys_123
};

NJS_MKEY_A final_chase_scene_angle_keys_124[9] = {
ASSET_final_chase_scene_angle_keys_124
};

NJS_MKEY_A final_chase_scene_angle_keys_125[9] = {
ASSET_final_chase_scene_angle_keys_125
};

NJS_MKEY_A final_chase_scene_angle_keys_126[9] = {
ASSET_final_chase_scene_angle_keys_126
};

NJS_MKEY_F final_chase_scene_vector_keys_35[9] = {
ASSET_final_chase_scene_vector_keys_35
};

NJS_MKEY_A final_chase_scene_angle_keys_127[9] = {
ASSET_final_chase_scene_angle_keys_127
};

NJS_MKEY_A final_chase_scene_angle_keys_128[9] = {
ASSET_final_chase_scene_angle_keys_128
};

NJS_MKEY_A final_chase_scene_angle_keys_129[9] = {
ASSET_final_chase_scene_angle_keys_129
};

NJS_MDATA2 final_chase_scene_13_motion_tracks[14] = {
#include "assets/stg40D/final_chase_scene_13_motion_tracks.inc"
    { final_chase_scene_13_motion_tracks_fields_0(final_chase_scene_vector_keys_33, final_chase_scene_angle_keys_119) },
    { final_chase_scene_13_motion_tracks_fields_1(final_chase_scene_vector_keys_34, NULL) },
    { final_chase_scene_13_motion_tracks_fields_2(NULL, NULL) },
    { final_chase_scene_13_motion_tracks_fields_3(NULL, final_chase_scene_angle_keys_120) },
    { final_chase_scene_13_motion_tracks_fields_4(NULL, final_chase_scene_angle_keys_121) },
    { final_chase_scene_13_motion_tracks_fields_5(NULL, final_chase_scene_angle_keys_122) },
    { final_chase_scene_13_motion_tracks_fields_6(NULL, final_chase_scene_angle_keys_123) },
    { final_chase_scene_13_motion_tracks_fields_7(NULL, final_chase_scene_angle_keys_124) },
    { final_chase_scene_13_motion_tracks_fields_8(NULL, final_chase_scene_angle_keys_125) },
    { final_chase_scene_13_motion_tracks_fields_9(NULL, final_chase_scene_angle_keys_126) },
    { final_chase_scene_13_motion_tracks_fields_10(final_chase_scene_vector_keys_35, NULL) },
    { final_chase_scene_13_motion_tracks_fields_11(NULL, final_chase_scene_angle_keys_127) },
    { final_chase_scene_13_motion_tracks_fields_12(NULL, final_chase_scene_angle_keys_128) },
    { final_chase_scene_13_motion_tracks_fields_13(NULL, final_chase_scene_angle_keys_129) },
};

NJS_MOTION final_chase_scene_motion_13 = {
#include "assets/stg40D/final_chase_scene_motion_13.inc"
    final_chase_scene_motion_13_fields_0(final_chase_scene_13_motion_tracks)
};

NJS_MKEY_F final_chase_scene_vector_keys_36[5] = {
ASSET_final_chase_scene_vector_keys_36
};

NJS_MKEY_A final_chase_scene_angle_keys_130[5] = {
ASSET_final_chase_scene_angle_keys_130
};

NJS_MKEY_F final_chase_scene_vector_keys_37[5] = {
ASSET_final_chase_scene_vector_keys_37
};

NJS_MKEY_A final_chase_scene_angle_keys_131[5] = {
ASSET_final_chase_scene_angle_keys_131
};

NJS_MKEY_A final_chase_scene_angle_keys_132[5] = {
ASSET_final_chase_scene_angle_keys_132
};

NJS_MKEY_A final_chase_scene_angle_keys_133[5] = {
ASSET_final_chase_scene_angle_keys_133
};

NJS_MKEY_A final_chase_scene_angle_keys_134[5] = {
ASSET_final_chase_scene_angle_keys_134
};

NJS_MKEY_A final_chase_scene_angle_keys_135[5] = {
ASSET_final_chase_scene_angle_keys_135
};

NJS_MKEY_A final_chase_scene_angle_keys_136[5] = {
ASSET_final_chase_scene_angle_keys_136
};

NJS_MKEY_A final_chase_scene_angle_keys_137[5] = {
ASSET_final_chase_scene_angle_keys_137
};

NJS_MKEY_A final_chase_scene_angle_keys_138[5] = {
ASSET_final_chase_scene_angle_keys_138
};

NJS_MDATA2 final_chase_scene_14_motion_tracks[14] = {
#include "assets/stg40D/final_chase_scene_14_motion_tracks.inc"
    { final_chase_scene_14_motion_tracks_fields_0(final_chase_scene_vector_keys_36, final_chase_scene_angle_keys_130) },
    { final_chase_scene_14_motion_tracks_fields_1(final_chase_scene_vector_keys_37, NULL) },
    { final_chase_scene_14_motion_tracks_fields_2(NULL, NULL) },
    { final_chase_scene_14_motion_tracks_fields_3(NULL, final_chase_scene_angle_keys_131) },
    { final_chase_scene_14_motion_tracks_fields_4(NULL, final_chase_scene_angle_keys_132) },
    { final_chase_scene_14_motion_tracks_fields_5(NULL, final_chase_scene_angle_keys_133) },
    { final_chase_scene_14_motion_tracks_fields_6(NULL, final_chase_scene_angle_keys_134) },
    { final_chase_scene_14_motion_tracks_fields_7(NULL, final_chase_scene_angle_keys_135) },
    { final_chase_scene_14_motion_tracks_fields_8(NULL, NULL) },
    { final_chase_scene_14_motion_tracks_fields_9(NULL, NULL) },
    { final_chase_scene_14_motion_tracks_fields_10(NULL, NULL) },
    { final_chase_scene_14_motion_tracks_fields_11(NULL, final_chase_scene_angle_keys_136) },
    { final_chase_scene_14_motion_tracks_fields_12(NULL, final_chase_scene_angle_keys_137) },
    { final_chase_scene_14_motion_tracks_fields_13(NULL, final_chase_scene_angle_keys_138) },
};

NJS_MOTION final_chase_scene_motion_14 = {
#include "assets/stg40D/final_chase_scene_motion_14.inc"
    final_chase_scene_motion_14_fields_0(final_chase_scene_14_motion_tracks)
};
