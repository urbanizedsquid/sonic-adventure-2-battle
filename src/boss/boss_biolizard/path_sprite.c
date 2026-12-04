#include "assets/boss_last1D/path_sprite.inc"

#include <MAIN/game_state.h>
#include <include/boss/boss_biolizard/path_sprite_work.h>
#include <samt/ninja/njmatrix.h>
#include <MAIN/ninja_billboard_draw_local.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/path_local.h>

void AddVectors(const NJS_VECTOR *left, const NJS_VECTOR *right, NJS_VECTOR *out);
void SubtractVectors(const NJS_VECTOR *left, const NJS_VECTOR *right, NJS_VECTOR *out);

void BL1GetPathDirection(const ShortAnglePathPoint *point, NJS_VECTOR *direction)
{
    NJS_POINT3 end;
    NJS_POINT3 start;
    NJS_VECTOR delta;

    start = point->position;
    {
        NJS_POINT3 *next = &end;
        *next = point[1].position;
        SubtractVectors(next, &start, &delta);
    }
    njUnitVector(&delta);
    *direction = delta;
}

void BL1PathSpriteExec(task *tp)
{
    taskwk *work = tp->twp;
    BiolizardPathSpriteWork *motion = (BiolizardPathSpriteWork *)tp->awp;
    ShortAnglePathPoint *point = motion->point;
    NJS_VECTOR displacement;

    if (sa2GameState.timeStopMask == 0) {
        motion->distance += motion->speed;
        if (motion->distance > motion->point->length) {
            ++motion->point_index;
            if (motion->point_index != motion->point_count - 1) {
                motion->distance -= point->length;
                ++point;
                BL1GetPathDirection(point, &motion->direction);
                motion->point = point;
            } else {
                FreeTask(tp);
                return;
            }
        }
        displacement.x = motion->direction.x * motion->distance;
        displacement.y = motion->direction.y * motion->distance;
        displacement.z = motion->direction.z * motion->distance;
        work->ang.x = (Angle)((u32)work->ang.x + (u32)motion->pitch_step);
        work->ang.y = (Angle)((u32)work->ang.y + (u32)motion->yaw_step);
        AddVectors(&point->position, &displacement, &work->pos);
    }
}

void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void __njColorBlendingMode(s32 target, s32 mode);
void constant_material_set(f32 a, f32 r, f32 g, f32 b);

extern const NJS_TEXANIM BossLast1PathSpriteTextureAnimation;
extern const NJS_SPRITE BossLast1PathSpriteNjsSprite;
extern const f32 BossLast1PathSpriteFloatConstant_01;
extern const f32 BossLast1PathSpriteFloatConstant_02;
extern const f32 BossLast1PathSpriteFloatConstant_03;
extern const f32 BossLast1PathSpriteFloatConstant_04;
extern const f32 BossLast1PathSpriteFloatConstant_05;
extern NJS_TEXLIST boss_last1_scene_texture_list_01;
extern u16 boss_last1_breath_sprite_and_particle_settings_unsigned_short_01;
extern f32 boss_last1_breath_sprite_and_particle_settings_float_value_18;

void BL1PathSpriteDisp(task *tp)
{
    taskwk *work = tp->twp;
    NJS_TEXANIM *frame;
    NJS_TEXANIM animation = BossLast1PathSpriteTextureAnimation;
    NJS_SPRITE sprite = BossLast1PathSpriteNjsSprite;
    f32 scale;

    njSetTexture(&boss_last1_scene_texture_list_01);
    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    constant_material_set(BossLast1PathSpriteFloatConstant_01, BossLast1PathSpriteFloatConstant_01, BossLast1PathSpriteFloatConstant_01, BossLast1PathSpriteFloatConstant_01);

    scale = BossLast1PathSpriteFloatConstant_02 + BossLast1PathSpriteFloatConstant_03 * njSin(work->ang.x);
    sprite.sy = scale;
    sprite.sx = scale;
    sprite.p = work->pos;
    sprite.p.y -= BossLast1PathSpriteFloatConstant_04;
    frame = &animation;
    sprite.tanim = frame;
    gjDrawWorldBillboard(&sprite, 0, 50);

    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
    constant_material_set(BossLast1PathSpriteFloatConstant_05, BossLast1PathSpriteFloatConstant_05, BossLast1PathSpriteFloatConstant_05, BossLast1PathSpriteFloatConstant_05);
}



void BL1PathSpriteDestroy(task *tp)
{
}


