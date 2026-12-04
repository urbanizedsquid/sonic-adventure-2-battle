/** Underwater specks drift around the player and respawn at the edges of the visible field. */
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>


char dry_lagoon_miu32_mi001_label_1[12] ATTRIBUTE_ALIGN(4) = "miu32_mi001";

NJS_TEXNAME dry_lagoon_stage_texture_names_1[1] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_1.inc"
    { dry_lagoon_stage_texture_names_1_fields_0(dry_lagoon_miu32_mi001_label_1) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_1 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_1.inc"
    dry_lagoon_stage_texture_lists_1_fields_0(dry_lagoon_stage_texture_names_1)
};

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

#include "assets/stg18D/mizugomi.inc"

/* Mizugomi particle groups follow the primary player/camera center. */
#include <common/mizugomi_field.h>

int PointFieldVisible(void *);

extern MizugomiHarmonic dry_lagoon_mizugomi_waves[3];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_1;
extern NJS_TEXNAME dry_lagoon_stage_texture_names_1[1];
extern char dry_lagoon_miu32_mi001_label_1[12];
extern char dry_lagoon_mizugomi_exec_text[13];
extern const float dry_lagoon_point_field_exclusion_max_x[];
extern const float dry_lagoon_point_field_exclusion_min_height[];
extern const float dry_lagoon_point_field_exclusion_z_boundary[];
extern const float dry_lagoon_point_field_first_exclusion_min_x[];
extern const float dry_lagoon_point_field_first_exclusion_min_z[];
extern const float dry_lagoon_point_field_second_exclusion_min_x[];
extern const float dry_lagoon_point_field_visibility_bounds[];
extern f32 dry_lagoon_field_point_size;
extern f32 dry_lagoon_mizugomi_point_size;
extern f32 dry_lagoon_mizugomi_radius;
extern f32 dry_lagoon_mizugomi_rotation_rate;
extern f32 dry_lagoon_object_wind_exec_float_three_quarters;
extern f32 dry_lagoon_object_wind_exec_float_two_2;
extern f32 dry_lagoon_object_wind_float_half;
extern f32 dry_lagoon_reset_chance;
extern f32 dry_lagoon_reset_margin;
extern f32 dry_lagoon_rise_speed;
extern f32 dry_lagoon_rise_variation;
extern f32 dry_lagoon_update_directional_field_float_one_1;
extern f32 dry_lagoon_update_directional_field_float_one_2;
extern f32 dry_lagoon_wind_sound_attenuation_range;
extern s32 dry_lagoon_wind_volume_signed_words_1;
extern s32 dry_lagoon_wind_volume_signed_words_2;
extern s32 dry_lagoon_wind_volume_signed_words_3;
extern s32 dry_lagoon_wind_volume_signed_words_4;
extern s32 dry_lagoon_wind_volume_signed_words_5;
extern s32 dry_lagoon_wind_volume_signed_words_6;
extern s32 dry_lagoon_wind_volume_signed_words_7;
extern s32 dry_lagoon_wind_volume_signed_words_8;
extern s32 dry_lagoon_wind_volume_signed_words_9;
extern u32 dry_lagoon_mizugomi_color;
void GolemPolarPosition(int, f32, f32 *, f32 *);
void RotateStageVectorXZ(f32, f32, int, NJS_VECTOR *);
#include <stdlib.h>

void MizugomiGetCenter(NJS_POINT3 *position)
{
    if (pCameraLocations[0]) {
        position->x = 0.5f * (playertwp[0]->pos.x + pCameraLocations[0]->pos.x);
        position->y = 0.5f * (playertwp[0]->pos.y + pCameraLocations[0]->pos.y);
        position->z = 0.5f * (playertwp[0]->pos.z + pCameraLocations[0]->pos.z);
    } else *position = playertwp[0]->pos;
}

f32 MizugomiEvaluateWaves(const MizugomiHarmonic *harmonic, int count, u32 phase)
{
    f32 value = 0.0f;
    phase &= 0xFFFF;
    while (count--) {
        value += harmonic->amplitude * njSin((Angle)((u32)harmonic->frequency * phase));
        ++harmonic;
    }
    return value;
}

