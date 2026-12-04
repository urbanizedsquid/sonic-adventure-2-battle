#include "assets/advertiseD/event_scene_geometry_and_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct CnkNormalStream167 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[167];
    Uint32 end;
} CnkNormalStream167;
size_assert(CnkNormalStream167, 4020);

typedef struct CnkNormalStream17 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17, 420);

typedef struct CnkNormalStream174 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[174];
    Uint32 end;
} CnkNormalStream174;
size_assert(CnkNormalStream174, 4188);

typedef struct CnkNormalStream177 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[177];
    Uint32 end;
} CnkNormalStream177;
size_assert(CnkNormalStream177, 4260);

typedef struct CnkNormalStream18 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
size_assert(CnkNormalStream18, 444);

typedef struct CnkNormalStream180 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[180];
    Uint32 end;
} CnkNormalStream180;
size_assert(CnkNormalStream180, 4332);

typedef struct CnkNormalStream201 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[201];
    Uint32 end;
} CnkNormalStream201;
size_assert(CnkNormalStream201, 4836);

typedef struct CnkNormalStream203 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[203];
    Uint32 end;
} CnkNormalStream203;
size_assert(CnkNormalStream203, 4884);

typedef struct CnkNormalStream222 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[222];
    Uint32 end;
} CnkNormalStream222;
size_assert(CnkNormalStream222, 5340);

typedef struct CnkNormalStream233 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[233];
    Uint32 end;
} CnkNormalStream233;
size_assert(CnkNormalStream233, 5604);

typedef struct CnkNormalStream245 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[245];
    Uint32 end;
} CnkNormalStream245;
size_assert(CnkNormalStream245, 5892);

typedef struct CnkNormalStream274 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[274];
    Uint32 end;
} CnkNormalStream274;
size_assert(CnkNormalStream274, 6588);

typedef struct CnkNormalStream315 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[315];
    Uint32 end;
} CnkNormalStream315;
size_assert(CnkNormalStream315, 7572);

typedef struct CnkNormalStream323 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[323];
    Uint32 end;
} CnkNormalStream323;
size_assert(CnkNormalStream323, 7764);

typedef struct CnkNormalStream325 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[325];
    Uint32 end;
} CnkNormalStream325;
size_assert(CnkNormalStream325, 7812);

typedef struct CnkNormalStream34 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
size_assert(CnkNormalStream34, 828);

typedef struct CnkNormalStream347 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[347];
    Uint32 end;
} CnkNormalStream347;
size_assert(CnkNormalStream347, 8340);

typedef struct CnkNormalStream356 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[356];
    Uint32 end;
} CnkNormalStream356;
size_assert(CnkNormalStream356, 8556);

typedef struct CnkNormalStream359 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[359];
    Uint32 end;
} CnkNormalStream359;
size_assert(CnkNormalStream359, 8628);

typedef struct CnkNormalStream36 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalStream36;
size_assert(CnkNormalStream36, 876);

typedef struct CnkNormalStream364 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[364];
    Uint32 end;
} CnkNormalStream364;
size_assert(CnkNormalStream364, 8748);

typedef struct CnkNormalStream370 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[370];
    Uint32 end;
} CnkNormalStream370;
size_assert(CnkNormalStream370, 8892);

typedef struct CnkNormalStream371 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[371];
    Uint32 end;
} CnkNormalStream371;
size_assert(CnkNormalStream371, 8916);

typedef struct CnkNormalStream510 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[510];
    Uint32 end;
} CnkNormalStream510;
size_assert(CnkNormalStream510, 12252);

typedef struct CnkNormalStream9 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 228);

