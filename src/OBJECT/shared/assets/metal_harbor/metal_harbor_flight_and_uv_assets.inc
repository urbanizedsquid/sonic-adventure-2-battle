#if defined(STAGE_STG57_METAL_HARBOR_2P_ATTACHMENT_FLIGHT_AND_UV_ASSETS_VARIANT)
#define metal_harbor_attachment_flight_and_uv_assets_attachment_uv_program_records metal_harbor_2p_attachment_flight_and_uv_uv_program_strips
#define ASSET_metal_harbor_attachment_flight_and_uv_assets_attachment_uv_program_records ASSET_metal_harbor_2p_attachment_flight_and_uv_uv_program_strips
#define metal_harbor_enemy5_label_1 metal_harbor_2p_attachment_flight_and_uv_enemy5_name
#define metal_harbor_attachment_flight_and_uv_assets_texture_names metal_harbor_2p_attachment_flight_and_uv_texture_names
#define metal_harbor_attachment_flight_and_uv_assets_texture_names_fields_0 metal_harbor_2p_attachment_flight_and_uv_texture_names_fields_0

#define metal_harbor_attachment_flight_and_uv_assets_signed_halfwords metal_harbor_2p_attachment_gc_flight_model_polygons
#define metal_harbor_attachment_flight_and_uv_assets_cnk_normal_stream32_records_bank metal_harbor_2p_attachment_flight_and_uv_vertex_commands_02
#define metal_harbor_attachment_flight_and_uv_assets_vertex_commands metal_harbor_2p_attachment_flight_and_uv_vertex_commands_01
#define ASSET_metal_harbor_attachment_flight_and_uv_assets_signed_halfwords ASSET_lbl_14_data_10B86C
#define ASSET_metal_harbor_attachment_flight_and_uv_assets_vertex_commands ASSET_metal_harbor_2p_attachment_flight_and_uv_vertex_commands_01
#define ASSET_metal_harbor_attachment_flight_and_uv_assets_signed_halfwords_bank ASSET_lbl_14_data_10BAAC
#define ASSET_metal_harbor_attachment_flight_and_uv_assets_cnk_normal_stream32_records_bank ASSET_metal_harbor_2p_attachment_flight_and_uv_vertex_commands_02
#endif

#if defined(STAGE_STG57_METAL_HARBOR_2P_ATTACHMENT_FLIGHT_AND_UV_ASSETS_VARIANT)
#else
#include "assets/stg10D/attachment_flight_and_uv_assets_runtime_records.inc"
#endif
#if defined(STAGE_STG57_METAL_HARBOR_2P_ATTACHMENT_FLIGHT_AND_UV_ASSETS_VARIANT)
#include "assets/stg57D/attachment_flight_and_uv_assets.inc"
#else
#include "assets/stg10D/attachment_flight_and_uv_assets.inc"
#endif

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Sint16 stripCount;
    Sint16 stride;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX vertices[18];
    } strip;
} AttachmentUvProgram;
size_assert(AttachmentUvProgram, 80);
size_assert(UVCHANGEINFO, 36);

AttachmentUvProgram metal_harbor_attachment_flight_and_uv_assets_attachment_uv_program_records = {
ASSET_metal_harbor_attachment_flight_and_uv_assets_attachment_uv_program_records
};

UVCHANGEINFO enemy_bomb_resource_descriptor = {
#if defined(STAGE_STG57_METAL_HARBOR_2P_ATTACHMENT_FLIGHT_AND_UV_ASSETS_VARIANT)
#include "assets/stg57D/enemy_bomb_resource_descriptor.inc"
#else
#include "assets/stg10D/enemy_bomb_resource_descriptor.inc"
#endif
    enemy_bomb_resource_descriptor_fields_0(NULL, (Sint16 *)&metal_harbor_attachment_flight_and_uv_assets_attachment_uv_program_records, NULL, NULL, NULL)
};

size_assert(CCL_INFO, 48);

