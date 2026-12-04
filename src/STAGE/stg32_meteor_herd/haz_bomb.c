/** Meteor Herd contact bombs and the moving line effect used by its scenery. */
#include "assets/stg32D/g_l_gjs_model.inc"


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

extern char meteor_herd_g_l_gjs_model_g_l_texture_name[4];
extern NJS_TEXNAME meteor_herd_g_l_gjs_model_texture_descriptors[1];
extern NJS_TEXLIST meteor_herd_g_l_gjs_model_texture_list;
extern NJS_POINT3 meteor_herd_g_l_gjs_model_points[6];
extern Uint32 meteor_herd_g_l_gjs_model_unsigned_words[6];
extern NJS_TEX meteor_herd_g_l_gjs_model_texcoords[6];
extern GJS_ARRAY meteor_herd_g_l_gjs_model_vertex_components[4];
extern GJS_MATERIAL meteor_herd_g_l_gjs_model_ginja_materials[10];
extern Uint8 meteor_herd_g_l_gjs_model_byte_stream[32];
extern GJS_MESHSET meteor_herd_g_l_gjs_model_transparent_mesh_sets[1];
extern GJS_MODEL meteor_herd_g_l_gjs_model_model;
extern GJS_OBJECT meteor_herd_g_l_gjs_model_object;

char meteor_herd_g_l_gjs_model_g_l_texture_name[4] __attribute__((aligned(4))) = "g_l";

NJS_TEXNAME meteor_herd_g_l_gjs_model_texture_descriptors[1] = {
#include "assets/stg32D/meteor_herd_g_l_gjs_model_texture_descriptors.inc"
    { meteor_herd_g_l_gjs_model_texture_descriptors_fields_0(meteor_herd_g_l_gjs_model_g_l_texture_name) },
};

NJS_TEXLIST meteor_herd_g_l_gjs_model_texture_list = {
#include "assets/stg32D/meteor_herd_g_l_gjs_model_texture_list.inc"
    meteor_herd_g_l_gjs_model_texture_list_fields_0(meteor_herd_g_l_gjs_model_texture_descriptors)
};

NJS_POINT3 meteor_herd_g_l_gjs_model_points[6] = {
ASSET_meteor_herd_g_l_gjs_model_points
};

Uint32 meteor_herd_g_l_gjs_model_unsigned_words[6] = {
ASSET_meteor_herd_g_l_gjs_model_unsigned_words
};

NJS_TEX meteor_herd_g_l_gjs_model_texcoords[6] = {
ASSET_meteor_herd_g_l_gjs_model_texcoords
};

GJS_ARRAY meteor_herd_g_l_gjs_model_vertex_components[4] = {
#include "assets/stg32D/meteor_herd_g_l_gjs_model_vertex_components.inc"
    { meteor_herd_g_l_gjs_model_vertex_components_fields_0(meteor_herd_g_l_gjs_model_points) },
    { meteor_herd_g_l_gjs_model_vertex_components_fields_1(meteor_herd_g_l_gjs_model_unsigned_words) },
    { meteor_herd_g_l_gjs_model_vertex_components_fields_2(meteor_herd_g_l_gjs_model_texcoords) },
    { meteor_herd_g_l_gjs_model_vertex_components_fields_3(NULL) },
};

GJS_MATERIAL meteor_herd_g_l_gjs_model_ginja_materials[10] = {
ASSET_meteor_herd_g_l_gjs_model_ginja_materials
};

Uint8 meteor_herd_g_l_gjs_model_byte_stream[32] __attribute__((aligned(32))) = {
ASSET_meteor_herd_g_l_gjs_model_byte_stream
};

GJS_MESHSET meteor_herd_g_l_gjs_model_transparent_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_g_l_gjs_model_transparent_mesh_sets.inc"
    { meteor_herd_g_l_gjs_model_transparent_mesh_sets_fields_0(meteor_herd_g_l_gjs_model_ginja_materials, meteor_herd_g_l_gjs_model_byte_stream) },
};

GJS_MODEL meteor_herd_g_l_gjs_model_model = {
#include "assets/stg32D/meteor_herd_g_l_gjs_model_model.inc"
    meteor_herd_g_l_gjs_model_model_fields_0(meteor_herd_g_l_gjs_model_vertex_components, NULL, NULL, meteor_herd_g_l_gjs_model_transparent_mesh_sets)
};

GJS_OBJECT meteor_herd_g_l_gjs_model_object = {
#include "assets/stg32D/meteor_herd_g_l_gjs_model_object.inc"
    meteor_herd_g_l_gjs_model_object_fields_0(&meteor_herd_g_l_gjs_model_model, NULL, NULL)
};

extern NJS_TEXLIST meteor_herd_g_l_gjs_model_texture_list;

