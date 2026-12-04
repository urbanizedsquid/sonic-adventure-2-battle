/** Tails's Cannon's Core time switch, freeze countdown and switch-state tracking. */
#include "assets/stg36D/time_switch_models.inc"

#include "STAGE/stg36_cannons_core_tails/stage_runtime_private.h"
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
typedef char CheckSize_CnkDiffuseStream61[(sizeof(CnkDiffuseStream61) == 988) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream162[(sizeof(CnkDiffuseStream162) == 2604) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream44[(sizeof(CnkDiffuseStream44) == 716) ? 1 : -1];
extern char cannons_core_tails_time_switch_models_dz_cc_tswitcha32_name[17];
extern char cannons_core_tails_time_switch_models_dz_cc_tswitchb32_name[17];
extern char cannons_core_tails_time_switch_models_dz_cc_tswitchc32_name[17];
extern NJS_TEXNAME cannons_core_tails_time_switch_models_01_texture_names[3];

extern Sint16 cannons_core_tails_time_switch_models_model_01_polygon_commands[540];
extern CnkDiffuseStream61 cannons_core_tails_time_switch_models_vertex_commands_01;

extern char cannons_core_tails_time_switch_models_dz_cc_tswitcha16_name[17];
extern char cannons_core_tails_time_switch_models_dz_cc_tswitchb16_name[17];
extern char cannons_core_tails_time_switch_models_dz_cc_tswitchball32_name[20];
extern char cannons_core_tails_time_switch_models_dz_cc_tswitchd32_name[17];
extern NJS_TEXNAME cannons_core_tails_time_switch_models_02_texture_names[4];

extern Sint16 cannons_core_tails_time_switch_models_01_model_polygon_commands[1012];

extern NJS_CNK_MODEL cannons_core_tails_time_switch_models_01_model;

extern Sint16 cannons_core_tails_time_switch_models_02_model_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_tails_time_switch_models_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_tails_time_switch_models_02_model;

extern Sint16 cannons_core_tails_time_switch_models_03_model_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_tails_time_switch_models_vertex_commands_04;
extern NJS_CNK_MODEL cannons_core_tails_time_switch_models_03_model;

extern Sint16 cannons_core_tails_time_switch_models_04_model_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_tails_time_switch_models_vertex_commands_05;
extern NJS_CNK_MODEL cannons_core_tails_time_switch_models_04_model;

extern char cannons_core_tails_time_switch_models_dz_cc_timeswitch_circle32_name[26];
extern NJS_TEXNAME cannons_core_tails_time_switch_models_03_texture_names[1];

extern Sint16 cannons_core_tails_time_switch_models_05_model_polygon_commands[236];
extern CnkDiffuseStream44 cannons_core_tails_time_switch_models_vertex_commands_06;
extern NJS_CNK_MODEL cannons_core_tails_time_switch_models_05_model;
extern NJS_CNK_OBJECT cannons_core_tails_time_switch_models_object_05;
extern Sint16 cannons_core_tails_time_switch_models_06_model_polygon_commands[236];
extern CnkDiffuseStream44 cannons_core_tails_time_switch_models_vertex_commands_07;
extern NJS_CNK_MODEL cannons_core_tails_time_switch_models_06_model;
extern NJS_CNK_OBJECT cannons_core_tails_time_switch_models_object_06;

char cannons_core_tails_time_switch_models_dz_cc_tswitcha32_name[17] __attribute__((aligned(4))) = "dz_cc_tswitcha32";

char cannons_core_tails_time_switch_models_dz_cc_tswitchb32_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchb32";

char cannons_core_tails_time_switch_models_dz_cc_tswitchc32_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchc32";

NJS_TEXNAME cannons_core_tails_time_switch_models_01_texture_names[3] = {
#include "assets/stg36D/cannons_core_tails_time_switch_models_01_texture_names.inc"
    { cannons_core_tails_time_switch_models_01_texture_names_fields_0(cannons_core_tails_time_switch_models_dz_cc_tswitcha32_name) },
    { cannons_core_tails_time_switch_models_01_texture_names_fields_1(cannons_core_tails_time_switch_models_dz_cc_tswitchb32_name) },
    { cannons_core_tails_time_switch_models_01_texture_names_fields_2(cannons_core_tails_time_switch_models_dz_cc_tswitchc32_name) },
};

NJS_TEXLIST cannons_core_tails_time_switch_models_texture_list_01 = {
#include "assets/stg36D/cannons_core_tails_time_switch_models_texture_list_01.inc"
    cannons_core_tails_time_switch_models_texture_list_01_fields_0(cannons_core_tails_time_switch_models_01_texture_names)
};

Sint16 cannons_core_tails_time_switch_models_model_01_polygon_commands[540] = {
ASSET_cannons_core_tails_time_switch_models_model_01_polygon_commands
};

CnkDiffuseStream61 cannons_core_tails_time_switch_models_vertex_commands_01 = {
ASSET_cannons_core_tails_time_switch_models_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_tails_time_switch_models_model_01 = {
#include "assets/stg36D/cannons_core_tails_time_switch_models_model_01.inc"
    cannons_core_tails_time_switch_models_model_01_fields_0((Sint32*)&cannons_core_tails_time_switch_models_vertex_commands_01, cannons_core_tails_time_switch_models_model_01_polygon_commands)
};

char cannons_core_tails_time_switch_models_dz_cc_tswitcha16_name[17] __attribute__((aligned(4))) = "dz_cc_tswitcha16";

char cannons_core_tails_time_switch_models_dz_cc_tswitchb16_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchb16";

char cannons_core_tails_time_switch_models_dz_cc_tswitchball32_name[20] __attribute__((aligned(4))) = "dz_cc_tswitchball32";

char cannons_core_tails_time_switch_models_dz_cc_tswitchd32_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchd32";

NJS_TEXNAME cannons_core_tails_time_switch_models_02_texture_names[4] = {
#include "assets/stg36D/cannons_core_tails_time_switch_models_02_texture_names.inc"
    { cannons_core_tails_time_switch_models_02_texture_names_fields_0(cannons_core_tails_time_switch_models_dz_cc_tswitcha16_name) },
    { cannons_core_tails_time_switch_models_02_texture_names_fields_1(cannons_core_tails_time_switch_models_dz_cc_tswitchb16_name) },
    { cannons_core_tails_time_switch_models_02_texture_names_fields_2(cannons_core_tails_time_switch_models_dz_cc_tswitchball32_name) },
    { cannons_core_tails_time_switch_models_02_texture_names_fields_3(cannons_core_tails_time_switch_models_dz_cc_tswitchd32_name) },
};

NJS_TEXLIST cannons_core_tails_time_switch_models_texture_list_02 = {
#include "assets/stg36D/cannons_core_tails_time_switch_models_texture_list_02.inc"
    cannons_core_tails_time_switch_models_texture_list_02_fields_0(cannons_core_tails_time_switch_models_02_texture_names)
};

Sint16 cannons_core_tails_time_switch_models_01_model_polygon_commands[1012] = {
ASSET_cannons_core_tails_time_switch_models_01_model_polygon_commands
};

CnkDiffuseStream162 cannons_core_tails_time_switch_models_vertex_commands_02 = {
ASSET_cannons_core_tails_time_switch_models_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_tails_time_switch_models_01_model = {
#include "assets/stg36D/cannons_core_tails_time_switch_models_01_model.inc"
    cannons_core_tails_time_switch_models_01_model_fields_0((Sint32*)&cannons_core_tails_time_switch_models_vertex_commands_02, cannons_core_tails_time_switch_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_time_switch_models_object_01 = {
#include "assets/stg36D/cannons_core_tails_time_switch_models_object_01.inc"
    cannons_core_tails_time_switch_models_object_01_fields_0(&cannons_core_tails_time_switch_models_01_model, NULL, NULL)
};

Sint16 cannons_core_tails_time_switch_models_02_model_polygon_commands[26] = {
ASSET_cannons_core_tails_time_switch_models_02_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_time_switch_models_vertex_commands_03 = {
ASSET_cannons_core_tails_time_switch_models_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_tails_time_switch_models_02_model = {
#include "assets/stg36D/cannons_core_tails_time_switch_models_02_model.inc"
    cannons_core_tails_time_switch_models_02_model_fields_0((Sint32*)&cannons_core_tails_time_switch_models_vertex_commands_03, cannons_core_tails_time_switch_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_time_switch_models_object_02 = {
#include "assets/stg36D/cannons_core_tails_time_switch_models_object_02.inc"
    cannons_core_tails_time_switch_models_object_02_fields_0(&cannons_core_tails_time_switch_models_02_model, NULL, NULL)
};

Sint16 cannons_core_tails_time_switch_models_03_model_polygon_commands[26] = {
ASSET_cannons_core_tails_time_switch_models_03_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_time_switch_models_vertex_commands_04 = {
ASSET_cannons_core_tails_time_switch_models_vertex_commands_04
};

NJS_CNK_MODEL cannons_core_tails_time_switch_models_03_model = {
#include "assets/stg36D/cannons_core_tails_time_switch_models_03_model.inc"
    cannons_core_tails_time_switch_models_03_model_fields_0((Sint32*)&cannons_core_tails_time_switch_models_vertex_commands_04, cannons_core_tails_time_switch_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_time_switch_models_object_03 = {
#include "assets/stg36D/cannons_core_tails_time_switch_models_object_03.inc"
    cannons_core_tails_time_switch_models_object_03_fields_0(&cannons_core_tails_time_switch_models_03_model, NULL, NULL)
};

Sint16 cannons_core_tails_time_switch_models_04_model_polygon_commands[26] = {
ASSET_cannons_core_tails_time_switch_models_04_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_time_switch_models_vertex_commands_05 = {
ASSET_cannons_core_tails_time_switch_models_vertex_commands_05
};

NJS_CNK_MODEL cannons_core_tails_time_switch_models_04_model = {
#include "assets/stg36D/cannons_core_tails_time_switch_models_04_model.inc"
    cannons_core_tails_time_switch_models_04_model_fields_0((Sint32*)&cannons_core_tails_time_switch_models_vertex_commands_05, cannons_core_tails_time_switch_models_04_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_time_switch_models_object_04 = {
#include "assets/stg36D/cannons_core_tails_time_switch_models_object_04.inc"
    cannons_core_tails_time_switch_models_object_04_fields_0(&cannons_core_tails_time_switch_models_04_model, NULL, NULL)
};

char cannons_core_tails_time_switch_models_dz_cc_timeswitch_circle32_name[26] __attribute__((aligned(4))) = "dz_cc_timeswitch_circle32";

NJS_TEXNAME cannons_core_tails_time_switch_models_03_texture_names[1] = {
#include "assets/stg36D/cannons_core_tails_time_switch_models_03_texture_names.inc"
    { cannons_core_tails_time_switch_models_03_texture_names_fields_0(cannons_core_tails_time_switch_models_dz_cc_timeswitch_circle32_name) },
};

NJS_TEXLIST cannons_core_tails_time_switch_models_texture_list_03 = {
#include "assets/stg36D/cannons_core_tails_time_switch_models_texture_list_03.inc"
    cannons_core_tails_time_switch_models_texture_list_03_fields_0(cannons_core_tails_time_switch_models_03_texture_names)
};

Sint16 cannons_core_tails_time_switch_models_05_model_polygon_commands[236] = {
ASSET_cannons_core_tails_time_switch_models_05_model_polygon_commands
};

CnkDiffuseStream44 cannons_core_tails_time_switch_models_vertex_commands_06 = {
ASSET_cannons_core_tails_time_switch_models_vertex_commands_06
};

NJS_CNK_MODEL cannons_core_tails_time_switch_models_05_model = {
#include "assets/stg36D/cannons_core_tails_time_switch_models_05_model.inc"
    cannons_core_tails_time_switch_models_05_model_fields_0((Sint32*)&cannons_core_tails_time_switch_models_vertex_commands_06, cannons_core_tails_time_switch_models_05_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_time_switch_models_object_05 = {
#include "assets/stg36D/cannons_core_tails_time_switch_models_object_05.inc"
    cannons_core_tails_time_switch_models_object_05_fields_0(&cannons_core_tails_time_switch_models_05_model, NULL, NULL)
};

Sint16 cannons_core_tails_time_switch_models_06_model_polygon_commands[236] = {
ASSET_cannons_core_tails_time_switch_models_06_model_polygon_commands
};

CnkDiffuseStream44 cannons_core_tails_time_switch_models_vertex_commands_07 = {
ASSET_cannons_core_tails_time_switch_models_vertex_commands_07
};

NJS_CNK_MODEL cannons_core_tails_time_switch_models_06_model = {
#include "assets/stg36D/cannons_core_tails_time_switch_models_06_model.inc"
    cannons_core_tails_time_switch_models_06_model_fields_0((Sint32*)&cannons_core_tails_time_switch_models_vertex_commands_07, cannons_core_tails_time_switch_models_06_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_time_switch_models_object_06 = {
#include "assets/stg36D/cannons_core_tails_time_switch_models_object_06.inc"
    cannons_core_tails_time_switch_models_object_06_fields_0(&cannons_core_tails_time_switch_models_06_model, NULL, &cannons_core_tails_time_switch_models_object_05)
};

NJS_CNK_OBJECT cannons_core_tails_time_switch_models_object_07 = {
#include "assets/stg36D/cannons_core_tails_time_switch_models_object_07.inc"
    cannons_core_tails_time_switch_models_object_07_fields_0(NULL, &cannons_core_tails_time_switch_models_object_06, NULL)
};

#ifndef __cdecl
#define __cdecl
#endif

extern NJS_MKEY_A cannons_core_tails_time_switch_motion_angle_keys_01[240];
extern NJS_MKEY_A cannons_core_tails_time_switch_motion_angle_keys_02[240];
extern NJS_MDATA3 cannons_core_tails_time_switch_models_motion_tracks[3];

NJS_MKEY_A cannons_core_tails_time_switch_motion_angle_keys_01[240] = {
ASSET_cannons_core_tails_time_switch_motion_angle_keys_01
};

NJS_MKEY_A cannons_core_tails_time_switch_motion_angle_keys_02[240] = {
ASSET_cannons_core_tails_time_switch_motion_angle_keys_02
};

NJS_MDATA3 cannons_core_tails_time_switch_models_motion_tracks[3] = {
#include "assets/stg36D/cannons_core_tails_time_switch_models_motion_tracks.inc"
    { cannons_core_tails_time_switch_models_motion_tracks_fields_0(NULL, NULL, NULL) },
    { cannons_core_tails_time_switch_models_motion_tracks_fields_1(NULL, cannons_core_tails_time_switch_motion_angle_keys_01, NULL) },
    { cannons_core_tails_time_switch_models_motion_tracks_fields_2(NULL, cannons_core_tails_time_switch_motion_angle_keys_02, NULL) },
};

NJS_MOTION cannons_core_tails_time_switch_models_motion = {
#include "assets/stg36D/cannons_core_tails_time_switch_models_motion.inc"
    cannons_core_tails_time_switch_models_motion_fields_0(cannons_core_tails_time_switch_models_motion_tracks)
};

f32 cannons_core_tails_time_switch_lower_displacement_offset =
ASSET_lbl_36_data_73564
;
u8 cannons_core_tails_time_switch_models_byte =
ASSET_cannons_core_tails_time_switch_models_byte
;
int cannons_core_tails_time_switch_running =
ASSET_lbl_36_data_7356C
;
f32 cannons_core_tails_time_switch_player_range_squared =
ASSET_lbl_36_data_73570
;

NJS_TEXLIST *cannons_core_tails_time_switch_models_texture_list_table[4] = {
#include "assets/stg36D/cannons_core_tails_time_switch_models_texture_list_table.inc"
    cannons_core_tails_time_switch_models_texture_list_table_fields_0(&cannons_core_tails_time_switch_models_texture_list_02, &cannons_core_tails_time_switch_models_texture_list_01, &cannons_core_tails_time_switch_models_texture_list_03),
};

CCL_INFO cannons_core_tails_time_switch_models_collision_shapes[1] = {
ASSET_cannons_core_tails_time_switch_models_collision_shapes
};

int cannons_core_tails_time_switch_volume =
ASSET_lbl_36_data_735B4
;
f32 cannons_core_tails_update_time_switch_tilt_y_increment =
ASSET_lbl_36_data_735B8
;
f32 cannons_core_tails_time_switch_trigger_displacement_fraction =
ASSET_lbl_36_data_735BC
;
unsigned cannons_core_tails_object_cc_switch_disp_blend_end_color =
ASSET_lbl_36_data_735C0
;
unsigned cannons_core_tails_object_cc_switch_disp_blend_start_color =
ASSET_lbl_36_data_735C4
;

#include "assets/stg36D/cc_switch.inc"

#include <include/STAGE/stg36_cannons_core_tails/stage_runtime_private.h>

void ObjectCcSwitch(task *tp)
/** Starts the Cannon's Core time-stop switch and updates its hit volume after setup. */
{
    switch (tp->twp->mode) {
    case 0: InitTimeSwitchTask(tp);
        break;
    case 1: UpdateTimeSwitchCollision(tp);
        break;
    }
}



void InitTimeSwitchTask(task *tp)
{
    taskwk *twp = tp->twp;
    if (CheckRangeOut(tp))
        return;
    if (!cannons_core_tails_stage_manager_state_task_pointer_02)
        CreateTimeSwitchManager();
    tp->dest = ObjectCcSwitchDest;
    tp->disp = ObjectCcSwitchDisp;
    tp->disp_dely = ObjectCcSwitchDispDely;
    InitTimeSwitchMotion(tp);
    twp->mode = 1;
    CCL_Init(tp, cannons_core_tails_time_switch_models_collision_shapes, 1, 4);
    CreateChildTask(2, InitTimeSwitchSensor, tp);
}



void InitTimeSwitchMotion(task *tp)
{
    // original bug. The switch initializes its motion work without checking allocation.
    tp->awp = syCalloc(1, sizeof(StageObjectMotionState));
    tp->twp->btimer = 0;
    ((StageObjectMotionState *)tp->awp)->rotation.x = 0;
    ((StageObjectMotionState *)tp->awp)->rotation.y = 0;
    ((StageObjectMotionState *)tp->awp)->rotation.z = 0;
    ((StageObjectMotionState *)tp->awp)->flags = 0;
    ((StageObjectMotionState *)tp->awp)->displacement.x = 0.0f;
    ((StageObjectMotionState *)tp->awp)->displacement.y = 0.0f;
    ((StageObjectMotionState *)tp->awp)->displacement.z = 0.0f;
    ((StageObjectMotionState *)tp->awp)->velocity.x = 0.0f;
    ((StageObjectMotionState *)tp->awp)->velocity.y = 0.0f;
    ((StageObjectMotionState *)tp->awp)->velocity.z = 0.0f;
}



NJS_POINT3 *ClampTimeSwitchPointToRadius(const NJS_POINT3 *from, f32 radius, const NJS_POINT3 *to)
/* Original returns its automatic result; 110EC copies it before another call. */
{
    f32 x1;
    f32 y1;
    f32 z1;
    f32 x2;
    f32 y2;
    f32 z2;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 radiusSquared;
    f32 squared;
    f32 length;
    f32 scale;
    NJS_POINT3 result;
    radiusSquared = radius * radius;
    x1 = from->x;
    y1 = from->y;
    z1 = from->z;
    x2 = to->x;
    y2 = to->y;
    z2 = to->z;
    dx = x2 - x1;
    dy = y2 - y1;
    dz = z2 - z1;
    if (dy > 0.0f)
  {
        squared = (dz * dz) + ((dx * dx) + (dy * dy));
        length = sqrtf(squared);
        if ((squared >= radiusSquared) && (0.0f != squared))
    {
            result.x = x1;
            result.y = y1;
            result.z = z1;
        }
    else
    {
            scale = radius / length;
            result.x = x2 + ((-dx) * scale);
            result.y = y2 + ((-dy) * scale);
            result.z = z2 + ((-dz) * scale);
        }
    }
  else
  {
        dy = fabsf(dy);
        if (dy < 20.0f)
            squared = (dx * dx) + (dz * dz);
        else
    {
            dy = dy - 20.0f;
            squared = (dz * dz) + ((dx * dx) + (dy * dy));
        }
        length = sqrtf(squared);
        if ((squared >= radiusSquared) && (0.0f != squared))
    {
            result.x = x1;
            result.y = y1;
            result.z = z1;
        }
    else
    {
            // original bug - a zero-length displacement divides by zero and projects NaN into X and Z.
            scale = radius / length;
            result.x = x2 + ((-dx) * scale);
            result.y = y1;
            result.z = z2 + ((-dz) * scale);
        }
    }
    // original bug - the projection helper returns a pointer to its local result.
    return &result;
}



void UpdateTimeSwitchTilt(task *self)
{
    taskwk *work = self->twp;
    NJS_POINT3 predicted;
    NJS_POINT3 average;
    NJS_POINT3 localPlayer;
    NJS_POINT3 projected;
    NJS_POINT3 playerPosition;
    f32 x;
    f32 y;
    f32 z;
    f32 vx;
    f32 vy;
    f32 vz;
    f32 length;
    f32 factor;
    f32 averageY;
    f32 response;
    int count;
    int i;
    vx = ((StageObjectMotionState *)self->awp)->velocity.x;
    vy = ((StageObjectMotionState *)self->awp)->velocity.y;
    vz = ((StageObjectMotionState *)self->awp)->velocity.z;
    x = ((StageObjectMotionState *)self->awp)->displacement.x;
    y = ((StageObjectMotionState *)self->awp)->displacement.y;
    z = ((StageObjectMotionState *)self->awp)->displacement.z;
    x += vx;
    y += vy;
    z += vz;
    length = sqrtf((z * z) + ((x * x) + (y * y)));
    if (length > 0.001f)
  {
        factor = (0.15f * (length / 8.0f)) / length;
        vx += (-x) * factor;
        vz += (-z) * factor;
        vy += (-y) * factor;
    }
    if ((length < 1.0f) && (((vz * vz) + ((vx * vx) + (vy * vy))) < 0.25))
  {
        if (self->twp->btimer)
    {
            if ((--self->twp->btimer) == 0)
                cannons_core_tails_time_switch_running = 1;
        }
    }
    if (length > (8.0f * cannons_core_tails_time_switch_trigger_displacement_fraction))
  {
        self->twp->btimer = 10;
        SetTimeSwitchDuration(self);
        cannons_core_tails_time_switch_running = 0;
    }
    if (length > 8.0f)
  {
        factor = 8.0f / length;
        x *= factor;
        y *= factor;
        z *= factor;
    }
    if (y < (-8.34f + cannons_core_tails_time_switch_lower_displacement_offset))
        y = -8.34f + cannons_core_tails_time_switch_lower_displacement_offset;
    vx *= 0.95f;
    vy *= 0.95f;
    vz *= 0.95f;
    predicted.x = x;
    predicted.y = 8.34f + y;
    predicted.z = z;
    count = 0;
    average.x = 0.0f;
    average.y = 0.0f;
    average.z = 0.0f;
    for (i = 0; (i < 2) && playertwp[i]; ++i)
  {
        njPushMatrixEx();
        njUnitMatrix((void *)0);
        playerPosition = playertwp[i]->pos;
        playerPosition.y += cannons_core_tails_update_time_switch_tilt_y_increment;
        njRotateY((void *)0, -work->ang.y);
        njRotateX((void *)0, -work->ang.x);
        njRotateZ((void *)0, -work->ang.z);
        njTranslate((void *)0, -work->pos.x, -work->pos.y, -work->pos.z);
        njCalcPoint((void *)0, &playerPosition, &localPlayer);
        njPopMatrixEx();
        projected = *ClampTimeSwitchPointToRadius(&predicted, 5.0f + (playerpwp[i]->p.rad - 1.5f), &localPlayer);
        ++count;
        average.x += projected.x;
        average.y += projected.y;
        average.z += projected.z;
    }

    if (count > 1)
  {
        factor = 1.0f / ((f32)count);
        average.x *= factor;
        average.y *= factor;
        average.z *= factor;
    }
  else
    if (count == 0)
        average = predicted;
    x = average.x;
    averageY = average.y;
    y = averageY - 8.34f;
    z = average.z;
    response = 0.2f;
    vx += response * (x - predicted.x);
    vy += response * (averageY - predicted.y);
    vz += response * (z - predicted.z);
    length = sqrtf((vz * vz) + ((vx * vx) + (vy * vy)));
    if (length > 25.0f)
  {
        factor = 25.0f / length;
        vx *= factor;
        vz *= factor;
        vy *= factor;
    }
    if (y < (-8.34f + cannons_core_tails_time_switch_lower_displacement_offset))
        y = -8.34f + cannons_core_tails_time_switch_lower_displacement_offset;
    ((StageObjectMotionState *)self->awp)->displacement.x = average.x;
    ((StageObjectMotionState *)self->awp)->displacement.y = y;
    ((StageObjectMotionState *)self->awp)->displacement.z = z;
    ((StageObjectMotionState *)self->awp)->velocity.x = vx;
    ((StageObjectMotionState *)self->awp)->velocity.y = vy;
    ((StageObjectMotionState *)self->awp)->velocity.z = vz;
    length = sqrtf((average.x * average.x) + (z * z));
    y += 8.34f;
    if (length >= 8.0f)
  {
        factor = 8.0f / length;
        x *= factor;
        z *= factor;
        y *= factor;
    }
    CalcVectorAnglesZX(x, y, z, &((StageObjectMotionState *)self->awp)->rotation.x, &((StageObjectMotionState *)self->awp)->rotation.z);
}



void UpdateTimeSwitchCollision(task *tp)
{
    taskwk *twp = tp->twp;
    NJS_POINT3 playerPosition = playertwp[0]->pos;
    if ((((playerPosition.z - twp->pos.z) * (playerPosition.z - twp->pos.z)) + (((playerPosition.x - twp->pos.x) * (playerPosition.x - twp->pos.x)) + ((playerPosition.y - twp->pos.y) * (playerPosition.y - twp->pos.y)))) <= cannons_core_tails_time_switch_player_range_squared)
        UpdateTimeSwitchTilt(tp);
    if ((twp->ang.x == 0) && (twp->ang.z == 0))
        CCL_Entry(tp);
}



void ObjectCcSwitchDisp(task *tp)
{
    NJS_POINT3 playerPosition;
    f32 bob;
    f32 delta;
    f32 xSquared;
    f32 zSquared;
    f32 blend;
    taskwk *work;
    work = tp->twp;
    playerPosition = (*playertwp)->pos;
    delta = playerPosition.z - work->pos.z;
    zSquared = delta * delta;
    delta = playerPosition.x - work->pos.x;
    xSquared = delta * delta;
    delta = playerPosition.y - work->pos.y;
    if (!((zSquared + (xSquared + (delta * delta))) > cannons_core_tails_time_switch_player_range_squared))
  {
        njSetTexture(&cannons_core_tails_time_switch_models_texture_list_01);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateZ((void *)0, work->ang.z);
        njRotateX((void *)0, work->ang.x);
        njRotateY((void *)0, work->ang.y);
        njCnkDrawDirectModel(&cannons_core_tails_time_switch_models_model_01);
        blend = ((f32)cannons_core_tails_time_switch_models_byte) / 255.0f;
        gjSetRenderControlMask(0xFF, 0x300);
        njDisableFog();
        gjSetFog();
        bob = (3.0f * (1.0f + njCos((s32)(((u32)sa2GameState.stageFrameCount) << 9)))) / 2.0f;
        njTranslate((void *)0, 0.0f, ((StageObjectMotionState *)((void *)tp->awp))->displacement.y + bob, 0.0f);
        njRotateZ((void *)0, ((StageObjectMotionState *)((void *)tp->awp))->rotation.z);
        njRotateX((void *)0, ((StageObjectMotionState *)((void *)tp->awp))->rotation.x);
        njRotateY((void *)0, (s32)(((u32)sa2GameState.stageFrameCount) << 8));
        SetChunkVertexDiffuseColor(&cannons_core_tails_time_switch_models_vertex_commands_02, 0xA2, InterpolatePackedColors(cannons_core_tails_object_cc_switch_disp_blend_start_color, cannons_core_tails_object_cc_switch_disp_blend_end_color, blend));
        njTranslate((void *)0, 0.0f, 1.65999997f, 0.0f);
        njSetTexture(&cannons_core_tails_time_switch_models_texture_list_02);
        njCnkDrawDirectObject(&cannons_core_tails_time_switch_models_object_01);
        njPushMatrixEx();
        njCnkDrawDirectObject(&cannons_core_tails_time_switch_models_object_03);
        SaveControl3D();
        OnControl3D(0x8000);
        gjSetChunkBlendFlags(0x2100);
        njPushMatrixEx();
        njRotateY((void *)0, (s32)(((u32)sa2GameState.stageFrameCount) * ((u32)(-0xF0))));
        njCnkDrawDirectObject(&cannons_core_tails_time_switch_models_object_02);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate((void *)0, 0.0f, 0.00999999978f, 0.0f);
        njRotateY((void *)0, (s32)(((u32)sa2GameState.stageFrameCount) * ((u32)(-2))));
        njCnkDrawDirectObject(&cannons_core_tails_time_switch_models_object_04);
        njPopMatrixEx();
        LoadControl3D();
        njPopMatrixEx();
        njEnableFog();
        gjSetFog();
        njPopMatrixEx();
    }
}



void ObjectCcSwitchDispDely(task *tp)
{
    f32 squaredDistance;
    NJS_POINT3 playerPosition;
    f32 bob;
    f32 delta;
    f32 xSquared;
    f32 zSquared;
    taskwk *work;
    work = tp->twp;
    playerPosition = (*playertwp)->pos;
    delta = playerPosition.z - work->pos.z;
    zSquared = delta * delta;
    delta = playerPosition.x - work->pos.x;
    xSquared = delta * delta;
    delta = playerPosition.y - work->pos.y;
    squaredDistance = zSquared + (xSquared + (delta * delta));
    if (!(squaredDistance > cannons_core_tails_time_switch_player_range_squared))
  {
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateZ((void *)0, work->ang.z);
        njRotateX((void *)0, work->ang.x);
        njRotateY((void *)0, work->ang.y);
        bob = (3.0f * (1.0f + njCos((s32)(((u32)sa2GameState.stageFrameCount) << 9)))) / 2.0f;
        njTranslate((void *)0, 0.0f, ((StageObjectMotionState *)((void *)tp->awp))->displacement.y + bob, 0.0f);
        njRotateZ((void *)0, ((StageObjectMotionState *)((void *)tp->awp))->rotation.z);
        njRotateX((void *)0, ((StageObjectMotionState *)((void *)tp->awp))->rotation.x);
        njRotateY((void *)0, (s32)(((u32)sa2GameState.stageFrameCount) << 8));
        njTranslate((void *)0, 0.0f, 1.65999997f, 0.0f);
        njDisableFog();
        gjSetFog();
        SaveControl3D();
        OnControl3D(0x8000);
        gjSetChunkBlendFlags(0x2100);
        njSetTexture(&cannons_core_tails_time_switch_models_texture_list_03);
        njCnkDrawDirectMotion(&cannons_core_tails_time_switch_models_object_07, &cannons_core_tails_time_switch_models_motion, (f32)(((u32)sa2GameState.stageFrameCount) % cannons_core_tails_time_switch_models_motion.nbFrame));
        LoadControl3D();
        njEnableFog();
        gjSetFog();
        njPopMatrixEx();
    }
}



void ObjectCcSwitchDest(task *tp)
{
    TimeSwitchFreeWork(tp);
    sa2GameState.timeStopMask = 0;
}




void TimeSwitchFreeWork(task *tp)
{
    struct
  {
        task *owner;
        anywk *allocation;
    } release;
    release.owner = tp;
    release.allocation = tp->awp;
    syFree(release.allocation);
    release.owner->awp = (void *)0;
}



void SetTimeSwitchDuration(task *tp)
{
    cannonscoretails_light_file_integer_value = (s32)tp->twp->scl.z;
}



void InitTimeSwitchSensor(task *tp)
{
    taskwk *twp = tp->twp;
    task *parent = tp->ptp;
    tp->exec = TimeSwitchSensorExec;
    tp->dest = TimeSwitchSensorDestroy;
    twp->pos.x = parent->twp->pos.x + ((StageObjectMotionState *)parent->awp)->displacement.x;
    twp->pos.y = 8.34f + (parent->twp->pos.y + ((StageObjectMotionState *)parent->awp)->displacement.y);
    twp->pos.z = parent->twp->pos.z + ((StageObjectMotionState *)parent->awp)->displacement.z;
    CCL_Init(tp, &cannons_core_tails_countdown_trigger_settings_collision_shapes, 1, 2);
    EnemyAllocWork(tp);
}



void TimeSwitchSensorDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
}


void TimeSwitchSensorExec(task *tp)
{
    NJS_POINT3 displacement;
    NJS_POINT3 extension;
    NJS_POINT3 position;
    Angle3 parent_rotation;
    task *parent = tp->ptp;
    taskwk *parent_work = parent->twp;
    taskwk *work = tp->twp;
    f32 wave = 3.0f * (1.0f + njCos((Angle)((u32)sa2GameState.stageFrameCount << 9)));
    f32 bob = wave / 2.0f;
    s16 flags;

    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&parent_work->pos);
    njRotateZ(NULL, (parent_rotation.z = parent_work->ang.z));
    njRotateX(NULL, (parent_rotation.x = parent_work->ang.x));
    njRotateY(NULL, (parent_rotation.y = parent_work->ang.y));
    njTranslate(NULL, (displacement.x = 0.0f),
                (displacement.y = ((StageObjectMotionState *)parent->awp)->displacement.y + bob), (displacement.z = 0.0f));
    njRotateZ(NULL, ((StageObjectMotionState *)parent->awp)->rotation.z);
    njRotateX(NULL, ((StageObjectMotionState *)parent->awp)->rotation.x);
    njTranslate(NULL, (extension.x = 0.0f),
                (extension.y = 8.34f), (extension.z = 0.0f));
    njGetTranslation(NULL, &work->pos);
    njPopMatrixEx();
    flags = work->flag;
    if (flags & 4) {
        work->flag = flags & ~4;
        position = work->pos;
        FlashTaskCreateWithCount(position.x, position.y, position.z, 20.0f, 3, 30.0f);
        SetTimeSwitchDuration(parent);
        cannons_core_tails_time_switch_running = 1;
        return;
    }
    CCL_Entry(tp);
}



void SetTimeSwitchSignal(void *owner, s32 enabled)
{
  u8 pad[8]; // stack padding
    if (enabled != 0)
  {
        cannonscoretails_light_file_integer_value_4 = 1;
        cannons_core_tails_time_switch_models_byte = 0xFF;
        return;
    }
    if (cannonscoretails_light_file_integer_value_4 != 0)
  {
        SE_Call(0x800E, owner, 0, 0);
        SE_SetVoiceVolume(owner, -1, (signed char)cannons_core_tails_time_switch_volume);
    }
    cannonscoretails_light_file_integer_value_4 = 0;
}



void UpdateTimeSwitchTickInterval(task *tp)
{
    s32 excess = cannonscoretails_light_file_integer_value - 40;
    if (excess > 0)
  {
        if (cannonscoretails_light_file_integer_value_4 != 0)
    {
            cannonscoretails_light_file_integer_value_3 = ((s32)(0.06f * ((f32)excess))) + 1;
            return;
        }
        cannonscoretails_light_file_integer_value_3 = ((s32)(0.04f * ((f32)excess))) + 1;
        return;
    }
    cannonscoretails_light_file_integer_value_3 = 1;
}

/** Maintains the stage freeze and signals the time switch's coming release. */
void CountDownTimerManagerTaskExec(task *tp)
{
    s32 remaining;

    if (cannonscoretails_light_file_integer_value_2 != (remaining = cannonscoretails_light_file_integer_value))
  {
        SE_Call(0x800E, tp, 0, 0);
        SE_SetVoiceVolume(tp, -1, (s8)cannons_core_tails_time_switch_volume);
        SetTimeSwitchSignal(tp, 1);
        UpdateTimeSwitchTickInterval(tp);
    }
  else if (remaining > 0 && cannons_core_tails_time_switch_running)
  {
        if (cannonscoretails_light_file_integer_value_3 > 0)
            --cannonscoretails_light_file_integer_value_3;
        else
    {
            SetTimeSwitchSignal(tp, !cannonscoretails_light_file_integer_value_4);
            UpdateTimeSwitchTickInterval(tp);
        }
    }
    if (cannonscoretails_light_file_integer_value > 0)
  {
        if (cannons_core_tails_time_switch_running && ((--cannonscoretails_light_file_integer_value) == 0))
    {
            SE_Call(0x1002, tp, 0, 0);
            SE_SetVoiceVolume(tp, -1, (s8)cannons_core_tails_time_switch_volume);
            SetTimeSwitchSignal(tp, 0);
        }
        sa2GameState.timeStopMask = 2;
    }
  else
  {
        cannonscoretails_light_file_integer_value_3 = 0;
        sa2GameState.timeStopMask = 0;
    }
    if (cannonscoretails_light_file_integer_value_4 == 0)
  {
        if (cannons_core_tails_time_switch_models_byte >= 50)
            cannons_core_tails_time_switch_models_byte -= 30;
        else
            cannons_core_tails_time_switch_models_byte = 20;
    }
    cannonscoretails_light_file_integer_value_2 = cannonscoretails_light_file_integer_value;
}






void CountDownTimerManagerDest(task *tp)
{
    cannons_core_tails_stage_manager_state_task_pointer_02 = 0;
}



void CreateTimeSwitchManager(void)
{
    if (!cannons_core_tails_stage_manager_state_task_pointer_02)
  {
        cannons_core_tails_stage_manager_state_task_pointer_02 = CreateElementalTask(2, 2, CountDownTimerManagerTaskExec, CountDownTimerManagerTaskExecTaskName);
        cannons_core_tails_stage_manager_state_task_pointer_02->dest = CountDownTimerManagerDest;
        cannonscoretails_light_file_integer_value = 0;
        cannonscoretails_light_file_integer_value_2 = 0;
        cannonscoretails_light_file_integer_value_3 = 0;
        cannons_core_tails_time_switch_models_byte = 255;
        cannonscoretails_light_file_integer_value_4 = 0;
    }
}



void ClearStageSwitchFlags(void)
{
    cannonscoretails_light_file_word_values_2[0] = 0;
    cannonscoretails_light_file_word_values_2[1] = 0;
}



void SetStageSwitchFlag(s32 index)
{
    cannonscoretails_light_file_word_values_2[index] = 1;
}



s32 GetStageSwitchFlag(s32 index)
{
    return cannonscoretails_light_file_word_values_2[index];
}



void CannonsCoreTimeSwitchRegisterCollision(task *tp)
{
    CCL_Entry(tp);
}




/* Original child creators use the allocated 96-byte debris record directly. */

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO cannons_core_tails_countdown_trigger_settings_collision_shapes = {
ASSET_cannons_core_tails_countdown_trigger_settings_collision_shapes
};
char CountDownTimerManagerTaskExecTaskName[30] __attribute__((aligned(4))) = "CountDownTimerManagerTaskExec";
