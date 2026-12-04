#include "assets/stg53D/interaction_models.inc"

#include "Dolphin/GX/GXEnum.h"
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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/task.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
extern char cosmic_wall_2p_interaction_models_sikake_22_64_name[13];
extern char cosmic_wall_2p_interaction_models_sikake_26_64_name[13];
extern char cosmic_wall_2p_interaction_models_sikake_27_64_name[13];
extern char cosmic_wall_2p_interaction_models_sikake_28_64_name[13];
extern NJS_TEXNAME cosmic_wall_2p_interaction_models_texture_names[4];
extern NJS_TEXLIST InteractionGCTextures;
extern NJS_POINT3 cosmic_wall_2p_interaction_models_positions_01[128];
extern NJS_VECTOR cosmic_wall_2p_interaction_models_normals_01[128];
extern NJS_TEX cosmic_wall_2p_interaction_models_uvs_02[268];
extern GJS_ARRAY cosmic_wall_2p_interaction_models_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_2p_interaction_models_mesh_materials[10];
extern GJS_MATERIAL cosmic_wall_2p_interaction_models_mesh_materials_01[1];
extern GJS_MATERIAL cosmic_wall_2p_interaction_models_mesh_materials_02[1];
extern GJS_MATERIAL cosmic_wall_2p_interaction_models_mesh_materials_03[2];
extern GJS_MATERIAL cosmic_wall_2p_interaction_models_mesh_materials_04[1];
extern Uint8 cosmic_wall_2p_interaction_models_display_list[224];
extern Uint8 cosmic_wall_2p_interaction_models_display_list_01[448];
extern Uint8 cosmic_wall_2p_interaction_models_display_list_02[160];
extern Uint8 cosmic_wall_2p_interaction_models_display_list_03[320];
extern Uint8 cosmic_wall_2p_interaction_models_display_list_04[96];
extern GJS_MESHSET cosmic_wall_2p_interaction_models_mesh_sets_01[5];
extern GJS_MODEL InteractionGCModel;
extern NJS_MATERIAL cosmic_wall_2p_interaction_models_materials[1];
extern Sint16 cosmic_wall_2p_interaction_models_mesh_sets_polygon_indices[136];
extern NJS_MESHSET_GC24 cosmic_wall_2p_interaction_models_mesh_sets[1];
extern NJS_POINT3 cosmic_wall_2p_interaction_models_positions[56];
extern NJS_VECTOR cosmic_wall_2p_interaction_models_normals[56];
extern NJS_MODEL cosmic_wall_2p_interaction_models_model;
#include <common/stage_interaction.h>

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX3(position, normal, uv) position, normal, uv
#define GX_INDEX_UV16(position, normal, uv) position, normal, ((uv) >> 8) & 255, (uv) & 255

char cosmic_wall_2p_interaction_models_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char cosmic_wall_2p_interaction_models_sikake_26_64_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char cosmic_wall_2p_interaction_models_sikake_27_64_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char cosmic_wall_2p_interaction_models_sikake_28_64_name[13] __attribute__((aligned(4))) = "sikake_28_64";

NJS_TEXNAME cosmic_wall_2p_interaction_models_texture_names[4] = {
#include "assets/stg53D/cosmic_wall_2p_interaction_models_texture_names.inc"
    { cosmic_wall_2p_interaction_models_texture_names_fields_0(cosmic_wall_2p_interaction_models_sikake_22_64_name) },
    { cosmic_wall_2p_interaction_models_texture_names_fields_1(cosmic_wall_2p_interaction_models_sikake_26_64_name) },
    { cosmic_wall_2p_interaction_models_texture_names_fields_2(cosmic_wall_2p_interaction_models_sikake_27_64_name) },
    { cosmic_wall_2p_interaction_models_texture_names_fields_3(cosmic_wall_2p_interaction_models_sikake_28_64_name) },
};

NJS_TEXLIST InteractionGCTextures = {
#include "assets/stg53D/InteractionGCTextures.inc"
    InteractionGCTextures_fields_0(cosmic_wall_2p_interaction_models_texture_names)
};

NJS_POINT3 cosmic_wall_2p_interaction_models_positions_01[128] = {
ASSET_cosmic_wall_2p_interaction_models_positions_01
};

NJS_VECTOR cosmic_wall_2p_interaction_models_normals_01[128] = {
ASSET_cosmic_wall_2p_interaction_models_normals_01
};

NJS_TEX cosmic_wall_2p_interaction_models_uvs_02[268] = {
ASSET_cosmic_wall_2p_interaction_models_uvs_02
};

