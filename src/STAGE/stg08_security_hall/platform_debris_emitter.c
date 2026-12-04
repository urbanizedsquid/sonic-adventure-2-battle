/** Security Hall placements for money effects, panels, and scenery display. */
void *security_hall_platform_effect_state_runtime_pointer;

#include <common/gc_runtime_api.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <set.h>
#include <stdlib.h>

extern f32 security_hall_money_paper_spawn_probability;
extern f32 security_hall_money_paper_spin_spread_degrees;
extern f32 security_hall_money_paper_vertical_speed_variation;
extern f32 security_hall_money_paper_base_vertical_speed;
extern NJS_CNK_OBJECT security_hall_ginja_scene_props_chunk_object;
extern void *security_hall_platform_effect_state_runtime_pointer;
extern NJS_TEXLIST security_hall_ginja_scene_props_texture_list_3;

void CreateSecurityPaperDebris(NJS_POINT3 *position, Angle3 *angles, f32 ground,
                               NJS_VECTOR *velocity, Angle3 *spin, NJS_CNK_MODEL *model,
                               void *effect, NJS_TEXLIST *textures, s16 flags);
void ObjectMoneyDest(task *tp);
void ObjectMoneyExec(task *tp);
void ObjectMoneyDisp(task *tp);

void ObjectMoney(task *tp)
{
    if (CheckRangeOut(tp) == 0) {
        tp->disp = ObjectMoneyDisp;
        tp->exec = ObjectMoneyExec;
        tp->dest = ObjectMoneyDest;
    }
}



void ObjectMoneyDest(task *tp)
{
}


#define RANDOM_UNIT (0.000030517578125f*(float)rand())
void ObjectMoneyExec(task *tp) { taskwk *work = tp->twp;
    int unused_frame[8];
    NJS_POINT3 position;
    Angle3 spin;
    NJS_VECTOR velocity;
    if (CheckRangeOut(tp)) return;
    if (RANDOM_UNIT < security_hall_money_paper_spawn_probability) {
        position.x = 2.0f * (work->scl.x * (RANDOM_UNIT - 0.5f));
        position.y = 2.0f * (work->scl.y * (RANDOM_UNIT - 0.5f));
        position.z = 2.0f * (work->scl.z * (RANDOM_UNIT - 0.5f));
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateV(0, &work->pos);
        njRotateY(0, work->ang.y);
        njCalcPoint(0, &position, &position);
        njPopMatrix(1);
        spin.x = (int)(182.04445f * (security_hall_money_paper_spin_spread_degrees * (RANDOM_UNIT - 0.5f)));
        spin.y = (int)(182.04445f * (security_hall_money_paper_spin_spread_degrees * (RANDOM_UNIT - 0.5f)));
        spin.z = (int)(182.04445f * (security_hall_money_paper_spin_spread_degrees * (RANDOM_UNIT - 0.5f)));
        velocity.x = RANDOM_UNIT - 0.5f;
        velocity.y = security_hall_money_paper_base_vertical_speed + security_hall_money_paper_vertical_speed_variation * RANDOM_UNIT;
        velocity.z = RANDOM_UNIT - 0.5f;
        CreateSecurityPaperDebris(&position, &work->ang, position.y - 10.0f, &velocity, &spin, security_hall_ginja_scene_props_chunk_object.model, security_hall_platform_effect_state_runtime_pointer, &security_hall_ginja_scene_props_texture_list_3, 0x680);
    }
    SE_CallTimed(6, (const void *)ObjectMoneyExec, 1, 0, 10);
}

void ObjectMoneyDisp(task *tp)
{
}

#include <common/animated_model_display.h>
#include <samt/sonic/njctrl.h>
#include <set.h>

extern NJS_TEXLIST *security_hall_ginja_scene_models_texture_lists_2[3];
extern GJS_OBJECT *security_hall_ginja_scene_models_geometry_objects[3];

void ObjectPanelareaDest(task *);
void ObjectPanelareaExec(task *);
void ObjectPanelareaDisp(task *);

void ObjectPanelarea(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectPanelareaDisp;
        tp->exec = ObjectPanelareaExec;
        tp->dest = ObjectPanelareaDest;
        work->mode = 0;
    }
}

void ObjectPanelareaDest(task *tp)
{
}


void ObjectPanelareaExec(task *tp)
{
    if (CheckRangeOut( tp ))
        return;
}


void ObjectPanelareaDisp(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    OnControl3D(0x2400);
    njSetTexture(security_hall_ginja_scene_models_texture_lists_2
                     [((work->ang.x & 15) % 3 + ((work->ang.x & 240) >> 4) % 3) % 3]);
    late_DrawModel(
        security_hall_ginja_scene_models_geometry_objects[((work->ang.x & 240) >> 4) % 3]->model);
    OffControl3D(0x2400);
    njPopMatrixEx();
}

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST security_hall_ginja_scene_models_texture_list_4;
extern GJS_MODEL security_hall_ginja_scene_models_geometry_model_4;
extern void *security_hall_ginja_scene_models_runtime_pointer;

void CarryableObjectInit(task *tp, NJS_TEXLIST *textures, GJS_MODEL *model, void *behavior,
                         s32 flags);

void ObjectPic(task *tp)
{
    CarryableObjectInit(tp, &security_hall_ginja_scene_models_texture_list_4,
                        &security_hall_ginja_scene_models_geometry_model_4,
                        security_hall_ginja_scene_models_runtime_pointer, 4);
}
