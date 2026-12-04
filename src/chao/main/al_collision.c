#include <include/chao/shared/al_collision.h>
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/chao/al_path.h>
#include <samt/sonic/chao/al_stage.h>
#include <samt/sonic/move.h>
#include <stl/stddef.h>
#include <Dolphin/os.h>
#include <Dolphin/vi.h>

void line_draw_points(const NJS_POINT3 *, const NJS_POINT3 *);

typedef char collision_move_flags[offsetof(MOVE_WORK, Flag) == 0x40 ? 1 : -1];
typedef char collision_move_friction[offsetof(MOVE_WORK, BoundFriction) == 0xD0 ? 1 : -1];
typedef char collision_move_water[offsetof(MOVE_WORK, WaterY) == 0xDC ? 1 : -1];
typedef char collision_chao_flags[offsetof(chaowk, ChaoFlag) == 0xA0 ? 1 : -1];
typedef char collision_chao_format[offsetof(chaowk, ColliFormat) == 0xA4 ? 1 : -1];

u16 AL_ColliTable[4];

#define GARDEN_GRID_HALF_WIDTH 200.0f

/* Both grid coordinates advance the sample address by one halfword. */
#define GARDEN_HEIGHT_AT(samples, x, z, scale, origin) \
    ((scale) * (s32)(((samples) + (x))[(z) + 2] & 0x3FFF) - (origin))
/** Write the interpolated garden-floor height for the supplied horizontal coordinates. */
void AL_ColliGetPos(f32 x, f32 z, NJS_POINT3 *position)
{
    const u16 *samples = AL_ColliTable;
    f32 corners[2][2];
    f32 gridZ;
    f32 fractionX;
    f32 fractionZ;
    f32 nearHeight;
    f32 farHeight;

    {
        f32 lower = (-200.0f);
        if (x < lower) {
            x = lower;
        } else if (x > GARDEN_GRID_HALF_WIDTH) {
            x = GARDEN_GRID_HALF_WIDTH;
        }
    }
    {
        f32 lower = (-200.0f);
        if (z < lower) {
            z = lower;
        } else if (z > GARDEN_GRID_HALF_WIDTH) {
            z = GARDEN_GRID_HALF_WIDTH;
        }
    }

    x = GARDEN_GRID_HALF_WIDTH + x;
    gridZ = GARDEN_GRID_HALF_WIDTH + z;
    {
        const f32 heightOffset = 100.0f;

        corners[0][0] = GARDEN_HEIGHT_AT(samples, (s32)x, (s32)gridZ, 0.04f, heightOffset);
        corners[0][1] = GARDEN_HEIGHT_AT(samples, (s32)x + 1, (s32)gridZ, 0.04f, heightOffset);
        corners[1][0] = GARDEN_HEIGHT_AT(samples, (s32)x, (s32)gridZ + 1, 0.04f, heightOffset);
        corners[1][1] = GARDEN_HEIGHT_AT(samples, (s32)x + 1, (s32)gridZ + 1, 0.04f, heightOffset);
    }

    fractionX = njFraction(x);
    fractionZ = njFraction(gridZ);
    nearHeight = corners[0][0] * (1.0f - fractionX) + corners[0][1] * fractionX;
    farHeight = corners[1][0] * (1.0f - fractionX) + corners[1][1] * fractionX;
    position->y = nearHeight * (1.0f - fractionZ) + farHeight * fractionZ;
}

typedef struct GardenHeightPreview {
    s32 sample;
    f32 lineHeight;
} GardenHeightPreview;

static GardenHeightPreview heightPreview = {0, 2.0f};

static void GetHeightSamplePosition(u16 sample, s32 column, s32 row, NJS_POINT3 *position)
{
    position->y = 0.04f * (s32)(sample & 0x3FFF) - 100.0f;
    position->x = (f32)column - GARDEN_GRID_HALF_WIDTH;
    position->z = (f32)row - GARDEN_GRID_HALF_WIDTH;
}
/** Draw a debug marker at the next height sample during vertical retrace. */
static void DrawGardenHeightMap(void)
{
    NJS_POINT3 base;
    NJS_POINT3 top;

    OSReport("PLEASE WAIT\n");
    VIWaitForRetrace();
    if (heightPreview.sample++ > 0)
        heightPreview.sample = 0;

    GetHeightSamplePosition(AL_ColliTable[heightPreview.sample], heightPreview.sample, 0, &base);
    top = base;
    top.y += heightPreview.lineHeight;
    line_draw_points(&base, &top);
}
/** Refresh contact flags using standard movement, a garden height map, or the race course boundaries. */
s32 AL_DetectCollision(task *tp)
{
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    chaowk *work = GET_CHAOWK(tp);
    NJS_POINT3 *position = &work->pos;
    NJS_POINT3 ground;
    f32 groundHeight;

    if (move->Flag & MOVE_FLAG_STOP) return;
    move->Flag &= ~MOVE_FLAG_0100;
    move->Flag &= ~MOVE_FLAG_0200;
    move->Flag &= ~MOVE_FLAG_FLOOR;
    move->Flag &= ~MOVE_FLAG_WALL;
    move->Flag &= ~MOVE_FLAG_1000;
    move->Flag &= ~MOVE_FLAG_FRONTWALL;
    switch (work->ColliFormat) {
    case 0:
        MOV_DetectCollision(tp);
        break;
    case 1:
        AL_ColliGetPos(position->x, position->z, &ground);
        groundHeight = ground.y;
        if (groundHeight > position->y) {
            tp->twp->flag |= 1;
            move->Flag |= MOVE_FLAG_FLOOR;
            move->Velo.x *= move->BoundFriction;
            move->Velo.z *= move->BoundFriction;
            position->y = groundHeight;
            return 1;
        }
        break;
    case 2:
        if (work->ChaoFlag & 0x80) MOV_DetectCollision(tp);
        AL_PathSearch(tp);
        break;
    }
    switch (AL_GetStageNumber()) {
    case CHAO_STG_NEUT: move->WaterY = -2.0f;
    break;
    case CHAO_STG_HERO: move->WaterY = -1.5f;
    break;
    case CHAO_STG_DARK: move->WaterY = -1.0f;
    break;
    }
    return 0;
}
/** Apply ordinary terrain collision and set the fixed water level for the current garden. */
s32 AL_DetectCollisionStandard(task *tp)
{
    MOVE_WORK *move = GET_MOVE_WORK(tp);

    if (move->Flag & MOVE_FLAG_STOP) return;
    move->Flag &= ~MOVE_FLAG_0100;
    move->Flag &= ~MOVE_FLAG_0200;
    move->Flag &= ~MOVE_FLAG_FLOOR;
    move->Flag &= ~MOVE_FLAG_WALL;
    move->Flag &= ~MOVE_FLAG_1000;
    move->Flag &= ~MOVE_FLAG_FRONTWALL;
    MOV_DetectCollision(tp);
    switch (AL_GetStageNumber()) {
    case CHAO_STG_NEUT: move->WaterY = -2.0f;
    break;
    case CHAO_STG_HERO: move->WaterY = -1.5f;
    break;
    case CHAO_STG_DARK: move->WaterY = -1.0f;
    break;
    }
    return 0;
}
