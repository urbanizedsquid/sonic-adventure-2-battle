/* Keep the Stage11 bindings for the shared provider. */

#include "assets/stg58D/miu_chunk_mesh.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[147];
    Uint32 end;
} CnkDiffuseStream147;
size_assert(CnkDiffuseStream147, 2364);

extern char shared_miu_chunk_mesh_miu128_ig001_texture_name[13];
extern char shared_miu_chunk_mesh_miu128_ig003_texture_name[13];
extern char shared_miu_chunk_mesh_miu128_ig011_texture_name[13];
extern char shared_miu_chunk_mesh_miu64_ig001_texture_name[12];
extern char shared_miu_chunk_mesh_miu64_ig009_texture_name[12];
extern char shared_miu_chunk_mesh_miu64_ig012_texture_name[12];
extern char shared_miu_chunk_mesh_miu64_ig013_texture_name[12];
extern char shared_miu_chunk_mesh_pr64_5_texture_name[7];
extern NJS_TEXNAME shared_miu_chunk_mesh_texture_names[8];
extern NJS_TEXLIST GateTextures;
extern Sint16 iron_gate_2p_miu_chunk_scene_model_polygon_stream[742];
extern CnkDiffuseStream147 shared_miu_chunk_mesh_vertex_commands;

char shared_miu_chunk_mesh_miu128_ig001_texture_name[13] __attribute__((aligned(4))) = "miu128_ig001";

char shared_miu_chunk_mesh_miu128_ig003_texture_name[13] __attribute__((aligned(4))) = "miu128_ig003";

char shared_miu_chunk_mesh_miu128_ig011_texture_name[13] __attribute__((aligned(4))) = "miu128_ig011";

char shared_miu_chunk_mesh_miu64_ig001_texture_name[12] __attribute__((aligned(4))) = "miu64_ig001";

char shared_miu_chunk_mesh_miu64_ig009_texture_name[12] __attribute__((aligned(4))) = "miu64_ig009";

char shared_miu_chunk_mesh_miu64_ig012_texture_name[12] __attribute__((aligned(4))) = "miu64_ig012";

char shared_miu_chunk_mesh_miu64_ig013_texture_name[12] __attribute__((aligned(4))) = "miu64_ig013";

char shared_miu_chunk_mesh_pr64_5_texture_name[7] __attribute__((aligned(4))) = "pr64_5";

NJS_TEXNAME shared_miu_chunk_mesh_texture_names[8] = {
#include "assets/stg58D/shared_miu_chunk_mesh_texture_names.inc"
    { shared_miu_chunk_mesh_texture_names_fields_0(shared_miu_chunk_mesh_miu128_ig001_texture_name) },
    { shared_miu_chunk_mesh_texture_names_fields_1(shared_miu_chunk_mesh_miu128_ig003_texture_name) },
    { shared_miu_chunk_mesh_texture_names_fields_2(shared_miu_chunk_mesh_miu128_ig011_texture_name) },
    { shared_miu_chunk_mesh_texture_names_fields_3(shared_miu_chunk_mesh_miu64_ig001_texture_name) },
    { shared_miu_chunk_mesh_texture_names_fields_4(shared_miu_chunk_mesh_miu64_ig009_texture_name) },
    { shared_miu_chunk_mesh_texture_names_fields_5(shared_miu_chunk_mesh_miu64_ig012_texture_name) },
    { shared_miu_chunk_mesh_texture_names_fields_6(shared_miu_chunk_mesh_miu64_ig013_texture_name) },
    { shared_miu_chunk_mesh_texture_names_fields_7(shared_miu_chunk_mesh_pr64_5_texture_name) },
};

NJS_TEXLIST GateTextures = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_mesh_texture_list.inc"
    iron_gate_2p_miu_chunk_mesh_texture_list_fields_0(shared_miu_chunk_mesh_texture_names)
};

Sint16 iron_gate_2p_miu_chunk_scene_model_polygon_stream[742] = {
ASSET_lbl_58_data_B438
};

CnkDiffuseStream147 shared_miu_chunk_mesh_vertex_commands = {
ASSET_shared_miu_chunk_mesh_vertex_commands
};

#include "OBJECT/chunk_geometry.h"

size_assert(CnkDiffuseStream147, 2364);

extern Sint16 iron_gate_2p_miu_chunk_scene_model_polygon_stream[742];
extern CnkDiffuseStream147 shared_miu_chunk_mesh_vertex_commands;
extern NJS_CNK_MODEL iron_gate_chunk_model_chunk_model;

NJS_CNK_MODEL iron_gate_chunk_model_chunk_model = {
#include "assets/stg11D/iron_gate_chunk_model_506c0_chunk_model.inc"
    iron_gate_chunk_model_506c0_chunk_model_fields_0((Sint32*)&shared_miu_chunk_mesh_vertex_commands, iron_gate_2p_miu_chunk_scene_model_polygon_stream)
};

#include "assets/stg11D/gate_object.inc"

/* Keep the Stage11 bindings for the shared provider. */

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

extern NJS_CNK_MODEL iron_gate_chunk_model_chunk_model;
extern NJS_CNK_OBJECT GateObject;

NJS_CNK_OBJECT GateObject = {
#include "assets/stg34D/chain_enemy_chunk_object_25.inc"
    chain_enemy_chunk_object_25_fields_0(&iron_gate_chunk_model_chunk_model, NULL, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 0x30);

extern NJS_TEXLIST GateTextures;
extern NJS_TEXLIST GateFrameTextures;
extern NJS_TEXLIST iron_gate_dust_textures_texture_list_bank;
extern NJS_TEXLIST iron_gate_explosion_textures_texture_lists;

NJS_TEXLIST *iron_gate_gate_object_texture_lists[5] = {
#include "assets/stg11D/iron_gate_gate_object_texture_lists.inc"
    iron_gate_gate_object_texture_lists_fields_0(&GateTextures, &GateFrameTextures, &iron_gate_dust_textures_texture_list_bank, &iron_gate_explosion_textures_texture_lists),
};

CCL_INFO iron_gate_gate_object_collision_shapes[5] = {
ASSET_iron_gate_gate_object_collision_shapes
};
