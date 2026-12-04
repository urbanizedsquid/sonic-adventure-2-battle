char shared_golem_texture_name_enemy2_label[7] __attribute__((aligned(4))) = "enemy2";

#include "assets/stg00D/golem.inc"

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
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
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
extern char shared_golem_texture_name_enemy2_label[7];
extern char shared_golem_enemy_01_text[9];
extern char shared_golem_gun01_text[6];
extern char shared_golem_gun_logo001_text[12];
extern char shared_golem_gun_num02_text[10];
extern NJS_TEXNAME shared_golem_texture_names[5];
extern NJS_TEXLIST ai_enemy_texture_list;
extern Sint16 shared_golem_signed_halfwords_1[124];
extern CnkNormalStream11 shared_golem_vertex_commands_1;
extern NJS_CNK_MODEL shared_golem_chunk_model_1;
extern NJS_CNK_OBJECT shared_golem_chunk_object_1;
extern Sint16 shared_golem_signed_halfwords_2[240];
extern CnkNormalStream22 shared_golem_vertex_commands_2;
extern NJS_CNK_MODEL shared_golem_chunk_model_2;
extern NJS_CNK_OBJECT shared_golem_chunk_object_2;
extern Sint16 shared_golem_signed_halfwords_3[164];
extern CnkNormalStream12 shared_golem_vertex_commands_3;
extern NJS_CNK_MODEL shared_golem_chunk_model_3;
extern NJS_CNK_OBJECT shared_golem_chunk_object_3;
extern Sint16 shared_golem_signed_halfwords_4[288];
extern CnkNormalStream33 shared_golem_vertex_commands_4;
extern NJS_CNK_MODEL shared_golem_chunk_model_4;
extern NJS_CNK_OBJECT shared_golem_chunk_object_4;
extern Sint16 shared_golem_signed_halfwords_5[94];
extern CnkNormalStream14 shared_golem_vertex_commands_5;
extern NJS_CNK_MODEL shared_golem_chunk_model_5;
extern NJS_CNK_OBJECT shared_golem_chunk_object_5;
extern Sint16 shared_golem_signed_halfwords_6[142];
extern CnkNormalStream12 shared_golem_vertex_commands_6;
extern NJS_CNK_MODEL shared_golem_chunk_model_6;
extern NJS_CNK_OBJECT shared_golem_chunk_object_6;
extern Sint16 shared_golem_signed_halfwords_7[124];
extern CnkNormalStream11 shared_golem_vertex_commands_7;
extern NJS_CNK_MODEL shared_golem_chunk_model_7;
extern NJS_CNK_OBJECT shared_golem_chunk_object_7;
extern Sint16 shared_golem_signed_halfwords_8[240];
extern CnkNormalStream22 shared_golem_vertex_commands_8;
extern NJS_CNK_MODEL shared_golem_chunk_model_8;
extern NJS_CNK_OBJECT shared_golem_chunk_object_8;
extern Sint16 shared_golem_signed_halfwords_9[164];
extern CnkNormalStream12 shared_golem_vertex_commands_9;
extern NJS_CNK_MODEL shared_golem_chunk_model_9;
extern NJS_CNK_OBJECT shared_golem_chunk_object_9;
extern Sint16 shared_golem_signed_halfwords_10[246];
extern CnkNormalStream39 shared_golem_vertex_commands_10;
extern NJS_CNK_MODEL shared_golem_chunk_model_10;
extern NJS_CNK_OBJECT shared_golem_chunk_object_10;
extern Sint16 shared_golem_signed_halfwords_11[136];
extern CnkNormalStream12 shared_golem_vertex_commands_11;
extern NJS_CNK_MODEL shared_golem_chunk_model_11;
extern NJS_CNK_OBJECT shared_golem_chunk_object_11;
extern Sint16 shared_golem_signed_halfwords_12[252];
extern CnkNormalStream31 shared_golem_vertex_commands_12;
extern NJS_CNK_MODEL shared_golem_chunk_model_12;
extern NJS_CNK_OBJECT golem_chunk_object_01;
extern Sint16 shared_golem_signed_halfwords_13[442];
extern CnkNormalStream46 shared_golem_vertex_commands_13;
extern NJS_CNK_MODEL shared_golem_chunk_model_13;
extern NJS_CNK_OBJECT shared_golem_chunk_object_12;
extern Sint16 shared_golem_signed_halfwords_14[164];
extern CnkNormalStream18 shared_golem_vertex_commands_14;
extern NJS_CNK_MODEL shared_golem_chunk_model_14;
extern NJS_CNK_OBJECT ai_enemy_chunk_object_01;
extern Sint16 shared_golem_signed_halfwords_15[124];
extern CnkNormalStream11 shared_golem_vertex_commands_15;
extern NJS_CNK_MODEL shared_golem_chunk_model_15;
extern NJS_CNK_OBJECT shared_golem_chunk_object_13;
extern Sint16 shared_golem_signed_halfwords_16[240];
extern CnkNormalStream22 shared_golem_vertex_commands_16;
extern NJS_CNK_MODEL shared_golem_chunk_model_16;
extern NJS_CNK_OBJECT shared_golem_chunk_object_14;
extern Sint16 shared_golem_signed_halfwords_17[164];
extern CnkNormalStream12 shared_golem_vertex_commands_17;
extern NJS_CNK_MODEL shared_golem_chunk_model_17;
extern NJS_CNK_OBJECT shared_golem_chunk_object_15;
extern Sint16 shared_golem_signed_halfwords_18[156];
extern CnkNormalStream21 shared_golem_vertex_commands_18;
extern NJS_CNK_MODEL shared_golem_chunk_model_18;
extern NJS_CNK_OBJECT shared_golem_chunk_object_16;
extern Sint16 shared_golem_signed_halfwords_19[164];
extern CnkNormalStream23 shared_golem_vertex_commands_19;
extern NJS_CNK_MODEL shared_golem_chunk_model_19;
extern NJS_CNK_OBJECT shared_golem_chunk_object_17;
extern Sint16 shared_golem_signed_halfwords_20[142];
extern CnkNormalStream12 shared_golem_vertex_commands_20;
extern NJS_CNK_MODEL shared_golem_chunk_model_20;
extern NJS_CNK_OBJECT shared_golem_chunk_object_18;
extern Sint16 shared_golem_signed_halfwords_21[124];
extern CnkNormalStream11 shared_golem_vertex_commands_21;
extern NJS_CNK_MODEL shared_golem_chunk_model_21;
extern NJS_CNK_OBJECT shared_golem_chunk_object_19;
extern Sint16 shared_golem_signed_halfwords_22[240];
extern CnkNormalStream22 shared_golem_vertex_commands_22;
extern NJS_CNK_MODEL shared_golem_chunk_model_22;
extern NJS_CNK_OBJECT shared_golem_chunk_object_20;
extern Sint16 shared_golem_signed_halfwords_23[164];
extern CnkNormalStream12 shared_golem_vertex_commands_23;
extern NJS_CNK_MODEL shared_golem_chunk_model_23;
extern NJS_CNK_OBJECT shared_golem_chunk_object_21;
extern Sint16 shared_golem_signed_halfwords_24[246];
extern CnkNormalStream39 shared_golem_vertex_commands_24;
extern NJS_CNK_MODEL shared_golem_chunk_model_24;
extern NJS_CNK_OBJECT shared_golem_chunk_object_22;
extern Sint16 shared_golem_signed_halfwords_25[136];
extern CnkNormalStream12 shared_golem_vertex_commands_25;
extern NJS_CNK_MODEL shared_golem_chunk_model_25;
extern NJS_CNK_OBJECT shared_golem_chunk_object_23;
extern Sint16 shared_golem_signed_halfwords_26[252];
extern CnkNormalStream31 shared_golem_vertex_commands_26;
extern NJS_CNK_MODEL shared_golem_chunk_model_26;
extern NJS_CNK_OBJECT golem_chunk_object_02;
extern Sint16 shared_golem_signed_halfwords_27[442];
extern CnkNormalStream46 shared_golem_vertex_commands_27;
extern NJS_CNK_MODEL shared_golem_chunk_model_27;
extern NJS_CNK_OBJECT shared_golem_chunk_object_24;
extern Sint16 shared_golem_signed_halfwords_28[164];
extern CnkNormalStream18 shared_golem_vertex_commands_28;
extern NJS_CNK_MODEL shared_golem_chunk_model_28;
extern NJS_CNK_OBJECT ai_enemy_chunk_object_02;
extern Sint16 shared_golem_signed_halfwords_29[124];
extern CnkNormalStream11 shared_golem_vertex_commands_29;
extern NJS_CNK_MODEL shared_golem_chunk_model_29;
extern NJS_CNK_OBJECT shared_golem_chunk_object_25;
extern Sint16 shared_golem_signed_halfwords_30[240];
extern CnkNormalStream22 shared_golem_vertex_commands_30;
extern NJS_CNK_MODEL shared_golem_chunk_model_30;
extern NJS_CNK_OBJECT shared_golem_chunk_object_26;
extern Sint16 shared_golem_signed_halfwords_31[164];
extern CnkNormalStream12 shared_golem_vertex_commands_31;
extern NJS_CNK_MODEL shared_golem_chunk_model_31;
extern NJS_CNK_OBJECT shared_golem_chunk_object_27;
extern Sint16 shared_golem_signed_halfwords_32[156];
extern CnkNormalStream21 shared_golem_vertex_commands_32;
extern NJS_CNK_MODEL shared_golem_chunk_model_32;
extern NJS_CNK_OBJECT shared_golem_chunk_object_28;
extern Sint16 shared_golem_signed_halfwords_33[164];
extern CnkNormalStream23 shared_golem_vertex_commands_33;
extern NJS_CNK_MODEL shared_golem_chunk_model_33;
extern NJS_CNK_OBJECT shared_golem_chunk_object_29;
extern Sint16 shared_golem_signed_halfwords_34[142];
extern CnkNormalStream12 shared_golem_vertex_commands_34;
extern NJS_CNK_MODEL shared_golem_chunk_model_34;
extern NJS_CNK_OBJECT shared_golem_chunk_object_30;
extern Sint16 shared_golem_signed_halfwords_35[124];
extern CnkNormalStream11 shared_golem_vertex_commands_35;
extern NJS_CNK_MODEL shared_golem_chunk_model_35;
extern NJS_CNK_OBJECT shared_golem_chunk_object_31;
extern Sint16 shared_golem_signed_halfwords_36[240];
extern CnkNormalStream22 shared_golem_vertex_commands_36;
extern NJS_CNK_MODEL shared_golem_chunk_model_36;
extern NJS_CNK_OBJECT shared_golem_chunk_object_32;
extern Sint16 shared_golem_signed_halfwords_37[164];
extern CnkNormalStream12 shared_golem_vertex_commands_37;
extern NJS_CNK_MODEL shared_golem_chunk_model_37;
extern NJS_CNK_OBJECT shared_golem_chunk_object_33;
extern Sint16 shared_golem_signed_halfwords_38[156];
extern CnkNormalStream23 shared_golem_vertex_commands_38;
extern NJS_CNK_MODEL shared_golem_chunk_model_38;
extern NJS_CNK_OBJECT shared_golem_chunk_object_34;
extern Sint16 shared_golem_signed_halfwords_39[136];
extern CnkNormalStream12 shared_golem_vertex_commands_39;
extern NJS_CNK_MODEL shared_golem_chunk_model_39;
extern NJS_CNK_OBJECT shared_golem_chunk_object_35;
extern Sint16 shared_golem_signed_halfwords_40[252];
extern CnkNormalStream31 shared_golem_vertex_commands_40;
extern NJS_CNK_MODEL shared_golem_chunk_model_40;
extern NJS_CNK_OBJECT golem_chunk_object_03;
extern Sint16 shared_golem_signed_halfwords_41[442];
extern CnkNormalStream46 shared_golem_vertex_commands_41;
extern NJS_CNK_MODEL shared_golem_chunk_model_41;
extern NJS_CNK_OBJECT shared_golem_chunk_object_36;
extern Sint16 shared_golem_signed_halfwords_42[164];
extern CnkNormalStream18 shared_golem_vertex_commands_42;
extern NJS_CNK_MODEL shared_golem_chunk_model_42;
extern NJS_CNK_OBJECT ai_enemy_chunk_object_03;
extern NJS_MKEY_F shared_golem_float_keys_1[14];
extern NJS_MKEY_A shared_golem_angle_keys_1[14];
extern NJS_MKEY_F shared_golem_float_keys_2[7];
extern NJS_MKEY_A shared_golem_angle_keys_2[14];
extern NJS_MKEY_A shared_golem_angle_keys_3[14];
extern NJS_MKEY_A shared_golem_angle_keys_4[14];
extern NJS_MKEY_A shared_golem_angle_keys_5[13];
extern NJS_MKEY_A shared_golem_angle_keys_6[14];
extern NJS_MKEY_A shared_golem_angle_keys_7[14];
extern NJS_MKEY_A shared_golem_angle_keys_8[14];
extern NJS_MKEY_A shared_golem_angle_keys_9[14];
extern NJS_MKEY_A shared_golem_angle_keys_10[13];
extern NJS_MKEY_A shared_golem_angle_keys_11[14];
extern NJS_MDATA2 shared_golem_motion_tracks_1[14];
extern NJS_MOTION shared_golem_motion_1;
extern NJS_MKEY_F shared_golem_float_keys_3[8];
extern NJS_MKEY_A shared_golem_angle_keys_12[8];
extern NJS_MKEY_A shared_golem_angle_keys_13[8];
extern NJS_MKEY_A shared_golem_angle_keys_14[8];
extern NJS_MKEY_A shared_golem_angle_keys_15[8];
extern NJS_MKEY_A shared_golem_angle_keys_16[8];
extern NJS_MKEY_A shared_golem_angle_keys_17[8];
extern NJS_MKEY_A shared_golem_angle_keys_18[8];
extern NJS_MKEY_A shared_golem_angle_keys_19[8];
extern NJS_MKEY_F shared_golem_float_keys_4[8];
extern NJS_MKEY_A shared_golem_angle_keys_20[8];
extern NJS_MKEY_A shared_golem_angle_keys_21[8];
extern NJS_MKEY_A shared_golem_angle_keys_22[8];
extern NJS_MDATA2 shared_golem_motion_tracks_2[14];
extern NJS_MOTION shared_golem_motion_2;
extern NJS_MKEY_A shared_golem_angle_keys_23[9];
extern NJS_MKEY_F shared_golem_float_keys_5[9];
extern NJS_MKEY_A shared_golem_angle_keys_24[9];
extern NJS_MKEY_A shared_golem_angle_keys_25[9];
extern NJS_MKEY_A shared_golem_angle_keys_26[9];
extern NJS_MKEY_A shared_golem_angle_keys_27[9];
extern NJS_MKEY_A shared_golem_angle_keys_28[9];
extern NJS_MKEY_A shared_golem_angle_keys_29[9];
extern NJS_MKEY_A shared_golem_angle_keys_30[9];
extern NJS_MKEY_F shared_golem_float_keys_6[9];
extern NJS_MKEY_A shared_golem_angle_keys_31[9];
extern NJS_MKEY_A shared_golem_angle_keys_32[9];
extern NJS_MKEY_A shared_golem_angle_keys_33[9];
extern NJS_MDATA2 shared_golem_motion_tracks_3[14];
extern NJS_MOTION shared_golem_motion_3;
extern NJS_MKEY_A shared_golem_angle_keys_34[3];
extern NJS_MKEY_F shared_golem_float_keys_7[3];
extern NJS_MKEY_A shared_golem_angle_keys_35[3];
extern NJS_MKEY_A shared_golem_angle_keys_36[3];
extern NJS_MKEY_A shared_golem_angle_keys_37[3];
extern NJS_MKEY_A shared_golem_angle_keys_38[3];
extern NJS_MKEY_A shared_golem_angle_keys_39[3];
extern NJS_MKEY_A shared_golem_angle_keys_40[3];
extern NJS_MDATA2 shared_golem_motion_tracks_4[14];
extern NJS_MOTION shared_golem_motion_4;
extern NJS_MKEY_F shared_golem_float_keys_8[11];
extern NJS_MKEY_A shared_golem_angle_keys_41[11];
extern NJS_MKEY_F shared_golem_float_keys_9[10];
extern NJS_MKEY_F shared_golem_float_keys_10[2];
extern NJS_MKEY_A shared_golem_angle_keys_42[11];
extern NJS_MKEY_A shared_golem_angle_keys_43[11];
extern NJS_MKEY_A shared_golem_angle_keys_44[11];
extern NJS_MKEY_A shared_golem_angle_keys_45[11];
extern NJS_MKEY_A shared_golem_angle_keys_46[11];
extern NJS_MKEY_A shared_golem_angle_keys_47[11];
extern NJS_MKEY_A shared_golem_angle_keys_48[11];
extern NJS_MKEY_F shared_golem_float_keys_11[10];
extern NJS_MKEY_F shared_golem_float_keys_12[11];
extern NJS_MKEY_A shared_golem_angle_keys_49[11];
extern NJS_MKEY_A shared_golem_angle_keys_50[11];
extern NJS_MKEY_A shared_golem_angle_keys_51[11];
extern NJS_MDATA2 shared_golem_motion_tracks_5[14];
extern NJS_MOTION shared_golem_motion_5;
extern NJS_MKEY_F shared_golem_float_keys_13[2];
extern NJS_MKEY_A shared_golem_angle_keys_52[2];
extern NJS_MKEY_F shared_golem_float_keys_14[2];
extern NJS_MKEY_A shared_golem_angle_keys_53[2];
extern NJS_MKEY_A shared_golem_angle_keys_54[2];
extern NJS_MKEY_A shared_golem_angle_keys_55[2];
extern NJS_MKEY_A shared_golem_angle_keys_56[2];
extern NJS_MKEY_A shared_golem_angle_keys_57[2];
extern NJS_MKEY_A shared_golem_angle_keys_58[2];
extern NJS_MKEY_A shared_golem_angle_keys_59[2];
extern NJS_MKEY_F shared_golem_float_keys_15[2];
extern NJS_MKEY_A shared_golem_angle_keys_60[2];
extern NJS_MKEY_A shared_golem_angle_keys_61[2];
extern NJS_MKEY_A shared_golem_angle_keys_62[2];
extern NJS_MDATA2 shared_golem_motion_tracks_6[14];
extern NJS_MOTION shared_golem_motion_6;
extern NJS_MKEY_F shared_golem_float_keys_16[5];
extern NJS_MKEY_A shared_golem_angle_keys_63[5];
extern NJS_MKEY_F shared_golem_float_keys_17[5];
extern NJS_MKEY_F shared_golem_float_keys_18[2];
extern NJS_MKEY_A shared_golem_angle_keys_64[5];
extern NJS_MKEY_A shared_golem_angle_keys_65[5];
extern NJS_MKEY_A shared_golem_angle_keys_66[5];
extern NJS_MKEY_A shared_golem_angle_keys_67[5];
extern NJS_MKEY_A shared_golem_angle_keys_68[5];
extern NJS_MKEY_A shared_golem_angle_keys_69[5];
extern NJS_MKEY_A shared_golem_angle_keys_70[5];
extern NJS_MKEY_A shared_golem_angle_keys_71[5];
extern NJS_MKEY_A shared_golem_angle_keys_72[5];
extern NJS_MKEY_A shared_golem_angle_keys_73[5];
extern NJS_MDATA2 shared_golem_motion_tracks_7[14];
extern NJS_MOTION shared_golem_motion_7;
extern NJS_MKEY_F shared_golem_float_keys_19[4];
extern NJS_MKEY_A shared_golem_angle_keys_74[4];
extern NJS_MKEY_F shared_golem_float_keys_20[4];
extern NJS_MKEY_A shared_golem_angle_keys_75[4];
extern NJS_MKEY_A shared_golem_angle_keys_76[4];
extern NJS_MKEY_A shared_golem_angle_keys_77[4];
extern NJS_MKEY_A shared_golem_angle_keys_78[4];
extern NJS_MKEY_A shared_golem_angle_keys_79[4];
extern NJS_MKEY_A shared_golem_angle_keys_80[4];
extern NJS_MKEY_A shared_golem_angle_keys_81[4];
extern NJS_MKEY_A shared_golem_angle_keys_82[4];
extern NJS_MKEY_A shared_golem_angle_keys_83[4];
extern NJS_MKEY_A shared_golem_angle_keys_84[4];
extern NJS_MDATA2 shared_golem_motion_tracks_8[14];
extern NJS_MOTION shared_golem_motion_8;
extern NJS_MKEY_F shared_golem_float_keys_21[8];
extern NJS_MKEY_A shared_golem_angle_keys_85[8];
extern NJS_MKEY_F shared_golem_float_keys_22[2];
extern NJS_MKEY_A shared_golem_angle_keys_86[8];
extern NJS_MKEY_A shared_golem_angle_keys_87[8];
extern NJS_MKEY_A shared_golem_angle_keys_88[8];
extern NJS_MKEY_A shared_golem_angle_keys_89[8];
extern NJS_MKEY_A shared_golem_angle_keys_90[8];
extern NJS_MKEY_A shared_golem_angle_keys_91[8];
extern NJS_MKEY_A shared_golem_angle_keys_92[8];
extern NJS_MKEY_A shared_golem_angle_keys_93[8];
extern NJS_MKEY_A shared_golem_angle_keys_94[8];
extern NJS_MKEY_A shared_golem_angle_keys_95[8];
extern NJS_MDATA2 shared_golem_motion_tracks_9[14];
extern NJS_MOTION shared_golem_motion_9;
extern NJS_MKEY_F shared_golem_float_keys_23[4];
extern NJS_MKEY_A shared_golem_angle_keys_96[4];
extern NJS_MKEY_F shared_golem_float_keys_24[4];
extern NJS_MKEY_A shared_golem_angle_keys_97[4];
extern NJS_MKEY_A shared_golem_angle_keys_98[4];
extern NJS_MKEY_A shared_golem_angle_keys_99[4];
extern NJS_MKEY_A shared_golem_angle_keys_100[4];
extern NJS_MKEY_A shared_golem_angle_keys_101[4];
extern NJS_MKEY_A shared_golem_angle_keys_102[4];
extern NJS_MKEY_A shared_golem_angle_keys_103[4];
extern NJS_MKEY_A shared_golem_angle_keys_104[4];
extern NJS_MDATA2 shared_golem_motion_tracks_10[14];
extern NJS_MOTION shared_golem_motion_10;
extern NJS_MKEY_F shared_golem_float_keys_25[13];
extern NJS_MKEY_A shared_golem_angle_keys_105[13];
extern NJS_MKEY_F shared_golem_float_keys_26[13];
extern NJS_MKEY_A shared_golem_angle_keys_106[13];
extern NJS_MKEY_A shared_golem_angle_keys_107[13];
extern NJS_MKEY_A shared_golem_angle_keys_108[13];
extern NJS_MKEY_A shared_golem_angle_keys_109[13];
extern NJS_MKEY_A shared_golem_angle_keys_110[13];
extern NJS_MKEY_A shared_golem_angle_keys_111[13];
extern NJS_MKEY_A shared_golem_angle_keys_112[13];
extern NJS_MKEY_F shared_golem_float_keys_27[3];
extern NJS_MKEY_A shared_golem_angle_keys_113[13];
extern NJS_MKEY_A shared_golem_angle_keys_114[13];
extern NJS_MKEY_A shared_golem_angle_keys_115[13];
extern NJS_MDATA2 shared_golem_motion_tracks_11[14];
extern NJS_MOTION shared_golem_motion_11;
extern NJS_MKEY_F shared_golem_float_keys_28[9];
extern NJS_MKEY_A shared_golem_angle_keys_116[9];
extern NJS_MKEY_F shared_golem_float_keys_29[9];
extern NJS_MKEY_A shared_golem_angle_keys_117[9];
extern NJS_MKEY_A shared_golem_angle_keys_118[9];
extern NJS_MKEY_A shared_golem_angle_keys_119[9];
extern NJS_MKEY_A shared_golem_angle_keys_120[9];
extern NJS_MKEY_A shared_golem_angle_keys_121[9];
extern NJS_MKEY_A shared_golem_angle_keys_122[9];
extern NJS_MKEY_A shared_golem_angle_keys_123[9];
extern NJS_MKEY_F shared_golem_float_keys_30[9];
extern NJS_MKEY_A shared_golem_angle_keys_124[9];
extern NJS_MKEY_A shared_golem_angle_keys_125[9];
extern NJS_MKEY_A shared_golem_angle_keys_126[9];
extern NJS_MDATA2 shared_golem_motion_tracks_12[14];
extern NJS_MOTION shared_golem_motion_12;
extern NJS_MKEY_F shared_golem_float_keys_31[5];
extern NJS_MKEY_A shared_golem_angle_keys_127[5];
extern NJS_MKEY_F shared_golem_float_keys_32[5];
extern NJS_MKEY_A shared_golem_angle_keys_128[5];
extern NJS_MKEY_A shared_golem_angle_keys_129[5];
extern NJS_MKEY_A shared_golem_angle_keys_130[5];
extern NJS_MKEY_A shared_golem_angle_keys_131[5];
extern NJS_MKEY_A shared_golem_angle_keys_132[5];
extern NJS_MKEY_A shared_golem_angle_keys_133[5];
extern NJS_MKEY_A shared_golem_angle_keys_134[5];
extern NJS_MKEY_A shared_golem_angle_keys_135[5];
extern NJS_MDATA2 shared_golem_motion_tracks_13[14];
extern NJS_MOTION shared_golem_motion_13;

