#include <event/particle_render.h>

void singleModelEffectExec_Display(task *tp)
{
    EventParticleWork *work = (EventParticleWork *)tp->twp;

    njSetTexture(&event_resource_names_texture_list);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->position.point);
    njRotateXYZ(NULL, work->angle.x, work->angle.y, work->angle.z);
    njScale(NULL, work->scale, work->scale, work->scale);
    njCnkCacheDrawModel(event_resource_names_object_table[work->model]->model);
    njPopMatrix(1);

    // DEV: original-bug The draw takes the remainder without checking the period for zero.
    if (work->age % work->period == 0) {
        // DEV: original-bug The creator lookup checks neither the index nor the null slots.
        // DEV: The retail call uses the shared PowerPC argument layout and discards the result.
        event_sprite_and_emitter_tables_event_particle_emitter_values[work->emitter].invoke(
            &work->position.point, &work->velocity.vector, 1.0f);
    }
}
