#include "assets/stg51D/miu_scenery_model_bank.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include <OBJECT/ef_crash3D.h>

#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[49];
    Uint32 end;
} CnkDiffuseStream49;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[44];
    Uint32 end;
} CnkDiffuseStream44;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[28];
    Uint32 end;
} CnkDiffuseStream28;



char short_deck_2p_miu_miu128_mh001_name[13] __attribute__((aligned(4))) = "miu128_mh001";

char short_deck_2p_miu_miu64_mh001_name_miu_scenery_model_bank[12] __attribute__((aligned(4))) = "miu64_mh001";

char short_deck_2p_miu_miu64_mh005_name_miu_scenery_model_bank[12] __attribute__((aligned(4))) = "miu64_mh005";

char short_deck_2p_miu_pr128_14_name[9] __attribute__((aligned(4))) = "pr128_14";

char short_deck_2p_miu_pr128_29_name[9] __attribute__((aligned(4))) = "pr128_29";

char short_deck_2p_miu_pr256_2_name[8] __attribute__((aligned(4))) = "pr256_2";

char short_deck_2p_miu_pr256_7_name[8] __attribute__((aligned(4))) = "pr256_7";

char short_deck_2p_miu_pr64_19_name[8] __attribute__((aligned(4))) = "pr64_19";

char short_deck_2p_miu_scenery_model_bank_pr64_20_texture_name_01[8] __attribute__((aligned(4))) = "pr64_20";

NJS_TEXNAME short_deck_2p_miu_scenery_model_bank_texture_names[9] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_texture_names.inc"
    { short_deck_2p_miu_scenery_model_bank_texture_names_fields_0(short_deck_2p_miu_miu128_mh001_name) },
    { short_deck_2p_miu_scenery_model_bank_texture_names_fields_1(short_deck_2p_miu_miu64_mh001_name_miu_scenery_model_bank) },
    { short_deck_2p_miu_scenery_model_bank_texture_names_fields_2(short_deck_2p_miu_miu64_mh005_name_miu_scenery_model_bank) },
    { short_deck_2p_miu_scenery_model_bank_texture_names_fields_3(short_deck_2p_miu_pr128_14_name) },
    { short_deck_2p_miu_scenery_model_bank_texture_names_fields_4(short_deck_2p_miu_pr128_29_name) },
    { short_deck_2p_miu_scenery_model_bank_texture_names_fields_5(short_deck_2p_miu_pr256_2_name) },
    { short_deck_2p_miu_scenery_model_bank_texture_names_fields_6(short_deck_2p_miu_pr256_7_name) },
    { short_deck_2p_miu_scenery_model_bank_texture_names_fields_7(short_deck_2p_miu_pr64_19_name) },
    { short_deck_2p_miu_scenery_model_bank_texture_names_fields_8(short_deck_2p_miu_scenery_model_bank_pr64_20_texture_name_01) },
};

NJS_TEXLIST RotatingPropTextures = {
#include "assets/stg51D/RotatingPropTextures.inc"
    RotatingPropTextures_fields_0(short_deck_2p_miu_scenery_model_bank_texture_names)
};

NJS_POINT3 short_deck_2p_miu_scenery_model_bank_01_vertex_arrays_positions[132] = {
ASSET_short_deck_2p_miu_scenery_model_bank_01_vertex_arrays_positions
};

Uint32 short_deck_2p_miu_scenery_model_bank_01_vertex_arrays_colors_01[132] = {
ASSET_short_deck_2p_miu_scenery_model_bank_01_vertex_arrays_colors_01
};

NJS_TEX short_deck_2p_miu_scenery_model_bank_01_vertex_arrays_uvs_02[167] = {
ASSET_short_deck_2p_miu_scenery_model_bank_01_vertex_arrays_uvs_02
};

