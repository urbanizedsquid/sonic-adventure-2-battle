#if defined(STAGE_STG43_COSMIC_WALL_SIKAKE_47_MODEL_VARIANT)
#define sand_ocean_sikake_46_128_label cosmic_wall_hint_display_collision_sikake_46_128_name
#define sand_ocean_sikake_47_128_label_2 cosmic_wall_sikake_47_model_sikake_47_128_name
#define sand_ocean_sikake_47_model_texture_names cosmic_wall_sikake_47_model_texture_names

#define sand_ocean_sikake_47_model_vertex_commands cosmic_wall_sikake_47_model_vertex_commands
#define sand_ocean_sikake_47_model_texture_names_fields_0 cosmic_wall_sikake_47_model_texture_names_fields_0
#define sand_ocean_sikake_47_model_texture_names_fields_1 cosmic_wall_sikake_47_model_texture_names_fields_1
#define ASSET_sand_ocean_sikake_47_model_signed_halfwords ASSET_lbl_43_data_93CB0
#define ASSET_sand_ocean_sikake_47_model_vertex_commands ASSET_cosmic_wall_sikake_47_model_vertex_commands
#define sand_ocean_sikake_47_model_texture_lists cosmic_wall_sikake_47_model_texture_list_table
#define sand_ocean_sikake_47_model_texture_lists_fields_0 cosmic_wall_sikake_47_model_texture_list_table_fields_0
#define sand_ocean_sikake_47_model_collision_shapes cosmic_wall_sikake_47_model_collision_shapes
#define ASSET_sand_ocean_sikake_47_model_collision_shapes ASSET_cosmic_wall_sikake_47_model_collision_shapes
#endif

#if defined(STAGE_STG43_COSMIC_WALL_SIKAKE_47_MODEL_VARIANT)
#include "assets/stg43D/sikake_47_model.inc"
#else
#include "assets/stg21D/sikake_47_model.inc"
#endif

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
extern char sand_ocean_sikake_46_128_label[14];
extern char sand_ocean_sikake_47_128_label_2[14];
extern NJS_TEXNAME sand_ocean_sikake_47_model_texture_names[2];
extern NJS_TEXLIST ChunkDisplayTextures;
extern Sint16 sand_ocean_sikake_47_model_signed_halfwords[84];
extern CnkNormalStream8 sand_ocean_sikake_47_model_vertex_commands;
extern NJS_CNK_MODEL ChunkDisplayModel;

char sand_ocean_sikake_47_128_label_2[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME sand_ocean_sikake_47_model_texture_names[2] = {
#if defined(STAGE_STG43_COSMIC_WALL_SIKAKE_47_MODEL_VARIANT)
#include "assets/stg43D/cosmic_wall_sikake_47_model_texture_names.inc"
#else
#include "assets/stg21D/sand_ocean_sikake_47_model_texture_names.inc"
#endif
    { sand_ocean_sikake_47_model_texture_names_fields_0(sand_ocean_sikake_46_128_label) },
    { sand_ocean_sikake_47_model_texture_names_fields_1(sand_ocean_sikake_47_128_label_2) },
};

NJS_TEXLIST ChunkDisplayTextures = {
#if defined(STAGE_STG43_COSMIC_WALL_SIKAKE_47_MODEL_VARIANT)
#include "assets/stg43D/ChunkDisplayTextures.inc"
#else
#include "assets/stg21D/ChunkDisplayTextures.inc"
#endif
    ChunkDisplayTextures_fields_0(sand_ocean_sikake_47_model_texture_names)
};

Sint16 sand_ocean_sikake_47_model_signed_halfwords[84] = {
ASSET_sand_ocean_sikake_47_model_signed_halfwords
};

CnkNormalStream8 sand_ocean_sikake_47_model_vertex_commands = {
ASSET_sand_ocean_sikake_47_model_vertex_commands
};

NJS_CNK_MODEL ChunkDisplayModel = {
#if defined(STAGE_STG43_COSMIC_WALL_SIKAKE_47_MODEL_VARIANT)
#include "assets/stg43D/ChunkDisplayModel.inc"
#else
#include "assets/stg21D/ChunkDisplayModel.inc"
#endif
    ChunkDisplayModel_fields_0((Sint32*)&sand_ocean_sikake_47_model_vertex_commands, sand_ocean_sikake_47_model_signed_halfwords)
};

#if defined(STAGE_STG43_COSMIC_WALL_SIKAKE_47_MODEL_VARIANT)
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST ChunkDisplayTextures;
#else

#endif
NJS_TEXLIST *sand_ocean_sikake_47_model_texture_lists[2] = {
#if defined(STAGE_STG43_COSMIC_WALL_SIKAKE_47_MODEL_VARIANT)
#include "assets/stg43D/cosmic_wall_sikake_47_model_texture_list_table.inc"
#else
#include "assets/stg21D/sand_ocean_sikake_47_model_texture_lists.inc"
#endif
    sand_ocean_sikake_47_model_texture_lists_fields_0(&ChunkDisplayTextures),
};

CCL_INFO sand_ocean_sikake_47_model_collision_shapes[1] = {
ASSET_sand_ocean_sikake_47_model_collision_shapes
};
