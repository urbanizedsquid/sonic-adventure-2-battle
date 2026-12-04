#include "assets/boss_last1D/arena_position.inc"

#include <include/boss/boss_biolizard/control.h>
#include <samt/ninja/njmath.h>

f32 BL1GetArenaRadius(const NJS_POINT3 *position, NJS_VECTOR *offset)
{
    NJS_VECTOR delta;
    f32 distance;
    SubtractVectors(position, &boss_last1_arena_lighting_and_center_positions, &delta);
    distance = sqrtf(delta.x * delta.x + delta.z * delta.z);
    if (offset != NULL) {
        *offset = delta;
    }
    return distance;
}

void BL1ArenaOffsetToPosition(const NJS_VECTOR *offset, NJS_POINT3 *output)
{
    NJS_POINT3 position;
    AddVectors(&boss_last1_arena_lighting_and_center_positions, offset, &position);
    *output = position;
}

void BL1GetPointOnArenaRadius(const NJS_VECTOR *direction, f32 radius, NJS_POINT3 *output)
{
    NJS_POINT3 position;
    NJS_VECTOR scaled = *direction;
    njUnitVector(&scaled);
    scaled.x *= radius;
    scaled.y *= radius;
    scaled.z *= radius;
    AddVectors(&boss_last1_arena_lighting_and_center_positions, &scaled, &position);
    *output = position;
}

#include <MAIN/ninja_unit_matrix_api.h>
extern const f32 BossLast1ArenaPositionFloatConstant;
extern const f64 BossLast1ArenaPositionDoubleConstant;
f32 atan2f(f32, f32);
s32 SubAngle(Angle, Angle);
void BL1ArenaOffsetToPosition(const NJS_VECTOR *, NJS_POINT3 *);
Angle BL1GetArenaTangentAngle(const NJS_POINT3 *point)
{
    f32 dx = point->x - boss_last1_arena_lighting_and_center_positions.x;
    f32 dz = point->z - boss_last1_arena_lighting_and_center_positions.z;
    f32 bearing = atan2f(dx, dz);
    f64 radiansToAngle = BossLast1ArenaPositionDoubleConstant;
    f64 units = radiansToAngle * bearing;
    int baseAngle = (int)units;
    int angle = baseAngle + 0x4000;
    angle &= 0xFFFF;

    GetCurrentBossTask();
    if ((s8)IsBossOrbitReversed() == 1) {
        angle += 0x8000;
    }
    return angle & 0xFFFF;
}

void BL1GetArenaTangent(const NJS_POINT3 *point, NJS_VECTOR *output)
{
    Angle angle = BL1GetArenaTangentAngle(point);

    output->x = njSin(angle);
    output->y = BossLast1ArenaPositionFloatConstant;
    output->z = njCos(angle);
}

int BL1GetArenaAngleDistance(const NJS_POINT3 *a, const NJS_POINT3 *b)
{
    Angle first = BL1GetArenaBearing(a);
    return DiffAngle(first, BL1GetArenaBearing(b));
}

int BL1GetSignedArenaAngleDifference(const NJS_POINT3 *a, const NJS_POINT3 *b)
{
    Angle first = BL1GetArenaBearing(a);
    return SubAngle(first, BL1GetArenaBearing(b));
}


Angle BL1RotateArenaPosition(const NJS_POINT3 *input, Angle angle, NJS_POINT3 *output)
{
    Angle rotation = angle;
    u8 frame_pad[8]; // stack padding
    NJS_VECTOR offset;
    NJS_POINT3 position;
    BL1GetArenaRadius(input, &offset);
    njPushMatrix(&nj_unit_matrix);
    njRotateY(NULL, rotation);
    njCalcVector(NULL, &offset, &offset);
    njPopMatrix(1);
    BL1ArenaOffsetToPosition(&offset, &position);
    *output = position;
    return rotation;
}

s32 BL1GetArenaBearing(const NJS_POINT3 *point)
{
    return (s32)(BossLast1ArenaPositionDoubleConstant * atan2f(point->x - boss_last1_arena_lighting_and_center_positions.x,
                        point->z - boss_last1_arena_lighting_and_center_positions.z));
}

void SetBossVectorLength(const NJS_VECTOR *input, float scale, NJS_VECTOR *output)
{
    NJS_VECTOR value = *input;

    if (BossLast1ArenaPositionFloatConstant == scale) {
        *output = value;
    } else if (BossLast1ArenaPositionFloatConstant == njScalor(&value)) {
        *output = value;
    } else {
        njUnitVector(&value);
        value.x *= scale;
        value.y *= scale;
        value.z *= scale;
        *output = value;
    }
}

int GetBossYawToPoint(task *object, const NJS_POINT3 *point)
{
    const NJS_POINT3 *origin = &object->twp->pos;

    return (s32)(BossLast1ArenaPositionDoubleConstant * atan2f(point->x - origin->x, point->z - origin->z));
}

