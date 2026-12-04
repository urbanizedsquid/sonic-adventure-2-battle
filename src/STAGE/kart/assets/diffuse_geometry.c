#include "assets/CartD/diffuse_geometry.inc"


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
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[182];
    Uint32 end;
} CnkDiffuseStream182;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[168];
    Uint32 end;
} CnkDiffuseStream168;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[166];
    Uint32 end;
} CnkDiffuseStream166;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[198];
    Uint32 end;
} CnkDiffuseStream198;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[170];
    Uint32 end;
} CnkDiffuseStream170;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8)==140)?1:-1];
typedef char CheckSize_CnkDiffuseStream182[(sizeof(CnkDiffuseStream182)==2924)?1:-1];
typedef char CheckSize_CnkDiffuseStream168[(sizeof(CnkDiffuseStream168)==2700)?1:-1];
typedef char CheckSize_CnkDiffuseStream166[(sizeof(CnkDiffuseStream166)==2668)?1:-1];
typedef char CheckSize_CnkDiffuseStream198[(sizeof(CnkDiffuseStream198)==3180)?1:-1];
typedef char CheckSize_CnkDiffuseStream170[(sizeof(CnkDiffuseStream170)==2732)?1:-1];
extern char Miu128Ce002TextureName[29];
extern char Miu32Ce001TextureName[29];
extern char Miu32Ce002TextureName[29];
extern char Miu32Ce004TextureName[29];
extern char Miu32Ce005TextureName[29];
extern char Miu32Ce006TextureName[29];
extern char Miu32Ce007TextureName[29];
extern char Miu32Ce008TextureName[29];
extern char Miu32Ce010TextureName[29];
extern char Miu32Ce011TextureName[29];
extern char Miu32Ce012TextureName[29];
extern char Miu32Ce013TextureName[29];
extern char Miu32Ce014TextureName[29];
extern char Miu64Ce004TextureName[29];
extern char Miu64Ce005TextureName[29];
extern char Miu64Ce006TextureName[29];
extern char Miu64Ce007TextureName[29];
extern char Miu64Ce008TextureName[29];
extern char Miu64Ce009TextureName[29];
extern char Miu64Ce010TextureName[29];
extern char Miu64Ce011TextureName[29];
extern char Miu64Ce012TextureName[29];
extern char Miu64Ce013TextureName[29];
extern char Miu64Ce014TextureName[29];
extern char Miu64Ce015TextureName[29];
extern char Miu64Ce016TextureName[29];
extern char Miu64Ce017TextureName[29];
extern char Miu64Ce018TextureName[29];
extern char Miu64Ce019TextureName[29];
extern char Miu64Ce020TextureName[29];
extern char Miu64Ce021TextureName[29];
extern char Miu64Ce022TextureName[29];
extern char Miu64Ce023TextureName[29];
extern char Miu64Ce024TextureName[29];
extern char Miu64Ce025TextureName[29];
extern char Miu64Ce026TextureName[29];
extern char Miu64Ce027TextureName[29];
extern char Miu64Ce028TextureName[29];
extern char Miu64Ce029TextureName[29];
extern char Miu64Ce030TextureName[29];
extern char Miu64Ce031TextureName[29];
extern char Miu64Ce032TextureName[29];
extern char Miu64Ce033TextureName[29];
extern char Miu64Ce034TextureName[29];
extern char Miu64Ce035TextureName[29];
extern NJS_TEXNAME cart_diffuse_geometry_texture_names[45];
extern NJS_TEXLIST cart_diffuse_geometry_texture_list;
extern Sint16 cart_diffuse_geometry_01_model_polygon_commands[40];
extern CnkDiffuseStream8 cart_diffuse_geometry_vertex_commands_01;
extern NJS_CNK_MODEL cart_diffuse_geometry_01_model;
extern NJS_CNK_OBJECT cart_diffuse_geometry_object_01;
extern Sint16 cart_diffuse_geometry_02_model_polygon_commands[40];
extern CnkDiffuseStream8 cart_diffuse_geometry_vertex_commands_02;
extern NJS_CNK_MODEL cart_diffuse_geometry_02_model;
extern NJS_CNK_OBJECT cart_diffuse_geometry_object_02;
extern Sint16 cart_diffuse_geometry_03_model_polygon_commands[960];
extern CnkDiffuseStream182 cart_diffuse_geometry_vertex_commands_03;
extern NJS_CNK_OBJECT cart_diffuse_geometry_object_02;
extern NJS_CNK_MODEL cart_diffuse_geometry_03_model;
extern NJS_CNK_OBJECT cart_diffuse_geometry_object_03;
extern Sint16 cart_diffuse_geometry_04_model_polygon_commands[40];
extern CnkDiffuseStream8 cart_diffuse_geometry_vertex_commands_04;
extern NJS_CNK_MODEL cart_diffuse_geometry_04_model;
extern NJS_CNK_OBJECT cart_diffuse_geometry_object_04;
extern Sint16 cart_diffuse_geometry_05_model_polygon_commands[40];
extern CnkDiffuseStream8 cart_diffuse_geometry_vertex_commands_05;
extern NJS_CNK_MODEL cart_diffuse_geometry_05_model;
extern NJS_CNK_OBJECT cart_diffuse_geometry_object_05;
extern Sint16 cart_diffuse_geometry_06_model_polygon_commands[942];
extern CnkDiffuseStream168 cart_diffuse_geometry_vertex_commands_06;
extern NJS_CNK_MODEL cart_diffuse_geometry_06_model;
extern NJS_CNK_OBJECT cart_diffuse_geometry_object_06;
extern Sint16 cart_diffuse_geometry_07_model_polygon_commands[40];
extern CnkDiffuseStream8 cart_diffuse_geometry_vertex_commands_07;
extern NJS_CNK_MODEL cart_diffuse_geometry_07_model;
extern NJS_CNK_OBJECT cart_diffuse_geometry_object_07;
extern Sint16 cart_diffuse_geometry_08_model_polygon_commands[40];
extern CnkDiffuseStream8 cart_diffuse_geometry_vertex_commands_08;
extern NJS_CNK_MODEL cart_diffuse_geometry_08_model;
extern NJS_CNK_OBJECT cart_diffuse_geometry_object_08;
extern Sint16 cart_diffuse_geometry_09_model_polygon_commands[922];
extern CnkDiffuseStream166 cart_diffuse_geometry_vertex_commands_09;
extern NJS_CNK_MODEL cart_diffuse_geometry_09_model;
extern NJS_CNK_OBJECT cart_diffuse_geometry_object_09;
extern Sint16 cart_diffuse_geometry_10_model_polygon_commands[40];
extern CnkDiffuseStream8 cart_diffuse_geometry_vertex_commands_10;
extern NJS_CNK_MODEL cart_diffuse_geometry_10_model;
extern NJS_CNK_OBJECT cart_diffuse_geometry_object_10;
extern Sint16 cart_diffuse_geometry_11_model_polygon_commands[40];
extern CnkDiffuseStream8 cart_diffuse_geometry_vertex_commands_11;
extern NJS_CNK_MODEL cart_diffuse_geometry_11_model;
extern NJS_CNK_OBJECT cart_diffuse_geometry_object_11;
extern Sint16 cart_diffuse_geometry_12_model_polygon_commands[948];
extern CnkDiffuseStream198 cart_diffuse_geometry_vertex_commands_12;
extern NJS_CNK_MODEL cart_diffuse_geometry_12_model;
extern NJS_CNK_OBJECT cart_diffuse_geometry_object_12;
extern Sint16 cart_diffuse_geometry_13_model_polygon_commands[40];
extern CnkDiffuseStream8 cart_diffuse_geometry_vertex_commands_13;
extern NJS_CNK_MODEL cart_diffuse_geometry_13_model;
extern NJS_CNK_OBJECT cart_diffuse_geometry_object_13;
extern Sint16 cart_diffuse_geometry_14_model_polygon_commands[40];
extern CnkDiffuseStream8 cart_diffuse_geometry_vertex_commands_14;
extern NJS_CNK_MODEL cart_diffuse_geometry_14_model;
extern NJS_CNK_OBJECT cart_diffuse_geometry_object_14;
extern Sint16 cart_diffuse_geometry_15_model_polygon_commands[944];
extern CnkDiffuseStream168 cart_diffuse_geometry_vertex_commands_15;
extern NJS_CNK_MODEL cart_diffuse_geometry_15_model;
extern NJS_CNK_OBJECT cart_diffuse_geometry_object_15;
extern Sint16 cart_diffuse_geometry_16_model_polygon_commands[40];
extern CnkDiffuseStream8 cart_diffuse_geometry_vertex_commands_16;
extern NJS_CNK_MODEL cart_diffuse_geometry_16_model;
extern NJS_CNK_OBJECT cart_diffuse_geometry_object_16;
extern Sint16 cart_diffuse_geometry_17_model_polygon_commands[40];
extern CnkDiffuseStream8 cart_diffuse_geometry_vertex_commands_17;
extern NJS_CNK_MODEL cart_diffuse_geometry_17_model;
extern NJS_CNK_OBJECT cart_diffuse_geometry_object_17;
extern Sint16 cart_diffuse_geometry_18_model_polygon_commands[852];
extern CnkDiffuseStream170 cart_diffuse_geometry_vertex_commands_18;
extern NJS_CNK_MODEL cart_diffuse_geometry_18_model;
extern NJS_CNK_OBJECT cart_diffuse_geometry_object_18;

