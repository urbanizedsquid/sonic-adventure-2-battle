#include "assets/stg35D/stage_environment_runtime_settings_runtime_records.inc"

#include "samt/core.h"
#include "samt/sonic/task.h"

extern void GoalDoorWaitForHits(task *);
extern void GoalDoorShedDebris(task *);
extern void GoalDoorBreakApart(task *);
extern void GoalDoorFinish(task *);

s32 cannons_core_eggman_goal_door_finish_voice_volume = 125;

void (*stg35_object_goaldoor_exec_callback_table[4])(task *) = {
    GoalDoorWaitForHits, GoalDoorShedDebris, GoalDoorBreakApart, GoalDoorFinish,
};

u32 cannonscoreeggman_environment_word_values = 4294918208u;
s32 cannonscoreeggman_environment_word_values_2 = 15;
s32 cannonscoreeggman_environment_word_values_3 = 45;
u32 cannonscoreeggman_environment_word_values_4 = 4294926432u;
u32 cannonscoreeggman_environment_word_values_5 = 768u;

Float cannonscoreeggman_environment_float_value = 0.07f;
Float cannonscoreeggman_environment_float_value_2 = 3.0f;
Float cannonscoreeggman_environment_float_value_3 = 1.0f;
s32 cannonscoreeggman_environment_word_values_6 = 8192;
Float cannonscoreeggman_environment_float_value_4 = 0.85f;
u32 cannonscoreeggman_environment_word_values_7 = 12u;
Float cannonscoreeggman_environment_float_value_5 = 0.333f;

NJS_VECTOR cannons_core_eggman_stage_environment_runtime_settings_vectors_01[4] = {
ASSET_cannons_core_eggman_stage_environment_runtime_settings_vectors_01
};
u32 cannonscoreeggman_environment_word_values_8[4] = {
ASSET_lbl_35_data_6D874
};
NJS_VECTOR cannons_core_eggman_stage_environment_runtime_settings_vectors_02 = {
ASSET_cannons_core_eggman_stage_environment_runtime_settings_vectors_02
};
NJS_VECTOR cannons_core_eggman_stage_environment_runtime_settings_vectors_03 = {
ASSET_cannons_core_eggman_stage_environment_runtime_settings_vectors_03
};

Float cannonscoreeggman_environment_float_value_6 = 25.0f;
Float cannonscoreeggman_environment_float_value_7 = -15.0f;
Float cannons_core_eggman_goal_door_finish_y_increment = 35.0f;
Float cannonscoreeggman_environment_float_value_8 = 15.0f;
s32 cannons_core_eggman_goal_door_first_delayed_burst_frame = 10;
Float cannons_core_eggman_stage_environment_runtime_settings_float_value_10 = 10.0f;
Float cannons_core_eggman_stage_environment_runtime_settings_float_value_11 = 10.0f;
Float cannons_core_eggman_stage_environment_runtime_settings_float_value_12 = 10.0f;
s32 cannons_core_eggman_goal_door_second_delayed_burst_frame = 20;
Float cannons_core_eggman_stage_environment_runtime_settings_float_value_13 = 0.25f;
Float cannons_core_eggman_stage_environment_runtime_settings_float_value_14 = 0.75f;
s32 cannons_core_eggman_goal_door_debris_spin_scale = 384;
s32 cannons_core_eggman_goal_door_debris_lifetime = 60;
Float cannons_core_eggman_stage_environment_runtime_settings_float_value_15 = 0.2f;
Float cannons_core_eggman_stage_environment_runtime_settings_float_value_16 = 10.0f;
Float cannons_core_eggman_stage_environment_runtime_settings_float_value_17 = 7.5f;
Float cannons_core_eggman_stage_environment_runtime_settings_float_value_18 = 0.1f;
Float cannons_core_eggman_stage_environment_runtime_settings_float_value_19 = 10.0f;
s32 cannons_core_eggman_goal_door_debris_launch_yaw_scale = 4096;
s32 cannons_core_eggman_goal_door_debris_launch_pitch_scale = 4096;
Float cannons_core_eggman_stage_environment_runtime_settings_float_value_20 = 1.0f;
Float cannons_core_eggman_stage_environment_runtime_settings_float_value_21 = 1.2f;

char cannons_core_eggman_stage_environment_runtime_settings_dz_cc_blackbox256_name[18] __attribute__((aligned(8))) = "dz_cc_blackbox256";
char cannons_core_eggman_stage_environment_runtime_settings_dz_cc_blackboxlight128_name[23] __attribute__((aligned(4))) = "dz_cc_blackboxlight128";
char cannons_core_eggman_stage_environment_runtime_settings_dz_cc_blackboxlightin128_name[25] __attribute__((aligned(4))) = "dz_cc_blackboxlightin128";

