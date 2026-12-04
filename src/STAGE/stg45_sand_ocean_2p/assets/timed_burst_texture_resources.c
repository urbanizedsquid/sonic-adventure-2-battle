#include <samt/core.h>
#include <samt/ninja/njtexture.h>

char sand_ocean_2p_timed_burst_texture_bombfire_name[] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME sand_ocean_2p_timed_burst_texture_texture_names[1] = {
#include "assets/stg45D/sand_ocean_2p_timed_burst_texture_texture_names.inc"
    { sand_ocean_2p_timed_burst_texture_texture_names_fields_0(sand_ocean_2p_timed_burst_texture_bombfire_name) },
};

NJS_TEXLIST TimedBurstTextures = {
#include "assets/stg45D/TimedBurstTextures.inc"
    TimedBurstTextures_fields_0(sand_ocean_2p_timed_burst_texture_texture_names)
};

#include "assets/stg45D/object_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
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
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
size_assert(CnkNormalStream32,780);
extern Sint16 sand_ocean_2p_object_meshes_model_polygons[277];
extern CnkNormalStream32 sand_ocean_2p_object_meshes_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_object_meshes_model;
extern Sint16 sand_ocean_2p_timed_burst_model_polygon_commands[829];
extern CnkNormalStream110 sand_ocean_2p_object_meshes_vertices_01;

Sint16 sand_ocean_2p_object_meshes_model_polygons[277] = {
ASSET_sand_ocean_2p_object_meshes_model_polygons
};

CnkNormalStream32 sand_ocean_2p_object_meshes_vertices = {
ASSET_sand_ocean_2p_object_meshes_vertices
};

NJS_CNK_MODEL sand_ocean_2p_object_meshes_model = {
#include "assets/stg45D/sand_ocean_2p_object_meshes_model.inc"
    sand_ocean_2p_object_meshes_model_fields_0((Sint32*)&sand_ocean_2p_object_meshes_vertices, sand_ocean_2p_object_meshes_model_polygons)
};

Sint16 sand_ocean_2p_timed_burst_model_polygon_commands[829] = {
ASSET_lbl_45_data_40E80
};

CnkNormalStream110 sand_ocean_2p_object_meshes_vertices_01 = {
ASSET_sand_ocean_2p_object_meshes_vertices_01
};

NJS_CNK_MODEL TimedBurstModel = {
#include "assets/stg45D/TimedBurstModel.inc"
    TimedBurstModel_fields_0((Sint32 *)&sand_ocean_2p_object_meshes_vertices_01, sand_ocean_2p_timed_burst_model_polygon_commands)
};

#include "assets/stg45D/timed_burst_attachmen.inc"

/* Timed burst attachment models and model bindings. */

#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[3];
} UVChangeStrip3;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[4];
} UVChangeStrip4;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[5];
} UVChangeStrip5;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[14];
} UVChangeStrip14;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[26];
} UVChangeStrip26;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVChangeStrip14 strip0;
    UVChangeStrip14 strip1;
    UVChangeStrip5 strip2;
    UVChangeStrip14 strip3;
    UVChangeStrip26 strip4;
    UVChangeStrip5 strip5;
    UVChangeStrip3 strip6;
    UVChangeStrip14 strip7;
    UVChangeStrip14 strip8;
    UVChangeStrip14 strip9;
    UVChangeStrip5 strip10;
    UVChangeStrip3 strip11;
    UVChangeStrip14 strip12;
    UVChangeStrip5 strip13;
    UVChangeStrip5 strip14;
    UVChangeStrip14 strip15;
    UVChangeStrip14 strip16;
    UVChangeStrip14 strip17;
    UVChangeStrip26 strip18;
    UVChangeStrip14 strip19;
    UVChangeStrip4 strip20;
    UVChangeStrip4 strip21;
    UVChangeStrip14 strip22;
    UVChangeStrip5 strip23;
} UVAttributeProgram;
extern NJS_CNK_MODEL sand_ocean_2p_object_meshes_model;
#include <common/timed_burst_assets.h>
extern Sint16 sand_ocean_2p_timed_burst_attachment_models_model_polygons[116];
extern CnkNormalStream32 sand_ocean_2p_timed_burst_attachment_models_vertices;
extern NJS_CNK_MODEL sand_ocean_2p_timed_burst_attachment_models_model;
extern UVAttributeProgram sand_ocean_2p_timed_burst_attachment_models_uvattribute_program;
extern UVCHANGEINFO TimedBurstMaterialAnimation;
extern char sand_ocean_2p_timed_burst_attachment_models_exec_name[5];
extern NJS_CNK_MODEL* TimedBurstModels[3];

Sint16 sand_ocean_2p_timed_burst_attachment_models_model_polygons[116] = {
ASSET_sand_ocean_2p_timed_burst_attachment_models_model_polygons
};

CnkNormalStream32 sand_ocean_2p_timed_burst_attachment_models_vertices = {
ASSET_sand_ocean_2p_timed_burst_attachment_models_vertices
};

NJS_CNK_MODEL sand_ocean_2p_timed_burst_attachment_models_model = {
#include "assets/stg45D/sand_ocean_2p_timed_burst_attachment_models_model.inc"
    sand_ocean_2p_timed_burst_attachment_models_model_fields_0((Sint32*)&sand_ocean_2p_timed_burst_attachment_models_vertices, sand_ocean_2p_timed_burst_attachment_models_model_polygons)
};

UVAttributeProgram sand_ocean_2p_timed_burst_attachment_models_uvattribute_program = {
ASSET_sand_ocean_2p_timed_burst_attachment_models_uvattribute_program
};

UVCHANGEINFO TimedBurstMaterialAnimation = {
#include "assets/stg45D/TimedBurstMaterialAnimation.inc"
    TimedBurstMaterialAnimation_fields_0(NULL, (s16*)&sand_ocean_2p_timed_burst_attachment_models_uvattribute_program, NULL, NULL, NULL)
};

char sand_ocean_2p_timed_burst_attachment_models_exec_name[5] __attribute__((aligned(4))) = "exec";

NJS_CNK_MODEL* TimedBurstModels[3] = { &sand_ocean_2p_object_meshes_model, &TimedBurstModel, &sand_ocean_2p_timed_burst_attachment_models_model };
