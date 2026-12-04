#include <event/playback_private.h>
#include <event/particle_render.h>
#include <event/sprite_cues.h>
#include <samt/ninja/njdraw.h>
#include <event/sprite_phases.h>

EventSpritePool EventParticleCuesEventSpritePool;
s32 EventParticleCuesSignedWordStorage;
NJS_POINT3 EventParticleCuesPositions;

void spriteExec_Destroy(void)
{
}

void ClearEventParticleCueWork(void)
{
    u32 *cursor = EventParticleCuesEventSpritePool.words;
    register u32 count = ARYLEN(EventParticleCuesEventSpritePool.words);

    while (count != 0) {
        *cursor++ = 0;
        --count;
    }
}

int SampleEventMotionPosition(NJS_MOTION *motion, s32 frame, NJS_POINT3 *position);
void RegisterEventSpriteCue(EventSpriteCue *cue);
void ClearEventSpriteCuesAtFrame(f32 frame);
void DrawLensFlares(NJS_POINT3 *position);
void DrawTimedEventSprites(void);

void SetEventLensFlarePosition(const NJS_POINT3 *position);
void EnableEventLensFlare(void);
void DisableEventLensFlare(void);
void DrawActiveEventLensFlare(void);

void DispatchEventParticleCue(EventParticleCue *cue)
{
    NJS_POINT3 position;

    // DEV: original-bug The signed gate admits negative creator kinds and the reserved null slot 16.
    if (cue->spawn.type != 0 && cue->spawn.type < 19) {
        // DEV: original-bug A null motion leaves the cue position unwritten for its later consumer.
        SampleEventMotionPosition(event_playback_control_state_event_entry_pointer[event_playback_lifecycle_state_word_values_23].extras[cue->spawn.motionId],
                                  (s32)event_playback_lifecycle_state_float_value_4, &position);
        switch (cue->spawn.type) {
        case 8:
            EnableEventLensFlare();
            SetEventLensFlarePosition(&position);
            break;
        case 9:
            DisableEventLensFlare();
            break;
        case 17:
            RegisterEventSpriteCue(&cue->sprite);
            break;
        case 18:
            ClearEventSpriteCuesAtFrame(cue->sprite.frame);
            break;
        default:
            // DEV: The cue invokes the retail creator layout and ignores the returned pointer.
            event_sprite_and_emitter_tables_event_particle_emitter_values[cue->spawn.type].invoke(&position, &cue->spawn.direction, cue->spawn.strength);
            break;
        }
    }
}

void SetEventLensFlarePosition(const NJS_POINT3 *position)
{
    EventParticleCuesPositions = *position;
}

void EnableEventLensFlare(void)
{
    EventParticleCuesSignedWordStorage = 1;
}

void DisableEventLensFlare(void)
{
    EventParticleCuesSignedWordStorage = 0;
}

void DrawActiveEventLensFlare(void)
{
    if (EventParticleCuesSignedWordStorage)
        DrawLensFlares(&EventParticleCuesPositions);
}

void DrawEventCueEffects(void)
{
    DrawActiveEventLensFlare();
    DrawTimedEventSprites();
}

int SampleEventMotionPosition(NJS_MOTION *motion, s32 frame, NJS_POINT3 *position);
f32 GetEventSpritePhase(int index);

void ClearEventSpriteCuesAtFrame(f32 frame)
{
    int i;

    if (!(0.3f + frame < 1.0f)) {
        for (i = 0; i < 64; ++i) {
            if (frame - 0.3f <= (f32)EventParticleCuesEventSpritePool.slots[i].frame &&
                0.3f + frame >= (f32)EventParticleCuesEventSpritePool.slots[i].frame)
                EventParticleCuesEventSpritePool.slots[i].frame = 0;
        }
    }
}

void RegisterEventSpriteCue(EventSpriteCue *cue)
{
    int i;

    for (i = 0; i < 64; ++i) {
        if (EventParticleCuesEventSpritePool.slots[i].frame == 0) {
            EventParticleCuesEventSpritePool.slots[i].frame = (s32)(0.1f + cue->frame);
            EventParticleCuesEventSpritePool.slots[i].texture = (s32)(0.1f + cue->texture);
            EventParticleCuesEventSpritePool.slots[i].phase = (s32)(0.1f + cue->phase);
            EventParticleCuesEventSpritePool.slots[i].scene = event_playback_lifecycle_state_word_values_23;
            EventParticleCuesEventSpritePool.slots[i].track = cue->track;
            EventParticleCuesEventSpritePool.slots[i].startFrame = (f32)cue->startFrame;
            EventParticleCuesEventSpritePool.slots[i].scale = cue->scale;
            break;
        }
    }
}

