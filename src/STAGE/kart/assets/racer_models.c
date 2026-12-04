#include "assets/CartD/racer_model_objects.inc"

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

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/njmotion.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[201];
    Uint32 end;
} CnkNormalStream201;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[371];
    Uint32 end;
} CnkNormalStream371;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[370];
    Uint32 end;
} CnkNormalStream370;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalStream36;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[325];
    Uint32 end;
} CnkNormalStream325;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[222];
    Uint32 end;
} CnkNormalStream222;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[161];
    Uint32 end;
} CnkNormalStream161;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[230];
    Uint32 end;
} CnkNormalStream230;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[244];
    Uint32 end;
} CnkNormalStream244;
#include "OBJECT/chunk_normal_stream32.h"
#include "OBJECT/chunk_normal_stream16.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[196];
    Uint32 end;
} CnkNormalStream196;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[138];
    Uint32 end;
} CnkNormalStream138;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[315];
    Uint32 end;
} CnkNormalStream315;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[134];
    Uint32 end;
} CnkNormalStream134;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[187];
    Uint32 end;
} CnkNormalStream187;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[144];
    Uint32 end;
} CnkNormalStream144;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[189];
    Uint32 end;
} CnkNormalStream189;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[127];
    Uint32 end;
} CnkNormalStream127;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[179];
    Uint32 end;
} CnkNormalStream179;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[130];
    Uint32 end;
} CnkNormalStream130;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[356];
    Uint32 end;
} CnkNormalStream356;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[167];
    Uint32 end;
} CnkNormalStream167;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream201[(sizeof(CnkNormalStream201)==4836)?1:-1];
typedef char CheckSize_CnkNormalStream371[(sizeof(CnkNormalStream371)==8916)?1:-1];
typedef char CheckSize_CnkNormalStream370[(sizeof(CnkNormalStream370)==8892)?1:-1];
typedef char CheckSize_CnkNormalStream18[(sizeof(CnkNormalStream18)==444)?1:-1];
typedef char CheckSize_CnkNormalStream36[(sizeof(CnkNormalStream36)==876)?1:-1];
typedef char CheckSize_CnkNormalStream325[(sizeof(CnkNormalStream325)==7812)?1:-1];
typedef char CheckSize_CnkNormalStream222[(sizeof(CnkNormalStream222)==5340)?1:-1];
typedef char CheckSize_CnkNormalStream161[(sizeof(CnkNormalStream161)==3876)?1:-1];
typedef char CheckSize_CnkNormalStream230[(sizeof(CnkNormalStream230)==5532)?1:-1];
typedef char CheckSize_CnkNormalStream244[(sizeof(CnkNormalStream244)==5868)?1:-1];
typedef char CheckSize_CnkNormalStream32[(sizeof(CnkNormalStream32)==780)?1:-1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16)==396)?1:-1];
typedef char CheckSize_CnkNormalStream196[(sizeof(CnkNormalStream196)==4716)?1:-1];
typedef char CheckSize_CnkNormalStream138[(sizeof(CnkNormalStream138)==3324)?1:-1];
typedef char CheckSize_CnkNormalStream315[(sizeof(CnkNormalStream315)==7572)?1:-1];
typedef char CheckSize_CnkNormalStream134[(sizeof(CnkNormalStream134)==3228)?1:-1];
typedef char CheckSize_CnkNormalStream187[(sizeof(CnkNormalStream187)==4500)?1:-1];
typedef char CheckSize_CnkNormalStream144[(sizeof(CnkNormalStream144)==3468)?1:-1];
typedef char CheckSize_CnkNormalStream189[(sizeof(CnkNormalStream189)==4548)?1:-1];
typedef char CheckSize_CnkNormalStream127[(sizeof(CnkNormalStream127)==3060)?1:-1];
typedef char CheckSize_CnkNormalStream179[(sizeof(CnkNormalStream179)==4308)?1:-1];
typedef char CheckSize_CnkNormalStream130[(sizeof(CnkNormalStream130)==3132)?1:-1];
typedef char CheckSize_CnkNormalStream356[(sizeof(CnkNormalStream356)==8556)?1:-1];
typedef char CheckSize_CnkNormalStream167[(sizeof(CnkNormalStream167)==4020)?1:-1];
extern char B032Sonic2TextureName[29];
extern char B128EggTextureName[29];
extern char B128KnuckTextureName[29];
extern char B128TailsTextureName[29];
extern char Dram02TextureName[29];
extern char Egtx00TextureName[29];
extern char Egtx01TextureName[29];
extern char Egtx02TextureName[29];
extern char Egtx03TextureName[29];
extern char Egtx04TextureName[29];
extern char Egtx05TextureName[29];
extern char Egtx06TextureName[29];
extern char Egtx07TextureName[29];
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
extern char KartraceSprTextureName[29];
extern char KartraceSprxTextureName[29];
extern char KartraceTexBlueTextureName[29];
extern char Ntx00TextureName[29];
extern char Ntx01TextureName[29];
extern char Rgtx00TextureName[29];
extern char Rgtx01TextureName[29];
extern char RgtxHeartTextureName[29];
extern char RgtxRef00TextureName[29];
extern char RgxShoesTextureName[29];
extern char RgxShoes2TextureName[29];
extern char Shtx00TextureName[29];
extern char Shtx01TextureName[29];
extern char Stx00TextureName[29];
extern char Stx01TextureName[29];
extern char StxRef00TextureName[29];
extern char Ttx00TextureName[29];
extern char Ttx01TextureName[29];
extern NJS_TEXNAME cart_racer_models_01_texture_names[102];
extern char Dram02TextureName[29];
extern NJS_TEXLIST cart_racer_models_texture_list_01;
extern char Ew0TextureName[29];
extern char Ew14TextureName[29];
extern char Ew16TextureName[29];
extern char RefMiniskyTextureName[29];
extern char ST2BodyfTextureName[29];
extern char ST2CanoTextureName[29];
extern char Twbody0TextureName[29];
extern char Twbody100TextureName[29];
extern char Twbody2TextureName[29];
extern char Twbody3TextureName[29];
extern char Twbody4TextureName[29];
extern char Twbody5TextureName[29];
extern char Twbody6TextureName[29];
extern char Twbody7TextureName[29];
extern char Twbody9TextureName[29];
extern char Twcpit0TextureName[29];
extern char Twcpit1TextureName[29];
extern char Twcpit2TextureName[29];
extern char Twitem00TextureName[29];
extern char Twmark3TextureName[29];
extern char Twmark4TextureName[29];
extern char Twmark5TextureName[29];
extern char Twmk0TextureName[29];
extern char Twmk1TextureName[29];
extern char Twparts1TextureName[29];
extern char Twparts2TextureName[29];
extern char Twparts4TextureName[29];
extern char Twparts6TextureName[29];
extern char Twparts7TextureName[29];
extern char Twparts9TextureName[29];
extern char TwpartsATextureName[29];
extern char TwpartsBTextureName[29];
extern char Twweapon00TextureName[29];
extern char Twweapon05TextureName[29];
extern char Twweapon06TextureName[29];
extern char Twwing01TextureName[29];
extern char TwLightrTextureName[29];
extern NJS_TEXNAME cart_racer_models_02_texture_names[39];
extern NJS_TEXLIST cart_racer_models_texture_list_02;
extern char Bat01TextureName[29];
extern char Bat02TextureName[29];
extern char Bat03TextureName[29];
extern char Bat04TextureName[29];
extern char Bat05TextureName[29];
extern char Bat06TextureName[29];
extern char Bat07TextureName[29];
extern char Bat08TextureName[29];
extern char Bat09TextureName[29];
extern char Bat10TextureName[29];
extern char Bat11TextureName[29];
extern char Bat12TextureName[29];
extern char Bat13TextureName[29];
extern char Bat14TextureName[29];
extern char Bat15TextureName[29];
extern char Bat16TextureName[29];
extern NJS_TEXNAME cart_racer_models_03_texture_names[23];
extern NJS_TEXLIST cart_racer_models_texture_list_03;
extern Sint16 cart_racer_models_01_model_polygon_commands[1274];
extern CnkNormalStream201 cart_racer_models_vertex_commands_01;
extern NJS_CNK_MODEL cart_racer_models_01_model;
extern NJS_CNK_OBJECT cart_racer_models_object_01;
extern Sint16 cart_racer_models_02_model_polygon_commands[2326];
extern CnkNormalStream371 cart_racer_models_vertex_commands_02;
extern NJS_CNK_MODEL cart_racer_models_02_model;
extern NJS_CNK_OBJECT cart_racer_models_object_02;
extern Sint16 cart_racer_models_03_model_polygon_commands[2422];
extern CnkNormalStream370 cart_racer_models_vertex_commands_03;
extern NJS_CNK_MODEL cart_racer_models_03_model;
extern NJS_CNK_OBJECT cart_racer_models_object_03;
extern Sint16 cart_racer_models_04_model_polygon_commands[150];
extern CnkNormalStream18 cart_racer_models_vertex_commands_04;
extern NJS_CNK_MODEL cart_racer_models_04_model;
extern NJS_CNK_OBJECT cart_racer_models_object_04;
extern Sint16 cart_racer_models_05_model_polygon_commands[288];
extern CnkNormalStream36 cart_racer_models_vertex_commands_05;
extern NJS_CNK_MODEL cart_racer_models_05_model;
extern NJS_CNK_OBJECT cart_racer_models_object_05;
extern Sint16 cart_racer_models_06_model_polygon_commands[150];
extern CnkNormalStream18 cart_racer_models_vertex_commands_06;
extern NJS_CNK_MODEL cart_racer_models_06_model;
extern NJS_CNK_OBJECT cart_racer_models_object_06;
extern NJS_CNK_OBJECT cart_racer_models_object_07;
extern Sint16 cart_racer_models_08_model_polygon_commands[2318];
extern CnkNormalStream325 cart_racer_models_vertex_commands_07;
extern NJS_CNK_MODEL cart_racer_models_08_model;
extern NJS_CNK_OBJECT cart_racer_models_object_08;
extern Sint16 cart_racer_models_09_model_polygon_commands[1780];
extern CnkNormalStream222 cart_racer_models_vertex_commands_08;
extern NJS_CNK_MODEL cart_racer_models_09_model;
extern NJS_CNK_OBJECT cart_racer_models_object_09;
extern Sint16 cart_racer_models_10_model_polygon_commands[2414];
extern CnkNormalStream370 cart_racer_models_vertex_commands_09;
extern NJS_CNK_MODEL cart_racer_models_10_model;
extern NJS_CNK_OBJECT cart_racer_models_object_10;
extern Sint16 cart_racer_models_11_model_polygon_commands[288];
extern CnkNormalStream36 cart_racer_models_vertex_commands_10;
extern NJS_CNK_MODEL cart_racer_models_11_model;
extern NJS_CNK_OBJECT cart_racer_models_object_11;
extern Sint16 cart_racer_models_12_model_polygon_commands[150];
extern CnkNormalStream18 cart_racer_models_vertex_commands_11;
extern NJS_CNK_MODEL cart_racer_models_12_model;
extern NJS_CNK_OBJECT cart_racer_models_object_12;
extern Sint16 cart_racer_models_13_model_polygon_commands[150];
extern CnkNormalStream18 cart_racer_models_vertex_commands_12;
extern NJS_CNK_MODEL cart_racer_models_13_model;
extern NJS_CNK_OBJECT cart_racer_models_object_13;
extern NJS_CNK_OBJECT cart_racer_models_object_14;
extern Sint16 cart_racer_models_15_model_polygon_commands[946];
extern CnkNormalStream161 cart_racer_models_vertex_commands_13;
extern NJS_CNK_MODEL cart_racer_models_15_model;
extern NJS_CNK_OBJECT cart_racer_models_object_15;
extern Sint16 cart_racer_models_16_model_polygon_commands[1436];
extern CnkNormalStream230 cart_racer_models_vertex_commands_14;
extern NJS_CNK_MODEL cart_racer_models_16_model;
extern NJS_CNK_OBJECT cart_racer_models_object_16;
extern Sint16 cart_racer_models_17_model_polygon_commands[1366];
extern CnkNormalStream244 cart_racer_models_vertex_commands_15;
extern NJS_CNK_MODEL cart_racer_models_17_model;
extern NJS_CNK_OBJECT cart_racer_models_object_17;
extern Sint16 cart_racer_models_18_model_polygon_commands[236];
extern CnkNormalStream32 cart_racer_models_vertex_commands_16;
extern NJS_CNK_MODEL cart_racer_models_18_model;
extern NJS_CNK_OBJECT cart_racer_models_object_18;
extern Sint16 cart_racer_models_19_model_polygon_commands[138];
extern CnkNormalStream16 cart_racer_models_vertex_commands_17;
extern NJS_CNK_MODEL cart_racer_models_19_model;
extern NJS_CNK_OBJECT cart_racer_models_object_19;
extern Sint16 cart_racer_models_20_model_polygon_commands[138];
extern CnkNormalStream16 cart_racer_models_vertex_commands_18;
extern NJS_CNK_MODEL cart_racer_models_20_model;
extern NJS_CNK_OBJECT cart_racer_models_object_20;
extern NJS_CNK_OBJECT cart_racer_models_object_21;
extern Sint16 cart_racer_models_22_model_polygon_commands[1392];
extern CnkNormalStream196 cart_racer_models_vertex_commands_19;
extern NJS_CNK_MODEL cart_racer_models_22_model;
extern NJS_CNK_OBJECT cart_racer_models_object_22;
extern Sint16 cart_racer_models_23_model_polygon_commands[944];
extern CnkNormalStream138 cart_racer_models_vertex_commands_20;
extern NJS_CNK_MODEL cart_racer_models_23_model;
extern NJS_CNK_OBJECT cart_racer_models_object_23;
extern Sint16 cart_racer_models_24_model_polygon_commands[1366];
extern CnkNormalStream244 cart_racer_models_vertex_commands_21;
extern NJS_CNK_MODEL cart_racer_models_24_model;
extern NJS_CNK_OBJECT cart_racer_models_object_24;
extern Sint16 cart_racer_models_25_model_polygon_commands[236];
extern CnkNormalStream32 cart_racer_models_vertex_commands_22;
extern NJS_CNK_MODEL cart_racer_models_25_model;
extern NJS_CNK_OBJECT cart_racer_models_object_25;
extern Sint16 cart_racer_models_26_model_polygon_commands[138];
extern CnkNormalStream16 cart_racer_models_vertex_commands_23;
extern NJS_CNK_MODEL cart_racer_models_26_model;
extern NJS_CNK_OBJECT cart_racer_models_object_26;
extern Sint16 cart_racer_models_27_model_polygon_commands[138];
extern CnkNormalStream16 cart_racer_models_vertex_commands_24;
extern NJS_CNK_MODEL cart_racer_models_27_model;
extern NJS_CNK_OBJECT cart_racer_models_object_27;
extern NJS_CNK_OBJECT cart_racer_models_object_28;
extern Sint16 cart_racer_models_29_model_polygon_commands[1960];
extern CnkNormalStream315 cart_racer_models_vertex_commands_25;
extern NJS_CNK_MODEL cart_racer_models_29_model;
extern NJS_CNK_OBJECT cart_racer_models_object_29;
extern Sint16 cart_racer_models_30_model_polygon_commands[1208];
extern CnkNormalStream134 cart_racer_models_vertex_commands_26;
extern NJS_CNK_MODEL cart_racer_models_30_model;
extern NJS_CNK_OBJECT cart_racer_models_object_30;
extern Sint16 cart_racer_models_31_model_polygon_commands[1366];
extern CnkNormalStream244 cart_racer_models_vertex_commands_27;
extern NJS_CNK_MODEL cart_racer_models_31_model;
extern NJS_CNK_OBJECT cart_racer_models_object_31;
extern Sint16 cart_racer_models_32_model_polygon_commands[236];
extern CnkNormalStream32 cart_racer_models_vertex_commands_28;
extern NJS_CNK_MODEL cart_racer_models_32_model;
extern NJS_CNK_OBJECT cart_racer_models_object_32;
extern Sint16 cart_racer_models_33_model_polygon_commands[138];
extern CnkNormalStream16 cart_racer_models_vertex_commands_29;
extern NJS_CNK_MODEL cart_racer_models_33_model;
extern NJS_CNK_OBJECT cart_racer_models_object_33;
extern Sint16 cart_racer_models_34_model_polygon_commands[138];
extern CnkNormalStream16 cart_racer_models_vertex_commands_30;
extern NJS_CNK_MODEL cart_racer_models_34_model;
extern NJS_CNK_OBJECT cart_racer_models_object_34;
extern NJS_CNK_OBJECT cart_racer_models_object_35;
extern Sint16 cart_racer_models_36_model_polygon_commands[1524];
extern CnkNormalStream187 cart_racer_models_vertex_commands_31;
extern NJS_CNK_MODEL cart_racer_models_36_model;
extern NJS_CNK_OBJECT cart_racer_models_object_36;
extern Sint16 cart_racer_models_37_model_polygon_commands[1210];
extern CnkNormalStream144 cart_racer_models_vertex_commands_32;
extern NJS_CNK_MODEL cart_racer_models_37_model;
extern NJS_CNK_OBJECT cart_racer_models_object_37;
extern Sint16 cart_racer_models_38_model_polygon_commands[1366];
extern CnkNormalStream244 cart_racer_models_vertex_commands_33;
extern NJS_CNK_MODEL cart_racer_models_38_model;
extern NJS_CNK_OBJECT cart_racer_models_object_38;
extern Sint16 cart_racer_models_39_model_polygon_commands[236];
extern CnkNormalStream32 cart_racer_models_vertex_commands_34;
extern NJS_CNK_MODEL cart_racer_models_39_model;
extern NJS_CNK_OBJECT cart_racer_models_object_39;
extern Sint16 cart_racer_models_40_model_polygon_commands[138];
extern CnkNormalStream16 cart_racer_models_vertex_commands_35;
extern NJS_CNK_MODEL cart_racer_models_40_model;
extern NJS_CNK_OBJECT cart_racer_models_object_40;
extern Sint16 cart_racer_models_41_model_polygon_commands[138];
extern CnkNormalStream16 cart_racer_models_vertex_commands_36;
extern NJS_CNK_MODEL cart_racer_models_41_model;
extern NJS_CNK_OBJECT cart_racer_models_object_41;
extern NJS_CNK_OBJECT cart_racer_models_object_42;
extern Sint16 cart_racer_models_43_model_polygon_commands[1342];
extern CnkNormalStream189 cart_racer_models_vertex_commands_37;
extern NJS_CNK_MODEL cart_racer_models_43_model;
extern NJS_CNK_OBJECT cart_racer_models_object_43;
extern Sint16 cart_racer_models_44_model_polygon_commands[942];
extern CnkNormalStream127 cart_racer_models_vertex_commands_38;
extern NJS_CNK_MODEL cart_racer_models_44_model;
extern NJS_CNK_OBJECT cart_racer_models_object_44;
extern Sint16 cart_racer_models_45_model_polygon_commands[1366];
extern CnkNormalStream244 cart_racer_models_vertex_commands_39;
extern NJS_CNK_MODEL cart_racer_models_45_model;
extern NJS_CNK_OBJECT cart_racer_models_object_45;
extern Sint16 cart_racer_models_46_model_polygon_commands[236];
extern CnkNormalStream32 cart_racer_models_vertex_commands_40;
extern NJS_CNK_MODEL cart_racer_models_46_model;
extern NJS_CNK_OBJECT cart_racer_models_object_46;
extern Sint16 cart_racer_models_47_model_polygon_commands[138];
extern CnkNormalStream16 cart_racer_models_vertex_commands_41;
extern NJS_CNK_MODEL cart_racer_models_47_model;
extern NJS_CNK_OBJECT cart_racer_models_object_47;
extern Sint16 cart_racer_models_48_model_polygon_commands[138];
extern CnkNormalStream16 cart_racer_models_vertex_commands_42;
extern NJS_CNK_MODEL cart_racer_models_48_model;
extern NJS_CNK_OBJECT cart_racer_models_object_48;
extern NJS_CNK_OBJECT cart_racer_models_object_49;
extern Sint16 cart_racer_models_50_model_polygon_commands[1162];
extern CnkNormalStream179 cart_racer_models_vertex_commands_43;
extern NJS_CNK_MODEL cart_racer_models_50_model;
extern NJS_CNK_OBJECT cart_racer_models_object_50;
extern Sint16 cart_racer_models_51_model_polygon_commands[928];
extern CnkNormalStream130 cart_racer_models_vertex_commands_44;
extern NJS_CNK_MODEL cart_racer_models_51_model;
extern NJS_CNK_OBJECT cart_racer_models_object_51;
extern Sint16 cart_racer_models_52_model_polygon_commands[1366];
extern CnkNormalStream244 cart_racer_models_vertex_commands_45;
extern NJS_CNK_MODEL cart_racer_models_52_model;
extern NJS_CNK_OBJECT cart_racer_models_object_52;
extern Sint16 cart_racer_models_53_model_polygon_commands[236];
extern CnkNormalStream32 cart_racer_models_vertex_commands_46;
extern NJS_CNK_MODEL cart_racer_models_53_model;
extern NJS_CNK_OBJECT cart_racer_models_object_53;
extern Sint16 cart_racer_models_54_model_polygon_commands[138];
extern CnkNormalStream16 cart_racer_models_vertex_commands_47;
extern NJS_CNK_MODEL cart_racer_models_54_model;
extern NJS_CNK_OBJECT cart_racer_models_object_54;
extern Sint16 cart_racer_models_55_model_polygon_commands[138];
extern CnkNormalStream16 cart_racer_models_vertex_commands_48;
extern NJS_CNK_MODEL cart_racer_models_55_model;
extern NJS_CNK_OBJECT cart_racer_models_object_55;
extern NJS_CNK_OBJECT cart_racer_models_object_56;
extern Sint16 cart_racer_models_57_model_polygon_commands[2236];
extern CnkNormalStream356 cart_racer_models_vertex_commands_49;
extern NJS_CNK_MODEL cart_racer_models_57_model;
extern NJS_CNK_OBJECT cart_racer_models_object_57;
extern Sint16 cart_racer_models_58_model_polygon_commands[1400];
extern CnkNormalStream167 cart_racer_models_vertex_commands_50;
extern NJS_CNK_MODEL cart_racer_models_58_model;
extern NJS_CNK_OBJECT cart_racer_models_object_58;
extern Sint16 cart_racer_models_59_model_polygon_commands[2414];
extern CnkNormalStream370 cart_racer_models_vertex_commands_51;

char B032Sonic2TextureName[29] __attribute__((aligned(4))) = "b032_sonic2                 ";

char B128EggTextureName[29] __attribute__((aligned(4))) = "b128_egg                    ";

char B128KnuckTextureName[29] __attribute__((aligned(4))) = "b128_knuck                  ";

char B128TailsTextureName[29] __attribute__((aligned(4))) = "b128_tails                  ";

char Dram02TextureName[29] __attribute__((aligned(4))) = "dram02                      ";

char Egtx00TextureName[29] __attribute__((aligned(4))) = "egtx_00                     ";

char Egtx01TextureName[29] __attribute__((aligned(4))) = "egtx_01                     ";

char Egtx02TextureName[29] __attribute__((aligned(4))) = "egtx_02                     ";

char Egtx03TextureName[29] __attribute__((aligned(4))) = "egtx_03                     ";

char Egtx04TextureName[29] __attribute__((aligned(4))) = "egtx_04                     ";

char Egtx05TextureName[29] __attribute__((aligned(4))) = "egtx_05                     ";

char Egtx06TextureName[29] __attribute__((aligned(4))) = "egtx_06                     ";

char Egtx07TextureName[29] __attribute__((aligned(4))) = "egtx_07                     ";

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

char KartraceSprTextureName[29] __attribute__((aligned(4))) = "kartrace_spr                ";

char KartraceSprxTextureName[29] __attribute__((aligned(4))) = "kartrace_sprx               ";

char KartraceTexBlueTextureName[29] __attribute__((aligned(4))) = "kartrace_tex_blue           ";

char Ntx00TextureName[29] __attribute__((aligned(4))) = "ntx_00                      ";

char Ntx01TextureName[29] __attribute__((aligned(4))) = "ntx_01                      ";

char Rgtx00TextureName[29] __attribute__((aligned(4))) = "rgtx_00                     ";

char Rgtx01TextureName[29] __attribute__((aligned(4))) = "rgtx_01                     ";

char RgtxHeartTextureName[29] __attribute__((aligned(4))) = "rgtx_heart                  ";

char RgtxRef00TextureName[29] __attribute__((aligned(4))) = "rgtx_ref00                  ";

char RgxShoesTextureName[29] __attribute__((aligned(4))) = "rgx_shoes                   ";

char RgxShoes2TextureName[29] __attribute__((aligned(4))) = "rgx_shoes2                  ";

char Shtx00TextureName[29] __attribute__((aligned(4))) = "shtx_00                     ";

char Shtx01TextureName[29] __attribute__((aligned(4))) = "shtx_01                     ";

char Stx00TextureName[29] __attribute__((aligned(4))) = "stx_00                      ";

char Stx01TextureName[29] __attribute__((aligned(4))) = "stx_01                      ";

char StxRef00TextureName[29] __attribute__((aligned(4))) = "stx_ref00                   ";

char Ttx00TextureName[29] __attribute__((aligned(4))) = "ttx_00                      ";

char Ttx01TextureName[29] __attribute__((aligned(4))) = "ttx_01                      ";

NJS_TEXNAME cart_racer_models_01_texture_names[102] = {
#include "assets/CartD/cart_racer_models_01_texture_names.inc"
    { cart_racer_models_01_texture_names_fields_0(B032Sonic2TextureName) },
    { cart_racer_models_01_texture_names_fields_1(B128EggTextureName) },
    { cart_racer_models_01_texture_names_fields_2(B128KnuckTextureName) },
    { cart_racer_models_01_texture_names_fields_3(B128TailsTextureName) },
    { cart_racer_models_01_texture_names_fields_4(Dram02TextureName) },
    { cart_racer_models_01_texture_names_fields_5(Egtx00TextureName) },
    { cart_racer_models_01_texture_names_fields_6(Egtx01TextureName) },
    { cart_racer_models_01_texture_names_fields_7(Egtx02TextureName) },
    { cart_racer_models_01_texture_names_fields_8(Egtx03TextureName) },
    { cart_racer_models_01_texture_names_fields_9(Egtx04TextureName) },
    { cart_racer_models_01_texture_names_fields_10(Egtx05TextureName) },
    { cart_racer_models_01_texture_names_fields_11(Egtx06TextureName) },
    { cart_racer_models_01_texture_names_fields_12(Egtx07TextureName) },
    { cart_racer_models_01_texture_names_fields_13(Karta01TextureName) },
    { cart_racer_models_01_texture_names_fields_14(Karta02TextureName) },
    { cart_racer_models_01_texture_names_fields_15(Karta03TextureName) },
    { cart_racer_models_01_texture_names_fields_16(Karta04TextureName) },
    { cart_racer_models_01_texture_names_fields_17(Karta05TextureName) },
    { cart_racer_models_01_texture_names_fields_18(Karta06TextureName) },
    { cart_racer_models_01_texture_names_fields_19(Karta07TextureName) },
    { cart_racer_models_01_texture_names_fields_20(Karta08TextureName) },
    { cart_racer_models_01_texture_names_fields_21(Karta09TextureName) },
    { cart_racer_models_01_texture_names_fields_22(Karta10TextureName) },
    { cart_racer_models_01_texture_names_fields_23(Karta11TextureName) },
    { cart_racer_models_01_texture_names_fields_24(Karta12TextureName) },
    { cart_racer_models_01_texture_names_fields_25(Karta13TextureName) },
    { cart_racer_models_01_texture_names_fields_26(Karta14TextureName) },
    { cart_racer_models_01_texture_names_fields_27(Karta15TextureName) },
    { cart_racer_models_01_texture_names_fields_28(Kartb01TextureName) },
    { cart_racer_models_01_texture_names_fields_29(Kartb02TextureName) },
    { cart_racer_models_01_texture_names_fields_30(Kartb03TextureName) },
    { cart_racer_models_01_texture_names_fields_31(Kartb04TextureName) },
    { cart_racer_models_01_texture_names_fields_32(Kartb05TextureName) },
    { cart_racer_models_01_texture_names_fields_33(Kartb06TextureName) },
    { cart_racer_models_01_texture_names_fields_34(Kartb07TextureName) },
    { cart_racer_models_01_texture_names_fields_35(Kartb10TextureName) },
    { cart_racer_models_01_texture_names_fields_36(Kartb11TextureName) },
    { cart_racer_models_01_texture_names_fields_37(Kartb12TextureName) },
    { cart_racer_models_01_texture_names_fields_38(Kartb13TextureName) },
    { cart_racer_models_01_texture_names_fields_39(Kartc01TextureName) },
    { cart_racer_models_01_texture_names_fields_40(Kartc02TextureName) },
    { cart_racer_models_01_texture_names_fields_41(Kartc03TextureName) },
    { cart_racer_models_01_texture_names_fields_42(Kartc04TextureName) },
    { cart_racer_models_01_texture_names_fields_43(Kartc05TextureName) },
    { cart_racer_models_01_texture_names_fields_44(Kartc06TextureName) },
    { cart_racer_models_01_texture_names_fields_45(Kartc07TextureName) },
    { cart_racer_models_01_texture_names_fields_46(Kartc10TextureName) },
    { cart_racer_models_01_texture_names_fields_47(Kartc11TextureName) },
    { cart_racer_models_01_texture_names_fields_48(Kartc12TextureName) },
    { cart_racer_models_01_texture_names_fields_49(Kartc13TextureName) },
    { cart_racer_models_01_texture_names_fields_50(Kartd01TextureName) },
    { cart_racer_models_01_texture_names_fields_51(Kartd02TextureName) },
    { cart_racer_models_01_texture_names_fields_52(Kartd03TextureName) },
    { cart_racer_models_01_texture_names_fields_53(Kartd04TextureName) },
    { cart_racer_models_01_texture_names_fields_54(Kartd05TextureName) },
    { cart_racer_models_01_texture_names_fields_55(Kartd06TextureName) },
    { cart_racer_models_01_texture_names_fields_56(Kartd07TextureName) },
    { cart_racer_models_01_texture_names_fields_57(Kartd10TextureName) },
    { cart_racer_models_01_texture_names_fields_58(Kartd11TextureName) },
    { cart_racer_models_01_texture_names_fields_59(Kartd12TextureName) },
    { cart_racer_models_01_texture_names_fields_60(Kartd13TextureName) },
    { cart_racer_models_01_texture_names_fields_61(Karte01TextureName) },
    { cart_racer_models_01_texture_names_fields_62(Karte02TextureName) },
    { cart_racer_models_01_texture_names_fields_63(Karte03TextureName) },
    { cart_racer_models_01_texture_names_fields_64(Karte04TextureName) },
    { cart_racer_models_01_texture_names_fields_65(Karte05TextureName) },
    { cart_racer_models_01_texture_names_fields_66(Karte06TextureName) },
    { cart_racer_models_01_texture_names_fields_67(Karte07TextureName) },
    { cart_racer_models_01_texture_names_fields_68(Karte10TextureName) },
    { cart_racer_models_01_texture_names_fields_69(Karte11TextureName) },
    { cart_racer_models_01_texture_names_fields_70(Karte12TextureName) },
    { cart_racer_models_01_texture_names_fields_71(Karte13TextureName) },
    { cart_racer_models_01_texture_names_fields_72(Kartf01TextureName) },
    { cart_racer_models_01_texture_names_fields_73(Kartf02TextureName) },
    { cart_racer_models_01_texture_names_fields_74(Kartf03TextureName) },
    { cart_racer_models_01_texture_names_fields_75(Kartf04TextureName) },
    { cart_racer_models_01_texture_names_fields_76(Kartf05TextureName) },
    { cart_racer_models_01_texture_names_fields_77(Kartf06TextureName) },
    { cart_racer_models_01_texture_names_fields_78(Kartf07TextureName) },
    { cart_racer_models_01_texture_names_fields_79(Kartf10TextureName) },
    { cart_racer_models_01_texture_names_fields_80(Kartf11TextureName) },
    { cart_racer_models_01_texture_names_fields_81(Kartf12TextureName) },
    { cart_racer_models_01_texture_names_fields_82(Kartf13TextureName) },
    { cart_racer_models_01_texture_names_fields_83(Kartrace1p2pTextureName) },
    { cart_racer_models_01_texture_names_fields_84(KartraceSprTextureName) },
    { cart_racer_models_01_texture_names_fields_85(KartraceSprxTextureName) },
    { cart_racer_models_01_texture_names_fields_86(KartraceTexBlueTextureName) },
    { cart_racer_models_01_texture_names_fields_87(Ntx00TextureName) },
    { cart_racer_models_01_texture_names_fields_88(Ntx01TextureName) },
    { cart_racer_models_01_texture_names_fields_89(Rgtx00TextureName) },
    { cart_racer_models_01_texture_names_fields_90(Rgtx01TextureName) },
    { cart_racer_models_01_texture_names_fields_91(RgtxHeartTextureName) },
    { cart_racer_models_01_texture_names_fields_92(RgtxRef00TextureName) },
    { cart_racer_models_01_texture_names_fields_93(RgxShoesTextureName) },
    { cart_racer_models_01_texture_names_fields_94(RgxShoes2TextureName) },
    { cart_racer_models_01_texture_names_fields_95(Shtx00TextureName) },
    { cart_racer_models_01_texture_names_fields_96(Shtx01TextureName) },
    { cart_racer_models_01_texture_names_fields_97(Stx00TextureName) },
    { cart_racer_models_01_texture_names_fields_98(Stx01TextureName) },
    { cart_racer_models_01_texture_names_fields_99(StxRef00TextureName) },
    { cart_racer_models_01_texture_names_fields_100(Ttx00TextureName) },
    { cart_racer_models_01_texture_names_fields_101(Ttx01TextureName) },
};

NJS_TEXLIST cart_racer_models_texture_list_01 = {
#include "assets/CartD/cart_racer_models_texture_list_01.inc"
    cart_racer_models_texture_list_01_fields_0(cart_racer_models_01_texture_names)
};

char Ew0TextureName[29] __attribute__((aligned(4))) = "ew0                         ";

char Ew14TextureName[29] __attribute__((aligned(4))) = "ew14                        ";

char Ew16TextureName[29] __attribute__((aligned(4))) = "ew16                        ";

char RefMiniskyTextureName[29] __attribute__((aligned(4))) = "ref_minisky                 ";

char ST2BodyfTextureName[29] __attribute__((aligned(4))) = "s_t2_bodyf                  ";

char ST2CanoTextureName[29] __attribute__((aligned(4))) = "s_t2_cano                   ";

char Twbody0TextureName[29] __attribute__((aligned(4))) = "twbody0                     ";

char Twbody100TextureName[29] __attribute__((aligned(4))) = "twbody100                   ";

char Twbody2TextureName[29] __attribute__((aligned(4))) = "twbody2                     ";

