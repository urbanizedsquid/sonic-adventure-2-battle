#include "assets/stg46D/lagoon_wall_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

/* Lagoon wall and floor render models and texture list. */

size_assert(GJS_MODEL, 0x24);

#define GX_PRIMITIVE(command, count) (command), ((count) >> 8) & 255, (count) & 255

char dry_lagoon_2p_lagoon_wall_models_kd_dl_kabe3_vq_name[15] __attribute__((aligned(4))) = "kd_dl_kabe3_VQ";

char dry_lagoon_2p_lagoon_wall_models_kd_dl_kabe4_vq_name[15] __attribute__((aligned(4))) = "kd_dl_kabe4_VQ";

char dry_lagoon_2p_lagoon_wall_models_kd_dl_yuka1_vq_name[15] __attribute__((aligned(4))) = "kd_dl_yuka1_VQ";

NJS_TEXNAME dry_lagoon_2p_lagoon_wall_models_texture_names[3] = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_wall_models_texture_names.inc"
    { dry_lagoon_2p_lagoon_wall_models_texture_names_fields_0(dry_lagoon_2p_lagoon_wall_models_kd_dl_kabe3_vq_name) },
    { dry_lagoon_2p_lagoon_wall_models_texture_names_fields_1(dry_lagoon_2p_lagoon_wall_models_kd_dl_kabe4_vq_name) },
    { dry_lagoon_2p_lagoon_wall_models_texture_names_fields_2(dry_lagoon_2p_lagoon_wall_models_kd_dl_yuka1_vq_name) },
};

NJS_TEXLIST dry_lagoon_2p_lagoon_wall_models_texture_list = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_wall_models_texture_list.inc"
    dry_lagoon_2p_lagoon_wall_models_texture_list_fields_0(dry_lagoon_2p_lagoon_wall_models_texture_names)
};

NJS_POINT3 dry_lagoon_2p_lagoon_wall_models_positions[40] = {
ASSET_dry_lagoon_2p_lagoon_wall_models_positions
};

Uint32 dry_lagoon_2p_lagoon_wall_models_01_vertex_arrays_colors_01[40] = {
ASSET_dry_lagoon_2p_lagoon_wall_models_01_vertex_arrays_colors_01
};

NJS_TEX dry_lagoon_2p_lagoon_wall_models_uvs[75] = {
ASSET_dry_lagoon_2p_lagoon_wall_models_uvs
};

GJS_ARRAY dry_lagoon_2p_lagoon_wall_models_01_vertex_arrays[4] = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_wall_models_01_vertex_arrays.inc"
    { dry_lagoon_2p_lagoon_wall_models_01_vertex_arrays_fields_0(dry_lagoon_2p_lagoon_wall_models_positions) },
    { dry_lagoon_2p_lagoon_wall_models_01_vertex_arrays_fields_1(dry_lagoon_2p_lagoon_wall_models_01_vertex_arrays_colors_01) },
    { dry_lagoon_2p_lagoon_wall_models_01_vertex_arrays_fields_2(dry_lagoon_2p_lagoon_wall_models_uvs) },
    { dry_lagoon_2p_lagoon_wall_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL dry_lagoon_2p_lagoon_wall_models_materials_01[10] = {
ASSET_dry_lagoon_2p_lagoon_wall_models_materials_01
};

GJS_MATERIAL dry_lagoon_2p_lagoon_wall_models_materials_02[1] = {
ASSET_dry_lagoon_2p_lagoon_wall_models_materials_02
};

GJS_MATERIAL dry_lagoon_2p_lagoon_wall_models_materials_03[1] = {
ASSET_dry_lagoon_2p_lagoon_wall_models_materials_03
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 dry_lagoon_2p_lagoon_wall_models_01_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_2p_lagoon_wall_models_01_opaque_mesh_sets_display_list
};

Uint8 dry_lagoon_2p_lagoon_wall_models_01_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_2p_lagoon_wall_models_01_opaque_mesh_sets_display_list_01
};

Uint8 dry_lagoon_2p_lagoon_wall_models_01_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_2p_lagoon_wall_models_01_opaque_mesh_sets_display_list_02
};

