#include "assets/stg35D/timed_burst_models.inc"

#include "OBJECT/chunk_geometry.h"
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

#include "OBJECT/chunk_normal_stream32.h"
typedef char CheckSize_CnkNormalStream32[(sizeof(CnkNormalStream32) == 780) ? 1 : -1];
extern char cannons_core_eggman_timed_burst_models_bombfire_name[9];
extern NJS_TEXNAME cannons_core_eggman_timed_burst_models_texture_names[1];
extern NJS_TEXLIST TimedBurstTextures;
extern Sint16 cannons_core_eggman_timed_burst_models_model_01_polygon_commands[278];
extern CnkNormalStream32 cannons_core_eggman_timed_burst_model_single_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_timed_burst_models_model_01;

char cannons_core_eggman_timed_burst_models_bombfire_name[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME cannons_core_eggman_timed_burst_models_texture_names[1] = {
#include "assets/stg35D/cannons_core_eggman_timed_burst_models_texture_names.inc"
    { cannons_core_eggman_timed_burst_models_texture_names_fields_0(cannons_core_eggman_timed_burst_models_bombfire_name) },
};

NJS_TEXLIST TimedBurstTextures = {
#include "assets/stg35D/TimedBurstTextures.inc"
    TimedBurstTextures_fields_0(cannons_core_eggman_timed_burst_models_texture_names)
};

Sint16 cannons_core_eggman_timed_burst_models_model_01_polygon_commands[278] = {
ASSET_cannons_core_eggman_timed_burst_models_model_01_polygon_commands
};

CnkNormalStream32 cannons_core_eggman_timed_burst_model_single_vertex_commands = {
ASSET_cannons_core_eggman_timed_burst_model_single_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_timed_burst_models_model_01 = {
#include "assets/stg35D/cannons_core_eggman_timed_burst_models_model_01.inc"
    cannons_core_eggman_timed_burst_models_model_01_fields_0((Sint32*)&cannons_core_eggman_timed_burst_model_single_vertex_commands, cannons_core_eggman_timed_burst_models_model_01_polygon_commands)
};

#ifndef __cdecl
#define __cdecl
#endif

#include "OBJECT/chunk_normal_stream110.h"
typedef char CheckSize_CnkNormalStream110[(sizeof(CnkNormalStream110) == 2652) ? 1 : -1];
extern Sint16 cannons_core_eggman_timed_burst_model_polygon_commands[830];
extern CnkNormalStream110 cannons_core_eggman_timed_burst_models_vertex_commands_01;
extern NJS_CNK_MODEL TimedBurstModel;
extern Sint16 cannons_core_eggman_timed_burst_models_model_02_polygon_commands[116];
extern CnkNormalStream32 cannons_core_eggman_timed_burst_models_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_eggman_timed_burst_models_model_02;

Sint16 cannons_core_eggman_timed_burst_model_polygon_commands[830] = {
ASSET_lbl_35_data_C9500
};

CnkNormalStream110 cannons_core_eggman_timed_burst_models_vertex_commands_01 = {
ASSET_cannons_core_eggman_timed_burst_models_vertex_commands_01
};

NJS_CNK_MODEL TimedBurstModel = {
#include "assets/stg35D/TimedBurstModel.inc"
    TimedBurstModel_fields_0((Sint32*)&cannons_core_eggman_timed_burst_models_vertex_commands_01, cannons_core_eggman_timed_burst_model_polygon_commands)
};

Sint16 cannons_core_eggman_timed_burst_models_model_02_polygon_commands[116] = {
ASSET_cannons_core_eggman_timed_burst_models_model_02_polygon_commands
};

CnkNormalStream32 cannons_core_eggman_timed_burst_models_vertex_commands_02 = {
ASSET_cannons_core_eggman_timed_burst_models_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_eggman_timed_burst_models_model_02 = {
#include "assets/stg35D/cannons_core_eggman_timed_burst_models_model_02.inc"
    cannons_core_eggman_timed_burst_models_model_02_fields_0((Sint32*)&cannons_core_eggman_timed_burst_models_vertex_commands_02, cannons_core_eggman_timed_burst_models_model_02_polygon_commands)
};

#define pumpkin_hill_timed_burst_model_and_animation_uv_program cannons_core_eggman_timed_burst_model_and_animation_uv_program
#define WEAPONS_BED_TIMED_BURST_UV_ONLY
#include "src/STAGE/shared/assets/effects/explosions/timed_burst_model_and_animation.inc"

#include <samt/core.h>
#include <samt/sonic/uvcng.h>
#include <samt/ninja/njchunk.h>

extern NJS_CNK_MODEL cannons_core_eggman_timed_burst_models_model_01;
extern NJS_CNK_MODEL TimedBurstModel;
extern NJS_CNK_MODEL cannons_core_eggman_timed_burst_models_model_02;
#include <MAIN/chunk_texture_animation.h>

ChunkMaterialAnimationGC TimedBurstMaterialAnimation = {
#include "assets/stg35D/TimedBurstMaterialAnimation.inc"
    TimedBurstMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_timed_burst_model_and_animation_uv_program.stripCount, NULL, NULL, NULL)
};
char TimedBurstTaskName[5] __attribute__((aligned(4))) = "exec";
NJS_CNK_MODEL *TimedBurstModels[3] = { &cannons_core_eggman_timed_burst_models_model_01, &TimedBurstModel, &cannons_core_eggman_timed_burst_models_model_02 };

#undef WEAPONS_BED_TIMED_BURST_UV_ONLY
#undef pumpkin_hill_timed_burst_model_and_animation_uv_program
