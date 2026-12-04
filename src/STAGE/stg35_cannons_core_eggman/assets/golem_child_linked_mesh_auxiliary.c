/* Bind the shared definitions to the native Stage35 symbols. */
#define mad_space_golem_child_linked_mesh_auxiliary_vertices_01 cannons_core_eggman_golem_child_linked_mesh_auxiliary_vertices_01
#define mad_space_golem_child_linked_mesh_auxiliary_model cannons_core_eggman_composite_enemy_collision_model_10
#define mad_space_golem_child_linked_mesh_auxiliary_object cannons_core_eggman_golem_child_linked_mesh_auxiliary_object
#define mad_space_golem_child_linked_mesh_auxiliary_polygons_02 cannons_core_eggman_golem_child_linked_mesh_auxiliary_polygons_02
#define mad_space_golem_child_linked_mesh_auxiliary_vertices_02 cannons_core_eggman_golem_child_linked_mesh_auxiliary_vertices_02
#define mad_space_golem_child_linked_mesh_auxiliary_model_02 cannons_core_eggman_composite_enemy_collision_model_11
#define mad_space_golem_child_linked_mesh_auxiliary_polygons_01 cannons_core_eggman_golem_child_linked_mesh_auxiliary_polygons_01
#define mad_space_golem_child_uv_mesh_object cannons_core_eggman_golem_model_graph_120388_object

#include "src/OBJECT/shared/assets/enemy/golem_child/golem_child_linked_mesh_auxiliary.inc"

#include "assets/stg35D/composite_enemy_colli.inc"


#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <stddef.h>

extern CCL_INFO golem_child_collision_shapes_01[8];