CCL_INFO enemy_bomb_collision_shapes_01[3] = {
ASSET_enemy_bomb_collision_shapes_01
};
CCL_INFO enemy_bomb_collision_shapes_02[3] = {
ASSET_enemy_bomb_collision_shapes_02
};
CCL_INFO enemy_bomb_collision_shapes_03[4] = {
ASSET_enemy_bomb_collision_shapes_03
};

char enemy_bomb_e_bomtex_name[9] __attribute__((aligned(4))) = "E_BOMTEX";
char enemy_bomb_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
char enemy_bomb_tobitiri_name[9] __attribute__((aligned(4))) = "Tobitiri";
char enemy_bomb_enemy_bomb_executor_name[18] __attribute__((aligned(4))) = "EnemyBombExecutor";
char metal_harbor_enemy5_label_1[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME metal_harbor_attachment_flight_and_uv_assets_texture_names[1] = {
#if defined(STAGE_STG57_METAL_HARBOR_2P_ATTACHMENT_FLIGHT_AND_UV_ASSETS_VARIANT)
#include "assets/stg57D/metal_harbor_2p_attachment_flight_and_uv_texture_names.inc"
#else
#include "assets/stg10D/metal_harbor_attachment_flight_and_uv_assets_texture_names.inc"
#endif
    { metal_harbor_attachment_flight_and_uv_assets_texture_names_fields_0(metal_harbor_enemy5_label_1) },
};

NJS_TEXLIST AttachmentGCTextures = {
#if defined(STAGE_STG57_METAL_HARBOR_2P_ATTACHMENT_FLIGHT_AND_UV_ASSETS_VARIANT)
#include "assets/stg57D/AttachmentGCTextures.inc"
#else
#include "assets/stg10D/AttachmentGCTextures.inc"
#endif
    AttachmentGCTextures_fields_0(metal_harbor_attachment_flight_and_uv_assets_texture_names)
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
size_assert(CnkDiffuseStream15, 252);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
size_assert(CnkNormalStream32, 780);

extern Sint16 metal_harbor_attachment_flight_and_uv_assets_signed_halfwords_bank[292];
extern Sint16 metal_harbor_attachment_flight_and_uv_assets_signed_halfwords[150];
extern CnkNormalStream32 metal_harbor_attachment_flight_and_uv_assets_cnk_normal_stream32_records_bank;
extern CnkDiffuseStream15 metal_harbor_attachment_flight_and_uv_assets_vertex_commands;
extern NJS_CNK_MODEL AttachmentGCFlightModel;

Sint16 metal_harbor_attachment_flight_and_uv_assets_signed_halfwords[150] = {
ASSET_metal_harbor_attachment_flight_and_uv_assets_signed_halfwords
};

CnkDiffuseStream15 metal_harbor_attachment_flight_and_uv_assets_vertex_commands = {
ASSET_metal_harbor_attachment_flight_and_uv_assets_vertex_commands
};

NJS_CNK_MODEL AttachmentGCFlightModel = {
#if defined(STAGE_STG57_METAL_HARBOR_2P_ATTACHMENT_FLIGHT_AND_UV_ASSETS_VARIANT)
#include "assets/stg57D/AttachmentGCFlightModel.inc"
#else
#include "assets/stg10D/AttachmentGCFlightModel.inc"
#endif
    AttachmentGCFlightModel_fields_0((Sint32*)&metal_harbor_attachment_flight_and_uv_assets_vertex_commands, metal_harbor_attachment_flight_and_uv_assets_signed_halfwords)
};

Sint16 metal_harbor_attachment_flight_and_uv_assets_signed_halfwords_bank[292] = {
ASSET_metal_harbor_attachment_flight_and_uv_assets_signed_halfwords_bank
};

CnkNormalStream32 metal_harbor_attachment_flight_and_uv_assets_cnk_normal_stream32_records_bank = {
ASSET_metal_harbor_attachment_flight_and_uv_assets_cnk_normal_stream32_records_bank
};
