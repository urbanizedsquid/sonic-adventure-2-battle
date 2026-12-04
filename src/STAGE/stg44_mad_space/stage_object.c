#include <STAGE/stg44_mad_space_contact_runtime.h>

extern NJS_TEXLIST mad_space_scene_texture_list_03_01;
extern GJS_OBJECT mad_space_scene_object_219;
extern NJS_OBJECT mad_space_scene_object_221;
extern NJS_OBJECT mad_space_scene_object_220;

void ObjectStage(task *tp)
{
    if (InitMobileLandGinjaObject(tp, &mad_space_scene_texture_list_03_01,
                                  mad_space_scene_object_219.model, NULL, 0,
                                  (GC_LAUNCH_OBJECT *)&mad_space_scene_object_221, 6, 0)) {
        CreateMobileLandChild(tp, NULL, NULL, NULL, 0,
                              (GC_LAUNCH_OBJECT *)&mad_space_scene_object_220, 0, 0x20);
    }
}

#include "assets/stg44D/mad_space_scene_miu128.inc"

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
#include <OBJECT/chunk_geometry.h>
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
extern char mad_space_scene_mad128_1_texture_name[9];
extern char mad_space_scene_meteo128_10_texture_name_02[12];
extern char mad_space_scene_meteo256_7_texture_name_02[11];
extern char mad_space_scene_miu128_mad002_texture_name_01[14];
extern char mad_space_scene_miu128_meh004_texture_name_02[14];
extern char mad_space_scene_miu256_meh001_texture_name_01[14];
extern char mad_space_scene_miu64_mad001_texture_name_02[13];
extern char mad_space_scene_miu128_fr002_texture_name[13];
extern NJS_TEXNAME mad_space_scene_texture_descriptors_03_01[9];
extern NJS_TEXLIST mad_space_scene_texture_list_03_01;
extern NJS_POINT3 mad_space_scene_positions_62[146];
extern Uint32 mad_space_scene_colors_01_39[146];
extern NJS_TEX mad_space_scene_uvs_02_39[266];
extern GJS_ARRAY mad_space_scene_vertex_components_39[4];
extern GJS_MATERIAL mad_space_scene_mesh_materials_42[10];
extern GJS_MATERIAL mad_space_scene_mesh_materials_01_34[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_02_24[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_03_22[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_04_19[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_05_08[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_06_07[1];
extern GJS_MATERIAL mad_space_scene_mesh_materials_07_07[2];
extern Uint8 mad_space_scene_display_list_42[96];
extern Uint8 mad_space_scene_display_list_01_34[160];
extern Uint8 mad_space_scene_display_list_02_26[64];
extern Uint8 mad_space_scene_display_list_03_22[64];
extern Uint8 mad_space_scene_display_list_04_20[224];
extern Uint8 mad_space_scene_display_list_05_09[224];
extern Uint8 mad_space_scene_display_list_06_07[96];
extern Uint8 mad_space_scene_display_list_07_07[352];
extern GJS_MESHSET mad_space_scene_opaque_mesh_sets_38[8];
extern GJS_MATERIAL mad_space_scene_mesh_materials_43[10];
extern Uint8 mad_space_scene_display_list_43[64];
extern GJS_MESHSET mad_space_scene_transparent_mesh_sets_05[1];
extern GJS_MODEL mad_space_scene_219_model;
extern GJS_OBJECT mad_space_scene_object_219;
extern NJS_MATERIAL mad_space_scene_materials_24_01[1];
extern Sint16 mad_space_scene_mesh_sets_24_polygon_indices[52];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_24[1];
extern NJS_POINT3 mad_space_scene_positions_63[28];
extern NJS_VECTOR mad_space_scene_normals_01[28];
extern NJS_MODEL mad_space_scene_220_model;
extern NJS_OBJECT mad_space_scene_object_220;
extern NJS_MATERIAL mad_space_scene_materials_25_01[1];
extern Sint16 mad_space_scene_mesh_sets_25_polygon_indices[72];
extern NJS_MESHSET_GC24 mad_space_scene_mesh_sets_25[1];
extern NJS_POINT3 mad_space_scene_positions_64[34];
extern NJS_VECTOR mad_space_scene_normals_02[34];
extern NJS_MODEL mad_space_scene_221_model;
extern NJS_OBJECT mad_space_scene_object_221;

char mad_space_scene_mad128_1_texture_name[9] __attribute__((aligned(4))) = "mad128_1";

char mad_space_scene_meteo128_10_texture_name_02[12] __attribute__((aligned(4))) = "meteo128_10";

char mad_space_scene_meteo256_7_texture_name_02[11] __attribute__((aligned(4))) = "meteo256_7";

char mad_space_scene_miu128_mad002_texture_name_01[14] __attribute__((aligned(4))) = "miu128_mad002";

char mad_space_scene_miu128_meh004_texture_name_02[14] __attribute__((aligned(4))) = "miu128_meh004";

char mad_space_scene_miu256_meh001_texture_name_01[14] __attribute__((aligned(4))) = "miu256_meh001";

char mad_space_scene_miu64_mad001_texture_name_02[13] __attribute__((aligned(4))) = "miu64_mad001";

char mad_space_scene_miu128_fr002_texture_name[13] __attribute__((aligned(4))) = "miu128_fr002";

NJS_TEXNAME mad_space_scene_texture_descriptors_03_01[9] = {
#include "assets/stg44D/mad_space_scene_texture_descriptors_03_01.inc"
    { mad_space_scene_texture_descriptors_03_01_fields_0(mad_space_scene_mad128_1_texture_name) },
    { mad_space_scene_texture_descriptors_03_01_fields_1(mad_space_scene_meteo128_10_texture_name_02) },
    { mad_space_scene_texture_descriptors_03_01_fields_2(mad_space_scene_meteo256_7_texture_name_02) },
    { mad_space_scene_texture_descriptors_03_01_fields_3(mad_space_scene_miu128_mad002_texture_name_01) },
    { mad_space_scene_texture_descriptors_03_01_fields_4(mad_space_scene_miu128_meh004_texture_name_02) },
    { mad_space_scene_texture_descriptors_03_01_fields_5(mad_space_scene_miu256_meh001_texture_name_01) },
    { mad_space_scene_texture_descriptors_03_01_fields_6(mad_space_scene_miu64_mad001_texture_name_02) },
    { mad_space_scene_texture_descriptors_03_01_fields_7(mad_space_scene_miu128_fr002_texture_name) },
    { mad_space_scene_texture_descriptors_03_01_fields_8(mad_space_scene_miu128_meh004_texture_name_02) },
};

NJS_TEXLIST mad_space_scene_texture_list_03_01 = {
#include "assets/stg44D/mad_space_scene_texture_list_03_01.inc"
    mad_space_scene_texture_list_03_01_fields_0(mad_space_scene_texture_descriptors_03_01)
};

NJS_POINT3 mad_space_scene_positions_62[146] = {
ASSET_mad_space_scene_positions_62
};

Uint32 mad_space_scene_colors_01_39[146] = {
ASSET_mad_space_scene_colors_01_39
};

NJS_TEX mad_space_scene_uvs_02_39[266] = {
ASSET_mad_space_scene_uvs_02_39
};

GJS_ARRAY mad_space_scene_vertex_components_39[4] = {
#include "assets/stg44D/mad_space_scene_vertex_components_39.inc"
    { mad_space_scene_vertex_components_39_fields_0(mad_space_scene_positions_62) },
    { mad_space_scene_vertex_components_39_fields_1(mad_space_scene_colors_01_39) },
    { mad_space_scene_vertex_components_39_fields_2(mad_space_scene_uvs_02_39) },
    { mad_space_scene_vertex_components_39_fields_3(NULL) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_42[10] = {
ASSET_mad_space_scene_mesh_materials_42
};

GJS_MATERIAL mad_space_scene_mesh_materials_01_34[1] = {
ASSET_mad_space_scene_mesh_materials_01_34
};

GJS_MATERIAL mad_space_scene_mesh_materials_02_24[1] = {
ASSET_mad_space_scene_mesh_materials_02_24
};

GJS_MATERIAL mad_space_scene_mesh_materials_03_22[1] = {
ASSET_mad_space_scene_mesh_materials_03_22
};

GJS_MATERIAL mad_space_scene_mesh_materials_04_19[1] = {
ASSET_mad_space_scene_mesh_materials_04_19
};

GJS_MATERIAL mad_space_scene_mesh_materials_05_08[1] = {
ASSET_mad_space_scene_mesh_materials_05_08
};

GJS_MATERIAL mad_space_scene_mesh_materials_06_07[1] = {
ASSET_mad_space_scene_mesh_materials_06_07
};

GJS_MATERIAL mad_space_scene_mesh_materials_07_07[2] = {
ASSET_mad_space_scene_mesh_materials_07_07
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_scene_display_list_42[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_42
};

Uint8 mad_space_scene_display_list_01_34[160] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_01_34
};

Uint8 mad_space_scene_display_list_02_26[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_02_26
};

Uint8 mad_space_scene_display_list_03_22[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_03_22
};

Uint8 mad_space_scene_display_list_04_20[224] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_04_20
};

Uint8 mad_space_scene_display_list_05_09[224] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_05_09
};

Uint8 mad_space_scene_display_list_06_07[96] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_06_07
};

#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
Uint8 mad_space_scene_display_list_07_07[352] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_07_07
};

GJS_MESHSET mad_space_scene_opaque_mesh_sets_38[8] = {
#include "assets/stg44D/mad_space_scene_opaque_mesh_sets_38.inc"
    { mad_space_scene_opaque_mesh_sets_38_fields_0(mad_space_scene_mesh_materials_42, mad_space_scene_display_list_42) },
    { mad_space_scene_opaque_mesh_sets_38_fields_1(mad_space_scene_mesh_materials_01_34, mad_space_scene_display_list_01_34) },
    { mad_space_scene_opaque_mesh_sets_38_fields_2(mad_space_scene_mesh_materials_02_24, mad_space_scene_display_list_02_26) },
    { mad_space_scene_opaque_mesh_sets_38_fields_3(mad_space_scene_mesh_materials_03_22, mad_space_scene_display_list_03_22) },
    { mad_space_scene_opaque_mesh_sets_38_fields_4(mad_space_scene_mesh_materials_04_19, mad_space_scene_display_list_04_20) },
    { mad_space_scene_opaque_mesh_sets_38_fields_5(mad_space_scene_mesh_materials_05_08, mad_space_scene_display_list_05_09) },
    { mad_space_scene_opaque_mesh_sets_38_fields_6(mad_space_scene_mesh_materials_06_07, mad_space_scene_display_list_06_07) },
    { mad_space_scene_opaque_mesh_sets_38_fields_7(mad_space_scene_mesh_materials_07_07, mad_space_scene_display_list_07_07) },
};

GJS_MATERIAL mad_space_scene_mesh_materials_43[10] = {
ASSET_mad_space_scene_mesh_materials_43
};

Uint8 mad_space_scene_display_list_43[64] __attribute__((aligned(32))) = {
ASSET_mad_space_scene_display_list_43
};

GJS_MESHSET mad_space_scene_transparent_mesh_sets_05[1] = {
#include "assets/stg44D/mad_space_scene_transparent_mesh_sets_05.inc"
    { mad_space_scene_transparent_mesh_sets_05_fields_0(mad_space_scene_mesh_materials_43, mad_space_scene_display_list_43) },
};

GJS_MODEL mad_space_scene_219_model = {
#include "assets/stg44D/mad_space_scene_219_model.inc"
    mad_space_scene_219_model_fields_0(mad_space_scene_vertex_components_39, NULL, mad_space_scene_opaque_mesh_sets_38, mad_space_scene_transparent_mesh_sets_05)
};

GJS_OBJECT mad_space_scene_object_219 = {
#include "assets/stg44D/mad_space_scene_object_219.inc"
    mad_space_scene_object_219_fields_0(&mad_space_scene_219_model, NULL, NULL)
};

NJS_MATERIAL mad_space_scene_materials_24_01[1] = {
ASSET_mad_space_scene_materials_24_01
};

Sint16 mad_space_scene_mesh_sets_24_polygon_indices[52] = {
ASSET_mad_space_scene_mesh_sets_24_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_24[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_24.inc"
    { mad_space_scene_mesh_sets_24_fields_0(mad_space_scene_mesh_sets_24_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_63[28] = {
ASSET_mad_space_scene_positions_63
};

NJS_VECTOR mad_space_scene_normals_01[28] = {
ASSET_mad_space_scene_normals_01
};

NJS_MODEL mad_space_scene_220_model = {
#include "assets/stg44D/mad_space_scene_220_model.inc"
    mad_space_scene_220_model_fields_0(mad_space_scene_positions_63, mad_space_scene_normals_01, (NJS_MESHSET*)&mad_space_scene_mesh_sets_24, mad_space_scene_materials_24_01)
};

NJS_OBJECT mad_space_scene_object_220 = {
#include "assets/stg44D/mad_space_scene_object_220.inc"
    mad_space_scene_object_220_fields_0(&mad_space_scene_220_model, NULL, NULL)
};

NJS_MATERIAL mad_space_scene_materials_25_01[1] = {
ASSET_mad_space_scene_materials_25_01
};

Sint16 mad_space_scene_mesh_sets_25_polygon_indices[72] = {
ASSET_mad_space_scene_mesh_sets_25_polygon_indices
};

NJS_MESHSET_GC24 mad_space_scene_mesh_sets_25[1] = {
#include "assets/stg44D/mad_space_scene_mesh_sets_25.inc"
    { mad_space_scene_mesh_sets_25_fields_0(mad_space_scene_mesh_sets_25_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_scene_positions_64[34] = {
ASSET_mad_space_scene_positions_64
};

NJS_VECTOR mad_space_scene_normals_02[34] = {
ASSET_mad_space_scene_normals_02
};

NJS_MODEL mad_space_scene_221_model = {
#include "assets/stg44D/mad_space_scene_221_model.inc"
    mad_space_scene_221_model_fields_0(mad_space_scene_positions_64, mad_space_scene_normals_02, (NJS_MESHSET*)&mad_space_scene_mesh_sets_25, mad_space_scene_materials_25_01)
};

NJS_OBJECT mad_space_scene_object_221 = {
#include "assets/stg44D/mad_space_scene_object_221.inc"
    mad_space_scene_object_221_fields_0(&mad_space_scene_221_model, NULL, NULL)
};

#include "samt/core.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/texture.h"

extern NJS_TEXLIST mad_space_scene_texture_list_03_01;

NJS_TEXLIST * mad_space_scene_texture_list_table_01_01[2] = {
#include "assets/stg44D/mad_space_scene_texture_list_table_01_01.inc"
    mad_space_scene_texture_list_table_01_01_fields_0(&mad_space_scene_texture_list_03_01),
};
