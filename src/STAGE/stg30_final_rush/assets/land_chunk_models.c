#include "assets/stg30D/land_chunk_models.inc"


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

typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[60];
    Uint32 end;
} CnkDiffuseStream60;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[61];
    Uint32 end;
} CnkDiffuseStream61;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[160];
    Uint32 end;
} CnkDiffuseStream160;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[84];
    Uint32 end;
} CnkDiffuseStream84;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[6];
    Uint32 end;
} CnkDiffuseStream6;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[82];
    Uint32 end;
} CnkDiffuseStream82;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[88];
    Uint32 end;
} CnkDiffuseStream88;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[100];
    Uint32 end;
} CnkDiffuseStream100;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[107];
    Uint32 end;
} CnkDiffuseStream107;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[49];
    Uint32 end;
} CnkDiffuseStream49;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[124];
    Uint32 end;
} CnkDiffuseStream124;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[47];
    Uint32 end;
} CnkDiffuseStream47;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[41];
    Uint32 end;
} CnkDiffuseStream41;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[44];
    Uint32 end;
} CnkDiffuseStream44;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[39];
    Uint32 end;
} CnkDiffuseStream39;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[146];
    Uint32 end;
} CnkDiffuseStream146;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[76];
    Uint32 end;
} CnkDiffuseStream76;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[77];
    Uint32 end;
} CnkDiffuseStream77;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[206];
    Uint32 end;
} CnkDiffuseStream206;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[36];
    Uint32 end;
} CnkDiffuseStream36;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[43];
    Uint32 end;
} CnkDiffuseStream43;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[48];
    Uint32 end;
} CnkDiffuseStream48;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[104];
    Uint32 end;
} CnkDiffuseStream104;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[85];
    Uint32 end;
} CnkDiffuseStream85;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[181];
    Uint32 end;
} CnkDiffuseStream181;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[53];
    Uint32 end;
} CnkDiffuseStream53;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[158];
    Uint32 end;
} CnkDiffuseStream158;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[97];
    Uint32 end;
} CnkDiffuseStream97;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[103];
    Uint32 end;
} CnkDiffuseStream103;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[171];
    Uint32 end;
} CnkDiffuseStream171;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[161];
    Uint32 end;
} CnkDiffuseStream161;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[42];
    Uint32 end;
} CnkDiffuseStream42;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[45];
    Uint32 end;
} CnkDiffuseStream45;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[40];
    Uint32 end;
} CnkDiffuseStream40;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream60[(sizeof(CnkDiffuseStream60)==972)?1:-1];
typedef char CheckSize_CnkDiffuseStream61[(sizeof(CnkDiffuseStream61)==988)?1:-1];
typedef char CheckSize_CnkDiffuseStream160[(sizeof(CnkDiffuseStream160)==2572)?1:-1];
typedef char CheckSize_CnkDiffuseStream84[(sizeof(CnkDiffuseStream84)==1356)?1:-1];
typedef char CheckSize_CnkDiffuseStream12[(sizeof(CnkDiffuseStream12)==204)?1:-1];
typedef char CheckSize_CnkDiffuseStream16[(sizeof(CnkDiffuseStream16)==268)?1:-1];
typedef char CheckSize_CnkDiffuseStream6[(sizeof(CnkDiffuseStream6)==108)?1:-1];
typedef char CheckSize_CnkDiffuseStream24[(sizeof(CnkDiffuseStream24)==396)?1:-1];
typedef char CheckSize_CnkDiffuseStream82[(sizeof(CnkDiffuseStream82)==1324)?1:-1];
typedef char CheckSize_CnkDiffuseStream88[(sizeof(CnkDiffuseStream88)==1420)?1:-1];
typedef char CheckSize_CnkDiffuseStream100[(sizeof(CnkDiffuseStream100)==1612)?1:-1];
typedef char CheckSize_CnkDiffuseStream107[(sizeof(CnkDiffuseStream107)==1724)?1:-1];
typedef char CheckSize_CnkDiffuseStream49[(sizeof(CnkDiffuseStream49)==796)?1:-1];
typedef char CheckSize_CnkDiffuseStream124[(sizeof(CnkDiffuseStream124)==1996)?1:-1];
typedef char CheckSize_CnkDiffuseStream47[(sizeof(CnkDiffuseStream47)==764)?1:-1];
typedef char CheckSize_CnkDiffuseStream41[(sizeof(CnkDiffuseStream41)==668)?1:-1];
typedef char CheckSize_CnkDiffuseStream44[(sizeof(CnkDiffuseStream44)==716)?1:-1];
typedef char CheckSize_CnkDiffuseStream39[(sizeof(CnkDiffuseStream39)==636)?1:-1];
typedef char CheckSize_CnkDiffuseStream146[(sizeof(CnkDiffuseStream146)==2348)?1:-1];
typedef char CheckSize_CnkDiffuseStream76[(sizeof(CnkDiffuseStream76)==1228)?1:-1];
typedef char CheckSize_CnkDiffuseStream77[(sizeof(CnkDiffuseStream77)==1244)?1:-1];
typedef char CheckSize_CnkDiffuseStream206[(sizeof(CnkDiffuseStream206)==3308)?1:-1];
typedef char CheckSize_CnkDiffuseStream36[(sizeof(CnkDiffuseStream36)==588)?1:-1];
typedef char CheckSize_CnkDiffuseStream43[(sizeof(CnkDiffuseStream43)==700)?1:-1];
typedef char CheckSize_CnkDiffuseStream48[(sizeof(CnkDiffuseStream48)==780)?1:-1];
typedef char CheckSize_CnkDiffuseStream104[(sizeof(CnkDiffuseStream104)==1676)?1:-1];
typedef char CheckSize_CnkDiffuseStream85[(sizeof(CnkDiffuseStream85)==1372)?1:-1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8)==140)?1:-1];
typedef char CheckSize_CnkDiffuseStream181[(sizeof(CnkDiffuseStream181)==2908)?1:-1];
typedef char CheckSize_CnkDiffuseStream53[(sizeof(CnkDiffuseStream53)==860)?1:-1];
typedef char CheckSize_CnkDiffuseStream158[(sizeof(CnkDiffuseStream158)==2540)?1:-1];
typedef char CheckSize_CnkDiffuseStream97[(sizeof(CnkDiffuseStream97)==1564)?1:-1];
typedef char CheckSize_CnkDiffuseStream103[(sizeof(CnkDiffuseStream103)==1660)?1:-1];
typedef char CheckSize_CnkDiffuseStream171[(sizeof(CnkDiffuseStream171)==2748)?1:-1];
typedef char CheckSize_CnkDiffuseStream161[(sizeof(CnkDiffuseStream161)==2588)?1:-1];
typedef char CheckSize_CnkDiffuseStream42[(sizeof(CnkDiffuseStream42)==684)?1:-1];
typedef char CheckSize_CnkDiffuseStream45[(sizeof(CnkDiffuseStream45)==732)?1:-1];
typedef char CheckSize_CnkDiffuseStream40[(sizeof(CnkDiffuseStream40)==652)?1:-1];
extern char final_rush_land_chunk_models_space32_3_texture_name[10];
extern char final_rush_land_chunk_models_space64_1_texture_name[10];
extern char final_rush_land_chunk_models_space64_12_texture_name[11];
extern char final_rush_land_chunk_models_space64_13_texture_name[11];
extern char final_rush_land_chunk_models_space64_16_texture_name[11];
extern char final_rush_land_chunk_models_space64_2_texture_name[10];
extern char final_rush_land_chunk_models_space64_20_texture_name[11];
extern char final_rush_land_chunk_models_space64_4_texture_name[10];
extern char final_rush_land_chunk_models_space64_5_texture_name[10];
extern char final_rush_land_chunk_models_space64_6_texture_name[10];
extern char final_rush_land_chunk_models_space64_8_texture_name[10];
extern char final_rush_land_chunk_models_et64_3_texture_name[7];
extern NJS_TEXNAME Landtx30UvTextureNames[12];
extern NJS_TEXLIST Landtx30UvTextures;
extern Sint16 final_rush_land_chunk_models_model_01_polygon_commands[434];
extern CnkDiffuseStream60 final_rush_land_chunk_models_vertex_commands_01;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_01;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_01;
extern Sint16 final_rush_land_chunk_models_model_02_polygon_commands[434];
extern CnkDiffuseStream61 final_rush_land_chunk_models_vertex_commands_02;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_02;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_02;
extern Sint16 final_rush_land_chunk_models_model_03_polygon_commands[1034];
extern CnkDiffuseStream160 final_rush_land_chunk_models_vertex_commands_03;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_03;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_03;
extern Sint16 final_rush_land_chunk_models_model_04_polygon_commands[578];
extern CnkDiffuseStream84 final_rush_land_chunk_models_vertex_commands_04;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_04;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_04;
extern Sint16 final_rush_land_chunk_models_model_05_polygon_commands[146];
extern CnkDiffuseStream12 final_rush_land_chunk_models_vertex_commands_05;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_05;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_05;
extern Sint16 final_rush_land_chunk_models_model_06_polygon_commands[50];
extern CnkDiffuseStream12 final_rush_land_chunk_models_vertex_commands_06;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_06;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_06;
extern Sint16 final_rush_land_chunk_models_model_07_polygon_commands[74];
extern CnkDiffuseStream16 final_rush_land_chunk_models_vertex_commands_07;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_07;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_07;
extern Sint16 final_rush_land_chunk_models_model_08_polygon_commands[30];
extern CnkDiffuseStream6 final_rush_land_chunk_models_vertex_commands_08;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_08;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_08;
extern Sint16 final_rush_land_chunk_models_model_09_polygon_commands[146];
extern CnkDiffuseStream16 final_rush_land_chunk_models_vertex_commands_09;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_09;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_09;
extern Sint16 final_rush_land_chunk_models_model_10_polygon_commands[198];
extern CnkDiffuseStream24 final_rush_land_chunk_models_vertex_commands_10;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_10;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_10;
extern Sint16 final_rush_land_chunk_models_model_11_polygon_commands[564];
extern CnkDiffuseStream82 final_rush_land_chunk_models_vertex_commands_11;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_11;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_11;
extern Sint16 final_rush_land_chunk_models_model_12_polygon_commands[602];
extern CnkDiffuseStream88 final_rush_land_chunk_models_vertex_commands_12;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_12;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_12;
extern Sint16 final_rush_land_chunk_models_13_model_polygon_commands[674];
extern CnkDiffuseStream100 final_rush_land_chunk_models_vertex_commands_13;
extern NJS_CNK_MODEL final_rush_land_chunk_models_13_model;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_13;
extern Sint16 final_rush_land_chunk_models_model_14_polygon_commands[668];
extern CnkDiffuseStream107 final_rush_land_chunk_models_vertex_commands_14;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_14;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_14;
extern Sint16 final_rush_land_chunk_models_model_15_polygon_commands[364];
extern CnkDiffuseStream49 final_rush_land_chunk_models_vertex_commands_15;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_15;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_15;
extern Sint16 final_rush_land_chunk_models_16_model_polygon_commands[806];
extern CnkDiffuseStream124 final_rush_land_chunk_models_vertex_commands_16;
extern NJS_CNK_MODEL final_rush_land_chunk_models_16_model;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_16;
extern Sint16 final_rush_land_chunk_models_17_model_polygon_commands[122];
extern CnkDiffuseStream12 final_rush_land_chunk_models_vertex_commands_17;
extern NJS_CNK_MODEL final_rush_land_chunk_models_17_model;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_17;
extern Sint16 final_rush_land_chunk_models_18_model_polygon_commands[122];
extern CnkDiffuseStream12 final_rush_land_chunk_models_vertex_commands_18;
extern NJS_CNK_MODEL final_rush_land_chunk_models_18_model;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_18;
extern Sint16 final_rush_land_chunk_models_19_model_polygon_commands[316];
extern CnkDiffuseStream47 final_rush_land_chunk_models_vertex_commands_19;
extern NJS_CNK_MODEL final_rush_land_chunk_models_19_model;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_19;
extern Sint16 final_rush_land_chunk_models_20_model_polygon_commands[270];
extern CnkDiffuseStream41 final_rush_land_chunk_models_vertex_commands_20;
extern NJS_CNK_MODEL final_rush_land_chunk_models_20_model;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_20;
extern Sint16 final_rush_land_chunk_models_model_21_polygon_commands[288];
extern CnkDiffuseStream44 final_rush_land_chunk_models_vertex_commands_21;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_21;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_21;
extern Sint16 final_rush_land_chunk_models_22_model_polygon_commands[108];
extern CnkDiffuseStream12 final_rush_land_chunk_models_vertex_commands_22;
extern NJS_CNK_MODEL final_rush_land_chunk_models_22_model;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_22;
extern Sint16 final_rush_land_chunk_models_model_23_polygon_commands[256];
extern CnkDiffuseStream39 final_rush_land_chunk_models_vertex_commands_23;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_23;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_23;
extern Sint16 final_rush_land_chunk_models_24_model_polygon_commands[906];
extern CnkDiffuseStream146 final_rush_land_chunk_models_vertex_commands_24;
extern NJS_CNK_MODEL final_rush_land_chunk_models_24_model;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_24;
extern Sint16 final_rush_land_chunk_models_25_model_polygon_commands[122];
extern CnkDiffuseStream12 final_rush_land_chunk_models_vertex_commands_25;
extern NJS_CNK_MODEL final_rush_land_chunk_models_25_model;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_25;
extern Sint16 final_rush_land_chunk_models_model_26_polygon_commands[256];
extern CnkDiffuseStream39 final_rush_land_chunk_models_vertex_commands_26;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_26;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_26;
extern Sint16 final_rush_land_chunk_models_model_27_polygon_commands[484];
extern CnkDiffuseStream76 final_rush_land_chunk_models_vertex_commands_27;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_27;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_27;
extern Sint16 final_rush_land_chunk_models_model_28_polygon_commands[492];
extern CnkDiffuseStream77 final_rush_land_chunk_models_vertex_commands_28;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_28;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_28;
extern Sint16 final_rush_land_chunk_models_model_29_polygon_commands[1260];
extern CnkDiffuseStream206 final_rush_land_chunk_models_vertex_commands_29;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_29;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_29;
extern Sint16 final_rush_land_chunk_models_30_model_polygon_commands[274];
extern CnkDiffuseStream36 final_rush_land_chunk_models_vertex_commands_30;
extern NJS_CNK_MODEL final_rush_land_chunk_models_30_model;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_30;
extern Sint16 final_rush_land_chunk_models_model_31_polygon_commands[198];
extern CnkDiffuseStream24 final_rush_land_chunk_models_vertex_commands_31;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_31;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_31;
extern Sint16 final_rush_land_chunk_models_32_model_polygon_commands[928];
extern CnkDiffuseStream146 final_rush_land_chunk_models_vertex_commands_32;
extern NJS_CNK_MODEL final_rush_land_chunk_models_32_model;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_32;
extern Sint16 final_rush_land_chunk_models_33_model_polygon_commands[298];
extern CnkDiffuseStream43 final_rush_land_chunk_models_vertex_commands_33;
extern NJS_CNK_MODEL final_rush_land_chunk_models_33_model;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_33;
extern Sint16 final_rush_land_chunk_models_34_model_polygon_commands[310];
extern CnkDiffuseStream48 final_rush_land_chunk_models_vertex_commands_34;
extern NJS_CNK_MODEL final_rush_land_chunk_models_34_model;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_34;
extern Sint16 final_rush_land_chunk_models_model_35_polygon_commands[220];
extern CnkDiffuseStream24 final_rush_land_chunk_models_vertex_commands_35;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_35;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_35;
extern Sint16 final_rush_land_chunk_models_36_model_polygon_commands[88];
extern CnkDiffuseStream12 final_rush_land_chunk_models_vertex_commands_36;
extern NJS_CNK_MODEL final_rush_land_chunk_models_36_model;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_36;
extern Sint16 final_rush_land_chunk_models_model_37_polygon_commands[290];
extern CnkDiffuseStream36 final_rush_land_chunk_models_vertex_commands_37;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_37;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_37;
extern Sint16 final_rush_land_chunk_models_38_model_polygon_commands[698];
extern CnkDiffuseStream104 final_rush_land_chunk_models_vertex_commands_38;
extern NJS_CNK_MODEL final_rush_land_chunk_models_38_model;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_38;
extern Sint16 final_rush_land_chunk_models_model_39_polygon_commands[272];
extern CnkDiffuseStream60 final_rush_land_chunk_models_vertex_commands_39;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_39;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_39;
extern Sint16 final_rush_land_chunk_models_40_model_polygon_commands[270];
extern CnkDiffuseStream36 final_rush_land_chunk_models_vertex_commands_40;
extern NJS_CNK_MODEL final_rush_land_chunk_models_40_model;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_40;
extern Sint16 final_rush_land_chunk_models_model_41_polygon_commands[564];
extern CnkDiffuseStream85 final_rush_land_chunk_models_vertex_commands_41;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_41;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_41;
extern Sint16 final_rush_land_chunk_models_model_42_polygon_commands[530];
extern CnkDiffuseStream76 final_rush_land_chunk_models_vertex_commands_42;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_42;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_42;
extern Sint16 final_rush_land_chunk_models_43_model_polygon_commands[114];
extern CnkDiffuseStream8 final_rush_land_chunk_models_vertex_commands_43;
extern NJS_CNK_MODEL final_rush_land_chunk_models_43_model;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_43;
extern Sint16 final_rush_land_chunk_models_44_model_polygon_commands[1160];
extern CnkDiffuseStream181 final_rush_land_chunk_models_vertex_commands_44;
extern NJS_CNK_MODEL final_rush_land_chunk_models_44_model;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_44;
extern Sint16 final_rush_land_chunk_models_45_model_polygon_commands[386];
extern CnkDiffuseStream53 final_rush_land_chunk_models_vertex_commands_45;
extern NJS_CNK_MODEL final_rush_land_chunk_models_45_model;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_45;
extern Sint16 final_rush_land_chunk_models_46_model_polygon_commands[678];
extern CnkDiffuseStream104 final_rush_land_chunk_models_vertex_commands_46;
extern NJS_CNK_MODEL final_rush_land_chunk_models_46_model;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_46;
extern Sint16 final_rush_land_chunk_models_model_47_polygon_commands[1026];
extern CnkDiffuseStream158 final_rush_land_chunk_models_vertex_commands_47;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_47;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_47;
extern Sint16 final_rush_land_chunk_models_model_48_polygon_commands[636];
extern CnkDiffuseStream97 final_rush_land_chunk_models_vertex_commands_48;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_48;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_48;
extern Sint16 final_rush_land_chunk_models_49_model_polygon_commands[674];
extern CnkDiffuseStream103 final_rush_land_chunk_models_vertex_commands_49;
extern NJS_CNK_MODEL final_rush_land_chunk_models_49_model;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_49;
extern Sint16 final_rush_land_chunk_models_model_50_polygon_commands[1086];
extern CnkDiffuseStream171 final_rush_land_chunk_models_vertex_commands_50;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_50;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_50;
extern Sint16 final_rush_land_chunk_models_model_51_polygon_commands[536];
extern CnkDiffuseStream77 final_rush_land_chunk_models_vertex_commands_51;
extern NJS_CNK_MODEL final_rush_land_chunk_models_model_51;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_51;
extern Sint16 final_rush_land_chunk_models_52_model_polygon_commands[274];
extern CnkDiffuseStream36 final_rush_land_chunk_models_vertex_commands_52;
extern NJS_CNK_MODEL final_rush_land_chunk_models_52_model;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_52;
extern Sint16 final_rush_land_chunk_models_53_model_polygon_commands[1020];
extern CnkDiffuseStream161 final_rush_land_chunk_models_vertex_commands_53;
extern NJS_CNK_MODEL final_rush_land_chunk_models_53_model;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_53;
extern Sint16 final_rush_land_chunk_models_54_model_polygon_commands[198];
extern CnkDiffuseStream24 final_rush_land_chunk_models_vertex_commands_54;
extern NJS_CNK_MODEL final_rush_land_chunk_models_54_model;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_54;
extern Sint16 final_rush_land_chunk_models_55_model_polygon_commands[276];
extern CnkDiffuseStream42 final_rush_land_chunk_models_vertex_commands_55;
extern NJS_CNK_MODEL final_rush_land_chunk_models_55_model;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_55;
extern Sint16 final_rush_land_chunk_models_56_model_polygon_commands[318];
extern CnkDiffuseStream45 final_rush_land_chunk_models_vertex_commands_56;
extern NJS_CNK_MODEL final_rush_land_chunk_models_56_model;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_56;
extern Sint16 final_rush_land_chunk_models_57_model_polygon_commands[262];
extern CnkDiffuseStream40 final_rush_land_chunk_models_vertex_commands_57;
extern NJS_CNK_MODEL final_rush_land_chunk_models_57_model;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_57;
extern Sint16 final_rush_land_chunk_models_58_model_polygon_commands[316];
extern CnkDiffuseStream49 final_rush_land_chunk_models_vertex_commands_58;
extern NJS_CNK_MODEL final_rush_land_chunk_models_58_model;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_58;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_59;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_60;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_61;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_62;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_63;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_64;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_65;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_66;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_67;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_68;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_69;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_70;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_71;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_72;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_73;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_74;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_75;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_76;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_77;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_78;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_79;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_80;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_81;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_82;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_83;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_84;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_85;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_86;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_87;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_88;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_89;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_90;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_91;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_92;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_93;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_94;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_95;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_96;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_97;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_98;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_99;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_100;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_101;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_102;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_103;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_104;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_105;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_106;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_107;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_108;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_109;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_110;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_111;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_112;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_113;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_114;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_115;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_116;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_117;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_118;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_119;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_120;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_121;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_122;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_123;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_124;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_125;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_126;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_127;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_128;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_129;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_130;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_131;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_132;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_133;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_134;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_135;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_136;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_137;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_138;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_139;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_140;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_141;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_142;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_143;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_144;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_145;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_146;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_147;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_148;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_149;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_150;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_151;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_152;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_153;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_154;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_155;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_156;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_157;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_158;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_159;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_160;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_161;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_162;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_163;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_164;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_165;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_166;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_167;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_168;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_169;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_170;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_171;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_172;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_173;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_174;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_175;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_176;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_177;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_178;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_179;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_180;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_181;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_182;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_183;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_184;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_185;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_186;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_187;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_188;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_189;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_190;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_191;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_192;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_193;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_194;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_195;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_196;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_197;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_198;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_199;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_200;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_201;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_202;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_203;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_204;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_205;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_206;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_207;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_208;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_209;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_210;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_211;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_212;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_213;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_214;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_215;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_216;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_217;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_218;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_219;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_220;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_221;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_222;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_223;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_224;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_225;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_226;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_227;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_228;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_229;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_230;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_231;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_232;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_233;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_234;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_235;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_236;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_237;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_238;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_239;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_240;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_241;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_242;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_243;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_244;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_245;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_246;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_247;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_248;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_249;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_250;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_251;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_252;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_253;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_254;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_255;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_256;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_257;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_258;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_259;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_260;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_261;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_262;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_263;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_264;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_265;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_266;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_267;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_268;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_269;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_270;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_271;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_272;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_273;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_274;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_275;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_276;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_277;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_278;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_279;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_280;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_281;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_282;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_283;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_284;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_285;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_286;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_287;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_288;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_289;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_290;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_291;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_292;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_293;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_294;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_295;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_296;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_297;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_298;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_299;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_300;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_301;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_302;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_303;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_304;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_305;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_306;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_307;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_308;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_309;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_310;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_311;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_312;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_313;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_314;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_315;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_316;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_317;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_318;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_319;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_320;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_321;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_322;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_323;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_324;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_325;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_326;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_327;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_328;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_329;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_330;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_331;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_332;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_333;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_334;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_335;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_336;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_337;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_338;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_339;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_340;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_341;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_342;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_343;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_344;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_345;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_346;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_347;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_348;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_349;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_350;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_351;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_352;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_353;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_354;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_355;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_356;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_357;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_358;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_359;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_360;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_361;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_362;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_363;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_364;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_365;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_366;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_367;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_368;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_369;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_370;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_371;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_372;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_373;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_374;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_375;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_376;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_377;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_378;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_379;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_380;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_381;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_382;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_383;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_384;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_385;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_386;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_387;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_388;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_389;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_390;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_391;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_392;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_393;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_394;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_395;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_396;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_397;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_398;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_399;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_400;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_401;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_402;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_403;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_404;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_405;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_406;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_407;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_408;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_409;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_410;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_411;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_412;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_413;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_414;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_415;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_416;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_417;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_418;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_419;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_420;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_421;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_422;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_423;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_424;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_425;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_426;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_427;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_428;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_429;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_430;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_431;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_432;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_433;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_434;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_435;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_436;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_437;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_438;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_439;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_440;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_441;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_442;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_443;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_444;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_445;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_446;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_447;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_448;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_449;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_450;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_451;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_452;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_453;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_454;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_455;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_456;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_457;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_458;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_459;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_460;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_461;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_462;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_463;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_464;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_465;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_466;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_467;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_468;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_469;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_470;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_471;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_472;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_473;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_474;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_475;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_476;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_477;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_478;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_479;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_480;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_481;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_482;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_483;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_484;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_485;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_486;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_487;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_488;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_489;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_490;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_491;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_492;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_493;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_494;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_495;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_496;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_497;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_498;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_499;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_500;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_501;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_502;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_503;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_504;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_505;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_506;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_507;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_508;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_509;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_510;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_511;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_512;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_513;
extern NJS_CNK_OBJECT final_rush_land_chunk_models_object_514;

