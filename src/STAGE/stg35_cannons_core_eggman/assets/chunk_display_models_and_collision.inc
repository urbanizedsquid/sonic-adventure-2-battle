#include "assets/stg35D/sikake_47_model.inc"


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
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
extern char cannons_core_eggman_sikake_47_model_sikake_46_128_texture_name[14];
extern char cannons_core_eggman_sikake_47_model_sikake_47_128_name[14];
extern NJS_TEXNAME cannons_core_eggman_sikake_47_model_texture_names[2];
extern NJS_TEXLIST ChunkDisplayTextures;
extern Sint16 cannons_core_eggman_chunk_display_model_polygons[84];
extern CnkNormalStream8 cannons_core_eggman_sikake_47_model_vertex_commands;
extern NJS_CNK_MODEL ChunkDisplayModel;

char cannons_core_eggman_sikake_47_model_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME cannons_core_eggman_sikake_47_model_texture_names[2] = {
#include "assets/stg35D/cannons_core_eggman_sikake_47_model_texture_names.inc"
    { cannons_core_eggman_sikake_47_model_texture_names_fields_0(cannons_core_eggman_sikake_47_model_sikake_46_128_texture_name) },
    { cannons_core_eggman_sikake_47_model_texture_names_fields_1(cannons_core_eggman_sikake_47_model_sikake_47_128_name) },
};

NJS_TEXLIST ChunkDisplayTextures = {
#include "assets/stg35D/ChunkDisplayTextures.inc"
    ChunkDisplayTextures_fields_0(cannons_core_eggman_sikake_47_model_texture_names)
};

Sint16 cannons_core_eggman_chunk_display_model_polygons[84] = {
ASSET_lbl_35_data_C10F0
};

CnkNormalStream8 cannons_core_eggman_sikake_47_model_vertex_commands = {
ASSET_cannons_core_eggman_sikake_47_model_vertex_commands
};

NJS_CNK_MODEL ChunkDisplayModel = {
#include "assets/stg35D/ChunkDisplayModel.inc"
    ChunkDisplayModel_fields_0((Sint32*)&cannons_core_eggman_sikake_47_model_vertex_commands, cannons_core_eggman_chunk_display_model_polygons)
};

extern NJS_TEXLIST ChunkDisplayTextures;

NJS_TEXLIST *cannons_core_eggman_sikake_47_model_texture_list_table[2] = {
#include "assets/stg35D/cannons_core_eggman_sikake_47_model_texture_list_table.inc"
    cannons_core_eggman_sikake_47_model_texture_list_table_fields_0(&ChunkDisplayTextures),
};
CCL_INFO cannons_core_eggman_sikake_47_model_collision_shapes[1] = {
ASSET_cannons_core_eggman_sikake_47_model_collision_shapes
};
