/** Moving panels can react to switches, cleared enemies or targets, or a player entering their trigger area. */
#include "assets/stg34D/ninja_meshes.inc"
#include "assets/stg34D/sliding_panel.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
size_assert(CnkDiffuseStream12,204);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[32];
    Uint32 end;
} CnkDiffuseStream32;
size_assert(CnkDiffuseStream32,524);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[38];
    Uint32 end;
} CnkDiffuseStream38;
size_assert(CnkDiffuseStream38,620);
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
    CnkDiffuseVertex vertices[57];
    Uint32 end;
} CnkDiffuseStream57;
size_assert(CnkDiffuseStream57,924);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[74];
    Uint32 end;
} CnkDiffuseStream74;
size_assert(CnkDiffuseStream74,1196);
extern char cannons_core_sonic_ninja_meshes_kd_ls_gc303_name[12];
extern char cannons_core_sonic_ninja_meshes_kd_ls_unit804_name[14];
extern char cannons_core_sonic_ninja_meshes_kd_ls_unit805_name[14];
extern char cannons_core_sonic_ninja_meshes_kd_ls_unit806_name[14];
extern char cannons_core_sonic_ninja_meshes_kd_ls_unit807_name[14];
extern char cannons_core_sonic_ninja_meshes_kd_ls_unit808_name[14];
extern char cannons_core_sonic_ninja_meshes_kd_ls_unit809_name[14];
extern char cannons_core_sonic_ninja_meshes_kd_ls_unit810_name[14];
extern char cannons_core_sonic_ninja_meshes_kd_ls_unit811_name[14];
extern NJS_TEXNAME cannons_core_sonic_ninja_meshes_texture_names[9];
extern NJS_TEXLIST cannons_core_sonic_ninja_meshes_texture_list;
extern Sint16 cannons_core_sonic_ninja_meshes_01_model_polygons[25];
extern CnkDiffuseStream4 cannons_core_sonic_ninja_meshes_01_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_ninja_meshes_01_model;
extern NJS_CNK_OBJECT cannons_core_sonic_ninja_meshes_object_01;
extern Sint16 cannons_core_sonic_ninja_meshes_02_model_polygons[295];
extern CnkDiffuseStream57 cannons_core_sonic_ninja_meshes_02_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_ninja_meshes_02_model;
extern NJS_CNK_OBJECT cannons_core_sonic_ninja_meshes_object_02;
extern Sint16 cannons_core_sonic_ninja_meshes_03_model_polygons[161];
extern CnkDiffuseStream38 cannons_core_sonic_ninja_meshes_03_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_ninja_meshes_03_model;
extern NJS_CNK_OBJECT cannons_core_sonic_ninja_meshes_object_03;
extern Sint16 cannons_core_sonic_ninja_meshes_04_model_polygons[15];
extern CnkDiffuseStream4 cannons_core_sonic_ninja_meshes_04_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_ninja_meshes_04_model;
extern NJS_CNK_OBJECT cannons_core_sonic_ninja_meshes_object_04;
extern Sint16 cannons_core_sonic_ninja_meshes_05_model_polygons[333];
extern CnkDiffuseStream74 cannons_core_sonic_ninja_meshes_05_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_ninja_meshes_05_model;
extern NJS_CNK_OBJECT cannons_core_sonic_ninja_meshes_object_05;
extern Sint16 cannons_core_sonic_ninja_meshes_06_model_polygons[237];
extern CnkDiffuseStream32 cannons_core_sonic_ninja_meshes_06_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_ninja_meshes_06_model;
extern NJS_CNK_OBJECT cannons_core_sonic_ninja_meshes_object_06;
extern Sint16 cannons_core_sonic_ninja_meshes_07_model_polygons[27];
extern CnkDiffuseStream12 cannons_core_sonic_ninja_meshes_07_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_ninja_meshes_07_model;
extern NJS_CNK_OBJECT cannons_core_sonic_ninja_meshes_object_07;

char cannons_core_sonic_ninja_meshes_kd_ls_gc303_name[12] __attribute__((aligned(4))) = "kd_ls_gc303";

char cannons_core_sonic_ninja_meshes_kd_ls_unit804_name[14] __attribute__((aligned(4))) = "kd_ls_unit804";