char final_rush_land_chunk_models_space32_3_texture_name[10] __attribute__((aligned(4))) = "space32_3";

char final_rush_land_chunk_models_space64_1_texture_name[10] __attribute__((aligned(4))) = "space64_1";

char final_rush_land_chunk_models_space64_12_texture_name[11] __attribute__((aligned(4))) = "space64_12";

char final_rush_land_chunk_models_space64_13_texture_name[11] __attribute__((aligned(4))) = "space64_13";

char final_rush_land_chunk_models_space64_16_texture_name[11] __attribute__((aligned(4))) = "space64_16";

char final_rush_land_chunk_models_space64_2_texture_name[10] __attribute__((aligned(4))) = "space64_2";

char final_rush_land_chunk_models_space64_20_texture_name[11] __attribute__((aligned(4))) = "space64_20";

char final_rush_land_chunk_models_space64_4_texture_name[10] __attribute__((aligned(4))) = "space64_4";

char final_rush_land_chunk_models_space64_5_texture_name[10] __attribute__((aligned(4))) = "space64_5";

char final_rush_land_chunk_models_space64_6_texture_name[10] __attribute__((aligned(4))) = "space64_6";

char final_rush_land_chunk_models_space64_8_texture_name[10] __attribute__((aligned(4))) = "space64_8";

