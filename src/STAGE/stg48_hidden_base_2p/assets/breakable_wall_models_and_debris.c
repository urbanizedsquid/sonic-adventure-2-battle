#include "assets/stg48D/runtime_semantic_fina.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/ef_crash3D.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[43];
    Uint32 end;
} CnkDiffuseStream43;
typedef char CheckSize_CnkDiffuseStream43[(sizeof(CnkDiffuseStream43) == 700) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
typedef char CheckSize_CnkDiffuseStream16[(sizeof(CnkDiffuseStream16) == 268) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
typedef char CheckSize_CnkDiffuseStream24[(sizeof(CnkDiffuseStream24) == 396) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkDiffuseStream18;
typedef char CheckSize_CnkDiffuseStream18[(sizeof(CnkDiffuseStream18) == 300) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[30];
    Uint32 end;
} CnkDiffuseStream30;
typedef char CheckSize_CnkDiffuseStream30[(sizeof(CnkDiffuseStream30) == 492) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[17];
    Uint32 end;
} CnkDiffuseStream17;
typedef char CheckSize_CnkDiffuseStream17[(sizeof(CnkDiffuseStream17) == 284) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
typedef char CheckSize_CnkDiffuseStream12[(sizeof(CnkDiffuseStream12) == 204) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[34];
    Uint32 end;
} CnkDiffuseStream34;
typedef char CheckSize_CnkDiffuseStream34[(sizeof(CnkDiffuseStream34) == 556) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[23];
    Uint32 end;
} CnkDiffuseStream23;
typedef char CheckSize_CnkDiffuseStream23[(sizeof(CnkDiffuseStream23) == 380) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[29];
    Uint32 end;
} CnkDiffuseStream29;
typedef char CheckSize_CnkDiffuseStream29[(sizeof(CnkDiffuseStream29) == 476) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[19];
    Uint32 end;
} CnkDiffuseStream19;
typedef char CheckSize_CnkDiffuseStream19[(sizeof(CnkDiffuseStream19) == 316) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;
typedef char CheckSize_CnkDiffuseStream26[(sizeof(CnkDiffuseStream26) == 428) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[37];
    Uint32 end;
} CnkDiffuseStream37;
typedef char CheckSize_CnkDiffuseStream37[(sizeof(CnkDiffuseStream37) == 604) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[20];
    Uint32 end;
} CnkDiffuseStream20;
typedef char CheckSize_CnkDiffuseStream20[(sizeof(CnkDiffuseStream20) == 332) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[44];
    Uint32 end;
} CnkDiffuseStream44;
typedef char CheckSize_CnkDiffuseStream44[(sizeof(CnkDiffuseStream44) == 716) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[10];
    Uint32 end;
} CnkDiffuseStream10;
typedef char CheckSize_CnkDiffuseStream10[(sizeof(CnkDiffuseStream10) == 172) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[36];
    Uint32 end;
} CnkDiffuseStream36;
typedef char CheckSize_CnkDiffuseStream36[(sizeof(CnkDiffuseStream36) == 588) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[50];
    Uint32 end;
} CnkDiffuseStream50;
typedef char CheckSize_CnkDiffuseStream50[(sizeof(CnkDiffuseStream50) == 812) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[28];
    Uint32 end;
} CnkDiffuseStream28;
typedef char CheckSize_CnkDiffuseStream28[(sizeof(CnkDiffuseStream28) == 460) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[72];
    Uint32 end;
} CnkDiffuseStream72;
typedef char CheckSize_CnkDiffuseStream72[(sizeof(CnkDiffuseStream72) == 1164) ? 1 : -1];

extern void CheckFirstHit(task *);
extern void CheckSecondHit(task *);
extern void CheckFinalHit(task *);
extern void CompletedCollisionMode(task *);
extern void CheckFirstWallHit(task *);
extern void CheckSecondWallHit(task *);
extern void CheckFinalWallHit(task *);
extern void BreakableWallCompleted(task *);
extern char hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggbox256_name[16];
extern char hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggbox_up256_name[19];
extern NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_01_texture_names[2];
extern NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_01;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_01[84];
extern CnkDiffuseStream19 hidden_base_2p_runtime_semantic_final_2440_a248_01_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_01;
extern char hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggbox_aa256_name[19];
extern char hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggbox_upaa256_name[21];
extern NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_02_texture_names[2];
extern NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_02;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_02[84];
extern CnkDiffuseStream19 hidden_base_2p_runtime_semantic_final_2440_a248_02_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_02;
extern char hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggbox_aaa256_name[20];
extern char hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggbox_danmen128_name[23];
extern char hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggbox_upaaa256_name[22];
extern NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_03_texture_names[3];
extern NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_03;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_03[296];
extern CnkDiffuseStream72 hidden_base_2p_runtime_semantic_final_2440_a248_03_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_03;
extern NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_04_texture_names[3];
extern NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_04;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_04[52];
extern CnkDiffuseStream8 hidden_base_2p_runtime_semantic_final_2440_a248_04_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_04;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_05[52];
extern CnkDiffuseStream10 hidden_base_2p_runtime_semantic_final_2440_a248_05_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_05;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_06[52];
extern CnkDiffuseStream10 hidden_base_2p_runtime_semantic_final_2440_a248_06_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_06;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_07[66];
extern CnkDiffuseStream12 hidden_base_2p_runtime_semantic_final_2440_a248_07_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_07;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_08[66];
extern CnkDiffuseStream12 hidden_base_2p_runtime_semantic_final_2440_a248_08_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_08;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_09[66];
extern CnkDiffuseStream12 hidden_base_2p_runtime_semantic_final_2440_a248_09_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_09;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_10[66];
extern CnkDiffuseStream12 hidden_base_2p_runtime_semantic_final_2440_a248_10_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_10;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_11[60];
extern CnkDiffuseStream12 hidden_base_2p_runtime_semantic_final_2440_a248_11_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_11;
extern NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_05_texture_names[3];
extern NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_05;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_12[102];
extern CnkDiffuseStream19 hidden_base_2p_runtime_semantic_final_2440_a248_12_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_12;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_13[108];
extern CnkDiffuseStream24 hidden_base_2p_runtime_semantic_final_2440_a248_13_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_13;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_14[122];
extern CnkDiffuseStream24 hidden_base_2p_runtime_semantic_final_2440_a248_14_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_14;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_15[170];
extern CnkDiffuseStream34 hidden_base_2p_runtime_semantic_final_2440_a248_15_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_15;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_16[120];
extern CnkDiffuseStream26 hidden_base_2p_runtime_semantic_final_2440_a248_16_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_16;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_17[78];
extern CnkDiffuseStream17 hidden_base_2p_runtime_semantic_final_2440_a248_17_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_17;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_18[140];
extern CnkDiffuseStream28 hidden_base_2p_runtime_semantic_final_2440_a248_18_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_18;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_19[76];
extern CnkDiffuseStream16 hidden_base_2p_runtime_semantic_final_2440_a248_19_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_19;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_20[210];
extern CnkDiffuseStream43 hidden_base_2p_runtime_semantic_final_2440_a248_20_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_20;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_21[78];
extern CnkDiffuseStream18 hidden_base_2p_runtime_semantic_final_2440_a248_21_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_21;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_22[46];
extern CnkDiffuseStream8 hidden_base_2p_runtime_semantic_final_2440_a248_22_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_22;
extern NJS_CNK_MODEL *IntactModels[1];
extern NJS_TEXLIST *IntactTextures[1];
extern NJS_CNK_MODEL *CrackedModels[1];
extern NJS_TEXLIST *CrackedTextures[1];
extern NJS_CNK_MODEL *BrokenModels[1];
extern NJS_TEXLIST *BrokenTextures[1];
extern ExplosionPiece_t FirstBreakPieces[8];
extern ExplosionPiece_t LastBreakPieces[11];
extern NJS_TEXLIST* hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_table_01[6];
extern CCL_INFO CollisionInfo[1];
extern Sint32 HitSound;
extern Sint32 BreakSound;
extern task_exec ModeHandlers[4];
extern Float DebrisSpeed;
extern Float DebrisDispersion;
extern Float DebrisRise;
extern char hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggwall256_name[17];
extern NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_06_texture_names[1];
extern NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_06;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_23[52];
extern CnkDiffuseStream12 hidden_base_2p_runtime_semantic_final_2440_a248_23_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_23;
extern char hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggwall_danmen128_name[24];
extern char hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggwall_koware_aaa256_name[28];
extern NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_07_texture_names[2];
extern NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_07;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_24[154];
extern CnkDiffuseStream36 hidden_base_2p_runtime_semantic_final_2440_a248_24_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_24;
extern char hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggwall_koware_bbb256_name[28];
extern NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_08_texture_names[2];
extern NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_08;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_25[168];
extern CnkDiffuseStream37 hidden_base_2p_runtime_semantic_final_2440_a248_25_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_25;
extern NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_09_texture_names[2];
extern NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_09;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_26[258];
extern CnkDiffuseStream50 hidden_base_2p_runtime_semantic_final_2440_a248_26_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_26;
extern NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_10_texture_names[2];
extern NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_10;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_27[96];
extern CnkDiffuseStream24 hidden_base_2p_runtime_semantic_final_2440_a248_27_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_27;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_28[90];
extern CnkDiffuseStream20 hidden_base_2p_runtime_semantic_final_2440_a248_28_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_28;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_29[98];
extern CnkDiffuseStream24 hidden_base_2p_runtime_semantic_final_2440_a248_29_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_29;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_30[98];
extern CnkDiffuseStream24 hidden_base_2p_runtime_semantic_final_2440_a248_30_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_30;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_31[72];
extern CnkDiffuseStream16 hidden_base_2p_runtime_semantic_final_2440_a248_31_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_31;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_32[116];
extern CnkDiffuseStream29 hidden_base_2p_runtime_semantic_final_2440_a248_32_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_32;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_33[98];
extern CnkDiffuseStream24 hidden_base_2p_runtime_semantic_final_2440_a248_33_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_33;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_34[98];
extern CnkDiffuseStream24 hidden_base_2p_runtime_semantic_final_2440_a248_34_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_34;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_35[78];
extern CnkDiffuseStream18 hidden_base_2p_runtime_semantic_final_2440_a248_35_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_35;
extern NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_11_texture_names[1];
extern NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_11;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_36[52];
extern CnkDiffuseStream12 hidden_base_2p_runtime_semantic_final_2440_a248_36_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_36;
extern NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_12_texture_names[2];
extern NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_12;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_37[154];
extern CnkDiffuseStream30 hidden_base_2p_runtime_semantic_final_2440_a248_37_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_37;
extern NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_13_texture_names[2];
extern NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_13;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_38[168];
extern CnkDiffuseStream30 hidden_base_2p_runtime_semantic_final_2440_a248_38_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_38;
extern NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_14_texture_names[2];
extern NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_14;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_39[258];
extern CnkDiffuseStream44 hidden_base_2p_runtime_semantic_final_2440_a248_39_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_39;
extern NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_15_texture_names[2];
extern NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_15;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_40[96];
extern CnkDiffuseStream24 hidden_base_2p_runtime_semantic_final_2440_a248_40_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_40;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_41[90];
extern CnkDiffuseStream16 hidden_base_2p_runtime_semantic_final_2440_a248_41_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_41;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_42[98];
extern CnkDiffuseStream23 hidden_base_2p_runtime_semantic_final_2440_a248_42_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_42;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_43[98];
extern CnkDiffuseStream24 hidden_base_2p_runtime_semantic_final_2440_a248_43_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_43;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_44[72];
extern CnkDiffuseStream16 hidden_base_2p_runtime_semantic_final_2440_a248_44_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_44;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_45[116];
extern CnkDiffuseStream26 hidden_base_2p_runtime_semantic_final_2440_a248_45_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_45;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_46[98];
extern CnkDiffuseStream24 hidden_base_2p_runtime_semantic_final_2440_a248_46_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_46;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_47[98];
extern CnkDiffuseStream24 hidden_base_2p_runtime_semantic_final_2440_a248_47_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_47;
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_48[78];
extern CnkDiffuseStream16 hidden_base_2p_runtime_semantic_final_2440_a248_48_vertices;
extern NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_48;
extern NJS_MATERIAL hidden_base_2p_runtime_semantic_final_2440_a248_49_materials[1];
extern Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_model_face_indices[20];
extern NJS_MESHSET_GC24 hidden_base_2p_runtime_semantic_final_2440_a248_model_mesh_sets[1];
extern NJS_POINT3 hidden_base_2p_runtime_semantic_final_2440_a248_49_positions[8];
extern NJS_VECTOR hidden_base_2p_runtime_semantic_final_2440_a248_49_normals[8];
extern NJS_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model;
extern NJS_OBJECT hidden_base_2p_runtime_semantic_final_2440_a248_object;
extern void* stg48_draw_wall_pointer_table_01[2];
extern void* stg48_draw_wall_pointer_table_02[2];
extern void* stg48_draw_wall_pointer_table_03[2];
extern void* stg48_draw_wall_pointer_table_04[2];
extern void* stg48_draw_wall_pointer_table_05[2];
extern void* stg48_draw_wall_pointer_table_06[2];
extern void* stg48_draw_wall_pointer_table_07[2];
extern void* stg48_draw_wall_pointer_table_08[2];
extern ExplosionPiece_t HiddenBase2pFirstDebris[9];
extern ExplosionPiece_t HiddenBase2pSecondDebris[9];
extern NJS_TEXLIST* hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_table_02[11];
extern CCL_INFO hidden_base_2p_runtime_semantic_final_2440_a248_collision_shapes[1];
extern Sint32 hidden_base_2p_wall_hit_sound;
extern Sint32 hidden_base_2p_wall_break_sound;
extern task_exec stg48_update_wall_callback_table[4];
extern Float hidden_base_2p_runtime_semantic_final_2440_a248_float_value;

char hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggbox256_name[16] __attribute__((aligned(4))) = "dz_hb_eggbox256";

char hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggbox_up256_name[19] __attribute__((aligned(4))) = "dz_hb_eggbox_up256";

NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_01_texture_names[2] = { { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggbox256_name, 0x0u, 0x0u }, { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggbox_up256_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_01 = { hidden_base_2p_runtime_semantic_final_2440_a248_01_texture_names, 2 };

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_01[84] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_01
};

CnkDiffuseStream19 hidden_base_2p_runtime_semantic_final_2440_a248_01_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_01_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_01 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_01.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_01_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_01_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_01)
};

char hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggbox_aa256_name[19] __attribute__((aligned(4))) = "dz_hb_eggbox_aa256";

char hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggbox_upaa256_name[21] __attribute__((aligned(4))) = "dz_hb_eggbox_upaa256";

NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_02_texture_names[2] = { { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggbox_aa256_name, 0x0u, 0x0u }, { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggbox_upaa256_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_02 = { hidden_base_2p_runtime_semantic_final_2440_a248_02_texture_names, 2 };

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_02[84] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_02
};

CnkDiffuseStream19 hidden_base_2p_runtime_semantic_final_2440_a248_02_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_02_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_02 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_02.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_02_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_02_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_02)
};

char hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggbox_aaa256_name[20] __attribute__((aligned(4))) = "dz_hb_eggbox_aaa256";

char hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggbox_danmen128_name[23] __attribute__((aligned(4))) = "dz_hb_eggbox_danmen128";

char hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggbox_upaaa256_name[22] __attribute__((aligned(4))) = "dz_hb_eggbox_upaaa256";

NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_03_texture_names[3] = {
    { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggbox_aaa256_name, 0x0u, 0x0u },
    { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggbox_danmen128_name, 0x0u, 0x0u },
    { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggbox_upaaa256_name, 0x0u, 0x0u }
};

NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_03 = { hidden_base_2p_runtime_semantic_final_2440_a248_03_texture_names, 3 };

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_03[296] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_03
};

CnkDiffuseStream72 hidden_base_2p_runtime_semantic_final_2440_a248_03_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_03_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_03 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_03.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_03_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_03_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_03)
};

NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_04_texture_names[3] = {
    { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggbox_aa256_name, 0x0u, 0x0u },
    { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggbox_danmen128_name, 0x0u, 0x0u },
    { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggbox_upaa256_name, 0x0u, 0x0u }
};

NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_04 = { hidden_base_2p_runtime_semantic_final_2440_a248_04_texture_names, 3 };

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_04[52] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_04
};

CnkDiffuseStream8 hidden_base_2p_runtime_semantic_final_2440_a248_04_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_04_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_04 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_04.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_04_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_04_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_04)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_05[52] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_05
};

CnkDiffuseStream10 hidden_base_2p_runtime_semantic_final_2440_a248_05_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_05_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_05 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_05.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_05_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_05_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_05)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_06[52] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_06
};

CnkDiffuseStream10 hidden_base_2p_runtime_semantic_final_2440_a248_06_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_06_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_06 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_06.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_06_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_06_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_06)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_07[66] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_07
};

CnkDiffuseStream12 hidden_base_2p_runtime_semantic_final_2440_a248_07_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_07_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_07 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_07.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_07_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_07_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_07)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_08[66] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_08
};

CnkDiffuseStream12 hidden_base_2p_runtime_semantic_final_2440_a248_08_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_08_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_08 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_08.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_08_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_08_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_08)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_09[66] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_09
};