char Miu128Ce002TextureName[29] __attribute__((aligned(4))) = "miu128_ce002                ";

char Miu32Ce001TextureName[29] __attribute__((aligned(4))) = "miu32_ce001                 ";

char Miu32Ce002TextureName[29] __attribute__((aligned(4))) = "miu32_ce002                 ";

char Miu32Ce004TextureName[29] __attribute__((aligned(4))) = "miu32_ce004                 ";

char Miu32Ce005TextureName[29] __attribute__((aligned(4))) = "miu32_ce005                 ";

char Miu32Ce006TextureName[29] __attribute__((aligned(4))) = "miu32_ce006                 ";

char Miu32Ce007TextureName[29] __attribute__((aligned(4))) = "miu32_ce007                 ";

char Miu32Ce008TextureName[29] __attribute__((aligned(4))) = "miu32_ce008                 ";

char Miu32Ce010TextureName[29] __attribute__((aligned(4))) = "miu32_ce010                 ";

char Miu32Ce011TextureName[29] __attribute__((aligned(4))) = "miu32_ce011                 ";

char Miu32Ce012TextureName[29] __attribute__((aligned(4))) = "miu32_ce012                 ";

char Miu32Ce013TextureName[29] __attribute__((aligned(4))) = "miu32_ce013                 ";

