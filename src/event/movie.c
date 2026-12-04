#include "assets/eventD/movie.inc"

#include <Dolphin/OS/OSError.h>
#include <MAIN/cri_sofdec_player_local.h>
#include <MAIN/game_state.h>
#include <string.h>

typedef union EventMovieFrame {
    NativeSettings settings;
    struct {
        void *pixels;
        s32 bytes;
        s32 width;
        s32 height;
    } image;
} EventMovieFrame;

typedef struct EventMovieContext {
    s32 active;
    MoviePlayer *player;
    MovieConfig initialization;
    /* Four words in the complete context cleared by fn_80_1D0C. */
    u32 initializationState[4];
    MovieDescription description;
    s32 status;
    NativeSettings frame;
    void *framebuffer;
    char filename[256];
    s32 initialStateWord;
    s32 initialEnableWord;
} EventMovieContext;

size_assert(EventMovieContext, 0x188);
size_assert(EventMovieFrame, 0x30);
static_assert(offsetof(EventMovieContext, initialization) == 0x8);
static_assert(offsetof(EventMovieContext, description) == 0x28);
static_assert(offsetof(EventMovieContext, frame) == 0x4C);
static_assert(offsetof(EventMovieContext, filename) == 0x80);
static_assert(offsetof(EventMovieContext, initialStateWord) == 0x180);

EventMovieContext EventMovieEventMovieContext;

char event_movie_text[] ATTRIBUTE_ALIGN(4) = "%s\n";
char event_sample_sfd_name[] ATTRIBUTE_ALIGN(4) = "sample.sfd";
char event_movie_text_2[] ATTRIBUTE_ALIGN(4) = "play movie [%s]\n";
char event_work_size_over_name[] ATTRIBUTE_ALIGN(4) = "WORK SIZE OVER.";
const f32 EventMovieFloatValues_01[2] = {
ASSET_EventMovieFloatValues_01
};

void DestroyEventMoviePlayer(void);
void UpdateEventMovieTexture(void *pixels, int width, int height);
// Report the movie error and stop here indefinitely.
void EventMovieFatalError(int error_code, const char *message)
{
    OSReport(event_movie_text, message);
    for (;;) {
        (void)error_code;
    }
}

void ClearEventMovieContext(void)
{
    EventMovieContext *state = &EventMovieEventMovieContext;
    memset(state, 0, sizeof(*state));
}
// Set the default filename, playback rate and callback mode for Sofdec.
void InitEventMoviePlayer(s32 mode)
{
    register MovieConfig *config;
    EventMovieContext *context = &EventMovieEventMovieContext;

    ClearEventMovieContext();
    context->player = NULL;
    context->initialEnableWord = 1;
    context->initialStateWord = 0;
    strcpy(context->filename, event_sample_sfd_name);

    config = &context->initialization;
    config->rate = EventMovieFloatValues_01[0];
    config->units = 1;
    config->buffer_count = 1;
    if (mode == 0)
        config->callback_mode = 0;
    else
        config->callback_mode = 1;
    mwPlyInitSfdFx(config);
    context->active = 0;
}
// Destroy the active player before shutting down Sofdec.
void FinishEventMoviePlayer(void)
{
    register EventMovieContext *context = &EventMovieEventMovieContext;

    DestroyEventMoviePlayer();
    mwPlyFinishSofdec();
}
// Start the requested movie with the small or full-size frame buffer and select its audio channel.
void StartEventMovieFile(char *filename, s32 small)
{
    MoviePlayer *player;
    register EventMovieContext *context = &EventMovieEventMovieContext;
    register MovieDescription *description;

    strcpy(context->filename, filename);
    OSReport(event_movie_text_2, context->filename);
    description = &context->description;
    description->format = 0;
    description->bitrate = 6000000;
    description->buffers = 3;
    if (!small) {
        description->width = 640;
        description->height = 480;
        description->memory = (void *)0x811FFE60u;
        description->mode = 1;
    } else {
        description->width = 320;
        description->height = 240;
        description->memory = (void *)0x8165FE60u;
        description->mode = 2;
    }
    description->capacity = mwPlySfdCalcWorkSize(description);
    if ((s32)description->capacity > 0x430000)
        EventMovieFatalError(0, event_work_size_over_name);

    context->framebuffer = description->memory;
    player = mwPlyCreateSofdec(description);
    context->player = player;
    player->methods->startFile(player, context->filename);
    context->active = 1;
    mwPlySetAudioCh(player, sa2GameState.subtitleLanguage > (s8)0);
}
// Destroy the player and clear the active playback state.
void DestroyEventMoviePlayer(void)
{
    EventMovieContext *context = &EventMovieEventMovieContext;

    if (context->active) {
        context->player->methods->destroy(context->player);
        context->player = NULL;
        context->active = 0;
    }
}
// Upload an available frame and stop playback updates when the player reports status 3.
s32 UpdateEventMovieFrame(void)
{
    EventMovieFrame frame;
    int status;
    register EventMovieContext *context = &EventMovieEventMovieContext;

    if (!context->active)
        return 0;

    MwsFileServiceExecFilesystem();
    mwSfdGetFrameSettings(context->player, &frame.settings);
    if (frame.image.pixels != NULL) {
        UpdateEventMovieTexture(frame.image.pixels, frame.image.width, frame.image.height);
        context->frame = frame.settings;
        mwSfdReleaseFrame(context->player);
    }
    status = context->player->methods->getStatus(context->player);
    if (status == 3)
        return 0;

    context->status = status;
    return 1;
}

