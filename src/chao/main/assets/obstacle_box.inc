#include <include/chao/shared/alo_box_assets.h>

BOX_GARDEN_PREFIX box_garden_prefix = {
#include "assets/ChaoMain/box_garden_prefix.inc"
    box_garden_prefix_fields_0((Sint32*)&box_garden_prefix.part1Vertices, box_garden_prefix.part1Polygons, &box_garden_prefix.part1Model, NULL, NULL, (Sint32*)&box_garden_prefix.part2Vertices, box_garden_prefix.part2Polygons, &box_garden_prefix.part2Model, &box_garden_prefix.part1Object, NULL, (Sint32*)&box_garden_prefix.part3Vertices, box_garden_prefix.part3Polygons, &box_garden_prefix.part3Model, &box_garden_prefix.part2Object, NULL)
};

NJS_CNK_MODEL alRaceObstacleDisplayModel = {
#include "assets/ChaoMain/alRaceObstacleDisplayModel.inc"
    alRaceObstacleDisplayModel_fields_0((Sint32*)&box_garden_prefix.spring, box_garden_prefix.springPolygons)
};

BOX_GARDEN_GEOMETRY box_garden_geometry = {
#include "assets/ChaoMain/box_garden_geometry.inc"
    box_garden_geometry_fields_0(NULL, NULL, &box_garden_geometry.boundsModel, NULL, &box_garden_prefix.part3Object, (Sint32*)&box_garden_geometry.meshVertices, box_garden_geometry.meshPolygons, &box_garden_geometry.meshModel, NULL, &box_garden_geometry.boundsObject)
};

NJS_CNK_OBJECT al_race_obstacle_box_root = {
#include "assets/ChaoMain/al_race_obstacle_box_root.inc"
    al_race_obstacle_box_root_fields_0(&box_garden_geometry.node)
};

BOX_GARDEN_KEYS box_garden_keys = {
#include "assets/ChaoMain/box_garden_keys.inc"
box_garden_keys_fields_0(box_garden_keys.box_garden_keys, box_garden_keys.node2RotationKeys, box_garden_keys.node3RotationKeys, box_garden_keys.node4RotationKeys, box_garden_keys.node5RotationKeys)
};

NJS_MOTION alRaceObstacleMotion = {
#include "assets/ChaoMain/alRaceObstacleMotion.inc"
    alRaceObstacleMotion_fields_0(box_garden_keys.tracks)
};

BOX_GARDEN_SPRING_PARAMS box_garden_spring_params = {
ASSET_box_garden_spring_params
};
