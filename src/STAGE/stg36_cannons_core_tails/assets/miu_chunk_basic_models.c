#include "assets/stg36D/miu_chunk_basic_models_materials.inc"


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
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[227];
    Uint32 end;
} CnkDiffuseStream227;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[241];
    Uint32 end;
} CnkDiffuseStream241;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream227[(sizeof(CnkDiffuseStream227) == 3644) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream241[(sizeof(CnkDiffuseStream241) == 3868) ? 1 : -1];
extern char cannons_core_tails_collision_shape_et64_3_name[7];
extern char cannons_core_tails_miu_chunk_basic_models_miu128_cg005_name[13];
extern char cannons_core_tails_miu_chunk_basic_models_miu128_cg016_name[13];
extern char cannons_core_tails_miu_chunk_basic_models_miu64_cg003_name[12];
extern char cannons_core_tails_miu_chunk_basic_models_miu64_cg005_name[12];
extern char cannons_core_tails_miu_chunk_basic_models_miu64_cg006_name[12];
extern char cannons_core_tails_miu_chunk_basic_models_miu64_cg007_name[12];
extern char cannons_core_tails_miu_chunk_basic_models_miu64_cg010_name[12];
extern char cannons_core_tails_miu_chunk_basic_models_miu64_cg020_name[12];
extern NJS_TEXNAME cannons_core_tails_miu_chunk_basic_models_01_texture_names[9];
#include <STAGE/stg36_cannons_core_tails/stage_runtime_private.h>
extern Sint16 cannons_core_tails_miu_chunk_basic_models_model_01_polygon_commands[994];
extern CnkDiffuseStream227 cannons_core_tails_miu_chunk_basic_models_vertex_commands_01;

extern NJS_MATERIAL cannons_core_tails_miu_chunk_basic_models_ninja_materials_01[1];
extern Sint16 cannons_core_tails_miu_chunk_basic_models_01_model_face_indices[100];
extern NJS_MESHSET_GC24 cannons_core_tails_miu_chunk_basic_models_01_model_mesh_sets[1];
extern NJS_POINT3 cannons_core_tails_miu_chunk_basic_models_points_01[40];
extern NJS_VECTOR cannons_core_tails_miu_chunk_basic_models_vectors_01[40];
extern NJS_MODEL cannons_core_tails_miu_chunk_basic_models_01_model;

extern char cannons_core_tails_miu_chunk_basic_models_miu128_cg007_name[13];
extern NJS_TEXNAME cannons_core_tails_miu_chunk_basic_models_02_texture_names[10];

extern Sint16 cannons_core_tails_miu_chunk_basic_models_model_03_polygon_commands[1048];
extern CnkDiffuseStream241 cannons_core_tails_miu_chunk_basic_models_vertex_commands_02;

extern NJS_MATERIAL cannons_core_tails_miu_chunk_basic_models_ninja_materials_02[1];
extern Sint16 cannons_core_tails_miu_chunk_basic_models_02_model_face_indices[100];
extern NJS_MESHSET_GC24 cannons_core_tails_miu_chunk_basic_models_02_model_mesh_sets[1];
extern NJS_POINT3 cannons_core_tails_miu_chunk_basic_models_points_02[40];
extern NJS_VECTOR cannons_core_tails_miu_chunk_basic_models_vectors_02[40];
extern NJS_MODEL cannons_core_tails_miu_chunk_basic_models_02_model;

char cannons_core_tails_miu_chunk_basic_models_miu128_cg005_name[13] __attribute__((aligned(4))) = "miu128_cg005";

char cannons_core_tails_miu_chunk_basic_models_miu128_cg016_name[13] __attribute__((aligned(4))) = "miu128_cg016";

char cannons_core_tails_miu_chunk_basic_models_miu64_cg003_name[12] __attribute__((aligned(4))) = "miu64_cg003";

char cannons_core_tails_miu_chunk_basic_models_miu64_cg005_name[12] __attribute__((aligned(4))) = "miu64_cg005";

char cannons_core_tails_miu_chunk_basic_models_miu64_cg006_name[12] __attribute__((aligned(4))) = "miu64_cg006";

char cannons_core_tails_miu_chunk_basic_models_miu64_cg007_name[12] __attribute__((aligned(4))) = "miu64_cg007";

char cannons_core_tails_miu_chunk_basic_models_miu64_cg010_name[12] __attribute__((aligned(4))) = "miu64_cg010";

char cannons_core_tails_miu_chunk_basic_models_miu64_cg020_name[12] __attribute__((aligned(4))) = "miu64_cg020";

NJS_TEXNAME cannons_core_tails_miu_chunk_basic_models_01_texture_names[9] = {
#include "assets/stg36D/cannons_core_tails_miu_chunk_basic_models_01_texture_names.inc"
    { cannons_core_tails_miu_chunk_basic_models_01_texture_names_fields_0(cannons_core_tails_collision_shape_et64_3_name) },
    { cannons_core_tails_miu_chunk_basic_models_01_texture_names_fields_1(cannons_core_tails_miu_chunk_basic_models_miu128_cg005_name) },
    { cannons_core_tails_miu_chunk_basic_models_01_texture_names_fields_2(cannons_core_tails_miu_chunk_basic_models_miu128_cg016_name) },
    { cannons_core_tails_miu_chunk_basic_models_01_texture_names_fields_3(cannons_core_tails_miu_chunk_basic_models_miu64_cg003_name) },
    { cannons_core_tails_miu_chunk_basic_models_01_texture_names_fields_4(cannons_core_tails_miu_chunk_basic_models_miu64_cg005_name) },
    { cannons_core_tails_miu_chunk_basic_models_01_texture_names_fields_5(cannons_core_tails_miu_chunk_basic_models_miu64_cg006_name) },
    { cannons_core_tails_miu_chunk_basic_models_01_texture_names_fields_6(cannons_core_tails_miu_chunk_basic_models_miu64_cg007_name) },
    { cannons_core_tails_miu_chunk_basic_models_01_texture_names_fields_7(cannons_core_tails_miu_chunk_basic_models_miu64_cg010_name) },
    { cannons_core_tails_miu_chunk_basic_models_01_texture_names_fields_8(cannons_core_tails_miu_chunk_basic_models_miu64_cg020_name) },
};

NJS_TEXLIST cannons_core_tails_miu_chunk_basic_models_texture_list_01 = {
#include "assets/stg36D/cannons_core_tails_miu_chunk_basic_models_texture_list_01.inc"
    cannons_core_tails_miu_chunk_basic_models_texture_list_01_fields_0(cannons_core_tails_miu_chunk_basic_models_01_texture_names)
};

Sint16 cannons_core_tails_miu_chunk_basic_models_model_01_polygon_commands[994] = {
ASSET_cannons_core_tails_miu_chunk_basic_models_model_01_polygon_commands
};

CnkDiffuseStream227 cannons_core_tails_miu_chunk_basic_models_vertex_commands_01 = {
ASSET_cannons_core_tails_miu_chunk_basic_models_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_tails_miu_chunk_basic_models_model_01 = {
#include "assets/stg36D/cannons_core_tails_miu_chunk_basic_models_model_01.inc"
    cannons_core_tails_miu_chunk_basic_models_model_01_fields_0((Sint32*)&cannons_core_tails_miu_chunk_basic_models_vertex_commands_01, cannons_core_tails_miu_chunk_basic_models_model_01_polygon_commands)
};

NJS_MATERIAL cannons_core_tails_miu_chunk_basic_models_ninja_materials_01[1] = {
ASSET_cannons_core_tails_miu_chunk_basic_models_ninja_materials_01
};

Sint16 cannons_core_tails_miu_chunk_basic_models_01_model_face_indices[100] = {
ASSET_lbl_36_data_64568
};

NJS_MESHSET_GC24 cannons_core_tails_miu_chunk_basic_models_01_model_mesh_sets[1] = {
#include "assets/stg36D/cannons_core_tails_miu_chunk_basic_models_01_odel_mesh_sets.inc"
cannons_core_tails_miu_chunk_basic_models_01_odel_mesh_sets_fields_0(cannons_core_tails_miu_chunk_basic_models_01_model_face_indices)
};

NJS_POINT3 cannons_core_tails_miu_chunk_basic_models_points_01[40] = {
ASSET_cannons_core_tails_miu_chunk_basic_models_points_01
};

NJS_VECTOR cannons_core_tails_miu_chunk_basic_models_vectors_01[40] = {
ASSET_cannons_core_tails_miu_chunk_basic_models_vectors_01
};

NJS_MODEL cannons_core_tails_miu_chunk_basic_models_01_model = {
#include "assets/stg36D/cannons_core_tails_miu_chunk_basic_models_01_model.inc"
    cannons_core_tails_miu_chunk_basic_models_01_model_fields_0(cannons_core_tails_miu_chunk_basic_models_points_01, cannons_core_tails_miu_chunk_basic_models_vectors_01, (NJS_MESHSET*)&cannons_core_tails_miu_chunk_basic_models_01_model_mesh_sets, cannons_core_tails_miu_chunk_basic_models_ninja_materials_01)
};

NJS_OBJECT cannons_core_tails_miu_chunk_basic_models_object_01 = {
#include "assets/stg36D/cannons_core_tails_miu_chunk_basic_models_object_01.inc"
    cannons_core_tails_miu_chunk_basic_models_object_01_fields_0(&cannons_core_tails_miu_chunk_basic_models_01_model, NULL, NULL)
};

char cannons_core_tails_miu_chunk_basic_models_miu128_cg007_name[13] __attribute__((aligned(4))) = "miu128_cg007";

NJS_TEXNAME cannons_core_tails_miu_chunk_basic_models_02_texture_names[10] = {
#include "assets/stg36D/cannons_core_tails_miu_chunk_basic_models_02_texture_names.inc"
    { cannons_core_tails_miu_chunk_basic_models_02_texture_names_fields_0(cannons_core_tails_collision_shape_et64_3_name) },
    { cannons_core_tails_miu_chunk_basic_models_02_texture_names_fields_1(cannons_core_tails_miu_chunk_basic_models_miu128_cg005_name) },
    { cannons_core_tails_miu_chunk_basic_models_02_texture_names_fields_2(cannons_core_tails_miu_chunk_basic_models_miu128_cg016_name) },
    { cannons_core_tails_miu_chunk_basic_models_02_texture_names_fields_3(cannons_core_tails_miu_chunk_basic_models_miu64_cg003_name) },
    { cannons_core_tails_miu_chunk_basic_models_02_texture_names_fields_4(cannons_core_tails_miu_chunk_basic_models_miu64_cg006_name) },
    { cannons_core_tails_miu_chunk_basic_models_02_texture_names_fields_5(cannons_core_tails_miu_chunk_basic_models_miu64_cg007_name) },
    { cannons_core_tails_miu_chunk_basic_models_02_texture_names_fields_6(cannons_core_tails_miu_chunk_basic_models_miu64_cg010_name) },
    { cannons_core_tails_miu_chunk_basic_models_02_texture_names_fields_7(cannons_core_tails_miu_chunk_basic_models_miu64_cg020_name) },
    { cannons_core_tails_miu_chunk_basic_models_02_texture_names_fields_8(cannons_core_tails_miu_chunk_basic_models_miu128_cg007_name) },
    { cannons_core_tails_miu_chunk_basic_models_02_texture_names_fields_9(cannons_core_tails_miu_chunk_basic_models_miu64_cg005_name) },
};

NJS_TEXLIST cannons_core_tails_miu_chunk_basic_models_texture_list_02 = {
#include "assets/stg36D/cannons_core_tails_miu_chunk_basic_models_texture_list_02.inc"
    cannons_core_tails_miu_chunk_basic_models_texture_list_02_fields_0(cannons_core_tails_miu_chunk_basic_models_02_texture_names)
};

Sint16 cannons_core_tails_miu_chunk_basic_models_model_03_polygon_commands[1048] = {
ASSET_cannons_core_tails_miu_chunk_basic_models_model_03_polygon_commands
};

CnkDiffuseStream241 cannons_core_tails_miu_chunk_basic_models_vertex_commands_02 = {
ASSET_cannons_core_tails_miu_chunk_basic_models_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_tails_miu_chunk_basic_models_model_03 = {
#include "assets/stg36D/cannons_core_tails_miu_chunk_basic_models_model_03.inc"
    cannons_core_tails_miu_chunk_basic_models_model_03_fields_0((Sint32*)&cannons_core_tails_miu_chunk_basic_models_vertex_commands_02, cannons_core_tails_miu_chunk_basic_models_model_03_polygon_commands)
};

NJS_MATERIAL cannons_core_tails_miu_chunk_basic_models_ninja_materials_02[1] = {
ASSET_cannons_core_tails_miu_chunk_basic_models_ninja_materials_02
};

Sint16 cannons_core_tails_miu_chunk_basic_models_02_model_face_indices[100] = {
ASSET_lbl_36_data_66270
};

NJS_MESHSET_GC24 cannons_core_tails_miu_chunk_basic_models_02_model_mesh_sets[1] = {
#include "assets/stg36D/cannons_core_tails_miu_chunk_basic_models_02_odel_mesh_sets.inc"
cannons_core_tails_miu_chunk_basic_models_02_odel_mesh_sets_fields_0(cannons_core_tails_miu_chunk_basic_models_02_model_face_indices)
};

NJS_POINT3 cannons_core_tails_miu_chunk_basic_models_points_02[40] = {
ASSET_cannons_core_tails_miu_chunk_basic_models_points_02
};

NJS_VECTOR cannons_core_tails_miu_chunk_basic_models_vectors_02[40] = {
ASSET_cannons_core_tails_miu_chunk_basic_models_vectors_02
};

NJS_MODEL cannons_core_tails_miu_chunk_basic_models_02_model = {
#include "assets/stg36D/cannons_core_tails_miu_chunk_basic_models_02_model.inc"
    cannons_core_tails_miu_chunk_basic_models_02_model_fields_0(cannons_core_tails_miu_chunk_basic_models_points_02, cannons_core_tails_miu_chunk_basic_models_vectors_02, (NJS_MESHSET*)&cannons_core_tails_miu_chunk_basic_models_02_model_mesh_sets, cannons_core_tails_miu_chunk_basic_models_ninja_materials_02)
};

NJS_OBJECT cannons_core_tails_miu_chunk_basic_models_object_02 = {
#include "assets/stg36D/cannons_core_tails_miu_chunk_basic_models_object_02.inc"
    cannons_core_tails_miu_chunk_basic_models_object_02_fields_0(&cannons_core_tails_miu_chunk_basic_models_02_model, NULL, NULL)
};

NJS_TEXLIST *cannons_core_tails_miu_chunk_basic_models_texture_list_table[3] = {
    &cannons_core_tails_miu_chunk_basic_models_texture_list_01, &cannons_core_tails_miu_chunk_basic_models_texture_list_02, NULL,
};

s32 cannons_core_tails_moving_platform_phase_step =
ASSET_lbl_36_data_6677C
;
f32 cannons_core_tails_miu_chunk_basic_models_float_value =
ASSET_cannons_core_tails_miu_chunk_basic_models_float_value
;

CCL_INFO cannons_core_tails_miu_chunk_basic_models_collision_shapes[1] = {
ASSET_cannons_core_tails_miu_chunk_basic_models_collision_shapes
};

s32 cannons_core_tails_object_step_exec_tone_10_volume =
ASSET_lbl_36_data_667B4
;
s32 cannons_core_tails_object_step_exec_tone_17_volume =
ASSET_lbl_36_data_667B8
;
s32 cannons_core_tails_object_step_exec_tone_18_volume =
ASSET_lbl_36_data_667BC
;

#include "assets/stg36D/miu_chunk_basic_models.inc"

#include "assets/stg36D/miu_chunk_basic_models_vertex_streams.inc"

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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
typedef char CheckSize_CnkNormalStream20[(sizeof(CnkNormalStream20) == 492) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[66];
    Uint32 end;
} CnkDiffuseStream66;
typedef char CheckSize_CnkDiffuseStream66[(sizeof(CnkDiffuseStream66) == 1068) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[8];
    Uint32 end;
} CnkPositionStream8;
typedef char CheckSize_CnkPositionStream8[(sizeof(CnkPositionStream8) == 108) ? 1 : -1];
extern char cannons_core_sonic_dz_cc_blackbox256_name[18];
extern char cannons_core_sonic_dz_cc_blackboxlight128_name[23];
extern char cannons_core_sonic_dz_cc_blackboxlightin128_name[25];
extern char cannons_core_sonic_dz_cc_blackboxlightout128_name[26];
extern char cannons_core_sonic_dz_cc_blackboxside256_name[22];
extern NJS_TEXNAME cannons_core_sonic_scene_texture_names_01[5];
extern NJS_TEXLIST cannons_core_sonic_scene_texture_list_01_01;
extern Sint16 cannons_core_sonic_scene_short_values_01[98];
extern CnkNormalStream24 cannons_core_sonic_scene_vertices_01;
extern NJS_CNK_MODEL cannons_core_sonic_scene_model_01_01;
extern Sint16 cannons_core_sonic_scene_short_values_02[84];
extern CnkNormalStream20 cannons_core_sonic_scene_vertices_02;

extern Sint16 cannons_core_sonic_scene_short_values_03[84];
extern CnkNormalStream20 cannons_core_sonic_scene_vertices_03;

extern char cannons_core_sonic_dz_cc_blackbox_shadow32_name[24];
extern NJS_TEXNAME cannons_core_sonic_scene_texture_names_02[1];

extern Sint16 cannons_core_sonic_scene_short_values_04[26];
extern CnkDiffuseStream4 cannons_core_sonic_scene_vertices_04;

extern char cannons_core_sonic_miu128_cg001_name[13];
extern char cannons_core_sonic_miu128_cg022_name[13];
extern char cannons_core_sonic_miu256_cc002_name[13];
extern char cannons_core_sonic_tx_ccpoison001_name[15];
extern NJS_TEXNAME cannons_core_sonic_scene_texture_names_03[4];

extern Sint16 cannons_core_sonic_scene_short_values_05[26];
extern CnkDiffuseStream4 cannons_core_sonic_scene_vertices_05;

extern Sint16 cannons_core_sonic_scene_short_values_06[326];
extern CnkDiffuseStream66 cannons_core_sonic_scene_vertices_06;

extern Sint16 cannons_core_sonic_scene_short_values_07[42];
extern CnkPositionStream8 cannons_core_sonic_scene_vertices_07;

extern NJS_MATERIAL cannons_core_sonic_scene_materials[1];
extern Sint16 cannons_core_sonic_scene_short_values_08[22];
extern NJS_MESHSET_GC24 cannons_core_sonic_scene_mesh_sets[1];
extern NJS_POINT3 cannons_core_sonic_scene_positions[8];
extern NJS_VECTOR cannons_core_sonic_scene_vectors[8];
extern NJS_MODEL cannons_core_sonic_scene_model_08;
extern NJS_OBJECT cannons_core_sonic_scene_object;

char cannons_core_sonic_dz_cc_blackbox256_name[18] __attribute__((aligned(4))) = "dz_cc_blackbox256";

char cannons_core_sonic_dz_cc_blackboxlight128_name[23] __attribute__((aligned(4))) = "dz_cc_blackboxlight128";

char cannons_core_sonic_dz_cc_blackboxlightin128_name[25] __attribute__((aligned(4))) = "dz_cc_blackboxlightin128";

char cannons_core_sonic_dz_cc_blackboxlightout128_name[26] __attribute__((aligned(4))) = "dz_cc_blackboxlightout128";

char cannons_core_sonic_dz_cc_blackboxside256_name[22] __attribute__((aligned(4))) = "dz_cc_blackboxside256";

NJS_TEXNAME cannons_core_sonic_scene_texture_names_01[5] = {
    { cannons_core_sonic_dz_cc_blackbox256_name, 0x0u, 0x0u },
    { cannons_core_sonic_dz_cc_blackboxlight128_name, 0x0u, 0x0u },
    { cannons_core_sonic_dz_cc_blackboxlightin128_name, 0x0u, 0x0u },
    { cannons_core_sonic_dz_cc_blackboxlightout128_name, 0x0u, 0x0u },
    { cannons_core_sonic_dz_cc_blackboxside256_name, 0x0u, 0x0u }
};

NJS_TEXLIST cannons_core_sonic_scene_texture_list_01_01 = { cannons_core_sonic_scene_texture_names_01, 5 };

Sint16 cannons_core_sonic_scene_short_values_01[98] = {
ASSET_cannons_core_sonic_scene_short_values_01
};

CnkNormalStream24 cannons_core_sonic_scene_vertices_01 = {
ASSET_cannons_core_sonic_scene_vertices_01
};

NJS_CNK_MODEL cannons_core_sonic_scene_model_01_01 = {
#include "assets/stg36D/cannons_core_sonic_scene_model_01_01.inc"
    cannons_core_sonic_scene_model_01_01_fields_0((Sint32*)&cannons_core_sonic_scene_vertices_01, cannons_core_sonic_scene_short_values_01)
};

Sint16 cannons_core_sonic_scene_short_values_02[84] = {
ASSET_cannons_core_sonic_scene_short_values_02
};

CnkNormalStream20 cannons_core_sonic_scene_vertices_02 = {
ASSET_cannons_core_sonic_scene_vertices_02
};

NJS_CNK_MODEL cannons_core_sonic_scene_model_02_01 = {
#include "assets/stg36D/cannons_core_sonic_scene_model_02_01.inc"
    cannons_core_sonic_scene_model_02_01_fields_0((Sint32*)&cannons_core_sonic_scene_vertices_02, cannons_core_sonic_scene_short_values_02)
};

Sint16 cannons_core_sonic_scene_short_values_03[84] = {
ASSET_cannons_core_sonic_scene_short_values_03
};

CnkNormalStream20 cannons_core_sonic_scene_vertices_03 = {
ASSET_cannons_core_sonic_scene_vertices_03
};

NJS_CNK_MODEL cannons_core_sonic_scene_model_03_01 = {
#include "assets/stg36D/cannons_core_sonic_scene_model_03_01.inc"
    cannons_core_sonic_scene_model_03_01_fields_0((Sint32*)&cannons_core_sonic_scene_vertices_03, cannons_core_sonic_scene_short_values_03)
};

char cannons_core_sonic_dz_cc_blackbox_shadow32_name[24] __attribute__((aligned(4))) = "dz_cc_blackbox_shadow32";

NJS_TEXNAME cannons_core_sonic_scene_texture_names_02[1] = { { cannons_core_sonic_dz_cc_blackbox_shadow32_name, 0x0u, 0x0u } };

NJS_TEXLIST cannons_core_sonic_scene_texture_list_02_01 = { cannons_core_sonic_scene_texture_names_02, 1 };

Sint16 cannons_core_sonic_scene_short_values_04[26] = {
ASSET_cannons_core_sonic_scene_short_values_04
};

CnkDiffuseStream4 cannons_core_sonic_scene_vertices_04 = {
ASSET_cannons_core_sonic_scene_vertices_04
};

NJS_CNK_MODEL cannons_core_sonic_scene_model_04_01 = {
#include "assets/stg36D/cannons_core_sonic_scene_model_04_01.inc"
    cannons_core_sonic_scene_model_04_01_fields_0((Sint32*)&cannons_core_sonic_scene_vertices_04, cannons_core_sonic_scene_short_values_04)
};

char cannons_core_sonic_miu128_cg001_name[13] __attribute__((aligned(4))) = "miu128_cg001";

char cannons_core_sonic_miu128_cg022_name[13] __attribute__((aligned(4))) = "miu128_cg022";

char cannons_core_sonic_miu256_cc002_name[13] __attribute__((aligned(4))) = "miu256_cc002";

char cannons_core_sonic_tx_ccpoison001_name[15] __attribute__((aligned(4))) = "tx_ccpoison001";

NJS_TEXNAME cannons_core_sonic_scene_texture_names_03[4] = { { cannons_core_sonic_miu128_cg001_name, 0x0u, 0x0u }, { cannons_core_sonic_miu128_cg022_name, 0x0u, 0x0u }, { cannons_core_sonic_miu256_cc002_name, 0x0u, 0x0u }, { cannons_core_sonic_tx_ccpoison001_name, 0x0u, 0x0u } };

NJS_TEXLIST cannons_core_sonic_scene_texture_list_03_01 = { cannons_core_sonic_scene_texture_names_03, 4 };

Sint16 cannons_core_sonic_scene_short_values_05[26] = {
ASSET_cannons_core_sonic_scene_short_values_05
};

CnkDiffuseStream4 cannons_core_sonic_scene_vertices_05 = {
ASSET_cannons_core_sonic_scene_vertices_05
};

NJS_CNK_MODEL cannons_core_sonic_scene_model_05 = {
#include "assets/stg36D/cannons_core_sonic_scene_model_05.inc"
    cannons_core_sonic_scene_model_05_fields_0((Sint32*)&cannons_core_sonic_scene_vertices_05, cannons_core_sonic_scene_short_values_05)
};

Sint16 cannons_core_sonic_scene_short_values_06[326] = {
ASSET_cannons_core_sonic_scene_short_values_06
};

CnkDiffuseStream66 cannons_core_sonic_scene_vertices_06 = {
ASSET_cannons_core_sonic_scene_vertices_06
};

NJS_CNK_MODEL cannons_core_sonic_scene_model_06 = {
#include "assets/stg36D/cannons_core_sonic_scene_model_06.inc"
    cannons_core_sonic_scene_model_06_fields_0((Sint32*)&cannons_core_sonic_scene_vertices_06, cannons_core_sonic_scene_short_values_06)
};

Sint16 cannons_core_sonic_scene_short_values_07[42] = {
ASSET_cannons_core_sonic_scene_short_values_07
};

CnkPositionStream8 cannons_core_sonic_scene_vertices_07 = {
ASSET_cannons_core_sonic_scene_vertices_07
};

NJS_CNK_MODEL cannons_core_sonic_scene_model_07 = {
#include "assets/stg36D/cannons_core_sonic_scene_model_07.inc"
    cannons_core_sonic_scene_model_07_fields_0((Sint32*)&cannons_core_sonic_scene_vertices_07, cannons_core_sonic_scene_short_values_07)
};

NJS_MATERIAL cannons_core_sonic_scene_materials[1] = {
ASSET_cannons_core_sonic_scene_materials
};

Sint16 cannons_core_sonic_scene_short_values_08[22] = {
ASSET_cannons_core_sonic_scene_short_values_08
};

NJS_MESHSET_GC24 cannons_core_sonic_scene_mesh_sets[1] = {
#include "assets/stg36D/cannons_cannons_core_sonic_scene_mesh_sets.inc"
    { cannons_cannons_core_sonic_scene_mesh_sets_fields_0(cannons_core_sonic_scene_short_values_08, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cannons_core_sonic_scene_positions[8] = {
ASSET_cannons_core_sonic_scene_positions
};

NJS_VECTOR cannons_core_sonic_scene_vectors[8] = {
ASSET_cannons_core_sonic_scene_vectors
};

NJS_MODEL cannons_core_sonic_scene_model_08 = {
#include "assets/stg36D/cannons_core_sonic_scene_model_08.inc"
    cannons_core_sonic_scene_model_08_fields_0(cannons_core_sonic_scene_positions, cannons_core_sonic_scene_vectors, (NJS_MESHSET*)&cannons_core_sonic_scene_mesh_sets, cannons_core_sonic_scene_materials)
};

NJS_OBJECT cannons_core_sonic_scene_object = {
#include "assets/stg36D/cannons_core_sonic_scene_object.inc"
    cannons_core_sonic_scene_object_fields_0(&cannons_core_sonic_scene_model_08, NULL, NULL)
};

NJS_CNK_MODEL *cannons_core_tails_scene_model_pointer = &cannons_core_sonic_scene_model_01_01;
NJS_TEXLIST *cannons_core_tails_scene_texture_list_table[4] = {
#include "assets/stg36D/cannons_core_tails_scene_texture_list_table.inc"
    cannons_core_tails_scene_texture_list_table_fields_0(&cannons_core_sonic_scene_texture_list_01_01, &cannons_core_sonic_scene_texture_list_02_01, &cannons_core_sonic_scene_texture_list_03_01),
};
NJS_OBJECT *cannons_core_tails_scene_object_pointer = &cannons_core_sonic_scene_object;

CCL_INFO cannons_core_tails_scene_collision_shapes_01[1] = {
ASSET_cannons_core_tails_scene_collision_shapes_01
};

CCL_INFO cannons_core_tails_scene_collision_shapes_02[6] = {
ASSET_cannons_core_tails_scene_collision_shapes_02
};

s32 cannons_core_tails_scene_signed_word_value =
ASSET_cannons_core_tails_scene_signed_word_value
;
f32 cannons_core_tails_scene_float_value =
ASSET_cannons_core_tails_scene_float_value
;
