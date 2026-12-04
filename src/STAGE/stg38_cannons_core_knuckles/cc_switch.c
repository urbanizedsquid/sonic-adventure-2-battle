/** Knuckles's Cannon's Core time switch, hit sensor and freeze warning. */
#include "assets/stg38D/chunk_scene_assets.inc"
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct Buffer {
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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[61];
    Uint32 end;
} CnkDiffuseStream61;
size_assert(CnkDiffuseStream61,988);
extern char cannons_core_knuckles_chunk_scene_dz_cc_tswitchc32_texture_name[17];
extern NJS_TEXNAME cannons_core_knuckles_chunk_scene_texture_descriptors_01[3];
extern NJS_TEXLIST cannons_core_knuckles_chunk_scene_texture_list_01;
extern Sint16 cannons_core_knuckles_chunk_scene_polygons_01[540];
extern CnkDiffuseStream61 cannons_core_knuckles_chunk_scene_vertices_01;
extern NJS_CNK_MODEL cannons_core_knuckles_chunk_scene_model_01;
extern char cannons_core_knuckles_chunk_scene_dz_cc_tswitcha16_texture_name[17];
extern char cannons_core_knuckles_chunk_scene_dz_cc_tswitchb16_texture_name[17];
extern char cannons_core_knuckles_chunk_scene_dz_cc_tswitchball32_texture_name[20];
extern char cannons_core_knuckles_chunk_scene_dz_cc_tswitchd32_texture_name[17];
extern NJS_TEXNAME cannons_core_knuckles_chunk_scene_texture_descriptors_02[4];
extern NJS_TEXLIST cannons_core_knuckles_chunk_scene_texture_list_02;
extern Sint16 cannons_core_knuckles_chunk_scene_polygons_02[1012];
extern CnkDiffuseStream162 cannons_core_knuckles_chunk_scene_vertices_02;
extern NJS_CNK_MODEL cannons_core_knuckles_chunk_scene_01_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chunk_scene_object_01;
extern Sint16 cannons_core_knuckles_chunk_scene_polygons_03[26];
extern CnkDiffuseStream4 cannons_core_knuckles_chunk_scene_vertices_03;
extern NJS_CNK_MODEL cannons_core_knuckles_chunk_scene_02_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chunk_scene_object_02;
extern Sint16 cannons_core_knuckles_chunk_scene_polygons_04[26];
extern CnkDiffuseStream4 cannons_core_knuckles_chunk_scene_vertices_04;
extern NJS_CNK_MODEL cannons_core_knuckles_chunk_scene_03_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chunk_scene_object_03;
extern Sint16 cannons_core_knuckles_chunk_scene_polygons_05[26];
extern CnkDiffuseStream4 cannons_core_knuckles_chunk_scene_vertices_05;
extern NJS_CNK_MODEL cannons_core_knuckles_chunk_scene_04_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chunk_scene_object_04;
extern char cannons_core_knuckles_chunk_scene_dz_cc_timeswitch_circle32_texture_name[26];
extern NJS_TEXNAME cannons_core_knuckles_chunk_scene_texture_descriptors_03[1];
extern NJS_TEXLIST cannons_core_knuckles_chunk_scene_texture_list_03;
extern Sint16 cannons_core_knuckles_chunk_scene_polygons_06[236];
extern CnkDiffuseStream44 cannons_core_knuckles_chunk_scene_vertices_06;
extern NJS_CNK_MODEL cannons_core_knuckles_chunk_scene_05_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chunk_scene_object_05;
extern Sint16 cannons_core_knuckles_chunk_scene_polygons_07[236];
extern CnkDiffuseStream44 cannons_core_knuckles_chunk_scene_vertices_07;
extern NJS_CNK_MODEL cannons_core_knuckles_chunk_scene_06_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chunk_scene_object_06;
extern NJS_CNK_OBJECT cannons_core_knuckles_chunk_scene_object_07;
extern char cannons_core_knuckles_chunk_scene_dz_cc_tswitcha32_texture_name[17];
extern char cannons_core_knuckles_chunk_scene_dz_cc_tswitchb32_texture_name[17];

char cannons_core_knuckles_chunk_scene_dz_cc_tswitchc32_texture_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchc32";

NJS_TEXNAME cannons_core_knuckles_chunk_scene_texture_descriptors_01[3] = {
#include "assets/stg38D/cannons_core_knuckles_chunk_scene_texture_descriptors_01.inc"
    { cannons_core_knuckles_chunk_scene_texture_descriptors_01_fields_0(cannons_core_knuckles_chunk_scene_dz_cc_tswitcha32_texture_name) },
    { cannons_core_knuckles_chunk_scene_texture_descriptors_01_fields_1(cannons_core_knuckles_chunk_scene_dz_cc_tswitchb32_texture_name) },
    { cannons_core_knuckles_chunk_scene_texture_descriptors_01_fields_2(cannons_core_knuckles_chunk_scene_dz_cc_tswitchc32_texture_name) },
};

NJS_TEXLIST cannons_core_knuckles_chunk_scene_texture_list_01 = {
#include "assets/stg38D/cannons_core_knuckles_chunk_scene_texture_list_01.inc"
    cannons_core_knuckles_chunk_scene_texture_list_01_fields_0(cannons_core_knuckles_chunk_scene_texture_descriptors_01)
};

Sint16 cannons_core_knuckles_chunk_scene_polygons_01[540] = {
ASSET_cannons_core_knuckles_chunk_scene_polygons_01
};

CnkDiffuseStream61 cannons_core_knuckles_chunk_scene_vertices_01 = {
ASSET_cannons_core_knuckles_chunk_scene_vertices_01
};

NJS_CNK_MODEL cannons_core_knuckles_chunk_scene_model_01 = {
#include "assets/stg38D/cannons_core_knuckles_chunk_scene_model_01.inc"
    cannons_core_knuckles_chunk_scene_model_01_fields_0((Sint32*)&cannons_core_knuckles_chunk_scene_vertices_01, cannons_core_knuckles_chunk_scene_polygons_01)
};

char cannons_core_knuckles_chunk_scene_dz_cc_tswitcha16_texture_name[17] __attribute__((aligned(4))) = "dz_cc_tswitcha16";

char cannons_core_knuckles_chunk_scene_dz_cc_tswitchb16_texture_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchb16";

char cannons_core_knuckles_chunk_scene_dz_cc_tswitchball32_texture_name[20] __attribute__((aligned(4))) = "dz_cc_tswitchball32";

char cannons_core_knuckles_chunk_scene_dz_cc_tswitchd32_texture_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchd32";

NJS_TEXNAME cannons_core_knuckles_chunk_scene_texture_descriptors_02[4] = {
#include "assets/stg38D/cannons_core_knuckles_chunk_scene_texture_descriptors_02.inc"
    { cannons_core_knuckles_chunk_scene_texture_descriptors_02_fields_0(cannons_core_knuckles_chunk_scene_dz_cc_tswitcha16_texture_name) },
    { cannons_core_knuckles_chunk_scene_texture_descriptors_02_fields_1(cannons_core_knuckles_chunk_scene_dz_cc_tswitchb16_texture_name) },
    { cannons_core_knuckles_chunk_scene_texture_descriptors_02_fields_2(cannons_core_knuckles_chunk_scene_dz_cc_tswitchball32_texture_name) },
    { cannons_core_knuckles_chunk_scene_texture_descriptors_02_fields_3(cannons_core_knuckles_chunk_scene_dz_cc_tswitchd32_texture_name) },
};

NJS_TEXLIST cannons_core_knuckles_chunk_scene_texture_list_02 = {
#include "assets/stg38D/cannons_core_knuckles_chunk_scene_texture_list_02.inc"
    cannons_core_knuckles_chunk_scene_texture_list_02_fields_0(cannons_core_knuckles_chunk_scene_texture_descriptors_02)
};

Sint16 cannons_core_knuckles_chunk_scene_polygons_02[1012] = {
ASSET_cannons_core_knuckles_chunk_scene_polygons_02
};