char Twbody3TextureName[29] __attribute__((aligned(4))) = "twbody3                     ";

char Twbody4TextureName[29] __attribute__((aligned(4))) = "twbody4                     ";

char Twbody5TextureName[29] __attribute__((aligned(4))) = "twbody5                     ";

char Twbody6TextureName[29] __attribute__((aligned(4))) = "twbody6                     ";

char Twbody7TextureName[29] __attribute__((aligned(4))) = "twbody7                     ";

char Twbody9TextureName[29] __attribute__((aligned(4))) = "twbody9                     ";

char Twcpit0TextureName[29] __attribute__((aligned(4))) = "twcpit0                     ";

char Twcpit1TextureName[29] __attribute__((aligned(4))) = "twcpit1                     ";

char Twcpit2TextureName[29] __attribute__((aligned(4))) = "twcpit2                     ";

char Twitem00TextureName[29] __attribute__((aligned(4))) = "twitem00                    ";

char Twmark3TextureName[29] __attribute__((aligned(4))) = "twmark3                     ";

char Twmark4TextureName[29] __attribute__((aligned(4))) = "twmark4                     ";

char Twmark5TextureName[29] __attribute__((aligned(4))) = "twmark5                     ";

char Twmk0TextureName[29] __attribute__((aligned(4))) = "twmk0                       ";

char Twmk1TextureName[29] __attribute__((aligned(4))) = "twmk1                       ";

char Twparts1TextureName[29] __attribute__((aligned(4))) = "twparts1                    ";

char Twparts2TextureName[29] __attribute__((aligned(4))) = "twparts2                    ";

char Twparts4TextureName[29] __attribute__((aligned(4))) = "twparts4                    ";

char Twparts6TextureName[29] __attribute__((aligned(4))) = "twparts6                    ";

char Twparts7TextureName[29] __attribute__((aligned(4))) = "twparts7                    ";

char Twparts9TextureName[29] __attribute__((aligned(4))) = "twparts9                    ";

char TwpartsATextureName[29] __attribute__((aligned(4))) = "twparts_a                   ";

char TwpartsBTextureName[29] __attribute__((aligned(4))) = "twparts_b                   ";

char Twweapon00TextureName[29] __attribute__((aligned(4))) = "twweapon00                  ";

char Twweapon05TextureName[29] __attribute__((aligned(4))) = "twweapon05                  ";

char Twweapon06TextureName[29] __attribute__((aligned(4))) = "twweapon06                  ";

char Twwing01TextureName[29] __attribute__((aligned(4))) = "twwing01                    ";

char TwLightrTextureName[29] __attribute__((aligned(4))) = "tw_lightr                   ";

NJS_TEXNAME cart_racer_models_02_texture_names[39] = {
#include "assets/CartD/cart_racer_models_02_texture_names.inc"
    { cart_racer_models_02_texture_names_fields_0(Ew0TextureName) },
    { cart_racer_models_02_texture_names_fields_1(Ew14TextureName) },
    { cart_racer_models_02_texture_names_fields_2(Ew16TextureName) },
    { cart_racer_models_02_texture_names_fields_3(RefMiniskyTextureName) },
    { cart_racer_models_02_texture_names_fields_4(ST2BodyfTextureName) },
    { cart_racer_models_02_texture_names_fields_5(ST2CanoTextureName) },
    { cart_racer_models_02_texture_names_fields_6(Ttx00TextureName) },
    { cart_racer_models_02_texture_names_fields_7(Ttx01TextureName) },
    { cart_racer_models_02_texture_names_fields_8(Twbody0TextureName) },
    { cart_racer_models_02_texture_names_fields_9(Twbody100TextureName) },
    { cart_racer_models_02_texture_names_fields_10(Twbody2TextureName) },
    { cart_racer_models_02_texture_names_fields_11(Twbody3TextureName) },
    { cart_racer_models_02_texture_names_fields_12(Twbody4TextureName) },
    { cart_racer_models_02_texture_names_fields_13(Twbody5TextureName) },
    { cart_racer_models_02_texture_names_fields_14(Twbody6TextureName) },
    { cart_racer_models_02_texture_names_fields_15(Twbody7TextureName) },
    { cart_racer_models_02_texture_names_fields_16(Twbody9TextureName) },
    { cart_racer_models_02_texture_names_fields_17(Twcpit0TextureName) },
    { cart_racer_models_02_texture_names_fields_18(Twcpit1TextureName) },
    { cart_racer_models_02_texture_names_fields_19(Twcpit2TextureName) },
    { cart_racer_models_02_texture_names_fields_20(Twitem00TextureName) },
    { cart_racer_models_02_texture_names_fields_21(Twmark3TextureName) },
    { cart_racer_models_02_texture_names_fields_22(Twmark4TextureName) },
    { cart_racer_models_02_texture_names_fields_23(Twmark5TextureName) },
    { cart_racer_models_02_texture_names_fields_24(Twmk0TextureName) },
    { cart_racer_models_02_texture_names_fields_25(Twmk1TextureName) },
    { cart_racer_models_02_texture_names_fields_26(Twparts1TextureName) },
    { cart_racer_models_02_texture_names_fields_27(Twparts2TextureName) },
    { cart_racer_models_02_texture_names_fields_28(Twparts4TextureName) },
    { cart_racer_models_02_texture_names_fields_29(Twparts6TextureName) },
    { cart_racer_models_02_texture_names_fields_30(Twparts7TextureName) },
    { cart_racer_models_02_texture_names_fields_31(Twparts9TextureName) },
    { cart_racer_models_02_texture_names_fields_32(TwpartsATextureName) },
    { cart_racer_models_02_texture_names_fields_33(TwpartsBTextureName) },
    { cart_racer_models_02_texture_names_fields_34(Twweapon00TextureName) },
    { cart_racer_models_02_texture_names_fields_35(Twweapon05TextureName) },
    { cart_racer_models_02_texture_names_fields_36(Twweapon06TextureName) },
    { cart_racer_models_02_texture_names_fields_37(Twwing01TextureName) },
    { cart_racer_models_02_texture_names_fields_38(TwLightrTextureName) },
};

NJS_TEXLIST cart_racer_models_texture_list_02 = {
#include "assets/CartD/cart_racer_models_texture_list_02.inc"
    cart_racer_models_texture_list_02_fields_0(cart_racer_models_02_texture_names)
};

char Bat01TextureName[29] __attribute__((aligned(4))) = "bat01                       ";

char Bat02TextureName[29] __attribute__((aligned(4))) = "bat02                       ";

char Bat03TextureName[29] __attribute__((aligned(4))) = "bat03                       ";

char Bat04TextureName[29] __attribute__((aligned(4))) = "bat04                       ";

char Bat05TextureName[29] __attribute__((aligned(4))) = "bat05                       ";

char Bat06TextureName[29] __attribute__((aligned(4))) = "bat06                       ";

char Bat07TextureName[29] __attribute__((aligned(4))) = "bat07                       ";

char Bat08TextureName[29] __attribute__((aligned(4))) = "bat08                       ";

char Bat09TextureName[29] __attribute__((aligned(4))) = "bat09                       ";

char Bat10TextureName[29] __attribute__((aligned(4))) = "bat10                       ";

char Bat11TextureName[29] __attribute__((aligned(4))) = "bat11                       ";

char Bat12TextureName[29] __attribute__((aligned(4))) = "bat12                       ";

char Bat13TextureName[29] __attribute__((aligned(4))) = "bat13                       ";

char Bat14TextureName[29] __attribute__((aligned(4))) = "bat14                       ";

char Bat15TextureName[29] __attribute__((aligned(4))) = "bat15                       ";

char Bat16TextureName[29] __attribute__((aligned(4))) = "bat16                       ";

NJS_TEXNAME cart_racer_models_03_texture_names[23] = {
#include "assets/CartD/cart_racer_models_03_texture_names.inc"
    { cart_racer_models_03_texture_names_fields_0(Bat01TextureName) },
    { cart_racer_models_03_texture_names_fields_1(Bat02TextureName) },
    { cart_racer_models_03_texture_names_fields_2(Bat03TextureName) },
    { cart_racer_models_03_texture_names_fields_3(Bat04TextureName) },
    { cart_racer_models_03_texture_names_fields_4(Bat05TextureName) },
    { cart_racer_models_03_texture_names_fields_5(Bat06TextureName) },
    { cart_racer_models_03_texture_names_fields_6(Bat07TextureName) },
    { cart_racer_models_03_texture_names_fields_7(Bat08TextureName) },
    { cart_racer_models_03_texture_names_fields_8(Bat09TextureName) },
    { cart_racer_models_03_texture_names_fields_9(Bat10TextureName) },
    { cart_racer_models_03_texture_names_fields_10(Bat11TextureName) },
    { cart_racer_models_03_texture_names_fields_11(Bat12TextureName) },
    { cart_racer_models_03_texture_names_fields_12(Bat13TextureName) },
    { cart_racer_models_03_texture_names_fields_13(Bat14TextureName) },
    { cart_racer_models_03_texture_names_fields_14(Bat15TextureName) },
    { cart_racer_models_03_texture_names_fields_15(Bat16TextureName) },
    { cart_racer_models_03_texture_names_fields_16(Dram02TextureName) },
    { cart_racer_models_03_texture_names_fields_17(Rgtx00TextureName) },
    { cart_racer_models_03_texture_names_fields_18(Rgtx01TextureName) },
    { cart_racer_models_03_texture_names_fields_19(RgtxHeartTextureName) },
    { cart_racer_models_03_texture_names_fields_20(RgtxRef00TextureName) },
    { cart_racer_models_03_texture_names_fields_21(RgxShoesTextureName) },
    { cart_racer_models_03_texture_names_fields_22(RgxShoes2TextureName) },
};

NJS_TEXLIST cart_racer_models_texture_list_03 = {
#include "assets/CartD/cart_racer_models_texture_list_03.inc"
    cart_racer_models_texture_list_03_fields_0(cart_racer_models_03_texture_names)
};

Sint16 cart_racer_models_01_model_polygon_commands[1274] = {
ASSET_cart_racer_models_01_model_polygon_commands
};

CnkNormalStream201 cart_racer_models_vertex_commands_01 = {
ASSET_cart_racer_models_vertex_commands_01
};

