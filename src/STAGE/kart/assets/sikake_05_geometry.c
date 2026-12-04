#include "assets/CartD/sikake_05_geometry.inc"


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
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream32[(sizeof(CnkNormalStream32)==780)?1:-1];
extern char Sikake0564TextureName[13];
extern NJS_TEXNAME cart_sikake_05_geometry_texture_names[1];
extern NJS_TEXLIST cart_sikake_05_geometry_texture_list;
extern Sint16 cart_sikake_05_geometry_model_polygon_commands[90];
extern CnkNormalStream32 cart_sikake_05_geometry_vertex_commands;
extern NJS_CNK_MODEL cart_sikake_05_geometry_model;

char Sikake0564TextureName[13] __attribute__((aligned(32))) = "sikake_05_64";

NJS_TEXNAME cart_sikake_05_geometry_texture_names[1] = {
#include "assets/CartD/cart_sikake_05_geometry_texture_names.inc"
    { cart_sikake_05_geometry_texture_names_fields_0(Sikake0564TextureName) },
};

NJS_TEXLIST cart_sikake_05_geometry_texture_list = {
#include "assets/CartD/cart_sikake_05_geometry_texture_list.inc"
    cart_sikake_05_geometry_texture_list_fields_0(cart_sikake_05_geometry_texture_names)
};

Sint16 cart_sikake_05_geometry_model_polygon_commands[90] = {
ASSET_cart_sikake_05_geometry_model_polygon_commands
};

CnkNormalStream32 cart_sikake_05_geometry_vertex_commands = {
ASSET_cart_sikake_05_geometry_vertex_commands
};

NJS_CNK_MODEL cart_sikake_05_geometry_model = {
#include "assets/CartD/cart_sikake_05_geometry_model.inc"
    cart_sikake_05_geometry_model_fields_0((Sint32*)&cart_sikake_05_geometry_vertex_commands, cart_sikake_05_geometry_model_polygon_commands)
};
