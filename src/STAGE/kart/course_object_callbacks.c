/** Kart gates and scenery, including checkpoint announcements and rows of rings. */
#include "assets/CartD/course_object_callbacks.inc"
#include <include/STAGE/kart/cart_clock_voices.h>
#include <STAGE/kart/cart_race_records_gc.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <set.h>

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

#include <STAGE/kart/cart_driver_api_gc.h>
extern s32 cart_gate_voice_index_word_values;
extern CartModelTextureTable cart_course_uv_edit_tables_data100_cart_model_group_values[];
#include <STAGE/kart/course_runtime_geometry_types.h>
extern NJS_TEXLIST cart_course_geometry_texture_list;

s32 IsCartOutsideCameraRange(const NJS_POINT3 *position);
s32 ReplaceCartMaterialTexture(const CartModelTextureTable *table, const NJS_CNK_OBJECT *object,
                               s32 oldNumber, s32 newNumber);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *object);
void LandRemoveMobileEntry(task *owner, void *object);
void voice_play_priority_2(s32 voice);
void CreateCartRing(NJS_POINT3 *position);
void AddVectors(const NJS_VECTOR *left, const NJS_VECTOR *right, NJS_VECTOR *result);
void cartGateSerifu(task *tp);
void CartHikousenDisplay(task *tp);
void CartHikousenDestroy(task *tp);

void CartGate2Display(task *tp)
{
    taskwk *work = tp->twp;

    if (!IsCartOutsideCameraRange(&work->pos)) {
        switch (work->btimer) {
        case 0:
            ReplaceCartMaterialTexture(cart_course_uv_edit_tables_data100_cart_model_group_values, &cart_course_runtime_geometry_object_02, 73, 69);
            break;
        case 1:
            ReplaceCartMaterialTexture(cart_course_uv_edit_tables_data100_cart_model_group_values, &cart_course_runtime_geometry_object_02, 73, 73);
            break;
        }

        njPushMatrixEx();
        njTranslateV(0, &work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y);
        njSetTexture(&cart_course_geometry_texture_list);
        njCnkDrawDirectObject(&cart_course_runtime_geometry_object_02);
        njPopMatrixEx();
    }
}

void CartGate2Destroy(task *tp)
{
    if (tp->mwp) {
        LandRemoveMobileEntry(tp, tp->mwp);
    }
}


/* Only the Tails and Rouge story placements install the clock pickup, with
 * two gates per race. Race initialization clears the count, and each gate
 * reports at most one pickup. The two courses occupy separate voice groups. */
void PlayCartGateVoice(void)
{
    s32 index;

    switch (course_gate_runtime_block_state.course) {
    case 0:
        index = cart_gate_voice_index_word_values;
        break;
    case 1:
        index = cart_gate_voice_index_word_values + 3;
        break;
    }
    ++cart_gate_voice_index_word_values;
    voice_play_priority_2(cart_rectangle_collision_cart_clock_voices[index].pickup);

    switch (index) {
    case 0:
    case 2:
    case 3:
    case 5:
        return;
    default: {
        task *tp = CreateElementalTask(IM_TWK, LEV_2, cartGateSerifu, cart_rectangle_collision_cartgateserifu_name);
        // DEV: original bug - the delayed gate voice uses the created task without checking it.
        tp->disp = 0;
        tp->dest = 0;
        tp->twp->btimer = (u8)index;
        tp->twp->wtimer = 240;
        break;
    }
    }
}

void cartGateSerifu(task *tp)
{
    if (tp->twp->wtimer-- == 0) {
        voice_play_priority_2(cart_rectangle_collision_cart_clock_voices[tp->twp->btimer].followUp);
        DestroyTask(tp);
    }
}

/** Spawns a line of rings spaced by the placement values, then retires the group task. */
void CartRingGroupExecute(task *tp)
{
    taskwk *work = tp->twp;

    if (work->mode == 0) {
        NJS_POINT3 position = work->pos;
        s32 i;

        for (i = 0; i < work->ang.x; ++i) {
            CreateCartRing(&position);
            AddVectors(&position, &work->scl, &position);
        }
        if (tp->ocp) {
            DeadOut(tp);
        } else {
            DestroyTask(tp);
        }
        return;
    }
}

void CartHikousenExecute(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp) && work->mode == 0) {
        ++work->mode;
        tp->disp = CartHikousenDisplay;
        tp->dest = CartHikousenDestroy;
    }
}

#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>

extern NJS_TEXLIST cart_course_geometry_texture_list;
extern NJS_CNK_OBJECT cart_course_geometry_object_02;
extern NJS_CNK_OBJECT cart_course_geometry_object_03;
extern const float CartCourseVariantDrawFloatValues[2];

void CartHikousenDisplay(task *tp)
{
    taskwk *work = tp->twp;
    if (!IsCartOutsideCameraRange(&work->pos)) {
        njPushMatrixEx();
        njTranslateV(0, &work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y);
        njSetTexture(&cart_course_geometry_texture_list);
        if (work->scl.x < CartCourseVariantDrawFloatValues[0]) {
            njCnkDrawDirectObject(&cart_course_geometry_object_02);
        } else {
            njCnkDrawDirectObject(&cart_course_geometry_object_03);
        }
        njPopMatrixEx();
    }
}

const float CartCourseVariantDrawFloatValues[2] = {
ASSET_CartCourseVariantDrawFloatValues
};



void CartHikousenDestroy(task *tp) {}