CnkDiffuseStream162 cannons_core_knuckles_chunk_scene_vertices_02 = {
ASSET_cannons_core_knuckles_chunk_scene_vertices_02
};

NJS_CNK_MODEL cannons_core_knuckles_chunk_scene_01_model = {
#include "assets/stg38D/cannons_core_knuckles_chunk_scene_01_model.inc"
    cannons_core_knuckles_chunk_scene_01_model_fields_0((Sint32*)&cannons_core_knuckles_chunk_scene_vertices_02, cannons_core_knuckles_chunk_scene_polygons_02)
};

NJS_CNK_OBJECT cannons_core_knuckles_chunk_scene_object_01 = {
#include "assets/stg38D/cannons_core_knuckles_chunk_scene_object_01.inc"
    cannons_core_knuckles_chunk_scene_object_01_fields_0(&cannons_core_knuckles_chunk_scene_01_model, NULL, NULL)
};

Sint16 cannons_core_knuckles_chunk_scene_polygons_03[26] = {
ASSET_cannons_core_knuckles_chunk_scene_polygons_03
};

CnkDiffuseStream4 cannons_core_knuckles_chunk_scene_vertices_03 = {
ASSET_cannons_core_knuckles_chunk_scene_vertices_03
};

NJS_CNK_MODEL cannons_core_knuckles_chunk_scene_02_model = {
#include "assets/stg38D/cannons_core_knuckles_chunk_scene_02_model.inc"
    cannons_core_knuckles_chunk_scene_02_model_fields_0((Sint32*)&cannons_core_knuckles_chunk_scene_vertices_03, cannons_core_knuckles_chunk_scene_polygons_03)
};

NJS_CNK_OBJECT cannons_core_knuckles_chunk_scene_object_02 = {
#include "assets/stg38D/cannons_core_knuckles_chunk_scene_object_02.inc"
    cannons_core_knuckles_chunk_scene_object_02_fields_0(&cannons_core_knuckles_chunk_scene_02_model, NULL, NULL)
};

Sint16 cannons_core_knuckles_chunk_scene_polygons_04[26] = {
ASSET_cannons_core_knuckles_chunk_scene_polygons_04
};

CnkDiffuseStream4 cannons_core_knuckles_chunk_scene_vertices_04 = {
ASSET_cannons_core_knuckles_chunk_scene_vertices_04
};

NJS_CNK_MODEL cannons_core_knuckles_chunk_scene_03_model = {
#include "assets/stg38D/cannons_core_knuckles_chunk_scene_03_model.inc"
    cannons_core_knuckles_chunk_scene_03_model_fields_0((Sint32*)&cannons_core_knuckles_chunk_scene_vertices_04, cannons_core_knuckles_chunk_scene_polygons_04)
};

NJS_CNK_OBJECT cannons_core_knuckles_chunk_scene_object_03 = {
#include "assets/stg38D/cannons_core_knuckles_chunk_scene_object_03.inc"
    cannons_core_knuckles_chunk_scene_object_03_fields_0(&cannons_core_knuckles_chunk_scene_03_model, NULL, NULL)
};

Sint16 cannons_core_knuckles_chunk_scene_polygons_05[26] = {
ASSET_cannons_core_knuckles_chunk_scene_polygons_05
};

CnkDiffuseStream4 cannons_core_knuckles_chunk_scene_vertices_05 = {
ASSET_cannons_core_knuckles_chunk_scene_vertices_05
};

NJS_CNK_MODEL cannons_core_knuckles_chunk_scene_04_model = {
#include "assets/stg38D/cannons_core_knuckles_chunk_scene_04_model.inc"
    cannons_core_knuckles_chunk_scene_04_model_fields_0((Sint32*)&cannons_core_knuckles_chunk_scene_vertices_05, cannons_core_knuckles_chunk_scene_polygons_05)
};

NJS_CNK_OBJECT cannons_core_knuckles_chunk_scene_object_04 = {
#include "assets/stg38D/cannons_core_knuckles_chunk_scene_object_04.inc"
    cannons_core_knuckles_chunk_scene_object_04_fields_0(&cannons_core_knuckles_chunk_scene_04_model, NULL, NULL)
};

char cannons_core_knuckles_chunk_scene_dz_cc_timeswitch_circle32_texture_name[26] __attribute__((aligned(4))) = "dz_cc_timeswitch_circle32";

NJS_TEXNAME cannons_core_knuckles_chunk_scene_texture_descriptors_03[1] = {
#include "assets/stg38D/cannons_core_knuckles_chunk_scene_texture_descriptors_03.inc"
    { cannons_core_knuckles_chunk_scene_texture_descriptors_03_fields_0(cannons_core_knuckles_chunk_scene_dz_cc_timeswitch_circle32_texture_name) },
};

NJS_TEXLIST cannons_core_knuckles_chunk_scene_texture_list_03 = {
#include "assets/stg38D/cannons_core_knuckles_chunk_scene_texture_list_03.inc"
    cannons_core_knuckles_chunk_scene_texture_list_03_fields_0(cannons_core_knuckles_chunk_scene_texture_descriptors_03)
};

Sint16 cannons_core_knuckles_chunk_scene_polygons_06[236] = {
ASSET_cannons_core_knuckles_chunk_scene_polygons_06
};

CnkDiffuseStream44 cannons_core_knuckles_chunk_scene_vertices_06 = {
ASSET_cannons_core_knuckles_chunk_scene_vertices_06
};

NJS_CNK_MODEL cannons_core_knuckles_chunk_scene_05_model = {
#include "assets/stg38D/cannons_core_knuckles_chunk_scene_05_model.inc"
    cannons_core_knuckles_chunk_scene_05_model_fields_0((Sint32*)&cannons_core_knuckles_chunk_scene_vertices_06, cannons_core_knuckles_chunk_scene_polygons_06)
};

NJS_CNK_OBJECT cannons_core_knuckles_chunk_scene_object_05 = {
#include "assets/stg38D/cannons_core_knuckles_chunk_scene_object_05.inc"
    cannons_core_knuckles_chunk_scene_object_05_fields_0(&cannons_core_knuckles_chunk_scene_05_model, NULL, NULL)
};

Sint16 cannons_core_knuckles_chunk_scene_polygons_07[236] = {
ASSET_cannons_core_knuckles_chunk_scene_polygons_07
};

CnkDiffuseStream44 cannons_core_knuckles_chunk_scene_vertices_07 = {
ASSET_cannons_core_knuckles_chunk_scene_vertices_07
};

NJS_CNK_MODEL cannons_core_knuckles_chunk_scene_06_model = {
#include "assets/stg38D/cannons_core_knuckles_chunk_scene_06_model.inc"
    cannons_core_knuckles_chunk_scene_06_model_fields_0((Sint32*)&cannons_core_knuckles_chunk_scene_vertices_07, cannons_core_knuckles_chunk_scene_polygons_07)
};

NJS_CNK_OBJECT cannons_core_knuckles_chunk_scene_object_06 = {
#include "assets/stg38D/cannons_core_knuckles_chunk_scene_object_06.inc"
    cannons_core_knuckles_chunk_scene_object_06_fields_0(&cannons_core_knuckles_chunk_scene_06_model, NULL, &cannons_core_knuckles_chunk_scene_object_05)
};

NJS_CNK_OBJECT cannons_core_knuckles_chunk_scene_object_07 = {
#include "assets/stg38D/cannons_core_knuckles_chunk_scene_object_07.inc"
    cannons_core_knuckles_chunk_scene_object_07_fields_0(NULL, &cannons_core_knuckles_chunk_scene_object_06, NULL)
};

#include "src/STAGE/shared/assets/gate/switches/time_switch_motion.inc"

#include <STAGE/stg38_cannons_core_knuckles_stage_runtime_private.h>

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
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp))
  {
        if (!cannons_core_knuckles_time_switch_state_task_pointer)
            CreateTimeSwitchManager();
        tp->dest = ObjectCcSwitchDest;
        tp->disp = ObjectCcSwitchDisp;
        tp->disp_dely = ObjectCcSwitchDispDely;
        InitTimeSwitchMotion(tp);
        work->mode = 1;
        CCL_Init(tp, &cannons_core_knuckles_time_switch_motion_collision_shapes_01, 1, 4);
        CreateChildTask(2, InitTimeSwitchSensor, tp);
    }
}

