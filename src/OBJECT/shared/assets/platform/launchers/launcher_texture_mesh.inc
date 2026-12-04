#if defined(LAUNCHER_TEXTURE_MESH_COSMIC_WALL)
#define death_chamber_sikake_01_128_label_2 cosmic_wall_launcher_texture_mesh_sikake_01_128_name
#define death_chamber_sikake_02_128_label cosmic_wall_launcher_texture_mesh_sikake_02_128_name
#define death_chamber_sikake_03_64_label cosmic_wall_launcher_texture_mesh_sikake_03_64_name
#define death_chamber_launcher_texture_mesh_texture_names cosmic_wall_launcher_texture_mesh_texture_names
#define death_chamber_launcher_texture_mesh_texture_names_fields_0 cosmic_wall_launcher_texture_mesh_texture_names_fields_0
#define death_chamber_launcher_texture_mesh_texture_names_fields_1 cosmic_wall_launcher_texture_mesh_texture_names_fields_1
#define death_chamber_launcher_texture_mesh_texture_names_fields_2 cosmic_wall_launcher_texture_mesh_texture_names_fields_2
#endif

#if defined(LAUNCHER_TEXTURE_MESH_COSMIC_WALL)
#include "assets/stg43D/launcher_texture_mesh.inc"
#else
#include "assets/stg25D/launcher_texture_mesh.inc"
#endif

#if !defined(LAUNCHER_TEXTURE_MESH_COSMIC_WALL)
#endif

#include "OBJECT/chunk_geometry.h"

char death_chamber_sikake_01_128_label_2[14] __attribute__((aligned(32))) = "sikake_01_128";

char death_chamber_sikake_02_128_label[14] __attribute__((aligned(4))) = "sikake_02_128";

char death_chamber_sikake_03_64_label[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME death_chamber_launcher_texture_mesh_texture_names[3] = {
#if defined(LAUNCHER_TEXTURE_MESH_COSMIC_WALL)
#include "assets/stg43D/cosmic_wall_launcher_texture_mesh_texture_names.inc"
#else
#include "assets/stg25D/death_chamber_launcher_texture_mesh_texture_names.inc"
#endif
    { death_chamber_launcher_texture_mesh_texture_names_fields_0(death_chamber_sikake_01_128_label_2) },
    { death_chamber_launcher_texture_mesh_texture_names_fields_1(death_chamber_sikake_02_128_label) },
    { death_chamber_launcher_texture_mesh_texture_names_fields_2(death_chamber_sikake_03_64_label) },
};

NJS_TEXLIST family_texture_list_01 = {
#if defined(LAUNCHER_TEXTURE_MESH_COSMIC_WALL)
#include "assets/stg43D/family_texture_list_01.inc"
#else
#include "assets/stg25D/family_texture_list_01.inc"
#endif
    family_texture_list_01_fields_0(death_chamber_launcher_texture_mesh_texture_names)
};

Sint16 shared_sikake_01_texture_mesh_signed_halfwords[326] = {
ASSET_shared_sikake_01_texture_mesh_signed_halfwords
};
