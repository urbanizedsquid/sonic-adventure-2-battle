#include "assets/stg37D/time_switch_models_part_02.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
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
    CnkDiffuseVertex vertices[61];
    Uint32 end;
} CnkDiffuseStream61;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[44];
    Uint32 end;
} CnkDiffuseStream44;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream61[(sizeof(CnkDiffuseStream61)==988)?1:-1];
typedef char CheckSize_CnkDiffuseStream162[(sizeof(CnkDiffuseStream162)==2604)?1:-1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4)==76)?1:-1];
typedef char CheckSize_CnkDiffuseStream44[(sizeof(CnkDiffuseStream44)==716)?1:-1];
extern char cannons_core_rouge_time_switch_models_dz_cc_tswitcha32_name[17];
extern char cannons_core_rouge_time_switch_models_dz_cc_tswitchb32_name[17];
extern char cannons_core_rouge_time_switch_models_dz_cc_tswitchc32_name[17];
extern NJS_TEXNAME cannons_core_rouge_time_switch_models_01_texture_names[3];

extern Sint16 cannons_core_rouge_time_switch_models_model_01_polygon_commands[540];
extern CnkDiffuseStream61 cannons_core_rouge_time_switch_models_vertex_commands_01;

extern char cannons_core_rouge_time_switch_models_dz_cc_tswitcha16_name[17];
extern char cannons_core_rouge_time_switch_models_dz_cc_tswitchb16_name[17];
extern char cannons_core_rouge_time_switch_models_dz_cc_tswitchball32_name[20];
extern char cannons_core_rouge_time_switch_models_dz_cc_tswitcha16_name[17];
extern char cannons_core_rouge_time_switch_models_dz_cc_tswitchd32_name[17];
extern NJS_TEXNAME cannons_core_rouge_time_switch_models_02_texture_names[4];

extern Sint16 cannons_core_rouge_time_switch_models_01_model_polygon_commands[1012];

extern NJS_CNK_MODEL cannons_core_rouge_time_switch_models_01_model;

extern Sint16 cannons_core_rouge_time_switch_models_02_model_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_rouge_time_switch_models_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_rouge_time_switch_models_02_model;

extern Sint16 cannons_core_rouge_time_switch_models_03_model_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_rouge_time_switch_models_vertex_commands_04;
extern NJS_CNK_MODEL cannons_core_rouge_time_switch_models_03_model;

extern Sint16 cannons_core_rouge_time_switch_models_04_model_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_rouge_time_switch_models_vertex_commands_05;
extern NJS_CNK_MODEL cannons_core_rouge_time_switch_models_04_model;

extern char cannons_core_rouge_time_switch_models_dz_cc_timeswitch_circle32_name[26];
extern NJS_TEXNAME cannons_core_rouge_time_switch_models_03_texture_names[1];

extern Sint16 cannons_core_rouge_time_switch_models_05_model_polygon_commands[236];
extern CnkDiffuseStream44 cannons_core_rouge_time_switch_models_vertex_commands_06;
extern NJS_CNK_MODEL cannons_core_rouge_time_switch_models_05_model;
extern NJS_CNK_OBJECT cannons_core_rouge_time_switch_models_object_05;
extern Sint16 cannons_core_rouge_time_switch_models_06_model_polygon_commands[236];
extern CnkDiffuseStream44 cannons_core_rouge_time_switch_models_vertex_commands_07;
extern NJS_CNK_MODEL cannons_core_rouge_time_switch_models_06_model;
extern NJS_CNK_OBJECT cannons_core_rouge_time_switch_models_object_06;


char cannons_core_rouge_time_switch_models_dz_cc_tswitcha32_name[17] __attribute__((aligned(4))) = "dz_cc_tswitcha32";

char cannons_core_rouge_time_switch_models_dz_cc_tswitchb32_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchb32";

char cannons_core_rouge_time_switch_models_dz_cc_tswitchc32_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchc32";

NJS_TEXNAME cannons_core_rouge_time_switch_models_01_texture_names[3] = {
#include "assets/stg37D/cannons_core_rouge_time_switch_models_01_texture_names.inc"
    { cannons_core_rouge_time_switch_models_01_texture_names_fields_0(cannons_core_rouge_time_switch_models_dz_cc_tswitcha32_name) },
    { cannons_core_rouge_time_switch_models_01_texture_names_fields_1(cannons_core_rouge_time_switch_models_dz_cc_tswitchb32_name) },
    { cannons_core_rouge_time_switch_models_01_texture_names_fields_2(cannons_core_rouge_time_switch_models_dz_cc_tswitchc32_name) },
};