char final_rush_land_chunk_models_et64_3_texture_name[7] __attribute__((aligned(4))) = "et64_3";

NJS_TEXNAME Landtx30UvTextureNames[12] = {
#include "assets/stg30D/Landtx30UvTextureNames.inc"
    { Landtx30UvTextureNames_fields_0(final_rush_land_chunk_models_space32_3_texture_name) },
    { Landtx30UvTextureNames_fields_1(final_rush_land_chunk_models_space64_1_texture_name) },
    { Landtx30UvTextureNames_fields_2(final_rush_land_chunk_models_space64_12_texture_name) },
    { Landtx30UvTextureNames_fields_3(final_rush_land_chunk_models_space64_13_texture_name) },
    { Landtx30UvTextureNames_fields_4(final_rush_land_chunk_models_space64_16_texture_name) },
    { Landtx30UvTextureNames_fields_5(final_rush_land_chunk_models_space64_2_texture_name) },
    { Landtx30UvTextureNames_fields_6(final_rush_land_chunk_models_space64_20_texture_name) },
    { Landtx30UvTextureNames_fields_7(final_rush_land_chunk_models_space64_4_texture_name) },
    { Landtx30UvTextureNames_fields_8(final_rush_land_chunk_models_space64_5_texture_name) },
    { Landtx30UvTextureNames_fields_9(final_rush_land_chunk_models_space64_6_texture_name) },
    { Landtx30UvTextureNames_fields_10(final_rush_land_chunk_models_space64_8_texture_name) },
    { Landtx30UvTextureNames_fields_11(final_rush_land_chunk_models_et64_3_texture_name) },
};

NJS_TEXLIST Landtx30UvTextures = {
#include "assets/stg30D/Landtx30UvTextures.inc"
    Landtx30UvTextures_fields_0(Landtx30UvTextureNames)
};

Sint16 final_rush_land_chunk_models_model_01_polygon_commands[434] = {
ASSET_final_rush_land_chunk_models_model_01_polygon_commands
};

