#include "assets/stg35D/model_resources_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"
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

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[61];
    Uint32 end;
} CnkDiffuseStream61;
typedef char CheckSize_CnkDiffuseStream61[(sizeof(CnkDiffuseStream61) == 988) ? 1 : -1];
extern char cannons_core_eggman_model_dz_cc_tswitcha32_name[17];
extern char cannons_core_eggman_model_dz_cc_tswitchb32_name[17];
extern char cannons_core_eggman_model_dz_cc_tswitchc32_name[17];
extern NJS_TEXNAME cannons_core_eggman_model_01_texture_names[3];
extern NJS_TEXLIST cannons_core_eggman_model_texture_list_01;
extern Sint16 cannons_core_eggman_model_model_01_polygon_commands[540];
extern CnkDiffuseStream61 cannons_core_eggman_switchball_model_vertex_commands;
extern NJS_CNK_MODEL cannons_core_eggman_model_model_01;
extern char cannons_core_eggman_model_dz_cc_tswitcha16_name[17];
extern char cannons_core_eggman_model_dz_cc_tswitchb16_name[17];
extern char cannons_core_eggman_model_dz_cc_tswitchball32_name[20];

char cannons_core_eggman_model_dz_cc_tswitcha32_name[17] __attribute__((aligned(4))) = "dz_cc_tswitcha32";

char cannons_core_eggman_model_dz_cc_tswitchb32_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchb32";

char cannons_core_eggman_model_dz_cc_tswitchc32_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchc32";

NJS_TEXNAME cannons_core_eggman_model_01_texture_names[3] = {
#include "assets/stg35D/cannons_core_eggman_model_01_texture_names.inc"
    { cannons_core_eggman_model_01_texture_names_fields_0(cannons_core_eggman_model_dz_cc_tswitcha32_name) },
    { cannons_core_eggman_model_01_texture_names_fields_1(cannons_core_eggman_model_dz_cc_tswitchb32_name) },
    { cannons_core_eggman_model_01_texture_names_fields_2(cannons_core_eggman_model_dz_cc_tswitchc32_name) },
};

NJS_TEXLIST cannons_core_eggman_model_texture_list_01 = {
#include "assets/stg35D/cannons_core_eggman_model_texture_list_01.inc"
    cannons_core_eggman_model_texture_list_01_fields_0(cannons_core_eggman_model_01_texture_names)
};

Sint16 cannons_core_eggman_model_model_01_polygon_commands[540] = {
ASSET_cannons_core_eggman_model_model_01_polygon_commands
};

CnkDiffuseStream61 cannons_core_eggman_switchball_model_vertex_commands = {
ASSET_cannons_core_eggman_switchball_model_vertex_commands
};

NJS_CNK_MODEL cannons_core_eggman_model_model_01 = {
#include "assets/stg35D/cannons_core_eggman_model_model_01.inc"
    cannons_core_eggman_model_model_01_fields_0((Sint32*)&cannons_core_eggman_switchball_model_vertex_commands, cannons_core_eggman_model_model_01_polygon_commands)
};

char cannons_core_eggman_model_dz_cc_tswitcha16_name[17] __attribute__((aligned(4))) = "dz_cc_tswitcha16";

char cannons_core_eggman_model_dz_cc_tswitchb16_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchb16";

char cannons_core_eggman_model_dz_cc_tswitchball32_name[20] __attribute__((aligned(4))) = "dz_cc_tswitchball32";