GJS_MESHSET dry_lagoon_2p_lagoon_wall_models_01_opaque_mesh_sets[3] = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_wall_models_01_opaque_mesh_sets.inc"
    { dry_lagoon_2p_lagoon_wall_models_01_opaque_mesh_sets_fields_0(dry_lagoon_2p_lagoon_wall_models_materials_01, dry_lagoon_2p_lagoon_wall_models_01_opaque_mesh_sets_display_list) },
    { dry_lagoon_2p_lagoon_wall_models_01_opaque_mesh_sets_fields_1(dry_lagoon_2p_lagoon_wall_models_materials_02, dry_lagoon_2p_lagoon_wall_models_01_opaque_mesh_sets_display_list_01) },
    { dry_lagoon_2p_lagoon_wall_models_01_opaque_mesh_sets_fields_2(dry_lagoon_2p_lagoon_wall_models_materials_03, dry_lagoon_2p_lagoon_wall_models_01_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL dry_lagoon_2p_lagoon_wall_models_model_01 = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_wall_models_model_01.inc"
    dry_lagoon_2p_lagoon_wall_models_model_01_fields_0(dry_lagoon_2p_lagoon_wall_models_01_vertex_arrays, NULL, dry_lagoon_2p_lagoon_wall_models_01_opaque_mesh_sets, NULL)
};

NJS_MATERIAL dry_lagoon_2p_lagoon_wall_models_02_materials[1] = {
ASSET_dry_lagoon_2p_lagoon_wall_models_02_materials
};

Sint16 dry_lagoon_2p_lagoon_wall_models_model_mesh_sets_polygon_indices[66] = {
ASSET_dry_lagoon_2p_lagoon_wall_models_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 dry_lagoon_2p_lagoon_wall_models_model_mesh_sets[1] = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_wall_models_model_mesh_sets.inc"
    { dry_lagoon_2p_lagoon_wall_models_model_mesh_sets_fields_0(dry_lagoon_2p_lagoon_wall_models_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 dry_lagoon_2p_lagoon_wall_models_02_positions[22] = {
ASSET_dry_lagoon_2p_lagoon_wall_models_02_positions
};

NJS_VECTOR dry_lagoon_2p_lagoon_wall_models_02_normals[22] = {
ASSET_dry_lagoon_2p_lagoon_wall_models_02_normals
};

NJS_MODEL dry_lagoon_2p_lagoon_wall_models_model = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_wall_models_model.inc"
    dry_lagoon_2p_lagoon_wall_models_model_fields_0(dry_lagoon_2p_lagoon_wall_models_02_positions, dry_lagoon_2p_lagoon_wall_models_02_normals, (NJS_MESHSET*)&dry_lagoon_2p_lagoon_wall_models_model_mesh_sets, dry_lagoon_2p_lagoon_wall_models_02_materials)
};

NJS_OBJECT dry_lagoon_2p_lagoon_wall_models_object = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_wall_models_object.inc"
    dry_lagoon_2p_lagoon_wall_models_object_fields_0(&dry_lagoon_2p_lagoon_wall_models_model, NULL, NULL)
};

NJS_TEXLIST *dry_lagoon_2p_lagoon_wall_models_texture_list_table[3] = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_wall_models_texture_list_table.inc"
    dry_lagoon_2p_lagoon_wall_models_texture_list_table_fields_0(&dry_lagoon_2p_lagoon_wall_models_texture_list),
};

#include "assets/stg46D/lagoon_pillar_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/c_colli/ccl_info.h"

/* Lagoon pillar models, texture lists and actor collision. */

#define GX_PRIMITIVE(command, count) (command), ((count) >> 8) & 255, (count) & 255
#define GX_INDEX3(position, color, uv) (position), (color), (uv)

size_assert(GJS_MODEL, 0x24);

char dry_lagoon_2p_lagoon_pillar_models_kd_dl_hasira4_vq_name[17] __attribute__((aligned(4))) = "kd_dl_hasira4_VQ";

NJS_TEXNAME dry_lagoon_2p_lagoon_pillar_models_01_texture_names[1] = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_pillar_models_01_texture_names.inc"
    { dry_lagoon_2p_lagoon_pillar_models_01_texture_names_fields_0(dry_lagoon_2p_lagoon_pillar_models_kd_dl_hasira4_vq_name) },
};

NJS_TEXLIST dry_lagoon_2p_lagoon_pillar_models_texture_list_01 = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_pillar_models_texture_list_01.inc"
    dry_lagoon_2p_lagoon_pillar_models_texture_list_01_fields_0(dry_lagoon_2p_lagoon_pillar_models_01_texture_names)
};

