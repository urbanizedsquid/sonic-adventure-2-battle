/** White Jungle torches and the animated markers drawn around them. */
#include "src/STAGE/stg04_white_jungle/assets/torch_textures.inc"

#include <MAIN/sound_voice_api.h>
#include <common/animated_glow_marker.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/c_colli.h>
#include <set.h>

typedef struct Influence Influence;
typedef struct Vector {
    f32 x;
    f32 y;
    f32 z;
} InfluencePosition;
size_assert(InfluencePosition, 0xC);
extern Influence white_jungle_glow_marker_model_influence_records;
extern CCL_INFO white_jungle_collision_shape_collision_shapes[2];
extern GJS_OBJECT white_jungle_glow_marker_model_geometry_object;

Influence *TaskLightAddInfluence(Influence *light, int channel, InfluencePosition *position, f32 radius);
void TaskLightRandomize(Influence *light);
s8 SE_CallLoopAtPoint(s32 tone, const void *owner, s32 priority, s32 volume,
                      const NJS_POINT3 *position);
void gjDrawObject(const GJS_OBJECT *object);
void ObjectTaimatuDest(task *tp);
void ObjectTaimatuExec(task *tp);
void ObjectTaimatuDisp(task *tp);

void ObjectTaimatu(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp) == 0) {
        tp->disp = ObjectTaimatuDisp;
        tp->disp_dely = AnimatedGlowMarkerDisplay;
        tp->dest = ObjectTaimatuDest;
        tp->exec = ObjectTaimatuExec;
        CCL_Init(tp, white_jungle_collision_shape_collision_shapes, 2, 4);
        SE_CallLoopAtPoint(4, work, 1, 0, &work->pos);
    }
}

void ObjectTaimatuDest(task *tp)
{
    SE_Stop_ID(tp->twp);
}

void ObjectTaimatuExec(task *tp)
{
    /* The stage lighting API uses its own three-float position type. */
    union {
        NJS_POINT3 point;
        InfluencePosition light;
    } position;
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        int i;

        position.point = work->pos;
        position.light.y += 30.0f;
        for (i = 0; i < 2; ++i) {
            Influence *effect = TaskLightAddInfluence(&white_jungle_glow_marker_model_influence_records, i, &position.light, 50.0f);
            if (effect)
                TaskLightRandomize(effect);
        }
        CCL_Entry(tp);
        ++work->wtimer;
    }
}

void ObjectTaimatuDisp(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&AnimatedGlowMarkerBaseTextures);
    njPushMatrix(NULL);
    njTranslate(NULL, work->pos.x, work->pos.y, work->pos.z);
    njRotateY(NULL, work->ang.y);
    gjDrawObject(&white_jungle_glow_marker_model_geometry_object);
    njPopMatrix(1);
}

#include "common/animated_glow_marker.h"

void AnimatedGlowMarkerDisplay(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    s32 frame;

    njSetTexture(&AnimatedGlowMarkerBaseTextures);
    position = work->pos;
    position.y += 56.8f;
    frame = sa2GameState.stageFrameCount % 16;
    njSetTexture(&AnimatedGlowMarkerTextures);
    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    late_DrawTexturedBillboard(&position, frame, 0x4000, 0, 14.0f, 14.0f, 0xFFFFFFFF, 1, 0.0f, 0.0f);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern GJS_OBJECT white_jungle_collision_shape_geometry_object_2;
extern NJS_TEXLIST white_jungle_collision_shape_texture_list;

s32 CheckRangeOut(task *tp);
void late_DrawModel(GJS_MODEL *model);
void late_DrawModelUV(GJS_MODEL *model, s16 uOffset, s16 vOffset);

void ScrollingPropDestroy(task *tp);
void ScrollingPropExecute(task *tp);
void ScrollingPropDisplay(task *tp);

void ObjectTaki(task *tp)
{
    if (CheckRangeOut(tp))
        return;
    tp->disp = ScrollingPropDisplay;
    tp->exec = ScrollingPropExecute;
    tp->dest = ScrollingPropDestroy;
}



void ScrollingPropDestroy(task *tp)
{
}


void ScrollingPropExecute(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}


void ScrollingPropDisplay(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    object = &white_jungle_collision_shape_geometry_object_2;
    njSetTexture(&white_jungle_collision_shape_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    late_DrawModelUV(object->model, 0, ((u32)sa2GameState.stageFrameCount * (s32)work->scl.x) & 0x1FF);
    late_DrawModel(object->child->model);
    njPopMatrixEx();
}