/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[162];
    Uint32 end;
} CnkDiffuseStream162;
size_assert(CnkDiffuseStream162,2604);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4,76);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[44];
    Uint32 end;
} CnkDiffuseStream44;
size_assert(CnkDiffuseStream44,716);
extern char cannons_core_eggman_model_dz_cc_tswitchd32_name[17];
extern NJS_TEXNAME cannons_core_eggman_model_02_texture_names[4];
extern NJS_TEXLIST cannons_core_eggman_model_texture_list_02;
extern Sint16 cannons_core_eggman_model_01_model_polygons[1012];
extern CnkDiffuseStream162 cannons_core_eggman_model_02_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_model_01_model;
extern NJS_CNK_OBJECT cannons_core_eggman_model_object_01;
extern Sint16 cannons_core_eggman_model_02_model_polygons[26];
extern CnkDiffuseStream4 cannons_core_eggman_model_03_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_model_02_model;
extern NJS_CNK_OBJECT cannons_core_eggman_model_object_02;
extern Sint16 cannons_core_eggman_model_03_model_polygons[26];
extern CnkDiffuseStream4 cannons_core_eggman_model_04_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_model_03_model;
extern NJS_CNK_OBJECT cannons_core_eggman_model_object_03;
extern Sint16 cannons_core_eggman_model_04_model_polygons[26];
extern CnkDiffuseStream4 cannons_core_eggman_model_05_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_model_04_model;
extern NJS_CNK_OBJECT cannons_core_eggman_model_object_04;
extern char cannons_core_eggman_model_dz_cc_timeswitch_circle32_name[26];
extern NJS_TEXNAME cannons_core_eggman_model_03_texture_names[1];
extern NJS_TEXLIST cannons_core_eggman_model_texture_list_03;
extern Sint16 cannons_core_eggman_model_05_model_polygons[236];
extern CnkDiffuseStream44 cannons_core_eggman_model_06_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_model_05_model;
extern NJS_CNK_OBJECT cannons_core_eggman_model_object_05;
extern Sint16 cannons_core_eggman_model_06_model_polygons[236];
extern CnkDiffuseStream44 cannons_core_eggman_model_07_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_model_06_model;
extern NJS_CNK_OBJECT cannons_core_eggman_model_object_06;
extern NJS_CNK_OBJECT cannons_core_eggman_model_object_07;

char cannons_core_eggman_model_dz_cc_tswitchd32_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchd32";

NJS_TEXNAME cannons_core_eggman_model_02_texture_names[4] = {
#include "assets/stg35D/cannons_core_eggman_model_02_texture_names.inc"
    { cannons_core_eggman_model_02_texture_names_fields_0(cannons_core_eggman_model_dz_cc_tswitcha16_name) },
    { cannons_core_eggman_model_02_texture_names_fields_1(cannons_core_eggman_model_dz_cc_tswitchb16_name) },
    { cannons_core_eggman_model_02_texture_names_fields_2(cannons_core_eggman_model_dz_cc_tswitchball32_name) },
    { cannons_core_eggman_model_02_texture_names_fields_3(cannons_core_eggman_model_dz_cc_tswitchd32_name) },
};

NJS_TEXLIST cannons_core_eggman_model_texture_list_02 = {
#include "assets/stg35D/cannons_core_eggman_model_texture_list_02.inc"
    cannons_core_eggman_model_texture_list_02_fields_0(cannons_core_eggman_model_02_texture_names)
};

Sint16 cannons_core_eggman_model_01_model_polygons[1012] = {
ASSET_cannons_core_eggman_model_01_model_polygons
};

CnkDiffuseStream162 cannons_core_eggman_model_02_vertices = {
ASSET_cannons_core_eggman_model_02_vertices
};

NJS_CNK_MODEL cannons_core_eggman_model_01_model = {
#include "assets/stg35D/cannons_core_eggman_model_01_model.inc"
    cannons_core_eggman_model_01_model_fields_0((Sint32*)&cannons_core_eggman_model_02_vertices, cannons_core_eggman_model_01_model_polygons)
};

NJS_CNK_OBJECT cannons_core_eggman_model_object_01 = {
#include "assets/stg35D/cannons_core_eggman_model_object_01.inc"
    cannons_core_eggman_model_object_01_fields_0(&cannons_core_eggman_model_01_model, NULL, NULL)
};

Sint16 cannons_core_eggman_model_02_model_polygons[26] = {
ASSET_cannons_core_eggman_model_02_model_polygons
};

CnkDiffuseStream4 cannons_core_eggman_model_03_vertices = {
ASSET_cannons_core_eggman_model_03_vertices
};

