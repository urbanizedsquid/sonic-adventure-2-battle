#include "assets/advertiseD/multiplayer_menu_scene_and_motion_assets.inc"

#include <include/menu/advertise/demo_menu_draw_state.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[54];
    Uint32 end;
} CnkDiffuseStream54;
size_assert(CnkDiffuseStream54,876);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[9];
    Uint32 end;
} CnkDiffuseStream9;
size_assert(CnkDiffuseStream9,156);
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
    CnkNormalVertex vertices[100];
    Uint32 end;
} CnkNormalStream100;
size_assert(CnkNormalStream100,2412);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
size_assert(CnkNormalStream11,276);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[110];
    Uint32 end;
} CnkNormalStream110;
size_assert(CnkNormalStream110,2652);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[113];
    Uint32 end;
} CnkNormalStream113;
size_assert(CnkNormalStream113,2724);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[115];
    Uint32 end;
} CnkNormalStream115;
size_assert(CnkNormalStream115,2772);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[117];
    Uint32 end;
} CnkNormalStream117;
size_assert(CnkNormalStream117,2820);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[130];
    Uint32 end;
} CnkNormalStream130;
size_assert(CnkNormalStream130,3132);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[131];
    Uint32 end;
} CnkNormalStream131;
size_assert(CnkNormalStream131,3156);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[133];
    Uint32 end;
} CnkNormalStream133;
size_assert(CnkNormalStream133,3204);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[134];
    Uint32 end;
} CnkNormalStream134;
size_assert(CnkNormalStream134,3228);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[135];
    Uint32 end;
} CnkNormalStream135;
size_assert(CnkNormalStream135,3252);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
size_assert(CnkNormalStream15,372);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[151];
    Uint32 end;
} CnkNormalStream151;
size_assert(CnkNormalStream151,3636);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[157];
    Uint32 end;
} CnkNormalStream157;
size_assert(CnkNormalStream157,3780);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[163];
    Uint32 end;
} CnkNormalStream163;
size_assert(CnkNormalStream163,3924);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[164];
    Uint32 end;
} CnkNormalStream164;
size_assert(CnkNormalStream164,3948);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[174];
    Uint32 end;
} CnkNormalStream174;
size_assert(CnkNormalStream174,4188);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
size_assert(CnkNormalStream18,444);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[186];
    Uint32 end;
} CnkNormalStream186;
size_assert(CnkNormalStream186,4476);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
size_assert(CnkNormalStream20,492);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[200];
    Uint32 end;
} CnkNormalStream200;
size_assert(CnkNormalStream200,4812);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
size_assert(CnkNormalStream21,516);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
size_assert(CnkNormalStream22,540);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[23];
    Uint32 end;
} CnkNormalStream23;
size_assert(CnkNormalStream23,564);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24,588);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26,636);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[260];
    Uint32 end;
} CnkNormalStream260;
size_assert(CnkNormalStream260,6252);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
size_assert(CnkNormalStream28,684);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[29];
    Uint32 end;
} CnkNormalStream29;
size_assert(CnkNormalStream29,708);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
size_assert(CnkNormalStream30,732);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
size_assert(CnkNormalStream32,780);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[321];
    Uint32 end;
} CnkNormalStream321;
size_assert(CnkNormalStream321,7716);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[332];
    Uint32 end;
} CnkNormalStream332;
size_assert(CnkNormalStream332,7980);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[365];
    Uint32 end;
} CnkNormalStream365;
size_assert(CnkNormalStream365,8772);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
size_assert(CnkNormalStream4,108);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
size_assert(CnkNormalStream40,972);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[414];
    Uint32 end;
} CnkNormalStream414;
size_assert(CnkNormalStream414,9948);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[446];
    Uint32 end;
} CnkNormalStream446;
size_assert(CnkNormalStream446,10716);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[46];
    Uint32 end;
} CnkNormalStream46;
size_assert(CnkNormalStream46,1116);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[478];
    Uint32 end;
} CnkNormalStream478;
size_assert(CnkNormalStream478,11484);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[48];
    Uint32 end;
} CnkNormalStream48;
size_assert(CnkNormalStream48,1164);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[509];
    Uint32 end;
} CnkNormalStream509;
size_assert(CnkNormalStream509,12228);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[562];
    Uint32 end;
} CnkNormalStream562;
size_assert(CnkNormalStream562,13500);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[574];
    Uint32 end;
} CnkNormalStream574;
size_assert(CnkNormalStream574,13788);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[578];
    Uint32 end;
} CnkNormalStream578;
size_assert(CnkNormalStream578,13884);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[58];
    Uint32 end;
} CnkNormalStream58;
size_assert(CnkNormalStream58,1404);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[59];
    Uint32 end;
} CnkNormalStream59;
size_assert(CnkNormalStream59,1428);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[620];
    Uint32 end;
} CnkNormalStream620;
size_assert(CnkNormalStream620,14892);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[63];
    Uint32 end;
} CnkNormalStream63;
size_assert(CnkNormalStream63,1524);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[64];
    Uint32 end;
} CnkNormalStream64;
size_assert(CnkNormalStream64,1548);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[650];
    Uint32 end;
} CnkNormalStream650;
size_assert(CnkNormalStream650,15612);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[73];
    Uint32 end;
} CnkNormalStream73;
size_assert(CnkNormalStream73,1764);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[75];
    Uint32 end;
} CnkNormalStream75;
size_assert(CnkNormalStream75,1812);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[76];
    Uint32 end;
} CnkNormalStream76;
size_assert(CnkNormalStream76,1836);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[79];
    Uint32 end;
} CnkNormalStream79;
size_assert(CnkNormalStream79,1908);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[80];
    Uint32 end;
} CnkNormalStream80;
size_assert(CnkNormalStream80,1932);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[803];
    Uint32 end;
} CnkNormalStream803;
size_assert(CnkNormalStream803,19284);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[82];
    Uint32 end;
} CnkNormalStream82;
size_assert(CnkNormalStream82,1980);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[84];
    Uint32 end;
} CnkNormalStream84;
size_assert(CnkNormalStream84,2028);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[88];
    Uint32 end;
} CnkNormalStream88;
size_assert(CnkNormalStream88,2124);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[91];
    Uint32 end;
} CnkNormalStream91;
size_assert(CnkNormalStream91,2196);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[94];
    Uint32 end;
} CnkNormalStream94;
size_assert(CnkNormalStream94,2268);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[96];
    Uint32 end;
} CnkNormalStream96;
size_assert(CnkNormalStream96,2316);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[10];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[33];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[48];
    } chunk2;
    Uint32 end;
} CnkNormal10_NormalNinja33_NormalNinja48Stream;
size_assert(CnkNormal10_NormalNinja33_NormalNinja48Stream,2536);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[10];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[98];
    } chunk1;
    Uint32 end;
} CnkNormal10_NormalNinja98Stream;
size_assert(CnkNormal10_NormalNinja98Stream,3004);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[11];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[32];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[48];
    } chunk2;
    Uint32 end;
} CnkNormal11_NormalNinja32_NormalNinja48Stream;
size_assert(CnkNormal11_NormalNinja32_NormalNinja48Stream,2532);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[11];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[43];
    } chunk1;
    Uint32 end;
} CnkNormal11_NormalNinja43Stream;
size_assert(CnkNormal11_NormalNinja43Stream,1488);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[12];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[110];
    } chunk1;
    Uint32 end;
} CnkNormal12_NormalNinja110Stream;
size_assert(CnkNormal12_NormalNinja110Stream,3388);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[12];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[40];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk2;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk3;
    Uint32 end;
} CnkNormal12_NormalNinja40_NormalNinja12_NormalNinja12Stream;
size_assert(CnkNormal12_NormalNinja40_NormalNinja12_NormalNinja12Stream,2116);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[12];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[40];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk2;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[8];
    } chunk3;
    Uint32 end;
} CnkNormal12_NormalNinja40_NormalNinja12_NormalNinja8Stream;
size_assert(CnkNormal12_NormalNinja40_NormalNinja12_NormalNinja8Stream,2004);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[133];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[53];
    } chunk1;
    Uint32 end;
} CnkNormal133_NormalNinja53Stream;
size_assert(CnkNormal133_NormalNinja53Stream,4696);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[143];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[56];
    } chunk1;
    Uint32 end;
} CnkNormal143_NormalNinja56Stream;
size_assert(CnkNormal143_NormalNinja56Stream,5020);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[14];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[72];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[26];
    } chunk2;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[42];
    } chunk3;
    Uint32 end;
} CnkNormal14_NormalNinja72_NormalNinja26_NormalNinja42Stream;
size_assert(CnkNormal14_NormalNinja72_NormalNinja26_NormalNinja42Stream,4292);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[18];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[76];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[26];
    } chunk2;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[36];
    } chunk3;
    Uint32 end;
} CnkNormal18_NormalNinja76_NormalNinja26_NormalNinja36Stream;
size_assert(CnkNormal18_NormalNinja76_NormalNinja26_NormalNinja36Stream,4332);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[1];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[118];
    } chunk1;
    Uint32 end;
} CnkNormal1_NormalNinja118Stream;
size_assert(CnkNormal1_NormalNinja118Stream,3348);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[1];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[23];
    } chunk1;
    Uint32 end;
} CnkNormal1_NormalNinja23Stream;
size_assert(CnkNormal1_NormalNinja23Stream,688);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[1];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[24];
    } chunk1;
    Uint32 end;
} CnkNormal1_NormalNinja24Stream;
size_assert(CnkNormal1_NormalNinja24Stream,716);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[1];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[28];
    } chunk1;
    Uint32 end;
} CnkNormal1_NormalNinja28Stream;
size_assert(CnkNormal1_NormalNinja28Stream,828);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[1];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[32];
    } chunk1;
    Uint32 end;
} CnkNormal1_NormalNinja32Stream;
size_assert(CnkNormal1_NormalNinja32Stream,940);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[1];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[86];
    } chunk1;
    Uint32 end;
} CnkNormal1_NormalNinja86Stream;
size_assert(CnkNormal1_NormalNinja86Stream,2452);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[20];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[48];
    } chunk1;
    Uint32 end;
} CnkNormal20_NormalNinja48Stream;
size_assert(CnkNormal20_NormalNinja48Stream,1844);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[20];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[80];
    } chunk1;
    Uint32 end;
} CnkNormal20_NormalNinja80Stream;
size_assert(CnkNormal20_NormalNinja80Stream,2740);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[20];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[81];
    } chunk1;
    Uint32 end;
} CnkNormal20_NormalNinja81Stream;
size_assert(CnkNormal20_NormalNinja81Stream,2768);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[282];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[4];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[42];
    } chunk2;
    Uint32 end;
} CnkNormal282_Normal4_NormalNinja42Stream;
size_assert(CnkNormal282_Normal4_NormalNinja42Stream,8068);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[2];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[134];
    } chunk1;
    Uint32 end;
} CnkNormal2_NormalNinja134Stream;
size_assert(CnkNormal2_NormalNinja134Stream,3820);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[2];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[35];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[8];
    } chunk2;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[8];
    } chunk3;
    Uint32 end;
} CnkNormal2_NormalNinja35_NormalNinja8_NormalNinja8Stream;
size_assert(CnkNormal2_NormalNinja35_NormalNinja8_NormalNinja8Stream,1512);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[2];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[66];
    } chunk1;
    Uint32 end;
} CnkNormal2_NormalNinja66Stream;
size_assert(CnkNormal2_NormalNinja66Stream,1916);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[34];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[35];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[67];
    } chunk2;
    Uint32 end;
} CnkNormal34_NormalNinja35_NormalNinja67Stream;
size_assert(CnkNormal34_NormalNinja35_NormalNinja67Stream,3700);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[3];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[111];
    } chunk1;
    Uint32 end;
} CnkNormal3_NormalNinja111Stream;
size_assert(CnkNormal3_NormalNinja111Stream,3200);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[42];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[64];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[16];
    } chunk2;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[36];
    } chunk3;
    Uint32 end;
} CnkNormal42_NormalNinja64_NormalNinja16_NormalNinja36Stream;
size_assert(CnkNormal42_NormalNinja64_NormalNinja16_NormalNinja36Stream,4292);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[43];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[32];
    } chunk1;
    Uint32 end;
} CnkNormal43_NormalNinja32Stream;
size_assert(CnkNormal43_NormalNinja32Stream,1948);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[47];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[26];
    } chunk1;
    Uint32 end;
} CnkNormal47_NormalNinja26Stream;
size_assert(CnkNormal47_NormalNinja26Stream,1876);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[4];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[10];
    } chunk1;
    Uint32 end;
} CnkNormal4_NormalNinja10Stream;
size_assert(CnkNormal4_NormalNinja10Stream,396);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[4];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[16];
    } chunk1;
    Uint32 end;
} CnkNormal4_NormalNinja16Stream;
size_assert(CnkNormal4_NormalNinja16Stream,564);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[4];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[8];
    } chunk1;
    Uint32 end;
} CnkNormal4_NormalNinja8Stream;
size_assert(CnkNormal4_NormalNinja8Stream,340);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[5];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[35];
    } chunk1;
    Uint32 end;
} CnkNormal5_NormalNinja35Stream;
size_assert(CnkNormal5_NormalNinja35Stream,1120);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[6];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk1;
    Uint32 end;
} CnkNormal6_NormalNinja12Stream;
size_assert(CnkNormal6_NormalNinja12Stream,500);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[6];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[24];
    } chunk1;
    Uint32 end;
} CnkNormal6_NormalNinja24Stream;
size_assert(CnkNormal6_NormalNinja24Stream,836);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[71];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[41];
    } chunk1;
    Uint32 end;
} CnkNormal71_NormalNinja41Stream;
size_assert(CnkNormal71_NormalNinja41Stream,2872);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[7];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[18];
    } chunk1;
    Uint32 end;
} CnkNormal7_NormalNinja18Stream;
size_assert(CnkNormal7_NormalNinja18Stream,692);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[7];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[24];
    } chunk1;
    Uint32 end;
} CnkNormal7_NormalNinja24Stream;
size_assert(CnkNormal7_NormalNinja24Stream,860);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[7];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[7];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[16];
    } chunk2;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[7];
    } chunk3;
    Uint32 end;
} CnkNormal7_NormalNinja7_NormalNinja16_NormalNinja7Stream;
size_assert(CnkNormal7_NormalNinja7_NormalNinja16_NormalNinja7Stream,1044);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[8];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[102];
    } chunk1;
    Uint32 end;
} CnkNormal8_NormalNinja102Stream;
size_assert(CnkNormal8_NormalNinja102Stream,3068);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[8];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[21];
    } chunk1;
    Uint32 end;
} CnkNormal8_NormalNinja21Stream;
size_assert(CnkNormal8_NormalNinja21Stream,800);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[8];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[23];
    } chunk1;
    Uint32 end;
} CnkNormal8_NormalNinja23Stream;
size_assert(CnkNormal8_NormalNinja23Stream,856);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[8];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[52];
    } chunk1;
    Uint32 end;
} CnkNormal8_NormalNinja52Stream;
size_assert(CnkNormal8_NormalNinja52Stream,1668);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[8];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[8];
    } chunk1;
    Uint32 end;
} CnkNormal8_NormalNinja8Stream;
size_assert(CnkNormal8_NormalNinja8Stream,436);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[9];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[142];
    } chunk1;
    Uint32 end;
} CnkNormal9_NormalNinja142Stream;
size_assert(CnkNormal9_NormalNinja142Stream,4212);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[9];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[18];
    } chunk1;
    Uint32 end;
} CnkNormal9_NormalNinja18Stream;
size_assert(CnkNormal9_NormalNinja18Stream,740);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[105];
    } chunk0;
    Uint32 end;
} CnkNormalNinja105Stream;
size_assert(CnkNormalNinja105Stream,2952);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[112];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[22];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[49];
    } chunk2;
    Uint32 end;
} CnkNormalNinja112_NormalNinja22_NormalNinja49Stream;
size_assert(CnkNormalNinja112_NormalNinja22_NormalNinja49Stream,5152);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[11];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[4];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[15];
    } chunk2;
    Uint32 end;
} CnkNormalNinja11_NormalNinja4_NormalNinja15Stream;
size_assert(CnkNormalNinja11_NormalNinja4_NormalNinja15Stream,868);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk0;
    Uint32 end;
} CnkNormalNinja12Stream;
size_assert(CnkNormalNinja12Stream,348);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk1;
    Uint32 end;
} CnkNormalNinja12_NormalNinja12Stream;
size_assert(CnkNormalNinja12_NormalNinja12Stream,692);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[24];
    } chunk1;
    Uint32 end;
} CnkNormalNinja12_NormalNinja24Stream;
size_assert(CnkNormalNinja12_NormalNinja24Stream,1028);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[6];
    } chunk1;
    Uint32 end;
} CnkNormalNinja12_NormalNinja6Stream;
size_assert(CnkNormalNinja12_NormalNinja6Stream,524);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[13];
    } chunk0;
    Uint32 end;
} CnkNormalNinja13Stream;
size_assert(CnkNormalNinja13Stream,376);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[142];
    } chunk0;
    Uint32 end;
} CnkNormalNinja142Stream;
size_assert(CnkNormalNinja142Stream,3988);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[14];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[28];
    } chunk1;
    Uint32 end;
} CnkNormalNinja14_NormalNinja28Stream;
size_assert(CnkNormalNinja14_NormalNinja28Stream,1196);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[151];
    } chunk0;
    Uint32 end;
} CnkNormalNinja151Stream;
size_assert(CnkNormalNinja151Stream,4240);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[16];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[16];
    } chunk1;
    Uint32 end;
} CnkNormalNinja16_NormalNinja16Stream;
size_assert(CnkNormalNinja16_NormalNinja16Stream,916);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[16];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[24];
    } chunk1;
    Uint32 end;
} CnkNormalNinja16_NormalNinja24Stream;
size_assert(CnkNormalNinja16_NormalNinja24Stream,1140);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[16];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[8];
    } chunk1;
    Uint32 end;
} CnkNormalNinja16_NormalNinja8Stream;
size_assert(CnkNormalNinja16_NormalNinja8Stream,692);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[16];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[9];
    } chunk1;
    Uint32 end;
} CnkNormalNinja16_NormalNinja9Stream;
size_assert(CnkNormalNinja16_NormalNinja9Stream,720);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[17];
    } chunk0;
    Uint32 end;
} CnkNormalNinja17Stream;
size_assert(CnkNormalNinja17Stream,488);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[182];
    } chunk0;
    Uint32 end;
} CnkNormalNinja182Stream;
size_assert(CnkNormalNinja182Stream,5108);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[18];
    } chunk0;
    Uint32 end;
} CnkNormalNinja18Stream;
size_assert(CnkNormalNinja18Stream,516);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[18];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[24];
    } chunk1;
    Uint32 end;
} CnkNormalNinja18_NormalNinja24Stream;
size_assert(CnkNormalNinja18_NormalNinja24Stream,1196);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[18];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[31];
    } chunk1;
    Uint32 end;
} CnkNormalNinja18_NormalNinja31Stream;
size_assert(CnkNormalNinja18_NormalNinja31Stream,1392);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[18];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[5];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[27];
    } chunk2;
    Uint32 end;
} CnkNormalNinja18_NormalNinja5_NormalNinja27Stream;
size_assert(CnkNormalNinja18_NormalNinja5_NormalNinja27Stream,1428);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[18];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[6];
    } chunk1;
    Uint32 end;
} CnkNormalNinja18_NormalNinja6Stream;
size_assert(CnkNormalNinja18_NormalNinja6Stream,692);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[18];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[6];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[18];
    } chunk2;
    Uint32 end;
} CnkNormalNinja18_NormalNinja6_NormalNinja18Stream;
size_assert(CnkNormalNinja18_NormalNinja6_NormalNinja18Stream,1204);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[19];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[49];
    } chunk1;
    Uint32 end;
} CnkNormalNinja19_NormalNinja49Stream;
size_assert(CnkNormalNinja19_NormalNinja49Stream,1924);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[1];
    } chunk0;
    Uint32 end;
} CnkNormalNinja1Stream;
size_assert(CnkNormalNinja1Stream,40);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[1];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[9];
    } chunk1;
    Uint32 end;
} CnkNormalNinja1_NormalNinja9Stream;
size_assert(CnkNormalNinja1_NormalNinja9Stream,300);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[20];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[18];
    } chunk1;
    Uint32 end;
} CnkNormalNinja20_NormalNinja18Stream;
size_assert(CnkNormalNinja20_NormalNinja18Stream,1084);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[20];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[28];
    } chunk1;
    Uint32 end;
} CnkNormalNinja20_NormalNinja28Stream;
size_assert(CnkNormalNinja20_NormalNinja28Stream,1364);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[21];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[9];
    } chunk2;
    Uint32 end;
} CnkNormalNinja21_NormalNinja12_NormalNinja9Stream;
size_assert(CnkNormalNinja21_NormalNinja12_NormalNinja9Stream,1204);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[21];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[3];
    } chunk1;
    Uint32 end;
} CnkNormalNinja21_NormalNinja3Stream;
size_assert(CnkNormalNinja21_NormalNinja3Stream,692);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[22];
    } chunk0;
    Uint32 end;
} CnkNormalNinja22Stream;
size_assert(CnkNormalNinja22Stream,628);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[23];
    } chunk0;
    Uint32 end;
} CnkNormalNinja23Stream;
size_assert(CnkNormalNinja23Stream,656);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[23];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[1];
    } chunk1;
    Uint32 end;
} CnkNormalNinja23_NormalNinja1Stream;
size_assert(CnkNormalNinja23_NormalNinja1Stream,692);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[23];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[33];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[18];
    } chunk2;
    Uint32 end;
} CnkNormalNinja23_NormalNinja33_NormalNinja18Stream;
size_assert(CnkNormalNinja23_NormalNinja33_NormalNinja18Stream,2100);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[24];
    } chunk0;
    Uint32 end;
} CnkNormalNinja24Stream;
size_assert(CnkNormalNinja24Stream,684);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[24];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[38];
    } chunk1;
    Uint32 end;
} CnkNormalNinja24_NormalNinja38Stream;
size_assert(CnkNormalNinja24_NormalNinja38Stream,1756);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[26];
    } chunk0;
    Uint32 end;
} CnkNormalNinja26Stream;
size_assert(CnkNormalNinja26Stream,740);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[27];
    } chunk0;
    Uint32 end;
} CnkNormalNinja27Stream;
size_assert(CnkNormalNinja27Stream,768);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[27];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[33];
    } chunk1;
    Uint32 end;
} CnkNormalNinja27_NormalNinja33Stream;
size_assert(CnkNormalNinja27_NormalNinja33Stream,1700);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[27];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[4];
    } chunk1;
    Uint32 end;
} CnkNormalNinja27_NormalNinja4Stream;
size_assert(CnkNormalNinja27_NormalNinja4Stream,888);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[28];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[40];
    } chunk1;
    Uint32 end;
} CnkNormalNinja28_NormalNinja40Stream;
size_assert(CnkNormalNinja28_NormalNinja40Stream,1924);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[30];
    } chunk0;
    Uint32 end;
} CnkNormalNinja30Stream;
size_assert(CnkNormalNinja30Stream,852);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[30];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[18];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[21];
    } chunk2;
    Uint32 end;
} CnkNormalNinja30_NormalNinja18_NormalNinja21Stream;
size_assert(CnkNormalNinja30_NormalNinja18_NormalNinja21Stream,1960);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[30];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[28];
    } chunk1;
    Uint32 end;
} CnkNormalNinja30_NormalNinja28Stream;
size_assert(CnkNormalNinja30_NormalNinja28Stream,1644);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[30];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[32];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[43];
    } chunk2;
    Uint32 end;
} CnkNormalNinja30_NormalNinja32_NormalNinja43Stream;
size_assert(CnkNormalNinja30_NormalNinja32_NormalNinja43Stream,2968);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[31];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[32];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[10];
    } chunk2;
    Uint32 end;
} CnkNormalNinja31_NormalNinja32_NormalNinja10Stream;
size_assert(CnkNormalNinja31_NormalNinja32_NormalNinja10Stream,2072);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[32];
    } chunk0;
    Uint32 end;
} CnkNormalNinja32Stream;
size_assert(CnkNormalNinja32Stream,908);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[32];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[7];
    } chunk1;
    Uint32 end;
} CnkNormalNinja32_NormalNinja7Stream;
size_assert(CnkNormalNinja32_NormalNinja7Stream,1112);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[36];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[32];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[43];
    } chunk2;
    Uint32 end;
} CnkNormalNinja36_NormalNinja32_NormalNinja43Stream;
size_assert(CnkNormalNinja36_NormalNinja32_NormalNinja43Stream,3136);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[36];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[49];
    } chunk1;
    Uint32 end;
} CnkNormalNinja36_NormalNinja49Stream;
size_assert(CnkNormalNinja36_NormalNinja49Stream,2400);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[36];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[5];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[31];
    } chunk2;
    Uint32 end;
} CnkNormalNinja36_NormalNinja5_NormalNinja31Stream;
size_assert(CnkNormalNinja36_NormalNinja5_NormalNinja31Stream,2044);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[39];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[14];
    } chunk1;
    Uint32 end;
} CnkNormalNinja39_NormalNinja14Stream;
size_assert(CnkNormalNinja39_NormalNinja14Stream,1504);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[39];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[6];
    } chunk1;
    Uint32 end;
} CnkNormalNinja39_NormalNinja6Stream;
size_assert(CnkNormalNinja39_NormalNinja6Stream,1280);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[3];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[9];
    } chunk1;
    Uint32 end;
} CnkNormalNinja3_NormalNinja9Stream;
size_assert(CnkNormalNinja3_NormalNinja9Stream,356);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[40];
    } chunk0;
    Uint32 end;
} CnkNormalNinja40Stream;
size_assert(CnkNormalNinja40Stream,1132);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[40];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk1;
    Uint32 end;
} CnkNormalNinja40_NormalNinja12Stream;
size_assert(CnkNormalNinja40_NormalNinja12Stream,1476);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[46];
    } chunk0;
    Uint32 end;
} CnkNormalNinja46Stream;
size_assert(CnkNormalNinja46Stream,1300);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[46];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[37];
    } chunk1;
    Uint32 end;
} CnkNormalNinja46_NormalNinja37Stream;
size_assert(CnkNormalNinja46_NormalNinja37Stream,2344);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[47];
    } chunk0;
    Uint32 end;
} CnkNormalNinja47Stream;
size_assert(CnkNormalNinja47Stream,1328);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[48];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[27];
    } chunk1;
    Uint32 end;
} CnkNormalNinja48_NormalNinja27Stream;
size_assert(CnkNormalNinja48_NormalNinja27Stream,2120);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[49];
    } chunk0;
    Uint32 end;
} CnkNormalNinja49Stream;
size_assert(CnkNormalNinja49Stream,1384);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[4];
    } chunk0;
    Uint32 end;
} CnkNormalNinja4Stream;
size_assert(CnkNormalNinja4Stream,124);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[51];
    } chunk0;
    Uint32 end;
} CnkNormalNinja51Stream;
size_assert(CnkNormalNinja51Stream,1440);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[5];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[3];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[16];
    } chunk2;
    Uint32 end;
} CnkNormalNinja5_NormalNinja3_NormalNinja16Stream;
size_assert(CnkNormalNinja5_NormalNinja3_NormalNinja16Stream,700);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[63];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[79];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[44];
    } chunk2;
    Uint32 end;
} CnkNormalNinja63_NormalNinja79_NormalNinja44Stream;
size_assert(CnkNormalNinja63_NormalNinja79_NormalNinja44Stream,5236);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[6];
    } chunk0;
    Uint32 end;
} CnkNormalNinja6Stream;
size_assert(CnkNormalNinja6Stream,180);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[6];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk1;
    Uint32 end;
} CnkNormalNinja6_NormalNinja12Stream;
size_assert(CnkNormalNinja6_NormalNinja12Stream,524);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[6];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[24];
    } chunk1;
    Uint32 end;
} CnkNormalNinja6_NormalNinja24Stream;
size_assert(CnkNormalNinja6_NormalNinja24Stream,860);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[6];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[6];
    } chunk1;
    Uint32 end;
} CnkNormalNinja6_NormalNinja6Stream;
size_assert(CnkNormalNinja6_NormalNinja6Stream,356);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[6];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[6];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk2;
    Uint32 end;
} CnkNormalNinja6_NormalNinja6_NormalNinja12Stream;
size_assert(CnkNormalNinja6_NormalNinja6_NormalNinja12Stream,700);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[6];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[6];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[5];
    } chunk2;
    Uint32 end;
} CnkNormalNinja6_NormalNinja6_NormalNinja5Stream;
size_assert(CnkNormalNinja6_NormalNinja6_NormalNinja5Stream,504);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[6];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[8];
    } chunk1;
    Uint32 end;
} CnkNormalNinja6_NormalNinja8Stream;
size_assert(CnkNormalNinja6_NormalNinja8Stream,412);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[6];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[9];
    } chunk1;
    Uint32 end;
} CnkNormalNinja6_NormalNinja9Stream;
size_assert(CnkNormalNinja6_NormalNinja9Stream,440);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[73];
    } chunk0;
    Uint32 end;
} CnkNormalNinja73Stream;
size_assert(CnkNormalNinja73Stream,2056);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[7];
    } chunk0;
    Uint32 end;
} CnkNormalNinja7Stream;
size_assert(CnkNormalNinja7Stream,208);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[7];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[6];
    } chunk1;
    Uint32 end;
} CnkNormalNinja7_NormalNinja6Stream;
size_assert(CnkNormalNinja7_NormalNinja6Stream,384);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[86];
    } chunk0;
    Uint32 end;
} CnkNormalNinja86Stream;
size_assert(CnkNormalNinja86Stream,2420);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[87];
    } chunk0;
    Uint32 end;
} CnkNormalNinja87Stream;
size_assert(CnkNormalNinja87Stream,2448);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[8];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[10];
    } chunk1;
    Uint32 end;
} CnkNormalNinja8_NormalNinja10Stream;
size_assert(CnkNormalNinja8_NormalNinja10Stream,524);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[8];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[23];
    } chunk1;
    Uint32 end;
} CnkNormalNinja8_NormalNinja23Stream;
size_assert(CnkNormalNinja8_NormalNinja23Stream,888);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[8];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[24];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[26];
    } chunk2;
    Uint32 end;
} CnkNormalNinja8_NormalNinja24_NormalNinja26Stream;
size_assert(CnkNormalNinja8_NormalNinja24_NormalNinja26Stream,1652);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[8];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[3];
    } chunk1;
    Uint32 end;
} CnkNormalNinja8_NormalNinja3Stream;
size_assert(CnkNormalNinja8_NormalNinja3Stream,328);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[8];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[7];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[43];
    } chunk2;
    Uint32 end;
} CnkNormalNinja8_NormalNinja7_NormalNinja43Stream;
size_assert(CnkNormalNinja8_NormalNinja7_NormalNinja43Stream,1652);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[92];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[14];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk2;
    Uint32 end;
} CnkNormalNinja92_NormalNinja14_NormalNinja12Stream;
size_assert(CnkNormalNinja92_NormalNinja14_NormalNinja12Stream,3332);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[9];
    } chunk0;
    Uint32 end;
} CnkNormalNinja9Stream;
size_assert(CnkNormalNinja9Stream,264);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[9];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[8];
    } chunk1;
    Uint32 end;
} CnkNormalNinja9_NormalNinja8Stream;
size_assert(CnkNormalNinja9_NormalNinja8Stream,496);
extern char Texture1pCursor01TextureName[29];
extern char Texture1pCursor02TextureName[29];
extern char Texture2pBackBlueTextureName[29];
extern char Texture2pBackRedTextureName[29];
extern char Texture2pCharaEn01TextureName[29];
extern char Texture2pCharaEn02TextureName[29];
extern char Texture2pCharaJp01TextureName[29];
extern char Texture2pCharaJp02TextureName[29];
extern char Texture2pCursor01TextureName[29];
extern char Texture2pCursor02TextureName[29];
extern char Texture2pIconChaorTextureName[29];
extern char Texture2pIconCursorTextureName[29];
extern char Texture2pIconHuntTextureName[29];
extern char Texture2pIconKarateTextureName[29];
extern char Texture2pIconKartTextureName[29];
extern char Texture2pIconRaceTextureName[29];
extern char Texture2pIconRandomTextureName[29];
extern char Texture2pIconShootTextureName[29];
extern char Texture2pStarOffTextureName[29];
extern char Texture2pStarOnTextureName[29];
extern char Texture2pWindowTextureName[29];
extern char Texture2pWindowxTextureName[29];
extern char Texture2pWindowAmyTextureName[29];
extern char Texture2pWindowChaoTextureName[29];
extern char Texture2pWindowDchaoTextureName[29];
extern char Texture2pWindowEggmanTextureName[29];
extern char Texture2pWindowKnucklesTextureName[29];
extern char Texture2pWindowMetalTextureName[29];
extern char Texture2pWindowRougeTextureName[29];
extern char Texture2pWindowShadowTextureName[29];
extern char Texture2pWindowSonicTextureName[29];
extern char Texture2pWindowSshadowTextureName[29];
extern char Texture2pWindowSsonicTextureName[29];
extern char Texture2pWindowTailsTextureName[29];
extern char Texture2pWindowTicalTextureName[29];
extern char Texture2pWindowZeroTextureName[29];
extern char Mode2pvs1p2pTextureName[29];
extern char Mode2pvs1p2pxTextureName[29];
extern char Mode2pvsChangeTextureName[29];
extern char advertise_multiplayer_menu_scene_and_motion_01_texture_names_texture_name_39[29];
extern char advertise_multiplayer_menu_scene_and_motion_01_texture_names_texture_name_40[29];
extern char YajirusiTextureName[29];
extern NJS_TEXNAME advertise_multiplayer_menu_scene_and_motion_01_texture_names[42];
extern NJS_TEXLIST advertise_multiplayer_menu_scene_and_motion_texture_list_01;
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_01[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_02[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_03[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_04[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_05[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_06[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_07[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_08[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_09[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_10[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_11[29];
extern char AlxBlkTextureName[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_13[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_14[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_15[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_16[29];
extern char AlDn00TextureName[29];
extern char AlDn01TextureName[29];
extern char AlDn02TextureName[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_20[29];
extern char AlEye10TextureName[29];
extern char AlEye11TextureName[29];
extern char AlHn00TextureName[29];
extern char AlHn01TextureName[29];
extern char AlHn02TextureName[29];
extern char AlMouth02TextureName[29];
extern char AlMouth03TextureName[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_28[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_29[29];
extern char Atx00TextureName[29];
extern char Atx01TextureName[29];
extern char AtxEyeTextureName[29];
extern char AtxRefTextureName[29];
extern char AtxRef01TextureName[29];
extern char AtxS000TextureName[29];
extern char C2txBrainTextureName[29];
extern char C2txEye1TextureName[29];
extern char C2txMizu0TextureName[29];
extern char Chaowalker01TextureName[29];
extern char Chaowalker02TextureName[29];
extern char Chaowalker03TextureName[29];
extern char ChrselAmyTextureName[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_43[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_44[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_45[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_46[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_47[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_48[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_49[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_50[29];
extern char Ew13TextureName[29];
extern char Ew16TextureName[29];
extern char Ew19TextureName[29];
extern char Ew20TextureName[29];
extern char Ew23TextureName[29];
extern char Ew29TextureName[29];
extern char Ew4TextureName[29];
extern char Ew7TextureName[29];
extern char EwfootTextureName[29];
extern char Eww00TextureName[29];
extern char Eww05TextureName[29];
extern char Eww06TextureName[29];
extern char Eww07TextureName[29];
extern char Eww08TextureName[29];
extern char Eww09TextureName[29];
extern char Eww10TextureName[29];
extern char EwwMark0TextureName[29];
extern char EwwMark01TextureName[29];
extern char EwAllTextureName[29];
extern char MstxBody0TextureName[29];
extern char MstxBody1TextureName[29];
extern char MstxRef0TextureName[29];
extern char MstxRef1TextureName[29];
extern char MstxRef2TextureName[29];
extern char MstxRef3TextureName[29];
extern char MstxRef5TextureName[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_77[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_78[29];
extern char NtxRef00TextureName[29];
extern char NtxS000TextureName[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_81[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_82[29];
extern char Rgtx02TextureName[29];
extern char RgtxFoot0TextureName[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_85[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_86[29];
extern char RgtxWingHiTextureName[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_88[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_89[29];
extern char ShdmarkTextureName[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_91[29];
extern char ShtxHead00TextureName[29];
extern char ShtxS000TextureName[29];
extern char SonicSoapshoesTextureName[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_95[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_96[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_97[29];
extern char Supershd01TextureName[29];
extern char SupershdBodyTextureName[29];
extern char SupershdEyeTextureName[29];
extern char Superso01TextureName[29];
extern char SupersoBodyTextureName[29];
extern char SupersoEyeTextureName[29];
extern char ST2CanoTextureName[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_105[29];
extern char advertise_multiplayer_menu_scene_and_motion_02_texture_names_texture_name_106[29];
extern char Twbody100TextureName[29];
extern char Twbody6TextureName[29];
extern char Twbody7TextureName[29];
extern char Twcpit0TextureName[29];
extern char Twmk1TextureName[29];
extern char Twparts6TextureName[29];
extern char Twparts7TextureName[29];
extern char TwpartsBTextureName[29];
extern char TwPalet0TextureName[29];
extern char TwPalet1TextureName[29];
extern char TwPalet2TextureName[29];
extern char TwPalet5TextureName[29];
extern char TwPanel4TextureName[29];
extern NJS_TEXNAME advertise_multiplayer_menu_scene_and_motion_02_texture_names[120];
extern NJS_TEXLIST advertise_multiplayer_menu_scene_and_motion_texture_list_02;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_01_model_polygons[344];
extern CnkDiffuseStream54 advertise_multiplayer_menu_scene_and_motion_01_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_01_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_01;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_02_model_polygons[66];
extern CnkDiffuseStream9 advertise_multiplayer_menu_scene_and_motion_02_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_02_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_02;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_03_model_polygons[364];
extern CnkDiffuseStream54 advertise_multiplayer_menu_scene_and_motion_03_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_03_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_03;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_04_model_polygons[66];
extern CnkDiffuseStream9 advertise_multiplayer_menu_scene_and_motion_04_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_04_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_04;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_05_model_polygons[210];
extern CnkNormalStream26 advertise_multiplayer_menu_scene_and_motion_05_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_05_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_05;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_06_model_polygons[516];
extern CnkNormalStream73 advertise_multiplayer_menu_scene_and_motion_06_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_06_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_06;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_07_model_polygons[150];
extern CnkNormalStream24 advertise_multiplayer_menu_scene_and_motion_07_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_07_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_07;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_08;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_09_model_polygons[2152];
extern CnkNormalStream321 advertise_multiplayer_menu_scene_and_motion_08_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_09_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_09;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_10;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_11;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_12_model_polygons[788];
extern CnkNormalStream94 advertise_multiplayer_menu_scene_and_motion_09_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_12_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_12;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_13_model_polygons[2];
extern CnkNormalNinja27Stream advertise_multiplayer_menu_scene_and_motion_10_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_13_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_13;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_14;
extern CnkNormalNinja27_NormalNinja33Stream advertise_multiplayer_menu_scene_and_motion_11_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_15_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_15;
extern CnkNormalNinja21_NormalNinja12_NormalNinja9Stream advertise_multiplayer_menu_scene_and_motion_12_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_16_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_16;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_17;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_18_model_polygons[780];
extern CnkNormalStream94 advertise_multiplayer_menu_scene_and_motion_13_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_18_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_18;
extern CnkNormalNinja27Stream advertise_multiplayer_menu_scene_and_motion_14_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_19_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_19;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_20;
extern CnkNormalNinja27_NormalNinja33Stream advertise_multiplayer_menu_scene_and_motion_15_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_21_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_21;
extern CnkNormalNinja21_NormalNinja12_NormalNinja9Stream advertise_multiplayer_menu_scene_and_motion_16_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_22_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_22;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_23;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_24_model_polygons[14];
extern CnkNormal282_Normal4_NormalNinja42Stream advertise_multiplayer_menu_scene_and_motion_17_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_24_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_24;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_25_model_polygons[3164];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_25_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_25;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_26;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_27_model_polygons[1068];
extern CnkNormalStream164 advertise_multiplayer_menu_scene_and_motion_19_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_27_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_27;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_28_model_polygons[298];
extern CnkNormalStream30 advertise_multiplayer_menu_scene_and_motion_20_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_28_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_28;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_29_model_polygons[346];
extern CnkNormalStream40 advertise_multiplayer_menu_scene_and_motion_21_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_29_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_29;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_30_model_polygons[804];
extern CnkNormalStream88 advertise_multiplayer_menu_scene_and_motion_22_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_30_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_30;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_31_model_polygons[294];
extern CnkNormalStream28 advertise_multiplayer_menu_scene_and_motion_23_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_31_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_31;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_32_model_polygons[298];
extern CnkNormalStream30 advertise_multiplayer_menu_scene_and_motion_24_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_32_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_32;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_33_model_polygons[346];
extern CnkNormalStream40 advertise_multiplayer_menu_scene_and_motion_25_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_33_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_33;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_34_model_polygons[804];
extern CnkNormalStream88 advertise_multiplayer_menu_scene_and_motion_26_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_34_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_34;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_35_model_polygons[294];
extern CnkNormalStream28 advertise_multiplayer_menu_scene_and_motion_27_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_35_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_35;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_36_model_polygons[594];
extern CnkNormalStream64 advertise_multiplayer_menu_scene_and_motion_28_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_36_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_36;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_37;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_38_model_polygons[796];
extern CnkNormalStream113 advertise_multiplayer_menu_scene_and_motion_29_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_38_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_38;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_39_model_polygons[824];
extern CnkNormalStream113 advertise_multiplayer_menu_scene_and_motion_30_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_39_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_39;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_40;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_41_model_polygons[660];
extern CnkNormalStream84 advertise_multiplayer_menu_scene_and_motion_31_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_41_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_41;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_42_model_polygons[2];
extern CnkNormal8_NormalNinja8Stream advertise_multiplayer_menu_scene_and_motion_32_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_42_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_42;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_43;
extern CnkNormalNinja5_NormalNinja3_NormalNinja16Stream advertise_multiplayer_menu_scene_and_motion_33_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_44_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_44;
extern CnkNormalNinja19_NormalNinja49Stream advertise_multiplayer_menu_scene_and_motion_34_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_45_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_45;
extern CnkNormalNinja49Stream advertise_multiplayer_menu_scene_and_motion_35_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_46_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_46;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_47;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_48_model_polygons[602];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_48_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_48;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_49_model_polygons[112];
extern CnkNormalStream21 advertise_multiplayer_menu_scene_and_motion_37_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_49_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_49;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_50;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_51_model_polygons[112];
extern CnkNormalStream21 advertise_multiplayer_menu_scene_and_motion_38_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_51_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_51;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_52;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_53_model_polygons[3464];
extern CnkNormalStream478 advertise_multiplayer_menu_scene_and_motion_39_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_53_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_53;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_54;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_55_model_polygons[930];
extern CnkNormalStream130 advertise_multiplayer_menu_scene_and_motion_40_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_55_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_55;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_56;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_57;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_58;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_59;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_60_model_polygons[688];
extern CnkNormalStream84 advertise_multiplayer_menu_scene_and_motion_41_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_60_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_60;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_61_model_polygons[2];
extern CnkNormal8_NormalNinja8Stream advertise_multiplayer_menu_scene_and_motion_42_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_61_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_61;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_62;
extern CnkNormalNinja5_NormalNinja3_NormalNinja16Stream advertise_multiplayer_menu_scene_and_motion_43_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_63_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_63;
extern CnkNormalNinja19_NormalNinja49Stream advertise_multiplayer_menu_scene_and_motion_44_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_64_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_64;
extern CnkNormalNinja49Stream advertise_multiplayer_menu_scene_and_motion_45_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_65_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_65;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_66;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_67_model_polygons[588];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_67_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_67;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_68;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_69_model_polygons[2];
extern CnkNormal5_NormalNinja35Stream advertise_multiplayer_menu_scene_and_motion_47_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_69_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_69;
extern CnkNormal34_NormalNinja35_NormalNinja67Stream advertise_multiplayer_menu_scene_and_motion_48_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_70_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_70;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_71;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_72;
extern CnkNormalNinja17Stream advertise_multiplayer_menu_scene_and_motion_49_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_73_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_73;
extern CnkNormalNinja17Stream advertise_multiplayer_menu_scene_and_motion_50_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_74_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_74;
extern CnkNormalNinja1Stream advertise_multiplayer_menu_scene_and_motion_51_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_75_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_75;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_76;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_77_model_polygons[214];
extern CnkNormalStream32 advertise_multiplayer_menu_scene_and_motion_52_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_77_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_77;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_78;
extern CnkNormal8_NormalNinja52Stream advertise_multiplayer_menu_scene_and_motion_53_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_79_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_79;
extern CnkNormal12_NormalNinja40_NormalNinja12_NormalNinja12Stream advertise_multiplayer_menu_scene_and_motion_54_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_80_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_80;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_81;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_82;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_83;
extern CnkNormalNinja24_NormalNinja38Stream advertise_multiplayer_menu_scene_and_motion_55_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_84_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_84;
extern CnkNormalNinja20_NormalNinja18Stream advertise_multiplayer_menu_scene_and_motion_56_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_85_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_85;
extern CnkNormalNinja18_NormalNinja31Stream advertise_multiplayer_menu_scene_and_motion_57_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_86_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_86;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_87;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_88_model_polygons[200];
extern CnkNormalStream32 advertise_multiplayer_menu_scene_and_motion_58_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_88_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_88;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_89;
extern CnkNormal8_NormalNinja52Stream advertise_multiplayer_menu_scene_and_motion_59_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_90_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_90;
extern CnkNormal12_NormalNinja40_NormalNinja12_NormalNinja8Stream advertise_multiplayer_menu_scene_and_motion_60_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_91_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_91;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_92;
extern CnkNormalNinja4Stream advertise_multiplayer_menu_scene_and_motion_61_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_93_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_93;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_94;
extern CnkNormalNinja24_NormalNinja38Stream advertise_multiplayer_menu_scene_and_motion_62_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_95_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_95;
extern CnkNormalNinja20_NormalNinja18Stream advertise_multiplayer_menu_scene_and_motion_63_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_96_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_96;
extern CnkNormalNinja18_NormalNinja5_NormalNinja27Stream advertise_multiplayer_menu_scene_and_motion_64_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_97_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_97;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_98;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_99;
extern CnkNormal9_NormalNinja142Stream advertise_multiplayer_menu_scene_and_motion_65_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_100_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_100;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_101;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_102_model_polygons[14];
extern CnkNormalStream4 advertise_multiplayer_menu_scene_and_motion_66_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_102_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_102;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_103_model_polygons[3686];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_103_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_103;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_104;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_105_model_polygons[210];
extern CnkNormalStream20 advertise_multiplayer_menu_scene_and_motion_68_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_105_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_105;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_106_model_polygons[710];
extern CnkNormalStream100 advertise_multiplayer_menu_scene_and_motion_69_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_106_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_106;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_107_model_polygons[436];
extern CnkNormalStream63 advertise_multiplayer_menu_scene_and_motion_70_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_107_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_107;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_108_model_polygons[204];
extern CnkNormalStream20 advertise_multiplayer_menu_scene_and_motion_71_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_108_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_108;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_109_model_polygons[710];
extern CnkNormalStream100 advertise_multiplayer_menu_scene_and_motion_72_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_109_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_109;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_110_model_polygons[436];
extern CnkNormalStream63 advertise_multiplayer_menu_scene_and_motion_73_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_110_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_110;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_111_model_polygons[154];
extern CnkNormalStream22 advertise_multiplayer_menu_scene_and_motion_74_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_111_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_111;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_112_model_polygons[566];
extern CnkNormalStream76 advertise_multiplayer_menu_scene_and_motion_75_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_112_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_112;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_113_model_polygons[152];
extern CnkNormalStream18 advertise_multiplayer_menu_scene_and_motion_76_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_113_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_113;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_114_model_polygons[108];
extern CnkNormalStream10 advertise_multiplayer_menu_scene_and_motion_77_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_114_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_114;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_115;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_116_model_polygons[2860];
extern CnkNormalStream414 advertise_multiplayer_menu_scene_and_motion_78_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_116_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_116;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_117_model_polygons[114];
extern CnkNormalStream21 advertise_multiplayer_menu_scene_and_motion_79_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_117_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_117;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_118_model_polygons[114];
extern CnkNormalStream21 advertise_multiplayer_menu_scene_and_motion_80_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_118_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_118;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_119;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_120;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_121;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_122_model_polygons[1304];
extern CnkNormalStream163 advertise_multiplayer_menu_scene_and_motion_81_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_122_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_122;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_123;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_124_model_polygons[2];
extern CnkNormalNinja23Stream advertise_multiplayer_menu_scene_and_motion_82_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_124_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_124;
extern CnkNormal1_NormalNinja23Stream advertise_multiplayer_menu_scene_and_motion_83_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_125_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_125;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_126;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_127_model_polygons[176];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_127_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_127;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_128_model_polygons[1312];
extern CnkNormalStream163 advertise_multiplayer_menu_scene_and_motion_85_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_128_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_128;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_129;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_130_model_polygons[2];
extern CnkNormalNinja24Stream advertise_multiplayer_menu_scene_and_motion_86_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_130_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_130;
extern CnkNormalNinja24Stream advertise_multiplayer_menu_scene_and_motion_87_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_131_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_131;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_132;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_133_model_polygons[176];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_133_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_133;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_134_model_polygons[790];
extern CnkNormalStream117 advertise_multiplayer_menu_scene_and_motion_89_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_134_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_134;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_135;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_136_model_polygons[2070];
extern CnkNormalStream260 advertise_multiplayer_menu_scene_and_motion_90_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_136_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_136;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_137_model_polygons[532];
extern CnkNormalStream75 advertise_multiplayer_menu_scene_and_motion_91_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_137_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_137;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_138;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_139_model_polygons[864];
extern CnkNormalStream135 advertise_multiplayer_menu_scene_and_motion_92_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_139_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_139;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_140_model_polygons[2];
extern CnkNormalNinja6Stream advertise_multiplayer_menu_scene_and_motion_93_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_140_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_140;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_141;
extern CnkNormalNinja6_NormalNinja24Stream advertise_multiplayer_menu_scene_and_motion_94_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_142_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_142;
extern CnkNormalNinja18_NormalNinja6_NormalNinja18Stream advertise_multiplayer_menu_scene_and_motion_95_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_143_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_143;
extern CnkNormal7_NormalNinja24Stream advertise_multiplayer_menu_scene_and_motion_96_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_144_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_144;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_145;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_146_model_polygons[382];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_146_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_146;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_147_model_polygons[112];
extern CnkNormalStream21 advertise_multiplayer_menu_scene_and_motion_98_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_147_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_147;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_148;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_149_model_polygons[112];
extern CnkNormalStream21 advertise_multiplayer_menu_scene_and_motion_99_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_149_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_149;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_150;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_151_model_polygons[4442];
extern CnkNormalStream650 advertise_multiplayer_menu_scene_and_motion_100_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_151_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_151;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_152;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_153_model_polygons[1086];
extern CnkNormalStream151 advertise_multiplayer_menu_scene_and_motion_101_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_153_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_153;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_154;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_155;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_156;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_157;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_158_model_polygons[884];
extern CnkNormalStream135 advertise_multiplayer_menu_scene_and_motion_102_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_158_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_158;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_159;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_160;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_161_model_polygons[2];
extern CnkNormal6_NormalNinja24Stream advertise_multiplayer_menu_scene_and_motion_103_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_161_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_161;
extern CnkNormalNinja18_NormalNinja6_NormalNinja18Stream advertise_multiplayer_menu_scene_and_motion_104_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_162_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_162;
extern CnkNormal7_NormalNinja24Stream advertise_multiplayer_menu_scene_and_motion_105_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_163_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_163;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_164;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_165_model_polygons[382];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_165_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_165;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_166;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_167_model_polygons[2];
extern CnkNormalNinja46Stream advertise_multiplayer_menu_scene_and_motion_107_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_167_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_167;
extern CnkNormalNinja46_NormalNinja37Stream advertise_multiplayer_menu_scene_and_motion_108_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_168_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_168;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_169;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_170;
extern CnkNormalNinja9Stream advertise_multiplayer_menu_scene_and_motion_109_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_171_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_171;
extern CnkNormalNinja9Stream advertise_multiplayer_menu_scene_and_motion_110_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_172_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_172;
extern CnkNormalNinja13Stream advertise_multiplayer_menu_scene_and_motion_111_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_173_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_173;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_174;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_175;
extern CnkNormal20_NormalNinja80Stream advertise_multiplayer_menu_scene_and_motion_112_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_176_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_176;
extern CnkNormal11_NormalNinja32_NormalNinja48Stream advertise_multiplayer_menu_scene_and_motion_113_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_177_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_177;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_178;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_179;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_180;
extern CnkNormalNinja30_NormalNinja18_NormalNinja21Stream advertise_multiplayer_menu_scene_and_motion_114_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_181_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_181;
extern CnkNormalNinja32_NormalNinja7Stream advertise_multiplayer_menu_scene_and_motion_115_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_182_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_182;
extern CnkNormal7_NormalNinja7_NormalNinja16_NormalNinja7Stream advertise_multiplayer_menu_scene_and_motion_116_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_183_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_183;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_184;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_185;
extern CnkNormal20_NormalNinja81Stream advertise_multiplayer_menu_scene_and_motion_117_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_186_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_186;
extern CnkNormal10_NormalNinja33_NormalNinja48Stream advertise_multiplayer_menu_scene_and_motion_118_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_187_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_187;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_188;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_189;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_190;
extern CnkNormalNinja30_NormalNinja18_NormalNinja21Stream advertise_multiplayer_menu_scene_and_motion_119_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_191_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_191;
extern CnkNormalNinja32_NormalNinja7Stream advertise_multiplayer_menu_scene_and_motion_120_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_192_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_192;
extern CnkNormal7_NormalNinja7_NormalNinja16_NormalNinja7Stream advertise_multiplayer_menu_scene_and_motion_121_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_193_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_193;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_194;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_195;
extern CnkNormal20_NormalNinja48Stream advertise_multiplayer_menu_scene_and_motion_122_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_196_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_196;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_197;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_198_model_polygons[14];
extern CnkNormal4_NormalNinja16Stream advertise_multiplayer_menu_scene_and_motion_123_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_198_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_198;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_199_model_polygons[3178];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_199_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_199;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_200;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_201;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_202_model_polygons[2];
extern CnkNormal133_NormalNinja53Stream advertise_multiplayer_menu_scene_and_motion_125_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_202_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_202;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_203;
extern CnkNormalNinja39_NormalNinja14Stream advertise_multiplayer_menu_scene_and_motion_126_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_204_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_204;
extern CnkNormalNinja14_NormalNinja28Stream advertise_multiplayer_menu_scene_and_motion_127_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_205_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_205;
extern CnkNormalNinja28_NormalNinja40Stream advertise_multiplayer_menu_scene_and_motion_128_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_206_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_206;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_207;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_208;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_209;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_210;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_211;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_212;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_213_model_polygons[2196];
extern CnkNormalStream578 advertise_multiplayer_menu_scene_and_motion_129_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_213_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_213;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_214;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_215_model_polygons[440];
extern CnkNormalStream80 advertise_multiplayer_menu_scene_and_motion_130_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_215_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_215;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_216;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_217;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_218;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_219;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_220;
extern CnkNormal133_NormalNinja53Stream advertise_multiplayer_menu_scene_and_motion_131_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_221_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_221;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_222;
extern CnkNormalNinja39_NormalNinja14Stream advertise_multiplayer_menu_scene_and_motion_132_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_223_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_223;
extern CnkNormalNinja14_NormalNinja28Stream advertise_multiplayer_menu_scene_and_motion_133_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_224_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_224;
extern CnkNormalNinja28_NormalNinja40Stream advertise_multiplayer_menu_scene_and_motion_134_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_225_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_225;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_226;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_227;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_228;
extern CnkNormal42_NormalNinja64_NormalNinja16_NormalNinja36Stream advertise_multiplayer_menu_scene_and_motion_135_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_229_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_229;
extern CnkNormalNinja36_NormalNinja49Stream advertise_multiplayer_menu_scene_and_motion_136_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_230_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_230;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_231;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_232;
extern CnkNormalNinja17Stream advertise_multiplayer_menu_scene_and_motion_137_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_233_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_233;
extern CnkNormalNinja17Stream advertise_multiplayer_menu_scene_and_motion_138_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_234_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_234;
extern CnkNormalNinja27_NormalNinja4Stream advertise_multiplayer_menu_scene_and_motion_139_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_235_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_235;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_236;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_237;
extern CnkNormal8_NormalNinja102Stream advertise_multiplayer_menu_scene_and_motion_140_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_238_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_238;
extern CnkNormal18_NormalNinja76_NormalNinja26_NormalNinja36Stream advertise_multiplayer_menu_scene_and_motion_141_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_239_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_239;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_240;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_241;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_242;
extern CnkNormalNinja30_NormalNinja32_NormalNinja43Stream advertise_multiplayer_menu_scene_and_motion_142_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_243_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_243;
extern CnkNormalNinja48_NormalNinja27Stream advertise_multiplayer_menu_scene_and_motion_143_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_244_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_244;
extern CnkNormalNinja39_NormalNinja6Stream advertise_multiplayer_menu_scene_and_motion_144_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_245_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_245;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_246;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_247;
extern CnkNormal10_NormalNinja98Stream advertise_multiplayer_menu_scene_and_motion_145_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_248_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_248;
extern CnkNormal14_NormalNinja72_NormalNinja26_NormalNinja42Stream advertise_multiplayer_menu_scene_and_motion_146_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_249_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_249;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_250;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_251;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_252;
extern CnkNormalNinja36_NormalNinja32_NormalNinja43Stream advertise_multiplayer_menu_scene_and_motion_147_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_253_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_253;
extern CnkNormalNinja48_NormalNinja27Stream advertise_multiplayer_menu_scene_and_motion_148_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_254_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_254;
extern CnkNormalNinja47Stream advertise_multiplayer_menu_scene_and_motion_149_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_255_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_255;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_256;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_257;
extern CnkNormalNinja182Stream advertise_multiplayer_menu_scene_and_motion_150_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_258_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_258;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_259;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_260_model_polygons[16];
extern CnkNormalStream4 advertise_multiplayer_menu_scene_and_motion_151_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_260_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_260;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_261_model_polygons[2992];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_261_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_261;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_262;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_263_model_polygons[926];
extern CnkNormalStream115 advertise_multiplayer_menu_scene_and_motion_153_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_263_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_263;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_264;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_265;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_266_model_polygons[2];
extern CnkNormalNinja12Stream advertise_multiplayer_menu_scene_and_motion_154_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_266_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_266;
extern CnkNormalNinja12_NormalNinja12Stream advertise_multiplayer_menu_scene_and_motion_155_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_267_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_267;
extern CnkNormalNinja12Stream advertise_multiplayer_menu_scene_and_motion_156_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_268_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_268;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_269;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_270_model_polygons[176];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_270_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_270;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_271_model_polygons[64];
extern CnkNormalStream11 advertise_multiplayer_menu_scene_and_motion_158_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_271_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_271;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_272;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_273_model_polygons[64];
extern CnkNormalStream11 advertise_multiplayer_menu_scene_and_motion_159_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_273_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_273;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_274;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_275_model_polygons[3380];
extern CnkNormalStream446 advertise_multiplayer_menu_scene_and_motion_160_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_275_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_275;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_276;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_277_model_polygons[544];
extern CnkNormalStream79 advertise_multiplayer_menu_scene_and_motion_161_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_277_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_277;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_278;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_279;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_280;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_281;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_282_model_polygons[932];
extern CnkNormalStream115 advertise_multiplayer_menu_scene_and_motion_162_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_282_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_282;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_283;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_284;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_285_model_polygons[2];
extern CnkNormalNinja12Stream advertise_multiplayer_menu_scene_and_motion_163_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_285_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_285;
extern CnkNormalNinja12_NormalNinja12Stream advertise_multiplayer_menu_scene_and_motion_164_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_286_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_286;
extern CnkNormalNinja12Stream advertise_multiplayer_menu_scene_and_motion_165_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_287_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_287;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_288;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_289_model_polygons[176];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_289_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_289;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_290;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_291_model_polygons[2];
extern CnkNormalNinja142Stream advertise_multiplayer_menu_scene_and_motion_167_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_291_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_291;
extern CnkNormalNinja63_NormalNinja79_NormalNinja44Stream advertise_multiplayer_menu_scene_and_motion_168_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_292_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_292;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_293;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_294;
extern CnkNormalNinja51Stream advertise_multiplayer_menu_scene_and_motion_169_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_295_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_295;
extern CnkNormalNinja31_NormalNinja32_NormalNinja10Stream advertise_multiplayer_menu_scene_and_motion_170_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_296_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_296;
extern CnkNormalNinja20_NormalNinja28Stream advertise_multiplayer_menu_scene_and_motion_171_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_297_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_297;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_298;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_299;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_300_model_polygons[2];
extern CnkNormal1_NormalNinja86Stream advertise_multiplayer_menu_scene_and_motion_172_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_300_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_300;
extern CnkNormalNinja86Stream advertise_multiplayer_menu_scene_and_motion_173_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_301_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_301;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_302;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_303_model_polygons[624];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_303_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_303;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_304;
extern CnkNormal8_NormalNinja21Stream advertise_multiplayer_menu_scene_and_motion_175_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_305_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_305;
extern CnkNormalNinja21_NormalNinja3Stream advertise_multiplayer_menu_scene_and_motion_176_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_306_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_306;
extern CnkNormalNinja3_NormalNinja9Stream advertise_multiplayer_menu_scene_and_motion_177_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_307_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_307;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_308;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_309;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_310_model_polygons[2];
extern CnkNormalNinja87Stream advertise_multiplayer_menu_scene_and_motion_178_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_310_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_310;
extern CnkNormalNinja87Stream advertise_multiplayer_menu_scene_and_motion_179_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_311_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_311;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_312;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_313_model_polygons[610];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_313_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_313;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_314;
extern CnkNormal8_NormalNinja23Stream advertise_multiplayer_menu_scene_and_motion_181_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_315_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_315;
extern CnkNormalNinja23_NormalNinja1Stream advertise_multiplayer_menu_scene_and_motion_182_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_316_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_316;
extern CnkNormalNinja1_NormalNinja9Stream advertise_multiplayer_menu_scene_and_motion_183_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_317_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_317;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_318;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_319;
extern CnkNormalNinja151Stream advertise_multiplayer_menu_scene_and_motion_184_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_320_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_320;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_321;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_322_model_polygons[16];
extern CnkNormalStream4 advertise_multiplayer_menu_scene_and_motion_185_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_322_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_322;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_323_model_polygons[2576];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_323_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_323;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_324;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_325_model_polygons[50];
extern CnkNormalStream23 advertise_multiplayer_menu_scene_and_motion_187_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_325_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_325;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_326_model_polygons[258];
extern CnkNormalStream82 advertise_multiplayer_menu_scene_and_motion_188_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_326_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_326;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_327;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_328;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_329_model_polygons[2];
extern CnkNormalStream4 advertise_multiplayer_menu_scene_and_motion_189_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_329_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_329;
extern CnkNormalNinja22Stream advertise_multiplayer_menu_scene_and_motion_190_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_330_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_330;
extern CnkNormalNinja22Stream advertise_multiplayer_menu_scene_and_motion_191_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_331_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_331;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_332;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_333_model_polygons[84];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_333_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_333;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_334_model_polygons[64];
extern CnkNormalStream11 advertise_multiplayer_menu_scene_and_motion_193_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_334_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_334;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_335;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_336_model_polygons[64];
extern CnkNormalStream11 advertise_multiplayer_menu_scene_and_motion_194_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_336_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_336;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_337;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_338_model_polygons[928];
extern CnkNormalStream332 advertise_multiplayer_menu_scene_and_motion_195_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_338_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_338;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_339;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_340_model_polygons[240];
extern CnkNormalStream94 advertise_multiplayer_menu_scene_and_motion_196_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_340_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_340;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_341;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_342;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_343;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_344;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_345_model_polygons[282];
extern CnkNormalStream82 advertise_multiplayer_menu_scene_and_motion_197_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_345_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_345;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_346;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_347;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_348_model_polygons[2];
extern CnkNormalStream4 advertise_multiplayer_menu_scene_and_motion_198_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_348_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_348;
extern CnkNormalNinja22Stream advertise_multiplayer_menu_scene_and_motion_199_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_349_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_349;
extern CnkNormalNinja22Stream advertise_multiplayer_menu_scene_and_motion_200_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_350_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_350;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_351;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_352_model_polygons[90];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_352_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_352;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_353;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_354_model_polygons[2];
extern CnkNormalNinja105Stream advertise_multiplayer_menu_scene_and_motion_202_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_354_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_354;
extern CnkNormalNinja105Stream advertise_multiplayer_menu_scene_and_motion_203_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_355_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_355;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_356;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_357;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_358;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_359;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_360;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_361;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_362;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_363_model_polygons[2];
extern CnkNormalStream91 advertise_multiplayer_menu_scene_and_motion_204_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_363_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_363;
extern CnkNormalStream133 advertise_multiplayer_menu_scene_and_motion_205_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_364_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_364;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_365;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_366_model_polygons[698];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_366_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_366;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_367;
extern CnkNormal4_NormalNinja8Stream advertise_multiplayer_menu_scene_and_motion_207_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_368_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_368;
extern CnkNormalNinja8_NormalNinja10Stream advertise_multiplayer_menu_scene_and_motion_208_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_369_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_369;
extern CnkNormal4_NormalNinja10Stream advertise_multiplayer_menu_scene_and_motion_209_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_370_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_370;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_371;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_372;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_373_model_polygons[2];
extern CnkNormalStream91 advertise_multiplayer_menu_scene_and_motion_210_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_373_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_373;
extern CnkNormalStream133 advertise_multiplayer_menu_scene_and_motion_211_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_374_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_374;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_375;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_376_model_polygons[686];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_376_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_376;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_377;
extern CnkNormal4_NormalNinja8Stream advertise_multiplayer_menu_scene_and_motion_213_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_378_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_378;
extern CnkNormalNinja8_NormalNinja10Stream advertise_multiplayer_menu_scene_and_motion_214_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_379_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_379;
extern CnkNormal4_NormalNinja10Stream advertise_multiplayer_menu_scene_and_motion_215_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_380_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_380;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_381;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_382;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_383;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_384;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_385_model_polygons[16];
extern CnkNormalStream4 advertise_multiplayer_menu_scene_and_motion_216_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_385_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_385;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_386_model_polygons[504];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_386_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_386;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_387;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_388;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_389_model_polygons[1104];
extern CnkNormalStream131 advertise_multiplayer_menu_scene_and_motion_218_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_389_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_389;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_390;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_391;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_392;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_393;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_394;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_395;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_396;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_397;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_398;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_399;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_400;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_401;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_402;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_403;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_404_model_polygons[18];
extern CnkNormalStream134 advertise_multiplayer_menu_scene_and_motion_219_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_404_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_404;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_405_model_polygons[1032];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_405_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_405;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_406;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_407;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_408_model_polygons[164];
extern CnkNormalStream58 advertise_multiplayer_menu_scene_and_motion_221_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_408_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_408;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_409;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_410;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_411_model_polygons[16];
extern CnkNormalStream4 advertise_multiplayer_menu_scene_and_motion_222_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_411_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_411;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_412_model_polygons[722];
extern CnkNormalStream73 advertise_multiplayer_menu_scene_and_motion_223_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_412_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_412;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_413_model_polygons[1090];
extern CnkNormalStream110 advertise_multiplayer_menu_scene_and_motion_224_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_413_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_413;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_414_model_polygons[496];
extern CnkNormalStream46 advertise_multiplayer_menu_scene_and_motion_225_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_414_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_414;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_415_model_polygons[16];
extern CnkNormalStream4 advertise_multiplayer_menu_scene_and_motion_226_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_415_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_415;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_416_model_polygons[642];
extern CnkNormalStream73 advertise_multiplayer_menu_scene_and_motion_227_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_416_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_416;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_417_model_polygons[1090];
extern CnkNormalStream110 advertise_multiplayer_menu_scene_and_motion_228_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_417_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_417;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_418_model_polygons[516];
extern CnkNormalStream46 advertise_multiplayer_menu_scene_and_motion_229_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_418_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_418;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_419_model_polygons[5720];
extern CnkNormalStream620 advertise_multiplayer_menu_scene_and_motion_230_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_419_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_419;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_420;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_421_model_polygons[230];
extern CnkNormalStream100 advertise_multiplayer_menu_scene_and_motion_231_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_421_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_421;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_422_model_polygons[14];
extern CnkNormalStream4 advertise_multiplayer_menu_scene_and_motion_232_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_422_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_422;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_423_model_polygons[718];
extern CnkNormalStream73 advertise_multiplayer_menu_scene_and_motion_233_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_423_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_423;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_424_model_polygons[1086];
extern CnkNormalStream110 advertise_multiplayer_menu_scene_and_motion_234_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_424_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_424;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_425_model_polygons[14];
extern CnkNormalStream4 advertise_multiplayer_menu_scene_and_motion_235_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_425_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_425;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_426_model_polygons[638];
extern CnkNormalStream73 advertise_multiplayer_menu_scene_and_motion_236_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_426_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_426;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_427_model_polygons[1086];
extern CnkNormalStream110 advertise_multiplayer_menu_scene_and_motion_237_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_427_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_427;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_428;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_429_model_polygons[1528];
extern CnkNormalStream200 advertise_multiplayer_menu_scene_and_motion_238_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_429_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_429;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_430;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_431;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_432;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_433;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_434;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_435;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_436;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_437;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_438;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_439;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_440;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_441;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_442;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_443;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_444_model_polygons[14];
extern CnkNormalStream4 advertise_multiplayer_menu_scene_and_motion_239_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_444_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_444;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_445_model_polygons[860];
extern CnkNormalStream110 advertise_multiplayer_menu_scene_and_motion_240_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_445_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_445;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_446;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_447;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_448_model_polygons[722];
extern CnkNormalStream82 advertise_multiplayer_menu_scene_and_motion_241_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_448_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_448;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_449;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_450;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_451_model_polygons[470];
extern CnkNormalStream46 advertise_multiplayer_menu_scene_and_motion_242_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_451_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_451;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_452_model_polygons[470];
extern CnkNormalStream46 advertise_multiplayer_menu_scene_and_motion_243_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_452_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_452;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_453_model_polygons[3124];
extern CnkNormalStream365 advertise_multiplayer_menu_scene_and_motion_244_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_453_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_453;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_454;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_455_model_polygons[150];
extern CnkNormalStream59 advertise_multiplayer_menu_scene_and_motion_245_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_455_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_455;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_456_model_polygons[1432];
extern CnkNormalStream174 advertise_multiplayer_menu_scene_and_motion_246_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_456_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_456;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_457;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_458;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_459_model_polygons[2];
extern CnkNormalNinja30Stream advertise_multiplayer_menu_scene_and_motion_247_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_459_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_459;
extern CnkNormalNinja30_NormalNinja28Stream advertise_multiplayer_menu_scene_and_motion_248_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_460_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_460;
extern CnkNormal1_NormalNinja28Stream advertise_multiplayer_menu_scene_and_motion_249_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_461_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_461;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_462;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_463_model_polygons[404];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_463_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_463;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_464_model_polygons[112];
extern CnkNormalStream21 advertise_multiplayer_menu_scene_and_motion_251_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_464_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_464;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_465;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_466_model_polygons[112];
extern CnkNormalStream21 advertise_multiplayer_menu_scene_and_motion_252_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_466_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_466;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_467;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_468_model_polygons[5836];
extern CnkNormalStream803 advertise_multiplayer_menu_scene_and_motion_253_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_468_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_468;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_469;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_470_model_polygons[1058];
extern CnkNormalStream134 advertise_multiplayer_menu_scene_and_motion_254_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_470_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_470;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_471;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_472;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_473;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_474;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_475_model_polygons[1418];
extern CnkNormalStream174 advertise_multiplayer_menu_scene_and_motion_255_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_475_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_475;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_476;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_477;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_478_model_polygons[2];
extern CnkNormalNinja30Stream advertise_multiplayer_menu_scene_and_motion_256_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_478_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_478;
extern CnkNormalNinja30_NormalNinja28Stream advertise_multiplayer_menu_scene_and_motion_257_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_479_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_479;
extern CnkNormal1_NormalNinja28Stream advertise_multiplayer_menu_scene_and_motion_258_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_480_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_480;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_481;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_482_model_polygons[404];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_482_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_482;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_483;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_484_model_polygons[2];
extern CnkNormal143_NormalNinja56Stream advertise_multiplayer_menu_scene_and_motion_260_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_484_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_484;
extern CnkNormalNinja23_NormalNinja33_NormalNinja18Stream advertise_multiplayer_menu_scene_and_motion_261_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_485_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_485;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_486;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_487;
extern CnkNormalNinja13Stream advertise_multiplayer_menu_scene_and_motion_262_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_488_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_488;
extern CnkNormalNinja7_NormalNinja6Stream advertise_multiplayer_menu_scene_and_motion_263_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_489_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_489;
extern CnkNormalNinja6_NormalNinja6_NormalNinja5Stream advertise_multiplayer_menu_scene_and_motion_264_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_490_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_490;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_491;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_492;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_493_model_polygons[2];
extern CnkNormalNinja26Stream advertise_multiplayer_menu_scene_and_motion_265_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_493_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_493;
extern CnkNormal47_NormalNinja26Stream advertise_multiplayer_menu_scene_and_motion_266_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_494_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_494;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_495;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_496_model_polygons[670];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_496_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_496;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_497;
extern CnkNormal9_NormalNinja18Stream advertise_multiplayer_menu_scene_and_motion_268_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_498_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_498;
extern CnkNormalNinja18_NormalNinja6Stream advertise_multiplayer_menu_scene_and_motion_269_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_499_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_499;
extern CnkNormalNinja6_NormalNinja8Stream advertise_multiplayer_menu_scene_and_motion_270_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_500_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_500;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_501;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_502;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_503_model_polygons[2];
extern CnkNormalNinja26Stream advertise_multiplayer_menu_scene_and_motion_271_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_503_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_503;
extern CnkNormal47_NormalNinja26Stream advertise_multiplayer_menu_scene_and_motion_272_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_504_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_504;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_505;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_506_model_polygons[670];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_506_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_506;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_507;
extern CnkNormal9_NormalNinja18Stream advertise_multiplayer_menu_scene_and_motion_274_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_508_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_508;
extern CnkNormalNinja18_NormalNinja6Stream advertise_multiplayer_menu_scene_and_motion_275_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_509_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_509;
extern CnkNormalNinja6_NormalNinja9Stream advertise_multiplayer_menu_scene_and_motion_276_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_510_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_510;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_511;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_512;
extern CnkNormalNinja73Stream advertise_multiplayer_menu_scene_and_motion_277_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_513_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_513;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_514;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_515_model_polygons[14];
extern CnkNormalStream4 advertise_multiplayer_menu_scene_and_motion_278_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_515_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_515;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_516_model_polygons[2506];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_516_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_516;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_517;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_518_model_polygons[1286];
extern CnkNormalStream163 advertise_multiplayer_menu_scene_and_motion_280_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_518_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_518;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_519;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_520;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_521_model_polygons[2];
extern CnkNormalNinja18Stream advertise_multiplayer_menu_scene_and_motion_281_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_521_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_521;
extern CnkNormalNinja18_NormalNinja24Stream advertise_multiplayer_menu_scene_and_motion_282_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_522_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_522;
extern CnkNormal1_NormalNinja24Stream advertise_multiplayer_menu_scene_and_motion_283_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_523_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_523;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_524;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_525_model_polygons[326];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_525_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_525;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_526_model_polygons[114];
extern CnkNormalStream21 advertise_multiplayer_menu_scene_and_motion_285_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_526_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_526;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_527;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_528_model_polygons[114];
extern CnkNormalStream21 advertise_multiplayer_menu_scene_and_motion_286_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_528_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_528;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_529;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_530_model_polygons[3834];
extern CnkNormalStream509 advertise_multiplayer_menu_scene_and_motion_287_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_530_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_530;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_531;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_532_model_polygons[1064];
extern CnkNormalStream134 advertise_multiplayer_menu_scene_and_motion_288_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_532_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_532;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_533;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_534;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_535;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_536;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_537_model_polygons[1288];
extern CnkNormalStream163 advertise_multiplayer_menu_scene_and_motion_289_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_537_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_537;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_538;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_539;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_540_model_polygons[2];
extern CnkNormal6_NormalNinja12Stream advertise_multiplayer_menu_scene_and_motion_290_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_540_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_540;
extern CnkNormalNinja12_NormalNinja24Stream advertise_multiplayer_menu_scene_and_motion_291_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_541_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_541;
extern CnkNormal1_NormalNinja24Stream advertise_multiplayer_menu_scene_and_motion_292_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_542_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_542;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_543;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_544_model_polygons[326];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_544_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_544;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_545;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_546_model_polygons[2];
extern CnkNormal71_NormalNinja41Stream advertise_multiplayer_menu_scene_and_motion_294_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_546_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_546;
extern CnkNormalNinja36_NormalNinja5_NormalNinja31Stream advertise_multiplayer_menu_scene_and_motion_295_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_547_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_547;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_548;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_549;
extern CnkNormalNinja7Stream advertise_multiplayer_menu_scene_and_motion_296_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_550_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_550;
extern CnkNormalNinja7_NormalNinja6Stream advertise_multiplayer_menu_scene_and_motion_297_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_551_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_551;
extern CnkNormalNinja6_NormalNinja6Stream advertise_multiplayer_menu_scene_and_motion_298_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_552_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_552;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_553;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_554;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_555_model_polygons[2];
extern CnkNormal1_NormalNinja32Stream advertise_multiplayer_menu_scene_and_motion_299_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_555_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_555;
extern CnkNormal43_NormalNinja32Stream advertise_multiplayer_menu_scene_and_motion_300_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_556_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_556;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_557;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_558_model_polygons[620];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_558_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_558;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_559;
extern CnkNormal6_NormalNinja12Stream advertise_multiplayer_menu_scene_and_motion_302_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_560_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_560;
extern CnkNormalNinja12_NormalNinja6Stream advertise_multiplayer_menu_scene_and_motion_303_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_561_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_561;
extern CnkNormalNinja6_NormalNinja12Stream advertise_multiplayer_menu_scene_and_motion_304_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_562_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_562;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_563;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_564;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_565_model_polygons[2];
extern CnkNormal1_NormalNinja32Stream advertise_multiplayer_menu_scene_and_motion_305_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_565_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_565;
extern CnkNormal43_NormalNinja32Stream advertise_multiplayer_menu_scene_and_motion_306_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_566_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_566;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_567;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_568_model_polygons[648];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_568_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_568;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_569;
extern CnkNormal6_NormalNinja12Stream advertise_multiplayer_menu_scene_and_motion_308_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_570_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_570;
extern CnkNormalNinja12_NormalNinja6Stream advertise_multiplayer_menu_scene_and_motion_309_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_571_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_571;
extern CnkNormalNinja6_NormalNinja12Stream advertise_multiplayer_menu_scene_and_motion_310_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_572_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_572;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_573;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_574;
extern CnkNormal2_NormalNinja66Stream advertise_multiplayer_menu_scene_and_motion_311_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_575_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_575;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_576;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_577_model_polygons[16];
extern CnkNormalStream4 advertise_multiplayer_menu_scene_and_motion_312_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_577_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_577;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_578_model_polygons[1854];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_578_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_578;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_579;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_580_model_polygons[1438];
extern CnkNormalStream174 advertise_multiplayer_menu_scene_and_motion_314_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_580_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_580;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_581;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_582;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_583_model_polygons[2];
extern CnkNormalNinja30Stream advertise_multiplayer_menu_scene_and_motion_315_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_583_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_583;
extern CnkNormalNinja30_NormalNinja28Stream advertise_multiplayer_menu_scene_and_motion_316_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_584_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_584;
extern CnkNormal1_NormalNinja28Stream advertise_multiplayer_menu_scene_and_motion_317_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_585_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_585;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_586;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_587_model_polygons[206];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_587_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_587;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_588_model_polygons[114];
extern CnkNormalStream21 advertise_multiplayer_menu_scene_and_motion_319_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_588_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_588;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_589;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_590_model_polygons[114];
extern CnkNormalStream21 advertise_multiplayer_menu_scene_and_motion_320_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_590_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_590;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_591;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_592_model_polygons[2902];
extern CnkNormalStream803 advertise_multiplayer_menu_scene_and_motion_321_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_592_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_592;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_593;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_594_model_polygons[1064];
extern CnkNormalStream134 advertise_multiplayer_menu_scene_and_motion_322_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_594_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_594;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_595;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_596;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_597;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_598;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_599_model_polygons[1424];
extern CnkNormalStream174 advertise_multiplayer_menu_scene_and_motion_323_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_599_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_599;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_600;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_601;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_602_model_polygons[2];
extern CnkNormalNinja30Stream advertise_multiplayer_menu_scene_and_motion_324_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_602_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_602;
extern CnkNormalNinja30_NormalNinja28Stream advertise_multiplayer_menu_scene_and_motion_325_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_603_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_603;
extern CnkNormal1_NormalNinja28Stream advertise_multiplayer_menu_scene_and_motion_326_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_604_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_604;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_605;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_606_model_polygons[206];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_606_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_606;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_607;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_608_model_polygons[2];
extern CnkNormal143_NormalNinja56Stream advertise_multiplayer_menu_scene_and_motion_328_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_608_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_608;
extern CnkNormalNinja23_NormalNinja33_NormalNinja18Stream advertise_multiplayer_menu_scene_and_motion_329_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_609_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_609;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_610;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_611;
extern CnkNormalNinja13Stream advertise_multiplayer_menu_scene_and_motion_330_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_612_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_612;
extern CnkNormalNinja7_NormalNinja6Stream advertise_multiplayer_menu_scene_and_motion_331_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_613_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_613;
extern CnkNormalNinja6_NormalNinja6_NormalNinja5Stream advertise_multiplayer_menu_scene_and_motion_332_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_614_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_614;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_615;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_616;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_617_model_polygons[2];
extern CnkNormalNinja26Stream advertise_multiplayer_menu_scene_and_motion_333_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_617_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_617;
extern CnkNormal47_NormalNinja26Stream advertise_multiplayer_menu_scene_and_motion_334_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_618_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_618;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_619;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_620_model_polygons[678];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_620_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_620;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_621;
extern CnkNormal9_NormalNinja18Stream advertise_multiplayer_menu_scene_and_motion_336_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_622_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_622;
extern CnkNormalNinja18_NormalNinja6Stream advertise_multiplayer_menu_scene_and_motion_337_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_623_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_623;
extern CnkNormalNinja6_NormalNinja8Stream advertise_multiplayer_menu_scene_and_motion_338_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_624_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_624;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_625;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_626;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_627_model_polygons[2];
extern CnkNormalNinja26Stream advertise_multiplayer_menu_scene_and_motion_339_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_627_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_627;
extern CnkNormal47_NormalNinja26Stream advertise_multiplayer_menu_scene_and_motion_340_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_628_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_628;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_629;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_630_model_polygons[678];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_630_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_630;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_631;
extern CnkNormal9_NormalNinja18Stream advertise_multiplayer_menu_scene_and_motion_342_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_632_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_632;
extern CnkNormalNinja18_NormalNinja6Stream advertise_multiplayer_menu_scene_and_motion_343_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_633_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_633;
extern CnkNormalNinja6_NormalNinja9Stream advertise_multiplayer_menu_scene_and_motion_344_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_634_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_634;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_635;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_636;
extern CnkNormalNinja73Stream advertise_multiplayer_menu_scene_and_motion_345_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_637_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_637;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_638;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_639_model_polygons[16];
extern CnkNormalStream4 advertise_multiplayer_menu_scene_and_motion_346_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_639_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_639;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_640_model_polygons[900];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_640_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_640;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_641;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_642_model_polygons[1286];
extern CnkNormalStream163 advertise_multiplayer_menu_scene_and_motion_348_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_642_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_642;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_643;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_644;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_645_model_polygons[2];
extern CnkNormalNinja18Stream advertise_multiplayer_menu_scene_and_motion_349_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_645_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_645;
extern CnkNormalNinja18_NormalNinja24Stream advertise_multiplayer_menu_scene_and_motion_350_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_646_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_646;
extern CnkNormal1_NormalNinja24Stream advertise_multiplayer_menu_scene_and_motion_351_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_647_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_647;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_648;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_649_model_polygons[326];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_649_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_649;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_650_model_polygons[114];
extern CnkNormalStream21 advertise_multiplayer_menu_scene_and_motion_353_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_650_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_650;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_651;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_652_model_polygons[114];
extern CnkNormalStream21 advertise_multiplayer_menu_scene_and_motion_354_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_652_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_652;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_653;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_654_model_polygons[1636];
extern CnkNormalStream574 advertise_multiplayer_menu_scene_and_motion_355_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_654_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_654;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_655;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_656_model_polygons[1064];
extern CnkNormalStream134 advertise_multiplayer_menu_scene_and_motion_356_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_656_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_656;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_657;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_658;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_659;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_660;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_661_model_polygons[1288];
extern CnkNormalStream163 advertise_multiplayer_menu_scene_and_motion_357_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_661_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_661;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_662;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_663;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_664_model_polygons[2];
extern CnkNormal6_NormalNinja12Stream advertise_multiplayer_menu_scene_and_motion_358_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_664_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_664;
extern CnkNormalNinja12_NormalNinja24Stream advertise_multiplayer_menu_scene_and_motion_359_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_665_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_665;
extern CnkNormal1_NormalNinja24Stream advertise_multiplayer_menu_scene_and_motion_360_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_666_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_666;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_667;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_668_model_polygons[326];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_668_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_668;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_669;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_670_model_polygons[2];
extern CnkNormal2_NormalNinja134Stream advertise_multiplayer_menu_scene_and_motion_362_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_670_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_670;
extern CnkNormalNinja112_NormalNinja22_NormalNinja49Stream advertise_multiplayer_menu_scene_and_motion_363_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_671_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_671;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_672;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_673;
extern CnkNormalNinja9Stream advertise_multiplayer_menu_scene_and_motion_364_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_674_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_674;
extern CnkNormalNinja9_NormalNinja8Stream advertise_multiplayer_menu_scene_and_motion_365_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_675_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_675;
extern CnkNormalNinja8_NormalNinja3Stream advertise_multiplayer_menu_scene_and_motion_366_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_676_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_676;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_677;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_678;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_679_model_polygons[2];
extern CnkNormal1_NormalNinja32Stream advertise_multiplayer_menu_scene_and_motion_367_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_679_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_679;
extern CnkNormal43_NormalNinja32Stream advertise_multiplayer_menu_scene_and_motion_368_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_680_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_680;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_681;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_682_model_polygons[620];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_682_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_682;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_683;
extern CnkNormalNinja32Stream advertise_multiplayer_menu_scene_and_motion_370_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_684_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_684;
extern CnkNormalNinja16_NormalNinja8Stream advertise_multiplayer_menu_scene_and_motion_371_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_685_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_685;
extern CnkNormalNinja8_NormalNinja23Stream advertise_multiplayer_menu_scene_and_motion_372_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_686_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_686;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_687;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_688;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_689_model_polygons[2];
extern CnkNormal1_NormalNinja32Stream advertise_multiplayer_menu_scene_and_motion_373_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_689_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_689;
extern CnkNormal43_NormalNinja32Stream advertise_multiplayer_menu_scene_and_motion_374_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_690_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_690;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_691;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_692_model_polygons[648];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_692_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_692;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_693;
extern CnkNormalNinja16_NormalNinja16Stream advertise_multiplayer_menu_scene_and_motion_376_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_694_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_694;
extern CnkNormalNinja16_NormalNinja9Stream advertise_multiplayer_menu_scene_and_motion_377_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_695_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_695;
extern CnkNormalNinja11_NormalNinja4_NormalNinja15Stream advertise_multiplayer_menu_scene_and_motion_378_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_696_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_696;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_697;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_698;
extern CnkNormal12_NormalNinja110Stream advertise_multiplayer_menu_scene_and_motion_379_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_699_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_699;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_700;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_701_model_polygons[16];
extern CnkNormalStream4 advertise_multiplayer_menu_scene_and_motion_380_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_701_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_701;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_702_model_polygons[1062];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_702_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_702;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_703;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_704_model_polygons[884];
extern CnkNormalStream75 advertise_multiplayer_menu_scene_and_motion_382_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_704_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_704;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_705_model_polygons[2];
extern CnkNormalNinja40Stream advertise_multiplayer_menu_scene_and_motion_383_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_705_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_705;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_706;
extern CnkNormalNinja40_NormalNinja12Stream advertise_multiplayer_menu_scene_and_motion_384_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_707_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_707;
extern CnkNormalNinja6_NormalNinja6_NormalNinja12Stream advertise_multiplayer_menu_scene_and_motion_385_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_708_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_708;
extern CnkNormal7_NormalNinja18Stream advertise_multiplayer_menu_scene_and_motion_386_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_709_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_709;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_710;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_711_model_polygons[394];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_711_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_711;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_712_model_polygons[114];
extern CnkNormalStream21 advertise_multiplayer_menu_scene_and_motion_388_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_712_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_712;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_713;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_714_model_polygons[114];
extern CnkNormalStream21 advertise_multiplayer_menu_scene_and_motion_389_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_714_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_714;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_715;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_716_model_polygons[4210];
extern CnkNormalStream562 advertise_multiplayer_menu_scene_and_motion_390_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_716_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_716;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_717;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_718;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_719;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_720;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_721;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_722;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_723_model_polygons[934];
extern CnkNormalStream75 advertise_multiplayer_menu_scene_and_motion_391_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_723_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_723;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_724_model_polygons[2];
extern CnkNormalNinja40Stream advertise_multiplayer_menu_scene_and_motion_392_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_724_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_724;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_725;
extern CnkNormalNinja40_NormalNinja12Stream advertise_multiplayer_menu_scene_and_motion_393_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_726_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_726;
extern CnkNormalNinja6_NormalNinja6_NormalNinja12Stream advertise_multiplayer_menu_scene_and_motion_394_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_727_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_727;
extern CnkNormal7_NormalNinja18Stream advertise_multiplayer_menu_scene_and_motion_395_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_728_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_728;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_729;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_730_model_polygons[390];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_730_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_730;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_731;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_732_model_polygons[2];
extern CnkNormal1_NormalNinja118Stream advertise_multiplayer_menu_scene_and_motion_397_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_732_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_732;
extern CnkNormalNinja92_NormalNinja14_NormalNinja12Stream advertise_multiplayer_menu_scene_and_motion_398_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_733_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_733;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_734;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_735;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_736;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_737;
extern CnkNormalNinja4Stream advertise_multiplayer_menu_scene_and_motion_399_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_738_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_738;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_739;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_740;
extern CnkNormal11_NormalNinja43Stream advertise_multiplayer_menu_scene_and_motion_400_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_741_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_741;
extern CnkNormal2_NormalNinja35_NormalNinja8_NormalNinja8Stream advertise_multiplayer_menu_scene_and_motion_401_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_742_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_742;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_743;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_744;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_745;
extern CnkNormalNinja16_NormalNinja24Stream advertise_multiplayer_menu_scene_and_motion_402_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_746_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_746;
extern CnkNormalNinja16_NormalNinja8Stream advertise_multiplayer_menu_scene_and_motion_403_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_747_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_747;
extern CnkNormalNinja8_NormalNinja7_NormalNinja43Stream advertise_multiplayer_menu_scene_and_motion_404_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_748_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_748;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_749;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_750;
extern CnkNormal11_NormalNinja43Stream advertise_multiplayer_menu_scene_and_motion_405_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_751_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_751;
extern CnkNormal2_NormalNinja35_NormalNinja8_NormalNinja8Stream advertise_multiplayer_menu_scene_and_motion_406_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_752_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_752;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_753;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_754;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_755;
extern CnkNormalNinja16_NormalNinja24Stream advertise_multiplayer_menu_scene_and_motion_407_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_756_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_756;
extern CnkNormalNinja16_NormalNinja8Stream advertise_multiplayer_menu_scene_and_motion_408_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_757_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_757;
extern CnkNormalNinja8_NormalNinja24_NormalNinja26Stream advertise_multiplayer_menu_scene_and_motion_409_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_758_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_758;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_759;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_760;
extern CnkNormal3_NormalNinja111Stream advertise_multiplayer_menu_scene_and_motion_410_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_761_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_761;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_762;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_763_model_polygons[16];
extern CnkNormalStream4 advertise_multiplayer_menu_scene_and_motion_411_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_763_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_763;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_764_model_polygons[2740];
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_764_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_764;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_765;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_766_model_polygons[94];
extern CnkNormalStream32 advertise_multiplayer_menu_scene_and_motion_413_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_766_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_766;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_767_model_polygons[1296];
extern CnkNormalStream186 advertise_multiplayer_menu_scene_and_motion_414_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_767_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_767;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_768_model_polygons[124];
extern CnkNormalStream15 advertise_multiplayer_menu_scene_and_motion_415_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_768_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_768;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_769_model_polygons[132];
extern CnkNormalStream15 advertise_multiplayer_menu_scene_and_motion_416_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_769_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_769;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_770_model_polygons[174];
extern CnkNormalStream22 advertise_multiplayer_menu_scene_and_motion_417_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_770_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_770;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_771_model_polygons[186];
extern CnkNormalStream24 advertise_multiplayer_menu_scene_and_motion_418_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_771_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_771;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_772_model_polygons[222];
extern CnkNormalStream29 advertise_multiplayer_menu_scene_and_motion_419_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_772_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_772;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_773_model_polygons[180];
extern CnkNormalStream22 advertise_multiplayer_menu_scene_and_motion_420_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_773_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_773;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_774_model_polygons[192];
extern CnkNormalStream24 advertise_multiplayer_menu_scene_and_motion_421_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_774_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_774;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_775_model_polygons[266];
extern CnkNormalStream32 advertise_multiplayer_menu_scene_and_motion_422_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_775_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_775;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_776;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_777_model_polygons[226];
extern CnkNormalStream96 advertise_multiplayer_menu_scene_and_motion_423_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_777_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_777;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_778_model_polygons[1186];
extern CnkNormalStream157 advertise_multiplayer_menu_scene_and_motion_424_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_778_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_778;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_779_model_polygons[124];
extern CnkNormalStream15 advertise_multiplayer_menu_scene_and_motion_425_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_779_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_779;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_780_model_polygons[124];
extern CnkNormalStream15 advertise_multiplayer_menu_scene_and_motion_426_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_780_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_780;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_781_model_polygons[174];
extern CnkNormalStream22 advertise_multiplayer_menu_scene_and_motion_427_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_781_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_781;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_782_model_polygons[206];
extern CnkNormalStream24 advertise_multiplayer_menu_scene_and_motion_428_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_782_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_782;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_783_model_polygons[168];
extern CnkNormalStream20 advertise_multiplayer_menu_scene_and_motion_429_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_783_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_783;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_784_model_polygons[174];
extern CnkNormalStream22 advertise_multiplayer_menu_scene_and_motion_430_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_784_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_784;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_785_model_polygons[206];
extern CnkNormalStream24 advertise_multiplayer_menu_scene_and_motion_431_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_785_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_785;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_786_model_polygons[266];
extern CnkNormalStream32 advertise_multiplayer_menu_scene_and_motion_432_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_786_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_786;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_787;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_788_model_polygons[94];
extern CnkNormalStream32 advertise_multiplayer_menu_scene_and_motion_433_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_788_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_788;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_789_model_polygons[1102];
extern CnkNormalStream131 advertise_multiplayer_menu_scene_and_motion_434_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_789_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_789;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_790_model_polygons[124];
extern CnkNormalStream15 advertise_multiplayer_menu_scene_and_motion_435_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_790_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_790;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_791_model_polygons[124];
extern CnkNormalStream15 advertise_multiplayer_menu_scene_and_motion_436_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_791_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_791;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_792_model_polygons[174];
extern CnkNormalStream22 advertise_multiplayer_menu_scene_and_motion_437_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_792_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_792;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_793_model_polygons[192];
extern CnkNormalStream24 advertise_multiplayer_menu_scene_and_motion_438_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_793_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_793;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_794_model_polygons[168];
extern CnkNormalStream20 advertise_multiplayer_menu_scene_and_motion_439_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_794_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_794;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_795_model_polygons[180];
extern CnkNormalStream22 advertise_multiplayer_menu_scene_and_motion_440_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_795_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_795;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_796_model_polygons[192];
extern CnkNormalStream24 advertise_multiplayer_menu_scene_and_motion_441_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_796_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_796;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_797_model_polygons[266];
extern CnkNormalStream32 advertise_multiplayer_menu_scene_and_motion_442_vertices;
extern NJS_CNK_MODEL advertise_multiplayer_menu_scene_and_motion_797_model;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_797;
extern NJS_CNK_OBJECT advertise_multiplayer_menu_scene_and_motion_object_798;
extern Sint16 advertise_multiplayer_menu_scene_and_motion_799_model_polygons[80];
extern CnkNormalStream48 advertise_multiplayer_menu_scene_and_motion_443_vertices;

#include "src/menu/advertise/assets/texture_bindings_and_geometry.inc"

#include "src/menu/advertise/assets/scene_objects.inc"

#include "src/menu/advertise/assets/motion_tracks.inc"
