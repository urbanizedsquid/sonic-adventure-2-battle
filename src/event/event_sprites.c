#include <event/sprite_overlay_private.h>
#include <event/playback_private.h>
#include <samt/ninja/njdraw.h>

extern char event_subtitle_and_sprite_defaults_spriteexec_name[];

void spriteExec(task *tp);
void spriteExec_Display(task *tp);
void spriteExec_Destroy(task *tp);

void CreateEventSpriteOverlay(EventOverlayWork *initial)
{
    task *tp = CreateElementalTask(2, 2, spriteExec, event_subtitle_and_sprite_defaults_spriteexec_name);
    EventOverlayWork *work;

    tp->disp = spriteExec_Display;
    tp->dest = spriteExec_Destroy;
    work = &tp->twp->eventOverlay;
    *work = *initial;
}

void SaveConstantAttr(void);
void LoadConstantAttr(void);
void gjSetMaterialColor(const NJS_ARGB *color);

void spriteExec(task *tp)
{
    EventOverlayWork *work = &tp->twp->eventOverlay;

    if (event_playback_lifecycle_state_float_value_5 - (f32)work->startFrame < 30.0f && work->fadeIn) {
        work->color.a = (256.0f * ((event_playback_lifecycle_state_float_value_5 - (f32)work->startFrame) / 30.0f)) / 256.0f;
    } else if (event_playback_lifecycle_state_float_value_5 - (f32)work->startFrame >= (f32)(work->duration - 30) && work->fadeOut) {
        work->color.a = (256.0f * (((f32)(work->duration + work->startFrame) - event_playback_lifecycle_state_float_value_5) / 30.0f)) / 256.0f;
    } else {
        work->color.a = 1.0f;
    }

    work->color.r = 1.0f;
    work->color.g = 1.0f;
    work->color.b = 1.0f;
    if (event_playback_lifecycle_state_float_value_5 - (f32)work->startFrame >= (f32)work->duration)
        DestroyTask(tp);
}

void spriteExec_Display(task *tp)
{
    NJS_TEXANIM animation;
    NJS_SPRITE sprite;
    EventOverlayWork *work = &tp->twp->eventOverlay;

    animation.sx = event_playback_buffer_addresses_event_package_pointer->textureSizes[work->texture].width;
    animation.sy = event_playback_buffer_addresses_event_package_pointer->textureSizes[work->texture].height;
    animation.cx = 0;
    animation.cy = 0;
    animation.u1 = 0;
    animation.v1 = 0;
    animation.u2 = 255;
    animation.v2 = 255;
    animation.texid = work->texture;

    sprite.tlist = event_playback_buffer_addresses_event_package_pointer->textures;
    sprite.tanim = &animation;
    sprite.ang = 0;
    sprite.sx = work->scaleX;
    sprite.sy = work->scaleY;
    sprite.p.x = (f32)(work->x + 320);
    sprite.p.y = (f32)(work->y + 240);

    SaveConstantAttr();
    gjSetMaterialColor(&work->color);
    gjDrawScreenBillboard(&sprite, 0, -2.0f, NJD_SPRITE_COLOR | NJD_SPRITE_ALPHA);
    LoadConstantAttr();
}
