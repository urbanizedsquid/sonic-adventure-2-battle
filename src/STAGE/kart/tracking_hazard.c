/** Course traffic follows a repeating path and scatters when a racer hits it. */
#include <MAIN/game_state.h>
#include <samt/ninja/njcommon.h>
#include <STAGE/kart/cart_race_records_gc.h>

typedef struct CartHazardPath {
    s32 start;
    s32 model;
    const NJS_POINT3 *points;
    s32 count;
} CartHazardPath;

size_assert(CartHazardPath, 16);

void CreateCartTrafficTask(const CartHazardPath *path);

#include <STAGE/kart/cart_driver_api_gc.h>
extern const NJS_POINT3 *cart_course_positions_positions_table[4][2];
extern s32 cart_course_positions_word_values[4][2];
extern s32 cart_hazard_display_signed_word;
// Place traffic along the course paths, cycling through six models.
void SpawnCartTraffic(void)
{
    CartHazardPath path;
    s32 i;
    s32 count;

    if (sa2GameState.missionIndex == 4)
        count = 60;
    else
        count = 30;

    for (i = 0; i < count; ++i) {
        if (course_gate_runtime_block_state.course == 0) {
            if (sa2GameState.missionIndex == 4) {
                path.points = cart_course_positions_positions_table[2][i % 2];
                path.count = cart_course_positions_word_values[2][i % 2];
                path.start = i * (path.count / 150) + 10;
            } else {
                path.points = cart_course_positions_positions_table[0][i % 2];
                path.count = cart_course_positions_word_values[0][i % 2];
                path.start = i * (path.count / 60) + 10;
            }
        } else {
            if (sa2GameState.missionIndex == 4) {
                path.points = cart_course_positions_positions_table[3][i % 2];
                path.count = cart_course_positions_word_values[3][i % 2];
                path.start = i * (path.count / 150) + 10;
            } else {
                path.points = cart_course_positions_positions_table[1][i % 2];
                path.count = cart_course_positions_word_values[1][i % 2];
                path.start = i * (path.count / 60) + 10;
            }
        }
        path.model = i % 6;
        CreateCartTrafficTask(&path);
    }

    cart_hazard_display_signed_word = 0;
}

#include "assets/CartD/carthazardtargetdirectiondoubleconstant.inc"

#include <samt/sonic/task.h>
typedef struct CartHazardMotion {
    s32 index;
    f32 opacity;
    NJS_VECTOR velocity;
    NJS_ANGLE3 spin;
    CartHazardPath path;
} CartHazardMotion;

size_assert(CartHazardMotion, 48);
static_assert(offsetof(CartHazardMotion, path) == 0x20);

extern float atan2f(float, float);
extern float sqrtf(float);
extern const double CartHazardTargetDirectionDoubleConstant;
// Face the next path point and optionally return the direction vector.
void SetCartTrafficPathAngles(task *tp, NJS_VECTOR *output_direction)
{
    taskwk *work = tp->twp;
    CartHazardMotion *motion = (CartHazardMotion *)tp->mwp;
    NJS_VECTOR direction;
    SubtractVectors(&motion->path.points[motion->index + 1], &motion->path.points[motion->index],
                    &direction);
    if (output_direction)
        *output_direction = direction;
    work->ang.y =
        (int)(CartHazardTargetDirectionDoubleConstant * atan2f(-direction.z, direction.x)) + 0x4000;
    work->ang.x =
        (int)(CartHazardTargetDirectionDoubleConstant *
              atan2f(-direction.y, sqrtf(direction.x * direction.x + direction.z * direction.z)));
    work->ang.z = 0;
}

const double CartHazardTargetDirectionDoubleConstant =
    ASSET_CartHazardTargetDirectionDoubleConstant;

#include "assets/CartD/tracking_hazard.inc"

#include <samt/core.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <stddef.h>
#include <stdlib.h>
#include <MAIN/game_state.h>
#include <MAIN/constant_material_api.h>
#include <OBJECT/CartD/cart_runtime_gc/cart_work_gc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>

extern const char cart_hazard_display_jamaexecuter_name[];
extern CCL_INFO cart_course_positions_collision_shapes[];