GJS_ARRAY short_deck_2p_miu_scenery_model_bank_01_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_01_vertex_arrays.inc"
    { short_deck_2p_miu_scenery_model_bank_01_vertex_arrays_fields_0(short_deck_2p_miu_scenery_model_bank_01_vertex_arrays_positions) },
    { short_deck_2p_miu_scenery_model_bank_01_vertex_arrays_fields_1(short_deck_2p_miu_scenery_model_bank_01_vertex_arrays_colors_01) },
    { short_deck_2p_miu_scenery_model_bank_01_vertex_arrays_fields_2(short_deck_2p_miu_scenery_model_bank_01_vertex_arrays_uvs_02) },
    { short_deck_2p_miu_scenery_model_bank_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_mesh_materials_02
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_mesh_materials_03[1] = {
ASSET_short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_mesh_materials_03
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_mesh_materials_04[1] = {
ASSET_short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_mesh_materials_04
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_mesh_materials_05[1] = {
ASSET_short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_mesh_materials_05
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_mesh_materials_06[1] = {
ASSET_short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_mesh_materials_06
};

Uint8 short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_display_list_01
};

Uint8 short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_display_list_02
};

Uint8 short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_display_list_03[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_display_list_03
};

Uint8 short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_display_list_04[160] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_display_list_04
};

Uint8 short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_display_list_05[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_display_list_05
};

Uint8 short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_display_list_06[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_display_list_06
};

GJS_MESHSET short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets[7] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets.inc"
    { short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_fields_0(short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_mesh_materials, short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_display_list) },
    { short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_fields_1(short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_mesh_materials_01, short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_fields_2(short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_mesh_materials_02, short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_display_list_02) },
    { short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_fields_3(short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_mesh_materials_03, short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_display_list_03) },
    { short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_fields_4(short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_mesh_materials_04, short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_display_list_04) },
    { short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_fields_5(short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_mesh_materials_05, short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_display_list_05) },
    { short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_fields_6(short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_mesh_materials_06, short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets_display_list_06) },
};

GJS_MODEL short_deck_2p_miu_scenery_model_bank_01_model = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_01_model.inc"
    short_deck_2p_miu_scenery_model_bank_01_model_fields_0(short_deck_2p_miu_scenery_model_bank_01_vertex_arrays, NULL, short_deck_2p_miu_scenery_model_bank_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_miu_scenery_model_bank_object_01 = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_object_01.inc"
    short_deck_2p_miu_scenery_model_bank_object_01_fields_0(&short_deck_2p_miu_scenery_model_bank_01_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_miu_scenery_model_bank_02_vertex_arrays_positions[45] = {
ASSET_short_deck_2p_miu_scenery_model_bank_02_vertex_arrays_positions
};

Uint32 short_deck_2p_miu_scenery_model_bank_02_vertex_arrays_colors_01[45] = {
ASSET_short_deck_2p_miu_scenery_model_bank_02_vertex_arrays_colors_01
};

NJS_TEX short_deck_2p_miu_scenery_model_bank_02_vertex_arrays_uvs_02[60] = {
ASSET_short_deck_2p_miu_scenery_model_bank_02_vertex_arrays_uvs_02
};

GJS_ARRAY short_deck_2p_miu_scenery_model_bank_02_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_02_vertex_arrays.inc"
    { short_deck_2p_miu_scenery_model_bank_02_vertex_arrays_fields_0(short_deck_2p_miu_scenery_model_bank_02_vertex_arrays_positions) },
    { short_deck_2p_miu_scenery_model_bank_02_vertex_arrays_fields_1(short_deck_2p_miu_scenery_model_bank_02_vertex_arrays_colors_01) },
    { short_deck_2p_miu_scenery_model_bank_02_vertex_arrays_fields_2(short_deck_2p_miu_scenery_model_bank_02_vertex_arrays_uvs_02) },
    { short_deck_2p_miu_scenery_model_bank_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_02_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_miu_scenery_model_bank_02_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_02_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_short_deck_2p_miu_scenery_model_bank_02_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_02_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_short_deck_2p_miu_scenery_model_bank_02_opaque_mesh_sets_mesh_materials_02
};

Uint8 short_deck_2p_miu_scenery_model_bank_02_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_02_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_miu_scenery_model_bank_02_opaque_mesh_sets_display_list_01[128] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_02_opaque_mesh_sets_display_list_01
};

Uint8 short_deck_2p_miu_scenery_model_bank_02_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_02_opaque_mesh_sets_display_list_02
};

GJS_MESHSET short_deck_2p_miu_scenery_model_bank_02_opaque_mesh_sets[3] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_02_opaque_mesh_sets.inc"
    { short_deck_2p_miu_scenery_model_bank_02_opaque_mesh_sets_fields_0(short_deck_2p_miu_scenery_model_bank_02_opaque_mesh_sets_mesh_materials, short_deck_2p_miu_scenery_model_bank_02_opaque_mesh_sets_display_list) },
    { short_deck_2p_miu_scenery_model_bank_02_opaque_mesh_sets_fields_1(short_deck_2p_miu_scenery_model_bank_02_opaque_mesh_sets_mesh_materials_01, short_deck_2p_miu_scenery_model_bank_02_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_miu_scenery_model_bank_02_opaque_mesh_sets_fields_2(short_deck_2p_miu_scenery_model_bank_02_opaque_mesh_sets_mesh_materials_02, short_deck_2p_miu_scenery_model_bank_02_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL short_deck_2p_miu_scenery_model_bank_model_01 = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_model_01.inc"
    short_deck_2p_miu_scenery_model_bank_model_01_fields_0(short_deck_2p_miu_scenery_model_bank_02_vertex_arrays, NULL, short_deck_2p_miu_scenery_model_bank_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT RotatingPropObject = {
#include "assets/stg51D/RotatingPropObject.inc"
    RotatingPropObject_fields_0(&short_deck_2p_miu_scenery_model_bank_model_01, &short_deck_2p_miu_scenery_model_bank_object_01, NULL)
};

NJS_TEXLIST *short_deck_2p_miu_scenery_model_bank_texture_list_table_01[] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_texture_list_table_01.inc"
    short_deck_2p_miu_scenery_model_bank_texture_list_table_01_fields_0(&RotatingPropTextures),
};

char short_deck_2p_miu_miu128_wb002_name[13] __attribute__((aligned(32))) = "miu128_wb002";

char TextureNameMiu64Wb007[12] __attribute__((aligned(4))) = "miu64_wb007";

char TextureNameMiu64Wb008[12] __attribute__((aligned(4))) = "miu64_wb008";

char TextureNameMiu64Wb009[12] __attribute__((aligned(4))) = "miu64_wb009";

char TextureNameMiu64Wb011[12] __attribute__((aligned(4))) = "miu64_wb011";

char TextureNamePr1285[8] __attribute__((aligned(4))) = "pr128_5";

char short_deck_2p_miu_pr64_15_name[8] __attribute__((aligned(4))) = "pr64_15";

char short_deck_2p_miu_scenery_model_bank_pr64_20_texture_name_02[8] __attribute__((aligned(4))) = "pr64_20";

char short_deck_2p_miu_pr64_3_name[7] __attribute__((aligned(4))) = "pr64_3";

char short_deck_2p_miu_pr_3kage32_name[11] __attribute__((aligned(4))) = "pr_3kage32";

NJS_TEXNAME short_deck_2p_miu_scenery_model_bank_01_texture_names[10] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_01_texture_names.inc"
    { short_deck_2p_miu_scenery_model_bank_01_texture_names_fields_0(short_deck_2p_miu_miu128_wb002_name) },
    { short_deck_2p_miu_scenery_model_bank_01_texture_names_fields_1(TextureNameMiu64Wb007) },
    { short_deck_2p_miu_scenery_model_bank_01_texture_names_fields_2(TextureNameMiu64Wb008) },
    { short_deck_2p_miu_scenery_model_bank_01_texture_names_fields_3(TextureNameMiu64Wb009) },
    { short_deck_2p_miu_scenery_model_bank_01_texture_names_fields_4(TextureNameMiu64Wb011) },
    { short_deck_2p_miu_scenery_model_bank_01_texture_names_fields_5(TextureNamePr1285) },
    { short_deck_2p_miu_scenery_model_bank_01_texture_names_fields_6(short_deck_2p_miu_pr64_15_name) },
    { short_deck_2p_miu_scenery_model_bank_01_texture_names_fields_7(short_deck_2p_miu_scenery_model_bank_pr64_20_texture_name_02) },
    { short_deck_2p_miu_scenery_model_bank_01_texture_names_fields_8(short_deck_2p_miu_pr64_3_name) },
    { short_deck_2p_miu_scenery_model_bank_01_texture_names_fields_9(short_deck_2p_miu_pr_3kage32_name) },
};

NJS_TEXLIST short_deck_2p_miu_scenery_model_bank_texture_list_01 = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_texture_list_01.inc"
    short_deck_2p_miu_scenery_model_bank_texture_list_01_fields_0(short_deck_2p_miu_scenery_model_bank_01_texture_names)
};

NJS_POINT3 short_deck_2p_miu_scenery_model_bank_03_vertex_arrays_positions[89] = {
ASSET_short_deck_2p_miu_scenery_model_bank_03_vertex_arrays_positions
};

Uint32 short_deck_2p_miu_scenery_model_bank_03_vertex_arrays_colors_01[89] = {
ASSET_short_deck_2p_miu_scenery_model_bank_03_vertex_arrays_colors_01
};

NJS_TEX short_deck_2p_miu_scenery_model_bank_03_vertex_arrays_uvs_02[137] = {
ASSET_short_deck_2p_miu_scenery_model_bank_03_vertex_arrays_uvs_02
};

GJS_ARRAY short_deck_2p_miu_scenery_model_bank_03_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_03_vertex_arrays.inc"
    { short_deck_2p_miu_scenery_model_bank_03_vertex_arrays_fields_0(short_deck_2p_miu_scenery_model_bank_03_vertex_arrays_positions) },
    { short_deck_2p_miu_scenery_model_bank_03_vertex_arrays_fields_1(short_deck_2p_miu_scenery_model_bank_03_vertex_arrays_colors_01) },
    { short_deck_2p_miu_scenery_model_bank_03_vertex_arrays_fields_2(short_deck_2p_miu_scenery_model_bank_03_vertex_arrays_uvs_02) },
    { short_deck_2p_miu_scenery_model_bank_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_mesh_materials_02
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_mesh_materials_03[1] = {
ASSET_short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_mesh_materials_03
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_mesh_materials_04[1] = {
ASSET_short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_mesh_materials_04
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_mesh_materials_05[1] = {
ASSET_short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_mesh_materials_05
};

Uint8 short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_display_list_01
};

Uint8 short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_display_list_02
};

Uint8 short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_display_list_03[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_display_list_03
};

Uint8 short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_display_list_04[128] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_display_list_04
};

Uint8 short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_display_list_05[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_display_list_05
};

GJS_MESHSET short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets[6] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets.inc"
    { short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_fields_0(short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_mesh_materials, short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_display_list) },
    { short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_fields_1(short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_mesh_materials_01, short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_fields_2(short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_mesh_materials_02, short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_display_list_02) },
    { short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_fields_3(short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_mesh_materials_03, short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_display_list_03) },
    { short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_fields_4(short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_mesh_materials_04, short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_display_list_04) },
    { short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_fields_5(short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_mesh_materials_05, short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets_display_list_05) },
};

GJS_MODEL short_deck_2p_miu_scenery_model_bank_02_model = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_02_model.inc"
    short_deck_2p_miu_scenery_model_bank_02_model_fields_0(short_deck_2p_miu_scenery_model_bank_03_vertex_arrays, NULL, short_deck_2p_miu_scenery_model_bank_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_miu_scenery_model_bank_object_02 = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_object_02.inc"
    short_deck_2p_miu_scenery_model_bank_object_02_fields_0(&short_deck_2p_miu_scenery_model_bank_02_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_miu_scenery_model_bank_04_vertex_arrays_positions[76] = {
ASSET_short_deck_2p_miu_scenery_model_bank_04_vertex_arrays_positions
};

Uint32 short_deck_2p_miu_scenery_model_bank_04_vertex_arrays_colors_01[76] = {
ASSET_short_deck_2p_miu_scenery_model_bank_04_vertex_arrays_colors_01
};

NJS_TEX short_deck_2p_miu_scenery_model_bank_04_vertex_arrays_uvs_02[104] = {
ASSET_short_deck_2p_miu_scenery_model_bank_04_vertex_arrays_uvs_02
};

GJS_ARRAY short_deck_2p_miu_scenery_model_bank_04_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_04_vertex_arrays.inc"
    { short_deck_2p_miu_scenery_model_bank_04_vertex_arrays_fields_0(short_deck_2p_miu_scenery_model_bank_04_vertex_arrays_positions) },
    { short_deck_2p_miu_scenery_model_bank_04_vertex_arrays_fields_1(short_deck_2p_miu_scenery_model_bank_04_vertex_arrays_colors_01) },
    { short_deck_2p_miu_scenery_model_bank_04_vertex_arrays_fields_2(short_deck_2p_miu_scenery_model_bank_04_vertex_arrays_uvs_02) },
    { short_deck_2p_miu_scenery_model_bank_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_mesh_materials_02
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_mesh_materials_03[1] = {
ASSET_short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_mesh_materials_03
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_mesh_materials_04[1] = {
ASSET_short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_mesh_materials_04
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_mesh_materials_05[1] = {
ASSET_short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_mesh_materials_05
};

Uint8 short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_display_list_01
};

Uint8 short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_display_list_02[128] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_display_list_02
};

Uint8 short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_display_list_03
};

Uint8 short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_display_list_04[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_display_list_04
};

Uint8 short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_display_list_05[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_display_list_05
};

GJS_MESHSET short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets[6] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets.inc"
    { short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_fields_0(short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_mesh_materials, short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_display_list) },
    { short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_fields_1(short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_mesh_materials_01, short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_fields_2(short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_mesh_materials_02, short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_display_list_02) },
    { short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_fields_3(short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_mesh_materials_03, short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_display_list_03) },
    { short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_fields_4(short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_mesh_materials_04, short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_display_list_04) },
    { short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_fields_5(short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_mesh_materials_05, short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets_display_list_05) },
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_04_transparent_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_miu_scenery_model_bank_04_transparent_mesh_sets_mesh_materials
};

Uint8 short_deck_2p_miu_scenery_model_bank_04_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_04_transparent_mesh_sets_display_list
};

GJS_MESHSET short_deck_2p_miu_scenery_model_bank_04_transparent_mesh_sets[1] = {
#include "assets/stg51D/short/deck_2p_miu_scenery_model_bank_04_transparent_mesh_sets.inc"
    { deck_2p_miu_scenery_model_bank_04_transparent_mesh_sets_fields_0(short_deck_2p_miu_scenery_model_bank_04_transparent_mesh_sets_mesh_materials, short_deck_2p_miu_scenery_model_bank_04_transparent_mesh_sets_display_list) },
};

GJS_MODEL short_deck_2p_miu_scenery_model_bank_03_model = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_03_model.inc"
    short_deck_2p_miu_scenery_model_bank_03_model_fields_0(short_deck_2p_miu_scenery_model_bank_04_vertex_arrays, NULL, short_deck_2p_miu_scenery_model_bank_04_opaque_mesh_sets, short_deck_2p_miu_scenery_model_bank_04_transparent_mesh_sets)
};

GJS_OBJECT short_deck_2p_miu_scenery_model_bank_object_03 = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_object_03.inc"
    short_deck_2p_miu_scenery_model_bank_object_03_fields_0(&short_deck_2p_miu_scenery_model_bank_03_model, &short_deck_2p_miu_scenery_model_bank_object_02, NULL)
};

NJS_TEXNAME short_deck_2p_miu_scenery_model_bank_02_texture_names[6] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_02_texture_names.inc"
    { short_deck_2p_miu_scenery_model_bank_02_texture_names_fields_0(TextureNameMiu64Wb007) },
    { short_deck_2p_miu_scenery_model_bank_02_texture_names_fields_1(TextureNameMiu64Wb008) },
    { short_deck_2p_miu_scenery_model_bank_02_texture_names_fields_2(TextureNameMiu64Wb009) },
    { short_deck_2p_miu_scenery_model_bank_02_texture_names_fields_3(short_deck_2p_miu_scenery_model_bank_pr64_20_texture_name_02) },
    { short_deck_2p_miu_scenery_model_bank_02_texture_names_fields_4(short_deck_2p_miu_pr64_3_name) },
    { short_deck_2p_miu_scenery_model_bank_02_texture_names_fields_5(short_deck_2p_miu_pr_3kage32_name) },
};

