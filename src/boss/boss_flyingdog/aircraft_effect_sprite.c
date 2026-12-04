/** Flying Dog and Hot Shot share fading aircraft effects with different animation and camera settings. */


#include "assets/boss_fdogD/grobo_aircraft_effect_sprite.inc"
#include "assets/boss_hotshotD/grobo_aircraft_effect_sprite.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <common/aircraft_effect_work.h>

typedef task Task;

#include <MAIN/camera_shake_api.h>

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
#include <MAIN/game_state.h>
#include <samt/ninja/njmatrix.h>
#include <stddef.h>

static_assert(offsetof(Sa2GameState, timeStopMask) == 0x37);
static const float GroboFadeLimit = 0.05f;
static const float flying_dog_aircraft_effect_sprite_float_zero = 0.0f;
extern const Animation flying_dog_aircraft_effect_sprite_animation_records;
extern const SpriteTemplate flying_dog_aircraft_effect_sprite_sprite_template_records;
extern unsigned char flying_dog_object_meshes_texture_list_2[];
extern void FreeTask(Task *);
extern void njDisableFog(void);
extern void gjSetFog(void);
extern void __njColorBlendingMode(int, int);
extern void constant_material_set(float, float, float, float);
extern void gjDrawWorldBillboard(Sprite *, int, int);
extern void njEnableFog(void);
void UpdateGroboFadingSprite(Task *task) {
    unsigned int reserved[18]; // stack padding
    FdogEffectWork *work = (FdogEffectWork *)task->twp;
    if (!sa2GameState.timeStopMask) {
        if (work->opacity <= GroboFadeLimit) FreeTask(task);
        else {
            work->opacity -= work->decay;
            if (work->opacity < flying_dog_aircraft_effect_sprite_float_zero) work->opacity = flying_dog_aircraft_effect_sprite_float_zero;
            if (work->wtimer > 1) njAddVector(&work->position, &work->velocity);
            ++work->wtimer;
        }
    }
}
void DrawGroboFadingSprite(Task *task) {
    FdogEffectWork *work = (FdogEffectWork *)task->twp;
    /* Inferred unreferenced storage around the two addressed SDK records. */
    unsigned int unused_above[1]; // stack padding
    Animation animation = flying_dog_aircraft_effect_sprite_animation_records;
    Sprite sprite = flying_dog_aircraft_effect_sprite_sprite_template_records.sprite;
    float opacity = work->opacity;
    float size = work->size;
    sprite.animation = &animation;
    sprite.textures = flying_dog_object_meshes_texture_list_2;
    njDisableFog(); gjSetFog();
    __njColorBlendingMode(0, 8); __njColorBlendingMode(1, 10);
    constant_material_set(opacity, opacity, opacity, opacity);
    sprite.sy = size; sprite.sx = size;
    sprite.position = work->position;
    gjDrawWorldBillboard(&sprite, 0, 50);
    constant_material_set(flying_dog_aircraft_effect_sprite_float_zero, flying_dog_aircraft_effect_sprite_float_zero, flying_dog_aircraft_effect_sprite_float_zero, flying_dog_aircraft_effect_sprite_float_zero);
    __njColorBlendingMode(0, 8); __njColorBlendingMode(1, 6);
    njEnableFog(); gjSetFog();
}
const Animation flying_dog_aircraft_effect_sprite_animation_records = {
ASSET_flying_dog_aircraft_effect_sprite_animation_records
};
/* The actual original sprite template includes this trailing zero word. */
const SpriteTemplate flying_dog_aircraft_effect_sprite_sprite_template_records = {
#include "assets/boss_fdogD/flying_dog_aircraft_effect_sprite_sprite_template_records.inc"
    flying_dog_aircraft_effect_sprite_sprite_template_records_fields_0(0, 0)
};

/* Configure camera shake and choose attenuation from player distance. */

typedef struct Player {
    unsigned char reserved[20];
    Vector position;
} Player;
extern Player *playertwp[];
extern void SetCameraFollowTarget(int, float, float, float);
extern void SetCameraFollowMode(int, int);
extern float PointDistance(Vector *, Vector *);
extern float sqrtf(float);
const float flying_dog_set_grobo_close_camera_follow_float_half =
ASSET_flying_dog_set_grobo_close_camera_follow_float_half
;

void SetGroboWideCameraFollow(void)
{
    SetCameraFollowTarget(0, 100.0f, 100.0f, 0.2f);
    SetCameraFollowMode(0, 0);
}
void SetGroboCloseCameraFollow(void)
{
    /* Preserve the original read of the separately named blend constant. */
    SetCameraFollowTarget(0, 15.0f, 30.0f, *(const volatile float *)&flying_dog_set_grobo_close_camera_follow_float_half);
}
void ShakeGroboCameraAtPoint(Vector *position, signed char mode)
{
    float distance=PointDistance(position,&playertwp[0]->position);
    float strength;
    int kind;
    switch (mode) {
    case 0:
        strength=distance*((1.0f/sqrtf(200.0f))*(1.0f/sqrtf(200.0f)));
        kind=5;
        break;
    case 1:
        strength=distance*((1.0f/sqrtf(400.0f))*(1.0f/sqrtf(400.0f)));
        kind=2;
        break;
    }
    StartCameraShake(0,strength,kind);
}
