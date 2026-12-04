#include "src/STAGE/shared/assets/effects/sprites/pursuit_effect_asset_bindings.inc"

#include "common/pursuit_effect_create.h"
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <MAIN/game_state.h>
#include <common/pursuit_effect_create.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern const f32 PursuitMotionDrag;
extern const f32 PursuitHitRadiusScale;
extern const f32 PursuitOpacityCutoff;
extern const f32 PursuitNeutralColor;

task *PursuitEffectCreate(task *parent, const PursuitEffectSpawn *spawn)
{
    task *child;
    taskwk *work;
    motionwk *motion;

    if (!parent) {
        // DEV: The native null-parent exit returns the incoming null without a register copy.
        return;
    }

    child = CreateChildTask(3, PursuitEffectUpdate, parent);
    if (!child)
        return NULL;
    work = child->twp;
    motion = child->mwp;
    work->pos.x = spawn->target->x + spawn->offset.x;
    work->pos.y = spawn->target->y + spawn->offset.y;
    work->pos.z = spawn->target->z + spawn->offset.z;
    work->scl.x = 0.002f;
    work->scl.y = PursuitEffectParameters[0];
    PURSUIT_EFFECT_FIELD(motion, f32, opacity) = 1.0f;
    PURSUIT_EFFECT_FIELD(motion, f32, acceleration) = spawn->acceleration;
    PURSUIT_EFFECT_FIELD(motion, const NJS_POINT3 *, target) = spawn->target;
    PURSUIT_EFFECT_FIELD(motion, const f32 *, targetRadius) = spawn->targetRadius;
    child->disp_dely = PursuitEffectDisplay;
    child->dest = PursuitEffectDestroy;
    return child;
}




void PursuitEffectDestroy(task *tp)
{
}



static_assert(offsetof(motionwk, acc) + offsetof(NJS_VECTOR, y) == 0x10);
extern NJS_SPRITE PursuitEffectSprite;
extern NJS_TEXLIST PursuitEffectTextureList;

void __njColorBlendingMode(int target, int mode);
void constant_material_set(f32 red, f32 green, f32 blue, f32 alpha);
void gjDrawWorldBillboard(const NJS_SPRITE *sprite, s32 animationIndex, u32 attributes);

void PursuitEffectUpdate(task *object)
{
    taskwk *work = object->twp;
    motionwk *motion = object->mwp;
    NJS_VECTOR displacement;
    NJS_VECTOR direction;
    NJS_POINT3 target;
    f32 distance;
    f32 radius;
    f32 hitRadiusScale;

    if (!sa2GameState.timeStopMask) {
        switch (work->mode) {
        case 0:
            target = *PURSUIT_EFFECT_FIELD(motion, const NJS_POINT3 *, target);
            displacement.x = target.x - work->pos.x;
            displacement.y = target.y - work->pos.y;
            displacement.z = target.z - work->pos.z;
            direction = displacement;
            if (work->scl.x < PursuitEffectParameters[1])
                work->scl.x += work->scl.y;

            njUnitVector(&direction);
            // DEV: original bug - The update damps X twice and Y once before steering overwrites all three velocity components.
            motion->spd.x *= PursuitMotionDrag;
            motion->spd.y *= PursuitMotionDrag;
            motion->spd.x *= PursuitMotionDrag;
            work->scl.z += PURSUIT_EFFECT_FIELD(motion, f32, acceleration);
            motion->spd.x = direction.x * work->scl.z;
            motion->spd.y = direction.y * work->scl.z;
            motion->spd.z = direction.z * work->scl.z;
            work->pos.x += motion->spd.x;
            work->pos.y += motion->spd.y;
            work->pos.z += motion->spd.z;
            distance = njScalor(&displacement);
            radius = *PURSUIT_EFFECT_FIELD(motion, const f32 *, targetRadius);
            hitRadiusScale = PursuitHitRadiusScale;
            radius *= hitRadiusScale;
            if (distance < radius)
                work->mode = 1;
            if (work->wtimer++ >= 180)
                work->mode = 1;
            break;
        case 1:
            motion->acc.y -= PursuitEffectParameters[7];
            if (motion->acc.y < PursuitOpacityCutoff)
                FreeTask(object);
            break;
        }
    }
}

void PursuitEffectDisplay(task *object)
{
    taskwk *work = object->twp;
    motionwk *motion = object->mwp;
    const PursuitEffectMotionState *effect;
    f32 opacity;

    PursuitEffectSprite.sx = PursuitEffectSprite.sy = work->scl.x;
    PursuitEffectSprite.p = work->pos;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    effect = (const PursuitEffectMotionState *)&motion->acc.y;
    opacity = effect->opacity;
    constant_material_set(opacity, opacity, opacity, opacity);
    njSetTexture(&PursuitEffectTextureList);
    gjDrawWorldBillboard(&PursuitEffectSprite, 0, 50);
    constant_material_set(PursuitNeutralColor, PursuitNeutralColor, PursuitNeutralColor, PursuitNeutralColor);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}


extern NJS_TEXLIST PursuitEffectTextureList;

const f32 PursuitMotionDrag = 0.94f;
const f32 PursuitHitRadiusScale = 0.8f;
const f32 PursuitOpacityCutoff = 0.05f;
const f32 PursuitNeutralColor = 0.0f;

NJS_TEXANIM PursuitEffectAnimation = {32, 32, 16, 16, 0, 0, 256, 256, 2, 0};
NJS_SPRITE PursuitEffectSprite = {
    {0.0f, 0.0f, 0.0f}, 0.0f, 0.0f, 0, &PursuitEffectTextureList, &PursuitEffectAnimation,
};
