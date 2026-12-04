#include "assets/stg58D/miu_chunk_object.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[156];
    Uint32 end;
} CnkDiffuseStream156;
size_assert(CnkDiffuseStream156, 2508);

extern char shared_miu_chunk_object_miu128_ig001_texture_name[13];
extern char shared_miu_chunk_object_miu128_ig003_texture_name[13];
extern char shared_miu_chunk_object_miu128_ig011_texture_name[13];
extern char shared_miu_chunk_object_miu64_ig001_texture_name[12];
extern char shared_miu_chunk_object_miu64_ig009_texture_name[12];
extern char shared_miu_chunk_object_miu64_ig012_texture_name[12];
extern char shared_miu_chunk_object_miu64_ig013_texture_name[12];
extern char shared_miu_chunk_object_pr64_5_texture_name[7];
extern NJS_TEXNAME shared_miu_chunk_object_texture_names[8];
extern NJS_TEXLIST iron_gate_2p_miu_chunk_object_texture_list;
extern Sint16 shared_miu_chunk_object_polygon_list[742];
extern CnkDiffuseStream156 shared_miu_chunk_object_vertex_commands;
extern NJS_CNK_MODEL shared_miu_chunk_object_chunk_models;
extern NJS_CNK_OBJECT iron_gate_2p_miu_chunk_object_object;

char shared_miu_chunk_object_miu128_ig001_texture_name[13] __attribute__((aligned(4))) = "miu128_ig001";

char shared_miu_chunk_object_miu128_ig003_texture_name[13] __attribute__((aligned(4))) = "miu128_ig003";

char shared_miu_chunk_object_miu128_ig011_texture_name[13] __attribute__((aligned(4))) = "miu128_ig011";

char shared_miu_chunk_object_miu64_ig001_texture_name[12] __attribute__((aligned(4))) = "miu64_ig001";

char shared_miu_chunk_object_miu64_ig009_texture_name[12] __attribute__((aligned(4))) = "miu64_ig009";

char shared_miu_chunk_object_miu64_ig012_texture_name[12] __attribute__((aligned(4))) = "miu64_ig012";

char shared_miu_chunk_object_miu64_ig013_texture_name[12] __attribute__((aligned(4))) = "miu64_ig013";

char shared_miu_chunk_object_pr64_5_texture_name[7] __attribute__((aligned(4))) = "pr64_5";

NJS_TEXNAME shared_miu_chunk_object_texture_names[8] = {
#include "assets/stg58D/shared_miu_chunk_object_texture_names.inc"
    { shared_miu_chunk_object_texture_names_fields_0(shared_miu_chunk_object_miu128_ig001_texture_name) },
    { shared_miu_chunk_object_texture_names_fields_1(shared_miu_chunk_object_miu128_ig003_texture_name) },
    { shared_miu_chunk_object_texture_names_fields_2(shared_miu_chunk_object_miu128_ig011_texture_name) },
    { shared_miu_chunk_object_texture_names_fields_3(shared_miu_chunk_object_miu64_ig001_texture_name) },
    { shared_miu_chunk_object_texture_names_fields_4(shared_miu_chunk_object_miu64_ig009_texture_name) },
    { shared_miu_chunk_object_texture_names_fields_5(shared_miu_chunk_object_miu64_ig012_texture_name) },
    { shared_miu_chunk_object_texture_names_fields_6(shared_miu_chunk_object_miu64_ig013_texture_name) },
    { shared_miu_chunk_object_texture_names_fields_7(shared_miu_chunk_object_pr64_5_texture_name) },
};

NJS_TEXLIST iron_gate_2p_miu_chunk_object_texture_list = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_object_texture_list.inc"
    iron_gate_2p_miu_chunk_object_texture_list_fields_0(shared_miu_chunk_object_texture_names)
};

Sint16 shared_miu_chunk_object_polygon_list[742] = {
ASSET_shared_miu_chunk_object_polygon_list
};

CnkDiffuseStream156 shared_miu_chunk_object_vertex_commands = {
ASSET_shared_miu_chunk_object_vertex_commands
};

NJS_CNK_MODEL shared_miu_chunk_object_chunk_models = {
#include "assets/stg58D/shared_miu_chunk_object_chunk_models.inc"
    shared_miu_chunk_object_chunk_models_fields_0((Sint32*)&shared_miu_chunk_object_vertex_commands, shared_miu_chunk_object_polygon_list)
};

NJS_CNK_OBJECT iron_gate_2p_miu_chunk_object_object = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_object_object.inc"
    iron_gate_2p_miu_chunk_object_object_fields_0(&shared_miu_chunk_object_chunk_models, NULL, NULL)
};