void MizugomiRandomPoint(NJS_POINT3 *point, f32 radius, u8 edge)
{
    if (edge) {
        point->x = 0.0f;
        point->y = radius - 5.0f * (0.000030517578125f * (f32)rand());
        point->z = 0.0f;
    } else {
        point->x = 0.0f;
        point->y = radius * (0.000030517578125f * (f32)rand());
        point->z = 0.0f;
    }
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateZ(NULL, (Angle)(182.04445f * (360.0f * (0.000030517578125f * (f32)rand()))));
    njRotateX(NULL, (Angle)(182.04445f * (360.0f * (0.000030517578125f * (f32)rand()))));
    njCalcPoint(NULL, point, point);
    njPopMatrix(1);
}

task *MizugomiCreate(int player, int count, task **owner)
{
    task *tp;
    taskwk *work;
    int i;
    if (!playertwp[player]) return NULL;
    tp = CreateElementalTask(2, LEV_1, MizugomiExec, dry_lagoon_mizugomi_exec_text);
    if (tp) {
        work = tp->twp;
        MizugomiGetCenter(&tp->twp->pos);
        work->btimer = (u8)player;
        tp->mwp = (struct motionwk *)syCalloc(1, sizeof(MizugomiFieldWork));
        if (!tp->mwp) {
            DestroyTask(tp);
            return NULL;
        }
        ((MizugomiWork *)tp->mwp)->points = syCalloc((u32)count, sizeof(NJS_VECTOR));
        if (!((MizugomiWork *)tp->mwp)->points) {
            syFree(tp->mwp);
            tp->mwp = NULL;
            DestroyTask(tp);
            return NULL;
        }
        tp->disp_dely = MizugomiDisplay;
        tp->exec = MizugomiExec;
        tp->dest = MizugomiDestroy;
        ((MizugomiWork *)tp->mwp)->count = count;
        for (i = 0; i < count; ++i)
            MizugomiRandomPoint(&((MizugomiWork *)tp->mwp)->points[i], dry_lagoon_mizugomi_radius, 0);
        ((MizugomiWork *)tp->mwp)->owner = owner;
        if (owner) *owner = tp;
        return tp;
    }
    return NULL;
}

void MizugomiExec(task *tp)
{
    taskwk *work;
    NJS_POINT3 center;
    f32 distanceSquared;
    NJS_VECTOR offset;
    f32 dx;
    f32 dy;
    f32 dz;
    int i;
    int count;
    NJS_VECTOR *point;
    Angle angle;

    work = tp->twp;
    if (!playertwp[work->btimer]) { DestroyTask(tp); return; }
    MizugomiGetCenter(&center);
    dx = -center.x + work->pos.x;
    dy = -center.y + work->pos.y;
    dz = -center.z + work->pos.z;
    work->pos = center;
    if (work->mode != 1) {
        angle = (Angle)((f32)sa2GameState.stageFrameCount * dry_lagoon_mizugomi_rotation_rate);
        offset.x = 0.0f;
        offset.y = fabsf(MizugomiEvaluateWaves(dry_lagoon_mizugomi_waves, 3, sa2GameState.stageFrameCount));
        offset.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateX(NULL, (Angle)((u32)angle * 2));
        njRotateZ(NULL, angle);
        njCalcVector(NULL, &offset, &offset);
        njPopMatrix(1);
        dx += offset.x;
        dy += 0.5f * offset.y;
        dz += offset.z;
        count = ((MizugomiWork *)tp->mwp)->count;
        point = ((MizugomiWork *)tp->mwp)->points;
        for (i = 0; i < count; ++i, ++point) {
            f32 x = point->x;
            f32 y = point->y;
            f32 z = point->z;
            x += dx; y += dy; z += dz;
            distanceSquared = z * z + (x * x + y * y);
            if (distanceSquared > dry_lagoon_mizugomi_radius * dry_lagoon_mizugomi_radius)
                MizugomiRandomPoint(point, dry_lagoon_mizugomi_radius - 0.000030517578125f * (f32)rand(), 1);
            else { point->x = x; point->y = y; point->z = z; }
        }
    }
}

void MizugomiDisplay(task *tp)
{
    if (!tp->twp->mode) {
        njDisableFog();
        gjSetFog();
        njPushMatrixEx();
        njTranslateV(NULL, &tp->twp->pos);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njSetTexture(&dry_lagoon_stage_texture_lists_1);
        njSetTextureNum(0);
        late_BeginParticleQuads(1);
        late_DrawParticleList(((MizugomiWork *)tp->mwp)->points,
                    ((MizugomiWork *)tp->mwp)->count, 0.0f,
                    dry_lagoon_mizugomi_point_size, dry_lagoon_mizugomi_point_size, dry_lagoon_mizugomi_color, 0);
        late_EndParticleQuads();
        njPopMatrix(1);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njEnableFog();
        gjSetFog();
    }
}