extern char DlEventAsc0TextureName[29];
extern char DlEventAsc0ETextureName[29];
extern char DlEventAsc1TextureName[29];
extern char DlEventAsc2TextureName[29];
extern char advertise_event_scene_geometry_and_01_texture_names_texture_name_04[29];
extern char DlEventButtonTextureName[29];
extern char DlEventButtonETextureName[29];
extern char DlEventWindowETextureName[29];
extern char DlEventWindowJTextureName[29];
extern char KartraceButtonTextureName[29];
extern char KartraceButtonBgTextureName[29];
extern char KartraceCsolTextureName[29];
extern char KartraceSprTextureName[29];
extern char KartraceSpr1TextureName[29];
extern char KartraceSprxTextureName[29];
extern char KartraceTexBlueTextureName[29];
extern char KartraceTitleTextureName[29];
extern char KartraceWaku0TextureName[29];
extern char KartraceWaku1TextureName[29];
extern NJS_TEXNAME advertise_event_scene_geometry_and_01_texture_names[19];
extern NJS_TEXLIST advertise_event_scene_geometry_texture_list_01;
extern Sint16 advertise_event_scene_geometry_01_model_polygon_commands[52];
extern CnkNormalStream9 advertise_vertex_vertex_commands_01;
extern NJS_CNK_MODEL advertise_event_scene_geometry_01_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_01;
extern char B032Sonic2TextureName[29];
extern char B128EggTextureName[29];
extern char B128KnuckTextureName[29];
extern char B128TailsTextureName[29];
extern char Dram02TextureName[29];
extern char advertise_event_scene_geometry_and_02_texture_names_texture_name_05[29];
extern char advertise_event_scene_geometry_and_02_texture_names_texture_name_06[29];
extern char advertise_event_scene_geometry_and_02_texture_names_texture_name_07[29];
extern char advertise_event_scene_geometry_and_02_texture_names_texture_name_08[29];
extern char advertise_event_scene_geometry_and_02_texture_names_texture_name_09[29];
extern char advertise_event_scene_geometry_and_02_texture_names_texture_name_10[29];
extern char advertise_event_scene_geometry_and_02_texture_names_texture_name_11[29];
extern char advertise_event_scene_geometry_and_02_texture_names_texture_name_12[29];
extern char Karta01TextureName[29];
extern char Karta02TextureName[29];
extern char Karta03TextureName[29];
extern char Karta04TextureName[29];
extern char Karta05TextureName[29];
extern char Karta06TextureName[29];
extern char Karta07TextureName[29];
extern char Karta08TextureName[29];
extern char Karta09TextureName[29];
extern char Karta10TextureName[29];
extern char Karta11TextureName[29];
extern char Karta12TextureName[29];
extern char Karta13TextureName[29];
extern char Karta14TextureName[29];
extern char Karta15TextureName[29];
extern char Kartb01TextureName[29];
extern char Kartb02TextureName[29];
extern char Kartb03TextureName[29];
extern char Kartb04TextureName[29];
extern char Kartb05TextureName[29];
extern char Kartb06TextureName[29];
extern char Kartb07TextureName[29];
extern char Kartb10TextureName[29];
extern char Kartb11TextureName[29];
extern char Kartb12TextureName[29];
extern char Kartb13TextureName[29];
extern char Kartc01TextureName[29];
extern char Kartc02TextureName[29];
extern char Kartc03TextureName[29];
extern char Kartc04TextureName[29];
extern char Kartc05TextureName[29];
extern char Kartc06TextureName[29];
extern char Kartc07TextureName[29];
extern char Kartc10TextureName[29];
extern char Kartc11TextureName[29];
extern char Kartc12TextureName[29];
extern char Kartc13TextureName[29];
extern char Kartd01TextureName[29];
extern char Kartd02TextureName[29];
extern char Kartd03TextureName[29];
extern char Kartd04TextureName[29];
extern char Kartd05TextureName[29];
extern char Kartd06TextureName[29];
extern char Kartd07TextureName[29];
extern char Kartd10TextureName[29];
extern char Kartd11TextureName[29];
extern char Kartd12TextureName[29];
extern char Kartd13TextureName[29];
extern char Karte01TextureName[29];
extern char Karte02TextureName[29];
extern char Karte03TextureName[29];
extern char Karte04TextureName[29];
extern char Karte05TextureName[29];
extern char Karte06TextureName[29];
extern char Karte07TextureName[29];
extern char Karte10TextureName[29];
extern char Karte11TextureName[29];
extern char Karte12TextureName[29];
extern char Karte13TextureName[29];
extern char Kartf01TextureName[29];
extern char Kartf02TextureName[29];
extern char Kartf03TextureName[29];
extern char Kartf04TextureName[29];
extern char Kartf05TextureName[29];
extern char Kartf06TextureName[29];
extern char Kartf07TextureName[29];
extern char Kartf10TextureName[29];
extern char Kartf11TextureName[29];
extern char Kartf12TextureName[29];
extern char Kartf13TextureName[29];
extern char Kartrace1p2pTextureName[29];
extern char advertise_event_scene_geometry_and_02_texture_names_texture_name_87[29];
extern char advertise_event_scene_geometry_and_02_texture_names_texture_name_88[29];
extern char advertise_event_scene_geometry_and_02_texture_names_texture_name_89[29];
extern char advertise_event_scene_geometry_and_02_texture_names_texture_name_90[29];
extern char advertise_event_scene_geometry_and_02_texture_names_texture_name_91[29];
extern char advertise_event_scene_geometry_and_02_texture_names_texture_name_92[29];
extern char advertise_event_scene_geometry_and_02_texture_names_texture_name_93[29];
extern char advertise_event_scene_geometry_and_02_texture_names_texture_name_94[29];
extern char advertise_event_scene_geometry_and_02_texture_names_texture_name_95[29];
extern char Shtx01TextureName[29];
extern char advertise_event_scene_geometry_and_02_texture_names_texture_name_97[29];
extern char advertise_event_scene_geometry_and_02_texture_names_texture_name_98[29];
extern char advertise_event_scene_geometry_and_02_texture_names_texture_name_99[29];
extern char advertise_event_scene_geometry_and_02_texture_names_texture_name_100[29];
extern char advertise_event_scene_geometry_and_02_texture_names_texture_name_101[29];
extern NJS_TEXNAME advertise_event_scene_geometry_and_02_texture_names[102];
extern NJS_TEXLIST advertise_event_scene_geometry_texture_list_02;
extern Sint16 advertise_event_scene_geometry_02_model_polygon_commands[1274];
extern CnkNormalStream201 advertise_vertex_vertex_commands_02;
extern NJS_CNK_MODEL advertise_event_scene_geometry_02_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_02;
extern Sint16 advertise_event_scene_geometry_03_model_polygon_commands[2326];
extern CnkNormalStream371 advertise_vertex_vertex_commands_03;
extern NJS_CNK_MODEL advertise_event_scene_geometry_03_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_03;
extern Sint16 advertise_event_scene_geometry_04_model_polygon_commands[2422];
extern CnkNormalStream370 advertise_vertex_vertex_commands_04;
extern NJS_CNK_MODEL advertise_event_scene_geometry_04_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_04;
extern Sint16 advertise_event_scene_geometry_05_model_polygon_commands[150];
extern CnkNormalStream18 advertise_vertex_vertex_commands_05;
extern NJS_CNK_MODEL advertise_event_scene_geometry_05_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_05;
extern Sint16 advertise_event_scene_geometry_06_model_polygon_commands[288];
extern CnkNormalStream36 advertise_vertex_vertex_commands_06;
extern NJS_CNK_MODEL advertise_event_scene_geometry_06_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_06;
extern Sint16 advertise_event_scene_geometry_07_model_polygon_commands[150];
extern CnkNormalStream18 advertise_vertex_vertex_commands_07;
extern NJS_CNK_MODEL advertise_event_scene_geometry_07_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_07;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_08;
extern Sint16 advertise_event_scene_geometry_09_model_polygon_commands[2318];
extern CnkNormalStream325 advertise_vertex_vertex_commands_08;
extern NJS_CNK_MODEL advertise_event_scene_geometry_09_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_09;
extern Sint16 advertise_event_scene_geometry_10_model_polygon_commands[1780];
extern CnkNormalStream222 advertise_vertex_vertex_commands_09;
extern NJS_CNK_MODEL advertise_event_scene_geometry_10_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_10;
extern Sint16 advertise_event_scene_geometry_11_model_polygon_commands[2414];
extern CnkNormalStream370 advertise_vertex_vertex_commands_10;
extern NJS_CNK_MODEL advertise_event_scene_geometry_11_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_11;
extern Sint16 advertise_event_scene_geometry_12_model_polygon_commands[288];
extern CnkNormalStream36 advertise_vertex_vertex_commands_11;
extern NJS_CNK_MODEL advertise_event_scene_geometry_12_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_12;
extern Sint16 advertise_event_scene_geometry_13_model_polygon_commands[150];
extern CnkNormalStream18 advertise_vertex_vertex_commands_12;
extern NJS_CNK_MODEL advertise_event_scene_geometry_13_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_13;
extern Sint16 advertise_event_scene_geometry_14_model_polygon_commands[150];
extern CnkNormalStream18 advertise_vertex_vertex_commands_13;
extern NJS_CNK_MODEL advertise_event_scene_geometry_14_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_14;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_15;
extern Sint16 advertise_event_scene_geometry_16_model_polygon_commands[2236];
extern CnkNormalStream356 advertise_vertex_vertex_commands_14;
extern NJS_CNK_MODEL advertise_event_scene_geometry_16_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_16;
extern Sint16 advertise_event_scene_geometry_17_model_polygon_commands[1400];
extern CnkNormalStream167 advertise_vertex_vertex_commands_15;
extern NJS_CNK_MODEL advertise_event_scene_geometry_17_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_17;
extern Sint16 advertise_event_scene_geometry_18_model_polygon_commands[2414];
extern CnkNormalStream370 advertise_vertex_vertex_commands_16;
extern NJS_CNK_MODEL advertise_event_scene_geometry_18_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_18;
extern Sint16 advertise_event_scene_geometry_19_model_polygon_commands[288];
extern CnkNormalStream36 advertise_vertex_vertex_commands_17;
extern NJS_CNK_MODEL advertise_event_scene_geometry_19_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_19;
extern Sint16 advertise_event_scene_geometry_20_model_polygon_commands[150];
extern CnkNormalStream18 advertise_vertex_vertex_commands_18;
extern NJS_CNK_MODEL advertise_event_scene_geometry_20_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_20;
extern Sint16 advertise_event_scene_geometry_21_model_polygon_commands[150];
extern CnkNormalStream18 advertise_vertex_vertex_commands_19;
extern NJS_CNK_MODEL advertise_event_scene_geometry_21_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_21;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_22;
extern Sint16 advertise_event_scene_geometry_23_model_polygon_commands[3262];
extern CnkNormalStream359 advertise_vertex_vertex_commands_20;
extern NJS_CNK_MODEL advertise_event_scene_geometry_23_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_23;
extern Sint16 advertise_event_scene_geometry_24_model_polygon_commands[1886];
extern CnkNormalStream245 advertise_vertex_vertex_commands_21;
extern NJS_CNK_MODEL advertise_event_scene_geometry_24_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_24;
extern Sint16 advertise_event_scene_geometry_25_model_polygon_commands[2414];
extern CnkNormalStream370 advertise_vertex_vertex_commands_22;
extern NJS_CNK_MODEL advertise_event_scene_geometry_25_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_25;
extern Sint16 advertise_event_scene_geometry_26_model_polygon_commands[288];
extern CnkNormalStream36 advertise_vertex_vertex_commands_23;
extern NJS_CNK_MODEL advertise_event_scene_geometry_26_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_26;
extern Sint16 advertise_event_scene_geometry_27_model_polygon_commands[150];
extern CnkNormalStream18 advertise_vertex_vertex_commands_24;
extern NJS_CNK_MODEL advertise_event_scene_geometry_27_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_27;
extern Sint16 advertise_event_scene_geometry_28_model_polygon_commands[150];
extern CnkNormalStream18 advertise_vertex_vertex_commands_25;
extern NJS_CNK_MODEL advertise_event_scene_geometry_28_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_28;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_29;
extern Sint16 advertise_event_scene_geometry_30_model_polygon_commands[2380];
extern CnkNormalStream323 advertise_vertex_vertex_commands_26;
extern NJS_CNK_MODEL advertise_event_scene_geometry_30_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_30;
extern Sint16 advertise_event_scene_geometry_31_model_polygon_commands[1342];
extern CnkNormalStream180 advertise_vertex_vertex_commands_27;
extern NJS_CNK_MODEL advertise_event_scene_geometry_31_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_31;
extern Sint16 advertise_event_scene_geometry_32_model_polygon_commands[2414];
extern CnkNormalStream370 advertise_vertex_vertex_commands_28;
extern NJS_CNK_MODEL advertise_event_scene_geometry_32_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_32;
extern Sint16 advertise_event_scene_geometry_33_model_polygon_commands[288];
extern CnkNormalStream36 advertise_vertex_vertex_commands_29;
extern NJS_CNK_MODEL advertise_event_scene_geometry_33_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_33;
extern Sint16 advertise_event_scene_geometry_34_model_polygon_commands[150];
extern CnkNormalStream18 advertise_vertex_vertex_commands_30;
extern NJS_CNK_MODEL advertise_event_scene_geometry_34_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_34;
extern Sint16 advertise_event_scene_geometry_35_model_polygon_commands[150];
extern CnkNormalStream18 advertise_vertex_vertex_commands_31;
extern NJS_CNK_MODEL advertise_event_scene_geometry_35_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_35;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_36;
extern Sint16 advertise_event_scene_geometry_37_model_polygon_commands[1784];
extern CnkNormalStream233 advertise_vertex_vertex_commands_32;
extern NJS_CNK_MODEL advertise_event_scene_geometry_37_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_37;
extern Sint16 advertise_event_scene_geometry_38_model_polygon_commands[1482];
extern CnkNormalStream203 advertise_vertex_vertex_commands_33;
extern NJS_CNK_MODEL advertise_event_scene_geometry_38_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_38;
extern Sint16 advertise_event_scene_geometry_39_model_polygon_commands[2408];
extern CnkNormalStream370 advertise_vertex_vertex_commands_34;
extern NJS_CNK_MODEL advertise_event_scene_geometry_39_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_39;
extern Sint16 advertise_event_scene_geometry_40_model_polygon_commands[288];
extern CnkNormalStream36 advertise_vertex_vertex_commands_35;
extern NJS_CNK_MODEL advertise_event_scene_geometry_40_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_40;
extern Sint16 advertise_event_scene_geometry_41_model_polygon_commands[150];
extern CnkNormalStream18 advertise_vertex_vertex_commands_36;
extern NJS_CNK_MODEL advertise_event_scene_geometry_41_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_41;
extern Sint16 advertise_event_scene_geometry_42_model_polygon_commands[150];
extern CnkNormalStream18 advertise_vertex_vertex_commands_37;
extern NJS_CNK_MODEL advertise_event_scene_geometry_42_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_42;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_43;
extern char advertise_event_scene_geometry_and_03_texture_names_texture_name[29];
extern char advertise_event_scene_geometry_and_03_texture_names_texture_name_01[29];
extern char advertise_event_scene_geometry_and_03_texture_names_texture_name_02[29];
extern char advertise_event_scene_geometry_and_03_texture_names_texture_name_03[29];
extern char advertise_event_scene_geometry_and_03_texture_names_texture_name_04[29];
extern char Bat08TextureName[29];
extern char Bat10TextureName[29];
extern char Bat12TextureName[29];
extern char ChaosemeLightblueTextureName[29];
extern char KdKtEr01TextureName[29];
extern char KdKtEr02TextureName[29];
extern char KdKtEr03TextureName[29];
extern char KdKtEr04TextureName[29];
extern char NCho01TextureName[29];
extern char NCho02TextureName[29];
extern char NCho03TextureName[29];
extern char NCho04TextureName[29];
extern char NCho05TextureName[29];
extern char NCho06TextureName[29];
extern char NCho07TextureName[29];
extern char NCho08TextureName[29];
extern char NCho09TextureName[29];
extern char NCho10TextureName[29];
extern char NEw01TextureName[29];
extern char NEw02TextureName[29];
extern char NEw05TextureName[29];
extern char NEw06TextureName[29];
extern char NEw07TextureName[29];
extern char NEw08TextureName[29];
extern char NKn01TextureName[29];
extern char NKn02TextureName[29];
extern char NKn03TextureName[29];
extern char NKn04TextureName[29];
extern char NShw01TextureName[29];
extern char NShw02TextureName[29];
extern char NShw03TextureName[29];
extern char NShw04TextureName[29];
extern char NShw05TextureName[29];
extern char NShw06TextureName[29];
extern char NSon01TextureName[29];
extern char NSon02TextureName[29];
extern char NSon03TextureName[29];
extern char NSon04TextureName[29];
extern char NSon05TextureName[29];
extern char NSon06TextureName[29];
extern NJS_TEXNAME advertise_event_scene_geometry_and_03_texture_names[68];
extern NJS_TEXLIST advertise_event_scene_geometry_texture_list_03;
extern Sint16 advertise_event_scene_geometry_44_model_polygon_commands[3498];
extern CnkNormalStream510 advertise_vertex_vertex_commands_38;
extern NJS_CNK_MODEL advertise_event_scene_geometry_44_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_44;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_45;
extern Sint16 advertise_event_scene_geometry_46_model_polygon_commands[1274];
extern CnkNormalStream201 advertise_vertex_vertex_commands_39;
extern NJS_CNK_MODEL advertise_event_scene_geometry_46_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_46;
extern Sint16 advertise_event_scene_geometry_47_model_polygon_commands[2326];
extern CnkNormalStream371 advertise_vertex_vertex_commands_40;
extern NJS_CNK_MODEL advertise_event_scene_geometry_47_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_47;
extern Sint16 advertise_event_scene_geometry_48_model_polygon_commands[3378];
extern CnkNormalStream347 advertise_vertex_vertex_commands_41;
extern NJS_CNK_MODEL advertise_event_scene_geometry_48_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_48;
extern Sint16 advertise_event_scene_geometry_49_model_polygon_commands[268];
extern CnkNormalStream34 advertise_vertex_vertex_commands_42;
extern NJS_CNK_MODEL advertise_event_scene_geometry_49_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_49;
extern Sint16 advertise_event_scene_geometry_50_model_polygon_commands[150];
extern CnkNormalStream18 advertise_vertex_vertex_commands_43;
extern NJS_CNK_MODEL advertise_event_scene_geometry_50_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_50;
extern Sint16 advertise_event_scene_geometry_51_model_polygon_commands[150];
extern CnkNormalStream18 advertise_vertex_vertex_commands_44;
extern NJS_CNK_MODEL advertise_event_scene_geometry_51_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_51;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_52;
extern Sint16 advertise_event_scene_geometry_53_model_polygon_commands[2318];
extern CnkNormalStream325 advertise_vertex_vertex_commands_45;
extern NJS_CNK_MODEL advertise_event_scene_geometry_53_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_53;
extern Sint16 advertise_event_scene_geometry_54_model_polygon_commands[1780];
extern CnkNormalStream222 advertise_vertex_vertex_commands_46;
extern NJS_CNK_MODEL advertise_event_scene_geometry_54_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_54;
extern Sint16 advertise_event_scene_geometry_55_model_polygon_commands[3062];
extern CnkNormalStream364 advertise_vertex_vertex_commands_47;
extern NJS_CNK_MODEL advertise_event_scene_geometry_55_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_55;
extern Sint16 advertise_event_scene_geometry_56_model_polygon_commands[288];
extern CnkNormalStream36 advertise_vertex_vertex_commands_48;
extern NJS_CNK_MODEL advertise_event_scene_geometry_56_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_56;
extern Sint16 advertise_event_scene_geometry_57_model_polygon_commands[150];
extern CnkNormalStream18 advertise_vertex_vertex_commands_49;
extern NJS_CNK_MODEL advertise_event_scene_geometry_57_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_57;
extern Sint16 advertise_event_scene_geometry_58_model_polygon_commands[150];
extern CnkNormalStream18 advertise_vertex_vertex_commands_50;
extern NJS_CNK_MODEL advertise_event_scene_geometry_58_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_58;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_59;
extern Sint16 advertise_event_scene_geometry_60_model_polygon_commands[3262];
extern CnkNormalStream359 advertise_vertex_vertex_commands_51;
extern NJS_CNK_MODEL advertise_event_scene_geometry_60_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_60;
extern Sint16 advertise_event_scene_geometry_61_model_polygon_commands[1886];
extern CnkNormalStream245 advertise_vertex_vertex_commands_52;
extern NJS_CNK_MODEL advertise_event_scene_geometry_61_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_61;
extern Sint16 advertise_event_scene_geometry_62_model_polygon_commands[1676];
extern CnkNormalStream274 advertise_vertex_vertex_commands_53;
extern NJS_CNK_MODEL advertise_event_scene_geometry_62_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_62;
extern Sint16 advertise_event_scene_geometry_63_model_polygon_commands[288];
extern CnkNormalStream36 advertise_vertex_vertex_commands_54;
extern NJS_CNK_MODEL advertise_event_scene_geometry_63_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_63;
extern Sint16 advertise_event_scene_geometry_64_model_polygon_commands[150];
extern CnkNormalStream18 advertise_vertex_vertex_commands_55;
extern NJS_CNK_MODEL advertise_event_scene_geometry_64_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_64;
extern Sint16 advertise_event_scene_geometry_65_model_polygon_commands[150];
extern CnkNormalStream18 advertise_vertex_vertex_commands_56;
extern NJS_CNK_MODEL advertise_event_scene_geometry_65_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_65;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_66;
extern Sint16 advertise_event_scene_geometry_67_model_polygon_commands[2380];
extern CnkNormalStream323 advertise_vertex_vertex_commands_57;
extern NJS_CNK_MODEL advertise_event_scene_geometry_67_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_67;
extern Sint16 advertise_event_scene_geometry_68_model_polygon_commands[1178];
extern CnkNormalStream180 advertise_vertex_vertex_commands_58;
extern NJS_CNK_MODEL advertise_event_scene_geometry_68_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_68;
extern Sint16 advertise_event_scene_geometry_69_model_polygon_commands[3116];
extern CnkNormalStream315 advertise_vertex_vertex_commands_59;
extern NJS_CNK_MODEL advertise_event_scene_geometry_69_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_69;
extern Sint16 advertise_event_scene_geometry_70_model_polygon_commands[288];
extern CnkNormalStream36 advertise_vertex_vertex_commands_60;
extern NJS_CNK_MODEL advertise_event_scene_geometry_70_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_70;
extern Sint16 advertise_event_scene_geometry_71_model_polygon_commands[150];
extern CnkNormalStream18 advertise_vertex_vertex_commands_61;
extern NJS_CNK_MODEL advertise_event_scene_geometry_71_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_71;
extern Sint16 advertise_event_scene_geometry_72_model_polygon_commands[150];
extern CnkNormalStream18 advertise_vertex_vertex_commands_62;
extern NJS_CNK_MODEL advertise_event_scene_geometry_72_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_72;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_73;
extern Sint16 advertise_event_scene_geometry_74_model_polygon_commands[1200];
extern CnkNormalStream177 advertise_vertex_vertex_commands_63;
extern NJS_CNK_MODEL advertise_event_scene_geometry_74_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_74;
extern Sint16 advertise_event_scene_geometry_75_model_polygon_commands[1348];
extern CnkNormalStream174 advertise_vertex_vertex_commands_64;
extern NJS_CNK_MODEL advertise_event_scene_geometry_75_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_75;
extern Sint16 advertise_event_scene_geometry_76_model_polygon_commands[2500];
extern CnkNormalStream274 advertise_vertex_vertex_commands_65;
extern NJS_CNK_MODEL advertise_event_scene_geometry_76_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_76;
extern Sint16 advertise_event_scene_geometry_77_model_polygon_commands[126];
extern CnkNormalStream17 advertise_vertex_vertex_commands_66;
extern NJS_CNK_MODEL advertise_event_scene_geometry_77_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_77;
extern Sint16 advertise_event_scene_geometry_78_model_polygon_commands[288];
extern CnkNormalStream36 advertise_vertex_vertex_commands_67;
extern NJS_CNK_MODEL advertise_event_scene_geometry_78_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_78;
extern Sint16 advertise_event_scene_geometry_79_model_polygon_commands[126];
extern CnkNormalStream17 advertise_vertex_vertex_commands_68;
extern NJS_CNK_MODEL advertise_event_scene_geometry_79_model;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_79;
extern NJS_CNK_OBJECT advertise_event_scene_geometry_object_80;

