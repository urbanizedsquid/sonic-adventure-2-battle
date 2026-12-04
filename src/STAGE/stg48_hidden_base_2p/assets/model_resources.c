#include "assets/stg48D/model_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
size_assert(CnkDiffuseStream12,204);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24,396);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[40];
    Uint32 end;
} CnkDiffuseStream40;
size_assert(CnkDiffuseStream40,652);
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
    CnkDiffuseVertex vertices[58];
    Uint32 end;
} CnkDiffuseStream58;
size_assert(CnkDiffuseStream58,940);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[7];
    Uint32 end;
} CnkDiffuseStream7;
size_assert(CnkDiffuseStream7,124);
extern char hidden_base_2p_model_dz_hb_oilderrick_tank128_name[25];
extern char hidden_base_2p_model_dz_hb_oilderrick_weight128_name[27];
extern char hidden_base_2p_model_dz_hb_oilderrick_wire8_name[23];
extern NJS_TEXNAME hidden_base_2p_model_texture_names[6];
extern NJS_TEXLIST hidden_base_2p_model_texture_list;
extern Sint16 hidden_base_2p_model_01_model_polygons[290];
extern CnkDiffuseStream40 hidden_base_2p_model_01_vertices;
extern NJS_CNK_MODEL hidden_base_2p_model_01_model;
extern NJS_CNK_OBJECT hidden_base_2p_model_object_01;
extern Sint16 hidden_base_2p_model_02_model_polygons[382];
extern CnkDiffuseStream54 hidden_base_2p_model_02_vertices;
extern NJS_CNK_MODEL hidden_base_2p_model_02_model;
extern NJS_CNK_OBJECT hidden_base_2p_model_object_02;
extern Sint16 hidden_base_2p_model_03_model_polygons[136];
extern CnkDiffuseStream12 hidden_base_2p_model_03_vertices;
extern NJS_CNK_MODEL hidden_base_2p_model_03_model;
extern NJS_CNK_OBJECT hidden_base_2p_model_object_03;
extern Sint16 hidden_base_2p_model_04_model_polygons[132];
extern CnkDiffuseStream24 hidden_base_2p_model_04_vertices;
extern NJS_CNK_MODEL hidden_base_2p_model_04_model;
extern NJS_CNK_OBJECT hidden_base_2p_model_object_04;
extern Sint16 hidden_base_2p_model_05_model_polygons[74];
extern CnkDiffuseStream7 hidden_base_2p_model_05_vertices;
extern NJS_CNK_MODEL hidden_base_2p_model_05_model;
extern NJS_CNK_OBJECT hidden_base_2p_model_object_05;
extern Sint16 hidden_base_2p_model_06_model_polygons[400];
extern CnkDiffuseStream58 hidden_base_2p_model_06_vertices;
extern NJS_CNK_MODEL hidden_base_2p_model_06_model;
extern NJS_CNK_OBJECT hidden_base_2p_model_object_06;
extern NJS_MKEY_A hidden_base_2p_model_angle_keys_01[98];
extern NJS_MKEY_A hidden_base_2p_model_angle_keys_02[100];
extern NJS_MKEY_A hidden_base_2p_model_angle_keys_03[100];
extern NJS_MDATA2 hidden_base_2p_model_01_motion_tracks[6];
extern NJS_MOTION hidden_base_2p_model_motion_01;
extern char hidden_base_2p_stage_item_strings_dz_hb_oilderrick_arm256_name[24];
extern char hidden_base_2p_stage_item_strings_dz_hb_oilderrick_leg64_name[23];
extern char hidden_base_2p_stage_item_strings_dz_hb_oilderrick_rid64_name[23];

char hidden_base_2p_model_dz_hb_oilderrick_tank128_name[25] __attribute__((aligned(4))) = "dz_hb_oilderrick_tank128";

char hidden_base_2p_model_dz_hb_oilderrick_weight128_name[27] __attribute__((aligned(4))) = "dz_hb_oilderrick_weight128";

char hidden_base_2p_model_dz_hb_oilderrick_wire8_name[23] __attribute__((aligned(4))) = "dz_hb_oilderrick_wire8";