NJS_TEXLIST short_deck_2p_miu_scenery_model_bank_texture_list_02 = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_texture_list_02.inc"
    short_deck_2p_miu_scenery_model_bank_texture_list_02_fields_0(short_deck_2p_miu_scenery_model_bank_02_texture_names)
};

NJS_POINT3 short_deck_2p_miu_scenery_model_bank_05_vertex_arrays_positions[51] = {
ASSET_short_deck_2p_miu_scenery_model_bank_05_vertex_arrays_positions
};

Uint32 short_deck_2p_miu_scenery_model_bank_05_vertex_arrays_colors_01[51] = {
ASSET_short_deck_2p_miu_scenery_model_bank_05_vertex_arrays_colors_01
};

NJS_TEX short_deck_2p_miu_scenery_model_bank_05_vertex_arrays_uvs_02[70] = {
ASSET_short_deck_2p_miu_scenery_model_bank_05_vertex_arrays_uvs_02
};

GJS_ARRAY short_deck_2p_miu_scenery_model_bank_05_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_05_vertex_arrays.inc"
    { short_deck_2p_miu_scenery_model_bank_05_vertex_arrays_fields_0(short_deck_2p_miu_scenery_model_bank_05_vertex_arrays_positions) },
    { short_deck_2p_miu_scenery_model_bank_05_vertex_arrays_fields_1(short_deck_2p_miu_scenery_model_bank_05_vertex_arrays_colors_01) },
    { short_deck_2p_miu_scenery_model_bank_05_vertex_arrays_fields_2(short_deck_2p_miu_scenery_model_bank_05_vertex_arrays_uvs_02) },
    { short_deck_2p_miu_scenery_model_bank_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_mesh_materials_02
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_mesh_materials_03[1] = {
ASSET_short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_mesh_materials_03
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_mesh_materials_04[1] = {
ASSET_short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_mesh_materials_04
};

Uint8 short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_display_list_01[128] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_display_list_01
};

Uint8 short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_display_list_02
};

