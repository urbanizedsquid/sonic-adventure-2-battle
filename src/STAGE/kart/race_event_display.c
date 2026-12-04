/** Race gate graphics cue the countdown, lap changes and finish. */
#include "assets/CartD/race_event_display.inc"

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern int CartRaceEventDisplaySignedWord;
extern int CartRaceStartSignedWord_01;
extern int cart_start_countdown_digits_remaining;
extern int cart_previous_leading_lap;
extern int cart_race_finished;
extern int IsCartOutsideAllCameraRanges(NJS_POINT3 *);
extern int GetCartLeadingLap(void);
extern void InitCartGateModelLinks(void);
extern void CartGateDisplay(task *);
extern void CartGateDestroy(task *);
extern void SE_Call(int, int, int, short);

/** Switches the display from the start countdown through lap notices to the finish graphic. */
void CartGateExecute(task *tp)
{
    taskwk *work = tp->twp;
    if (IsCartOutsideAllCameraRanges(&work->pos) != 0) return;
    if (work->mode == 0) {
        if (CartRaceEventDisplaySignedWord) InitCartGateModelLinks();
        ++work->mode;
        if (work->scl.x < 1.0f) work->btimer = 0;
        else if (work->scl.x < 2.0f) work->btimer = 4;
        else work->btimer = 6;
        work->smode = work->btimer;
        tp->disp = CartGateDisplay;
        tp->dest = CartGateDestroy;
    } else {
        ++work->wtimer;
    }
    if (CartRaceStartSignedWord_01) {
        work->btimer = 3 - cart_start_countdown_digits_remaining;
        if (work->smode != work->btimer) {
            work->smode = work->btimer;
            if (cart_start_countdown_digits_remaining) SE_Call(24, 0, 0, 0);
            else SE_Call(25, 0, 0, 0);
        }
        work->scl.z = 600.0f;
        cart_previous_leading_lap = GetCartLeadingLap();
        return;
    }
    if (cart_race_finished) {
        work->btimer = 7;
        return;
    }
    {
        int count;
        work->scl.z -= 1.0f;
        count = GetCartLeadingLap();
        if (work->scl.z < 0.0f) {
            if (count != 2) work->btimer = 4;
            else work->btimer = 6;
        }
        if (count != cart_previous_leading_lap) {
            work->scl.z = 600.0f;
            work->btimer = 5;
        }
        cart_previous_leading_lap = count;
    }
}

typedef struct CartTextureWord {
    s32 number;
    u16 *command;
} CartTextureWord;

typedef struct CartModelTextureTable {
    const NJS_CNK_OBJECT *object;
    s32 count;
    const CartTextureWord *const *entries;
} CartModelTextureTable;

size_assert(CartTextureWord, 8);
size_assert(CartModelTextureTable, 12);
#include <STAGE/kart/course_runtime_geometry_types.h>

extern CartModelTextureTable cart_course_uv_edit_tables_data100_cart_model_group_values[];
extern NJS_TEXLIST cart_course_geometry_texture_list;
extern s32 cart_gate_voice_index_word_values;

int CartRaceEventDisplaySignedWord =
ASSET_CartRaceEventDisplaySignedWord
;

s32 IsCartOutsideCameraRange(const NJS_POINT3 *position);
void SetCartGateModel(const NJS_CNK_OBJECT *object);
s32 ReplaceCartMaterialTexture(const CartModelTextureTable *table, const NJS_CNK_OBJECT *object,
                               s32 oldNumber, s32 newNumber);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *object);