NJS_CNK_MODEL cannons_core_eggman_model_02_model = {
#include "assets/stg35D/cannons_core_eggman_model_02_model.inc"
    cannons_core_eggman_model_02_model_fields_0((Sint32*)&cannons_core_eggman_model_03_vertices, cannons_core_eggman_model_02_model_polygons)
};

NJS_CNK_OBJECT cannons_core_eggman_model_object_02 = {
#include "assets/stg35D/cannons_core_eggman_model_object_02.inc"
    cannons_core_eggman_model_object_02_fields_0(&cannons_core_eggman_model_02_model, NULL, NULL)
};

Sint16 cannons_core_eggman_model_03_model_polygons[26] = {
ASSET_cannons_core_eggman_model_03_model_polygons
};

CnkDiffuseStream4 cannons_core_eggman_model_04_vertices = {
ASSET_cannons_core_eggman_model_04_vertices
};

NJS_CNK_MODEL cannons_core_eggman_model_03_model = {
#include "assets/stg35D/cannons_core_eggman_model_03_model.inc"
    cannons_core_eggman_model_03_model_fields_0((Sint32*)&cannons_core_eggman_model_04_vertices, cannons_core_eggman_model_03_model_polygons)
};

NJS_CNK_OBJECT cannons_core_eggman_model_object_03 = {
#include "assets/stg35D/cannons_core_eggman_model_object_03.inc"
    cannons_core_eggman_model_object_03_fields_0(&cannons_core_eggman_model_03_model, NULL, NULL)
};

Sint16 cannons_core_eggman_model_04_model_polygons[26] = {
ASSET_cannons_core_eggman_model_04_model_polygons
};

CnkDiffuseStream4 cannons_core_eggman_model_05_vertices = {
ASSET_cannons_core_eggman_model_05_vertices
};

NJS_CNK_MODEL cannons_core_eggman_model_04_model = {
#include "assets/stg35D/cannons_core_eggman_model_04_model.inc"
    cannons_core_eggman_model_04_model_fields_0((Sint32*)&cannons_core_eggman_model_05_vertices, cannons_core_eggman_model_04_model_polygons)
};

NJS_CNK_OBJECT cannons_core_eggman_model_object_04 = {
#include "assets/stg35D/cannons_core_eggman_model_object_04.inc"
    cannons_core_eggman_model_object_04_fields_0(&cannons_core_eggman_model_04_model, NULL, NULL)
};

char cannons_core_eggman_model_dz_cc_timeswitch_circle32_name[26] __attribute__((aligned(4))) = "dz_cc_timeswitch_circle32";

NJS_TEXNAME cannons_core_eggman_model_03_texture_names[1] = {
#include "assets/stg35D/cannons_core_eggman_model_03_texture_names.inc"
    { cannons_core_eggman_model_03_texture_names_fields_0(cannons_core_eggman_model_dz_cc_timeswitch_circle32_name) },
};

NJS_TEXLIST cannons_core_eggman_model_texture_list_03 = {
#include "assets/stg35D/cannons_core_eggman_model_texture_list_03.inc"
    cannons_core_eggman_model_texture_list_03_fields_0(cannons_core_eggman_model_03_texture_names)
};

Sint16 cannons_core_eggman_model_05_model_polygons[236] = {
ASSET_cannons_core_eggman_model_05_model_polygons
};

CnkDiffuseStream44 cannons_core_eggman_model_06_vertices = {
ASSET_cannons_core_eggman_model_06_vertices
};

NJS_CNK_MODEL cannons_core_eggman_model_05_model = {
#include "assets/stg35D/cannons_core_eggman_model_05_model.inc"
    cannons_core_eggman_model_05_model_fields_0((Sint32*)&cannons_core_eggman_model_06_vertices, cannons_core_eggman_model_05_model_polygons)
};

