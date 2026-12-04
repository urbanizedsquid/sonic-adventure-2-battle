#include "assets/stg46D/rising_point_field.inc"

#include <MAIN/camera_position_api.h>
#include <MAIN/game_state.h>
/* Create, update, and render a child task containing a rising point field. */
#include <common/point_field.h>

void MizugomiDestroy(task *tp)
{
    task **owner = POINT_FIELD(tp)->owner;
    if (owner && *owner == tp)
        *owner = NULL;

    if (POINT_FIELD(tp)->points) {
        syFree(POINT_FIELD(tp)->points);
        POINT_FIELD(tp)->points = NULL;
    }
    if (POINT_FIELD(tp)->secondaryBuffer) {
        syFree(POINT_FIELD(tp)->secondaryBuffer);
        POINT_FIELD(tp)->secondaryBuffer = NULL;
    }
    syFree(POINT_FIELD(tp));
    tp->mwp = NULL;
}

typedef struct Scalar { f32 value; } Scalar;
const Scalar dry_lagoon_2p_mizugomi_update_points_y = {
ASSET_lbl_46_rodata_8
};
extern const f32 DryLagoon2pRisingPointFieldFloatConstant_01;
extern const f32 DryLagoon2pRisingPointFieldFloatConstant_02;

void MizugomiRandomizePoint(NJS_POINT3 *point, f32 height, f32 radius)
{
    f32 distance = DryLagoon2pRisingPointFieldFloatConstant_02 * (radius * (0.000030517578125f * (f32)rand()));
    GolemPolarPosition((int)(DryLagoon2pRisingPointFieldFloatConstant_01 * (0.000030517578125f * (f32)rand())),
        distance, &point->x, &point->z);
    point->y = height * (0.000030517578125f * (f32)rand());
}

const f32 DryLagoon2pRisingPointFieldFloatConstant_01 =
ASSET_DryLagoon2pRisingPointFieldFloatConstant_01
;
const f32 DryLagoon2pRisingPointFieldFloatConstant_02 =
ASSET_DryLagoon2pRisingPointFieldFloatConstant_02
;

task *CreateRisingPointField(task *parent, s32 player, s32 count, task **owner)
{
    task *tp;
    if (!playertwp[player])
        return NULL;
    tp = CreateChildTask(2, MizugomiUpdatePoints, parent);
    if (tp) {
        taskwk *work = tp->twp;
        int i;
        tp->mwp = syCalloc(1, sizeof(RisingPointField));
        if (!tp->mwp) {
            DestroyTask(tp);
            return NULL;
        }
        POINT_FIELD(tp)->points = syCalloc(count, sizeof(NJS_POINT3));
        if (!POINT_FIELD(tp)->points) {
            syFree(tp->mwp);
            tp->mwp = NULL;
            DestroyTask(tp);
            return NULL;
        }
        POINT_FIELD(tp)->secondaryBuffer = NULL;
        tp->disp_dely = DrawPointField;
        tp->exec = MizugomiUpdatePoints;
        tp->dest = MizugomiDestroy;
        work->pos = parent->twp->pos;
        POINT_FIELD(tp)->count = count;
        for (i = 0; i < count; ++i)
            MizugomiRandomizePoint(&POINT_FIELD(tp)->points[i], parent->twp->scl.y, parent->twp->scl.x);
        POINT_FIELD(tp)->owner = owner;
        if (owner)
            *owner = tp;
        tp->twp->mode = 0;
        return tp;
    }
    return NULL;
}