void SetCartTrafficPathAngles(task *tp, NJS_VECTOR *output);
void jamaExecuter(task *tp);
void jamaExecuter_Display(task *tp);
void jamaExecuter_Destroy(task *tp);

void InitCartTrafficPath(task *tp)
{
    CartHazardMotion *motion = (CartHazardMotion *)tp->mwp;
    taskwk *work = tp->twp;

    motion->index = motion->path.start;
    work->pos = motion->path.points[motion->index];
    SetCartTrafficPathAngles(tp, NULL);
}

void CreateCartTrafficTask(const CartHazardPath *path)
{
    task *tp =
        CreateElementalTask(IM_TWK, LEV_2, jamaExecuter, cart_hazard_display_jamaexecuter_name);
    CartHazardMotion *motion;
    CartHazardPath *destination;

    tp->disp = jamaExecuter_Display;
    tp->dest = jamaExecuter_Destroy;
    tp->mwp = syCalloc(1, sizeof(CartHazardMotion));
    motion = (CartHazardMotion *)tp->mwp;
    destination = &motion->path;
    *destination = *path;
    InitCartTrafficPath(tp);
    CCL_Init(tp, cart_course_positions_collision_shapes, 1, CID_ENEMY2);
}

extern s32 cart_hazard_display_signed_word;
extern s32 tracking_hazard_word_state;
extern NJS_TEXLIST cart_diffuse_geometry_texture_list;
extern NJS_CNK_OBJECT *cart_jama_executer_display_pointer_table[6];

void AddVectors(const NJS_VECTOR *, const NJS_VECTOR *, NJS_VECTOR *);
void SubtractVectors(const NJS_VECTOR *, const NJS_VECTOR *, NJS_VECTOR *);
s32 IsCartRacerTask(task *);
void DeadOut(task *);
s32 IsCartOutsideCameraRange(NJS_POINT3 *);
void ApplyCartImpact(task *, const NJS_POINT3 *);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);

const float CartTrackingHazardFloatValues_01[1] = {1.0f},
            cart_tracking_hazard_float_constant_half_01[1] = {0.5f},
            cart_tracking_hazard_float_value[1] = {182.04445f},
            cart_tracking_hazard_float_constant_ten_03[1] = {10.0f},
            cart_tracking_hazard_float_value_2[1] = {0.000030517578125f},
            cart_tracking_hazard_float_value_3[1] = {5.0f},
            cart_tracking_hazard_float_constant_four_06[1] = {4.0f},
            cart_tracking_hazard_float_constant_two_07[1] = {2.0f},
            cart_tracking_hazard_float_value_4[1] = {0.1f};