const f32 BossLast1ArenaPositionFloatConstant =
ASSET_BossLast1ArenaPositionFloatConstant
;
const f64 BossLast1ArenaPositionDoubleConstant =
ASSET_BossLast1ArenaPositionDoubleConstant
;

#include "assets/boss_last1D/arena_position_part_02.inc"

#include <samt/core.h>

#include <MAIN/c_colli_local.h>
#include <MAIN/texture_list_load_api.h>
#include <include/boss/boss_biolizard/control.h>
#include <stdlib.h>

extern u32 BossLast1ArenaRuntimeUnsignedWordStorage;
extern char boss_last1_efftex_bosslast1_name[];
extern char boss_last1_efftex2_bosslast1_name[];
extern char boss_last1_modeltex_bosslast1_name[];
extern char boss_last1_watertex_bosslast1_name[];
extern char boss_last1_titletex_bosslast1_name[];
extern NJS_TEXLIST boss_last1_scene_texture_list_01;
extern NJS_TEXLIST boss_last1_boss_texture_registry_texture_list;
extern NJS_TEXLIST boss_last1_body_texture_and_polygon_texture_list;
extern NJS_TEXLIST boss_last1_scene_texture_list_02;
extern NJS_TEXLIST boss_last1_scene_texture_list_03;
s32 njReleaseTextureList(NJS_TEXLIST *);

void AdvanceBossRandomSeed(void)
{
    u32 seed = BossLast1ArenaRuntimeUnsignedWordStorage;

    seed *= 1103515245u;
    srand(seed + 12345u);
    BossLast1ArenaRuntimeUnsignedWordStorage = seed + 12345u;
}

int BossAttackExceedsDefense(task *tp, const CCL_HIT_INFO *hit)
{
    s32 otherDamage;

    if (!hit || !tp) {
        return 0;
    }
    otherDamage = (s32)CCL_GetDefensePower(hit->hit_tp, hit->hit_num);
    if ((s32)CCL_GetAttackPower(tp, hit->my_num) > otherDamage) {
        return 1;
    }
    return 0;
}

void LoadBL1Textures(void)
{
    LoadNamedTextureList(boss_last1_efftex_bosslast1_name, &boss_last1_scene_texture_list_01);
    LoadNamedTextureList(boss_last1_efftex2_bosslast1_name,
                         &boss_last1_boss_texture_registry_texture_list);
    LoadNamedTextureList(boss_last1_modeltex_bosslast1_name,
                         &boss_last1_body_texture_and_polygon_texture_list);
    LoadNamedTextureList(boss_last1_watertex_bosslast1_name, &boss_last1_scene_texture_list_02);
    LoadNamedTextureList(boss_last1_titletex_bosslast1_name, &boss_last1_scene_texture_list_03);
}

void ReleaseBL1Textures(void)
{
    njReleaseTextureList(&boss_last1_scene_texture_list_01);
    njReleaseTextureList(&boss_last1_boss_texture_registry_texture_list);
    njReleaseTextureList(&boss_last1_body_texture_and_polygon_texture_list);
    njReleaseTextureList(&boss_last1_scene_texture_list_02);
    njReleaseTextureList(&boss_last1_scene_texture_list_03);
}

char boss_last1_efftex_bosslast1_name[] = {
ASSET_boss_last1_efftex_bosslast1_name
};
char boss_last1_efftex2_bosslast1_name[] = {
ASSET_boss_last1_efftex2_bosslast1_name
};
char boss_last1_modeltex_bosslast1_name[] = {
ASSET_boss_last1_modeltex_bosslast1_name
};
char boss_last1_watertex_bosslast1_name[] = {
ASSET_boss_last1_watertex_bosslast1_name
};
char boss_last1_titletex_bosslast1_name[] = {
ASSET_boss_last1_titletex_bosslast1_name
};

u32 BossLast1ArenaRuntimeUnsignedWordStorage;

#include <include/boss/boss_biolizard/control.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST boss_last1_scene_texture_list_02;
extern NJS_CNK_OBJECT boss_last1_scene_object_15;
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);

void BL1DrawArenaSurface(void)
{
    NJS_CNK_OBJECT *object;
    Sint16 *texture;
    s32 flags;
    NJS_TEXLIST *textures;

    textures = &boss_last1_scene_texture_list_02;
    njSetTexture(textures);
    object = &boss_last1_scene_object_15;
    texture = &object->model->plist[7];
    flags = *texture & 0x4000;
    *texture = flags | (sa2GameState.stageFrameCount & 15);
    njPushMatrixEx();
    njTranslate(NULL, 0.0f, 0.0f, 0.0f);
    njCnkDrawDirectObject(object);
    njPopMatrixEx();
}
