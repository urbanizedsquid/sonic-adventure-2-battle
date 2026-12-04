#include <event/playback_private.h>
#include <MAIN/game_state.h>
#include <MAIN/save_payload_gc.h>
#include <MAIN/stage_effect_callback_types.h>
#include <samt/sonic/light.h>

extern SaveState workingSavePayload;
#include <MAIN/save_payload_gc.h>
#include <common/stage_light_file.h>
extern task *event_playback_lifecycle_state_task_pointers[16];
extern u8 event_playback_lifecycle_state_byte_storage_01;
extern u8 event_playback_lifecycle_state_byte_storage_02;

extern s32 event_playback_lifecycle_state_word_values_10;
extern const camposwk *pCameraLocations[4];
extern char event_event_exec_name[];
extern char event_debug_exec_name[];

static_assert(sizeof(stageLightRecords) == 0x180);
static_assert(sizeof(light_gc_table) == 0x240);
static_assert(offsetof(Sa2GameState, hudControlBytes[1]) == 0xB);
static_assert(offsetof(Sa2GameState, hudControlBytes[2]) == 0xC);
static_assert(offsetof(Sa2GameState, numberDepthMode) == 0x3A);
static_assert(offsetof(Sa2GameState, previousEmblemCount) == 0x72);
static_assert(offsetof(Sa2GameState, discStatus.abortEventAfterDiscError) == 0xEC);

void ConfigureRetraceWait(s32 interval, s32 mode);
void clearBtp(void);
void InitAdxMusicTask(s32 mode);
void LoadEventMovieTextures(void);
void FreeEventMovieTextures(void);
void ClearEventMovieContext(void);
task *CreateMessageWindowTask(s32 mode, const char *text, s32 font, s32 flags);
AL_TRAIL_BUFFER *AL_TrailReservePoints(const AL_TRAIL_STYLE *style, s32 capacity);
void AL_TrailDraw(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position);
void AL_TrailFree(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail);
void PauseEventMoviePlayer(int command);
int GetEventMovieStatus(void);
void StopEventMoviePlayer(void);
void ServiceEventMovieFiles(void);
void SaveControl3D(void);
void InitMemoryCardSystem(void);
void gjResumeFog(void);
void gjSuspendFog(void);
void SetScreenFadeColor(u32 color);
void BGM_Stop(void);
void SoundStageChangeHook(void);
void SoundResetEffects(void);
void ADX_Close(void);
void LoadControl3D(void);
void ReleaseMemoryCardSystem(void);
void DestroyAllTaskLevels(void);

