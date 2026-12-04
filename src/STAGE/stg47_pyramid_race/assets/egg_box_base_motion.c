#include "assets/stg47D/egg_box_base_motion.inc"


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
    CnkDiffuseVertex vertices[51];
    Uint32 end;
} CnkDiffuseStream51;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkDiffuseStream18;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[17];
    Uint32 end;
} CnkDiffuseStream17;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[69];
    Uint32 end;
} CnkDiffuseStream69;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[20];
    Uint32 end;
} CnkDiffuseStream20;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream51[(sizeof(CnkDiffuseStream51) == 828) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream16[(sizeof(CnkDiffuseStream16) == 268) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream18[(sizeof(CnkDiffuseStream18) == 300) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream17[(sizeof(CnkDiffuseStream17) == 284) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream69[(sizeof(CnkDiffuseStream69) == 1116) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream20[(sizeof(CnkDiffuseStream20) == 332) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream26[(sizeof(CnkDiffuseStream26) == 428) ? 1 : -1];
extern char short_pyramid_2p_egg_box_base_motion_dz_hb_eggbox_base256_name[21];
extern NJS_TEXNAME short_pyramid_2p_egg_box_base_motion_01_texture_names[1];
extern NJS_TEXLIST short_pyramid_2p_egg_box_base_motion_texture_list_01;
extern Sint16 short_pyramid_2p_egg_box_base_motion_model_01_polygon_commands[386];
extern CnkDiffuseStream51 short_pyramid_2p_egg_box_base_motion_vertex_commands_01;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_base_motion_model_01;
extern NJS_TEXNAME short_pyramid_2p_egg_box_base_motion_02_texture_names[1];
extern NJS_TEXLIST short_pyramid_2p_egg_box_base_motion_texture_list_02;
extern Sint16 short_pyramid_2p_egg_box_base_motion_01_model_polygon_commands[182];
extern CnkDiffuseStream16 short_pyramid_2p_egg_box_base_motion_vertex_commands_02;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_base_motion_01_model;
extern NJS_CNK_OBJECT short_pyramid_2p_egg_box_base_motion_object_01;
extern NJS_TEXNAME short_pyramid_2p_egg_box_base_motion_03_texture_names[1];
extern NJS_TEXLIST short_pyramid_2p_egg_box_base_motion_texture_list_03;
extern Sint16 short_pyramid_2p_egg_box_base_motion_model_02_polygon_commands[102];
extern CnkDiffuseStream18 short_pyramid_2p_egg_box_base_motion_vertex_commands_03;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_base_motion_model_02;
extern Sint16 short_pyramid_2p_egg_box_base_motion_model_03_polygon_commands[102];
extern CnkDiffuseStream18 short_pyramid_2p_egg_box_base_motion_vertex_commands_04;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_base_motion_model_03;
extern Sint16 short_pyramid_2p_egg_box_base_motion_model_04_polygon_commands[102];
extern CnkDiffuseStream17 short_pyramid_2p_egg_box_base_motion_vertex_commands_05;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_base_motion_model_04;
extern NJS_TEXNAME short_pyramid_2p_egg_box_base_motion_04_texture_names[1];
extern NJS_TEXLIST short_pyramid_2p_egg_box_base_motion_texture_list_04;
extern Sint16 short_pyramid_2p_egg_box_base_motion_model_05_polygon_commands[386];
extern CnkDiffuseStream69 short_pyramid_2p_egg_box_base_motion_vertex_commands_06;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_base_motion_model_05;
extern NJS_TEXNAME short_pyramid_2p_egg_box_base_motion_05_texture_names[1];
extern NJS_TEXLIST short_pyramid_2p_egg_box_base_motion_texture_list_05;
extern Sint16 short_pyramid_2p_egg_box_base_motion_02_model_polygon_commands[182];
extern CnkDiffuseStream20 short_pyramid_2p_egg_box_base_motion_vertex_commands_07;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_base_motion_02_model;
extern NJS_CNK_OBJECT short_pyramid_2p_egg_box_base_motion_object_02;
extern NJS_TEXNAME short_pyramid_2p_egg_box_base_motion_06_texture_names[1];
extern NJS_TEXLIST short_pyramid_2p_egg_box_base_motion_texture_list_06;
extern Sint16 short_pyramid_2p_egg_box_base_motion_model_06_polygon_commands[102];
extern CnkDiffuseStream26 short_pyramid_2p_egg_box_base_motion_vertex_commands_08;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_base_motion_model_06;
extern Sint16 short_pyramid_2p_egg_box_base_motion_model_07_polygon_commands[110];
extern CnkDiffuseStream17 short_pyramid_2p_egg_box_base_motion_vertex_commands_09;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_base_motion_model_07;
extern Sint16 short_pyramid_2p_egg_box_base_motion_model_08_polygon_commands[102];
extern CnkDiffuseStream26 short_pyramid_2p_egg_box_base_motion_vertex_commands_10;
extern NJS_CNK_MODEL short_pyramid_2p_egg_box_base_motion_model_08;
extern NJS_MKEY_A short_pyramid_2p_egg_box_base_motion_angle_keys[74];
extern NJS_MDATA2 short_pyramid_2p_egg_box_base_motion_motion_tracks[1];
extern NJS_MOTION short_pyramid_2p_egg_box_base_motion_motion;

char short_pyramid_2p_egg_box_base_motion_dz_hb_eggbox_base256_name[21] __attribute__((aligned(4))) = "dz_hb_eggbox_base256";

NJS_TEXNAME short_pyramid_2p_egg_box_base_motion_01_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_egg_box_base_motion_01_texture_names.inc"
    { short_pyramid_2p_egg_box_base_motion_01_texture_names_fields_0(short_pyramid_2p_egg_box_base_motion_dz_hb_eggbox_base256_name) },
};

NJS_TEXLIST short_pyramid_2p_egg_box_base_motion_texture_list_01 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_base_motion_texture_list_01.inc"
    short_pyramid_2p_egg_box_base_motion_texture_list_01_fields_0(short_pyramid_2p_egg_box_base_motion_01_texture_names)
};

Sint16 short_pyramid_2p_egg_box_base_motion_model_01_polygon_commands[386] = {
ASSET_short_pyramid_2p_egg_box_base_motion_model_01_polygon_commands
};

CnkDiffuseStream51 short_pyramid_2p_egg_box_base_motion_vertex_commands_01 = {
ASSET_short_pyramid_2p_egg_box_base_motion_vertex_commands_01
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_base_motion_model_01 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_base_motion_model_01.inc"
    short_pyramid_2p_egg_box_base_motion_model_01_fields_0((Sint32*)&short_pyramid_2p_egg_box_base_motion_vertex_commands_01, short_pyramid_2p_egg_box_base_motion_model_01_polygon_commands)
};

NJS_TEXNAME short_pyramid_2p_egg_box_base_motion_02_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_egg_box_base_motion_02_texture_names.inc"
    { short_pyramid_2p_egg_box_base_motion_02_texture_names_fields_0(short_pyramid_2p_egg_box_base_motion_dz_hb_eggbox_base256_name) },
};

NJS_TEXLIST short_pyramid_2p_egg_box_base_motion_texture_list_02 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_base_motion_texture_list_02.inc"
    short_pyramid_2p_egg_box_base_motion_texture_list_02_fields_0(short_pyramid_2p_egg_box_base_motion_02_texture_names)
};

Sint16 short_pyramid_2p_egg_box_base_motion_01_model_polygon_commands[182] = {
ASSET_short_pyramid_2p_egg_box_base_motion_01_model_polygon_commands
};

CnkDiffuseStream16 short_pyramid_2p_egg_box_base_motion_vertex_commands_02 = {
ASSET_short_pyramid_2p_egg_box_base_motion_vertex_commands_02
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_base_motion_01_model = {
#include "assets/stg47D/short_pyramid_2p_egg_box_base_motion_01_model.inc"
    short_pyramid_2p_egg_box_base_motion_01_model_fields_0((Sint32*)&short_pyramid_2p_egg_box_base_motion_vertex_commands_02, short_pyramid_2p_egg_box_base_motion_01_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_egg_box_base_motion_object_01 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_base_motion_object_01.inc"
    short_pyramid_2p_egg_box_base_motion_object_01_fields_0(&short_pyramid_2p_egg_box_base_motion_01_model, NULL, NULL)
};

NJS_TEXNAME short_pyramid_2p_egg_box_base_motion_03_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_egg_box_base_motion_03_texture_names.inc"
    { short_pyramid_2p_egg_box_base_motion_03_texture_names_fields_0(short_pyramid_2p_egg_box_base_motion_dz_hb_eggbox_base256_name) },
};

NJS_TEXLIST short_pyramid_2p_egg_box_base_motion_texture_list_03 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_base_motion_texture_list_03.inc"
    short_pyramid_2p_egg_box_base_motion_texture_list_03_fields_0(short_pyramid_2p_egg_box_base_motion_03_texture_names)
};

Sint16 short_pyramid_2p_egg_box_base_motion_model_02_polygon_commands[102] = {
ASSET_short_pyramid_2p_egg_box_base_motion_model_02_polygon_commands
};

CnkDiffuseStream18 short_pyramid_2p_egg_box_base_motion_vertex_commands_03 = {
ASSET_short_pyramid_2p_egg_box_base_motion_vertex_commands_03
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_base_motion_model_02 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_base_motion_model_02.inc"
    short_pyramid_2p_egg_box_base_motion_model_02_fields_0((Sint32*)&short_pyramid_2p_egg_box_base_motion_vertex_commands_03, short_pyramid_2p_egg_box_base_motion_model_02_polygon_commands)
};

Sint16 short_pyramid_2p_egg_box_base_motion_model_03_polygon_commands[102] = {
ASSET_short_pyramid_2p_egg_box_base_motion_model_03_polygon_commands
};

CnkDiffuseStream18 short_pyramid_2p_egg_box_base_motion_vertex_commands_04 = {
ASSET_short_pyramid_2p_egg_box_base_motion_vertex_commands_04
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_base_motion_model_03 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_base_motion_model_03.inc"
    short_pyramid_2p_egg_box_base_motion_model_03_fields_0((Sint32*)&short_pyramid_2p_egg_box_base_motion_vertex_commands_04, short_pyramid_2p_egg_box_base_motion_model_03_polygon_commands)
};

Sint16 short_pyramid_2p_egg_box_base_motion_model_04_polygon_commands[102] = {
ASSET_short_pyramid_2p_egg_box_base_motion_model_04_polygon_commands
};

CnkDiffuseStream17 short_pyramid_2p_egg_box_base_motion_vertex_commands_05 = {
ASSET_short_pyramid_2p_egg_box_base_motion_vertex_commands_05
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_base_motion_model_04 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_base_motion_model_04.inc"
    short_pyramid_2p_egg_box_base_motion_model_04_fields_0((Sint32*)&short_pyramid_2p_egg_box_base_motion_vertex_commands_05, short_pyramid_2p_egg_box_base_motion_model_04_polygon_commands)
};

NJS_TEXNAME short_pyramid_2p_egg_box_base_motion_04_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_egg_box_base_motion_04_texture_names.inc"
    { short_pyramid_2p_egg_box_base_motion_04_texture_names_fields_0(short_pyramid_2p_egg_box_base_motion_dz_hb_eggbox_base256_name) },
};

NJS_TEXLIST short_pyramid_2p_egg_box_base_motion_texture_list_04 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_base_motion_texture_list_04.inc"
    short_pyramid_2p_egg_box_base_motion_texture_list_04_fields_0(short_pyramid_2p_egg_box_base_motion_04_texture_names)
};