NJS_TEXNAME hidden_base_2p_model_texture_names[6] = {
#include "assets/stg48D/hidden_base_2p_model_texture_names.inc"
    { hidden_base_2p_model_texture_names_fields_0(hidden_base_2p_stage_item_strings_dz_hb_oilderrick_arm256_name) },
    { hidden_base_2p_model_texture_names_fields_1(hidden_base_2p_stage_item_strings_dz_hb_oilderrick_leg64_name) },
    { hidden_base_2p_model_texture_names_fields_2(hidden_base_2p_stage_item_strings_dz_hb_oilderrick_rid64_name) },
    { hidden_base_2p_model_texture_names_fields_3(hidden_base_2p_model_dz_hb_oilderrick_tank128_name) },
    { hidden_base_2p_model_texture_names_fields_4(hidden_base_2p_model_dz_hb_oilderrick_weight128_name) },
    { hidden_base_2p_model_texture_names_fields_5(hidden_base_2p_model_dz_hb_oilderrick_wire8_name) },
};

NJS_TEXLIST hidden_base_2p_model_texture_list = {
#include "assets/stg48D/hidden_base_2p_model_texture_list.inc"
    hidden_base_2p_model_texture_list_fields_0(hidden_base_2p_model_texture_names)
};

Sint16 hidden_base_2p_model_01_model_polygons[290] = {
ASSET_hidden_base_2p_model_01_model_polygons
};

CnkDiffuseStream40 hidden_base_2p_model_01_vertices = {
ASSET_hidden_base_2p_model_01_vertices
};