char Miu32Ce014TextureName[29] __attribute__((aligned(4))) = "miu32_ce014                 ";

char Miu64Ce004TextureName[29] __attribute__((aligned(4))) = "miu64_ce004                 ";

char Miu64Ce005TextureName[29] __attribute__((aligned(4))) = "miu64_ce005                 ";

char Miu64Ce006TextureName[29] __attribute__((aligned(4))) = "miu64_ce006                 ";

char Miu64Ce007TextureName[29] __attribute__((aligned(4))) = "miu64_ce007                 ";

char Miu64Ce008TextureName[29] __attribute__((aligned(4))) = "miu64_ce008                 ";

char Miu64Ce009TextureName[29] __attribute__((aligned(4))) = "miu64_ce009                 ";

char Miu64Ce010TextureName[29] __attribute__((aligned(4))) = "miu64_ce010                 ";

char Miu64Ce011TextureName[29] __attribute__((aligned(4))) = "miu64_ce011                 ";

char Miu64Ce012TextureName[29] __attribute__((aligned(4))) = "miu64_ce012                 ";

char Miu64Ce013TextureName[29] __attribute__((aligned(4))) = "miu64_ce013                 ";

char Miu64Ce014TextureName[29] __attribute__((aligned(4))) = "miu64_ce014                 ";

char Miu64Ce015TextureName[29] __attribute__((aligned(4))) = "miu64_ce015                 ";

char Miu64Ce016TextureName[29] __attribute__((aligned(4))) = "miu64_ce016                 ";

char Miu64Ce017TextureName[29] __attribute__((aligned(4))) = "miu64_ce017                 ";

char Miu64Ce018TextureName[29] __attribute__((aligned(4))) = "miu64_ce018                 ";

char Miu64Ce019TextureName[29] __attribute__((aligned(4))) = "miu64_ce019                 ";

char Miu64Ce020TextureName[29] __attribute__((aligned(4))) = "miu64_ce020                 ";

char Miu64Ce021TextureName[29] __attribute__((aligned(4))) = "miu64_ce021                 ";

char Miu64Ce022TextureName[29] __attribute__((aligned(4))) = "miu64_ce022                 ";

char Miu64Ce023TextureName[29] __attribute__((aligned(4))) = "miu64_ce023                 ";

char Miu64Ce024TextureName[29] __attribute__((aligned(4))) = "miu64_ce024                 ";

char Miu64Ce025TextureName[29] __attribute__((aligned(4))) = "miu64_ce025                 ";

char Miu64Ce026TextureName[29] __attribute__((aligned(4))) = "miu64_ce026                 ";

char Miu64Ce027TextureName[29] __attribute__((aligned(4))) = "miu64_ce027                 ";

char Miu64Ce028TextureName[29] __attribute__((aligned(4))) = "miu64_ce028                 ";