Uint8 short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_display_list_03
};

Uint8 short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_display_list_04[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_display_list_04
};

GJS_MESHSET short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets[5] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets.inc"
    { short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_fields_0(short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_mesh_materials, short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_display_list) },
    { short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_fields_1(short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_mesh_materials_01, short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_fields_2(short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_mesh_materials_02, short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_display_list_02) },
    { short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_fields_3(short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_mesh_materials_03, short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_display_list_03) },
    { short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_fields_4(short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_mesh_materials_04, short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets_display_list_04) },
};

GJS_MATERIAL short_deck_2p_miu_scenery_model_bank_05_transparent_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_miu_scenery_model_bank_05_transparent_mesh_sets_mesh_materials
};

Uint8 short_deck_2p_miu_scenery_model_bank_05_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_miu_scenery_model_bank_05_transparent_mesh_sets_display_list
};

GJS_MESHSET short_deck_2p_miu_scenery_model_bank_05_transparent_mesh_sets[1] = {
#include "assets/stg51D/short/deck_2p_miu_scenery_model_bank_05_transparent_mesh_sets.inc"
    { deck_2p_miu_scenery_model_bank_05_transparent_mesh_sets_fields_0(short_deck_2p_miu_scenery_model_bank_05_transparent_mesh_sets_mesh_materials, short_deck_2p_miu_scenery_model_bank_05_transparent_mesh_sets_display_list) },
};