/** Advances the rising points and replaces them as they leave the active field. */
void MizugomiUpdatePoints(task *tp)
{
    if (MizugomiIsFieldActive(tp))
        tp->twp->mode = 0;
    else {
        tp->twp->mode = 1;
        return;
    }
    {
        u8 unusedFrame[8]; // stack padding
        int i;
        int count;
        NJS_POINT3 *point;
        count = POINT_FIELD(tp)->count;
        point = POINT_FIELD(tp)->points;
        for (i = 0; i < count; ++i, ++point) {
            point->y += dry_lagoon_2p_rising_point_base_rise_speed + dry_lagoon_2p_rising_point_rise_speed_range * (0.000030517578125f * (f32)rand());
            if ((point->y > tp->ptp->twp->scl.y && 0.000030517578125f * (f32)rand() < dry_lagoon_2p_rising_point_recycle_probability_above_height) ||
                point->y > tp->ptp->twp->scl.y + dry_lagoon_2p_rising_point_maximum_height_above_recycle_threshold)
                point->y = dry_lagoon_2p_mizugomi_update_points_y.value;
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
        njSetTexture(&dry_lagoon_2p_point_field_settings_texture_list);
        njSetTextureNum(0);
        late_BeginParticleQuads(1);
        late_DrawParticleList(POINT_FIELD(tp)->points, POINT_FIELD(tp)->count,
                              dry_lagoon_2p_mizugomi_update_points_y.value, dry_lagoon_2p_rising_point_quad_size, dry_lagoon_2p_rising_point_quad_size, dry_lagoon_2p_point_field_settings_unsigned_word, 0);
        late_EndParticleQuads();
        njPopMatrix(1);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njEnableFog();
        gjSetFog();
    }
}

extern float DryLagoonGetWaterHeight(int);
extern const float DryLagoon2pRisingPointFieldFloatValues_01[];
extern const float DryLagoon2pRisingPointFieldFloatValues_02[];
extern const float DryLagoon2pRisingPointFieldFloatValues_03[];
extern const float DryLagoon2pRisingPointFieldFloatValues_04[];
extern const float DryLagoon2pRisingPointFieldFloatValues_05[];
extern const float DryLagoon2pRisingPointFieldFloatValues_06[];
extern const float DryLagoon2pRisingPointFieldFloatValues_07[];
int MizugomiIsFieldActive(void *object) {
    NJS_POINT3 position = playertwp[0]->pos;
    return ((s32)sa2GameState.playerStatus.playerFlags[0] & 0x200000) &&
           pCameraLocations[CurrentCameraNumber]->pos.y < DryLagoonGetWaterHeight(0) &&
           !(DryLagoon2pRisingPointFieldFloatValues_01[0] <= position.x &&
     position.x < DryLagoon2pRisingPointFieldFloatValues_02[0] &&
             DryLagoon2pRisingPointFieldFloatValues_03[0] <= position.z &&
     position.z < DryLagoon2pRisingPointFieldFloatValues_04[0] &&
             DryLagoon2pRisingPointFieldFloatValues_05[0] < position.y) &&
           !(DryLagoon2pRisingPointFieldFloatValues_06[0] <= position.x &&
     position.x < DryLagoon2pRisingPointFieldFloatValues_02[0] &&
             DryLagoon2pRisingPointFieldFloatValues_04[0] <= position.z &&
     position.z < DryLagoon2pRisingPointFieldFloatValues_07[0] &&
             DryLagoon2pRisingPointFieldFloatValues_05[0] < position.y);
}

const float DryLagoon2pRisingPointFieldFloatValues_01[] = {
ASSET_DryLagoon2pRisingPointFieldFloatValues_01
};
const float DryLagoon2pRisingPointFieldFloatValues_02[] = {
ASSET_DryLagoon2pRisingPointFieldFloatValues_02
};
const float DryLagoon2pRisingPointFieldFloatValues_03[] = {
ASSET_DryLagoon2pRisingPointFieldFloatValues_03
};
const float DryLagoon2pRisingPointFieldFloatValues_04[] = {
ASSET_DryLagoon2pRisingPointFieldFloatValues_04
};
const float DryLagoon2pRisingPointFieldFloatValues_05[] = {
ASSET_DryLagoon2pRisingPointFieldFloatValues_05
};
const float DryLagoon2pRisingPointFieldFloatValues_06[] = {
ASSET_DryLagoon2pRisingPointFieldFloatValues_06
};
const float DryLagoon2pRisingPointFieldFloatValues_07[] = {
ASSET_DryLagoon2pRisingPointFieldFloatValues_07
};