NJS_POINT3 dry_lagoon_2p_lagoon_pillar_models_positions_01[13] = {
ASSET_dry_lagoon_2p_lagoon_pillar_models_positions_01
};

Uint32 dry_lagoon_2p_lagoon_pillar_models_01_vertex_arrays_colors_01[13] = {
ASSET_dry_lagoon_2p_lagoon_pillar_models_01_vertex_arrays_colors_01
};

NJS_TEX dry_lagoon_2p_lagoon_pillar_models_uvs_01[34] = {
ASSET_dry_lagoon_2p_lagoon_pillar_models_uvs_01
};

GJS_ARRAY dry_lagoon_2p_lagoon_pillar_models_01_vertex_arrays[4] = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_pillar_models_01_vertex_arrays.inc"
    { dry_lagoon_2p_lagoon_pillar_models_01_vertex_arrays_fields_0(dry_lagoon_2p_lagoon_pillar_models_positions_01) },
    { dry_lagoon_2p_lagoon_pillar_models_01_vertex_arrays_fields_1(dry_lagoon_2p_lagoon_pillar_models_01_vertex_arrays_colors_01) },
    { dry_lagoon_2p_lagoon_pillar_models_01_vertex_arrays_fields_2(dry_lagoon_2p_lagoon_pillar_models_uvs_01) },
    { dry_lagoon_2p_lagoon_pillar_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL dry_lagoon_2p_lagoon_pillar_models_materials_01[10] = {
ASSET_dry_lagoon_2p_lagoon_pillar_models_materials_01
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 dry_lagoon_2p_lagoon_pillar_models_01_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_2p_lagoon_pillar_models_01_opaque_mesh_sets_display_list
};

GJS_MESHSET dry_lagoon_2p_lagoon_pillar_models_01_opaque_mesh_sets[1] = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_pillar_models_01_opaque_mesh_sets.inc"
    { dry_lagoon_2p_lagoon_pillar_models_01_opaque_mesh_sets_fields_0(dry_lagoon_2p_lagoon_pillar_models_materials_01, dry_lagoon_2p_lagoon_pillar_models_01_opaque_mesh_sets_display_list) },
};

GJS_MODEL dry_lagoon_2p_lagoon_pillar_models_model_01 = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_pillar_models_model_01.inc"
    dry_lagoon_2p_lagoon_pillar_models_model_01_fields_0(dry_lagoon_2p_lagoon_pillar_models_01_vertex_arrays, NULL, dry_lagoon_2p_lagoon_pillar_models_01_opaque_mesh_sets, NULL)
};

NJS_TEXNAME dry_lagoon_2p_lagoon_pillar_models_02_texture_names[1] = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_pillar_models_02_texture_names.inc"
    { dry_lagoon_2p_lagoon_pillar_models_02_texture_names_fields_0(dry_lagoon_2p_lagoon_pillar_models_kd_dl_hasira4_vq_name) },
};

NJS_TEXLIST dry_lagoon_2p_lagoon_pillar_models_texture_list_02 = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_pillar_models_texture_list_02.inc"
    dry_lagoon_2p_lagoon_pillar_models_texture_list_02_fields_0(dry_lagoon_2p_lagoon_pillar_models_02_texture_names)
};

NJS_POINT3 dry_lagoon_2p_lagoon_pillar_models_positions_02[13] = {
ASSET_dry_lagoon_2p_lagoon_pillar_models_positions_02
};

Uint32 dry_lagoon_2p_lagoon_pillar_models_02_vertex_arrays_colors_01[13] = {
ASSET_dry_lagoon_2p_lagoon_pillar_models_02_vertex_arrays_colors_01
};

NJS_TEX dry_lagoon_2p_lagoon_pillar_models_uvs_02[34] = {
ASSET_dry_lagoon_2p_lagoon_pillar_models_uvs_02
};

GJS_ARRAY dry_lagoon_2p_lagoon_pillar_models_02_vertex_arrays[4] = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_pillar_models_02_vertex_arrays.inc"
    { dry_lagoon_2p_lagoon_pillar_models_02_vertex_arrays_fields_0(dry_lagoon_2p_lagoon_pillar_models_positions_02) },
    { dry_lagoon_2p_lagoon_pillar_models_02_vertex_arrays_fields_1(dry_lagoon_2p_lagoon_pillar_models_02_vertex_arrays_colors_01) },
    { dry_lagoon_2p_lagoon_pillar_models_02_vertex_arrays_fields_2(dry_lagoon_2p_lagoon_pillar_models_uvs_02) },
    { dry_lagoon_2p_lagoon_pillar_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL dry_lagoon_2p_lagoon_pillar_models_materials_02[10] = {
ASSET_dry_lagoon_2p_lagoon_pillar_models_materials_02
};

Uint8 dry_lagoon_2p_lagoon_pillar_models_02_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_dry_lagoon_2p_lagoon_pillar_models_02_opaque_mesh_sets_display_list
};

