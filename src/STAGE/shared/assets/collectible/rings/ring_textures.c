#include "assets/stg13D/city_escape_ring_textures_signed_halfwords.inc"
#include "assets/stg13D/ring_textures.inc"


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
    NJS_VECTOR normal;
} CityEscapeRingCnkNormalVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CityEscapeRingCnkNormalVertex vertices[9];
    Uint32 end;
} CityEscapeRingCnkNormalStream9;
typedef char CheckSize_CnkNormalVertex[(sizeof(CityEscapeRingCnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream9[(sizeof(CityEscapeRingCnkNormalStream9)==228)?1:-1];
extern char RingGroupTaskName[5];
extern char city_escape_sikake_01_128_label_12[14];
extern NJS_TEXNAME city_escape_ring_textures_texture_names[1];
extern NJS_TEXLIST bouncingSwitchDrawTextureList;
extern Sint16 city_escape_ring_textures_signed_halfwords[96];
extern CityEscapeRingCnkNormalStream9 city_escape_ring_textures_vertex_commands;

char RingGroupTaskName[5] __attribute__((aligned(4))) = "Ring";

char city_escape_sikake_01_128_label_12[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME city_escape_ring_textures_texture_names[1] = {
#include "assets/stg13D/city_escape_ring_textures_texture_names.inc"
    { city_escape_ring_textures_texture_names_fields_0(city_escape_sikake_01_128_label_12) },
};

NJS_TEXLIST bouncingSwitchDrawTextureList = {
#include "assets/stg13D/shared_ginja_model_and_particle_settings_texture_lists_copy.inc"
    shared_ginja_model_and_particle_settings_texture_lists_copy_fields_0(city_escape_ring_textures_texture_names)
};

Sint16 city_escape_ring_textures_signed_halfwords[96] = {
ASSET_city_escape_ring_textures_signed_halfwords
};

CityEscapeRingCnkNormalStream9 city_escape_ring_textures_vertex_commands = {
ASSET_city_escape_ring_textures_vertex_commands
};