const float CartTrackingHazardFloatValues_02[1] = {ASSET_CartTrackingHazardFloatValues_02};
/** Follows the traffic route until impact, then tumbles and fades after knocking the kart. */
void jamaExecuter(task *tp)
{
    NJS_VECTOR position;
    NJS_VECTOR delta;
    CartHazardMotion *motion;
    taskwk *work;
    if (cart_hazard_display_signed_word) {
        DestroyTask(tp);
        return;
    }
    if (tracking_hazard_word_state)
        return;
    motion = (CartHazardMotion *)tp->mwp;
    work = tp->twp;
    switch (work->mode) {
    case 0:
        motion->opacity = CartTrackingHazardFloatValues_01[0];
        if (sa2GameState.missionIndex == 4) {
            if (sa2GameState.gameFrameCount & 1U) {
                AddVectors(&motion->path.points[motion->index],
                           &motion->path.points[motion->index + 1], &work->pos);
                work->pos.x *= cart_tracking_hazard_float_constant_half_01[0];
                work->pos.y *= cart_tracking_hazard_float_constant_half_01[0];
                work->pos.z *= cart_tracking_hazard_float_constant_half_01[0];
                ++motion->index;
            } else
                work->pos = motion->path.points[motion->index];
        } else {
            work->pos = motion->path.points[motion->index];
            ++motion->index;
        }
        SetCartTrafficPathAngles(tp, &position);
        if (motion->index >= motion->path.count - 10)
            motion->index = 10;
        if (work->cwp->flag & 1) {
            int i;
            for (i = 0; i < work->cwp->nbHit; ++i) {
                task *other = work->cwp->hit_info[i].hit_tp;
                if (IsCartRacerTask(other)) {
                    CartWorkGC *kart = (CartWorkGC *)other->mwp;
                    if (kart->target70 >= 0) {
                        SubtractVectors(&position, &kart->velocity, &delta);
                        work->mode = 1;
                        work->wtimer = 100;
                        motion->spin.x =
                            (int)(cart_tracking_hazard_float_value[0] *
                                  (cart_tracking_hazard_float_constant_ten_03[0] *
                                       (cart_tracking_hazard_float_value_2[0] * rand()) -
                                   cart_tracking_hazard_float_value_3[0]));
                        motion->spin.y =
                            (int)(cart_tracking_hazard_float_value[0] *
                                  (cart_tracking_hazard_float_constant_ten_03[0] *
                                       (cart_tracking_hazard_float_value_2[0] * rand()) -
                                   cart_tracking_hazard_float_value_3[0]));
                        motion->spin.z =
                            (int)(cart_tracking_hazard_float_value[0] *
                                  (cart_tracking_hazard_float_constant_ten_03[0] *
                                       (cart_tracking_hazard_float_value_2[0] * rand()) -
                                   cart_tracking_hazard_float_value_3[0]));
                        motion->velocity = position;
                        motion->velocity.x +=
                            cart_tracking_hazard_float_constant_four_06[0] *
                                (cart_tracking_hazard_float_value_2[0] * rand()) -
                            cart_tracking_hazard_float_constant_two_07[0];
                        motion->velocity.y +=
                            cart_tracking_hazard_float_constant_two_07[0] +
                            cart_tracking_hazard_float_value_3[0] *
                                (cart_tracking_hazard_float_value_2[0] * rand());
                        motion->velocity.z +=
                            cart_tracking_hazard_float_constant_four_06[0] *
                                (cart_tracking_hazard_float_value_2[0] * rand()) -
                            cart_tracking_hazard_float_constant_two_07[0];
                        ApplyCartImpact(other, &work->pos);
                    }
                }
            }
        }
        CCL_Entry(tp);
        break;
    case 1:
        AddVectors(&work->pos, &motion->velocity, &work->pos);
        work->ang.x += motion->spin.x;
        work->ang.y += motion->spin.y;
        work->ang.z += motion->spin.z;
        motion->velocity.y -= cart_tracking_hazard_float_value_4[0];
        if (work->wtimer-- == 0)
            work->mode = 2;
        else
            motion->opacity = (float)work->wtimer / CartTrackingHazardFloatValues_02[0];
        break;
    case 2:
        if (tp->ocp)
            DeadOut(tp);
        else
            DestroyTask(tp);
        break;
    }
}

void jamaExecuter_Display(task *tp)
{
    CartHazardMotion *motion = (CartHazardMotion *)tp->mwp;
    taskwk *work = tp->twp;
    if (!IsCartOutsideCameraRange(&work->pos)) {
        if (motion->opacity < CartTrackingHazardFloatValues_01[0]) {
            float alpha;
            SaveControl3D();
            SaveConstantAttr();
            OffControl3D(0x220);
            OnControl3D(0x810);
            gjSetRenderControlMask(255, 0x800);
            alpha = motion->opacity;
            constant_material_set(alpha, CartTrackingHazardFloatValues_01[0],
                                  CartTrackingHazardFloatValues_01[0],
                                  CartTrackingHazardFloatValues_01[0]);
        }
        njSetTexture(&cart_diffuse_geometry_texture_list);
        njPushMatrixEx();
        njTranslate(0, work->pos.x, work->pos.y, work->pos.z);
        njRotateY(0, work->ang.y);
        njRotateX(0, work->ang.x);
        njRotateZ(0, work->ang.z);
        njCnkDrawDirectObject(cart_jama_executer_display_pointer_table[motion->path.model]);
        njPopMatrixEx();
        if (motion->opacity < CartTrackingHazardFloatValues_01[0]) {
            LoadControl3D();
            LoadConstantAttr();
        }
    }
}

#include <samt/core.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/task.h>

void jamaExecuter_Destroy(task *tp)
{
    if (tp->mwp) {
        syFree(tp->mwp);
        tp->mwp = NULL;
    }
}