void CartGateDisplay(task *tp)
{
    taskwk *work = tp->twp;

    if (!IsCartOutsideCameraRange(&work->pos)) {
        switch (work->btimer) {
        case 0:
            SetCartGateModel(&cart_course_runtime_geometry_object_07);
            ReplaceCartMaterialTexture(cart_course_uv_edit_tables_data100_cart_model_group_values, &cart_course_runtime_geometry_object_09, 73, 69);
            ReplaceCartMaterialTexture(cart_course_uv_edit_tables_data100_cart_model_group_values, &cart_course_runtime_geometry_object_09, 72, 72);
            ReplaceCartMaterialTexture(cart_course_uv_edit_tables_data100_cart_model_group_values, &cart_course_runtime_geometry_object_09, 41, 41);
            break;
        case 1:
            SetCartGateModel(&cart_course_runtime_geometry_object_07);
            ReplaceCartMaterialTexture(cart_course_uv_edit_tables_data100_cart_model_group_values, &cart_course_runtime_geometry_object_09, 73, 69);
            ReplaceCartMaterialTexture(cart_course_uv_edit_tables_data100_cart_model_group_values, &cart_course_runtime_geometry_object_09, 72, 71);
            ReplaceCartMaterialTexture(cart_course_uv_edit_tables_data100_cart_model_group_values, &cart_course_runtime_geometry_object_09, 41, 41);
            break;
        case 2:
            SetCartGateModel(&cart_course_runtime_geometry_object_07);
            ReplaceCartMaterialTexture(cart_course_uv_edit_tables_data100_cart_model_group_values, &cart_course_runtime_geometry_object_09, 73, 69);
            ReplaceCartMaterialTexture(cart_course_uv_edit_tables_data100_cart_model_group_values, &cart_course_runtime_geometry_object_09, 72, 70);
            ReplaceCartMaterialTexture(cart_course_uv_edit_tables_data100_cart_model_group_values, &cart_course_runtime_geometry_object_09, 41, 41);
            break;
        case 3:
            SetCartGateModel(&cart_course_runtime_geometry_object_07);
            ReplaceCartMaterialTexture(cart_course_uv_edit_tables_data100_cart_model_group_values, &cart_course_runtime_geometry_object_09, 73, 73);
            ReplaceCartMaterialTexture(cart_course_uv_edit_tables_data100_cart_model_group_values, &cart_course_runtime_geometry_object_09, 72, 15);
            ReplaceCartMaterialTexture(cart_course_uv_edit_tables_data100_cart_model_group_values, &cart_course_runtime_geometry_object_09, 41, 15);
            break;
        case 4:
            SetCartGateModel(&cart_course_runtime_geometry_object_05);
            ReplaceCartMaterialTexture(cart_course_uv_edit_tables_data100_cart_model_group_values, &cart_course_runtime_geometry_object_05, 73, 69);
            break;
        case 5:
            SetCartGateModel(&cart_course_runtime_geometry_object_05);
            ReplaceCartMaterialTexture(cart_course_uv_edit_tables_data100_cart_model_group_values, &cart_course_runtime_geometry_object_05, 73, 73);
            break;
        case 6:
            SetCartGateModel(&cart_course_runtime_geometry_object_10);
            ReplaceCartMaterialTexture(cart_course_uv_edit_tables_data100_cart_model_group_values, &cart_course_runtime_geometry_object_10, 73, 69);
            break;
        case 7:
            SetCartGateModel(&cart_course_runtime_geometry_object_10);
            ReplaceCartMaterialTexture(cart_course_uv_edit_tables_data100_cart_model_group_values, &cart_course_runtime_geometry_object_10, 73, 73);
            break;
        }

        if (work->btimer >= 4) {
            if (work->wtimer & 8) {
                ReplaceCartMaterialTexture(cart_course_uv_edit_tables_data100_cart_model_group_values, &cart_course_runtime_geometry_object_09, 72, 13);
                ReplaceCartMaterialTexture(cart_course_uv_edit_tables_data100_cart_model_group_values, &cart_course_runtime_geometry_object_09, 41, 13);
            } else {
                ReplaceCartMaterialTexture(cart_course_uv_edit_tables_data100_cart_model_group_values, &cart_course_runtime_geometry_object_09, 72, 14);
                ReplaceCartMaterialTexture(cart_course_uv_edit_tables_data100_cart_model_group_values, &cart_course_runtime_geometry_object_09, 41, 14);
            }
        }

        njPushMatrixEx();
        njTranslateV(NULL, &work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y);
        njSetTexture(&cart_course_geometry_texture_list);
        njCnkDrawDirectObject(&cart_course_runtime_geometry_object_09);
        njPopMatrixEx();
    }
}



void CartGateDestroy(task *tp) {}


void ResetCartGateVoiceIndex(void)
{
    cart_gate_voice_index_word_values = 0;
}
