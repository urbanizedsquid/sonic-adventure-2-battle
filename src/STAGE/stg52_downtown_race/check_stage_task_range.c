#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>

struct GC_LAUNCH_OBJECT;

extern NJS_TEXLIST short_city_2p_city_model_set_texture_list_01;
extern GJS_MODEL short_city_2p_city_model_set_model_01;
extern NJS_TEXLIST short_city_2p_city_model_set_texture_list_02;
extern GJS_MODEL short_city_2p_city_model_set_model_02;
extern struct GC_LAUNCH_OBJECT short_city_2p_city_model_set_object;
extern NJS_TEXLIST short_city_2p_city_model_set_texture_list_03;
extern GJS_MODEL short_city_2p_city_model_set_model_03;
extern NJS_TEXLIST short_city_2p_city_model_set_texture_list_04;
extern GJS_MODEL short_city_2p_city_model_set_model_04;
extern NJS_TEXLIST short_city_2p_city_model_set_texture_list_05;
extern GJS_MODEL short_city_2p_city_model_set_model_05;
extern NJS_TEXLIST short_city_2p_city_model_set_texture_list_06;
extern GJS_MODEL short_city_2p_city_model_set_model_06;
extern CCL_INFO short_city_2p_city_model_set_collision_shapes_01[];
extern NJS_TEXLIST short_city_2p_city_model_set_texture_list_07;
extern GJS_MODEL short_city_2p_city_model_set_model_07;
extern CCL_INFO short_city_2p_city_model_set_collision_shapes_02[];

s32 InitCollisionModel(task *, NJS_TEXLIST *, GJS_MODEL *, CCL_INFO *, s32, s32);
s32 MobileGinjaInitialize(task *, NJS_TEXLIST *, GJS_MODEL *, CCL_INFO *, s32,
                          struct GC_LAUNCH_OBJECT *, s32);

void ObjectSblg(task *tp)
{
    InitCollisionModel(tp, &short_city_2p_city_model_set_texture_list_01, &short_city_2p_city_model_set_model_01, NULL, 0, 4);
}

void ObjectGreenB(task *tp)
{
    MobileGinjaInitialize(tp, &short_city_2p_city_model_set_texture_list_02, &short_city_2p_city_model_set_model_02, NULL, 0,
               &short_city_2p_city_model_set_object, 4);
}

void ObjectPalm(task *tp)
{
    InitCollisionModel(tp, &short_city_2p_city_model_set_texture_list_03, &short_city_2p_city_model_set_model_03, NULL, 0, 4);
}

void ObjectSlider(task *tp)
{
    InitCollisionModel(tp, &short_city_2p_city_model_set_texture_list_04, &short_city_2p_city_model_set_model_04, NULL, 0, 4);
}

void ObjectBar(task *tp)
{
    InitCollisionModel(tp, &short_city_2p_city_model_set_texture_list_05, &short_city_2p_city_model_set_model_05, NULL, 0, 4);
}

void ObjectFences(task *tp)
{
    InitCollisionModel(tp, &short_city_2p_city_model_set_texture_list_06, &short_city_2p_city_model_set_model_06, short_city_2p_city_model_set_collision_shapes_01, 2, 4);
}

void ObjectFencel(task *tp)
{
    InitCollisionModel(tp, &short_city_2p_city_model_set_texture_list_07, &short_city_2p_city_model_set_model_07, short_city_2p_city_model_set_collision_shapes_02, 2, 4);
}

int32_t CheckRangeOut(task *tp);

void CheckStageTaskRange(task *tp);
void ObjectLampDisplay(task *tp);
void ObjectLampDest(task *tp);

void ObjectLamp(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectLampDisplay;
        tp->exec = CheckStageTaskRange;
        tp->dest = ObjectLampDest;
        work->mode = 0;
    }
}



void ObjectLampDest(task *tp)
{
}

int32_t CheckRangeOut(task *tp);
#include <common/stage_task_range.h>


    void CheckStageTaskRange(task *tp)
    {
        if (CheckRangeOut(tp))
            return;
    }

