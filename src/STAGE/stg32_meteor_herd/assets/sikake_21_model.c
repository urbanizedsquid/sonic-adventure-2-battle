#include "assets/stg32D/sikake_21_model.inc"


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
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
extern char meteor_herd_sikake_21_model_sikake_20_128_texture_name[14];
extern char meteor_herd_sikake_21_model_sikake_21_128_texture_name[14];
extern NJS_TEXNAME meteor_herd_sikake_21_model_texture_names[2];
extern NJS_TEXLIST DebrisTextures;
extern Sint16 DebrisModel_polygon_commands[104];
extern CnkNormalStream8 meteor_herd_sikake_21_model_vertex_commands;
extern NJS_CNK_MODEL DebrisModel;

char meteor_herd_sikake_21_model_sikake_21_128_texture_name[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME meteor_herd_sikake_21_model_texture_names[2] = {
#include "assets/stg32D/meteor_herd_sikake_21_model_texture_names.inc"
    { meteor_herd_sikake_21_model_texture_names_fields_0(meteor_herd_sikake_21_model_sikake_20_128_texture_name) },
    { meteor_herd_sikake_21_model_texture_names_fields_1(meteor_herd_sikake_21_model_sikake_21_128_texture_name) },
};

NJS_TEXLIST DebrisTextures = {
#include "assets/stg32D/DebrisTextures.inc"
    DebrisTextures_fields_0(meteor_herd_sikake_21_model_texture_names)
};

Sint16 DebrisModel_polygon_commands[104] = {
ASSET_DebrisModel_polygon_commands
};

CnkNormalStream8 meteor_herd_sikake_21_model_vertex_commands = {
ASSET_meteor_herd_sikake_21_model_vertex_commands
};

NJS_CNK_MODEL DebrisModel = {
#include "assets/stg32D/DebrisModel.inc"
    DebrisModel_fields_0((Sint32*)&meteor_herd_sikake_21_model_vertex_commands, DebrisModel_polygon_commands)
};

extern NJS_TEXLIST DebrisTextures;
extern NJS_TEXLIST meteor_herd_sikake_20_21_models_texture_list_02;
extern NJS_TEXLIST meteor_herd_sikake_20_21_models_texture_list_03;
extern NJS_TEXLIST meteor_herd_sikake_20_21_models_texture_list_04;

NJS_TEXLIST *meteor_herd_sikake_21_model_texture_list_table[5] = {
#include "assets/stg32D/meteor_herd_sikake_21_model_texture_list_table.inc"
    meteor_herd_sikake_21_model_texture_list_table_fields_0(&DebrisTextures, &meteor_herd_sikake_20_21_models_texture_list_02, &meteor_herd_sikake_20_21_models_texture_list_03, &meteor_herd_sikake_20_21_models_texture_list_04),
};

#include "common/equipment_breakable.h"

extern NJS_TEXLIST meteor_herd_sikake_20_21_models_texture_list_02;
extern NJS_CNK_MODEL meteor_herd_sikake_20_21_models_model_02;
extern NJS_TEXLIST meteor_herd_sikake_20_21_models_texture_list_03;
extern NJS_CNK_MODEL meteor_herd_sikake_20_21_models_model_03;
extern NJS_TEXLIST meteor_herd_sikake_20_21_models_texture_list_04;
extern NJS_CNK_MODEL meteor_herd_sikake_20_21_models_model_04;

FragmentCollapseSpec FragmentGroups[3] = {
#include "assets/stg32D/FragmentGroups.inc"
    { FragmentGroups_fields_0(&meteor_herd_sikake_20_21_models_texture_list_02, &meteor_herd_sikake_20_21_models_model_02) },
    { FragmentGroups_fields_1(&meteor_herd_sikake_20_21_models_texture_list_03, &meteor_herd_sikake_20_21_models_model_03) },
    { FragmentGroups_fields_2(&meteor_herd_sikake_20_21_models_texture_list_04, &meteor_herd_sikake_20_21_models_model_04) },
};

ModelRenderInfo FragmentVisuals[4] = {
#include "assets/stg32D/FragmentVisuals.inc"
    { FragmentVisuals_fields_0(&DebrisTextures, 0) },
    { FragmentVisuals_fields_1(&meteor_herd_sikake_20_21_models_texture_list_02, 0) },
    { FragmentVisuals_fields_2(&meteor_herd_sikake_20_21_models_texture_list_03, 0) },
    { FragmentVisuals_fields_3(&meteor_herd_sikake_20_21_models_texture_list_04, 0) },
};

CCL_INFO DebrisCollision[1] = {
    { 0, 0, 119, 4, 0x00004400u, { 0.0f, 0.0f, 0.0f }, 13.0f, 0.0f, 10.0f, 0.0f, 0, 0, 0 },
};

char meteor_herd_sikake_47_chunk_model_sikake_46_128_texture_name[14] __attribute__((aligned(8))) = "sikake_46_128";