NJS_CNK_MODEL hidden_base_2p_model_01_model = {
#include "assets/stg48D/hidden_base_2p_model_01_model.inc"
    hidden_base_2p_model_01_model_fields_0((Sint32*)&hidden_base_2p_model_01_vertices, hidden_base_2p_model_01_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_model_object_01 = {
#include "assets/stg48D/hidden_base_2p_model_object_01.inc"
    hidden_base_2p_model_object_01_fields_0(&hidden_base_2p_model_01_model, NULL, NULL)
};

Sint16 hidden_base_2p_model_02_model_polygons[382] = {
ASSET_hidden_base_2p_model_02_model_polygons
};

CnkDiffuseStream54 hidden_base_2p_model_02_vertices = {
ASSET_hidden_base_2p_model_02_vertices
};

NJS_CNK_MODEL hidden_base_2p_model_02_model = {
#include "assets/stg48D/hidden_base_2p_model_02_model.inc"
    hidden_base_2p_model_02_model_fields_0((Sint32*)&hidden_base_2p_model_02_vertices, hidden_base_2p_model_02_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_model_object_02 = {
#include "assets/stg48D/hidden_base_2p_model_object_02.inc"
    hidden_base_2p_model_object_02_fields_0(&hidden_base_2p_model_02_model, NULL, NULL)
};

Sint16 hidden_base_2p_model_03_model_polygons[136] = {
ASSET_hidden_base_2p_model_03_model_polygons
};

CnkDiffuseStream12 hidden_base_2p_model_03_vertices = {
ASSET_hidden_base_2p_model_03_vertices
};

NJS_CNK_MODEL hidden_base_2p_model_03_model = {
#include "assets/stg48D/hidden_base_2p_model_03_model.inc"
    hidden_base_2p_model_03_model_fields_0((Sint32*)&hidden_base_2p_model_03_vertices, hidden_base_2p_model_03_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_model_object_03 = {
#include "assets/stg48D/hidden_base_2p_model_object_03.inc"
    hidden_base_2p_model_object_03_fields_0(&hidden_base_2p_model_03_model, NULL, &hidden_base_2p_model_object_02)
};

Sint16 hidden_base_2p_model_04_model_polygons[132] = {
ASSET_hidden_base_2p_model_04_model_polygons
};

CnkDiffuseStream24 hidden_base_2p_model_04_vertices = {
ASSET_hidden_base_2p_model_04_vertices
};

NJS_CNK_MODEL hidden_base_2p_model_04_model = {
#include "assets/stg48D/hidden_base_2p_model_04_model.inc"
    hidden_base_2p_model_04_model_fields_0((Sint32*)&hidden_base_2p_model_04_vertices, hidden_base_2p_model_04_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_model_object_04 = {
#include "assets/stg48D/hidden_base_2p_model_object_04.inc"
    hidden_base_2p_model_object_04_fields_0(&hidden_base_2p_model_04_model, &hidden_base_2p_model_object_03, &hidden_base_2p_model_object_01)
};

Sint16 hidden_base_2p_model_05_model_polygons[74] = {
ASSET_hidden_base_2p_model_05_model_polygons
};

CnkDiffuseStream7 hidden_base_2p_model_05_vertices = {
ASSET_hidden_base_2p_model_05_vertices
};

NJS_CNK_MODEL hidden_base_2p_model_05_model = {
#include "assets/stg48D/hidden_base_2p_model_05_model.inc"
    hidden_base_2p_model_05_model_fields_0((Sint32*)&hidden_base_2p_model_05_vertices, hidden_base_2p_model_05_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_model_object_05 = {
#include "assets/stg48D/hidden_base_2p_model_object_05.inc"
    hidden_base_2p_model_object_05_fields_0(&hidden_base_2p_model_05_model, NULL, &hidden_base_2p_model_object_04)
};

Sint16 hidden_base_2p_model_06_model_polygons[400] = {
ASSET_hidden_base_2p_model_06_model_polygons
};

CnkDiffuseStream58 hidden_base_2p_model_06_vertices = {
ASSET_hidden_base_2p_model_06_vertices
};

NJS_CNK_MODEL hidden_base_2p_model_06_model = {
#include "assets/stg48D/hidden_base_2p_model_06_model.inc"
    hidden_base_2p_model_06_model_fields_0((Sint32*)&hidden_base_2p_model_06_vertices, hidden_base_2p_model_06_model_polygons)
};

NJS_CNK_OBJECT hidden_base_2p_model_object_06 = {
#include "assets/stg48D/hidden_base_2p_model_object_06.inc"
    hidden_base_2p_model_object_06_fields_0(&hidden_base_2p_model_06_model, &hidden_base_2p_model_object_05, NULL)
};

NJS_MKEY_A hidden_base_2p_model_angle_keys_01[98] = {
ASSET_hidden_base_2p_model_angle_keys_01
};

NJS_MKEY_A hidden_base_2p_model_angle_keys_02[100] = {
ASSET_hidden_base_2p_model_angle_keys_02
};

NJS_MKEY_A hidden_base_2p_model_angle_keys_03[100] = {
ASSET_hidden_base_2p_model_angle_keys_03
};

NJS_MDATA2 hidden_base_2p_model_01_motion_tracks[6] = {
#include "assets/stg48D/hidden_base_2p_model_01_motion_tracks.inc"
    { hidden_base_2p_model_01_motion_tracks_fields_0(NULL, NULL) },
    { hidden_base_2p_model_01_motion_tracks_fields_1(NULL, NULL) },
    { hidden_base_2p_model_01_motion_tracks_fields_2(NULL, hidden_base_2p_model_angle_keys_01) },
    { hidden_base_2p_model_01_motion_tracks_fields_3(NULL, hidden_base_2p_model_angle_keys_02) },
    { hidden_base_2p_model_01_motion_tracks_fields_4(NULL, hidden_base_2p_model_angle_keys_03) },
    { hidden_base_2p_model_01_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION hidden_base_2p_model_motion_01 = {
#include "assets/stg48D/hidden_base_2p_model_motion_01.inc"
    hidden_base_2p_model_motion_01_fields_0(hidden_base_2p_model_01_motion_tracks)
};

#undef CNK_COLOR32
#undef GX_PRIMITIVE
#undef GX_INDEX3
#undef GX_INDEX111
#undef GX_INDEX112
#undef GX_INDEX11
#undef GX_INDEX221
#undef GX_INDEX222
#undef GX_INDEX22

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#include <samt/sonic/light.h>
#include <stddef.h>

extern NJS_CNK_OBJECT hidden_base_2p_model_object_06;
extern NJS_MDATA2 hidden_base_2p_model_02_motion_tracks[6];
extern NJS_MOTION hidden_base_2p_model_motion_02;
extern void* OilObjects[1];

NJS_MDATA2 hidden_base_2p_model_02_motion_tracks[6] = {
#include "assets/stg48D/hidden_base_2p_model_02_motion_tracks.inc"
    { hidden_base_2p_model_02_motion_tracks_fields_0(NULL, NULL) },
    { hidden_base_2p_model_02_motion_tracks_fields_1(NULL, NULL) },
    { hidden_base_2p_model_02_motion_tracks_fields_2(NULL, NULL) },
    { hidden_base_2p_model_02_motion_tracks_fields_3(NULL, NULL) },
    { hidden_base_2p_model_02_motion_tracks_fields_4(NULL, NULL) },
    { hidden_base_2p_model_02_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION hidden_base_2p_model_motion_02 = {
#include "assets/stg48D/hidden_base_2p_model_motion_02.inc"
    hidden_base_2p_model_motion_02_fields_0(hidden_base_2p_model_02_motion_tracks)
};

void* OilObjects[1] = { &hidden_base_2p_model_object_06 };

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"

#include "samt/ninja/njbasic.h"

/* Existing domain type from independent_upgrade_helpers_gc_local.h; no unrelated player declarations are needed by this DATA-only provider. */

extern NJS_TEXLIST hidden_base_2p_model_texture_list;
extern NJS_TEXLIST* OilTextures[2];

NJS_TEXLIST* OilTextures[2] = { &hidden_base_2p_model_texture_list, NULL };

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>

#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[44];
    Uint32 end;
} CnkDiffuseStream44;
typedef char CheckSize_CnkDiffuseStream44[(sizeof(CnkDiffuseStream44) == 716) ? 1 : -1];

extern NJS_MOTION hidden_base_2p_model_motion_01;
extern NJS_MOTION hidden_base_2p_model_motion_02;
extern NJS_MOTION* OilMotions[1];
extern NJS_MOTION* OilShapeMotions[1];
extern char hidden_base_2p_model_dz_hb_egghasira_sita128_name[24];
extern char hidden_base_2p_model_dz_hb_egghasira_ue128_name[22];
extern char hidden_base_2p_model_kd_hb_hasira5_name[14];
extern char hidden_base_2p_model_kd_hb_sekihi1_name[14];
extern char hidden_base_2p_model_kd_hb_sekihi3_name[14];
extern NJS_TEXNAME hidden_base_2p_model_texture_names_01[5];
extern NJS_TEXLIST PillarTextures;
extern Sint16 PillarModel_polygon_commands[262];
extern CnkDiffuseStream44 hidden_base_2p_model_vertices;
extern NJS_CNK_MODEL PillarModel;
extern NJS_TEXLIST* hidden_base_2p_model_texture_list_table[2];
extern CCL_INFO PillarCollision[1];

NJS_MOTION* OilMotions[1] = { &hidden_base_2p_model_motion_01 };

NJS_MOTION* OilShapeMotions[1] = { &hidden_base_2p_model_motion_02 };

char hidden_base_2p_model_dz_hb_egghasira_sita128_name[24] __attribute__((aligned(4))) = "dz_hb_egghasira_sita128";

char hidden_base_2p_model_dz_hb_egghasira_ue128_name[22] __attribute__((aligned(4))) = "dz_hb_egghasira_ue128";

char hidden_base_2p_model_kd_hb_hasira5_name[14] __attribute__((aligned(4))) = "kd_hb_hasira5";

char hidden_base_2p_model_kd_hb_sekihi1_name[14] __attribute__((aligned(4))) = "kd_hb_sekihi1";

char hidden_base_2p_model_kd_hb_sekihi3_name[14] __attribute__((aligned(4))) = "kd_hb_sekihi3";

NJS_TEXNAME hidden_base_2p_model_texture_names_01[5] = {
#include "assets/stg48D/hidden_base_2p_model_texture_names_01.inc"
    { hidden_base_2p_model_texture_names_01_fields_0(hidden_base_2p_model_dz_hb_egghasira_sita128_name) },
    { hidden_base_2p_model_texture_names_01_fields_1(hidden_base_2p_model_dz_hb_egghasira_ue128_name) },
    { hidden_base_2p_model_texture_names_01_fields_2(hidden_base_2p_model_kd_hb_hasira5_name) },
    { hidden_base_2p_model_texture_names_01_fields_3(hidden_base_2p_model_kd_hb_sekihi1_name) },
    { hidden_base_2p_model_texture_names_01_fields_4(hidden_base_2p_model_kd_hb_sekihi3_name) },
};

NJS_TEXLIST PillarTextures = {
#include "assets/stg48D/PillarTextures.inc"
    PillarTextures_fields_0(hidden_base_2p_model_texture_names_01)
};

Sint16 PillarModel_polygon_commands[262] = {
ASSET_PillarModel_polygon_commands
};

CnkDiffuseStream44 hidden_base_2p_model_vertices = {
ASSET_hidden_base_2p_model_vertices
};

NJS_CNK_MODEL PillarModel = {
#include "assets/stg48D/PillarModel.inc"
    PillarModel_fields_0((Sint32*)&hidden_base_2p_model_vertices, PillarModel_polygon_commands)
};

NJS_TEXLIST* hidden_base_2p_model_texture_list_table[2] = { &PillarTextures, NULL };

CCL_INFO PillarCollision[1] = {
ASSET_PillarCollision
};
