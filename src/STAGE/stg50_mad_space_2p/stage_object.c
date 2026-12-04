#include <include/STAGE/stg50_mad_space_2p/contact_runtime_private.h>

extern NJS_TEXLIST mad_space_2p_early_scenery_ginja_models_texture_list;
extern GJS_OBJECT mad_space_2p_early_scenery_ginja_models_object_01;
extern GC_LAUNCH_OBJECT mad_space_2p_early_scenery_ginja_models_object_03,
    mad_space_2p_early_scenery_ginja_models_object_02;

void ObjectStage(task *tp)
{
    if (MobileGinjaInitialize(tp, &mad_space_2p_early_scenery_ginja_models_texture_list,
                              mad_space_2p_early_scenery_ginja_models_object_01.model, NULL, 0,
                              &mad_space_2p_early_scenery_ginja_models_object_03, 6, 0)) {
        CreateMobileChunkChild(tp, NULL, NULL, NULL, 0,
                               &mad_space_2p_early_scenery_ginja_models_object_02, 0, 0x20);
    }
}

#include "assets/stg50D/early_scenery_ginja_models.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"
#include "samt/ninja/gjmodel.h"

/* GameCube mesh sets omit the later SDK extension pointer. */
typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;

size_assert(NJS_MESHSET_GC24, 24);

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
extern char early_scenery_ginja_models_mad128_1_name[9];
extern Uint8 mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list_02[64];
extern Uint8 mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list_03[64];
extern Uint8 mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list_04[224];
extern Uint8 mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list_05[224];
extern Uint8 mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list_06[96];
extern Uint8 mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list_07[352];
extern GJS_MESHSET mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets[8];
extern GJS_MATERIAL mad_space_2p_early_scenery_ginja_models_01_transparent_mesh_sets_mesh_materials[10];
extern Uint8 mad_space_2p_early_scenery_ginja_models_01_transparent_mesh_sets_display_list[64];
extern GJS_MESHSET mad_space_2p_early_scenery_ginja_models_01_transparent_mesh_sets[1];
extern GJS_MODEL mad_space_2p_early_scenery_ginja_models_01_model;
extern GJS_OBJECT mad_space_2p_early_scenery_ginja_models_object_01;
extern NJS_MATERIAL mad_space_2p_early_scenery_ginja_models_02_materials[1];
extern Sint16 mad_space_2p_early_scenery_ginja_models_02_model_mesh_sets_polygon_indices[52];
extern NJS_MESHSET_GC24 mad_space_2p_early_scenery_ginja_models_02_model_mesh_sets[1];
extern NJS_POINT3 mad_space_2p_early_scenery_ginja_models_02_positions[28];
extern NJS_VECTOR mad_space_2p_early_scenery_ginja_models_02_normals[28];
extern char mad_space_2p_early_meteo256_7_name[11];
extern NJS_MODEL mad_space_2p_early_scenery_ginja_models_02_model;
extern GC_LAUNCH_OBJECT mad_space_2p_early_scenery_ginja_models_object_02;
extern NJS_MATERIAL mad_space_2p_early_scenery_ginja_models_03_materials[1];
extern Sint16 mad_space_2p_early_scenery_ginja_models_03_model_mesh_sets_polygon_indices[72];
extern NJS_MESHSET_GC24 mad_space_2p_early_scenery_ginja_models_03_model_mesh_sets[1];
extern NJS_POINT3 mad_space_2p_early_scenery_ginja_models_03_positions[34];
extern NJS_VECTOR mad_space_2p_early_scenery_ginja_models_03_normals[34];
extern NJS_MODEL mad_space_2p_early_scenery_ginja_models_03_model;
extern GC_LAUNCH_OBJECT mad_space_2p_early_scenery_ginja_models_object_03;
extern char mad_space_2p_early_miu128_mad002_name[14];
extern char mad_space_2p_early_miu128_meh004_name[14];
extern char mad_space_2p_early_miu256_meh001_name[14];
extern char mad_space_2p_early_miu64_mad001_name[13];
extern char mad_space_2p_early_miu128_fr002_name[13];
extern NJS_TEXNAME mad_space_2p_early_scenery_ginja_models_texture_names[9];
extern Uint32 mad_space_2p_early_scenery_ginja_models_01_vertex_arrays_colors_01[146];
extern NJS_TEX mad_space_2p_early_scenery_ginja_models_01_vertex_arrays_uvs_02[266];
extern char early_scenery_ginja_models_meteo128_10_name[12];
extern NJS_TEXLIST mad_space_2p_early_scenery_ginja_models_texture_list;
extern GJS_ARRAY mad_space_2p_early_scenery_ginja_models_01_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials[10];
extern NJS_POINT3 mad_space_2p_early_scenery_ginja_models_01_vertex_arrays_positions[146];
extern GJS_MATERIAL mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials_01[1];
extern GJS_MATERIAL mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials_02[1];
extern GJS_MATERIAL mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials_03[1];
extern GJS_MATERIAL mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials_04[1];
extern GJS_MATERIAL mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials_05[1];
extern GJS_MATERIAL mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials_06[1];
extern GJS_MATERIAL mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials_07[2];
extern Uint8 mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list[96];
extern Uint8 mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list_01[160];

