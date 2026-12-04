#include "assets/stg16D/emerald_path_registry.inc"

#include "common/emerald_types.h"

extern EmeraldPathDefinition wild_canyon_emerald_route_01;
extern EmeraldPathDefinition wild_canyon_emerald_route_02;
extern EmeraldPathDefinition wild_canyon_emerald_route_03;
extern EmeraldPathDefinition wild_canyon_emerald_route_04;
extern EmeraldPathDefinition wild_canyon_emerald_route_05;
extern EmeraldPathDefinition wild_canyon_emerald_route_06;
extern EmeraldPathDefinition wild_canyon_emerald_route_07;
extern EmeraldPathDefinition wild_canyon_emerald_route_08;
extern EmeraldPathDefinition wild_canyon_emerald_route_09;
extern EmeraldPathDefinition wild_canyon_emerald_route_10;
extern EmeraldPathDefinition wild_canyon_emerald_route_11;
extern EmeraldPathDefinition wild_canyon_emerald_route_12;

EmeraldPathDefinition *wild_canyon_emerald_path_registry_emerald_route[13] = {
#include "assets/stg16D/wild_canyon_emerald_path_registry_resource_payload.inc"
    wild_canyon_emerald_path_registry_resource_payload_fields_0(&wild_canyon_emerald_route_01, &wild_canyon_emerald_route_02, &wild_canyon_emerald_route_03, &wild_canyon_emerald_route_04, &wild_canyon_emerald_route_05, &wild_canyon_emerald_route_06, &wild_canyon_emerald_route_07, &wild_canyon_emerald_route_08, &wild_canyon_emerald_route_09, &wild_canyon_emerald_route_10, &wild_canyon_emerald_route_11, &wild_canyon_emerald_route_12),
};

#include <OBJECT/chunk_geometry.h>
#include <samt/sonic/file_ctl.h>
#include <samt/sonic/light.h>
#include <samt/sonic/player.h>

size_assert(NJS_MATERIAL, 20);
size_assert(NJS_MODEL, 40);
size_assert(NJS_OBJECT, 56);
size_assert(PL_KILLCOLLI, 8);
size_assert(LIGHT, 32);
size_assert(SUBPRG_HEADER, 24);

extern void WildCanyonInit(void);
extern void WildCanyonExit(void);
extern void WildCanyonStageMain(task *);

NJS_MATERIAL wild_canyon_emerald_path_registry_materials = {
ASSET_wild_canyon_emerald_path_registry_materials
};

Sint16 wild_canyon_emerald_path_registry_object_model_meshes_indices[5] = {
ASSET_wild_canyon_emerald_path_registry_object_model_meshes_indices
};

NJS_MESHSET_GC24 wild_canyon_emerald_path_registry_object_model_meshes = {
#include "assets/stg16D/wild_canyon_emerald_path_registry_object_model_meshes.inc"
    wild_canyon_emerald_path_registry_object_model_meshes_fields_0(wild_canyon_emerald_path_registry_object_model_meshes_indices, NULL, NULL, NULL, NULL)
};

NJS_POINT3 wild_canyon_emerald_path_registry_points[4] = {
ASSET_wild_canyon_emerald_path_registry_points
};

NJS_VECTOR wild_canyon_emerald_path_registry_vectors[4] = {
ASSET_wild_canyon_emerald_path_registry_vectors
};

NJS_MODEL wild_canyon_emerald_path_registry_object_model = {
#include "assets/stg16D/wild_canyon_emerald_path_registry_object_model.inc"
    wild_canyon_emerald_path_registry_object_model_fields_0(wild_canyon_emerald_path_registry_points, wild_canyon_emerald_path_registry_vectors, (NJS_MESHSET *)&wild_canyon_emerald_path_registry_object_model_meshes, &wild_canyon_emerald_path_registry_materials)
};

NJS_OBJECT wild_canyon_emerald_path_registry_object = {
#include "assets/stg16D/wild_canyon_emerald_path_registry_object.inc"
    wild_canyon_emerald_path_registry_object_fields_0(&wild_canyon_emerald_path_registry_object_model)
};

PL_KILLCOLLI wild_canyon_emerald_path_registry_kill_collision_regions[2] = {
#include "assets/stg16D/wild_canyon_emerald_path_registry_kill_collision_regions.inc"
    { wild_canyon_emerald_path_registry_kill_collision_regions_fields_0(&wild_canyon_emerald_path_registry_object) },
    { wild_canyon_emerald_path_registry_kill_collision_regions_fields_1(NULL) },
};

LIGHT wild_canyon_emerald_path_registry_lights[2] = {
ASSET_wild_canyon_emerald_path_registry_lights
};

SUBPRG_HEADER StageSubprogram = {
    "STG16   ", 0, {WildCanyonInit, WildCanyonExit, WildCanyonStageMain},
};

char wild_canyon_bg_clip_text[7] __attribute__((aligned(4))) = "BgClip";
char wild_canyon_calc_light_for_player_text[19] __attribute__((aligned(4))) = "CalcLightForPlayer";
