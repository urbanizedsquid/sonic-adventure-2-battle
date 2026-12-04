#include "assets/stg49D/sikake_scene_resources.inc"

/* Sikake texture lists, models, and scene resources. */
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char aquatic_mine_2p_sikake_scene_sikake_02_128_texture_name[14];
extern char aquatic_mine_2p_sikake_scene_sikake_03_64_texture_name[13];
extern char aquatic_mine_2p_sikake_scene_sikake_06_64_texture_name[13];
extern char aquatic_mine_2p_sikake_scene_sikake_11_64_texture_name[13];
extern char aquatic_mine_2p_sikake_scene_sikake_17_64_texture_name[13];
extern char aquatic_mine_2p_sikake_scene_sikake_21_128_texture_name[14];
extern NJS_TEXNAME aquatic_mine_2p_sikake_scene_texture_names[6];
#include <common/spring_player_platform.h>
extern NJS_POINT3 aquatic_mine_2p_sikake_scene_positions_01[26];
extern NJS_VECTOR aquatic_mine_2p_sikake_scene_normals_01_01[26];
extern NJS_TEX aquatic_mine_2p_sikake_scene_uvs_02_01[76];
extern GJS_ARRAY aquatic_mine_2p_sikake_scene_vertex_components_01[4];
extern GJS_MATERIAL aquatic_mine_2p_sikake_scene_mesh_materials_01[10];
extern GJS_MATERIAL aquatic_mine_2p_sikake_scene_mesh_materials_01_01[2];
extern Uint8 aquatic_mine_2p_sikake_scene_display_list_01[256];
extern Uint8 aquatic_mine_2p_sikake_scene_display_list_01_01[96];
extern GJS_MESHSET aquatic_mine_2p_sikake_scene_opaque_mesh_sets_01[2];
extern GJS_MODEL aquatic_mine_2p_sikake_scene_01_model;
extern GJS_OBJECT aquatic_mine_2p_sikake_scene_object_01;
extern NJS_POINT3 aquatic_mine_2p_sikake_scene_positions_02[6];
extern NJS_VECTOR aquatic_mine_2p_sikake_scene_normals_01_02[6];
extern NJS_TEX aquatic_mine_2p_sikake_scene_uvs_02_02[12];
extern GJS_ARRAY aquatic_mine_2p_sikake_scene_vertex_components_02[4];
extern GJS_MATERIAL aquatic_mine_2p_sikake_scene_mesh_materials_02_01[10];
extern Uint8 aquatic_mine_2p_sikake_scene_display_list_02_01[64];
extern GJS_MESHSET aquatic_mine_2p_sikake_scene_opaque_mesh_sets_02[1];
extern GJS_MODEL aquatic_mine_2p_sikake_scene_02_model;
extern GJS_OBJECT aquatic_mine_2p_sikake_scene_object_02;
extern NJS_POINT3 aquatic_mine_2p_sikake_scene_positions_03[86];
extern NJS_VECTOR aquatic_mine_2p_sikake_scene_normals_01_03[86];
extern NJS_TEX aquatic_mine_2p_sikake_scene_uvs_02_03[252];
extern GJS_ARRAY aquatic_mine_2p_sikake_scene_vertex_components_03[4];
extern GJS_MATERIAL aquatic_mine_2p_sikake_scene_mesh_materials_03_01[10];
extern GJS_MATERIAL aquatic_mine_2p_sikake_scene_mesh_materials_01_02[1];
extern GJS_MATERIAL aquatic_mine_2p_sikake_scene_mesh_materials_02_02[1];
extern GJS_MATERIAL aquatic_mine_2p_sikake_scene_mesh_materials_03_02[1];
extern GJS_MATERIAL aquatic_mine_2p_sikake_scene_mesh_materials_04[1];
extern Uint8 aquatic_mine_2p_sikake_scene_display_list_03_01[320];
extern Uint8 aquatic_mine_2p_sikake_scene_display_list_01_02[352];
extern Uint8 aquatic_mine_2p_sikake_scene_display_list_02_02[32];
extern Uint8 aquatic_mine_2p_sikake_scene_display_list_03_02[64];
extern Uint8 aquatic_mine_2p_sikake_scene_display_list_04[320];
extern GJS_MESHSET aquatic_mine_2p_sikake_scene_opaque_mesh_sets_03[5];
extern GJS_MODEL aquatic_mine_2p_sikake_scene_model_03;