char DlEventAsc0TextureName[29] __attribute__((aligned(8))) = "dl_event_asc0               ";

char DlEventAsc0ETextureName[29] __attribute__((aligned(4))) = "dl_event_asc0_e             ";

char DlEventAsc1TextureName[29] __attribute__((aligned(4))) = "dl_event_asc1               ";

char DlEventAsc2TextureName[29] __attribute__((aligned(4))) = "dl_event_asc2               ";

char advertise_event_scene_geometry_and_01_texture_names_texture_name_04[29] __attribute__((aligned(4))) = "dl_event_batu               ";

char DlEventButtonTextureName[29] __attribute__((aligned(4))) = "dl_event_button             ";

char DlEventButtonETextureName[29] __attribute__((aligned(4))) = "dl_event_button_e           ";

char DlEventWindowETextureName[29] __attribute__((aligned(4))) = "dl_event_window_e           ";

char DlEventWindowJTextureName[29] __attribute__((aligned(4))) = "dl_event_window_j           ";

char KartraceButtonTextureName[29] __attribute__((aligned(4))) = "kartrace_button             ";

char KartraceButtonBgTextureName[29] __attribute__((aligned(4))) = "kartrace_button_bg          ";

char KartraceCsolTextureName[29] __attribute__((aligned(4))) = "kartrace_csol               ";

char KartraceSprTextureName[29] __attribute__((aligned(4))) = "kartrace_spr                ";

char KartraceSpr1TextureName[29] __attribute__((aligned(4))) = "kartrace_spr1               ";

char KartraceSprxTextureName[29] __attribute__((aligned(4))) = "kartrace_sprx               ";

char KartraceTexBlueTextureName[29] __attribute__((aligned(4))) = "kartrace_tex_blue           ";

char KartraceTitleTextureName[29] __attribute__((aligned(4))) = "kartrace_title              ";

char KartraceWaku0TextureName[29] __attribute__((aligned(4))) = "kartrace_waku0              ";

char KartraceWaku1TextureName[29] __attribute__((aligned(4))) = "kartrace_waku1              ";

NJS_TEXNAME advertise_event_scene_geometry_and_01_texture_names[19] = {
#include "assets/advertiseD/advertise_event_scene_geometry_and_01_texture_names.inc"
    { advertise_event_scene_geometry_and_01_texture_names_fields_0(DlEventAsc0TextureName) },
    { advertise_event_scene_geometry_and_01_texture_names_fields_1(DlEventAsc0ETextureName) },
    { advertise_event_scene_geometry_and_01_texture_names_fields_2(DlEventAsc1TextureName) },
    { advertise_event_scene_geometry_and_01_texture_names_fields_3(DlEventAsc2TextureName) },
    { advertise_event_scene_geometry_and_01_texture_names_fields_4(advertise_event_scene_geometry_and_01_texture_names_texture_name_04) },
    { advertise_event_scene_geometry_and_01_texture_names_fields_5(DlEventButtonTextureName) },
    { advertise_event_scene_geometry_and_01_texture_names_fields_6(DlEventButtonETextureName) },
    { advertise_event_scene_geometry_and_01_texture_names_fields_7(DlEventWindowETextureName) },
    { advertise_event_scene_geometry_and_01_texture_names_fields_8(DlEventWindowJTextureName) },
    { advertise_event_scene_geometry_and_01_texture_names_fields_9(KartraceButtonTextureName) },
    { advertise_event_scene_geometry_and_01_texture_names_fields_10(KartraceButtonBgTextureName) },
    { advertise_event_scene_geometry_and_01_texture_names_fields_11(KartraceCsolTextureName) },
    { advertise_event_scene_geometry_and_01_texture_names_fields_12(KartraceSprTextureName) },
    { advertise_event_scene_geometry_and_01_texture_names_fields_13(KartraceSpr1TextureName) },
    { advertise_event_scene_geometry_and_01_texture_names_fields_14(KartraceSprxTextureName) },
    { advertise_event_scene_geometry_and_01_texture_names_fields_15(KartraceTexBlueTextureName) },
    { advertise_event_scene_geometry_and_01_texture_names_fields_16(KartraceTitleTextureName) },
    { advertise_event_scene_geometry_and_01_texture_names_fields_17(KartraceWaku0TextureName) },
    { advertise_event_scene_geometry_and_01_texture_names_fields_18(KartraceWaku1TextureName) },
};

NJS_TEXLIST advertise_event_scene_geometry_texture_list_01 = {
#include "assets/advertiseD/advertise_event_scene_geometry_texture_list_01.inc"
    advertise_event_scene_geometry_texture_list_01_fields_0(advertise_event_scene_geometry_and_01_texture_names)
};

Sint16 advertise_event_scene_geometry_01_model_polygon_commands[52] = {
ASSET_advertise_event_scene_geometry_01_model_polygon_commands
};

CnkNormalStream9 advertise_vertex_vertex_commands_01 = {
ASSET_advertise_vertex_vertex_commands_01
};

NJS_CNK_MODEL advertise_event_scene_geometry_01_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_01_model.inc"
    advertise_event_scene_geometry_01_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_01, advertise_event_scene_geometry_01_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_01 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_01.inc"
    advertise_event_scene_geometry_object_01_fields_0(&advertise_event_scene_geometry_01_model, NULL, NULL)
};

char B032Sonic2TextureName[29] __attribute__((aligned(4))) = "b032_sonic2                 ";

char B128EggTextureName[29] __attribute__((aligned(4))) = "b128_egg                    ";

char B128KnuckTextureName[29] __attribute__((aligned(4))) = "b128_knuck                  ";

char B128TailsTextureName[29] __attribute__((aligned(4))) = "b128_tails                  ";

char Dram02TextureName[29] __attribute__((aligned(4))) = "dram02                      ";

char advertise_event_scene_geometry_and_02_texture_names_texture_name_05[29] __attribute__((aligned(4))) = "egtx_00                     ";

char advertise_event_scene_geometry_and_02_texture_names_texture_name_06[29] __attribute__((aligned(4))) = "egtx_01                     ";

char advertise_event_scene_geometry_and_02_texture_names_texture_name_07[29] __attribute__((aligned(4))) = "egtx_02                     ";

char advertise_event_scene_geometry_and_02_texture_names_texture_name_08[29] __attribute__((aligned(4))) = "egtx_03                     ";

char advertise_event_scene_geometry_and_02_texture_names_texture_name_09[29] __attribute__((aligned(4))) = "egtx_04                     ";

char advertise_event_scene_geometry_and_02_texture_names_texture_name_10[29] __attribute__((aligned(4))) = "egtx_05                     ";

char advertise_event_scene_geometry_and_02_texture_names_texture_name_11[29] __attribute__((aligned(4))) = "egtx_06                     ";

char advertise_event_scene_geometry_and_02_texture_names_texture_name_12[29] __attribute__((aligned(4))) = "egtx_07                     ";

char Karta01TextureName[29] __attribute__((aligned(4))) = "karta01                     ";

char Karta02TextureName[29] __attribute__((aligned(4))) = "karta02                     ";

char Karta03TextureName[29] __attribute__((aligned(4))) = "karta03                     ";

char Karta04TextureName[29] __attribute__((aligned(4))) = "karta04                     ";

char Karta05TextureName[29] __attribute__((aligned(4))) = "karta05                     ";

char Karta06TextureName[29] __attribute__((aligned(4))) = "karta06                     ";

char Karta07TextureName[29] __attribute__((aligned(4))) = "karta07                     ";

char Karta08TextureName[29] __attribute__((aligned(4))) = "karta08                     ";

char Karta09TextureName[29] __attribute__((aligned(4))) = "karta09                     ";

char Karta10TextureName[29] __attribute__((aligned(4))) = "karta10                     ";

char Karta11TextureName[29] __attribute__((aligned(4))) = "karta11                     ";

char Karta12TextureName[29] __attribute__((aligned(4))) = "karta12                     ";

char Karta13TextureName[29] __attribute__((aligned(4))) = "karta13                     ";

char Karta14TextureName[29] __attribute__((aligned(4))) = "karta14                     ";

char Karta15TextureName[29] __attribute__((aligned(4))) = "karta15                     ";

char Kartb01TextureName[29] __attribute__((aligned(4))) = "kartb01                     ";

char Kartb02TextureName[29] __attribute__((aligned(4))) = "kartb02                     ";

char Kartb03TextureName[29] __attribute__((aligned(4))) = "kartb03                     ";

char Kartb04TextureName[29] __attribute__((aligned(4))) = "kartb04                     ";

char Kartb05TextureName[29] __attribute__((aligned(4))) = "kartb05                     ";

char Kartb06TextureName[29] __attribute__((aligned(4))) = "kartb06                     ";

char Kartb07TextureName[29] __attribute__((aligned(4))) = "kartb07                     ";

char Kartb10TextureName[29] __attribute__((aligned(4))) = "kartb10                     ";

char Kartb11TextureName[29] __attribute__((aligned(4))) = "kartb11                     ";

char Kartb12TextureName[29] __attribute__((aligned(4))) = "kartb12                     ";

char Kartb13TextureName[29] __attribute__((aligned(4))) = "kartb13                     ";

char Kartc01TextureName[29] __attribute__((aligned(4))) = "kartc01                     ";

char Kartc02TextureName[29] __attribute__((aligned(4))) = "kartc02                     ";

char Kartc03TextureName[29] __attribute__((aligned(4))) = "kartc03                     ";

char Kartc04TextureName[29] __attribute__((aligned(4))) = "kartc04                     ";

char Kartc05TextureName[29] __attribute__((aligned(4))) = "kartc05                     ";

char Kartc06TextureName[29] __attribute__((aligned(4))) = "kartc06                     ";

char Kartc07TextureName[29] __attribute__((aligned(4))) = "kartc07                     ";

char Kartc10TextureName[29] __attribute__((aligned(4))) = "kartc10                     ";