#include "assets/stg35D/stage_environment_runtime_settings.inc"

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
extern char cannons_core_eggman_stage_environment_runtime_settings_dz_cc_blackbox256_name[18];
extern char cannons_core_eggman_stage_environment_runtime_settings_dz_cc_blackboxlight128_name[23];
extern char cannons_core_eggman_stage_environment_runtime_settings_dz_cc_blackboxlightin128_name[25];
extern char cannons_core_eggman_scene_01_dz_cc_blackboxlightout128_texture_name[26];
extern char cannons_core_eggman_scene_01_dz_cc_blackboxside256_texture_name[22];
extern NJS_TEXNAME cannons_core_eggman_scene_01_texture_names[5];
extern NJS_TEXLIST cannons_core_eggman_scene_texture_list_01;
extern Sint16 cannons_core_eggman_scene_model_05_polygons[98];
extern CnkNormalStream24 cannons_core_eggman_scene_05_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_scene_model_05;
extern Sint16 cannons_core_eggman_scene_model_06_polygons[84];
extern CnkNormalStream20 cannons_core_eggman_scene_06_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_scene_model_06;
extern Sint16 cannons_core_eggman_scene_model_07_polygons[84];
extern CnkNormalStream20 cannons_core_eggman_scene_07_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_scene_model_07;
extern char cannons_core_eggman_scene_02_dz_cc_blackbox_shadow32_texture_name[24];
extern NJS_TEXNAME cannons_core_eggman_scene_02_texture_names[1];
extern NJS_TEXLIST cannons_core_eggman_scene_texture_list_02;
extern Sint16 cannons_core_eggman_scene_model_08_polygons[26];
extern CnkDiffuseStream4 cannons_core_eggman_scene_08_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_scene_model_08;
extern char cannons_core_eggman_scene_03_miu128_cg001_texture_name[13];
extern char cannons_core_eggman_scene_03_miu128_cg022_texture_name[13];
extern char cannons_core_eggman_miu256_cc002_texture_name[13];
extern char cannons_core_eggman_scene_03_tx_ccpoison001_texture_name[15];
extern NJS_TEXNAME cannons_core_eggman_scene_03_texture_names[4];
extern NJS_TEXLIST cannons_core_eggman_scene_texture_list_03;
extern Sint16 cannons_core_eggman_scene_model_09_polygons[26];
extern CnkDiffuseStream4 cannons_core_eggman_scene_09_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_scene_model_09;
extern Sint16 cannons_core_eggman_scene_model_10_polygons[326];
extern CnkDiffuseStream66 cannons_core_eggman_scene_10_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_scene_model_10;
extern Sint16 cannons_core_eggman_scene_model_11_polygons[42];
extern CnkPositionStream8 cannons_core_eggman_scene_11_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_scene_model_11;
extern NJS_MATERIAL cannons_core_eggman_scene_12_materials[1];
extern Sint16 cannons_core_eggman_scene_01_model_mesh_sets_polygon_indices[22];
extern NJS_MESHSET_GC24 cannons_core_eggman_scene_01_model_mesh_sets[1];
extern NJS_POINT3 cannons_core_eggman_scene_01_model_positions[8];
extern NJS_VECTOR cannons_core_eggman_scene_01_model_normals[8];
extern NJS_MODEL cannons_core_eggman_scene_01_model;
extern NJS_OBJECT cannons_core_eggman_scene_object_01;

char cannons_core_eggman_scene_01_dz_cc_blackboxlightout128_texture_name[26] __attribute__((aligned(4))) = "dz_cc_blackboxlightout128";

char cannons_core_eggman_scene_01_dz_cc_blackboxside256_texture_name[22] __attribute__((aligned(4))) = "dz_cc_blackboxside256";

NJS_TEXNAME cannons_core_eggman_scene_01_texture_names[5] = {
#include "assets/stg35D/cannons_core_eggman_scene_01_texture_names.inc"
    { cannons_core_eggman_scene_01_texture_names_fields_0(cannons_core_eggman_stage_environment_runtime_settings_dz_cc_blackbox256_name) },
    { cannons_core_eggman_scene_01_texture_names_fields_1(cannons_core_eggman_stage_environment_runtime_settings_dz_cc_blackboxlight128_name) },
    { cannons_core_eggman_scene_01_texture_names_fields_2(cannons_core_eggman_stage_environment_runtime_settings_dz_cc_blackboxlightin128_name) },
    { cannons_core_eggman_scene_01_texture_names_fields_3(cannons_core_eggman_scene_01_dz_cc_blackboxlightout128_texture_name) },
    { cannons_core_eggman_scene_01_texture_names_fields_4(cannons_core_eggman_scene_01_dz_cc_blackboxside256_texture_name) },
};