void InitTimeSwitchMotion(task *tp)
{
    tp->awp = syCalloc(1, sizeof(StageObjectMotionState));
    tp->twp->btimer = 0;
  // DEV: original bug. The switch initializes its motion fields after an unchecked work allocation.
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

/* Native returns its stack point; callers copy all12 bytes before another call.
 * Retain that inherited lifetime limitation; no runtime safety claim is made. */
NJS_POINT3 *ClampTimeSwitchPointToRadius(const NJS_POINT3 *from, f32 radius, const NJS_POINT3 *to)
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
        if (dy < 2e+01f)
            squared = (dx * dx) + (dz * dz);
        else
    {
            dy = dy - 2e+01f;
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
            scale = radius / length;
            result.x = x2 + ((-dx) * scale);
            result.y = y1;
            result.z = z2 + ((-dz) * scale);
        }
    }
  // DEV: original bug. The point helper returns the address of its local result.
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
                cannons_core_knuckles_time_switch_countdown_enabled = 1;
        }
    }
    if (length > (8.0f * cannons_core_knuckles_time_switch_trigger_displacement_ratio))
  {
        self->twp->btimer = 10;
        SetTimeSwitchDuration(self);
        cannons_core_knuckles_time_switch_countdown_enabled = 0;
    }
    if (length > 8.0f)
  {
        factor = 8.0f / length;
        x *= factor;
        y *= factor;
        z *= factor;
    }
    if (y < ((-8.34f) + cannons_core_knuckles_time_switch_minimum_local_height))
        y = (-8.34f) + cannons_core_knuckles_time_switch_minimum_local_height;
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
        playerPosition.y += cannons_core_knuckles_time_switch_player_contact_y_offset;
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
    if (y < ((-8.34f) + cannons_core_knuckles_time_switch_minimum_local_height))
        y = (-8.34f) + cannons_core_knuckles_time_switch_minimum_local_height;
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
    if ((((playerPosition.z - twp->pos.z) * (playerPosition.z - twp->pos.z)) + (((playerPosition.x - twp->pos.x) * (playerPosition.x - twp->pos.x)) + ((playerPosition.y - twp->pos.y) * (playerPosition.y - twp->pos.y)))) <= cannons_core_knuckles_time_switch_collision_radius_squared)
        UpdateTimeSwitchTilt(tp);
    if ((twp->ang.x == 0) && (twp->ang.z == 0))
        CCL_Entry(tp);
}

