/** Course dash panels and the models used by the race gate displays. */
#include <MAIN/rumble_api.h>
#include <OBJECT/CartD/cart_runtime_gc/cart_work_gc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/c_colli.h>
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

extern CCL_INFO CartRumbleBumperCollisionShapes[1];

s32 CheckRangeOut(task *tp);
s32 IsCartRacerTask(task *tp);
void SetCartMotionDirection(task *tp, const NJS_VECTOR *direction);
int PlayCartCharacterSound(task *tp, int column);
void CartDashPanelDisplay(task *tp);
void CartDashPanelDestroy(task *tp);
void ScrollCartDashPanelTexture(task *tp);

/** Pushes touching karts in the panel's direction and scrolls the visible arrows. */
void CartDashPanelExecute(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        if (work->mode == 0) {
            ++work->mode;
            tp->disp = CartDashPanelDisplay;
            tp->dest = CartDashPanelDestroy;
            CCL_Init(tp, CartRumbleBumperCollisionShapes, 1, CID_OBJECT);
            work->scl.z = 0.0f;
        } else {
            work->scl.z -= 1.0f;
            if (work->scl.z < 0.0f)
                work->scl.z = 0.0f;

            if (work->cwp->flag & 1) {
                s32 index;
                for (index = 0; index < work->cwp->nbHit; ++index) {
                    task *other = work->cwp->hit_info[index].hit_tp;
                    if (IsCartRacerTask(other)) {
                        NJS_VECTOR velocity;
                        CartWorkGC *kart;

                        velocity.x = 0.0f;
                        velocity.y = 0.0f;
                        velocity.z = -work->scl.x;
                        njPushMatrixEx();
                        njUnitMatrix(NULL);
                        njRotateY(NULL, work->ang.y);
                        njCalcVector(NULL, &velocity, &velocity);
                        njPopMatrixEx();
                        SetCartMotionDirection(other, &velocity);

                        kart = (CartWorkGC *)other->mwp;
                        if (kart->configuration.mode)
                            SetPlayerRumble(kart->target70, 4, 15, 0);
                        if (0.0f == work->scl.z && PlayCartCharacterSound(other, 0))
                            work->scl.z = 30.0f;
                    }
                }
            }
        }
        CCL_Entry(tp);
        ScrollCartDashPanelTexture(tp);
        tp->twp->wtimer += 60;
    }
}

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */

CCL_INFO CartRumbleBumperCollisionShapes[1] = {
    { 0, 6, 112, -32, 0x00000000u, { 0.0f, 0.0f, 0.0f }, 20.0f, 20.0f, 0.0f, 0.0f, 16384, 0, 0 },
};

typedef struct CartMaterialRecord CartMaterialRecord;

typedef struct CartModelTextureTable {
    const NJS_CNK_OBJECT *object;
    s32 count;
    const CartMaterialRecord *const *entries;
} CartModelTextureTable;

size_assert(CartModelTextureTable, 12);
extern NJS_TEXLIST cart_course_geometry_texture_list;
extern CartModelTextureTable cart_course_uv_edit_tables_data100_cart_model_group_values[];
#include <STAGE/kart/course_runtime_geometry_types.h>

extern NJS_CNK_OBJECT *cart_race_event_model_state_object_pointer_02;
extern NJS_CNK_OBJECT *cart_race_event_model_state_object_pointer_01;
extern s32 CartRaceEventDisplaySignedWord;

s32 IsCartOutsideCameraRange(const NJS_POINT3 *position);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *object);
s32 OffsetCartMaterialUV(const CartModelTextureTable *table, const NJS_CNK_OBJECT *object,
                         s32 number, const NJS_TEX *offset);
NJS_CNK_OBJECT *FindCartObjectLinkOwner(s32 sibling, NJS_CNK_OBJECT *root, const NJS_CNK_OBJECT *target);

void CartDashPanelDisplay(task *tp)
{
    taskwk *work = tp->twp;

    if (!IsCartOutsideCameraRange(&work->pos)) {
        njPushMatrixEx();
        njTranslateV(NULL, &work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y);
        njSetTexture(&cart_course_geometry_texture_list);
        njCnkDrawDirectObject(&cart_course_runtime_geometry_object_03);
        njCnkDrawDirectObject(&cart_course_runtime_geometry_object_04);
        njPopMatrixEx();
    }
}



void CartDashPanelDestroy(task *tp) {}


void ScrollCartDashPanelTexture(task *tp)
{
    NJS_TEX offset;

    tp->twp->wtimer &= 0x3FFF;
    offset.u = 0;
    offset.v = (s16)tp->twp->wtimer;
    OffsetCartMaterialUV(cart_course_uv_edit_tables_data100_cart_model_group_values, &cart_course_runtime_geometry_object_04, 0x42, &offset);
}

void InitCartGateModelLinks(void)
{
    cart_race_event_model_state_object_pointer_02 = FindCartObjectLinkOwner(0, &cart_course_runtime_geometry_object_09, &cart_course_runtime_geometry_object_07);
    cart_race_event_model_state_object_pointer_01 = FindCartObjectLinkOwner(1, &cart_course_runtime_geometry_object_09, &cart_course_runtime_geometry_object_07);
    cart_course_runtime_geometry_object_10.child = cart_course_runtime_geometry_object_07.child;
    cart_course_runtime_geometry_object_10.sibling = cart_course_runtime_geometry_object_07.sibling;
    cart_course_runtime_geometry_object_05.child = cart_course_runtime_geometry_object_07.child;
    cart_course_runtime_geometry_object_05.sibling = cart_course_runtime_geometry_object_07.sibling;
    CartRaceEventDisplaySignedWord = 0;
}

void SetCartGateModel(const NJS_CNK_OBJECT *object)
{
    if (cart_race_event_model_state_object_pointer_02) {
        cart_race_event_model_state_object_pointer_02->child = (NJS_CNK_OBJECT *)object;
    }
    if (cart_race_event_model_state_object_pointer_01) {
        cart_race_event_model_state_object_pointer_01->sibling = (NJS_CNK_OBJECT *)object;
    }
}