NJS_TEXLIST *meteor_herd_g_l_gjs_model_texture_list_table[3] = {
#include "assets/stg32D/meteor_herd_g_l_gjs_model_texture_list_table.inc"
    meteor_herd_g_l_gjs_model_texture_list_table_fields_0(&meteor_herd_g_l_gjs_model_texture_list),
};

#include "assets/stg32D/haz_bomb.inc"
#include "assets/stg32D/moving_model.inc"

#include <common/animated_model_display.h>
#include <MAIN/camera_system_local.h>
#include <samt/sonic/set.h>

extern NJS_TEXLIST meteor_herd_g_l_gjs_model_texture_list;
extern GJS_OBJECT meteor_herd_g_l_gjs_model_object;
f32 fabsf(f32);

void ObjectBlineDest(task *);
void ObjectBlineExec(task *);
void ObjectBlineDisp(task *);

void ObjectBline(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectBlineDisp;
        tp->exec = ObjectBlineExec;
        tp->dest = ObjectBlineDest;
        work->mode = 0;
    }
}



void ObjectBlineDest(task *tp)
{
}


void ObjectBlineExec(task *tp)
{
    if (CheckRangeOut(tp))
        return;
}


void ObjectBlineDisp(task *tp)
{
    taskwk *work = tp->twp;
    f32 speed = 0.1f + fabsf(work->scl.y);
    s32 period = (s32)(fabsf(work->scl.x) / speed);
    s32 frame = (u32)sa2GameState.stageFrameCount % period;
    GJS_MODEL *model;

    njSetTexture(&meteor_herd_g_l_gjs_model_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    model = meteor_herd_g_l_gjs_model_object.model;
    njTranslate(NULL, (f32)frame * speed, 0.0f, 0.0f);
    njScale(NULL, 1.0f, 1.0f, 1.0f + work->scl.z);
    njTranslate(NULL, -model->center.x, -model->center.y, -model->center.z);
    late_DrawModel(model);
    njPopMatrixEx();
}

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>

extern int32_t CheckRangeOut(task *);
extern task *CCL_IsHitPlayer(task *);
extern task *EnemyBombCreate(task *, s32, s32, const NJS_POINT3 *);
extern const float MeteorHerdMovingModelFloatValues_01[];
extern const float MeteorHerdMovingModelFloatValues_02[];
extern const float MeteorHerdMovingModelFloatValues_03[];

void HazBombDestroy(task *tp)
{
}

#define HazBombGravity MeteorHerdMovingModelFloatValues_01[0]
#define HazBombStopSpeed MeteorHerdMovingModelFloatValues_02[0]
#define HazBombLaunchSpeed MeteorHerdMovingModelFloatValues_03[0]
/** Launches the bomb upward when touched, then triggers the explosion after its rise. */
void HazBombExec(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp)) return;
    if (work->mode == 1) {
        work->pos.y += work->scl.z;
        work->scl.z -= HazBombGravity;
        if (work->scl.z < HazBombStopSpeed) {
            EnemyBombCreate(0, 0, 1, &work->pos);
            if (tp->ocp) DeadOut(tp);
            else FreeTask(tp);
            return;
        }
    } else if (CCL_IsHitPlayer(tp)) {
        work->mode = 1;
        work->scl.z = HazBombLaunchSpeed;
    }
    CCL_Entry(tp);
}
#undef HazBombGravity
#undef HazBombStopSpeed
#undef HazBombLaunchSpeed

const float MeteorHerdMovingModelFloatValues_01[] = {
ASSET_MeteorHerdMovingModelFloatValues_01
};
const float MeteorHerdMovingModelFloatValues_02[] = {
ASSET_MeteorHerdMovingModelFloatValues_02
};
const float MeteorHerdMovingModelFloatValues_03[] = {
ASSET_MeteorHerdMovingModelFloatValues_03
};

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>

extern int32_t CheckRangeOut(task *);
extern s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
extern NJS_TEXLIST enemy_bomb_texture_list;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_02;
extern CCL_INFO MeteorHerdHazBombCollisionShapes[];
extern void HazBombExec(task *);
extern void HazBombDestroy(task *);

void HazBombDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&enemy_bomb_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njCnkDrawDirectModel(&enemy_bomb_chunk_model_02);
    njPopMatrixEx();
}



void ObjectHazBomb(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = HazBombDisplay;
        tp->exec = HazBombExec;
        tp->dest = HazBombDestroy;
        CCL_Init(tp, MeteorHerdHazBombCollisionShapes, 1, 4);
    }
}
#undef HazBombExec
#undef HazBombDisplay



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO MeteorHerdHazBombCollisionShapes[1] = {
ASSET_MeteorHerdHazBombCollisionShapes
};