void ObjectCcSwitchDisp(task *tp)
{
    NJS_POINT3 playerPosition;
    f32 bob;
    f32 playerDelta;
    f32 deltaXSq;
    f32 deltaZSq;
    f32 colorBlend;
    taskwk *twp;
    twp = tp->twp;
    playerPosition = (*playertwp)->pos;
    playerDelta = playerPosition.z - twp->pos.z;
    deltaZSq = playerDelta * playerDelta;
    playerDelta = playerPosition.x - twp->pos.x;
    deltaXSq = playerDelta * playerDelta;
    playerDelta = playerPosition.y - twp->pos.y;
    if (!((deltaZSq + (deltaXSq + (playerDelta * playerDelta))) > cannons_core_knuckles_time_switch_collision_radius_squared))
  {
        njSetTexture(&cannons_core_knuckles_chunk_scene_texture_list_01);
        njPushMatrixEx();
        njTranslateEx(&twp->pos);
        njRotateZ((void *)0, twp->ang.z);
        njRotateX((void *)0, twp->ang.x);
        njRotateY((void *)0, twp->ang.y);
        njCnkDrawDirectModel(&cannons_core_knuckles_chunk_scene_model_01);
        colorBlend = ((f32)cannons_core_knuckles_time_switch_motion_byte) / 255.0f;
        gjSetRenderControlMask(0xFF, 0x300);
        njDisableFog();
        gjSetFog();
        bob = (3.0f * (1.0f + njCos((s32)(((u32)sa2GameState.stageFrameCount) << 9)))) / 2.0f;
        njTranslate((void *)0, 0.0f, ((StageObjectMotionState *)((void *)tp->awp))->displacement.y + bob, 0.0f);
        njRotateZ((void *)0, ((StageObjectMotionState *)((void *)tp->awp))->rotation.z);
        njRotateX((void *)0, ((StageObjectMotionState *)((void *)tp->awp))->rotation.x);
        njRotateY((void *)0, (s32)(((u32)sa2GameState.stageFrameCount) << 8));
        SET_DIFFUSE_COLOR(&cannons_core_knuckles_chunk_scene_vertices_02, 0xA2, InterpolatePackedColors(cannons_core_knuckles_object_cc_switch_disp_blend_start_color, cannons_core_knuckles_object_cc_switch_disp_blend_end_color, colorBlend));
        njTranslate((void *)0, 0.0f, 1.65999997f, 0.0f);
        njSetTexture(&cannons_core_knuckles_chunk_scene_texture_list_02);
        njCnkDrawDirectObject(&cannons_core_knuckles_chunk_scene_object_01);
        njPushMatrixEx();
        njCnkDrawDirectObject(&cannons_core_knuckles_chunk_scene_object_03);
        SaveControl3D();
        OnControl3D(0x8000);
        gjSetChunkBlendFlags(0x2100);
        njPushMatrixEx();
        njRotateY((void *)0, (s32)(((u32)sa2GameState.stageFrameCount) * ((u32)(-0xF0))));
        njCnkDrawDirectObject(&cannons_core_knuckles_chunk_scene_object_02);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate((void *)0, 0.0f, 0.00999999978f, 0.0f);
        njRotateY((void *)0, (s32)(((u32)sa2GameState.stageFrameCount) * ((u32)(-2))));
        njCnkDrawDirectObject(&cannons_core_knuckles_chunk_scene_object_04);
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
    f64 squaredDistance;
    NJS_POINT3 playerPosition;
    f32 bob;
    f32 playerDelta;
    f32 deltaXSq;
    f32 deltaZSq;
    taskwk *twp;
    twp = tp->twp;
    playerPosition = (*playertwp)->pos;
    playerDelta = playerPosition.z - twp->pos.z;
    deltaZSq = playerDelta * playerDelta;
    playerDelta = playerPosition.x - twp->pos.x;
    deltaXSq = playerDelta * playerDelta;
    playerDelta = playerPosition.y - twp->pos.y;
    squaredDistance = (f32)(deltaZSq + (deltaXSq + (playerDelta * playerDelta)));
    if (!(squaredDistance > cannons_core_knuckles_time_switch_collision_radius_squared))
  {
        njPushMatrixEx();
        njTranslateEx(&twp->pos);
        njRotateZ((void *)0, twp->ang.z);
        njRotateX((void *)0, twp->ang.x);
        njRotateY((void *)0, twp->ang.y);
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
        njSetTexture(&cannons_core_knuckles_chunk_scene_texture_list_03);
        njCnkDrawDirectMotion(&cannons_core_knuckles_chunk_scene_object_07, &cannons_core_knuckles_time_switch_motion_motion, (f32)(((u32)sa2GameState.stageFrameCount) % cannons_core_knuckles_time_switch_motion_motion.nbFrame));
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
    cannons_core_knuckles_time_switch_ticks_remaining = (s32)tp->twp->scl.z;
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
    CCL_Init(tp, &cannons_core_knuckles_time_switch_motion_collision_shapes_02, 1, 2);
    EnemyAllocWork(tp);
}

void TimeSwitchSensorDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
}


void TimeSwitchSensorExec(task *tp)
{
  u8 framePad[16]; // stack padding
    task *parent = tp->ptp;
    taskwk *parentWork = parent->twp;
    taskwk *work = tp->twp;
    s16 flags;
    f32 lift = 1.0f + njCos((Angle)((u32)sa2GameState.stageFrameCount << 9));
    f32 scaledLift = 3.0f * lift;
    f32 bob = scaledLift / 2.0f;
    njPushMatrixEx();
    njUnitMatrix((void *)0);
    njTranslateEx(&parentWork->pos);
    njRotateZ((void *)0, parentWork->ang.z);
    njRotateX((void *)0, parentWork->ang.x);
    njRotateY((void *)0, parentWork->ang.y);
    njTranslate((void *)0, 0.0f, ((StageObjectMotionState *)parent->awp)->displacement.y + bob, 0.0f);
    njRotateZ((void *)0, ((StageObjectMotionState *)parent->awp)->rotation.z);
    njRotateX((void *)0, ((StageObjectMotionState *)parent->awp)->rotation.x);
    njTranslate((void *)0, 0.0f, 8.34f, 0.0f);
    njGetTranslation((void *)0, &work->pos);
    njPopMatrixEx();
    flags = work->flag;
    if (flags & 4)
  {
        typedef struct BeamFlashEvent {
            const NJS_POINT3 *livePosition;
            NJS_POINT3 position;
            s16 flags;
        } BeamFlashEvent;
        BeamFlashEvent event;
        size_assert(BeamFlashEvent, 0x14);
        event.livePosition = &work->pos;
        event.flags = flags;
        work->flag = event.flags & ~4;
        event.position = *event.livePosition;
        FlashTaskCreateWithCount(event.position.x, event.position.y, event.position.z,
                             2e+01f, 3, 3e+01f);
        SetTimeSwitchDuration(parent);
        cannons_core_knuckles_time_switch_countdown_enabled = 1;
    }
  else
  {
        CCL_Entry(tp);
    }
}

void SetTimeSwitchSignal(void *owner, s32 enabled)
{
  u8 pad[8]; // stack padding
    if (enabled != 0)
  {
        cannons_core_knuckles_time_switch_warning_active = 1;
        cannons_core_knuckles_time_switch_motion_byte = 0xFF;
        return;
    }
    if (cannons_core_knuckles_time_switch_warning_active != 0)
  {
        SE_Call(0x800E, owner, 0, 0);
        SE_SetVoiceVolume(owner, -1, (signed char)cannons_core_knuckles_time_switch_warning_volume);
    }
    cannons_core_knuckles_time_switch_warning_active = 0;
}

void UpdateTimeSwitchTickInterval(task *tp)
{
    s32 excess = cannons_core_knuckles_time_switch_ticks_remaining - 40;
    if (excess > 0)
  {
        if (cannons_core_knuckles_time_switch_warning_active != 0)
    {
            cannons_core_knuckles_time_switch_warning_ticks_remaining = ((s32)(0.06f * ((f32)excess))) + 1;
            return;
        }
        cannons_core_knuckles_time_switch_warning_ticks_remaining = ((s32)(0.04f * ((f32)excess))) + 1;
        return;
    }
    cannons_core_knuckles_time_switch_warning_ticks_remaining = 1;
}
/** Keeps stage objects frozen for the switch duration and plays the warning as it ends. */
void CountDownTimerManagerTaskExec(task *tp)
{
    s32 remaining;

    if (cannons_core_knuckles_time_switch_ticks_previous_update != (remaining = cannons_core_knuckles_time_switch_ticks_remaining))
  {
        SE_Call(0x800E, tp, 0, 0);
        SE_SetVoiceVolume(tp, -1, (s8)cannons_core_knuckles_time_switch_warning_volume);
        SetTimeSwitchSignal(tp, 1);
        UpdateTimeSwitchTickInterval(tp);
    }
  else if (remaining > 0 && cannons_core_knuckles_time_switch_countdown_enabled)
  {
        if (cannons_core_knuckles_time_switch_warning_ticks_remaining > 0)
            --cannons_core_knuckles_time_switch_warning_ticks_remaining;
        else
    {
            SetTimeSwitchSignal(tp, !cannons_core_knuckles_time_switch_warning_active);
            UpdateTimeSwitchTickInterval(tp);
        }
    }
    if (cannons_core_knuckles_time_switch_ticks_remaining > 0)
  {
        if (cannons_core_knuckles_time_switch_countdown_enabled && ((--cannons_core_knuckles_time_switch_ticks_remaining) == 0))
    {
            SE_Call(0x1002, tp, 0, 0);
            SE_SetVoiceVolume(tp, -1, (s8)cannons_core_knuckles_time_switch_warning_volume);
            SetTimeSwitchSignal(tp, 0);
        }
        sa2GameState.timeStopMask = 2;
    }
  else
  {
        cannons_core_knuckles_time_switch_warning_ticks_remaining = 0;
        sa2GameState.timeStopMask = 0;
    }
    if (cannons_core_knuckles_time_switch_warning_active == 0)
  {
        if (cannons_core_knuckles_time_switch_motion_byte >= 50)
            cannons_core_knuckles_time_switch_motion_byte -= 30;
        else
            cannons_core_knuckles_time_switch_motion_byte = 20;
    }
    cannons_core_knuckles_time_switch_ticks_previous_update = cannons_core_knuckles_time_switch_ticks_remaining;
}


void CountDownTimerManagerDest(task *tp)
{
    cannons_core_knuckles_time_switch_state_task_pointer = (void *)0;
}

void CreateTimeSwitchManager(void)
{
    if (!cannons_core_knuckles_time_switch_state_task_pointer)
  {
        cannons_core_knuckles_time_switch_state_task_pointer = CreateElementalTask(2, LEV_2, CountDownTimerManagerTaskExec, CountDownTimerManagerTaskExecTaskName);
    // DEV: original bug. The time-switch manager sets a destructor after an unchecked task allocation.
        cannons_core_knuckles_time_switch_state_task_pointer->dest = CountDownTimerManagerDest;
        cannons_core_knuckles_time_switch_warning_ticks_remaining = (cannons_core_knuckles_time_switch_ticks_previous_update = (cannons_core_knuckles_time_switch_ticks_remaining = 0));
        cannons_core_knuckles_time_switch_motion_byte = 255;
        cannons_core_knuckles_time_switch_warning_active = 0;
    }
}

#include <STAGE/stg38_cannons_core_knuckles_stage_runtime_private.h>

s32 cannons_core_knuckles_time_switch_warning_active;
s32 cannons_core_knuckles_time_switch_warning_ticks_remaining;
s32 cannons_core_knuckles_time_switch_ticks_previous_update;
s32 cannons_core_knuckles_time_switch_ticks_remaining;
task *cannons_core_knuckles_time_switch_state_task_pointer;

#include "assets/stg38D/cc_switch.inc"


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
#include "samt/sonic/task/taskexec.h"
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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
typedef char CheckSize_CnkDiffuseStream24[(sizeof(CnkDiffuseStream24)==396)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[21];
    Uint32 end;
} CnkDiffuseStream21;
typedef char CheckSize_CnkDiffuseStream21[(sizeof(CnkDiffuseStream21)==348)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[35];
    Uint32 end;
} CnkDiffuseStream35;
typedef char CheckSize_CnkDiffuseStream35[(sizeof(CnkDiffuseStream35)==572)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[142];
    Uint32 end;
} CnkDiffuseStream142;
typedef char CheckSize_CnkDiffuseStream142[(sizeof(CnkDiffuseStream142)==2284)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[127];
    Uint32 end;
} CnkDiffuseStream127;
typedef char CheckSize_CnkDiffuseStream127[(sizeof(CnkDiffuseStream127)==2044)?1:-1];
extern char CountDownTimerManagerTaskExecTaskName[30];
extern char cannons_core_knuckles_ct256_1_name[8];
extern char cannons_core_knuckles_dz_cc_goaldoor128_name[18];
extern char cannons_core_knuckles_dz_cc_goaldoor_glass32_name[23];
extern char cannons_core_knuckles_dz_cc_goaldoor_shaft32_name[23];
extern char cannons_core_knuckles_dz_cc_goaldoor_side32_name[22];
extern char cannons_core_knuckles_miu128_cc019_name[13];
extern char cannons_core_knuckles_miu256_cc002_name[13];
extern char cannons_core_knuckles_miu32_cc002_name[12];
extern NJS_TEXNAME cannons_core_knuckles_scene_texture_names[8];
extern NJS_TEXLIST cannons_core_knuckles_scene_texture_list;
extern Sint16 cannons_core_knuckles_scene_01_model_polygons[118];
extern CnkDiffuseStream24 cannons_core_knuckles_scene_01_vertices;
extern NJS_CNK_MODEL cannons_core_knuckles_scene_01_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_scene_object_01;
extern Sint16 cannons_core_knuckles_scene_02_model_polygons[78];
extern CnkDiffuseStream21 cannons_core_knuckles_scene_02_vertices;
extern NJS_CNK_MODEL cannons_core_knuckles_scene_02_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_scene_object_02;
extern Sint16 cannons_core_knuckles_scene_03_model_polygons[78];
extern CnkDiffuseStream21 cannons_core_knuckles_scene_03_vertices;
extern NJS_CNK_MODEL cannons_core_knuckles_scene_03_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_scene_object_03;
extern NJS_CNK_OBJECT cannons_core_knuckles_scene_object_04;
extern Sint16 cannons_core_knuckles_scene_05_model_polygons[186];
extern CnkDiffuseStream35 cannons_core_knuckles_scene_04_vertices;
extern NJS_CNK_MODEL cannons_core_knuckles_scene_05_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_scene_object_05;
extern Sint16 cannons_core_knuckles_scene_06_model_polygons[186];
extern CnkDiffuseStream35 cannons_core_knuckles_scene_05_vertices;
extern NJS_CNK_MODEL cannons_core_knuckles_scene_06_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_scene_object_06;
extern NJS_CNK_OBJECT cannons_core_knuckles_scene_object_07;
extern Sint16 cannons_core_knuckles_scene_08_model_polygons[606];
extern CnkDiffuseStream142 cannons_core_knuckles_scene_06_vertices;
extern NJS_CNK_MODEL cannons_core_knuckles_scene_08_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_scene_object_08;
extern Sint16 cannons_core_knuckles_scene_09_model_polygons[78];
extern CnkDiffuseStream21 cannons_core_knuckles_scene_07_vertices;
extern NJS_CNK_MODEL cannons_core_knuckles_scene_09_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_scene_object_09;
extern Sint16 cannons_core_knuckles_scene_10_model_polygons[78];
extern CnkDiffuseStream21 cannons_core_knuckles_scene_08_vertices;
extern NJS_CNK_MODEL cannons_core_knuckles_scene_10_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_scene_object_10;
extern NJS_CNK_OBJECT cannons_core_knuckles_scene_object_11;
extern Sint16 cannons_core_knuckles_scene_12_model_polygons[186];
extern CnkDiffuseStream35 cannons_core_knuckles_scene_09_vertices;
extern NJS_CNK_MODEL cannons_core_knuckles_scene_12_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_scene_object_12;
extern Sint16 cannons_core_knuckles_scene_13_model_polygons[186];
extern CnkDiffuseStream35 cannons_core_knuckles_scene_10_vertices;
extern NJS_CNK_MODEL cannons_core_knuckles_scene_13_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_scene_object_13;
extern NJS_CNK_OBJECT cannons_core_knuckles_scene_object_14;
extern Sint16 cannons_core_knuckles_scene_15_model_polygons[520];
extern CnkDiffuseStream127 cannons_core_knuckles_scene_11_vertices;
extern NJS_CNK_MODEL cannons_core_knuckles_scene_15_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_scene_object_15;
extern NJS_CNK_OBJECT cannons_core_knuckles_scene_object_16;


char CountDownTimerManagerTaskExecTaskName[30] __attribute__((aligned(4))) = "CountDownTimerManagerTaskExec";


char cannons_core_knuckles_ct256_1_name[8] __attribute__((aligned(4))) = "ct256_1";


char cannons_core_knuckles_dz_cc_goaldoor128_name[18] __attribute__((aligned(4))) = "dz_cc_goaldoor128";


char cannons_core_knuckles_dz_cc_goaldoor_glass32_name[23] __attribute__((aligned(4))) = "dz_cc_goaldoor_glass32";


char cannons_core_knuckles_dz_cc_goaldoor_shaft32_name[23] __attribute__((aligned(4))) = "dz_cc_goaldoor_shaft32";


char cannons_core_knuckles_dz_cc_goaldoor_side32_name[22] __attribute__((aligned(4))) = "dz_cc_goaldoor_side32";


char cannons_core_knuckles_miu128_cc019_name[13] __attribute__((aligned(4))) = "miu128_cc019";


char cannons_core_knuckles_miu256_cc002_name[13] __attribute__((aligned(4))) = "miu256_cc002";


char cannons_core_knuckles_miu32_cc002_name[12] __attribute__((aligned(4))) = "miu32_cc002";


NJS_TEXNAME cannons_core_knuckles_scene_texture_names[8] = {
#include "assets/stg38D/cannons_core_knuckles_scene_texture_names.inc"
    { cannons_core_knuckles_scene_texture_names_fields_0(cannons_core_knuckles_ct256_1_name) },
    { cannons_core_knuckles_scene_texture_names_fields_1(cannons_core_knuckles_dz_cc_goaldoor128_name) },
    { cannons_core_knuckles_scene_texture_names_fields_2(cannons_core_knuckles_dz_cc_goaldoor_glass32_name) },
    { cannons_core_knuckles_scene_texture_names_fields_3(cannons_core_knuckles_dz_cc_goaldoor_shaft32_name) },
    { cannons_core_knuckles_scene_texture_names_fields_4(cannons_core_knuckles_dz_cc_goaldoor_side32_name) },
    { cannons_core_knuckles_scene_texture_names_fields_5(cannons_core_knuckles_miu128_cc019_name) },
    { cannons_core_knuckles_scene_texture_names_fields_6(cannons_core_knuckles_miu256_cc002_name) },
    { cannons_core_knuckles_scene_texture_names_fields_7(cannons_core_knuckles_miu32_cc002_name) },
};


NJS_TEXLIST cannons_core_knuckles_scene_texture_list = {
#include "assets/stg38D/cannons_core_knuckles_scene_texture_list.inc"
    cannons_core_knuckles_scene_texture_list_fields_0(cannons_core_knuckles_scene_texture_names)
};


Sint16 cannons_core_knuckles_scene_01_model_polygons[118] = {
ASSET_cannons_core_knuckles_scene_01_model_polygons
};


CnkDiffuseStream24 cannons_core_knuckles_scene_01_vertices = {
ASSET_cannons_core_knuckles_scene_01_vertices
};


NJS_CNK_MODEL cannons_core_knuckles_scene_01_model = {
#include "assets/stg38D/cannons_core_knuckles_scene_01_model.inc"
    cannons_core_knuckles_scene_01_model_fields_0((Sint32*)&cannons_core_knuckles_scene_01_vertices, cannons_core_knuckles_scene_01_model_polygons)
};


NJS_CNK_OBJECT cannons_core_knuckles_scene_object_01 = {
#include "assets/stg38D/cannons_core_knuckles_scene_object_01.inc"
    cannons_core_knuckles_scene_object_01_fields_0(&cannons_core_knuckles_scene_01_model, NULL, NULL)
};


Sint16 cannons_core_knuckles_scene_02_model_polygons[78] = {
ASSET_cannons_core_knuckles_scene_02_model_polygons
};


CnkDiffuseStream21 cannons_core_knuckles_scene_02_vertices = {
ASSET_cannons_core_knuckles_scene_02_vertices
};


NJS_CNK_MODEL cannons_core_knuckles_scene_02_model = {
#include "assets/stg38D/cannons_core_knuckles_scene_02_model.inc"
    cannons_core_knuckles_scene_02_model_fields_0((Sint32*)&cannons_core_knuckles_scene_02_vertices, cannons_core_knuckles_scene_02_model_polygons)
};


NJS_CNK_OBJECT cannons_core_knuckles_scene_object_02 = {
#include "assets/stg38D/cannons_core_knuckles_scene_object_02.inc"
    cannons_core_knuckles_scene_object_02_fields_0(&cannons_core_knuckles_scene_02_model, NULL, NULL)
};


Sint16 cannons_core_knuckles_scene_03_model_polygons[78] = {
ASSET_cannons_core_knuckles_scene_03_model_polygons
};


CnkDiffuseStream21 cannons_core_knuckles_scene_03_vertices = {
ASSET_cannons_core_knuckles_scene_03_vertices
};


NJS_CNK_MODEL cannons_core_knuckles_scene_03_model = {
#include "assets/stg38D/cannons_core_knuckles_scene_03_model.inc"
    cannons_core_knuckles_scene_03_model_fields_0((Sint32*)&cannons_core_knuckles_scene_03_vertices, cannons_core_knuckles_scene_03_model_polygons)
};


NJS_CNK_OBJECT cannons_core_knuckles_scene_object_03 = {
#include "assets/stg38D/cannons_core_knuckles_scene_object_03.inc"
    cannons_core_knuckles_scene_object_03_fields_0(&cannons_core_knuckles_scene_03_model, NULL, &cannons_core_knuckles_scene_object_02)
};


NJS_CNK_OBJECT cannons_core_knuckles_scene_object_04 = {
#include "assets/stg38D/cannons_core_knuckles_scene_object_04.inc"
    cannons_core_knuckles_scene_object_04_fields_0(NULL, &cannons_core_knuckles_scene_object_03, NULL)
};


Sint16 cannons_core_knuckles_scene_05_model_polygons[186] = {
ASSET_cannons_core_knuckles_scene_05_model_polygons
};


CnkDiffuseStream35 cannons_core_knuckles_scene_04_vertices = {
ASSET_cannons_core_knuckles_scene_04_vertices
};


NJS_CNK_MODEL cannons_core_knuckles_scene_05_model = {
#include "assets/stg38D/cannons_core_knuckles_scene_05_model.inc"
    cannons_core_knuckles_scene_05_model_fields_0((Sint32*)&cannons_core_knuckles_scene_04_vertices, cannons_core_knuckles_scene_05_model_polygons)
};


NJS_CNK_OBJECT cannons_core_knuckles_scene_object_05 = {
#include "assets/stg38D/cannons_core_knuckles_scene_object_05.inc"
    cannons_core_knuckles_scene_object_05_fields_0(&cannons_core_knuckles_scene_05_model, NULL, NULL)
};


Sint16 cannons_core_knuckles_scene_06_model_polygons[186] = {
ASSET_cannons_core_knuckles_scene_06_model_polygons
};


CnkDiffuseStream35 cannons_core_knuckles_scene_05_vertices = {
ASSET_cannons_core_knuckles_scene_05_vertices
};


NJS_CNK_MODEL cannons_core_knuckles_scene_06_model = {
#include "assets/stg38D/cannons_core_knuckles_scene_06_model.inc"
    cannons_core_knuckles_scene_06_model_fields_0((Sint32*)&cannons_core_knuckles_scene_05_vertices, cannons_core_knuckles_scene_06_model_polygons)
};


NJS_CNK_OBJECT cannons_core_knuckles_scene_object_06 = {
#include "assets/stg38D/cannons_core_knuckles_scene_object_06.inc"
    cannons_core_knuckles_scene_object_06_fields_0(&cannons_core_knuckles_scene_06_model, NULL, &cannons_core_knuckles_scene_object_05)
};


NJS_CNK_OBJECT cannons_core_knuckles_scene_object_07 = {
#include "assets/stg38D/cannons_core_knuckles_scene_object_07.inc"
    cannons_core_knuckles_scene_object_07_fields_0(NULL, &cannons_core_knuckles_scene_object_06, &cannons_core_knuckles_scene_object_04)
};


Sint16 cannons_core_knuckles_scene_08_model_polygons[606] = {
ASSET_cannons_core_knuckles_scene_08_model_polygons
};


CnkDiffuseStream142 cannons_core_knuckles_scene_06_vertices = {
ASSET_cannons_core_knuckles_scene_06_vertices
};


NJS_CNK_MODEL cannons_core_knuckles_scene_08_model = {
#include "assets/stg38D/cannons_core_knuckles_scene_08_model.inc"
    cannons_core_knuckles_scene_08_model_fields_0((Sint32*)&cannons_core_knuckles_scene_06_vertices, cannons_core_knuckles_scene_08_model_polygons)
};


NJS_CNK_OBJECT cannons_core_knuckles_scene_object_08 = {
#include "assets/stg38D/cannons_core_knuckles_scene_object_08.inc"
    cannons_core_knuckles_scene_object_08_fields_0(&cannons_core_knuckles_scene_08_model, &cannons_core_knuckles_scene_object_07, &cannons_core_knuckles_scene_object_01)
};


Sint16 cannons_core_knuckles_scene_09_model_polygons[78] = {
ASSET_cannons_core_knuckles_scene_09_model_polygons
};


CnkDiffuseStream21 cannons_core_knuckles_scene_07_vertices = {
ASSET_cannons_core_knuckles_scene_07_vertices
};


NJS_CNK_MODEL cannons_core_knuckles_scene_09_model = {
#include "assets/stg38D/cannons_core_knuckles_scene_09_model.inc"
    cannons_core_knuckles_scene_09_model_fields_0((Sint32*)&cannons_core_knuckles_scene_07_vertices, cannons_core_knuckles_scene_09_model_polygons)
};


NJS_CNK_OBJECT cannons_core_knuckles_scene_object_09 = {
#include "assets/stg38D/cannons_core_knuckles_scene_object_09.inc"
    cannons_core_knuckles_scene_object_09_fields_0(&cannons_core_knuckles_scene_09_model, NULL, NULL)
};


Sint16 cannons_core_knuckles_scene_10_model_polygons[78] = {
ASSET_cannons_core_knuckles_scene_10_model_polygons
};


CnkDiffuseStream21 cannons_core_knuckles_scene_08_vertices = {
ASSET_cannons_core_knuckles_scene_08_vertices
};


NJS_CNK_MODEL cannons_core_knuckles_scene_10_model = {
#include "assets/stg38D/cannons_core_knuckles_scene_10_model.inc"
    cannons_core_knuckles_scene_10_model_fields_0((Sint32*)&cannons_core_knuckles_scene_08_vertices, cannons_core_knuckles_scene_10_model_polygons)
};


NJS_CNK_OBJECT cannons_core_knuckles_scene_object_10 = {
#include "assets/stg38D/cannons_core_knuckles_scene_object_10.inc"
    cannons_core_knuckles_scene_object_10_fields_0(&cannons_core_knuckles_scene_10_model, NULL, &cannons_core_knuckles_scene_object_09)
};


NJS_CNK_OBJECT cannons_core_knuckles_scene_object_11 = {
#include "assets/stg38D/cannons_core_knuckles_scene_object_11.inc"
    cannons_core_knuckles_scene_object_11_fields_0(NULL, &cannons_core_knuckles_scene_object_10, NULL)
};


Sint16 cannons_core_knuckles_scene_12_model_polygons[186] = {
ASSET_cannons_core_knuckles_scene_12_model_polygons
};


CnkDiffuseStream35 cannons_core_knuckles_scene_09_vertices = {
ASSET_cannons_core_knuckles_scene_09_vertices
};


NJS_CNK_MODEL cannons_core_knuckles_scene_12_model = {
#include "assets/stg38D/cannons_core_knuckles_scene_12_model.inc"
    cannons_core_knuckles_scene_12_model_fields_0((Sint32*)&cannons_core_knuckles_scene_09_vertices, cannons_core_knuckles_scene_12_model_polygons)
};


NJS_CNK_OBJECT cannons_core_knuckles_scene_object_12 = {
#include "assets/stg38D/cannons_core_knuckles_scene_object_12.inc"
    cannons_core_knuckles_scene_object_12_fields_0(&cannons_core_knuckles_scene_12_model, NULL, NULL)
};


Sint16 cannons_core_knuckles_scene_13_model_polygons[186] = {
ASSET_cannons_core_knuckles_scene_13_model_polygons
};


CnkDiffuseStream35 cannons_core_knuckles_scene_10_vertices = {
ASSET_cannons_core_knuckles_scene_10_vertices
};


NJS_CNK_MODEL cannons_core_knuckles_scene_13_model = {
#include "assets/stg38D/cannons_core_knuckles_scene_13_model.inc"
    cannons_core_knuckles_scene_13_model_fields_0((Sint32*)&cannons_core_knuckles_scene_10_vertices, cannons_core_knuckles_scene_13_model_polygons)
};


NJS_CNK_OBJECT cannons_core_knuckles_scene_object_13 = {
#include "assets/stg38D/cannons_core_knuckles_scene_object_13.inc"
    cannons_core_knuckles_scene_object_13_fields_0(&cannons_core_knuckles_scene_13_model, NULL, &cannons_core_knuckles_scene_object_12)
};


NJS_CNK_OBJECT cannons_core_knuckles_scene_object_14 = {
#include "assets/stg38D/cannons_core_knuckles_scene_object_14.inc"
    cannons_core_knuckles_scene_object_14_fields_0(NULL, &cannons_core_knuckles_scene_object_13, &cannons_core_knuckles_scene_object_11)
};


Sint16 cannons_core_knuckles_scene_15_model_polygons[520] = {
ASSET_cannons_core_knuckles_scene_15_model_polygons
};


CnkDiffuseStream127 cannons_core_knuckles_scene_11_vertices = {
ASSET_cannons_core_knuckles_scene_11_vertices
};


NJS_CNK_MODEL cannons_core_knuckles_scene_15_model = {
#include "assets/stg38D/cannons_core_knuckles_scene_15_model.inc"
    cannons_core_knuckles_scene_15_model_fields_0((Sint32*)&cannons_core_knuckles_scene_11_vertices, cannons_core_knuckles_scene_15_model_polygons)
};


NJS_CNK_OBJECT cannons_core_knuckles_scene_object_15 = {
#include "assets/stg38D/cannons_core_knuckles_scene_object_15.inc"
    cannons_core_knuckles_scene_object_15_fields_0(&cannons_core_knuckles_scene_15_model, &cannons_core_knuckles_scene_object_14, &cannons_core_knuckles_scene_object_08)
};


NJS_CNK_OBJECT cannons_core_knuckles_scene_object_16 = {
#include "assets/stg38D/cannons_core_knuckles_scene_object_16.inc"
    cannons_core_knuckles_scene_object_16_fields_0(NULL, &cannons_core_knuckles_scene_object_15, NULL)
};

/* Animated platform motion and its runtime assets. */
size_assert(NJS_MKEY_F, 16);
size_assert(NJS_MDATA3, 24);
size_assert(NJS_MOTION, 12);

NJS_MKEY_F cannons_core_knuckles_scene_vector_keys_01[172] = {
ASSET_cannons_core_knuckles_scene_vector_keys_01
};

NJS_MKEY_F cannons_core_knuckles_scene_vector_keys_02[86] = {
ASSET_cannons_core_knuckles_scene_vector_keys_02
};

NJS_MKEY_F cannons_core_knuckles_scene_vector_keys_03[91] = {
ASSET_cannons_core_knuckles_scene_vector_keys_03
};

NJS_MKEY_F cannons_core_knuckles_scene_vector_keys_04[19] = {
ASSET_cannons_core_knuckles_scene_vector_keys_04
};

NJS_MKEY_F cannons_core_knuckles_scene_vector_keys_05[19] = {
ASSET_cannons_core_knuckles_scene_vector_keys_05
};

NJS_MKEY_F cannons_core_knuckles_scene_vector_keys_06[178] = {
ASSET_cannons_core_knuckles_scene_vector_keys_06
};

NJS_MKEY_F cannons_core_knuckles_scene_vector_keys_07[86] = {
ASSET_cannons_core_knuckles_scene_vector_keys_07
};

NJS_MKEY_F cannons_core_knuckles_scene_vector_keys_08[91] = {
ASSET_cannons_core_knuckles_scene_vector_keys_08
};

NJS_MKEY_F cannons_core_knuckles_scene_vector_keys_09[19] = {
ASSET_cannons_core_knuckles_scene_vector_keys_09
};

NJS_MKEY_F cannons_core_knuckles_scene_vector_keys_10[19] = {
ASSET_cannons_core_knuckles_scene_vector_keys_10
};

NJS_MDATA3 cannons_core_knuckles_scene_motion_tracks[16] = {
#include "assets/stg38D/cannons_core_knuckles_scene_motion_tracks.inc"
    { cannons_core_knuckles_scene_motion_tracks_fields_0(0, 0, 0) },
    { cannons_core_knuckles_scene_motion_tracks_fields_1(cannons_core_knuckles_scene_vector_keys_01, 0, 0) },
    { cannons_core_knuckles_scene_motion_tracks_fields_2(0, 0, 0) },
    { cannons_core_knuckles_scene_motion_tracks_fields_3(cannons_core_knuckles_scene_vector_keys_02, 0, 0) },
    { cannons_core_knuckles_scene_motion_tracks_fields_4(cannons_core_knuckles_scene_vector_keys_03, 0, 0) },
    { cannons_core_knuckles_scene_motion_tracks_fields_5(0, 0, 0) },
    { cannons_core_knuckles_scene_motion_tracks_fields_6(cannons_core_knuckles_scene_vector_keys_04, 0, 0) },
    { cannons_core_knuckles_scene_motion_tracks_fields_7(cannons_core_knuckles_scene_vector_keys_05, 0, 0) },
    { cannons_core_knuckles_scene_motion_tracks_fields_8(cannons_core_knuckles_scene_vector_keys_06, 0, 0) },
    { cannons_core_knuckles_scene_motion_tracks_fields_9(0, 0, 0) },
    { cannons_core_knuckles_scene_motion_tracks_fields_10(cannons_core_knuckles_scene_vector_keys_07, 0, 0) },
    { cannons_core_knuckles_scene_motion_tracks_fields_11(cannons_core_knuckles_scene_vector_keys_08, 0, 0) },
    { cannons_core_knuckles_scene_motion_tracks_fields_12(0, 0, 0) },
    { cannons_core_knuckles_scene_motion_tracks_fields_13(cannons_core_knuckles_scene_vector_keys_09, 0, 0) },
    { cannons_core_knuckles_scene_motion_tracks_fields_14(cannons_core_knuckles_scene_vector_keys_10, 0, 0) },
    { cannons_core_knuckles_scene_motion_tracks_fields_15(0, 0, 0) },
};

NJS_MOTION cannons_core_knuckles_scene_motion = {
#include "assets/stg38D/cannons_core_knuckles_scene_motion.inc"
    cannons_core_knuckles_scene_motion_fields_0(cannons_core_knuckles_scene_motion_tracks)
};

NJS_CNK_OBJECT *cannons_core_knuckles_scene_object_pointer = &cannons_core_knuckles_scene_object_16;
NJS_TEXLIST *cannons_core_knuckles_scene_texture_list_table[2] = {
#include "assets/stg38D/cannons_core_knuckles_scene_texture_list_table.inc"
    cannons_core_knuckles_scene_texture_list_table_fields_0(&cannons_core_knuckles_scene_texture_list),
};

s32 cannons_core_knuckles_goal_door_first_sound_volume =
ASSET_lbl_38_data_912E4
;
s32 cannons_core_knuckles_goal_door_second_sound_volume =
ASSET_lbl_38_data_912E8
;
s32 cannons_core_knuckles_goal_door_third_sound_volume =
ASSET_lbl_38_data_912EC
;
s32 cannons_core_knuckles_goal_door_wait_loop_volume =
ASSET_lbl_38_data_912F0
;
s32 cannons_core_knuckles_goal_door_second_sound_frame =
ASSET_lbl_38_data_912F4
;
s32 cannons_core_knuckles_goal_door_third_sound_frame =
ASSET_lbl_38_data_912F8
;
s32 cannons_core_knuckles_goal_door_open_delay =
ASSET_lbl_38_data_912FC
;

void StartGoalDoorCamera(task *tp);
void AdvanceGoalDoorAnimation(task *tp);
void WaitGoalDoorClear(task *tp);

task_exec stg38_object_goal_door_exec_callback_table[3] = {
    StartGoalDoorCamera,
    AdvanceGoalDoorAnimation,
    WaitGoalDoorClear,
};
s32 cannons_core_knuckles_goal_door_clear_delay =
ASSET_lbl_38_data_9130C
;


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char cannons_core_knuckles_switch_texture_names_dz_cc_blackbox256_texture_name[18];
extern char cannons_core_knuckles_switch_texture_names_dz_cc_clearswitch64_texture_name[20];
extern char cannons_core_knuckles_switch_texture_names_dz_cc_tswitchball32_texture_name[20];
extern char cannons_core_knuckles_switch_texture_names_kd_lk_un108_texture_name[12];
extern char cannons_core_knuckles_switch_texture_names_kd_lk_un404_texture_name[12];
extern NJS_TEXNAME cannons_core_knuckles_switch_platform_models_texture_list_texture_descriptors[5];


char cannons_core_knuckles_switch_texture_names_dz_cc_blackbox256_texture_name[18] __attribute__((aligned(4))) = "dz_cc_blackbox256";


char cannons_core_knuckles_switch_texture_names_dz_cc_clearswitch64_texture_name[20] __attribute__((aligned(4))) = "dz_cc_clearswitch64";


char cannons_core_knuckles_switch_texture_names_dz_cc_tswitchball32_texture_name[20] __attribute__((aligned(4))) = "dz_cc_tswitchball32";


char cannons_core_knuckles_switch_texture_names_kd_lk_un108_texture_name[12] __attribute__((aligned(4))) = "kd_lk_un108";


char cannons_core_knuckles_switch_texture_names_kd_lk_un404_texture_name[12] __attribute__((aligned(4))) = "kd_lk_un404";


NJS_TEXNAME cannons_core_knuckles_switch_platform_models_texture_list_texture_descriptors[5] = {
    { cannons_core_knuckles_switch_texture_names_dz_cc_blackbox256_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_switch_texture_names_dz_cc_clearswitch64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_switch_texture_names_dz_cc_tswitchball32_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_switch_texture_names_kd_lk_un108_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_switch_texture_names_kd_lk_un404_texture_name, 0x0u, 0x0u }
};

#include "assets/stg38D/cc_switch_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "STAGE/stg38_cannons_core_knuckles_stage_runtime_private.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[48];
    Uint32 end;
} CnkDiffuseStream48;
size_assert(CnkDiffuseStream48, 780);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[57];
    Uint32 end;
} CnkDiffuseStream57;
size_assert(CnkDiffuseStream57, 924);