/** Downtown Race trigger volumes that suppress nearby players' jump and action inputs. */
#include <MAIN/pad_read_local.h>
#include <MAIN/player_state_api.h>
#include <include/STAGE/stg52_downtown_race/contact_runtime_private.h>
#include <samt/core.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>
extern NJS_TEXLIST short_city_2p_city_surface_geometry_texture_list;
extern GJS_OBJECT short_city_2p_city_surface_geometry_object;
extern NJS_TEXLIST short_city_2p_miu_ce_model_texture_list;
extern GJS_MODEL short_city_2p_miu_ce_model_model;
extern void *short_city_2p_miu_ce_model_signed_word;

void ObjectLampDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&short_city_2p_city_surface_geometry_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModel(short_city_2p_city_surface_geometry_object.model);
    njPopMatrix(1);
}

s32 ShortCity2pProximityActorCount;
task *ShortCity2pProximityResetTask;
extern char short_city_2p_city_surface_geometry_nocontask_name[];

void ProximityActorDestroy(task *tp);
void ProximityActorUpdate(task *tp);
void ProximityActorDisp(task *tp);

void NoconTask(task *tp)
/** Clears jump and action inputs for the selected players for this update. */
{
    if ( tp ->work.l & 1)
    {
        playerJumpButtonHeld[0] = 0;
        playerJumpButtonOff[0] = 0;
        playerActionButtonHeld[0] = 0;
        playerActionButtonOff[0] = 0;
        playerJumpButtonPressed[0] = 0;
        playerJumpButtonReleased[0] = 0;
        playerActionButtonPressed[0] = 0;
        playerActionButtonReleased[0] = 0;
    }
    if ( tp ->work.l & 2)
    {
        playerJumpButtonHeld[1] = 0;
        playerJumpButtonOff[1] = 0;
        playerActionButtonHeld[1] = 0;
        playerActionButtonOff[1] = 0;
        playerJumpButtonPressed[1] = 0;
        playerJumpButtonReleased[1] = 0;
        playerActionButtonPressed[1] = 0;
        playerActionButtonReleased[1] = 0;
    }
     tp ->work.l = 0;
}


void ObjectNoinpcolDestroy(task *tp)
{
    if (tp == ShortCity2pProximityResetTask) ShortCity2pProximityResetTask = 0;
}

void ProximityActorInitialize(task *tp)
{
    if (!CheckRangeOut(tp))
    {
        tp->disp = ProximityActorDisp;
        tp->exec = ProximityActorUpdate;
        tp->dest = ProximityActorDestroy;
        ++ShortCity2pProximityActorCount;
        if (!ShortCity2pProximityResetTask)
        {
            ShortCity2pProximityResetTask = CreateElementalTask(0, 0, NoconTask, short_city_2p_city_surface_geometry_nocontask_name);
            if (ShortCity2pProximityResetTask)
            {
                ShortCity2pProximityResetTask->dest = ObjectNoinpcolDestroy;
                ShortCity2pProximityResetTask->work.l = 0;
            }
        }
    }
}

void ProximityActorDestroy(task *tp)
{
    --ShortCity2pProximityActorCount;
    if (ShortCity2pProximityResetTask && ShortCity2pProximityActorCount < 0)
    {
        DestroyTask(ShortCity2pProximityResetTask);
        ShortCity2pProximityResetTask = 0;
    }
}

/** Marks players inside the volume so the controller clears their jump and action inputs. */
void ProximityActorUpdate(task *tp)
{
    taskwk *work = tp->twp;
    int mask;
    NJS_POINT3 first;
    NJS_POINT3 second;
    if (!CheckRangeOut(tp))
    {
        mask = 0;
        if (GetPlayerTransformHistory(0, 0, &first, 0) && njDistanceP2P(&first, &work->pos) < work->scl.x) mask |= 1;
        if (GetPlayerTransformHistory(1, 0, &second, 0) && njDistanceP2P(&second, &work->pos) < work->scl.x) mask |= 2;
        if (ShortCity2pProximityResetTask) ShortCity2pProximityResetTask->work.l |= mask;
    }
}