GJS_MESHSET dry_lagoon_2p_lagoon_pillar_models_02_opaque_mesh_sets[1] = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_pillar_models_02_opaque_mesh_sets.inc"
    { dry_lagoon_2p_lagoon_pillar_models_02_opaque_mesh_sets_fields_0(dry_lagoon_2p_lagoon_pillar_models_materials_02, dry_lagoon_2p_lagoon_pillar_models_02_opaque_mesh_sets_display_list) },
};

GJS_MODEL dry_lagoon_2p_lagoon_pillar_models_model_02 = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_pillar_models_model_02.inc"
    dry_lagoon_2p_lagoon_pillar_models_model_02_fields_0(dry_lagoon_2p_lagoon_pillar_models_02_vertex_arrays, NULL, dry_lagoon_2p_lagoon_pillar_models_02_opaque_mesh_sets, NULL)
};

GJS_MODEL *dry_lagoon_2p_lagoon_pillar_models_model_table[2] = { &dry_lagoon_2p_lagoon_pillar_models_model_01, &dry_lagoon_2p_lagoon_pillar_models_model_02 };
NJS_TEXLIST *dry_lagoon_2p_lagoon_pillar_models_texture_list_table[3] = {
#include "assets/stg46D/dry_lagoon_2p_lagoon_pillar_models_texture_list_table.inc"
    dry_lagoon_2p_lagoon_pillar_models_texture_list_table_fields_0(&dry_lagoon_2p_lagoon_pillar_models_texture_list_01, &dry_lagoon_2p_lagoon_pillar_models_texture_list_02),
};

CCL_INFO dry_lagoon_2p_lagoon_pillar_models_collision_shapes[1] = {
ASSET_dry_lagoon_2p_lagoon_pillar_models_collision_shapes
};













#include <common/point_field.h>
#include <common/wind_volume.h>

extern s32 stg46_wind_volume_word_storage;
extern f32 dry_lagoon_2p_wind_sound_attenuation_range;
task *CreateRisingPointField(task *parent, s32 player, s32 count, task **owner);
f32 WindVolumeGetStrength(task *tp, int player);
f32 DryLagoonGetWaterHeight(int player);
void WindVolumeUpdate(task *tp);
void WindVolumeDestroy(task *tp);
void WindVolumeDisplay(task *tp);

extern f32 drylagoon_2p_wind_volume_float_value;

void ObjectWind(task *tp)
{
    if (!CheckRangeOut(tp)) {
        taskwk *work;
        tp->disp = WindVolumeDisplay;
        tp->exec = WindVolumeUpdate;
        tp->dest = WindVolumeDestroy;
        work = tp->twp;
        if (work->ang.x & 1) {
            const f32 unitScale = 10.0f;
            CreateRisingPointField(tp, 0,
                              (s32)(dry_lagoon_object_wind_float_half * ((work->scl.y / unitScale) *
                                     ((work->scl.z / unitScale) * (work->scl.z / unitScale)))), &tp->message_task);
        }
        tp->twp->ang.z = 0;
        tp->awp->work.f[1] = playertwp[0]->pos.y;
        if (sa2GameState.TWO_PLAYER)
            tp->awp->work.f[3] = playertwp[1]->pos.y;
    }
}

void WindVolumeDestroy(task *tp)
{
    if (tp->message_task)
        FreeTask(tp->message_task);
    tp->message_task = NULL;
}

/** Returns the pulsing lift at the player's height inside the updraft. */
f32 WindVolumeGetStrength(task *tp, int player)
{
    f32 strength = drylagoon_2p_wind_volume_float_value *
        (1.5f - (playertwp[player]->pos.y - tp->twp->pos.y) / tp->twp->scl.y);

    return strength * (0.5f + (1.0f + njCos((Angle)(sa2GameState.stageFrameCount << 10))) / 4.0f);
}

