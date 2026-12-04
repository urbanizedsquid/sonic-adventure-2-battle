/** Aquatic Mine's fog startup and ambient water sounds around the player. */
#include <common/reuse_task_gc.h>
extern void CreateCoalMineFogManager(task *);

void CoalMineFogStartupTask(task *task) { CreateCoalMineFogManager(task); }

#include <MAIN/sound_runtime_local.h>
#include <samt/sonic/player.h>
#include <stdlib.h>

extern const f32 aquatic_mine_ambient_water_sound_random_unit;
extern const f32 aquatic_mine_ambient_sound_probability;
extern const f32 aquatic_mine_ambient_sound_horizontal_offset_spread;
extern const f32 aquatic_mine_bg_exec_float_half;
extern const f32 aquatic_mine_ambient_sound_vertical_offset_spread;

/** Chooses an ambient sound position near the player at intervals. */
void BgExec(task *tp)
{
    if (playertwp[0] != NULL && sa2GameState.stageFrameCount % 3 == 0 &&
        aquatic_mine_ambient_water_sound_random_unit * (f32)rand() <
            aquatic_mine_ambient_sound_probability &&
        tp->twp->smode == 0) {
        NJS_POINT3 position;

        position.x = playertwp[0]->pos.x +
                     aquatic_mine_ambient_sound_horizontal_offset_spread *
                         (aquatic_mine_ambient_water_sound_random_unit * (f32)rand() -
                          aquatic_mine_bg_exec_float_half);
        position.y = playertwp[0]->pos.y +
                     aquatic_mine_ambient_sound_vertical_offset_spread *
                         (aquatic_mine_ambient_water_sound_random_unit * (f32)rand() -
                          aquatic_mine_bg_exec_float_half);
        position.z = playertwp[0]->pos.z +
                     aquatic_mine_ambient_sound_horizontal_offset_spread *
                         (aquatic_mine_ambient_water_sound_random_unit * (f32)rand() -
                          aquatic_mine_bg_exec_float_half);
        SE_CallAtPoint(6, NULL, 0, 0, &position);
    }
}