char cannons_core_sonic_ninja_meshes_kd_ls_unit805_name[14] __attribute__((aligned(4))) = "kd_ls_unit805";

char cannons_core_sonic_ninja_meshes_kd_ls_unit806_name[14] __attribute__((aligned(4))) = "kd_ls_unit806";

char cannons_core_sonic_ninja_meshes_kd_ls_unit807_name[14] __attribute__((aligned(4))) = "kd_ls_unit807";

char cannons_core_sonic_ninja_meshes_kd_ls_unit808_name[14] __attribute__((aligned(4))) = "kd_ls_unit808";

char cannons_core_sonic_ninja_meshes_kd_ls_unit809_name[14] __attribute__((aligned(4))) = "kd_ls_unit809";

char cannons_core_sonic_ninja_meshes_kd_ls_unit810_name[14] __attribute__((aligned(4))) = "kd_ls_unit810";

char cannons_core_sonic_ninja_meshes_kd_ls_unit811_name[14] __attribute__((aligned(4))) = "kd_ls_unit811";

NJS_TEXNAME cannons_core_sonic_ninja_meshes_texture_names[9] = {
#include "assets/stg34D/cannons_core_sonic_ninja_meshes_texture_names.inc"
    { cannons_core_sonic_ninja_meshes_texture_names_fields_0(cannons_core_sonic_ninja_meshes_kd_ls_gc303_name) },
    { cannons_core_sonic_ninja_meshes_texture_names_fields_1(cannons_core_sonic_ninja_meshes_kd_ls_unit804_name) },
    { cannons_core_sonic_ninja_meshes_texture_names_fields_2(cannons_core_sonic_ninja_meshes_kd_ls_unit805_name) },
    { cannons_core_sonic_ninja_meshes_texture_names_fields_3(cannons_core_sonic_ninja_meshes_kd_ls_unit806_name) },
    { cannons_core_sonic_ninja_meshes_texture_names_fields_4(cannons_core_sonic_ninja_meshes_kd_ls_unit807_name) },
    { cannons_core_sonic_ninja_meshes_texture_names_fields_5(cannons_core_sonic_ninja_meshes_kd_ls_unit808_name) },
    { cannons_core_sonic_ninja_meshes_texture_names_fields_6(cannons_core_sonic_ninja_meshes_kd_ls_unit809_name) },
    { cannons_core_sonic_ninja_meshes_texture_names_fields_7(cannons_core_sonic_ninja_meshes_kd_ls_unit810_name) },
    { cannons_core_sonic_ninja_meshes_texture_names_fields_8(cannons_core_sonic_ninja_meshes_kd_ls_unit811_name) },
};

NJS_TEXLIST cannons_core_sonic_ninja_meshes_texture_list = {
#include "assets/stg34D/cannons_core_sonic_ninja_meshes_texture_list.inc"
    cannons_core_sonic_ninja_meshes_texture_list_fields_0(cannons_core_sonic_ninja_meshes_texture_names)
};

Sint16 cannons_core_sonic_ninja_meshes_01_model_polygons[25] = {
ASSET_cannons_core_sonic_ninja_meshes_01_model_polygons
};

CnkDiffuseStream4 cannons_core_sonic_ninja_meshes_01_vertices = {
ASSET_cannons_core_sonic_ninja_meshes_01_vertices
};

NJS_CNK_MODEL cannons_core_sonic_ninja_meshes_01_model = {
#include "assets/stg34D/cannons_core_sonic_ninja_meshes_01_model.inc"
    cannons_core_sonic_ninja_meshes_01_model_fields_0((Sint32*)&cannons_core_sonic_ninja_meshes_01_vertices, cannons_core_sonic_ninja_meshes_01_model_polygons)
};

NJS_CNK_OBJECT cannons_core_sonic_ninja_meshes_object_01 = {
#include "assets/stg34D/cannons_core_sonic_ninja_meshes_object_01.inc"
    cannons_core_sonic_ninja_meshes_object_01_fields_0(&cannons_core_sonic_ninja_meshes_01_model, NULL, NULL)
};

Sint16 cannons_core_sonic_ninja_meshes_02_model_polygons[295] = {
ASSET_cannons_core_sonic_ninja_meshes_02_model_polygons
};

