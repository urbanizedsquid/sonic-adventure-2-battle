#include <event/playback_private.h>
#include <event/resource_names.h>
#include <MAIN/sound_runtime_local.h>

typedef struct EventMotionArchiveEntry {
    NJS_MOTION *motion;
    s32 nodeCount;
} EventMotionArchiveEntry;

typedef union EventSoundFilename {
    f64 alignment;
    char text[32];
} EventSoundFilename;

size_assert(EventMotionArchiveEntry, 8);
size_assert(EventSoundFilename, 32);
extern EventMotionArchiveEntry *event_playback_lifecycle_state_event_motion_archive_entry_pointer;
extern const SoundBank EventEventSelectSoundBank;


s32 gdFsChangeDir(const char *name);
void NinjaRelocateMotionData(NJS_MOTION *motion, u32 base, s32 nodeCount);
// Replace the stage sound bank with the file for this event number.
void LoadEventSoundBank(int eventNumber)
{
    EventSoundFilename filename;

    sprintf(filename.text, event_resource_names_characters_26, eventNumber);
    gdFsChangeDir(event_resource_names_event_name);
    SoundReplaceStageBank(filename.text, &EventEventSelectSoundBank);
    gdFsChangeDir(event_resource_names_characters_11);
}
// Return the first unused cue index, or zero when every slot has a frame.
s32 FindFreeEventAudioCue(EventPlaybackFile *file)
{
    s32 i;

    for (i = 0; i < (s32)ARYLEN(file->audio); ++i) {
        if (file->audio[i].frame == 0)
            return i;
    }
    return 0;
}
// Mark the cue slot free when all five audio fields are empty.
void ClearEmptyEventAudioCue(EventPlaybackFile *file, s32 index)
{
    if (file->audio[index].sound < 0 &&
        file->audio[index].sequence < 0 &&
        file->audio[index].voice < 0 &&
        (s8)file->audio[index].streamName[0] == 0 &&
        (s8)file->audio[index].jingleName[0] == 0) {
        file->audio[index].frame = 0;
    }
}
// Resolve the texture array and filename offsets against the archive base.
void RelocateEventTextureList(void)
{
    register u32 i;
    NJS_TEXLIST *textures;

    textures = (NJS_TEXLIST *)(event_playback_lifecycle_state_event_texture_file_pointer->textureListOffset + (u32)event_playback_lifecycle_state_event_texture_file_pointer);
    textures->textures = (NJS_TEXNAME *)((u32)event_playback_lifecycle_state_event_texture_file_pointer + (u32)textures->textures);
    for (i = 0; i < textures->nbTexture; ++i) {
        textures->textures[i].filename =
            (void *)((u32)event_playback_lifecycle_state_event_texture_file_pointer + (u32)textures->textures[i].filename);
    }
}
// Replace a nonzero motion index with its archive pointer.
void ResolveEventMotionIndex(NJS_MOTION **motion)
{
    u32 index;

    /* The archive uses zero for an absent track and indexes from one. */
    if (*motion != (void *)0) {
        index = (u32)*motion;
        *motion = event_playback_lifecycle_state_event_motion_archive_entry_pointer[index].motion;
    }
}
// Relocate the motion archive, then resolve motion references in every scene.
void RelocateEventSceneMotions(void)
{
    s32 scene;
    s32 i;

    for (i = 1; event_playback_lifecycle_state_event_motion_archive_entry_pointer[i].motion; ++i) {
        event_playback_lifecycle_state_event_motion_archive_entry_pointer[i].motion =
            (NJS_MOTION *)((u32)event_playback_lifecycle_state_event_motion_archive_entry_pointer + (u32)event_playback_lifecycle_state_event_motion_archive_entry_pointer[i].motion);
        NinjaRelocateMotionData(event_playback_lifecycle_state_event_motion_archive_entry_pointer[i].motion, (u32)event_playback_lifecycle_state_event_motion_archive_entry_pointer,
                                event_playback_lifecycle_state_event_motion_archive_entry_pointer[i].nodeCount);
    }
    for (scene = 0; scene <= event_playback_buffer_addresses_event_package_pointer->sceneLimit; ++scene) {
        for (i = 0; i < event_playback_control_state_event_entry_pointer[scene].count; ++i) {
            ResolveEventMotionIndex(&event_playback_control_state_event_entry_pointer[scene].models[i].motion);
            ResolveEventMotionIndex(&event_playback_control_state_event_entry_pointer[scene].models[i].shape);
        }
        for (i = 0; i < event_playback_control_state_event_entry_pointer[scene].cameraCount; ++i)
            ResolveEventMotionIndex(&event_playback_control_state_event_entry_pointer[scene].cameraTracks[i]);
        for (i = 0; i < event_playback_control_state_event_entry_pointer[scene].extraCount; ++i)
            ResolveEventMotionIndex(&event_playback_control_state_event_entry_pointer[scene].extras[i]);

        if (event_playback_control_state_event_entry_pointer[scene].sequence) {
            for (i = 0; i < event_playback_control_state_event_entry_pointer[scene].sequence->count; ++i) {
                ResolveEventMotionIndex(&event_playback_control_state_event_entry_pointer[scene].sequence->frames[i].sample);
                ResolveEventMotionIndex(&event_playback_control_state_event_entry_pointer[scene].sequence->frames[i].shape);
            }
        }
    }
}

