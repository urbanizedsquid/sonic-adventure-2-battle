#include "assets/stg34D/stage_paths.inc"

#include "samt/core.h"
#include "samt/sonic/path.h"
#include "samt/sonic/task.h"

/* The six stage paths installed by the Sonic stage initializer. */

size_assert(PATH_TABLE, 20);
size_assert(PATH_TAG, 16);

void path_current_step(task *);
void path_rail_inverted_init(task *);

PATH_TABLE cannons_core_sonic_stage_paths_path_table_01[14] = {
ASSET_cannons_core_sonic_stage_paths_path_table_01
};

PATH_TAG cannons_core_sonic_stage_paths_path_01 = {
#include "assets/stg34D/cannons_core_sonic_stage_paths_path_01.inc"
    cannons_core_sonic_stage_paths_path_01_fields_0(cannons_core_sonic_stage_paths_path_table_01, path_rail_inverted_init)
};

PATH_TABLE cannons_core_sonic_stage_paths_path_table_02[13] = {
ASSET_cannons_core_sonic_stage_paths_path_table_02
};

PATH_TAG cannons_core_sonic_stage_paths_path_02 = {
#include "assets/stg34D/cannons_core_sonic_stage_paths_path_02.inc"
    cannons_core_sonic_stage_paths_path_02_fields_0(cannons_core_sonic_stage_paths_path_table_02, path_rail_inverted_init)
};

PATH_TABLE cannons_core_sonic_stage_paths_path_table_03[4] = {
ASSET_cannons_core_sonic_stage_paths_path_table_03
};

PATH_TAG cannons_core_sonic_stage_paths_path_03 = {
#include "assets/stg34D/cannons_core_sonic_stage_paths_path_03.inc"
    cannons_core_sonic_stage_paths_path_03_fields_0(cannons_core_sonic_stage_paths_path_table_03, path_current_step)
};

PATH_TABLE cannons_core_sonic_stage_paths_path_table_04[7] = {
ASSET_cannons_core_sonic_stage_paths_path_table_04
};

PATH_TAG cannons_core_sonic_stage_paths_path_04 = {
#include "assets/stg34D/cannons_core_sonic_stage_paths_path_04.inc"
    cannons_core_sonic_stage_paths_path_04_fields_0(cannons_core_sonic_stage_paths_path_table_04, path_current_step)
};

PATH_TABLE cannons_core_sonic_stage_paths_path_table_05[5] = {
ASSET_cannons_core_sonic_stage_paths_path_table_05
};

PATH_TAG cannons_core_sonic_stage_paths_path_05 = {
#include "assets/stg34D/cannons_core_sonic_stage_paths_path_05.inc"
    cannons_core_sonic_stage_paths_path_05_fields_0(cannons_core_sonic_stage_paths_path_table_05, path_current_step)
};

PATH_TABLE cannons_core_sonic_stage_paths_path_table_06[117] = {
ASSET_cannons_core_sonic_stage_paths_path_table_06
};

PATH_TAG cannons_core_sonic_stage_paths_path_06 = {
#include "assets/stg34D/cannons_core_sonic_stage_paths_path_06.inc"
    cannons_core_sonic_stage_paths_path_06_fields_0(cannons_core_sonic_stage_paths_path_table_06, path_current_step)
};

PATH_TAG *cannons_core_sonic_stage_paths_path_pointers[7] = {
#include "assets/stg34D/cannons_core_sonic_stage_paths_path_pointers.inc"
    cannons_core_sonic_stage_paths_path_pointers_fields_0(&cannons_core_sonic_stage_paths_path_01, &cannons_core_sonic_stage_paths_path_02, &cannons_core_sonic_stage_paths_path_03, &cannons_core_sonic_stage_paths_path_04, &cannons_core_sonic_stage_paths_path_05, &cannons_core_sonic_stage_paths_path_06),
};

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/texture.h"

size_assert(NJS_MATERIAL, 20);
size_assert(NJS_MODEL, 40);
size_assert(NJS_OBJECT, 56);
size_assert(TEX_PVMTABLE, 8);

extern NJS_TEXLIST *cannons_core_sonic_kd_ls_scene_models_texture_list_table[24];
extern NJS_TEXLIST Bgtex34Textures;
extern NJS_TEXLIST cannons_core_sonic_ginja_scene_texture_list;

NJS_TEXLIST **BackgroundTextureGroups[2] = { cannons_core_sonic_kd_ls_scene_models_texture_list_table, NULL };
char Bgtex34ArchiveName[8] = {
ASSET_Bgtex34ArchiveName
};
TEX_PVMTABLE BackgroundTextureArchives[3] = {
    { Bgtex34ArchiveName, &Bgtex34Textures },
    { NULL, &cannons_core_sonic_ginja_scene_texture_list },
    { NULL, NULL },
};