char shared_golem_enemy_01_text[9] __attribute__((aligned(4))) = "enemy_01";

char shared_golem_gun01_text[6] __attribute__((aligned(4))) = "gun01";

char shared_golem_gun_logo001_text[12] __attribute__((aligned(4))) = "gun_logo001";

char shared_golem_gun_num02_text[10] __attribute__((aligned(4))) = "gun_num02";

NJS_TEXNAME shared_golem_texture_names[5] = {
#include "assets/stg00D/shared_golem_texture_names.inc"
    { shared_golem_texture_names_fields_0(shared_golem_texture_name_enemy2_label) },
    { shared_golem_texture_names_fields_1(shared_golem_enemy_01_text) },
    { shared_golem_texture_names_fields_2(shared_golem_gun01_text) },
    { shared_golem_texture_names_fields_3(shared_golem_gun_logo001_text) },
    { shared_golem_texture_names_fields_4(shared_golem_gun_num02_text) },
};

NJS_TEXLIST ai_enemy_texture_list = {
#include "assets/stg00D/ai_enemy_texture_list.inc"
    ai_enemy_texture_list_fields_0(shared_golem_texture_names)
};

Sint16 shared_golem_signed_halfwords_1[124] = {
ASSET_shared_golem_signed_halfwords_1
};

