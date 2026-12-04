#define shared_chunk_scene_models_points_1 stg32_data100_4_fee0_resource_storage_01
#define shared_chunk_scene_models_route_1 meteor_herd_emerald_route_01
#define shared_chunk_scene_models_points_2 stg32_data100_4_fee0_resource_storage_02
#define shared_chunk_scene_models_route_2 meteor_herd_emerald_route_02
#define shared_chunk_scene_models_points_3 stg32_data100_4_fee0_resource_storage_03
#define shared_chunk_scene_models_route_3 meteor_herd_emerald_route_03
#define shared_chunk_scene_models_points_4 stg32_data100_4_fee0_resource_storage_04
#define shared_chunk_scene_models_route_4 meteor_herd_emerald_route_04
#define shared_chunk_scene_models_points_5 stg32_data100_4_fee0_resource_storage_05
#define shared_chunk_scene_models_route_5 meteor_herd_emerald_route_05
#define shared_chunk_scene_models_points_6 stg32_data100_4_fee0_resource_storage_06
#define shared_chunk_scene_models_route_6 meteor_herd_emerald_route_06
#define shared_chunk_scene_models_points_7 stg32_data100_4_fee0_resource_storage_07
#define shared_chunk_scene_models_route_7 meteor_herd_emerald_route_07
#define shared_chunk_scene_models_points_8 stg32_data100_4_fee0_resource_storage_08
#define shared_chunk_scene_models_route_8 meteor_herd_emerald_route_08
#include "src/OBJECT/shared/assets/scene/models/chunk_scene_models.inc"
#undef shared_chunk_scene_models_route_8
#undef shared_chunk_scene_models_points_8
#undef shared_chunk_scene_models_route_7
#undef shared_chunk_scene_models_points_7
#undef shared_chunk_scene_models_route_6
#undef shared_chunk_scene_models_points_6
#undef shared_chunk_scene_models_route_5
#undef shared_chunk_scene_models_points_5
#undef shared_chunk_scene_models_route_4
#undef shared_chunk_scene_models_points_4
#undef shared_chunk_scene_models_route_3
#undef shared_chunk_scene_models_points_3
#undef shared_chunk_scene_models_route_2
#undef shared_chunk_scene_models_points_2
#undef shared_chunk_scene_models_route_1
#undef shared_chunk_scene_models_points_1

#include <common/emerald_types.h>
#include <samt/sonic/path.h>

/* Emerald movement reads the route prefix before the path task pointer. */
static_assert(OFFSET_OF(PATH_TAG, pathtask) == sizeof(EmeraldPathDefinition));
static_assert(OFFSET_OF(PATH_TAG, tblhead) == OFFSET_OF(EmeraldPathDefinition, points));

extern PATH_TAG meteor_herd_emerald_route_01;
extern PATH_TAG meteor_herd_emerald_route_02;
extern PATH_TAG meteor_herd_emerald_route_03;
extern PATH_TAG meteor_herd_emerald_route_04;
extern PATH_TAG meteor_herd_emerald_route_05;
extern PATH_TAG meteor_herd_emerald_route_06;
extern PATH_TAG meteor_herd_emerald_route_07;
extern PATH_TAG meteor_herd_emerald_route_08;

EmeraldPathDefinition *stg32_load_meteor_herd_stage_pointer_table[8] = {
    (EmeraldPathDefinition *)&meteor_herd_emerald_route_01, (EmeraldPathDefinition *)&meteor_herd_emerald_route_02, (EmeraldPathDefinition *)&meteor_herd_emerald_route_03, (EmeraldPathDefinition *)&meteor_herd_emerald_route_04,
    (EmeraldPathDefinition *)&meteor_herd_emerald_route_05, (EmeraldPathDefinition *)&meteor_herd_emerald_route_06, (EmeraldPathDefinition *)&meteor_herd_emerald_route_07, (EmeraldPathDefinition *)&meteor_herd_emerald_route_08,
};

#include "src/OBJECT/shared/assets/collectible/emeralds/treasure_hint_entries.inc"

#include "assets/stg32D/angled_path.inc"

#include "samt/core.h"
#include "samt/sonic/path.h"
#include "samt/sonic/task.h"

extern void path_rail_init(task *);

size_assert(PATH_TABLE, 20);
size_assert(PATH_TAG, 16);

PATH_TABLE MeteorHerdAngledPathPathTable[77] = {
ASSET_MeteorHerdAngledPathPathTable
};

PATH_TAG MeteorHerdAngledPathPath = {
#include "assets/stg32D/MeteorHerdAngledPathPath.inc"
    MeteorHerdAngledPathPath_fields_0(MeteorHerdAngledPathPathTable, (void *)path_rail_init)
};

PATH_TAG *MeteorHerdAngledPathPathPointers[2] = {
#include "assets/stg32D/MeteorHerdAngledPathPathPointers.inc"
    MeteorHerdAngledPathPathPointers_fields_0(&MeteorHerdAngledPathPath),
};
char meteor_herd_space_chunk_models_space128_3_texture_name[] = {
ASSET_meteor_herd_space_chunk_models_space128_3_texture_name
};