void MizugomiDestroy(task *tp)
#define MIZUGOMI_DESTROY_OWNER ((MizugomiWork *)tp->mwp)->owner
#define MIZUGOMI_DESTROY_POINTS ((MizugomiWork *)tp->mwp)->points
{
    if (MIZUGOMI_DESTROY_OWNER && *MIZUGOMI_DESTROY_OWNER == tp)
        *MIZUGOMI_DESTROY_OWNER = NULL;
    if (MIZUGOMI_DESTROY_POINTS) {
        syFree(MIZUGOMI_DESTROY_POINTS);
        MIZUGOMI_DESTROY_POINTS = NULL;
    }
    if (((MizugomiFieldWork *)tp->mwp)->offsets) {
        syFree(((MizugomiFieldWork *)tp->mwp)->offsets);
        ((MizugomiFieldWork *)tp->mwp)->offsets = NULL;
    }
    syFree(tp->mwp);
    tp->mwp = NULL;
}
#undef MIZUGOMI_DESTROY_POINTS
#undef MIZUGOMI_DESTROY_OWNER


void SampleRisingPoint(NJS_POINT3 *point, f32 height, f32 radius)
{
    GolemPolarPosition((int)(65536.0f * (0.000030517578125f * (f32)rand())),
                        0.8f * (radius * (0.000030517578125f * (f32)rand())),
                        &point->x, &point->z);
    point->y = height * (0.000030517578125f * (f32)rand());
}

task *CreateRisingField(task *parent, s32 player, s32 count, task **owner)
{
    task *tp;

    if (!playertwp[player])
        return NULL;
    tp = CreateChildTask(2, UpdateRisingField, parent);
    if (tp) {
        taskwk *work = tp->twp;
        int i;

        tp->mwp = syCalloc(1, sizeof(MizugomiFieldWork));
        if (!tp->mwp) {
            DestroyTask(tp);
            return NULL;
        }
        ((MizugomiFieldWork *)(tp)->mwp)->base.points = syCalloc(count, sizeof(NJS_POINT3));
        if (!((MizugomiFieldWork *)(tp)->mwp)->base.points) {
            syFree(tp->mwp);
            tp->mwp = NULL;
            DestroyTask(tp);
            return NULL;
        }
        ((MizugomiFieldWork *)(tp)->mwp)->offsets = NULL;
        tp->disp_dely = DrawPointField;
        tp->exec = UpdateRisingField;
        tp->dest = MizugomiDestroy;
        work->pos = parent->twp->pos;
        ((MizugomiFieldWork *)(tp)->mwp)->base.count = count;
        for (i = 0; i < count; ++i)
            SampleRisingPoint(&((MizugomiFieldWork *)(tp)->mwp)->base.points[i], parent->twp->scl.y, parent->twp->scl.x);
        ((MizugomiFieldWork *)(tp)->mwp)->base.owner = owner;
        if (owner)
            *owner = tp;
        tp->twp->mode = 0;
        return tp;
    }
    return NULL;
}

void UpdateRisingField(task *tp)
{
    MizugomiFieldWork *field;
    s32 i;
    s32 count;
    NJS_POINT3 *point;

    if (PointFieldVisible(tp))
        tp->twp->mode = 0;
    else {
        tp->twp->mode = 1;
        return;
    }
    {
        field = ((MizugomiFieldWork *)(tp)->mwp);
        count = field->base.count;
        point = field->base.points;
        for (i = 0; i < count; ++i, ++point) {
            f32 rise;
            f32 height;

            rise = dry_lagoon_rise_speed + dry_lagoon_rise_variation * (0.000030517578125f * (f32)rand());
            point->y += rise;
            height = tp->ptp->twp->scl.y;
            if ((point->y > height && 0.000030517578125f * (f32)rand() < dry_lagoon_reset_chance) ||
                point->y > tp->ptp->twp->scl.y + dry_lagoon_reset_margin)
                point->y = 0.0f;
        }
    }
}