#include <event/particle_render.h>
#include <samt/ninja/njmath.h>
#include <stdlib.h>

#define RAND_FRACTION (1.0f / 32768.0f)
#define ANGLE_PER_DEGREE 182.04445f

extern char event_resource_names_singlemodeleffectexec_name[];

void singleModelEffectExec(task *tp);
void singleModelEffectExec_Destroy(task *tp);
task *DestroyTaskLevel(s32 level);
void *MAlloc(u32 size);
// Rotate an upward velocity by the base angles plus a random spread.
void MakeEventParticleVelocity(Angle3 *base, s32 spread, f32 speed, NJS_VECTOR *velocity)
{
    Angle3 rotation = *base;

    rotation.x += spread * (RAND_FRACTION * (f32)rand()) - spread / 2;
    rotation.y += spread * (RAND_FRACTION * (f32)rand()) - spread / 2;
    rotation.z += spread * (RAND_FRACTION * (f32)rand()) - spread / 2;
    velocity->x = 0.0f;
    velocity->y = speed * (0.5f + RAND_FRACTION * (f32)rand());
    velocity->z = 0.0f;

    njPushMatrix(NULL);
    njUnitMatrix(NULL);
    njRotateXYZ(NULL, rotation.x, rotation.y, rotation.z);
    njCalcVector(NULL, velocity, velocity);
    njPopMatrix(1);
}
// Spawn particles with separate work areas and randomise their scale, spin and velocity.
void CreateEventModelParticles(EventParticleWork *parameters)
{
    register EventParticleWork *work;
    register task *tp;
    int i;

    for (i = 0; i < parameters->count; ++i) {
        tp = CreateElementalTask(IM_NONE, LEV_2, singleModelEffectExec, event_resource_names_singlemodeleffectexec_name);

        if (tp == NULL)
            break;

        tp->disp = singleModelEffectExec_Display;
        tp->dest = singleModelEffectExec_Destroy;
        if ((tp->twp = MAlloc(sizeof(EventParticleWork))) == NULL) {
            DestroyTaskLevel((s32)tp);
            break;
        }

        work = (EventParticleWork *)tp->twp;
        *work = *parameters;
        work->scale *= 0.5f + RAND_FRACTION * (f32)rand();
        work->age = 0;
        MakeEventParticleVelocity(&work->initialAngle, work->distribution, work->initialSpeed, &work->velocity.vector);

        work->angle.x = (Angle)(ANGLE_PER_DEGREE * (360.0f * (RAND_FRACTION * (f32)rand())));
        work->angle.y = (Angle)(ANGLE_PER_DEGREE * (360.0f * (RAND_FRACTION * (f32)rand())));
        work->angle.z = (Angle)(ANGLE_PER_DEGREE * (360.0f * (RAND_FRACTION * (f32)rand())));
        work->angularVelocity.x = (Angle)(ANGLE_PER_DEGREE * (30.0f * (RAND_FRACTION * (f32)rand()) - 15.0f));
        work->angularVelocity.y = (Angle)(ANGLE_PER_DEGREE * (30.0f * (RAND_FRACTION * (f32)rand()) - 15.0f));
        work->angularVelocity.z = (Angle)(ANGLE_PER_DEGREE * (30.0f * (RAND_FRACTION * (f32)rand()) - 15.0f));
    }
}

void AddVectors(const NJS_VECTOR *, const NJS_VECTOR *, NJS_VECTOR *);
// Advance the model particle's motion and destroy it after its age exceeds 180.
void singleModelEffectExec(task *tp)
{
    EventParticleWork *work = (EventParticleWork *)tp->twp;

    AddVectors(&work->position.vector, &work->velocity.vector, &work->position.vector);
    AddVectors(&work->velocity.vector, &work->acceleration, &work->velocity.vector);
    work->angle.x += work->angularVelocity.x;
    work->angle.y += work->angularVelocity.y;
    work->angle.z += work->angularVelocity.z;
    work->age++;
    if (work->age > 180)
        DestroyTask(tp);
}
