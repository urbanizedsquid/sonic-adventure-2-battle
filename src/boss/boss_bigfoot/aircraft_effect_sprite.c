
#include <include/boss/boss_flyingdog/producers.h>

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <common/aircraft_effect_work.h>

void UpdateGroboFadingSprite(task *tp);
void DrawGroboFadingSprite(task *tp);
void DestroyBigFootAircraftAnchor(task *tp);

task *CreateBigFootAircraftAnchor(task *parent, s32 kind, const NJS_POINT3 *anchor,
                            const NJS_VECTOR *velocity)
{
    task *child;
    FdogEffectWork *work;
    FdogEffectAnchorWork *extra;
    f32 factor;
    NJS_VECTOR *speed;

    if (parent == NULL) {
        // original-bug: The aircraft anchor's null-parent exit leaves the task result unassigned.
        return;
    }
    child = CreateChildTask(2, UpdateGroboFadingSprite, parent);
    if (child == NULL) {
        return NULL;
    }
    work = (FdogEffectWork *)child->twp;
    extra = syCalloc(1, sizeof(FdogEffectAnchorWork));
    if (extra == NULL) {
        FreeTask(child);
        return NULL;
    }
    child->mwp = (motionwk *)extra;
    extra->anchor = anchor;
    work->position = *anchor;
    work->opacity = 1.0f;
    work->smode = (s8)kind;
    switch (work->smode) {
    case 2:
        work->decay = 0.12f;
        work->size = 0.24f +
                     0.08f * ((1.0f / 32768.0f) * (f32)rand());
        break;
    case 1:
        work->decay = 0.25f;
        work->size = 0.30f +
                     0.08f * ((1.0f / 32768.0f) * (f32)rand());
        break;
    case 0:
    default:
        work->decay = 0.12f;
        work->size = (f32)(0.33 +
                           0.08 * (f64)((1.0f / 32768.0f) * (f32)rand()));
        break;
    }
    speed = &((FdogEffectWork *)child->twp)->velocity;
    factor = 1.0f + 0.20f *
                        ((-0.5f) + (1.0f / 32768.0f) * (f32)rand());
    *speed = *velocity;
    if (work->smode == 1) {
        factor += 1.0f;
    }
    speed->x *= factor;
    speed->y *= factor;
    speed->z *= factor;
    child->disp_dely = DrawGroboFadingSprite;
    child->dest = DestroyBigFootAircraftAnchor;
    return child;
}

typedef task Task;

void DestroyBigFootAircraftAnchor(Task *task)
{
}

typedef NJS_VECTOR Vector;
typedef struct Animation {
    unsigned short sx;
    unsigned short sy;
    unsigned short cx;
    unsigned short cy;
    unsigned short u1;
    unsigned short v1;
    unsigned short u2;
    unsigned short v2;
    unsigned short texture;
    unsigned short attributes;
} Animation;
typedef struct Sprite {
    Vector position;
    float sx;
    float sy;
    int angle;
    void *textures;
    Animation *animation;
} Sprite;
typedef struct SpriteTemplate {
    Sprite sprite;
    unsigned int unreferenced_tail;
} SpriteTemplate;
typedef struct Game {
    unsigned char prefix[55];
    signed char suspended;
} Game;
extern Game sa2GameState;
static const float big_foot_update_grobo_fading_sprite_float_0_05=0.05f;
static const float big_foot_aircraft_effect_sprite_float_zero=0.0f;
extern const Animation big_foot_aircraft_effect_sprite_animation_records;
extern const SpriteTemplate big_foot_aircraft_effect_sprite_sprite_template_records;
extern unsigned char big_foot_grobo_missile_models_texture_list_2[];
extern void FreeTask(Task *);
extern void njDisableFog(void);
extern void gjSetFog(void);
extern void __njColorBlendingMode(int,int);
extern void constant_material_set(float,float,float,float);
extern void gjDrawWorldBillboard(Sprite *,int,int);
extern void njEnableFog(void);
void UpdateGroboFadingSprite(Task *task) {
    unsigned int reserved[18];
    FdogEffectWork *work = (FdogEffectWork *)task->twp;
    if (!sa2GameState.suspended) {
        if(work->opacity<=big_foot_update_grobo_fading_sprite_float_0_05) FreeTask(task);
        else {
            work->opacity -= work->decay;
            if(work->opacity<big_foot_aircraft_effect_sprite_float_zero) work->opacity=big_foot_aircraft_effect_sprite_float_zero;
            if (work->wtimer > 1) njAddVector(&work->position, &work->velocity);
            ++work->wtimer;
        }
    }
}

void DrawGroboFadingSprite(Task *task) {
    FdogEffectWork *work = (FdogEffectWork *)task->twp;
    /* Inferred unreferenced storage around the two addressed SDK records. */
    unsigned int unused_above[1];
    Animation animation=big_foot_aircraft_effect_sprite_animation_records;
    Sprite sprite=big_foot_aircraft_effect_sprite_sprite_template_records.sprite;
    float opacity = work->opacity;
    float size = work->size;
    sprite.animation = &animation;
    sprite.textures=big_foot_grobo_missile_models_texture_list_2;
    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    constant_material_set(opacity, opacity, opacity, opacity);
    sprite.sy = size;
    sprite.sx = size;
    sprite.position = work->position;
    gjDrawWorldBillboard(&sprite, 0, 50);
    constant_material_set(big_foot_aircraft_effect_sprite_float_zero,big_foot_aircraft_effect_sprite_float_zero,big_foot_aircraft_effect_sprite_float_zero,big_foot_aircraft_effect_sprite_float_zero);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

const Animation big_foot_aircraft_effect_sprite_animation_records={32,32,16,16,0,0,256,256,0,0};
/* The actual original sprite template includes this trailing zero word. */
const SpriteTemplate big_foot_aircraft_effect_sprite_sprite_template_records={{{0,0,0},1,1,0,0,0},0};
