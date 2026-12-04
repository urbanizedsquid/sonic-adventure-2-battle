/** Radical Highway sign, pole, and arrow placements and their display variants. */
#include "assets/stg14D/highway_signs.inc"

#include <include/STAGE/stg14_radical_highway/contact_runtime_private.h>
#include <set.h>
#include <MAIN/game_state.h>
#include <MAIN/particle_rectangle_api.h>

extern GJS_OBJECT radical_highway_miu_sign_assets_geometry_object_21;

void late_DrawModelColor(GJS_MODEL *, u32);
u32 InterpolatePackedColors(u32, u32, f32);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void gjSetTextureClampMode(Int mode);
void gjSetTextureFlipMode(Int mode);
void njDrawTexture3DEx(const NJS_TEXTURE_VTX *, s32, s32);

typedef struct {
    NJS_TEXLIST **textures;
    GJS_OBJECT **objects;
    CCL_INFO **collisions;
    s32 *counts;
} HighwayPropSet;
size_assert(HighwayPropSet, 0x10);
extern NJS_TEXLIST *radical_highway_miu_sign_assets_texture_lists_1[];
extern NJS_TEXLIST *radical_highway_miu_sign_assets_texture_lists_2[];
extern NJS_TEXLIST *radical_highway_miu_sign_assets_texture_lists_3[];
extern GJS_OBJECT *radical_highway_miu_sign_assets_geometry_objects_1[];
extern GJS_OBJECT *radical_highway_miu_sign_assets_geometry_objects_2[];
extern GJS_OBJECT *radical_highway_miu_sign_assets_geometry_objects_3[];
extern CCL_INFO *radical_highway_miu_sign_assets_pointer_table_1[];
extern CCL_INFO *radical_highway_miu_sign_assets_pointer_table_2[];
extern CCL_INFO *radical_highway_miu_sign_assets_collision_shapes[];
extern s32 radical_highway_miu_sign_assets_signed_words_1[];
extern s32 radical_highway_miu_sign_assets_signed_words_2[];
extern s32 radical_highway_miu_sign_assets_signed_words_3[];

HighwayPropSet radical_highway_highway_signs_highway_prop_set_records[3] = {
    {radical_highway_miu_sign_assets_texture_lists_1,
     radical_highway_miu_sign_assets_geometry_objects_1,
     radical_highway_miu_sign_assets_pointer_table_1,
     radical_highway_miu_sign_assets_signed_words_1},
    {radical_highway_miu_sign_assets_texture_lists_2,
     radical_highway_miu_sign_assets_geometry_objects_2,
     radical_highway_miu_sign_assets_pointer_table_2,
     radical_highway_miu_sign_assets_signed_words_2},
    {radical_highway_miu_sign_assets_texture_lists_3,
     radical_highway_miu_sign_assets_geometry_objects_3,
     radical_highway_miu_sign_assets_collision_shapes,
     radical_highway_miu_sign_assets_signed_words_3},
};
s32 radical_highway_highway_signs_signed_words =
ASSET_radical_highway_highway_signs_signed_words
;
f32 radical_highway_highway_sign_texture_scroll_rate =
ASSET_lbl_14_data_978D4
;
extern GC_LAUNCH_OBJECT radical_highway_miu_sign_assets_object;

void HighwaySignsDestroy(task *);
void ObjectArrowh3Exec(task *);
void HighwaySceneryExec(task *);
void ObjectRobjDisp(task *);
void ObjectPoleDisp(task *);
void HighwaySignDisp(task *);

#define PROP_INDEX(work) (((work)->ang.x & 255) % (work)->smode)

void ObjectRobj(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        work->smode = 10;
        work->btimer = 0;
        work->mode = 0;
        tp->mwp = (motionwk *)radical_highway_highway_signs_highway_prop_set_records[work->btimer]
                      .objects[PROP_INDEX(work)];
        tp->awp = (anywk *)radical_highway_highway_signs_highway_prop_set_records[work->btimer]
                      .textures[PROP_INDEX(work)];
        tp->disp = ObjectRobjDisp;
        tp->exec = HighwaySceneryExec;
        tp->dest = HighwaySignsDestroy;
        if (radical_highway_highway_signs_highway_prop_set_records[work->btimer]
                .collisions[PROP_INDEX(work)])
            CCL_Init(tp,
                     radical_highway_highway_signs_highway_prop_set_records[work->btimer]
                         .collisions[PROP_INDEX(work)],
                     radical_highway_highway_signs_highway_prop_set_records[work->btimer]
                         .counts[PROP_INDEX(work)],
                     4);
    }
}