char Miu64Ce029TextureName[29] __attribute__((aligned(4))) = "miu64_ce029                 ";

char Miu64Ce030TextureName[29] __attribute__((aligned(4))) = "miu64_ce030                 ";

char Miu64Ce031TextureName[29] __attribute__((aligned(4))) = "miu64_ce031                 ";

char Miu64Ce032TextureName[29] __attribute__((aligned(4))) = "miu64_ce032                 ";

char Miu64Ce033TextureName[29] __attribute__((aligned(4))) = "miu64_ce033                 ";

char Miu64Ce034TextureName[29] __attribute__((aligned(4))) = "miu64_ce034                 ";

char Miu64Ce035TextureName[29] __attribute__((aligned(4))) = "miu64_ce035                 ";

NJS_TEXNAME cart_diffuse_geometry_texture_names[45] = {
#include "assets/CartD/cart_diffuse_geometry_texture_names.inc"
    { cart_diffuse_geometry_texture_names_fields_0(Miu128Ce002TextureName) },
    { cart_diffuse_geometry_texture_names_fields_1(Miu32Ce001TextureName) },
    { cart_diffuse_geometry_texture_names_fields_2(Miu32Ce002TextureName) },
    { cart_diffuse_geometry_texture_names_fields_3(Miu32Ce004TextureName) },
    { cart_diffuse_geometry_texture_names_fields_4(Miu32Ce005TextureName) },
    { cart_diffuse_geometry_texture_names_fields_5(Miu32Ce006TextureName) },
    { cart_diffuse_geometry_texture_names_fields_6(Miu32Ce007TextureName) },
    { cart_diffuse_geometry_texture_names_fields_7(Miu32Ce008TextureName) },
    { cart_diffuse_geometry_texture_names_fields_8(Miu32Ce010TextureName) },
    { cart_diffuse_geometry_texture_names_fields_9(Miu32Ce011TextureName) },
    { cart_diffuse_geometry_texture_names_fields_10(Miu32Ce012TextureName) },
    { cart_diffuse_geometry_texture_names_fields_11(Miu32Ce013TextureName) },
    { cart_diffuse_geometry_texture_names_fields_12(Miu32Ce014TextureName) },
    { cart_diffuse_geometry_texture_names_fields_13(Miu64Ce004TextureName) },
    { cart_diffuse_geometry_texture_names_fields_14(Miu64Ce005TextureName) },
    { cart_diffuse_geometry_texture_names_fields_15(Miu64Ce006TextureName) },
    { cart_diffuse_geometry_texture_names_fields_16(Miu64Ce007TextureName) },
    { cart_diffuse_geometry_texture_names_fields_17(Miu64Ce008TextureName) },
    { cart_diffuse_geometry_texture_names_fields_18(Miu64Ce009TextureName) },
    { cart_diffuse_geometry_texture_names_fields_19(Miu64Ce010TextureName) },
    { cart_diffuse_geometry_texture_names_fields_20(Miu64Ce011TextureName) },
    { cart_diffuse_geometry_texture_names_fields_21(Miu64Ce012TextureName) },
    { cart_diffuse_geometry_texture_names_fields_22(Miu64Ce013TextureName) },
    { cart_diffuse_geometry_texture_names_fields_23(Miu64Ce014TextureName) },
    { cart_diffuse_geometry_texture_names_fields_24(Miu64Ce015TextureName) },
    { cart_diffuse_geometry_texture_names_fields_25(Miu64Ce016TextureName) },
    { cart_diffuse_geometry_texture_names_fields_26(Miu64Ce017TextureName) },
    { cart_diffuse_geometry_texture_names_fields_27(Miu64Ce018TextureName) },
    { cart_diffuse_geometry_texture_names_fields_28(Miu64Ce019TextureName) },
    { cart_diffuse_geometry_texture_names_fields_29(Miu64Ce020TextureName) },
    { cart_diffuse_geometry_texture_names_fields_30(Miu64Ce021TextureName) },
    { cart_diffuse_geometry_texture_names_fields_31(Miu64Ce022TextureName) },
    { cart_diffuse_geometry_texture_names_fields_32(Miu64Ce023TextureName) },
    { cart_diffuse_geometry_texture_names_fields_33(Miu64Ce024TextureName) },
    { cart_diffuse_geometry_texture_names_fields_34(Miu64Ce025TextureName) },
    { cart_diffuse_geometry_texture_names_fields_35(Miu64Ce026TextureName) },
    { cart_diffuse_geometry_texture_names_fields_36(Miu64Ce027TextureName) },
    { cart_diffuse_geometry_texture_names_fields_37(Miu64Ce028TextureName) },
    { cart_diffuse_geometry_texture_names_fields_38(Miu64Ce029TextureName) },
    { cart_diffuse_geometry_texture_names_fields_39(Miu64Ce030TextureName) },
    { cart_diffuse_geometry_texture_names_fields_40(Miu64Ce031TextureName) },
    { cart_diffuse_geometry_texture_names_fields_41(Miu64Ce032TextureName) },
    { cart_diffuse_geometry_texture_names_fields_42(Miu64Ce033TextureName) },
    { cart_diffuse_geometry_texture_names_fields_43(Miu64Ce034TextureName) },
    { cart_diffuse_geometry_texture_names_fields_44(Miu64Ce035TextureName) },
};