NJS_TEXLIST cannons_core_rouge_time_switch_models_texture_list_01 = {
#include "assets/stg37D/cannons_core_rouge_time_switch_models_texture_list_01.inc"
    cannons_core_rouge_time_switch_models_texture_list_01_fields_0(cannons_core_rouge_time_switch_models_01_texture_names)
};

Sint16 cannons_core_rouge_time_switch_models_model_01_polygon_commands[540] = {
ASSET_cannons_core_rouge_time_switch_models_model_01_polygon_commands
};

CnkDiffuseStream61 cannons_core_rouge_time_switch_models_vertex_commands_01 = {
ASSET_cannons_core_rouge_time_switch_models_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_rouge_time_switch_models_model_01 = {
#include "assets/stg37D/cannons_core_rouge_time_switch_models_model_01.inc"
    cannons_core_rouge_time_switch_models_model_01_fields_0((Sint32*)&cannons_core_rouge_time_switch_models_vertex_commands_01, cannons_core_rouge_time_switch_models_model_01_polygon_commands)
};

char cannons_core_rouge_time_switch_models_dz_cc_tswitcha16_name[17] __attribute__((aligned(4))) = "dz_cc_tswitcha16";

char cannons_core_rouge_time_switch_models_dz_cc_tswitchb16_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchb16";

char cannons_core_rouge_time_switch_models_dz_cc_tswitchball32_name[20] __attribute__((aligned(4))) = "dz_cc_tswitchball32";

char cannons_core_rouge_time_switch_models_dz_cc_tswitchd32_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchd32";

NJS_TEXNAME cannons_core_rouge_time_switch_models_02_texture_names[4] = {
#include "assets/stg37D/cannons_core_rouge_time_switch_models_02_texture_names.inc"
    { cannons_core_rouge_time_switch_models_02_texture_names_fields_0(cannons_core_rouge_time_switch_models_dz_cc_tswitcha16_name) },
    { cannons_core_rouge_time_switch_models_02_texture_names_fields_1(cannons_core_rouge_time_switch_models_dz_cc_tswitchb16_name) },
    { cannons_core_rouge_time_switch_models_02_texture_names_fields_2(cannons_core_rouge_time_switch_models_dz_cc_tswitchball32_name) },
    { cannons_core_rouge_time_switch_models_02_texture_names_fields_3(cannons_core_rouge_time_switch_models_dz_cc_tswitchd32_name) },
};

NJS_TEXLIST cannons_core_rouge_time_switch_models_texture_list_02 = {
#include "assets/stg37D/cannons_core_rouge_time_switch_models_texture_list_02.inc"
    cannons_core_rouge_time_switch_models_texture_list_02_fields_0(cannons_core_rouge_time_switch_models_02_texture_names)
};

Sint16 cannons_core_rouge_time_switch_models_01_model_polygon_commands[1012] = {
ASSET_cannons_core_rouge_time_switch_models_01_model_polygon_commands
};

CnkDiffuseStream162 cannons_core_rouge_time_switch_models_vertex_commands_02 = {
ASSET_cannons_core_rouge_time_switch_models_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_rouge_time_switch_models_01_model = {
#include "assets/stg37D/cannons_core_rouge_time_switch_models_01_model.inc"
    cannons_core_rouge_time_switch_models_01_model_fields_0((Sint32*)&cannons_core_rouge_time_switch_models_vertex_commands_02, cannons_core_rouge_time_switch_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_time_switch_models_object_01 = {
#include "assets/stg37D/cannons_core_rouge_time_switch_models_object_01.inc"
    cannons_core_rouge_time_switch_models_object_01_fields_0(&cannons_core_rouge_time_switch_models_01_model, NULL, NULL)
};

Sint16 cannons_core_rouge_time_switch_models_02_model_polygon_commands[26] = {
ASSET_cannons_core_rouge_time_switch_models_02_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_rouge_time_switch_models_vertex_commands_03 = {
ASSET_cannons_core_rouge_time_switch_models_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_rouge_time_switch_models_02_model = {
#include "assets/stg37D/cannons_core_rouge_time_switch_models_02_model.inc"
    cannons_core_rouge_time_switch_models_02_model_fields_0((Sint32*)&cannons_core_rouge_time_switch_models_vertex_commands_03, cannons_core_rouge_time_switch_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_time_switch_models_object_02 = {
#include "assets/stg37D/cannons_core_rouge_time_switch_models_object_02.inc"
    cannons_core_rouge_time_switch_models_object_02_fields_0(&cannons_core_rouge_time_switch_models_02_model, NULL, NULL)
};

Sint16 cannons_core_rouge_time_switch_models_03_model_polygon_commands[26] = {
ASSET_cannons_core_rouge_time_switch_models_03_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_rouge_time_switch_models_vertex_commands_04 = {
ASSET_cannons_core_rouge_time_switch_models_vertex_commands_04
};

NJS_CNK_MODEL cannons_core_rouge_time_switch_models_03_model = {
#include "assets/stg37D/cannons_core_rouge_time_switch_models_03_model.inc"
    cannons_core_rouge_time_switch_models_03_model_fields_0((Sint32*)&cannons_core_rouge_time_switch_models_vertex_commands_04, cannons_core_rouge_time_switch_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_time_switch_models_object_03 = {
#include "assets/stg37D/cannons_core_rouge_time_switch_models_object_03.inc"
    cannons_core_rouge_time_switch_models_object_03_fields_0(&cannons_core_rouge_time_switch_models_03_model, NULL, NULL)
};

Sint16 cannons_core_rouge_time_switch_models_04_model_polygon_commands[26] = {
ASSET_cannons_core_rouge_time_switch_models_04_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_rouge_time_switch_models_vertex_commands_05 = {
ASSET_cannons_core_rouge_time_switch_models_vertex_commands_05
};

NJS_CNK_MODEL cannons_core_rouge_time_switch_models_04_model = {
#include "assets/stg37D/cannons_core_rouge_time_switch_models_04_model.inc"
    cannons_core_rouge_time_switch_models_04_model_fields_0((Sint32*)&cannons_core_rouge_time_switch_models_vertex_commands_05, cannons_core_rouge_time_switch_models_04_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_time_switch_models_object_04 = {
#include "assets/stg37D/cannons_core_rouge_time_switch_models_object_04.inc"
    cannons_core_rouge_time_switch_models_object_04_fields_0(&cannons_core_rouge_time_switch_models_04_model, NULL, NULL)
};

char cannons_core_rouge_time_switch_models_dz_cc_timeswitch_circle32_name[26] __attribute__((aligned(4))) = "dz_cc_timeswitch_circle32";

NJS_TEXNAME cannons_core_rouge_time_switch_models_03_texture_names[1] = {
#include "assets/stg37D/cannons_core_rouge_time_switch_models_03_texture_names.inc"
    { cannons_core_rouge_time_switch_models_03_texture_names_fields_0(cannons_core_rouge_time_switch_models_dz_cc_timeswitch_circle32_name) },
};

NJS_TEXLIST cannons_core_rouge_time_switch_models_texture_list_03 = {
#include "assets/stg37D/cannons_core_rouge_time_switch_models_texture_list_03.inc"
    cannons_core_rouge_time_switch_models_texture_list_03_fields_0(cannons_core_rouge_time_switch_models_03_texture_names)
};

Sint16 cannons_core_rouge_time_switch_models_05_model_polygon_commands[236] = {
ASSET_cannons_core_rouge_time_switch_models_05_model_polygon_commands
};

CnkDiffuseStream44 cannons_core_rouge_time_switch_models_vertex_commands_06 = {
ASSET_cannons_core_rouge_time_switch_models_vertex_commands_06
};

NJS_CNK_MODEL cannons_core_rouge_time_switch_models_05_model = {
#include "assets/stg37D/cannons_core_rouge_time_switch_models_05_model.inc"
    cannons_core_rouge_time_switch_models_05_model_fields_0((Sint32*)&cannons_core_rouge_time_switch_models_vertex_commands_06, cannons_core_rouge_time_switch_models_05_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_time_switch_models_object_05 = {
#include "assets/stg37D/cannons_core_rouge_time_switch_models_object_05.inc"
    cannons_core_rouge_time_switch_models_object_05_fields_0(&cannons_core_rouge_time_switch_models_05_model, NULL, NULL)
};

Sint16 cannons_core_rouge_time_switch_models_06_model_polygon_commands[236] = {
ASSET_cannons_core_rouge_time_switch_models_06_model_polygon_commands
};

CnkDiffuseStream44 cannons_core_rouge_time_switch_models_vertex_commands_07 = {
ASSET_cannons_core_rouge_time_switch_models_vertex_commands_07
};

NJS_CNK_MODEL cannons_core_rouge_time_switch_models_06_model = {
#include "assets/stg37D/cannons_core_rouge_time_switch_models_06_model.inc"
    cannons_core_rouge_time_switch_models_06_model_fields_0((Sint32*)&cannons_core_rouge_time_switch_models_vertex_commands_07, cannons_core_rouge_time_switch_models_06_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_time_switch_models_object_06 = {
#include "assets/stg37D/cannons_core_rouge_time_switch_models_object_06.inc"
    cannons_core_rouge_time_switch_models_object_06_fields_0(&cannons_core_rouge_time_switch_models_06_model, NULL, &cannons_core_rouge_time_switch_models_object_05)
};

NJS_CNK_OBJECT cannons_core_rouge_time_switch_models_object_07 = {
#include "assets/stg37D/cannons_core_rouge_time_switch_models_object_07.inc"
    cannons_core_rouge_time_switch_models_object_07_fields_0(NULL, &cannons_core_rouge_time_switch_models_object_06, NULL)
};

/* Cannon's Core Rouge bindings for the shared time-switch motion and collision data. */
#define cannons_core_knuckles_time_switch_motion_angle_keys_01 cannons_core_rouge_time_switch_motion_angle_keys_01
#define cannons_core_knuckles_time_switch_motion_angle_keys_02 cannons_core_rouge_time_switch_motion_angle_keys_02
#define cannons_core_knuckles_time_switch_motion_motion_tracks CannonsCoreRougeCannonsCoreKnucklesTimeSwitchMotionMotionTracks
#define cannons_core_knuckles_time_switch_motion_motion cannons_core_rouge_stage_runtime_private_motion
#define cannons_core_knuckles_time_switch_minimum_local_height cannons_core_rouge_time_switch_minimum_local_height
#define cannons_core_knuckles_time_switch_motion_byte cannons_core_rouge_stage_runtime_private_byte_value
#define cannons_core_knuckles_time_switch_countdown_enabled cannons_core_rouge_time_switch_countdown_enabled
#define cannons_core_knuckles_time_switch_collision_radius_squared cannons_core_rouge_time_switch_collision_radius_squared
#define cannons_core_knuckles_time_switch_motion_texture_list_table stg37_object_texture_groups_pointer_table_01
#define cannons_core_knuckles_time_switch_motion_collision_shapes_01 cannons_core_rouge_stage_runtime_private_collision_shapes_01
#define cannons_core_knuckles_time_switch_warning_volume cannons_core_rouge_time_switch_warning_volume
#define cannons_core_knuckles_time_switch_player_contact_y_offset cannons_core_rouge_time_switch_player_contact_y_offset
#define cannons_core_knuckles_time_switch_trigger_displacement_ratio cannons_core_rouge_time_switch_trigger_displacement_ratio
#define cannons_core_knuckles_object_cc_switch_disp_blend_end_color cannons_core_rouge_stage_runtime_private_unsigned_01
#define cannons_core_knuckles_object_cc_switch_disp_blend_start_color cannons_core_rouge_stage_runtime_private_unsigned_02
#define cannons_core_knuckles_time_switch_motion_collision_shapes_02 cannons_core_rouge_stage_runtime_private_collision_shapes_02

#define cannons_core_knuckles_chunk_scene_texture_list_02 cannons_core_rouge_time_switch_models_texture_list_02
#define cannons_core_knuckles_chunk_scene_texture_list_01 cannons_core_rouge_time_switch_models_texture_list_01
#define cannons_core_knuckles_chunk_scene_texture_list_03 cannons_core_rouge_time_switch_models_texture_list_03

#include "src/STAGE/shared/assets/gate/switches/time_switch_motion.inc"

#include "assets/stg37D/time_switch_models.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference)==8)?1:-1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char CountDownTimerManagerTaskExecTaskName[30];
extern char cannons_core_rouge_dz_cc_blackbox256_name[18];
extern char cannons_core_rouge_dz_cc_clearswitch64_name[20];

char CountDownTimerManagerTaskExecTaskName[30] __attribute__((aligned(4))) = "CountDownTimerManagerTaskExec";