CnkDiffuseStream12 hidden_base_2p_runtime_semantic_final_2440_a248_09_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_09_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_09 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_09.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_09_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_09_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_09)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_10[66] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_10
};

CnkDiffuseStream12 hidden_base_2p_runtime_semantic_final_2440_a248_10_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_10_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_10 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_10.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_10_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_10_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_10)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_11[60] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_11
};

CnkDiffuseStream12 hidden_base_2p_runtime_semantic_final_2440_a248_11_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_11_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_11 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_11.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_11_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_11_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_11)
};

NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_05_texture_names[3] = {
    { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggbox_aaa256_name, 0x0u, 0x0u },
    { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggbox_danmen128_name, 0x0u, 0x0u },
    { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggbox_upaaa256_name, 0x0u, 0x0u }
};

NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_05 = { hidden_base_2p_runtime_semantic_final_2440_a248_05_texture_names, 3 };

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_12[102] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_12
};

CnkDiffuseStream19 hidden_base_2p_runtime_semantic_final_2440_a248_12_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_12_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_12 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_12.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_12_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_12_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_12)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_13[108] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_13
};

CnkDiffuseStream24 hidden_base_2p_runtime_semantic_final_2440_a248_13_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_13_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_13 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_13.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_13_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_13_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_13)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_14[122] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_14
};