CnkDiffuseStream60 final_rush_land_chunk_models_vertex_commands_01 = {
ASSET_final_rush_land_chunk_models_vertex_commands_01
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_01 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_01.inc"
    final_rush_land_chunk_models_model_01_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_01, final_rush_land_chunk_models_model_01_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_01 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_01.inc"
    final_rush_land_chunk_models_object_01_fields_0(&final_rush_land_chunk_models_model_01, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_02_polygon_commands[434] = {
ASSET_final_rush_land_chunk_models_model_02_polygon_commands
};

CnkDiffuseStream61 final_rush_land_chunk_models_vertex_commands_02 = {
ASSET_final_rush_land_chunk_models_vertex_commands_02
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_02 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_02.inc"
    final_rush_land_chunk_models_model_02_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_02, final_rush_land_chunk_models_model_02_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_02 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_02.inc"
    final_rush_land_chunk_models_object_02_fields_0(&final_rush_land_chunk_models_model_02, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_03_polygon_commands[1034] = {
ASSET_final_rush_land_chunk_models_model_03_polygon_commands
};

CnkDiffuseStream160 final_rush_land_chunk_models_vertex_commands_03 = {
ASSET_final_rush_land_chunk_models_vertex_commands_03
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_03 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_03.inc"
    final_rush_land_chunk_models_model_03_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_03, final_rush_land_chunk_models_model_03_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_03 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_03.inc"
    final_rush_land_chunk_models_object_03_fields_0(&final_rush_land_chunk_models_model_03, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_04_polygon_commands[578] = {
ASSET_final_rush_land_chunk_models_model_04_polygon_commands
};

CnkDiffuseStream84 final_rush_land_chunk_models_vertex_commands_04 = {
ASSET_final_rush_land_chunk_models_vertex_commands_04
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_04 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_04.inc"
    final_rush_land_chunk_models_model_04_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_04, final_rush_land_chunk_models_model_04_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_04 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_04.inc"
    final_rush_land_chunk_models_object_04_fields_0(&final_rush_land_chunk_models_model_04, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_05_polygon_commands[146] = {
ASSET_final_rush_land_chunk_models_model_05_polygon_commands
};

CnkDiffuseStream12 final_rush_land_chunk_models_vertex_commands_05 = {
ASSET_final_rush_land_chunk_models_vertex_commands_05
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_05 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_05.inc"
    final_rush_land_chunk_models_model_05_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_05, final_rush_land_chunk_models_model_05_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_05 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_05.inc"
    final_rush_land_chunk_models_object_05_fields_0(&final_rush_land_chunk_models_model_05, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_06_polygon_commands[50] = {
ASSET_final_rush_land_chunk_models_model_06_polygon_commands
};

CnkDiffuseStream12 final_rush_land_chunk_models_vertex_commands_06 = {
ASSET_final_rush_land_chunk_models_vertex_commands_06
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_06 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_06.inc"
    final_rush_land_chunk_models_model_06_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_06, final_rush_land_chunk_models_model_06_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_06 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_06.inc"
    final_rush_land_chunk_models_object_06_fields_0(&final_rush_land_chunk_models_model_06, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_07_polygon_commands[74] = {
ASSET_final_rush_land_chunk_models_model_07_polygon_commands
};

CnkDiffuseStream16 final_rush_land_chunk_models_vertex_commands_07 = {
ASSET_final_rush_land_chunk_models_vertex_commands_07
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_07 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_07.inc"
    final_rush_land_chunk_models_model_07_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_07, final_rush_land_chunk_models_model_07_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_07 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_07.inc"
    final_rush_land_chunk_models_object_07_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_08_polygon_commands[30] = {
ASSET_final_rush_land_chunk_models_model_08_polygon_commands
};

CnkDiffuseStream6 final_rush_land_chunk_models_vertex_commands_08 = {
ASSET_final_rush_land_chunk_models_vertex_commands_08
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_08 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_08.inc"
    final_rush_land_chunk_models_model_08_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_08, final_rush_land_chunk_models_model_08_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_08 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_08.inc"
    final_rush_land_chunk_models_object_08_fields_0(&final_rush_land_chunk_models_model_08, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_09_polygon_commands[146] = {
ASSET_final_rush_land_chunk_models_model_09_polygon_commands
};

CnkDiffuseStream16 final_rush_land_chunk_models_vertex_commands_09 = {
ASSET_final_rush_land_chunk_models_vertex_commands_09
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_09 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_09.inc"
    final_rush_land_chunk_models_model_09_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_09, final_rush_land_chunk_models_model_09_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_09 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_09.inc"
    final_rush_land_chunk_models_object_09_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_10_polygon_commands[198] = {
ASSET_final_rush_land_chunk_models_model_10_polygon_commands
};

CnkDiffuseStream24 final_rush_land_chunk_models_vertex_commands_10 = {
ASSET_final_rush_land_chunk_models_vertex_commands_10
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_10 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_10.inc"
    final_rush_land_chunk_models_model_10_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_10, final_rush_land_chunk_models_model_10_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_10 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_10.inc"
    final_rush_land_chunk_models_object_10_fields_0(&final_rush_land_chunk_models_model_10, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_11_polygon_commands[564] = {
ASSET_final_rush_land_chunk_models_model_11_polygon_commands
};

CnkDiffuseStream82 final_rush_land_chunk_models_vertex_commands_11 = {
ASSET_final_rush_land_chunk_models_vertex_commands_11
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_11 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_11.inc"
    final_rush_land_chunk_models_model_11_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_11, final_rush_land_chunk_models_model_11_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_11 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_11.inc"
    final_rush_land_chunk_models_object_11_fields_0(&final_rush_land_chunk_models_model_11, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_12_polygon_commands[602] = {
ASSET_final_rush_land_chunk_models_model_12_polygon_commands
};

CnkDiffuseStream88 final_rush_land_chunk_models_vertex_commands_12 = {
ASSET_final_rush_land_chunk_models_vertex_commands_12
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_12 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_12.inc"
    final_rush_land_chunk_models_model_12_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_12, final_rush_land_chunk_models_model_12_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_12 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_12.inc"
    final_rush_land_chunk_models_object_12_fields_0(&final_rush_land_chunk_models_model_12, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_13_model_polygon_commands[674] = {
ASSET_final_rush_land_chunk_models_13_model_polygon_commands
};

CnkDiffuseStream100 final_rush_land_chunk_models_vertex_commands_13 = {
ASSET_final_rush_land_chunk_models_vertex_commands_13
};

NJS_CNK_MODEL final_rush_land_chunk_models_13_model = {
#include "assets/stg30D/final_rush_land_chunk_models_13_model.inc"
    final_rush_land_chunk_models_13_model_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_13, final_rush_land_chunk_models_13_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_13 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_13.inc"
    final_rush_land_chunk_models_object_13_fields_0(&final_rush_land_chunk_models_13_model, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_14_polygon_commands[668] = {
ASSET_final_rush_land_chunk_models_model_14_polygon_commands
};

CnkDiffuseStream107 final_rush_land_chunk_models_vertex_commands_14 = {
ASSET_final_rush_land_chunk_models_vertex_commands_14
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_14 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_14.inc"
    final_rush_land_chunk_models_model_14_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_14, final_rush_land_chunk_models_model_14_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_14 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_14.inc"
    final_rush_land_chunk_models_object_14_fields_0(&final_rush_land_chunk_models_model_14, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_15_polygon_commands[364] = {
ASSET_final_rush_land_chunk_models_model_15_polygon_commands
};

CnkDiffuseStream49 final_rush_land_chunk_models_vertex_commands_15 = {
ASSET_final_rush_land_chunk_models_vertex_commands_15
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_15 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_15.inc"
    final_rush_land_chunk_models_model_15_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_15, final_rush_land_chunk_models_model_15_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_15 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_15.inc"
    final_rush_land_chunk_models_object_15_fields_0(&final_rush_land_chunk_models_model_15, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_16_model_polygon_commands[806] = {
ASSET_final_rush_land_chunk_models_16_model_polygon_commands
};

CnkDiffuseStream124 final_rush_land_chunk_models_vertex_commands_16 = {
ASSET_final_rush_land_chunk_models_vertex_commands_16
};

NJS_CNK_MODEL final_rush_land_chunk_models_16_model = {
#include "assets/stg30D/final_rush_land_chunk_models_16_model.inc"
    final_rush_land_chunk_models_16_model_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_16, final_rush_land_chunk_models_16_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_16 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_16.inc"
    final_rush_land_chunk_models_object_16_fields_0(&final_rush_land_chunk_models_16_model, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_17_model_polygon_commands[122] = {
ASSET_final_rush_land_chunk_models_17_model_polygon_commands
};

CnkDiffuseStream12 final_rush_land_chunk_models_vertex_commands_17 = {
ASSET_final_rush_land_chunk_models_vertex_commands_17
};

NJS_CNK_MODEL final_rush_land_chunk_models_17_model = {
#include "assets/stg30D/final_rush_land_chunk_models_17_model.inc"
    final_rush_land_chunk_models_17_model_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_17, final_rush_land_chunk_models_17_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_17 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_17.inc"
    final_rush_land_chunk_models_object_17_fields_0(&final_rush_land_chunk_models_17_model, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_18_model_polygon_commands[122] = {
ASSET_final_rush_land_chunk_models_18_model_polygon_commands
};

CnkDiffuseStream12 final_rush_land_chunk_models_vertex_commands_18 = {
ASSET_final_rush_land_chunk_models_vertex_commands_18
};

NJS_CNK_MODEL final_rush_land_chunk_models_18_model = {
#include "assets/stg30D/final_rush_land_chunk_models_18_model.inc"
    final_rush_land_chunk_models_18_model_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_18, final_rush_land_chunk_models_18_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_18 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_18.inc"
    final_rush_land_chunk_models_object_18_fields_0(&final_rush_land_chunk_models_18_model, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_19_model_polygon_commands[316] = {
ASSET_final_rush_land_chunk_models_19_model_polygon_commands
};

CnkDiffuseStream47 final_rush_land_chunk_models_vertex_commands_19 = {
ASSET_final_rush_land_chunk_models_vertex_commands_19
};

NJS_CNK_MODEL final_rush_land_chunk_models_19_model = {
#include "assets/stg30D/final_rush_land_chunk_models_19_model.inc"
    final_rush_land_chunk_models_19_model_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_19, final_rush_land_chunk_models_19_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_19 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_19.inc"
    final_rush_land_chunk_models_object_19_fields_0(&final_rush_land_chunk_models_19_model, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_20_model_polygon_commands[270] = {
ASSET_final_rush_land_chunk_models_20_model_polygon_commands
};

CnkDiffuseStream41 final_rush_land_chunk_models_vertex_commands_20 = {
ASSET_final_rush_land_chunk_models_vertex_commands_20
};

NJS_CNK_MODEL final_rush_land_chunk_models_20_model = {
#include "assets/stg30D/final_rush_land_chunk_models_20_model.inc"
    final_rush_land_chunk_models_20_model_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_20, final_rush_land_chunk_models_20_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_20 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_20.inc"
    final_rush_land_chunk_models_object_20_fields_0(&final_rush_land_chunk_models_20_model, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_21_polygon_commands[288] = {
ASSET_final_rush_land_chunk_models_model_21_polygon_commands
};

CnkDiffuseStream44 final_rush_land_chunk_models_vertex_commands_21 = {
ASSET_final_rush_land_chunk_models_vertex_commands_21
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_21 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_21.inc"
    final_rush_land_chunk_models_model_21_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_21, final_rush_land_chunk_models_model_21_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_21 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_21.inc"
    final_rush_land_chunk_models_object_21_fields_0(&final_rush_land_chunk_models_model_21, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_22_model_polygon_commands[108] = {
ASSET_final_rush_land_chunk_models_22_model_polygon_commands
};

CnkDiffuseStream12 final_rush_land_chunk_models_vertex_commands_22 = {
ASSET_final_rush_land_chunk_models_vertex_commands_22
};

NJS_CNK_MODEL final_rush_land_chunk_models_22_model = {
#include "assets/stg30D/final_rush_land_chunk_models_22_model.inc"
    final_rush_land_chunk_models_22_model_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_22, final_rush_land_chunk_models_22_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_22 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_22.inc"
    final_rush_land_chunk_models_object_22_fields_0(&final_rush_land_chunk_models_22_model, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_23_polygon_commands[256] = {
ASSET_final_rush_land_chunk_models_model_23_polygon_commands
};

CnkDiffuseStream39 final_rush_land_chunk_models_vertex_commands_23 = {
ASSET_final_rush_land_chunk_models_vertex_commands_23
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_23 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_23.inc"
    final_rush_land_chunk_models_model_23_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_23, final_rush_land_chunk_models_model_23_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_23 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_23.inc"
    final_rush_land_chunk_models_object_23_fields_0(&final_rush_land_chunk_models_model_23, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_24_model_polygon_commands[906] = {
ASSET_final_rush_land_chunk_models_24_model_polygon_commands
};

CnkDiffuseStream146 final_rush_land_chunk_models_vertex_commands_24 = {
ASSET_final_rush_land_chunk_models_vertex_commands_24
};

NJS_CNK_MODEL final_rush_land_chunk_models_24_model = {
#include "assets/stg30D/final_rush_land_chunk_models_24_model.inc"
    final_rush_land_chunk_models_24_model_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_24, final_rush_land_chunk_models_24_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_24 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_24.inc"
    final_rush_land_chunk_models_object_24_fields_0(&final_rush_land_chunk_models_24_model, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_25_model_polygon_commands[122] = {
ASSET_final_rush_land_chunk_models_25_model_polygon_commands
};

CnkDiffuseStream12 final_rush_land_chunk_models_vertex_commands_25 = {
ASSET_final_rush_land_chunk_models_vertex_commands_25
};

NJS_CNK_MODEL final_rush_land_chunk_models_25_model = {
#include "assets/stg30D/final_rush_land_chunk_models_25_model.inc"
    final_rush_land_chunk_models_25_model_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_25, final_rush_land_chunk_models_25_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_25 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_25.inc"
    final_rush_land_chunk_models_object_25_fields_0(&final_rush_land_chunk_models_25_model, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_26_polygon_commands[256] = {
ASSET_final_rush_land_chunk_models_model_26_polygon_commands
};

CnkDiffuseStream39 final_rush_land_chunk_models_vertex_commands_26 = {
ASSET_final_rush_land_chunk_models_vertex_commands_26
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_26 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_26.inc"
    final_rush_land_chunk_models_model_26_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_26, final_rush_land_chunk_models_model_26_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_26 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_26.inc"
    final_rush_land_chunk_models_object_26_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_27_polygon_commands[484] = {
ASSET_final_rush_land_chunk_models_model_27_polygon_commands
};

CnkDiffuseStream76 final_rush_land_chunk_models_vertex_commands_27 = {
ASSET_final_rush_land_chunk_models_vertex_commands_27
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_27 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_27.inc"
    final_rush_land_chunk_models_model_27_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_27, final_rush_land_chunk_models_model_27_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_27 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_27.inc"
    final_rush_land_chunk_models_object_27_fields_0(&final_rush_land_chunk_models_model_27, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_28_polygon_commands[492] = {
ASSET_final_rush_land_chunk_models_model_28_polygon_commands
};

CnkDiffuseStream77 final_rush_land_chunk_models_vertex_commands_28 = {
ASSET_final_rush_land_chunk_models_vertex_commands_28
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_28 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_28.inc"
    final_rush_land_chunk_models_model_28_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_28, final_rush_land_chunk_models_model_28_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_28 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_28.inc"
    final_rush_land_chunk_models_object_28_fields_0(&final_rush_land_chunk_models_model_28, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_29_polygon_commands[1260] = {
ASSET_final_rush_land_chunk_models_model_29_polygon_commands
};

CnkDiffuseStream206 final_rush_land_chunk_models_vertex_commands_29 = {
ASSET_final_rush_land_chunk_models_vertex_commands_29
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_29 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_29.inc"
    final_rush_land_chunk_models_model_29_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_29, final_rush_land_chunk_models_model_29_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_29 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_29.inc"
    final_rush_land_chunk_models_object_29_fields_0(&final_rush_land_chunk_models_model_29, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_30_model_polygon_commands[274] = {
ASSET_final_rush_land_chunk_models_30_model_polygon_commands
};

CnkDiffuseStream36 final_rush_land_chunk_models_vertex_commands_30 = {
ASSET_final_rush_land_chunk_models_vertex_commands_30
};

NJS_CNK_MODEL final_rush_land_chunk_models_30_model = {
#include "assets/stg30D/final_rush_land_chunk_models_30_model.inc"
    final_rush_land_chunk_models_30_model_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_30, final_rush_land_chunk_models_30_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_30 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_30.inc"
    final_rush_land_chunk_models_object_30_fields_0(&final_rush_land_chunk_models_30_model, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_31_polygon_commands[198] = {
ASSET_final_rush_land_chunk_models_model_31_polygon_commands
};

CnkDiffuseStream24 final_rush_land_chunk_models_vertex_commands_31 = {
ASSET_final_rush_land_chunk_models_vertex_commands_31
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_31 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_31.inc"
    final_rush_land_chunk_models_model_31_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_31, final_rush_land_chunk_models_model_31_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_31 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_31.inc"
    final_rush_land_chunk_models_object_31_fields_0(&final_rush_land_chunk_models_model_31, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_32_model_polygon_commands[928] = {
ASSET_final_rush_land_chunk_models_32_model_polygon_commands
};

CnkDiffuseStream146 final_rush_land_chunk_models_vertex_commands_32 = {
ASSET_final_rush_land_chunk_models_vertex_commands_32
};

NJS_CNK_MODEL final_rush_land_chunk_models_32_model = {
#include "assets/stg30D/final_rush_land_chunk_models_32_model.inc"
    final_rush_land_chunk_models_32_model_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_32, final_rush_land_chunk_models_32_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_32 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_32.inc"
    final_rush_land_chunk_models_object_32_fields_0(&final_rush_land_chunk_models_32_model, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_33_model_polygon_commands[298] = {
ASSET_final_rush_land_chunk_models_33_model_polygon_commands
};

CnkDiffuseStream43 final_rush_land_chunk_models_vertex_commands_33 = {
ASSET_final_rush_land_chunk_models_vertex_commands_33
};

NJS_CNK_MODEL final_rush_land_chunk_models_33_model = {
#include "assets/stg30D/final_rush_land_chunk_models_33_model.inc"
    final_rush_land_chunk_models_33_model_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_33, final_rush_land_chunk_models_33_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_33 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_33.inc"
    final_rush_land_chunk_models_object_33_fields_0(&final_rush_land_chunk_models_33_model, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_34_model_polygon_commands[310] = {
ASSET_final_rush_land_chunk_models_34_model_polygon_commands
};

CnkDiffuseStream48 final_rush_land_chunk_models_vertex_commands_34 = {
ASSET_final_rush_land_chunk_models_vertex_commands_34
};

NJS_CNK_MODEL final_rush_land_chunk_models_34_model = {
#include "assets/stg30D/final_rush_land_chunk_models_34_model.inc"
    final_rush_land_chunk_models_34_model_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_34, final_rush_land_chunk_models_34_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_34 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_34.inc"
    final_rush_land_chunk_models_object_34_fields_0(&final_rush_land_chunk_models_34_model, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_35_polygon_commands[220] = {
ASSET_final_rush_land_chunk_models_model_35_polygon_commands
};

CnkDiffuseStream24 final_rush_land_chunk_models_vertex_commands_35 = {
ASSET_final_rush_land_chunk_models_vertex_commands_35
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_35 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_35.inc"
    final_rush_land_chunk_models_model_35_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_35, final_rush_land_chunk_models_model_35_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_35 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_35.inc"
    final_rush_land_chunk_models_object_35_fields_0(&final_rush_land_chunk_models_model_35, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_36_model_polygon_commands[88] = {
ASSET_final_rush_land_chunk_models_36_model_polygon_commands
};

CnkDiffuseStream12 final_rush_land_chunk_models_vertex_commands_36 = {
ASSET_final_rush_land_chunk_models_vertex_commands_36
};

NJS_CNK_MODEL final_rush_land_chunk_models_36_model = {
#include "assets/stg30D/final_rush_land_chunk_models_36_model.inc"
    final_rush_land_chunk_models_36_model_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_36, final_rush_land_chunk_models_36_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_36 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_36.inc"
    final_rush_land_chunk_models_object_36_fields_0(&final_rush_land_chunk_models_36_model, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_37_polygon_commands[290] = {
ASSET_final_rush_land_chunk_models_model_37_polygon_commands
};

CnkDiffuseStream36 final_rush_land_chunk_models_vertex_commands_37 = {
ASSET_final_rush_land_chunk_models_vertex_commands_37
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_37 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_37.inc"
    final_rush_land_chunk_models_model_37_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_37, final_rush_land_chunk_models_model_37_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_37 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_37.inc"
    final_rush_land_chunk_models_object_37_fields_0(&final_rush_land_chunk_models_model_37, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_38_model_polygon_commands[698] = {
ASSET_final_rush_land_chunk_models_38_model_polygon_commands
};

CnkDiffuseStream104 final_rush_land_chunk_models_vertex_commands_38 = {
ASSET_final_rush_land_chunk_models_vertex_commands_38
};

NJS_CNK_MODEL final_rush_land_chunk_models_38_model = {
#include "assets/stg30D/final_rush_land_chunk_models_38_model.inc"
    final_rush_land_chunk_models_38_model_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_38, final_rush_land_chunk_models_38_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_38 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_38.inc"
    final_rush_land_chunk_models_object_38_fields_0(&final_rush_land_chunk_models_38_model, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_39_polygon_commands[272] = {
ASSET_final_rush_land_chunk_models_model_39_polygon_commands
};

CnkDiffuseStream60 final_rush_land_chunk_models_vertex_commands_39 = {
ASSET_final_rush_land_chunk_models_vertex_commands_39
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_39 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_39.inc"
    final_rush_land_chunk_models_model_39_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_39, final_rush_land_chunk_models_model_39_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_39 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_39.inc"
    final_rush_land_chunk_models_object_39_fields_0(&final_rush_land_chunk_models_model_39, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_40_model_polygon_commands[270] = {
ASSET_final_rush_land_chunk_models_40_model_polygon_commands
};

CnkDiffuseStream36 final_rush_land_chunk_models_vertex_commands_40 = {
ASSET_final_rush_land_chunk_models_vertex_commands_40
};

NJS_CNK_MODEL final_rush_land_chunk_models_40_model = {
#include "assets/stg30D/final_rush_land_chunk_models_40_model.inc"
    final_rush_land_chunk_models_40_model_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_40, final_rush_land_chunk_models_40_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_40 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_40.inc"
    final_rush_land_chunk_models_object_40_fields_0(&final_rush_land_chunk_models_40_model, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_41_polygon_commands[564] = {
ASSET_final_rush_land_chunk_models_model_41_polygon_commands
};

CnkDiffuseStream85 final_rush_land_chunk_models_vertex_commands_41 = {
ASSET_final_rush_land_chunk_models_vertex_commands_41
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_41 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_41.inc"
    final_rush_land_chunk_models_model_41_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_41, final_rush_land_chunk_models_model_41_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_41 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_41.inc"
    final_rush_land_chunk_models_object_41_fields_0(&final_rush_land_chunk_models_model_41, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_42_polygon_commands[530] = {
ASSET_final_rush_land_chunk_models_model_42_polygon_commands
};

CnkDiffuseStream76 final_rush_land_chunk_models_vertex_commands_42 = {
ASSET_final_rush_land_chunk_models_vertex_commands_42
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_42 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_42.inc"
    final_rush_land_chunk_models_model_42_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_42, final_rush_land_chunk_models_model_42_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_42 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_42.inc"
    final_rush_land_chunk_models_object_42_fields_0(&final_rush_land_chunk_models_model_42, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_43_model_polygon_commands[114] = {
ASSET_final_rush_land_chunk_models_43_model_polygon_commands
};

CnkDiffuseStream8 final_rush_land_chunk_models_vertex_commands_43 = {
ASSET_final_rush_land_chunk_models_vertex_commands_43
};

NJS_CNK_MODEL final_rush_land_chunk_models_43_model = {
#include "assets/stg30D/final_rush_land_chunk_models_43_model.inc"
    final_rush_land_chunk_models_43_model_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_43, final_rush_land_chunk_models_43_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_43 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_43.inc"
    final_rush_land_chunk_models_object_43_fields_0(&final_rush_land_chunk_models_43_model, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_44_model_polygon_commands[1160] = {
ASSET_final_rush_land_chunk_models_44_model_polygon_commands
};

CnkDiffuseStream181 final_rush_land_chunk_models_vertex_commands_44 = {
ASSET_final_rush_land_chunk_models_vertex_commands_44
};

NJS_CNK_MODEL final_rush_land_chunk_models_44_model = {
#include "assets/stg30D/final_rush_land_chunk_models_44_model.inc"
    final_rush_land_chunk_models_44_model_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_44, final_rush_land_chunk_models_44_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_44 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_44.inc"
    final_rush_land_chunk_models_object_44_fields_0(&final_rush_land_chunk_models_44_model, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_45_model_polygon_commands[386] = {
ASSET_final_rush_land_chunk_models_45_model_polygon_commands
};

CnkDiffuseStream53 final_rush_land_chunk_models_vertex_commands_45 = {
ASSET_final_rush_land_chunk_models_vertex_commands_45
};

NJS_CNK_MODEL final_rush_land_chunk_models_45_model = {
#include "assets/stg30D/final_rush_land_chunk_models_45_model.inc"
    final_rush_land_chunk_models_45_model_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_45, final_rush_land_chunk_models_45_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_45 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_45.inc"
    final_rush_land_chunk_models_object_45_fields_0(&final_rush_land_chunk_models_45_model, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_46_model_polygon_commands[678] = {
ASSET_final_rush_land_chunk_models_46_model_polygon_commands
};

CnkDiffuseStream104 final_rush_land_chunk_models_vertex_commands_46 = {
ASSET_final_rush_land_chunk_models_vertex_commands_46
};

NJS_CNK_MODEL final_rush_land_chunk_models_46_model = {
#include "assets/stg30D/final_rush_land_chunk_models_46_model.inc"
    final_rush_land_chunk_models_46_model_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_46, final_rush_land_chunk_models_46_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_46 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_46.inc"
    final_rush_land_chunk_models_object_46_fields_0(&final_rush_land_chunk_models_46_model, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_47_polygon_commands[1026] = {
ASSET_final_rush_land_chunk_models_model_47_polygon_commands
};

CnkDiffuseStream158 final_rush_land_chunk_models_vertex_commands_47 = {
ASSET_final_rush_land_chunk_models_vertex_commands_47
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_47 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_47.inc"
    final_rush_land_chunk_models_model_47_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_47, final_rush_land_chunk_models_model_47_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_47 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_47.inc"
    final_rush_land_chunk_models_object_47_fields_0(&final_rush_land_chunk_models_model_47, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_48_polygon_commands[636] = {
ASSET_final_rush_land_chunk_models_model_48_polygon_commands
};

CnkDiffuseStream97 final_rush_land_chunk_models_vertex_commands_48 = {
ASSET_final_rush_land_chunk_models_vertex_commands_48
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_48 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_48.inc"
    final_rush_land_chunk_models_model_48_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_48, final_rush_land_chunk_models_model_48_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_48 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_48.inc"
    final_rush_land_chunk_models_object_48_fields_0(&final_rush_land_chunk_models_model_48, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_49_model_polygon_commands[674] = {
ASSET_final_rush_land_chunk_models_49_model_polygon_commands
};

CnkDiffuseStream103 final_rush_land_chunk_models_vertex_commands_49 = {
ASSET_final_rush_land_chunk_models_vertex_commands_49
};

NJS_CNK_MODEL final_rush_land_chunk_models_49_model = {
#include "assets/stg30D/final_rush_land_chunk_models_49_model.inc"
    final_rush_land_chunk_models_49_model_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_49, final_rush_land_chunk_models_49_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_49 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_49.inc"
    final_rush_land_chunk_models_object_49_fields_0(&final_rush_land_chunk_models_49_model, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_50_polygon_commands[1086] = {
ASSET_final_rush_land_chunk_models_model_50_polygon_commands
};

CnkDiffuseStream171 final_rush_land_chunk_models_vertex_commands_50 = {
ASSET_final_rush_land_chunk_models_vertex_commands_50
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_50 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_50.inc"
    final_rush_land_chunk_models_model_50_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_50, final_rush_land_chunk_models_model_50_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_50 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_50.inc"
    final_rush_land_chunk_models_object_50_fields_0(&final_rush_land_chunk_models_model_50, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_model_51_polygon_commands[536] = {
ASSET_final_rush_land_chunk_models_model_51_polygon_commands
};

CnkDiffuseStream77 final_rush_land_chunk_models_vertex_commands_51 = {
ASSET_final_rush_land_chunk_models_vertex_commands_51
};

NJS_CNK_MODEL final_rush_land_chunk_models_model_51 = {
#include "assets/stg30D/final_rush_land_chunk_models_model_51.inc"
    final_rush_land_chunk_models_model_51_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_51, final_rush_land_chunk_models_model_51_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_51 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_51.inc"
    final_rush_land_chunk_models_object_51_fields_0(&final_rush_land_chunk_models_model_51, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_52_model_polygon_commands[274] = {
ASSET_final_rush_land_chunk_models_52_model_polygon_commands
};

CnkDiffuseStream36 final_rush_land_chunk_models_vertex_commands_52 = {
ASSET_final_rush_land_chunk_models_vertex_commands_52
};

NJS_CNK_MODEL final_rush_land_chunk_models_52_model = {
#include "assets/stg30D/final_rush_land_chunk_models_52_model.inc"
    final_rush_land_chunk_models_52_model_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_52, final_rush_land_chunk_models_52_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_52 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_52.inc"
    final_rush_land_chunk_models_object_52_fields_0(&final_rush_land_chunk_models_52_model, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_53_model_polygon_commands[1020] = {
ASSET_final_rush_land_chunk_models_53_model_polygon_commands
};

CnkDiffuseStream161 final_rush_land_chunk_models_vertex_commands_53 = {
ASSET_final_rush_land_chunk_models_vertex_commands_53
};

NJS_CNK_MODEL final_rush_land_chunk_models_53_model = {
#include "assets/stg30D/final_rush_land_chunk_models_53_model.inc"
    final_rush_land_chunk_models_53_model_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_53, final_rush_land_chunk_models_53_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_53 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_53.inc"
    final_rush_land_chunk_models_object_53_fields_0(&final_rush_land_chunk_models_53_model, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_54_model_polygon_commands[198] = {
ASSET_final_rush_land_chunk_models_54_model_polygon_commands
};

CnkDiffuseStream24 final_rush_land_chunk_models_vertex_commands_54 = {
ASSET_final_rush_land_chunk_models_vertex_commands_54
};

NJS_CNK_MODEL final_rush_land_chunk_models_54_model = {
#include "assets/stg30D/final_rush_land_chunk_models_54_model.inc"
    final_rush_land_chunk_models_54_model_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_54, final_rush_land_chunk_models_54_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_54 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_54.inc"
    final_rush_land_chunk_models_object_54_fields_0(&final_rush_land_chunk_models_54_model, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_55_model_polygon_commands[276] = {
ASSET_final_rush_land_chunk_models_55_model_polygon_commands
};

CnkDiffuseStream42 final_rush_land_chunk_models_vertex_commands_55 = {
ASSET_final_rush_land_chunk_models_vertex_commands_55
};

NJS_CNK_MODEL final_rush_land_chunk_models_55_model = {
#include "assets/stg30D/final_rush_land_chunk_models_55_model.inc"
    final_rush_land_chunk_models_55_model_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_55, final_rush_land_chunk_models_55_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_55 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_55.inc"
    final_rush_land_chunk_models_object_55_fields_0(&final_rush_land_chunk_models_55_model, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_56_model_polygon_commands[318] = {
ASSET_final_rush_land_chunk_models_56_model_polygon_commands
};

CnkDiffuseStream45 final_rush_land_chunk_models_vertex_commands_56 = {
ASSET_final_rush_land_chunk_models_vertex_commands_56
};

NJS_CNK_MODEL final_rush_land_chunk_models_56_model = {
#include "assets/stg30D/final_rush_land_chunk_models_56_model.inc"
    final_rush_land_chunk_models_56_model_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_56, final_rush_land_chunk_models_56_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_56 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_56.inc"
    final_rush_land_chunk_models_object_56_fields_0(&final_rush_land_chunk_models_56_model, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_57_model_polygon_commands[262] = {
ASSET_final_rush_land_chunk_models_57_model_polygon_commands
};

CnkDiffuseStream40 final_rush_land_chunk_models_vertex_commands_57 = {
ASSET_final_rush_land_chunk_models_vertex_commands_57
};

NJS_CNK_MODEL final_rush_land_chunk_models_57_model = {
#include "assets/stg30D/final_rush_land_chunk_models_57_model.inc"
    final_rush_land_chunk_models_57_model_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_57, final_rush_land_chunk_models_57_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_57 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_57.inc"
    final_rush_land_chunk_models_object_57_fields_0(&final_rush_land_chunk_models_57_model, NULL, NULL)
};

Sint16 final_rush_land_chunk_models_58_model_polygon_commands[316] = {
ASSET_final_rush_land_chunk_models_58_model_polygon_commands
};

CnkDiffuseStream49 final_rush_land_chunk_models_vertex_commands_58 = {
ASSET_final_rush_land_chunk_models_vertex_commands_58
};

NJS_CNK_MODEL final_rush_land_chunk_models_58_model = {
#include "assets/stg30D/final_rush_land_chunk_models_58_model.inc"
    final_rush_land_chunk_models_58_model_fields_0((Sint32*)&final_rush_land_chunk_models_vertex_commands_58, final_rush_land_chunk_models_58_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_58 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_58.inc"
    final_rush_land_chunk_models_object_58_fields_0(&final_rush_land_chunk_models_58_model, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_59 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_59.inc"
    final_rush_land_chunk_models_object_59_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_60 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_60.inc"
    final_rush_land_chunk_models_object_60_fields_0(&final_rush_land_chunk_models_model_37, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_61 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_61.inc"
    final_rush_land_chunk_models_object_61_fields_0(&final_rush_land_chunk_models_model_42, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_62 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_62.inc"
    final_rush_land_chunk_models_object_62_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_63 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_63.inc"
    final_rush_land_chunk_models_object_63_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_64 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_64.inc"
    final_rush_land_chunk_models_object_64_fields_0(&final_rush_land_chunk_models_model_06, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_65 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_65.inc"
    final_rush_land_chunk_models_object_65_fields_0(&final_rush_land_chunk_models_model_06, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_66 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_66.inc"
    final_rush_land_chunk_models_object_66_fields_0(&final_rush_land_chunk_models_model_06, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_67 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_67.inc"
    final_rush_land_chunk_models_object_67_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_68 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_68.inc"
    final_rush_land_chunk_models_object_68_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_69 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_69.inc"
    final_rush_land_chunk_models_object_69_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_70 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_70.inc"
    final_rush_land_chunk_models_object_70_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_71 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_71.inc"
    final_rush_land_chunk_models_object_71_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_72 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_72.inc"
    final_rush_land_chunk_models_object_72_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_73 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_73.inc"
    final_rush_land_chunk_models_object_73_fields_0(&final_rush_land_chunk_models_model_08, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_74 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_74.inc"
    final_rush_land_chunk_models_object_74_fields_0(&final_rush_land_chunk_models_model_08, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_75 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_75.inc"
    final_rush_land_chunk_models_object_75_fields_0(&final_rush_land_chunk_models_model_08, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_76 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_76.inc"
    final_rush_land_chunk_models_object_76_fields_0(&final_rush_land_chunk_models_model_04, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_77 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_77.inc"
    final_rush_land_chunk_models_object_77_fields_0(&final_rush_land_chunk_models_model_04, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_78 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_78.inc"
    final_rush_land_chunk_models_object_78_fields_0(&final_rush_land_chunk_models_model_01, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_79 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_79.inc"
    final_rush_land_chunk_models_object_79_fields_0(&final_rush_land_chunk_models_model_02, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_80 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_80.inc"
    final_rush_land_chunk_models_object_80_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_81 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_81.inc"
    final_rush_land_chunk_models_object_81_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_82 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_82.inc"
    final_rush_land_chunk_models_object_82_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_83 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_83.inc"
    final_rush_land_chunk_models_object_83_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_84 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_84.inc"
    final_rush_land_chunk_models_object_84_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_85 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_85.inc"
    final_rush_land_chunk_models_object_85_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_86 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_86.inc"
    final_rush_land_chunk_models_object_86_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_87 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_87.inc"
    final_rush_land_chunk_models_object_87_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_88 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_88.inc"
    final_rush_land_chunk_models_object_88_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_89 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_89.inc"
    final_rush_land_chunk_models_object_89_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_90 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_90.inc"
    final_rush_land_chunk_models_object_90_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_91 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_91.inc"
    final_rush_land_chunk_models_object_91_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_92 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_92.inc"
    final_rush_land_chunk_models_object_92_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_93 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_93.inc"
    final_rush_land_chunk_models_object_93_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_94 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_94.inc"
    final_rush_land_chunk_models_object_94_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_95 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_95.inc"
    final_rush_land_chunk_models_object_95_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_96 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_96.inc"
    final_rush_land_chunk_models_object_96_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_97 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_97.inc"
    final_rush_land_chunk_models_object_97_fields_0(&final_rush_land_chunk_models_model_41, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_98 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_98.inc"
    final_rush_land_chunk_models_object_98_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_99 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_99.inc"
    final_rush_land_chunk_models_object_99_fields_0(&final_rush_land_chunk_models_model_12, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_100 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_100.inc"
    final_rush_land_chunk_models_object_100_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_101 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_101.inc"
    final_rush_land_chunk_models_object_101_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_102 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_102.inc"
    final_rush_land_chunk_models_object_102_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_103 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_103.inc"
    final_rush_land_chunk_models_object_103_fields_0(&final_rush_land_chunk_models_model_06, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_104 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_104.inc"
    final_rush_land_chunk_models_object_104_fields_0(&final_rush_land_chunk_models_model_01, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_105 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_105.inc"
    final_rush_land_chunk_models_object_105_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_106 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_106.inc"
    final_rush_land_chunk_models_object_106_fields_0(&final_rush_land_chunk_models_model_03, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_107 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_107.inc"
    final_rush_land_chunk_models_object_107_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_108 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_108.inc"
    final_rush_land_chunk_models_object_108_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_109 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_109.inc"
    final_rush_land_chunk_models_object_109_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_110 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_110.inc"
    final_rush_land_chunk_models_object_110_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_111 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_111.inc"
    final_rush_land_chunk_models_object_111_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_112 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_112.inc"
    final_rush_land_chunk_models_object_112_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_113 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_113.inc"
    final_rush_land_chunk_models_object_113_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_114 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_114.inc"
    final_rush_land_chunk_models_object_114_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_115 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_115.inc"
    final_rush_land_chunk_models_object_115_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_116 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_116.inc"
    final_rush_land_chunk_models_object_116_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_117 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_117.inc"
    final_rush_land_chunk_models_object_117_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_118 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_118.inc"
    final_rush_land_chunk_models_object_118_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_119 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_119.inc"
    final_rush_land_chunk_models_object_119_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_120 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_120.inc"
    final_rush_land_chunk_models_object_120_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_121 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_121.inc"
    final_rush_land_chunk_models_object_121_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_122 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_122.inc"
    final_rush_land_chunk_models_object_122_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_123 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_123.inc"
    final_rush_land_chunk_models_object_123_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_124 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_124.inc"
    final_rush_land_chunk_models_object_124_fields_0(&final_rush_land_chunk_models_model_05, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_125 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_125.inc"
    final_rush_land_chunk_models_object_125_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_126 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_126.inc"
    final_rush_land_chunk_models_object_126_fields_0(&final_rush_land_chunk_models_model_02, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_127 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_127.inc"
    final_rush_land_chunk_models_object_127_fields_0(&final_rush_land_chunk_models_model_08, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_128 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_128.inc"
    final_rush_land_chunk_models_object_128_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_129 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_129.inc"
    final_rush_land_chunk_models_object_129_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_130 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_130.inc"
    final_rush_land_chunk_models_object_130_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_131 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_131.inc"
    final_rush_land_chunk_models_object_131_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_132 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_132.inc"
    final_rush_land_chunk_models_object_132_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_133 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_133.inc"
    final_rush_land_chunk_models_object_133_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_134 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_134.inc"
    final_rush_land_chunk_models_object_134_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_135 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_135.inc"
    final_rush_land_chunk_models_object_135_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_136 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_136.inc"
    final_rush_land_chunk_models_object_136_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_137 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_137.inc"
    final_rush_land_chunk_models_object_137_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_138 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_138.inc"
    final_rush_land_chunk_models_object_138_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_139 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_139.inc"
    final_rush_land_chunk_models_object_139_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_140 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_140.inc"
    final_rush_land_chunk_models_object_140_fields_0(&final_rush_land_chunk_models_model_21, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_141 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_141.inc"
    final_rush_land_chunk_models_object_141_fields_0(&final_rush_land_chunk_models_model_14, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_142 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_142.inc"
    final_rush_land_chunk_models_object_142_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_143 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_143.inc"
    final_rush_land_chunk_models_object_143_fields_0(&final_rush_land_chunk_models_model_23, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_144 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_144.inc"
    final_rush_land_chunk_models_object_144_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_145 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_145.inc"
    final_rush_land_chunk_models_object_145_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_146 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_146.inc"
    final_rush_land_chunk_models_object_146_fields_0(&final_rush_land_chunk_models_model_23, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_147 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_147.inc"
    final_rush_land_chunk_models_object_147_fields_0(&final_rush_land_chunk_models_model_51, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_148 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_148.inc"
    final_rush_land_chunk_models_object_148_fields_0(&final_rush_land_chunk_models_model_05, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_149 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_149.inc"
    final_rush_land_chunk_models_object_149_fields_0(&final_rush_land_chunk_models_model_15, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_150 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_150.inc"
    final_rush_land_chunk_models_object_150_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_151 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_151.inc"
    final_rush_land_chunk_models_object_151_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_152 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_152.inc"
    final_rush_land_chunk_models_object_152_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_153 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_153.inc"
    final_rush_land_chunk_models_object_153_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_154 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_154.inc"
    final_rush_land_chunk_models_object_154_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_155 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_155.inc"
    final_rush_land_chunk_models_object_155_fields_0(&final_rush_land_chunk_models_model_05, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_156 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_156.inc"
    final_rush_land_chunk_models_object_156_fields_0(&final_rush_land_chunk_models_model_05, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_157 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_157.inc"
    final_rush_land_chunk_models_object_157_fields_0(&final_rush_land_chunk_models_model_05, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_158 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_158.inc"
    final_rush_land_chunk_models_object_158_fields_0(&final_rush_land_chunk_models_model_14, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_159 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_159.inc"
    final_rush_land_chunk_models_object_159_fields_0(&final_rush_land_chunk_models_model_05, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_160 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_160.inc"
    final_rush_land_chunk_models_object_160_fields_0(&final_rush_land_chunk_models_model_05, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_161 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_161.inc"
    final_rush_land_chunk_models_object_161_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_162 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_162.inc"
    final_rush_land_chunk_models_object_162_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_163 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_163.inc"
    final_rush_land_chunk_models_object_163_fields_0(&final_rush_land_chunk_models_model_05, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_164 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_164.inc"
    final_rush_land_chunk_models_object_164_fields_0(&final_rush_land_chunk_models_model_05, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_165 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_165.inc"
    final_rush_land_chunk_models_object_165_fields_0(&final_rush_land_chunk_models_model_04, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_166 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_166.inc"
    final_rush_land_chunk_models_object_166_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_167 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_167.inc"
    final_rush_land_chunk_models_object_167_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_168 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_168.inc"
    final_rush_land_chunk_models_object_168_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_169 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_169.inc"
    final_rush_land_chunk_models_object_169_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_170 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_170.inc"
    final_rush_land_chunk_models_object_170_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_171 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_171.inc"
    final_rush_land_chunk_models_object_171_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_172 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_172.inc"
    final_rush_land_chunk_models_object_172_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_173 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_173.inc"
    final_rush_land_chunk_models_object_173_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_174 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_174.inc"
    final_rush_land_chunk_models_object_174_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_175 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_175.inc"
    final_rush_land_chunk_models_object_175_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_176 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_176.inc"
    final_rush_land_chunk_models_object_176_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_177 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_177.inc"
    final_rush_land_chunk_models_object_177_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_178 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_178.inc"
    final_rush_land_chunk_models_object_178_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_179 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_179.inc"
    final_rush_land_chunk_models_object_179_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_180 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_180.inc"
    final_rush_land_chunk_models_object_180_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_181 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_181.inc"
    final_rush_land_chunk_models_object_181_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_182 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_182.inc"
    final_rush_land_chunk_models_object_182_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_183 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_183.inc"
    final_rush_land_chunk_models_object_183_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_184 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_184.inc"
    final_rush_land_chunk_models_object_184_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_185 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_185.inc"
    final_rush_land_chunk_models_object_185_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_186 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_186.inc"
    final_rush_land_chunk_models_object_186_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_187 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_187.inc"
    final_rush_land_chunk_models_object_187_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_188 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_188.inc"
    final_rush_land_chunk_models_object_188_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_189 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_189.inc"
    final_rush_land_chunk_models_object_189_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_190 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_190.inc"
    final_rush_land_chunk_models_object_190_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_191 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_191.inc"
    final_rush_land_chunk_models_object_191_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_192 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_192.inc"
    final_rush_land_chunk_models_object_192_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_193 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_193.inc"
    final_rush_land_chunk_models_object_193_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_194 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_194.inc"
    final_rush_land_chunk_models_object_194_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_195 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_195.inc"
    final_rush_land_chunk_models_object_195_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_196 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_196.inc"
    final_rush_land_chunk_models_object_196_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_197 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_197.inc"
    final_rush_land_chunk_models_object_197_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_198 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_198.inc"
    final_rush_land_chunk_models_object_198_fields_0(&final_rush_land_chunk_models_model_05, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_199 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_199.inc"
    final_rush_land_chunk_models_object_199_fields_0(&final_rush_land_chunk_models_model_05, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_200 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_200.inc"
    final_rush_land_chunk_models_object_200_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_201 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_201.inc"
    final_rush_land_chunk_models_object_201_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_202 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_202.inc"
    final_rush_land_chunk_models_object_202_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_203 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_203.inc"
    final_rush_land_chunk_models_object_203_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_204 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_204.inc"
    final_rush_land_chunk_models_object_204_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_205 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_205.inc"
    final_rush_land_chunk_models_object_205_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_206 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_206.inc"
    final_rush_land_chunk_models_object_206_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_207 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_207.inc"
    final_rush_land_chunk_models_object_207_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_208 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_208.inc"
    final_rush_land_chunk_models_object_208_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_209 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_209.inc"
    final_rush_land_chunk_models_object_209_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_210 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_210.inc"
    final_rush_land_chunk_models_object_210_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_211 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_211.inc"
    final_rush_land_chunk_models_object_211_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_212 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_212.inc"
    final_rush_land_chunk_models_object_212_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_213 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_213.inc"
    final_rush_land_chunk_models_object_213_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_214 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_214.inc"
    final_rush_land_chunk_models_object_214_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_215 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_215.inc"
    final_rush_land_chunk_models_object_215_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_216 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_216.inc"
    final_rush_land_chunk_models_object_216_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_217 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_217.inc"
    final_rush_land_chunk_models_object_217_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_218 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_218.inc"
    final_rush_land_chunk_models_object_218_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_219 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_219.inc"
    final_rush_land_chunk_models_object_219_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_220 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_220.inc"
    final_rush_land_chunk_models_object_220_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_221 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_221.inc"
    final_rush_land_chunk_models_object_221_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_222 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_222.inc"
    final_rush_land_chunk_models_object_222_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_223 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_223.inc"
    final_rush_land_chunk_models_object_223_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_224 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_224.inc"
    final_rush_land_chunk_models_object_224_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_225 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_225.inc"
    final_rush_land_chunk_models_object_225_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_226 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_226.inc"
    final_rush_land_chunk_models_object_226_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_227 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_227.inc"
    final_rush_land_chunk_models_object_227_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_228 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_228.inc"
    final_rush_land_chunk_models_object_228_fields_0(&final_rush_land_chunk_models_model_05, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_229 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_229.inc"
    final_rush_land_chunk_models_object_229_fields_0(&final_rush_land_chunk_models_model_05, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_230 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_230.inc"
    final_rush_land_chunk_models_object_230_fields_0(&final_rush_land_chunk_models_model_05, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_231 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_231.inc"
    final_rush_land_chunk_models_object_231_fields_0(&final_rush_land_chunk_models_model_05, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_232 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_232.inc"
    final_rush_land_chunk_models_object_232_fields_0(&final_rush_land_chunk_models_model_05, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_233 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_233.inc"
    final_rush_land_chunk_models_object_233_fields_0(&final_rush_land_chunk_models_model_05, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_234 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_234.inc"
    final_rush_land_chunk_models_object_234_fields_0(&final_rush_land_chunk_models_model_05, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_235 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_235.inc"
    final_rush_land_chunk_models_object_235_fields_0(&final_rush_land_chunk_models_model_06, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_236 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_236.inc"
    final_rush_land_chunk_models_object_236_fields_0(&final_rush_land_chunk_models_model_05, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_237 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_237.inc"
    final_rush_land_chunk_models_object_237_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_238 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_238.inc"
    final_rush_land_chunk_models_object_238_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_239 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_239.inc"
    final_rush_land_chunk_models_object_239_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_240 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_240.inc"
    final_rush_land_chunk_models_object_240_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_241 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_241.inc"
    final_rush_land_chunk_models_object_241_fields_0(&final_rush_land_chunk_models_model_08, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_242 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_242.inc"
    final_rush_land_chunk_models_object_242_fields_0(&final_rush_land_chunk_models_model_35, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_243 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_243.inc"
    final_rush_land_chunk_models_object_243_fields_0(&final_rush_land_chunk_models_model_35, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_244 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_244.inc"
    final_rush_land_chunk_models_object_244_fields_0(&final_rush_land_chunk_models_model_06, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_245 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_245.inc"
    final_rush_land_chunk_models_object_245_fields_0(&final_rush_land_chunk_models_model_06, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_246 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_246.inc"
    final_rush_land_chunk_models_object_246_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_247 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_247.inc"
    final_rush_land_chunk_models_object_247_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_248 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_248.inc"
    final_rush_land_chunk_models_object_248_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_249 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_249.inc"
    final_rush_land_chunk_models_object_249_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_250 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_250.inc"
    final_rush_land_chunk_models_object_250_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_251 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_251.inc"
    final_rush_land_chunk_models_object_251_fields_0(&final_rush_land_chunk_models_model_39, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_252 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_252.inc"
    final_rush_land_chunk_models_object_252_fields_0(&final_rush_land_chunk_models_model_39, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_253 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_253.inc"
    final_rush_land_chunk_models_object_253_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_254 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_254.inc"
    final_rush_land_chunk_models_object_254_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_255 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_255.inc"
    final_rush_land_chunk_models_object_255_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_256 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_256.inc"
    final_rush_land_chunk_models_object_256_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_257 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_257.inc"
    final_rush_land_chunk_models_object_257_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_258 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_258.inc"
    final_rush_land_chunk_models_object_258_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_259 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_259.inc"
    final_rush_land_chunk_models_object_259_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_260 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_260.inc"
    final_rush_land_chunk_models_object_260_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_261 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_261.inc"
    final_rush_land_chunk_models_object_261_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_262 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_262.inc"
    final_rush_land_chunk_models_object_262_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_263 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_263.inc"
    final_rush_land_chunk_models_object_263_fields_0(&final_rush_land_chunk_models_model_08, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_264 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_264.inc"
    final_rush_land_chunk_models_object_264_fields_0(&final_rush_land_chunk_models_model_08, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_265 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_265.inc"
    final_rush_land_chunk_models_object_265_fields_0(&final_rush_land_chunk_models_model_39, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_266 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_266.inc"
    final_rush_land_chunk_models_object_266_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_267 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_267.inc"
    final_rush_land_chunk_models_object_267_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_268 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_268.inc"
    final_rush_land_chunk_models_object_268_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_269 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_269.inc"
    final_rush_land_chunk_models_object_269_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_270 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_270.inc"
    final_rush_land_chunk_models_object_270_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_271 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_271.inc"
    final_rush_land_chunk_models_object_271_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_272 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_272.inc"
    final_rush_land_chunk_models_object_272_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_273 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_273.inc"
    final_rush_land_chunk_models_object_273_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_274 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_274.inc"
    final_rush_land_chunk_models_object_274_fields_0(&final_rush_land_chunk_models_model_39, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_275 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_275.inc"
    final_rush_land_chunk_models_object_275_fields_0(&final_rush_land_chunk_models_model_39, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_276 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_276.inc"
    final_rush_land_chunk_models_object_276_fields_0(&final_rush_land_chunk_models_model_39, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_277 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_277.inc"
    final_rush_land_chunk_models_object_277_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_278 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_278.inc"
    final_rush_land_chunk_models_object_278_fields_0(&final_rush_land_chunk_models_model_39, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_279 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_279.inc"
    final_rush_land_chunk_models_object_279_fields_0(&final_rush_land_chunk_models_model_39, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_280 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_280.inc"
    final_rush_land_chunk_models_object_280_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_281 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_281.inc"
    final_rush_land_chunk_models_object_281_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_282 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_282.inc"
    final_rush_land_chunk_models_object_282_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_283 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_283.inc"
    final_rush_land_chunk_models_object_283_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_284 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_284.inc"
    final_rush_land_chunk_models_object_284_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_285 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_285.inc"
    final_rush_land_chunk_models_object_285_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_286 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_286.inc"
    final_rush_land_chunk_models_object_286_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_287 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_287.inc"
    final_rush_land_chunk_models_object_287_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_288 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_288.inc"
    final_rush_land_chunk_models_object_288_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_289 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_289.inc"
    final_rush_land_chunk_models_object_289_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_290 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_290.inc"
    final_rush_land_chunk_models_object_290_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_291 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_291.inc"
    final_rush_land_chunk_models_object_291_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_292 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_292.inc"
    final_rush_land_chunk_models_object_292_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_293 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_293.inc"
    final_rush_land_chunk_models_object_293_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_294 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_294.inc"
    final_rush_land_chunk_models_object_294_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_295 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_295.inc"
    final_rush_land_chunk_models_object_295_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_296 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_296.inc"
    final_rush_land_chunk_models_object_296_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_297 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_297.inc"
    final_rush_land_chunk_models_object_297_fields_0(&final_rush_land_chunk_models_model_14, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_298 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_298.inc"
    final_rush_land_chunk_models_object_298_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_299 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_299.inc"
    final_rush_land_chunk_models_object_299_fields_0(&final_rush_land_chunk_models_model_39, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_300 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_300.inc"
    final_rush_land_chunk_models_object_300_fields_0(&final_rush_land_chunk_models_model_39, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_301 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_301.inc"
    final_rush_land_chunk_models_object_301_fields_0(&final_rush_land_chunk_models_model_39, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_302 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_302.inc"
    final_rush_land_chunk_models_object_302_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_303 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_303.inc"
    final_rush_land_chunk_models_object_303_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_304 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_304.inc"
    final_rush_land_chunk_models_object_304_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_305 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_305.inc"
    final_rush_land_chunk_models_object_305_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_306 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_306.inc"
    final_rush_land_chunk_models_object_306_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_307 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_307.inc"
    final_rush_land_chunk_models_object_307_fields_0(&final_rush_land_chunk_models_model_06, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_308 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_308.inc"
    final_rush_land_chunk_models_object_308_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_309 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_309.inc"
    final_rush_land_chunk_models_object_309_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_310 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_310.inc"
    final_rush_land_chunk_models_object_310_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_311 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_311.inc"
    final_rush_land_chunk_models_object_311_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_312 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_312.inc"
    final_rush_land_chunk_models_object_312_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_313 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_313.inc"
    final_rush_land_chunk_models_object_313_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_314 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_314.inc"
    final_rush_land_chunk_models_object_314_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_315 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_315.inc"
    final_rush_land_chunk_models_object_315_fields_0(&final_rush_land_chunk_models_model_05, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_316 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_316.inc"
    final_rush_land_chunk_models_object_316_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_317 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_317.inc"
    final_rush_land_chunk_models_object_317_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_318 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_318.inc"
    final_rush_land_chunk_models_object_318_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_319 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_319.inc"
    final_rush_land_chunk_models_object_319_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_320 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_320.inc"
    final_rush_land_chunk_models_object_320_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_321 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_321.inc"
    final_rush_land_chunk_models_object_321_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_322 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_322.inc"
    final_rush_land_chunk_models_object_322_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_323 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_323.inc"
    final_rush_land_chunk_models_object_323_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_324 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_324.inc"
    final_rush_land_chunk_models_object_324_fields_0(&final_rush_land_chunk_models_model_08, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_325 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_325.inc"
    final_rush_land_chunk_models_object_325_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_326 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_326.inc"
    final_rush_land_chunk_models_object_326_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_327 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_327.inc"
    final_rush_land_chunk_models_object_327_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_328 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_328.inc"
    final_rush_land_chunk_models_object_328_fields_0(&final_rush_land_chunk_models_model_04, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_329 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_329.inc"
    final_rush_land_chunk_models_object_329_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_330 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_330.inc"
    final_rush_land_chunk_models_object_330_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_331 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_331.inc"
    final_rush_land_chunk_models_object_331_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_332 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_332.inc"
    final_rush_land_chunk_models_object_332_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_333 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_333.inc"
    final_rush_land_chunk_models_object_333_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_334 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_334.inc"
    final_rush_land_chunk_models_object_334_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_335 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_335.inc"
    final_rush_land_chunk_models_object_335_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_336 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_336.inc"
    final_rush_land_chunk_models_object_336_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_337 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_337.inc"
    final_rush_land_chunk_models_object_337_fields_0(&final_rush_land_chunk_models_model_04, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_338 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_338.inc"
    final_rush_land_chunk_models_object_338_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_339 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_339.inc"
    final_rush_land_chunk_models_object_339_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_340 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_340.inc"
    final_rush_land_chunk_models_object_340_fields_0(&final_rush_land_chunk_models_model_37, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_341 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_341.inc"
    final_rush_land_chunk_models_object_341_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_342 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_342.inc"
    final_rush_land_chunk_models_object_342_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_343 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_343.inc"
    final_rush_land_chunk_models_object_343_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_344 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_344.inc"
    final_rush_land_chunk_models_object_344_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_345 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_345.inc"
    final_rush_land_chunk_models_object_345_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_346 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_346.inc"
    final_rush_land_chunk_models_object_346_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_347 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_347.inc"
    final_rush_land_chunk_models_object_347_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_348 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_348.inc"
    final_rush_land_chunk_models_object_348_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_349 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_349.inc"
    final_rush_land_chunk_models_object_349_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_350 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_350.inc"
    final_rush_land_chunk_models_object_350_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_351 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_351.inc"
    final_rush_land_chunk_models_object_351_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_352 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_352.inc"
    final_rush_land_chunk_models_object_352_fields_0(&final_rush_land_chunk_models_model_35, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_353 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_353.inc"
    final_rush_land_chunk_models_object_353_fields_0(&final_rush_land_chunk_models_model_35, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_354 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_354.inc"
    final_rush_land_chunk_models_object_354_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_355 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_355.inc"
    final_rush_land_chunk_models_object_355_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_356 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_356.inc"
    final_rush_land_chunk_models_object_356_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_357 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_357.inc"
    final_rush_land_chunk_models_object_357_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_358 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_358.inc"
    final_rush_land_chunk_models_object_358_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_359 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_359.inc"
    final_rush_land_chunk_models_object_359_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_360 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_360.inc"
    final_rush_land_chunk_models_object_360_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_361 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_361.inc"
    final_rush_land_chunk_models_object_361_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_362 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_362.inc"
    final_rush_land_chunk_models_object_362_fields_0(&final_rush_land_chunk_models_model_35, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_363 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_363.inc"
    final_rush_land_chunk_models_object_363_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_364 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_364.inc"
    final_rush_land_chunk_models_object_364_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_365 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_365.inc"
    final_rush_land_chunk_models_object_365_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_366 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_366.inc"
    final_rush_land_chunk_models_object_366_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_367 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_367.inc"
    final_rush_land_chunk_models_object_367_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_368 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_368.inc"
    final_rush_land_chunk_models_object_368_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_369 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_369.inc"
    final_rush_land_chunk_models_object_369_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_370 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_370.inc"
    final_rush_land_chunk_models_object_370_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_371 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_371.inc"
    final_rush_land_chunk_models_object_371_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_372 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_372.inc"
    final_rush_land_chunk_models_object_372_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_373 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_373.inc"
    final_rush_land_chunk_models_object_373_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_374 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_374.inc"
    final_rush_land_chunk_models_object_374_fields_0(&final_rush_land_chunk_models_model_08, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_375 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_375.inc"
    final_rush_land_chunk_models_object_375_fields_0(&final_rush_land_chunk_models_model_06, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_376 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_376.inc"
    final_rush_land_chunk_models_object_376_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_377 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_377.inc"
    final_rush_land_chunk_models_object_377_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_378 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_378.inc"
    final_rush_land_chunk_models_object_378_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_379 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_379.inc"
    final_rush_land_chunk_models_object_379_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_380 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_380.inc"
    final_rush_land_chunk_models_object_380_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_381 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_381.inc"
    final_rush_land_chunk_models_object_381_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_382 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_382.inc"
    final_rush_land_chunk_models_object_382_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_383 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_383.inc"
    final_rush_land_chunk_models_object_383_fields_0(&final_rush_land_chunk_models_model_27, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_384 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_384.inc"
    final_rush_land_chunk_models_object_384_fields_0(&final_rush_land_chunk_models_model_28, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_385 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_385.inc"
    final_rush_land_chunk_models_object_385_fields_0(&final_rush_land_chunk_models_model_29, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_386 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_386.inc"
    final_rush_land_chunk_models_object_386_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_387 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_387.inc"
    final_rush_land_chunk_models_object_387_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_388 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_388.inc"
    final_rush_land_chunk_models_object_388_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_389 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_389.inc"
    final_rush_land_chunk_models_object_389_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_390 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_390.inc"
    final_rush_land_chunk_models_object_390_fields_0(&final_rush_land_chunk_models_model_04, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_391 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_391.inc"
    final_rush_land_chunk_models_object_391_fields_0(&final_rush_land_chunk_models_model_02, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_392 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_392.inc"
    final_rush_land_chunk_models_object_392_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_393 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_393.inc"
    final_rush_land_chunk_models_object_393_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_394 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_394.inc"
    final_rush_land_chunk_models_object_394_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_395 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_395.inc"
    final_rush_land_chunk_models_object_395_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_396 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_396.inc"
    final_rush_land_chunk_models_object_396_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_397 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_397.inc"
    final_rush_land_chunk_models_object_397_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_398 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_398.inc"
    final_rush_land_chunk_models_object_398_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_399 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_399.inc"
    final_rush_land_chunk_models_object_399_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_400 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_400.inc"
    final_rush_land_chunk_models_object_400_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_401 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_401.inc"
    final_rush_land_chunk_models_object_401_fields_0(&final_rush_land_chunk_models_model_48, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_402 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_402.inc"
    final_rush_land_chunk_models_object_402_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_403 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_403.inc"
    final_rush_land_chunk_models_object_403_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_404 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_404.inc"
    final_rush_land_chunk_models_object_404_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_405 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_405.inc"
    final_rush_land_chunk_models_object_405_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_406 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_406.inc"
    final_rush_land_chunk_models_object_406_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_407 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_407.inc"
    final_rush_land_chunk_models_object_407_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_408 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_408.inc"
    final_rush_land_chunk_models_object_408_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_409 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_409.inc"
    final_rush_land_chunk_models_object_409_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_410 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_410.inc"
    final_rush_land_chunk_models_object_410_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_411 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_411.inc"
    final_rush_land_chunk_models_object_411_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_412 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_412.inc"
    final_rush_land_chunk_models_object_412_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_413 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_413.inc"
    final_rush_land_chunk_models_object_413_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_414 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_414.inc"
    final_rush_land_chunk_models_object_414_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_415 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_415.inc"
    final_rush_land_chunk_models_object_415_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_416 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_416.inc"
    final_rush_land_chunk_models_object_416_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_417 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_417.inc"
    final_rush_land_chunk_models_object_417_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_418 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_418.inc"
    final_rush_land_chunk_models_object_418_fields_0(&final_rush_land_chunk_models_model_10, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_419 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_419.inc"
    final_rush_land_chunk_models_object_419_fields_0(&final_rush_land_chunk_models_model_10, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_420 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_420.inc"
    final_rush_land_chunk_models_object_420_fields_0(&final_rush_land_chunk_models_model_05, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_421 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_421.inc"
    final_rush_land_chunk_models_object_421_fields_0(&final_rush_land_chunk_models_model_05, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_422 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_422.inc"
    final_rush_land_chunk_models_object_422_fields_0(&final_rush_land_chunk_models_model_05, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_423 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_423.inc"
    final_rush_land_chunk_models_object_423_fields_0(&final_rush_land_chunk_models_model_05, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_424 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_424.inc"
    final_rush_land_chunk_models_object_424_fields_0(&final_rush_land_chunk_models_model_50, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_425 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_425.inc"
    final_rush_land_chunk_models_object_425_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_426 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_426.inc"
    final_rush_land_chunk_models_object_426_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_427 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_427.inc"
    final_rush_land_chunk_models_object_427_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_428 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_428.inc"
    final_rush_land_chunk_models_object_428_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_429 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_429.inc"
    final_rush_land_chunk_models_object_429_fields_0(&final_rush_land_chunk_models_model_11, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_430 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_430.inc"
    final_rush_land_chunk_models_object_430_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_431 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_431.inc"
    final_rush_land_chunk_models_object_431_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_432 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_432.inc"
    final_rush_land_chunk_models_object_432_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_433 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_433.inc"
    final_rush_land_chunk_models_object_433_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_434 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_434.inc"
    final_rush_land_chunk_models_object_434_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_435 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_435.inc"
    final_rush_land_chunk_models_object_435_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_436 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_436.inc"
    final_rush_land_chunk_models_object_436_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_437 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_437.inc"
    final_rush_land_chunk_models_object_437_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_438 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_438.inc"
    final_rush_land_chunk_models_object_438_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_439 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_439.inc"
    final_rush_land_chunk_models_object_439_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_440 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_440.inc"
    final_rush_land_chunk_models_object_440_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_441 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_441.inc"
    final_rush_land_chunk_models_object_441_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_442 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_442.inc"
    final_rush_land_chunk_models_object_442_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_443 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_443.inc"
    final_rush_land_chunk_models_object_443_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_444 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_444.inc"
    final_rush_land_chunk_models_object_444_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_445 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_445.inc"
    final_rush_land_chunk_models_object_445_fields_0(&final_rush_land_chunk_models_model_31, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_446 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_446.inc"
    final_rush_land_chunk_models_object_446_fields_0(&final_rush_land_chunk_models_model_05, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_447 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_447.inc"
    final_rush_land_chunk_models_object_447_fields_0(&final_rush_land_chunk_models_model_41, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_448 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_448.inc"
    final_rush_land_chunk_models_object_448_fields_0(&final_rush_land_chunk_models_model_47, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_449 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_449.inc"
    final_rush_land_chunk_models_object_449_fields_0(&final_rush_land_chunk_models_model_04, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_450 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_450.inc"
    final_rush_land_chunk_models_object_450_fields_0(&final_rush_land_chunk_models_model_04, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_451 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_451.inc"
    final_rush_land_chunk_models_object_451_fields_0(&final_rush_land_chunk_models_model_01, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_452 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_452.inc"
    final_rush_land_chunk_models_object_452_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_453 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_453.inc"
    final_rush_land_chunk_models_object_453_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_454 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_454.inc"
    final_rush_land_chunk_models_object_454_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_455 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_455.inc"
    final_rush_land_chunk_models_object_455_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_456 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_456.inc"
    final_rush_land_chunk_models_object_456_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_457 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_457.inc"
    final_rush_land_chunk_models_object_457_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_458 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_458.inc"
    final_rush_land_chunk_models_object_458_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_459 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_459.inc"
    final_rush_land_chunk_models_object_459_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_460 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_460.inc"
    final_rush_land_chunk_models_object_460_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_461 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_461.inc"
    final_rush_land_chunk_models_object_461_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_462 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_462.inc"
    final_rush_land_chunk_models_object_462_fields_0(&final_rush_land_chunk_models_model_10, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_463 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_463.inc"
    final_rush_land_chunk_models_object_463_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_464 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_464.inc"
    final_rush_land_chunk_models_object_464_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_465 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_465.inc"
    final_rush_land_chunk_models_object_465_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_466 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_466.inc"
    final_rush_land_chunk_models_object_466_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_467 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_467.inc"
    final_rush_land_chunk_models_object_467_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_468 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_468.inc"
    final_rush_land_chunk_models_object_468_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_469 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_469.inc"
    final_rush_land_chunk_models_object_469_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_470 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_470.inc"
    final_rush_land_chunk_models_object_470_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_471 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_471.inc"
    final_rush_land_chunk_models_object_471_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_472 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_472.inc"
    final_rush_land_chunk_models_object_472_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_473 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_473.inc"
    final_rush_land_chunk_models_object_473_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_474 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_474.inc"
    final_rush_land_chunk_models_object_474_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_475 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_475.inc"
    final_rush_land_chunk_models_object_475_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_476 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_476.inc"
    final_rush_land_chunk_models_object_476_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_477 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_477.inc"
    final_rush_land_chunk_models_object_477_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_478 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_478.inc"
    final_rush_land_chunk_models_object_478_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_479 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_479.inc"
    final_rush_land_chunk_models_object_479_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_480 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_480.inc"
    final_rush_land_chunk_models_object_480_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_481 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_481.inc"
    final_rush_land_chunk_models_object_481_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_482 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_482.inc"
    final_rush_land_chunk_models_object_482_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_483 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_483.inc"
    final_rush_land_chunk_models_object_483_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_484 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_484.inc"
    final_rush_land_chunk_models_object_484_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_485 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_485.inc"
    final_rush_land_chunk_models_object_485_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_486 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_486.inc"
    final_rush_land_chunk_models_object_486_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_487 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_487.inc"
    final_rush_land_chunk_models_object_487_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_488 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_488.inc"
    final_rush_land_chunk_models_object_488_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_489 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_489.inc"
    final_rush_land_chunk_models_object_489_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_490 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_490.inc"
    final_rush_land_chunk_models_object_490_fields_0(&final_rush_land_chunk_models_model_06, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_491 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_491.inc"
    final_rush_land_chunk_models_object_491_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_492 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_492.inc"
    final_rush_land_chunk_models_object_492_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_493 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_493.inc"
    final_rush_land_chunk_models_object_493_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_494 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_494.inc"
    final_rush_land_chunk_models_object_494_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_495 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_495.inc"
    final_rush_land_chunk_models_object_495_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_496 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_496.inc"
    final_rush_land_chunk_models_object_496_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_497 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_497.inc"
    final_rush_land_chunk_models_object_497_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_498 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_498.inc"
    final_rush_land_chunk_models_object_498_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_499 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_499.inc"
    final_rush_land_chunk_models_object_499_fields_0(&final_rush_land_chunk_models_model_08, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_500 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_500.inc"
    final_rush_land_chunk_models_object_500_fields_0(&final_rush_land_chunk_models_model_35, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_501 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_501.inc"
    final_rush_land_chunk_models_object_501_fields_0(&final_rush_land_chunk_models_model_35, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_502 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_502.inc"
    final_rush_land_chunk_models_object_502_fields_0(&final_rush_land_chunk_models_model_35, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_503 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_503.inc"
    final_rush_land_chunk_models_object_503_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_504 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_504.inc"
    final_rush_land_chunk_models_object_504_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_505 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_505.inc"
    final_rush_land_chunk_models_object_505_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_506 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_506.inc"
    final_rush_land_chunk_models_object_506_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_507 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_507.inc"
    final_rush_land_chunk_models_object_507_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_508 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_508.inc"
    final_rush_land_chunk_models_object_508_fields_0(&final_rush_land_chunk_models_model_26, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_509 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_509.inc"
    final_rush_land_chunk_models_object_509_fields_0(&final_rush_land_chunk_models_model_06, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_510 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_510.inc"
    final_rush_land_chunk_models_object_510_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_511 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_511.inc"
    final_rush_land_chunk_models_object_511_fields_0(&final_rush_land_chunk_models_model_07, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_512 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_512.inc"
    final_rush_land_chunk_models_object_512_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_513 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_513.inc"
    final_rush_land_chunk_models_object_513_fields_0(&final_rush_land_chunk_models_model_09, NULL, NULL)
};

NJS_CNK_OBJECT final_rush_land_chunk_models_object_514 = {
#include "assets/stg30D/final_rush_land_chunk_models_object_514.inc"
    final_rush_land_chunk_models_object_514_fields_0(&final_rush_land_chunk_models_model_08, NULL, NULL)
};