CnkDiffuseStream57 cannons_core_sonic_ninja_meshes_02_vertices = {
ASSET_cannons_core_sonic_ninja_meshes_02_vertices
};

NJS_CNK_MODEL cannons_core_sonic_ninja_meshes_02_model = {
#include "assets/stg34D/cannons_core_sonic_ninja_meshes_02_model.inc"
    cannons_core_sonic_ninja_meshes_02_model_fields_0((Sint32*)&cannons_core_sonic_ninja_meshes_02_vertices, cannons_core_sonic_ninja_meshes_02_model_polygons)
};

NJS_CNK_OBJECT cannons_core_sonic_ninja_meshes_object_02 = {
#include "assets/stg34D/cannons_core_sonic_ninja_meshes_object_02.inc"
    cannons_core_sonic_ninja_meshes_object_02_fields_0(&cannons_core_sonic_ninja_meshes_02_model, NULL, &cannons_core_sonic_ninja_meshes_object_01)
};

Sint16 cannons_core_sonic_ninja_meshes_03_model_polygons[161] = {
ASSET_cannons_core_sonic_ninja_meshes_03_model_polygons
};

CnkDiffuseStream38 cannons_core_sonic_ninja_meshes_03_vertices = {
ASSET_cannons_core_sonic_ninja_meshes_03_vertices
};

NJS_CNK_MODEL cannons_core_sonic_ninja_meshes_03_model = {
#include "assets/stg34D/cannons_core_sonic_ninja_meshes_03_model.inc"
    cannons_core_sonic_ninja_meshes_03_model_fields_0((Sint32*)&cannons_core_sonic_ninja_meshes_03_vertices, cannons_core_sonic_ninja_meshes_03_model_polygons)
};

NJS_CNK_OBJECT cannons_core_sonic_ninja_meshes_object_03 = {
#include "assets/stg34D/cannons_core_sonic_ninja_meshes_object_03.inc"
    cannons_core_sonic_ninja_meshes_object_03_fields_0(&cannons_core_sonic_ninja_meshes_03_model, NULL, &cannons_core_sonic_ninja_meshes_object_02)
};

Sint16 cannons_core_sonic_ninja_meshes_04_model_polygons[15] = {
ASSET_cannons_core_sonic_ninja_meshes_04_model_polygons
};

CnkDiffuseStream4 cannons_core_sonic_ninja_meshes_04_vertices = {
ASSET_cannons_core_sonic_ninja_meshes_04_vertices
};

NJS_CNK_MODEL cannons_core_sonic_ninja_meshes_04_model = {
#include "assets/stg34D/cannons_core_sonic_ninja_meshes_04_model.inc"
    cannons_core_sonic_ninja_meshes_04_model_fields_0((Sint32*)&cannons_core_sonic_ninja_meshes_04_vertices, cannons_core_sonic_ninja_meshes_04_model_polygons)
};

NJS_CNK_OBJECT cannons_core_sonic_ninja_meshes_object_04 = {
#include "assets/stg34D/cannons_core_sonic_ninja_meshes_object_04.inc"
    cannons_core_sonic_ninja_meshes_object_04_fields_0(&cannons_core_sonic_ninja_meshes_04_model, NULL, &cannons_core_sonic_ninja_meshes_object_03)
};

Sint16 cannons_core_sonic_ninja_meshes_05_model_polygons[333] = {
ASSET_cannons_core_sonic_ninja_meshes_05_model_polygons
};

CnkDiffuseStream74 cannons_core_sonic_ninja_meshes_05_vertices = {
ASSET_cannons_core_sonic_ninja_meshes_05_vertices
};

NJS_CNK_MODEL cannons_core_sonic_ninja_meshes_05_model = {
#include "assets/stg34D/cannons_core_sonic_ninja_meshes_05_model.inc"
    cannons_core_sonic_ninja_meshes_05_model_fields_0((Sint32*)&cannons_core_sonic_ninja_meshes_05_vertices, cannons_core_sonic_ninja_meshes_05_model_polygons)
};

NJS_CNK_OBJECT cannons_core_sonic_ninja_meshes_object_05 = {
#include "assets/stg34D/cannons_core_sonic_ninja_meshes_object_05.inc"
    cannons_core_sonic_ninja_meshes_object_05_fields_0(&cannons_core_sonic_ninja_meshes_05_model, NULL, &cannons_core_sonic_ninja_meshes_object_04)
};