NJS_CNK_OBJECT cannons_core_eggman_model_object_05 = {
#include "assets/stg35D/cannons_core_eggman_model_object_05.inc"
    cannons_core_eggman_model_object_05_fields_0(&cannons_core_eggman_model_05_model, NULL, NULL)
};

Sint16 cannons_core_eggman_model_06_model_polygons[236] = {
ASSET_cannons_core_eggman_model_06_model_polygons
};

CnkDiffuseStream44 cannons_core_eggman_model_07_vertices = {
ASSET_cannons_core_eggman_model_07_vertices
};

NJS_CNK_MODEL cannons_core_eggman_model_06_model = {
#include "assets/stg35D/cannons_core_eggman_model_06_model.inc"
    cannons_core_eggman_model_06_model_fields_0((Sint32*)&cannons_core_eggman_model_07_vertices, cannons_core_eggman_model_06_model_polygons)
};

NJS_CNK_OBJECT cannons_core_eggman_model_object_06 = {
#include "assets/stg35D/cannons_core_eggman_model_object_06.inc"
    cannons_core_eggman_model_object_06_fields_0(&cannons_core_eggman_model_06_model, NULL, &cannons_core_eggman_model_object_05)
};

NJS_CNK_OBJECT cannons_core_eggman_model_object_07 = {
#include "assets/stg35D/cannons_core_eggman_model_object_07.inc"
    cannons_core_eggman_model_object_07_fields_0(NULL, &cannons_core_eggman_model_object_06, NULL)
};

#include "assets/stg35D/rotation_keyframe_mot.inc"

#include "samt/core.h"
#include "samt/ninja/njmotion.h"

NJS_MKEY_A cannons_core_eggman_rotation_keyframe_motion_angle_keys_01[240] = {
ASSET_cannons_core_eggman_rotation_keyframe_motion_angle_keys_01
};

NJS_MKEY_A cannons_core_eggman_rotation_keyframe_motion_angle_keys_02[240] = {
ASSET_cannons_core_eggman_rotation_keyframe_motion_angle_keys_02
};

NJS_MDATA3 cannons_core_eggman_rotation_keyframe_motion_motion_tracks[3] = {
#include "assets/stg35D/cannons_core_eggman_rotation_keyframe_motion_motion_tracks.inc"
    { cannons_core_eggman_rotation_keyframe_motion_motion_tracks_fields_0(NULL, NULL, NULL) },
    { cannons_core_eggman_rotation_keyframe_motion_motion_tracks_fields_1(NULL, cannons_core_eggman_rotation_keyframe_motion_angle_keys_01, NULL) },
    { cannons_core_eggman_rotation_keyframe_motion_motion_tracks_fields_2(NULL, cannons_core_eggman_rotation_keyframe_motion_angle_keys_02, NULL) },
};

NJS_MOTION cannons_core_eggman_rotation_keyframe_motion_motion = {
#include "assets/stg35D/cannons_core_eggman_rotation_keyframe_motion_motion.inc"
    cannons_core_eggman_rotation_keyframe_motion_motion_fields_0(cannons_core_eggman_rotation_keyframe_motion_motion_tracks)
};

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST cannons_core_eggman_model_texture_list_02;
extern NJS_TEXLIST cannons_core_eggman_model_texture_list_01;
extern NJS_TEXLIST cannons_core_eggman_model_texture_list_03;

Float cannons_core_eggman_time_switch_lower_displacement_offset =
ASSET_lbl_35_data_79664
;
Uint8 cannons_core_eggman_rotation_keyframe_motion_byte =
ASSET_cannons_core_eggman_rotation_keyframe_motion_byte
;
Sint32 cannons_core_eggman_time_switch_running =
ASSET_lbl_35_data_7966C
;
Float cannons_core_eggman_time_switch_collision_radius_squared =
ASSET_lbl_35_data_79670
;
NJS_TEXLIST *cannons_core_eggman_rotation_keyframe_motion_texture_list_table[4] = {
    &cannons_core_eggman_model_texture_list_02, &cannons_core_eggman_model_texture_list_01, &cannons_core_eggman_model_texture_list_03, NULL,
};
CCL_INFO cannons_core_eggman_rotation_keyframe_motion_collision_shapes_01 = {
ASSET_cannons_core_eggman_rotation_keyframe_motion_collision_shapes_01
};