GJS_MODEL short_deck_2p_miu_scenery_model_bank_model_02 = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_model_02.inc"
    short_deck_2p_miu_scenery_model_bank_model_02_fields_0(short_deck_2p_miu_scenery_model_bank_05_vertex_arrays, NULL, short_deck_2p_miu_scenery_model_bank_05_opaque_mesh_sets, short_deck_2p_miu_scenery_model_bank_05_transparent_mesh_sets)
};

NJS_TEXNAME short_deck_2p_miu_scenery_model_bank_03_texture_names[4] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_03_texture_names.inc"
    { short_deck_2p_miu_scenery_model_bank_03_texture_names_fields_0(short_deck_2p_miu_miu128_wb002_name) },
    { short_deck_2p_miu_scenery_model_bank_03_texture_names_fields_1(TextureNameMiu64Wb008) },
    { short_deck_2p_miu_scenery_model_bank_03_texture_names_fields_2(TextureNameMiu64Wb011) },
    { short_deck_2p_miu_scenery_model_bank_03_texture_names_fields_3(short_deck_2p_miu_scenery_model_bank_pr64_20_texture_name_02) },
};

NJS_TEXLIST short_deck_2p_miu_scenery_model_bank_texture_list_03 = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_texture_list_03.inc"
    short_deck_2p_miu_scenery_model_bank_texture_list_03_fields_0(short_deck_2p_miu_scenery_model_bank_03_texture_names)
};

