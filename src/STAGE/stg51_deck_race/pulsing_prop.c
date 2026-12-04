
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <set.h>

extern NJS_TEXLIST short_deck_2p_pulsing_prop_b_geometry_texture_list_01;
extern NJS_TEXLIST short_deck_2p_pulsing_prop_b_geometry_texture_list_02;
extern GJS_OBJECT short_deck_2p_pulsing_prop_b_geometry_object_02;
extern GJS_OBJECT short_deck_2p_pulsing_prop_b_geometry_object_04;
extern int ShortDeck2pFn002b68SignedWord;
extern u32 ShortDeck2pFn002b68UnsignedWord;
extern u32 short_deck_2p_pulsing_prop_end_color_unsigned_word;

f32 fabsf(f32 value);
u32 InterpolatePackedColors(u32 start, u32 end, f32 amount);
void late_DrawModel(GJS_MODEL *model);
void late_DrawModelColor(GJS_MODEL *model, u32 color);

void StageTaskDestroyHook(task *tp);
void PulsePropUpdate(task *tp);
void PulsePropDisplayA(task *tp);
void PulsePropDisplayB(task *tp);


void ObjectLightw(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = PulsePropDisplayB;
        tp->exec = PulsePropUpdate;
        tp->dest = StageTaskDestroyHook;
    }
}

void PulsePropDisplayB(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;
    f32 amount;
    u32 color;

    njSetTexture(&short_deck_2p_pulsing_prop_b_geometry_texture_list_02);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    object = &short_deck_2p_pulsing_prop_b_geometry_object_04;
    late_DrawModel(object->model);
    amount = fabsf(njSin(work->wtimer));
    color = InterpolatePackedColors(ShortDeck2pFn002b68UnsignedWord, short_deck_2p_pulsing_prop_end_color_unsigned_word, amount);
    late_DrawModelColor(object->child->model, color);
    njPopMatrix(1);
}