NJS_TEXLIST cart_diffuse_geometry_texture_list = {
#include "assets/CartD/cart_diffuse_geometry_texture_list.inc"
    cart_diffuse_geometry_texture_list_fields_0(cart_diffuse_geometry_texture_names)
};

Sint16 cart_diffuse_geometry_01_model_polygon_commands[40] = {
ASSET_cart_diffuse_geometry_01_model_polygon_commands
};

CnkDiffuseStream8 cart_diffuse_geometry_vertex_commands_01 = {
ASSET_cart_diffuse_geometry_vertex_commands_01
};

NJS_CNK_MODEL cart_diffuse_geometry_01_model = {
#include "assets/CartD/cart_diffuse_geometry_01_model.inc"
    cart_diffuse_geometry_01_model_fields_0((Sint32*)&cart_diffuse_geometry_vertex_commands_01, cart_diffuse_geometry_01_model_polygon_commands)
};

NJS_CNK_OBJECT cart_diffuse_geometry_object_01 = {
#include "assets/CartD/cart_diffuse_geometry_object_01.inc"
    cart_diffuse_geometry_object_01_fields_0(&cart_diffuse_geometry_01_model, NULL, NULL)
};

Sint16 cart_diffuse_geometry_02_model_polygon_commands[40] = {
ASSET_cart_diffuse_geometry_02_model_polygon_commands
};

CnkDiffuseStream8 cart_diffuse_geometry_vertex_commands_02 = {
ASSET_cart_diffuse_geometry_vertex_commands_02
};

NJS_CNK_MODEL cart_diffuse_geometry_02_model = {
#include "assets/CartD/cart_diffuse_geometry_02_model.inc"
    cart_diffuse_geometry_02_model_fields_0((Sint32*)&cart_diffuse_geometry_vertex_commands_02, cart_diffuse_geometry_02_model_polygon_commands)
};

NJS_CNK_OBJECT cart_diffuse_geometry_object_02 = {
#include "assets/CartD/cart_diffuse_geometry_object_02.inc"
    cart_diffuse_geometry_object_02_fields_0(&cart_diffuse_geometry_02_model, NULL, &cart_diffuse_geometry_object_01)
};

Sint16 cart_diffuse_geometry_03_model_polygon_commands[960] = {
ASSET_cart_diffuse_geometry_03_model_polygon_commands
};

CnkDiffuseStream182 cart_diffuse_geometry_vertex_commands_03 = {
ASSET_cart_diffuse_geometry_vertex_commands_03
};

NJS_CNK_MODEL cart_diffuse_geometry_03_model = {
#include "assets/CartD/cart_diffuse_geometry_03_model.inc"
    cart_diffuse_geometry_03_model_fields_0((Sint32*)&cart_diffuse_geometry_vertex_commands_03, cart_diffuse_geometry_03_model_polygon_commands)
};

NJS_CNK_OBJECT cart_diffuse_geometry_object_03 = {
#include "assets/CartD/cart_diffuse_geometry_object_03.inc"
    cart_diffuse_geometry_object_03_fields_0(&cart_diffuse_geometry_03_model, &cart_diffuse_geometry_object_02, NULL)
};

Sint16 cart_diffuse_geometry_04_model_polygon_commands[40] = {
ASSET_cart_diffuse_geometry_04_model_polygon_commands
};

CnkDiffuseStream8 cart_diffuse_geometry_vertex_commands_04 = {
ASSET_cart_diffuse_geometry_vertex_commands_04
};

NJS_CNK_MODEL cart_diffuse_geometry_04_model = {
#include "assets/CartD/cart_diffuse_geometry_04_model.inc"
    cart_diffuse_geometry_04_model_fields_0((Sint32*)&cart_diffuse_geometry_vertex_commands_04, cart_diffuse_geometry_04_model_polygon_commands)
};