task *CreateBL1PathSprite(task *parent, ShortAnglePathPoint *point, s8 count)
{
    task *child;
    taskwk *work;
    BiolizardPathSpriteWork *motion;

    if (parent == NULL)
        return NULL;
    child = CreateChildTask(2, BL1PathSpriteExec, parent);
    if (child == NULL)
        return NULL;
    work = child->twp;
    motion = syCalloc(1, sizeof(*motion));
    if (motion == NULL) {
        FreeTask(child);
        return NULL;
    }
    child->awp = (anywk *)motion;
    motion->point = point;
    motion->speed = boss_last1_breath_sprite_and_particle_settings_float_value_18;
    motion->distance = BossLast1PathSpriteFloatConstant_05;
    motion->point_index = 0;
    motion->point_count = count;
    motion->pitch_step = 0x1000;
    motion->yaw_step = 0x1000;
    work->pos = point->position;
    BL1GetPathDirection(motion->point, &motion->direction);
    child->disp_dely = BL1PathSpriteDisp;
    child->dest = BL1PathSpriteDestroy;
    return child;
}

const NJS_TEXANIM BossLast1PathSpriteTextureAnimation = {
ASSET_BossLast1PathSpriteTextureAnimation
};
const NJS_SPRITE BossLast1PathSpriteNjsSprite = {
#include "assets/boss_last1D/BossLast1PathSpriteNjsSprite.inc"
    BossLast1PathSpriteNjsSprite_fields_0(&boss_last1_scene_texture_list_01, NULL)
};
const f32 BossLast1PathSpriteFloatConstant_01 =
ASSET_BossLast1PathSpriteFloatConstant_01
;
const f32 BossLast1PathSpriteFloatConstant_02 =
ASSET_BossLast1PathSpriteFloatConstant_02
;
const f32 BossLast1PathSpriteFloatConstant_03 =
ASSET_BossLast1PathSpriteFloatConstant_03
;
const f32 BossLast1PathSpriteFloatConstant_04 =
ASSET_BossLast1PathSpriteFloatConstant_04
;
const f32 BossLast1PathSpriteFloatConstant_05 =
ASSET_BossLast1PathSpriteFloatConstant_05
;

typedef struct BiolizardPathChildWork {
    f32 value;
    u16 point_count;
    PATH_TAG *path;
} BiolizardPathChildWork;

size_assert(BiolizardPathChildWork, 0xC);
static_assert(offsetof(BiolizardPathChildWork, point_count) == 4);
static_assert(offsetof(BiolizardPathChildWork, path) == 8);
extern u16 boss_last1_breath_sprite_and_particle_settings_unsigned_short_01;
extern f32 boss_last1_breath_sprite_and_particle_settings_float_value_18;

task *CreateBL1PathSprite(task *parent, ShortAnglePathPoint *points, s8 count);

void BL1PathSpriteEmitterExec(task *tp)
{
    taskwk *work = tp->twp;
    BiolizardPathChildWork *effect = (BiolizardPathChildWork *)tp->awp;

    if (sa2GameState.timeStopMask == 0 && sa2GameState.objectUpdatesSuspended == 0) {
        if (work->wtimer-- == 0) {
            CreateBL1PathSprite(tp, effect->path->tblhead, (s8)effect->point_count);
            work->wtimer = boss_last1_breath_sprite_and_particle_settings_unsigned_short_01;
        }
    }
}

void BL1PathSpriteEmitterDisplay(task *tp)
{
}

void BL1PathSpriteEmitterDestroy(task *tp)
{
}


task *CreateBL1PathSpriteEmitter(task *parent, PATH_TAG *path)
{
    task *child;
    taskwk *work;
    BiolizardPathChildWork *effect;

    if (parent == NULL)
        return NULL;
    child = CreateChildTask(2, BL1PathSpriteEmitterExec, parent);
    if (child == NULL)
        return NULL;

    work = child->twp;
    effect = syCalloc(1, sizeof(*effect));
    if (effect == NULL) {
        FreeTask(child);
        return NULL;
    }
    child->awp = (anywk *)effect;
    effect->path = path;
    effect->point_count = effect->path->points;
    effect->value = boss_last1_breath_sprite_and_particle_settings_float_value_18;
    work->wtimer = boss_last1_breath_sprite_and_particle_settings_unsigned_short_01;
    child->disp = BL1PathSpriteEmitterDisplay;
    child->dest = BL1PathSpriteEmitterDestroy;
    return child;
}
