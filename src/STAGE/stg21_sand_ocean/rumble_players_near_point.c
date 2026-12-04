#include "assets/stg21D/rumble_players_near_point.inc"

#include <MAIN/camera_shake_api.h>
#include <sa2b_types.h>
#include <samt/sonic/camera.h>
typedef struct {
    char pad[20];
    NJS_POINT3 position;
} Work;
extern CameraSystemWork camera_system_work[CAMERA_NUM];
extern const float sand_ocean_rumble_players_near_point_distance_threshold;
extern const float sand_ocean_controller_rumble_full_strength_distance;
extern Work *playertwp[];
extern int sand_ocean_hikari_chunk_model_word_data;
extern int sand_ocean_hikari_chunk_model_signed_words_1;
extern int sand_ocean_hikari_chunk_model_signed_words_2;
extern void SetPlayerRumble(int, int, int, int);
void RumblePlayersNearPoint(NJS_POINT3 *position, f32 scale, s32 duration) {
    float distance = njDistanceP2P(position, &playertwp[0]->position);
    int amount = sand_ocean_hikari_chunk_model_word_data;
    if (distance > sand_ocean_rumble_players_near_point_distance_threshold) scale /= distance;
    if (distance > sand_ocean_controller_rumble_full_strength_distance) amount = (int)(amount / (distance / sand_ocean_controller_rumble_full_strength_distance));
    if (camera_system_work[0].shake_timer > 0) {
        if (camera_system_work[0].shake_inten <= scale) {
            StartCameraShake(0, scale, duration);
            SetPlayerRumble(0, amount, sand_ocean_hikari_chunk_model_signed_words_1, sand_ocean_hikari_chunk_model_signed_words_2);
        }
    } else {
        StartCameraShake(0, scale, duration);
        SetPlayerRumble(0, amount, sand_ocean_hikari_chunk_model_signed_words_1, sand_ocean_hikari_chunk_model_signed_words_2);
    }
}


const float sand_ocean_rumble_players_near_point_distance_threshold =
ASSET_sand_ocean_rumble_players_near_point_distance_threshold
;
const float sand_ocean_controller_rumble_full_strength_distance =
ASSET_lbl_21_rodata_194
;
