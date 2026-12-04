Sint16 al_hero_halo_root_polygons[] = {
ASSET_al_hero_halo_root_polygons
};

CnkNormalStream32 al_hero_halo_root_vertices = {
ASSET_al_hero_halo_root_vertices
};

CnkModelObjectAsset al_hero_halo_asset = {
#include "assets/ChaoMain/al_hero_halo_asset.inc"
al_hero_halo_asset_fields_0((Sint32*)&al_hero_halo_root_vertices, al_hero_halo_root_polygons, &al_hero_halo_asset.model)
};