extern NJS_TEXNAME cannons_core_knuckles_switch_platform_models_texture_list_texture_descriptors[5];


NJS_TEXLIST cannons_core_knuckles_switch_platform_models_texture_list = {
#include "assets/stg38D/cannons_core_knuckles_switch_platform_models_texture_list.inc"
    cannons_core_knuckles_switch_platform_models_texture_list_fields_0(cannons_core_knuckles_switch_platform_models_texture_list_texture_descriptors)
};


Sint16 cannons_core_knuckles_switch_platform_models_model_01_polygons[452] = {
ASSET_cannons_core_knuckles_switch_platform_models_model_01_polygons
};


CnkDiffuseStream57 cannons_core_knuckles_switch_platform_models_01_vertices = {
ASSET_cannons_core_knuckles_switch_platform_models_01_vertices
};


NJS_CNK_MODEL cannons_core_knuckles_switch_platform_models_model_01 = {
#include "assets/stg38D/cannons_core_knuckles_switch_platform_models_model_01.inc"
    cannons_core_knuckles_switch_platform_models_model_01_fields_0((Sint32*)&cannons_core_knuckles_switch_platform_models_01_vertices, cannons_core_knuckles_switch_platform_models_model_01_polygons)
};


Sint16 cannons_core_knuckles_switch_platform_models_model_02_polygons[350] = {
ASSET_cannons_core_knuckles_switch_platform_models_model_02_polygons
};