void ObjectPole(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectPoleDisp;
        tp->exec = HighwaySceneryExec;
        tp->dest = HighwaySignsDestroy;
        work->mode = 0;
        work->smode = 3;
        work->btimer = 1;
        work->mode = 0;
        tp->mwp = (motionwk *)radical_highway_highway_signs_highway_prop_set_records[work->btimer]
                      .objects[PROP_INDEX(work)];
        tp->awp = (anywk *)radical_highway_highway_signs_highway_prop_set_records[work->btimer]
                      .textures[PROP_INDEX(work)];
        if (radical_highway_highway_signs_highway_prop_set_records[work->btimer]
                .collisions[PROP_INDEX(work)])
            CCL_Init(tp,
                     radical_highway_highway_signs_highway_prop_set_records[work->btimer]
                         .collisions[PROP_INDEX(work)],
                     radical_highway_highway_signs_highway_prop_set_records[work->btimer]
                         .counts[PROP_INDEX(work)],
                     4);
    }
}

void ObjectArrow(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = HighwaySignDisp;
        tp->exec = HighwaySceneryExec;
        tp->dest = HighwaySignsDestroy;
        work->mode = 0;
        work->smode = 2;
        work->btimer = 2;
        work->mode = 0;
        tp->mwp = (motionwk *)radical_highway_highway_signs_highway_prop_set_records[work->btimer]
                      .objects[PROP_INDEX(work)];
        tp->awp = (anywk *)radical_highway_highway_signs_highway_prop_set_records[work->btimer]
                      .textures[PROP_INDEX(work)];
        if (radical_highway_highway_signs_highway_prop_set_records[work->btimer]
                .collisions[PROP_INDEX(work)])
            CCL_Init(tp,
                     radical_highway_highway_signs_highway_prop_set_records[work->btimer]
                         .collisions[PROP_INDEX(work)],
                     radical_highway_highway_signs_highway_prop_set_records[work->btimer]
                         .counts[PROP_INDEX(work)],
                     4);
        if ((PROP_INDEX(work)) == 0) {
            work->ang.x = 0;
            CreateChunkStagePanelChild(tp, 0, 0, 0, 0, &radical_highway_miu_sign_assets_object, 1);
        }
    }
}

void ObjectArrowh3(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = HighwaySignDisp;
        tp->exec = ObjectArrowh3Exec;
        tp->dest = HighwaySignsDestroy;
        work->smode = 2;
        work->btimer = 2;
        work->mode = -1;
        tp->mwp = (motionwk *)radical_highway_highway_signs_highway_prop_set_records[work->btimer]
                      .objects[0];
        tp->awp = (anywk *)radical_highway_highway_signs_highway_prop_set_records[work->btimer]
                      .textures[0];
        CreateChunkStagePanelChild(tp, 0, 0, 0, 0, &radical_highway_miu_sign_assets_object, 1);
    }
}

void HighwaySignsDestroy(task *tp)
{
    tp->awp = 0;
    tp->mwp = 0;
}

/** Cycles the arrow sign's frames during play and holds the frame during time stop. */
void ObjectArrowh3Exec(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (!sa2GameState.timeStopMask) {
            tp->work.l++;
            if (tp->work.l > radical_highway_highway_signs_signed_words) {
                tp->work.l = 0;
                work->wtimer = (work->wtimer + 1) & 255;
            }
        }
    }
}

void HighwaySceneryExec(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (work->cwp)
            CCL_Entry(tp);
        if (!sa2GameState.timeStopMask) {
            tp->work.l++;
            if (tp->work.l > radical_highway_highway_signs_signed_words) {
                tp->work.l = 0;
                work->wtimer = (work->wtimer + 1) & 255;
            }
        }
    }
}

void ObjectRobjDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object = (GJS_OBJECT *)tp->mwp;
    if (object) {
        if (CapturePointPassesDepth(&work->pos, 10.0f + object->model->r)) {
            njSetTexture((NJS_TEXLIST *)tp->awp);
            njPushMatrixEx();
            njTranslateEx(&work->pos);
            njRotateY(0, work->ang.y);
            if (object == &radical_highway_miu_sign_assets_geometry_object_21)
                njRotateX(0, work->ang.z);
            late_DrawModel(object->model);
            object = object->child;
            if (object) {
                GJS_OBJECT *second = object->sibling;
                int alpha = 255.0f * CapturePeriodicScalar(50, 25, 5);
                unsigned firstColor;
                unsigned secondColor;
                if (alpha > 255)
                    alpha = 255;
                if (alpha < 0)
                    alpha = 0;
                firstColor = ((u32)alpha << 24) + 0xFFFFFF;
                secondColor = ((u32)(255 - alpha) << 24) + 0xFFFFFF;
                njPushMatrixEx();
                njTranslateEx(&object->pos);
                late_DrawModelColor(object->model, firstColor);
                njPopMatrixEx();
                if (second) {
                    njTranslateEx(&second->pos);
                    late_DrawModelColor(second->model, secondColor);
                }
                __njColorBlendingMode(0, 8);
                __njColorBlendingMode(1, 6);
            }
            njPopMatrixEx();
        }
    }
}

void ObjectPoleDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object = (GJS_OBJECT *)tp->mwp;
    if (CapturePointPassesDepth(&work->pos, 10.0f + object->model->r)) {
        njSetTexture((NJS_TEXLIST *)tp->awp);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y + object->ang[1]);
        late_DrawModel(object->model);
        if (object->child) {
            f32 leftX;
            f32 rightX;
            f32 bottomY;
            f32 topY;
            f32 leftZ;
            f32 rightZ;
            NJS_TEXTURE_VTX vertices[4];
            f32 scrollRate = radical_highway_highway_sign_texture_scroll_rate / 256.0f;
            f32 scroll = (f32)tp->twp->wtimer * scrollRate;

            njDisableFog();
            gjSetFog();
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 10);
            njSetTextureNum(3);
            gjSetTextureClampMode(0);
            gjSetTextureFlipMode(0);

            leftX = 14.641949f;
            rightX = 46.753178f;
            bottomY = 64.40492f;
            topY = 87.05363f;
            leftZ = 1.700001f;
            rightZ = 1.700018f;

            vertices[0].x = leftX;
            vertices[0].y = bottomY;
            vertices[0].z = leftZ;
            vertices[0].col = 0xFFFFFFFF;
            vertices[0].u = 0.0f;
            vertices[0].v = 1.0f + scroll;
            vertices[1].x = leftX;
            vertices[1].y = topY;
            vertices[1].z = leftZ;
            vertices[1].col = 0xFFFFFFFF;
            vertices[1].u = 0.0f;
            vertices[1].v = scroll;
            vertices[2].x = rightX;
            vertices[2].y = bottomY;
            vertices[2].z = rightZ;
            vertices[2].col = 0xFFFFFFFF;
            vertices[2].u = 1.0f;
            vertices[2].v = 1.0f + scroll;
            vertices[3].x = rightX;
            vertices[3].y = topY;
            vertices[3].z = rightZ;
            vertices[3].col = 0xFFFFFFFF;
            vertices[3].u = 1.0f;
            vertices[3].v = scroll;
            njDrawTexture3DEx(vertices, 4, 1);
            scroll += 0.5f;
            leftX = -36.585518f;
            rightX = -4.47429f;

            vertices[0].x = leftX;
            vertices[0].y = bottomY;
            vertices[0].z = leftZ;
            vertices[0].col = 0xFFFFFFFF;
            vertices[0].u = 0.0f;
            vertices[0].v = 1.0f + scroll;
            vertices[1].x = leftX;
            vertices[1].y = topY;
            vertices[1].z = leftZ;
            vertices[1].col = 0xFFFFFFFF;
            vertices[1].u = 0.0f;
            vertices[1].v = scroll;
            vertices[2].x = rightX;
            vertices[2].y = bottomY;
            vertices[2].z = rightZ;
            vertices[2].col = 0xFFFFFFFF;
            vertices[2].u = 1.0f;
            vertices[2].v = 1.0f + scroll;
            vertices[3].x = rightX;
            vertices[3].y = topY;
            vertices[3].z = rightZ;
            vertices[3].col = 0xFFFFFFFF;
            vertices[3].u = 1.0f;
            vertices[3].v = scroll;
            njDrawTexture3DEx(vertices, 4, 1);
            gjSetTextureClampMode(0x18000);
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
            njEnableFog();
            gjSetFog();
        }
        njPopMatrixEx();
    }
}

typedef struct HighwayArrowCycle {
    s32 active;
    s32 next;
} HighwayArrowCycle;
size_assert(HighwayArrowCycle, 8);

void HighwaySignDisp(task *tp)
{
    taskwk *tw = tp->twp;
    GJS_OBJECT *object = (GJS_OBJECT *)tp->mwp;
    GJS_OBJECT *child;
    HighwayArrowCycle cycle;
    s32 step;
    s32 index;
    f32 opacity;

    if (CapturePointPassesDepth(&tw->pos, 10.0f + object->model->r) != 0) {
        njSetTexture((NJS_TEXLIST *)tp->awp);
        njPushMatrixEx();
        njTranslateEx(&tw->pos);
        njRotateZ(NULL, tw->ang.z);
        njRotateY(NULL, tw->ang.y);
        if ((s8)tw->mode == -1) {
            njRotateX(NULL, tw->ang.x);
        }
        late_DrawModel(object->model);
        njPushMatrixEx();
        if ((child = object->child) != NULL) {
            /* Three thirty-frame intervals run in reverse model order. */
            step = sa2GameState.stageFrameCount % 90;
            cycle.active = 2 - step / 30;
            step %= 30;
            for (index = 0; index < 3; child = child->sibling, ++index) {
                cycle.next = (cycle.active + 1) % 3;
                if (index == cycle.active) {
                    if (step < 8) {
                        opacity = (f32)step / 8.0f;
                    } else {
                        opacity = 1.0f;
                    }
                } else if (index == cycle.next) {
                    if (step < 8) {
                        opacity = (f32)(8 - step) / 8.0f;
                    } else {
                        opacity = 0.0f;
                    }
                } else {
                    opacity = 0.0f;
                }
                if (opacity > 0.001f) {
                    njTranslateEx(&child->pos);
                    late_DrawModelColor(child->model,
                                        InterpolatePackedColors(0xFF000000, 0xFFFFFFFF, opacity));
                    njPopMatrixEx();
                    njPushMatrixEx();
                }
            }
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
        }
        njPopMatrix(2);
    }
}
