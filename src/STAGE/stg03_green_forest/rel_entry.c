/** Green Forest module entry points and player-sensitive rumble volumes. */
#include <samt/core.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/file_ctl.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
#include <MAIN/player_path_state_local.h>
#include <MAIN/rumble_api.h>
#include <set.h>

typedef struct {
    char prefix[24];
    float height;
} RegionData;

extern RegionData green_forest_swamp_region_collision_collision_shapes;
extern int green_forest_swamp_region_collision_signed_words;
extern float green_forest_stage_camera_and_task_state_float_values_2;
extern float jungle_swamp_region_collision_float_value;
extern float green_forest_stage_camera_and_task_state_float_values_3;

float fabsf(float);

void ObjectWindDestructor(task *tp);
void ObjectWindDisp(task *tp);
void UpdateRumbleTrigger(task *tp);

void ObjectWind(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->exec = UpdateRumbleTrigger;
        tp->dest = ObjectWindDestructor;
        tp->disp = ObjectWindDisp;
    }
}

void ObjectWind2(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->exec = UpdateRumbleTrigger;
        tp->dest = ObjectWindDestructor;
        tp->disp = ObjectWindDisp;
        work->smode = 1;
    }
}



void ObjectWindDestructor(task *tp)
{
}




void ObjectWindDisp(task *tp)
{
}

int IsPointInsideRotatedTrigger(taskwk *work, NJS_POINT3 *input)
{
    NJS_POINT3 point; /* Four inferred unused bytes place the original local vector at SP20. */
    unsigned int unused_storage;
    njPushMatrixEx();
    njUnitMatrix(0);
    njRotateY(0, -work->ang.y);
    njTranslate(0, -work->pos.x, -work->pos.y, -work->pos.z);
    njCalcPoint(0, input, &point);
    njPopMatrix(1);
    if (work->smode == 0) {
        if (fabsf(point.x) < work->scl.x && fabsf(point.z) < work->scl.z &&
            point.y - green_forest_swamp_region_collision_collision_shapes.height < 0.0f)
            return 1;
    } else {
        if (fabsf(point.x) < work->scl.x && fabsf(point.y) < work->scl.y &&
            fabsf(point.z) < work->scl.z)
            return 1;
    }
    return 0;
}

/** Triggers rumble and a brief updraft when a slow-rising player enters the rotated volume. */
void UpdateRumbleTrigger(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    if (IsPointInsideRotatedTrigger(work, &playertwp[0]->pos) && playermwp[0]->spd.y <= 1.0f) {
        if (!work->wtimer)
            SetPlayerRumble(0, 2, 0x26, 1);
        work->wtimer = (unsigned short)green_forest_swamp_region_collision_signed_words;
    }
    if (work->wtimer) {
        SetPlayerUpdraft(0, green_forest_stage_camera_and_task_state_float_values_2,
                         jungle_swamp_region_collision_float_value,
                         green_forest_stage_camera_and_task_state_float_values_3);
        --work->wtimer;
    }
    if (playertwp[1]) {
        if (IsPointInsideRotatedTrigger(work, &playertwp[1]->pos) && playermwp[1]->spd.y <= 1.0f) {
            /* The original second-player trigger tests the first timer before setting its byte timer. */
            if (!work->wtimer)
                SetPlayerRumble(1, 2, 0x26, 1);
            work->btimer = (unsigned char)green_forest_swamp_region_collision_signed_words;
        }
        if (work->btimer) {
            SetPlayerUpdraft(1, green_forest_stage_camera_and_task_state_float_values_2,
                             jungle_swamp_region_collision_float_value,
                             green_forest_stage_camera_and_task_state_float_values_3);
            --work->btimer;
        }
    }
}

extern SUBPRG_HEADER green_forest_ninja_meshes_subprogram_entries;

void _prolog(void)
{
    SetActiveSubprogram(&green_forest_ninja_meshes_subprogram_entries);
}

void _epilog(void)
{
}