CnkDiffuseStream48 cannons_core_knuckles_switch_platform_models_02_vertices = {
ASSET_cannons_core_knuckles_switch_platform_models_02_vertices
};


NJS_CNK_MODEL cannons_core_knuckles_switch_platform_models_model_02 = {
#include "assets/stg38D/cannons_core_knuckles_switch_platform_models_model_02.inc"
    cannons_core_knuckles_switch_platform_models_model_02_fields_0((Sint32*)&cannons_core_knuckles_switch_platform_models_02_vertices, cannons_core_knuckles_switch_platform_models_model_02_polygons)
};


NJS_MATERIAL cannons_core_knuckles_switch_platform_models_03_materials[1] = {
ASSET_cannons_core_knuckles_switch_platform_models_03_materials
};


Sint16 cannons_core_knuckles_switch_platform_models_model_face_indices[60] = {
ASSET_lbl_38_data_920D8
};


NJS_MESHSET_GC24 cannons_core_knuckles_switch_platform_models_model_mesh_sets[1] = {
#include "assets/stg38D/cannons_core_knuckles_switch_platform_models_odel_mesh_sets.inc"
cannons_core_knuckles_switch_platform_models_odel_mesh_sets_fields_0(cannons_core_knuckles_switch_platform_models_model_face_indices)
};