void PauseEventMoviePlayer(int command)
{
    EventMovieContext *context = &EventMovieEventMovieContext;

    if (context->player)
        context->player->methods->pause(context->player, command);
}
// Return the player status or -1 when the context has no player.
int GetEventMovieStatus(void)
{
    EventMovieContext *context = &EventMovieEventMovieContext;

    if (context->player)
        return context->player->methods->getStatus(context->player);

    return -1;
}

void StopEventMoviePlayer(void)
{
    EventMovieContext *context = &EventMovieEventMovieContext;

    if (context->player != (void *)0)
        context->player->methods->stop(context->player);
}

void ServiceEventMovieFiles(void)
{
    MwsFileServiceExecFilesystem();
}

#include <event/preview_playback_private.h>
#include <Dolphin/vi.h>
#include <samt/sonic/input.h>

#define EVENT_PREVIEW_ASSET_BUFFER ((EventPreviewAssets *)0x8162FE60)

extern LIGHT event_preview_movie_lighting;
extern char event_preview_movie_tailsplain_prs_name[];
extern char event_preview_movie_tailsplaintex_name[];
extern const f32 EventMovieFloatValues_02[2];

size_assert(LIGHT, 0x20);

s32 LoadPrsResourceStatus(const char *filename, void *buffer);
s32 LoadNamedTextureList(const char *archive, NJS_TEXLIST *textures);
void SetLightRecord(u32 index, LIGHT *light);
// Load the preview model and textures and set up the camera and light.
void InitEventMoviePreview(void)
{
    njInitCamera(&event_preview_camera_state_njs_camera);
    LoadPrsResourceStatus(event_preview_movie_tailsplain_prs_name, EVENT_PREVIEW_ASSET_BUFFER);
    event_preview_camera_state_event_preview_assets_pointer = EVENT_PREVIEW_ASSET_BUFFER;
    LoadNamedTextureList(event_preview_movie_tailsplaintex_name, event_preview_camera_state_event_preview_assets_pointer->textures);
    event_preview_camera_state_float_value = EventMovieFloatValues_02[0];
    SetLightRecord(0, &event_preview_movie_lighting);
}

const f32 EventMovieFloatValues_02[2] = {
ASSET_EventMovieFloatValues_02
};

static_assert(offsetof(PDS_PERIPHERAL, press) == 0x10);
static_assert(offsetof(Sa2GameState, discStatus.abortEventAfterDiscError) == 0xEC);
extern PDS_PERIPHERAL *playerPeripheralPorts[8];
extern char event_preview_movie_formovie_name[];
extern f32 event_preview_movie_float_value;
extern s32 event_preview_camera_state_word_values;
extern s32 event_preview_camera_state_word_values_2;
extern s32 event_playback_lifecycle_state_word_values_15;