CCL_INFO golem_child_collision_shapes_01[8] = {
    { 0, 0u, 7, 33, 0x00100400u, { -10.0f, 0.0f, 0.0f }, 12.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0u, 7, 33, 0x00580400u, { -21.0f, 0.0f, 0.0f }, 4.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0u, 7, 33, 0x00580400u, { -11.0f, 13.5f, 0.0f }, 4.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0u, 7, 33, 0x00580400u, { -11.0f, -7.0f, 13.0f }, 4.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0u, 7, 33, 0x00580400u, { -11.0f, -7.0f, -13.0f }, 4.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0u, 7, 33, 0x00580400u, { -9.0f, -12.5f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0u, 7, 33, 0x00580400u, { -9.0f, 8.0f, 12.5f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0u, 7, 33, 0x00580400u, { -9.0f, 8.0f, -12.5f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 }
};

#include <samt/ninja/njchunk.h>
extern NJS_CNK_MODEL final_rush_golem_child_uv_models_model_01;
extern NJS_CNK_MODEL final_rush_golem_child_uv_models_model_02;
extern NJS_CNK_MODEL cannons_core_eggman_composite_enemy_collision_model_01;
extern NJS_CNK_MODEL cannons_core_eggman_golem_child_first_mesh_model;
extern NJS_CNK_MODEL cannons_core_eggman_composite_enemy_collision_model_02;
extern NJS_CNK_MODEL cannons_core_eggman_golem_child_second_mesh_model;
extern NJS_CNK_MODEL cannons_core_eggman_composite_enemy_collision_model_03;
extern NJS_CNK_MODEL cannons_core_eggman_composite_enemy_collision_model_04;
extern NJS_CNK_MODEL cannons_core_eggman_composite_enemy_collision_model_05;
extern NJS_CNK_MODEL cannons_core_eggman_composite_enemy_collision_model_06;
extern NJS_CNK_MODEL cannons_core_eggman_composite_enemy_collision_model_07;
extern NJS_CNK_MODEL cannons_core_eggman_composite_enemy_collision_model_08;
extern NJS_CNK_MODEL cannons_core_eggman_composite_enemy_collision_model_09;
extern NJS_CNK_MODEL cannonscoreeggman_golem_child_chunk_model;
extern NJS_CNK_MODEL cannons_core_eggman_golem_model_graph_120388_model;
extern NJS_CNK_MODEL cannons_core_eggman_composite_enemy_collision_model_10;
extern NJS_CNK_MODEL cannons_core_eggman_composite_enemy_collision_model_11;

NJS_CNK_MODEL *golem_child_chunk_model_pointers_01[5] = {
#include "assets/stg35D/golem_child_chunk_model_pointers_01.inc"
    golem_child_chunk_model_pointers_01_fields_0(&final_rush_golem_child_uv_models_model_01, &final_rush_golem_child_uv_models_model_02, &cannons_core_eggman_golem_child_first_mesh_model, &cannons_core_eggman_composite_enemy_collision_model_01),
};

NJS_CNK_MODEL *golem_child_chunk_model_pointers_02[5] = {
#include "assets/stg35D/golem_child_chunk_model_pointers_02.inc"
    golem_child_chunk_model_pointers_02_fields_0(&cannons_core_eggman_composite_enemy_collision_model_02, &cannons_core_eggman_golem_child_second_mesh_model, &cannons_core_eggman_composite_enemy_collision_model_03, &cannons_core_eggman_composite_enemy_collision_model_04),
};

NJS_CNK_MODEL *golem_child_chunk_model_pointers_03[5] = {
#include "assets/stg35D/golem_child_chunk_model_pointers_03.inc"
    golem_child_chunk_model_pointers_03_fields_0(&cannons_core_eggman_composite_enemy_collision_model_05, &cannons_core_eggman_composite_enemy_collision_model_06, &cannons_core_eggman_composite_enemy_collision_model_07, &cannons_core_eggman_composite_enemy_collision_model_08),
};

NJS_CNK_MODEL *golem_child_chunk_model_pointers_04[6] = {
#include "assets/stg35D/golem_child_chunk_model_pointers_04.inc"
    golem_child_chunk_model_pointers_04_fields_0(&cannons_core_eggman_composite_enemy_collision_model_09, &cannonscoreeggman_golem_child_chunk_model, &cannons_core_eggman_golem_model_graph_120388_model, &cannons_core_eggman_composite_enemy_collision_model_10, &cannons_core_eggman_composite_enemy_collision_model_11),
};

CCL_INFO golem_child_collision_shapes_02[2] = {
ASSET_golem_child_collision_shapes_02
};

u32 golem_child_unsigned_word =
ASSET_golem_child_unsigned_word
;

NJS_VECTOR cannons_core_eggman_composite_enemy_collision_vectors[9] = {
ASSET_cannons_core_eggman_composite_enemy_collision_vectors
};

Angle cannons_core_eggman_composite_enemy_collision_angles[9] = {
ASSET_cannons_core_eggman_composite_enemy_collision_angles
};

char golem_child_e_namitex_name[10] __attribute__((aligned(4))) = "E_NAMITEX";

char golem_child_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";

NJS_POINT3 golem_child_points[3] = {
ASSET_golem_child_points
};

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
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char cannons_core_eggman_enemy_01_name[9];
extern char cannons_core_eggman_gun_logo001_name[12];

char cannons_core_eggman_enemy_01_name[9] __attribute__((aligned(4))) = "enemy_01";

char cannons_core_eggman_gun_logo001_name[12] __attribute__((aligned(4))) = "gun_logo001";

#include "assets/stg35D/f020_texture_and_chun.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[71];
    Uint32 end;
} CnkNormalStream71;

size_assert(CnkNormalStream71, 1716);

extern char cannons_core_eggman_enemy_01_name[9];
extern char cannons_core_eggman_gun_logo001_name[12];

char cannons_core_eggman_texture_and_chunk_model_airforce_name[9] __attribute__((aligned(4))) = "airforce";
char cannons_core_eggman_texture_and_chunk_model_logo_name[5] __attribute__((aligned(4))) = "logo";

NJS_TEXNAME cannons_core_eggman_texture_and_chunk_model_texture_names[4] = {
    { cannons_core_eggman_enemy_01_name, 0, 0 },
    { cannons_core_eggman_gun_logo001_name, 0, 0 },
    { cannons_core_eggman_texture_and_chunk_model_airforce_name, 0, 0 },
    { cannons_core_eggman_texture_and_chunk_model_logo_name, 0, 0 },
};
NJS_TEXLIST enemy_shouko_texture_list = {
#include "assets/stg35D/enemy_shouko_texture_list.inc"
    enemy_shouko_texture_list_fields_0(cannons_core_eggman_texture_and_chunk_model_texture_names)
};

Sint16 cannons_core_eggman_f020_texture_and_chunk_model_model_polygon_commands[508] = {
ASSET_cannons_core_eggman_f020_texture_and_chunk_model_model_polygon_commands
};

CnkNormalStream71 cannons_core_eggman_texture_and_chunk_model_vertex_commands = {
ASSET_cannons_core_eggman_texture_and_chunk_model_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_texture_and_chunk_model_model = {
#include "assets/stg35D/cannons_core_eggman_f020_texture_and_chunk_model_model.inc"
    cannons_core_eggman_f020_texture_and_chunk_model_model_fields_0((Sint32*)&cannons_core_eggman_texture_and_chunk_model_vertex_commands, cannons_core_eggman_f020_texture_and_chunk_model_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_texture_and_chunk_model_object = {
#include "assets/stg35D/cannons_core_eggman_f020_texture_and_chunk_model_object.inc"
    cannons_core_eggman_f020_texture_and_chunk_model_object_fields_0(&cannons_core_eggman_texture_and_chunk_model_model)
};