void DrawTimedEventSprites(void)
{
    NJS_SPRITE sprite;
    NJS_TEXANIM animation;
    int i;

    for (i = 0; i < 64; ++i) {
        if (EventParticleCuesEventSpritePool.slots[i].frame == 0)
            continue;
        if (event_playback_lifecycle_state_word_values_23 != EventParticleCuesEventSpritePool.slots[i].scene) {
            ClearEventSpriteCuesAtFrame((f32)EventParticleCuesEventSpritePool.slots[i].frame);
            continue;
        }

        // DEV: original-bug A null track leaves the sprite position unwritten or stale, and rendering can continue.
        SampleEventMotionPosition(event_playback_control_state_event_entry_pointer[event_playback_lifecycle_state_word_values_23].extras[EventParticleCuesEventSpritePool.slots[i].track],
            (s32)event_playback_lifecycle_state_float_value_4, &sprite.p);
        sprite.sx = sprite.sy = EventParticleCuesEventSpritePool.slots[i].scale * GetEventSpritePhase(i);
        sprite.ang = 0;
        sprite.tlist = event_playback_buffer_addresses_event_package_pointer->textures;
        sprite.tanim = &animation;
        animation.texid = (s16)EventParticleCuesEventSpritePool.slots[i].texture;
        animation.sx = event_playback_buffer_addresses_event_package_pointer->textureSizes[animation.texid].width;
        animation.sy = event_playback_buffer_addresses_event_package_pointer->textureSizes[animation.texid].height;
        animation.cx = animation.sx / 2;
        animation.cy = animation.sy / 2;
        animation.u1 = 0;
        animation.v1 = 0;
        animation.u2 = 255;
        animation.v2 = 255;
        if (sprite.sx > 0.0001f) {
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 10);
            gjDrawWorldBillboard(&sprite, 0, NJD_SPRITE_SCALE | NJD_SPRITE_ALPHA);
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
        }
    }
}

f32 GetEventSpritePhase(int index)
{
    s32 total;
    s32 shown;
    s32 kind = EventParticleCuesEventSpritePool.slots[index].phase;
    const EventSpritePhase *phases;
    s32 i;
    f32 end;
    f32 start;
    f32 elapsed;
    f32 relative;
    f32 accumulated;

    // DEV: original-bug A rejected pattern returns with the incoming float result.
    if (kind <= 0 || kind > 13)
        return;

    // DEV: original-bug Pattern 13 selects the null terminal pointer and reads the following count word.
    phases = event_sprite_and_emitter_tables_event_sprite_pattern_bank.patterns[kind].phases;
    elapsed = event_playback_lifecycle_state_float_value_5 - EventParticleCuesEventSpritePool.slots[index].startFrame;
    i = 0;
    accumulated = 0.0f;
    total = 0;
    // DEV: The duration sum is discarded and its loop leaves the phase index at the recorded count.
    for (i = 0; i < event_sprite_and_emitter_tables_event_sprite_pattern_bank.patterns[kind].count; ++i)
        total += phases[i].frames;

    for (;;) {
        relative = accumulated;
        // DEV: original-bug The first interpolation step reads the phase at the recorded count.
        accumulated += (f32)phases[i].frames;
        if (elapsed < accumulated)
            break;

        switch (phases[i].kind) {
        case EVENT_SPRITE_GROW:
            shown = 1;
            break;
        case EVENT_SPRITE_SHRINK:
        case EVENT_SPRITE_HIDE:
            shown = 0;
            break;
        }
        ++i;
        if (i >= event_sprite_and_emitter_tables_event_sprite_pattern_bank.patterns[kind].count)
            i = 0;
    }

    relative = elapsed - relative;
    switch (phases[i].kind) {
    case EVENT_SPRITE_GROW:
        start = 0.0f;
        end = 1.0f;
        break;
    case EVENT_SPRITE_SHRINK:
        start = 1.0f;
        end = 0.0f;
        break;
    case EVENT_SPRITE_HOLD:
        // DEV: original-bug A zero-length leading hold can test visibility before assigning it.
        if (shown) {
            start = 1.0f;
            end = 1.0f;
        } else {
            start = 0.0f;
            end = 0.0f;
        }
        break;
    }
    // DEV: original-bug An unhandled selected phase uses the two unwritten interpolation endpoints.
    // DEV: original-bug A selected zero-length leading phase reaches the floating-point division.
    return start + (relative / (f32)phases[i].frames) * (end - start);
}