char early_scenery_ginja_models_mad128_1_name[9] __attribute__((aligned(4))) = "mad128_1";

char early_scenery_ginja_models_meteo128_10_name[12] __attribute__((aligned(4))) = "meteo128_10";

char mad_space_2p_early_meteo256_7_name[11] __attribute__((aligned(4))) = "meteo256_7";

char mad_space_2p_early_miu128_mad002_name[14] __attribute__((aligned(4))) = "miu128_mad002";

char mad_space_2p_early_miu128_meh004_name[14] __attribute__((aligned(4))) = "miu128_meh004";

char mad_space_2p_early_miu256_meh001_name[14] __attribute__((aligned(4))) = "miu256_meh001";

char mad_space_2p_early_miu64_mad001_name[13] __attribute__((aligned(4))) = "miu64_mad001";

char mad_space_2p_early_miu128_fr002_name[13] __attribute__((aligned(4))) = "miu128_fr002";

NJS_TEXNAME mad_space_2p_early_scenery_ginja_models_texture_names[9] = {
#include "assets/stg50D/mad_space_2p_early_scenery_ginja_models_texture_names.inc"
    { mad_space_2p_early_scenery_ginja_models_texture_names_fields_0(early_scenery_ginja_models_mad128_1_name) },
    { mad_space_2p_early_scenery_ginja_models_texture_names_fields_1(early_scenery_ginja_models_meteo128_10_name) },
    { mad_space_2p_early_scenery_ginja_models_texture_names_fields_2(mad_space_2p_early_meteo256_7_name) },
    { mad_space_2p_early_scenery_ginja_models_texture_names_fields_3(mad_space_2p_early_miu128_mad002_name) },
    { mad_space_2p_early_scenery_ginja_models_texture_names_fields_4(mad_space_2p_early_miu128_meh004_name) },
    { mad_space_2p_early_scenery_ginja_models_texture_names_fields_5(mad_space_2p_early_miu256_meh001_name) },
    { mad_space_2p_early_scenery_ginja_models_texture_names_fields_6(mad_space_2p_early_miu64_mad001_name) },
    { mad_space_2p_early_scenery_ginja_models_texture_names_fields_7(mad_space_2p_early_miu128_fr002_name) },
    { mad_space_2p_early_scenery_ginja_models_texture_names_fields_8(mad_space_2p_early_miu128_meh004_name) },
};

NJS_TEXLIST mad_space_2p_early_scenery_ginja_models_texture_list = {
#include "assets/stg50D/mad_space_2p_early_scenery_ginja_models_texture_list.inc"
    mad_space_2p_early_scenery_ginja_models_texture_list_fields_0(mad_space_2p_early_scenery_ginja_models_texture_names)
};

NJS_POINT3 mad_space_2p_early_scenery_ginja_models_01_vertex_arrays_positions[146] = {
ASSET_mad_space_2p_early_scenery_ginja_models_01_vertex_arrays_positions
};

Uint32 mad_space_2p_early_scenery_ginja_models_01_vertex_arrays_colors_01[146] = {
ASSET_mad_space_2p_early_scenery_ginja_models_01_vertex_arrays_colors_01
};

NJS_TEX mad_space_2p_early_scenery_ginja_models_01_vertex_arrays_uvs_02[266] = {
ASSET_mad_space_2p_early_scenery_ginja_models_01_vertex_arrays_uvs_02
};