char Kartc11TextureName[29] __attribute__((aligned(4))) = "kartc11                     ";

char Kartc12TextureName[29] __attribute__((aligned(4))) = "kartc12                     ";

char Kartc13TextureName[29] __attribute__((aligned(4))) = "kartc13                     ";

char Kartd01TextureName[29] __attribute__((aligned(4))) = "kartd01                     ";

char Kartd02TextureName[29] __attribute__((aligned(4))) = "kartd02                     ";

char Kartd03TextureName[29] __attribute__((aligned(4))) = "kartd03                     ";

char Kartd04TextureName[29] __attribute__((aligned(4))) = "kartd04                     ";

char Kartd05TextureName[29] __attribute__((aligned(4))) = "kartd05                     ";

char Kartd06TextureName[29] __attribute__((aligned(4))) = "kartd06                     ";

char Kartd07TextureName[29] __attribute__((aligned(4))) = "kartd07                     ";

char Kartd10TextureName[29] __attribute__((aligned(4))) = "kartd10                     ";

char Kartd11TextureName[29] __attribute__((aligned(4))) = "kartd11                     ";

char Kartd12TextureName[29] __attribute__((aligned(4))) = "kartd12                     ";

char Kartd13TextureName[29] __attribute__((aligned(4))) = "kartd13                     ";

char Karte01TextureName[29] __attribute__((aligned(4))) = "karte01                     ";

char Karte02TextureName[29] __attribute__((aligned(4))) = "karte02                     ";

char Karte03TextureName[29] __attribute__((aligned(4))) = "karte03                     ";

char Karte04TextureName[29] __attribute__((aligned(4))) = "karte04                     ";

char Karte05TextureName[29] __attribute__((aligned(4))) = "karte05                     ";

char Karte06TextureName[29] __attribute__((aligned(4))) = "karte06                     ";

char Karte07TextureName[29] __attribute__((aligned(4))) = "karte07                     ";

char Karte10TextureName[29] __attribute__((aligned(4))) = "karte10                     ";

char Karte11TextureName[29] __attribute__((aligned(4))) = "karte11                     ";

char Karte12TextureName[29] __attribute__((aligned(4))) = "karte12                     ";

char Karte13TextureName[29] __attribute__((aligned(4))) = "karte13                     ";

char Kartf01TextureName[29] __attribute__((aligned(4))) = "kartf01                     ";

char Kartf02TextureName[29] __attribute__((aligned(4))) = "kartf02                     ";

char Kartf03TextureName[29] __attribute__((aligned(4))) = "kartf03                     ";

char Kartf04TextureName[29] __attribute__((aligned(4))) = "kartf04                     ";

char Kartf05TextureName[29] __attribute__((aligned(4))) = "kartf05                     ";

char Kartf06TextureName[29] __attribute__((aligned(4))) = "kartf06                     ";

char Kartf07TextureName[29] __attribute__((aligned(4))) = "kartf07                     ";

char Kartf10TextureName[29] __attribute__((aligned(4))) = "kartf10                     ";

char Kartf11TextureName[29] __attribute__((aligned(4))) = "kartf11                     ";

char Kartf12TextureName[29] __attribute__((aligned(4))) = "kartf12                     ";

char Kartf13TextureName[29] __attribute__((aligned(4))) = "kartf13                     ";

char Kartrace1p2pTextureName[29] __attribute__((aligned(4))) = "kartrace_1p2p               ";

char advertise_event_scene_geometry_and_02_texture_names_texture_name_87[29] __attribute__((aligned(4))) = "ntx_00                      ";

char advertise_event_scene_geometry_and_02_texture_names_texture_name_88[29] __attribute__((aligned(4))) = "ntx_01                      ";

char advertise_event_scene_geometry_and_02_texture_names_texture_name_89[29] __attribute__((aligned(4))) = "rgtx_00                     ";

char advertise_event_scene_geometry_and_02_texture_names_texture_name_90[29] __attribute__((aligned(4))) = "rgtx_01                     ";

char advertise_event_scene_geometry_and_02_texture_names_texture_name_91[29] __attribute__((aligned(4))) = "rgtx_heart                  ";

char advertise_event_scene_geometry_and_02_texture_names_texture_name_92[29] __attribute__((aligned(4))) = "rgtx_ref00                  ";

char advertise_event_scene_geometry_and_02_texture_names_texture_name_93[29] __attribute__((aligned(4))) = "rgx_shoes                   ";

char advertise_event_scene_geometry_and_02_texture_names_texture_name_94[29] __attribute__((aligned(4))) = "rgx_shoes2                  ";

char advertise_event_scene_geometry_and_02_texture_names_texture_name_95[29] __attribute__((aligned(4))) = "shtx_00                     ";

char Shtx01TextureName[29] __attribute__((aligned(4))) = "shtx_01                     ";

char advertise_event_scene_geometry_and_02_texture_names_texture_name_97[29] __attribute__((aligned(4))) = "stx_00                      ";

char advertise_event_scene_geometry_and_02_texture_names_texture_name_98[29] __attribute__((aligned(4))) = "stx_01                      ";

char advertise_event_scene_geometry_and_02_texture_names_texture_name_99[29] __attribute__((aligned(4))) = "stx_ref00                   ";

char advertise_event_scene_geometry_and_02_texture_names_texture_name_100[29] __attribute__((aligned(4))) = "ttx_00                      ";

char advertise_event_scene_geometry_and_02_texture_names_texture_name_101[29] __attribute__((aligned(4))) = "ttx_01                      ";