void ProximityActorDisp(task *tp)
{
}

void ObjectPic(task *tp)
{
    InitializeCarriedModel(tp, &short_city_2p_miu_ce_model_texture_list, &short_city_2p_miu_ce_model_model, short_city_2p_miu_ce_model_signed_word, 0x34);
}

#include "assets/stg52D/city_surface_geometry.inc"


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

extern char short_city_2p_city_surface_geometry_miu128_ce002_name[13];
extern char short_city_2p_city_surface_geometry_miu32_ce009_name[12];
extern char short_city_2p_city_surface_geometry_scity64_16_name[11];
extern NJS_TEXNAME short_city_2p_city_surface_geometry_texture_names[3];
extern NJS_TEXLIST short_city_2p_city_surface_geometry_texture_list;
extern NJS_POINT3 short_city_2p_city_surface_geometry_points[81];
extern Uint32 short_city_2p_city_surface_geometry_unsigned_words[81];
extern NJS_TEX short_city_2p_city_surface_geometry_texcoords[117];
extern GJS_ARRAY short_city_2p_city_surface_geometry_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_city_surface_geometry_ginja_materials_01[10];
extern GJS_MATERIAL short_city_2p_city_surface_geometry_ginja_materials_02[1];
extern GJS_MATERIAL short_city_2p_city_surface_geometry_ginja_materials_03[1];
extern GJS_MATERIAL short_city_2p_city_surface_geometry_ginja_materials_04[1];
extern Uint8 short_city_2p_city_surface_geometry_byte_stream_01[96];
extern Uint8 short_city_2p_city_surface_geometry_byte_stream_02[96];
extern Uint8 short_city_2p_city_surface_geometry_byte_stream_03[128];
extern Uint8 short_city_2p_city_surface_geometry_byte_stream_04[192];
extern GJS_MESHSET short_city_2p_city_surface_geometry_opaque_mesh_sets[4];
extern GJS_MODEL short_city_2p_city_surface_geometry_model;
extern GJS_OBJECT short_city_2p_city_surface_geometry_object;

char short_city_2p_city_surface_geometry_miu128_ce002_name[13] __attribute__((aligned(4))) = "miu128_ce002";

char short_city_2p_city_surface_geometry_miu32_ce009_name[12] __attribute__((aligned(4))) = "miu32_ce009";

char short_city_2p_city_surface_geometry_scity64_16_name[11] __attribute__((aligned(4))) = "scity64_16";

NJS_TEXNAME short_city_2p_city_surface_geometry_texture_names[3] = {
#include "assets/stg52D/short_city_2p_city_surface_geometry_texture_names.inc"
    { short_city_2p_city_surface_geometry_texture_names_fields_0(short_city_2p_city_surface_geometry_miu128_ce002_name) },
    { short_city_2p_city_surface_geometry_texture_names_fields_1(short_city_2p_city_surface_geometry_miu32_ce009_name) },
    { short_city_2p_city_surface_geometry_texture_names_fields_2(short_city_2p_city_surface_geometry_scity64_16_name) },
};

NJS_TEXLIST short_city_2p_city_surface_geometry_texture_list = {
#include "assets/stg52D/short_city_2p_city_surface_geometry_texture_list.inc"
    short_city_2p_city_surface_geometry_texture_list_fields_0(short_city_2p_city_surface_geometry_texture_names)
};

NJS_POINT3 short_city_2p_city_surface_geometry_points[81] = {
ASSET_short_city_2p_city_surface_geometry_points
};

Uint32 short_city_2p_city_surface_geometry_unsigned_words[81] = {
ASSET_short_city_2p_city_surface_geometry_unsigned_words
};

NJS_TEX short_city_2p_city_surface_geometry_texcoords[117] = {
ASSET_short_city_2p_city_surface_geometry_texcoords
};