CnkDiffuseStream24 hidden_base_2p_runtime_semantic_final_2440_a248_14_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_14_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_14 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_14.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_14_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_14_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_14)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_15[170] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_15
};

CnkDiffuseStream34 hidden_base_2p_runtime_semantic_final_2440_a248_15_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_15_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_15 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_15.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_15_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_15_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_15)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_16[120] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_16
};

CnkDiffuseStream26 hidden_base_2p_runtime_semantic_final_2440_a248_16_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_16_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_16 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_16.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_16_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_16_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_16)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_17[78] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_17
};

CnkDiffuseStream17 hidden_base_2p_runtime_semantic_final_2440_a248_17_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_17_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_17 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_17.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_17_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_17_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_17)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_18[140] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_18
};

CnkDiffuseStream28 hidden_base_2p_runtime_semantic_final_2440_a248_18_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_18_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_18 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_18.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_18_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_18_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_18)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_19[76] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_19
};

CnkDiffuseStream16 hidden_base_2p_runtime_semantic_final_2440_a248_19_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_19_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_19 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_19.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_19_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_19_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_19)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_20[210] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_20
};

CnkDiffuseStream43 hidden_base_2p_runtime_semantic_final_2440_a248_20_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_20_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_20 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_20.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_20_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_20_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_20)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_21[78] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_21
};