void DrawPointField(task *tp)
{
    if (!tp->twp->mode) {
        njDisableFog();
        gjSetFog();
        njPushMatrixEx();
        njTranslateV(NULL, &tp->twp->pos);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njSetTexture(&dry_lagoon_stage_texture_lists_1);
        njSetTextureNum(0);
        late_BeginParticleQuads(1);
        late_DrawParticleList(((MizugomiFieldWork *)(tp)->mwp)->base.points, ((MizugomiFieldWork *)(tp)->mwp)->base.count,
                    0.0f, dry_lagoon_field_point_size, dry_lagoon_field_point_size, dry_lagoon_mizugomi_color, 0);
        late_EndParticleQuads();
        njPopMatrix(1);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njEnableFog();
        gjSetFog();
    }
}

void SampleDirectionalPoint(NJS_POINT3 *point, f32 distance, f32 spread, int angle, f32 *offset)
{
    f32 x;
    f32 z;
    f32 sample;
    f32 radialX;
    s32 direction;

    sample = 0.000030517578125f * (f32)rand();
    direction = (s32)(65536.0f * sample);
    sample = (spread * njCos(direction)) * (0.000030517578125f * (f32)rand());
    radialX = point->x = 0.8f * sample;
    point->y = 0.8f * ((spread * njSin(direction)) * (0.000030517578125f * (f32)rand()));
    RotateStageVectorXZ(radialX, 0.0f, angle, point);
    *offset = -(distance * (0.000030517578125f * (f32)rand()));
    GolemPolarPosition(angle, *offset, &x, &z);
    point->x += x;
    point->z += z;
}

task *CreateDirectionalField(task *parent, s32 player, s32 count, task **owner)
{
    task *tp;
    taskwk *work;
    MizugomiFieldWork *field;
    s32 i;

    if (!playertwp[player])
        return NULL;
    tp = CreateChildTask(2, UpdateDirectionalField, parent);
    if (tp) {
        work = tp->twp;
        tp->mwp = syCalloc(1, sizeof(MizugomiFieldWork));
        if (!tp->mwp) {
            DestroyTask(tp);
            return NULL;
        }
        ((MizugomiFieldWork *)(tp)->mwp)->base.points = syCalloc(count, sizeof(NJS_POINT3));
        field = ((MizugomiFieldWork *)(tp)->mwp);
        if (!field->base.points) {
            syFree(field);
            tp->mwp = NULL;
            DestroyTask(tp);
            return NULL;
        }
        ((MizugomiFieldWork *)(tp)->mwp)->offsets = syCalloc(count, sizeof(f32));
        field = ((MizugomiFieldWork *)(tp)->mwp);
        if (!field->offsets) {
            syFree(field->base.points);
            syFree(tp->mwp);
            tp->mwp = NULL;
            DestroyTask(tp);
            return NULL;
        }
        tp->disp_dely = DrawPointField;
        tp->exec = UpdateDirectionalField;
        tp->dest = MizugomiDestroy;
        work->pos = parent->twp->pos;
        work->ang.y = parent->twp->ang.y;
        ((MizugomiFieldWork *)(tp)->mwp)->base.count = count;
        for (i = 0; i < count; ++i) {
            work = parent->twp;
            field = ((MizugomiFieldWork *)(tp)->mwp);
            SampleDirectionalPoint(&field->base.points[i], work->scl.y, work->scl.x,
                                   work->ang.y, &field->offsets[i]);
        }
        ((MizugomiFieldWork *)(tp)->mwp)->base.owner = owner;
        if (owner)
            *owner = tp;
        tp->twp->mode = 0;
        return tp;
    }
    return NULL;
}

void UpdateDirectionalField(task *tp)
{
    taskwk *work = tp->twp;
    f32 x;
    f32 z;
    f32 delta;
    MizugomiFieldWork *field;
    s32 i;
    s32 count;
    NJS_POINT3 *point;

    if (PointFieldVisible(tp))
        tp->twp->mode = 0;
    else {
        tp->twp->mode = 1;
        return;
    }
    {
        field = ((MizugomiFieldWork *)(tp)->mwp);
        count = field->base.count;
        point = field->base.points;
        for (i = 0; i < count; ++i, ++point) {
            delta = -(dry_lagoon_update_directional_field_float_one_2 + dry_lagoon_update_directional_field_float_one_1 * (0.000030517578125f * (f32)rand()));
            ((MizugomiFieldWork *)(tp)->mwp)->offsets[i] += delta;
            GolemPolarPosition(work->ang.y, delta, &x, &z);
            point->x += x;
            point->z += z;
            if ((fabsf(((MizugomiFieldWork *)(tp)->mwp)->offsets[i]) > tp->ptp->twp->scl.y &&
                 0.000030517578125f * (f32)rand() < dry_lagoon_reset_chance) ||
                fabsf(((MizugomiFieldWork *)(tp)->mwp)->offsets[i]) > tp->ptp->twp->scl.y + dry_lagoon_reset_margin) {
                GolemPolarPosition(work->ang.y, -((MizugomiFieldWork *)(tp)->mwp)->offsets[i], &x, &z);
                point->x += x;
                point->z += z;
                ((MizugomiFieldWork *)(tp)->mwp)->offsets[i] = 0.0f;
            }
        }
    }
}


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>


