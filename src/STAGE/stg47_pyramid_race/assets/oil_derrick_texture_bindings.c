#ifdef OIL_DERRICK_OWNS_SARUMAT_MODEL
#include "src/OBJECT/shared/assets/enemy/patrol/sarumat_diffuse_model.inc"
#endif

#include "samt/core.h"
#include "samt/ninja/njchunk.h"

extern NJS_CNK_MODEL shared_sarumat_diffuse_model_chunk_models;
extern NJS_TEXLIST shared_sarumat_diffuse_model_texture_lists;

NJS_CNK_MODEL *short_pyramid_2p_oil_derrick_texture_bindings_model_table[1] = { &shared_sarumat_diffuse_model_chunk_models };
NJS_TEXLIST *short_pyramid_2p_oil_derrick_texture_bindings_texture_list_table[3] = { &shared_sarumat_diffuse_model_texture_lists, NULL, NULL };

char short_pyramid_2p_oil_derrick_texture_bindings_dz_hb_oilderrick_arm256_name[24] __attribute__((aligned(4))) = "dz_hb_oilderrick_arm256";
char short_pyramid_2p_oil_derrick_texture_bindings_dz_hb_oilderrick_leg64_name[23] __attribute__((aligned(4))) = "dz_hb_oilderrick_leg64";
char short_pyramid_2p_oil_derrick_texture_bindings_dz_hb_oilderrick_rid64_name[23] __attribute__((aligned(4))) = "dz_hb_oilderrick_rid64";

