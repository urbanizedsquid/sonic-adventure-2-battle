/** Tails's Cannon's Core shutter, which opens in response to its placed trigger. */
#include "assets/stg36D/kd_ls_models.inc"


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
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[57];
    Uint32 end;
} CnkDiffuseStream57;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[38];
    Uint32 end;
} CnkDiffuseStream38;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[74];
    Uint32 end;
} CnkDiffuseStream74;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[32];
    Uint32 end;
} CnkDiffuseStream32;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream57[(sizeof(CnkDiffuseStream57) == 924) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream38[(sizeof(CnkDiffuseStream38) == 620) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream74[(sizeof(CnkDiffuseStream74) == 1196) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream32[(sizeof(CnkDiffuseStream32) == 524) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream12[(sizeof(CnkDiffuseStream12) == 204) ? 1 : -1];
extern char cannons_core_tails_kd_ls_models_kd_ls_gc303_name[12];
extern char cannons_core_tails_kd_ls_models_kd_ls_unit804_name[14];
extern char cannons_core_tails_kd_ls_models_kd_ls_unit805_name[14];
extern char cannons_core_tails_kd_ls_models_kd_ls_unit806_name[14];
extern char cannons_core_tails_kd_ls_models_kd_ls_unit807_name[14];
extern char cannons_core_tails_kd_ls_models_kd_ls_unit808_name[14];
extern char cannons_core_tails_kd_ls_models_kd_ls_unit809_name[14];
extern char cannons_core_tails_kd_ls_models_kd_ls_unit810_name[14];
extern char cannons_core_tails_kd_ls_models_kd_ls_unit811_name[14];
extern NJS_TEXNAME cannons_core_tails_kd_ls_models_texture_names[9];
#include <STAGE/stg36_cannons_core_tails/stage_runtime_private.h>
extern Sint16 cannons_core_tails_kd_ls_models_01_model_polygon_commands[26];
extern CnkDiffuseStream4 cannons_core_tails_kd_ls_models_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_tails_kd_ls_models_01_model;

extern Sint16 cannons_core_tails_kd_ls_models_02_model_polygon_commands[296];
extern CnkDiffuseStream57 cannons_core_tails_kd_ls_models_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_tails_kd_ls_models_02_model;

extern Sint16 cannons_core_tails_kd_ls_models_03_model_polygon_commands[162];
extern CnkDiffuseStream38 cannons_core_tails_kd_ls_models_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_tails_kd_ls_models_03_model;

extern Sint16 cannons_core_tails_kd_ls_models_04_model_polygon_commands[16];
extern CnkDiffuseStream4 cannons_core_tails_kd_ls_models_vertex_commands_04;
extern NJS_CNK_MODEL cannons_core_tails_kd_ls_models_04_model;

extern Sint16 cannons_core_tails_kd_ls_models_05_model_polygon_commands[334];
extern CnkDiffuseStream74 cannons_core_tails_kd_ls_models_vertex_commands_05;
extern NJS_CNK_MODEL cannons_core_tails_kd_ls_models_05_model;

extern Sint16 cannons_core_tails_kd_ls_models_06_model_polygon_commands[238];
extern CnkDiffuseStream32 cannons_core_tails_kd_ls_models_vertex_commands_06;
extern NJS_CNK_MODEL cannons_core_tails_kd_ls_models_06_model;

extern Sint16 cannons_core_tails_kd_ls_models_07_model_polygon_commands[28];
extern CnkDiffuseStream12 cannons_core_tails_kd_ls_models_vertex_commands_07;
extern NJS_CNK_MODEL cannons_core_tails_kd_ls_models_07_model;

char cannons_core_tails_kd_ls_models_kd_ls_gc303_name[12] __attribute__((aligned(4))) = "kd_ls_gc303";

char cannons_core_tails_kd_ls_models_kd_ls_unit804_name[14] __attribute__((aligned(4))) = "kd_ls_unit804";

char cannons_core_tails_kd_ls_models_kd_ls_unit805_name[14] __attribute__((aligned(4))) = "kd_ls_unit805";

char cannons_core_tails_kd_ls_models_kd_ls_unit806_name[14] __attribute__((aligned(4))) = "kd_ls_unit806";

char cannons_core_tails_kd_ls_models_kd_ls_unit807_name[14] __attribute__((aligned(4))) = "kd_ls_unit807";

char cannons_core_tails_kd_ls_models_kd_ls_unit808_name[14] __attribute__((aligned(4))) = "kd_ls_unit808";

char cannons_core_tails_kd_ls_models_kd_ls_unit809_name[14] __attribute__((aligned(4))) = "kd_ls_unit809";

char cannons_core_tails_kd_ls_models_kd_ls_unit810_name[14] __attribute__((aligned(4))) = "kd_ls_unit810";

char cannons_core_tails_kd_ls_models_kd_ls_unit811_name[14] __attribute__((aligned(4))) = "kd_ls_unit811";

NJS_TEXNAME cannons_core_tails_kd_ls_models_texture_names[9] = {
#include "assets/stg36D/cannons_core_tails_kd_ls_models_texture_names.inc"
    { cannons_core_tails_kd_ls_models_texture_names_fields_0(cannons_core_tails_kd_ls_models_kd_ls_gc303_name) },
    { cannons_core_tails_kd_ls_models_texture_names_fields_1(cannons_core_tails_kd_ls_models_kd_ls_unit804_name) },
    { cannons_core_tails_kd_ls_models_texture_names_fields_2(cannons_core_tails_kd_ls_models_kd_ls_unit805_name) },
    { cannons_core_tails_kd_ls_models_texture_names_fields_3(cannons_core_tails_kd_ls_models_kd_ls_unit806_name) },
    { cannons_core_tails_kd_ls_models_texture_names_fields_4(cannons_core_tails_kd_ls_models_kd_ls_unit807_name) },
    { cannons_core_tails_kd_ls_models_texture_names_fields_5(cannons_core_tails_kd_ls_models_kd_ls_unit808_name) },
    { cannons_core_tails_kd_ls_models_texture_names_fields_6(cannons_core_tails_kd_ls_models_kd_ls_unit809_name) },
    { cannons_core_tails_kd_ls_models_texture_names_fields_7(cannons_core_tails_kd_ls_models_kd_ls_unit810_name) },
    { cannons_core_tails_kd_ls_models_texture_names_fields_8(cannons_core_tails_kd_ls_models_kd_ls_unit811_name) },
};

NJS_TEXLIST cannons_core_tails_kd_ls_models_texture_list = {
#include "assets/stg36D/cannons_core_tails_kd_ls_models_texture_list.inc"
    cannons_core_tails_kd_ls_models_texture_list_fields_0(cannons_core_tails_kd_ls_models_texture_names)
};

Sint16 cannons_core_tails_kd_ls_models_01_model_polygon_commands[26] = {
ASSET_cannons_core_tails_kd_ls_models_01_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_kd_ls_models_vertex_commands_01 = {
ASSET_cannons_core_tails_kd_ls_models_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_tails_kd_ls_models_01_model = {
#include "assets/stg36D/cannons_core_tails_kd_ls_models_01_model.inc"
    cannons_core_tails_kd_ls_models_01_model_fields_0((Sint32*)&cannons_core_tails_kd_ls_models_vertex_commands_01, cannons_core_tails_kd_ls_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_kd_ls_models_object_01 = {
#include "assets/stg36D/cannons_core_tails_kd_ls_models_object_01.inc"
    cannons_core_tails_kd_ls_models_object_01_fields_0(&cannons_core_tails_kd_ls_models_01_model, NULL, NULL)
};

Sint16 cannons_core_tails_kd_ls_models_02_model_polygon_commands[296] = {
ASSET_cannons_core_tails_kd_ls_models_02_model_polygon_commands
};

CnkDiffuseStream57 cannons_core_tails_kd_ls_models_vertex_commands_02 = {
ASSET_cannons_core_tails_kd_ls_models_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_tails_kd_ls_models_02_model = {
#include "assets/stg36D/cannons_core_tails_kd_ls_models_02_model.inc"
    cannons_core_tails_kd_ls_models_02_model_fields_0((Sint32*)&cannons_core_tails_kd_ls_models_vertex_commands_02, cannons_core_tails_kd_ls_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_kd_ls_models_object_02 = {
#include "assets/stg36D/cannons_core_tails_kd_ls_models_object_02.inc"
    cannons_core_tails_kd_ls_models_object_02_fields_0(&cannons_core_tails_kd_ls_models_02_model, NULL, &cannons_core_tails_kd_ls_models_object_01)
};

Sint16 cannons_core_tails_kd_ls_models_03_model_polygon_commands[162] = {
ASSET_cannons_core_tails_kd_ls_models_03_model_polygon_commands
};

CnkDiffuseStream38 cannons_core_tails_kd_ls_models_vertex_commands_03 = {
ASSET_cannons_core_tails_kd_ls_models_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_tails_kd_ls_models_03_model = {
#include "assets/stg36D/cannons_core_tails_kd_ls_models_03_model.inc"
    cannons_core_tails_kd_ls_models_03_model_fields_0((Sint32*)&cannons_core_tails_kd_ls_models_vertex_commands_03, cannons_core_tails_kd_ls_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_kd_ls_models_object_03 = {
#include "assets/stg36D/cannons_core_tails_kd_ls_models_object_03.inc"
    cannons_core_tails_kd_ls_models_object_03_fields_0(&cannons_core_tails_kd_ls_models_03_model, NULL, &cannons_core_tails_kd_ls_models_object_02)
};

Sint16 cannons_core_tails_kd_ls_models_04_model_polygon_commands[16] = {
ASSET_cannons_core_tails_kd_ls_models_04_model_polygon_commands
};

CnkDiffuseStream4 cannons_core_tails_kd_ls_models_vertex_commands_04 = {
ASSET_cannons_core_tails_kd_ls_models_vertex_commands_04
};

NJS_CNK_MODEL cannons_core_tails_kd_ls_models_04_model = {
#include "assets/stg36D/cannons_core_tails_kd_ls_models_04_model.inc"
    cannons_core_tails_kd_ls_models_04_model_fields_0((Sint32*)&cannons_core_tails_kd_ls_models_vertex_commands_04, cannons_core_tails_kd_ls_models_04_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_kd_ls_models_object_04 = {
#include "assets/stg36D/cannons_core_tails_kd_ls_models_object_04.inc"
    cannons_core_tails_kd_ls_models_object_04_fields_0(&cannons_core_tails_kd_ls_models_04_model, NULL, &cannons_core_tails_kd_ls_models_object_03)
};

Sint16 cannons_core_tails_kd_ls_models_05_model_polygon_commands[334] = {
ASSET_cannons_core_tails_kd_ls_models_05_model_polygon_commands
};

CnkDiffuseStream74 cannons_core_tails_kd_ls_models_vertex_commands_05 = {
ASSET_cannons_core_tails_kd_ls_models_vertex_commands_05
};

NJS_CNK_MODEL cannons_core_tails_kd_ls_models_05_model = {
#include "assets/stg36D/cannons_core_tails_kd_ls_models_05_model.inc"
    cannons_core_tails_kd_ls_models_05_model_fields_0((Sint32*)&cannons_core_tails_kd_ls_models_vertex_commands_05, cannons_core_tails_kd_ls_models_05_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_kd_ls_models_object_05 = {
#include "assets/stg36D/cannons_core_tails_kd_ls_models_object_05.inc"
    cannons_core_tails_kd_ls_models_object_05_fields_0(&cannons_core_tails_kd_ls_models_05_model, NULL, &cannons_core_tails_kd_ls_models_object_04)
};

Sint16 cannons_core_tails_kd_ls_models_06_model_polygon_commands[238] = {
ASSET_cannons_core_tails_kd_ls_models_06_model_polygon_commands
};

CnkDiffuseStream32 cannons_core_tails_kd_ls_models_vertex_commands_06 = {
ASSET_cannons_core_tails_kd_ls_models_vertex_commands_06
};

NJS_CNK_MODEL cannons_core_tails_kd_ls_models_06_model = {
#include "assets/stg36D/cannons_core_tails_kd_ls_models_06_model.inc"
    cannons_core_tails_kd_ls_models_06_model_fields_0((Sint32*)&cannons_core_tails_kd_ls_models_vertex_commands_06, cannons_core_tails_kd_ls_models_06_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_kd_ls_models_object_06 = {
#include "assets/stg36D/cannons_core_tails_kd_ls_models_object_06.inc"
    cannons_core_tails_kd_ls_models_object_06_fields_0(&cannons_core_tails_kd_ls_models_06_model, NULL, &cannons_core_tails_kd_ls_models_object_05)
};

Sint16 cannons_core_tails_kd_ls_models_07_model_polygon_commands[28] = {
ASSET_cannons_core_tails_kd_ls_models_07_model_polygon_commands
};

CnkDiffuseStream12 cannons_core_tails_kd_ls_models_vertex_commands_07 = {
ASSET_cannons_core_tails_kd_ls_models_vertex_commands_07
};

NJS_CNK_MODEL cannons_core_tails_kd_ls_models_07_model = {
#include "assets/stg36D/cannons_core_tails_kd_ls_models_07_model.inc"
    cannons_core_tails_kd_ls_models_07_model_fields_0((Sint32*)&cannons_core_tails_kd_ls_models_vertex_commands_07, cannons_core_tails_kd_ls_models_07_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_kd_ls_models_object_07 = {
#include "assets/stg36D/cannons_core_tails_kd_ls_models_object_07.inc"
    cannons_core_tails_kd_ls_models_object_07_fields_0(&cannons_core_tails_kd_ls_models_07_model, NULL, &cannons_core_tails_kd_ls_models_object_06)
};

NJS_TEXLIST *cannons_core_tails_kd_ls_models_texture_list_table[2] = {
#include "assets/stg36D/cannons_core_tails_kd_ls_models_texture_list_table.inc"
    cannons_core_tails_kd_ls_models_texture_list_table_fields_0(&cannons_core_tails_kd_ls_models_texture_list),
};
s32 cannons_core_tails_object_shutter_exec_tone_6_volume =
ASSET_lbl_36_data_6EE24
;
s32 cannons_core_tails_object_shutter_exec_tone_7_volume =
ASSET_lbl_36_data_6EE28
;
f32 cannons_core_tails_sliding_panel_player_distance =
ASSET_lbl_36_data_6EE2C
;
f32 cannons_core_tails_sliding_panel_extension_step =
ASSET_lbl_36_data_6EE30
;
f32 cannons_core_tails_sliding_panel_height_step =
ASSET_lbl_36_data_6EE34
;

#include "assets/stg36D/cannons_core_sliding_panel_collision.inc"



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO cannons_core_tails_collision_shape_secondary_collision_shapes[2] = {
ASSET_cannons_core_tails_collision_shape_secondary_collision_shapes
};

#include "assets/stg36D/cannons_core_sliding_panel.inc"

#include <sa2b_types.h>
#include <samt/ninja/njcommon.h>

NJS_VECTOR CannonsCoreTailsCannonsCoreSlidingPanelVectors_01 = {
ASSET_CannonsCoreTailsCannonsCoreSlidingPanelVectors_01
};
NJS_VECTOR CannonsCoreTailsCannonsCoreSlidingPanelVectors_02 = {
ASSET_CannonsCoreTailsCannonsCoreSlidingPanelVectors_02
};

#include <include/STAGE/stg36_cannons_core_tails/stage_runtime_private.h>

/** Selects a switch, a cleared enemy or target group, or player proximity as the shutter trigger. */
s32 SlidingPanelTriggered(task *tp)
{
    taskwk *w = tp->twp;
    NJS_POINT3 point;
    s32 result;
    switch ((w->ang.z & 255) % 4)
  {
    case 0:
        return GetStageSwitchState(w->ang.x & 255);

    case 1:
        return EnemyIsGroupEmpty(w->ang.x & 255);

    case 2:
        return !(-PlacementTargetRegistryCount(w->ang.x & 255));

    case 3:
        result = 0;
        njPushMatrixEx();
        njUnitMatrix(0);
        njRotateY(0, -w->ang.y);
        njTranslate(0, -w->pos.x, -w->pos.y, -w->pos.z);
        if (playertwp[0])
    {
            njCalcPoint(0, &playertwp[0]->pos, &point);
            if (((((point.y < 8e+01f) && (point.y > -1e+01f)) && (fabsf(point.x) < 1e+02f)) && (point.z < 1.5e+02f)) && (point.z > -8e+01f))
                result = 1;
        }
        if (playertwp[1])
    {
            njCalcPoint(0, &playertwp[1]->pos, &point);
            if (((((point.y < 8e+01f) && (point.y > -1e+01f)) && (fabsf(point.x) < 1e+02f)) && (point.z < 1.5e+02f)) && (point.z > -8e+01f))
                result = 1;
        }
        njPopMatrixEx();
        return result;

    default:
        return 1;

  }

}



/** Runs the shutter's opening in timed stages and lets proximity-triggered shutters close again. */
void ObjectShutterExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        if (SlidingPanelTriggered(tp)) {
            if (work->mode == 0) {
                work->mode = 1;
                if (njDistanceP2P(&work->pos, &playertwp[0]->pos) < cannons_core_tails_sliding_panel_player_distance) {
                    SE_CallAtPoint(6, NULL, 0, (s16)cannons_core_tails_object_shutter_exec_tone_6_volume, &work->pos);
                }
            }
        } else if (((int)(u8)work->ang.z % 4) == 3) {
            if (work->mode == 4) {
                work->mode = 5;
            }
        } else {
            work->mode = 0;
        }

        switch (work->mode) {
        case 0:
            ((DoorMotion *)tp->mwp)->visible = 1.0f;
            ((DoorMotion *)tp->mwp)->active = 0.0f;
            ((DoorMotion *)tp->mwp)->extension = 0.0f;
            ((DoorMotion *)tp->mwp)->height = 0.0f;
            if (!tp->ctp) {
                NJS_ANGLE3 rotation;
                NJS_VECTOR size;

                size.x = 200.0f;
                size.y = 120.0f;
                size.z = 5.0f;
                rotation.x = 0;
                rotation.y = work->ang.y;
                rotation.z = 0;
                CreateCollisionVolumeChild(tp, &rotation, &size);
            }
            break;
        case 1:
            ((DoorMotion *)tp->mwp)->visible = 1.0f;
            ((DoorMotion *)tp->mwp)->active = 1.0f;
            work->wtimer++;
            if (work->wtimer > 15) {
                work->mode = 2;
                work->wtimer = 0;
            }
            break;
        case 2:
            ((DoorMotion *)tp->mwp)->visible = 0.0f;
            ((DoorMotion *)tp->mwp)->active = 1.0f;
            ((DoorMotion *)tp->mwp)->height += cannons_core_tails_sliding_panel_height_step;
            if (((DoorMotion *)tp->mwp)->height > 1.0f) {
                ((DoorMotion *)tp->mwp)->height = 1.0f;
                work->mode = 3;
            }
            break;
        case 3:
            ((DoorMotion *)tp->mwp)->visible = 0.0f;
            ((DoorMotion *)tp->mwp)->active = 1.0f;
            ((DoorMotion *)tp->mwp)->extension += cannons_core_tails_sliding_panel_extension_step;
            if (((DoorMotion *)tp->mwp)->extension > 1.0f) {
                ((DoorMotion *)tp->mwp)->extension = 1.0f;
                work->mode = 4;
                if (njDistanceP2P(&work->pos, &playertwp[0]->pos) < cannons_core_tails_sliding_panel_player_distance) {
                    SE_CallAtPoint(7, NULL, 0, (s16)cannons_core_tails_object_shutter_exec_tone_7_volume, &work->pos);
                }
                ((DoorMotion *)tp->mwp)->velocity[0] = CannonsCoreTailsCannonsCoreSlidingPanelVectors_01.x;
                ((DoorMotion *)tp->mwp)->velocity[1] = CannonsCoreTailsCannonsCoreSlidingPanelVectors_01.y;
                ((DoorMotion *)tp->mwp)->velocity[2] = CannonsCoreTailsCannonsCoreSlidingPanelVectors_01.z;
            }
            if (tp->ctp) {
                FreeTask(tp->ctp);
            }
            break;
        case 4: {
            int i;
            f32 dampedSpeed;
            f32 returnDistance;
            f32 stiffness;
            f32 axisStiffnessStep;
            ((DoorMotion *)tp->mwp)->active = 1.0f;
            ((DoorMotion *)tp->mwp)->visible = 0.0f;
            for (i = 0; i < 3; i++) {
                ((DoorMotion *)tp->mwp)->displacement[i] += ((DoorMotion *)tp->mwp)->velocity[i];
                dampedSpeed = 0.983f * ((DoorMotion *)tp->mwp)->velocity[i];
                returnDistance = -((DoorMotion *)tp->mwp)->displacement[i];
                axisStiffnessStep = 0.02f * (f32)i;
                stiffness = 0.2f + axisStiffnessStep;
                ((DoorMotion *)tp->mwp)->velocity[i] = dampedSpeed
                    + returnDistance * stiffness;
                if (((DoorMotion *)tp->mwp)->displacement[i] < 0.0f) {
                    ((DoorMotion *)tp->mwp)->displacement[i] = 0.0f;
                    ((DoorMotion *)tp->mwp)->velocity[i] = 0.6f * fabsf(((DoorMotion *)tp->mwp)->velocity[i]);
                }
            }
            if (tp->ctp) {
                FreeTask(tp->ctp);
            }
            break;
        }
        case 5:
            ((DoorMotion *)tp->mwp)->visible = 1.0f;
            ((DoorMotion *)tp->mwp)->active = 1.0f;
            ((DoorMotion *)tp->mwp)->height -= cannons_core_tails_sliding_panel_height_step;
            if (((DoorMotion *)tp->mwp)->height <= 0.0f) {
                ((DoorMotion *)tp->mwp)->height = 0.0f;
                ((DoorMotion *)tp->mwp)->extension -= cannons_core_tails_sliding_panel_extension_step;
                if (((DoorMotion *)tp->mwp)->extension < 0.0f) {
                    ((DoorMotion *)tp->mwp)->extension = 0.0f;
                    work->mode = 6;
                    SE_CallAtPoint(7, NULL, 0, (s16)cannons_core_tails_object_shutter_exec_tone_7_volume, &work->pos);
                    work->wtimer = 0;
                    ((DoorMotion *)tp->mwp)->velocity[0] = CannonsCoreTailsCannonsCoreSlidingPanelVectors_02.x;
                    ((DoorMotion *)tp->mwp)->velocity[1] = CannonsCoreTailsCannonsCoreSlidingPanelVectors_02.y;
                    ((DoorMotion *)tp->mwp)->velocity[2] = CannonsCoreTailsCannonsCoreSlidingPanelVectors_02.z;
                }
            }
            break;
        case 6: {
            int i;
            f32 dampedSpeed;
            f32 returnDistance;
            f32 stiffness;
            f32 axisStiffnessStep;
            ((DoorMotion *)tp->mwp)->active = 0.0f;
            ((DoorMotion *)tp->mwp)->visible = 1.0f;

            for (i = 0; i < 3; i++) {
                ((DoorMotion *)tp->mwp)->displacement[i] += ((DoorMotion *)tp->mwp)->velocity[i];
                dampedSpeed = 0.983f * ((DoorMotion *)tp->mwp)->velocity[i];
                returnDistance = -((DoorMotion *)tp->mwp)->displacement[i];
                axisStiffnessStep = 0.02f * (f32)i;
                stiffness = 0.2f + axisStiffnessStep;
                ((DoorMotion *)tp->mwp)->velocity[i] = dampedSpeed
                    + returnDistance * stiffness;
                if (((DoorMotion *)tp->mwp)->displacement[i] > 0.0f) {
                    ((DoorMotion *)tp->mwp)->displacement[i] = 0.0f;
                    ((DoorMotion *)tp->mwp)->velocity[i] = 0.6f * (-fabsf(((DoorMotion *)tp->mwp)->velocity[i]));
                }
            }
            work->wtimer++;
            if (work->wtimer > 20) {
                work->mode = 0;
            }
            break;
        }
        }
        if (work->cwp) {
            work->cwp->info[0].center.x = cannons_core_tails_collision_shape_secondary_collision_shapes[0].center.x
                                           + 95.0f * ((DoorMotion *)tp->mwp)->extension;
            work->cwp->info[1].center.x = cannons_core_tails_collision_shape_secondary_collision_shapes[1].center.x
                                           - 30.5f * ((DoorMotion *)tp->mwp)->extension;
            CCL_CalcRange(tp);
            CCL_Entry(tp);
        }
    }
}

typedef struct SlidingPanelWork {
    f32 face;
    f32 inner;
    f32 open;
    f32 reveal;
    f32 displacement[3];
    f32 speed[3];
} SlidingPanelWork;

size_assert(SlidingPanelWork, 0x28);

void ObjectShutterDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 player;
    NJS_POINT3 position;

    njCalcPoint(NULL, &playertwp[CurrentCameraNumber]->pos, &player);
    njCalcPoint(NULL, &work->pos, &position);
    if (!(player.z < position.z) || sa2GameState.demoMode || ((int)(u8)work->ang.z % 4) != 3) {
        u32 faceColor = InterpolatePackedColors(0xFF101010, -1,
                                     ((SlidingPanelWork *)tp->mwp)->face * CapturePeriodicScalar(38, 20, 6));
        u32 innerColor = InterpolatePackedColors(0xFF101010, -1,
                                                 ((SlidingPanelWork *)tp->mwp)->inner * CapturePeriodicScalar(14, 10, 3));
        u32 panelColor;
        f32 left;
        f32 right;
        f32 outer;
        NJS_VECTOR direction;
        panelColor = !work->mode
                         ? InterpolatePackedColors(0xFF101010, -1, CapturePeriodicScalar(30, 15, 5))
                         : 0xFFFFFFFF;
        njSetTexture(&cannons_core_tails_kd_ls_models_texture_list);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        njPushMatrixEx();

        left = 30.5f * (-((SlidingPanelWork *)tp->mwp)->open) + ((SlidingPanelWork *)tp->mwp)->displacement[0];
        right = 95.0f * ((SlidingPanelWork *)tp->mwp)->open - ((SlidingPanelWork *)tp->mwp)->displacement[1];
        outer = 55.0f * ((SlidingPanelWork *)tp->mwp)->open - ((SlidingPanelWork *)tp->mwp)->displacement[2];
        direction.x = 0.0f;
        direction.z = 1.0f;
        direction.y = 0.0f;
        njCalcVector(NULL, &direction, &direction);
        njTranslate(NULL, cannons_core_tails_kd_ls_models_object_03.pos.x + left, cannons_core_tails_kd_ls_models_object_03.pos.y, cannons_core_tails_kd_ls_models_object_03.pos.z);
        njCnkDrawDirectModel(cannons_core_tails_kd_ls_models_object_03.model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, 20.0f * ((SlidingPanelWork *)tp->mwp)->reveal + (cannons_core_tails_kd_ls_models_object_06.pos.x + right),
            cannons_core_tails_kd_ls_models_object_06.pos.y, cannons_core_tails_kd_ls_models_object_06.pos.z);
        njCnkDrawDirectModel(cannons_core_tails_kd_ls_models_object_06.model);
        njPopMatrixEx();
        njPushMatrixEx();
        njDisableFog();
        gjSetFog();
        if (((int)(u8)work->ang.z % 4) != 3) {
            njTranslate(NULL, 20.0f * ((SlidingPanelWork *)tp->mwp)->reveal + (cannons_core_tails_kd_ls_models_object_04.pos.x + right),
                        cannons_core_tails_kd_ls_models_object_04.pos.y, cannons_core_tails_kd_ls_models_object_04.pos.z);
            DrawChunkModelColorMultiply(cannons_core_tails_kd_ls_models_object_04.model, faceColor);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        njTranslate(NULL, 20.0f * ((SlidingPanelWork *)tp->mwp)->reveal + (cannons_core_tails_kd_ls_models_object_07.pos.x + right),
            cannons_core_tails_kd_ls_models_object_07.pos.y, cannons_core_tails_kd_ls_models_object_07.pos.z);
        DrawChunkModelColorMultiply(cannons_core_tails_kd_ls_models_object_07.model, innerColor);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, cannons_core_tails_kd_ls_models_object_01.pos.x + right, cannons_core_tails_kd_ls_models_object_01.pos.y, cannons_core_tails_kd_ls_models_object_01.pos.z);
        DrawChunkModelColorMultiply(cannons_core_tails_kd_ls_models_object_01.model, panelColor);
        njPopMatrixEx();
        njPushMatrixEx();
        njEnableFog();
        gjSetFog();
        njTranslate(NULL, cannons_core_tails_kd_ls_models_object_02.pos.x + right, cannons_core_tails_kd_ls_models_object_02.pos.y, cannons_core_tails_kd_ls_models_object_02.pos.z);
        njCnkDrawDirectModel(cannons_core_tails_kd_ls_models_object_02.model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, cannons_core_tails_kd_ls_models_object_05.pos.x, cannons_core_tails_kd_ls_models_object_05.pos.y + outer, cannons_core_tails_kd_ls_models_object_05.pos.z);
        njCnkDrawDirectModel(cannons_core_tails_kd_ls_models_object_05.model);
        njPopMatrixEx();
        njPushMatrixEx();
        njPopMatrix(2);
    }
}

void ObjectShutterDispDely(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 player;
    NJS_POINT3 position;

    njCalcPoint(NULL, &playertwp[CurrentCameraNumber]->pos, &player);
    njCalcPoint(NULL, &work->pos, &position);
    if (player.z < position.z && !sa2GameState.demoMode && ((int)(u8)work->ang.z % 4) == 3) {
        u32 color = 0x70FFFFFF;
        f32 leftTravel;
        f32 left;
        f32 right;
        SaveControl3D();
        SaveConstantAttr();
        OnControl3D(0x800);
        gjSetRenderControlMask(0xFF, 0x800);
        njSetTexture(&cannons_core_tails_kd_ls_models_texture_list);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        njPushMatrixEx();
        leftTravel = 30.5f * (-((SlidingPanelWork *)tp->mwp)->open);
        left = leftTravel + ((SlidingPanelWork *)tp->mwp)->displacement[0];
        right = 95.0f * ((SlidingPanelWork *)tp->mwp)->open - ((SlidingPanelWork *)tp->mwp)->displacement[1];
        njTranslate(NULL, cannons_core_tails_kd_ls_models_object_03.pos.x + left, cannons_core_tails_kd_ls_models_object_03.pos.y, cannons_core_tails_kd_ls_models_object_03.pos.z);
        DrawChunkModelColorMultiply(cannons_core_tails_kd_ls_models_object_03.model, color);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, cannons_core_tails_kd_ls_models_object_02.pos.x + right, cannons_core_tails_kd_ls_models_object_02.pos.y, cannons_core_tails_kd_ls_models_object_02.pos.z);
        DrawChunkModelColorMultiply(cannons_core_tails_kd_ls_models_object_02.model, color);
        njPopMatrixEx();
        njPushMatrixEx();
        njPopMatrix(2);
        LoadConstantAttr();
        LoadControl3D();
    }
}