GJS_ARRAY cosmic_wall_2p_interaction_models_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_interaction_models_vertex_arrays.inc"
    { cosmic_wall_2p_interaction_models_vertex_arrays_fields_0(cosmic_wall_2p_interaction_models_positions_01) },
    { cosmic_wall_2p_interaction_models_vertex_arrays_fields_1(cosmic_wall_2p_interaction_models_normals_01) },
    { cosmic_wall_2p_interaction_models_vertex_arrays_fields_2(cosmic_wall_2p_interaction_models_uvs_02) },
    { cosmic_wall_2p_interaction_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_interaction_models_mesh_materials[10] = {
ASSET_cosmic_wall_2p_interaction_models_mesh_materials
};

GJS_MATERIAL cosmic_wall_2p_interaction_models_mesh_materials_01[1] = {
ASSET_cosmic_wall_2p_interaction_models_mesh_materials_01
};

GJS_MATERIAL cosmic_wall_2p_interaction_models_mesh_materials_02[1] = {
ASSET_cosmic_wall_2p_interaction_models_mesh_materials_02
};

GJS_MATERIAL cosmic_wall_2p_interaction_models_mesh_materials_03[2] = {
ASSET_cosmic_wall_2p_interaction_models_mesh_materials_03
};

GJS_MATERIAL cosmic_wall_2p_interaction_models_mesh_materials_04[1] = {
ASSET_cosmic_wall_2p_interaction_models_mesh_materials_04
};

Uint8 cosmic_wall_2p_interaction_models_display_list[224] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_interaction_models_display_list
};

Uint8 cosmic_wall_2p_interaction_models_display_list_01[448] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_interaction_models_display_list_01
};

Uint8 cosmic_wall_2p_interaction_models_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_interaction_models_display_list_02
};

Uint8 cosmic_wall_2p_interaction_models_display_list_03[320] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_interaction_models_display_list_03
};

Uint8 cosmic_wall_2p_interaction_models_display_list_04[96] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_interaction_models_display_list_04
};

GJS_MESHSET cosmic_wall_2p_interaction_models_mesh_sets_01[5] = {
#include "assets/stg53D/cosmic_wall_2p_interaction_models_mesh_sets_01.inc"
    { cosmic_wall_2p_interaction_models_mesh_sets_01_fields_0(cosmic_wall_2p_interaction_models_mesh_materials, cosmic_wall_2p_interaction_models_display_list) },
    { cosmic_wall_2p_interaction_models_mesh_sets_01_fields_1(cosmic_wall_2p_interaction_models_mesh_materials_01, cosmic_wall_2p_interaction_models_display_list_01) },
    { cosmic_wall_2p_interaction_models_mesh_sets_01_fields_2(cosmic_wall_2p_interaction_models_mesh_materials_02, cosmic_wall_2p_interaction_models_display_list_02) },
    { cosmic_wall_2p_interaction_models_mesh_sets_01_fields_3(cosmic_wall_2p_interaction_models_mesh_materials_03, cosmic_wall_2p_interaction_models_display_list_03) },
    { cosmic_wall_2p_interaction_models_mesh_sets_01_fields_4(cosmic_wall_2p_interaction_models_mesh_materials_04, cosmic_wall_2p_interaction_models_display_list_04) },
};

GJS_MODEL InteractionGCModel = {
#include "assets/stg53D/InteractionGCModel.inc"
    InteractionGCModel_fields_0(cosmic_wall_2p_interaction_models_vertex_arrays, NULL, cosmic_wall_2p_interaction_models_mesh_sets_01, NULL)
};

NJS_MATERIAL cosmic_wall_2p_interaction_models_materials[1] = {
ASSET_cosmic_wall_2p_interaction_models_materials
};

Sint16 cosmic_wall_2p_interaction_models_mesh_sets_polygon_indices[136] = {
ASSET_cosmic_wall_2p_interaction_models_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cosmic_wall_2p_interaction_models_mesh_sets[1] = {
#include "assets/stg53D/cosmic_wall_2p_interaction_models_mesh_sets.inc"
    { cosmic_wall_2p_interaction_models_mesh_sets_fields_0(cosmic_wall_2p_interaction_models_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cosmic_wall_2p_interaction_models_positions[56] = {
ASSET_cosmic_wall_2p_interaction_models_positions
};

NJS_VECTOR cosmic_wall_2p_interaction_models_normals[56] = {
ASSET_cosmic_wall_2p_interaction_models_normals
};

NJS_MODEL cosmic_wall_2p_interaction_models_model = {
#include "assets/stg53D/cosmic_wall_2p_interaction_models_model.inc"
    cosmic_wall_2p_interaction_models_model_fields_0(cosmic_wall_2p_interaction_models_positions, cosmic_wall_2p_interaction_models_normals, (NJS_MESHSET*)&cosmic_wall_2p_interaction_models_mesh_sets, cosmic_wall_2p_interaction_models_materials)
};

NJS_OBJECT InteractionGCObjectTemplate = {
#include "assets/stg53D/InteractionGCObjectTemplate.inc"
    InteractionGCObjectTemplate_fields_0(&cosmic_wall_2p_interaction_models_model, NULL, NULL)
};

task *InteractionGCTaskSlots[8] = {NULL};

NJS_TEXLIST *cosmic_wall_2p_interaction_models_texture_list_table[2] = {
#include "assets/stg53D/cosmic_wall_2p_interaction_models_texture_list_table.inc"
    cosmic_wall_2p_interaction_models_texture_list_table_fields_0(&InteractionGCTextures),
};