extern NJS_MATERIAL aquatic_mine_2p_sikake_scene_materials[1];
extern Sint16 aquatic_mine_2p_sikake_scene_mesh_sets_polygon_indices[24];
extern NJS_MESHSET_GC24 aquatic_mine_2p_sikake_scene_mesh_sets[1];
extern NJS_POINT3 aquatic_mine_2p_sikake_scene_positions_04[8];
extern NJS_VECTOR aquatic_mine_2p_sikake_scene_normals[8];
extern NJS_MODEL aquatic_mine_2p_sikake_scene_model_04;

char aquatic_mine_2p_sikake_scene_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char aquatic_mine_2p_sikake_scene_sikake_03_64_texture_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char aquatic_mine_2p_sikake_scene_sikake_06_64_texture_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char aquatic_mine_2p_sikake_scene_sikake_11_64_texture_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char aquatic_mine_2p_sikake_scene_sikake_17_64_texture_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char aquatic_mine_2p_sikake_scene_sikake_21_128_texture_name[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME aquatic_mine_2p_sikake_scene_texture_names[6] = {
#include "assets/stg49D/aquatic_mine_2p_sikake_scene_texture_names.inc"
    { aquatic_mine_2p_sikake_scene_texture_names_fields_0(aquatic_mine_2p_sikake_scene_sikake_02_128_texture_name) },
    { aquatic_mine_2p_sikake_scene_texture_names_fields_1(aquatic_mine_2p_sikake_scene_sikake_03_64_texture_name) },
    { aquatic_mine_2p_sikake_scene_texture_names_fields_2(aquatic_mine_2p_sikake_scene_sikake_06_64_texture_name) },
    { aquatic_mine_2p_sikake_scene_texture_names_fields_3(aquatic_mine_2p_sikake_scene_sikake_11_64_texture_name) },
    { aquatic_mine_2p_sikake_scene_texture_names_fields_4(aquatic_mine_2p_sikake_scene_sikake_17_64_texture_name) },
    { aquatic_mine_2p_sikake_scene_texture_names_fields_5(aquatic_mine_2p_sikake_scene_sikake_21_128_texture_name) },
};

NJS_TEXLIST spring_player_platform_texture_list = {
#include "assets/stg49D/spring_player_platform_texture_list.inc"
    spring_player_platform_texture_list_fields_0(aquatic_mine_2p_sikake_scene_texture_names)
};

NJS_POINT3 aquatic_mine_2p_sikake_scene_positions_01[26] = {
ASSET_aquatic_mine_2p_sikake_scene_positions_01
};

NJS_VECTOR aquatic_mine_2p_sikake_scene_normals_01_01[26] = {
ASSET_aquatic_mine_2p_sikake_scene_normals_01_01
};

NJS_TEX aquatic_mine_2p_sikake_scene_uvs_02_01[76] = {
ASSET_aquatic_mine_2p_sikake_scene_uvs_02_01
};

GJS_ARRAY aquatic_mine_2p_sikake_scene_vertex_components_01[4] = {
#include "assets/stg49D/aquatic_mine_2p_sikake_scene_vertex_components_01.inc"
    { aquatic_mine_2p_sikake_scene_vertex_components_01_fields_0(aquatic_mine_2p_sikake_scene_positions_01) },
    { aquatic_mine_2p_sikake_scene_vertex_components_01_fields_1(aquatic_mine_2p_sikake_scene_normals_01_01) },
    { aquatic_mine_2p_sikake_scene_vertex_components_01_fields_2(aquatic_mine_2p_sikake_scene_uvs_02_01) },
    { aquatic_mine_2p_sikake_scene_vertex_components_01_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_2p_sikake_scene_mesh_materials_01[10] = {
ASSET_aquatic_mine_2p_sikake_scene_mesh_materials_01
};

GJS_MATERIAL aquatic_mine_2p_sikake_scene_mesh_materials_01_01[2] = {
ASSET_aquatic_mine_2p_sikake_scene_mesh_materials_01_01
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 aquatic_mine_2p_sikake_scene_display_list_01[256] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_sikake_scene_display_list_01
};

Uint8 aquatic_mine_2p_sikake_scene_display_list_01_01[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_sikake_scene_display_list_01_01
};

GJS_MESHSET aquatic_mine_2p_sikake_scene_opaque_mesh_sets_01[2] = {
#include "assets/stg49D/aquatic_mine_2p_sikake_scene_opaque_mesh_sets_01.inc"
    { aquatic_mine_2p_sikake_scene_opaque_mesh_sets_01_fields_0(aquatic_mine_2p_sikake_scene_mesh_materials_01, aquatic_mine_2p_sikake_scene_display_list_01) },
    { aquatic_mine_2p_sikake_scene_opaque_mesh_sets_01_fields_1(aquatic_mine_2p_sikake_scene_mesh_materials_01_01, aquatic_mine_2p_sikake_scene_display_list_01_01) },
};

GJS_MODEL aquatic_mine_2p_sikake_scene_01_model = {
#include "assets/stg49D/aquatic_mine_2p_sikake_scene_01_model.inc"
    aquatic_mine_2p_sikake_scene_01_model_fields_0(aquatic_mine_2p_sikake_scene_vertex_components_01, NULL, aquatic_mine_2p_sikake_scene_opaque_mesh_sets_01, NULL)
};

GJS_OBJECT aquatic_mine_2p_sikake_scene_object_01 = {
#include "assets/stg49D/aquatic_mine_2p_sikake_scene_object_01.inc"
    aquatic_mine_2p_sikake_scene_object_01_fields_0(&aquatic_mine_2p_sikake_scene_01_model, NULL, NULL)
};

NJS_POINT3 aquatic_mine_2p_sikake_scene_positions_02[6] = {
ASSET_aquatic_mine_2p_sikake_scene_positions_02
};

NJS_VECTOR aquatic_mine_2p_sikake_scene_normals_01_02[6] = {
ASSET_aquatic_mine_2p_sikake_scene_normals_01_02
};

NJS_TEX aquatic_mine_2p_sikake_scene_uvs_02_02[12] = {
ASSET_aquatic_mine_2p_sikake_scene_uvs_02_02
};

GJS_ARRAY aquatic_mine_2p_sikake_scene_vertex_components_02[4] = {
#include "assets/stg49D/aquatic_mine_2p_sikake_scene_vertex_components_02.inc"
    { aquatic_mine_2p_sikake_scene_vertex_components_02_fields_0(aquatic_mine_2p_sikake_scene_positions_02) },
    { aquatic_mine_2p_sikake_scene_vertex_components_02_fields_1(aquatic_mine_2p_sikake_scene_normals_01_02) },
    { aquatic_mine_2p_sikake_scene_vertex_components_02_fields_2(aquatic_mine_2p_sikake_scene_uvs_02_02) },
    { aquatic_mine_2p_sikake_scene_vertex_components_02_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_2p_sikake_scene_mesh_materials_02_01[10] = {
ASSET_aquatic_mine_2p_sikake_scene_mesh_materials_02_01
};

Uint8 aquatic_mine_2p_sikake_scene_display_list_02_01[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_sikake_scene_display_list_02_01
};

GJS_MESHSET aquatic_mine_2p_sikake_scene_opaque_mesh_sets_02[1] = {
#include "assets/stg49D/aquatic_mine_2p_sikake_scene_opaque_mesh_sets_02.inc"
    { aquatic_mine_2p_sikake_scene_opaque_mesh_sets_02_fields_0(aquatic_mine_2p_sikake_scene_mesh_materials_02_01, aquatic_mine_2p_sikake_scene_display_list_02_01) },
};

GJS_MODEL aquatic_mine_2p_sikake_scene_02_model = {
#include "assets/stg49D/aquatic_mine_2p_sikake_scene_02_model.inc"
    aquatic_mine_2p_sikake_scene_02_model_fields_0(aquatic_mine_2p_sikake_scene_vertex_components_02, NULL, aquatic_mine_2p_sikake_scene_opaque_mesh_sets_02, NULL)
};

GJS_OBJECT aquatic_mine_2p_sikake_scene_object_02 = {
#include "assets/stg49D/aquatic_mine_2p_sikake_scene_object_02.inc"
    aquatic_mine_2p_sikake_scene_object_02_fields_0(&aquatic_mine_2p_sikake_scene_02_model, &aquatic_mine_2p_sikake_scene_object_01, NULL)
};

NJS_POINT3 aquatic_mine_2p_sikake_scene_positions_03[86] = {
ASSET_aquatic_mine_2p_sikake_scene_positions_03
};

NJS_VECTOR aquatic_mine_2p_sikake_scene_normals_01_03[86] = {
ASSET_aquatic_mine_2p_sikake_scene_normals_01_03
};

NJS_TEX aquatic_mine_2p_sikake_scene_uvs_02_03[252] = {
ASSET_aquatic_mine_2p_sikake_scene_uvs_02_03
};

GJS_ARRAY aquatic_mine_2p_sikake_scene_vertex_components_03[4] = {
#include "assets/stg49D/aquatic_mine_2p_sikake_scene_vertex_components_03.inc"
    { aquatic_mine_2p_sikake_scene_vertex_components_03_fields_0(aquatic_mine_2p_sikake_scene_positions_03) },
    { aquatic_mine_2p_sikake_scene_vertex_components_03_fields_1(aquatic_mine_2p_sikake_scene_normals_01_03) },
    { aquatic_mine_2p_sikake_scene_vertex_components_03_fields_2(aquatic_mine_2p_sikake_scene_uvs_02_03) },
    { aquatic_mine_2p_sikake_scene_vertex_components_03_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_2p_sikake_scene_mesh_materials_03_01[10] = {
ASSET_aquatic_mine_2p_sikake_scene_mesh_materials_03_01
};

GJS_MATERIAL aquatic_mine_2p_sikake_scene_mesh_materials_01_02[1] = {
ASSET_aquatic_mine_2p_sikake_scene_mesh_materials_01_02
};

GJS_MATERIAL aquatic_mine_2p_sikake_scene_mesh_materials_02_02[1] = {
ASSET_aquatic_mine_2p_sikake_scene_mesh_materials_02_02
};

GJS_MATERIAL aquatic_mine_2p_sikake_scene_mesh_materials_03_02[1] = {
ASSET_aquatic_mine_2p_sikake_scene_mesh_materials_03_02
};

GJS_MATERIAL aquatic_mine_2p_sikake_scene_mesh_materials_04[1] = {
ASSET_aquatic_mine_2p_sikake_scene_mesh_materials_04
};

Uint8 aquatic_mine_2p_sikake_scene_display_list_03_01[320] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_sikake_scene_display_list_03_01
};

Uint8 aquatic_mine_2p_sikake_scene_display_list_01_02[352] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_sikake_scene_display_list_01_02
};

Uint8 aquatic_mine_2p_sikake_scene_display_list_02_02[32] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_sikake_scene_display_list_02_02
};

Uint8 aquatic_mine_2p_sikake_scene_display_list_03_02[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_sikake_scene_display_list_03_02
};

Uint8 aquatic_mine_2p_sikake_scene_display_list_04[320] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_sikake_scene_display_list_04
};

GJS_MESHSET aquatic_mine_2p_sikake_scene_opaque_mesh_sets_03[5] = {
#include "assets/stg49D/aquatic_mine_2p_sikake_scene_opaque_mesh_sets_03.inc"
    { aquatic_mine_2p_sikake_scene_opaque_mesh_sets_03_fields_0(aquatic_mine_2p_sikake_scene_mesh_materials_03_01, aquatic_mine_2p_sikake_scene_display_list_03_01) },
    { aquatic_mine_2p_sikake_scene_opaque_mesh_sets_03_fields_1(aquatic_mine_2p_sikake_scene_mesh_materials_01_02, aquatic_mine_2p_sikake_scene_display_list_01_02) },
    { aquatic_mine_2p_sikake_scene_opaque_mesh_sets_03_fields_2(aquatic_mine_2p_sikake_scene_mesh_materials_02_02, aquatic_mine_2p_sikake_scene_display_list_02_02) },
    { aquatic_mine_2p_sikake_scene_opaque_mesh_sets_03_fields_3(aquatic_mine_2p_sikake_scene_mesh_materials_03_02, aquatic_mine_2p_sikake_scene_display_list_03_02) },
    { aquatic_mine_2p_sikake_scene_opaque_mesh_sets_03_fields_4(aquatic_mine_2p_sikake_scene_mesh_materials_04, aquatic_mine_2p_sikake_scene_display_list_04) },
};

GJS_MODEL aquatic_mine_2p_sikake_scene_model_03 = {
#include "assets/stg49D/aquatic_mine_2p_sikake_scene_model_03.inc"
    aquatic_mine_2p_sikake_scene_model_03_fields_0(aquatic_mine_2p_sikake_scene_vertex_components_03, NULL, aquatic_mine_2p_sikake_scene_opaque_mesh_sets_03, NULL)
};

GJS_OBJECT spring_player_platform_object_01 = {
#include "assets/stg49D/spring_player_platform_object_01.inc"
    spring_player_platform_object_01_fields_0(&aquatic_mine_2p_sikake_scene_model_03, &aquatic_mine_2p_sikake_scene_object_02, NULL)
};

NJS_MATERIAL aquatic_mine_2p_sikake_scene_materials[1] = {
ASSET_aquatic_mine_2p_sikake_scene_materials
};

Sint16 aquatic_mine_2p_sikake_scene_mesh_sets_polygon_indices[24] = {
ASSET_aquatic_mine_2p_sikake_scene_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 aquatic_mine_2p_sikake_scene_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_sikake_scene_mesh_sets.inc"
    { aquatic_mine_2p_sikake_scene_mesh_sets_fields_0(aquatic_mine_2p_sikake_scene_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_2p_sikake_scene_positions_04[8] = {
ASSET_aquatic_mine_2p_sikake_scene_positions_04
};

NJS_VECTOR aquatic_mine_2p_sikake_scene_normals[8] = {
ASSET_aquatic_mine_2p_sikake_scene_normals
};

NJS_MODEL aquatic_mine_2p_sikake_scene_model_04 = {
#include "assets/stg49D/aquatic_mine_2p_sikake_scene_model_04.inc"
    aquatic_mine_2p_sikake_scene_model_04_fields_0(aquatic_mine_2p_sikake_scene_positions_04, aquatic_mine_2p_sikake_scene_normals, (NJS_MESHSET*)&aquatic_mine_2p_sikake_scene_mesh_sets, aquatic_mine_2p_sikake_scene_materials)
};

NJS_OBJECT spring_player_platform_object_02 = {
#include "assets/stg49D/spring_player_platform_object_02.inc"
    spring_player_platform_object_02_fields_0(&aquatic_mine_2p_sikake_scene_model_04, NULL, NULL)
};

#include "src/OBJECT/shared/assets/platform/launchers/spring_platform_runtime_records.inc"