Sint16 short_pyramid_2p_egg_box_base_motion_model_05_polygon_commands[386] = {
ASSET_short_pyramid_2p_egg_box_base_motion_model_05_polygon_commands
};

CnkDiffuseStream69 short_pyramid_2p_egg_box_base_motion_vertex_commands_06 = {
ASSET_short_pyramid_2p_egg_box_base_motion_vertex_commands_06
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_base_motion_model_05 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_base_motion_model_05.inc"
    short_pyramid_2p_egg_box_base_motion_model_05_fields_0((Sint32*)&short_pyramid_2p_egg_box_base_motion_vertex_commands_06, short_pyramid_2p_egg_box_base_motion_model_05_polygon_commands)
};

NJS_TEXNAME short_pyramid_2p_egg_box_base_motion_05_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_egg_box_base_motion_05_texture_names.inc"
    { short_pyramid_2p_egg_box_base_motion_05_texture_names_fields_0(short_pyramid_2p_egg_box_base_motion_dz_hb_eggbox_base256_name) },
};

NJS_TEXLIST short_pyramid_2p_egg_box_base_motion_texture_list_05 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_base_motion_texture_list_05.inc"
    short_pyramid_2p_egg_box_base_motion_texture_list_05_fields_0(short_pyramid_2p_egg_box_base_motion_05_texture_names)
};

