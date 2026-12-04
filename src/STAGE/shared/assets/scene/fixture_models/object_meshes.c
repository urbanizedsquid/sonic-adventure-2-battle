#if defined(SA2B_STAGE_17)
#include "assets/stg17D/object_meshes.inc"
#define SikakeGeometryMaterials mission_street_object_meshes_geometry_materials
#define SIKAKE_GEOMETRY_MATERIALS ASSET_mission_street_object_meshes_geometry_materials
#elif defined(SA2B_STAGE_57)
#include "assets/stg57D/object_meshes.inc"
#define SikakeGeometryMaterials metal_harbor_2p_object_meshes_materials
#define SIKAKE_GEOMETRY_MATERIALS ASSET_metal_harbor_2p_object_meshes_materials
#else
#include "assets/stg12D/object_meshes.inc"
#define SikakeGeometryMaterials weapons_bed_object_meshes_geometry_materials
#define SIKAKE_GEOMETRY_MATERIALS ASSET_weapons_bed_object_meshes_geometry_materials
#endif

#define SIKAKE_TEXTURE_ALIGNMENT 32
#include "src/STAGE/shared/assets/scene/fixture_models/object_meshes.inc"

size_assert(GJS_MATERIAL, 8);
GJS_MATERIAL SikakeGeometryMaterials[1] = {
    SIKAKE_GEOMETRY_MATERIALS
};
