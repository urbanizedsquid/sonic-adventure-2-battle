char cannons_core_knuckles_chain_enemy_texture_models_enemy5_texture_name[7] __attribute__((aligned(4))) = "ENEMY5";
char cannons_core_knuckles_chain_enemy_texture_models_chaos_texture_name[6] __attribute__((aligned(4))) = "chaos";
char cannons_core_knuckles_chain_enemy_texture_models_chaoseye_texture_name[9] __attribute__((aligned(4))) = "chaoseye";
char cannons_core_knuckles_chain_enemy_texture_models_p_shadow_texture_name[9] __attribute__((aligned(4))) = "p_shadow";
char cannons_core_knuckles_chain_enemy_texture_models_wwa_001_texture_name[8] __attribute__((aligned(4))) = "wwA_001";
char cannons_core_knuckles_chain_enemy_texture_models_wwa_003_texture_name[8] __attribute__((aligned(4))) = "wwA_003";
char cannons_core_knuckles_chain_enemy_texture_models_wwa_005_texture_name[8] __attribute__((aligned(4))) = "wwA_005";
char cannons_core_knuckles_chain_enemy_texture_models_wwa_007_texture_name[8] __attribute__((aligned(4))) = "wwA_007";
char cannons_core_knuckles_chain_enemy_texture_models_wwa_009_texture_name[8] __attribute__((aligned(4))) = "wwA_009";
char cannons_core_knuckles_chain_enemy_texture_models_wwa_011_texture_name[8] __attribute__((aligned(4))) = "wwA_011";
char cannons_core_knuckles_chain_enemy_texture_models_wwa_013_texture_name[8] __attribute__((aligned(4))) = "wwA_013";

#include "assets/stg38D/chain_enemy_texture_names.inc"

#include "OBJECT/chunk_geometry.h"

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

extern char cannons_core_knuckles_chain_enemy_texture_models_enemy5_texture_name[];
extern char cannons_core_knuckles_chain_enemy_texture_models_chaos_texture_name[];
extern char cannons_core_knuckles_chain_enemy_texture_models_chaoseye_texture_name[];
extern char cannons_core_knuckles_chain_enemy_texture_models_p_shadow_texture_name[];
extern char cannons_core_knuckles_chain_enemy_texture_models_wwa_001_texture_name[];
extern char cannons_core_knuckles_chain_enemy_texture_models_wwa_003_texture_name[];
extern char cannons_core_knuckles_chain_enemy_texture_models_wwa_005_texture_name[];
extern char cannons_core_knuckles_chain_enemy_texture_models_wwa_007_texture_name[];
extern char cannons_core_knuckles_chain_enemy_texture_models_wwa_009_texture_name[];
extern char cannons_core_knuckles_chain_enemy_texture_models_wwa_011_texture_name[];
extern char cannons_core_knuckles_chain_enemy_texture_models_wwa_013_texture_name[];

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[43];
    Uint32 end;
} CnkNormalVertexList43;
size_assert(CnkNormalVertexList43, 0x414);

NJS_TEXNAME cannons_core_knuckles_chain_enemy_texture_models_texture_names[11] = {
    { cannons_core_knuckles_chain_enemy_texture_models_enemy5_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_chain_enemy_texture_models_chaos_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_chain_enemy_texture_models_chaoseye_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_chain_enemy_texture_models_p_shadow_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_chain_enemy_texture_models_wwa_001_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_chain_enemy_texture_models_wwa_003_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_chain_enemy_texture_models_wwa_005_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_chain_enemy_texture_models_wwa_007_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_chain_enemy_texture_models_wwa_009_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_chain_enemy_texture_models_wwa_011_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_chain_enemy_texture_models_wwa_013_texture_name, 0x0u, 0x0u },
};

NJS_TEXLIST chain_enemy_texture_list_02 = {
#include "assets/stg38D/chain_enemy_texture_list_02.inc"
    chain_enemy_texture_list_02_fields_0(cannons_core_knuckles_chain_enemy_texture_models_texture_names)
};

Sint16 cannons_core_knuckles_chain_enemy_texture_models_polygons[440] = {
ASSET_cannons_core_knuckles_chain_enemy_texture_models_polygons
};

CnkNormalVertexList43 cannons_core_knuckles_chain_enemy_texture_models_vertices = {
ASSET_cannons_core_knuckles_chain_enemy_texture_models_vertices
};

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_texture_models_model = {
#include "assets/stg38D/cannons_core_knuckles_chain_enemy_texture_models_model.inc"
    cannons_core_knuckles_chain_enemy_texture_models_model_fields_0((Sint32*)&cannons_core_knuckles_chain_enemy_texture_models_vertices, cannons_core_knuckles_chain_enemy_texture_models_polygons)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_texture_models_object = {
#include "assets/stg38D/cannons_core_knuckles_chain_enemy_texture_models_object.inc"
    cannons_core_knuckles_chain_enemy_texture_models_object_fields_0(&cannons_core_knuckles_chain_enemy_texture_models_model, 0, 0)
};