NJS_CNK_MODEL cart_racer_models_01_model = {
#include "assets/CartD/cart_racer_models_01_model.inc"
    cart_racer_models_01_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_01, cart_racer_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_01 = {
#include "assets/CartD/cart_racer_models_object_01.inc"
    cart_racer_models_object_01_fields_0(&cart_racer_models_01_model, NULL, NULL)
};

Sint16 cart_racer_models_02_model_polygon_commands[2326] = {
ASSET_cart_racer_models_02_model_polygon_commands
};

CnkNormalStream371 cart_racer_models_vertex_commands_02 = {
ASSET_cart_racer_models_vertex_commands_02
};

NJS_CNK_MODEL cart_racer_models_02_model = {
#include "assets/CartD/cart_racer_models_02_model.inc"
    cart_racer_models_02_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_02, cart_racer_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_02 = {
#include "assets/CartD/cart_racer_models_object_02.inc"
    cart_racer_models_object_02_fields_0(&cart_racer_models_02_model, &cart_racer_models_object_01, NULL)
};

Sint16 cart_racer_models_03_model_polygon_commands[2422] = {
ASSET_cart_racer_models_03_model_polygon_commands
};

CnkNormalStream370 cart_racer_models_vertex_commands_03 = {
ASSET_cart_racer_models_vertex_commands_03
};

NJS_CNK_MODEL cart_racer_models_03_model = {
#include "assets/CartD/cart_racer_models_03_model.inc"
    cart_racer_models_03_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_03, cart_racer_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_03 = {
#include "assets/CartD/cart_racer_models_object_03.inc"
    cart_racer_models_object_03_fields_0(&cart_racer_models_03_model, &cart_racer_models_object_02, NULL)
};

Sint16 cart_racer_models_04_model_polygon_commands[150] = {
ASSET_cart_racer_models_04_model_polygon_commands
};

CnkNormalStream18 cart_racer_models_vertex_commands_04 = {
ASSET_cart_racer_models_vertex_commands_04
};

NJS_CNK_MODEL cart_racer_models_04_model = {
#include "assets/CartD/cart_racer_models_04_model.inc"
    cart_racer_models_04_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_04, cart_racer_models_04_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_04 = {
#include "assets/CartD/cart_racer_models_object_04.inc"
    cart_racer_models_object_04_fields_0(&cart_racer_models_04_model, NULL, &cart_racer_models_object_03)
};

Sint16 cart_racer_models_05_model_polygon_commands[288] = {
ASSET_cart_racer_models_05_model_polygon_commands
};

CnkNormalStream36 cart_racer_models_vertex_commands_05 = {
ASSET_cart_racer_models_vertex_commands_05
};

NJS_CNK_MODEL cart_racer_models_05_model = {
#include "assets/CartD/cart_racer_models_05_model.inc"
    cart_racer_models_05_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_05, cart_racer_models_05_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_05 = {
#include "assets/CartD/cart_racer_models_object_05.inc"
    cart_racer_models_object_05_fields_0(&cart_racer_models_05_model, NULL, &cart_racer_models_object_04)
};

Sint16 cart_racer_models_06_model_polygon_commands[150] = {
ASSET_cart_racer_models_06_model_polygon_commands
};

CnkNormalStream18 cart_racer_models_vertex_commands_06 = {
ASSET_cart_racer_models_vertex_commands_06
};

NJS_CNK_MODEL cart_racer_models_06_model = {
#include "assets/CartD/cart_racer_models_06_model.inc"
    cart_racer_models_06_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_06, cart_racer_models_06_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_06 = {
#include "assets/CartD/cart_racer_models_object_06.inc"
    cart_racer_models_object_06_fields_0(&cart_racer_models_06_model, NULL, &cart_racer_models_object_05)
};

NJS_CNK_OBJECT cart_racer_models_object_07 = {
#include "assets/CartD/cart_racer_models_object_07.inc"
    cart_racer_models_object_07_fields_0(NULL, &cart_racer_models_object_06, NULL)
};

Sint16 cart_racer_models_08_model_polygon_commands[2318] = {
ASSET_cart_racer_models_08_model_polygon_commands
};

CnkNormalStream325 cart_racer_models_vertex_commands_07 = {
ASSET_cart_racer_models_vertex_commands_07
};

NJS_CNK_MODEL cart_racer_models_08_model = {
#include "assets/CartD/cart_racer_models_08_model.inc"
    cart_racer_models_08_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_07, cart_racer_models_08_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_08 = {
#include "assets/CartD/cart_racer_models_object_08.inc"
    cart_racer_models_object_08_fields_0(&cart_racer_models_08_model, NULL, NULL)
};

Sint16 cart_racer_models_09_model_polygon_commands[1780] = {
ASSET_cart_racer_models_09_model_polygon_commands
};

CnkNormalStream222 cart_racer_models_vertex_commands_08 = {
ASSET_cart_racer_models_vertex_commands_08
};

NJS_CNK_MODEL cart_racer_models_09_model = {
#include "assets/CartD/cart_racer_models_09_model.inc"
    cart_racer_models_09_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_08, cart_racer_models_09_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_09 = {
#include "assets/CartD/cart_racer_models_object_09.inc"
    cart_racer_models_object_09_fields_0(&cart_racer_models_09_model, &cart_racer_models_object_08, NULL)
};

Sint16 cart_racer_models_10_model_polygon_commands[2414] = {
ASSET_cart_racer_models_10_model_polygon_commands
};

CnkNormalStream370 cart_racer_models_vertex_commands_09 = {
ASSET_cart_racer_models_vertex_commands_09
};

NJS_CNK_MODEL cart_racer_models_10_model = {
#include "assets/CartD/cart_racer_models_10_model.inc"
    cart_racer_models_10_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_09, cart_racer_models_10_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_10 = {
#include "assets/CartD/cart_racer_models_object_10.inc"
    cart_racer_models_object_10_fields_0(&cart_racer_models_10_model, &cart_racer_models_object_09, NULL)
};

Sint16 cart_racer_models_11_model_polygon_commands[288] = {
ASSET_cart_racer_models_11_model_polygon_commands
};

CnkNormalStream36 cart_racer_models_vertex_commands_10 = {
ASSET_cart_racer_models_vertex_commands_10
};

NJS_CNK_MODEL cart_racer_models_11_model = {
#include "assets/CartD/cart_racer_models_11_model.inc"
    cart_racer_models_11_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_10, cart_racer_models_11_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_11 = {
#include "assets/CartD/cart_racer_models_object_11.inc"
    cart_racer_models_object_11_fields_0(&cart_racer_models_11_model, NULL, &cart_racer_models_object_10)
};

Sint16 cart_racer_models_12_model_polygon_commands[150] = {
ASSET_cart_racer_models_12_model_polygon_commands
};

CnkNormalStream18 cart_racer_models_vertex_commands_11 = {
ASSET_cart_racer_models_vertex_commands_11
};

NJS_CNK_MODEL cart_racer_models_12_model = {
#include "assets/CartD/cart_racer_models_12_model.inc"
    cart_racer_models_12_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_11, cart_racer_models_12_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_12 = {
#include "assets/CartD/cart_racer_models_object_12.inc"
    cart_racer_models_object_12_fields_0(&cart_racer_models_12_model, NULL, &cart_racer_models_object_11)
};

Sint16 cart_racer_models_13_model_polygon_commands[150] = {
ASSET_cart_racer_models_13_model_polygon_commands
};

CnkNormalStream18 cart_racer_models_vertex_commands_12 = {
ASSET_cart_racer_models_vertex_commands_12
};

NJS_CNK_MODEL cart_racer_models_13_model = {
#include "assets/CartD/cart_racer_models_13_model.inc"
    cart_racer_models_13_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_12, cart_racer_models_13_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_13 = {
#include "assets/CartD/cart_racer_models_object_13.inc"
    cart_racer_models_object_13_fields_0(&cart_racer_models_13_model, NULL, &cart_racer_models_object_12)
};

NJS_CNK_OBJECT cart_racer_models_object_14 = {
#include "assets/CartD/cart_racer_models_object_14.inc"
    cart_racer_models_object_14_fields_0(NULL, &cart_racer_models_object_13, NULL)
};

Sint16 cart_racer_models_15_model_polygon_commands[946] = {
ASSET_cart_racer_models_15_model_polygon_commands
};

CnkNormalStream161 cart_racer_models_vertex_commands_13 = {
ASSET_cart_racer_models_vertex_commands_13
};

NJS_CNK_MODEL cart_racer_models_15_model = {
#include "assets/CartD/cart_racer_models_15_model.inc"
    cart_racer_models_15_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_13, cart_racer_models_15_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_15 = {
#include "assets/CartD/cart_racer_models_object_15.inc"
    cart_racer_models_object_15_fields_0(&cart_racer_models_15_model, NULL, NULL)
};

Sint16 cart_racer_models_16_model_polygon_commands[1436] = {
ASSET_cart_racer_models_16_model_polygon_commands
};

CnkNormalStream230 cart_racer_models_vertex_commands_14 = {
ASSET_cart_racer_models_vertex_commands_14
};

NJS_CNK_MODEL cart_racer_models_16_model = {
#include "assets/CartD/cart_racer_models_16_model.inc"
    cart_racer_models_16_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_14, cart_racer_models_16_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_16 = {
#include "assets/CartD/cart_racer_models_object_16.inc"
    cart_racer_models_object_16_fields_0(&cart_racer_models_16_model, &cart_racer_models_object_15, NULL)
};

Sint16 cart_racer_models_17_model_polygon_commands[1366] = {
ASSET_cart_racer_models_17_model_polygon_commands
};

CnkNormalStream244 cart_racer_models_vertex_commands_15 = {
ASSET_cart_racer_models_vertex_commands_15
};

NJS_CNK_MODEL cart_racer_models_17_model = {
#include "assets/CartD/cart_racer_models_17_model.inc"
    cart_racer_models_17_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_15, cart_racer_models_17_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_17 = {
#include "assets/CartD/cart_racer_models_object_17.inc"
    cart_racer_models_object_17_fields_0(&cart_racer_models_17_model, &cart_racer_models_object_16, NULL)
};

Sint16 cart_racer_models_18_model_polygon_commands[236] = {
ASSET_cart_racer_models_18_model_polygon_commands
};

CnkNormalStream32 cart_racer_models_vertex_commands_16 = {
ASSET_cart_racer_models_vertex_commands_16
};

NJS_CNK_MODEL cart_racer_models_18_model = {
#include "assets/CartD/cart_racer_models_18_model.inc"
    cart_racer_models_18_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_16, cart_racer_models_18_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_18 = {
#include "assets/CartD/cart_racer_models_object_18.inc"
    cart_racer_models_object_18_fields_0(&cart_racer_models_18_model, NULL, &cart_racer_models_object_17)
};

Sint16 cart_racer_models_19_model_polygon_commands[138] = {
ASSET_cart_racer_models_19_model_polygon_commands
};

CnkNormalStream16 cart_racer_models_vertex_commands_17 = {
ASSET_cart_racer_models_vertex_commands_17
};

NJS_CNK_MODEL cart_racer_models_19_model = {
#include "assets/CartD/cart_racer_models_19_model.inc"
    cart_racer_models_19_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_17, cart_racer_models_19_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_19 = {
#include "assets/CartD/cart_racer_models_object_19.inc"
    cart_racer_models_object_19_fields_0(&cart_racer_models_19_model, NULL, &cart_racer_models_object_18)
};

Sint16 cart_racer_models_20_model_polygon_commands[138] = {
ASSET_cart_racer_models_20_model_polygon_commands
};

CnkNormalStream16 cart_racer_models_vertex_commands_18 = {
ASSET_cart_racer_models_vertex_commands_18
};

NJS_CNK_MODEL cart_racer_models_20_model = {
#include "assets/CartD/cart_racer_models_20_model.inc"
    cart_racer_models_20_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_18, cart_racer_models_20_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_20 = {
#include "assets/CartD/cart_racer_models_object_20.inc"
    cart_racer_models_object_20_fields_0(&cart_racer_models_20_model, NULL, &cart_racer_models_object_19)
};

NJS_CNK_OBJECT cart_racer_models_object_21 = {
#include "assets/CartD/cart_racer_models_object_21.inc"
    cart_racer_models_object_21_fields_0(NULL, &cart_racer_models_object_20, NULL)
};

Sint16 cart_racer_models_22_model_polygon_commands[1392] = {
ASSET_cart_racer_models_22_model_polygon_commands
};

CnkNormalStream196 cart_racer_models_vertex_commands_19 = {
ASSET_cart_racer_models_vertex_commands_19
};

NJS_CNK_MODEL cart_racer_models_22_model = {
#include "assets/CartD/cart_racer_models_22_model.inc"
    cart_racer_models_22_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_19, cart_racer_models_22_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_22 = {
#include "assets/CartD/cart_racer_models_object_22.inc"
    cart_racer_models_object_22_fields_0(&cart_racer_models_22_model, NULL, NULL)
};

Sint16 cart_racer_models_23_model_polygon_commands[944] = {
ASSET_cart_racer_models_23_model_polygon_commands
};

CnkNormalStream138 cart_racer_models_vertex_commands_20 = {
ASSET_cart_racer_models_vertex_commands_20
};

NJS_CNK_MODEL cart_racer_models_23_model = {
#include "assets/CartD/cart_racer_models_23_model.inc"
    cart_racer_models_23_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_20, cart_racer_models_23_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_23 = {
#include "assets/CartD/cart_racer_models_object_23.inc"
    cart_racer_models_object_23_fields_0(&cart_racer_models_23_model, &cart_racer_models_object_22, NULL)
};

Sint16 cart_racer_models_24_model_polygon_commands[1366] = {
ASSET_cart_racer_models_24_model_polygon_commands
};

CnkNormalStream244 cart_racer_models_vertex_commands_21 = {
ASSET_cart_racer_models_vertex_commands_21
};

NJS_CNK_MODEL cart_racer_models_24_model = {
#include "assets/CartD/cart_racer_models_24_model.inc"
    cart_racer_models_24_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_21, cart_racer_models_24_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_24 = {
#include "assets/CartD/cart_racer_models_object_24.inc"
    cart_racer_models_object_24_fields_0(&cart_racer_models_24_model, &cart_racer_models_object_23, NULL)
};

Sint16 cart_racer_models_25_model_polygon_commands[236] = {
ASSET_cart_racer_models_25_model_polygon_commands
};

CnkNormalStream32 cart_racer_models_vertex_commands_22 = {
ASSET_cart_racer_models_vertex_commands_22
};

NJS_CNK_MODEL cart_racer_models_25_model = {
#include "assets/CartD/cart_racer_models_25_model.inc"
    cart_racer_models_25_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_22, cart_racer_models_25_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_25 = {
#include "assets/CartD/cart_racer_models_object_25.inc"
    cart_racer_models_object_25_fields_0(&cart_racer_models_25_model, NULL, &cart_racer_models_object_24)
};

Sint16 cart_racer_models_26_model_polygon_commands[138] = {
ASSET_cart_racer_models_26_model_polygon_commands
};

CnkNormalStream16 cart_racer_models_vertex_commands_23 = {
ASSET_cart_racer_models_vertex_commands_23
};

NJS_CNK_MODEL cart_racer_models_26_model = {
#include "assets/CartD/cart_racer_models_26_model.inc"
    cart_racer_models_26_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_23, cart_racer_models_26_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_26 = {
#include "assets/CartD/cart_racer_models_object_26.inc"
    cart_racer_models_object_26_fields_0(&cart_racer_models_26_model, NULL, &cart_racer_models_object_25)
};

Sint16 cart_racer_models_27_model_polygon_commands[138] = {
ASSET_cart_racer_models_27_model_polygon_commands
};

CnkNormalStream16 cart_racer_models_vertex_commands_24 = {
ASSET_cart_racer_models_vertex_commands_24
};

NJS_CNK_MODEL cart_racer_models_27_model = {
#include "assets/CartD/cart_racer_models_27_model.inc"
    cart_racer_models_27_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_24, cart_racer_models_27_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_27 = {
#include "assets/CartD/cart_racer_models_object_27.inc"
    cart_racer_models_object_27_fields_0(&cart_racer_models_27_model, NULL, &cart_racer_models_object_26)
};

NJS_CNK_OBJECT cart_racer_models_object_28 = {
#include "assets/CartD/cart_racer_models_object_28.inc"
    cart_racer_models_object_28_fields_0(NULL, &cart_racer_models_object_27, NULL)
};

Sint16 cart_racer_models_29_model_polygon_commands[1960] = {
ASSET_cart_racer_models_29_model_polygon_commands
};

CnkNormalStream315 cart_racer_models_vertex_commands_25 = {
ASSET_cart_racer_models_vertex_commands_25
};

NJS_CNK_MODEL cart_racer_models_29_model = {
#include "assets/CartD/cart_racer_models_29_model.inc"
    cart_racer_models_29_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_25, cart_racer_models_29_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_29 = {
#include "assets/CartD/cart_racer_models_object_29.inc"
    cart_racer_models_object_29_fields_0(&cart_racer_models_29_model, NULL, NULL)
};

Sint16 cart_racer_models_30_model_polygon_commands[1208] = {
ASSET_cart_racer_models_30_model_polygon_commands
};

CnkNormalStream134 cart_racer_models_vertex_commands_26 = {
ASSET_cart_racer_models_vertex_commands_26
};

NJS_CNK_MODEL cart_racer_models_30_model = {
#include "assets/CartD/cart_racer_models_30_model.inc"
    cart_racer_models_30_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_26, cart_racer_models_30_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_30 = {
#include "assets/CartD/cart_racer_models_object_30.inc"
    cart_racer_models_object_30_fields_0(&cart_racer_models_30_model, &cart_racer_models_object_29, NULL)
};

Sint16 cart_racer_models_31_model_polygon_commands[1366] = {
ASSET_cart_racer_models_31_model_polygon_commands
};

CnkNormalStream244 cart_racer_models_vertex_commands_27 = {
ASSET_cart_racer_models_vertex_commands_27
};

NJS_CNK_MODEL cart_racer_models_31_model = {
#include "assets/CartD/cart_racer_models_31_model.inc"
    cart_racer_models_31_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_27, cart_racer_models_31_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_31 = {
#include "assets/CartD/cart_racer_models_object_31.inc"
    cart_racer_models_object_31_fields_0(&cart_racer_models_31_model, &cart_racer_models_object_30, NULL)
};

Sint16 cart_racer_models_32_model_polygon_commands[236] = {
ASSET_cart_racer_models_32_model_polygon_commands
};

CnkNormalStream32 cart_racer_models_vertex_commands_28 = {
ASSET_cart_racer_models_vertex_commands_28
};

NJS_CNK_MODEL cart_racer_models_32_model = {
#include "assets/CartD/cart_racer_models_32_model.inc"
    cart_racer_models_32_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_28, cart_racer_models_32_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_32 = {
#include "assets/CartD/cart_racer_models_object_32.inc"
    cart_racer_models_object_32_fields_0(&cart_racer_models_32_model, NULL, &cart_racer_models_object_31)
};

Sint16 cart_racer_models_33_model_polygon_commands[138] = {
ASSET_cart_racer_models_33_model_polygon_commands
};

CnkNormalStream16 cart_racer_models_vertex_commands_29 = {
ASSET_cart_racer_models_vertex_commands_29
};

NJS_CNK_MODEL cart_racer_models_33_model = {
#include "assets/CartD/cart_racer_models_33_model.inc"
    cart_racer_models_33_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_29, cart_racer_models_33_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_33 = {
#include "assets/CartD/cart_racer_models_object_33.inc"
    cart_racer_models_object_33_fields_0(&cart_racer_models_33_model, NULL, &cart_racer_models_object_32)
};

Sint16 cart_racer_models_34_model_polygon_commands[138] = {
ASSET_cart_racer_models_34_model_polygon_commands
};

CnkNormalStream16 cart_racer_models_vertex_commands_30 = {
ASSET_cart_racer_models_vertex_commands_30
};

NJS_CNK_MODEL cart_racer_models_34_model = {
#include "assets/CartD/cart_racer_models_34_model.inc"
    cart_racer_models_34_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_30, cart_racer_models_34_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_34 = {
#include "assets/CartD/cart_racer_models_object_34.inc"
    cart_racer_models_object_34_fields_0(&cart_racer_models_34_model, NULL, &cart_racer_models_object_33)
};

NJS_CNK_OBJECT cart_racer_models_object_35 = {
#include "assets/CartD/cart_racer_models_object_35.inc"
    cart_racer_models_object_35_fields_0(NULL, &cart_racer_models_object_34, NULL)
};

Sint16 cart_racer_models_36_model_polygon_commands[1524] = {
ASSET_cart_racer_models_36_model_polygon_commands
};

CnkNormalStream187 cart_racer_models_vertex_commands_31 = {
ASSET_cart_racer_models_vertex_commands_31
};

NJS_CNK_MODEL cart_racer_models_36_model = {
#include "assets/CartD/cart_racer_models_36_model.inc"
    cart_racer_models_36_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_31, cart_racer_models_36_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_36 = {
#include "assets/CartD/cart_racer_models_object_36.inc"
    cart_racer_models_object_36_fields_0(&cart_racer_models_36_model, NULL, NULL)
};

Sint16 cart_racer_models_37_model_polygon_commands[1210] = {
ASSET_cart_racer_models_37_model_polygon_commands
};

CnkNormalStream144 cart_racer_models_vertex_commands_32 = {
ASSET_cart_racer_models_vertex_commands_32
};

NJS_CNK_MODEL cart_racer_models_37_model = {
#include "assets/CartD/cart_racer_models_37_model.inc"
    cart_racer_models_37_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_32, cart_racer_models_37_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_37 = {
#include "assets/CartD/cart_racer_models_object_37.inc"
    cart_racer_models_object_37_fields_0(&cart_racer_models_37_model, &cart_racer_models_object_36, NULL)
};

Sint16 cart_racer_models_38_model_polygon_commands[1366] = {
ASSET_cart_racer_models_38_model_polygon_commands
};

CnkNormalStream244 cart_racer_models_vertex_commands_33 = {
ASSET_cart_racer_models_vertex_commands_33
};

NJS_CNK_MODEL cart_racer_models_38_model = {
#include "assets/CartD/cart_racer_models_38_model.inc"
    cart_racer_models_38_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_33, cart_racer_models_38_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_38 = {
#include "assets/CartD/cart_racer_models_object_38.inc"
    cart_racer_models_object_38_fields_0(&cart_racer_models_38_model, &cart_racer_models_object_37, NULL)
};

Sint16 cart_racer_models_39_model_polygon_commands[236] = {
ASSET_cart_racer_models_39_model_polygon_commands
};

CnkNormalStream32 cart_racer_models_vertex_commands_34 = {
ASSET_cart_racer_models_vertex_commands_34
};

NJS_CNK_MODEL cart_racer_models_39_model = {
#include "assets/CartD/cart_racer_models_39_model.inc"
    cart_racer_models_39_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_34, cart_racer_models_39_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_39 = {
#include "assets/CartD/cart_racer_models_object_39.inc"
    cart_racer_models_object_39_fields_0(&cart_racer_models_39_model, NULL, &cart_racer_models_object_38)
};

Sint16 cart_racer_models_40_model_polygon_commands[138] = {
ASSET_cart_racer_models_40_model_polygon_commands
};

CnkNormalStream16 cart_racer_models_vertex_commands_35 = {
ASSET_cart_racer_models_vertex_commands_35
};

NJS_CNK_MODEL cart_racer_models_40_model = {
#include "assets/CartD/cart_racer_models_40_model.inc"
    cart_racer_models_40_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_35, cart_racer_models_40_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_40 = {
#include "assets/CartD/cart_racer_models_object_40.inc"
    cart_racer_models_object_40_fields_0(&cart_racer_models_40_model, NULL, &cart_racer_models_object_39)
};

Sint16 cart_racer_models_41_model_polygon_commands[138] = {
ASSET_cart_racer_models_41_model_polygon_commands
};

CnkNormalStream16 cart_racer_models_vertex_commands_36 = {
ASSET_cart_racer_models_vertex_commands_36
};

NJS_CNK_MODEL cart_racer_models_41_model = {
#include "assets/CartD/cart_racer_models_41_model.inc"
    cart_racer_models_41_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_36, cart_racer_models_41_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_41 = {
#include "assets/CartD/cart_racer_models_object_41.inc"
    cart_racer_models_object_41_fields_0(&cart_racer_models_41_model, NULL, &cart_racer_models_object_40)
};

NJS_CNK_OBJECT cart_racer_models_object_42 = {
#include "assets/CartD/cart_racer_models_object_42.inc"
    cart_racer_models_object_42_fields_0(NULL, &cart_racer_models_object_41, NULL)
};

Sint16 cart_racer_models_43_model_polygon_commands[1342] = {
ASSET_cart_racer_models_43_model_polygon_commands
};

CnkNormalStream189 cart_racer_models_vertex_commands_37 = {
ASSET_cart_racer_models_vertex_commands_37
};

NJS_CNK_MODEL cart_racer_models_43_model = {
#include "assets/CartD/cart_racer_models_43_model.inc"
    cart_racer_models_43_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_37, cart_racer_models_43_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_43 = {
#include "assets/CartD/cart_racer_models_object_43.inc"
    cart_racer_models_object_43_fields_0(&cart_racer_models_43_model, NULL, NULL)
};

Sint16 cart_racer_models_44_model_polygon_commands[942] = {
ASSET_cart_racer_models_44_model_polygon_commands
};

CnkNormalStream127 cart_racer_models_vertex_commands_38 = {
ASSET_cart_racer_models_vertex_commands_38
};

NJS_CNK_MODEL cart_racer_models_44_model = {
#include "assets/CartD/cart_racer_models_44_model.inc"
    cart_racer_models_44_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_38, cart_racer_models_44_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_44 = {
#include "assets/CartD/cart_racer_models_object_44.inc"
    cart_racer_models_object_44_fields_0(&cart_racer_models_44_model, &cart_racer_models_object_43, NULL)
};

Sint16 cart_racer_models_45_model_polygon_commands[1366] = {
ASSET_cart_racer_models_45_model_polygon_commands
};

CnkNormalStream244 cart_racer_models_vertex_commands_39 = {
ASSET_cart_racer_models_vertex_commands_39
};

NJS_CNK_MODEL cart_racer_models_45_model = {
#include "assets/CartD/cart_racer_models_45_model.inc"
    cart_racer_models_45_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_39, cart_racer_models_45_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_45 = {
#include "assets/CartD/cart_racer_models_object_45.inc"
    cart_racer_models_object_45_fields_0(&cart_racer_models_45_model, &cart_racer_models_object_44, NULL)
};

Sint16 cart_racer_models_46_model_polygon_commands[236] = {
ASSET_cart_racer_models_46_model_polygon_commands
};

CnkNormalStream32 cart_racer_models_vertex_commands_40 = {
ASSET_cart_racer_models_vertex_commands_40
};

NJS_CNK_MODEL cart_racer_models_46_model = {
#include "assets/CartD/cart_racer_models_46_model.inc"
    cart_racer_models_46_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_40, cart_racer_models_46_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_46 = {
#include "assets/CartD/cart_racer_models_object_46.inc"
    cart_racer_models_object_46_fields_0(&cart_racer_models_46_model, NULL, &cart_racer_models_object_45)
};

Sint16 cart_racer_models_47_model_polygon_commands[138] = {
ASSET_cart_racer_models_47_model_polygon_commands
};

CnkNormalStream16 cart_racer_models_vertex_commands_41 = {
ASSET_cart_racer_models_vertex_commands_41
};

NJS_CNK_MODEL cart_racer_models_47_model = {
#include "assets/CartD/cart_racer_models_47_model.inc"
    cart_racer_models_47_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_41, cart_racer_models_47_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_47 = {
#include "assets/CartD/cart_racer_models_object_47.inc"
    cart_racer_models_object_47_fields_0(&cart_racer_models_47_model, NULL, &cart_racer_models_object_46)
};

Sint16 cart_racer_models_48_model_polygon_commands[138] = {
ASSET_cart_racer_models_48_model_polygon_commands
};

CnkNormalStream16 cart_racer_models_vertex_commands_42 = {
ASSET_cart_racer_models_vertex_commands_42
};

NJS_CNK_MODEL cart_racer_models_48_model = {
#include "assets/CartD/cart_racer_models_48_model.inc"
    cart_racer_models_48_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_42, cart_racer_models_48_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_48 = {
#include "assets/CartD/cart_racer_models_object_48.inc"
    cart_racer_models_object_48_fields_0(&cart_racer_models_48_model, NULL, &cart_racer_models_object_47)
};

NJS_CNK_OBJECT cart_racer_models_object_49 = {
#include "assets/CartD/cart_racer_models_object_49.inc"
    cart_racer_models_object_49_fields_0(NULL, &cart_racer_models_object_48, NULL)
};

Sint16 cart_racer_models_50_model_polygon_commands[1162] = {
ASSET_cart_racer_models_50_model_polygon_commands
};

CnkNormalStream179 cart_racer_models_vertex_commands_43 = {
ASSET_cart_racer_models_vertex_commands_43
};

NJS_CNK_MODEL cart_racer_models_50_model = {
#include "assets/CartD/cart_racer_models_50_model.inc"
    cart_racer_models_50_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_43, cart_racer_models_50_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_50 = {
#include "assets/CartD/cart_racer_models_object_50.inc"
    cart_racer_models_object_50_fields_0(&cart_racer_models_50_model, NULL, NULL)
};

Sint16 cart_racer_models_51_model_polygon_commands[928] = {
ASSET_cart_racer_models_51_model_polygon_commands
};

CnkNormalStream130 cart_racer_models_vertex_commands_44 = {
ASSET_cart_racer_models_vertex_commands_44
};

NJS_CNK_MODEL cart_racer_models_51_model = {
#include "assets/CartD/cart_racer_models_51_model.inc"
    cart_racer_models_51_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_44, cart_racer_models_51_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_51 = {
#include "assets/CartD/cart_racer_models_object_51.inc"
    cart_racer_models_object_51_fields_0(&cart_racer_models_51_model, &cart_racer_models_object_50, NULL)
};

Sint16 cart_racer_models_52_model_polygon_commands[1366] = {
ASSET_cart_racer_models_52_model_polygon_commands
};

CnkNormalStream244 cart_racer_models_vertex_commands_45 = {
ASSET_cart_racer_models_vertex_commands_45
};

NJS_CNK_MODEL cart_racer_models_52_model = {
#include "assets/CartD/cart_racer_models_52_model.inc"
    cart_racer_models_52_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_45, cart_racer_models_52_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_52 = {
#include "assets/CartD/cart_racer_models_object_52.inc"
    cart_racer_models_object_52_fields_0(&cart_racer_models_52_model, &cart_racer_models_object_51, NULL)
};

Sint16 cart_racer_models_53_model_polygon_commands[236] = {
ASSET_cart_racer_models_53_model_polygon_commands
};

CnkNormalStream32 cart_racer_models_vertex_commands_46 = {
ASSET_cart_racer_models_vertex_commands_46
};

NJS_CNK_MODEL cart_racer_models_53_model = {
#include "assets/CartD/cart_racer_models_53_model.inc"
    cart_racer_models_53_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_46, cart_racer_models_53_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_53 = {
#include "assets/CartD/cart_racer_models_object_53.inc"
    cart_racer_models_object_53_fields_0(&cart_racer_models_53_model, NULL, &cart_racer_models_object_52)
};

Sint16 cart_racer_models_54_model_polygon_commands[138] = {
ASSET_cart_racer_models_54_model_polygon_commands
};

CnkNormalStream16 cart_racer_models_vertex_commands_47 = {
ASSET_cart_racer_models_vertex_commands_47
};

NJS_CNK_MODEL cart_racer_models_54_model = {
#include "assets/CartD/cart_racer_models_54_model.inc"
    cart_racer_models_54_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_47, cart_racer_models_54_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_54 = {
#include "assets/CartD/cart_racer_models_object_54.inc"
    cart_racer_models_object_54_fields_0(&cart_racer_models_54_model, NULL, &cart_racer_models_object_53)
};

Sint16 cart_racer_models_55_model_polygon_commands[138] = {
ASSET_cart_racer_models_55_model_polygon_commands
};

CnkNormalStream16 cart_racer_models_vertex_commands_48 = {
ASSET_cart_racer_models_vertex_commands_48
};

NJS_CNK_MODEL cart_racer_models_55_model = {
#include "assets/CartD/cart_racer_models_55_model.inc"
    cart_racer_models_55_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_48, cart_racer_models_55_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_55 = {
#include "assets/CartD/cart_racer_models_object_55.inc"
    cart_racer_models_object_55_fields_0(&cart_racer_models_55_model, NULL, &cart_racer_models_object_54)
};

NJS_CNK_OBJECT cart_racer_models_object_56 = {
#include "assets/CartD/cart_racer_models_object_56.inc"
    cart_racer_models_object_56_fields_0(NULL, &cart_racer_models_object_55, NULL)
};

Sint16 cart_racer_models_57_model_polygon_commands[2236] = {
ASSET_cart_racer_models_57_model_polygon_commands
};

CnkNormalStream356 cart_racer_models_vertex_commands_49 = {
ASSET_cart_racer_models_vertex_commands_49
};

NJS_CNK_MODEL cart_racer_models_57_model = {
#include "assets/CartD/cart_racer_models_57_model.inc"
    cart_racer_models_57_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_49, cart_racer_models_57_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_57 = {
#include "assets/CartD/cart_racer_models_object_57.inc"
    cart_racer_models_object_57_fields_0(&cart_racer_models_57_model, NULL, NULL)
};

Sint16 cart_racer_models_58_model_polygon_commands[1400] = {
ASSET_cart_racer_models_58_model_polygon_commands
};

CnkNormalStream167 cart_racer_models_vertex_commands_50 = {
ASSET_cart_racer_models_vertex_commands_50
};

NJS_CNK_MODEL cart_racer_models_58_model = {
#include "assets/CartD/cart_racer_models_58_model.inc"
    cart_racer_models_58_model_fields_0((Sint32*)&cart_racer_models_vertex_commands_50, cart_racer_models_58_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_58 = {
#include "assets/CartD/cart_racer_models_object_58.inc"
    cart_racer_models_object_58_fields_0(&cart_racer_models_58_model, &cart_racer_models_object_57, NULL)
};

Sint16 cart_racer_models_59_model_polygon_commands[2414] = {
ASSET_cart_racer_models_59_model_polygon_commands
};

CnkNormalStream370 cart_racer_models_vertex_commands_51 = {
ASSET_cart_racer_models_vertex_commands_51
};

/* Cart racer and limousine Chunk models and their texture lists. */

size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

size_assert(CnkNormalStream36, 876);

size_assert(CnkNormalStream18, 444);

typedef struct CnkNormalStream359
{
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[359];
    Uint32 end;
} CnkNormalStream359;
size_assert(CnkNormalStream359, 8628);

typedef struct CnkNormalStream245
{
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[245];
    Uint32 end;
} CnkNormalStream245;
size_assert(CnkNormalStream245, 5892);

size_assert(CnkNormalStream370, 8892);

typedef struct CnkNormalStream323
{
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[323];
    Uint32 end;
} CnkNormalStream323;
size_assert(CnkNormalStream323, 7764);

typedef struct CnkNormalStream180
{
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[180];
    Uint32 end;
} CnkNormalStream180;
size_assert(CnkNormalStream180, 4332);

typedef struct CnkNormalStream233
{
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[233];
    Uint32 end;
} CnkNormalStream233;
size_assert(CnkNormalStream233, 5604);

typedef struct CnkNormalStream203
{
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[203];
    Uint32 end;
} CnkNormalStream203;
size_assert(CnkNormalStream203, 4884);

typedef struct CnkNormalStream211
{
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[211];
    Uint32 end;
} CnkNormalStream211;
size_assert(CnkNormalStream211, 5076);

#include "OBJECT/chunk_normal_stream11.h"
size_assert(CnkNormalStream11, 276);

#include "OBJECT/chunk_normal_stream44.h"
size_assert(CnkNormalStream44, 1068);

typedef struct CnkNormalNinjaStream23
{
    Uint32 header;
    Uint32 range;
    CnkNormalNinjaVertex vertices[23];
    Uint32 end;
} CnkNormalNinjaStream23;
size_assert(CnkNormalNinjaStream23, 656);

typedef struct CnkNormalPacket1
{
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[1];
} CnkNormalPacket1;
size_assert(CnkNormalPacket1, 32);

typedef struct CnkNormalNinjaPacket23
{
    Uint32 header;
    Uint32 range;
    CnkNormalNinjaVertex vertices[23];
} CnkNormalNinjaPacket23;
size_assert(CnkNormalNinjaPacket23, 652);

typedef struct CnkNormal1NormalNinja23Stream
{
    CnkNormalPacket1 packet1;
    CnkNormalNinjaPacket23 packet2;
    Uint32 end;
} CnkNormal1NormalNinja23Stream;
size_assert(CnkNormal1NormalNinja23Stream, 688);

typedef struct CnkNormalNinjaStream24
{
    Uint32 header;
    Uint32 range;
    CnkNormalNinjaVertex vertices[24];
    Uint32 end;
} CnkNormalNinjaStream24;
size_assert(CnkNormalNinjaStream24, 684);

typedef struct CnkNormalStream67
{
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[67];
    Uint32 end;
} CnkNormalStream67;
size_assert(CnkNormalStream67, 1620);

typedef struct CnkNormalStream452
{
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[452];
    Uint32 end;
} CnkNormalStream452;
size_assert(CnkNormalStream452, 10860);

typedef struct CnkNormalStream38
{
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[38];
    Uint32 end;
} CnkNormalStream38;
size_assert(CnkNormalStream38, 924);

typedef struct CnkNormalStream48
{
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[48];
    Uint32 end;
} CnkNormalStream48;
size_assert(CnkNormalStream48, 1164);

size_assert(CnkNormalStream356, 8556);

typedef struct CnkNormalStream225
{
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[225];
    Uint32 end;
} CnkNormalStream225;
size_assert(CnkNormalStream225, 5412);

typedef struct CnkNormalStream488
{
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[488];
    Uint32 end;
} CnkNormalStream488;
size_assert(CnkNormalStream488, 11724);

size_assert(CnkNormalStream16, 396);

size_assert(CnkNormalStream32, 780);

size_assert(CnkNormalStream315, 7572);

typedef struct CnkNormalStream152
{
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[152];
    Uint32 end;
} CnkNormalStream152;
size_assert(CnkNormalStream152, 3660);

typedef struct CnkNormalStream251
{
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[251];
    Uint32 end;
} CnkNormalStream251;
size_assert(CnkNormalStream251, 6036);

typedef struct CnkDiffuseStream44
{
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[44];
    Uint32 end;
} CnkDiffuseStream44;
size_assert(CnkDiffuseStream44, 716);

typedef struct CnkNormalStream4
{
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
size_assert(CnkNormalStream4, 108);

typedef struct CnkNormalStream192
{
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[192];
    Uint32 end;
} CnkNormalStream192;
size_assert(CnkNormalStream192, 4620);

typedef struct CnkNormalStream45
{
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[45];
    Uint32 end;
} CnkNormalStream45;
size_assert(CnkNormalStream45, 1092);

typedef struct CnkNormalStream941
{
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[941];
    Uint32 end;
} CnkNormalStream941;
size_assert(CnkNormalStream941, 22596);

typedef struct CnkNormalStream24
{
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

extern CnkNormalStream370 cart_racer_models_vertex_commands_51;
extern Sint16 cart_racer_models_59_model_polygon_commands[2414];
extern NJS_CNK_OBJECT cart_racer_models_object_58;

extern NJS_CNK_MODEL cart_racer_models_59_model;
extern NJS_CNK_OBJECT cart_racer_models_object_59;
extern Sint16 cart_racer_models_60_model_polygons[288];
extern CnkNormalStream36 cart_racer_models_52_vertices;
extern NJS_CNK_MODEL cart_racer_models_60_model;
extern NJS_CNK_OBJECT cart_racer_models_object_60;
extern Sint16 cart_racer_models_61_model_polygons[150];
extern CnkNormalStream18 cart_racer_models_53_vertices;
extern NJS_CNK_MODEL cart_racer_models_61_model;
extern NJS_CNK_OBJECT cart_racer_models_object_61;
extern Sint16 cart_racer_models_62_model_polygons[150];
extern CnkNormalStream18 cart_racer_models_54_vertices;
extern NJS_CNK_MODEL cart_racer_models_62_model;
extern NJS_CNK_OBJECT cart_racer_models_object_62;
extern NJS_CNK_OBJECT cart_racer_models_object_63;
extern Sint16 cart_racer_models_64_model_polygons[3262];
extern CnkNormalStream359 cart_racer_models_55_vertices;
extern NJS_CNK_MODEL cart_racer_models_64_model;
extern NJS_CNK_OBJECT cart_racer_models_object_64;
extern Sint16 cart_racer_models_65_model_polygons[1886];
extern CnkNormalStream245 cart_racer_models_56_vertices;
extern NJS_CNK_MODEL cart_racer_models_65_model;
extern NJS_CNK_OBJECT cart_racer_models_object_65;
extern Sint16 cart_racer_models_66_model_polygons[2414];
extern CnkNormalStream370 cart_racer_models_57_vertices;
extern NJS_CNK_MODEL cart_racer_models_66_model;
extern NJS_CNK_OBJECT cart_racer_models_object_66;
extern Sint16 cart_racer_models_67_model_polygons[288];
extern CnkNormalStream36 cart_racer_models_58_vertices;
extern NJS_CNK_MODEL cart_racer_models_67_model;
extern NJS_CNK_OBJECT cart_racer_models_object_67;
extern Sint16 cart_racer_models_68_model_polygons[150];
extern CnkNormalStream18 cart_racer_models_59_vertices;
extern NJS_CNK_MODEL cart_racer_models_68_model;
extern NJS_CNK_OBJECT cart_racer_models_object_68;
extern Sint16 cart_racer_models_69_model_polygons[150];
extern CnkNormalStream18 cart_racer_models_60_vertices;
extern NJS_CNK_MODEL cart_racer_models_69_model;
extern NJS_CNK_OBJECT cart_racer_models_object_69;
extern NJS_CNK_OBJECT cart_racer_models_object_70;
extern Sint16 cart_racer_models_71_model_polygons[2380];
extern CnkNormalStream323 cart_racer_models_61_vertices;
extern NJS_CNK_MODEL cart_racer_models_71_model;
extern NJS_CNK_OBJECT cart_racer_models_object_71;
extern Sint16 cart_racer_models_72_model_polygons[1342];
extern CnkNormalStream180 cart_racer_models_62_vertices;
extern NJS_CNK_MODEL cart_racer_models_72_model;
extern NJS_CNK_OBJECT cart_racer_models_object_72;
extern Sint16 cart_racer_models_73_model_polygons[2414];
extern CnkNormalStream370 cart_racer_models_63_vertices;
extern NJS_CNK_MODEL cart_racer_models_73_model;
extern NJS_CNK_OBJECT cart_racer_models_object_73;
extern Sint16 cart_racer_models_74_model_polygons[288];
extern CnkNormalStream36 cart_racer_models_64_vertices;
extern NJS_CNK_MODEL cart_racer_models_74_model;
extern NJS_CNK_OBJECT cart_racer_models_object_74;
extern Sint16 cart_racer_models_75_model_polygons[150];
extern CnkNormalStream18 cart_racer_models_65_vertices;
extern NJS_CNK_MODEL cart_racer_models_75_model;
extern NJS_CNK_OBJECT cart_racer_models_object_75;
extern Sint16 cart_racer_models_76_model_polygons[150];
extern CnkNormalStream18 cart_racer_models_66_vertices;
extern NJS_CNK_MODEL cart_racer_models_76_model;
extern NJS_CNK_OBJECT cart_racer_models_object_76;
extern NJS_CNK_OBJECT cart_racer_models_object_77;
extern Sint16 cart_racer_models_78_model_polygons[1784];
extern CnkNormalStream233 cart_racer_models_67_vertices;
extern NJS_CNK_MODEL cart_racer_models_78_model;
extern NJS_CNK_OBJECT cart_racer_models_object_78;
extern Sint16 cart_racer_models_79_model_polygons[1482];
extern CnkNormalStream203 cart_racer_models_68_vertices;
extern NJS_CNK_MODEL cart_racer_models_79_model;
extern NJS_CNK_OBJECT cart_racer_models_object_79;
extern Sint16 cart_racer_models_80_model_polygons[2408];
extern CnkNormalStream370 cart_racer_models_69_vertices;
extern NJS_CNK_MODEL cart_racer_models_80_model;
extern NJS_CNK_OBJECT cart_racer_models_object_80;
extern Sint16 cart_racer_models_81_model_polygons[288];
extern CnkNormalStream36 cart_racer_models_70_vertices;
extern NJS_CNK_MODEL cart_racer_models_81_model;
extern NJS_CNK_OBJECT cart_racer_models_object_81;
extern Sint16 cart_racer_models_82_model_polygons[150];
extern CnkNormalStream18 cart_racer_models_71_vertices;
extern NJS_CNK_MODEL cart_racer_models_82_model;
extern NJS_CNK_OBJECT cart_racer_models_object_82;
extern Sint16 cart_racer_models_83_model_polygons[150];
extern CnkNormalStream18 cart_racer_models_72_vertices;
extern NJS_CNK_MODEL cart_racer_models_83_model;
extern NJS_CNK_OBJECT cart_racer_models_object_83;
extern NJS_CNK_OBJECT cart_racer_models_object_84;
extern NJS_CNK_OBJECT cart_racer_models_object_85;
extern Sint16 cart_racer_models_86_model_polygons[1682];
extern CnkNormalStream211 cart_racer_models_73_vertices;
extern NJS_CNK_MODEL cart_racer_models_86_model;
extern NJS_CNK_OBJECT cart_racer_models_object_86;
extern Sint16 cart_racer_models_87_model_polygons[64];
extern CnkNormalStream11 cart_racer_models_74_vertices;
extern NJS_CNK_MODEL cart_racer_models_87_model;
extern NJS_CNK_OBJECT cart_racer_models_object_87;
extern Sint16 cart_racer_models_88_model_polygons[64];
extern CnkNormalStream11 cart_racer_models_75_vertices;
extern NJS_CNK_MODEL cart_racer_models_88_model;
extern NJS_CNK_OBJECT cart_racer_models_object_88;
extern NJS_CNK_OBJECT cart_racer_models_object_89;
extern NJS_CNK_OBJECT cart_racer_models_object_90;
extern NJS_CNK_OBJECT cart_racer_models_object_91;
extern Sint16 cart_racer_models_92_model_polygons[374];
extern CnkNormalStream44 cart_racer_models_76_vertices;
extern NJS_CNK_MODEL cart_racer_models_92_model;
extern NJS_CNK_OBJECT cart_racer_models_object_92;
extern NJS_CNK_OBJECT cart_racer_models_object_93;
extern Sint16 cart_racer_models_94_model_polygons[2];
extern CnkNormalNinjaStream23 cart_racer_models_77_vertices;
extern NJS_CNK_MODEL cart_racer_models_94_model;
extern NJS_CNK_OBJECT cart_racer_models_object_94;
extern CnkNormal1NormalNinja23Stream cart_racer_models_78_vertices;
extern NJS_CNK_MODEL cart_racer_models_95_model;
extern NJS_CNK_OBJECT cart_racer_models_object_95;
extern NJS_CNK_OBJECT cart_racer_models_object_96;
extern Sint16 cart_racer_models_97_model_polygons[176];
extern NJS_CNK_MODEL cart_racer_models_97_model;
extern NJS_CNK_OBJECT cart_racer_models_object_97;
extern Sint16 cart_racer_models_98_model_polygons[370];
extern CnkNormalStream44 cart_racer_models_80_vertices;
extern NJS_CNK_MODEL cart_racer_models_98_model;
extern NJS_CNK_OBJECT cart_racer_models_object_98;
extern NJS_CNK_OBJECT cart_racer_models_object_99;
extern Sint16 cart_racer_models_100_model_polygons[2];
extern CnkNormalNinjaStream24 cart_racer_models_81_vertices;
extern NJS_CNK_MODEL cart_racer_models_100_model;
extern NJS_CNK_OBJECT cart_racer_models_object_100;
extern CnkNormalNinjaStream24 cart_racer_models_82_vertices;
extern NJS_CNK_MODEL cart_racer_models_101_model;
extern NJS_CNK_OBJECT cart_racer_models_object_101;
extern NJS_CNK_OBJECT cart_racer_models_object_102;
extern Sint16 cart_racer_models_103_model_polygons[176];
extern NJS_CNK_MODEL cart_racer_models_103_model;
extern NJS_CNK_OBJECT cart_racer_models_object_103;
extern Sint16 cart_racer_models_104_model_polygons[440];
extern CnkNormalStream67 cart_racer_models_84_vertices;
extern NJS_CNK_MODEL cart_racer_models_104_model;
extern NJS_CNK_OBJECT cart_racer_models_object_104;
extern NJS_CNK_OBJECT cart_racer_models_object_105;
extern Sint16 cart_racer_models_106_model_polygons[3310];
extern CnkNormalStream452 cart_racer_models_85_vertices;
extern NJS_CNK_MODEL cart_racer_models_106_model;
extern NJS_CNK_OBJECT cart_racer_models_object_106;
extern Sint16 cart_racer_models_107_model_polygons[370];
extern CnkNormalStream38 cart_racer_models_86_vertices;
extern NJS_CNK_MODEL cart_racer_models_107_model;
extern NJS_CNK_OBJECT cart_racer_models_object_107;
extern Sint16 cart_racer_models_108_model_polygons[370];
extern CnkNormalStream38 cart_racer_models_87_vertices;
extern NJS_CNK_MODEL cart_racer_models_108_model;
extern NJS_CNK_OBJECT cart_racer_models_object_108;
extern Sint16 cart_racer_models_109_model_polygons[362];
extern CnkNormalStream48 cart_racer_models_88_vertices;
extern NJS_CNK_MODEL cart_racer_models_109_model;
extern NJS_CNK_OBJECT cart_racer_models_object_109;
extern Sint16 cart_racer_models_110_model_polygons[362];
extern CnkNormalStream48 cart_racer_models_89_vertices;
extern NJS_CNK_MODEL cart_racer_models_110_model;
extern NJS_CNK_OBJECT cart_racer_models_object_110;
extern NJS_CNK_OBJECT cart_racer_models_object_111;
extern Sint16 cart_racer_models_112_model_polygons[2266];
extern CnkNormalStream356 cart_racer_models_90_vertices;
extern NJS_CNK_MODEL cart_racer_models_112_model;
extern NJS_CNK_OBJECT cart_racer_models_object_112;
extern Sint16 cart_racer_models_113_model_polygons[1864];
extern CnkNormalStream225 cart_racer_models_91_vertices;
extern NJS_CNK_MODEL cart_racer_models_113_model;
extern NJS_CNK_OBJECT cart_racer_models_object_113;
extern Sint16 cart_racer_models_114_model_polygons[2520];
extern CnkNormalStream488 cart_racer_models_92_vertices;
extern NJS_CNK_MODEL cart_racer_models_114_model;
extern NJS_CNK_OBJECT cart_racer_models_object_114;
extern Sint16 cart_racer_models_115_model_polygons[140];
extern CnkNormalStream16 cart_racer_models_93_vertices;
extern NJS_CNK_MODEL cart_racer_models_115_model;
extern NJS_CNK_OBJECT cart_racer_models_object_115;
extern Sint16 cart_racer_models_116_model_polygons[140];
extern CnkNormalStream16 cart_racer_models_94_vertices;
extern NJS_CNK_MODEL cart_racer_models_116_model;
extern NJS_CNK_OBJECT cart_racer_models_object_116;
extern Sint16 cart_racer_models_117_model_polygons[266];
extern CnkNormalStream32 cart_racer_models_95_vertices;
extern NJS_CNK_MODEL cart_racer_models_117_model;
extern NJS_CNK_OBJECT cart_racer_models_object_117;
extern NJS_CNK_OBJECT cart_racer_models_object_118;
extern Sint16 cart_racer_models_119_model_polygons[1984];
extern CnkNormalStream315 cart_racer_models_96_vertices;
extern NJS_CNK_MODEL cart_racer_models_119_model;
extern NJS_CNK_OBJECT cart_racer_models_object_119;
extern Sint16 cart_racer_models_120_model_polygons[1274];
extern CnkNormalStream152 cart_racer_models_97_vertices;
extern NJS_CNK_MODEL cart_racer_models_120_model;
extern NJS_CNK_OBJECT cart_racer_models_object_120;
extern Sint16 cart_racer_models_121_model_polygons[1434];
extern CnkNormalStream251 cart_racer_models_98_vertices;
extern NJS_CNK_MODEL cart_racer_models_121_model;
extern NJS_CNK_OBJECT cart_racer_models_object_121;
extern Sint16 cart_racer_models_122_model_polygons[132];
extern CnkNormalStream16 cart_racer_models_99_vertices;
extern NJS_CNK_MODEL cart_racer_models_122_model;
extern NJS_CNK_OBJECT cart_racer_models_object_122;
extern Sint16 cart_racer_models_123_model_polygons[132];
extern CnkNormalStream16 cart_racer_models_100_vertices;
extern NJS_CNK_MODEL cart_racer_models_123_model;
extern NJS_CNK_OBJECT cart_racer_models_object_123;
extern Sint16 cart_racer_models_124_model_polygons[252];
extern CnkNormalStream32 cart_racer_models_101_vertices;
extern NJS_CNK_MODEL cart_racer_models_124_model;
extern NJS_CNK_OBJECT cart_racer_models_object_124;
extern NJS_CNK_OBJECT cart_racer_models_object_125;
extern Sint16 cart_racer_models_126_model_polygons[134];
extern CnkDiffuseStream44 cart_racer_models_102_vertices;
extern NJS_CNK_MODEL cart_racer_models_126_model;
extern NJS_CNK_OBJECT cart_racer_models_object_126;
extern Sint16 cart_racer_models_127_model_polygons[134];
extern CnkDiffuseStream44 cart_racer_models_103_vertices;
extern NJS_CNK_MODEL cart_racer_models_127_model;
extern NJS_CNK_OBJECT cart_racer_models_object_127;
extern char Limo7TextureName[29];
extern char LimonanTextureName[29];
extern char Limos01TextureName[29];
extern char Limos2TextureName[29];
extern char Limos4TextureName[29];
extern char Limos6TextureName[29];
extern char Limose5TextureName[29];
extern char LimosffTextureName[29];
extern char Lims3TextureName[29];
extern NJS_TEXNAME cart_racer_models_04_texture_names[9];
extern NJS_TEXLIST cart_racer_models_texture_list_04;
extern Sint16 cart_racer_models_128_model_polygons[26];
extern CnkNormalStream4 cart_racer_models_104_vertices;
extern NJS_CNK_MODEL cart_racer_models_128_model;
extern NJS_CNK_OBJECT cart_racer_models_object_128;
extern Sint16 cart_racer_models_129_model_polygons[26];
extern CnkNormalStream4 cart_racer_models_105_vertices;
extern NJS_CNK_MODEL cart_racer_models_129_model;
extern NJS_CNK_OBJECT cart_racer_models_object_129;
extern Sint16 cart_racer_models_130_model_polygons[1150];
extern CnkNormalStream192 cart_racer_models_106_vertices;
extern NJS_CNK_MODEL cart_racer_models_130_model;
extern NJS_CNK_OBJECT cart_racer_models_object_130;
extern Sint16 cart_racer_models_131_model_polygons[246];
extern CnkNormalStream45 cart_racer_models_107_vertices;
extern NJS_CNK_MODEL cart_racer_models_131_model;
extern NJS_CNK_OBJECT cart_racer_models_object_131;
extern Sint16 cart_racer_models_132_model_polygons[5026];
extern CnkNormalStream941 cart_racer_models_108_vertices;
extern NJS_CNK_MODEL cart_racer_models_132_model;
extern NJS_CNK_OBJECT cart_racer_models_object_132;
extern Sint16 cart_racer_models_133_model_polygons[86];
extern CnkNormalStream24 cart_racer_models_109_vertices;
extern NJS_CNK_MODEL cart_racer_models_133_model;
extern NJS_CNK_OBJECT cart_racer_models_object_133;
extern Sint16 cart_racer_models_134_model_polygons[94];
extern CnkNormalStream16 cart_racer_models_110_vertices;
extern NJS_CNK_MODEL cart_racer_models_134_model;
extern NJS_CNK_OBJECT cart_racer_models_object_134;
extern Sint16 cart_racer_models_135_model_polygons[94];

NJS_CNK_MODEL cart_racer_models_59_model = {
#include "assets/CartD/cart_racer_models_59_model.inc"
    cart_racer_models_59_model_fields_0((Sint32 *)&cart_racer_models_vertex_commands_51, cart_racer_models_59_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_59 =
{
#include "assets/CartD/cart_racer_models_object_59.inc"
    cart_racer_models_object_59_fields_0(&cart_racer_models_59_model, &cart_racer_models_object_58)
};

Sint16 cart_racer_models_60_model_polygons[288] =
{
ASSET_cart_racer_models_60_model_polygons
};

CnkNormalStream36 cart_racer_models_52_vertices =
{
ASSET_cart_racer_models_52_vertices
};

NJS_CNK_MODEL cart_racer_models_60_model = {
#include "assets/CartD/cart_racer_models_60_model.inc"
    cart_racer_models_60_model_fields_0((Sint32 *)&cart_racer_models_52_vertices, cart_racer_models_60_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_60 =
{
#include "assets/CartD/cart_racer_models_object_60.inc"
    cart_racer_models_object_60_fields_0(&cart_racer_models_60_model, &cart_racer_models_object_59)
};

Sint16 cart_racer_models_61_model_polygons[150] =
{
ASSET_cart_racer_models_61_model_polygons
};

CnkNormalStream18 cart_racer_models_53_vertices =
{
ASSET_cart_racer_models_53_vertices
};

NJS_CNK_MODEL cart_racer_models_61_model = {
#include "assets/CartD/cart_racer_models_61_model.inc"
    cart_racer_models_61_model_fields_0((Sint32 *)&cart_racer_models_53_vertices, cart_racer_models_61_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_61 =
{
#include "assets/CartD/cart_racer_models_object_61.inc"
    cart_racer_models_object_61_fields_0(&cart_racer_models_61_model, &cart_racer_models_object_60)
};

Sint16 cart_racer_models_62_model_polygons[150] =
{
ASSET_cart_racer_models_62_model_polygons
};

CnkNormalStream18 cart_racer_models_54_vertices =
{
ASSET_cart_racer_models_54_vertices
};

NJS_CNK_MODEL cart_racer_models_62_model = {
#include "assets/CartD/cart_racer_models_62_model.inc"
    cart_racer_models_62_model_fields_0((Sint32 *)&cart_racer_models_54_vertices, cart_racer_models_62_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_62 =
{
#include "assets/CartD/cart_racer_models_object_62.inc"
    cart_racer_models_object_62_fields_0(&cart_racer_models_62_model, &cart_racer_models_object_61)
};

NJS_CNK_OBJECT cart_racer_models_object_63 =
{
#include "assets/CartD/cart_racer_models_object_63.inc"
    cart_racer_models_object_63_fields_0(&cart_racer_models_object_62)
};

Sint16 cart_racer_models_64_model_polygons[3262] =
{
ASSET_cart_racer_models_64_model_polygons
};

CnkNormalStream359 cart_racer_models_55_vertices =
{
ASSET_cart_racer_models_55_vertices
};

NJS_CNK_MODEL cart_racer_models_64_model = {
#include "assets/CartD/cart_racer_models_64_model.inc"
    cart_racer_models_64_model_fields_0((Sint32 *)&cart_racer_models_55_vertices, cart_racer_models_64_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_64 =
{
#include "assets/CartD/cart_racer_models_object_64.inc"
    cart_racer_models_object_64_fields_0(&cart_racer_models_64_model)
};

Sint16 cart_racer_models_65_model_polygons[1886] =
{
ASSET_cart_racer_models_65_model_polygons
};

CnkNormalStream245 cart_racer_models_56_vertices =
{
ASSET_cart_racer_models_56_vertices
};

NJS_CNK_MODEL cart_racer_models_65_model = {
#include "assets/CartD/cart_racer_models_65_model.inc"
    cart_racer_models_65_model_fields_0((Sint32 *)&cart_racer_models_56_vertices, cart_racer_models_65_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_65 =
{
#include "assets/CartD/cart_racer_models_object_65.inc"
    cart_racer_models_object_65_fields_0(&cart_racer_models_65_model, &cart_racer_models_object_64)
};

Sint16 cart_racer_models_66_model_polygons[2414] =
{
ASSET_cart_racer_models_66_model_polygons
};

CnkNormalStream370 cart_racer_models_57_vertices =
{
ASSET_cart_racer_models_57_vertices
};

NJS_CNK_MODEL cart_racer_models_66_model = {
#include "assets/CartD/cart_racer_models_66_model.inc"
    cart_racer_models_66_model_fields_0((Sint32 *)&cart_racer_models_57_vertices, cart_racer_models_66_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_66 =
{
#include "assets/CartD/cart_racer_models_object_66.inc"
    cart_racer_models_object_66_fields_0(&cart_racer_models_66_model, &cart_racer_models_object_65)
};

Sint16 cart_racer_models_67_model_polygons[288] =
{
ASSET_cart_racer_models_67_model_polygons
};

CnkNormalStream36 cart_racer_models_58_vertices =
{
ASSET_cart_racer_models_58_vertices
};

NJS_CNK_MODEL cart_racer_models_67_model = {
#include "assets/CartD/cart_racer_models_67_model.inc"
    cart_racer_models_67_model_fields_0((Sint32 *)&cart_racer_models_58_vertices, cart_racer_models_67_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_67 =
{
#include "assets/CartD/cart_racer_models_object_67.inc"
    cart_racer_models_object_67_fields_0(&cart_racer_models_67_model, &cart_racer_models_object_66)
};

Sint16 cart_racer_models_68_model_polygons[150] =
{
ASSET_cart_racer_models_68_model_polygons
};

CnkNormalStream18 cart_racer_models_59_vertices =
{
ASSET_cart_racer_models_59_vertices
};

NJS_CNK_MODEL cart_racer_models_68_model = {
#include "assets/CartD/cart_racer_models_68_model.inc"
    cart_racer_models_68_model_fields_0((Sint32 *)&cart_racer_models_59_vertices, cart_racer_models_68_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_68 =
{
#include "assets/CartD/cart_racer_models_object_68.inc"
    cart_racer_models_object_68_fields_0(&cart_racer_models_68_model, &cart_racer_models_object_67)
};

Sint16 cart_racer_models_69_model_polygons[150] =
{
ASSET_cart_racer_models_69_model_polygons
};

CnkNormalStream18 cart_racer_models_60_vertices =
{
ASSET_cart_racer_models_60_vertices
};

NJS_CNK_MODEL cart_racer_models_69_model = {
#include "assets/CartD/cart_racer_models_69_model.inc"
    cart_racer_models_69_model_fields_0((Sint32 *)&cart_racer_models_60_vertices, cart_racer_models_69_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_69 =
{
#include "assets/CartD/cart_racer_models_object_69.inc"
    cart_racer_models_object_69_fields_0(&cart_racer_models_69_model, &cart_racer_models_object_68)
};

NJS_CNK_OBJECT cart_racer_models_object_70 =
{
#include "assets/CartD/cart_racer_models_object_70.inc"
    cart_racer_models_object_70_fields_0(&cart_racer_models_object_69)
};

Sint16 cart_racer_models_71_model_polygons[2380] =
{
ASSET_cart_racer_models_71_model_polygons
};

CnkNormalStream323 cart_racer_models_61_vertices =
{
ASSET_cart_racer_models_61_vertices
};

NJS_CNK_MODEL cart_racer_models_71_model = {
#include "assets/CartD/cart_racer_models_71_model.inc"
    cart_racer_models_71_model_fields_0((Sint32 *)&cart_racer_models_61_vertices, cart_racer_models_71_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_71 =
{
#include "assets/CartD/cart_racer_models_object_71.inc"
    cart_racer_models_object_71_fields_0(&cart_racer_models_71_model)
};

Sint16 cart_racer_models_72_model_polygons[1342] =
{
ASSET_cart_racer_models_72_model_polygons
};

CnkNormalStream180 cart_racer_models_62_vertices =
{
ASSET_cart_racer_models_62_vertices
};

NJS_CNK_MODEL cart_racer_models_72_model = {
#include "assets/CartD/cart_racer_models_72_model.inc"
    cart_racer_models_72_model_fields_0((Sint32 *)&cart_racer_models_62_vertices, cart_racer_models_72_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_72 =
{
#include "assets/CartD/cart_racer_models_object_72.inc"
    cart_racer_models_object_72_fields_0(&cart_racer_models_72_model, &cart_racer_models_object_71)
};

Sint16 cart_racer_models_73_model_polygons[2414] =
{
ASSET_cart_racer_models_73_model_polygons
};

CnkNormalStream370 cart_racer_models_63_vertices =
{
ASSET_cart_racer_models_63_vertices
};

NJS_CNK_MODEL cart_racer_models_73_model = {
#include "assets/CartD/cart_racer_models_73_model.inc"
    cart_racer_models_73_model_fields_0((Sint32 *)&cart_racer_models_63_vertices, cart_racer_models_73_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_73 =
{
#include "assets/CartD/cart_racer_models_object_73.inc"
    cart_racer_models_object_73_fields_0(&cart_racer_models_73_model, &cart_racer_models_object_72)
};

Sint16 cart_racer_models_74_model_polygons[288] =
{
ASSET_cart_racer_models_74_model_polygons
};

CnkNormalStream36 cart_racer_models_64_vertices =
{
ASSET_cart_racer_models_64_vertices
};

NJS_CNK_MODEL cart_racer_models_74_model = {
#include "assets/CartD/cart_racer_models_74_model.inc"
    cart_racer_models_74_model_fields_0((Sint32 *)&cart_racer_models_64_vertices, cart_racer_models_74_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_74 =
{
#include "assets/CartD/cart_racer_models_object_74.inc"
    cart_racer_models_object_74_fields_0(&cart_racer_models_74_model, &cart_racer_models_object_73)
};

Sint16 cart_racer_models_75_model_polygons[150] =
{
ASSET_cart_racer_models_75_model_polygons
};

CnkNormalStream18 cart_racer_models_65_vertices =
{
ASSET_cart_racer_models_65_vertices
};

NJS_CNK_MODEL cart_racer_models_75_model = {
#include "assets/CartD/cart_racer_models_75_model.inc"
    cart_racer_models_75_model_fields_0((Sint32 *)&cart_racer_models_65_vertices, cart_racer_models_75_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_75 =
{
#include "assets/CartD/cart_racer_models_object_75.inc"
    cart_racer_models_object_75_fields_0(&cart_racer_models_75_model, &cart_racer_models_object_74)
};

Sint16 cart_racer_models_76_model_polygons[150] =
{
ASSET_cart_racer_models_76_model_polygons
};

CnkNormalStream18 cart_racer_models_66_vertices =
{
ASSET_cart_racer_models_66_vertices
};

NJS_CNK_MODEL cart_racer_models_76_model = {
#include "assets/CartD/cart_racer_models_76_model.inc"
    cart_racer_models_76_model_fields_0((Sint32 *)&cart_racer_models_66_vertices, cart_racer_models_76_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_76 =
{
#include "assets/CartD/cart_racer_models_object_76.inc"
    cart_racer_models_object_76_fields_0(&cart_racer_models_76_model, &cart_racer_models_object_75)
};

NJS_CNK_OBJECT cart_racer_models_object_77 =
{
#include "assets/CartD/cart_racer_models_object_77.inc"
    cart_racer_models_object_77_fields_0(&cart_racer_models_object_76)
};

Sint16 cart_racer_models_78_model_polygons[1784] =
{
ASSET_cart_racer_models_78_model_polygons
};

CnkNormalStream233 cart_racer_models_67_vertices =
{
ASSET_cart_racer_models_67_vertices
};

NJS_CNK_MODEL cart_racer_models_78_model = {
#include "assets/CartD/cart_racer_models_78_model.inc"
    cart_racer_models_78_model_fields_0((Sint32 *)&cart_racer_models_67_vertices, cart_racer_models_78_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_78 =
{
#include "assets/CartD/cart_racer_models_object_78.inc"
    cart_racer_models_object_78_fields_0(&cart_racer_models_78_model)
};

Sint16 cart_racer_models_79_model_polygons[1482] =
{
ASSET_cart_racer_models_79_model_polygons
};

CnkNormalStream203 cart_racer_models_68_vertices =
{
ASSET_cart_racer_models_68_vertices
};

NJS_CNK_MODEL cart_racer_models_79_model = {
#include "assets/CartD/cart_racer_models_79_model.inc"
    cart_racer_models_79_model_fields_0((Sint32 *)&cart_racer_models_68_vertices, cart_racer_models_79_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_79 =
{
#include "assets/CartD/cart_racer_models_object_79.inc"
    cart_racer_models_object_79_fields_0(&cart_racer_models_79_model, &cart_racer_models_object_78)
};

Sint16 cart_racer_models_80_model_polygons[2408] =
{
ASSET_cart_racer_models_80_model_polygons
};

CnkNormalStream370 cart_racer_models_69_vertices =
{
ASSET_cart_racer_models_69_vertices
};

NJS_CNK_MODEL cart_racer_models_80_model = {
#include "assets/CartD/cart_racer_models_80_model.inc"
    cart_racer_models_80_model_fields_0((Sint32 *)&cart_racer_models_69_vertices, cart_racer_models_80_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_80 =
{
#include "assets/CartD/cart_racer_models_object_80.inc"
    cart_racer_models_object_80_fields_0(&cart_racer_models_80_model, &cart_racer_models_object_79)
};

Sint16 cart_racer_models_81_model_polygons[288] =
{
ASSET_cart_racer_models_81_model_polygons
};

CnkNormalStream36 cart_racer_models_70_vertices =
{
ASSET_cart_racer_models_70_vertices
};

NJS_CNK_MODEL cart_racer_models_81_model = {
#include "assets/CartD/cart_racer_models_81_model.inc"
    cart_racer_models_81_model_fields_0((Sint32 *)&cart_racer_models_70_vertices, cart_racer_models_81_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_81 =
{
#include "assets/CartD/cart_racer_models_object_81.inc"
    cart_racer_models_object_81_fields_0(&cart_racer_models_81_model, &cart_racer_models_object_80)
};

Sint16 cart_racer_models_82_model_polygons[150] =
{
ASSET_cart_racer_models_82_model_polygons
};

CnkNormalStream18 cart_racer_models_71_vertices =
{
ASSET_cart_racer_models_71_vertices
};

NJS_CNK_MODEL cart_racer_models_82_model = {
#include "assets/CartD/cart_racer_models_82_model.inc"
    cart_racer_models_82_model_fields_0((Sint32 *)&cart_racer_models_71_vertices, cart_racer_models_82_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_82 =
{
#include "assets/CartD/cart_racer_models_object_82.inc"
    cart_racer_models_object_82_fields_0(&cart_racer_models_82_model, &cart_racer_models_object_81)
};

Sint16 cart_racer_models_83_model_polygons[150] =
{
ASSET_cart_racer_models_83_model_polygons
};

CnkNormalStream18 cart_racer_models_72_vertices =
{
ASSET_cart_racer_models_72_vertices
};

NJS_CNK_MODEL cart_racer_models_83_model = {
#include "assets/CartD/cart_racer_models_83_model.inc"
    cart_racer_models_83_model_fields_0((Sint32 *)&cart_racer_models_72_vertices, cart_racer_models_83_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_83 =
{
#include "assets/CartD/cart_racer_models_object_83.inc"
    cart_racer_models_object_83_fields_0(&cart_racer_models_83_model, &cart_racer_models_object_82)
};

NJS_CNK_OBJECT cart_racer_models_object_84 =
{
#include "assets/CartD/cart_racer_models_object_84.inc"
    cart_racer_models_object_84_fields_0(&cart_racer_models_object_83)
};

NJS_CNK_OBJECT cart_racer_models_object_85 =
{
ASSET_cart_racer_models_object_85
};

Sint16 cart_racer_models_86_model_polygons[1682] =
{
ASSET_cart_racer_models_86_model_polygons
};

CnkNormalStream211 cart_racer_models_73_vertices =
{
ASSET_cart_racer_models_73_vertices
};

NJS_CNK_MODEL cart_racer_models_86_model = {
#include "assets/CartD/cart_racer_models_86_model.inc"
    cart_racer_models_86_model_fields_0((Sint32 *)&cart_racer_models_73_vertices, cart_racer_models_86_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_86 =
{
#include "assets/CartD/cart_racer_models_object_86.inc"
    cart_racer_models_object_86_fields_0(&cart_racer_models_86_model, &cart_racer_models_object_85)
};

Sint16 cart_racer_models_87_model_polygons[64] =
{
ASSET_cart_racer_models_87_model_polygons
};

CnkNormalStream11 cart_racer_models_74_vertices =
{
ASSET_cart_racer_models_74_vertices
};

NJS_CNK_MODEL cart_racer_models_87_model = {
#include "assets/CartD/cart_racer_models_87_model.inc"
    cart_racer_models_87_model_fields_0((Sint32 *)&cart_racer_models_74_vertices, cart_racer_models_87_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_87 =
{
#include "assets/CartD/cart_racer_models_object_87.inc"
    cart_racer_models_object_87_fields_0(&cart_racer_models_87_model)
};

Sint16 cart_racer_models_88_model_polygons[64] =
{
ASSET_cart_racer_models_88_model_polygons
};

CnkNormalStream11 cart_racer_models_75_vertices =
{
ASSET_cart_racer_models_75_vertices
};

NJS_CNK_MODEL cart_racer_models_88_model = {
#include "assets/CartD/cart_racer_models_88_model.inc"
    cart_racer_models_88_model_fields_0((Sint32 *)&cart_racer_models_75_vertices, cart_racer_models_88_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_88 =
{
#include "assets/CartD/cart_racer_models_object_88.inc"
    cart_racer_models_object_88_fields_0(&cart_racer_models_88_model, &cart_racer_models_object_87)
};

NJS_CNK_OBJECT cart_racer_models_object_89 =
{
#include "assets/CartD/cart_racer_models_object_89.inc"
    cart_racer_models_object_89_fields_0(&cart_racer_models_object_88, &cart_racer_models_object_86)
};

NJS_CNK_OBJECT cart_racer_models_object_90 =
{
#include "assets/CartD/cart_racer_models_object_90.inc"
    cart_racer_models_object_90_fields_0(&cart_racer_models_object_89)
};

NJS_CNK_OBJECT cart_racer_models_object_91 =
{
#include "assets/CartD/cart_racer_models_object_91.inc"
    cart_racer_models_object_91_fields_0(&cart_racer_models_object_90)
};

Sint16 cart_racer_models_92_model_polygons[374] =
{
ASSET_cart_racer_models_92_model_polygons
};

CnkNormalStream44 cart_racer_models_76_vertices =
{
ASSET_cart_racer_models_76_vertices
};

NJS_CNK_MODEL cart_racer_models_92_model = {
#include "assets/CartD/cart_racer_models_92_model.inc"
    cart_racer_models_92_model_fields_0((Sint32 *)&cart_racer_models_76_vertices, cart_racer_models_92_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_92 =
{
#include "assets/CartD/cart_racer_models_object_92.inc"
    cart_racer_models_object_92_fields_0(&cart_racer_models_92_model)
};

NJS_CNK_OBJECT cart_racer_models_object_93 =
{
#include "assets/CartD/cart_racer_models_object_93.inc"
    cart_racer_models_object_93_fields_0(&cart_racer_models_object_92)
};

Sint16 cart_racer_models_94_model_polygons[2] =
{
ASSET_cart_racer_models_94_model_polygons
};

CnkNormalNinjaStream23 cart_racer_models_77_vertices =
{
ASSET_cart_racer_models_77_vertices
};

NJS_CNK_MODEL cart_racer_models_94_model = {
#include "assets/CartD/cart_racer_models_94_model.inc"
    cart_racer_models_94_model_fields_0((Sint32 *)&cart_racer_models_77_vertices, cart_racer_models_94_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_94 =
{
#include "assets/CartD/cart_racer_models_object_94.inc"
    cart_racer_models_object_94_fields_0(&cart_racer_models_94_model, &cart_racer_models_object_93)
};

CnkNormal1NormalNinja23Stream cart_racer_models_78_vertices =
{
ASSET_cart_racer_models_78_vertices
};

NJS_CNK_MODEL cart_racer_models_95_model = {
#include "assets/CartD/cart_racer_models_95_model.inc"
    cart_racer_models_95_model_fields_0((Sint32 *)&cart_racer_models_78_vertices, NULL)
};

NJS_CNK_OBJECT cart_racer_models_object_95 =
{
#include "assets/CartD/cart_racer_models_object_95.inc"
    cart_racer_models_object_95_fields_0(&cart_racer_models_95_model, &cart_racer_models_object_94)
};

NJS_CNK_OBJECT cart_racer_models_object_96 =
{
#include "assets/CartD/cart_racer_models_object_96.inc"
    cart_racer_models_object_96_fields_0(&cart_racer_models_object_95)
};

Sint16 cart_racer_models_97_model_polygons[176] =
{
ASSET_cart_racer_models_97_model_polygons
};

NJS_CNK_MODEL cart_racer_models_97_model = {
#include "assets/CartD/cart_racer_models_97_model.inc"
    cart_racer_models_97_model_fields_0(NULL, cart_racer_models_97_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_97 =
{
#include "assets/CartD/cart_racer_models_object_97.inc"
    cart_racer_models_object_97_fields_0(&cart_racer_models_97_model, &cart_racer_models_object_96, &cart_racer_models_object_91)
};

Sint16 cart_racer_models_98_model_polygons[370] =
{
ASSET_cart_racer_models_98_model_polygons
};

CnkNormalStream44 cart_racer_models_80_vertices =
{
ASSET_cart_racer_models_80_vertices
};

NJS_CNK_MODEL cart_racer_models_98_model = {
#include "assets/CartD/cart_racer_models_98_model.inc"
    cart_racer_models_98_model_fields_0((Sint32 *)&cart_racer_models_80_vertices, cart_racer_models_98_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_98 =
{
#include "assets/CartD/cart_racer_models_object_98.inc"
    cart_racer_models_object_98_fields_0(&cart_racer_models_98_model)
};

NJS_CNK_OBJECT cart_racer_models_object_99 =
{
#include "assets/CartD/cart_racer_models_object_99.inc"
    cart_racer_models_object_99_fields_0(&cart_racer_models_object_98)
};

Sint16 cart_racer_models_100_model_polygons[2] =
{
ASSET_cart_racer_models_100_model_polygons
};

CnkNormalNinjaStream24 cart_racer_models_81_vertices =
{
ASSET_cart_racer_models_81_vertices
};

NJS_CNK_MODEL cart_racer_models_100_model = {
#include "assets/CartD/cart_racer_models_100_model.inc"
    cart_racer_models_100_model_fields_0((Sint32 *)&cart_racer_models_81_vertices, cart_racer_models_100_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_100 =
{
#include "assets/CartD/cart_racer_models_object_100.inc"
    cart_racer_models_object_100_fields_0(&cart_racer_models_100_model, &cart_racer_models_object_99)
};

CnkNormalNinjaStream24 cart_racer_models_82_vertices =
{
ASSET_cart_racer_models_82_vertices
};

NJS_CNK_MODEL cart_racer_models_101_model = {
#include "assets/CartD/cart_racer_models_101_model.inc"
    cart_racer_models_101_model_fields_0((Sint32 *)&cart_racer_models_82_vertices, NULL)
};

NJS_CNK_OBJECT cart_racer_models_object_101 =
{
#include "assets/CartD/cart_racer_models_object_101.inc"
    cart_racer_models_object_101_fields_0(&cart_racer_models_101_model, &cart_racer_models_object_100)
};

NJS_CNK_OBJECT cart_racer_models_object_102 =
{
#include "assets/CartD/cart_racer_models_object_102.inc"
    cart_racer_models_object_102_fields_0(&cart_racer_models_object_101)
};

Sint16 cart_racer_models_103_model_polygons[176] =
{
ASSET_cart_racer_models_103_model_polygons
};

NJS_CNK_MODEL cart_racer_models_103_model = {
#include "assets/CartD/cart_racer_models_103_model.inc"
    cart_racer_models_103_model_fields_0(NULL, cart_racer_models_103_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_103 =
{
#include "assets/CartD/cart_racer_models_object_103.inc"
    cart_racer_models_object_103_fields_0(&cart_racer_models_103_model, &cart_racer_models_object_102, &cart_racer_models_object_97)
};

Sint16 cart_racer_models_104_model_polygons[440] =
{
ASSET_cart_racer_models_104_model_polygons
};

CnkNormalStream67 cart_racer_models_84_vertices =
{
ASSET_cart_racer_models_84_vertices
};

NJS_CNK_MODEL cart_racer_models_104_model = {
#include "assets/CartD/cart_racer_models_104_model.inc"
    cart_racer_models_104_model_fields_0((Sint32 *)&cart_racer_models_84_vertices, cart_racer_models_104_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_104 =
{
#include "assets/CartD/cart_racer_models_object_104.inc"
    cart_racer_models_object_104_fields_0(&cart_racer_models_104_model, &cart_racer_models_object_103)
};

NJS_CNK_OBJECT cart_racer_models_object_105 =
{
#include "assets/CartD/cart_racer_models_object_105.inc"
    cart_racer_models_object_105_fields_0(&cart_racer_models_object_104)
};

Sint16 cart_racer_models_106_model_polygons[3310] =
{
ASSET_cart_racer_models_106_model_polygons
};

CnkNormalStream452 cart_racer_models_85_vertices =
{
ASSET_cart_racer_models_85_vertices
};

NJS_CNK_MODEL cart_racer_models_106_model = {
#include "assets/CartD/cart_racer_models_106_model.inc"
    cart_racer_models_106_model_fields_0((Sint32 *)&cart_racer_models_85_vertices, cart_racer_models_106_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_106 =
{
#include "assets/CartD/cart_racer_models_object_106.inc"
    cart_racer_models_object_106_fields_0(&cart_racer_models_106_model, &cart_racer_models_object_105)
};

Sint16 cart_racer_models_107_model_polygons[370] =
{
ASSET_cart_racer_models_107_model_polygons
};

CnkNormalStream38 cart_racer_models_86_vertices =
{
ASSET_cart_racer_models_86_vertices
};

NJS_CNK_MODEL cart_racer_models_107_model = {
#include "assets/CartD/cart_racer_models_107_model.inc"
    cart_racer_models_107_model_fields_0((Sint32 *)&cart_racer_models_86_vertices, cart_racer_models_107_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_107 =
{
#include "assets/CartD/cart_racer_models_object_107.inc"
    cart_racer_models_object_107_fields_0(&cart_racer_models_107_model, &cart_racer_models_object_106)
};

Sint16 cart_racer_models_108_model_polygons[370] =
{
ASSET_cart_racer_models_108_model_polygons
};

CnkNormalStream38 cart_racer_models_87_vertices =
{
ASSET_cart_racer_models_87_vertices
};

NJS_CNK_MODEL cart_racer_models_108_model = {
#include "assets/CartD/cart_racer_models_108_model.inc"
    cart_racer_models_108_model_fields_0((Sint32 *)&cart_racer_models_87_vertices, cart_racer_models_108_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_108 =
{
#include "assets/CartD/cart_racer_models_object_108.inc"
    cart_racer_models_object_108_fields_0(&cart_racer_models_108_model, &cart_racer_models_object_107)
};

Sint16 cart_racer_models_109_model_polygons[362] =
{
ASSET_cart_racer_models_109_model_polygons
};

CnkNormalStream48 cart_racer_models_88_vertices =
{
ASSET_cart_racer_models_88_vertices
};

NJS_CNK_MODEL cart_racer_models_109_model = {
#include "assets/CartD/cart_racer_models_109_model.inc"
    cart_racer_models_109_model_fields_0((Sint32 *)&cart_racer_models_88_vertices, cart_racer_models_109_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_109 =
{
#include "assets/CartD/cart_racer_models_object_109.inc"
    cart_racer_models_object_109_fields_0(&cart_racer_models_109_model, &cart_racer_models_object_108)
};

Sint16 cart_racer_models_110_model_polygons[362] =
{
ASSET_cart_racer_models_110_model_polygons
};

CnkNormalStream48 cart_racer_models_89_vertices =
{
ASSET_cart_racer_models_89_vertices
};

NJS_CNK_MODEL cart_racer_models_110_model = {
#include "assets/CartD/cart_racer_models_110_model.inc"
    cart_racer_models_110_model_fields_0((Sint32 *)&cart_racer_models_89_vertices, cart_racer_models_110_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_110 =
{
#include "assets/CartD/cart_racer_models_object_110.inc"
    cart_racer_models_object_110_fields_0(&cart_racer_models_110_model, &cart_racer_models_object_109)
};

NJS_CNK_OBJECT cart_racer_models_object_111 =
{
#include "assets/CartD/cart_racer_models_object_111.inc"
    cart_racer_models_object_111_fields_0(&cart_racer_models_object_110)
};

Sint16 cart_racer_models_112_model_polygons[2266] =
{
ASSET_cart_racer_models_112_model_polygons
};

CnkNormalStream356 cart_racer_models_90_vertices =
{
ASSET_cart_racer_models_90_vertices
};

NJS_CNK_MODEL cart_racer_models_112_model = {
#include "assets/CartD/cart_racer_models_112_model.inc"
    cart_racer_models_112_model_fields_0((Sint32 *)&cart_racer_models_90_vertices, cart_racer_models_112_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_112 =
{
#include "assets/CartD/cart_racer_models_object_112.inc"
    cart_racer_models_object_112_fields_0(&cart_racer_models_112_model)
};

Sint16 cart_racer_models_113_model_polygons[1864] =
{
ASSET_cart_racer_models_113_model_polygons
};

CnkNormalStream225 cart_racer_models_91_vertices =
{
ASSET_cart_racer_models_91_vertices
};

NJS_CNK_MODEL cart_racer_models_113_model = {
#include "assets/CartD/cart_racer_models_113_model.inc"
    cart_racer_models_113_model_fields_0((Sint32 *)&cart_racer_models_91_vertices, cart_racer_models_113_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_113 =
{
#include "assets/CartD/cart_racer_models_object_113.inc"
    cart_racer_models_object_113_fields_0(&cart_racer_models_113_model, &cart_racer_models_object_112)
};

Sint16 cart_racer_models_114_model_polygons[2520] =
{
ASSET_cart_racer_models_114_model_polygons
};

CnkNormalStream488 cart_racer_models_92_vertices =
{
ASSET_cart_racer_models_92_vertices
};

NJS_CNK_MODEL cart_racer_models_114_model = {
#include "assets/CartD/cart_racer_models_114_model.inc"
    cart_racer_models_114_model_fields_0((Sint32 *)&cart_racer_models_92_vertices, cart_racer_models_114_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_114 =
{
#include "assets/CartD/cart_racer_models_object_114.inc"
    cart_racer_models_object_114_fields_0(&cart_racer_models_114_model, &cart_racer_models_object_113)
};

Sint16 cart_racer_models_115_model_polygons[140] =
{
ASSET_cart_racer_models_115_model_polygons
};

CnkNormalStream16 cart_racer_models_93_vertices =
{
ASSET_cart_racer_models_93_vertices
};

NJS_CNK_MODEL cart_racer_models_115_model = {
#include "assets/CartD/cart_racer_models_115_model.inc"
    cart_racer_models_115_model_fields_0((Sint32 *)&cart_racer_models_93_vertices, cart_racer_models_115_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_115 =
{
#include "assets/CartD/cart_racer_models_object_115.inc"
    cart_racer_models_object_115_fields_0(&cart_racer_models_115_model, &cart_racer_models_object_114)
};

Sint16 cart_racer_models_116_model_polygons[140] =
{
ASSET_cart_racer_models_116_model_polygons
};

CnkNormalStream16 cart_racer_models_94_vertices =
{
ASSET_cart_racer_models_94_vertices
};

NJS_CNK_MODEL cart_racer_models_116_model = {
#include "assets/CartD/cart_racer_models_116_model.inc"
    cart_racer_models_116_model_fields_0((Sint32 *)&cart_racer_models_94_vertices, cart_racer_models_116_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_116 =
{
#include "assets/CartD/cart_racer_models_object_116.inc"
    cart_racer_models_object_116_fields_0(&cart_racer_models_116_model, &cart_racer_models_object_115)
};

Sint16 cart_racer_models_117_model_polygons[266] =
{
ASSET_cart_racer_models_117_model_polygons
};

CnkNormalStream32 cart_racer_models_95_vertices =
{
ASSET_cart_racer_models_95_vertices
};

NJS_CNK_MODEL cart_racer_models_117_model = {
#include "assets/CartD/cart_racer_models_117_model.inc"
    cart_racer_models_117_model_fields_0((Sint32 *)&cart_racer_models_95_vertices, cart_racer_models_117_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_117 =
{
#include "assets/CartD/cart_racer_models_object_117.inc"
    cart_racer_models_object_117_fields_0(&cart_racer_models_117_model, &cart_racer_models_object_116)
};

NJS_CNK_OBJECT cart_racer_models_object_118 =
{
#include "assets/CartD/cart_racer_models_object_118.inc"
    cart_racer_models_object_118_fields_0(&cart_racer_models_object_117)
};

Sint16 cart_racer_models_119_model_polygons[1984] =
{
ASSET_cart_racer_models_119_model_polygons
};

CnkNormalStream315 cart_racer_models_96_vertices =
{
ASSET_cart_racer_models_96_vertices
};

NJS_CNK_MODEL cart_racer_models_119_model = {
#include "assets/CartD/cart_racer_models_119_model.inc"
    cart_racer_models_119_model_fields_0((Sint32 *)&cart_racer_models_96_vertices, cart_racer_models_119_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_119 =
{
#include "assets/CartD/cart_racer_models_object_119.inc"
    cart_racer_models_object_119_fields_0(&cart_racer_models_119_model)
};

Sint16 cart_racer_models_120_model_polygons[1274] =
{
ASSET_cart_racer_models_120_model_polygons
};

CnkNormalStream152 cart_racer_models_97_vertices =
{
ASSET_cart_racer_models_97_vertices
};

NJS_CNK_MODEL cart_racer_models_120_model = {
#include "assets/CartD/cart_racer_models_120_model.inc"
    cart_racer_models_120_model_fields_0((Sint32 *)&cart_racer_models_97_vertices, cart_racer_models_120_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_120 =
{
#include "assets/CartD/cart_racer_models_object_120.inc"
    cart_racer_models_object_120_fields_0(&cart_racer_models_120_model, &cart_racer_models_object_119)
};

Sint16 cart_racer_models_121_model_polygons[1434] =
{
ASSET_cart_racer_models_121_model_polygons
};

CnkNormalStream251 cart_racer_models_98_vertices =
{
ASSET_cart_racer_models_98_vertices
};

NJS_CNK_MODEL cart_racer_models_121_model = {
#include "assets/CartD/cart_racer_models_121_model.inc"
    cart_racer_models_121_model_fields_0((Sint32 *)&cart_racer_models_98_vertices, cart_racer_models_121_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_121 =
{
#include "assets/CartD/cart_racer_models_object_121.inc"
    cart_racer_models_object_121_fields_0(&cart_racer_models_121_model, &cart_racer_models_object_120)
};

Sint16 cart_racer_models_122_model_polygons[132] =
{
ASSET_cart_racer_models_122_model_polygons
};

CnkNormalStream16 cart_racer_models_99_vertices =
{
ASSET_cart_racer_models_99_vertices
};

NJS_CNK_MODEL cart_racer_models_122_model = {
#include "assets/CartD/cart_racer_models_122_model.inc"
    cart_racer_models_122_model_fields_0((Sint32 *)&cart_racer_models_99_vertices, cart_racer_models_122_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_122 =
{
#include "assets/CartD/cart_racer_models_object_122.inc"
    cart_racer_models_object_122_fields_0(&cart_racer_models_122_model, &cart_racer_models_object_121)
};

Sint16 cart_racer_models_123_model_polygons[132] =
{
ASSET_cart_racer_models_123_model_polygons
};

CnkNormalStream16 cart_racer_models_100_vertices =
{
ASSET_cart_racer_models_100_vertices
};

NJS_CNK_MODEL cart_racer_models_123_model = {
#include "assets/CartD/cart_racer_models_123_model.inc"
    cart_racer_models_123_model_fields_0((Sint32 *)&cart_racer_models_100_vertices, cart_racer_models_123_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_123 =
{
#include "assets/CartD/cart_racer_models_object_123.inc"
    cart_racer_models_object_123_fields_0(&cart_racer_models_123_model, &cart_racer_models_object_122)
};

Sint16 cart_racer_models_124_model_polygons[252] =
{
ASSET_cart_racer_models_124_model_polygons
};

CnkNormalStream32 cart_racer_models_101_vertices =
{
ASSET_cart_racer_models_101_vertices
};

NJS_CNK_MODEL cart_racer_models_124_model = {
#include "assets/CartD/cart_racer_models_124_model.inc"
    cart_racer_models_124_model_fields_0((Sint32 *)&cart_racer_models_101_vertices, cart_racer_models_124_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_124 =
{
#include "assets/CartD/cart_racer_models_object_124.inc"
    cart_racer_models_object_124_fields_0(&cart_racer_models_124_model, &cart_racer_models_object_123)
};

NJS_CNK_OBJECT cart_racer_models_object_125 =
{
#include "assets/CartD/cart_racer_models_object_125.inc"
    cart_racer_models_object_125_fields_0(&cart_racer_models_object_124)
};

Sint16 cart_racer_models_126_model_polygons[134] =
{
ASSET_cart_racer_models_126_model_polygons
};

CnkDiffuseStream44 cart_racer_models_102_vertices =
{
ASSET_cart_racer_models_102_vertices
};

NJS_CNK_MODEL cart_racer_models_126_model = {
#include "assets/CartD/cart_racer_models_126_model.inc"
    cart_racer_models_126_model_fields_0((Sint32 *)&cart_racer_models_102_vertices, cart_racer_models_126_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_126 =
{
#include "assets/CartD/cart_racer_models_object_126.inc"
    cart_racer_models_object_126_fields_0(&cart_racer_models_126_model)
};

Sint16 cart_racer_models_127_model_polygons[134] =
{
ASSET_cart_racer_models_127_model_polygons
};

CnkDiffuseStream44 cart_racer_models_103_vertices =
{
ASSET_cart_racer_models_103_vertices
};

NJS_CNK_MODEL cart_racer_models_127_model = {
#include "assets/CartD/cart_racer_models_127_model.inc"
    cart_racer_models_127_model_fields_0((Sint32 *)&cart_racer_models_103_vertices, cart_racer_models_127_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_127 =
{
#include "assets/CartD/cart_racer_models_object_127.inc"
    cart_racer_models_object_127_fields_0(&cart_racer_models_127_model)
};

char Limo7TextureName[29] __attribute__((aligned(4))) = "limo7                       ";

char LimonanTextureName[29] __attribute__((aligned(4))) = "limonan                     ";

char Limos01TextureName[29] __attribute__((aligned(4))) = "limos01                     ";

char Limos2TextureName[29] __attribute__((aligned(4))) = "limos2                      ";

char Limos4TextureName[29] __attribute__((aligned(4))) = "limos4                      ";

char Limos6TextureName[29] __attribute__((aligned(4))) = "limos6                      ";

char Limose5TextureName[29] __attribute__((aligned(4))) = "limose5                     ";

char LimosffTextureName[29] __attribute__((aligned(4))) = "limosff                     ";

char Lims3TextureName[29] __attribute__((aligned(4))) = "lims3                       ";

NJS_TEXNAME cart_racer_models_04_texture_names[9] =
{
#include "assets/CartD/cart_racer_models_04_texture_names.inc"
    { cart_racer_models_04_texture_names_fields_0(Limo7TextureName) },
    { cart_racer_models_04_texture_names_fields_1(LimonanTextureName) },
    { cart_racer_models_04_texture_names_fields_2(Limos01TextureName) },
    { cart_racer_models_04_texture_names_fields_3(Limos2TextureName) },
    { cart_racer_models_04_texture_names_fields_4(Limos4TextureName) },
    { cart_racer_models_04_texture_names_fields_5(Limos6TextureName) },
    { cart_racer_models_04_texture_names_fields_6(Limose5TextureName) },
    { cart_racer_models_04_texture_names_fields_7(LimosffTextureName) },
    { cart_racer_models_04_texture_names_fields_8(Lims3TextureName) },
};

NJS_TEXLIST cart_racer_models_texture_list_04 = {
#include "assets/CartD/cart_racer_models_texture_list_04.inc"
    cart_racer_models_texture_list_04_fields_0(cart_racer_models_04_texture_names)
};

Sint16 cart_racer_models_128_model_polygons[26] =
{
ASSET_cart_racer_models_128_model_polygons
};

CnkNormalStream4 cart_racer_models_104_vertices =
{
ASSET_cart_racer_models_104_vertices
};

NJS_CNK_MODEL cart_racer_models_128_model = {
#include "assets/CartD/cart_racer_models_128_model.inc"
    cart_racer_models_128_model_fields_0((Sint32 *)&cart_racer_models_104_vertices, cart_racer_models_128_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_128 =
{
#include "assets/CartD/cart_racer_models_object_128.inc"
    cart_racer_models_object_128_fields_0(&cart_racer_models_128_model)
};

Sint16 cart_racer_models_129_model_polygons[26] =
{
ASSET_cart_racer_models_129_model_polygons
};

CnkNormalStream4 cart_racer_models_105_vertices =
{
ASSET_cart_racer_models_105_vertices
};

NJS_CNK_MODEL cart_racer_models_129_model = {
#include "assets/CartD/cart_racer_models_129_model.inc"
    cart_racer_models_129_model_fields_0((Sint32 *)&cart_racer_models_105_vertices, cart_racer_models_129_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_129 =
{
#include "assets/CartD/cart_racer_models_object_129.inc"
    cart_racer_models_object_129_fields_0(&cart_racer_models_129_model, &cart_racer_models_object_128)
};

Sint16 cart_racer_models_130_model_polygons[1150] =
{
ASSET_cart_racer_models_130_model_polygons
};

CnkNormalStream192 cart_racer_models_106_vertices =
{
ASSET_cart_racer_models_106_vertices
};

NJS_CNK_MODEL cart_racer_models_130_model = {
#include "assets/CartD/cart_racer_models_130_model.inc"
    cart_racer_models_130_model_fields_0((Sint32 *)&cart_racer_models_106_vertices, cart_racer_models_130_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_130 =
{
#include "assets/CartD/cart_racer_models_object_130.inc"
    cart_racer_models_object_130_fields_0(&cart_racer_models_130_model, &cart_racer_models_object_129)
};

Sint16 cart_racer_models_131_model_polygons[246] =
{
ASSET_cart_racer_models_131_model_polygons
};

CnkNormalStream45 cart_racer_models_107_vertices =
{
ASSET_cart_racer_models_107_vertices
};

NJS_CNK_MODEL cart_racer_models_131_model = {
#include "assets/CartD/cart_racer_models_131_model.inc"
    cart_racer_models_131_model_fields_0((Sint32 *)&cart_racer_models_107_vertices, cart_racer_models_131_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_131 =
{
#include "assets/CartD/cart_racer_models_object_131.inc"
    cart_racer_models_object_131_fields_0(&cart_racer_models_131_model, &cart_racer_models_object_130)
};

Sint16 cart_racer_models_132_model_polygons[5026] =
{
ASSET_cart_racer_models_132_model_polygons
};

CnkNormalStream941 cart_racer_models_108_vertices =
{
#include "assets/CartD/racer_models/lbl_81_data_288150.inc"
};

NJS_CNK_MODEL cart_racer_models_132_model = {
#include "assets/CartD/cart_racer_models_132_model.inc"
    cart_racer_models_132_model_fields_0((Sint32 *)&cart_racer_models_108_vertices, cart_racer_models_132_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_132 =
{
#include "assets/CartD/cart_racer_models_object_132.inc"
    cart_racer_models_object_132_fields_0(&cart_racer_models_132_model, &cart_racer_models_object_131)
};

Sint16 cart_racer_models_133_model_polygons[86] =
{
ASSET_cart_racer_models_133_model_polygons
};

CnkNormalStream24 cart_racer_models_109_vertices =
{
ASSET_cart_racer_models_109_vertices
};

NJS_CNK_MODEL cart_racer_models_133_model = {
#include "assets/CartD/cart_racer_models_133_model.inc"
    cart_racer_models_133_model_fields_0((Sint32 *)&cart_racer_models_109_vertices, cart_racer_models_133_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_133 =
{
#include "assets/CartD/cart_racer_models_object_133.inc"
    cart_racer_models_object_133_fields_0(&cart_racer_models_133_model, &cart_racer_models_object_132)
};

Sint16 cart_racer_models_134_model_polygons[94] =
{
ASSET_cart_racer_models_134_model_polygons
};

CnkNormalStream16 cart_racer_models_110_vertices =
{
ASSET_cart_racer_models_110_vertices
};

NJS_CNK_MODEL cart_racer_models_134_model = {
#include "assets/CartD/cart_racer_models_134_model.inc"
    cart_racer_models_134_model_fields_0((Sint32 *)&cart_racer_models_110_vertices, cart_racer_models_134_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_134 =
{
#include "assets/CartD/cart_racer_models_object_134.inc"
    cart_racer_models_object_134_fields_0(&cart_racer_models_134_model, &cart_racer_models_object_133)
};

Sint16 cart_racer_models_135_model_polygons[94] =
{
ASSET_cart_racer_models_135_model_polygons
};

#ifndef __cdecl
#define __cdecl
#endif

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[202];
    Uint32 end;
} CnkNormalStream202;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[41];
    Uint32 end;
} CnkNormalStream41;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[268];
    Uint32 end;
} CnkNormalStream268;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[63];
    Uint32 end;
} CnkNormalStream63;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[13];
    Uint32 end;
} CnkNormalStream13;

typedef char CheckSize_CnkNormalStream192[(sizeof(CnkNormalStream192)==4620)?1:-1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24)==588)?1:-1];
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22)==540)?1:-1];
typedef char CheckSize_CnkNormalStream12[(sizeof(CnkNormalStream12)==300)?1:-1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8)==204)?1:-1];
typedef char CheckSize_CnkNormalStream202[(sizeof(CnkNormalStream202)==4860)?1:-1];
typedef char CheckSize_CnkNormalStream41[(sizeof(CnkNormalStream41)==996)?1:-1];
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14)==348)?1:-1];
typedef char CheckSize_CnkNormalStream268[(sizeof(CnkNormalStream268)==6444)?1:-1];
typedef char CheckSize_CnkNormalStream51[(sizeof(CnkNormalStream51)==1236)?1:-1];

typedef char CheckSize_CnkNormalStream26[(sizeof(CnkNormalStream26)==636)?1:-1];
typedef char CheckSize_CnkNormalStream20[(sizeof(CnkNormalStream20)==492)?1:-1];
typedef char CheckSize_CnkNormalStream63[(sizeof(CnkNormalStream63)==1524)?1:-1];
typedef char CheckSize_CnkNormalStream13[(sizeof(CnkNormalStream13)==324)?1:-1];
extern char ST2CanoTextureName[29];
extern char Twbody100TextureName[29];
extern char Twbody6TextureName[29];
extern char Twbody7TextureName[29];
extern char Twmk1TextureName[29];
extern char Twparts6TextureName[29];
extern char Twparts7TextureName[29];
extern NJS_CNK_OBJECT cart_racer_models_object_134;
extern Sint16 cart_racer_models_135_model_polygons[94];
extern CnkNormalStream16 cart_motion_object_models_vertex_commands_01;
extern NJS_CNK_MODEL cart_racer_models_135_model;
extern NJS_CNK_OBJECT cart_racer_models_object_135;
extern Sint16 cart_racer_models_136_model_polygon_commands[1150];
extern CnkNormalStream192 cart_motion_object_models_vertex_commands_02;
extern NJS_CNK_MODEL cart_racer_models_136_model;
extern NJS_CNK_OBJECT cart_racer_models_object_136;
extern Sint16 cart_racer_models_137_model_polygon_commands[82];
extern CnkNormalStream24 cart_motion_object_models_vertex_commands_03;
extern NJS_CNK_MODEL cart_racer_models_137_model;
extern NJS_CNK_OBJECT cart_racer_models_object_137;
extern NJS_CNK_OBJECT cart_racer_models_object_138;
extern char StgSBkfireTextureName[29];
extern char StgSBkfirebTextureName[29];
extern char ST1MMuneTextureName[29];
extern char ST2WingbTextureName[29];
extern char STileyeTextureName[29];
extern char STrSonkuroTextureName[29];
extern char STrSonwhiteTextureName[29];
extern char STrTailorgeTextureName[29];
extern char TwpartsxTextureName[29];
extern char TwPalet0TextureName[29];
extern char TwPalet1TextureName[29];
extern char TwPalet2TextureName[29];
extern char TwPalet5TextureName[29];
extern char TwPanel4TextureName[29];
extern NJS_TEXNAME cart_racer_models_05_texture_names[21];
extern NJS_TEXLIST cart_racer_models_texture_list_05;
extern NJS_CNK_OBJECT cart_racer_models_object_139;
extern Sint16 cart_racer_models_140_model_polygon_commands[174];
extern CnkNormalStream22 cart_motion_object_models_vertex_commands_04;
extern NJS_CNK_MODEL cart_racer_models_140_model;
extern NJS_CNK_OBJECT cart_racer_models_object_140;
extern NJS_CNK_OBJECT cart_racer_models_object_141;
extern Sint16 cart_racer_models_142_model_polygon_commands[102];
extern CnkNormalStream12 cart_motion_object_models_vertex_commands_05;
extern NJS_CNK_MODEL cart_racer_models_142_model;
extern NJS_CNK_OBJECT cart_racer_models_object_142;
extern NJS_CNK_OBJECT cart_racer_models_object_143;
extern Sint16 cart_racer_models_144_model_polygon_commands[126];
extern CnkNormalStream16 cart_motion_object_models_vertex_commands_06;
extern NJS_CNK_MODEL cart_racer_models_144_model;
extern NJS_CNK_OBJECT cart_racer_models_object_144;
extern NJS_CNK_OBJECT cart_racer_models_object_145;
extern Sint16 cart_racer_models_146_model_polygon_commands[70];
extern CnkNormalStream8 cart_motion_object_models_vertex_commands_07;
extern NJS_CNK_MODEL cart_racer_models_146_model;
extern NJS_CNK_OBJECT cart_racer_models_object_146;
extern NJS_CNK_OBJECT cart_racer_models_object_147;
extern NJS_CNK_OBJECT cart_racer_models_object_148;
extern NJS_CNK_OBJECT cart_racer_models_object_149;
extern Sint16 cart_racer_models_150_model_polygon_commands[102];
extern CnkNormalStream12 cart_motion_object_models_vertex_commands_08;
extern NJS_CNK_MODEL cart_racer_models_150_model;
extern NJS_CNK_OBJECT cart_racer_models_object_150;
extern NJS_CNK_OBJECT cart_racer_models_object_151;
extern Sint16 cart_racer_models_152_model_polygon_commands[126];
extern CnkNormalStream16 cart_motion_object_models_vertex_commands_09;
extern NJS_CNK_MODEL cart_racer_models_152_model;
extern NJS_CNK_OBJECT cart_racer_models_object_152;
extern NJS_CNK_OBJECT cart_racer_models_object_153;
extern Sint16 cart_racer_models_154_model_polygon_commands[70];
extern CnkNormalStream8 cart_motion_object_models_vertex_commands_10;
extern NJS_CNK_MODEL cart_racer_models_154_model;
extern NJS_CNK_OBJECT cart_racer_models_object_154;
extern NJS_CNK_OBJECT cart_racer_models_object_155;
extern NJS_CNK_OBJECT cart_racer_models_object_156;
extern NJS_CNK_OBJECT cart_racer_models_object_157;
extern Sint16 cart_racer_models_158_model_polygon_commands[1484];
extern CnkNormalStream202 cart_motion_object_models_vertex_commands_11;
extern NJS_CNK_MODEL cart_racer_models_158_model;
extern NJS_CNK_OBJECT cart_racer_models_object_158;
extern NJS_CNK_OBJECT cart_racer_models_object_159;
extern NJS_CNK_OBJECT cart_racer_models_object_160;
extern NJS_CNK_OBJECT cart_racer_models_object_161;
extern NJS_CNK_OBJECT cart_racer_models_object_162;
extern Sint16 cart_racer_models_163_model_polygon_commands[292];
extern CnkNormalStream41 cart_motion_object_models_vertex_commands_12;
extern NJS_CNK_MODEL cart_racer_models_163_model;
extern NJS_CNK_OBJECT cart_racer_models_object_163;
extern Sint16 cart_racer_models_164_model_polygon_commands[120];
extern CnkNormalStream14 cart_motion_object_models_vertex_commands_13;
extern NJS_CNK_MODEL cart_racer_models_164_model;
extern NJS_CNK_OBJECT cart_racer_models_object_164;
extern Sint16 cart_racer_models_165_model_polygon_commands[120];
extern CnkNormalStream14 cart_motion_object_models_vertex_commands_14;
extern NJS_CNK_MODEL cart_racer_models_165_model;
extern NJS_CNK_OBJECT cart_racer_models_object_165;
extern Sint16 cart_racer_models_166_model_polygon_commands[66];
extern CnkNormalStream12 cart_motion_object_models_vertex_commands_15;
extern NJS_CNK_MODEL cart_racer_models_166_model;
extern NJS_CNK_OBJECT cart_racer_models_object_166;
extern Sint16 cart_racer_models_167_model_polygon_commands[2056];
extern CnkNormalStream268 cart_motion_object_models_vertex_commands_16;
extern NJS_CNK_MODEL cart_racer_models_167_model;
extern NJS_CNK_OBJECT cart_racer_models_object_167;
extern NJS_CNK_OBJECT cart_racer_models_object_168;
extern NJS_CNK_OBJECT cart_racer_models_object_169;
extern Sint16 cart_racer_models_170_model_polygon_commands[154];
extern CnkNormalStream22 cart_motion_object_models_vertex_commands_17;
extern NJS_CNK_MODEL cart_racer_models_170_model;
extern NJS_CNK_OBJECT cart_racer_models_object_170;
extern Sint16 cart_racer_models_171_model_polygon_commands[292];
extern CnkNormalStream41 cart_motion_object_models_vertex_commands_18;
extern NJS_CNK_MODEL cart_racer_models_171_model;
extern NJS_CNK_OBJECT cart_racer_models_object_171;
extern NJS_CNK_OBJECT cart_racer_models_object_172;
extern Sint16 cart_racer_models_173_model_polygon_commands[404];
extern CnkNormalStream51 cart_motion_object_models_vertex_commands_19;
extern NJS_CNK_MODEL cart_racer_models_173_model;
extern NJS_CNK_OBJECT cart_racer_models_object_173;
extern Sint16 cart_racer_models_174_model_polygon_commands[152];
extern CnkNormalStream18 cart_motion_object_models_vertex_commands_20;
extern NJS_CNK_MODEL cart_racer_models_174_model;
extern NJS_CNK_OBJECT cart_racer_models_object_174;
extern Sint16 cart_racer_models_175_model_polygon_commands[184];
extern CnkNormalStream26 cart_motion_object_models_vertex_commands_21;
extern NJS_CNK_MODEL cart_racer_models_175_model;
extern NJS_CNK_OBJECT cart_racer_models_object_175;
extern Sint16 cart_racer_models_176_model_polygon_commands[204];
extern CnkNormalStream20 cart_motion_object_models_vertex_commands_22;
extern NJS_CNK_MODEL cart_racer_models_176_model;
extern NJS_CNK_OBJECT cart_racer_models_object_176;
extern Sint16 cart_racer_models_177_model_polygon_commands[180];
extern CnkNormalStream22 cart_motion_object_models_vertex_commands_23;
extern NJS_CNK_MODEL cart_racer_models_177_model;
extern NJS_CNK_OBJECT cart_racer_models_object_177;
extern Sint16 cart_racer_models_178_model_polygon_commands[184];
extern CnkNormalStream26 cart_motion_object_models_vertex_commands_24;
extern NJS_CNK_MODEL cart_racer_models_178_model;
extern NJS_CNK_OBJECT cart_racer_models_object_178;
extern Sint16 cart_racer_models_179_model_polygon_commands[210];
extern CnkNormalStream20 cart_motion_object_models_vertex_commands_25;
extern NJS_CNK_MODEL cart_racer_models_179_model;
extern NJS_CNK_OBJECT cart_racer_models_object_179;
extern Sint16 cart_racer_models_180_model_polygon_commands[180];
extern CnkNormalStream22 cart_motion_object_models_vertex_commands_26;
extern NJS_CNK_MODEL cart_racer_models_180_model;
extern NJS_CNK_OBJECT cart_racer_models_object_180;
extern NJS_CNK_OBJECT cart_racer_models_object_181;
extern Sint16 cart_racer_models_182_model_polygon_commands[122];
extern CnkNormalStream14 cart_motion_object_models_vertex_commands_27;
extern NJS_CNK_MODEL cart_racer_models_182_model;
extern NJS_CNK_OBJECT cart_racer_models_object_182;
extern Sint16 cart_racer_models_183_model_polygon_commands[436];
extern CnkNormalStream63 cart_motion_object_models_vertex_commands_28;
extern NJS_CNK_MODEL cart_racer_models_183_model;
extern NJS_CNK_OBJECT cart_racer_models_object_183;
extern Sint16 cart_racer_models_184_model_polygon_commands[388];
extern CnkNormalStream26 cart_motion_object_models_vertex_commands_29;
extern NJS_CNK_MODEL cart_racer_models_184_model;
extern NJS_CNK_OBJECT cart_racer_models_object_184;
extern Sint16 cart_racer_models_185_model_polygon_commands[430];
extern CnkNormalStream63 cart_motion_object_models_vertex_commands_30;
extern NJS_CNK_MODEL cart_racer_models_185_model;
extern NJS_CNK_OBJECT cart_racer_models_object_185;
extern Sint16 cart_racer_models_186_model_polygon_commands[388];
extern CnkNormalStream26 cart_motion_object_models_vertex_commands_31;
extern NJS_CNK_MODEL cart_racer_models_186_model;
extern NJS_CNK_OBJECT cart_racer_models_object_186;
extern Sint16 cart_racer_models_187_model_polygon_commands[72];
extern CnkNormalStream13 cart_motion_object_models_vertex_commands_32;
extern NJS_CNK_MODEL cart_racer_models_187_model;
extern NJS_CNK_OBJECT cart_racer_models_object_187;
extern Sint16 cart_racer_models_188_model_polygon_commands[354];
extern CnkNormalStream51 cart_motion_object_models_vertex_commands_33;
extern NJS_CNK_MODEL cart_racer_models_188_model;
extern NJS_CNK_OBJECT cart_racer_models_object_188;
extern Sint16 cart_racer_models_189_model_polygon_commands[122];
extern CnkNormalStream14 cart_motion_object_models_vertex_commands_34;
extern NJS_CNK_MODEL cart_racer_models_189_model;
extern NJS_CNK_OBJECT cart_racer_models_object_189;
extern NJS_CNK_OBJECT cart_racer_models_object_190;
extern NJS_CNK_OBJECT cart_racer_models_object_191;

CnkNormalStream16 cart_motion_object_models_vertex_commands_01 = {
ASSET_cart_motion_object_models_vertex_commands_01
};

NJS_CNK_MODEL cart_racer_models_135_model = {
#include "assets/CartD/cart_racer_models_135_model.inc"
    cart_racer_models_135_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_01, cart_racer_models_135_model_polygons)
};

NJS_CNK_OBJECT cart_racer_models_object_135 = {
#include "assets/CartD/cart_racer_models_object_135.inc"
    cart_racer_models_object_135_fields_0(&cart_racer_models_135_model, NULL, &cart_racer_models_object_134)
};

Sint16 cart_racer_models_136_model_polygon_commands[1150] = {
ASSET_cart_racer_models_136_model_polygon_commands
};

CnkNormalStream192 cart_motion_object_models_vertex_commands_02 = {
ASSET_cart_motion_object_models_vertex_commands_02
};

NJS_CNK_MODEL cart_racer_models_136_model = {
#include "assets/CartD/cart_racer_models_136_model.inc"
    cart_racer_models_136_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_02, cart_racer_models_136_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_136 = {
#include "assets/CartD/cart_racer_models_object_136.inc"
    cart_racer_models_object_136_fields_0(&cart_racer_models_136_model, NULL, &cart_racer_models_object_135)
};

Sint16 cart_racer_models_137_model_polygon_commands[82] = {
ASSET_cart_racer_models_137_model_polygon_commands
};

CnkNormalStream24 cart_motion_object_models_vertex_commands_03 = {
ASSET_cart_motion_object_models_vertex_commands_03
};

NJS_CNK_MODEL cart_racer_models_137_model = {
#include "assets/CartD/cart_racer_models_137_model.inc"
    cart_racer_models_137_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_03, cart_racer_models_137_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_137 = {
#include "assets/CartD/cart_racer_models_object_137.inc"
    cart_racer_models_object_137_fields_0(&cart_racer_models_137_model, NULL, &cart_racer_models_object_136)
};

NJS_CNK_OBJECT cart_racer_models_object_138 = {
#include "assets/CartD/cart_racer_models_object_138.inc"
    cart_racer_models_object_138_fields_0(NULL, &cart_racer_models_object_137, NULL)
};

char StgSBkfireTextureName[29] __attribute__((aligned(4))) = "stg_s_bkfire                ";

char StgSBkfirebTextureName[29] __attribute__((aligned(4))) = "stg_s_bkfireb               ";

char ST1MMuneTextureName[29] __attribute__((aligned(4))) = "s_t1_m_mune                 ";

char ST2WingbTextureName[29] __attribute__((aligned(4))) = "s_t2_wingb                  ";

char STileyeTextureName[29] __attribute__((aligned(4))) = "s_tileye                    ";

char STrSonkuroTextureName[29] __attribute__((aligned(4))) = "s_tr_sonkuro                ";

char STrSonwhiteTextureName[29] __attribute__((aligned(4))) = "s_tr_sonwhite               ";

char STrTailorgeTextureName[29] __attribute__((aligned(4))) = "s_tr_tailorge               ";

char TwpartsxTextureName[29] __attribute__((aligned(4))) = "twpartsx                    ";

char TwPalet0TextureName[29] __attribute__((aligned(4))) = "tw_palet0                   ";

char TwPalet1TextureName[29] __attribute__((aligned(4))) = "tw_palet1                   ";

char TwPalet2TextureName[29] __attribute__((aligned(4))) = "tw_palet2                   ";

char TwPalet5TextureName[29] __attribute__((aligned(4))) = "tw_palet5                   ";

char TwPanel4TextureName[29] __attribute__((aligned(4))) = "tw_panel4                   ";

NJS_TEXNAME cart_racer_models_05_texture_names[21] = {
#include "assets/CartD/cart_racer_models_05_texture_names.inc"
    { cart_racer_models_05_texture_names_fields_0(StgSBkfireTextureName) },
    { cart_racer_models_05_texture_names_fields_1(StgSBkfirebTextureName) },
    { cart_racer_models_05_texture_names_fields_2(ST1MMuneTextureName) },
    { cart_racer_models_05_texture_names_fields_3(ST2CanoTextureName) },
    { cart_racer_models_05_texture_names_fields_4(ST2WingbTextureName) },
    { cart_racer_models_05_texture_names_fields_5(STileyeTextureName) },
    { cart_racer_models_05_texture_names_fields_6(STrSonkuroTextureName) },
    { cart_racer_models_05_texture_names_fields_7(STrSonwhiteTextureName) },
    { cart_racer_models_05_texture_names_fields_8(STrTailorgeTextureName) },
    { cart_racer_models_05_texture_names_fields_9(Twbody100TextureName) },
    { cart_racer_models_05_texture_names_fields_10(Twbody6TextureName) },
    { cart_racer_models_05_texture_names_fields_11(Twbody7TextureName) },
    { cart_racer_models_05_texture_names_fields_12(Twmk1TextureName) },
    { cart_racer_models_05_texture_names_fields_13(Twparts6TextureName) },
    { cart_racer_models_05_texture_names_fields_14(Twparts7TextureName) },
    { cart_racer_models_05_texture_names_fields_15(TwpartsxTextureName) },
    { cart_racer_models_05_texture_names_fields_16(TwPalet0TextureName) },
    { cart_racer_models_05_texture_names_fields_17(TwPalet1TextureName) },
    { cart_racer_models_05_texture_names_fields_18(TwPalet2TextureName) },
    { cart_racer_models_05_texture_names_fields_19(TwPalet5TextureName) },
    { cart_racer_models_05_texture_names_fields_20(TwPanel4TextureName) },
};

NJS_TEXLIST cart_racer_models_texture_list_05 = {
#include "assets/CartD/cart_racer_models_texture_list_05.inc"
    cart_racer_models_texture_list_05_fields_0(cart_racer_models_05_texture_names)
};

NJS_CNK_OBJECT cart_racer_models_object_139 = {
ASSET_cart_racer_models_object_139
};

Sint16 cart_racer_models_140_model_polygon_commands[174] = {
ASSET_cart_racer_models_140_model_polygon_commands
};

CnkNormalStream22 cart_motion_object_models_vertex_commands_04 = {
ASSET_cart_motion_object_models_vertex_commands_04
};

NJS_CNK_MODEL cart_racer_models_140_model = {
#include "assets/CartD/cart_racer_models_140_model.inc"
    cart_racer_models_140_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_04, cart_racer_models_140_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_140 = {
#include "assets/CartD/cart_racer_models_object_140.inc"
    cart_racer_models_object_140_fields_0(&cart_racer_models_140_model, NULL, &cart_racer_models_object_139)
};

NJS_CNK_OBJECT cart_racer_models_object_141 = {
ASSET_cart_racer_models_object_141
};

Sint16 cart_racer_models_142_model_polygon_commands[102] = {
ASSET_cart_racer_models_142_model_polygon_commands
};

CnkNormalStream12 cart_motion_object_models_vertex_commands_05 = {
ASSET_cart_motion_object_models_vertex_commands_05
};

NJS_CNK_MODEL cart_racer_models_142_model = {
#include "assets/CartD/cart_racer_models_142_model.inc"
    cart_racer_models_142_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_05, cart_racer_models_142_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_142 = {
#include "assets/CartD/cart_racer_models_object_142.inc"
    cart_racer_models_object_142_fields_0(&cart_racer_models_142_model, NULL, &cart_racer_models_object_141)
};

NJS_CNK_OBJECT cart_racer_models_object_143 = {
#include "assets/CartD/cart_racer_models_object_143.inc"
    cart_racer_models_object_143_fields_0(NULL, &cart_racer_models_object_142, NULL)
};

Sint16 cart_racer_models_144_model_polygon_commands[126] = {
ASSET_cart_racer_models_144_model_polygon_commands
};

CnkNormalStream16 cart_motion_object_models_vertex_commands_06 = {
ASSET_cart_motion_object_models_vertex_commands_06
};

NJS_CNK_MODEL cart_racer_models_144_model = {
#include "assets/CartD/cart_racer_models_144_model.inc"
    cart_racer_models_144_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_06, cart_racer_models_144_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_144 = {
#include "assets/CartD/cart_racer_models_object_144.inc"
    cart_racer_models_object_144_fields_0(&cart_racer_models_144_model, NULL, &cart_racer_models_object_143)
};

NJS_CNK_OBJECT cart_racer_models_object_145 = {
#include "assets/CartD/cart_racer_models_object_145.inc"
    cart_racer_models_object_145_fields_0(NULL, &cart_racer_models_object_144, NULL)
};

Sint16 cart_racer_models_146_model_polygon_commands[70] = {
ASSET_cart_racer_models_146_model_polygon_commands
};

CnkNormalStream8 cart_motion_object_models_vertex_commands_07 = {
ASSET_cart_motion_object_models_vertex_commands_07
};

NJS_CNK_MODEL cart_racer_models_146_model = {
#include "assets/CartD/cart_racer_models_146_model.inc"
    cart_racer_models_146_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_07, cart_racer_models_146_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_146 = {
#include "assets/CartD/cart_racer_models_object_146.inc"
    cart_racer_models_object_146_fields_0(&cart_racer_models_146_model, NULL, &cart_racer_models_object_145)
};

NJS_CNK_OBJECT cart_racer_models_object_147 = {
#include "assets/CartD/cart_racer_models_object_147.inc"
    cart_racer_models_object_147_fields_0(NULL, &cart_racer_models_object_146, NULL)
};

NJS_CNK_OBJECT cart_racer_models_object_148 = {
#include "assets/CartD/cart_racer_models_object_148.inc"
    cart_racer_models_object_148_fields_0(NULL, &cart_racer_models_object_147, &cart_racer_models_object_140)
};

NJS_CNK_OBJECT cart_racer_models_object_149 = {
ASSET_cart_racer_models_object_149
};

Sint16 cart_racer_models_150_model_polygon_commands[102] = {
ASSET_cart_racer_models_150_model_polygon_commands
};

CnkNormalStream12 cart_motion_object_models_vertex_commands_08 = {
ASSET_cart_motion_object_models_vertex_commands_08
};

NJS_CNK_MODEL cart_racer_models_150_model = {
#include "assets/CartD/cart_racer_models_150_model.inc"
    cart_racer_models_150_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_08, cart_racer_models_150_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_150 = {
#include "assets/CartD/cart_racer_models_object_150.inc"
    cart_racer_models_object_150_fields_0(&cart_racer_models_150_model, NULL, &cart_racer_models_object_149)
};

NJS_CNK_OBJECT cart_racer_models_object_151 = {
#include "assets/CartD/cart_racer_models_object_151.inc"
    cart_racer_models_object_151_fields_0(NULL, &cart_racer_models_object_150, NULL)
};

Sint16 cart_racer_models_152_model_polygon_commands[126] = {
ASSET_cart_racer_models_152_model_polygon_commands
};

CnkNormalStream16 cart_motion_object_models_vertex_commands_09 = {
ASSET_cart_motion_object_models_vertex_commands_09
};

NJS_CNK_MODEL cart_racer_models_152_model = {
#include "assets/CartD/cart_racer_models_152_model.inc"
    cart_racer_models_152_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_09, cart_racer_models_152_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_152 = {
#include "assets/CartD/cart_racer_models_object_152.inc"
    cart_racer_models_object_152_fields_0(&cart_racer_models_152_model, NULL, &cart_racer_models_object_151)
};

NJS_CNK_OBJECT cart_racer_models_object_153 = {
#include "assets/CartD/cart_racer_models_object_153.inc"
    cart_racer_models_object_153_fields_0(NULL, &cart_racer_models_object_152, NULL)
};

Sint16 cart_racer_models_154_model_polygon_commands[70] = {
ASSET_cart_racer_models_154_model_polygon_commands
};

CnkNormalStream8 cart_motion_object_models_vertex_commands_10 = {
ASSET_cart_motion_object_models_vertex_commands_10
};

NJS_CNK_MODEL cart_racer_models_154_model = {
#include "assets/CartD/cart_racer_models_154_model.inc"
    cart_racer_models_154_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_10, cart_racer_models_154_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_154 = {
#include "assets/CartD/cart_racer_models_object_154.inc"
    cart_racer_models_object_154_fields_0(&cart_racer_models_154_model, NULL, &cart_racer_models_object_153)
};

NJS_CNK_OBJECT cart_racer_models_object_155 = {
#include "assets/CartD/cart_racer_models_object_155.inc"
    cart_racer_models_object_155_fields_0(NULL, &cart_racer_models_object_154, NULL)
};

NJS_CNK_OBJECT cart_racer_models_object_156 = {
#include "assets/CartD/cart_racer_models_object_156.inc"
    cart_racer_models_object_156_fields_0(NULL, &cart_racer_models_object_155, &cart_racer_models_object_148)
};

NJS_CNK_OBJECT cart_racer_models_object_157 = {
ASSET_cart_racer_models_object_157
};

Sint16 cart_racer_models_158_model_polygon_commands[1484] = {
ASSET_cart_racer_models_158_model_polygon_commands
};

CnkNormalStream202 cart_motion_object_models_vertex_commands_11 = {
ASSET_cart_motion_object_models_vertex_commands_11
};

NJS_CNK_MODEL cart_racer_models_158_model = {
#include "assets/CartD/cart_racer_models_158_model.inc"
    cart_racer_models_158_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_11, cart_racer_models_158_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_158 = {
#include "assets/CartD/cart_racer_models_object_158.inc"
    cart_racer_models_object_158_fields_0(&cart_racer_models_158_model, NULL, &cart_racer_models_object_157)
};

NJS_CNK_OBJECT cart_racer_models_object_159 = {
#include "assets/CartD/cart_racer_models_object_159.inc"
    cart_racer_models_object_159_fields_0(NULL, &cart_racer_models_object_158, NULL)
};

NJS_CNK_OBJECT cart_racer_models_object_160 = {
#include "assets/CartD/cart_racer_models_object_160.inc"
    cart_racer_models_object_160_fields_0(NULL, &cart_racer_models_object_159, &cart_racer_models_object_156)
};

NJS_CNK_OBJECT cart_racer_models_object_161 = {
#include "assets/CartD/cart_racer_models_object_161.inc"
    cart_racer_models_object_161_fields_0(NULL, &cart_racer_models_object_160, NULL)
};

NJS_CNK_OBJECT cart_racer_models_object_162 = {
#include "assets/CartD/cart_racer_models_object_162.inc"
    cart_racer_models_object_162_fields_0(NULL, &cart_racer_models_object_161, NULL)
};

Sint16 cart_racer_models_163_model_polygon_commands[292] = {
ASSET_cart_racer_models_163_model_polygon_commands
};

CnkNormalStream41 cart_motion_object_models_vertex_commands_12 = {
ASSET_cart_motion_object_models_vertex_commands_12
};

NJS_CNK_MODEL cart_racer_models_163_model = {
#include "assets/CartD/cart_racer_models_163_model.inc"
    cart_racer_models_163_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_12, cart_racer_models_163_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_163 = {
#include "assets/CartD/cart_racer_models_object_163.inc"
    cart_racer_models_object_163_fields_0(&cart_racer_models_163_model, NULL, NULL)
};

Sint16 cart_racer_models_164_model_polygon_commands[120] = {
ASSET_cart_racer_models_164_model_polygon_commands
};

CnkNormalStream14 cart_motion_object_models_vertex_commands_13 = {
ASSET_cart_motion_object_models_vertex_commands_13
};

NJS_CNK_MODEL cart_racer_models_164_model = {
#include "assets/CartD/cart_racer_models_164_model.inc"
    cart_racer_models_164_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_13, cart_racer_models_164_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_164 = {
#include "assets/CartD/cart_racer_models_object_164.inc"
    cart_racer_models_object_164_fields_0(&cart_racer_models_164_model, NULL, &cart_racer_models_object_163)
};

Sint16 cart_racer_models_165_model_polygon_commands[120] = {
ASSET_cart_racer_models_165_model_polygon_commands
};

CnkNormalStream14 cart_motion_object_models_vertex_commands_14 = {
ASSET_cart_motion_object_models_vertex_commands_14
};

NJS_CNK_MODEL cart_racer_models_165_model = {
#include "assets/CartD/cart_racer_models_165_model.inc"
    cart_racer_models_165_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_14, cart_racer_models_165_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_165 = {
#include "assets/CartD/cart_racer_models_object_165.inc"
    cart_racer_models_object_165_fields_0(&cart_racer_models_165_model, NULL, &cart_racer_models_object_164)
};

Sint16 cart_racer_models_166_model_polygon_commands[66] = {
ASSET_cart_racer_models_166_model_polygon_commands
};

CnkNormalStream12 cart_motion_object_models_vertex_commands_15 = {
ASSET_cart_motion_object_models_vertex_commands_15
};

NJS_CNK_MODEL cart_racer_models_166_model = {
#include "assets/CartD/cart_racer_models_166_model.inc"
    cart_racer_models_166_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_15, cart_racer_models_166_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_166 = {
#include "assets/CartD/cart_racer_models_object_166.inc"
    cart_racer_models_object_166_fields_0(&cart_racer_models_166_model, NULL, &cart_racer_models_object_165)
};

Sint16 cart_racer_models_167_model_polygon_commands[2056] = {
ASSET_cart_racer_models_167_model_polygon_commands
};

CnkNormalStream268 cart_motion_object_models_vertex_commands_16 = {
ASSET_cart_motion_object_models_vertex_commands_16
};

NJS_CNK_MODEL cart_racer_models_167_model = {
#include "assets/CartD/cart_racer_models_167_model.inc"
    cart_racer_models_167_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_16, cart_racer_models_167_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_167 = {
#include "assets/CartD/cart_racer_models_object_167.inc"
    cart_racer_models_object_167_fields_0(&cart_racer_models_167_model, &cart_racer_models_object_166, &cart_racer_models_object_162)
};

NJS_CNK_OBJECT cart_racer_models_object_168 = {
ASSET_cart_racer_models_object_168
};

NJS_CNK_OBJECT cart_racer_models_object_169 = {
#include "assets/CartD/cart_racer_models_object_169.inc"
    cart_racer_models_object_169_fields_0(NULL, &cart_racer_models_object_168, NULL)
};

Sint16 cart_racer_models_170_model_polygon_commands[154] = {
ASSET_cart_racer_models_170_model_polygon_commands
};

CnkNormalStream22 cart_motion_object_models_vertex_commands_17 = {
ASSET_cart_motion_object_models_vertex_commands_17
};

NJS_CNK_MODEL cart_racer_models_170_model = {
#include "assets/CartD/cart_racer_models_170_model.inc"
    cart_racer_models_170_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_17, cart_racer_models_170_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_170 = {
#include "assets/CartD/cart_racer_models_object_170.inc"
    cart_racer_models_object_170_fields_0(&cart_racer_models_170_model, &cart_racer_models_object_169, &cart_racer_models_object_167)
};

Sint16 cart_racer_models_171_model_polygon_commands[292] = {
ASSET_cart_racer_models_171_model_polygon_commands
};

CnkNormalStream41 cart_motion_object_models_vertex_commands_18 = {
ASSET_cart_motion_object_models_vertex_commands_18
};

NJS_CNK_MODEL cart_racer_models_171_model = {
#include "assets/CartD/cart_racer_models_171_model.inc"
    cart_racer_models_171_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_18, cart_racer_models_171_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_171 = {
#include "assets/CartD/cart_racer_models_object_171.inc"
    cart_racer_models_object_171_fields_0(&cart_racer_models_171_model, NULL, &cart_racer_models_object_170)
};

NJS_CNK_OBJECT cart_racer_models_object_172 = {
ASSET_cart_racer_models_object_172
};

Sint16 cart_racer_models_173_model_polygon_commands[404] = {
ASSET_cart_racer_models_173_model_polygon_commands
};

CnkNormalStream51 cart_motion_object_models_vertex_commands_19 = {
ASSET_cart_motion_object_models_vertex_commands_19
};

NJS_CNK_MODEL cart_racer_models_173_model = {
#include "assets/CartD/cart_racer_models_173_model.inc"
    cart_racer_models_173_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_19, cart_racer_models_173_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_173 = {
#include "assets/CartD/cart_racer_models_object_173.inc"
    cart_racer_models_object_173_fields_0(&cart_racer_models_173_model, &cart_racer_models_object_172, NULL)
};

Sint16 cart_racer_models_174_model_polygon_commands[152] = {
ASSET_cart_racer_models_174_model_polygon_commands
};

CnkNormalStream18 cart_motion_object_models_vertex_commands_20 = {
ASSET_cart_motion_object_models_vertex_commands_20
};

NJS_CNK_MODEL cart_racer_models_174_model = {
#include "assets/CartD/cart_racer_models_174_model.inc"
    cart_racer_models_174_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_20, cart_racer_models_174_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_174 = {
#include "assets/CartD/cart_racer_models_object_174.inc"
    cart_racer_models_object_174_fields_0(&cart_racer_models_174_model, &cart_racer_models_object_173, &cart_racer_models_object_171)
};

Sint16 cart_racer_models_175_model_polygon_commands[184] = {
ASSET_cart_racer_models_175_model_polygon_commands
};

CnkNormalStream26 cart_motion_object_models_vertex_commands_21 = {
ASSET_cart_motion_object_models_vertex_commands_21
};

NJS_CNK_MODEL cart_racer_models_175_model = {
#include "assets/CartD/cart_racer_models_175_model.inc"
    cart_racer_models_175_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_21, cart_racer_models_175_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_175 = {
#include "assets/CartD/cart_racer_models_object_175.inc"
    cart_racer_models_object_175_fields_0(&cart_racer_models_175_model, NULL, NULL)
};

Sint16 cart_racer_models_176_model_polygon_commands[204] = {
ASSET_cart_racer_models_176_model_polygon_commands
};

CnkNormalStream20 cart_motion_object_models_vertex_commands_22 = {
ASSET_cart_motion_object_models_vertex_commands_22
};

NJS_CNK_MODEL cart_racer_models_176_model = {
#include "assets/CartD/cart_racer_models_176_model.inc"
    cart_racer_models_176_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_22, cart_racer_models_176_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_176 = {
#include "assets/CartD/cart_racer_models_object_176.inc"
    cart_racer_models_object_176_fields_0(&cart_racer_models_176_model, NULL, &cart_racer_models_object_175)
};

Sint16 cart_racer_models_177_model_polygon_commands[180] = {
ASSET_cart_racer_models_177_model_polygon_commands
};

CnkNormalStream22 cart_motion_object_models_vertex_commands_23 = {
ASSET_cart_motion_object_models_vertex_commands_23
};

NJS_CNK_MODEL cart_racer_models_177_model = {
#include "assets/CartD/cart_racer_models_177_model.inc"
    cart_racer_models_177_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_23, cart_racer_models_177_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_177 = {
#include "assets/CartD/cart_racer_models_object_177.inc"
    cart_racer_models_object_177_fields_0(&cart_racer_models_177_model, &cart_racer_models_object_176, NULL)
};

Sint16 cart_racer_models_178_model_polygon_commands[184] = {
ASSET_cart_racer_models_178_model_polygon_commands
};

CnkNormalStream26 cart_motion_object_models_vertex_commands_24 = {
ASSET_cart_motion_object_models_vertex_commands_24
};

NJS_CNK_MODEL cart_racer_models_178_model = {
#include "assets/CartD/cart_racer_models_178_model.inc"
    cart_racer_models_178_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_24, cart_racer_models_178_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_178 = {
#include "assets/CartD/cart_racer_models_object_178.inc"
    cart_racer_models_object_178_fields_0(&cart_racer_models_178_model, NULL, NULL)
};

Sint16 cart_racer_models_179_model_polygon_commands[210] = {
ASSET_cart_racer_models_179_model_polygon_commands
};

CnkNormalStream20 cart_motion_object_models_vertex_commands_25 = {
ASSET_cart_motion_object_models_vertex_commands_25
};

NJS_CNK_MODEL cart_racer_models_179_model = {
#include "assets/CartD/cart_racer_models_179_model.inc"
    cart_racer_models_179_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_25, cart_racer_models_179_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_179 = {
#include "assets/CartD/cart_racer_models_object_179.inc"
    cart_racer_models_object_179_fields_0(&cart_racer_models_179_model, NULL, &cart_racer_models_object_178)
};

Sint16 cart_racer_models_180_model_polygon_commands[180] = {
ASSET_cart_racer_models_180_model_polygon_commands
};

CnkNormalStream22 cart_motion_object_models_vertex_commands_26 = {
ASSET_cart_motion_object_models_vertex_commands_26
};

NJS_CNK_MODEL cart_racer_models_180_model = {
#include "assets/CartD/cart_racer_models_180_model.inc"
    cart_racer_models_180_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_26, cart_racer_models_180_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_180 = {
#include "assets/CartD/cart_racer_models_object_180.inc"
    cart_racer_models_object_180_fields_0(&cart_racer_models_180_model, &cart_racer_models_object_179, &cart_racer_models_object_177)
};

NJS_CNK_OBJECT cart_racer_models_object_181 = {
#include "assets/CartD/cart_racer_models_object_181.inc"
    cart_racer_models_object_181_fields_0(NULL, &cart_racer_models_object_180, &cart_racer_models_object_174)
};

Sint16 cart_racer_models_182_model_polygon_commands[122] = {
ASSET_cart_racer_models_182_model_polygon_commands
};

CnkNormalStream14 cart_motion_object_models_vertex_commands_27 = {
ASSET_cart_motion_object_models_vertex_commands_27
};

NJS_CNK_MODEL cart_racer_models_182_model = {
#include "assets/CartD/cart_racer_models_182_model.inc"
    cart_racer_models_182_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_27, cart_racer_models_182_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_182 = {
#include "assets/CartD/cart_racer_models_object_182.inc"
    cart_racer_models_object_182_fields_0(&cart_racer_models_182_model, NULL, NULL)
};

Sint16 cart_racer_models_183_model_polygon_commands[436] = {
ASSET_cart_racer_models_183_model_polygon_commands
};

CnkNormalStream63 cart_motion_object_models_vertex_commands_28 = {
ASSET_cart_motion_object_models_vertex_commands_28
};

NJS_CNK_MODEL cart_racer_models_183_model = {
#include "assets/CartD/cart_racer_models_183_model.inc"
    cart_racer_models_183_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_28, cart_racer_models_183_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_183 = {
#include "assets/CartD/cart_racer_models_object_183.inc"
    cart_racer_models_object_183_fields_0(&cart_racer_models_183_model, NULL, NULL)
};

Sint16 cart_racer_models_184_model_polygon_commands[388] = {
ASSET_cart_racer_models_184_model_polygon_commands
};

CnkNormalStream26 cart_motion_object_models_vertex_commands_29 = {
ASSET_cart_motion_object_models_vertex_commands_29
};

NJS_CNK_MODEL cart_racer_models_184_model = {
#include "assets/CartD/cart_racer_models_184_model.inc"
    cart_racer_models_184_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_29, cart_racer_models_184_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_184 = {
#include "assets/CartD/cart_racer_models_object_184.inc"
    cart_racer_models_object_184_fields_0(&cart_racer_models_184_model, &cart_racer_models_object_183, NULL)
};

Sint16 cart_racer_models_185_model_polygon_commands[430] = {
ASSET_cart_racer_models_185_model_polygon_commands
};

CnkNormalStream63 cart_motion_object_models_vertex_commands_30 = {
ASSET_cart_motion_object_models_vertex_commands_30
};

NJS_CNK_MODEL cart_racer_models_185_model = {
#include "assets/CartD/cart_racer_models_185_model.inc"
    cart_racer_models_185_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_30, cart_racer_models_185_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_185 = {
#include "assets/CartD/cart_racer_models_object_185.inc"
    cart_racer_models_object_185_fields_0(&cart_racer_models_185_model, NULL, NULL)
};

Sint16 cart_racer_models_186_model_polygon_commands[388] = {
ASSET_cart_racer_models_186_model_polygon_commands
};

CnkNormalStream26 cart_motion_object_models_vertex_commands_31 = {
ASSET_cart_motion_object_models_vertex_commands_31
};

NJS_CNK_MODEL cart_racer_models_186_model = {
#include "assets/CartD/cart_racer_models_186_model.inc"
    cart_racer_models_186_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_31, cart_racer_models_186_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_186 = {
#include "assets/CartD/cart_racer_models_object_186.inc"
    cart_racer_models_object_186_fields_0(&cart_racer_models_186_model, &cart_racer_models_object_185, &cart_racer_models_object_184)
};

Sint16 cart_racer_models_187_model_polygon_commands[72] = {
ASSET_cart_racer_models_187_model_polygon_commands
};

CnkNormalStream13 cart_motion_object_models_vertex_commands_32 = {
ASSET_cart_motion_object_models_vertex_commands_32
};

NJS_CNK_MODEL cart_racer_models_187_model = {
#include "assets/CartD/cart_racer_models_187_model.inc"
    cart_racer_models_187_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_32, cart_racer_models_187_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_187 = {
#include "assets/CartD/cart_racer_models_object_187.inc"
    cart_racer_models_object_187_fields_0(&cart_racer_models_187_model, NULL, &cart_racer_models_object_186)
};

Sint16 cart_racer_models_188_model_polygon_commands[354] = {
ASSET_cart_racer_models_188_model_polygon_commands
};

CnkNormalStream51 cart_motion_object_models_vertex_commands_33 = {
ASSET_cart_motion_object_models_vertex_commands_33
};

NJS_CNK_MODEL cart_racer_models_188_model = {
#include "assets/CartD/cart_racer_models_188_model.inc"
    cart_racer_models_188_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_33, cart_racer_models_188_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_188 = {
#include "assets/CartD/cart_racer_models_object_188.inc"
    cart_racer_models_object_188_fields_0(&cart_racer_models_188_model, &cart_racer_models_object_187, &cart_racer_models_object_182)
};

Sint16 cart_racer_models_189_model_polygon_commands[122] = {
ASSET_cart_racer_models_189_model_polygon_commands
};

CnkNormalStream14 cart_motion_object_models_vertex_commands_34 = {
ASSET_cart_motion_object_models_vertex_commands_34
};

NJS_CNK_MODEL cart_racer_models_189_model = {
#include "assets/CartD/cart_racer_models_189_model.inc"
    cart_racer_models_189_model_fields_0((Sint32*)&cart_motion_object_models_vertex_commands_34, cart_racer_models_189_model_polygon_commands)
};

NJS_CNK_OBJECT cart_racer_models_object_189 = {
#include "assets/CartD/cart_racer_models_object_189.inc"
    cart_racer_models_object_189_fields_0(&cart_racer_models_189_model, NULL, &cart_racer_models_object_188)
};

NJS_CNK_OBJECT cart_racer_models_object_190 = {
#include "assets/CartD/cart_racer_models_object_190.inc"
    cart_racer_models_object_190_fields_0(NULL, &cart_racer_models_object_189, &cart_racer_models_object_181)
};

NJS_CNK_OBJECT cart_racer_models_object_191 = {
#include "assets/CartD/cart_racer_models_object_191.inc"
    cart_racer_models_object_191_fields_0(NULL, &cart_racer_models_object_190, NULL)
};

extern NJS_MKEY_F cart_racer_models_vector_keys_01[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_01[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_02[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_03[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_02[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_04[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_05[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_03[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_06[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_07[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_04[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_08[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_09[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_05[10];
extern NJS_MKEY_F cart_racer_models_vector_keys_10[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_11[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_06[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_12[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_13[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_07[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_14[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_15[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_08[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_16[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_17[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_09[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_18[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_19[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_10[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_20[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_21[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_11[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_22[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_23[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_12[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_24[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_25[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_13[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_26[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_27[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_14[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_28[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_29[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_15[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_30[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_31[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_16[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_32[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_33[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_17[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_34[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_35[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_18[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_36[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_37[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_19[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_38[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_39[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_20[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_40[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_41[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_21[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_42[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_43[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_22[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_44[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_45[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_23[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_46[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_47[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_24[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_48[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_49[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_25[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_50[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_51[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_26[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_52[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_53[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_27[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_54[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_55[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_28[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_56[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_57[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_29[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_58[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_59[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_30[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_60[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_61[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_31[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_62[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_63[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_32[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_64[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_65[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_33[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_66[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_67[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_34[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_68[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_69[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_35[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_70[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_71[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_36[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_72[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_73[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_37[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_74[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_75[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_38[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_76[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_77[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_39[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_78[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_79[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_40[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_80[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_81[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_41[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_82[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_83[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_42[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_84[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_85[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_43[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_86[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_87[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_44[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_88[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_89[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_45[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_90[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_91[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_46[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_92[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_93[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_47[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_94[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_95[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_48[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_96[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_97[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_49[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_98[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_99[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_50[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_100[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_101[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_51[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_102[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_103[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_52[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_104[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_105[2];
extern NJS_MKEY_A cart_racer_models_angle_keys_53[2];
extern NJS_MKEY_F cart_racer_models_vector_keys_106[2];
extern NJS_MDATA3 cart_racer_models_motion_tracks[53];
extern NJS_MOTION cart_racer_models_motion;

NJS_MKEY_F cart_racer_models_vector_keys_01[2] = {
ASSET_cart_racer_models_vector_keys_01
};

NJS_MKEY_A cart_racer_models_angle_keys_01[2] = {
ASSET_cart_racer_models_angle_keys_01
};

NJS_MKEY_F cart_racer_models_vector_keys_02[2] = {
ASSET_cart_racer_models_vector_keys_02
};

NJS_MKEY_F cart_racer_models_vector_keys_03[2] = {
ASSET_cart_racer_models_vector_keys_03
};

NJS_MKEY_A cart_racer_models_angle_keys_02[2] = {
ASSET_cart_racer_models_angle_keys_02
};

NJS_MKEY_F cart_racer_models_vector_keys_04[2] = {
ASSET_cart_racer_models_vector_keys_04
};

NJS_MKEY_F cart_racer_models_vector_keys_05[2] = {
ASSET_cart_racer_models_vector_keys_05
};

NJS_MKEY_A cart_racer_models_angle_keys_03[2] = {
ASSET_cart_racer_models_angle_keys_03
};

NJS_MKEY_F cart_racer_models_vector_keys_06[2] = {
ASSET_cart_racer_models_vector_keys_06
};

NJS_MKEY_F cart_racer_models_vector_keys_07[2] = {
ASSET_cart_racer_models_vector_keys_07
};

NJS_MKEY_A cart_racer_models_angle_keys_04[2] = {
ASSET_cart_racer_models_angle_keys_04
};

NJS_MKEY_F cart_racer_models_vector_keys_08[2] = {
ASSET_cart_racer_models_vector_keys_08
};

NJS_MKEY_F cart_racer_models_vector_keys_09[2] = {
ASSET_cart_racer_models_vector_keys_09
};

NJS_MKEY_A cart_racer_models_angle_keys_05[10] = {
ASSET_cart_racer_models_angle_keys_05
};

NJS_MKEY_F cart_racer_models_vector_keys_10[2] = {
ASSET_cart_racer_models_vector_keys_10
};

NJS_MKEY_F cart_racer_models_vector_keys_11[2] = {
ASSET_cart_racer_models_vector_keys_11
};

NJS_MKEY_A cart_racer_models_angle_keys_06[2] = {
ASSET_cart_racer_models_angle_keys_06
};

NJS_MKEY_F cart_racer_models_vector_keys_12[2] = {
ASSET_cart_racer_models_vector_keys_12
};

NJS_MKEY_F cart_racer_models_vector_keys_13[2] = {
ASSET_cart_racer_models_vector_keys_13
};

NJS_MKEY_A cart_racer_models_angle_keys_07[2] = {
ASSET_cart_racer_models_angle_keys_07
};

NJS_MKEY_F cart_racer_models_vector_keys_14[2] = {
ASSET_cart_racer_models_vector_keys_14
};

NJS_MKEY_F cart_racer_models_vector_keys_15[2] = {
ASSET_cart_racer_models_vector_keys_15
};

NJS_MKEY_A cart_racer_models_angle_keys_08[2] = {
ASSET_cart_racer_models_angle_keys_08
};

NJS_MKEY_F cart_racer_models_vector_keys_16[2] = {
ASSET_cart_racer_models_vector_keys_16
};

NJS_MKEY_F cart_racer_models_vector_keys_17[2] = {
ASSET_cart_racer_models_vector_keys_17
};

NJS_MKEY_A cart_racer_models_angle_keys_09[2] = {
ASSET_cart_racer_models_angle_keys_09
};

NJS_MKEY_F cart_racer_models_vector_keys_18[2] = {
ASSET_cart_racer_models_vector_keys_18
};

NJS_MKEY_F cart_racer_models_vector_keys_19[2] = {
ASSET_cart_racer_models_vector_keys_19
};

NJS_MKEY_A cart_racer_models_angle_keys_10[2] = {
ASSET_cart_racer_models_angle_keys_10
};

NJS_MKEY_F cart_racer_models_vector_keys_20[2] = {
ASSET_cart_racer_models_vector_keys_20
};

NJS_MKEY_F cart_racer_models_vector_keys_21[2] = {
ASSET_cart_racer_models_vector_keys_21
};

NJS_MKEY_A cart_racer_models_angle_keys_11[2] = {
ASSET_cart_racer_models_angle_keys_11
};

NJS_MKEY_F cart_racer_models_vector_keys_22[2] = {
ASSET_cart_racer_models_vector_keys_22
};

NJS_MKEY_F cart_racer_models_vector_keys_23[2] = {
ASSET_cart_racer_models_vector_keys_23
};

NJS_MKEY_A cart_racer_models_angle_keys_12[2] = {
ASSET_cart_racer_models_angle_keys_12
};

NJS_MKEY_F cart_racer_models_vector_keys_24[2] = {
ASSET_cart_racer_models_vector_keys_24
};

NJS_MKEY_F cart_racer_models_vector_keys_25[2] = {
ASSET_cart_racer_models_vector_keys_25
};

NJS_MKEY_A cart_racer_models_angle_keys_13[2] = {
ASSET_cart_racer_models_angle_keys_13
};

NJS_MKEY_F cart_racer_models_vector_keys_26[2] = {
ASSET_cart_racer_models_vector_keys_26
};

NJS_MKEY_F cart_racer_models_vector_keys_27[2] = {
ASSET_cart_racer_models_vector_keys_27
};

NJS_MKEY_A cart_racer_models_angle_keys_14[2] = {
ASSET_cart_racer_models_angle_keys_14
};

NJS_MKEY_F cart_racer_models_vector_keys_28[2] = {
ASSET_cart_racer_models_vector_keys_28
};

NJS_MKEY_F cart_racer_models_vector_keys_29[2] = {
ASSET_cart_racer_models_vector_keys_29
};

NJS_MKEY_A cart_racer_models_angle_keys_15[2] = {
ASSET_cart_racer_models_angle_keys_15
};

NJS_MKEY_F cart_racer_models_vector_keys_30[2] = {
ASSET_cart_racer_models_vector_keys_30
};

NJS_MKEY_F cart_racer_models_vector_keys_31[2] = {
ASSET_cart_racer_models_vector_keys_31
};

NJS_MKEY_A cart_racer_models_angle_keys_16[2] = {
ASSET_cart_racer_models_angle_keys_16
};

NJS_MKEY_F cart_racer_models_vector_keys_32[2] = {
ASSET_cart_racer_models_vector_keys_32
};

NJS_MKEY_F cart_racer_models_vector_keys_33[2] = {
ASSET_cart_racer_models_vector_keys_33
};

NJS_MKEY_A cart_racer_models_angle_keys_17[2] = {
ASSET_cart_racer_models_angle_keys_17
};

NJS_MKEY_F cart_racer_models_vector_keys_34[2] = {
ASSET_cart_racer_models_vector_keys_34
};

NJS_MKEY_F cart_racer_models_vector_keys_35[2] = {
ASSET_cart_racer_models_vector_keys_35
};

NJS_MKEY_A cart_racer_models_angle_keys_18[2] = {
ASSET_cart_racer_models_angle_keys_18
};

NJS_MKEY_F cart_racer_models_vector_keys_36[2] = {
ASSET_cart_racer_models_vector_keys_36
};

NJS_MKEY_F cart_racer_models_vector_keys_37[2] = {
ASSET_cart_racer_models_vector_keys_37
};

NJS_MKEY_A cart_racer_models_angle_keys_19[2] = {
ASSET_cart_racer_models_angle_keys_19
};

NJS_MKEY_F cart_racer_models_vector_keys_38[2] = {
ASSET_cart_racer_models_vector_keys_38
};

NJS_MKEY_F cart_racer_models_vector_keys_39[2] = {
ASSET_cart_racer_models_vector_keys_39
};

NJS_MKEY_A cart_racer_models_angle_keys_20[2] = {
ASSET_cart_racer_models_angle_keys_20
};

NJS_MKEY_F cart_racer_models_vector_keys_40[2] = {
ASSET_cart_racer_models_vector_keys_40
};

NJS_MKEY_F cart_racer_models_vector_keys_41[2] = {
ASSET_cart_racer_models_vector_keys_41
};

NJS_MKEY_A cart_racer_models_angle_keys_21[2] = {
ASSET_cart_racer_models_angle_keys_21
};

NJS_MKEY_F cart_racer_models_vector_keys_42[2] = {
ASSET_cart_racer_models_vector_keys_42
};

NJS_MKEY_F cart_racer_models_vector_keys_43[2] = {
ASSET_cart_racer_models_vector_keys_43
};

NJS_MKEY_A cart_racer_models_angle_keys_22[2] = {
ASSET_cart_racer_models_angle_keys_22
};

NJS_MKEY_F cart_racer_models_vector_keys_44[2] = {
ASSET_cart_racer_models_vector_keys_44
};

NJS_MKEY_F cart_racer_models_vector_keys_45[2] = {
ASSET_cart_racer_models_vector_keys_45
};

NJS_MKEY_A cart_racer_models_angle_keys_23[2] = {
ASSET_cart_racer_models_angle_keys_23
};

NJS_MKEY_F cart_racer_models_vector_keys_46[2] = {
ASSET_cart_racer_models_vector_keys_46
};

NJS_MKEY_F cart_racer_models_vector_keys_47[2] = {
ASSET_cart_racer_models_vector_keys_47
};

NJS_MKEY_A cart_racer_models_angle_keys_24[2] = {
ASSET_cart_racer_models_angle_keys_24
};

NJS_MKEY_F cart_racer_models_vector_keys_48[2] = {
ASSET_cart_racer_models_vector_keys_48
};

NJS_MKEY_F cart_racer_models_vector_keys_49[2] = {
ASSET_cart_racer_models_vector_keys_49
};

NJS_MKEY_A cart_racer_models_angle_keys_25[2] = {
ASSET_cart_racer_models_angle_keys_25
};

NJS_MKEY_F cart_racer_models_vector_keys_50[2] = {
ASSET_cart_racer_models_vector_keys_50
};

NJS_MKEY_F cart_racer_models_vector_keys_51[2] = {
ASSET_cart_racer_models_vector_keys_51
};

NJS_MKEY_A cart_racer_models_angle_keys_26[2] = {
ASSET_cart_racer_models_angle_keys_26
};

NJS_MKEY_F cart_racer_models_vector_keys_52[2] = {
ASSET_cart_racer_models_vector_keys_52
};

NJS_MKEY_F cart_racer_models_vector_keys_53[2] = {
ASSET_cart_racer_models_vector_keys_53
};

NJS_MKEY_A cart_racer_models_angle_keys_27[2] = {
ASSET_cart_racer_models_angle_keys_27
};

NJS_MKEY_F cart_racer_models_vector_keys_54[2] = {
ASSET_cart_racer_models_vector_keys_54
};

NJS_MKEY_F cart_racer_models_vector_keys_55[2] = {
ASSET_cart_racer_models_vector_keys_55
};

NJS_MKEY_A cart_racer_models_angle_keys_28[2] = {
ASSET_cart_racer_models_angle_keys_28
};

NJS_MKEY_F cart_racer_models_vector_keys_56[2] = {
ASSET_cart_racer_models_vector_keys_56
};

NJS_MKEY_F cart_racer_models_vector_keys_57[2] = {
ASSET_cart_racer_models_vector_keys_57
};

NJS_MKEY_A cart_racer_models_angle_keys_29[2] = {
ASSET_cart_racer_models_angle_keys_29
};

NJS_MKEY_F cart_racer_models_vector_keys_58[2] = {
ASSET_cart_racer_models_vector_keys_58
};

NJS_MKEY_F cart_racer_models_vector_keys_59[2] = {
ASSET_cart_racer_models_vector_keys_59
};

NJS_MKEY_A cart_racer_models_angle_keys_30[2] = {
ASSET_cart_racer_models_angle_keys_30
};

NJS_MKEY_F cart_racer_models_vector_keys_60[2] = {
ASSET_cart_racer_models_vector_keys_60
};

NJS_MKEY_F cart_racer_models_vector_keys_61[2] = {
ASSET_cart_racer_models_vector_keys_61
};

NJS_MKEY_A cart_racer_models_angle_keys_31[2] = {
ASSET_cart_racer_models_angle_keys_31
};

NJS_MKEY_F cart_racer_models_vector_keys_62[2] = {
ASSET_cart_racer_models_vector_keys_62
};

NJS_MKEY_F cart_racer_models_vector_keys_63[2] = {
ASSET_cart_racer_models_vector_keys_63
};

NJS_MKEY_A cart_racer_models_angle_keys_32[2] = {
ASSET_cart_racer_models_angle_keys_32
};

NJS_MKEY_F cart_racer_models_vector_keys_64[2] = {
ASSET_cart_racer_models_vector_keys_64
};

NJS_MKEY_F cart_racer_models_vector_keys_65[2] = {
ASSET_cart_racer_models_vector_keys_65
};

NJS_MKEY_A cart_racer_models_angle_keys_33[2] = {
ASSET_cart_racer_models_angle_keys_33
};

NJS_MKEY_F cart_racer_models_vector_keys_66[2] = {
ASSET_cart_racer_models_vector_keys_66
};

NJS_MKEY_F cart_racer_models_vector_keys_67[2] = {
ASSET_cart_racer_models_vector_keys_67
};

NJS_MKEY_A cart_racer_models_angle_keys_34[2] = {
ASSET_cart_racer_models_angle_keys_34
};

NJS_MKEY_F cart_racer_models_vector_keys_68[2] = {
ASSET_cart_racer_models_vector_keys_68
};

NJS_MKEY_F cart_racer_models_vector_keys_69[2] = {
ASSET_cart_racer_models_vector_keys_69
};

NJS_MKEY_A cart_racer_models_angle_keys_35[2] = {
ASSET_cart_racer_models_angle_keys_35
};

NJS_MKEY_F cart_racer_models_vector_keys_70[2] = {
ASSET_cart_racer_models_vector_keys_70
};

NJS_MKEY_F cart_racer_models_vector_keys_71[2] = {
ASSET_cart_racer_models_vector_keys_71
};

NJS_MKEY_A cart_racer_models_angle_keys_36[2] = {
ASSET_cart_racer_models_angle_keys_36
};

NJS_MKEY_F cart_racer_models_vector_keys_72[2] = {
ASSET_cart_racer_models_vector_keys_72
};

NJS_MKEY_F cart_racer_models_vector_keys_73[2] = {
ASSET_cart_racer_models_vector_keys_73
};

NJS_MKEY_A cart_racer_models_angle_keys_37[2] = {
ASSET_cart_racer_models_angle_keys_37
};

NJS_MKEY_F cart_racer_models_vector_keys_74[2] = {
ASSET_cart_racer_models_vector_keys_74
};

NJS_MKEY_F cart_racer_models_vector_keys_75[2] = {
ASSET_cart_racer_models_vector_keys_75
};

NJS_MKEY_A cart_racer_models_angle_keys_38[2] = {
ASSET_cart_racer_models_angle_keys_38
};

NJS_MKEY_F cart_racer_models_vector_keys_76[2] = {
ASSET_cart_racer_models_vector_keys_76
};

NJS_MKEY_F cart_racer_models_vector_keys_77[2] = {
ASSET_cart_racer_models_vector_keys_77
};

NJS_MKEY_A cart_racer_models_angle_keys_39[2] = {
ASSET_cart_racer_models_angle_keys_39
};

NJS_MKEY_F cart_racer_models_vector_keys_78[2] = {
ASSET_cart_racer_models_vector_keys_78
};

NJS_MKEY_F cart_racer_models_vector_keys_79[2] = {
ASSET_cart_racer_models_vector_keys_79
};

NJS_MKEY_A cart_racer_models_angle_keys_40[2] = {
ASSET_cart_racer_models_angle_keys_40
};

NJS_MKEY_F cart_racer_models_vector_keys_80[2] = {
ASSET_cart_racer_models_vector_keys_80
};

NJS_MKEY_F cart_racer_models_vector_keys_81[2] = {
ASSET_cart_racer_models_vector_keys_81
};

NJS_MKEY_A cart_racer_models_angle_keys_41[2] = {
ASSET_cart_racer_models_angle_keys_41
};

NJS_MKEY_F cart_racer_models_vector_keys_82[2] = {
ASSET_cart_racer_models_vector_keys_82
};

NJS_MKEY_F cart_racer_models_vector_keys_83[2] = {
ASSET_cart_racer_models_vector_keys_83
};

NJS_MKEY_A cart_racer_models_angle_keys_42[2] = {
ASSET_cart_racer_models_angle_keys_42
};

NJS_MKEY_F cart_racer_models_vector_keys_84[2] = {
ASSET_cart_racer_models_vector_keys_84
};

NJS_MKEY_F cart_racer_models_vector_keys_85[2] = {
ASSET_cart_racer_models_vector_keys_85
};

NJS_MKEY_A cart_racer_models_angle_keys_43[2] = {
ASSET_cart_racer_models_angle_keys_43
};

NJS_MKEY_F cart_racer_models_vector_keys_86[2] = {
ASSET_cart_racer_models_vector_keys_86
};

NJS_MKEY_F cart_racer_models_vector_keys_87[2] = {
ASSET_cart_racer_models_vector_keys_87
};

NJS_MKEY_A cart_racer_models_angle_keys_44[2] = {
ASSET_cart_racer_models_angle_keys_44
};

NJS_MKEY_F cart_racer_models_vector_keys_88[2] = {
ASSET_cart_racer_models_vector_keys_88
};

NJS_MKEY_F cart_racer_models_vector_keys_89[2] = {
ASSET_cart_racer_models_vector_keys_89
};

NJS_MKEY_A cart_racer_models_angle_keys_45[2] = {
ASSET_cart_racer_models_angle_keys_45
};

NJS_MKEY_F cart_racer_models_vector_keys_90[2] = {
ASSET_cart_racer_models_vector_keys_90
};

NJS_MKEY_F cart_racer_models_vector_keys_91[2] = {
ASSET_cart_racer_models_vector_keys_91
};

NJS_MKEY_A cart_racer_models_angle_keys_46[2] = {
ASSET_cart_racer_models_angle_keys_46
};

NJS_MKEY_F cart_racer_models_vector_keys_92[2] = {
ASSET_cart_racer_models_vector_keys_92
};

NJS_MKEY_F cart_racer_models_vector_keys_93[2] = {
ASSET_cart_racer_models_vector_keys_93
};

NJS_MKEY_A cart_racer_models_angle_keys_47[2] = {
ASSET_cart_racer_models_angle_keys_47
};

NJS_MKEY_F cart_racer_models_vector_keys_94[2] = {
ASSET_cart_racer_models_vector_keys_94
};

NJS_MKEY_F cart_racer_models_vector_keys_95[2] = {
ASSET_cart_racer_models_vector_keys_95
};

NJS_MKEY_A cart_racer_models_angle_keys_48[2] = {
ASSET_cart_racer_models_angle_keys_48
};

NJS_MKEY_F cart_racer_models_vector_keys_96[2] = {
ASSET_cart_racer_models_vector_keys_96
};

NJS_MKEY_F cart_racer_models_vector_keys_97[2] = {
ASSET_cart_racer_models_vector_keys_97
};

NJS_MKEY_A cart_racer_models_angle_keys_49[2] = {
ASSET_cart_racer_models_angle_keys_49
};

NJS_MKEY_F cart_racer_models_vector_keys_98[2] = {
ASSET_cart_racer_models_vector_keys_98
};

NJS_MKEY_F cart_racer_models_vector_keys_99[2] = {
ASSET_cart_racer_models_vector_keys_99
};

NJS_MKEY_A cart_racer_models_angle_keys_50[2] = {
ASSET_cart_racer_models_angle_keys_50
};

NJS_MKEY_F cart_racer_models_vector_keys_100[2] = {
ASSET_cart_racer_models_vector_keys_100
};

NJS_MKEY_F cart_racer_models_vector_keys_101[2] = {
ASSET_cart_racer_models_vector_keys_101
};

NJS_MKEY_A cart_racer_models_angle_keys_51[2] = {
ASSET_cart_racer_models_angle_keys_51
};

NJS_MKEY_F cart_racer_models_vector_keys_102[2] = {
ASSET_cart_racer_models_vector_keys_102
};

NJS_MKEY_F cart_racer_models_vector_keys_103[2] = {
ASSET_cart_racer_models_vector_keys_103
};

NJS_MKEY_A cart_racer_models_angle_keys_52[2] = {
ASSET_cart_racer_models_angle_keys_52
};

NJS_MKEY_F cart_racer_models_vector_keys_104[2] = {
ASSET_cart_racer_models_vector_keys_104
};

NJS_MKEY_F cart_racer_models_vector_keys_105[2] = {
ASSET_cart_racer_models_vector_keys_105
};

NJS_MKEY_A cart_racer_models_angle_keys_53[2] = {
ASSET_cart_racer_models_angle_keys_53
};

NJS_MKEY_F cart_racer_models_vector_keys_106[2] = {
ASSET_cart_racer_models_vector_keys_106
};

NJS_MDATA3 cart_racer_models_motion_tracks[53] = {
#include "assets/CartD/cart_racer_models_motion_tracks.inc"
    { cart_racer_models_motion_tracks_fields_0(cart_racer_models_vector_keys_01, cart_racer_models_angle_keys_01, cart_racer_models_vector_keys_02) },
    { cart_racer_models_motion_tracks_fields_1(cart_racer_models_vector_keys_03, cart_racer_models_angle_keys_02, cart_racer_models_vector_keys_04) },
    { cart_racer_models_motion_tracks_fields_2(cart_racer_models_vector_keys_05, cart_racer_models_angle_keys_03, cart_racer_models_vector_keys_06) },
    { cart_racer_models_motion_tracks_fields_3(cart_racer_models_vector_keys_07, cart_racer_models_angle_keys_04, cart_racer_models_vector_keys_08) },
    { cart_racer_models_motion_tracks_fields_4(cart_racer_models_vector_keys_09, cart_racer_models_angle_keys_05, cart_racer_models_vector_keys_10) },
    { cart_racer_models_motion_tracks_fields_5(cart_racer_models_vector_keys_11, cart_racer_models_angle_keys_06, cart_racer_models_vector_keys_12) },
    { cart_racer_models_motion_tracks_fields_6(cart_racer_models_vector_keys_13, cart_racer_models_angle_keys_07, cart_racer_models_vector_keys_14) },
    { cart_racer_models_motion_tracks_fields_7(cart_racer_models_vector_keys_15, cart_racer_models_angle_keys_08, cart_racer_models_vector_keys_16) },
    { cart_racer_models_motion_tracks_fields_8(cart_racer_models_vector_keys_17, cart_racer_models_angle_keys_09, cart_racer_models_vector_keys_18) },
    { cart_racer_models_motion_tracks_fields_9(cart_racer_models_vector_keys_19, cart_racer_models_angle_keys_10, cart_racer_models_vector_keys_20) },
    { cart_racer_models_motion_tracks_fields_10(cart_racer_models_vector_keys_21, cart_racer_models_angle_keys_11, cart_racer_models_vector_keys_22) },
    { cart_racer_models_motion_tracks_fields_11(cart_racer_models_vector_keys_23, cart_racer_models_angle_keys_12, cart_racer_models_vector_keys_24) },
    { cart_racer_models_motion_tracks_fields_12(cart_racer_models_vector_keys_25, cart_racer_models_angle_keys_13, cart_racer_models_vector_keys_26) },
    { cart_racer_models_motion_tracks_fields_13(cart_racer_models_vector_keys_27, cart_racer_models_angle_keys_14, cart_racer_models_vector_keys_28) },
    { cart_racer_models_motion_tracks_fields_14(cart_racer_models_vector_keys_29, cart_racer_models_angle_keys_15, cart_racer_models_vector_keys_30) },
    { cart_racer_models_motion_tracks_fields_15(cart_racer_models_vector_keys_31, cart_racer_models_angle_keys_16, cart_racer_models_vector_keys_32) },
    { cart_racer_models_motion_tracks_fields_16(cart_racer_models_vector_keys_33, cart_racer_models_angle_keys_17, cart_racer_models_vector_keys_34) },
    { cart_racer_models_motion_tracks_fields_17(cart_racer_models_vector_keys_35, cart_racer_models_angle_keys_18, cart_racer_models_vector_keys_36) },
    { cart_racer_models_motion_tracks_fields_18(cart_racer_models_vector_keys_37, cart_racer_models_angle_keys_19, cart_racer_models_vector_keys_38) },
    { cart_racer_models_motion_tracks_fields_19(cart_racer_models_vector_keys_39, cart_racer_models_angle_keys_20, cart_racer_models_vector_keys_40) },
    { cart_racer_models_motion_tracks_fields_20(cart_racer_models_vector_keys_41, cart_racer_models_angle_keys_21, cart_racer_models_vector_keys_42) },
    { cart_racer_models_motion_tracks_fields_21(cart_racer_models_vector_keys_43, cart_racer_models_angle_keys_22, cart_racer_models_vector_keys_44) },
    { cart_racer_models_motion_tracks_fields_22(cart_racer_models_vector_keys_45, cart_racer_models_angle_keys_23, cart_racer_models_vector_keys_46) },
    { cart_racer_models_motion_tracks_fields_23(cart_racer_models_vector_keys_47, cart_racer_models_angle_keys_24, cart_racer_models_vector_keys_48) },
    { cart_racer_models_motion_tracks_fields_24(cart_racer_models_vector_keys_49, cart_racer_models_angle_keys_25, cart_racer_models_vector_keys_50) },
    { cart_racer_models_motion_tracks_fields_25(cart_racer_models_vector_keys_51, cart_racer_models_angle_keys_26, cart_racer_models_vector_keys_52) },
    { cart_racer_models_motion_tracks_fields_26(cart_racer_models_vector_keys_53, cart_racer_models_angle_keys_27, cart_racer_models_vector_keys_54) },
    { cart_racer_models_motion_tracks_fields_27(cart_racer_models_vector_keys_55, cart_racer_models_angle_keys_28, cart_racer_models_vector_keys_56) },
    { cart_racer_models_motion_tracks_fields_28(cart_racer_models_vector_keys_57, cart_racer_models_angle_keys_29, cart_racer_models_vector_keys_58) },
    { cart_racer_models_motion_tracks_fields_29(cart_racer_models_vector_keys_59, cart_racer_models_angle_keys_30, cart_racer_models_vector_keys_60) },
    { cart_racer_models_motion_tracks_fields_30(cart_racer_models_vector_keys_61, cart_racer_models_angle_keys_31, cart_racer_models_vector_keys_62) },
    { cart_racer_models_motion_tracks_fields_31(cart_racer_models_vector_keys_63, cart_racer_models_angle_keys_32, cart_racer_models_vector_keys_64) },
    { cart_racer_models_motion_tracks_fields_32(cart_racer_models_vector_keys_65, cart_racer_models_angle_keys_33, cart_racer_models_vector_keys_66) },
    { cart_racer_models_motion_tracks_fields_33(cart_racer_models_vector_keys_67, cart_racer_models_angle_keys_34, cart_racer_models_vector_keys_68) },
    { cart_racer_models_motion_tracks_fields_34(cart_racer_models_vector_keys_69, cart_racer_models_angle_keys_35, cart_racer_models_vector_keys_70) },
    { cart_racer_models_motion_tracks_fields_35(cart_racer_models_vector_keys_71, cart_racer_models_angle_keys_36, cart_racer_models_vector_keys_72) },
    { cart_racer_models_motion_tracks_fields_36(cart_racer_models_vector_keys_73, cart_racer_models_angle_keys_37, cart_racer_models_vector_keys_74) },
    { cart_racer_models_motion_tracks_fields_37(cart_racer_models_vector_keys_75, cart_racer_models_angle_keys_38, cart_racer_models_vector_keys_76) },
    { cart_racer_models_motion_tracks_fields_38(cart_racer_models_vector_keys_77, cart_racer_models_angle_keys_39, cart_racer_models_vector_keys_78) },
    { cart_racer_models_motion_tracks_fields_39(cart_racer_models_vector_keys_79, cart_racer_models_angle_keys_40, cart_racer_models_vector_keys_80) },
    { cart_racer_models_motion_tracks_fields_40(cart_racer_models_vector_keys_81, cart_racer_models_angle_keys_41, cart_racer_models_vector_keys_82) },
    { cart_racer_models_motion_tracks_fields_41(cart_racer_models_vector_keys_83, cart_racer_models_angle_keys_42, cart_racer_models_vector_keys_84) },
    { cart_racer_models_motion_tracks_fields_42(cart_racer_models_vector_keys_85, cart_racer_models_angle_keys_43, cart_racer_models_vector_keys_86) },
    { cart_racer_models_motion_tracks_fields_43(cart_racer_models_vector_keys_87, cart_racer_models_angle_keys_44, cart_racer_models_vector_keys_88) },
    { cart_racer_models_motion_tracks_fields_44(cart_racer_models_vector_keys_89, cart_racer_models_angle_keys_45, cart_racer_models_vector_keys_90) },
    { cart_racer_models_motion_tracks_fields_45(cart_racer_models_vector_keys_91, cart_racer_models_angle_keys_46, cart_racer_models_vector_keys_92) },
    { cart_racer_models_motion_tracks_fields_46(cart_racer_models_vector_keys_93, cart_racer_models_angle_keys_47, cart_racer_models_vector_keys_94) },
    { cart_racer_models_motion_tracks_fields_47(cart_racer_models_vector_keys_95, cart_racer_models_angle_keys_48, cart_racer_models_vector_keys_96) },
    { cart_racer_models_motion_tracks_fields_48(cart_racer_models_vector_keys_97, cart_racer_models_angle_keys_49, cart_racer_models_vector_keys_98) },
    { cart_racer_models_motion_tracks_fields_49(cart_racer_models_vector_keys_99, cart_racer_models_angle_keys_50, cart_racer_models_vector_keys_100) },
    { cart_racer_models_motion_tracks_fields_50(cart_racer_models_vector_keys_101, cart_racer_models_angle_keys_51, cart_racer_models_vector_keys_102) },
    { cart_racer_models_motion_tracks_fields_51(cart_racer_models_vector_keys_103, cart_racer_models_angle_keys_52, cart_racer_models_vector_keys_104) },
    { cart_racer_models_motion_tracks_fields_52(cart_racer_models_vector_keys_105, cart_racer_models_angle_keys_53, cart_racer_models_vector_keys_106) },
};

NJS_MOTION cart_racer_models_motion = {
#include "assets/CartD/cart_racer_models_motion.inc"
    cart_racer_models_motion_fields_0(cart_racer_models_motion_tracks)
};

#include "assets/CartD/racer_chunk_geometry.inc"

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

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[510];
    Uint32 end;
} CnkNormalStream510;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[347];
    Uint32 end;
} CnkNormalStream347;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[364];
    Uint32 end;
} CnkNormalStream364;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[274];
    Uint32 end;
} CnkNormalStream274;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[177];
    Uint32 end;
} CnkNormalStream177;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[174];
    Uint32 end;
} CnkNormalStream174;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[508];
    Uint32 end;
} CnkNormalStream508;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[442];
    Uint32 end;
} CnkNormalStream442;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[259];
    Uint32 end;
} CnkNormalStream259;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[367];
    Uint32 end;
} CnkNormalStream367;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[374];
    Uint32 end;
} CnkNormalStream374;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[296];
    Uint32 end;
} CnkNormalStream296;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[291];
    Uint32 end;
} CnkNormalStream291;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream510[(sizeof(CnkNormalStream510)==12252)?1:-1];
typedef char CheckSize_CnkNormalStream201[(sizeof(CnkNormalStream201)==4836)?1:-1];
typedef char CheckSize_CnkNormalStream371[(sizeof(CnkNormalStream371)==8916)?1:-1];
typedef char CheckSize_CnkNormalStream347[(sizeof(CnkNormalStream347)==8340)?1:-1];
typedef char CheckSize_CnkNormalStream34[(sizeof(CnkNormalStream34)==828)?1:-1];
typedef char CheckSize_CnkNormalStream18[(sizeof(CnkNormalStream18)==444)?1:-1];
typedef char CheckSize_CnkNormalStream325[(sizeof(CnkNormalStream325)==7812)?1:-1];
typedef char CheckSize_CnkNormalStream222[(sizeof(CnkNormalStream222)==5340)?1:-1];
typedef char CheckSize_CnkNormalStream364[(sizeof(CnkNormalStream364)==8748)?1:-1];
typedef char CheckSize_CnkNormalStream36[(sizeof(CnkNormalStream36)==876)?1:-1];
typedef char CheckSize_CnkNormalStream359[(sizeof(CnkNormalStream359)==8628)?1:-1];
typedef char CheckSize_CnkNormalStream245[(sizeof(CnkNormalStream245)==5892)?1:-1];
typedef char CheckSize_CnkNormalStream274[(sizeof(CnkNormalStream274)==6588)?1:-1];
typedef char CheckSize_CnkNormalStream323[(sizeof(CnkNormalStream323)==7764)?1:-1];
typedef char CheckSize_CnkNormalStream180[(sizeof(CnkNormalStream180)==4332)?1:-1];
typedef char CheckSize_CnkNormalStream315[(sizeof(CnkNormalStream315)==7572)?1:-1];
typedef char CheckSize_CnkNormalStream177[(sizeof(CnkNormalStream177)==4260)?1:-1];
typedef char CheckSize_CnkNormalStream174[(sizeof(CnkNormalStream174)==4188)?1:-1];
typedef char CheckSize_CnkNormalStream17[(sizeof(CnkNormalStream17)==420)?1:-1];
typedef char CheckSize_CnkNormalStream508[(sizeof(CnkNormalStream508)==12204)?1:-1];
typedef char CheckSize_CnkNormalStream442[(sizeof(CnkNormalStream442)==10620)?1:-1];
typedef char CheckSize_CnkNormalStream259[(sizeof(CnkNormalStream259)==6228)?1:-1];
typedef char CheckSize_CnkNormalStream367[(sizeof(CnkNormalStream367)==8820)?1:-1];
typedef char CheckSize_CnkNormalStream374[(sizeof(CnkNormalStream374)==8988)?1:-1];
typedef char CheckSize_CnkNormalStream296[(sizeof(CnkNormalStream296)==7116)?1:-1];
typedef char CheckSize_CnkNormalStream291[(sizeof(CnkNormalStream291)==6996)?1:-1];
extern char Dram02TextureName[29];
extern char Egtx00TextureName[29];
extern char Egtx01TextureName[29];
extern char Egtx02TextureName[29];
extern char Egtx03TextureName[29];
extern char Egtx04TextureName[29];
extern char Egtx05TextureName[29];
extern char Egtx06TextureName[29];
extern char Egtx07TextureName[29];
extern char Karta01TextureName[29];
extern char Karta02TextureName[29];
extern char Karta08TextureName[29];
extern char Karta09TextureName[29];
extern char Karta14TextureName[29];
extern char Kartc01TextureName[29];
extern char Kartc11TextureName[29];
extern char Ntx00TextureName[29];
extern char Ntx01TextureName[29];
extern char Shtx00TextureName[29];
extern char Shtx01TextureName[29];
extern char Stx00TextureName[29];
extern char Stx01TextureName[29];
extern char StxRef00TextureName[29];
extern char Bat08TextureName[29];
extern char Bat10TextureName[29];
extern char Bat12TextureName[29];
extern char AlChild01TextureName[29];
extern char AlChild02TextureName[29];
extern char AlChild03TextureName[29];
extern char AlChild04TextureName[29];
extern char AlEye01TextureName[29];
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
extern NJS_TEXNAME cart_chunk_model_bank_texture_names[68];
extern NJS_TEXLIST cart_chunk_model_bank_texture_list;
extern Sint16 cart_chunk_model_bank_01_model_polygon_commands[3498];
extern CnkNormalStream510 cart_chunk_model_bank_vertex_commands_01;
extern Sint16 cart_chunk_model_bank_01_model_polygon_commands[3498];
extern NJS_CNK_MODEL cart_chunk_model_bank_01_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_01;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_02;
extern Sint16 cart_chunk_model_bank_03_model_polygon_commands[1274];
extern CnkNormalStream201 cart_chunk_model_bank_vertex_commands_02;
extern NJS_CNK_MODEL cart_chunk_model_bank_03_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_03;
extern Sint16 cart_chunk_model_bank_04_model_polygon_commands[2326];
extern CnkNormalStream371 cart_chunk_model_bank_vertex_commands_03;
extern NJS_CNK_MODEL cart_chunk_model_bank_04_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_04;
extern Sint16 cart_chunk_model_bank_05_model_polygon_commands[3378];
extern CnkNormalStream347 cart_chunk_model_bank_vertex_commands_04;
extern NJS_CNK_MODEL cart_chunk_model_bank_05_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_05;
extern Sint16 cart_chunk_model_bank_06_model_polygon_commands[268];
extern CnkNormalStream34 cart_chunk_model_bank_vertex_commands_05;
extern NJS_CNK_MODEL cart_chunk_model_bank_06_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_06;
extern Sint16 cart_chunk_model_bank_07_model_polygon_commands[150];
extern CnkNormalStream18 cart_chunk_model_bank_vertex_commands_06;
extern NJS_CNK_MODEL cart_chunk_model_bank_07_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_07;
extern Sint16 cart_chunk_model_bank_08_model_polygon_commands[150];
extern CnkNormalStream18 cart_chunk_model_bank_vertex_commands_07;
extern NJS_CNK_MODEL cart_chunk_model_bank_08_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_08;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_09;
extern Sint16 cart_chunk_model_bank_10_model_polygon_commands[2318];
extern CnkNormalStream325 cart_chunk_model_bank_vertex_commands_08;
extern NJS_CNK_MODEL cart_chunk_model_bank_10_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_10;
extern Sint16 cart_chunk_model_bank_11_model_polygon_commands[1780];
extern CnkNormalStream222 cart_chunk_model_bank_vertex_commands_09;
extern NJS_CNK_MODEL cart_chunk_model_bank_11_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_11;
extern Sint16 cart_chunk_model_bank_12_model_polygon_commands[3062];
extern CnkNormalStream364 cart_chunk_model_bank_vertex_commands_10;
extern NJS_CNK_MODEL cart_chunk_model_bank_12_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_12;
extern Sint16 cart_chunk_model_bank_13_model_polygon_commands[288];
extern CnkNormalStream36 cart_chunk_model_bank_vertex_commands_11;
extern NJS_CNK_MODEL cart_chunk_model_bank_13_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_13;
extern Sint16 cart_chunk_model_bank_14_model_polygon_commands[150];
extern CnkNormalStream18 cart_chunk_model_bank_vertex_commands_12;
extern NJS_CNK_MODEL cart_chunk_model_bank_14_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_14;
extern Sint16 cart_chunk_model_bank_15_model_polygon_commands[150];
extern CnkNormalStream18 cart_chunk_model_bank_vertex_commands_13;
extern NJS_CNK_MODEL cart_chunk_model_bank_15_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_15;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_16;
extern Sint16 cart_chunk_model_bank_17_model_polygon_commands[3262];
extern CnkNormalStream359 cart_chunk_model_bank_vertex_commands_14;
extern NJS_CNK_MODEL cart_chunk_model_bank_17_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_17;
extern Sint16 cart_chunk_model_bank_18_model_polygon_commands[1886];
extern CnkNormalStream245 cart_chunk_model_bank_vertex_commands_15;
extern NJS_CNK_MODEL cart_chunk_model_bank_18_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_18;
extern Sint16 cart_chunk_model_bank_19_model_polygon_commands[1676];
extern CnkNormalStream274 cart_chunk_model_bank_vertex_commands_16;
extern NJS_CNK_MODEL cart_chunk_model_bank_19_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_19;
extern Sint16 cart_chunk_model_bank_20_model_polygon_commands[288];
extern CnkNormalStream36 cart_chunk_model_bank_vertex_commands_17;
extern NJS_CNK_MODEL cart_chunk_model_bank_20_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_20;
extern Sint16 cart_chunk_model_bank_21_model_polygon_commands[150];
extern CnkNormalStream18 cart_chunk_model_bank_vertex_commands_18;
extern NJS_CNK_MODEL cart_chunk_model_bank_21_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_21;
extern Sint16 cart_chunk_model_bank_22_model_polygon_commands[150];
extern CnkNormalStream18 cart_chunk_model_bank_vertex_commands_19;
extern NJS_CNK_MODEL cart_chunk_model_bank_22_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_22;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_23;
extern Sint16 cart_chunk_model_bank_24_model_polygon_commands[2380];
extern CnkNormalStream323 cart_chunk_model_bank_vertex_commands_20;
extern NJS_CNK_MODEL cart_chunk_model_bank_24_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_24;
extern Sint16 cart_chunk_model_bank_25_model_polygon_commands[1178];
extern CnkNormalStream180 cart_chunk_model_bank_vertex_commands_21;
extern NJS_CNK_MODEL cart_chunk_model_bank_25_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_25;
extern Sint16 cart_chunk_model_bank_26_model_polygon_commands[3116];
extern CnkNormalStream315 cart_chunk_model_bank_vertex_commands_22;
extern NJS_CNK_MODEL cart_chunk_model_bank_26_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_26;
extern Sint16 cart_chunk_model_bank_27_model_polygon_commands[288];
extern CnkNormalStream36 cart_chunk_model_bank_vertex_commands_23;
extern NJS_CNK_MODEL cart_chunk_model_bank_27_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_27;
extern Sint16 cart_chunk_model_bank_28_model_polygon_commands[150];
extern CnkNormalStream18 cart_chunk_model_bank_vertex_commands_24;
extern NJS_CNK_MODEL cart_chunk_model_bank_28_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_28;
extern Sint16 cart_chunk_model_bank_29_model_polygon_commands[150];
extern CnkNormalStream18 cart_chunk_model_bank_vertex_commands_25;
extern NJS_CNK_MODEL cart_chunk_model_bank_29_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_29;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_30;
extern Sint16 cart_chunk_model_bank_31_model_polygon_commands[1200];
extern CnkNormalStream177 cart_chunk_model_bank_vertex_commands_26;
extern NJS_CNK_MODEL cart_chunk_model_bank_31_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_31;
extern Sint16 cart_chunk_model_bank_32_model_polygon_commands[1348];
extern CnkNormalStream174 cart_chunk_model_bank_vertex_commands_27;
extern NJS_CNK_MODEL cart_chunk_model_bank_32_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_32;
extern Sint16 cart_chunk_model_bank_33_model_polygon_commands[2500];
extern CnkNormalStream274 cart_chunk_model_bank_vertex_commands_28;
extern NJS_CNK_MODEL cart_chunk_model_bank_33_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_33;
extern Sint16 cart_chunk_model_bank_34_model_polygon_commands[126];
extern CnkNormalStream17 cart_chunk_model_bank_vertex_commands_29;
extern NJS_CNK_MODEL cart_chunk_model_bank_34_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_34;
extern Sint16 cart_chunk_model_bank_35_model_polygon_commands[288];
extern CnkNormalStream36 cart_chunk_model_bank_vertex_commands_30;
extern NJS_CNK_MODEL cart_chunk_model_bank_35_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_35;
extern Sint16 cart_chunk_model_bank_36_model_polygon_commands[126];
extern CnkNormalStream17 cart_chunk_model_bank_vertex_commands_31;
extern NJS_CNK_MODEL cart_chunk_model_bank_36_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_36;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_37;
extern Sint16 cart_chunk_model_bank_38_model_polygon_commands[1192];
extern CnkNormalStream508 cart_chunk_model_bank_vertex_commands_32;
extern NJS_CNK_MODEL cart_chunk_model_bank_38_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_38;
extern Sint16 cart_chunk_model_bank_39_model_polygon_commands[1142];
extern CnkNormalStream442 cart_chunk_model_bank_vertex_commands_33;
extern NJS_CNK_MODEL cart_chunk_model_bank_39_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_39;
extern Sint16 cart_chunk_model_bank_40_model_polygon_commands[1048];
extern CnkNormalStream442 cart_chunk_model_bank_vertex_commands_34;
extern NJS_CNK_MODEL cart_chunk_model_bank_40_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_40;
extern Sint16 cart_chunk_model_bank_41_model_polygon_commands[922];
extern CnkNormalStream259 cart_chunk_model_bank_vertex_commands_35;
extern NJS_CNK_MODEL cart_chunk_model_bank_41_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_41;
extern Sint16 cart_chunk_model_bank_42_model_polygon_commands[1366];
extern CnkNormalStream367 cart_chunk_model_bank_vertex_commands_36;
extern NJS_CNK_MODEL cart_chunk_model_bank_42_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_42;
extern Sint16 cart_chunk_model_bank_43_model_polygon_commands[1180];
extern CnkNormalStream374 cart_chunk_model_bank_vertex_commands_37;
extern NJS_CNK_MODEL cart_chunk_model_bank_43_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_43;
extern Sint16 cart_chunk_model_bank_44_model_polygon_commands[882];
extern CnkNormalStream296 cart_chunk_model_bank_vertex_commands_38;
extern NJS_CNK_MODEL cart_chunk_model_bank_44_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_44;
extern Sint16 cart_chunk_model_bank_45_model_polygon_commands[940];
extern CnkNormalStream291 cart_chunk_model_bank_vertex_commands_39;
extern NJS_CNK_MODEL cart_chunk_model_bank_45_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_45;

char AlChild01TextureName[29] __attribute__((aligned(4))) = "al_child01                  ";

char AlChild02TextureName[29] __attribute__((aligned(4))) = "al_child02                  ";

char AlChild03TextureName[29] __attribute__((aligned(4))) = "al_child03                  ";

char AlChild04TextureName[29] __attribute__((aligned(4))) = "al_child04                  ";

char AlEye01TextureName[29] __attribute__((aligned(4))) = "al_eye01                    ";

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

NJS_TEXNAME cart_chunk_model_bank_texture_names[68] = {
#include "assets/CartD/cart_chunk_model_bank_texture_names.inc"
    { cart_chunk_model_bank_texture_names_fields_0(AlChild01TextureName) },
    { cart_chunk_model_bank_texture_names_fields_1(AlChild02TextureName) },
    { cart_chunk_model_bank_texture_names_fields_2(AlChild03TextureName) },
    { cart_chunk_model_bank_texture_names_fields_3(AlChild04TextureName) },
    { cart_chunk_model_bank_texture_names_fields_4(AlEye01TextureName) },
    { cart_chunk_model_bank_texture_names_fields_5(Bat08TextureName) },
    { cart_chunk_model_bank_texture_names_fields_6(Bat10TextureName) },
    { cart_chunk_model_bank_texture_names_fields_7(Bat12TextureName) },
    { cart_chunk_model_bank_texture_names_fields_8(ChaosemeLightblueTextureName) },
    { cart_chunk_model_bank_texture_names_fields_9(Dram02TextureName) },
    { cart_chunk_model_bank_texture_names_fields_10(Egtx00TextureName) },
    { cart_chunk_model_bank_texture_names_fields_11(Egtx01TextureName) },
    { cart_chunk_model_bank_texture_names_fields_12(Egtx02TextureName) },
    { cart_chunk_model_bank_texture_names_fields_13(Egtx03TextureName) },
    { cart_chunk_model_bank_texture_names_fields_14(Egtx04TextureName) },
    { cart_chunk_model_bank_texture_names_fields_15(Egtx05TextureName) },
    { cart_chunk_model_bank_texture_names_fields_16(Egtx06TextureName) },
    { cart_chunk_model_bank_texture_names_fields_17(Egtx07TextureName) },
    { cart_chunk_model_bank_texture_names_fields_18(Karta01TextureName) },
    { cart_chunk_model_bank_texture_names_fields_19(Karta02TextureName) },
    { cart_chunk_model_bank_texture_names_fields_20(Karta08TextureName) },
    { cart_chunk_model_bank_texture_names_fields_21(Karta09TextureName) },
    { cart_chunk_model_bank_texture_names_fields_22(Karta14TextureName) },
    { cart_chunk_model_bank_texture_names_fields_23(Kartc01TextureName) },
    { cart_chunk_model_bank_texture_names_fields_24(Kartc11TextureName) },
    { cart_chunk_model_bank_texture_names_fields_25(KdKtEr01TextureName) },
    { cart_chunk_model_bank_texture_names_fields_26(KdKtEr02TextureName) },
    { cart_chunk_model_bank_texture_names_fields_27(KdKtEr03TextureName) },
    { cart_chunk_model_bank_texture_names_fields_28(KdKtEr04TextureName) },
    { cart_chunk_model_bank_texture_names_fields_29(Ntx00TextureName) },
    { cart_chunk_model_bank_texture_names_fields_30(Ntx01TextureName) },
    { cart_chunk_model_bank_texture_names_fields_31(NCho01TextureName) },
    { cart_chunk_model_bank_texture_names_fields_32(NCho02TextureName) },
    { cart_chunk_model_bank_texture_names_fields_33(NCho03TextureName) },
    { cart_chunk_model_bank_texture_names_fields_34(NCho04TextureName) },
    { cart_chunk_model_bank_texture_names_fields_35(NCho05TextureName) },
    { cart_chunk_model_bank_texture_names_fields_36(NCho06TextureName) },
    { cart_chunk_model_bank_texture_names_fields_37(NCho07TextureName) },
    { cart_chunk_model_bank_texture_names_fields_38(NCho08TextureName) },
    { cart_chunk_model_bank_texture_names_fields_39(NCho09TextureName) },
    { cart_chunk_model_bank_texture_names_fields_40(NCho10TextureName) },
    { cart_chunk_model_bank_texture_names_fields_41(NEw01TextureName) },
    { cart_chunk_model_bank_texture_names_fields_42(NEw02TextureName) },
    { cart_chunk_model_bank_texture_names_fields_43(NEw05TextureName) },
    { cart_chunk_model_bank_texture_names_fields_44(NEw06TextureName) },
    { cart_chunk_model_bank_texture_names_fields_45(NEw07TextureName) },
    { cart_chunk_model_bank_texture_names_fields_46(NEw08TextureName) },
    { cart_chunk_model_bank_texture_names_fields_47(NKn01TextureName) },
    { cart_chunk_model_bank_texture_names_fields_48(NKn02TextureName) },
    { cart_chunk_model_bank_texture_names_fields_49(NKn03TextureName) },
    { cart_chunk_model_bank_texture_names_fields_50(NKn04TextureName) },
    { cart_chunk_model_bank_texture_names_fields_51(NShw01TextureName) },
    { cart_chunk_model_bank_texture_names_fields_52(NShw02TextureName) },
    { cart_chunk_model_bank_texture_names_fields_53(NShw03TextureName) },
    { cart_chunk_model_bank_texture_names_fields_54(NShw04TextureName) },
    { cart_chunk_model_bank_texture_names_fields_55(NShw05TextureName) },
    { cart_chunk_model_bank_texture_names_fields_56(NShw06TextureName) },
    { cart_chunk_model_bank_texture_names_fields_57(NSon01TextureName) },
    { cart_chunk_model_bank_texture_names_fields_58(NSon02TextureName) },
    { cart_chunk_model_bank_texture_names_fields_59(NSon03TextureName) },
    { cart_chunk_model_bank_texture_names_fields_60(NSon04TextureName) },
    { cart_chunk_model_bank_texture_names_fields_61(NSon05TextureName) },
    { cart_chunk_model_bank_texture_names_fields_62(NSon06TextureName) },
    { cart_chunk_model_bank_texture_names_fields_63(Shtx00TextureName) },
    { cart_chunk_model_bank_texture_names_fields_64(Shtx01TextureName) },
    { cart_chunk_model_bank_texture_names_fields_65(Stx00TextureName) },
    { cart_chunk_model_bank_texture_names_fields_66(Stx01TextureName) },
    { cart_chunk_model_bank_texture_names_fields_67(StxRef00TextureName) },
};

NJS_TEXLIST cart_chunk_model_bank_texture_list = {
#include "assets/CartD/cart_chunk_model_bank_texture_list.inc"
    cart_chunk_model_bank_texture_list_fields_0(cart_chunk_model_bank_texture_names)
};

Sint16 cart_chunk_model_bank_01_model_polygon_commands[3498] = {
ASSET_cart_chunk_model_bank_01_model_polygon_commands
};

CnkNormalStream510 cart_chunk_model_bank_vertex_commands_01 = {
ASSET_cart_chunk_model_bank_vertex_commands_01
};

NJS_CNK_MODEL cart_chunk_model_bank_01_model = {
#include "assets/CartD/cart_chunk_model_bank_01_model.inc"
    cart_chunk_model_bank_01_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_01, cart_chunk_model_bank_01_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_01 = {
#include "assets/CartD/cart_chunk_model_bank_object_01.inc"
    cart_chunk_model_bank_object_01_fields_0(&cart_chunk_model_bank_01_model, NULL, NULL)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_02 = {
#include "assets/CartD/cart_chunk_model_bank_object_02.inc"
    cart_chunk_model_bank_object_02_fields_0(NULL, &cart_chunk_model_bank_object_01, NULL)
};

Sint16 cart_chunk_model_bank_03_model_polygon_commands[1274] = {
ASSET_cart_chunk_model_bank_03_model_polygon_commands
};

CnkNormalStream201 cart_chunk_model_bank_vertex_commands_02 = {
ASSET_cart_chunk_model_bank_vertex_commands_02
};

NJS_CNK_MODEL cart_chunk_model_bank_03_model = {
#include "assets/CartD/cart_chunk_model_bank_03_model.inc"
    cart_chunk_model_bank_03_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_02, cart_chunk_model_bank_03_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_03 = {
#include "assets/CartD/cart_chunk_model_bank_object_03.inc"
    cart_chunk_model_bank_object_03_fields_0(&cart_chunk_model_bank_03_model, NULL, NULL)
};

Sint16 cart_chunk_model_bank_04_model_polygon_commands[2326] = {
ASSET_cart_chunk_model_bank_04_model_polygon_commands
};

CnkNormalStream371 cart_chunk_model_bank_vertex_commands_03 = {
ASSET_cart_chunk_model_bank_vertex_commands_03
};

NJS_CNK_MODEL cart_chunk_model_bank_04_model = {
#include "assets/CartD/cart_chunk_model_bank_04_model.inc"
    cart_chunk_model_bank_04_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_03, cart_chunk_model_bank_04_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_04 = {
#include "assets/CartD/cart_chunk_model_bank_object_04.inc"
    cart_chunk_model_bank_object_04_fields_0(&cart_chunk_model_bank_04_model, &cart_chunk_model_bank_object_03, NULL)
};

Sint16 cart_chunk_model_bank_05_model_polygon_commands[3378] = {
ASSET_cart_chunk_model_bank_05_model_polygon_commands
};

CnkNormalStream347 cart_chunk_model_bank_vertex_commands_04 = {
ASSET_cart_chunk_model_bank_vertex_commands_04
};

NJS_CNK_MODEL cart_chunk_model_bank_05_model = {
#include "assets/CartD/cart_chunk_model_bank_05_model.inc"
    cart_chunk_model_bank_05_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_04, cart_chunk_model_bank_05_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_05 = {
#include "assets/CartD/cart_chunk_model_bank_object_05.inc"
    cart_chunk_model_bank_object_05_fields_0(&cart_chunk_model_bank_05_model, &cart_chunk_model_bank_object_04, NULL)
};

Sint16 cart_chunk_model_bank_06_model_polygon_commands[268] = {
ASSET_cart_chunk_model_bank_06_model_polygon_commands
};

CnkNormalStream34 cart_chunk_model_bank_vertex_commands_05 = {
ASSET_cart_chunk_model_bank_vertex_commands_05
};

NJS_CNK_MODEL cart_chunk_model_bank_06_model = {
#include "assets/CartD/cart_chunk_model_bank_06_model.inc"
    cart_chunk_model_bank_06_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_05, cart_chunk_model_bank_06_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_06 = {
#include "assets/CartD/cart_chunk_model_bank_object_06.inc"
    cart_chunk_model_bank_object_06_fields_0(&cart_chunk_model_bank_06_model, NULL, &cart_chunk_model_bank_object_05)
};

Sint16 cart_chunk_model_bank_07_model_polygon_commands[150] = {
ASSET_cart_chunk_model_bank_07_model_polygon_commands
};

CnkNormalStream18 cart_chunk_model_bank_vertex_commands_06 = {
ASSET_cart_chunk_model_bank_vertex_commands_06
};

NJS_CNK_MODEL cart_chunk_model_bank_07_model = {
#include "assets/CartD/cart_chunk_model_bank_07_model.inc"
    cart_chunk_model_bank_07_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_06, cart_chunk_model_bank_07_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_07 = {
#include "assets/CartD/cart_chunk_model_bank_object_07.inc"
    cart_chunk_model_bank_object_07_fields_0(&cart_chunk_model_bank_07_model, NULL, &cart_chunk_model_bank_object_06)
};

Sint16 cart_chunk_model_bank_08_model_polygon_commands[150] = {
ASSET_cart_chunk_model_bank_08_model_polygon_commands
};

CnkNormalStream18 cart_chunk_model_bank_vertex_commands_07 = {
ASSET_cart_chunk_model_bank_vertex_commands_07
};

NJS_CNK_MODEL cart_chunk_model_bank_08_model = {
#include "assets/CartD/cart_chunk_model_bank_08_model.inc"
    cart_chunk_model_bank_08_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_07, cart_chunk_model_bank_08_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_08 = {
#include "assets/CartD/cart_chunk_model_bank_object_08.inc"
    cart_chunk_model_bank_object_08_fields_0(&cart_chunk_model_bank_08_model, NULL, &cart_chunk_model_bank_object_07)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_09 = {
#include "assets/CartD/cart_chunk_model_bank_object_09.inc"
    cart_chunk_model_bank_object_09_fields_0(NULL, &cart_chunk_model_bank_object_08, NULL)
};

Sint16 cart_chunk_model_bank_10_model_polygon_commands[2318] = {
ASSET_cart_chunk_model_bank_10_model_polygon_commands
};

CnkNormalStream325 cart_chunk_model_bank_vertex_commands_08 = {
ASSET_cart_chunk_model_bank_vertex_commands_08
};

NJS_CNK_MODEL cart_chunk_model_bank_10_model = {
#include "assets/CartD/cart_chunk_model_bank_10_model.inc"
    cart_chunk_model_bank_10_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_08, cart_chunk_model_bank_10_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_10 = {
#include "assets/CartD/cart_chunk_model_bank_object_10.inc"
    cart_chunk_model_bank_object_10_fields_0(&cart_chunk_model_bank_10_model, NULL, NULL)
};

Sint16 cart_chunk_model_bank_11_model_polygon_commands[1780] = {
ASSET_cart_chunk_model_bank_11_model_polygon_commands
};

CnkNormalStream222 cart_chunk_model_bank_vertex_commands_09 = {
ASSET_cart_chunk_model_bank_vertex_commands_09
};

NJS_CNK_MODEL cart_chunk_model_bank_11_model = {
#include "assets/CartD/cart_chunk_model_bank_11_model.inc"
    cart_chunk_model_bank_11_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_09, cart_chunk_model_bank_11_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_11 = {
#include "assets/CartD/cart_chunk_model_bank_object_11.inc"
    cart_chunk_model_bank_object_11_fields_0(&cart_chunk_model_bank_11_model, &cart_chunk_model_bank_object_10, NULL)
};

Sint16 cart_chunk_model_bank_12_model_polygon_commands[3062] = {
ASSET_cart_chunk_model_bank_12_model_polygon_commands
};

CnkNormalStream364 cart_chunk_model_bank_vertex_commands_10 = {
ASSET_cart_chunk_model_bank_vertex_commands_10
};

NJS_CNK_MODEL cart_chunk_model_bank_12_model = {
#include "assets/CartD/cart_chunk_model_bank_12_model.inc"
    cart_chunk_model_bank_12_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_10, cart_chunk_model_bank_12_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_12 = {
#include "assets/CartD/cart_chunk_model_bank_object_12.inc"
    cart_chunk_model_bank_object_12_fields_0(&cart_chunk_model_bank_12_model, &cart_chunk_model_bank_object_11, NULL)
};

Sint16 cart_chunk_model_bank_13_model_polygon_commands[288] = {
ASSET_cart_chunk_model_bank_13_model_polygon_commands
};

CnkNormalStream36 cart_chunk_model_bank_vertex_commands_11 = {
ASSET_cart_chunk_model_bank_vertex_commands_11
};

NJS_CNK_MODEL cart_chunk_model_bank_13_model = {
#include "assets/CartD/cart_chunk_model_bank_13_model.inc"
    cart_chunk_model_bank_13_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_11, cart_chunk_model_bank_13_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_13 = {
#include "assets/CartD/cart_chunk_model_bank_object_13.inc"
    cart_chunk_model_bank_object_13_fields_0(&cart_chunk_model_bank_13_model, NULL, &cart_chunk_model_bank_object_12)
};

Sint16 cart_chunk_model_bank_14_model_polygon_commands[150] = {
ASSET_cart_chunk_model_bank_14_model_polygon_commands
};

CnkNormalStream18 cart_chunk_model_bank_vertex_commands_12 = {
ASSET_cart_chunk_model_bank_vertex_commands_12
};

NJS_CNK_MODEL cart_chunk_model_bank_14_model = {
#include "assets/CartD/cart_chunk_model_bank_14_model.inc"
    cart_chunk_model_bank_14_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_12, cart_chunk_model_bank_14_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_14 = {
#include "assets/CartD/cart_chunk_model_bank_object_14.inc"
    cart_chunk_model_bank_object_14_fields_0(&cart_chunk_model_bank_14_model, NULL, &cart_chunk_model_bank_object_13)
};

Sint16 cart_chunk_model_bank_15_model_polygon_commands[150] = {
ASSET_cart_chunk_model_bank_15_model_polygon_commands
};

CnkNormalStream18 cart_chunk_model_bank_vertex_commands_13 = {
ASSET_cart_chunk_model_bank_vertex_commands_13
};

NJS_CNK_MODEL cart_chunk_model_bank_15_model = {
#include "assets/CartD/cart_chunk_model_bank_15_model.inc"
    cart_chunk_model_bank_15_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_13, cart_chunk_model_bank_15_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_15 = {
#include "assets/CartD/cart_chunk_model_bank_object_15.inc"
    cart_chunk_model_bank_object_15_fields_0(&cart_chunk_model_bank_15_model, NULL, &cart_chunk_model_bank_object_14)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_16 = {
#include "assets/CartD/cart_chunk_model_bank_object_16.inc"
    cart_chunk_model_bank_object_16_fields_0(NULL, &cart_chunk_model_bank_object_15, NULL)
};

Sint16 cart_chunk_model_bank_17_model_polygon_commands[3262] = {
ASSET_cart_chunk_model_bank_17_model_polygon_commands
};

CnkNormalStream359 cart_chunk_model_bank_vertex_commands_14 = {
ASSET_cart_chunk_model_bank_vertex_commands_14
};

NJS_CNK_MODEL cart_chunk_model_bank_17_model = {
#include "assets/CartD/cart_chunk_model_bank_17_model.inc"
    cart_chunk_model_bank_17_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_14, cart_chunk_model_bank_17_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_17 = {
#include "assets/CartD/cart_chunk_model_bank_object_17.inc"
    cart_chunk_model_bank_object_17_fields_0(&cart_chunk_model_bank_17_model, NULL, NULL)
};

Sint16 cart_chunk_model_bank_18_model_polygon_commands[1886] = {
ASSET_cart_chunk_model_bank_18_model_polygon_commands
};

CnkNormalStream245 cart_chunk_model_bank_vertex_commands_15 = {
ASSET_cart_chunk_model_bank_vertex_commands_15
};

NJS_CNK_MODEL cart_chunk_model_bank_18_model = {
#include "assets/CartD/cart_chunk_model_bank_18_model.inc"
    cart_chunk_model_bank_18_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_15, cart_chunk_model_bank_18_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_18 = {
#include "assets/CartD/cart_chunk_model_bank_object_18.inc"
    cart_chunk_model_bank_object_18_fields_0(&cart_chunk_model_bank_18_model, &cart_chunk_model_bank_object_17, NULL)
};

Sint16 cart_chunk_model_bank_19_model_polygon_commands[1676] = {
ASSET_cart_chunk_model_bank_19_model_polygon_commands
};

CnkNormalStream274 cart_chunk_model_bank_vertex_commands_16 = {
ASSET_cart_chunk_model_bank_vertex_commands_16
};

NJS_CNK_MODEL cart_chunk_model_bank_19_model = {
#include "assets/CartD/cart_chunk_model_bank_19_model.inc"
    cart_chunk_model_bank_19_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_16, cart_chunk_model_bank_19_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_19 = {
#include "assets/CartD/cart_chunk_model_bank_object_19.inc"
    cart_chunk_model_bank_object_19_fields_0(&cart_chunk_model_bank_19_model, &cart_chunk_model_bank_object_18, NULL)
};

Sint16 cart_chunk_model_bank_20_model_polygon_commands[288] = {
ASSET_cart_chunk_model_bank_20_model_polygon_commands
};

CnkNormalStream36 cart_chunk_model_bank_vertex_commands_17 = {
ASSET_cart_chunk_model_bank_vertex_commands_17
};

NJS_CNK_MODEL cart_chunk_model_bank_20_model = {
#include "assets/CartD/cart_chunk_model_bank_20_model.inc"
    cart_chunk_model_bank_20_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_17, cart_chunk_model_bank_20_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_20 = {
#include "assets/CartD/cart_chunk_model_bank_object_20.inc"
    cart_chunk_model_bank_object_20_fields_0(&cart_chunk_model_bank_20_model, NULL, &cart_chunk_model_bank_object_19)
};

Sint16 cart_chunk_model_bank_21_model_polygon_commands[150] = {
ASSET_cart_chunk_model_bank_21_model_polygon_commands
};

CnkNormalStream18 cart_chunk_model_bank_vertex_commands_18 = {
ASSET_cart_chunk_model_bank_vertex_commands_18
};

NJS_CNK_MODEL cart_chunk_model_bank_21_model = {
#include "assets/CartD/cart_chunk_model_bank_21_model.inc"
    cart_chunk_model_bank_21_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_18, cart_chunk_model_bank_21_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_21 = {
#include "assets/CartD/cart_chunk_model_bank_object_21.inc"
    cart_chunk_model_bank_object_21_fields_0(&cart_chunk_model_bank_21_model, NULL, &cart_chunk_model_bank_object_20)
};

Sint16 cart_chunk_model_bank_22_model_polygon_commands[150] = {
ASSET_cart_chunk_model_bank_22_model_polygon_commands
};

CnkNormalStream18 cart_chunk_model_bank_vertex_commands_19 = {
ASSET_cart_chunk_model_bank_vertex_commands_19
};

NJS_CNK_MODEL cart_chunk_model_bank_22_model = {
#include "assets/CartD/cart_chunk_model_bank_22_model.inc"
    cart_chunk_model_bank_22_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_19, cart_chunk_model_bank_22_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_22 = {
#include "assets/CartD/cart_chunk_model_bank_object_22.inc"
    cart_chunk_model_bank_object_22_fields_0(&cart_chunk_model_bank_22_model, NULL, &cart_chunk_model_bank_object_21)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_23 = {
#include "assets/CartD/cart_chunk_model_bank_object_23.inc"
    cart_chunk_model_bank_object_23_fields_0(NULL, &cart_chunk_model_bank_object_22, NULL)
};

Sint16 cart_chunk_model_bank_24_model_polygon_commands[2380] = {
ASSET_cart_chunk_model_bank_24_model_polygon_commands
};

CnkNormalStream323 cart_chunk_model_bank_vertex_commands_20 = {
ASSET_cart_chunk_model_bank_vertex_commands_20
};

NJS_CNK_MODEL cart_chunk_model_bank_24_model = {
#include "assets/CartD/cart_chunk_model_bank_24_model.inc"
    cart_chunk_model_bank_24_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_20, cart_chunk_model_bank_24_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_24 = {
#include "assets/CartD/cart_chunk_model_bank_object_24.inc"
    cart_chunk_model_bank_object_24_fields_0(&cart_chunk_model_bank_24_model, NULL, NULL)
};

Sint16 cart_chunk_model_bank_25_model_polygon_commands[1178] = {
ASSET_cart_chunk_model_bank_25_model_polygon_commands
};

CnkNormalStream180 cart_chunk_model_bank_vertex_commands_21 = {
ASSET_cart_chunk_model_bank_vertex_commands_21
};

NJS_CNK_MODEL cart_chunk_model_bank_25_model = {
#include "assets/CartD/cart_chunk_model_bank_25_model.inc"
    cart_chunk_model_bank_25_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_21, cart_chunk_model_bank_25_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_25 = {
#include "assets/CartD/cart_chunk_model_bank_object_25.inc"
    cart_chunk_model_bank_object_25_fields_0(&cart_chunk_model_bank_25_model, &cart_chunk_model_bank_object_24, NULL)
};

Sint16 cart_chunk_model_bank_26_model_polygon_commands[3116] = {
ASSET_cart_chunk_model_bank_26_model_polygon_commands
};

CnkNormalStream315 cart_chunk_model_bank_vertex_commands_22 = {
ASSET_cart_chunk_model_bank_vertex_commands_22
};

NJS_CNK_MODEL cart_chunk_model_bank_26_model = {
#include "assets/CartD/cart_chunk_model_bank_26_model.inc"
    cart_chunk_model_bank_26_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_22, cart_chunk_model_bank_26_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_26 = {
#include "assets/CartD/cart_chunk_model_bank_object_26.inc"
    cart_chunk_model_bank_object_26_fields_0(&cart_chunk_model_bank_26_model, &cart_chunk_model_bank_object_25, NULL)
};

Sint16 cart_chunk_model_bank_27_model_polygon_commands[288] = {
ASSET_cart_chunk_model_bank_27_model_polygon_commands
};

CnkNormalStream36 cart_chunk_model_bank_vertex_commands_23 = {
ASSET_cart_chunk_model_bank_vertex_commands_23
};

NJS_CNK_MODEL cart_chunk_model_bank_27_model = {
#include "assets/CartD/cart_chunk_model_bank_27_model.inc"
    cart_chunk_model_bank_27_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_23, cart_chunk_model_bank_27_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_27 = {
#include "assets/CartD/cart_chunk_model_bank_object_27.inc"
    cart_chunk_model_bank_object_27_fields_0(&cart_chunk_model_bank_27_model, NULL, &cart_chunk_model_bank_object_26)
};

Sint16 cart_chunk_model_bank_28_model_polygon_commands[150] = {
ASSET_cart_chunk_model_bank_28_model_polygon_commands
};

CnkNormalStream18 cart_chunk_model_bank_vertex_commands_24 = {
ASSET_cart_chunk_model_bank_vertex_commands_24
};

NJS_CNK_MODEL cart_chunk_model_bank_28_model = {
#include "assets/CartD/cart_chunk_model_bank_28_model.inc"
    cart_chunk_model_bank_28_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_24, cart_chunk_model_bank_28_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_28 = {
#include "assets/CartD/cart_chunk_model_bank_object_28.inc"
    cart_chunk_model_bank_object_28_fields_0(&cart_chunk_model_bank_28_model, NULL, &cart_chunk_model_bank_object_27)
};

Sint16 cart_chunk_model_bank_29_model_polygon_commands[150] = {
ASSET_cart_chunk_model_bank_29_model_polygon_commands
};

CnkNormalStream18 cart_chunk_model_bank_vertex_commands_25 = {
ASSET_cart_chunk_model_bank_vertex_commands_25
};

NJS_CNK_MODEL cart_chunk_model_bank_29_model = {
#include "assets/CartD/cart_chunk_model_bank_29_model.inc"
    cart_chunk_model_bank_29_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_25, cart_chunk_model_bank_29_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_29 = {
#include "assets/CartD/cart_chunk_model_bank_object_29.inc"
    cart_chunk_model_bank_object_29_fields_0(&cart_chunk_model_bank_29_model, NULL, &cart_chunk_model_bank_object_28)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_30 = {
#include "assets/CartD/cart_chunk_model_bank_object_30.inc"
    cart_chunk_model_bank_object_30_fields_0(NULL, &cart_chunk_model_bank_object_29, NULL)
};

Sint16 cart_chunk_model_bank_31_model_polygon_commands[1200] = {
ASSET_cart_chunk_model_bank_31_model_polygon_commands
};

CnkNormalStream177 cart_chunk_model_bank_vertex_commands_26 = {
ASSET_cart_chunk_model_bank_vertex_commands_26
};

NJS_CNK_MODEL cart_chunk_model_bank_31_model = {
#include "assets/CartD/cart_chunk_model_bank_31_model.inc"
    cart_chunk_model_bank_31_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_26, cart_chunk_model_bank_31_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_31 = {
#include "assets/CartD/cart_chunk_model_bank_object_31.inc"
    cart_chunk_model_bank_object_31_fields_0(&cart_chunk_model_bank_31_model, NULL, NULL)
};

Sint16 cart_chunk_model_bank_32_model_polygon_commands[1348] = {
ASSET_cart_chunk_model_bank_32_model_polygon_commands
};

CnkNormalStream174 cart_chunk_model_bank_vertex_commands_27 = {
ASSET_cart_chunk_model_bank_vertex_commands_27
};

NJS_CNK_MODEL cart_chunk_model_bank_32_model = {
#include "assets/CartD/cart_chunk_model_bank_32_model.inc"
    cart_chunk_model_bank_32_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_27, cart_chunk_model_bank_32_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_32 = {
#include "assets/CartD/cart_chunk_model_bank_object_32.inc"
    cart_chunk_model_bank_object_32_fields_0(&cart_chunk_model_bank_32_model, &cart_chunk_model_bank_object_31, NULL)
};

Sint16 cart_chunk_model_bank_33_model_polygon_commands[2500] = {
ASSET_cart_chunk_model_bank_33_model_polygon_commands
};

CnkNormalStream274 cart_chunk_model_bank_vertex_commands_28 = {
ASSET_cart_chunk_model_bank_vertex_commands_28
};

NJS_CNK_MODEL cart_chunk_model_bank_33_model = {
#include "assets/CartD/cart_chunk_model_bank_33_model.inc"
    cart_chunk_model_bank_33_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_28, cart_chunk_model_bank_33_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_33 = {
#include "assets/CartD/cart_chunk_model_bank_object_33.inc"
    cart_chunk_model_bank_object_33_fields_0(&cart_chunk_model_bank_33_model, &cart_chunk_model_bank_object_32, NULL)
};

Sint16 cart_chunk_model_bank_34_model_polygon_commands[126] = {
ASSET_cart_chunk_model_bank_34_model_polygon_commands
};

CnkNormalStream17 cart_chunk_model_bank_vertex_commands_29 = {
ASSET_cart_chunk_model_bank_vertex_commands_29
};

NJS_CNK_MODEL cart_chunk_model_bank_34_model = {
#include "assets/CartD/cart_chunk_model_bank_34_model.inc"
    cart_chunk_model_bank_34_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_29, cart_chunk_model_bank_34_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_34 = {
#include "assets/CartD/cart_chunk_model_bank_object_34.inc"
    cart_chunk_model_bank_object_34_fields_0(&cart_chunk_model_bank_34_model, NULL, &cart_chunk_model_bank_object_33)
};

Sint16 cart_chunk_model_bank_35_model_polygon_commands[288] = {
ASSET_cart_chunk_model_bank_35_model_polygon_commands
};

CnkNormalStream36 cart_chunk_model_bank_vertex_commands_30 = {
ASSET_cart_chunk_model_bank_vertex_commands_30
};

NJS_CNK_MODEL cart_chunk_model_bank_35_model = {
#include "assets/CartD/cart_chunk_model_bank_35_model.inc"
    cart_chunk_model_bank_35_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_30, cart_chunk_model_bank_35_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_35 = {
#include "assets/CartD/cart_chunk_model_bank_object_35.inc"
    cart_chunk_model_bank_object_35_fields_0(&cart_chunk_model_bank_35_model, NULL, &cart_chunk_model_bank_object_34)
};

Sint16 cart_chunk_model_bank_36_model_polygon_commands[126] = {
ASSET_cart_chunk_model_bank_36_model_polygon_commands
};

CnkNormalStream17 cart_chunk_model_bank_vertex_commands_31 = {
ASSET_cart_chunk_model_bank_vertex_commands_31
};

NJS_CNK_MODEL cart_chunk_model_bank_36_model = {
#include "assets/CartD/cart_chunk_model_bank_36_model.inc"
    cart_chunk_model_bank_36_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_31, cart_chunk_model_bank_36_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_36 = {
#include "assets/CartD/cart_chunk_model_bank_object_36.inc"
    cart_chunk_model_bank_object_36_fields_0(&cart_chunk_model_bank_36_model, NULL, &cart_chunk_model_bank_object_35)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_37 = {
#include "assets/CartD/cart_chunk_model_bank_object_37.inc"
    cart_chunk_model_bank_object_37_fields_0(NULL, &cart_chunk_model_bank_object_36, NULL)
};

Sint16 cart_chunk_model_bank_38_model_polygon_commands[1192] = {
ASSET_cart_chunk_model_bank_38_model_polygon_commands
};

CnkNormalStream508 cart_chunk_model_bank_vertex_commands_32 = {
ASSET_cart_chunk_model_bank_vertex_commands_32
};

NJS_CNK_MODEL cart_chunk_model_bank_38_model = {
#include "assets/CartD/cart_chunk_model_bank_38_model.inc"
    cart_chunk_model_bank_38_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_32, cart_chunk_model_bank_38_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_38 = {
#include "assets/CartD/cart_chunk_model_bank_object_38.inc"
    cart_chunk_model_bank_object_38_fields_0(&cart_chunk_model_bank_38_model, NULL, NULL)
};

Sint16 cart_chunk_model_bank_39_model_polygon_commands[1142] = {
ASSET_cart_chunk_model_bank_39_model_polygon_commands
};

CnkNormalStream442 cart_chunk_model_bank_vertex_commands_33 = {
ASSET_cart_chunk_model_bank_vertex_commands_33
};

NJS_CNK_MODEL cart_chunk_model_bank_39_model = {
#include "assets/CartD/cart_chunk_model_bank_39_model.inc"
    cart_chunk_model_bank_39_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_33, cart_chunk_model_bank_39_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_39 = {
#include "assets/CartD/cart_chunk_model_bank_object_39.inc"
    cart_chunk_model_bank_object_39_fields_0(&cart_chunk_model_bank_39_model, NULL, NULL)
};

Sint16 cart_chunk_model_bank_40_model_polygon_commands[1048] = {
ASSET_cart_chunk_model_bank_40_model_polygon_commands
};

CnkNormalStream442 cart_chunk_model_bank_vertex_commands_34 = {
ASSET_cart_chunk_model_bank_vertex_commands_34
};

NJS_CNK_MODEL cart_chunk_model_bank_40_model = {
#include "assets/CartD/cart_chunk_model_bank_40_model.inc"
    cart_chunk_model_bank_40_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_34, cart_chunk_model_bank_40_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_40 = {
#include "assets/CartD/cart_chunk_model_bank_object_40.inc"
    cart_chunk_model_bank_object_40_fields_0(&cart_chunk_model_bank_40_model, NULL, NULL)
};

Sint16 cart_chunk_model_bank_41_model_polygon_commands[922] = {
ASSET_cart_chunk_model_bank_41_model_polygon_commands
};

CnkNormalStream259 cart_chunk_model_bank_vertex_commands_35 = {
ASSET_cart_chunk_model_bank_vertex_commands_35
};

NJS_CNK_MODEL cart_chunk_model_bank_41_model = {
#include "assets/CartD/cart_chunk_model_bank_41_model.inc"
    cart_chunk_model_bank_41_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_35, cart_chunk_model_bank_41_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_41 = {
#include "assets/CartD/cart_chunk_model_bank_object_41.inc"
    cart_chunk_model_bank_object_41_fields_0(&cart_chunk_model_bank_41_model, NULL, NULL)
};

Sint16 cart_chunk_model_bank_42_model_polygon_commands[1366] = {
ASSET_cart_chunk_model_bank_42_model_polygon_commands
};

CnkNormalStream367 cart_chunk_model_bank_vertex_commands_36 = {
ASSET_cart_chunk_model_bank_vertex_commands_36
};

NJS_CNK_MODEL cart_chunk_model_bank_42_model = {
#include "assets/CartD/cart_chunk_model_bank_42_model.inc"
    cart_chunk_model_bank_42_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_36, cart_chunk_model_bank_42_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_42 = {
#include "assets/CartD/cart_chunk_model_bank_object_42.inc"
    cart_chunk_model_bank_object_42_fields_0(&cart_chunk_model_bank_42_model, NULL, NULL)
};

Sint16 cart_chunk_model_bank_43_model_polygon_commands[1180] = {
ASSET_cart_chunk_model_bank_43_model_polygon_commands
};

CnkNormalStream374 cart_chunk_model_bank_vertex_commands_37 = {
ASSET_cart_chunk_model_bank_vertex_commands_37
};

NJS_CNK_MODEL cart_chunk_model_bank_43_model = {
#include "assets/CartD/cart_chunk_model_bank_43_model.inc"
    cart_chunk_model_bank_43_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_37, cart_chunk_model_bank_43_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_43 = {
#include "assets/CartD/cart_chunk_model_bank_object_43.inc"
    cart_chunk_model_bank_object_43_fields_0(&cart_chunk_model_bank_43_model, NULL, NULL)
};

Sint16 cart_chunk_model_bank_44_model_polygon_commands[882] = {
ASSET_cart_chunk_model_bank_44_model_polygon_commands
};

CnkNormalStream296 cart_chunk_model_bank_vertex_commands_38 = {
ASSET_cart_chunk_model_bank_vertex_commands_38
};

NJS_CNK_MODEL cart_chunk_model_bank_44_model = {
#include "assets/CartD/cart_chunk_model_bank_44_model.inc"
    cart_chunk_model_bank_44_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_38, cart_chunk_model_bank_44_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_44 = {
#include "assets/CartD/cart_chunk_model_bank_object_44.inc"
    cart_chunk_model_bank_object_44_fields_0(&cart_chunk_model_bank_44_model, NULL, NULL)
};

Sint16 cart_chunk_model_bank_45_model_polygon_commands[940] = {
ASSET_cart_chunk_model_bank_45_model_polygon_commands
};

CnkNormalStream291 cart_chunk_model_bank_vertex_commands_39 = {
ASSET_cart_chunk_model_bank_vertex_commands_39
};

NJS_CNK_MODEL cart_chunk_model_bank_45_model = {
#include "assets/CartD/cart_chunk_model_bank_45_model.inc"
    cart_chunk_model_bank_45_model_fields_0((Sint32*)&cart_chunk_model_bank_vertex_commands_39, cart_chunk_model_bank_45_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_45 = {
#include "assets/CartD/cart_chunk_model_bank_object_45.inc"
    cart_chunk_model_bank_object_45_fields_0(&cart_chunk_model_bank_45_model, NULL, NULL)
};

#ifndef __cdecl
#define __cdecl
#endif

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[213];
    Uint32 end;
} CnkNormalStream213;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[624];
    Uint32 end;
} CnkNormalStream624;

typedef char CheckSize_CnkNormalStream213[(sizeof(CnkNormalStream213)==5124)?1:-1];
typedef char CheckSize_CnkNormalStream624[(sizeof(CnkNormalStream624)==14988)?1:-1];
extern Sint16 cart_chunk_model_bank_46_model_polygon_commands[664];
extern CnkNormalStream213 cart_chunk_geometry_pair_vertex_commands_01;
extern NJS_CNK_MODEL cart_chunk_model_bank_46_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_46;
extern Sint16 cart_chunk_model_bank_47_model_polygon_commands[1732];
extern CnkNormalStream624 cart_chunk_geometry_pair_vertex_commands_02;
extern NJS_CNK_MODEL cart_chunk_model_bank_47_model;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_47;

Sint16 cart_chunk_model_bank_46_model_polygon_commands[664] = {
ASSET_cart_chunk_model_bank_46_model_polygon_commands
};

CnkNormalStream213 cart_chunk_geometry_pair_vertex_commands_01 = {
ASSET_cart_chunk_geometry_pair_vertex_commands_01
};

NJS_CNK_MODEL cart_chunk_model_bank_46_model = {
#include "assets/CartD/cart_chunk_model_bank_46_model.inc"
    cart_chunk_model_bank_46_model_fields_0((Sint32*)&cart_chunk_geometry_pair_vertex_commands_01, cart_chunk_model_bank_46_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_46 = {
#include "assets/CartD/cart_chunk_model_bank_object_46.inc"
    cart_chunk_model_bank_object_46_fields_0(&cart_chunk_model_bank_46_model, NULL, NULL)
};

Sint16 cart_chunk_model_bank_47_model_polygon_commands[1732] = {
ASSET_cart_chunk_model_bank_47_model_polygon_commands
};

CnkNormalStream624 cart_chunk_geometry_pair_vertex_commands_02 = {
ASSET_cart_chunk_geometry_pair_vertex_commands_02
};

NJS_CNK_MODEL cart_chunk_model_bank_47_model = {
#include "assets/CartD/cart_chunk_model_bank_47_model.inc"
    cart_chunk_model_bank_47_model_fields_0((Sint32*)&cart_chunk_geometry_pair_vertex_commands_02, cart_chunk_model_bank_47_model_polygon_commands)
};

NJS_CNK_OBJECT cart_chunk_model_bank_object_47 = {
#include "assets/CartD/cart_chunk_model_bank_object_47.inc"
    cart_chunk_model_bank_object_47_fields_0(&cart_chunk_model_bank_47_model, NULL, NULL)
};