Sint16 short_deck_2p_miu_scenery_model_bank_polygons_01[298] = {
ASSET_short_deck_2p_miu_scenery_model_bank_polygons_01
};

CnkDiffuseStream49 short_deck_2p_miu_scenery_model_bank_06_vertices = {
ASSET_short_deck_2p_miu_scenery_model_bank_06_vertices
};

NJS_CNK_MODEL short_deck_2p_miu_scenery_model_bank_model_03 = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_model_03.inc"
    short_deck_2p_miu_scenery_model_bank_model_03_fields_0((Sint32*)&short_deck_2p_miu_scenery_model_bank_06_vertices, short_deck_2p_miu_scenery_model_bank_polygons_01)
};

NJS_TEXNAME short_deck_2p_miu_scenery_model_bank_04_texture_names[3] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_04_texture_names.inc"
    { short_deck_2p_miu_scenery_model_bank_04_texture_names_fields_0(TextureNameMiu64Wb009) },
    { short_deck_2p_miu_scenery_model_bank_04_texture_names_fields_1(short_deck_2p_miu_pr64_15_name) },
    { short_deck_2p_miu_scenery_model_bank_04_texture_names_fields_2(short_deck_2p_miu_scenery_model_bank_pr64_20_texture_name_02) },
};

NJS_TEXLIST short_deck_2p_miu_scenery_model_bank_texture_list_04 = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_texture_list_04.inc"
    short_deck_2p_miu_scenery_model_bank_texture_list_04_fields_0(short_deck_2p_miu_scenery_model_bank_04_texture_names)
};

