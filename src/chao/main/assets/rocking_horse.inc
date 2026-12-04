Sint16 al_garden_horse_node1_polygons[458] = {
ASSET_al_garden_horse_node1_polygons
};

CnkNormalStream77 al_garden_horse_node1_vertices = {
ASSET_al_garden_horse_node1_vertices
};

NJS_CNK_MODEL al_garden_horse_node1_model = {
#include "assets/ChaoMain/al_garden_horse_node1_model.inc"
    al_garden_horse_node1_model_fields_0((Sint32*)&al_garden_horse_node1_vertices, al_garden_horse_node1_polygons)
};

#include <samt/sonic/motion.h>

NJS_CNK_OBJECT al_garden_horse_node1 = {
#include "assets/ChaoMain/al_garden_horse_node1.inc"
    al_garden_horse_node1_fields_0(&al_garden_horse_node1_model, NULL, NULL)
};

NJS_CNK_OBJECT al_garden_horse_root = {
#include "assets/ChaoMain/al_garden_horse_root.inc"
    al_garden_horse_root_fields_0(NULL, &al_garden_horse_node1, NULL)
};

NJS_MKEY_F horsemotion_node1_position_keys[15] = {
ASSET_horsemotion_node1_position_keys
};

NJS_MKEY_A horsemotion_node1_rotation_keys[17] = {
ASSET_horsemotion_node1_rotation_keys
};

NJS_MDATA2 horsemotion_motion_channels[2] = {
#include "assets/ChaoMain/horsemotion_motion_channels.inc"
    { horsemotion_motion_channels_fields_0(NULL, NULL) },
    { horsemotion_motion_channels_fields_1(horsemotion_node1_position_keys, horsemotion_node1_rotation_keys) },
};