#include <common/mizugomi_field.h>

f32 dry_lagoon_mizugomi_radius =
ASSET_lbl_18_data_680
;
f32 dry_lagoon_mizugomi_point_size =
ASSET_lbl_18_data_684
;
f32 dry_lagoon_field_point_size =
ASSET_lbl_18_data_688
;
f32 dry_lagoon_rise_variation =
ASSET_lbl_18_data_68C
;
f32 dry_lagoon_rise_speed =
ASSET_lbl_18_data_690
;
f32 dry_lagoon_update_directional_field_float_one_1 =
ASSET_dry_lagoon_update_directional_field_float_one_1
;
f32 dry_lagoon_update_directional_field_float_one_2 =
ASSET_dry_lagoon_update_directional_field_float_one_2
;
f32 dry_lagoon_reset_chance =
ASSET_lbl_18_data_69C
;
f32 dry_lagoon_reset_margin =
ASSET_lbl_18_data_6A0
;

MizugomiHarmonic dry_lagoon_mizugomi_waves[3] = {
ASSET_dry_lagoon_mizugomi_waves
};
f32 dry_lagoon_mizugomi_rotation_rate =
ASSET_lbl_18_data_6BC
;

char dry_lagoon_mizugomi_exec_text[13] ATTRIBUTE_ALIGN(4) = "MizugomiExec";

u32 dry_lagoon_mizugomi_color =
ASSET_dry_lagoon_mizugomi_color
;

/** Camera visibility test for Dry Lagoon's field of effect points. */
#include "assets/stg18D/point_field_visible.inc"

#include <MAIN/camera_position_api.h>
#include <MAIN/game_state.h>
#include <common/wind_volume.h>
#include <samt/sonic/player.h>
int PointFieldVisible(void *object) {
    NJS_POINT3 position = playertwp[0]->pos;
    return ((s32)sa2GameState.playerStatus.playerFlags[0] & 0x200000) &&
           pCameraLocations[CurrentCameraNumber]->pos.y < GetCameraRegionWaterHeight(0) &&
           !(dry_lagoon_point_field_first_exclusion_min_x[0] <= position.x &&
     position.x < dry_lagoon_point_field_exclusion_max_x[0] &&
             dry_lagoon_point_field_first_exclusion_min_z[0] <= position.z &&
     position.z < dry_lagoon_point_field_exclusion_z_boundary[0] &&
             dry_lagoon_point_field_exclusion_min_height[0] < position.y) &&
           !(dry_lagoon_point_field_second_exclusion_min_x[0] <= position.x &&
     position.x < dry_lagoon_point_field_exclusion_max_x[0] &&
             dry_lagoon_point_field_exclusion_z_boundary[0] <= position.z &&
     position.z < dry_lagoon_point_field_visibility_bounds[0] &&
             dry_lagoon_point_field_exclusion_min_height[0] < position.y);
}

const float dry_lagoon_point_field_first_exclusion_min_x[] = {
ASSET_lbl_18_rodata_38
};
const float dry_lagoon_point_field_exclusion_max_x[] = {
ASSET_lbl_18_rodata_3C
};
const float dry_lagoon_point_field_first_exclusion_min_z[] = {
ASSET_lbl_18_rodata_40
};
const float dry_lagoon_point_field_exclusion_z_boundary[] = {
ASSET_lbl_18_rodata_44
};
const float dry_lagoon_point_field_exclusion_min_height[] = {
ASSET_lbl_18_rodata_48
};
const float dry_lagoon_point_field_second_exclusion_min_x[] = {
ASSET_lbl_18_rodata_4C
};
const float dry_lagoon_point_field_visibility_bounds[] = {
ASSET_dry_lagoon_point_field_visibility_bounds
};