s32 njReleaseTextureList(NJS_TEXLIST *textures);
s32 IsGameResetRequested(s32 unused);
void ApplyIndexedLight(s32 index);
void njCameraMotion(const NJS_CAMERA *camera, const NJS_MOTION *motion, f32 frame);
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *model, NJS_MOTION *motion, f32 frame);
void UpdatePadRead(void);
void RunTaskLevels0To5(void);
void gjCopyDisplayToFrameBuffer(void);
void gjSwapFrameBuffer(void);
void gjInvalidateGraphicsCaches(void);
void gjSetModelDrawPass(s32 mode);
void DrawEventFullScreenMovie(void);
void njDrawDebugTextQueue(void);
void PollDiscErrorState(void);

void FreeEventMoviePreviewTextures(void)
{
    njReleaseTextureList(event_preview_camera_state_event_preview_assets_pointer->textures);
}
// Draw the preview model with its camera motion and advance the animation frame.
void DrawEventMoviePreview(void)
{
    ApplyIndexedLight(0);
    njSetTexture(event_preview_camera_state_event_preview_assets_pointer->textures);
    njCameraMotion(&event_preview_camera_state_njs_camera, event_preview_camera_state_event_preview_assets_pointer->cameraMotion, event_preview_camera_state_float_value);
    njCnkDrawCachedMotion(event_preview_camera_state_event_preview_assets_pointer->model, event_preview_camera_state_event_preview_assets_pointer->motion, event_preview_camera_state_float_value);
    event_preview_camera_state_float_value += event_preview_movie_float_value;
}
// Render the movie until playback ends or input, reset or disc state interrupts it.
void PlayEventMovie(EventCaption *caption)
{
    NJS_CAMERA camera;

    njInitCamera(&camera);
    event_preview_camera_state_word_values = 1;
    if (event_preview_camera_state_word_values_2)
        InitEventMoviePreview();
    InitEventMoviePlayer(0);
    InitEventMovieFrame();
    StartEventMovieFile(caption->filename, 0);
    SaveEventMovieTexture(&event_preview_movie_texture_list, 0);

    for (;;) {
        UpdatePadRead();
        njSetCamera(&camera);
        RunTaskLevels0To5();
        if (!UpdateEventMovieFrame() || (playerPeripheralPorts[0]->press & BTN_START) || sa2GameState.discStatus.abortEventAfterDiscError)
            break;
        if (IsGameResetRequested(0)) {
            event_playback_lifecycle_state_word_values_15 = 1;
            break;
        }

        gjCopyDisplayToFrameBuffer();
        gjSwapFrameBuffer();
        gjInvalidateGraphicsCaches();
        gjSetModelDrawPass(3);
        DrawEventFullScreenMovie();
        if (event_preview_camera_state_word_values_2 & 1)
            DrawEventMoviePreview();
        GXFlush();
        njDrawDebugTextQueue();
        VIWaitForRetrace();
        PollDiscErrorState();
    }

    FreeEventMovieFrame();
    FinishEventMoviePlayer();
    RestoreEventMovieTexture();
    if (event_preview_camera_state_word_values_2 & 1)
        FreeEventMoviePreviewTextures();
    event_preview_camera_state_word_values = 0;
}

void LoadEventMovieTextures(void)
{
    LoadNamedTextureList(event_preview_movie_formovie_name, &event_preview_movie_texture_list);
}

typedef struct EventAttachmentRoot EventAttachmentRoot;

struct EventAttachmentResources {
    EventAttachmentRoot *root;
};

void CreateEventReformPair(void);
void FreeEventReformPair(void);
void UpdateEventReformPair(void);

void FreeEventMovieTextures(void)
{
    njReleaseTextureList(&event_preview_movie_texture_list);
}

void InitEventAttachmentReforms(void)
{
    if (event_playback_buffer_addresses_event_package_pointer->attachmentRoots->root != NULL)
        CreateEventReformPair();
}

void FreeEventAttachmentReforms(void)
{
    if (event_playback_buffer_addresses_event_package_pointer->attachmentRoots->root != NULL)
        FreeEventReformPair();
}

void UpdateEventAttachmentReforms(void)
{
    if (event_playback_buffer_addresses_event_package_pointer->attachmentRoots->root != NULL)
        UpdateEventReformPair();
}