CnkDiffuseStream18 hidden_base_2p_runtime_semantic_final_2440_a248_21_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_21_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_21 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_21.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_21_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_21_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_21)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_22[46] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_22
};

CnkDiffuseStream8 hidden_base_2p_runtime_semantic_final_2440_a248_22_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_22_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_22 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_22.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_22_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_22_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_22)
};

NJS_CNK_MODEL *IntactModels[1] = { &hidden_base_2p_runtime_semantic_final_2440_a248_model_01 };

NJS_TEXLIST *IntactTextures[1] = { &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_01 };

NJS_CNK_MODEL *CrackedModels[1] = { &hidden_base_2p_runtime_semantic_final_2440_a248_model_02 };

NJS_TEXLIST *CrackedTextures[1] = { &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_02 };

NJS_CNK_MODEL *BrokenModels[1] = { &hidden_base_2p_runtime_semantic_final_2440_a248_model_03 };

NJS_TEXLIST *BrokenTextures[1] = { &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_03 };

ExplosionPiece_t FirstBreakPieces[8] = {
#include "assets/stg48D/FirstBreakPieces_stg48D.inc"
FirstBreakPieces_stg48D_fields_0(&hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_04, &hidden_base_2p_runtime_semantic_final_2440_a248_model_10, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_04, &hidden_base_2p_runtime_semantic_final_2440_a248_model_09, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_04, &hidden_base_2p_runtime_semantic_final_2440_a248_model_08, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_04, &hidden_base_2p_runtime_semantic_final_2440_a248_model_07, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_04, &hidden_base_2p_runtime_semantic_final_2440_a248_model_06, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_04, &hidden_base_2p_runtime_semantic_final_2440_a248_model_05, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_04, &hidden_base_2p_runtime_semantic_final_2440_a248_model_04, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_04, &hidden_base_2p_runtime_semantic_final_2440_a248_model_11)
};

ExplosionPiece_t LastBreakPieces[11] = {
#include "assets/stg48D/LastBreakPieces_stg48D.inc"
LastBreakPieces_stg48D_fields_0(&hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_05, &hidden_base_2p_runtime_semantic_final_2440_a248_model_13, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_05, &hidden_base_2p_runtime_semantic_final_2440_a248_model_14, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_05, &hidden_base_2p_runtime_semantic_final_2440_a248_model_15, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_05, &hidden_base_2p_runtime_semantic_final_2440_a248_model_16, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_05, &hidden_base_2p_runtime_semantic_final_2440_a248_model_17, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_05, &hidden_base_2p_runtime_semantic_final_2440_a248_model_19, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_05, &hidden_base_2p_runtime_semantic_final_2440_a248_model_22, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_05, &hidden_base_2p_runtime_semantic_final_2440_a248_model_18, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_05, &hidden_base_2p_runtime_semantic_final_2440_a248_model_12, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_05, &hidden_base_2p_runtime_semantic_final_2440_a248_model_20, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_05, &hidden_base_2p_runtime_semantic_final_2440_a248_model_21)
};

NJS_TEXLIST* hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_table_01[6] = { &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_01, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_02, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_03, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_04, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_05, NULL };

CCL_INFO CollisionInfo[1] = {
ASSET_CollisionInfo
};

Sint32 HitSound =
ASSET_HitSound
;

Sint32 BreakSound =
ASSET_BreakSound
;