CnkNormalStream11 shared_golem_vertex_commands_1 = {
ASSET_shared_golem_vertex_commands_1
};

NJS_CNK_MODEL shared_golem_chunk_model_1 = {
#include "assets/stg00D/shared_golem_chunk_model_1.inc"
    shared_golem_chunk_model_1_fields_0((Sint32*)&shared_golem_vertex_commands_1, shared_golem_signed_halfwords_1)
};

NJS_CNK_OBJECT shared_golem_chunk_object_1 = {
#include "assets/stg00D/shared_golem_chunk_object_1.inc"
    shared_golem_chunk_object_1_fields_0(&shared_golem_chunk_model_1, NULL, NULL)
};

Sint16 shared_golem_signed_halfwords_2[240] = {
ASSET_shared_golem_signed_halfwords_2
};

CnkNormalStream22 shared_golem_vertex_commands_2 = {
ASSET_shared_golem_vertex_commands_2
};

NJS_CNK_MODEL shared_golem_chunk_model_2 = {
#include "assets/stg00D/shared_golem_chunk_model_2.inc"
    shared_golem_chunk_model_2_fields_0((Sint32*)&shared_golem_vertex_commands_2, shared_golem_signed_halfwords_2)
};

NJS_CNK_OBJECT shared_golem_chunk_object_2 = {
#include "assets/stg00D/shared_golem_chunk_object_2.inc"
    shared_golem_chunk_object_2_fields_0(&shared_golem_chunk_model_2, &shared_golem_chunk_object_1, NULL)
};

Sint16 shared_golem_signed_halfwords_3[164] = {
ASSET_shared_golem_signed_halfwords_3
};

CnkNormalStream12 shared_golem_vertex_commands_3 = {
ASSET_shared_golem_vertex_commands_3
};

NJS_CNK_MODEL shared_golem_chunk_model_3 = {
#include "assets/stg00D/shared_golem_chunk_model_3.inc"
    shared_golem_chunk_model_3_fields_0((Sint32*)&shared_golem_vertex_commands_3, shared_golem_signed_halfwords_3)
};

NJS_CNK_OBJECT shared_golem_chunk_object_3 = {
#include "assets/stg00D/shared_golem_chunk_object_3.inc"
    shared_golem_chunk_object_3_fields_0(&shared_golem_chunk_model_3, &shared_golem_chunk_object_2, NULL)
};

Sint16 shared_golem_signed_halfwords_4[288] = {
ASSET_shared_golem_signed_halfwords_4
};

CnkNormalStream33 shared_golem_vertex_commands_4 = {
ASSET_shared_golem_vertex_commands_4
};

NJS_CNK_MODEL shared_golem_chunk_model_4 = {
#include "assets/stg00D/shared_golem_chunk_model_4.inc"
    shared_golem_chunk_model_4_fields_0((Sint32*)&shared_golem_vertex_commands_4, shared_golem_signed_halfwords_4)
};

NJS_CNK_OBJECT shared_golem_chunk_object_4 = {
#include "assets/stg00D/shared_golem_chunk_object_4.inc"
    shared_golem_chunk_object_4_fields_0(&shared_golem_chunk_model_4, NULL, NULL)
};

Sint16 shared_golem_signed_halfwords_5[94] = {
ASSET_shared_golem_signed_halfwords_5
};

CnkNormalStream14 shared_golem_vertex_commands_5 = {
ASSET_shared_golem_vertex_commands_5
};

NJS_CNK_MODEL shared_golem_chunk_model_5 = {
#include "assets/stg00D/shared_golem_chunk_model_5.inc"
    shared_golem_chunk_model_5_fields_0((Sint32*)&shared_golem_vertex_commands_5, shared_golem_signed_halfwords_5)
};

NJS_CNK_OBJECT shared_golem_chunk_object_5 = {
#include "assets/stg00D/shared_golem_chunk_object_5.inc"
    shared_golem_chunk_object_5_fields_0(&shared_golem_chunk_model_5, &shared_golem_chunk_object_4, NULL)
};

Sint16 shared_golem_signed_halfwords_6[142] = {
ASSET_shared_golem_signed_halfwords_6
};

CnkNormalStream12 shared_golem_vertex_commands_6 = {
ASSET_shared_golem_vertex_commands_6
};

NJS_CNK_MODEL shared_golem_chunk_model_6 = {
#include "assets/stg00D/shared_golem_chunk_model_6.inc"
    shared_golem_chunk_model_6_fields_0((Sint32*)&shared_golem_vertex_commands_6, shared_golem_signed_halfwords_6)
};

NJS_CNK_OBJECT shared_golem_chunk_object_6 = {
#include "assets/stg00D/shared_golem_chunk_object_6.inc"
    shared_golem_chunk_object_6_fields_0(&shared_golem_chunk_model_6, &shared_golem_chunk_object_5, &shared_golem_chunk_object_3)
};

Sint16 shared_golem_signed_halfwords_7[124] = {
ASSET_shared_golem_signed_halfwords_7
};

CnkNormalStream11 shared_golem_vertex_commands_7 = {
ASSET_shared_golem_vertex_commands_7
};

NJS_CNK_MODEL shared_golem_chunk_model_7 = {
#include "assets/stg00D/shared_golem_chunk_model_7.inc"
    shared_golem_chunk_model_7_fields_0((Sint32*)&shared_golem_vertex_commands_7, shared_golem_signed_halfwords_7)
};

NJS_CNK_OBJECT shared_golem_chunk_object_7 = {
#include "assets/stg00D/shared_golem_chunk_object_7.inc"
    shared_golem_chunk_object_7_fields_0(&shared_golem_chunk_model_7, NULL, NULL)
};

Sint16 shared_golem_signed_halfwords_8[240] = {
ASSET_shared_golem_signed_halfwords_8
};

CnkNormalStream22 shared_golem_vertex_commands_8 = {
ASSET_shared_golem_vertex_commands_8
};

NJS_CNK_MODEL shared_golem_chunk_model_8 = {
#include "assets/stg00D/shared_golem_chunk_model_8.inc"
    shared_golem_chunk_model_8_fields_0((Sint32*)&shared_golem_vertex_commands_8, shared_golem_signed_halfwords_8)
};

NJS_CNK_OBJECT shared_golem_chunk_object_8 = {
#include "assets/stg00D/shared_golem_chunk_object_8.inc"
    shared_golem_chunk_object_8_fields_0(&shared_golem_chunk_model_8, &shared_golem_chunk_object_7, NULL)
};

Sint16 shared_golem_signed_halfwords_9[164] = {
ASSET_shared_golem_signed_halfwords_9
};

CnkNormalStream12 shared_golem_vertex_commands_9 = {
ASSET_shared_golem_vertex_commands_9
};

NJS_CNK_MODEL shared_golem_chunk_model_9 = {
#include "assets/stg00D/shared_golem_chunk_model_9.inc"
    shared_golem_chunk_model_9_fields_0((Sint32*)&shared_golem_vertex_commands_9, shared_golem_signed_halfwords_9)
};

NJS_CNK_OBJECT shared_golem_chunk_object_9 = {
#include "assets/stg00D/shared_golem_chunk_object_9.inc"
    shared_golem_chunk_object_9_fields_0(&shared_golem_chunk_model_9, &shared_golem_chunk_object_8, &shared_golem_chunk_object_6)
};

Sint16 shared_golem_signed_halfwords_10[246] = {
ASSET_shared_golem_signed_halfwords_10
};

CnkNormalStream39 shared_golem_vertex_commands_10 = {
ASSET_shared_golem_vertex_commands_10
};

NJS_CNK_MODEL shared_golem_chunk_model_10 = {
#include "assets/stg00D/shared_golem_chunk_model_10.inc"
    shared_golem_chunk_model_10_fields_0((Sint32*)&shared_golem_vertex_commands_10, shared_golem_signed_halfwords_10)
};

NJS_CNK_OBJECT shared_golem_chunk_object_10 = {
#include "assets/stg00D/shared_golem_chunk_object_10.inc"
    shared_golem_chunk_object_10_fields_0(&shared_golem_chunk_model_10, NULL, NULL)
};

Sint16 shared_golem_signed_halfwords_11[136] = {
ASSET_shared_golem_signed_halfwords_11
};

CnkNormalStream12 shared_golem_vertex_commands_11 = {
ASSET_shared_golem_vertex_commands_11
};

NJS_CNK_MODEL shared_golem_chunk_model_11 = {
#include "assets/stg00D/shared_golem_chunk_model_11.inc"
    shared_golem_chunk_model_11_fields_0((Sint32*)&shared_golem_vertex_commands_11, shared_golem_signed_halfwords_11)
};

NJS_CNK_OBJECT shared_golem_chunk_object_11 = {
#include "assets/stg00D/shared_golem_chunk_object_11.inc"
    shared_golem_chunk_object_11_fields_0(&shared_golem_chunk_model_11, &shared_golem_chunk_object_10, &shared_golem_chunk_object_9)
};

Sint16 shared_golem_signed_halfwords_12[252] = {
ASSET_shared_golem_signed_halfwords_12
};

CnkNormalStream31 shared_golem_vertex_commands_12 = {
ASSET_shared_golem_vertex_commands_12
};

NJS_CNK_MODEL shared_golem_chunk_model_12 = {
#include "assets/stg00D/shared_golem_chunk_model_12.inc"
    shared_golem_chunk_model_12_fields_0((Sint32*)&shared_golem_vertex_commands_12, shared_golem_signed_halfwords_12)
};

NJS_CNK_OBJECT golem_chunk_object_01 = {
#include "assets/stg00D/golem_chunk_object_01.inc"
    golem_chunk_object_01_fields_0(&shared_golem_chunk_model_12, NULL, NULL)
};

Sint16 shared_golem_signed_halfwords_13[442] = {
ASSET_shared_golem_signed_halfwords_13
};

CnkNormalStream46 shared_golem_vertex_commands_13 = {
ASSET_shared_golem_vertex_commands_13
};

NJS_CNK_MODEL shared_golem_chunk_model_13 = {
#include "assets/stg00D/shared_golem_chunk_model_13.inc"
    shared_golem_chunk_model_13_fields_0((Sint32*)&shared_golem_vertex_commands_13, shared_golem_signed_halfwords_13)
};

NJS_CNK_OBJECT shared_golem_chunk_object_12 = {
#include "assets/stg00D/shared_golem_chunk_object_12.inc"
    shared_golem_chunk_object_12_fields_0(&shared_golem_chunk_model_13, &golem_chunk_object_01, &shared_golem_chunk_object_11)
};

Sint16 shared_golem_signed_halfwords_14[164] = {
ASSET_shared_golem_signed_halfwords_14
};

CnkNormalStream18 shared_golem_vertex_commands_14 = {
ASSET_shared_golem_vertex_commands_14
};