Sint16 cannons_core_sonic_ninja_meshes_06_model_polygons[237] = {
ASSET_cannons_core_sonic_ninja_meshes_06_model_polygons
};

CnkDiffuseStream32 cannons_core_sonic_ninja_meshes_06_vertices = {
ASSET_cannons_core_sonic_ninja_meshes_06_vertices
};

NJS_CNK_MODEL cannons_core_sonic_ninja_meshes_06_model = {
#include "assets/stg34D/cannons_core_sonic_ninja_meshes_06_model.inc"
    cannons_core_sonic_ninja_meshes_06_model_fields_0((Sint32*)&cannons_core_sonic_ninja_meshes_06_vertices, cannons_core_sonic_ninja_meshes_06_model_polygons)
};

NJS_CNK_OBJECT cannons_core_sonic_ninja_meshes_object_06 = {
#include "assets/stg34D/cannons_core_sonic_ninja_meshes_object_06.inc"
    cannons_core_sonic_ninja_meshes_object_06_fields_0(&cannons_core_sonic_ninja_meshes_06_model, NULL, &cannons_core_sonic_ninja_meshes_object_05)
};

Sint16 cannons_core_sonic_ninja_meshes_07_model_polygons[27] = {
ASSET_cannons_core_sonic_ninja_meshes_07_model_polygons
};

CnkDiffuseStream12 cannons_core_sonic_ninja_meshes_07_vertices = {
ASSET_cannons_core_sonic_ninja_meshes_07_vertices
};

NJS_CNK_MODEL cannons_core_sonic_ninja_meshes_07_model = {
#include "assets/stg34D/cannons_core_sonic_ninja_meshes_07_model.inc"
    cannons_core_sonic_ninja_meshes_07_model_fields_0((Sint32*)&cannons_core_sonic_ninja_meshes_07_vertices, cannons_core_sonic_ninja_meshes_07_model_polygons)
};

NJS_CNK_OBJECT cannons_core_sonic_ninja_meshes_object_07 = {
#include "assets/stg34D/cannons_core_sonic_ninja_meshes_object_07.inc"
    cannons_core_sonic_ninja_meshes_object_07_fields_0(&cannons_core_sonic_ninja_meshes_07_model, NULL, &cannons_core_sonic_ninja_meshes_object_06)
};

NJS_TEXLIST *cannons_core_sonic_ninja_meshes_texture_list_table[2] = {
#include "assets/stg34D/cannons_core_sonic_ninja_meshes_texture_list_table.inc"
    cannons_core_sonic_ninja_meshes_texture_list_table_fields_0(&cannons_core_sonic_ninja_meshes_texture_list),
};
s32 cannons_core_sonic_panel_open_volume =
ASSET_lbl_34_data_14894C
;
s32 cannons_core_sonic_panel_close_volume =
ASSET_lbl_34_data_148950
;
f32 cannons_core_sonic_sliding_panel_sound_radius =
ASSET_lbl_34_data_148954
;
f32 PanelOpenIncrement =
ASSET_lbl_34_data_148958
;
f32 PanelRevealIncrement =
ASSET_lbl_34_data_14895C
;



#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>
#include "samt/sonic/c_colli/ccl_info.h"
/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */

CCL_INFO CannonsCoreSonicSlidingPanelCollisionShapes[2] = {
ASSET_CannonsCoreSonicSlidingPanelCollisionShapes
};

NJS_VECTOR CannonsCoreSonicSlidingPanelVectors_01 = {
ASSET_CannonsCoreSonicSlidingPanelVectors_01
};
NJS_VECTOR CannonsCoreSonicSlidingPanelVectors_02 = {
ASSET_CannonsCoreSonicSlidingPanelVectors_02
};

/* SHUTTER uses chunk models and a separate translucent display in Cannon's Core. */
#include <MAIN/constant_material_api.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/njctrl.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <common/switch_control_registry.h>

#define PANEL_CHUNK_STAGE





