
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
extern NJS_TEXLIST iron_gate_2p_miu_chunk_mesh_texture_list;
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

NJS_TEXLIST iron_gate_2p_miu_chunk_mesh_texture_list = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_mesh_texture_list.inc"
    iron_gate_2p_miu_chunk_mesh_texture_list_fields_0(shared_miu_chunk_mesh_texture_names)
};

Sint16 iron_gate_2p_miu_chunk_scene_model_polygon_stream[742] = {
ASSET_lbl_58_data_B438
};

CnkDiffuseStream147 shared_miu_chunk_mesh_vertex_commands = {
ASSET_shared_miu_chunk_mesh_vertex_commands
};