#include "assets/stg47D/oil_derrick_motion.inc"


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
    CnkDiffuseVertex vertices[40];
    Uint32 end;
} CnkDiffuseStream40;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[54];
    Uint32 end;
} CnkDiffuseStream54;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[7];
    Uint32 end;
} CnkDiffuseStream7;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[58];
    Uint32 end;
} CnkDiffuseStream58;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream40[(sizeof(CnkDiffuseStream40) == 652) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream54[(sizeof(CnkDiffuseStream54) == 876) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream12[(sizeof(CnkDiffuseStream12) == 204) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream24[(sizeof(CnkDiffuseStream24) == 396) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream7[(sizeof(CnkDiffuseStream7) == 124) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream58[(sizeof(CnkDiffuseStream58) == 940) ? 1 : -1];
extern char short_pyramid_2p_oil_derrick_texture_bindings_dz_hb_oilderrick_arm256_name[24];
extern char short_pyramid_2p_oil_derrick_texture_bindings_dz_hb_oilderrick_leg64_name[23];
extern char short_pyramid_2p_oil_derrick_texture_bindings_dz_hb_oilderrick_rid64_name[23];
extern char short_pyramid_2p_oil_derrick_motion_dz_hb_oilderrick_tank128_name[25];
extern char short_pyramid_2p_oil_derrick_motion_dz_hb_oilderrick_weight128_name[27];
extern char short_pyramid_2p_oil_derrick_motion_dz_hb_oilderrick_wire8_name[23];
extern NJS_TEXNAME short_pyramid_2p_oil_derrick_motion_texture_names[6];
extern NJS_TEXLIST short_pyramid_2p_oil_derrick_motion_texture_list;
extern Sint16 short_pyramid_2p_oil_derrick_motion_01_model_polygon_commands[290];
extern CnkDiffuseStream40 short_pyramid_2p_oil_derrick_motion_vertex_commands_01;
extern NJS_CNK_MODEL short_pyramid_2p_oil_derrick_motion_01_model;
extern NJS_CNK_OBJECT short_pyramid_2p_oil_derrick_motion_object_01;
extern Sint16 short_pyramid_2p_oil_derrick_motion_02_model_polygon_commands[382];
extern CnkDiffuseStream54 short_pyramid_2p_oil_derrick_motion_vertex_commands_02;
extern NJS_CNK_MODEL short_pyramid_2p_oil_derrick_motion_02_model;
extern NJS_CNK_OBJECT short_pyramid_2p_oil_derrick_motion_object_02;
extern Sint16 short_pyramid_2p_oil_derrick_motion_03_model_polygon_commands[136];
extern CnkDiffuseStream12 short_pyramid_2p_oil_derrick_motion_vertex_commands_03;
extern NJS_CNK_MODEL short_pyramid_2p_oil_derrick_motion_03_model;
extern NJS_CNK_OBJECT short_pyramid_2p_oil_derrick_motion_object_03;
extern Sint16 short_pyramid_2p_oil_derrick_motion_04_model_polygon_commands[132];
extern CnkDiffuseStream24 short_pyramid_2p_oil_derrick_motion_vertex_commands_04;
extern NJS_CNK_MODEL short_pyramid_2p_oil_derrick_motion_04_model;
extern NJS_CNK_OBJECT short_pyramid_2p_oil_derrick_motion_object_04;
extern Sint16 short_pyramid_2p_oil_derrick_motion_05_model_polygon_commands[74];
extern CnkDiffuseStream7 short_pyramid_2p_oil_derrick_motion_vertex_commands_05;
extern NJS_CNK_MODEL short_pyramid_2p_oil_derrick_motion_05_model;
extern NJS_CNK_OBJECT short_pyramid_2p_oil_derrick_motion_object_05;
extern Sint16 short_pyramid_2p_oil_derrick_motion_06_model_polygon_commands[400];
extern CnkDiffuseStream58 short_pyramid_2p_oil_derrick_motion_vertex_commands_06;
extern NJS_CNK_MODEL short_pyramid_2p_oil_derrick_motion_06_model;
extern NJS_CNK_OBJECT short_pyramid_2p_oil_derrick_motion_object_06;
extern NJS_MKEY_A short_pyramid_2p_oil_derrick_motion_angle_keys_01[98];
extern NJS_MKEY_A short_pyramid_2p_oil_derrick_motion_angle_keys_02[100];
extern NJS_MKEY_A short_pyramid_2p_oil_derrick_motion_angle_keys_03[100];
extern NJS_MDATA2 short_pyramid_2p_oil_derrick_motion_motion_tracks[6];
extern NJS_MOTION short_pyramid_2p_oil_derrick_motion_motion;

char short_pyramid_2p_oil_derrick_motion_dz_hb_oilderrick_tank128_name[25] __attribute__((aligned(4))) = "dz_hb_oilderrick_tank128";

char short_pyramid_2p_oil_derrick_motion_dz_hb_oilderrick_weight128_name[27] __attribute__((aligned(4))) = "dz_hb_oilderrick_weight128";

char short_pyramid_2p_oil_derrick_motion_dz_hb_oilderrick_wire8_name[23] __attribute__((aligned(4))) = "dz_hb_oilderrick_wire8";

NJS_TEXNAME short_pyramid_2p_oil_derrick_motion_texture_names[6] = {
#include "assets/stg47D/short_pyramid_2p_oil_derrick_motion_texture_names.inc"
    { short_pyramid_2p_oil_derrick_motion_texture_names_fields_0(short_pyramid_2p_oil_derrick_texture_bindings_dz_hb_oilderrick_arm256_name) },
    { short_pyramid_2p_oil_derrick_motion_texture_names_fields_1(short_pyramid_2p_oil_derrick_texture_bindings_dz_hb_oilderrick_leg64_name) },
    { short_pyramid_2p_oil_derrick_motion_texture_names_fields_2(short_pyramid_2p_oil_derrick_texture_bindings_dz_hb_oilderrick_rid64_name) },
    { short_pyramid_2p_oil_derrick_motion_texture_names_fields_3(short_pyramid_2p_oil_derrick_motion_dz_hb_oilderrick_tank128_name) },
    { short_pyramid_2p_oil_derrick_motion_texture_names_fields_4(short_pyramid_2p_oil_derrick_motion_dz_hb_oilderrick_weight128_name) },
    { short_pyramid_2p_oil_derrick_motion_texture_names_fields_5(short_pyramid_2p_oil_derrick_motion_dz_hb_oilderrick_wire8_name) },
};

NJS_TEXLIST short_pyramid_2p_oil_derrick_motion_texture_list = {
#include "assets/stg47D/short_pyramid_2p_oil_derrick_motion_texture_list.inc"
    short_pyramid_2p_oil_derrick_motion_texture_list_fields_0(short_pyramid_2p_oil_derrick_motion_texture_names)
};

Sint16 short_pyramid_2p_oil_derrick_motion_01_model_polygon_commands[290] = {
ASSET_short_pyramid_2p_oil_derrick_motion_01_model_polygon_commands
};

CnkDiffuseStream40 short_pyramid_2p_oil_derrick_motion_vertex_commands_01 = {
ASSET_short_pyramid_2p_oil_derrick_motion_vertex_commands_01
};

NJS_CNK_MODEL short_pyramid_2p_oil_derrick_motion_01_model = {
#include "assets/stg47D/short_pyramid_2p_oil_derrick_motion_01_model.inc"
    short_pyramid_2p_oil_derrick_motion_01_model_fields_0((Sint32*)&short_pyramid_2p_oil_derrick_motion_vertex_commands_01, short_pyramid_2p_oil_derrick_motion_01_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_oil_derrick_motion_object_01 = {
#include "assets/stg47D/short_pyramid_2p_oil_derrick_motion_object_01.inc"
    short_pyramid_2p_oil_derrick_motion_object_01_fields_0(&short_pyramid_2p_oil_derrick_motion_01_model, NULL, NULL)
};

Sint16 short_pyramid_2p_oil_derrick_motion_02_model_polygon_commands[382] = {
ASSET_short_pyramid_2p_oil_derrick_motion_02_model_polygon_commands
};

CnkDiffuseStream54 short_pyramid_2p_oil_derrick_motion_vertex_commands_02 = {
ASSET_short_pyramid_2p_oil_derrick_motion_vertex_commands_02
};

NJS_CNK_MODEL short_pyramid_2p_oil_derrick_motion_02_model = {
#include "assets/stg47D/short_pyramid_2p_oil_derrick_motion_02_model.inc"
    short_pyramid_2p_oil_derrick_motion_02_model_fields_0((Sint32*)&short_pyramid_2p_oil_derrick_motion_vertex_commands_02, short_pyramid_2p_oil_derrick_motion_02_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_oil_derrick_motion_object_02 = {
#include "assets/stg47D/short_pyramid_2p_oil_derrick_motion_object_02.inc"
    short_pyramid_2p_oil_derrick_motion_object_02_fields_0(&short_pyramid_2p_oil_derrick_motion_02_model, NULL, NULL)
};

Sint16 short_pyramid_2p_oil_derrick_motion_03_model_polygon_commands[136] = {
ASSET_short_pyramid_2p_oil_derrick_motion_03_model_polygon_commands
};

CnkDiffuseStream12 short_pyramid_2p_oil_derrick_motion_vertex_commands_03 = {
ASSET_short_pyramid_2p_oil_derrick_motion_vertex_commands_03
};

NJS_CNK_MODEL short_pyramid_2p_oil_derrick_motion_03_model = {
#include "assets/stg47D/short_pyramid_2p_oil_derrick_motion_03_model.inc"
    short_pyramid_2p_oil_derrick_motion_03_model_fields_0((Sint32*)&short_pyramid_2p_oil_derrick_motion_vertex_commands_03, short_pyramid_2p_oil_derrick_motion_03_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_oil_derrick_motion_object_03 = {
#include "assets/stg47D/short_pyramid_2p_oil_derrick_motion_object_03.inc"
    short_pyramid_2p_oil_derrick_motion_object_03_fields_0(&short_pyramid_2p_oil_derrick_motion_03_model, NULL, &short_pyramid_2p_oil_derrick_motion_object_02)
};

Sint16 short_pyramid_2p_oil_derrick_motion_04_model_polygon_commands[132] = {
ASSET_short_pyramid_2p_oil_derrick_motion_04_model_polygon_commands
};

CnkDiffuseStream24 short_pyramid_2p_oil_derrick_motion_vertex_commands_04 = {
ASSET_short_pyramid_2p_oil_derrick_motion_vertex_commands_04
};

NJS_CNK_MODEL short_pyramid_2p_oil_derrick_motion_04_model = {
#include "assets/stg47D/short_pyramid_2p_oil_derrick_motion_04_model.inc"
    short_pyramid_2p_oil_derrick_motion_04_model_fields_0((Sint32*)&short_pyramid_2p_oil_derrick_motion_vertex_commands_04, short_pyramid_2p_oil_derrick_motion_04_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_oil_derrick_motion_object_04 = {
#include "assets/stg47D/short_pyramid_2p_oil_derrick_motion_object_04.inc"
    short_pyramid_2p_oil_derrick_motion_object_04_fields_0(&short_pyramid_2p_oil_derrick_motion_04_model, &short_pyramid_2p_oil_derrick_motion_object_03, &short_pyramid_2p_oil_derrick_motion_object_01)
};

Sint16 short_pyramid_2p_oil_derrick_motion_05_model_polygon_commands[74] = {
ASSET_short_pyramid_2p_oil_derrick_motion_05_model_polygon_commands
};

CnkDiffuseStream7 short_pyramid_2p_oil_derrick_motion_vertex_commands_05 = {
ASSET_short_pyramid_2p_oil_derrick_motion_vertex_commands_05
};

NJS_CNK_MODEL short_pyramid_2p_oil_derrick_motion_05_model = {
#include "assets/stg47D/short_pyramid_2p_oil_derrick_motion_05_model.inc"
    short_pyramid_2p_oil_derrick_motion_05_model_fields_0((Sint32*)&short_pyramid_2p_oil_derrick_motion_vertex_commands_05, short_pyramid_2p_oil_derrick_motion_05_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_oil_derrick_motion_object_05 = {
#include "assets/stg47D/short_pyramid_2p_oil_derrick_motion_object_05.inc"
    short_pyramid_2p_oil_derrick_motion_object_05_fields_0(&short_pyramid_2p_oil_derrick_motion_05_model, NULL, &short_pyramid_2p_oil_derrick_motion_object_04)
};

Sint16 short_pyramid_2p_oil_derrick_motion_06_model_polygon_commands[400] = {
ASSET_short_pyramid_2p_oil_derrick_motion_06_model_polygon_commands
};

CnkDiffuseStream58 short_pyramid_2p_oil_derrick_motion_vertex_commands_06 = {
ASSET_short_pyramid_2p_oil_derrick_motion_vertex_commands_06
};

NJS_CNK_MODEL short_pyramid_2p_oil_derrick_motion_06_model = {
#include "assets/stg47D/short_pyramid_2p_oil_derrick_motion_06_model.inc"
    short_pyramid_2p_oil_derrick_motion_06_model_fields_0((Sint32*)&short_pyramid_2p_oil_derrick_motion_vertex_commands_06, short_pyramid_2p_oil_derrick_motion_06_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_oil_derrick_motion_object_06 = {
#include "assets/stg47D/short_pyramid_2p_oil_derrick_motion_object_06.inc"
    short_pyramid_2p_oil_derrick_motion_object_06_fields_0(&short_pyramid_2p_oil_derrick_motion_06_model, &short_pyramid_2p_oil_derrick_motion_object_05, NULL)
};

NJS_MKEY_A short_pyramid_2p_oil_derrick_motion_angle_keys_01[98] = {
ASSET_short_pyramid_2p_oil_derrick_motion_angle_keys_01
};

NJS_MKEY_A short_pyramid_2p_oil_derrick_motion_angle_keys_02[100] = {
ASSET_short_pyramid_2p_oil_derrick_motion_angle_keys_02
};

NJS_MKEY_A short_pyramid_2p_oil_derrick_motion_angle_keys_03[100] = {
ASSET_short_pyramid_2p_oil_derrick_motion_angle_keys_03
};

NJS_MDATA2 short_pyramid_2p_oil_derrick_motion_motion_tracks[6] = {
#include "assets/stg47D/short_pyramid_2p_oil_derrick_motion_motion_tracks.inc"
    { short_pyramid_2p_oil_derrick_motion_motion_tracks_fields_0(NULL, NULL) },
    { short_pyramid_2p_oil_derrick_motion_motion_tracks_fields_1(NULL, NULL) },
    { short_pyramid_2p_oil_derrick_motion_motion_tracks_fields_2(NULL, short_pyramid_2p_oil_derrick_motion_angle_keys_01) },
    { short_pyramid_2p_oil_derrick_motion_motion_tracks_fields_3(NULL, short_pyramid_2p_oil_derrick_motion_angle_keys_02) },
    { short_pyramid_2p_oil_derrick_motion_motion_tracks_fields_4(NULL, short_pyramid_2p_oil_derrick_motion_angle_keys_03) },
    { short_pyramid_2p_oil_derrick_motion_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION short_pyramid_2p_oil_derrick_motion_motion = {
#include "assets/stg47D/short_pyramid_2p_oil_derrick_motion_motion.inc"
    short_pyramid_2p_oil_derrick_motion_motion_fields_0(short_pyramid_2p_oil_derrick_motion_motion_tracks)
};

#include <sa2b_types.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njtexture.h>

extern NJS_CNK_OBJECT short_pyramid_2p_oil_derrick_motion_object_06;
extern NJS_TEXLIST short_pyramid_2p_oil_derrick_motion_texture_list;
extern NJS_MOTION short_pyramid_2p_oil_derrick_motion_motion;

NJS_MDATA2 short_pyramid_2p_oil_motion_motion_tracks[6] = { 0 };
NJS_MOTION short_pyramid_2p_oil_motion_motion = {
#include "assets/stg47D/short_pyramid_2p_oil_motion_motion.inc"
    short_pyramid_2p_oil_motion_motion_fields_0(short_pyramid_2p_oil_motion_motion_tracks)
};

NJS_CNK_OBJECT *OilObjects[1] = { &short_pyramid_2p_oil_derrick_motion_object_06 };
NJS_TEXLIST *OilTextures[2] = {
#include "assets/stg47D/OilTextures.inc"
    OilTextures_fields_0(&short_pyramid_2p_oil_derrick_motion_texture_list),
};
NJS_MOTION *OilMotions[1] = { &short_pyramid_2p_oil_derrick_motion_motion };
NJS_MOTION *OilShapeMotions[1] = { &short_pyramid_2p_oil_motion_motion };

char short_pyramid_2p_oil_motion_dz_hb_egghasira_sita128_name[] __attribute__((aligned(4))) = "dz_hb_egghasira_sita128";
char short_pyramid_2p_oil_motion_dz_hb_egghasira_ue128_name[] __attribute__((aligned(4))) = "dz_hb_egghasira_ue128";

#include "assets/stg47D/oil_derrick_texture_bindings.inc"

#include "src/STAGE/shared/assets/scene/texture_banks/pillar_model_and_textures.inc"
#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *short_pyramid_2p_pillar_model_texture_list_table[2] = {
#include "assets/stg47D/short_pyramid_2p_pillar_model_texture_list_table.inc"
    short_pyramid_2p_pillar_model_texture_list_table_fields_0(&PillarTextures),
};

CCL_INFO PillarCollision = {
ASSET_PillarCollision
};
