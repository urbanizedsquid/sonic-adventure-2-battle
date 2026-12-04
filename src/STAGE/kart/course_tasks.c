/** Track piece collision and scenery visibility follow racers and active cameras. */
#include "assets/CartD/course_tasks.inc"
#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <STAGE/kart/cart_race_records_gc.h>
#include <STAGE/kart/cart_track_buffers_gc.h>
#include <OBJECT/CartD/cart_runtime_gc/cart_land_buffers_gc.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/camera_position_work.h>
#include <samt/ninja/gjmodel.h>

extern CartStageStateGC course_gate_runtime_block_state;
extern task *cart_driver_work_task_pointers[6];
int CartCourseTasksSignedWord =
ASSET_CartCourseTasksSignedWord
;
char cart_course_parts_entry_exec_name[] = {
ASSET_cart_course_parts_entry_exec_name
};
extern int cart_course_display_stop_requested;
extern char cart_cart_barrier_coursedisplayexec_name[];
void courseDisplayExec(task *);
void courseDisplayExec_Display(task *);
void courseDisplayExec_Destroy(task *);
void SetCartCourseDrawRange(void);

int IsCartCoursePartExcluded(int);
void coursePartsEntryExec(task *);
void InitCartCoursePartCollision(task *);
void coursePartsEntryExec_Destroy(task *);
void SetCartCoursePartCollisionActive(task *, int);

void CreateCartCoursePartTasks(void)
{
    int i;
    task *tp;
    for (i = 0; i < cart_course_piece_count; i++) {
        if (!IsCartCoursePartExcluded(cart_course_instances_cart_land_instance_gc48_values[i].kind)) {
            tp = CreateElementalTask(2, 2, coursePartsEntryExec, cart_course_parts_entry_exec_name);
            tp->disp = 0;
            tp->dest = coursePartsEntryExec_Destroy;
            tp->twp->wtimer = (u16)i;
            tp->twp->btimer = 0;
            InitCartCoursePartCollision(tp);
        }
    }
    CartCourseTasksSignedWord = 0;
}

int IsCartCoursePartExcluded(int id)
{
    switch (id) {
    case 25:
    case 26:
    case 27:
        return 1;
    default:
        return 0;
    }
}
/** Keeps course collision active near the racers and at the ends of the track. */
void coursePartsEntryExec(task *tp)
{
    taskwk *work;
    int i;
    int position;
    if (CartCourseTasksSignedWord) {
        DestroyTask(tp);
        return;
    }
    work = tp->twp;
    for (i = 0; i < 6; i++) {
        if (!cart_driver_work_task_pointers[i]) {
            SetCartCoursePartCollisionActive(tp, 0);
            return;
        }
        position = cart_gate_course_piece_indices[((CartWorkGC *)cart_driver_work_task_pointers[i]->mwp)->sectionBC];
        switch (course_gate_runtime_block_state.course) {
        case 0:
        case 1:
            if (work->wtimer >= cart_course_piece_count - 30) {
                SetCartCoursePartCollisionActive(tp, 1);
                return;
            }
            break;
        }
        if (work->wtimer < 5) {
            SetCartCoursePartCollisionActive(tp, 1);
            return;
        }
        if (work->wtimer > cart_course_piece_count - 5) {
            SetCartCoursePartCollisionActive(tp, 1);
            return;
        }
        if (work->wtimer >= position - 10 && work->wtimer <= position + 4) {
            SetCartCoursePartCollisionActive(tp, 1);
            return;
        }
    }
    SetCartCoursePartCollisionActive(tp, 0);
}

void InitCartCoursePartCollision(task *tp)
{
    CartLandInstanceGC48 *entry;
    NJS_OBJECT *object;
    taskwk *work;
    NJS_OBJECT *templateObject;
    tp->mwp = syCalloc(1, sizeof(NJS_OBJECT));
    object = (NJS_OBJECT *)tp->mwp;
    entry = cart_course_instances_cart_land_instance_gc48_values;
    work = tp->twp;
    entry += work->wtimer;
    templateObject = entry->collisionObject;
    *object = *templateObject;
    object->evalflags &= ~(NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG);
    object->ang.x = 0;
    object->ang.y = entry->angle;
    object->ang.z = 0;
    object->pos.x = entry->position.x;
    object->pos.y = entry->position.y;
    object->pos.z = entry->position.z;
}

