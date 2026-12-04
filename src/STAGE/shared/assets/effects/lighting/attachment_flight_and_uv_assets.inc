#include "assets/stg32D/attachment_flight_and_uv_assets_vertex_streams.inc"

#include "assets/stg32D/attachment_flight_and_uv_assets.inc"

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

AttachmentUvProgram shared_enemy_bomb_attachment_uv_program_records = {
ASSET_shared_enemy_bomb_attachment_uv_program_records
};

UVCHANGEINFO enemy_bomb_resource_descriptor = {
    2, 0xFFEC0000u, 1, NULL, (Sint16 *)&shared_enemy_bomb_attachment_uv_program_records, NULL, NULL, NULL, 0, 0,
};

size_assert(CCL_INFO, 48);

CCL_INFO enemy_bomb_collision_shapes_01[3] = {
    { 0, 1, 112, 44, 0x0038A000u, { 0.0f, 0.0f, 0.0f }, 7.19999981f, 3.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 19, 0, 112, -30, 0x00008010u, { 0.0f, 0.0f, 0.0f }, 5.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 7, 96, 0x00808400u, { 0.0f, 0.0f, 0.0f }, 2.0f, 3.0f, 0.0f, 0.0f, 0, 0, 0 },
};
CCL_INFO enemy_bomb_collision_shapes_02[3] = {
    { 0, 1, 112, 44, 0x0038A010u, { 0.0f, 0.0f, 0.0f }, 22.0f, 15.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 19, 0, 112, -30, 0x00008010u, { 0.0f, 0.0f, 0.0f }, 5.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 7, 96, 0x00808400u, { 0.0f, 0.0f, 0.0f }, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};
CCL_INFO enemy_bomb_collision_shapes_03[4] = {
    { 0, 1, 112, 44, 0x0000A010u, { 0.0f, 0.0f, 0.0f }, 7.19999981f, 3.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 19, 0, 112, -30, 0x00008010u, { 0.0f, 0.0f, 0.0f }, 5.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 7, 96, 0x00808400u, { 0.0f, 0.0f, 0.0f }, 3.0f, 3.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 112, -30, 0x00008010u, { 0.0f, 0.0f, 0.0f }, 5.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[13];
    Uint32 end;
} CnkDiffuseStream13;
size_assert(CnkDiffuseStream13, 220);

char enemy_bomb_e_bomtex_name[9] __attribute__((aligned(4))) = "E_BOMTEX";
char enemy_bomb_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
char enemy_bomb_tobitiri_name[9] __attribute__((aligned(4))) = "Tobitiri";
char enemy_bomb_enemy_bomb_executor_name[18] __attribute__((aligned(4))) = "EnemyBombExecutor";

char meteor_herd_attachment_flight_and_uv_jet1_name[5] __attribute__((aligned(4))) = "jet1";

NJS_TEXNAME meteor_herd_attachment_flight_and_uv_texture_names[1] = {
#include "assets/stg32D/meteor_herd_attachment_flight_and_uv_texture_names.inc"
    { meteor_herd_attachment_flight_and_uv_texture_names_fields_0(meteor_herd_attachment_flight_and_uv_jet1_name) },
};

NJS_TEXLIST meteor_herd_attachment_flight_and_uv_texture_list = {
#include "assets/stg32D/meteor_herd_attachment_flight_and_uv_texture_list.inc"
    meteor_herd_attachment_flight_and_uv_texture_list_fields_0(meteor_herd_attachment_flight_and_uv_texture_names)
};

char meteor_herd_attachment_flight_and_uv_mantex_name[7] __attribute__((aligned(4))) = "ManTex";

char EnemyJetExecutorTaskName[17] __attribute__((aligned(4))) = "EnemyJetExecutor";

char meteor_herd_attachment_flight_and_uv_enemy5_name[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME meteor_herd_attachment_flight_and_uv_texture_names_01[1] = {
#include "assets/stg32D/meteor_herd_attachment_flight_and_uv_texture_names_01.inc"
    { meteor_herd_attachment_flight_and_uv_texture_names_01_fields_0(meteor_herd_attachment_flight_and_uv_enemy5_name) },
};

NJS_TEXLIST BulletGCTextures = {
#include "assets/stg32D/BulletGCTextures.inc"
    BulletGCTextures_fields_0(meteor_herd_attachment_flight_and_uv_texture_names_01)
};

Sint16 meteor_herd_bullet_gc_model_polygons[84] = {
ASSET_lbl_32_data_A8964
};

CnkDiffuseStream13 meteor_herd_attachment_flight_and_uv_vertices = {
ASSET_meteor_herd_attachment_flight_and_uv_vertices
};

NJS_CNK_MODEL BulletGCModel = {
#include "assets/stg32D/BulletGCModel.inc"
    BulletGCModel_fields_0((Sint32 *)&meteor_herd_attachment_flight_and_uv_vertices, meteor_herd_bullet_gc_model_polygons)
};
