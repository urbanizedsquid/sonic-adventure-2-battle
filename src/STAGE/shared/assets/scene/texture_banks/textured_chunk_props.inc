#include "assets/stg11D/textured_chunk_props_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24, 396);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[57];
    Uint32 end;
} CnkDiffuseStream57;
size_assert(CnkDiffuseStream57, 924);

extern char shared_textured_chunk_props_miu128_ig002_texture_name[13];
extern char shared_textured_chunk_props_miu32_ig001_texture_name[12];
extern char shared_textured_chunk_props_miu64_ig010_texture_name[12];
extern char shared_textured_chunk_props_miu64_ig011_texture_name[12];
extern char shared_textured_chunk_props_miu64_ig014_texture_name[12];
extern char shared_textured_chunk_props_pr_kage32_texture_name[10];
extern NJS_TEXNAME shared_textured_chunk_props_texture_names[6];
extern NJS_TEXLIST iron_gate_2p_textured_chunk_props_texture_list;
extern Sint16 shared_textured_chunk_props_polygon_list_1[112];
extern CnkDiffuseStream24 shared_textured_chunk_props_vertex_commands_1;
extern NJS_CNK_MODEL shared_textured_chunk_props_chunk_models_1;
extern NJS_CNK_OBJECT shared_textured_chunk_props_chunk_objects;
extern Sint16 shared_textured_chunk_props_polygon_list_2[344];
extern CnkDiffuseStream57 shared_textured_chunk_props_vertex_commands_2;
extern NJS_CNK_MODEL shared_textured_chunk_props_chunk_models_2;
extern NJS_CNK_OBJECT iron_gate_2p_textured_chunk_props_object;

char shared_textured_chunk_props_miu128_ig002_texture_name[13] __attribute__((aligned(4))) = "miu128_ig002";

char shared_textured_chunk_props_miu32_ig001_texture_name[12] __attribute__((aligned(4))) = "miu32_ig001";

char shared_textured_chunk_props_miu64_ig010_texture_name[12] __attribute__((aligned(4))) = "miu64_ig010";

char shared_textured_chunk_props_miu64_ig011_texture_name[12] __attribute__((aligned(4))) = "miu64_ig011";

char shared_textured_chunk_props_miu64_ig014_texture_name[12] __attribute__((aligned(4))) = "miu64_ig014";

char shared_textured_chunk_props_pr_kage32_texture_name[10] __attribute__((aligned(4))) = "pr_kage32";

NJS_TEXNAME shared_textured_chunk_props_texture_names[6] = {
    { shared_textured_chunk_props_miu128_ig002_texture_name, 0x0u, 0x0u },
    { shared_textured_chunk_props_miu32_ig001_texture_name, 0x0u, 0x0u },
    { shared_textured_chunk_props_miu64_ig010_texture_name, 0x0u, 0x0u },
    { shared_textured_chunk_props_miu64_ig011_texture_name, 0x0u, 0x0u },
    { shared_textured_chunk_props_miu64_ig014_texture_name, 0x0u, 0x0u },
    { shared_textured_chunk_props_pr_kage32_texture_name, 0x0u, 0x0u }
};

NJS_TEXLIST iron_gate_2p_textured_chunk_props_texture_list = { shared_textured_chunk_props_texture_names, 6 };

Sint16 shared_textured_chunk_props_polygon_list_1[112] = {
ASSET_shared_textured_chunk_props_polygon_list_1
};

CnkDiffuseStream24 shared_textured_chunk_props_vertex_commands_1 = {
ASSET_shared_textured_chunk_props_vertex_commands_1
};

NJS_CNK_MODEL shared_textured_chunk_props_chunk_models_1 = {
#include "assets/stg58D/shared_textured_chunk_props_chunk_models_1.inc"
    shared_textured_chunk_props_chunk_models_1_fields_0((Sint32*)&shared_textured_chunk_props_vertex_commands_1, shared_textured_chunk_props_polygon_list_1)
};

NJS_CNK_OBJECT shared_textured_chunk_props_chunk_objects = {
#include "assets/stg58D/shared_textured_chunk_props_chunk_objects.inc"
    shared_textured_chunk_props_chunk_objects_fields_0(&shared_textured_chunk_props_chunk_models_1, NULL, NULL)
};

Sint16 shared_textured_chunk_props_polygon_list_2[344] = {
ASSET_shared_textured_chunk_props_polygon_list_2
};

CnkDiffuseStream57 shared_textured_chunk_props_vertex_commands_2 = {
ASSET_shared_textured_chunk_props_vertex_commands_2
};

NJS_CNK_MODEL shared_textured_chunk_props_chunk_models_2 = {
#include "assets/stg58D/shared_textured_chunk_props_chunk_models_2.inc"
    shared_textured_chunk_props_chunk_models_2_fields_0((Sint32*)&shared_textured_chunk_props_vertex_commands_2, shared_textured_chunk_props_polygon_list_2)
};

NJS_CNK_OBJECT iron_gate_2p_textured_chunk_props_object = {
#include "assets/stg58D/iron_gate_2p_textured_chunk_props_object.inc"
    iron_gate_2p_textured_chunk_props_object_fields_0(&shared_textured_chunk_props_chunk_models_2, &shared_textured_chunk_props_chunk_objects, NULL)
};