void coursePartsEntryExec_Destroy(task *tp)
{
    SetCartCoursePartCollisionActive(tp, 0);
    syFree(tp->mwp);
    tp->mwp = 0;
}
/** Adds or removes the piece's mobile collision only when its active state changes. */
void SetCartCoursePartCollisionActive(task *tp, int active)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object = (NJS_OBJECT *)tp->mwp;
    if (active) {
        if (work->btimer == 0) {
            LandAddMobileEntry(0x20000001, tp, object);
            work->btimer = 1;
        }
    } else {
        if (work->btimer == 1) {
            LandRemoveMobileEntry(tp, object);
            work->btimer = 0;
        }
    }
}

void CreateCartCourseDisplay(void)
{
    task *tp = CreateElementalTask(2, 2, courseDisplayExec, cart_cart_barrier_coursedisplayexec_name);
    // DEV: original bug - the course display installs callbacks without checking the created task.
    tp->disp = courseDisplayExec_Display;
    tp->dest = courseDisplayExec_Destroy;
    SetCartCourseDrawRange();
    cart_course_display_stop_requested = 0;
}

void courseDisplayExec(task *tp)
{
    if (cart_course_display_stop_requested) {
        DestroyTask(tp);
    }
}

typedef NJS_POINT3 Vector;
typedef struct Rotation {
    int x;
    int y;
    int z;
} Rotation;
typedef struct DisplayPart { char data[16]; } DisplayPart;
typedef struct RenderKind {
    char prefix[100];
    DisplayPart *parts;
    int suffix;
} RenderKind;
extern RenderKind cart_course_geometry_cart_course_model_values[];
extern const camposwk *pCameraLocations[4];
float CartCourseObjectDrawFloatValue;
extern const float CartCourseObjectDrawFloatValues[2];
extern NJS_TEXLIST cart_course_geometry_texture_list;
extern void SubtractVectors(const Vector *, const Vector *, Vector *);
extern void AddVectors(Vector *, Vector *, Vector *);
extern void SelectShadowTextures(int, Vector *, float);
extern void gjSetTexMtx(Vector *, Rotation *);
extern void gjDrawObject(GJS_OBJECT *);
extern void ClearShadowTextureState(void);
extern void DrawCartCourseKanban(DisplayPart *, int);

/** Draws course scenery and animated signs within range of the current camera. */
void courseDisplayExec_Display(task *tp)
{
    int unused_storage[2];
    int i;
    njSetTexture(&cart_course_geometry_texture_list);
    for (i = 0; i < cart_course_piece_count; ++i) {
        if (cart_course_instances_cart_land_instance_gc48_values[i].displayObject) {
            Vector difference;
            Rotation rotation;
            Vector offset;
            int j;
            SubtractVectors(&cart_course_instances_cart_land_instance_gc48_values[i].position,
                                &pCameraLocations[CurrentCameraNumber]->pos, &difference);
            if (njScalor2(&difference) < CartCourseObjectDrawFloatValue) {
                njPushMatrixEx();
                njTranslateEx(&cart_course_instances_cart_land_instance_gc48_values[i].position);
                njRotateY(0, cart_course_instances_cart_land_instance_gc48_values[i].angle);
                AddVectors(&cart_course_instances_cart_land_instance_gc48_values[i].position,
                                    &cart_course_instances_cart_land_instance_gc48_values[i].displayObject->model->center, &offset);
                SelectShadowTextures(255, &offset, 3000.0f);
                rotation.x = 0;
                rotation.y = cart_course_instances_cart_land_instance_gc48_values[i].angle;
                rotation.z = 0;
                gjSetTexMtx(&cart_course_instances_cart_land_instance_gc48_values[i].position, &rotation);
                gjDrawObject(cart_course_instances_cart_land_instance_gc48_values[i].displayObject);
                ClearShadowTextureState();
                for (j = 0; j < 4; ++j) {
                    if (cart_course_instances_cart_land_instance_gc48_values[i].states[j] != 0) {
                        DrawCartCourseKanban(&cart_course_geometry_cart_course_model_values[cart_course_instances_cart_land_instance_gc48_values[i].kind].parts[j],
                                             cart_course_instances_cart_land_instance_gc48_values[i].states[j] - 1);
                    }
                }
                njPopMatrixEx();
            }
        }
    }
}

void SetCartCourseDrawRange(void)
{
    if (sa2GameState.playMode != 0) {
        CartCourseObjectDrawFloatValue = 9000000.0f;
    } else {
        CartCourseObjectDrawFloatValue = CartCourseObjectDrawFloatValues[0];
    }
}

const float CartCourseObjectDrawFloatValues[2] = {
ASSET_CartCourseObjectDrawFloatValues
};
