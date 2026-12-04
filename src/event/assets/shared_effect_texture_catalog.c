#include "assets/eventD/shared_effect_texture_catalog.inc"

#include "src/chao/karate/assets/al_karate_texture_catalog.inc"

#include <samt/core.h>
#include <samt/sonic/texture.h>

extern NJS_TEXLIST shared_dust_texture_list;
extern NJS_TEXLIST event_spark_particle_texture_list;
extern NJS_TEXLIST shared_ring_textures_texture_lists;
extern NJS_TEXLIST event_splash_and_drifting_particle_texture_list_01;
extern NJS_TEXLIST al_fast_animated_particle_textures;
extern NJS_TEXLIST shared_rocket_thrust_textures_texture_lists;
extern NJS_TEXLIST shared_snow_textures_texture_lists_1;
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST SplashTextureList;
extern NJS_TEXLIST shared_flame_textures_texture_lists;
extern NJS_TEXLIST shared_explosion_textures_texture_lists_1;
extern NJS_TEXLIST chaostgkarate_texture_catalog_texture_list;

NJS_TEXLIST *event_shared_effect_texture_catalog_texture_list_table_01[12] = {
#include "assets/eventD/event_shared_effect_texture_catalog_texture_list_table_01.inc"
    event_shared_effect_texture_catalog_texture_list_table_01_fields_0(&shared_dust_texture_list, &event_spark_particle_texture_list, &shared_ring_textures_texture_lists, &event_splash_and_drifting_particle_texture_list_01, &al_fast_animated_particle_textures, &shared_rocket_thrust_textures_texture_lists, &shared_snow_textures_texture_lists_1, &gLensTextureList, &SplashTextureList, &shared_flame_textures_texture_lists, &shared_explosion_textures_texture_lists_1),
};

NJS_TEXLIST **event_shared_effect_texture_catalog_texture_list_table_02[2] = { event_shared_effect_texture_catalog_texture_list_table_01, NULL };
char event_shared_effect_texture_catalog_efftex_common_name[14] = {
ASSET_event_shared_effect_texture_catalog_efftex_common_name
};
TEX_PVMTABLE event_shared_effect_texture_catalog_texture_archives[2] = {
    { event_shared_effect_texture_catalog_efftex_common_name, &chaostgkarate_texture_catalog_texture_list },
    { NULL, NULL },
};

#include <event/particle_render.h>
#include <event/sprite_phases.h>
#include <common/particle_emitter.h>

typedef struct Particle *(*EventLegacyParticleCreator)(struct Vector *, struct Vector *, f32);

AL_PARTICLE_GC *CreateEventFadingAngularParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
AL_PARTICLE_GC *SineParticleCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);
AL_PARTICLE_GC *CreateEventFadingPhaseParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
struct Particle *CreateEventRockingParticle(struct Vec3 *, struct Vec3 *, f32);
AL_PARTICLE_GC *CreateEventAngularParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
AL_PARTICLE_GC *SnowParticleCreate(const NJS_POINT3 *, const NJS_VECTOR *, f32);
AL_PARTICLE_GC *CreateEventTiltedParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
AL_PARTICLE_GC *CreateEventSplashParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);
AL_PARTICLE_GC *CreateEventFlameParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32);

/* Both the cue reader and the periodic emitter use this creator table. */
EventParticleEmitter event_sprite_and_emitter_tables_event_particle_emitter_values[19] = {
    { NULL },
    { (EventLegacyParticleCreator)CreateEventFadingAngularParticle },
    { (EventLegacyParticleCreator)CreateSparkParticle },
    { (EventLegacyParticleCreator)SineParticleCreate },
    { (EventLegacyParticleCreator)SpinningParticleCreate },
    { (EventLegacyParticleCreator)CreateAnimatedEnemyParticle },
    { (EventLegacyParticleCreator)CreateEventTiltedParticle },
    { (EventLegacyParticleCreator)CreateEventFadingPhaseParticle },
    { NULL },
    { NULL },
    { (EventLegacyParticleCreator)CreateEventSplashParticle },
    { (EventLegacyParticleCreator)CreateEventRockingParticle },
    { (EventLegacyParticleCreator)CreateEventAngularParticle },
    { (EventLegacyParticleCreator)SnowParticleCreate },
    { (EventLegacyParticleCreator)CreateEventFlameParticle },
    { (EventLegacyParticleCreator)DriftingParticleCreate },
    { NULL },
    { NULL },
    { NULL },
};