NJS_TEXLIST cannons_core_eggman_scene_texture_list_01 = {
#include "assets/stg35D/cannons_core_eggman_scene_texture_list_01.inc"
    cannons_core_eggman_scene_texture_list_01_fields_0(cannons_core_eggman_scene_01_texture_names)
};

Sint16 cannons_core_eggman_scene_model_05_polygons[98] = {
ASSET_cannons_core_eggman_scene_model_05_polygons
};

CnkNormalStream24 cannons_core_eggman_scene_05_vertices = {
ASSET_cannons_core_eggman_scene_05_vertices
};

NJS_CNK_MODEL cannons_core_eggman_scene_model_05 = {
#include "assets/stg35D/cannons_core_eggman_scene_model_05.inc"
    cannons_core_eggman_scene_model_05_fields_0((Sint32*)&cannons_core_eggman_scene_05_vertices, cannons_core_eggman_scene_model_05_polygons)
};

Sint16 cannons_core_eggman_scene_model_06_polygons[84] = {
ASSET_cannons_core_eggman_scene_model_06_polygons
};

CnkNormalStream20 cannons_core_eggman_scene_06_vertices = {
ASSET_cannons_core_eggman_scene_06_vertices
};

NJS_CNK_MODEL cannons_core_eggman_scene_model_06 = {
#include "assets/stg35D/cannons_core_eggman_scene_model_06.inc"
    cannons_core_eggman_scene_model_06_fields_0((Sint32*)&cannons_core_eggman_scene_06_vertices, cannons_core_eggman_scene_model_06_polygons)
};

Sint16 cannons_core_eggman_scene_model_07_polygons[84] = {
ASSET_cannons_core_eggman_scene_model_07_polygons
};

CnkNormalStream20 cannons_core_eggman_scene_07_vertices = {
ASSET_cannons_core_eggman_scene_07_vertices
};

NJS_CNK_MODEL cannons_core_eggman_scene_model_07 = {
#include "assets/stg35D/cannons_core_eggman_scene_model_07.inc"
    cannons_core_eggman_scene_model_07_fields_0((Sint32*)&cannons_core_eggman_scene_07_vertices, cannons_core_eggman_scene_model_07_polygons)
};

char cannons_core_eggman_scene_02_dz_cc_blackbox_shadow32_texture_name[24] __attribute__((aligned(4))) = "dz_cc_blackbox_shadow32";

NJS_TEXNAME cannons_core_eggman_scene_02_texture_names[1] = {
#include "assets/stg35D/cannons_core_eggman_scene_02_texture_names.inc"
    { cannons_core_eggman_scene_02_texture_names_fields_0(cannons_core_eggman_scene_02_dz_cc_blackbox_shadow32_texture_name) },
};

NJS_TEXLIST cannons_core_eggman_scene_texture_list_02 = {
#include "assets/stg35D/cannons_core_eggman_scene_texture_list_02.inc"
    cannons_core_eggman_scene_texture_list_02_fields_0(cannons_core_eggman_scene_02_texture_names)
};

Sint16 cannons_core_eggman_scene_model_08_polygons[26] = {
ASSET_cannons_core_eggman_scene_model_08_polygons
};

CnkDiffuseStream4 cannons_core_eggman_scene_08_vertices = {
ASSET_cannons_core_eggman_scene_08_vertices
};

NJS_CNK_MODEL cannons_core_eggman_scene_model_08 = {
#include "assets/stg35D/cannons_core_eggman_scene_model_08.inc"
    cannons_core_eggman_scene_model_08_fields_0((Sint32*)&cannons_core_eggman_scene_08_vertices, cannons_core_eggman_scene_model_08_polygons)
};

char cannons_core_eggman_scene_03_miu128_cg001_texture_name[13] __attribute__((aligned(4))) = "miu128_cg001";

char cannons_core_eggman_scene_03_miu128_cg022_texture_name[13] __attribute__((aligned(4))) = "miu128_cg022";

char cannons_core_eggman_miu256_cc002_texture_name[13] __attribute__((aligned(4))) = "miu256_cc002";

char cannons_core_eggman_scene_03_tx_ccpoison001_texture_name[15] __attribute__((aligned(4))) = "tx_ccpoison001";

NJS_TEXNAME cannons_core_eggman_scene_03_texture_names[4] = {
#include "assets/stg35D/cannons_core_eggman_scene_03_texture_names.inc"
    { cannons_core_eggman_scene_03_texture_names_fields_0(cannons_core_eggman_scene_03_miu128_cg001_texture_name) },
    { cannons_core_eggman_scene_03_texture_names_fields_1(cannons_core_eggman_scene_03_miu128_cg022_texture_name) },
    { cannons_core_eggman_scene_03_texture_names_fields_2(cannons_core_eggman_miu256_cc002_texture_name) },
    { cannons_core_eggman_scene_03_texture_names_fields_3(cannons_core_eggman_scene_03_tx_ccpoison001_texture_name) },
};