NJS_CNK_OBJECT cart_diffuse_geometry_object_04 = {
#include "assets/CartD/cart_diffuse_geometry_object_04.inc"
    cart_diffuse_geometry_object_04_fields_0(&cart_diffuse_geometry_04_model, NULL, NULL)
};

Sint16 cart_diffuse_geometry_05_model_polygon_commands[40] = {
ASSET_cart_diffuse_geometry_05_model_polygon_commands
};

CnkDiffuseStream8 cart_diffuse_geometry_vertex_commands_05 = {
ASSET_cart_diffuse_geometry_vertex_commands_05
};

NJS_CNK_MODEL cart_diffuse_geometry_05_model = {
#include "assets/CartD/cart_diffuse_geometry_05_model.inc"
    cart_diffuse_geometry_05_model_fields_0((Sint32*)&cart_diffuse_geometry_vertex_commands_05, cart_diffuse_geometry_05_model_polygon_commands)
};

NJS_CNK_OBJECT cart_diffuse_geometry_object_05 = {
#include "assets/CartD/cart_diffuse_geometry_object_05.inc"
    cart_diffuse_geometry_object_05_fields_0(&cart_diffuse_geometry_05_model, NULL, &cart_diffuse_geometry_object_04)
};

Sint16 cart_diffuse_geometry_06_model_polygon_commands[942] = {
ASSET_cart_diffuse_geometry_06_model_polygon_commands
};

CnkDiffuseStream168 cart_diffuse_geometry_vertex_commands_06 = {
ASSET_cart_diffuse_geometry_vertex_commands_06
};

NJS_CNK_MODEL cart_diffuse_geometry_06_model = {
#include "assets/CartD/cart_diffuse_geometry_06_model.inc"
    cart_diffuse_geometry_06_model_fields_0((Sint32*)&cart_diffuse_geometry_vertex_commands_06, cart_diffuse_geometry_06_model_polygon_commands)
};

NJS_CNK_OBJECT cart_diffuse_geometry_object_06 = {
#include "assets/CartD/cart_diffuse_geometry_object_06.inc"
    cart_diffuse_geometry_object_06_fields_0(&cart_diffuse_geometry_06_model, &cart_diffuse_geometry_object_05, NULL)
};

Sint16 cart_diffuse_geometry_07_model_polygon_commands[40] = {
ASSET_cart_diffuse_geometry_07_model_polygon_commands
};

CnkDiffuseStream8 cart_diffuse_geometry_vertex_commands_07 = {
ASSET_cart_diffuse_geometry_vertex_commands_07
};

NJS_CNK_MODEL cart_diffuse_geometry_07_model = {
#include "assets/CartD/cart_diffuse_geometry_07_model.inc"
    cart_diffuse_geometry_07_model_fields_0((Sint32*)&cart_diffuse_geometry_vertex_commands_07, cart_diffuse_geometry_07_model_polygon_commands)
};

NJS_CNK_OBJECT cart_diffuse_geometry_object_07 = {
#include "assets/CartD/cart_diffuse_geometry_object_07.inc"
    cart_diffuse_geometry_object_07_fields_0(&cart_diffuse_geometry_07_model, NULL, NULL)
};

Sint16 cart_diffuse_geometry_08_model_polygon_commands[40] = {
ASSET_cart_diffuse_geometry_08_model_polygon_commands
};

CnkDiffuseStream8 cart_diffuse_geometry_vertex_commands_08 = {
ASSET_cart_diffuse_geometry_vertex_commands_08
};

NJS_CNK_MODEL cart_diffuse_geometry_08_model = {
#include "assets/CartD/cart_diffuse_geometry_08_model.inc"
    cart_diffuse_geometry_08_model_fields_0((Sint32*)&cart_diffuse_geometry_vertex_commands_08, cart_diffuse_geometry_08_model_polygon_commands)
};

NJS_CNK_OBJECT cart_diffuse_geometry_object_08 = {
#include "assets/CartD/cart_diffuse_geometry_object_08.inc"
    cart_diffuse_geometry_object_08_fields_0(&cart_diffuse_geometry_08_model, NULL, &cart_diffuse_geometry_object_07)
};

Sint16 cart_diffuse_geometry_09_model_polygon_commands[922] = {
ASSET_cart_diffuse_geometry_09_model_polygon_commands
};

CnkDiffuseStream166 cart_diffuse_geometry_vertex_commands_09 = {
ASSET_cart_diffuse_geometry_vertex_commands_09
};

NJS_CNK_MODEL cart_diffuse_geometry_09_model = {
#include "assets/CartD/cart_diffuse_geometry_09_model.inc"
    cart_diffuse_geometry_09_model_fields_0((Sint32*)&cart_diffuse_geometry_vertex_commands_09, cart_diffuse_geometry_09_model_polygon_commands)
};