GJS_ARRAY mad_space_2p_early_scenery_ginja_models_01_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_early_scenery_ginja_models_01_vertex_arrays.inc"
    { mad_space_2p_early_scenery_ginja_models_01_vertex_arrays_fields_0(mad_space_2p_early_scenery_ginja_models_01_vertex_arrays_positions) },
    { mad_space_2p_early_scenery_ginja_models_01_vertex_arrays_fields_1(mad_space_2p_early_scenery_ginja_models_01_vertex_arrays_colors_01) },
    { mad_space_2p_early_scenery_ginja_models_01_vertex_arrays_fields_2(mad_space_2p_early_scenery_ginja_models_01_vertex_arrays_uvs_02) },
    { mad_space_2p_early_scenery_ginja_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials_02
};

GJS_MATERIAL mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials_03[1] = {
ASSET_mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials_03
};

GJS_MATERIAL mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials_04[1] = {
ASSET_mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials_04
};

GJS_MATERIAL mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials_05[1] = {
ASSET_mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials_05
};

GJS_MATERIAL mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials_06[1] = {
ASSET_mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials_06
};

GJS_MATERIAL mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials_07[2] = {
ASSET_mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials_07
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list
};

Uint8 mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list_01
};

Uint8 mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list_02
};

Uint8 mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list_03
};

Uint8 mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list_04[224] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list_04
};

Uint8 mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list_05[224] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list_05
};

Uint8 mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list_06[96] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list_06
};

#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
Uint8 mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list_07[352] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list_07
};

GJS_MESHSET mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets[8] = {
#include "assets/stg50D/mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets.inc"
    { mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_fields_0(mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials, mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list) },
    { mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_fields_1(mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials_01, mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list_01) },
    { mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_fields_2(mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials_02, mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list_02) },
    { mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_fields_3(mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials_03, mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list_03) },
    { mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_fields_4(mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials_04, mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list_04) },
    { mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_fields_5(mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials_05, mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list_05) },
    { mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_fields_6(mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials_06, mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list_06) },
    { mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_fields_7(mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_mesh_materials_07, mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets_display_list_07) },
};

GJS_MATERIAL mad_space_2p_early_scenery_ginja_models_01_transparent_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_early_scenery_ginja_models_01_transparent_mesh_sets_mesh_materials
};

Uint8 mad_space_2p_early_scenery_ginja_models_01_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_early_scenery_ginja_models_01_transparent_mesh_sets_display_list
};

GJS_MESHSET mad_space_2p_early_scenery_ginja_models_01_transparent_mesh_sets[1] = {
#include "assets/stg50D/mad_space_2p/early_scenery_ginja_models_01_transparent_mesh_sets.inc"
    { early_scenery_ginja_models_01_transparent_mesh_sets_fields_0(mad_space_2p_early_scenery_ginja_models_01_transparent_mesh_sets_mesh_materials, mad_space_2p_early_scenery_ginja_models_01_transparent_mesh_sets_display_list) },
};

GJS_MODEL mad_space_2p_early_scenery_ginja_models_01_model = {
#include "assets/stg50D/mad_space_2p_early_scenery_ginja_models_01_model.inc"
    mad_space_2p_early_scenery_ginja_models_01_model_fields_0(mad_space_2p_early_scenery_ginja_models_01_vertex_arrays, NULL, mad_space_2p_early_scenery_ginja_models_01_opaque_mesh_sets, mad_space_2p_early_scenery_ginja_models_01_transparent_mesh_sets)
};

GJS_OBJECT mad_space_2p_early_scenery_ginja_models_object_01 = {
#include "assets/stg50D/mad_space_2p_early_scenery_ginja_models_object_01.inc"
    mad_space_2p_early_scenery_ginja_models_object_01_fields_0(&mad_space_2p_early_scenery_ginja_models_01_model, NULL, NULL)
};

NJS_MATERIAL mad_space_2p_early_scenery_ginja_models_02_materials[1] = {
ASSET_mad_space_2p_early_scenery_ginja_models_02_materials
};