NJS_POINT3 cannons_core_knuckles_switch_platform_models_03_positions[17] = {
ASSET_cannons_core_knuckles_switch_platform_models_03_positions
};


NJS_VECTOR cannons_core_knuckles_switch_platform_models_03_normals[17] = {
ASSET_cannons_core_knuckles_switch_platform_models_03_normals
};


NJS_MODEL cannons_core_knuckles_switch_platform_models_model = {
#include "assets/stg38D/cannons_core_knuckles_switch_platform_models_model.inc"
    cannons_core_knuckles_switch_platform_models_model_fields_0(cannons_core_knuckles_switch_platform_models_03_positions, cannons_core_knuckles_switch_platform_models_03_normals, (NJS_MESHSET*)&cannons_core_knuckles_switch_platform_models_model_mesh_sets, cannons_core_knuckles_switch_platform_models_03_materials)
};


NJS_OBJECT cannons_core_knuckles_switch_platform_models_object = {
#include "assets/stg38D/cannons_core_knuckles_switch_platform_models_object.inc"
    cannons_core_knuckles_switch_platform_models_object_fields_0(&cannons_core_knuckles_switch_platform_models_model, NULL, NULL)
};

NJS_CNK_MODEL *cannons_core_knuckles_switch_platform_models_model_table_01[1] = { &cannons_core_knuckles_switch_platform_models_model_01 };
NJS_CNK_MODEL *cannons_core_knuckles_switch_platform_models_model_table_02[1] = { &cannons_core_knuckles_switch_platform_models_model_02 };
NJS_TEXLIST *cannons_core_knuckles_switch_platform_models_texture_list_table[2] = { &cannons_core_knuckles_switch_platform_models_texture_list, NULL };
Sint32 cannons_core_knuckles_switch_platform_models_signed_word =
ASSET_cannons_core_knuckles_switch_platform_models_signed_word
;

task_exec stg38_clear_switch_set_state_callback_table[3] = { ClearSwitchEnterWait, ClearSwitchEnterMove, ClearSwitchEnterStopped };
task_exec stg38_clear_switch_update_state_callback_table[4] = { CheckClearSwitchRider, UpdateClearSwitchHeight, StopClearSwitchVerticalMotion, NULL };

char cannons_core_knuckles_miu_chunk_models_miu128_cg007_texture_name[13] __attribute__((aligned(4))) = "miu128_cg007";