Sint32 cannons_core_eggman_time_switch_warning_volume =
ASSET_lbl_35_data_796B4
;
Float cannons_core_eggman_update_time_switch_tilt_y_increment =
ASSET_lbl_35_data_796B8
;
Float cannons_core_eggman_time_switch_trigger_displacement_fraction =
ASSET_lbl_35_data_796BC
;
Uint32 cannons_core_eggman_object_cc_switch_disp_blend_end_color = 0xFF30304Fu;
Uint32 cannons_core_eggman_object_cc_switch_disp_blend_start_color = 0xFFEEEEDDu;
CCL_INFO cannons_core_eggman_rotation_keyframe_motion_collision_shapes_02 = {
ASSET_cannons_core_eggman_rotation_keyframe_motion_collision_shapes_02
};

#include "assets/stg35D/model_resources.inc"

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
extern char CountDownTimerManagerTaskExecTaskName[30];
extern char cannons_core_eggman_scene_04_miu128_cg007_texture_name[13];
extern char cannons_core_eggman_scene_04_miu64_cg021_texture_name[12];
extern char cannons_core_eggman_miu64_ee001_texture_name[12];

char CountDownTimerManagerTaskExecTaskName[30] __attribute__((aligned(4))) = "CountDownTimerManagerTaskExec";

char cannons_core_eggman_scene_04_miu128_cg007_texture_name[13] __attribute__((aligned(4))) = "miu128_cg007";

char cannons_core_eggman_scene_04_miu64_cg021_texture_name[12] __attribute__((aligned(4))) = "miu64_cg021";

char cannons_core_eggman_miu64_ee001_texture_name[12] __attribute__((aligned(4))) = "miu64_ee001";

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */












/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */










#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;
typedef char CheckSize_CnkDiffuseStream26[(sizeof(CnkDiffuseStream26) == 428) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[10];
    Uint32 end;
} CnkDiffuseStream10;
typedef char CheckSize_CnkDiffuseStream10[(sizeof(CnkDiffuseStream10) == 172) ? 1 : -1];
extern NJS_TEXNAME cannons_core_eggman_scene_04_texture_names[3];
extern NJS_TEXLIST cannons_core_eggman_scene_texture_list_04;
extern Sint16 cannons_core_eggman_scene_02_model_polygons[174];
extern CnkDiffuseStream26 cannons_core_eggman_scene_13_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_scene_02_model;
extern NJS_CNK_OBJECT cannons_core_eggman_scene_object_02;
extern Sint16 cannons_core_eggman_scene_03_model_polygons[174];
extern CnkDiffuseStream26 cannons_core_eggman_scene_14_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_scene_03_model;
extern NJS_CNK_OBJECT cannons_core_eggman_scene_object_03;
extern Sint16 cannons_core_eggman_scene_04_model_polygons[24];
extern CnkDiffuseStream10 cannons_core_eggman_scene_15_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_scene_04_model;
extern NJS_CNK_OBJECT cannons_core_eggman_scene_object_04;

NJS_TEXNAME cannons_core_eggman_scene_04_texture_names[3] = {
#include "assets/stg35D/cannons_core_eggman_scene_04_texture_names.inc"
    { cannons_core_eggman_scene_04_texture_names_fields_0(cannons_core_eggman_scene_04_miu128_cg007_texture_name) },
    { cannons_core_eggman_scene_04_texture_names_fields_1(cannons_core_eggman_scene_04_miu64_cg021_texture_name) },
    { cannons_core_eggman_scene_04_texture_names_fields_2(cannons_core_eggman_miu64_ee001_texture_name) },
};

NJS_TEXLIST cannons_core_eggman_scene_texture_list_04 = {
#include "assets/stg35D/cannons_core_eggman_scene_texture_list_04.inc"
    cannons_core_eggman_scene_texture_list_04_fields_0(cannons_core_eggman_scene_04_texture_names)
};