/** Lifts players inside the updraft and plays wind audio for nearby cameras. */
void WindVolumeUpdate(task *tp)
{
    taskwk *work = tp->twp;
    f32 strength;
    if (!CheckRangeOut(tp)) {
        int player;
        for (player = 0; player <= 1; ++player) {
            taskwk *playerWork = playertwp[player];
            if (playerWork && (player != 1 || sa2GameState.TWO_PLAYER)) {
                NJS_VECTOR delta;
                f32 radialDistanceSquared;
                f32 distance;
                taskwk *volumeWork;
                f32 radius;
                f32 radiusDifference;
                delta.x = playerWork->pos.x - work->pos.x;
                radialDistanceSquared = delta.x * delta.x;
                delta.z = playerWork->pos.z - work->pos.z;
                distance = sqrtf(radialDistanceSquared + delta.z * delta.z);
                volumeWork = tp->twp;
                radius = volumeWork->scl.x;
                radiusDifference = radius - volumeWork->scl.z;
                if (radiusDifference != 0.0f) {
                    f32 height = volumeWork->scl.y;
                    f32 apexHeight = radius * (height / radiusDifference);
                    f32 baseY = work->pos.y;
                    f32 playerY;
                    if (baseY - 2.0f <= (playerY = playertwp[player]->pos.y) && playerY <= 2.0f + (baseY + height) &&
                        distance < (radius / (apexHeight + baseY)) * ((apexHeight + baseY) - playerY)) {
                        NJS_VECTOR direction;
                        f32 xForce;
                        f32 factor;
                        f32 zForce;
                        s32 mask;
                        if (!(volumeWork->ang.z & (mask = 1 << player)))
                            SetPlayerRumble(player, dry_lagoon_wind_volume_signed_words_8, dry_lagoon_wind_volume_signed_words_9, stg46_wind_volume_word_storage);
                        tp->twp->ang.z |= mask;
                        strength = WindVolumeGetStrength(tp, player);
                        direction.x = work->pos.x - playertwp[player]->pos.x;
                        direction.y = (work->pos.y + apexHeight) - playertwp[player]->pos.y;
                        direction.z = work->pos.z - playertwp[player]->pos.z;
                        njUnitVector(&direction);
                        xForce = direction.x;
                        xForce = 2.5f * (xForce * (factor = strength / direction.y));
                        zForce = direction.z * factor;
                        zForce = 2.5f * zForce;
                        SetPlayerUpdraft(player, xForce, strength, zForce);
                        if (playertwp[player]->mode == 0xA) {
                            playerwk *state = playerpwp[player];
                            if (state->m.last_nframe <= 0.0f && 0.0f < state->m.nframe &&
                                ((player == 0 && playertwp[0]->pos.y - tp->awp->work.f[1] < dry_lagoon_object_wind_exec_float_two_2) ||
                                 (player == 1 && playertwp[1]->pos.y - tp->awp->work.f[3] < dry_lagoon_object_wind_exec_float_two_2)))
                                CreateVibSlight(player, dry_lagoon_wind_volume_signed_words_4, dry_lagoon_wind_volume_signed_words_5,
                                                dry_lagoon_wind_volume_signed_words_6, dry_lagoon_wind_volume_signed_words_7);
                        }
                    } else {
                        volumeWork->ang.z &= ~(1 << player);
                    }
                } else {
                    f32 baseY = work->pos.y;
                    f32 playerY;
                    if (baseY - 2.0f <= (playerY = playertwp[player]->pos.y) && playerY <= 2.0f + (baseY + volumeWork->scl.y)) {
                        if (distance < radius) {
                            s32 mask;
                            if (!(volumeWork->ang.z & (mask = 1 << player)))
                                SetPlayerRumble(player, dry_lagoon_wind_volume_signed_words_8, dry_lagoon_wind_volume_signed_words_9, stg46_wind_volume_word_storage);
                            tp->twp->ang.z |= mask;
                            SetPlayerUpdraft(player, 0.0f, WindVolumeGetStrength(tp, player), 0.0f);
                            if (playertwp[player]->mode == 0xA) {
                                playerwk *state = playerpwp[player];
                                if (state->m.last_nframe <= 0.0f && 0.0f < state->m.nframe &&
                                    ((player == 0 && playertwp[0]->pos.y - tp->awp->work.f[1] < dry_lagoon_object_wind_exec_float_two_2) ||
                                     (player == 1 && playertwp[1]->pos.y - tp->awp->work.f[3] < dry_lagoon_object_wind_exec_float_two_2)))
                                    CreateVibSlight(player, dry_lagoon_wind_volume_signed_words_4, dry_lagoon_wind_volume_signed_words_5,
                                                    dry_lagoon_wind_volume_signed_words_6, dry_lagoon_wind_volume_signed_words_7);
                            }
                        } else {
                            volumeWork->ang.z &= ~(1 << player);
                        }
                    } else {
                        volumeWork->ang.z &= ~(1 << player);
                    }
                }
            }
        }
        if (tp->awp->work.f[1] != playertwp[0]->pos.y)
            tp->awp->work.f[1] = playertwp[0]->pos.y;
        if (sa2GameState.TWO_PLAYER && tp->awp->work.f[3] != playertwp[1]->pos.y)
            tp->awp->work.f[3] = playertwp[1]->pos.y;
        if (tp->twp->ang.x & 1) {
            NJS_LINE axis;
            const camposwk **cameraSlot;
            int playerSlot = 0;
            int found = 0;
            s32 volume = 0;
            axis.px = work->pos.x;
            axis.py = work->pos.y;
            axis.pz = work->pos.z;
            axis.vx = 0.0f;
            axis.vy = tp->twp->scl.y;
            axis.vz = 0.0f;
            cameraSlot = pCameraLocations + (player = 0);
            // Use the highest volume from the cameras within earshot.
            while (player <= 1) {
                if (playertwp[playerSlot] && (player != 1 || sa2GameState.TWO_PLAYER)) {
                    const camposwk *camera = *cameraSlot;
                    f32 distance = sqrtf(CalcPointSegmentDistanceSquared(&camera->pos, &axis, NULL)) - tp->twp->scl.z;
                    if (distance <= dry_lagoon_2p_wind_sound_attenuation_range) {
                        f32 gain = (f32)(dry_lagoon_wind_volume_signed_words_2 - dry_lagoon_wind_volume_signed_words_3) / dry_lagoon_2p_wind_sound_attenuation_range;
                        s32 candidate;
                        if (DryLagoonGetWaterHeight(player) < (*cameraSlot)->pos.y)
                            gain *= (dry_lagoon_object_wind_exec_float_three_quarters * (dry_lagoon_2p_wind_sound_attenuation_range - distance));
                        else
                            gain *= (dry_lagoon_2p_wind_sound_attenuation_range - distance);
                        candidate = (s32)((f32)dry_lagoon_wind_volume_signed_words_3 + gain);
                        if ((found && candidate > volume) || !found)
                            volume = candidate;
                        found = 1;
                    }
                }
                ++playerSlot;
                ++cameraSlot;
                ++player;
            }
            if (found) {
                SE_CallTimed(6, tp, 1, 0, 10);
                SE_SetVoiceVolume(tp, -1, volume);
            }
        }
    }
}