Sint16 short_deck_2p_miu_scenery_model_bank_polygons_02[192] = {
ASSET_short_deck_2p_miu_scenery_model_bank_polygons_02
};

CnkDiffuseStream44 short_deck_2p_miu_scenery_model_bank_07_vertices = {
ASSET_short_deck_2p_miu_scenery_model_bank_07_vertices
};

NJS_CNK_MODEL short_deck_2p_miu_scenery_model_bank_model_04 = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_model_04.inc"
    short_deck_2p_miu_scenery_model_bank_model_04_fields_0((Sint32*)&short_deck_2p_miu_scenery_model_bank_07_vertices, short_deck_2p_miu_scenery_model_bank_polygons_02)
};

NJS_TEXNAME short_deck_2p_miu_scenery_model_bank_05_texture_names[4] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_05_texture_names.inc"
    { short_deck_2p_miu_scenery_model_bank_05_texture_names_fields_0(TextureNameMiu64Wb007) },
    { short_deck_2p_miu_scenery_model_bank_05_texture_names_fields_1(TextureNameMiu64Wb009) },
    { short_deck_2p_miu_scenery_model_bank_05_texture_names_fields_2(TextureNamePr1285) },
    { short_deck_2p_miu_scenery_model_bank_05_texture_names_fields_3(short_deck_2p_miu_scenery_model_bank_pr64_20_texture_name_02) },
};