NJS_CNK_OBJECT cart_diffuse_geometry_object_09 = {
#include "assets/CartD/cart_diffuse_geometry_object_09.inc"
    cart_diffuse_geometry_object_09_fields_0(&cart_diffuse_geometry_09_model, &cart_diffuse_geometry_object_08, NULL)
};

Sint16 cart_diffuse_geometry_10_model_polygon_commands[40] = {
ASSET_cart_diffuse_geometry_10_model_polygon_commands
};

CnkDiffuseStream8 cart_diffuse_geometry_vertex_commands_10 = {
ASSET_cart_diffuse_geometry_vertex_commands_10
};

NJS_CNK_MODEL cart_diffuse_geometry_10_model = {
#include "assets/CartD/cart_diffuse_geometry_10_model.inc"
    cart_diffuse_geometry_10_model_fields_0((Sint32*)&cart_diffuse_geometry_vertex_commands_10, cart_diffuse_geometry_10_model_polygon_commands)
};

NJS_CNK_OBJECT cart_diffuse_geometry_object_10 = {
#include "assets/CartD/cart_diffuse_geometry_object_10.inc"
    cart_diffuse_geometry_object_10_fields_0(&cart_diffuse_geometry_10_model, NULL, NULL)
};

Sint16 cart_diffuse_geometry_11_model_polygon_commands[40] = {
ASSET_cart_diffuse_geometry_11_model_polygon_commands
};

CnkDiffuseStream8 cart_diffuse_geometry_vertex_commands_11 = {
ASSET_cart_diffuse_geometry_vertex_commands_11
};

NJS_CNK_MODEL cart_diffuse_geometry_11_model = {
#include "assets/CartD/cart_diffuse_geometry_11_model.inc"
    cart_diffuse_geometry_11_model_fields_0((Sint32*)&cart_diffuse_geometry_vertex_commands_11, cart_diffuse_geometry_11_model_polygon_commands)
};

NJS_CNK_OBJECT cart_diffuse_geometry_object_11 = {
#include "assets/CartD/cart_diffuse_geometry_object_11.inc"
    cart_diffuse_geometry_object_11_fields_0(&cart_diffuse_geometry_11_model, NULL, &cart_diffuse_geometry_object_10)
};

Sint16 cart_diffuse_geometry_12_model_polygon_commands[948] = {
ASSET_cart_diffuse_geometry_12_model_polygon_commands
};

CnkDiffuseStream198 cart_diffuse_geometry_vertex_commands_12 = {
ASSET_cart_diffuse_geometry_vertex_commands_12
};

NJS_CNK_MODEL cart_diffuse_geometry_12_model = {
#include "assets/CartD/cart_diffuse_geometry_12_model.inc"
    cart_diffuse_geometry_12_model_fields_0((Sint32*)&cart_diffuse_geometry_vertex_commands_12, cart_diffuse_geometry_12_model_polygon_commands)
};

NJS_CNK_OBJECT cart_diffuse_geometry_object_12 = {
#include "assets/CartD/cart_diffuse_geometry_object_12.inc"
    cart_diffuse_geometry_object_12_fields_0(&cart_diffuse_geometry_12_model, &cart_diffuse_geometry_object_11, NULL)
};

Sint16 cart_diffuse_geometry_13_model_polygon_commands[40] = {
ASSET_cart_diffuse_geometry_13_model_polygon_commands
};

CnkDiffuseStream8 cart_diffuse_geometry_vertex_commands_13 = {
ASSET_cart_diffuse_geometry_vertex_commands_13
};

NJS_CNK_MODEL cart_diffuse_geometry_13_model = {
#include "assets/CartD/cart_diffuse_geometry_13_model.inc"
    cart_diffuse_geometry_13_model_fields_0((Sint32*)&cart_diffuse_geometry_vertex_commands_13, cart_diffuse_geometry_13_model_polygon_commands)
};

NJS_CNK_OBJECT cart_diffuse_geometry_object_13 = {
#include "assets/CartD/cart_diffuse_geometry_object_13.inc"
    cart_diffuse_geometry_object_13_fields_0(&cart_diffuse_geometry_13_model, NULL, NULL)
};

Sint16 cart_diffuse_geometry_14_model_polygon_commands[40] = {
ASSET_cart_diffuse_geometry_14_model_polygon_commands
};

CnkDiffuseStream8 cart_diffuse_geometry_vertex_commands_14 = {
ASSET_cart_diffuse_geometry_vertex_commands_14
};