Sint16 mad_space_2p_early_scenery_ginja_models_02_model_mesh_sets_polygon_indices[52] = {
ASSET_mad_space_2p_early_scenery_ginja_models_02_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mad_space_2p_early_scenery_ginja_models_02_model_mesh_sets[1] = {
#include "assets/stg50D/mad_space_2p_early_scenery_ginja_models_02_model_mesh_sets.inc"
    { mad_space_2p_early_scenery_ginja_models_02_model_mesh_sets_fields_0(mad_space_2p_early_scenery_ginja_models_02_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_2p_early_scenery_ginja_models_02_positions[28] = {
ASSET_mad_space_2p_early_scenery_ginja_models_02_positions
};

NJS_VECTOR mad_space_2p_early_scenery_ginja_models_02_normals[28] = {
ASSET_mad_space_2p_early_scenery_ginja_models_02_normals
};

NJS_MODEL mad_space_2p_early_scenery_ginja_models_02_model = {
#include "assets/stg50D/mad_space_2p_early_scenery_ginja_models_02_model.inc"
    mad_space_2p_early_scenery_ginja_models_02_model_fields_0(mad_space_2p_early_scenery_ginja_models_02_positions, mad_space_2p_early_scenery_ginja_models_02_normals, (NJS_MESHSET*)&mad_space_2p_early_scenery_ginja_models_02_model_mesh_sets, mad_space_2p_early_scenery_ginja_models_02_materials)
};

GC_LAUNCH_OBJECT mad_space_2p_early_scenery_ginja_models_object_02 = {
#include "assets/stg50D/mad_space_2p_early_scenery_ginja_models_object_02.inc"
    mad_space_2p_early_scenery_ginja_models_object_02_fields_0((GC_LAUNCH_MODEL *)&mad_space_2p_early_scenery_ginja_models_02_model, NULL, NULL)
};

NJS_MATERIAL mad_space_2p_early_scenery_ginja_models_03_materials[1] = {
ASSET_mad_space_2p_early_scenery_ginja_models_03_materials
};

Sint16 mad_space_2p_early_scenery_ginja_models_03_model_mesh_sets_polygon_indices[72] = {
ASSET_mad_space_2p_early_scenery_ginja_models_03_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mad_space_2p_early_scenery_ginja_models_03_model_mesh_sets[1] = {
#include "assets/stg50D/mad_space_2p_early_scenery_ginja_models_03_model_mesh_sets.inc"
    { mad_space_2p_early_scenery_ginja_models_03_model_mesh_sets_fields_0(mad_space_2p_early_scenery_ginja_models_03_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_2p_early_scenery_ginja_models_03_positions[34] = {
ASSET_mad_space_2p_early_scenery_ginja_models_03_positions
};

NJS_VECTOR mad_space_2p_early_scenery_ginja_models_03_normals[34] = {
ASSET_mad_space_2p_early_scenery_ginja_models_03_normals
};

NJS_MODEL mad_space_2p_early_scenery_ginja_models_03_model = {
#include "assets/stg50D/mad_space_2p_early_scenery_ginja_models_03_model.inc"
    mad_space_2p_early_scenery_ginja_models_03_model_fields_0(mad_space_2p_early_scenery_ginja_models_03_positions, mad_space_2p_early_scenery_ginja_models_03_normals, (NJS_MESHSET*)&mad_space_2p_early_scenery_ginja_models_03_model_mesh_sets, mad_space_2p_early_scenery_ginja_models_03_materials)
};

GC_LAUNCH_OBJECT mad_space_2p_early_scenery_ginja_models_object_03 = {
#include "assets/stg50D/mad_space_2p_early_scenery_ginja_models_object_03.inc"
    mad_space_2p_early_scenery_ginja_models_object_03_fields_0((GC_LAUNCH_MODEL *)&mad_space_2p_early_scenery_ginja_models_03_model, NULL, NULL)
};

extern NJS_TEXLIST mad_space_2p_early_scenery_ginja_models_texture_list;
NJS_TEXLIST *mad_space_2p_early_scenery_ginja_models_texture_list_table[] = {
#include "assets/stg50D/mad_space_2p_early_scenery_ginja_models_texture_list_table.inc"
    mad_space_2p_early_scenery_ginja_models_texture_list_table_fields_0(&mad_space_2p_early_scenery_ginja_models_texture_list),
};
