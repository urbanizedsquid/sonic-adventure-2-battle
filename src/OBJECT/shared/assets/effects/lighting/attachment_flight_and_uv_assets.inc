#if defined(GREEN_FOREST_FLIGHT_AND_UV_ASSETS_SCOPED_BINDINGS)
#define cannons_core_knuckles_attachment_projectile_enemy5_texture_name green_forest_attachment_flight_and_uv_assets_enemy5_text_bank
#endif

#include "assets/stg38D/attachment_flight_and_uv_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/c_colli/ccl_info.h"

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

AttachmentUvProgram shared_attachment_flight_and_uv_assets_attachment_uv_program_records = {
ASSET_shared_attachment_flight_and_uv_assets_attachment_uv_program_records
};

UVCHANGEINFO enemy_bomb_resource_descriptor = {
#include "assets/stg38D/enemy_bomb_resource_descriptor.inc"
    enemy_bomb_resource_descriptor_fields_0(NULL, (Sint16 *)&shared_attachment_flight_and_uv_assets_attachment_uv_program_records, NULL, NULL, NULL)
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
char cannons_core_knuckles_attachment_projectile_enemy5_texture_name[7] __attribute__((aligned(4))) = "ENEMY5";