NJS_TEXLIST short_deck_2p_miu_scenery_model_bank_texture_list_05 = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_texture_list_05.inc"
    short_deck_2p_miu_scenery_model_bank_texture_list_05_fields_0(short_deck_2p_miu_scenery_model_bank_05_texture_names)
};

Sint16 short_deck_2p_miu_scenery_model_bank_polygons_03[150] = {
ASSET_short_deck_2p_miu_scenery_model_bank_polygons_03
};

CnkDiffuseStream28 short_deck_2p_miu_scenery_model_bank_08_vertices = {
ASSET_short_deck_2p_miu_scenery_model_bank_08_vertices
};

NJS_CNK_MODEL short_deck_2p_miu_scenery_model_bank_model_05 = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_model_05.inc"
    short_deck_2p_miu_scenery_model_bank_model_05_fields_0((Sint32*)&short_deck_2p_miu_scenery_model_bank_08_vertices, short_deck_2p_miu_scenery_model_bank_polygons_03)
};

NJS_TEXLIST *short_deck_2p_miu_scenery_model_bank_texture_list_table_02[] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_texture_list_table_02.inc"
    short_deck_2p_miu_scenery_model_bank_texture_list_table_02_fields_0(&short_deck_2p_miu_scenery_model_bank_texture_list_01, &short_deck_2p_miu_scenery_model_bank_texture_list_03, &short_deck_2p_miu_scenery_model_bank_texture_list_04, &short_deck_2p_miu_scenery_model_bank_texture_list_05, &short_deck_2p_miu_scenery_model_bank_texture_list_02),
};

CCL_INFO short_deck_2p_miu_scenery_model_bank_collision_shapes[2] = {
ASSET_short_deck_2p_miu_scenery_model_bank_collision_shapes
};

ExplosionPiece_t short_deck_2p_miu_scenery_model_bank_debris_piece_values[3] = {
#include "assets/stg51D/short_deck_2p_miu_scenery_model_bank_debris_piece_values.inc"
short_deck_2p_miu_scenery_model_bank_debris_piece_values_fields_0(&short_deck_2p_miu_scenery_model_bank_texture_list_05, &short_deck_2p_miu_scenery_model_bank_model_05, &short_deck_2p_miu_scenery_model_bank_texture_list_04, &short_deck_2p_miu_scenery_model_bank_model_04, &short_deck_2p_miu_scenery_model_bank_texture_list_03, &short_deck_2p_miu_scenery_model_bank_model_03)
};

s32 short_deck_2p_miu_scenery_model_bank_signed_word =
ASSET_short_deck_2p_miu_scenery_model_bank_signed_word
;