NJS_CNK_MODEL shared_golem_chunk_model_14 = {
#include "assets/stg00D/shared_golem_chunk_model_14.inc"
    shared_golem_chunk_model_14_fields_0((Sint32*)&shared_golem_vertex_commands_14, shared_golem_signed_halfwords_14)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_01 = {
#include "assets/stg00D/ai_enemy_chunk_object_01.inc"
    ai_enemy_chunk_object_01_fields_0(&shared_golem_chunk_model_14, &shared_golem_chunk_object_12, NULL)
};

Sint16 shared_golem_signed_halfwords_15[124] = {
ASSET_shared_golem_signed_halfwords_15
};

CnkNormalStream11 shared_golem_vertex_commands_15 = {
ASSET_shared_golem_vertex_commands_15
};

NJS_CNK_MODEL shared_golem_chunk_model_15 = {
#include "assets/stg00D/shared_golem_chunk_model_15.inc"
    shared_golem_chunk_model_15_fields_0((Sint32*)&shared_golem_vertex_commands_15, shared_golem_signed_halfwords_15)
};

NJS_CNK_OBJECT shared_golem_chunk_object_13 = {
#include "assets/stg00D/shared_golem_chunk_object_13.inc"
    shared_golem_chunk_object_13_fields_0(&shared_golem_chunk_model_15, NULL, NULL)
};

Sint16 shared_golem_signed_halfwords_16[240] = {
ASSET_shared_golem_signed_halfwords_16
};

CnkNormalStream22 shared_golem_vertex_commands_16 = {
ASSET_shared_golem_vertex_commands_16
};

NJS_CNK_MODEL shared_golem_chunk_model_16 = {
#include "assets/stg00D/shared_golem_chunk_model_16.inc"
    shared_golem_chunk_model_16_fields_0((Sint32*)&shared_golem_vertex_commands_16, shared_golem_signed_halfwords_16)
};

NJS_CNK_OBJECT shared_golem_chunk_object_14 = {
#include "assets/stg00D/shared_golem_chunk_object_14.inc"
    shared_golem_chunk_object_14_fields_0(&shared_golem_chunk_model_16, &shared_golem_chunk_object_13, NULL)
};

Sint16 shared_golem_signed_halfwords_17[164] = {
ASSET_shared_golem_signed_halfwords_17
};

CnkNormalStream12 shared_golem_vertex_commands_17 = {
ASSET_shared_golem_vertex_commands_17
};

NJS_CNK_MODEL shared_golem_chunk_model_17 = {
#include "assets/stg00D/shared_golem_chunk_model_17.inc"
    shared_golem_chunk_model_17_fields_0((Sint32*)&shared_golem_vertex_commands_17, shared_golem_signed_halfwords_17)
};

NJS_CNK_OBJECT shared_golem_chunk_object_15 = {
#include "assets/stg00D/shared_golem_chunk_object_15.inc"
    shared_golem_chunk_object_15_fields_0(&shared_golem_chunk_model_17, &shared_golem_chunk_object_14, NULL)
};

Sint16 shared_golem_signed_halfwords_18[156] = {
ASSET_shared_golem_signed_halfwords_18
};

CnkNormalStream21 shared_golem_vertex_commands_18 = {
ASSET_shared_golem_vertex_commands_18
};

NJS_CNK_MODEL shared_golem_chunk_model_18 = {
#include "assets/stg00D/shared_golem_chunk_model_18.inc"
    shared_golem_chunk_model_18_fields_0((Sint32*)&shared_golem_vertex_commands_18, shared_golem_signed_halfwords_18)
};

NJS_CNK_OBJECT shared_golem_chunk_object_16 = {
#include "assets/stg00D/shared_golem_chunk_object_16.inc"
    shared_golem_chunk_object_16_fields_0(&shared_golem_chunk_model_18, NULL, NULL)
};

Sint16 shared_golem_signed_halfwords_19[164] = {
ASSET_shared_golem_signed_halfwords_19
};

CnkNormalStream23 shared_golem_vertex_commands_19 = {
ASSET_shared_golem_vertex_commands_19
};

NJS_CNK_MODEL shared_golem_chunk_model_19 = {
#include "assets/stg00D/shared_golem_chunk_model_19.inc"
    shared_golem_chunk_model_19_fields_0((Sint32*)&shared_golem_vertex_commands_19, shared_golem_signed_halfwords_19)
};

NJS_CNK_OBJECT shared_golem_chunk_object_17 = {
#include "assets/stg00D/shared_golem_chunk_object_17.inc"
    shared_golem_chunk_object_17_fields_0(&shared_golem_chunk_model_19, &shared_golem_chunk_object_16, NULL)
};

Sint16 shared_golem_signed_halfwords_20[142] = {
ASSET_shared_golem_signed_halfwords_20
};

CnkNormalStream12 shared_golem_vertex_commands_20 = {
ASSET_shared_golem_vertex_commands_20
};

NJS_CNK_MODEL shared_golem_chunk_model_20 = {
#include "assets/stg00D/shared_golem_chunk_model_20.inc"
    shared_golem_chunk_model_20_fields_0((Sint32*)&shared_golem_vertex_commands_20, shared_golem_signed_halfwords_20)
};

NJS_CNK_OBJECT shared_golem_chunk_object_18 = {
#include "assets/stg00D/shared_golem_chunk_object_18.inc"
    shared_golem_chunk_object_18_fields_0(&shared_golem_chunk_model_20, &shared_golem_chunk_object_17, &shared_golem_chunk_object_15)
};

Sint16 shared_golem_signed_halfwords_21[124] = {
ASSET_shared_golem_signed_halfwords_21
};

CnkNormalStream11 shared_golem_vertex_commands_21 = {
ASSET_shared_golem_vertex_commands_21
};

NJS_CNK_MODEL shared_golem_chunk_model_21 = {
#include "assets/stg00D/shared_golem_chunk_model_21.inc"
    shared_golem_chunk_model_21_fields_0((Sint32*)&shared_golem_vertex_commands_21, shared_golem_signed_halfwords_21)
};

NJS_CNK_OBJECT shared_golem_chunk_object_19 = {
#include "assets/stg00D/shared_golem_chunk_object_19.inc"
    shared_golem_chunk_object_19_fields_0(&shared_golem_chunk_model_21, NULL, NULL)
};

Sint16 shared_golem_signed_halfwords_22[240] = {
ASSET_shared_golem_signed_halfwords_22
};

CnkNormalStream22 shared_golem_vertex_commands_22 = {
ASSET_shared_golem_vertex_commands_22
};

NJS_CNK_MODEL shared_golem_chunk_model_22 = {
#include "assets/stg00D/shared_golem_chunk_model_22.inc"
    shared_golem_chunk_model_22_fields_0((Sint32*)&shared_golem_vertex_commands_22, shared_golem_signed_halfwords_22)
};

NJS_CNK_OBJECT shared_golem_chunk_object_20 = {
#include "assets/stg00D/shared_golem_chunk_object_20.inc"
    shared_golem_chunk_object_20_fields_0(&shared_golem_chunk_model_22, &shared_golem_chunk_object_19, NULL)
};

Sint16 shared_golem_signed_halfwords_23[164] = {
ASSET_shared_golem_signed_halfwords_23
};

CnkNormalStream12 shared_golem_vertex_commands_23 = {
ASSET_shared_golem_vertex_commands_23
};

NJS_CNK_MODEL shared_golem_chunk_model_23 = {
#include "assets/stg00D/shared_golem_chunk_model_23.inc"
    shared_golem_chunk_model_23_fields_0((Sint32*)&shared_golem_vertex_commands_23, shared_golem_signed_halfwords_23)
};

NJS_CNK_OBJECT shared_golem_chunk_object_21 = {
#include "assets/stg00D/shared_golem_chunk_object_21.inc"
    shared_golem_chunk_object_21_fields_0(&shared_golem_chunk_model_23, &shared_golem_chunk_object_20, &shared_golem_chunk_object_18)
};

Sint16 shared_golem_signed_halfwords_24[246] = {
ASSET_shared_golem_signed_halfwords_24
};

CnkNormalStream39 shared_golem_vertex_commands_24 = {
ASSET_shared_golem_vertex_commands_24
};

NJS_CNK_MODEL shared_golem_chunk_model_24 = {
#include "assets/stg00D/shared_golem_chunk_model_24.inc"
    shared_golem_chunk_model_24_fields_0((Sint32*)&shared_golem_vertex_commands_24, shared_golem_signed_halfwords_24)
};

NJS_CNK_OBJECT shared_golem_chunk_object_22 = {
#include "assets/stg00D/shared_golem_chunk_object_22.inc"
    shared_golem_chunk_object_22_fields_0(&shared_golem_chunk_model_24, NULL, NULL)
};

Sint16 shared_golem_signed_halfwords_25[136] = {
ASSET_shared_golem_signed_halfwords_25
};

CnkNormalStream12 shared_golem_vertex_commands_25 = {
ASSET_shared_golem_vertex_commands_25
};

NJS_CNK_MODEL shared_golem_chunk_model_25 = {
#include "assets/stg00D/shared_golem_chunk_model_25.inc"
    shared_golem_chunk_model_25_fields_0((Sint32*)&shared_golem_vertex_commands_25, shared_golem_signed_halfwords_25)
};

NJS_CNK_OBJECT shared_golem_chunk_object_23 = {
#include "assets/stg00D/shared_golem_chunk_object_23.inc"
    shared_golem_chunk_object_23_fields_0(&shared_golem_chunk_model_25, &shared_golem_chunk_object_22, &shared_golem_chunk_object_21)
};

Sint16 shared_golem_signed_halfwords_26[252] = {
ASSET_shared_golem_signed_halfwords_26
};

CnkNormalStream31 shared_golem_vertex_commands_26 = {
ASSET_shared_golem_vertex_commands_26
};

NJS_CNK_MODEL shared_golem_chunk_model_26 = {
#include "assets/stg00D/shared_golem_chunk_model_26.inc"
    shared_golem_chunk_model_26_fields_0((Sint32*)&shared_golem_vertex_commands_26, shared_golem_signed_halfwords_26)
};

NJS_CNK_OBJECT golem_chunk_object_02 = {
#include "assets/stg00D/golem_chunk_object_02.inc"
    golem_chunk_object_02_fields_0(&shared_golem_chunk_model_26, NULL, NULL)
};

Sint16 shared_golem_signed_halfwords_27[442] = {
ASSET_shared_golem_signed_halfwords_27
};

CnkNormalStream46 shared_golem_vertex_commands_27 = {
ASSET_shared_golem_vertex_commands_27
};

NJS_CNK_MODEL shared_golem_chunk_model_27 = {
#include "assets/stg00D/shared_golem_chunk_model_27.inc"
    shared_golem_chunk_model_27_fields_0((Sint32*)&shared_golem_vertex_commands_27, shared_golem_signed_halfwords_27)
};

NJS_CNK_OBJECT shared_golem_chunk_object_24 = {
#include "assets/stg00D/shared_golem_chunk_object_24.inc"
    shared_golem_chunk_object_24_fields_0(&shared_golem_chunk_model_27, &golem_chunk_object_02, &shared_golem_chunk_object_23)
};

Sint16 shared_golem_signed_halfwords_28[164] = {
ASSET_shared_golem_signed_halfwords_28
};

CnkNormalStream18 shared_golem_vertex_commands_28 = {
ASSET_shared_golem_vertex_commands_28
};

NJS_CNK_MODEL shared_golem_chunk_model_28 = {
#include "assets/stg00D/shared_golem_chunk_model_28.inc"
    shared_golem_chunk_model_28_fields_0((Sint32*)&shared_golem_vertex_commands_28, shared_golem_signed_halfwords_28)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_02 = {
#include "assets/stg00D/ai_enemy_chunk_object_02.inc"
    ai_enemy_chunk_object_02_fields_0(&shared_golem_chunk_model_28, &shared_golem_chunk_object_24, NULL)
};

Sint16 shared_golem_signed_halfwords_29[124] = {
ASSET_shared_golem_signed_halfwords_29
};

CnkNormalStream11 shared_golem_vertex_commands_29 = {
ASSET_shared_golem_vertex_commands_29
};

NJS_CNK_MODEL shared_golem_chunk_model_29 = {
#include "assets/stg00D/shared_golem_chunk_model_29.inc"
    shared_golem_chunk_model_29_fields_0((Sint32*)&shared_golem_vertex_commands_29, shared_golem_signed_halfwords_29)
};

NJS_CNK_OBJECT shared_golem_chunk_object_25 = {
#include "assets/stg00D/shared_golem_chunk_object_25.inc"
    shared_golem_chunk_object_25_fields_0(&shared_golem_chunk_model_29, NULL, NULL)
};

Sint16 shared_golem_signed_halfwords_30[240] = {
ASSET_shared_golem_signed_halfwords_30
};

CnkNormalStream22 shared_golem_vertex_commands_30 = {
ASSET_shared_golem_vertex_commands_30
};

NJS_CNK_MODEL shared_golem_chunk_model_30 = {
#include "assets/stg00D/shared_golem_chunk_model_30.inc"
    shared_golem_chunk_model_30_fields_0((Sint32*)&shared_golem_vertex_commands_30, shared_golem_signed_halfwords_30)
};

NJS_CNK_OBJECT shared_golem_chunk_object_26 = {
#include "assets/stg00D/shared_golem_chunk_object_26.inc"
    shared_golem_chunk_object_26_fields_0(&shared_golem_chunk_model_30, &shared_golem_chunk_object_25, NULL)
};

Sint16 shared_golem_signed_halfwords_31[164] = {
ASSET_shared_golem_signed_halfwords_31
};

CnkNormalStream12 shared_golem_vertex_commands_31 = {
ASSET_shared_golem_vertex_commands_31
};

NJS_CNK_MODEL shared_golem_chunk_model_31 = {
#include "assets/stg00D/shared_golem_chunk_model_31.inc"
    shared_golem_chunk_model_31_fields_0((Sint32*)&shared_golem_vertex_commands_31, shared_golem_signed_halfwords_31)
};

NJS_CNK_OBJECT shared_golem_chunk_object_27 = {
#include "assets/stg00D/shared_golem_chunk_object_27.inc"
    shared_golem_chunk_object_27_fields_0(&shared_golem_chunk_model_31, &shared_golem_chunk_object_26, NULL)
};

Sint16 shared_golem_signed_halfwords_32[156] = {
ASSET_shared_golem_signed_halfwords_32
};

CnkNormalStream21 shared_golem_vertex_commands_32 = {
ASSET_shared_golem_vertex_commands_32
};

NJS_CNK_MODEL shared_golem_chunk_model_32 = {
#include "assets/stg00D/shared_golem_chunk_model_32.inc"
    shared_golem_chunk_model_32_fields_0((Sint32*)&shared_golem_vertex_commands_32, shared_golem_signed_halfwords_32)
};

NJS_CNK_OBJECT shared_golem_chunk_object_28 = {
#include "assets/stg00D/shared_golem_chunk_object_28.inc"
    shared_golem_chunk_object_28_fields_0(&shared_golem_chunk_model_32, NULL, NULL)
};

Sint16 shared_golem_signed_halfwords_33[164] = {
ASSET_shared_golem_signed_halfwords_33
};

CnkNormalStream23 shared_golem_vertex_commands_33 = {
ASSET_shared_golem_vertex_commands_33
};

NJS_CNK_MODEL shared_golem_chunk_model_33 = {
#include "assets/stg00D/shared_golem_chunk_model_33.inc"
    shared_golem_chunk_model_33_fields_0((Sint32*)&shared_golem_vertex_commands_33, shared_golem_signed_halfwords_33)
};

NJS_CNK_OBJECT shared_golem_chunk_object_29 = {
#include "assets/stg00D/shared_golem_chunk_object_29.inc"
    shared_golem_chunk_object_29_fields_0(&shared_golem_chunk_model_33, &shared_golem_chunk_object_28, NULL)
};

Sint16 shared_golem_signed_halfwords_34[142] = {
ASSET_shared_golem_signed_halfwords_34
};

CnkNormalStream12 shared_golem_vertex_commands_34 = {
ASSET_shared_golem_vertex_commands_34
};

NJS_CNK_MODEL shared_golem_chunk_model_34 = {
#include "assets/stg00D/shared_golem_chunk_model_34.inc"
    shared_golem_chunk_model_34_fields_0((Sint32*)&shared_golem_vertex_commands_34, shared_golem_signed_halfwords_34)
};

NJS_CNK_OBJECT shared_golem_chunk_object_30 = {
#include "assets/stg00D/shared_golem_chunk_object_30.inc"
    shared_golem_chunk_object_30_fields_0(&shared_golem_chunk_model_34, &shared_golem_chunk_object_29, &shared_golem_chunk_object_27)
};

Sint16 shared_golem_signed_halfwords_35[124] = {
ASSET_shared_golem_signed_halfwords_35
};

CnkNormalStream11 shared_golem_vertex_commands_35 = {
ASSET_shared_golem_vertex_commands_35
};

NJS_CNK_MODEL shared_golem_chunk_model_35 = {
#include "assets/stg00D/shared_golem_chunk_model_35.inc"
    shared_golem_chunk_model_35_fields_0((Sint32*)&shared_golem_vertex_commands_35, shared_golem_signed_halfwords_35)
};

NJS_CNK_OBJECT shared_golem_chunk_object_31 = {
#include "assets/stg00D/shared_golem_chunk_object_31.inc"
    shared_golem_chunk_object_31_fields_0(&shared_golem_chunk_model_35, NULL, NULL)
};

Sint16 shared_golem_signed_halfwords_36[240] = {
ASSET_shared_golem_signed_halfwords_36
};

CnkNormalStream22 shared_golem_vertex_commands_36 = {
ASSET_shared_golem_vertex_commands_36
};

NJS_CNK_MODEL shared_golem_chunk_model_36 = {
#include "assets/stg00D/shared_golem_chunk_model_36.inc"
    shared_golem_chunk_model_36_fields_0((Sint32*)&shared_golem_vertex_commands_36, shared_golem_signed_halfwords_36)
};

NJS_CNK_OBJECT shared_golem_chunk_object_32 = {
#include "assets/stg00D/shared_golem_chunk_object_32.inc"
    shared_golem_chunk_object_32_fields_0(&shared_golem_chunk_model_36, &shared_golem_chunk_object_31, NULL)
};

Sint16 shared_golem_signed_halfwords_37[164] = {
ASSET_shared_golem_signed_halfwords_37
};

CnkNormalStream12 shared_golem_vertex_commands_37 = {
ASSET_shared_golem_vertex_commands_37
};

NJS_CNK_MODEL shared_golem_chunk_model_37 = {
#include "assets/stg00D/shared_golem_chunk_model_37.inc"
    shared_golem_chunk_model_37_fields_0((Sint32*)&shared_golem_vertex_commands_37, shared_golem_signed_halfwords_37)
};

NJS_CNK_OBJECT shared_golem_chunk_object_33 = {
#include "assets/stg00D/shared_golem_chunk_object_33.inc"
    shared_golem_chunk_object_33_fields_0(&shared_golem_chunk_model_37, &shared_golem_chunk_object_32, &shared_golem_chunk_object_30)
};

Sint16 shared_golem_signed_halfwords_38[156] = {
ASSET_shared_golem_signed_halfwords_38
};

CnkNormalStream23 shared_golem_vertex_commands_38 = {
ASSET_shared_golem_vertex_commands_38
};

NJS_CNK_MODEL shared_golem_chunk_model_38 = {
#include "assets/stg00D/shared_golem_chunk_model_38.inc"
    shared_golem_chunk_model_38_fields_0((Sint32*)&shared_golem_vertex_commands_38, shared_golem_signed_halfwords_38)
};

NJS_CNK_OBJECT shared_golem_chunk_object_34 = {
#include "assets/stg00D/shared_golem_chunk_object_34.inc"
    shared_golem_chunk_object_34_fields_0(&shared_golem_chunk_model_38, NULL, NULL)
};

Sint16 shared_golem_signed_halfwords_39[136] = {
ASSET_shared_golem_signed_halfwords_39
};

CnkNormalStream12 shared_golem_vertex_commands_39 = {
ASSET_shared_golem_vertex_commands_39
};

NJS_CNK_MODEL shared_golem_chunk_model_39 = {
#include "assets/stg00D/shared_golem_chunk_model_39.inc"
    shared_golem_chunk_model_39_fields_0((Sint32*)&shared_golem_vertex_commands_39, shared_golem_signed_halfwords_39)
};

NJS_CNK_OBJECT shared_golem_chunk_object_35 = {
#include "assets/stg00D/shared_golem_chunk_object_35.inc"
    shared_golem_chunk_object_35_fields_0(&shared_golem_chunk_model_39, &shared_golem_chunk_object_34, &shared_golem_chunk_object_33)
};

Sint16 shared_golem_signed_halfwords_40[252] = {
ASSET_shared_golem_signed_halfwords_40
};

CnkNormalStream31 shared_golem_vertex_commands_40 = {
ASSET_shared_golem_vertex_commands_40
};

NJS_CNK_MODEL shared_golem_chunk_model_40 = {
#include "assets/stg00D/shared_golem_chunk_model_40.inc"
    shared_golem_chunk_model_40_fields_0((Sint32*)&shared_golem_vertex_commands_40, shared_golem_signed_halfwords_40)
};

NJS_CNK_OBJECT golem_chunk_object_03 = {
#include "assets/stg00D/golem_chunk_object_03.inc"
    golem_chunk_object_03_fields_0(&shared_golem_chunk_model_40, NULL, NULL)
};

Sint16 shared_golem_signed_halfwords_41[442] = {
ASSET_shared_golem_signed_halfwords_41
};

CnkNormalStream46 shared_golem_vertex_commands_41 = {
ASSET_shared_golem_vertex_commands_41
};

NJS_CNK_MODEL shared_golem_chunk_model_41 = {
#include "assets/stg00D/shared_golem_chunk_model_41.inc"
    shared_golem_chunk_model_41_fields_0((Sint32*)&shared_golem_vertex_commands_41, shared_golem_signed_halfwords_41)
};

NJS_CNK_OBJECT shared_golem_chunk_object_36 = {
#include "assets/stg00D/shared_golem_chunk_object_36.inc"
    shared_golem_chunk_object_36_fields_0(&shared_golem_chunk_model_41, &golem_chunk_object_03, &shared_golem_chunk_object_35)
};

Sint16 shared_golem_signed_halfwords_42[164] = {
ASSET_shared_golem_signed_halfwords_42
};

CnkNormalStream18 shared_golem_vertex_commands_42 = {
ASSET_shared_golem_vertex_commands_42
};

NJS_CNK_MODEL shared_golem_chunk_model_42 = {
#include "assets/stg00D/shared_golem_chunk_model_42.inc"
    shared_golem_chunk_model_42_fields_0((Sint32*)&shared_golem_vertex_commands_42, shared_golem_signed_halfwords_42)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_03 = {
#include "assets/stg00D/ai_enemy_chunk_object_03.inc"
    ai_enemy_chunk_object_03_fields_0(&shared_golem_chunk_model_42, &shared_golem_chunk_object_36, NULL)
};

NJS_MKEY_F shared_golem_float_keys_1[14] = {
ASSET_shared_golem_float_keys_1
};

NJS_MKEY_A shared_golem_angle_keys_1[14] = {
ASSET_shared_golem_angle_keys_1
};

NJS_MKEY_F shared_golem_float_keys_2[7] = {
ASSET_shared_golem_float_keys_2
};

NJS_MKEY_A shared_golem_angle_keys_2[14] = {
ASSET_shared_golem_angle_keys_2
};

NJS_MKEY_A shared_golem_angle_keys_3[14] = {
ASSET_shared_golem_angle_keys_3
};

NJS_MKEY_A shared_golem_angle_keys_4[14] = {
ASSET_shared_golem_angle_keys_4
};

NJS_MKEY_A shared_golem_angle_keys_5[13] = {
ASSET_shared_golem_angle_keys_5
};

NJS_MKEY_A shared_golem_angle_keys_6[14] = {
ASSET_shared_golem_angle_keys_6
};

NJS_MKEY_A shared_golem_angle_keys_7[14] = {
ASSET_shared_golem_angle_keys_7
};

NJS_MKEY_A shared_golem_angle_keys_8[14] = {
ASSET_shared_golem_angle_keys_8
};

NJS_MKEY_A shared_golem_angle_keys_9[14] = {
ASSET_shared_golem_angle_keys_9
};

NJS_MKEY_A shared_golem_angle_keys_10[13] = {
ASSET_shared_golem_angle_keys_10
};

NJS_MKEY_A shared_golem_angle_keys_11[14] = {
ASSET_shared_golem_angle_keys_11
};

NJS_MDATA2 shared_golem_motion_tracks_1[14] = {
#include "assets/stg00D/shared_golem_motion_tracks_1.inc"
    { shared_golem_motion_tracks_1_fields_0(shared_golem_float_keys_1, shared_golem_angle_keys_1) },
    { shared_golem_motion_tracks_1_fields_1(shared_golem_float_keys_2, NULL) },
    { shared_golem_motion_tracks_1_fields_2(NULL, NULL) },
    { shared_golem_motion_tracks_1_fields_3(NULL, shared_golem_angle_keys_2) },
    { shared_golem_motion_tracks_1_fields_4(NULL, shared_golem_angle_keys_3) },
    { shared_golem_motion_tracks_1_fields_5(NULL, shared_golem_angle_keys_4) },
    { shared_golem_motion_tracks_1_fields_6(NULL, shared_golem_angle_keys_5) },
    { shared_golem_motion_tracks_1_fields_7(NULL, shared_golem_angle_keys_6) },
    { shared_golem_motion_tracks_1_fields_8(NULL, shared_golem_angle_keys_7) },
    { shared_golem_motion_tracks_1_fields_9(NULL, shared_golem_angle_keys_8) },
    { shared_golem_motion_tracks_1_fields_10(NULL, NULL) },
    { shared_golem_motion_tracks_1_fields_11(NULL, shared_golem_angle_keys_9) },
    { shared_golem_motion_tracks_1_fields_12(NULL, shared_golem_angle_keys_10) },
    { shared_golem_motion_tracks_1_fields_13(NULL, shared_golem_angle_keys_11) },
};

NJS_MOTION shared_golem_motion_1 = {
#include "assets/stg00D/shared_golem_motion_1.inc"
    shared_golem_motion_1_fields_0(shared_golem_motion_tracks_1)
};

NJS_MKEY_F shared_golem_float_keys_3[8] = {
ASSET_shared_golem_float_keys_3
};

NJS_MKEY_A shared_golem_angle_keys_12[8] = {
ASSET_shared_golem_angle_keys_12
};

NJS_MKEY_A shared_golem_angle_keys_13[8] = {
ASSET_shared_golem_angle_keys_13
};

NJS_MKEY_A shared_golem_angle_keys_14[8] = {
ASSET_shared_golem_angle_keys_14
};

NJS_MKEY_A shared_golem_angle_keys_15[8] = {
ASSET_shared_golem_angle_keys_15
};

NJS_MKEY_A shared_golem_angle_keys_16[8] = {
ASSET_shared_golem_angle_keys_16
};

NJS_MKEY_A shared_golem_angle_keys_17[8] = {
ASSET_shared_golem_angle_keys_17
};

NJS_MKEY_A shared_golem_angle_keys_18[8] = {
ASSET_shared_golem_angle_keys_18
};

NJS_MKEY_A shared_golem_angle_keys_19[8] = {
ASSET_shared_golem_angle_keys_19
};

NJS_MKEY_F shared_golem_float_keys_4[8] = {
ASSET_shared_golem_float_keys_4
};

NJS_MKEY_A shared_golem_angle_keys_20[8] = {
ASSET_shared_golem_angle_keys_20
};

NJS_MKEY_A shared_golem_angle_keys_21[8] = {
ASSET_shared_golem_angle_keys_21
};

NJS_MKEY_A shared_golem_angle_keys_22[8] = {
ASSET_shared_golem_angle_keys_22
};

NJS_MDATA2 shared_golem_motion_tracks_2[14] = {
#include "assets/stg00D/shared_golem_motion_tracks_2.inc"
    { shared_golem_motion_tracks_2_fields_0(shared_golem_float_keys_3, shared_golem_angle_keys_12) },
    { shared_golem_motion_tracks_2_fields_1(NULL, NULL) },
    { shared_golem_motion_tracks_2_fields_2(NULL, NULL) },
    { shared_golem_motion_tracks_2_fields_3(NULL, shared_golem_angle_keys_13) },
    { shared_golem_motion_tracks_2_fields_4(NULL, shared_golem_angle_keys_14) },
    { shared_golem_motion_tracks_2_fields_5(NULL, shared_golem_angle_keys_15) },
    { shared_golem_motion_tracks_2_fields_6(NULL, shared_golem_angle_keys_16) },
    { shared_golem_motion_tracks_2_fields_7(NULL, shared_golem_angle_keys_17) },
    { shared_golem_motion_tracks_2_fields_8(NULL, shared_golem_angle_keys_18) },
    { shared_golem_motion_tracks_2_fields_9(NULL, shared_golem_angle_keys_19) },
    { shared_golem_motion_tracks_2_fields_10(shared_golem_float_keys_4, NULL) },
    { shared_golem_motion_tracks_2_fields_11(NULL, shared_golem_angle_keys_20) },
    { shared_golem_motion_tracks_2_fields_12(NULL, shared_golem_angle_keys_21) },
    { shared_golem_motion_tracks_2_fields_13(NULL, shared_golem_angle_keys_22) },
};

NJS_MOTION shared_golem_motion_2 = {
#include "assets/stg00D/shared_golem_motion_2.inc"
    shared_golem_motion_2_fields_0(shared_golem_motion_tracks_2)
};

NJS_MKEY_A shared_golem_angle_keys_23[9] = {
ASSET_shared_golem_angle_keys_23
};

NJS_MKEY_F shared_golem_float_keys_5[9] = {
ASSET_shared_golem_float_keys_5
};

NJS_MKEY_A shared_golem_angle_keys_24[9] = {
ASSET_shared_golem_angle_keys_24
};

NJS_MKEY_A shared_golem_angle_keys_25[9] = {
ASSET_shared_golem_angle_keys_25
};

NJS_MKEY_A shared_golem_angle_keys_26[9] = {
ASSET_shared_golem_angle_keys_26
};

NJS_MKEY_A shared_golem_angle_keys_27[9] = {
ASSET_shared_golem_angle_keys_27
};

NJS_MKEY_A shared_golem_angle_keys_28[9] = {
ASSET_shared_golem_angle_keys_28
};

NJS_MKEY_A shared_golem_angle_keys_29[9] = {
ASSET_shared_golem_angle_keys_29
};

NJS_MKEY_A shared_golem_angle_keys_30[9] = {
ASSET_shared_golem_angle_keys_30
};

NJS_MKEY_F shared_golem_float_keys_6[9] = {
ASSET_shared_golem_float_keys_6
};

NJS_MKEY_A shared_golem_angle_keys_31[9] = {
ASSET_shared_golem_angle_keys_31
};

NJS_MKEY_A shared_golem_angle_keys_32[9] = {
ASSET_shared_golem_angle_keys_32
};

NJS_MKEY_A shared_golem_angle_keys_33[9] = {
ASSET_shared_golem_angle_keys_33
};

NJS_MDATA2 shared_golem_motion_tracks_3[14] = {
#include "assets/stg00D/shared_golem_motion_tracks_3.inc"
    { shared_golem_motion_tracks_3_fields_0(NULL, shared_golem_angle_keys_23) },
    { shared_golem_motion_tracks_3_fields_1(shared_golem_float_keys_5, NULL) },
    { shared_golem_motion_tracks_3_fields_2(NULL, NULL) },
    { shared_golem_motion_tracks_3_fields_3(NULL, shared_golem_angle_keys_24) },
    { shared_golem_motion_tracks_3_fields_4(NULL, shared_golem_angle_keys_25) },
    { shared_golem_motion_tracks_3_fields_5(NULL, shared_golem_angle_keys_26) },
    { shared_golem_motion_tracks_3_fields_6(NULL, shared_golem_angle_keys_27) },
    { shared_golem_motion_tracks_3_fields_7(NULL, shared_golem_angle_keys_28) },
    { shared_golem_motion_tracks_3_fields_8(NULL, shared_golem_angle_keys_29) },
    { shared_golem_motion_tracks_3_fields_9(NULL, shared_golem_angle_keys_30) },
    { shared_golem_motion_tracks_3_fields_10(shared_golem_float_keys_6, NULL) },
    { shared_golem_motion_tracks_3_fields_11(NULL, shared_golem_angle_keys_31) },
    { shared_golem_motion_tracks_3_fields_12(NULL, shared_golem_angle_keys_32) },
    { shared_golem_motion_tracks_3_fields_13(NULL, shared_golem_angle_keys_33) },
};

NJS_MOTION shared_golem_motion_3 = {
#include "assets/stg00D/shared_golem_motion_3.inc"
    shared_golem_motion_3_fields_0(shared_golem_motion_tracks_3)
};

NJS_MKEY_A shared_golem_angle_keys_34[3] = {
ASSET_shared_golem_angle_keys_34
};

NJS_MKEY_F shared_golem_float_keys_7[3] = {
ASSET_shared_golem_float_keys_7
};

NJS_MKEY_A shared_golem_angle_keys_35[3] = {
ASSET_shared_golem_angle_keys_35
};

NJS_MKEY_A shared_golem_angle_keys_36[3] = {
ASSET_shared_golem_angle_keys_36
};

NJS_MKEY_A shared_golem_angle_keys_37[3] = {
ASSET_shared_golem_angle_keys_37
};

NJS_MKEY_A shared_golem_angle_keys_38[3] = {
ASSET_shared_golem_angle_keys_38
};

NJS_MKEY_A shared_golem_angle_keys_39[3] = {
ASSET_shared_golem_angle_keys_39
};

NJS_MKEY_A shared_golem_angle_keys_40[3] = {
ASSET_shared_golem_angle_keys_40
};

NJS_MDATA2 shared_golem_motion_tracks_4[14] = {
#include "assets/stg00D/shared_golem_motion_tracks_4.inc"
    { shared_golem_motion_tracks_4_fields_0(NULL, shared_golem_angle_keys_34) },
    { shared_golem_motion_tracks_4_fields_1(shared_golem_float_keys_7, NULL) },
    { shared_golem_motion_tracks_4_fields_2(NULL, NULL) },
    { shared_golem_motion_tracks_4_fields_3(NULL, NULL) },
    { shared_golem_motion_tracks_4_fields_4(NULL, NULL) },
    { shared_golem_motion_tracks_4_fields_5(NULL, shared_golem_angle_keys_35) },
    { shared_golem_motion_tracks_4_fields_6(NULL, shared_golem_angle_keys_36) },
    { shared_golem_motion_tracks_4_fields_7(NULL, shared_golem_angle_keys_37) },
    { shared_golem_motion_tracks_4_fields_8(NULL, NULL) },
    { shared_golem_motion_tracks_4_fields_9(NULL, NULL) },
    { shared_golem_motion_tracks_4_fields_10(NULL, NULL) },
    { shared_golem_motion_tracks_4_fields_11(NULL, shared_golem_angle_keys_38) },
    { shared_golem_motion_tracks_4_fields_12(NULL, shared_golem_angle_keys_39) },
    { shared_golem_motion_tracks_4_fields_13(NULL, shared_golem_angle_keys_40) },
};

NJS_MOTION shared_golem_motion_4 = {
#include "assets/stg00D/shared_golem_motion_4.inc"
    shared_golem_motion_4_fields_0(shared_golem_motion_tracks_4)
};

NJS_MKEY_F shared_golem_float_keys_8[11] = {
ASSET_shared_golem_float_keys_8
};

NJS_MKEY_A shared_golem_angle_keys_41[11] = {
ASSET_shared_golem_angle_keys_41
};

NJS_MKEY_F shared_golem_float_keys_9[10] = {
ASSET_shared_golem_float_keys_9
};

NJS_MKEY_F shared_golem_float_keys_10[2] = {
ASSET_shared_golem_float_keys_10
};

NJS_MKEY_A shared_golem_angle_keys_42[11] = {
ASSET_shared_golem_angle_keys_42
};

NJS_MKEY_A shared_golem_angle_keys_43[11] = {
ASSET_shared_golem_angle_keys_43
};

NJS_MKEY_A shared_golem_angle_keys_44[11] = {
ASSET_shared_golem_angle_keys_44
};

NJS_MKEY_A shared_golem_angle_keys_45[11] = {
ASSET_shared_golem_angle_keys_45
};

NJS_MKEY_A shared_golem_angle_keys_46[11] = {
ASSET_shared_golem_angle_keys_46
};

NJS_MKEY_A shared_golem_angle_keys_47[11] = {
ASSET_shared_golem_angle_keys_47
};

NJS_MKEY_A shared_golem_angle_keys_48[11] = {
ASSET_shared_golem_angle_keys_48
};

NJS_MKEY_F shared_golem_float_keys_11[10] = {
ASSET_shared_golem_float_keys_11
};

NJS_MKEY_F shared_golem_float_keys_12[11] = {
ASSET_shared_golem_float_keys_12
};

NJS_MKEY_A shared_golem_angle_keys_49[11] = {
ASSET_shared_golem_angle_keys_49
};

NJS_MKEY_A shared_golem_angle_keys_50[11] = {
ASSET_shared_golem_angle_keys_50
};

NJS_MKEY_A shared_golem_angle_keys_51[11] = {
ASSET_shared_golem_angle_keys_51
};

NJS_MDATA2 shared_golem_motion_tracks_5[14] = {
#include "assets/stg00D/shared_golem_motion_tracks_5.inc"
    { shared_golem_motion_tracks_5_fields_0(shared_golem_float_keys_8, shared_golem_angle_keys_41) },
    { shared_golem_motion_tracks_5_fields_1(shared_golem_float_keys_9, NULL) },
    { shared_golem_motion_tracks_5_fields_2(shared_golem_float_keys_10, NULL) },
    { shared_golem_motion_tracks_5_fields_3(NULL, shared_golem_angle_keys_42) },
    { shared_golem_motion_tracks_5_fields_4(NULL, shared_golem_angle_keys_43) },
    { shared_golem_motion_tracks_5_fields_5(NULL, shared_golem_angle_keys_44) },
    { shared_golem_motion_tracks_5_fields_6(NULL, shared_golem_angle_keys_45) },
    { shared_golem_motion_tracks_5_fields_7(NULL, shared_golem_angle_keys_46) },
    { shared_golem_motion_tracks_5_fields_8(NULL, shared_golem_angle_keys_47) },
    { shared_golem_motion_tracks_5_fields_9(NULL, shared_golem_angle_keys_48) },
    { shared_golem_motion_tracks_5_fields_10(shared_golem_float_keys_11, NULL) },
    { shared_golem_motion_tracks_5_fields_11(shared_golem_float_keys_12, shared_golem_angle_keys_49) },
    { shared_golem_motion_tracks_5_fields_12(NULL, shared_golem_angle_keys_50) },
    { shared_golem_motion_tracks_5_fields_13(NULL, shared_golem_angle_keys_51) },
};

NJS_MOTION shared_golem_motion_5 = {
#include "assets/stg00D/shared_golem_motion_5.inc"
    shared_golem_motion_5_fields_0(shared_golem_motion_tracks_5)
};

NJS_MKEY_F shared_golem_float_keys_13[2] = {
ASSET_shared_golem_float_keys_13
};

NJS_MKEY_A shared_golem_angle_keys_52[2] = {
ASSET_shared_golem_angle_keys_52
};

NJS_MKEY_F shared_golem_float_keys_14[2] = {
ASSET_shared_golem_float_keys_14
};

NJS_MKEY_A shared_golem_angle_keys_53[2] = {
ASSET_shared_golem_angle_keys_53
};

NJS_MKEY_A shared_golem_angle_keys_54[2] = {
ASSET_shared_golem_angle_keys_54
};

NJS_MKEY_A shared_golem_angle_keys_55[2] = {
ASSET_shared_golem_angle_keys_55
};

NJS_MKEY_A shared_golem_angle_keys_56[2] = {
ASSET_shared_golem_angle_keys_56
};

NJS_MKEY_A shared_golem_angle_keys_57[2] = {
ASSET_shared_golem_angle_keys_57
};

NJS_MKEY_A shared_golem_angle_keys_58[2] = {
ASSET_shared_golem_angle_keys_58
};

NJS_MKEY_A shared_golem_angle_keys_59[2] = {
ASSET_shared_golem_angle_keys_59
};

NJS_MKEY_F shared_golem_float_keys_15[2] = {
ASSET_shared_golem_float_keys_15
};

NJS_MKEY_A shared_golem_angle_keys_60[2] = {
ASSET_shared_golem_angle_keys_60
};

NJS_MKEY_A shared_golem_angle_keys_61[2] = {
ASSET_shared_golem_angle_keys_61
};

NJS_MKEY_A shared_golem_angle_keys_62[2] = {
ASSET_shared_golem_angle_keys_62
};

NJS_MDATA2 shared_golem_motion_tracks_6[14] = {
#include "assets/stg00D/shared_golem_motion_tracks_6.inc"
    { shared_golem_motion_tracks_6_fields_0(shared_golem_float_keys_13, shared_golem_angle_keys_52) },
    { shared_golem_motion_tracks_6_fields_1(NULL, NULL) },
    { shared_golem_motion_tracks_6_fields_2(shared_golem_float_keys_14, NULL) },
    { shared_golem_motion_tracks_6_fields_3(NULL, shared_golem_angle_keys_53) },
    { shared_golem_motion_tracks_6_fields_4(NULL, shared_golem_angle_keys_54) },
    { shared_golem_motion_tracks_6_fields_5(NULL, shared_golem_angle_keys_55) },
    { shared_golem_motion_tracks_6_fields_6(NULL, shared_golem_angle_keys_56) },
    { shared_golem_motion_tracks_6_fields_7(NULL, shared_golem_angle_keys_57) },
    { shared_golem_motion_tracks_6_fields_8(NULL, shared_golem_angle_keys_58) },
    { shared_golem_motion_tracks_6_fields_9(NULL, shared_golem_angle_keys_59) },
    { shared_golem_motion_tracks_6_fields_10(NULL, NULL) },
    { shared_golem_motion_tracks_6_fields_11(shared_golem_float_keys_15, shared_golem_angle_keys_60) },
    { shared_golem_motion_tracks_6_fields_12(NULL, shared_golem_angle_keys_61) },
    { shared_golem_motion_tracks_6_fields_13(NULL, shared_golem_angle_keys_62) },
};

NJS_MOTION shared_golem_motion_6 = {
#include "assets/stg00D/shared_golem_motion_6.inc"
    shared_golem_motion_6_fields_0(shared_golem_motion_tracks_6)
};

NJS_MKEY_F shared_golem_float_keys_16[5] = {
ASSET_shared_golem_float_keys_16
};

NJS_MKEY_A shared_golem_angle_keys_63[5] = {
ASSET_shared_golem_angle_keys_63
};

NJS_MKEY_F shared_golem_float_keys_17[5] = {
ASSET_shared_golem_float_keys_17
};

NJS_MKEY_F shared_golem_float_keys_18[2] = {
ASSET_shared_golem_float_keys_18
};

NJS_MKEY_A shared_golem_angle_keys_64[5] = {
ASSET_shared_golem_angle_keys_64
};

NJS_MKEY_A shared_golem_angle_keys_65[5] = {
ASSET_shared_golem_angle_keys_65
};

NJS_MKEY_A shared_golem_angle_keys_66[5] = {
ASSET_shared_golem_angle_keys_66
};

NJS_MKEY_A shared_golem_angle_keys_67[5] = {
ASSET_shared_golem_angle_keys_67
};

NJS_MKEY_A shared_golem_angle_keys_68[5] = {
ASSET_shared_golem_angle_keys_68
};

NJS_MKEY_A shared_golem_angle_keys_69[5] = {
ASSET_shared_golem_angle_keys_69
};

NJS_MKEY_A shared_golem_angle_keys_70[5] = {
ASSET_shared_golem_angle_keys_70
};

NJS_MKEY_A shared_golem_angle_keys_71[5] = {
ASSET_shared_golem_angle_keys_71
};

NJS_MKEY_A shared_golem_angle_keys_72[5] = {
ASSET_shared_golem_angle_keys_72
};

NJS_MKEY_A shared_golem_angle_keys_73[5] = {
ASSET_shared_golem_angle_keys_73
};

NJS_MDATA2 shared_golem_motion_tracks_7[14] = {
#include "assets/stg00D/shared_golem_motion_tracks_7.inc"
    { shared_golem_motion_tracks_7_fields_0(shared_golem_float_keys_16, shared_golem_angle_keys_63) },
    { shared_golem_motion_tracks_7_fields_1(shared_golem_float_keys_17, NULL) },
    { shared_golem_motion_tracks_7_fields_2(shared_golem_float_keys_18, NULL) },
    { shared_golem_motion_tracks_7_fields_3(NULL, shared_golem_angle_keys_64) },
    { shared_golem_motion_tracks_7_fields_4(NULL, shared_golem_angle_keys_65) },
    { shared_golem_motion_tracks_7_fields_5(NULL, shared_golem_angle_keys_66) },
    { shared_golem_motion_tracks_7_fields_6(NULL, shared_golem_angle_keys_67) },
    { shared_golem_motion_tracks_7_fields_7(NULL, shared_golem_angle_keys_68) },
    { shared_golem_motion_tracks_7_fields_8(NULL, shared_golem_angle_keys_69) },
    { shared_golem_motion_tracks_7_fields_9(NULL, shared_golem_angle_keys_70) },
    { shared_golem_motion_tracks_7_fields_10(NULL, NULL) },
    { shared_golem_motion_tracks_7_fields_11(NULL, shared_golem_angle_keys_71) },
    { shared_golem_motion_tracks_7_fields_12(NULL, shared_golem_angle_keys_72) },
    { shared_golem_motion_tracks_7_fields_13(NULL, shared_golem_angle_keys_73) },
};

NJS_MOTION shared_golem_motion_7 = {
#include "assets/stg00D/shared_golem_motion_7.inc"
    shared_golem_motion_7_fields_0(shared_golem_motion_tracks_7)
};

NJS_MKEY_F shared_golem_float_keys_19[4] = {
ASSET_shared_golem_float_keys_19
};

NJS_MKEY_A shared_golem_angle_keys_74[4] = {
ASSET_shared_golem_angle_keys_74
};

NJS_MKEY_F shared_golem_float_keys_20[4] = {
ASSET_shared_golem_float_keys_20
};

NJS_MKEY_A shared_golem_angle_keys_75[4] = {
ASSET_shared_golem_angle_keys_75
};

NJS_MKEY_A shared_golem_angle_keys_76[4] = {
ASSET_shared_golem_angle_keys_76
};

NJS_MKEY_A shared_golem_angle_keys_77[4] = {
ASSET_shared_golem_angle_keys_77
};

NJS_MKEY_A shared_golem_angle_keys_78[4] = {
ASSET_shared_golem_angle_keys_78
};

NJS_MKEY_A shared_golem_angle_keys_79[4] = {
ASSET_shared_golem_angle_keys_79
};

NJS_MKEY_A shared_golem_angle_keys_80[4] = {
ASSET_shared_golem_angle_keys_80
};

NJS_MKEY_A shared_golem_angle_keys_81[4] = {
ASSET_shared_golem_angle_keys_81
};

NJS_MKEY_A shared_golem_angle_keys_82[4] = {
ASSET_shared_golem_angle_keys_82
};

NJS_MKEY_A shared_golem_angle_keys_83[4] = {
ASSET_shared_golem_angle_keys_83
};

NJS_MKEY_A shared_golem_angle_keys_84[4] = {
ASSET_shared_golem_angle_keys_84
};

NJS_MDATA2 shared_golem_motion_tracks_8[14] = {
#include "assets/stg00D/shared_golem_motion_tracks_8.inc"
    { shared_golem_motion_tracks_8_fields_0(shared_golem_float_keys_19, shared_golem_angle_keys_74) },
    { shared_golem_motion_tracks_8_fields_1(shared_golem_float_keys_20, NULL) },
    { shared_golem_motion_tracks_8_fields_2(NULL, NULL) },
    { shared_golem_motion_tracks_8_fields_3(NULL, shared_golem_angle_keys_75) },
    { shared_golem_motion_tracks_8_fields_4(NULL, shared_golem_angle_keys_76) },
    { shared_golem_motion_tracks_8_fields_5(NULL, shared_golem_angle_keys_77) },
    { shared_golem_motion_tracks_8_fields_6(NULL, shared_golem_angle_keys_78) },
    { shared_golem_motion_tracks_8_fields_7(NULL, shared_golem_angle_keys_79) },
    { shared_golem_motion_tracks_8_fields_8(NULL, shared_golem_angle_keys_80) },
    { shared_golem_motion_tracks_8_fields_9(NULL, shared_golem_angle_keys_81) },
    { shared_golem_motion_tracks_8_fields_10(NULL, NULL) },
    { shared_golem_motion_tracks_8_fields_11(NULL, shared_golem_angle_keys_82) },
    { shared_golem_motion_tracks_8_fields_12(NULL, shared_golem_angle_keys_83) },
    { shared_golem_motion_tracks_8_fields_13(NULL, shared_golem_angle_keys_84) },
};

NJS_MOTION shared_golem_motion_8 = {
#include "assets/stg00D/shared_golem_motion_8.inc"
    shared_golem_motion_8_fields_0(shared_golem_motion_tracks_8)
};

NJS_MKEY_F shared_golem_float_keys_21[8] = {
ASSET_shared_golem_float_keys_21
};

NJS_MKEY_A shared_golem_angle_keys_85[8] = {
ASSET_shared_golem_angle_keys_85
};

NJS_MKEY_F shared_golem_float_keys_22[2] = {
ASSET_shared_golem_float_keys_22
};

NJS_MKEY_A shared_golem_angle_keys_86[8] = {
ASSET_shared_golem_angle_keys_86
};

NJS_MKEY_A shared_golem_angle_keys_87[8] = {
ASSET_shared_golem_angle_keys_87
};

NJS_MKEY_A shared_golem_angle_keys_88[8] = {
ASSET_shared_golem_angle_keys_88
};

NJS_MKEY_A shared_golem_angle_keys_89[8] = {
ASSET_shared_golem_angle_keys_89
};

NJS_MKEY_A shared_golem_angle_keys_90[8] = {
ASSET_shared_golem_angle_keys_90
};

NJS_MKEY_A shared_golem_angle_keys_91[8] = {
ASSET_shared_golem_angle_keys_91
};

NJS_MKEY_A shared_golem_angle_keys_92[8] = {
ASSET_shared_golem_angle_keys_92
};

NJS_MKEY_A shared_golem_angle_keys_93[8] = {
ASSET_shared_golem_angle_keys_93
};

NJS_MKEY_A shared_golem_angle_keys_94[8] = {
ASSET_shared_golem_angle_keys_94
};

NJS_MKEY_A shared_golem_angle_keys_95[8] = {
ASSET_shared_golem_angle_keys_95
};

NJS_MDATA2 shared_golem_motion_tracks_9[14] = {
#include "assets/stg00D/shared_golem_motion_tracks_9.inc"
    { shared_golem_motion_tracks_9_fields_0(shared_golem_float_keys_21, shared_golem_angle_keys_85) },
    { shared_golem_motion_tracks_9_fields_1(NULL, NULL) },
    { shared_golem_motion_tracks_9_fields_2(shared_golem_float_keys_22, NULL) },
    { shared_golem_motion_tracks_9_fields_3(NULL, shared_golem_angle_keys_86) },
    { shared_golem_motion_tracks_9_fields_4(NULL, shared_golem_angle_keys_87) },
    { shared_golem_motion_tracks_9_fields_5(NULL, shared_golem_angle_keys_88) },
    { shared_golem_motion_tracks_9_fields_6(NULL, shared_golem_angle_keys_89) },
    { shared_golem_motion_tracks_9_fields_7(NULL, shared_golem_angle_keys_90) },
    { shared_golem_motion_tracks_9_fields_8(NULL, shared_golem_angle_keys_91) },
    { shared_golem_motion_tracks_9_fields_9(NULL, shared_golem_angle_keys_92) },
    { shared_golem_motion_tracks_9_fields_10(NULL, NULL) },
    { shared_golem_motion_tracks_9_fields_11(NULL, shared_golem_angle_keys_93) },
    { shared_golem_motion_tracks_9_fields_12(NULL, shared_golem_angle_keys_94) },
    { shared_golem_motion_tracks_9_fields_13(NULL, shared_golem_angle_keys_95) },
};

NJS_MOTION shared_golem_motion_9 = {
#include "assets/stg00D/shared_golem_motion_9.inc"
    shared_golem_motion_9_fields_0(shared_golem_motion_tracks_9)
};

NJS_MKEY_F shared_golem_float_keys_23[4] = {
ASSET_shared_golem_float_keys_23
};

NJS_MKEY_A shared_golem_angle_keys_96[4] = {
ASSET_shared_golem_angle_keys_96
};

NJS_MKEY_F shared_golem_float_keys_24[4] = {
ASSET_shared_golem_float_keys_24
};

NJS_MKEY_A shared_golem_angle_keys_97[4] = {
ASSET_shared_golem_angle_keys_97
};

NJS_MKEY_A shared_golem_angle_keys_98[4] = {
ASSET_shared_golem_angle_keys_98
};

NJS_MKEY_A shared_golem_angle_keys_99[4] = {
ASSET_shared_golem_angle_keys_99
};

NJS_MKEY_A shared_golem_angle_keys_100[4] = {
ASSET_shared_golem_angle_keys_100
};

NJS_MKEY_A shared_golem_angle_keys_101[4] = {
ASSET_shared_golem_angle_keys_101
};

NJS_MKEY_A shared_golem_angle_keys_102[4] = {
ASSET_shared_golem_angle_keys_102
};

NJS_MKEY_A shared_golem_angle_keys_103[4] = {
ASSET_shared_golem_angle_keys_103
};

NJS_MKEY_A shared_golem_angle_keys_104[4] = {
ASSET_shared_golem_angle_keys_104
};

NJS_MDATA2 shared_golem_motion_tracks_10[14] = {
#include "assets/stg00D/shared_golem_motion_tracks_10.inc"
    { shared_golem_motion_tracks_10_fields_0(shared_golem_float_keys_23, shared_golem_angle_keys_96) },
    { shared_golem_motion_tracks_10_fields_1(shared_golem_float_keys_24, NULL) },
    { shared_golem_motion_tracks_10_fields_2(NULL, NULL) },
    { shared_golem_motion_tracks_10_fields_3(NULL, shared_golem_angle_keys_97) },
    { shared_golem_motion_tracks_10_fields_4(NULL, shared_golem_angle_keys_98) },
    { shared_golem_motion_tracks_10_fields_5(NULL, shared_golem_angle_keys_99) },
    { shared_golem_motion_tracks_10_fields_6(NULL, shared_golem_angle_keys_100) },
    { shared_golem_motion_tracks_10_fields_7(NULL, shared_golem_angle_keys_101) },
    { shared_golem_motion_tracks_10_fields_8(NULL, NULL) },
    { shared_golem_motion_tracks_10_fields_9(NULL, NULL) },
    { shared_golem_motion_tracks_10_fields_10(NULL, NULL) },
    { shared_golem_motion_tracks_10_fields_11(NULL, shared_golem_angle_keys_102) },
    { shared_golem_motion_tracks_10_fields_12(NULL, shared_golem_angle_keys_103) },
    { shared_golem_motion_tracks_10_fields_13(NULL, shared_golem_angle_keys_104) },
};

NJS_MOTION shared_golem_motion_10 = {
#include "assets/stg00D/shared_golem_motion_10.inc"
    shared_golem_motion_10_fields_0(shared_golem_motion_tracks_10)
};

NJS_MKEY_F shared_golem_float_keys_25[13] = {
ASSET_shared_golem_float_keys_25
};

NJS_MKEY_A shared_golem_angle_keys_105[13] = {
ASSET_shared_golem_angle_keys_105
};

NJS_MKEY_F shared_golem_float_keys_26[13] = {
ASSET_shared_golem_float_keys_26
};

NJS_MKEY_A shared_golem_angle_keys_106[13] = {
ASSET_shared_golem_angle_keys_106
};

NJS_MKEY_A shared_golem_angle_keys_107[13] = {
ASSET_shared_golem_angle_keys_107
};

NJS_MKEY_A shared_golem_angle_keys_108[13] = {
ASSET_shared_golem_angle_keys_108
};

NJS_MKEY_A shared_golem_angle_keys_109[13] = {
ASSET_shared_golem_angle_keys_109
};

NJS_MKEY_A shared_golem_angle_keys_110[13] = {
ASSET_shared_golem_angle_keys_110
};

NJS_MKEY_A shared_golem_angle_keys_111[13] = {
ASSET_shared_golem_angle_keys_111
};

NJS_MKEY_A shared_golem_angle_keys_112[13] = {
ASSET_shared_golem_angle_keys_112
};

NJS_MKEY_F shared_golem_float_keys_27[3] = {
ASSET_shared_golem_float_keys_27
};

NJS_MKEY_A shared_golem_angle_keys_113[13] = {
ASSET_shared_golem_angle_keys_113
};

NJS_MKEY_A shared_golem_angle_keys_114[13] = {
ASSET_shared_golem_angle_keys_114
};

NJS_MKEY_A shared_golem_angle_keys_115[13] = {
ASSET_shared_golem_angle_keys_115
};

NJS_MDATA2 shared_golem_motion_tracks_11[14] = {
#include "assets/stg00D/shared_golem_motion_tracks_11.inc"
    { shared_golem_motion_tracks_11_fields_0(shared_golem_float_keys_25, shared_golem_angle_keys_105) },
    { shared_golem_motion_tracks_11_fields_1(shared_golem_float_keys_26, NULL) },
    { shared_golem_motion_tracks_11_fields_2(NULL, NULL) },
    { shared_golem_motion_tracks_11_fields_3(NULL, shared_golem_angle_keys_106) },
    { shared_golem_motion_tracks_11_fields_4(NULL, shared_golem_angle_keys_107) },
    { shared_golem_motion_tracks_11_fields_5(NULL, shared_golem_angle_keys_108) },
    { shared_golem_motion_tracks_11_fields_6(NULL, shared_golem_angle_keys_109) },
    { shared_golem_motion_tracks_11_fields_7(NULL, shared_golem_angle_keys_110) },
    { shared_golem_motion_tracks_11_fields_8(NULL, shared_golem_angle_keys_111) },
    { shared_golem_motion_tracks_11_fields_9(NULL, shared_golem_angle_keys_112) },
    { shared_golem_motion_tracks_11_fields_10(shared_golem_float_keys_27, NULL) },
    { shared_golem_motion_tracks_11_fields_11(NULL, shared_golem_angle_keys_113) },
    { shared_golem_motion_tracks_11_fields_12(NULL, shared_golem_angle_keys_114) },
    { shared_golem_motion_tracks_11_fields_13(NULL, shared_golem_angle_keys_115) },
};

NJS_MOTION shared_golem_motion_11 = {
#include "assets/stg00D/shared_golem_motion_11.inc"
    shared_golem_motion_11_fields_0(shared_golem_motion_tracks_11)
};

NJS_MKEY_F shared_golem_float_keys_28[9] = {
ASSET_shared_golem_float_keys_28
};

NJS_MKEY_A shared_golem_angle_keys_116[9] = {
ASSET_shared_golem_angle_keys_116
};

NJS_MKEY_F shared_golem_float_keys_29[9] = {
ASSET_shared_golem_float_keys_29
};

NJS_MKEY_A shared_golem_angle_keys_117[9] = {
ASSET_shared_golem_angle_keys_117
};

NJS_MKEY_A shared_golem_angle_keys_118[9] = {
ASSET_shared_golem_angle_keys_118
};

NJS_MKEY_A shared_golem_angle_keys_119[9] = {
ASSET_shared_golem_angle_keys_119
};

NJS_MKEY_A shared_golem_angle_keys_120[9] = {
ASSET_shared_golem_angle_keys_120
};

NJS_MKEY_A shared_golem_angle_keys_121[9] = {
ASSET_shared_golem_angle_keys_121
};

NJS_MKEY_A shared_golem_angle_keys_122[9] = {
ASSET_shared_golem_angle_keys_122
};

NJS_MKEY_A shared_golem_angle_keys_123[9] = {
ASSET_shared_golem_angle_keys_123
};

NJS_MKEY_F shared_golem_float_keys_30[9] = {
ASSET_shared_golem_float_keys_30
};

NJS_MKEY_A shared_golem_angle_keys_124[9] = {
ASSET_shared_golem_angle_keys_124
};

NJS_MKEY_A shared_golem_angle_keys_125[9] = {
ASSET_shared_golem_angle_keys_125
};

NJS_MKEY_A shared_golem_angle_keys_126[9] = {
ASSET_shared_golem_angle_keys_126
};

NJS_MDATA2 shared_golem_motion_tracks_12[14] = {
#include "assets/stg00D/shared_golem_motion_tracks_12.inc"
    { shared_golem_motion_tracks_12_fields_0(shared_golem_float_keys_28, shared_golem_angle_keys_116) },
    { shared_golem_motion_tracks_12_fields_1(shared_golem_float_keys_29, NULL) },
    { shared_golem_motion_tracks_12_fields_2(NULL, NULL) },
    { shared_golem_motion_tracks_12_fields_3(NULL, shared_golem_angle_keys_117) },
    { shared_golem_motion_tracks_12_fields_4(NULL, shared_golem_angle_keys_118) },
    { shared_golem_motion_tracks_12_fields_5(NULL, shared_golem_angle_keys_119) },
    { shared_golem_motion_tracks_12_fields_6(NULL, shared_golem_angle_keys_120) },
    { shared_golem_motion_tracks_12_fields_7(NULL, shared_golem_angle_keys_121) },
    { shared_golem_motion_tracks_12_fields_8(NULL, shared_golem_angle_keys_122) },
    { shared_golem_motion_tracks_12_fields_9(NULL, shared_golem_angle_keys_123) },
    { shared_golem_motion_tracks_12_fields_10(shared_golem_float_keys_30, NULL) },
    { shared_golem_motion_tracks_12_fields_11(NULL, shared_golem_angle_keys_124) },
    { shared_golem_motion_tracks_12_fields_12(NULL, shared_golem_angle_keys_125) },
    { shared_golem_motion_tracks_12_fields_13(NULL, shared_golem_angle_keys_126) },
};

NJS_MOTION shared_golem_motion_12 = {
#include "assets/stg00D/shared_golem_motion_12.inc"
    shared_golem_motion_12_fields_0(shared_golem_motion_tracks_12)
};

NJS_MKEY_F shared_golem_float_keys_31[5] = {
ASSET_shared_golem_float_keys_31
};

NJS_MKEY_A shared_golem_angle_keys_127[5] = {
ASSET_shared_golem_angle_keys_127
};

NJS_MKEY_F shared_golem_float_keys_32[5] = {
ASSET_shared_golem_float_keys_32
};

NJS_MKEY_A shared_golem_angle_keys_128[5] = {
ASSET_shared_golem_angle_keys_128
};

NJS_MKEY_A shared_golem_angle_keys_129[5] = {
ASSET_shared_golem_angle_keys_129
};

NJS_MKEY_A shared_golem_angle_keys_130[5] = {
ASSET_shared_golem_angle_keys_130
};

NJS_MKEY_A shared_golem_angle_keys_131[5] = {
ASSET_shared_golem_angle_keys_131
};

NJS_MKEY_A shared_golem_angle_keys_132[5] = {
ASSET_shared_golem_angle_keys_132
};

NJS_MKEY_A shared_golem_angle_keys_133[5] = {
ASSET_shared_golem_angle_keys_133
};

NJS_MKEY_A shared_golem_angle_keys_134[5] = {
ASSET_shared_golem_angle_keys_134
};

NJS_MKEY_A shared_golem_angle_keys_135[5] = {
ASSET_shared_golem_angle_keys_135
};

NJS_MDATA2 shared_golem_motion_tracks_13[14] = {
#include "assets/stg00D/shared_golem_motion_tracks_13.inc"
    { shared_golem_motion_tracks_13_fields_0(shared_golem_float_keys_31, shared_golem_angle_keys_127) },
    { shared_golem_motion_tracks_13_fields_1(shared_golem_float_keys_32, NULL) },
    { shared_golem_motion_tracks_13_fields_2(NULL, NULL) },
    { shared_golem_motion_tracks_13_fields_3(NULL, shared_golem_angle_keys_128) },
    { shared_golem_motion_tracks_13_fields_4(NULL, shared_golem_angle_keys_129) },
    { shared_golem_motion_tracks_13_fields_5(NULL, shared_golem_angle_keys_130) },
    { shared_golem_motion_tracks_13_fields_6(NULL, shared_golem_angle_keys_131) },
    { shared_golem_motion_tracks_13_fields_7(NULL, shared_golem_angle_keys_132) },
    { shared_golem_motion_tracks_13_fields_8(NULL, NULL) },
    { shared_golem_motion_tracks_13_fields_9(NULL, NULL) },
    { shared_golem_motion_tracks_13_fields_10(NULL, NULL) },
    { shared_golem_motion_tracks_13_fields_11(NULL, shared_golem_angle_keys_133) },
    { shared_golem_motion_tracks_13_fields_12(NULL, shared_golem_angle_keys_134) },
    { shared_golem_motion_tracks_13_fields_13(NULL, shared_golem_angle_keys_135) },
};

NJS_MOTION shared_golem_motion_13 = {
#include "assets/stg00D/shared_golem_motion_13.inc"
    shared_golem_motion_13_fields_0(shared_golem_motion_tracks_13)
};

/* Golem hit volumes and null-terminated breakup model list. */
CCL_INFO ai_enemy_collision_shapes[4] = {
ASSET_ai_enemy_collision_shapes
};
NJS_CNK_MODEL *ai_enemy_chunk_model_pointers[16] = {
#include "assets/stg00D/ai_enemy_chunk_model_pointers.inc"
    ai_enemy_chunk_model_pointers_fields_0(&shared_golem_chunk_model_1, &shared_golem_chunk_model_2, &shared_golem_chunk_model_3, &shared_golem_chunk_model_4, &shared_golem_chunk_model_5, &shared_golem_chunk_model_6, &shared_golem_chunk_model_7, &shared_golem_chunk_model_8, &shared_golem_chunk_model_9, &shared_golem_chunk_model_2, &shared_golem_chunk_model_10, &shared_golem_chunk_model_11, &shared_golem_chunk_model_12, &shared_golem_chunk_model_13, &shared_golem_chunk_model_14),
};
#include <OBJECT/enemy_motion_entry_gc.h>
GC_GolemMotionEntry ai_enemy_resource_descriptor[17] = {
#include "assets/stg00D/ai_enemy_resource_descriptor.inc"
    { ai_enemy_resource_descriptor_fields_0(&shared_golem_motion_1) },
    { ai_enemy_resource_descriptor_fields_1(&shared_golem_motion_11) },
    { ai_enemy_resource_descriptor_fields_2(&shared_golem_motion_11) },
    { ai_enemy_resource_descriptor_fields_3(&shared_golem_motion_10) },
    { ai_enemy_resource_descriptor_fields_4(&shared_golem_motion_10) },
    { ai_enemy_resource_descriptor_fields_5(&shared_golem_motion_2) },
    { ai_enemy_resource_descriptor_fields_6(&shared_golem_motion_13) },
    { ai_enemy_resource_descriptor_fields_7(&shared_golem_motion_12) },
    { ai_enemy_resource_descriptor_fields_8(&shared_golem_motion_4) },
    { ai_enemy_resource_descriptor_fields_9(&shared_golem_motion_4) },
    { ai_enemy_resource_descriptor_fields_10(&shared_golem_motion_3) },
    { ai_enemy_resource_descriptor_fields_11(&shared_golem_motion_6) },
    { ai_enemy_resource_descriptor_fields_12(&shared_golem_motion_5) },
    { ai_enemy_resource_descriptor_fields_13(&shared_golem_motion_5) },
    { ai_enemy_resource_descriptor_fields_14(&shared_golem_motion_7) },
    { ai_enemy_resource_descriptor_fields_15(&shared_golem_motion_8) },
    { ai_enemy_resource_descriptor_fields_16(&shared_golem_motion_9) },
};