task_exec ModeHandlers[4] = { CheckFirstHit, CheckSecondHit, CheckFinalHit, CompletedCollisionMode };

Float DebrisSpeed =
ASSET_DebrisSpeed
;

Float DebrisDispersion =
ASSET_DebrisDispersion
;

Float DebrisRise =
ASSET_DebrisRise
;

char hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggwall256_name[17] __attribute__((aligned(4))) = "dz_hb_eggwall256";

NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_06_texture_names[1] = { { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggwall256_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_06 = { hidden_base_2p_runtime_semantic_final_2440_a248_06_texture_names, 1 };

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_23[52] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_23
};

CnkDiffuseStream12 hidden_base_2p_runtime_semantic_final_2440_a248_23_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_23_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_23 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_23.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_23_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_23_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_23)
};

char hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggwall_danmen128_name[24] __attribute__((aligned(4))) = "dz_hb_eggwall_danmen128";

char hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggwall_koware_aaa256_name[28] __attribute__((aligned(4))) = "dz_hb_eggwall_koware_aaa256";

NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_07_texture_names[2] = { { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggwall_danmen128_name, 0x0u, 0x0u }, { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggwall_koware_aaa256_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_07 = { hidden_base_2p_runtime_semantic_final_2440_a248_07_texture_names, 2 };

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_24[154] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_24
};

CnkDiffuseStream36 hidden_base_2p_runtime_semantic_final_2440_a248_24_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_24_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_24 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_24.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_24_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_24_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_24)
};

char hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggwall_koware_bbb256_name[28] __attribute__((aligned(4))) = "dz_hb_eggwall_koware_bbb256";

NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_08_texture_names[2] = { { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggwall_danmen128_name, 0x0u, 0x0u }, { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggwall_koware_bbb256_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_08 = { hidden_base_2p_runtime_semantic_final_2440_a248_08_texture_names, 2 };

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_25[168] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_25
};

CnkDiffuseStream37 hidden_base_2p_runtime_semantic_final_2440_a248_25_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_25_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_25 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_25.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_25_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_25_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_25)
};

NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_09_texture_names[2] = { { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggwall256_name, 0x0u, 0x0u }, { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggwall_danmen128_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_09 = { hidden_base_2p_runtime_semantic_final_2440_a248_09_texture_names, 2 };

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_26[258] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_26
};

CnkDiffuseStream50 hidden_base_2p_runtime_semantic_final_2440_a248_26_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_26_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_26 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_26.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_26_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_26_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_26)
};

NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_10_texture_names[2] = { { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggwall_danmen128_name, 0x0u, 0x0u }, { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggwall_koware_bbb256_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_10 = { hidden_base_2p_runtime_semantic_final_2440_a248_10_texture_names, 2 };

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_27[96] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_27
};

CnkDiffuseStream24 hidden_base_2p_runtime_semantic_final_2440_a248_27_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_27_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_27 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_27.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_27_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_27_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_27)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_28[90] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_28
};

CnkDiffuseStream20 hidden_base_2p_runtime_semantic_final_2440_a248_28_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_28_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_28 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_28.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_28_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_28_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_28)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_29[98] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_29
};

CnkDiffuseStream24 hidden_base_2p_runtime_semantic_final_2440_a248_29_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_29_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_29 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_29.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_29_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_29_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_29)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_30[98] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_30
};

CnkDiffuseStream24 hidden_base_2p_runtime_semantic_final_2440_a248_30_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_30_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_30 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_30.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_30_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_30_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_30)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_31[72] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_31
};

CnkDiffuseStream16 hidden_base_2p_runtime_semantic_final_2440_a248_31_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_31_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_31 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_31.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_31_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_31_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_31)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_32[116] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_32
};

CnkDiffuseStream29 hidden_base_2p_runtime_semantic_final_2440_a248_32_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_32_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_32 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_32.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_32_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_32_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_32)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_33[98] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_33
};

CnkDiffuseStream24 hidden_base_2p_runtime_semantic_final_2440_a248_33_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_33_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_33 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_33.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_33_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_33_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_33)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_34[98] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_34
};

CnkDiffuseStream24 hidden_base_2p_runtime_semantic_final_2440_a248_34_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_34_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_34 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_34.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_34_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_34_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_34)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_35[78] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_35
};

CnkDiffuseStream18 hidden_base_2p_runtime_semantic_final_2440_a248_35_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_35_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_35 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_35.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_35_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_35_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_35)
};

NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_11_texture_names[1] = { { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggwall256_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_11 = { hidden_base_2p_runtime_semantic_final_2440_a248_11_texture_names, 1 };

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_36[52] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_36
};

CnkDiffuseStream12 hidden_base_2p_runtime_semantic_final_2440_a248_36_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_36_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_36 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_36.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_36_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_36_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_36)
};

NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_12_texture_names[2] = { { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggwall_danmen128_name, 0x0u, 0x0u }, { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggwall_koware_aaa256_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_12 = { hidden_base_2p_runtime_semantic_final_2440_a248_12_texture_names, 2 };

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_37[154] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_37
};

CnkDiffuseStream30 hidden_base_2p_runtime_semantic_final_2440_a248_37_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_37_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_37 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_37.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_37_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_37_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_37)
};

NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_13_texture_names[2] = { { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggwall_danmen128_name, 0x0u, 0x0u }, { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggwall_koware_bbb256_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_13 = { hidden_base_2p_runtime_semantic_final_2440_a248_13_texture_names, 2 };

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_38[168] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_38
};

CnkDiffuseStream30 hidden_base_2p_runtime_semantic_final_2440_a248_38_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_38_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_38 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_38.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_38_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_38_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_38)
};

NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_14_texture_names[2] = { { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggwall256_name, 0x0u, 0x0u }, { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggwall_danmen128_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_14 = { hidden_base_2p_runtime_semantic_final_2440_a248_14_texture_names, 2 };

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_39[258] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_39
};

CnkDiffuseStream44 hidden_base_2p_runtime_semantic_final_2440_a248_39_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_39_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_39 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_39.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_39_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_39_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_39)
};

NJS_TEXNAME hidden_base_2p_runtime_semantic_final_2440_a248_15_texture_names[2] = { { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggwall_danmen128_name, 0x0u, 0x0u }, { hidden_base_2p_runtime_semantic_final_2440_a248_dz_hb_eggwall_koware_bbb256_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_15 = { hidden_base_2p_runtime_semantic_final_2440_a248_15_texture_names, 2 };

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_40[96] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_40
};

CnkDiffuseStream24 hidden_base_2p_runtime_semantic_final_2440_a248_40_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_40_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_40 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_40.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_40_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_40_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_40)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_41[90] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_41
};

CnkDiffuseStream16 hidden_base_2p_runtime_semantic_final_2440_a248_41_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_41_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_41 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_41.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_41_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_41_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_41)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_42[98] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_42
};

CnkDiffuseStream23 hidden_base_2p_runtime_semantic_final_2440_a248_42_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_42_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_42 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_42.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_42_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_42_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_42)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_43[98] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_43
};

CnkDiffuseStream24 hidden_base_2p_runtime_semantic_final_2440_a248_43_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_43_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_43 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_43.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_43_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_43_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_43)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_44[72] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_44
};

CnkDiffuseStream16 hidden_base_2p_runtime_semantic_final_2440_a248_44_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_44_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_44 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_44.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_44_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_44_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_44)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_45[116] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_45
};

CnkDiffuseStream26 hidden_base_2p_runtime_semantic_final_2440_a248_45_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_45_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_45 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_45.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_45_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_45_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_45)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_46[98] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_46
};

CnkDiffuseStream24 hidden_base_2p_runtime_semantic_final_2440_a248_46_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_46_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_46 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_46.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_46_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_46_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_46)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_47[98] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_47
};

CnkDiffuseStream24 hidden_base_2p_runtime_semantic_final_2440_a248_47_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_47_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_47 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_47.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_47_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_47_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_47)
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_polygons_48[78] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_polygons_48
};

CnkDiffuseStream16 hidden_base_2p_runtime_semantic_final_2440_a248_48_vertices = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_48_vertices
};

NJS_CNK_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model_48 = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model_48.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_48_fields_0((Sint32*)&hidden_base_2p_runtime_semantic_final_2440_a248_48_vertices, hidden_base_2p_runtime_semantic_final_2440_a248_polygons_48)
};

NJS_MATERIAL hidden_base_2p_runtime_semantic_final_2440_a248_49_materials[1] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_49_materials
};

Sint16 hidden_base_2p_runtime_semantic_final_2440_a248_model_face_indices[20] = {
ASSET_lbl_48_data_9DF0
};

NJS_MESHSET_GC24 hidden_base_2p_runtime_semantic_final_2440_a248_model_mesh_sets[1] = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a_odel_mesh_sets.inc"
hidden_base_2p_runtime_semantic_final_2440_a_odel_mesh_sets_fields_0(hidden_base_2p_runtime_semantic_final_2440_a248_model_face_indices)
};

NJS_POINT3 hidden_base_2p_runtime_semantic_final_2440_a248_49_positions[8] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_49_positions
};

NJS_VECTOR hidden_base_2p_runtime_semantic_final_2440_a248_49_normals[8] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_49_normals
};

