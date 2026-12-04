#include "assets/CartD/rocket_thrust.inc"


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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[49];
    Uint32 end;
} CnkNormalStream49;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream49[(sizeof(CnkNormalStream49)==1188)?1:-1];
extern char Roketthrust01TextureName[14];
extern char Roketthrust02TextureName[14];
extern char Roketthrust03TextureName[14];
extern char Roketthrust04TextureName[14];
extern char Roketthrust05TextureName[14];
extern char Roketthrust06TextureName[14];
extern char Roketthrust07TextureName[14];
extern char Roketthrust08TextureName[14];
extern NJS_TEXNAME cart_rocket_thrust_texture_names_01[8];
extern NJS_TEXLIST cart_rocket_thrust_texture_list_01;
extern char Snowp01TextureName[8];
extern char Snowp02TextureName[8];
extern char Snowp01TextureName[8];
extern char Snowp03TextureName[8];
extern char Snowp04TextureName[8];
extern char Snowp05TextureName[8];
extern char Snowp06TextureName[8];
extern char Snowp07TextureName[8];
extern char Snowp08TextureName[8];
extern NJS_TEXNAME cart_rocket_thrust_texture_names_02[8];
extern NJS_TEXLIST cart_rocket_thrust_texture_list_02;
extern char SplashA01TextureName[11];
extern char SplashA02TextureName[11];
extern char SplashA03TextureName[11];
extern char SplashA04TextureName[11];
extern char SplashA05TextureName[11];
extern char SplashA06TextureName[11];
extern char SplashA07TextureName[11];
extern char SplashA08TextureName[11];
extern NJS_TEXNAME cart_rocket_thrust_texture_names_03[8];
extern NJS_TEXLIST cart_rocket_thrust_texture_list_03;
extern char Sikake01128TextureName[14];
extern NJS_TEXNAME cart_rocket_thrust_texture_names_04[1];
extern NJS_TEXLIST cart_rocket_thrust_texture_list_04;
extern Sint16 cart_rocket_thrust_model_polygon_commands[490];
extern CnkNormalStream49 cart_rocket_thrust_vertex_commands;
extern NJS_CNK_MODEL cart_rocket_thrust_model;

char Roketthrust01TextureName[14] __attribute__((aligned(4))) = "roketthrust01";

char Roketthrust02TextureName[14] __attribute__((aligned(4))) = "roketthrust02";

char Roketthrust03TextureName[14] __attribute__((aligned(4))) = "roketthrust03";

char Roketthrust04TextureName[14] __attribute__((aligned(4))) = "roketthrust04";

char Roketthrust05TextureName[14] __attribute__((aligned(4))) = "roketthrust05";

char Roketthrust06TextureName[14] __attribute__((aligned(4))) = "roketthrust06";

char Roketthrust07TextureName[14] __attribute__((aligned(4))) = "roketthrust07";