NJS_TEXNAME advertise_event_scene_geometry_and_02_texture_names[102] = {
#include "assets/advertiseD/advertise_event_scene_geometry_and_02_texture_names.inc"
    { advertise_event_scene_geometry_and_02_texture_names_fields_0(B032Sonic2TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_1(B128EggTextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_2(B128KnuckTextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_3(B128TailsTextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_4(Dram02TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_5(advertise_event_scene_geometry_and_02_texture_names_texture_name_05) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_6(advertise_event_scene_geometry_and_02_texture_names_texture_name_06) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_7(advertise_event_scene_geometry_and_02_texture_names_texture_name_07) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_8(advertise_event_scene_geometry_and_02_texture_names_texture_name_08) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_9(advertise_event_scene_geometry_and_02_texture_names_texture_name_09) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_10(advertise_event_scene_geometry_and_02_texture_names_texture_name_10) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_11(advertise_event_scene_geometry_and_02_texture_names_texture_name_11) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_12(advertise_event_scene_geometry_and_02_texture_names_texture_name_12) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_13(Karta01TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_14(Karta02TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_15(Karta03TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_16(Karta04TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_17(Karta05TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_18(Karta06TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_19(Karta07TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_20(Karta08TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_21(Karta09TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_22(Karta10TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_23(Karta11TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_24(Karta12TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_25(Karta13TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_26(Karta14TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_27(Karta15TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_28(Kartb01TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_29(Kartb02TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_30(Kartb03TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_31(Kartb04TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_32(Kartb05TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_33(Kartb06TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_34(Kartb07TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_35(Kartb10TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_36(Kartb11TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_37(Kartb12TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_38(Kartb13TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_39(Kartc01TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_40(Kartc02TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_41(Kartc03TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_42(Kartc04TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_43(Kartc05TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_44(Kartc06TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_45(Kartc07TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_46(Kartc10TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_47(Kartc11TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_48(Kartc12TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_49(Kartc13TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_50(Kartd01TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_51(Kartd02TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_52(Kartd03TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_53(Kartd04TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_54(Kartd05TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_55(Kartd06TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_56(Kartd07TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_57(Kartd10TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_58(Kartd11TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_59(Kartd12TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_60(Kartd13TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_61(Karte01TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_62(Karte02TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_63(Karte03TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_64(Karte04TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_65(Karte05TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_66(Karte06TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_67(Karte07TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_68(Karte10TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_69(Karte11TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_70(Karte12TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_71(Karte13TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_72(Kartf01TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_73(Kartf02TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_74(Kartf03TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_75(Kartf04TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_76(Kartf05TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_77(Kartf06TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_78(Kartf07TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_79(Kartf10TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_80(Kartf11TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_81(Kartf12TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_82(Kartf13TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_83(Kartrace1p2pTextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_84(KartraceSprTextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_85(KartraceSprxTextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_86(KartraceTexBlueTextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_87(advertise_event_scene_geometry_and_02_texture_names_texture_name_87) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_88(advertise_event_scene_geometry_and_02_texture_names_texture_name_88) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_89(advertise_event_scene_geometry_and_02_texture_names_texture_name_89) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_90(advertise_event_scene_geometry_and_02_texture_names_texture_name_90) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_91(advertise_event_scene_geometry_and_02_texture_names_texture_name_91) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_92(advertise_event_scene_geometry_and_02_texture_names_texture_name_92) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_93(advertise_event_scene_geometry_and_02_texture_names_texture_name_93) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_94(advertise_event_scene_geometry_and_02_texture_names_texture_name_94) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_95(advertise_event_scene_geometry_and_02_texture_names_texture_name_95) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_96(Shtx01TextureName) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_97(advertise_event_scene_geometry_and_02_texture_names_texture_name_97) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_98(advertise_event_scene_geometry_and_02_texture_names_texture_name_98) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_99(advertise_event_scene_geometry_and_02_texture_names_texture_name_99) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_100(advertise_event_scene_geometry_and_02_texture_names_texture_name_100) },
    { advertise_event_scene_geometry_and_02_texture_names_fields_101(advertise_event_scene_geometry_and_02_texture_names_texture_name_101) },
};

NJS_TEXLIST advertise_event_scene_geometry_texture_list_02 = {
#include "assets/advertiseD/advertise_event_scene_geometry_texture_list_02.inc"
    advertise_event_scene_geometry_texture_list_02_fields_0(advertise_event_scene_geometry_and_02_texture_names)
};

Sint16 advertise_event_scene_geometry_02_model_polygon_commands[1274] = {
ASSET_advertise_event_scene_geometry_02_model_polygon_commands
};

CnkNormalStream201 advertise_vertex_vertex_commands_02 = {
ASSET_advertise_vertex_vertex_commands_02
};

NJS_CNK_MODEL advertise_event_scene_geometry_02_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_02_model.inc"
    advertise_event_scene_geometry_02_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_02, advertise_event_scene_geometry_02_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_02 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_02.inc"
    advertise_event_scene_geometry_object_02_fields_0(&advertise_event_scene_geometry_02_model, NULL, NULL)
};

Sint16 advertise_event_scene_geometry_03_model_polygon_commands[2326] = {
ASSET_advertise_event_scene_geometry_03_model_polygon_commands
};

CnkNormalStream371 advertise_vertex_vertex_commands_03 = {
ASSET_advertise_vertex_vertex_commands_03
};

NJS_CNK_MODEL advertise_event_scene_geometry_03_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_03_model.inc"
    advertise_event_scene_geometry_03_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_03, advertise_event_scene_geometry_03_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_03 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_03.inc"
    advertise_event_scene_geometry_object_03_fields_0(&advertise_event_scene_geometry_03_model, &advertise_event_scene_geometry_object_02, NULL)
};

Sint16 advertise_event_scene_geometry_04_model_polygon_commands[2422] = {
ASSET_advertise_event_scene_geometry_04_model_polygon_commands
};

CnkNormalStream370 advertise_vertex_vertex_commands_04 = {
ASSET_advertise_vertex_vertex_commands_04
};

NJS_CNK_MODEL advertise_event_scene_geometry_04_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_04_model.inc"
    advertise_event_scene_geometry_04_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_04, advertise_event_scene_geometry_04_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_04 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_04.inc"
    advertise_event_scene_geometry_object_04_fields_0(&advertise_event_scene_geometry_04_model, &advertise_event_scene_geometry_object_03, NULL)
};

Sint16 advertise_event_scene_geometry_05_model_polygon_commands[150] = {
ASSET_advertise_event_scene_geometry_05_model_polygon_commands
};

CnkNormalStream18 advertise_vertex_vertex_commands_05 = {
ASSET_advertise_vertex_vertex_commands_05
};

NJS_CNK_MODEL advertise_event_scene_geometry_05_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_05_model.inc"
    advertise_event_scene_geometry_05_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_05, advertise_event_scene_geometry_05_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_05 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_05.inc"
    advertise_event_scene_geometry_object_05_fields_0(&advertise_event_scene_geometry_05_model, NULL, &advertise_event_scene_geometry_object_04)
};

Sint16 advertise_event_scene_geometry_06_model_polygon_commands[288] = {
ASSET_advertise_event_scene_geometry_06_model_polygon_commands
};

CnkNormalStream36 advertise_vertex_vertex_commands_06 = {
ASSET_advertise_vertex_vertex_commands_06
};

NJS_CNK_MODEL advertise_event_scene_geometry_06_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_06_model.inc"
    advertise_event_scene_geometry_06_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_06, advertise_event_scene_geometry_06_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_06 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_06.inc"
    advertise_event_scene_geometry_object_06_fields_0(&advertise_event_scene_geometry_06_model, NULL, &advertise_event_scene_geometry_object_05)
};

Sint16 advertise_event_scene_geometry_07_model_polygon_commands[150] = {
ASSET_advertise_event_scene_geometry_07_model_polygon_commands
};

CnkNormalStream18 advertise_vertex_vertex_commands_07 = {
ASSET_advertise_vertex_vertex_commands_07
};

NJS_CNK_MODEL advertise_event_scene_geometry_07_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_07_model.inc"
    advertise_event_scene_geometry_07_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_07, advertise_event_scene_geometry_07_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_07 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_07.inc"
    advertise_event_scene_geometry_object_07_fields_0(&advertise_event_scene_geometry_07_model, NULL, &advertise_event_scene_geometry_object_06)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_08 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_08.inc"
    advertise_event_scene_geometry_object_08_fields_0(NULL, &advertise_event_scene_geometry_object_07, NULL)
};

Sint16 advertise_event_scene_geometry_09_model_polygon_commands[2318] = {
ASSET_advertise_event_scene_geometry_09_model_polygon_commands
};

CnkNormalStream325 advertise_vertex_vertex_commands_08 = {
ASSET_advertise_vertex_vertex_commands_08
};

NJS_CNK_MODEL advertise_event_scene_geometry_09_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_09_model.inc"
    advertise_event_scene_geometry_09_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_08, advertise_event_scene_geometry_09_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_09 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_09.inc"
    advertise_event_scene_geometry_object_09_fields_0(&advertise_event_scene_geometry_09_model, NULL, NULL)
};

Sint16 advertise_event_scene_geometry_10_model_polygon_commands[1780] = {
ASSET_advertise_event_scene_geometry_10_model_polygon_commands
};

CnkNormalStream222 advertise_vertex_vertex_commands_09 = {
ASSET_advertise_vertex_vertex_commands_09
};

NJS_CNK_MODEL advertise_event_scene_geometry_10_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_10_model.inc"
    advertise_event_scene_geometry_10_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_09, advertise_event_scene_geometry_10_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_10 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_10.inc"
    advertise_event_scene_geometry_object_10_fields_0(&advertise_event_scene_geometry_10_model, &advertise_event_scene_geometry_object_09, NULL)
};

Sint16 advertise_event_scene_geometry_11_model_polygon_commands[2414] = {
ASSET_advertise_event_scene_geometry_11_model_polygon_commands
};

CnkNormalStream370 advertise_vertex_vertex_commands_10 = {
ASSET_advertise_vertex_vertex_commands_10
};

NJS_CNK_MODEL advertise_event_scene_geometry_11_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_11_model.inc"
    advertise_event_scene_geometry_11_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_10, advertise_event_scene_geometry_11_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_11 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_11.inc"
    advertise_event_scene_geometry_object_11_fields_0(&advertise_event_scene_geometry_11_model, &advertise_event_scene_geometry_object_10, NULL)
};

Sint16 advertise_event_scene_geometry_12_model_polygon_commands[288] = {
ASSET_advertise_event_scene_geometry_12_model_polygon_commands
};

CnkNormalStream36 advertise_vertex_vertex_commands_11 = {
ASSET_advertise_vertex_vertex_commands_11
};

NJS_CNK_MODEL advertise_event_scene_geometry_12_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_12_model.inc"
    advertise_event_scene_geometry_12_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_11, advertise_event_scene_geometry_12_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_12 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_12.inc"
    advertise_event_scene_geometry_object_12_fields_0(&advertise_event_scene_geometry_12_model, NULL, &advertise_event_scene_geometry_object_11)
};

Sint16 advertise_event_scene_geometry_13_model_polygon_commands[150] = {
ASSET_advertise_event_scene_geometry_13_model_polygon_commands
};

CnkNormalStream18 advertise_vertex_vertex_commands_12 = {
ASSET_advertise_vertex_vertex_commands_12
};

NJS_CNK_MODEL advertise_event_scene_geometry_13_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_13_model.inc"
    advertise_event_scene_geometry_13_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_12, advertise_event_scene_geometry_13_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_13 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_13.inc"
    advertise_event_scene_geometry_object_13_fields_0(&advertise_event_scene_geometry_13_model, NULL, &advertise_event_scene_geometry_object_12)
};

Sint16 advertise_event_scene_geometry_14_model_polygon_commands[150] = {
ASSET_advertise_event_scene_geometry_14_model_polygon_commands
};

CnkNormalStream18 advertise_vertex_vertex_commands_13 = {
ASSET_advertise_vertex_vertex_commands_13
};

NJS_CNK_MODEL advertise_event_scene_geometry_14_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_14_model.inc"
    advertise_event_scene_geometry_14_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_13, advertise_event_scene_geometry_14_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_14 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_14.inc"
    advertise_event_scene_geometry_object_14_fields_0(&advertise_event_scene_geometry_14_model, NULL, &advertise_event_scene_geometry_object_13)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_15 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_15.inc"
    advertise_event_scene_geometry_object_15_fields_0(NULL, &advertise_event_scene_geometry_object_14, NULL)
};

Sint16 advertise_event_scene_geometry_16_model_polygon_commands[2236] = {
ASSET_advertise_event_scene_geometry_16_model_polygon_commands
};

CnkNormalStream356 advertise_vertex_vertex_commands_14 = {
ASSET_advertise_vertex_vertex_commands_14
};

NJS_CNK_MODEL advertise_event_scene_geometry_16_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_16_model.inc"
    advertise_event_scene_geometry_16_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_14, advertise_event_scene_geometry_16_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_16 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_16.inc"
    advertise_event_scene_geometry_object_16_fields_0(&advertise_event_scene_geometry_16_model, NULL, NULL)
};

Sint16 advertise_event_scene_geometry_17_model_polygon_commands[1400] = {
ASSET_advertise_event_scene_geometry_17_model_polygon_commands
};

CnkNormalStream167 advertise_vertex_vertex_commands_15 = {
ASSET_advertise_vertex_vertex_commands_15
};

NJS_CNK_MODEL advertise_event_scene_geometry_17_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_17_model.inc"
    advertise_event_scene_geometry_17_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_15, advertise_event_scene_geometry_17_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_17 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_17.inc"
    advertise_event_scene_geometry_object_17_fields_0(&advertise_event_scene_geometry_17_model, &advertise_event_scene_geometry_object_16, NULL)
};

Sint16 advertise_event_scene_geometry_18_model_polygon_commands[2414] = {
ASSET_advertise_event_scene_geometry_18_model_polygon_commands
};

CnkNormalStream370 advertise_vertex_vertex_commands_16 = {
ASSET_advertise_vertex_vertex_commands_16
};

NJS_CNK_MODEL advertise_event_scene_geometry_18_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_18_model.inc"
    advertise_event_scene_geometry_18_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_16, advertise_event_scene_geometry_18_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_18 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_18.inc"
    advertise_event_scene_geometry_object_18_fields_0(&advertise_event_scene_geometry_18_model, &advertise_event_scene_geometry_object_17, NULL)
};

Sint16 advertise_event_scene_geometry_19_model_polygon_commands[288] = {
ASSET_advertise_event_scene_geometry_19_model_polygon_commands
};

CnkNormalStream36 advertise_vertex_vertex_commands_17 = {
ASSET_advertise_vertex_vertex_commands_17
};

NJS_CNK_MODEL advertise_event_scene_geometry_19_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_19_model.inc"
    advertise_event_scene_geometry_19_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_17, advertise_event_scene_geometry_19_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_19 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_19.inc"
    advertise_event_scene_geometry_object_19_fields_0(&advertise_event_scene_geometry_19_model, NULL, &advertise_event_scene_geometry_object_18)
};

Sint16 advertise_event_scene_geometry_20_model_polygon_commands[150] = {
ASSET_advertise_event_scene_geometry_20_model_polygon_commands
};

CnkNormalStream18 advertise_vertex_vertex_commands_18 = {
ASSET_advertise_vertex_vertex_commands_18
};

NJS_CNK_MODEL advertise_event_scene_geometry_20_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_20_model.inc"
    advertise_event_scene_geometry_20_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_18, advertise_event_scene_geometry_20_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_20 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_20.inc"
    advertise_event_scene_geometry_object_20_fields_0(&advertise_event_scene_geometry_20_model, NULL, &advertise_event_scene_geometry_object_19)
};

Sint16 advertise_event_scene_geometry_21_model_polygon_commands[150] = {
ASSET_advertise_event_scene_geometry_21_model_polygon_commands
};

CnkNormalStream18 advertise_vertex_vertex_commands_19 = {
ASSET_advertise_vertex_vertex_commands_19
};

NJS_CNK_MODEL advertise_event_scene_geometry_21_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_21_model.inc"
    advertise_event_scene_geometry_21_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_19, advertise_event_scene_geometry_21_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_21 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_21.inc"
    advertise_event_scene_geometry_object_21_fields_0(&advertise_event_scene_geometry_21_model, NULL, &advertise_event_scene_geometry_object_20)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_22 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_22.inc"
    advertise_event_scene_geometry_object_22_fields_0(NULL, &advertise_event_scene_geometry_object_21, NULL)
};

Sint16 advertise_event_scene_geometry_23_model_polygon_commands[3262] = {
ASSET_advertise_event_scene_geometry_23_model_polygon_commands
};

CnkNormalStream359 advertise_vertex_vertex_commands_20 = {
ASSET_advertise_vertex_vertex_commands_20
};

NJS_CNK_MODEL advertise_event_scene_geometry_23_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_23_model.inc"
    advertise_event_scene_geometry_23_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_20, advertise_event_scene_geometry_23_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_23 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_23.inc"
    advertise_event_scene_geometry_object_23_fields_0(&advertise_event_scene_geometry_23_model, NULL, NULL)
};

Sint16 advertise_event_scene_geometry_24_model_polygon_commands[1886] = {
ASSET_advertise_event_scene_geometry_24_model_polygon_commands
};

CnkNormalStream245 advertise_vertex_vertex_commands_21 = {
ASSET_advertise_vertex_vertex_commands_21
};

NJS_CNK_MODEL advertise_event_scene_geometry_24_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_24_model.inc"
    advertise_event_scene_geometry_24_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_21, advertise_event_scene_geometry_24_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_24 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_24.inc"
    advertise_event_scene_geometry_object_24_fields_0(&advertise_event_scene_geometry_24_model, &advertise_event_scene_geometry_object_23, NULL)
};

Sint16 advertise_event_scene_geometry_25_model_polygon_commands[2414] = {
ASSET_advertise_event_scene_geometry_25_model_polygon_commands
};

CnkNormalStream370 advertise_vertex_vertex_commands_22 = {
ASSET_advertise_vertex_vertex_commands_22
};

NJS_CNK_MODEL advertise_event_scene_geometry_25_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_25_model.inc"
    advertise_event_scene_geometry_25_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_22, advertise_event_scene_geometry_25_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_25 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_25.inc"
    advertise_event_scene_geometry_object_25_fields_0(&advertise_event_scene_geometry_25_model, &advertise_event_scene_geometry_object_24, NULL)
};

Sint16 advertise_event_scene_geometry_26_model_polygon_commands[288] = {
ASSET_advertise_event_scene_geometry_26_model_polygon_commands
};

CnkNormalStream36 advertise_vertex_vertex_commands_23 = {
ASSET_advertise_vertex_vertex_commands_23
};

NJS_CNK_MODEL advertise_event_scene_geometry_26_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_26_model.inc"
    advertise_event_scene_geometry_26_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_23, advertise_event_scene_geometry_26_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_26 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_26.inc"
    advertise_event_scene_geometry_object_26_fields_0(&advertise_event_scene_geometry_26_model, NULL, &advertise_event_scene_geometry_object_25)
};

Sint16 advertise_event_scene_geometry_27_model_polygon_commands[150] = {
ASSET_advertise_event_scene_geometry_27_model_polygon_commands
};

CnkNormalStream18 advertise_vertex_vertex_commands_24 = {
ASSET_advertise_vertex_vertex_commands_24
};

NJS_CNK_MODEL advertise_event_scene_geometry_27_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_27_model.inc"
    advertise_event_scene_geometry_27_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_24, advertise_event_scene_geometry_27_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_27 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_27.inc"
    advertise_event_scene_geometry_object_27_fields_0(&advertise_event_scene_geometry_27_model, NULL, &advertise_event_scene_geometry_object_26)
};

Sint16 advertise_event_scene_geometry_28_model_polygon_commands[150] = {
ASSET_advertise_event_scene_geometry_28_model_polygon_commands
};

CnkNormalStream18 advertise_vertex_vertex_commands_25 = {
ASSET_advertise_vertex_vertex_commands_25
};

NJS_CNK_MODEL advertise_event_scene_geometry_28_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_28_model.inc"
    advertise_event_scene_geometry_28_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_25, advertise_event_scene_geometry_28_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_28 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_28.inc"
    advertise_event_scene_geometry_object_28_fields_0(&advertise_event_scene_geometry_28_model, NULL, &advertise_event_scene_geometry_object_27)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_29 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_29.inc"
    advertise_event_scene_geometry_object_29_fields_0(NULL, &advertise_event_scene_geometry_object_28, NULL)
};

Sint16 advertise_event_scene_geometry_30_model_polygon_commands[2380] = {
ASSET_advertise_event_scene_geometry_30_model_polygon_commands
};

CnkNormalStream323 advertise_vertex_vertex_commands_26 = {
ASSET_advertise_vertex_vertex_commands_26
};

NJS_CNK_MODEL advertise_event_scene_geometry_30_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_30_model.inc"
    advertise_event_scene_geometry_30_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_26, advertise_event_scene_geometry_30_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_30 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_30.inc"
    advertise_event_scene_geometry_object_30_fields_0(&advertise_event_scene_geometry_30_model, NULL, NULL)
};

Sint16 advertise_event_scene_geometry_31_model_polygon_commands[1342] = {
ASSET_advertise_event_scene_geometry_31_model_polygon_commands
};

CnkNormalStream180 advertise_vertex_vertex_commands_27 = {
ASSET_advertise_vertex_vertex_commands_27
};

NJS_CNK_MODEL advertise_event_scene_geometry_31_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_31_model.inc"
    advertise_event_scene_geometry_31_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_27, advertise_event_scene_geometry_31_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_31 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_31.inc"
    advertise_event_scene_geometry_object_31_fields_0(&advertise_event_scene_geometry_31_model, &advertise_event_scene_geometry_object_30, NULL)
};

Sint16 advertise_event_scene_geometry_32_model_polygon_commands[2414] = {
ASSET_advertise_event_scene_geometry_32_model_polygon_commands
};

CnkNormalStream370 advertise_vertex_vertex_commands_28 = {
ASSET_advertise_vertex_vertex_commands_28
};

NJS_CNK_MODEL advertise_event_scene_geometry_32_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_32_model.inc"
    advertise_event_scene_geometry_32_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_28, advertise_event_scene_geometry_32_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_32 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_32.inc"
    advertise_event_scene_geometry_object_32_fields_0(&advertise_event_scene_geometry_32_model, &advertise_event_scene_geometry_object_31, NULL)
};

Sint16 advertise_event_scene_geometry_33_model_polygon_commands[288] = {
ASSET_advertise_event_scene_geometry_33_model_polygon_commands
};

CnkNormalStream36 advertise_vertex_vertex_commands_29 = {
ASSET_advertise_vertex_vertex_commands_29
};

NJS_CNK_MODEL advertise_event_scene_geometry_33_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_33_model.inc"
    advertise_event_scene_geometry_33_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_29, advertise_event_scene_geometry_33_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_33 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_33.inc"
    advertise_event_scene_geometry_object_33_fields_0(&advertise_event_scene_geometry_33_model, NULL, &advertise_event_scene_geometry_object_32)
};

Sint16 advertise_event_scene_geometry_34_model_polygon_commands[150] = {
ASSET_advertise_event_scene_geometry_34_model_polygon_commands
};

CnkNormalStream18 advertise_vertex_vertex_commands_30 = {
ASSET_advertise_vertex_vertex_commands_30
};

NJS_CNK_MODEL advertise_event_scene_geometry_34_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_34_model.inc"
    advertise_event_scene_geometry_34_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_30, advertise_event_scene_geometry_34_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_34 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_34.inc"
    advertise_event_scene_geometry_object_34_fields_0(&advertise_event_scene_geometry_34_model, NULL, &advertise_event_scene_geometry_object_33)
};

Sint16 advertise_event_scene_geometry_35_model_polygon_commands[150] = {
ASSET_advertise_event_scene_geometry_35_model_polygon_commands
};

CnkNormalStream18 advertise_vertex_vertex_commands_31 = {
ASSET_advertise_vertex_vertex_commands_31
};

NJS_CNK_MODEL advertise_event_scene_geometry_35_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_35_model.inc"
    advertise_event_scene_geometry_35_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_31, advertise_event_scene_geometry_35_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_35 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_35.inc"
    advertise_event_scene_geometry_object_35_fields_0(&advertise_event_scene_geometry_35_model, NULL, &advertise_event_scene_geometry_object_34)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_36 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_36.inc"
    advertise_event_scene_geometry_object_36_fields_0(NULL, &advertise_event_scene_geometry_object_35, NULL)
};

Sint16 advertise_event_scene_geometry_37_model_polygon_commands[1784] = {
ASSET_advertise_event_scene_geometry_37_model_polygon_commands
};

CnkNormalStream233 advertise_vertex_vertex_commands_32 = {
ASSET_advertise_vertex_vertex_commands_32
};

NJS_CNK_MODEL advertise_event_scene_geometry_37_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_37_model.inc"
    advertise_event_scene_geometry_37_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_32, advertise_event_scene_geometry_37_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_37 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_37.inc"
    advertise_event_scene_geometry_object_37_fields_0(&advertise_event_scene_geometry_37_model, NULL, NULL)
};

Sint16 advertise_event_scene_geometry_38_model_polygon_commands[1482] = {
ASSET_advertise_event_scene_geometry_38_model_polygon_commands
};

CnkNormalStream203 advertise_vertex_vertex_commands_33 = {
ASSET_advertise_vertex_vertex_commands_33
};

NJS_CNK_MODEL advertise_event_scene_geometry_38_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_38_model.inc"
    advertise_event_scene_geometry_38_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_33, advertise_event_scene_geometry_38_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_38 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_38.inc"
    advertise_event_scene_geometry_object_38_fields_0(&advertise_event_scene_geometry_38_model, &advertise_event_scene_geometry_object_37, NULL)
};

Sint16 advertise_event_scene_geometry_39_model_polygon_commands[2408] = {
ASSET_advertise_event_scene_geometry_39_model_polygon_commands
};

CnkNormalStream370 advertise_vertex_vertex_commands_34 = {
ASSET_advertise_vertex_vertex_commands_34
};

NJS_CNK_MODEL advertise_event_scene_geometry_39_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_39_model.inc"
    advertise_event_scene_geometry_39_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_34, advertise_event_scene_geometry_39_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_39 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_39.inc"
    advertise_event_scene_geometry_object_39_fields_0(&advertise_event_scene_geometry_39_model, &advertise_event_scene_geometry_object_38, NULL)
};

Sint16 advertise_event_scene_geometry_40_model_polygon_commands[288] = {
ASSET_advertise_event_scene_geometry_40_model_polygon_commands
};

CnkNormalStream36 advertise_vertex_vertex_commands_35 = {
ASSET_advertise_vertex_vertex_commands_35
};

NJS_CNK_MODEL advertise_event_scene_geometry_40_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_40_model.inc"
    advertise_event_scene_geometry_40_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_35, advertise_event_scene_geometry_40_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_40 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_40.inc"
    advertise_event_scene_geometry_object_40_fields_0(&advertise_event_scene_geometry_40_model, NULL, &advertise_event_scene_geometry_object_39)
};

Sint16 advertise_event_scene_geometry_41_model_polygon_commands[150] = {
ASSET_advertise_event_scene_geometry_41_model_polygon_commands
};

CnkNormalStream18 advertise_vertex_vertex_commands_36 = {
ASSET_advertise_vertex_vertex_commands_36
};

NJS_CNK_MODEL advertise_event_scene_geometry_41_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_41_model.inc"
    advertise_event_scene_geometry_41_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_36, advertise_event_scene_geometry_41_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_41 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_41.inc"
    advertise_event_scene_geometry_object_41_fields_0(&advertise_event_scene_geometry_41_model, NULL, &advertise_event_scene_geometry_object_40)
};

Sint16 advertise_event_scene_geometry_42_model_polygon_commands[150] = {
ASSET_advertise_event_scene_geometry_42_model_polygon_commands
};

CnkNormalStream18 advertise_vertex_vertex_commands_37 = {
ASSET_advertise_vertex_vertex_commands_37
};

NJS_CNK_MODEL advertise_event_scene_geometry_42_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_42_model.inc"
    advertise_event_scene_geometry_42_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_37, advertise_event_scene_geometry_42_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_42 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_42.inc"
    advertise_event_scene_geometry_object_42_fields_0(&advertise_event_scene_geometry_42_model, NULL, &advertise_event_scene_geometry_object_41)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_43 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_43.inc"
    advertise_event_scene_geometry_object_43_fields_0(NULL, &advertise_event_scene_geometry_object_42, NULL)
};

char advertise_event_scene_geometry_and_03_texture_names_texture_name[29] __attribute__((aligned(4))) = "al_child01                  ";

char advertise_event_scene_geometry_and_03_texture_names_texture_name_01[29] __attribute__((aligned(4))) = "al_child02                  ";

char advertise_event_scene_geometry_and_03_texture_names_texture_name_02[29] __attribute__((aligned(4))) = "al_child03                  ";

char advertise_event_scene_geometry_and_03_texture_names_texture_name_03[29] __attribute__((aligned(4))) = "al_child04                  ";

char advertise_event_scene_geometry_and_03_texture_names_texture_name_04[29] __attribute__((aligned(4))) = "al_eye01                    ";

char Bat08TextureName[29] __attribute__((aligned(4))) = "bat08                       ";

char Bat10TextureName[29] __attribute__((aligned(4))) = "bat10                       ";

char Bat12TextureName[29] __attribute__((aligned(4))) = "bat12                       ";

char ChaosemeLightblueTextureName[29] __attribute__((aligned(4))) = "chaoseme_lightblue          ";

char KdKtEr01TextureName[29] __attribute__((aligned(4))) = "kd_kt_er01                  ";

char KdKtEr02TextureName[29] __attribute__((aligned(4))) = "kd_kt_er02                  ";

char KdKtEr03TextureName[29] __attribute__((aligned(4))) = "kd_kt_er03                  ";

char KdKtEr04TextureName[29] __attribute__((aligned(4))) = "kd_kt_er04                  ";

char NCho01TextureName[29] __attribute__((aligned(4))) = "n_cho01                     ";

char NCho02TextureName[29] __attribute__((aligned(4))) = "n_cho02                     ";

char NCho03TextureName[29] __attribute__((aligned(4))) = "n_cho03                     ";

char NCho04TextureName[29] __attribute__((aligned(4))) = "n_cho04                     ";

char NCho05TextureName[29] __attribute__((aligned(4))) = "n_cho05                     ";

char NCho06TextureName[29] __attribute__((aligned(4))) = "n_cho06                     ";

char NCho07TextureName[29] __attribute__((aligned(4))) = "n_cho07                     ";

char NCho08TextureName[29] __attribute__((aligned(4))) = "n_cho08                     ";

char NCho09TextureName[29] __attribute__((aligned(4))) = "n_cho09                     ";

char NCho10TextureName[29] __attribute__((aligned(4))) = "n_cho10                     ";

char NEw01TextureName[29] __attribute__((aligned(4))) = "n_ew01                      ";

char NEw02TextureName[29] __attribute__((aligned(4))) = "n_ew02                      ";

char NEw05TextureName[29] __attribute__((aligned(4))) = "n_ew05                      ";

char NEw06TextureName[29] __attribute__((aligned(4))) = "n_ew06                      ";

char NEw07TextureName[29] __attribute__((aligned(4))) = "n_ew07                      ";

char NEw08TextureName[29] __attribute__((aligned(4))) = "n_ew08                      ";

char NKn01TextureName[29] __attribute__((aligned(4))) = "n_kn01                      ";

char NKn02TextureName[29] __attribute__((aligned(4))) = "n_kn02                      ";

char NKn03TextureName[29] __attribute__((aligned(4))) = "n_kn03                      ";

char NKn04TextureName[29] __attribute__((aligned(4))) = "n_kn04                      ";

char NShw01TextureName[29] __attribute__((aligned(4))) = "n_shw01                     ";

char NShw02TextureName[29] __attribute__((aligned(4))) = "n_shw02                     ";

char NShw03TextureName[29] __attribute__((aligned(4))) = "n_shw03                     ";

char NShw04TextureName[29] __attribute__((aligned(4))) = "n_shw04                     ";

char NShw05TextureName[29] __attribute__((aligned(4))) = "n_shw05                     ";

char NShw06TextureName[29] __attribute__((aligned(4))) = "n_shw06                     ";

char NSon01TextureName[29] __attribute__((aligned(4))) = "n_son01                     ";

char NSon02TextureName[29] __attribute__((aligned(4))) = "n_son02                     ";

char NSon03TextureName[29] __attribute__((aligned(4))) = "n_son03                     ";

char NSon04TextureName[29] __attribute__((aligned(4))) = "n_son04                     ";

char NSon05TextureName[29] __attribute__((aligned(4))) = "n_son05                     ";

char NSon06TextureName[29] __attribute__((aligned(4))) = "n_son06                     ";

NJS_TEXNAME advertise_event_scene_geometry_and_03_texture_names[68] = {
#include "assets/advertiseD/advertise_event_scene_geometry_and_03_texture_names.inc"
    { advertise_event_scene_geometry_and_03_texture_names_fields_0(advertise_event_scene_geometry_and_03_texture_names_texture_name) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_1(advertise_event_scene_geometry_and_03_texture_names_texture_name_01) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_2(advertise_event_scene_geometry_and_03_texture_names_texture_name_02) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_3(advertise_event_scene_geometry_and_03_texture_names_texture_name_03) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_4(advertise_event_scene_geometry_and_03_texture_names_texture_name_04) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_5(Bat08TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_6(Bat10TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_7(Bat12TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_8(ChaosemeLightblueTextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_9(Dram02TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_10(advertise_event_scene_geometry_and_02_texture_names_texture_name_05) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_11(advertise_event_scene_geometry_and_02_texture_names_texture_name_06) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_12(advertise_event_scene_geometry_and_02_texture_names_texture_name_07) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_13(advertise_event_scene_geometry_and_02_texture_names_texture_name_08) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_14(advertise_event_scene_geometry_and_02_texture_names_texture_name_09) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_15(advertise_event_scene_geometry_and_02_texture_names_texture_name_10) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_16(advertise_event_scene_geometry_and_02_texture_names_texture_name_11) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_17(advertise_event_scene_geometry_and_02_texture_names_texture_name_12) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_18(Karta01TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_19(Karta02TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_20(Karta08TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_21(Karta09TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_22(Karta14TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_23(Kartc01TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_24(Kartc11TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_25(KdKtEr01TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_26(KdKtEr02TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_27(KdKtEr03TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_28(KdKtEr04TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_29(advertise_event_scene_geometry_and_02_texture_names_texture_name_87) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_30(advertise_event_scene_geometry_and_02_texture_names_texture_name_88) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_31(NCho01TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_32(NCho02TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_33(NCho03TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_34(NCho04TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_35(NCho05TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_36(NCho06TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_37(NCho07TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_38(NCho08TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_39(NCho09TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_40(NCho10TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_41(NEw01TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_42(NEw02TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_43(NEw05TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_44(NEw06TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_45(NEw07TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_46(NEw08TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_47(NKn01TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_48(NKn02TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_49(NKn03TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_50(NKn04TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_51(NShw01TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_52(NShw02TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_53(NShw03TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_54(NShw04TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_55(NShw05TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_56(NShw06TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_57(NSon01TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_58(NSon02TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_59(NSon03TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_60(NSon04TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_61(NSon05TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_62(NSon06TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_63(advertise_event_scene_geometry_and_02_texture_names_texture_name_95) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_64(Shtx01TextureName) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_65(advertise_event_scene_geometry_and_02_texture_names_texture_name_97) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_66(advertise_event_scene_geometry_and_02_texture_names_texture_name_98) },
    { advertise_event_scene_geometry_and_03_texture_names_fields_67(advertise_event_scene_geometry_and_02_texture_names_texture_name_99) },
};

NJS_TEXLIST advertise_event_scene_geometry_texture_list_03 = {
#include "assets/advertiseD/advertise_event_scene_geometry_texture_list_03.inc"
    advertise_event_scene_geometry_texture_list_03_fields_0(advertise_event_scene_geometry_and_03_texture_names)
};

Sint16 advertise_event_scene_geometry_44_model_polygon_commands[3498] = {
ASSET_advertise_event_scene_geometry_44_model_polygon_commands
};

CnkNormalStream510 advertise_vertex_vertex_commands_38 = {
ASSET_advertise_vertex_vertex_commands_38
};

NJS_CNK_MODEL advertise_event_scene_geometry_44_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_44_model.inc"
    advertise_event_scene_geometry_44_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_38, advertise_event_scene_geometry_44_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_44 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_44.inc"
    advertise_event_scene_geometry_object_44_fields_0(&advertise_event_scene_geometry_44_model, NULL, NULL)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_45 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_45.inc"
    advertise_event_scene_geometry_object_45_fields_0(NULL, &advertise_event_scene_geometry_object_44, NULL)
};

Sint16 advertise_event_scene_geometry_46_model_polygon_commands[1274] = {
ASSET_advertise_event_scene_geometry_46_model_polygon_commands
};

CnkNormalStream201 advertise_vertex_vertex_commands_39 = {
ASSET_advertise_vertex_vertex_commands_39
};

NJS_CNK_MODEL advertise_event_scene_geometry_46_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_46_model.inc"
    advertise_event_scene_geometry_46_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_39, advertise_event_scene_geometry_46_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_46 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_46.inc"
    advertise_event_scene_geometry_object_46_fields_0(&advertise_event_scene_geometry_46_model, NULL, NULL)
};

Sint16 advertise_event_scene_geometry_47_model_polygon_commands[2326] = {
ASSET_advertise_event_scene_geometry_47_model_polygon_commands
};

CnkNormalStream371 advertise_vertex_vertex_commands_40 = {
ASSET_advertise_vertex_vertex_commands_40
};

NJS_CNK_MODEL advertise_event_scene_geometry_47_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_47_model.inc"
    advertise_event_scene_geometry_47_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_40, advertise_event_scene_geometry_47_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_47 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_47.inc"
    advertise_event_scene_geometry_object_47_fields_0(&advertise_event_scene_geometry_47_model, &advertise_event_scene_geometry_object_46, NULL)
};

Sint16 advertise_event_scene_geometry_48_model_polygon_commands[3378] = {
ASSET_advertise_event_scene_geometry_48_model_polygon_commands
};

CnkNormalStream347 advertise_vertex_vertex_commands_41 = {
ASSET_advertise_vertex_vertex_commands_41
};

NJS_CNK_MODEL advertise_event_scene_geometry_48_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_48_model.inc"
    advertise_event_scene_geometry_48_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_41, advertise_event_scene_geometry_48_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_48 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_48.inc"
    advertise_event_scene_geometry_object_48_fields_0(&advertise_event_scene_geometry_48_model, &advertise_event_scene_geometry_object_47, NULL)
};

Sint16 advertise_event_scene_geometry_49_model_polygon_commands[268] = {
ASSET_advertise_event_scene_geometry_49_model_polygon_commands
};

CnkNormalStream34 advertise_vertex_vertex_commands_42 = {
ASSET_advertise_vertex_vertex_commands_42
};

NJS_CNK_MODEL advertise_event_scene_geometry_49_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_49_model.inc"
    advertise_event_scene_geometry_49_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_42, advertise_event_scene_geometry_49_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_49 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_49.inc"
    advertise_event_scene_geometry_object_49_fields_0(&advertise_event_scene_geometry_49_model, NULL, &advertise_event_scene_geometry_object_48)
};

Sint16 advertise_event_scene_geometry_50_model_polygon_commands[150] = {
ASSET_advertise_event_scene_geometry_50_model_polygon_commands
};

CnkNormalStream18 advertise_vertex_vertex_commands_43 = {
ASSET_advertise_vertex_vertex_commands_43
};

NJS_CNK_MODEL advertise_event_scene_geometry_50_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_50_model.inc"
    advertise_event_scene_geometry_50_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_43, advertise_event_scene_geometry_50_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_50 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_50.inc"
    advertise_event_scene_geometry_object_50_fields_0(&advertise_event_scene_geometry_50_model, NULL, &advertise_event_scene_geometry_object_49)
};

Sint16 advertise_event_scene_geometry_51_model_polygon_commands[150] = {
ASSET_advertise_event_scene_geometry_51_model_polygon_commands
};

CnkNormalStream18 advertise_vertex_vertex_commands_44 = {
ASSET_advertise_vertex_vertex_commands_44
};

NJS_CNK_MODEL advertise_event_scene_geometry_51_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_51_model.inc"
    advertise_event_scene_geometry_51_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_44, advertise_event_scene_geometry_51_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_51 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_51.inc"
    advertise_event_scene_geometry_object_51_fields_0(&advertise_event_scene_geometry_51_model, NULL, &advertise_event_scene_geometry_object_50)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_52 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_52.inc"
    advertise_event_scene_geometry_object_52_fields_0(NULL, &advertise_event_scene_geometry_object_51, NULL)
};

Sint16 advertise_event_scene_geometry_53_model_polygon_commands[2318] = {
ASSET_advertise_event_scene_geometry_53_model_polygon_commands
};

CnkNormalStream325 advertise_vertex_vertex_commands_45 = {
ASSET_advertise_vertex_vertex_commands_45
};

NJS_CNK_MODEL advertise_event_scene_geometry_53_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_53_model.inc"
    advertise_event_scene_geometry_53_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_45, advertise_event_scene_geometry_53_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_53 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_53.inc"
    advertise_event_scene_geometry_object_53_fields_0(&advertise_event_scene_geometry_53_model, NULL, NULL)
};

Sint16 advertise_event_scene_geometry_54_model_polygon_commands[1780] = {
ASSET_advertise_event_scene_geometry_54_model_polygon_commands
};

CnkNormalStream222 advertise_vertex_vertex_commands_46 = {
ASSET_advertise_vertex_vertex_commands_46
};

NJS_CNK_MODEL advertise_event_scene_geometry_54_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_54_model.inc"
    advertise_event_scene_geometry_54_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_46, advertise_event_scene_geometry_54_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_54 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_54.inc"
    advertise_event_scene_geometry_object_54_fields_0(&advertise_event_scene_geometry_54_model, &advertise_event_scene_geometry_object_53, NULL)
};

Sint16 advertise_event_scene_geometry_55_model_polygon_commands[3062] = {
ASSET_advertise_event_scene_geometry_55_model_polygon_commands
};

CnkNormalStream364 advertise_vertex_vertex_commands_47 = {
ASSET_advertise_vertex_vertex_commands_47
};

NJS_CNK_MODEL advertise_event_scene_geometry_55_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_55_model.inc"
    advertise_event_scene_geometry_55_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_47, advertise_event_scene_geometry_55_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_55 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_55.inc"
    advertise_event_scene_geometry_object_55_fields_0(&advertise_event_scene_geometry_55_model, &advertise_event_scene_geometry_object_54, NULL)
};

Sint16 advertise_event_scene_geometry_56_model_polygon_commands[288] = {
ASSET_advertise_event_scene_geometry_56_model_polygon_commands
};

CnkNormalStream36 advertise_vertex_vertex_commands_48 = {
ASSET_advertise_vertex_vertex_commands_48
};

NJS_CNK_MODEL advertise_event_scene_geometry_56_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_56_model.inc"
    advertise_event_scene_geometry_56_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_48, advertise_event_scene_geometry_56_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_56 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_56.inc"
    advertise_event_scene_geometry_object_56_fields_0(&advertise_event_scene_geometry_56_model, NULL, &advertise_event_scene_geometry_object_55)
};

Sint16 advertise_event_scene_geometry_57_model_polygon_commands[150] = {
ASSET_advertise_event_scene_geometry_57_model_polygon_commands
};

CnkNormalStream18 advertise_vertex_vertex_commands_49 = {
ASSET_advertise_vertex_vertex_commands_49
};

NJS_CNK_MODEL advertise_event_scene_geometry_57_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_57_model.inc"
    advertise_event_scene_geometry_57_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_49, advertise_event_scene_geometry_57_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_57 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_57.inc"
    advertise_event_scene_geometry_object_57_fields_0(&advertise_event_scene_geometry_57_model, NULL, &advertise_event_scene_geometry_object_56)
};

Sint16 advertise_event_scene_geometry_58_model_polygon_commands[150] = {
ASSET_advertise_event_scene_geometry_58_model_polygon_commands
};

CnkNormalStream18 advertise_vertex_vertex_commands_50 = {
ASSET_advertise_vertex_vertex_commands_50
};

NJS_CNK_MODEL advertise_event_scene_geometry_58_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_58_model.inc"
    advertise_event_scene_geometry_58_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_50, advertise_event_scene_geometry_58_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_58 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_58.inc"
    advertise_event_scene_geometry_object_58_fields_0(&advertise_event_scene_geometry_58_model, NULL, &advertise_event_scene_geometry_object_57)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_59 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_59.inc"
    advertise_event_scene_geometry_object_59_fields_0(NULL, &advertise_event_scene_geometry_object_58, NULL)
};

Sint16 advertise_event_scene_geometry_60_model_polygon_commands[3262] = {
ASSET_advertise_event_scene_geometry_60_model_polygon_commands
};

CnkNormalStream359 advertise_vertex_vertex_commands_51 = {
ASSET_advertise_vertex_vertex_commands_51
};

NJS_CNK_MODEL advertise_event_scene_geometry_60_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_60_model.inc"
    advertise_event_scene_geometry_60_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_51, advertise_event_scene_geometry_60_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_60 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_60.inc"
    advertise_event_scene_geometry_object_60_fields_0(&advertise_event_scene_geometry_60_model, NULL, NULL)
};

Sint16 advertise_event_scene_geometry_61_model_polygon_commands[1886] = {
ASSET_advertise_event_scene_geometry_61_model_polygon_commands
};

CnkNormalStream245 advertise_vertex_vertex_commands_52 = {
ASSET_advertise_vertex_vertex_commands_52
};

NJS_CNK_MODEL advertise_event_scene_geometry_61_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_61_model.inc"
    advertise_event_scene_geometry_61_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_52, advertise_event_scene_geometry_61_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_61 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_61.inc"
    advertise_event_scene_geometry_object_61_fields_0(&advertise_event_scene_geometry_61_model, &advertise_event_scene_geometry_object_60, NULL)
};

Sint16 advertise_event_scene_geometry_62_model_polygon_commands[1676] = {
ASSET_advertise_event_scene_geometry_62_model_polygon_commands
};

CnkNormalStream274 advertise_vertex_vertex_commands_53 = {
ASSET_advertise_vertex_vertex_commands_53
};

NJS_CNK_MODEL advertise_event_scene_geometry_62_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_62_model.inc"
    advertise_event_scene_geometry_62_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_53, advertise_event_scene_geometry_62_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_62 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_62.inc"
    advertise_event_scene_geometry_object_62_fields_0(&advertise_event_scene_geometry_62_model, &advertise_event_scene_geometry_object_61, NULL)
};

Sint16 advertise_event_scene_geometry_63_model_polygon_commands[288] = {
ASSET_advertise_event_scene_geometry_63_model_polygon_commands
};

CnkNormalStream36 advertise_vertex_vertex_commands_54 = {
ASSET_advertise_vertex_vertex_commands_54
};

NJS_CNK_MODEL advertise_event_scene_geometry_63_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_63_model.inc"
    advertise_event_scene_geometry_63_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_54, advertise_event_scene_geometry_63_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_63 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_63.inc"
    advertise_event_scene_geometry_object_63_fields_0(&advertise_event_scene_geometry_63_model, NULL, &advertise_event_scene_geometry_object_62)
};

Sint16 advertise_event_scene_geometry_64_model_polygon_commands[150] = {
ASSET_advertise_event_scene_geometry_64_model_polygon_commands
};

CnkNormalStream18 advertise_vertex_vertex_commands_55 = {
ASSET_advertise_vertex_vertex_commands_55
};

NJS_CNK_MODEL advertise_event_scene_geometry_64_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_64_model.inc"
    advertise_event_scene_geometry_64_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_55, advertise_event_scene_geometry_64_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_64 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_64.inc"
    advertise_event_scene_geometry_object_64_fields_0(&advertise_event_scene_geometry_64_model, NULL, &advertise_event_scene_geometry_object_63)
};

Sint16 advertise_event_scene_geometry_65_model_polygon_commands[150] = {
ASSET_advertise_event_scene_geometry_65_model_polygon_commands
};

CnkNormalStream18 advertise_vertex_vertex_commands_56 = {
ASSET_advertise_vertex_vertex_commands_56
};

NJS_CNK_MODEL advertise_event_scene_geometry_65_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_65_model.inc"
    advertise_event_scene_geometry_65_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_56, advertise_event_scene_geometry_65_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_65 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_65.inc"
    advertise_event_scene_geometry_object_65_fields_0(&advertise_event_scene_geometry_65_model, NULL, &advertise_event_scene_geometry_object_64)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_66 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_66.inc"
    advertise_event_scene_geometry_object_66_fields_0(NULL, &advertise_event_scene_geometry_object_65, NULL)
};

Sint16 advertise_event_scene_geometry_67_model_polygon_commands[2380] = {
ASSET_advertise_event_scene_geometry_67_model_polygon_commands
};

CnkNormalStream323 advertise_vertex_vertex_commands_57 = {
ASSET_advertise_vertex_vertex_commands_57
};

NJS_CNK_MODEL advertise_event_scene_geometry_67_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_67_model.inc"
    advertise_event_scene_geometry_67_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_57, advertise_event_scene_geometry_67_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_67 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_67.inc"
    advertise_event_scene_geometry_object_67_fields_0(&advertise_event_scene_geometry_67_model, NULL, NULL)
};

Sint16 advertise_event_scene_geometry_68_model_polygon_commands[1178] = {
ASSET_advertise_event_scene_geometry_68_model_polygon_commands
};

CnkNormalStream180 advertise_vertex_vertex_commands_58 = {
ASSET_advertise_vertex_vertex_commands_58
};

NJS_CNK_MODEL advertise_event_scene_geometry_68_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_68_model.inc"
    advertise_event_scene_geometry_68_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_58, advertise_event_scene_geometry_68_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_68 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_68.inc"
    advertise_event_scene_geometry_object_68_fields_0(&advertise_event_scene_geometry_68_model, &advertise_event_scene_geometry_object_67, NULL)
};

Sint16 advertise_event_scene_geometry_69_model_polygon_commands[3116] = {
ASSET_advertise_event_scene_geometry_69_model_polygon_commands
};

CnkNormalStream315 advertise_vertex_vertex_commands_59 = {
ASSET_advertise_vertex_vertex_commands_59
};

NJS_CNK_MODEL advertise_event_scene_geometry_69_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_69_model.inc"
    advertise_event_scene_geometry_69_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_59, advertise_event_scene_geometry_69_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_69 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_69.inc"
    advertise_event_scene_geometry_object_69_fields_0(&advertise_event_scene_geometry_69_model, &advertise_event_scene_geometry_object_68, NULL)
};

Sint16 advertise_event_scene_geometry_70_model_polygon_commands[288] = {
ASSET_advertise_event_scene_geometry_70_model_polygon_commands
};

CnkNormalStream36 advertise_vertex_vertex_commands_60 = {
ASSET_advertise_vertex_vertex_commands_60
};

NJS_CNK_MODEL advertise_event_scene_geometry_70_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_70_model.inc"
    advertise_event_scene_geometry_70_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_60, advertise_event_scene_geometry_70_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_70 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_70.inc"
    advertise_event_scene_geometry_object_70_fields_0(&advertise_event_scene_geometry_70_model, NULL, &advertise_event_scene_geometry_object_69)
};

Sint16 advertise_event_scene_geometry_71_model_polygon_commands[150] = {
ASSET_advertise_event_scene_geometry_71_model_polygon_commands
};

CnkNormalStream18 advertise_vertex_vertex_commands_61 = {
ASSET_advertise_vertex_vertex_commands_61
};

NJS_CNK_MODEL advertise_event_scene_geometry_71_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_71_model.inc"
    advertise_event_scene_geometry_71_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_61, advertise_event_scene_geometry_71_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_71 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_71.inc"
    advertise_event_scene_geometry_object_71_fields_0(&advertise_event_scene_geometry_71_model, NULL, &advertise_event_scene_geometry_object_70)
};

Sint16 advertise_event_scene_geometry_72_model_polygon_commands[150] = {
ASSET_advertise_event_scene_geometry_72_model_polygon_commands
};

CnkNormalStream18 advertise_vertex_vertex_commands_62 = {
ASSET_advertise_vertex_vertex_commands_62
};

NJS_CNK_MODEL advertise_event_scene_geometry_72_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_72_model.inc"
    advertise_event_scene_geometry_72_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_62, advertise_event_scene_geometry_72_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_72 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_72.inc"
    advertise_event_scene_geometry_object_72_fields_0(&advertise_event_scene_geometry_72_model, NULL, &advertise_event_scene_geometry_object_71)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_73 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_73.inc"
    advertise_event_scene_geometry_object_73_fields_0(NULL, &advertise_event_scene_geometry_object_72, NULL)
};

Sint16 advertise_event_scene_geometry_74_model_polygon_commands[1200] = {
ASSET_advertise_event_scene_geometry_74_model_polygon_commands
};

CnkNormalStream177 advertise_vertex_vertex_commands_63 = {
ASSET_advertise_vertex_vertex_commands_63
};

NJS_CNK_MODEL advertise_event_scene_geometry_74_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_74_model.inc"
    advertise_event_scene_geometry_74_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_63, advertise_event_scene_geometry_74_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_74 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_74.inc"
    advertise_event_scene_geometry_object_74_fields_0(&advertise_event_scene_geometry_74_model, NULL, NULL)
};

Sint16 advertise_event_scene_geometry_75_model_polygon_commands[1348] = {
ASSET_advertise_event_scene_geometry_75_model_polygon_commands
};

CnkNormalStream174 advertise_vertex_vertex_commands_64 = {
ASSET_advertise_vertex_vertex_commands_64
};

NJS_CNK_MODEL advertise_event_scene_geometry_75_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_75_model.inc"
    advertise_event_scene_geometry_75_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_64, advertise_event_scene_geometry_75_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_75 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_75.inc"
    advertise_event_scene_geometry_object_75_fields_0(&advertise_event_scene_geometry_75_model, &advertise_event_scene_geometry_object_74, NULL)
};

Sint16 advertise_event_scene_geometry_76_model_polygon_commands[2500] = {
ASSET_advertise_event_scene_geometry_76_model_polygon_commands
};

CnkNormalStream274 advertise_vertex_vertex_commands_65 = {
ASSET_advertise_vertex_vertex_commands_65
};

NJS_CNK_MODEL advertise_event_scene_geometry_76_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_76_model.inc"
    advertise_event_scene_geometry_76_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_65, advertise_event_scene_geometry_76_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_76 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_76.inc"
    advertise_event_scene_geometry_object_76_fields_0(&advertise_event_scene_geometry_76_model, &advertise_event_scene_geometry_object_75, NULL)
};

Sint16 advertise_event_scene_geometry_77_model_polygon_commands[126] = {
ASSET_advertise_event_scene_geometry_77_model_polygon_commands
};

CnkNormalStream17 advertise_vertex_vertex_commands_66 = {
ASSET_advertise_vertex_vertex_commands_66
};

NJS_CNK_MODEL advertise_event_scene_geometry_77_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_77_model.inc"
    advertise_event_scene_geometry_77_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_66, advertise_event_scene_geometry_77_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_77 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_77.inc"
    advertise_event_scene_geometry_object_77_fields_0(&advertise_event_scene_geometry_77_model, NULL, &advertise_event_scene_geometry_object_76)
};

Sint16 advertise_event_scene_geometry_78_model_polygon_commands[288] = {
ASSET_advertise_event_scene_geometry_78_model_polygon_commands
};

CnkNormalStream36 advertise_vertex_vertex_commands_67 = {
ASSET_advertise_vertex_vertex_commands_67
};

NJS_CNK_MODEL advertise_event_scene_geometry_78_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_78_model.inc"
    advertise_event_scene_geometry_78_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_67, advertise_event_scene_geometry_78_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_78 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_78.inc"
    advertise_event_scene_geometry_object_78_fields_0(&advertise_event_scene_geometry_78_model, NULL, &advertise_event_scene_geometry_object_77)
};

Sint16 advertise_event_scene_geometry_79_model_polygon_commands[126] = {
ASSET_advertise_event_scene_geometry_79_model_polygon_commands
};

CnkNormalStream17 advertise_vertex_vertex_commands_68 = {
ASSET_advertise_vertex_vertex_commands_68
};

NJS_CNK_MODEL advertise_event_scene_geometry_79_model = {
#include "assets/advertiseD/advertise_event_scene_geometry_79_model.inc"
    advertise_event_scene_geometry_79_model_fields_0((Sint32*)&advertise_vertex_vertex_commands_68, advertise_event_scene_geometry_79_model_polygon_commands)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_79 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_79.inc"
    advertise_event_scene_geometry_object_79_fields_0(&advertise_event_scene_geometry_79_model, NULL, &advertise_event_scene_geometry_object_78)
};

NJS_CNK_OBJECT advertise_event_scene_geometry_object_80 = {
#include "assets/advertiseD/advertise_event_scene_geometry_object_80.inc"
    advertise_event_scene_geometry_object_80_fields_0(NULL, &advertise_event_scene_geometry_object_79, NULL)
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

extern NJS_TEXANIM advertise_event_scene_geometry_texture_animation_values[67];

NJS_TEXANIM advertise_event_scene_geometry_texture_animation_values[67] = {
ASSET_advertise_event_scene_geometry_texture_animation_values
};