NJS_MODEL hidden_base_2p_runtime_semantic_final_2440_a248_model = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_model.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_model_fields_0(hidden_base_2p_runtime_semantic_final_2440_a248_49_positions, hidden_base_2p_runtime_semantic_final_2440_a248_49_normals, (NJS_MESHSET*)&hidden_base_2p_runtime_semantic_final_2440_a248_model_mesh_sets, hidden_base_2p_runtime_semantic_final_2440_a248_49_materials)
};

NJS_OBJECT hidden_base_2p_runtime_semantic_final_2440_a248_object = {
#include "assets/stg48D/hidden_base_2p_runtime_semantic_final_2440_a248_object.inc"
    hidden_base_2p_runtime_semantic_final_2440_a248_object_fields_0(&hidden_base_2p_runtime_semantic_final_2440_a248_model, NULL, NULL)
};

void* stg48_draw_wall_pointer_table_01[2] = { &hidden_base_2p_runtime_semantic_final_2440_a248_model_23, &hidden_base_2p_runtime_semantic_final_2440_a248_model_36 };

void* stg48_draw_wall_pointer_table_02[2] = { &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_06, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_11 };

void* stg48_draw_wall_pointer_table_03[2] = { &hidden_base_2p_runtime_semantic_final_2440_a248_model_24, &hidden_base_2p_runtime_semantic_final_2440_a248_model_37 };

void* stg48_draw_wall_pointer_table_04[2] = { &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_07, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_12 };

void* stg48_draw_wall_pointer_table_05[2] = { &hidden_base_2p_runtime_semantic_final_2440_a248_model_25, &hidden_base_2p_runtime_semantic_final_2440_a248_model_38 };

void* stg48_draw_wall_pointer_table_06[2] = { &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_08, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_13 };

void* stg48_draw_wall_pointer_table_07[2] = { &hidden_base_2p_runtime_semantic_final_2440_a248_model_26, &hidden_base_2p_runtime_semantic_final_2440_a248_model_39 };

void* stg48_draw_wall_pointer_table_08[2] = { &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_09, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_14 };

ExplosionPiece_t HiddenBase2pFirstDebris[9] = {
#include "assets/stg48D/HiddenBase2pFirstDebris.inc"
HiddenBase2pFirstDebris_fields_0(&hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_10, &hidden_base_2p_runtime_semantic_final_2440_a248_model_27, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_10, &hidden_base_2p_runtime_semantic_final_2440_a248_model_28, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_10, &hidden_base_2p_runtime_semantic_final_2440_a248_model_29, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_10, &hidden_base_2p_runtime_semantic_final_2440_a248_model_30, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_10, &hidden_base_2p_runtime_semantic_final_2440_a248_model_31, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_10, &hidden_base_2p_runtime_semantic_final_2440_a248_model_32, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_10, &hidden_base_2p_runtime_semantic_final_2440_a248_model_33, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_10, &hidden_base_2p_runtime_semantic_final_2440_a248_model_34, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_10, &hidden_base_2p_runtime_semantic_final_2440_a248_model_35)
};

ExplosionPiece_t HiddenBase2pSecondDebris[9] = {
#include "assets/stg48D/HiddenBase2pSecondDebris.inc"
HiddenBase2pSecondDebris_fields_0(&hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_15, &hidden_base_2p_runtime_semantic_final_2440_a248_model_40, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_15, &hidden_base_2p_runtime_semantic_final_2440_a248_model_41, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_15, &hidden_base_2p_runtime_semantic_final_2440_a248_model_42, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_15, &hidden_base_2p_runtime_semantic_final_2440_a248_model_43, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_15, &hidden_base_2p_runtime_semantic_final_2440_a248_model_44, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_15, &hidden_base_2p_runtime_semantic_final_2440_a248_model_45, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_15, &hidden_base_2p_runtime_semantic_final_2440_a248_model_46, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_15, &hidden_base_2p_runtime_semantic_final_2440_a248_model_47, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_15, &hidden_base_2p_runtime_semantic_final_2440_a248_model_48)
};

NJS_TEXLIST* hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_table_02[11] = { &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_06, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_07, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_08, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_09, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_11, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_12, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_13, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_14, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_10, &hidden_base_2p_runtime_semantic_final_2440_a248_texture_list_15, NULL };

CCL_INFO hidden_base_2p_runtime_semantic_final_2440_a248_collision_shapes[1] = {
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_collision_shapes
};

Sint32 hidden_base_2p_wall_hit_sound = 125;

Sint32 hidden_base_2p_wall_break_sound = 125;

task_exec stg48_update_wall_callback_table[4] = { CheckFirstWallHit, CheckSecondWallHit, CheckFinalWallHit, BreakableWallCompleted };

Float hidden_base_2p_runtime_semantic_final_2440_a248_float_value =
ASSET_hidden_base_2p_runtime_semantic_final_2440_a248_float_value
;