NJS_TEXLIST cannons_core_eggman_scene_texture_list_03 = {
#include "assets/stg35D/cannons_core_eggman_scene_texture_list_03.inc"
    cannons_core_eggman_scene_texture_list_03_fields_0(cannons_core_eggman_scene_03_texture_names)
};

Sint16 cannons_core_eggman_scene_model_09_polygons[26] = {
ASSET_cannons_core_eggman_scene_model_09_polygons
};

CnkDiffuseStream4 cannons_core_eggman_scene_09_vertices = {
ASSET_cannons_core_eggman_scene_09_vertices
};

NJS_CNK_MODEL cannons_core_eggman_scene_model_09 = {
#include "assets/stg35D/cannons_core_eggman_scene_model_09.inc"
    cannons_core_eggman_scene_model_09_fields_0((Sint32*)&cannons_core_eggman_scene_09_vertices, cannons_core_eggman_scene_model_09_polygons)
};

Sint16 cannons_core_eggman_scene_model_10_polygons[326] = {
ASSET_cannons_core_eggman_scene_model_10_polygons
};

CnkDiffuseStream66 cannons_core_eggman_scene_10_vertices = {
ASSET_cannons_core_eggman_scene_10_vertices
};

NJS_CNK_MODEL cannons_core_eggman_scene_model_10 = {
#include "assets/stg35D/cannons_core_eggman_scene_model_10.inc"
    cannons_core_eggman_scene_model_10_fields_0((Sint32*)&cannons_core_eggman_scene_10_vertices, cannons_core_eggman_scene_model_10_polygons)
};

Sint16 cannons_core_eggman_scene_model_11_polygons[42] = {
ASSET_cannons_core_eggman_scene_model_11_polygons
};

CnkPositionStream8 cannons_core_eggman_scene_11_vertices = {
ASSET_cannons_core_eggman_scene_11_vertices
};

NJS_CNK_MODEL cannons_core_eggman_scene_model_11 = {
#include "assets/stg35D/cannons_core_eggman_scene_model_11.inc"
    cannons_core_eggman_scene_model_11_fields_0((Sint32*)&cannons_core_eggman_scene_11_vertices, cannons_core_eggman_scene_model_11_polygons)
};

NJS_MATERIAL cannons_core_eggman_scene_12_materials[1] = {
ASSET_cannons_core_eggman_scene_12_materials
};

Sint16 cannons_core_eggman_scene_01_model_mesh_sets_polygon_indices[22] = {
ASSET_cannons_core_eggman_scene_01_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cannons_core_eggman_scene_01_model_mesh_sets[1] = {
#include "assets/stg35D/cannons_core_eggman_scene_01_model_mesh_sets.inc"
    { cannons_core_eggman_scene_01_model_mesh_sets_fields_0(cannons_core_eggman_scene_01_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cannons_core_eggman_scene_01_model_positions[8] = {
ASSET_cannons_core_eggman_scene_01_model_positions
};

NJS_VECTOR cannons_core_eggman_scene_01_model_normals[8] = {
ASSET_cannons_core_eggman_scene_01_model_normals
};

NJS_MODEL cannons_core_eggman_scene_01_model = {
#include "assets/stg35D/cannons_core_eggman_scene_01_model.inc"
    cannons_core_eggman_scene_01_model_fields_0(cannons_core_eggman_scene_01_model_positions, cannons_core_eggman_scene_01_model_normals, (NJS_MESHSET*)&cannons_core_eggman_scene_01_model_mesh_sets, cannons_core_eggman_scene_12_materials)
};

NJS_OBJECT cannons_core_eggman_scene_object_01 = {
#include "assets/stg35D/cannons_core_eggman_scene_object_01.inc"
    cannons_core_eggman_scene_object_01_fields_0(&cannons_core_eggman_scene_01_model, NULL, NULL)
};

NJS_CNK_MODEL *cannons_core_eggman_scene_model_pointer = &cannons_core_eggman_scene_model_05;
NJS_TEXLIST *cannons_core_eggman_scene_texture_list_table[4] = {
#include "assets/stg35D/cannons_core_eggman_scene_texture_list_table.inc"
    cannons_core_eggman_scene_texture_list_table_fields_0(&cannons_core_eggman_scene_texture_list_01, &cannons_core_eggman_scene_texture_list_02, &cannons_core_eggman_scene_texture_list_03),
};