int PlacementTargetRegistryCount(int kind);
s8 SE_CallAtPoint(s32 tone, const void *owner, s32 priority, s16 volume, const NJS_POINT3 *position);
void ObjectShutterDispDely(task *tp);
extern s32 cannons_core_sonic_panel_open_volume;
extern s32 cannons_core_sonic_panel_close_volume;
extern s32 CurrentCameraNumber;
extern f32 cannons_core_sonic_sliding_panel_sound_radius;
f32 CapturePeriodicScalar(u32 period, s32 halfPeriod, s32 pulseLength);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *model, u32 color);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
extern NJS_CNK_OBJECT cannons_core_sonic_ninja_meshes_object_03;
extern NJS_CNK_OBJECT cannons_core_sonic_ninja_meshes_object_06;
extern NJS_CNK_OBJECT cannons_core_sonic_ninja_meshes_object_04;
extern NJS_CNK_OBJECT cannons_core_sonic_ninja_meshes_object_07;
extern NJS_CNK_OBJECT cannons_core_sonic_ninja_meshes_object_01;
extern NJS_CNK_OBJECT cannons_core_sonic_ninja_meshes_object_02;
extern NJS_CNK_OBJECT cannons_core_sonic_ninja_meshes_object_05;
extern NJS_TEXLIST cannons_core_sonic_ninja_meshes_texture_list;


typedef struct SlidingPanelWork {
    f32 face;
    f32 inner;
    f32 open;
    f32 reveal;
    f32 displacement[3];
    f32 speed[3];
} SlidingPanelWork;

size_assert(SlidingPanelWork, 0x28);

#define PANEL_WORK(tp) ((SlidingPanelWork *)(tp)->mwp)

#define PANEL_PLACEMENT_MODE(work) ((int)(u8)(work)->ang.z % 4)

extern CCL_INFO CannonsCoreSonicSlidingPanelCollisionShapes[2];
extern task *PanelCreateChild(task *, NJS_ANGLE3 *, NJS_VECTOR *);
extern f32 PanelOpenIncrement;
extern f32 PanelRevealIncrement;
extern NJS_VECTOR CannonsCoreSonicSlidingPanelVectors_01;
extern NJS_VECTOR CannonsCoreSonicSlidingPanelVectors_02;
extern s32 CheckRangeOut(task *tp);
extern f32 fabsf(f32);

extern s32 EnemyIsGroupEmpty(u8 group);
void ObjectShutterExec(task *tp);
void ObjectShutterDisp(task *tp);
void SlidingPanelDestroy(task *tp);


void ObjectShutter(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(SlidingPanelWork));
        if (tp->mwp) {
            tp->disp = ObjectShutterDisp;
            tp->disp_dely = ObjectShutterDispDely;
            tp->exec = ObjectShutterExec;
            tp->dest = SlidingPanelDestroy;
            CCL_Init(tp, CannonsCoreSonicSlidingPanelCollisionShapes, 2, 4);
            work->mode = 0;
        }
    }
}


void SlidingPanelDestroy(task *tp)
{
    syFree( tp -> mwp );
     tp -> mwp  =  NULL ;
}

s32 SlidingPanelTriggered(task *tp)
{
    taskwk *work = tp->twp;

    switch (PANEL_PLACEMENT_MODE(work)) {
    case 0:
        return GetStageSwitchState((u8)work->ang.x);
    case 1:
        return EnemyIsGroupEmpty((u8)work->ang.x);
    case 2:
        return PlacementTargetRegistryCount((u8)work->ang.x) == 0;
    case 3: {
        int result = 0;
        NJS_POINT3 point;

        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateY(NULL, -work->ang.y);
        njTranslate(NULL, -work->pos.x, -work->pos.y, -work->pos.z);
        if (playertwp[0]) {
            njCalcPoint(NULL, &playertwp[0]->pos, &point);
            if (point.y < 80.0f && point.y > -10.0f
                && fabsf(point.x) < 100.0f && point.z < 150.0f
                && point.z > -80.0f) {
                result = 1;
            }
        }
        if (playertwp[1]) {
            njCalcPoint(NULL, &playertwp[1]->pos, &point);
            if (point.y < 80.0f && point.y > -10.0f
                && fabsf(point.x) < 100.0f && point.z < 150.0f
                && point.z > -80.0f) {
                result = 1;
            }
        }
        njPopMatrixEx();
        return result;
    }
    }
    return 1;
}

void ObjectShutterExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        if (SlidingPanelTriggered(tp)) {
            if (work->mode == 0
            ) {
                work->mode = 1;
                if (njDistanceP2P(&work->pos, &playertwp[0]->pos) < cannons_core_sonic_sliding_panel_sound_radius) {
                    SE_CallAtPoint(6, NULL, 0, (s16)cannons_core_sonic_panel_open_volume, &work->pos);
                }
            }
        } else if (PANEL_PLACEMENT_MODE(work) == 3) {
            if (work->mode == 4) {
                work->mode = 5;
            }
        } else {
            work->mode = 0;
        }

        switch (work->mode) {
        case 0:
            PANEL_WORK(tp)->face = 1.0f;
            PANEL_WORK(tp)->inner = 0.0f;
            PANEL_WORK(tp)->open = 0.0f;
            PANEL_WORK(tp)->reveal = 0.0f;
            if (!tp->ctp) {
                NJS_ANGLE3 rotation;
                NJS_VECTOR size;

                size.x = 200.0f;
                size.y = 120.0f;
                size.z = 5.0f;
                rotation.x = 0;
                rotation.y = work->ang.y;
                rotation.z = 0;
                PanelCreateChild(tp, &rotation, &size);
            }
            break;
        case 1:
            PANEL_WORK(tp)->face = 1.0f;
            PANEL_WORK(tp)->inner = 1.0f;
            work->wtimer++;
            if (work->wtimer > 15) {
                work->mode = 2;
                work->wtimer = 0;
            }
            break;
        case 2:
            PANEL_WORK(tp)->face = 0.0f;
            PANEL_WORK(tp)->inner = 1.0f;
            PANEL_WORK(tp)->reveal += PanelRevealIncrement;
            if (PANEL_WORK(tp)->reveal > 1.0f) {
                PANEL_WORK(tp)->reveal = 1.0f;
                work->mode = 3;
            }
            break;
        case 3:
            PANEL_WORK(tp)->face = 0.0f;
            PANEL_WORK(tp)->inner = 1.0f;
            PANEL_WORK(tp)->open += PanelOpenIncrement;
            if (PANEL_WORK(tp)->open > 1.0f) {
                PANEL_WORK(tp)->open = 1.0f;
                work->mode = 4;
                if (njDistanceP2P(&work->pos, &playertwp[0]->pos) < cannons_core_sonic_sliding_panel_sound_radius) {
                    SE_CallAtPoint(7, NULL, 0, (s16)cannons_core_sonic_panel_close_volume, &work->pos);
                }
                PANEL_WORK(tp)->speed[0] = CannonsCoreSonicSlidingPanelVectors_01.x;
                PANEL_WORK(tp)->speed[1] = CannonsCoreSonicSlidingPanelVectors_01.y;
                PANEL_WORK(tp)->speed[2] = CannonsCoreSonicSlidingPanelVectors_01.z;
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
            PANEL_WORK(tp)->inner = 1.0f;
            PANEL_WORK(tp)->face = 0.0f;
            for (i = 0; i < 3; i++) {
                PANEL_WORK(tp)->displacement[i] += PANEL_WORK(tp)->speed[i];
                dampedSpeed = 0.983f * PANEL_WORK(tp)->speed[i];
                returnDistance = -PANEL_WORK(tp)->displacement[i];
                axisStiffnessStep = 0.02f * (f32)i;
                stiffness = 0.2f + axisStiffnessStep;
                PANEL_WORK(tp)->speed[i] = dampedSpeed
                    + returnDistance * stiffness;
                if (PANEL_WORK(tp)->displacement[i] < 0.0f) {
                    PANEL_WORK(tp)->displacement[i] = 0.0f;
                    PANEL_WORK(tp)->speed[i] = 0.6f * fabsf(PANEL_WORK(tp)->speed[i]);
                }
            }
            if (tp->ctp) {
                FreeTask(tp->ctp);
            }
            break;
        }
        case 5:
            PANEL_WORK(tp)->face = 1.0f;
            PANEL_WORK(tp)->inner = 1.0f;
            PANEL_WORK(tp)->reveal -= PanelRevealIncrement;
            if (PANEL_WORK(tp)->reveal <= 0.0f) {
                PANEL_WORK(tp)->reveal = 0.0f;
                PANEL_WORK(tp)->open -= PanelOpenIncrement;
                if (PANEL_WORK(tp)->open < 0.0f) {
                    PANEL_WORK(tp)->open = 0.0f;
                    work->mode = 6;
                    SE_CallAtPoint(7, NULL, 0, (s16)cannons_core_sonic_panel_close_volume, &work->pos);
                    work->wtimer = 0;
                    PANEL_WORK(tp)->speed[0] = CannonsCoreSonicSlidingPanelVectors_02.x;
                    PANEL_WORK(tp)->speed[1] = CannonsCoreSonicSlidingPanelVectors_02.y;
                    PANEL_WORK(tp)->speed[2] = CannonsCoreSonicSlidingPanelVectors_02.z;
                }
            }
            break;
        case 6: {
            int i;
            f32 dampedSpeed;
            f32 returnDistance;
            f32 stiffness;
            f32 axisStiffnessStep;
            PANEL_WORK(tp)->inner = 0.0f;
            PANEL_WORK(tp)->face = 1.0f;

            for (i = 0; i < 3; i++) {
                PANEL_WORK(tp)->displacement[i] += PANEL_WORK(tp)->speed[i];
                dampedSpeed = 0.983f * PANEL_WORK(tp)->speed[i];
                returnDistance = -PANEL_WORK(tp)->displacement[i];
                axisStiffnessStep = 0.02f * (f32)i;
                stiffness = 0.2f + axisStiffnessStep;
                PANEL_WORK(tp)->speed[i] = dampedSpeed
                    + returnDistance * stiffness;
                if (PANEL_WORK(tp)->displacement[i] > 0.0f) {
                    PANEL_WORK(tp)->displacement[i] = 0.0f;
                    PANEL_WORK(tp)->speed[i] = 0.6f * (-fabsf(PANEL_WORK(tp)->speed[i]));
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
            work->cwp->info[0].center.x = CannonsCoreSonicSlidingPanelCollisionShapes[0].center.x
                                           + 95.0f * PANEL_WORK(tp)->open;
            work->cwp->info[1].center.x = CannonsCoreSonicSlidingPanelCollisionShapes[1].center.x
                                           - 30.5f * PANEL_WORK(tp)->open;
            CCL_CalcRange(tp);
            CCL_Entry(tp);
        }
    }
}

void ObjectShutterDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 player;
    NJS_POINT3 position;

    njCalcPoint(NULL, &playertwp[CurrentCameraNumber]->pos, &player);
    njCalcPoint(NULL, &work->pos, &position);
    if (!(player.z < position.z) || sa2GameState.demoMode || PANEL_PLACEMENT_MODE(work) != 3) {
        u32 faceColor = InterpolatePackedColors(0xFF101010, -1,
                                     PANEL_WORK(tp)->face * CapturePeriodicScalar(38, 20, 6));
        u32 innerColor = InterpolatePackedColors(0xFF101010, -1,
                                     PANEL_WORK(tp)->inner * CapturePeriodicScalar(14, 10, 3));
        u32 panelColor;
        f32 left;
        f32 right;
        f32 outer;
        NJS_VECTOR direction;
        panelColor = !work->mode
                         ? InterpolatePackedColors(0xFF101010, -1, CapturePeriodicScalar(30, 15, 5))
                         : 0xFFFFFFFF;
        njSetTexture(&cannons_core_sonic_ninja_meshes_texture_list);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        njPushMatrixEx();

        left = 30.5f * (-PANEL_WORK(tp)->open) + PANEL_WORK(tp)->displacement[0];
        right = 95.0f * PANEL_WORK(tp)->open - PANEL_WORK(tp)->displacement[1];
        outer = 55.0f * PANEL_WORK(tp)->open - PANEL_WORK(tp)->displacement[2];
        direction.x = 0.0f;
        direction.z = 1.0f;
        direction.y = 0.0f;
        njCalcVector(NULL, &direction, &direction);
        njTranslate(NULL, cannons_core_sonic_ninja_meshes_object_03.pos.x + left, cannons_core_sonic_ninja_meshes_object_03.pos.y, cannons_core_sonic_ninja_meshes_object_03.pos.z);
        njCnkDrawDirectModel(cannons_core_sonic_ninja_meshes_object_03.model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, 20.0f * PANEL_WORK(tp)->reveal + (cannons_core_sonic_ninja_meshes_object_06.pos.x + right),
                    cannons_core_sonic_ninja_meshes_object_06.pos.y, cannons_core_sonic_ninja_meshes_object_06.pos.z);
        njCnkDrawDirectModel(cannons_core_sonic_ninja_meshes_object_06.model);
        njPopMatrixEx();
        njPushMatrixEx();
        njDisableFog();
        gjSetFog();
        if (PANEL_PLACEMENT_MODE(work) != 3) {
            njTranslate(NULL, 20.0f * PANEL_WORK(tp)->reveal + (cannons_core_sonic_ninja_meshes_object_04.pos.x + right),
                        cannons_core_sonic_ninja_meshes_object_04.pos.y, cannons_core_sonic_ninja_meshes_object_04.pos.z);
            DrawChunkModelColorMultiply(cannons_core_sonic_ninja_meshes_object_04.model, faceColor);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        njTranslate(NULL, 20.0f * PANEL_WORK(tp)->reveal + (cannons_core_sonic_ninja_meshes_object_07.pos.x + right),
                    cannons_core_sonic_ninja_meshes_object_07.pos.y, cannons_core_sonic_ninja_meshes_object_07.pos.z);
        DrawChunkModelColorMultiply(cannons_core_sonic_ninja_meshes_object_07.model, innerColor);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, cannons_core_sonic_ninja_meshes_object_01.pos.x + right, cannons_core_sonic_ninja_meshes_object_01.pos.y, cannons_core_sonic_ninja_meshes_object_01.pos.z);
        DrawChunkModelColorMultiply(cannons_core_sonic_ninja_meshes_object_01.model, panelColor);
        njPopMatrixEx();
        njPushMatrixEx();
        njEnableFog();
        gjSetFog();
        njTranslate(NULL, cannons_core_sonic_ninja_meshes_object_02.pos.x + right, cannons_core_sonic_ninja_meshes_object_02.pos.y, cannons_core_sonic_ninja_meshes_object_02.pos.z);
        njCnkDrawDirectModel(cannons_core_sonic_ninja_meshes_object_02.model);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, cannons_core_sonic_ninja_meshes_object_05.pos.x, cannons_core_sonic_ninja_meshes_object_05.pos.y + outer, cannons_core_sonic_ninja_meshes_object_05.pos.z);
        njCnkDrawDirectModel(cannons_core_sonic_ninja_meshes_object_05.model);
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
    if (player.z < position.z && !sa2GameState.demoMode && PANEL_PLACEMENT_MODE(work) == 3) {
        u32 color = 0x70FFFFFF;
        f32 leftTravel;
        f32 left;
        f32 right;
        SaveControl3D();
        SaveConstantAttr();
        OnControl3D(0x800);
        gjSetRenderControlMask(0xFF, 0x800);
        njSetTexture(&cannons_core_sonic_ninja_meshes_texture_list);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y);
        njPushMatrixEx();
        leftTravel = 30.5f * (-PANEL_WORK(tp)->open);
        left = leftTravel + PANEL_WORK(tp)->displacement[0];
        right = 95.0f * PANEL_WORK(tp)->open - PANEL_WORK(tp)->displacement[1];
        njTranslate(NULL, cannons_core_sonic_ninja_meshes_object_03.pos.x + left, cannons_core_sonic_ninja_meshes_object_03.pos.y, cannons_core_sonic_ninja_meshes_object_03.pos.z);
        DrawChunkModelColorMultiply(cannons_core_sonic_ninja_meshes_object_03.model, color);
        njPopMatrixEx();
        njPushMatrixEx();
        njTranslate(NULL, cannons_core_sonic_ninja_meshes_object_02.pos.x + right, cannons_core_sonic_ninja_meshes_object_02.pos.y, cannons_core_sonic_ninja_meshes_object_02.pos.z);
        DrawChunkModelColorMultiply(cannons_core_sonic_ninja_meshes_object_02.model, color);
        njPopMatrixEx();
        njPushMatrixEx();
        njPopMatrix(2);
        LoadConstantAttr();
        LoadControl3D();
    }
}