void WindVolumeDisplay(task *tp)
{
}

s32 stg46_wind_volume_word_storage;

#include <sa2b_types.h>
#include <samt/sonic/task.h>

#include "assets/stg46D/wind_volume_settings.inc"

#include "samt/core.h"

f32 drylagoon_2p_wind_volume_float_value =
ASSET_lbl_46_data_23298
;
s32 dry_lagoon_wind_volume_signed_words_2 =
ASSET_lbl_46_data_2329C
;
s32 dry_lagoon_wind_volume_signed_words_3 =
ASSET_lbl_46_data_232A0
;
f32 dry_lagoon_2p_wind_sound_attenuation_range =
ASSET_lbl_46_data_232A4
;
f32 dry_lagoon_object_wind_exec_float_three_quarters =
ASSET_lbl_46_data_232A8
;
f32 dry_lagoon_object_wind_float_half =
ASSET_lbl_46_data_232AC
;
f32 dry_lagoon_object_wind_exec_float_two_2 =
ASSET_lbl_46_data_232B0
;
s32 dry_lagoon_wind_volume_signed_words_4 =
ASSET_lbl_46_data_232B4
;
s32 dry_lagoon_wind_volume_signed_words_5 =
ASSET_lbl_46_data_232B8
;
s32 dry_lagoon_wind_volume_signed_words_6 =
ASSET_lbl_46_data_232BC
;
s32 dry_lagoon_wind_volume_signed_words_7 =
ASSET_lbl_46_data_232C0
;
s32 dry_lagoon_wind_volume_signed_words_8 =
ASSET_lbl_46_data_232C4
;
s32 dry_lagoon_wind_volume_signed_words_9 =
ASSET_lbl_46_data_232C8
;