char Roketthrust08TextureName[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME cart_rocket_thrust_texture_names_01[8] = {
#include "assets/CartD/cart_rocket_thrust_texture_names_01.inc"
    { cart_rocket_thrust_texture_names_01_fields_0(Roketthrust01TextureName) },
    { cart_rocket_thrust_texture_names_01_fields_1(Roketthrust02TextureName) },
    { cart_rocket_thrust_texture_names_01_fields_2(Roketthrust03TextureName) },
    { cart_rocket_thrust_texture_names_01_fields_3(Roketthrust04TextureName) },
    { cart_rocket_thrust_texture_names_01_fields_4(Roketthrust05TextureName) },
    { cart_rocket_thrust_texture_names_01_fields_5(Roketthrust06TextureName) },
    { cart_rocket_thrust_texture_names_01_fields_6(Roketthrust07TextureName) },
    { cart_rocket_thrust_texture_names_01_fields_7(Roketthrust08TextureName) },
};

NJS_TEXLIST cart_rocket_thrust_texture_list_01 = {
#include "assets/CartD/cart_rocket_thrust_texture_list_01.inc"
    cart_rocket_thrust_texture_list_01_fields_0(cart_rocket_thrust_texture_names_01)
};

char Snowp01TextureName[8] __attribute__((aligned(4))) = "snowp01";

char Snowp02TextureName[8] __attribute__((aligned(4))) = "snowp02";

char Snowp03TextureName[8] __attribute__((aligned(4))) = "snowp03";

char Snowp04TextureName[8] __attribute__((aligned(4))) = "snowp04";

char Snowp05TextureName[8] __attribute__((aligned(4))) = "snowp05";

char Snowp06TextureName[8] __attribute__((aligned(4))) = "snowp06";

char Snowp07TextureName[8] __attribute__((aligned(4))) = "snowp07";

char Snowp08TextureName[8] __attribute__((aligned(4))) = "snowp08";

NJS_TEXNAME cart_rocket_thrust_texture_names_02[8] = {
#include "assets/CartD/cart_rocket_thrust_texture_names_02.inc"
    { cart_rocket_thrust_texture_names_02_fields_0(Snowp01TextureName) },
    { cart_rocket_thrust_texture_names_02_fields_1(Snowp02TextureName) },
    { cart_rocket_thrust_texture_names_02_fields_2(Snowp03TextureName) },
    { cart_rocket_thrust_texture_names_02_fields_3(Snowp04TextureName) },
    { cart_rocket_thrust_texture_names_02_fields_4(Snowp05TextureName) },
    { cart_rocket_thrust_texture_names_02_fields_5(Snowp06TextureName) },
    { cart_rocket_thrust_texture_names_02_fields_6(Snowp07TextureName) },
    { cart_rocket_thrust_texture_names_02_fields_7(Snowp08TextureName) },
};

NJS_TEXLIST cart_rocket_thrust_texture_list_02 = {
#include "assets/CartD/cart_rocket_thrust_texture_list_02.inc"
    cart_rocket_thrust_texture_list_02_fields_0(cart_rocket_thrust_texture_names_02)
};

char SplashA01TextureName[11] __attribute__((aligned(4))) = "splash_a01";

char SplashA02TextureName[11] __attribute__((aligned(4))) = "splash_a02";

char SplashA03TextureName[11] __attribute__((aligned(4))) = "splash_a03";

char SplashA04TextureName[11] __attribute__((aligned(4))) = "splash_a04";

char SplashA05TextureName[11] __attribute__((aligned(4))) = "splash_a05";

char SplashA06TextureName[11] __attribute__((aligned(4))) = "splash_a06";

char SplashA07TextureName[11] __attribute__((aligned(4))) = "splash_a07";

char SplashA08TextureName[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME cart_rocket_thrust_texture_names_03[8] = {
#include "assets/CartD/cart_rocket_thrust_texture_names_03.inc"
    { cart_rocket_thrust_texture_names_03_fields_0(SplashA01TextureName) },
    { cart_rocket_thrust_texture_names_03_fields_1(SplashA02TextureName) },
    { cart_rocket_thrust_texture_names_03_fields_2(SplashA03TextureName) },
    { cart_rocket_thrust_texture_names_03_fields_3(SplashA04TextureName) },
    { cart_rocket_thrust_texture_names_03_fields_4(SplashA05TextureName) },
    { cart_rocket_thrust_texture_names_03_fields_5(SplashA06TextureName) },
    { cart_rocket_thrust_texture_names_03_fields_6(SplashA07TextureName) },
    { cart_rocket_thrust_texture_names_03_fields_7(SplashA08TextureName) },
};

NJS_TEXLIST cart_rocket_thrust_texture_list_03 = {
#include "assets/CartD/cart_rocket_thrust_texture_list_03.inc"
    cart_rocket_thrust_texture_list_03_fields_0(cart_rocket_thrust_texture_names_03)
};

char Sikake01128TextureName[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME cart_rocket_thrust_texture_names_04[1] = {
#include "assets/CartD/cart_rocket_thrust_texture_names_04.inc"
    { cart_rocket_thrust_texture_names_04_fields_0(Sikake01128TextureName) },
};

NJS_TEXLIST cart_rocket_thrust_texture_list_04 = {
#include "assets/CartD/cart_rocket_thrust_texture_list_04.inc"
    cart_rocket_thrust_texture_list_04_fields_0(cart_rocket_thrust_texture_names_04)
};

Sint16 cart_rocket_thrust_model_polygon_commands[490] = {
ASSET_cart_rocket_thrust_model_polygon_commands
};

CnkNormalStream49 cart_rocket_thrust_vertex_commands = {
ASSET_cart_rocket_thrust_vertex_commands
};

NJS_CNK_MODEL cart_rocket_thrust_model = {
#include "assets/CartD/cart_rocket_thrust_model.inc"
    cart_rocket_thrust_model_fields_0((Sint32*)&cart_rocket_thrust_vertex_commands, cart_rocket_thrust_model_polygon_commands)
};

NJS_CNK_OBJECT cart_rocket_thrust_object = {
#include "assets/CartD/cart_rocket_thrust_object.inc"
    cart_rocket_thrust_object_fields_0(&cart_rocket_thrust_model)
};