void InitEventPlayback(void)
{
    register task *tp;
    register task *controls;
    unsigned int taskCount;
    unsigned int lightBytes;
    unsigned int gameLightBytes;
    task *render;
    task **slot;
    u8 *light;
    u8 *gameLight;

    ConfigureRetraceWait(1, 1);
    clearBtp();
    sa2GameState.discStatus.abortEventAfterDiscError = 0;
    slot = event_playback_lifecycle_state_task_pointers;
    taskCount = sizeof(event_playback_lifecycle_state_task_pointers) / sizeof(*slot);
    while (taskCount != 0) {
        *slot = NULL;
        ++slot;
        --taskCount;
    }
    event_playback_lifecycle_state_word_values_10 = 0;
    event_playback_lifecycle_state_word_values_21 = 0;
    njInitCamera(&event_playback_control_state_njs_camera);
    InitAdxMusicTask(0);

    light = (u8 *)stageLightRecords;
    lightBytes = sizeof(stageLightRecords);
    while (lightBytes != 0) {
        *light = 0;
        ++light;
        --lightBytes;
    }
    gameLight = (u8 *)light_gc_table;
    gameLightBytes = sizeof(light_gc_table);
    while (gameLightBytes != 0) {
        *gameLight = 0;
        ++gameLight;
        --gameLightBytes;
    }
    gjSetLightSwitch(0, 0);
    gjSetLightSwitch(1, 0);
    gjSetLightSwitch(2, 0);
    gjSetLightSwitch(3, 0);
    gjSetLightSwitch(4, 0);
    LoadEventMovieTextures();

    tp = CreateElementalTask(IM_TWK, LEV_1, eventExec, event_event_exec_name);
    event_playback_lifecycle_state_task_pointers[event_playback_lifecycle_state_word_values_10++] = tp;
    tp->disp = eventExec_Display;
    tp->dest = eventExec_Destroy;
    InitEventExecTask(tp);
    render = tp;
    // Keep the callback stores together to preserve the renderer's register.
    do {
        render->disp_dely = eventExec_DisplayDelayed;
        render->disp_shad = eventExec_DisplayShadow;
    } while (0);

    if (!save_sequence_gc.bytes[0x20]) {
        controls = CreateElementalTask(IM_TWK, LEV_1, debugExec, event_debug_exec_name);
        event_playback_lifecycle_state_task_pointers[event_playback_lifecycle_state_word_values_10++] = controls;
        controls->disp = debugExec_Display;
        controls->dest = debugExec_Destroy;
        ClearEventDebugTimer(controls);
    }

    ClearEventMovieContext();
    chaos_drive_provider.message_widgets = CreateMessageWindowTask;
    chaos_drive_provider.trailCreate = AL_TrailReservePoints;
    chaos_drive_provider.trailSetPosition = AL_TrailDraw;
    chaos_drive_provider.trailFree = AL_TrailFree;
    chaos_drive_provider.get_hud_texture = NULL;
    chaos_drive_provider.get_number_icon = NULL;
    chaos_drive_provider.get_hud_mode = NULL;
    chaos_drive_provider.saveGarden = NULL;
    chaos_drive_provider.selectMode = NULL;
    chaos_drive_provider.waitTasks = NULL;
    chaos_drive_provider.pause = PauseEventMoviePlayer;
    chaos_drive_provider.query = GetEventMovieStatus;
    chaos_drive_provider.moviePause = StopEventMoviePlayer;
    chaos_drive_provider.reset = ServiceEventMovieFiles;

    event_playback_lifecycle_state_word_values_8 = 0;
    event_playback_lifecycle_state_byte_storage_01 = sa2GameState.hudControlBytes[1];
    event_playback_lifecycle_state_byte_storage_02 = sa2GameState.hudControlBytes[2];
    sa2GameState.hudControlBytes[1] = 0;
    sa2GameState.hudControlBytes[2] = 0;
    pCameraLocations[0] = &event_playback_lifecycle_state_camposwk;
    event_sequence_command_index = 0;
    if (save_sequence_gc.bytes[0x20])
        EventPlaybackControlsSignedWord = 0;

    SaveControl3D();
    OffControl3D(0x100);
    InitMemoryCardSystem();
    gjResumeFog();
    njDisableFog();
    gjSetFog();
    gjSuspendFog();
    SetScreenFadeColor(0);
}

void FinishEventPlayback(void)
{
    int i;

    for (i = 0; i < event_playback_lifecycle_state_word_values_10; ++i) {
        if (event_playback_lifecycle_state_task_pointers[i])
            DestroyTask(event_playback_lifecycle_state_task_pointers[i]);
    }

    sa2GameState.hudControlBytes[1] = event_playback_lifecycle_state_byte_storage_01;
    sa2GameState.hudControlBytes[2] = event_playback_lifecycle_state_byte_storage_02;
    sa2GameState.numberDepthMode = 1;
    pCameraLocations[0] = NULL;
    BGM_Stop();
    SoundStageChangeHook();
    SoundResetEffects();
    FreeEventMovieTextures();
    ADX_Close();
    LoadControl3D();
    ReleaseMemoryCardSystem();
    DestroyAllTaskLevels();

    chaos_drive_provider.message_widgets = NULL;
    chaos_drive_provider.trailCreate = NULL;
    chaos_drive_provider.trailSetPosition = NULL;
    chaos_drive_provider.trailFree = NULL;
    chaos_drive_provider.get_hud_texture = NULL;
    chaos_drive_provider.get_number_icon = NULL;
    chaos_drive_provider.get_hud_mode = NULL;
    chaos_drive_provider.saveGarden = NULL;
    chaos_drive_provider.selectMode = NULL;
    chaos_drive_provider.waitTasks = NULL;
    chaos_drive_provider.pause = NULL;
    chaos_drive_provider.query = NULL;
    chaos_drive_provider.moviePause = NULL;
    chaos_drive_provider.reset = NULL;

    if (event_playback_lifecycle_state_word_values_24 == 350 || event_playback_lifecycle_state_word_values_24 == 360 || event_playback_lifecycle_state_word_values_24 == 361) {
        sa2GameState.previousEmblemCount = workingSavePayload.header.emblemCount;
        SetScreenFadeColor(event_playback_control_state_event_fade_02.current.packed);
    }
}