EventSpritePhase event_sprite_and_emitter_tables_event_sprite_phase_values_01[3] = {
    { EVENT_SPRITE_GROW, 2 }, { EVENT_SPRITE_SHRINK, 3 }, { EVENT_SPRITE_HOLD, 3 },
};
EventSpritePhase event_sprite_and_emitter_tables_event_sprite_phase_values_02[2] = {
    { EVENT_SPRITE_GROW, 5 }, { EVENT_SPRITE_HIDE, 0 },
};
EventSpritePhase event_sprite_and_emitter_tables_event_sprite_phase_values_03[2] = {
    { EVENT_SPRITE_GROW, 10 }, { EVENT_SPRITE_HIDE, 0 },
};
EventSpritePhase event_sprite_and_emitter_tables_event_sprite_phase_values_04[3] = {
    { EVENT_SPRITE_GROW, 5 }, { EVENT_SPRITE_SHRINK, 2 }, { EVENT_SPRITE_HOLD, 3 },
};
EventSpritePhase event_sprite_and_emitter_tables_event_sprite_phase_values_05[2] = {
    { EVENT_SPRITE_GROW, 12 }, { EVENT_SPRITE_HIDE, 0 },
};
EventSpritePhase event_sprite_and_emitter_tables_event_sprite_phase_values_06[5] = {
    { EVENT_SPRITE_GROW, 2 }, { EVENT_SPRITE_HIDE, 0 },
    { EVENT_SPRITE_GROW, 2 }, { EVENT_SPRITE_HIDE, 0 }, { EVENT_SPRITE_HOLD, 5 },
};
EventSpritePhase event_sprite_and_emitter_tables_event_sprite_phase_values_07[7] = {
    { EVENT_SPRITE_GROW, 4 }, { EVENT_SPRITE_HIDE, 0 },
    { EVENT_SPRITE_GROW, 4 }, { EVENT_SPRITE_HIDE, 0 },
    { EVENT_SPRITE_GROW, 4 }, { EVENT_SPRITE_HIDE, 0 }, { EVENT_SPRITE_HOLD, 10 },
};
EventSpritePhase event_sprite_and_emitter_tables_event_sprite_phase_values_08[3] = {
    { EVENT_SPRITE_GROW, 15 }, { EVENT_SPRITE_HIDE, 0 }, { EVENT_SPRITE_HOLD, 3 },
};
EventSpritePhase event_sprite_and_emitter_tables_event_sprite_phase_values_09[5] = {
    { EVENT_SPRITE_GROW, 13 }, { EVENT_SPRITE_HIDE, 0 },
    { EVENT_SPRITE_GROW, 5 }, { EVENT_SPRITE_HIDE, 0 }, { EVENT_SPRITE_HOLD, 3 },
};
EventSpritePhase event_sprite_and_emitter_tables_event_sprite_phase_values_10[2] = {
    { EVENT_SPRITE_GROW, 8 }, { EVENT_SPRITE_SHRINK, 8 },
};
EventSpritePhase event_sprite_and_emitter_tables_event_sprite_phase_values_11[3] = {
    { EVENT_SPRITE_GROW, 12 }, { EVENT_SPRITE_SHRINK, 12 }, { EVENT_SPRITE_HOLD, 5 },
};
EventSpritePhase event_sprite_and_emitter_tables_event_sprite_phase_values_12[2] = {
    { EVENT_SPRITE_GROW, 8 }, { EVENT_SPRITE_SHRINK, 1 },
};

EventSpritePatternBank event_sprite_and_emitter_tables_event_sprite_pattern_bank = {
#include "assets/eventD/event_sprite_and_emitter_tables_event_sprite_pattern_bank.inc"
    event_sprite_and_emitter_tables_event_sprite_pattern_bank_fields_0(NULL, event_sprite_and_emitter_tables_event_sprite_phase_values_01, event_sprite_and_emitter_tables_event_sprite_phase_values_02, event_sprite_and_emitter_tables_event_sprite_phase_values_03, event_sprite_and_emitter_tables_event_sprite_phase_values_04, event_sprite_and_emitter_tables_event_sprite_phase_values_05, event_sprite_and_emitter_tables_event_sprite_phase_values_06, event_sprite_and_emitter_tables_event_sprite_phase_values_07, event_sprite_and_emitter_tables_event_sprite_phase_values_08, event_sprite_and_emitter_tables_event_sprite_phase_values_09, event_sprite_and_emitter_tables_event_sprite_phase_values_10, event_sprite_and_emitter_tables_event_sprite_phase_values_11, event_sprite_and_emitter_tables_event_sprite_phase_values_12, NULL)
};
