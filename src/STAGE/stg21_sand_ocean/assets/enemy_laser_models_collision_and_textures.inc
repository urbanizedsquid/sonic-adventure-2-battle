#include "assets/stg21D/enemy_light_texture_task.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/sonic/c_colli/ccl_info.h>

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
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24, 396);

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_38[170] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_38
};

CnkDiffuseStream15 sand_ocean_stage_vertex_commands_38 = {
ASSET_sand_ocean_stage_vertex_commands_38
};

NJS_CNK_MODEL EnemyLaserFlightChunkModel = {
#include "assets/stg21D/shared_expanding_projectile_resources_chunk_models_copy_2.inc"
    shared_expanding_projectile_resources_chunk_models_copy_2_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_38, sand_ocean_stage_resource_signed_halfwords_bank_38)
};

Sint16 sand_ocean_stage_resource_signed_halfwords_bank_39[100] = {
ASSET_sand_ocean_stage_resource_signed_halfwords_bank_39
};

CnkDiffuseStream24 sand_ocean_stage_vertex_commands_39 = {
ASSET_sand_ocean_stage_vertex_commands_39
};

NJS_CNK_MODEL EnemyLaserSpawnChunkModel = {
#include "assets/stg21D/shared_expanding_projectile_resources_chunk_models_copy_1.inc"
    shared_expanding_projectile_resources_chunk_models_copy_1_fields_0((Sint32*)&sand_ocean_stage_vertex_commands_39, sand_ocean_stage_resource_signed_halfwords_bank_39)
};

char sand_ocean_enemy5_label_3[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME sand_ocean_stage_texture_names_19[1] = {
#include "assets/stg21D/sand_ocean_stage_texture_names_19.inc"
    { sand_ocean_stage_texture_names_19_fields_0(sand_ocean_enemy5_label_3) },
};

NJS_TEXLIST EnemyLaserTextureList = {
#include "assets/stg21D/shared_expanding_projectile_resources_texture_lists_copy_1.inc"
    shared_expanding_projectile_resources_texture_lists_copy_1_fields_0(sand_ocean_stage_texture_names_19)
};

CCL_INFO EnemyLaserCollisionShape[1] = {
ASSET_shared_expanding_projectile_resources_collision_shapes_copy_1
};

#include "assets/stg21D/enemy_light_texture_task_runtime_records.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njdraw.h>

char shared_last_effect_texture_archive_name[9] __attribute__((aligned(4))) = "E_LASTEX";