NJS_MATERIAL cannons_core_sonic_stage_paths_01_materials[1] = {
ASSET_cannons_core_sonic_stage_paths_01_materials
};
Sint16 cannons_core_sonic_stage_paths_01_model_mesh_sets_polygon_indices[6] = {
ASSET_cannons_core_sonic_stage_paths_01_model_mesh_sets_polygon_indices
};
NJS_MESHSET_GC24 cannons_core_sonic_stage_paths_01_model_mesh_sets[1] = {
#include "assets/stg34D/cannons_core_sonic_stage_paths_01_model_mesh_sets.inc"
    { cannons_core_sonic_stage_paths_01_model_mesh_sets_fields_0(cannons_core_sonic_stage_paths_01_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};
NJS_POINT3 cannons_core_sonic_stage_paths_01_positions[4] = {
ASSET_cannons_core_sonic_stage_paths_01_positions
};
NJS_VECTOR cannons_core_sonic_stage_paths_01_normals[4] = {
ASSET_cannons_core_sonic_stage_paths_01_normals
};
NJS_MODEL cannons_core_sonic_stage_paths_01_model = {
#include "assets/stg34D/cannons_core_sonic_stage_paths_01_model.inc"
    cannons_core_sonic_stage_paths_01_model_fields_0(cannons_core_sonic_stage_paths_01_positions, cannons_core_sonic_stage_paths_01_normals, (NJS_MESHSET *)cannons_core_sonic_stage_paths_01_model_mesh_sets, cannons_core_sonic_stage_paths_01_materials)
};
NJS_OBJECT cannons_core_sonic_stage_paths_object_01 = {
#include "assets/stg34D/cannons_core_sonic_stage_paths_object_01.inc"
    cannons_core_sonic_stage_paths_object_01_fields_0(&cannons_core_sonic_stage_paths_01_model)
};

NJS_MATERIAL cannons_core_sonic_stage_paths_02_materials[1] = {
ASSET_cannons_core_sonic_stage_paths_02_materials
};
Sint16 cannons_core_sonic_stage_paths_02_model_mesh_sets_polygon_indices[6] = {
ASSET_cannons_core_sonic_stage_paths_02_model_mesh_sets_polygon_indices
};
NJS_MESHSET_GC24 cannons_core_sonic_stage_paths_02_model_mesh_sets[1] = {
#include "assets/stg34D/cannons_core_sonic_stage_paths_02_model_mesh_sets.inc"
    { cannons_core_sonic_stage_paths_02_model_mesh_sets_fields_0(cannons_core_sonic_stage_paths_02_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};
NJS_POINT3 cannons_core_sonic_stage_paths_02_positions[4] = {
ASSET_cannons_core_sonic_stage_paths_02_positions
};
NJS_VECTOR cannons_core_sonic_stage_paths_02_normals[4] = {
ASSET_cannons_core_sonic_stage_paths_02_normals
};
NJS_MODEL cannons_core_sonic_stage_paths_02_model = {
#include "assets/stg34D/cannons_core_sonic_stage_paths_02_model.inc"
    cannons_core_sonic_stage_paths_02_model_fields_0(cannons_core_sonic_stage_paths_02_positions, cannons_core_sonic_stage_paths_02_normals, (NJS_MESHSET *)cannons_core_sonic_stage_paths_02_model_mesh_sets, cannons_core_sonic_stage_paths_02_materials)
};
NJS_OBJECT cannons_core_sonic_stage_paths_object_02 = {
#include "assets/stg34D/cannons_core_sonic_stage_paths_object_02.inc"
    cannons_core_sonic_stage_paths_object_02_fields_0(&cannons_core_sonic_stage_paths_02_model)
};

NJS_MATERIAL cannons_core_sonic_stage_paths_materials_03[1] = {
ASSET_cannons_core_sonic_stage_paths_materials_03
};

#include "assets/stg34D/capture_registry_storage.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

#include "OBJECT/chunk_geometry.h"
typedef char NJS_MESHSET_GC24Layout[(
    sizeof(NJS_MESHSET_GC24) == 24 &&
    offsetof(NJS_MESHSET_GC24, type_matId) == 0 &&
    offsetof(NJS_MESHSET_GC24, nbMesh) == 2 &&
    offsetof(NJS_MESHSET_GC24, meshes) == 4 &&
    offsetof(NJS_MESHSET_GC24, attrs) == 8 &&
    offsetof(NJS_MESHSET_GC24, normals) == 12 &&
    offsetof(NJS_MESHSET_GC24, vertcolor) == 16 &&
    offsetof(NJS_MESHSET_GC24, vertuv) == 20
) ? 1 : -1];
extern NJS_MATERIAL cannons_core_sonic_stage_paths_materials_03[1];
extern Sint16 cannons_core_sonic_basic_surface_model_pair_01_model_face_indices[6];
extern NJS_MESHSET_GC24 cannons_core_sonic_basic_surface_model_pair_01_model_mesh_sets[1];
extern NJS_POINT3 cannons_core_sonic_basic_surface_model_pair_points_01[4];
extern NJS_VECTOR cannons_core_sonic_basic_surface_model_pair_vectors_01[4];
extern NJS_MODEL cannons_core_sonic_basic_surface_model_pair_01_model;
extern NJS_OBJECT cannons_core_sonic_basic_surface_model_pair_object_01;
extern NJS_MATERIAL cannons_core_sonic_basic_surface_model_pair_ninja_materials[1];
extern Sint16 cannons_core_sonic_basic_surface_model_pair_02_model_face_indices[6];
extern NJS_MESHSET_GC24 cannons_core_sonic_basic_surface_model_pair_02_model_mesh_sets[1];
extern NJS_POINT3 cannons_core_sonic_basic_surface_model_pair_points_02[4];
extern NJS_VECTOR cannons_core_sonic_basic_surface_model_pair_vectors_02[4];
extern NJS_MODEL cannons_core_sonic_basic_surface_model_pair_02_model;
extern NJS_OBJECT cannons_core_sonic_basic_surface_model_pair_object_02;

Sint16 cannons_core_sonic_basic_surface_model_pair_01_model_face_indices[6] = {
ASSET_lbl_34_data_157080
};

NJS_MESHSET_GC24 cannons_core_sonic_basic_surface_model_pair_01_model_mesh_sets[1] = {
#include "assets/stg34D/cannons_core_sonic_basic_surface_model_pair_odel_mesh_sets.inc"
cannons_core_sonic_basic_surface_model_pair_odel_mesh_sets_fields_0(cannons_core_sonic_basic_surface_model_pair_01_model_face_indices)
};

NJS_POINT3 cannons_core_sonic_basic_surface_model_pair_points_01[4] = {
ASSET_cannons_core_sonic_basic_surface_model_pair_points_01
};

NJS_VECTOR cannons_core_sonic_basic_surface_model_pair_vectors_01[4] = {
ASSET_cannons_core_sonic_basic_surface_model_pair_vectors_01
};

NJS_MODEL cannons_core_sonic_basic_surface_model_pair_01_model = {
#include "assets/stg34D/cannons_core_sonic_basic_surface_model_pair_01_model.inc"
    cannons_core_sonic_basic_surface_model_pair_01_model_fields_0(cannons_core_sonic_basic_surface_model_pair_points_01, cannons_core_sonic_basic_surface_model_pair_vectors_01, (NJS_MESHSET*)&cannons_core_sonic_basic_surface_model_pair_01_model_mesh_sets, cannons_core_sonic_stage_paths_materials_03)
};

NJS_OBJECT cannons_core_sonic_basic_surface_model_pair_object_01 = {
#include "assets/stg34D/cannons_core_sonic_basic_surface_model_pair_object_01.inc"
    cannons_core_sonic_basic_surface_model_pair_object_01_fields_0(&cannons_core_sonic_basic_surface_model_pair_01_model, NULL, NULL)
};

NJS_MATERIAL cannons_core_sonic_basic_surface_model_pair_ninja_materials[1] = {
ASSET_cannons_core_sonic_basic_surface_model_pair_ninja_materials
};

Sint16 cannons_core_sonic_basic_surface_model_pair_02_model_face_indices[6] = {
ASSET_lbl_34_data_157178
};

NJS_MESHSET_GC24 cannons_core_sonic_basic_surface_model_pair_02_model_mesh_sets[1] = {
#include "assets/stg34D/cannons_core_sonic_basic_surface_model_pair_model_mesh_sets.inc"
cannons_core_sonic_basic_surface_model_pair_model_mesh_sets_fields_0(cannons_core_sonic_basic_surface_model_pair_02_model_face_indices)
};

NJS_POINT3 cannons_core_sonic_basic_surface_model_pair_points_02[4] = {
ASSET_cannons_core_sonic_basic_surface_model_pair_points_02
};

NJS_VECTOR cannons_core_sonic_basic_surface_model_pair_vectors_02[4] = {
ASSET_cannons_core_sonic_basic_surface_model_pair_vectors_02
};

NJS_MODEL cannons_core_sonic_basic_surface_model_pair_02_model = {
#include "assets/stg34D/cannons_core_sonic_basic_surface_model_pair_02_model.inc"
    cannons_core_sonic_basic_surface_model_pair_02_model_fields_0(cannons_core_sonic_basic_surface_model_pair_points_02, cannons_core_sonic_basic_surface_model_pair_vectors_02, (NJS_MESHSET*)&cannons_core_sonic_basic_surface_model_pair_02_model_mesh_sets, cannons_core_sonic_basic_surface_model_pair_ninja_materials)
};

NJS_OBJECT cannons_core_sonic_basic_surface_model_pair_object_02 = {
#include "assets/stg34D/cannons_core_sonic_basic_surface_model_pair_object_02.inc"
    cannons_core_sonic_basic_surface_model_pair_object_02_fields_0(&cannons_core_sonic_basic_surface_model_pair_02_model, NULL, NULL)
};