Sint16 cannons_core_eggman_scene_02_model_polygons[174] = {
ASSET_cannons_core_eggman_scene_02_model_polygons
};

CnkDiffuseStream26 cannons_core_eggman_scene_13_vertices = {
ASSET_cannons_core_eggman_scene_13_vertices
};

NJS_CNK_MODEL cannons_core_eggman_scene_02_model = {
#include "assets/stg35D/cannons_core_eggman_scene_02_model.inc"
    cannons_core_eggman_scene_02_model_fields_0((Sint32*)&cannons_core_eggman_scene_13_vertices, cannons_core_eggman_scene_02_model_polygons)
};

NJS_CNK_OBJECT cannons_core_eggman_scene_object_02 = {
#include "assets/stg35D/cannons_core_eggman_scene_object_02.inc"
    cannons_core_eggman_scene_object_02_fields_0(&cannons_core_eggman_scene_02_model, NULL, NULL)
};

Sint16 cannons_core_eggman_scene_03_model_polygons[174] = {
ASSET_cannons_core_eggman_scene_03_model_polygons
};

CnkDiffuseStream26 cannons_core_eggman_scene_14_vertices = {
ASSET_cannons_core_eggman_scene_14_vertices
};

NJS_CNK_MODEL cannons_core_eggman_scene_03_model = {
#include "assets/stg35D/cannons_core_eggman_scene_03_model.inc"
    cannons_core_eggman_scene_03_model_fields_0((Sint32*)&cannons_core_eggman_scene_14_vertices, cannons_core_eggman_scene_03_model_polygons)
};

NJS_CNK_OBJECT cannons_core_eggman_scene_object_03 = {
#include "assets/stg35D/cannons_core_eggman_scene_object_03.inc"
    cannons_core_eggman_scene_object_03_fields_0(&cannons_core_eggman_scene_03_model, NULL, &cannons_core_eggman_scene_object_02)
};

Sint16 cannons_core_eggman_scene_04_model_polygons[24] = {
ASSET_cannons_core_eggman_scene_04_model_polygons
};

CnkDiffuseStream10 cannons_core_eggman_scene_15_vertices = {
ASSET_cannons_core_eggman_scene_15_vertices
};

NJS_CNK_MODEL cannons_core_eggman_scene_04_model = {
#include "assets/stg35D/cannons_core_eggman_scene_04_model.inc"
    cannons_core_eggman_scene_04_model_fields_0((Sint32*)&cannons_core_eggman_scene_15_vertices, cannons_core_eggman_scene_04_model_polygons)
};

NJS_CNK_OBJECT cannons_core_eggman_scene_object_04 = {
#include "assets/stg35D/cannons_core_eggman_scene_object_04.inc"
    cannons_core_eggman_scene_object_04_fields_0(&cannons_core_eggman_scene_04_model, &cannons_core_eggman_scene_object_03, NULL)
};

#include "assets/stg35D/miu_collision_resourc.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_TEXLIST cannons_core_eggman_scene_texture_list_04;

NJS_TEXLIST *cannons_core_eggman_miu_collision_texture_list_table[2] = {
#include "assets/stg35D/cannons_core_eggman_miu_collision_texture_list_table.inc"
    cannons_core_eggman_miu_collision_texture_list_table_fields_0(&cannons_core_eggman_scene_texture_list_04),
};
CCL_INFO CannonsCoreEggmanBarrierChildCollision = {
ASSET_CannonsCoreEggmanBarrierChildCollision
};

#include "assets/stg35D/collision_and_carrier.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO cannons_core_eggman_collision_and_carrier_controls_collision_shapes = {
ASSET_cannons_core_eggman_collision_and_carrier_controls_collision_shapes
};

s32 cannons_core_eggman_collision_and_carrier_controls_signed_word = 125;
char cannons_core_eggman_collision_and_carrier_controls_et64_3_name[7] __attribute__((aligned(8))) = "et64_3";