GJS_ARRAY short_city_2p_city_surface_geometry_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_city_surface_geometry_vertex_arrays.inc"
    { short_city_2p_city_surface_geometry_vertex_arrays_fields_0(short_city_2p_city_surface_geometry_points) },
    { short_city_2p_city_surface_geometry_vertex_arrays_fields_1(short_city_2p_city_surface_geometry_unsigned_words) },
    { short_city_2p_city_surface_geometry_vertex_arrays_fields_2(short_city_2p_city_surface_geometry_texcoords) },
    { short_city_2p_city_surface_geometry_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_city_surface_geometry_ginja_materials_01[10] = {
ASSET_short_city_2p_city_surface_geometry_ginja_materials_01
};

GJS_MATERIAL short_city_2p_city_surface_geometry_ginja_materials_02[1] = {
ASSET_short_city_2p_city_surface_geometry_ginja_materials_02
};

GJS_MATERIAL short_city_2p_city_surface_geometry_ginja_materials_03[1] = {
ASSET_short_city_2p_city_surface_geometry_ginja_materials_03
};

GJS_MATERIAL short_city_2p_city_surface_geometry_ginja_materials_04[1] = {
ASSET_short_city_2p_city_surface_geometry_ginja_materials_04
};

Uint8 short_city_2p_city_surface_geometry_byte_stream_01[96] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_surface_geometry_byte_stream_01
};

Uint8 short_city_2p_city_surface_geometry_byte_stream_02[96] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_surface_geometry_byte_stream_02
};

Uint8 short_city_2p_city_surface_geometry_byte_stream_03[128] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_surface_geometry_byte_stream_03
};

Uint8 short_city_2p_city_surface_geometry_byte_stream_04[192] __attribute__((aligned(32))) = {
ASSET_short_city_2p_city_surface_geometry_byte_stream_04
};

GJS_MESHSET short_city_2p_city_surface_geometry_opaque_mesh_sets[4] = {
#include "assets/stg52D/short_city_2p_city_surface_geometry_opaque_mesh_sets.inc"
    { short_city_2p_city_surface_geometry_opaque_mesh_sets_fields_0(short_city_2p_city_surface_geometry_ginja_materials_01, short_city_2p_city_surface_geometry_byte_stream_01) },
    { short_city_2p_city_surface_geometry_opaque_mesh_sets_fields_1(short_city_2p_city_surface_geometry_ginja_materials_02, short_city_2p_city_surface_geometry_byte_stream_02) },
    { short_city_2p_city_surface_geometry_opaque_mesh_sets_fields_2(short_city_2p_city_surface_geometry_ginja_materials_03, short_city_2p_city_surface_geometry_byte_stream_03) },
    { short_city_2p_city_surface_geometry_opaque_mesh_sets_fields_3(short_city_2p_city_surface_geometry_ginja_materials_04, short_city_2p_city_surface_geometry_byte_stream_04) },
};

GJS_MODEL short_city_2p_city_surface_geometry_model = {
#include "assets/stg52D/short_city_2p_city_surface_geometry_model.inc"
    short_city_2p_city_surface_geometry_model_fields_0(short_city_2p_city_surface_geometry_vertex_arrays, NULL, short_city_2p_city_surface_geometry_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_city_2p_city_surface_geometry_object = {
#include "assets/stg52D/short_city_2p_city_surface_geometry_object.inc"
    short_city_2p_city_surface_geometry_object_fields_0(&short_city_2p_city_surface_geometry_model, NULL, NULL)
};

NJS_TEXLIST *short_city_2p_city_surface_geometry_texture_list_table[3] = {
#include "assets/stg52D/short_city_2p_city_surface_geometry_texture_list_table.inc"
    short_city_2p_city_surface_geometry_texture_list_table_fields_0(&short_city_2p_city_surface_geometry_texture_list),
};
char short_city_2p_city_surface_geometry_nocontask_name[] = {
ASSET_short_city_2p_city_surface_geometry_nocontask_name
};
