/** Time and age updates for the Weapons Bed water surface waves. */
#include "assets/stg12D/update_grid_waves.inc"

#include "OBJECT/stage12_grid_wave_work_gc.h"
typedef Stage12GridWave Particle;

int weapons_bed_wave_mesh_signed_words;
Stage12GridWave weapons_bed_wave_mesh_stage12_grid_wave_records[5];

float weapons_bed_wave_travel_time_scale = ASSET_lbl_12_data_0;
float weapons_bed_wave_distance_falloff =
    ASSET_lbl_12_data_4;
int weapons_bed_wave_color_scroll_period = ASSET_weapons_bed_wave_color_scroll_period;
float weapons_bed_wave_height_limit = ASSET_lbl_12_data_C;
extern const float weapons_bed_grid_wave_duration_base;
/* Same two-float contract and complete24-byte copies; the renderer identifies the former opaque fields8..15. */
void UpdateGridWaves(float dx, float dy)
{
    int count;
    int lifetime;
    float duration;
    Particle *source = weapons_bed_wave_mesh_stage12_grid_wave_records,
             *destination = weapons_bed_wave_mesh_stage12_grid_wave_records;
    duration = weapons_bed_grid_wave_duration_base * weapons_bed_wave_travel_time_scale;
    lifetime = (int)duration;
    count = weapons_bed_wave_mesh_signed_words;
    for (; count > 0; count--) {
        if (source != destination)
            *destination = *source;
        ++destination->age;
        if (lifetime < destination->age - destination->lifetime) {
            --destination;
            --weapons_bed_wave_mesh_signed_words;
        } else {
            destination->x += dx;
            destination->z += dy;
        }
        ++source;
        ++destination;
    }
}

const float weapons_bed_grid_wave_duration_base =
    ASSET_lbl_12_rodata_0;
const float golemBossZero = ASSET_lbl_87_rodata_810;
const float weapons_bed_draw_grid_wave_mesh_float_one =
    ASSET_weapons_bed_draw_grid_wave_mesh_float_one;
const float weapons_bed_draw_grid_wave_mesh_float_half =
    ASSET_weapons_bed_draw_grid_wave_mesh_float_half;