NJS_CNK_MODEL cart_diffuse_geometry_14_model = {
#include "assets/CartD/cart_diffuse_geometry_14_model.inc"
    cart_diffuse_geometry_14_model_fields_0((Sint32*)&cart_diffuse_geometry_vertex_commands_14, cart_diffuse_geometry_14_model_polygon_commands)
};

NJS_CNK_OBJECT cart_diffuse_geometry_object_14 = {
#include "assets/CartD/cart_diffuse_geometry_object_14.inc"
    cart_diffuse_geometry_object_14_fields_0(&cart_diffuse_geometry_14_model, NULL, &cart_diffuse_geometry_object_13)
};

Sint16 cart_diffuse_geometry_15_model_polygon_commands[944] = {
ASSET_cart_diffuse_geometry_15_model_polygon_commands
};

CnkDiffuseStream168 cart_diffuse_geometry_vertex_commands_15 = {
ASSET_cart_diffuse_geometry_vertex_commands_15
};

NJS_CNK_MODEL cart_diffuse_geometry_15_model = {
#include "assets/CartD/cart_diffuse_geometry_15_model.inc"
    cart_diffuse_geometry_15_model_fields_0((Sint32*)&cart_diffuse_geometry_vertex_commands_15, cart_diffuse_geometry_15_model_polygon_commands)
};

NJS_CNK_OBJECT cart_diffuse_geometry_object_15 = {
#include "assets/CartD/cart_diffuse_geometry_object_15.inc"
    cart_diffuse_geometry_object_15_fields_0(&cart_diffuse_geometry_15_model, &cart_diffuse_geometry_object_14, NULL)
};

Sint16 cart_diffuse_geometry_16_model_polygon_commands[40] = {
ASSET_cart_diffuse_geometry_16_model_polygon_commands
};

CnkDiffuseStream8 cart_diffuse_geometry_vertex_commands_16 = {
ASSET_cart_diffuse_geometry_vertex_commands_16
};

NJS_CNK_MODEL cart_diffuse_geometry_16_model = {
#include "assets/CartD/cart_diffuse_geometry_16_model.inc"
    cart_diffuse_geometry_16_model_fields_0((Sint32*)&cart_diffuse_geometry_vertex_commands_16, cart_diffuse_geometry_16_model_polygon_commands)
};

NJS_CNK_OBJECT cart_diffuse_geometry_object_16 = {
#include "assets/CartD/cart_diffuse_geometry_object_16.inc"
    cart_diffuse_geometry_object_16_fields_0(&cart_diffuse_geometry_16_model, NULL, NULL)
};

Sint16 cart_diffuse_geometry_17_model_polygon_commands[40] = {
ASSET_cart_diffuse_geometry_17_model_polygon_commands
};

CnkDiffuseStream8 cart_diffuse_geometry_vertex_commands_17 = {
ASSET_cart_diffuse_geometry_vertex_commands_17
};

NJS_CNK_MODEL cart_diffuse_geometry_17_model = {
#include "assets/CartD/cart_diffuse_geometry_17_model.inc"
    cart_diffuse_geometry_17_model_fields_0((Sint32*)&cart_diffuse_geometry_vertex_commands_17, cart_diffuse_geometry_17_model_polygon_commands)
};

NJS_CNK_OBJECT cart_diffuse_geometry_object_17 = {
#include "assets/CartD/cart_diffuse_geometry_object_17.inc"
    cart_diffuse_geometry_object_17_fields_0(&cart_diffuse_geometry_17_model, NULL, &cart_diffuse_geometry_object_16)
};

Sint16 cart_diffuse_geometry_18_model_polygon_commands[852] = {
ASSET_cart_diffuse_geometry_18_model_polygon_commands
};

CnkDiffuseStream170 cart_diffuse_geometry_vertex_commands_18 = {
ASSET_cart_diffuse_geometry_vertex_commands_18
};

NJS_CNK_MODEL cart_diffuse_geometry_18_model = {
#include "assets/CartD/cart_diffuse_geometry_18_model.inc"
    cart_diffuse_geometry_18_model_fields_0((Sint32*)&cart_diffuse_geometry_vertex_commands_18, cart_diffuse_geometry_18_model_polygon_commands)
};

NJS_CNK_OBJECT cart_diffuse_geometry_object_18 = {
#include "assets/CartD/cart_diffuse_geometry_object_18.inc"
    cart_diffuse_geometry_object_18_fields_0(&cart_diffuse_geometry_18_model, &cart_diffuse_geometry_object_17, NULL)
};