Sint16 short_pyramid_2p_egg_box_base_motion_02_model_polygon_commands[182] = {
ASSET_short_pyramid_2p_egg_box_base_motion_02_model_polygon_commands
};

CnkDiffuseStream20 short_pyramid_2p_egg_box_base_motion_vertex_commands_07 = {
ASSET_short_pyramid_2p_egg_box_base_motion_vertex_commands_07
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_base_motion_02_model = {
#include "assets/stg47D/short_pyramid_2p_egg_box_base_motion_02_model.inc"
    short_pyramid_2p_egg_box_base_motion_02_model_fields_0((Sint32*)&short_pyramid_2p_egg_box_base_motion_vertex_commands_07, short_pyramid_2p_egg_box_base_motion_02_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_egg_box_base_motion_object_02 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_base_motion_object_02.inc"
    short_pyramid_2p_egg_box_base_motion_object_02_fields_0(&short_pyramid_2p_egg_box_base_motion_02_model, NULL, NULL)
};

NJS_TEXNAME short_pyramid_2p_egg_box_base_motion_06_texture_names[1] = {
#include "assets/stg47D/short_pyramid_2p_egg_box_base_motion_06_texture_names.inc"
    { short_pyramid_2p_egg_box_base_motion_06_texture_names_fields_0(short_pyramid_2p_egg_box_base_motion_dz_hb_eggbox_base256_name) },
};

NJS_TEXLIST short_pyramid_2p_egg_box_base_motion_texture_list_06 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_base_motion_texture_list_06.inc"
    short_pyramid_2p_egg_box_base_motion_texture_list_06_fields_0(short_pyramid_2p_egg_box_base_motion_06_texture_names)
};

Sint16 short_pyramid_2p_egg_box_base_motion_model_06_polygon_commands[102] = {
ASSET_short_pyramid_2p_egg_box_base_motion_model_06_polygon_commands
};

CnkDiffuseStream26 short_pyramid_2p_egg_box_base_motion_vertex_commands_08 = {
ASSET_short_pyramid_2p_egg_box_base_motion_vertex_commands_08
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_base_motion_model_06 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_base_motion_model_06.inc"
    short_pyramid_2p_egg_box_base_motion_model_06_fields_0((Sint32*)&short_pyramid_2p_egg_box_base_motion_vertex_commands_08, short_pyramid_2p_egg_box_base_motion_model_06_polygon_commands)
};

Sint16 short_pyramid_2p_egg_box_base_motion_model_07_polygon_commands[110] = {
ASSET_short_pyramid_2p_egg_box_base_motion_model_07_polygon_commands
};

CnkDiffuseStream17 short_pyramid_2p_egg_box_base_motion_vertex_commands_09 = {
ASSET_short_pyramid_2p_egg_box_base_motion_vertex_commands_09
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_base_motion_model_07 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_base_motion_model_07.inc"
    short_pyramid_2p_egg_box_base_motion_model_07_fields_0((Sint32*)&short_pyramid_2p_egg_box_base_motion_vertex_commands_09, short_pyramid_2p_egg_box_base_motion_model_07_polygon_commands)
};

Sint16 short_pyramid_2p_egg_box_base_motion_model_08_polygon_commands[102] = {
ASSET_short_pyramid_2p_egg_box_base_motion_model_08_polygon_commands
};

CnkDiffuseStream26 short_pyramid_2p_egg_box_base_motion_vertex_commands_10 = {
ASSET_short_pyramid_2p_egg_box_base_motion_vertex_commands_10
};

NJS_CNK_MODEL short_pyramid_2p_egg_box_base_motion_model_08 = {
#include "assets/stg47D/short_pyramid_2p_egg_box_base_motion_model_08.inc"
    short_pyramid_2p_egg_box_base_motion_model_08_fields_0((Sint32*)&short_pyramid_2p_egg_box_base_motion_vertex_commands_10, short_pyramid_2p_egg_box_base_motion_model_08_polygon_commands)
};

NJS_MKEY_A short_pyramid_2p_egg_box_base_motion_angle_keys[74] = {
ASSET_short_pyramid_2p_egg_box_base_motion_angle_keys
};

NJS_MDATA2 short_pyramid_2p_egg_box_base_motion_motion_tracks[1] = {
#include "assets/stg47D/short_pyramid_2p_egg_box_base_motion_motion_tracks.inc"
    { short_pyramid_2p_egg_box_base_motion_motion_tracks_fields_0(NULL, short_pyramid_2p_egg_box_base_motion_angle_keys) },
};

NJS_MOTION short_pyramid_2p_egg_box_base_motion_motion = {
#include "assets/stg47D/short_pyramid_2p_egg_box_base_motion_motion.inc"
    short_pyramid_2p_egg_box_base_motion_motion_fields_0(short_pyramid_2p_egg_box_base_motion_motion_tracks)
};

#include "samt/ninja/njchunk.h"
#include "samt/ninja/njtexture.h"
#include "OBJECT/debris_piece_canonical_types.h"

DebrisPiece short_pyramid_2p_egg_box_base_motion_debris_piece_values_01[3] = {
#include "assets/stg47D/short_pyramid_2p_egg_box_base_motion_debris_piece_values_01.inc"
short_pyramid_2p_egg_box_base_motion_debris_piece_values_01_fields_0(&short_pyramid_2p_egg_box_base_motion_texture_list_03, &short_pyramid_2p_egg_box_base_motion_model_03, &short_pyramid_2p_egg_box_base_motion_texture_list_03, &short_pyramid_2p_egg_box_base_motion_model_02, &short_pyramid_2p_egg_box_base_motion_texture_list_03, &short_pyramid_2p_egg_box_base_motion_model_04)
};

DebrisPiece short_pyramid_2p_egg_box_base_motion_debris_piece_values_02[3] = {
#include "assets/stg47D/short_pyramid_2p_egg_box_base_motion_debris_piece_values_02.inc"
short_pyramid_2p_egg_box_base_motion_debris_piece_values_02_fields_0(&short_pyramid_2p_egg_box_base_motion_texture_list_06, &short_pyramid_2p_egg_box_base_motion_model_08, &short_pyramid_2p_egg_box_base_motion_texture_list_06, &short_pyramid_2p_egg_box_base_motion_model_06, &short_pyramid_2p_egg_box_base_motion_texture_list_06, &short_pyramid_2p_egg_box_base_motion_model_07)
};

NJS_TEXLIST* short_pyramid_2p_egg_box_base_motion_texture_list_table[7] = { &short_pyramid_2p_egg_box_base_motion_texture_list_01, &short_pyramid_2p_egg_box_base_motion_texture_list_02, &short_pyramid_2p_egg_box_base_motion_texture_list_03, &short_pyramid_2p_egg_box_base_motion_texture_list_04, &short_pyramid_2p_egg_box_base_motion_texture_list_05, &short_pyramid_2p_egg_box_base_motion_texture_list_06, NULL };
