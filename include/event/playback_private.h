#ifndef EVENT_PLAYBACK_PRIVATE_H
#define EVENT_PLAYBACK_PRIVATE_H
#include <sa2b_types.h>
#include <event/sprite_cues.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/input.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/gjmodel.h>
#include <MAIN/ninja_motion_local.h>
#include <MAIN/ninja_billboard_draw_local.h>
#include <MAIN/ninja_debug_text_local.h>
#include <MAIN/lighting_local.h>
#include <MAIN/scene_draw_api.h>
#include <Dolphin/GX/GXTexture.h>
#include <stdio.h>
#include <string.h>
#include <stddef.h>

typedef struct EventModel {
    NJS_CNK_OBJECT *object;
    NJS_MOTION *motion;
    NJS_MOTION *shape;
    GJS_OBJECT *alternate;
    NJS_CNK_OBJECT *volume;
    void *textureAnimation;
    NJS_POINT3 position;
    u32 flags;
    s32 layer;
} EventModel;
typedef struct EventFrame {
    NJS_MOTION *sample;
    NJS_MOTION *shape;
} EventFrame;
typedef struct EventSequence {
    NJS_CNK_OBJECT *object;
    EventFrame *frames;
    s32 count;
    s32 loop;
} EventSequence;
typedef struct EventEntry {
    EventModel *models;s32 count;
    NJS_MOTION **cameraTracks;s32 cameraCount;
    NJS_MOTION **extras;s32 extraCount;
    EventSequence *sequence;s32 duration;
} EventEntry;
typedef struct EventObjectState {
    s32 active;
    s32 mode;
    s32 limit;
    s32 counter;
} EventObjectState;
typedef struct EventRange {
    s32 start;
    s32 length;
} EventRange;
typedef struct EventAux {
    void *data;
    EventRange *ranges;
    s32 count;
} EventAux;
/* Package slots have actual Native consumers: texture-size rows in3BC/33B8,
 * geometry at12E0, selectors at3EE0, attachment roots at2640, bindings atA164.
 * Unknown pointee interiors stay opaque; no invented gap fields are present. */
typedef struct EventTextureSize {
    s16 width;
    s16 height;
} EventTextureSize;
struct EventGeometry;
struct EventAttachmentResources;
struct EventObjectBinding;
typedef struct EventPackage {
    EventEntry *entries;
    NJS_TEXLIST *textures;
    s32 sceneLimit; /* loader uses<=; playback retains its own>= test. */
    EventTextureSize *textureSizes;
    struct EventGeometry *geometry;
    void **objects; struct EventObjectVariants *objectSelectors;
    struct EventAttachmentResources *attachmentRoots;
    struct EventObjectBinding *objectBindings;
    EventAux *aux;
    s32 render;
} EventPackage;
typedef struct VoiceCue {
    s32 frame;
    s32 id;
} VoiceCue;
typedef struct EventObjectVariants {
    NJS_CNK_OBJECT *primary[31];
    NJS_CNK_OBJECT *secondary[31];
    NJS_CNK_OBJECT *alternate[31];
} EventObjectVariants;
size_assert(EventObjectVariants, 31 * 3 * 4);
static_assert(offsetof(EventObjectVariants, secondary)==0x7C &&
              offsetof(EventObjectVariants, alternate)==0xF8);

typedef struct EventAudioCue {
    s32 frame;
    s8 sound;
    s8 sequence;
    s16 voice;
    /* The audio record stores 64 bytes after its voice number. The player
     * reads separate stream and jingle names and the first record's mode. */
    union {
        char trackData[64];
        struct {
            char streamName[16];
            char jingleName[16];
            s32 playbackMode;
        };
    };
} EventAudioCue;
typedef union EventPackedColor {
    u32 packed;
    u8 channels[4];
} EventPackedColor;
typedef struct EventFade {
    EventPackedColor current;
    EventPackedColor target;
} EventFade;
typedef struct EventLight {
    NJS_VECTOR direction;
    NJS_VECTOR color;
    f32 intensity;
    NJS_VECTOR ambient;
} EventLight;

/* The event effect file stores fixed-width records. These disk views include
 * the trailing bytes skipped by the effect reader and writer. */
typedef union EventScreenCue {
    u8 disk[64];
    struct {
        s32 frame;
        u8 type;
        EventPackedColor color;
        u8 fadeOut;
        u16 textureId;
        u32 frameTime;
        s16 x;
        s16 y;
        f32 width;
        f32 height;
    };
    struct {
        s32 frame;
        u8 type;
        EventPackedColor color;
        s16 fadeOut;
        s16 texture;
        s32 duration;
        EventScreenPosition position;
        EventOverlayScale scale;
    } overlay;
} EventScreenCue;
typedef struct EventParticleSpawn {
    s32 frame;
    s8 type;
    s8 motionId;
    f32 strength;
    NJS_VECTOR direction;
} EventParticleSpawn;

size_assert(EventParticleSpawn, 0x18);
static_assert(offsetof(EventParticleSpawn, strength) == 8);
static_assert(offsetof(EventParticleSpawn, direction) == 0xC);

typedef union EventParticleCue {
    u8 disk[56];
    EventParticleSpawn spawn;
    EventSpriteCue sprite;
    struct {
        s32 frame;
        u8 type;
        u8 motionId;
        f32 textureId;
        f32 pulseControl;
        f32 value;
        f32 scale;
    };
} EventParticleCue;
typedef union EventLightCue {
    u8 disk[68];
    struct {
        s32 frame;
        s32 fadeMode;
        EventLight value;
    };
} EventLightCue;

typedef union EventObjectCue {
    u8 disk[64];
    struct {
        s32 frame;
        s32 duration;
        s8 objects[6];
        u8 displayModeAlignment[2];
        s32 displayMode;
    };
} EventObjectCue;

typedef struct EventEmitterCue {
    NJS_POINT3 position;
    NJS_VECTOR acceleration;
    s16 angleX;
    s16 angleY;
    s16 angleZ;
    s16 frameAlignment;
    s32 frame;
    s32 distribution;
    f32 speed;
    f32 scale;
    s32 count;
    s32 model;
    s32 emitter;
    s32 period;
} EventEmitterCue;

typedef struct EventCaptionCue {
    s32 frame;
    EventScreenPosition position;
    f32 depth;
    s8 kind;
    s8 parameter;
    u8 opaqueValuesBeforeText[2];
    char text[48];
} EventCaptionCue;

size_assert(EventObjectCue, 0x40);
size_assert(EventEmitterCue, 0x40);
size_assert(EventCaptionCue, 0x40);
static_assert(offsetof(EventObjectCue, displayMode) == 0x10);
static_assert(offsetof(EventEmitterCue, frame) == 0x20);
static_assert(offsetof(EventCaptionCue, text) == 0x10);

typedef struct EventPlaybackFile {
    VoiceCue subtitleCues[256];
    EventAudioCue audio[512];
    EventScreenCue screen[64];
    EventParticleCue particles[2048];
    EventLightCue light[4][256];
    EventObjectCue objectCues[64];
    EventEmitterCue emitters[64];
    EventCaptionCue captions[64];
} EventPlaybackFile;
size_assert(EventScreenCue, 64);
size_assert(EventParticleCue, 56);
size_assert(EventLightCue, 68);
static_assert(offsetof(EventPlaybackFile, screen) == 0x9800);
static_assert(offsetof(EventPlaybackFile, particles) == 0xA800);
static_assert(offsetof(EventPlaybackFile, light) == 0x26800);
static_assert(offsetof(EventLightCue, value) == 8);
size_assert(EventPlaybackFile, 0x3A800);
static_assert(offsetof(EventScreenCue, overlay.fadeOut) == 0xC);
size_assert(EventScreenPosition, 4);
size_assert(EventOverlayScale, 8);
static_assert(offsetof(EventOverlayWork, position) == 0x0C && offsetof(EventOverlayWork, scale) == 0x10);
static_assert(offsetof(EventScreenCue, overlay.position) == 0x14 && offsetof(EventScreenCue, overlay.scale) == 0x18);
static_assert(offsetof(EventCaptionCue, position) == 4);
static_assert(offsetof(EventPlaybackFile, objectCues) == 0x37800);
static_assert(offsetof(EventPlaybackFile, emitters) == 0x38800);
static_assert(offsetof(EventPlaybackFile, captions) == 0x39800);
size_assert(EventAudioCue, 0x48);
static_assert(offsetof(EventPlaybackFile, audio[0].voice) == 0x806);
static_assert(offsetof(EventPlaybackFile, audio[0].playbackMode) == 0x828);

typedef struct EventTextureFile { u32 textureListOffset; } EventTextureFile;
size_assert(EventTextureFile,4);


extern EventTextureFile *event_playback_lifecycle_state_event_texture_file_pointer;
extern EventPlaybackFile *EventPlaybackManagerEventPlaybackFilePointer;

typedef struct EventVoiceLine {
    s32 frame;
    const char *text;
} EventVoiceLine;
typedef struct EventClip {
    s32 id;
    EventVoiceLine *voices;
    s32 voice_count;
} EventClip;
size_assert(EventVoiceLine, 8);
typedef union EventCaption {
    u32 words[3];
    char *filename;
} EventCaption;
/* The consumed12B movie descriptor prefix: filename plus CC14 screen x/y
 * and depth. Caller storage stays retained; factories never allocate/copy it. */
typedef struct EventDisplay {
    char *filename;
    union { EventScreenPosition position; struct { s16 x, y; }; };
    f32 depth;
} EventDisplay;

typedef struct EventTimedCaption {
    EventDisplay display;
    s32 kind;
} EventTimedCaption;

size_assert(EventTimedCaption, 0x10);
static_assert(offsetof(EventDisplay, position) == 4);
typedef struct EventMovie {
    s32 sceneId;
    s32 number;
} EventMovie;
typedef struct EventCapture {
    GXTexObj texture;
    void *buffer;
    NJS_MATRIX matrix;
} EventCapture;

/* PPC word increments/adds retain their low32 bits. */
#define EventWordAdd(a,b) ((s32)((u32)(a)+(u32)(b)))
#define EVENT_GLOBAL47 (((const s8 *)&sa2GameState)[0x47])
extern EventEntry *event_playback_control_state_event_entry_pointer;
extern EventPackage *event_playback_buffer_addresses_event_package_pointer;
extern EventClip *event_playback_buffer_addresses_event_clip_pointer,*event_playback_control_state_event_clip_pointer;
extern EventObjectState event_event_object_state_event_object_state_values[64];
extern NJS_CAMERA event_playback_control_state_njs_camera;
extern camposwk event_playback_lifecycle_state_camposwk;
extern NJS_POINT3 event_playback_control_state_positions;
extern EventLight event_playback_control_state_event_light_values[4];
extern EventFade event_playback_control_state_event_fade_02;
extern EventFade event_playback_control_state_event_fade_01;
extern NJS_POLYGON_VTX EventPlaybackControlsNjsPolygonVtxValues[4];
extern EventCapture event_event_capture_state_event_capture_values[16];
extern EventMovie EventPlaybackControlsEventMovieValues[2];
extern const EventCaption event_default_playback_caption_event_caption;
extern char event_texture_movie_exec_name[];
extern char event_effect_movie_exec_name[];
extern char EventPlaybackControlsCharacters_01[];
extern NJS_TEXLIST event_preview_movie_texture_list;
extern task *event_event_capture_state_task_pointer_01;
extern task *event_event_capture_state_task_pointer_02;
extern PDS_PERIPHERAL *playerPeripheralPorts[8];
extern u32 playerPressedButtons[4];
extern s32 event_playback_lifecycle_state_word_values_23;
extern s32 event_playback_lifecycle_state_word_values_21;
extern s32 event_playback_lifecycle_state_word_values_18;
extern s32 event_sequence_command_index;
extern s32 event_playback_lifecycle_state_word_values_16;
extern s32 event_playback_lifecycle_state_word_values_13[7];
extern s32 event_playback_lifecycle_state_word_values_7;
extern s32 event_playback_lifecycle_state_word_values_8;
extern s32 event_preview_camera_state_word_values;
extern s32 event_playback_lifecycle_state_word_values_11;
extern s32 event_playback_lifecycle_state_word_values_19;
extern s32 event_playback_lifecycle_state_word_values_20;
extern s32 event_playback_lifecycle_state_word_values_22;
extern s32 event_preview_camera_state_word_values_2;
extern s32 event_playback_lifecycle_state_word_values_24;
extern s32 EventEditorDisplayViewsSignedWordValues[2];
extern s32 EventPlaybackControlsSignedWord;
extern f32 event_playback_lifecycle_state_float_value_4;
extern f32 event_playback_lifecycle_state_float_value;
extern f32 event_playback_lifecycle_state_float_value_2;
extern f32 event_playback_lifecycle_state_float_value_5;
extern f32 event_playback_lifecycle_state_float_value_3;
extern const f32 event_playback_scalar_constants_float_value;
extern const f32 event_playback_scalar_constants_float_value_2;
extern const f32 event_playback_scalar_constants_float_value_5;
extern const f32 event_playback_scalar_constants_float_value_6;
extern const f32 event_playback_scalar_constants_float_value_7;
extern const f32 event_playback_scalar_constants_float_value_8;
extern const f32 event_playback_scalar_constants_float_value_9;
extern const f32 event_playback_scalar_constants_float_value_10;
extern const f32 event_playback_scalar_constants_float_value_11;
extern const f32 event_playback_scalar_constants_float_value_12;

/* Existing canonical scalar/vector APIs, copied verbatim from their headers
 * (camera_modes_local / stage_result_records_local) without unrelated types. */
void look_angles(const NJS_VECTOR *,Angle *,Angle *);
void AddVectors(const NJS_VECTOR *,const NJS_VECTOR *,NJS_VECTOR *);
/* Original module providers retain their genuine task and SDK argument types. */
void DrawEventSceneLayer(s32,s32,s32);
void DrawEventBoundModels(void);
void UpdateEventEditorCamera(void);
void CreateEventBlare(EventWork *);
s32 GetEventModelDrawMode(EventModel *);
s32 UpdateEventMovieFrame(void);
void DrawEventSceneReflections(s32);
void ResetEventObjectBindings(void);
void DrawEventSpritePreview(void);
void DrawEventParticlePreview(void);
void DrawEventCueEffects(void);
s32 SetEventTextureGroupIndex(void *,s32,s32);
void PlayEventMovie(EventCaption *);
void ApplyEventMovieFrameTexture(void);
void InitEventMoviePlayer(s32);
void InitEventMovieFrame(void);
void RestoreEventMovieTexture(void);
void FreeEventMovieFrame(void);
void FinishEventMoviePlayer(void);
void StartEventMovieFile(char *,s32);
void SaveEventMovieTexture(void *,s32);
void DrawEventEffectMovie(EventDisplay *);
void ResetRenderViewport(void);
/* MAIN/task_local.h and defining MAIN/ninja_memory.c. */
void *MAlloc(u32);
/* Native singleton wrappers with the same word roles as lighting_local. */
void gjSetLightSwitch(s32,s32);
void gjLoadLight(s32);
void __njColorBlendingMode(int,int);

void DrawEventSceneAttachments(void);
void SpawnEventSceneBlares(s32);
void UpdateEventSceneCamera(void);
void SetEventSceneLighting(void);
void SetEventModelLights(s32);
void DrawEventScene(void);
void DrawEventEditorPreview(void);
void DrawEventScreenColors(void);
void ResetEventPlaybackFrame(void);
void SelectEventVoiceTable(s32);
void ClearEventDebugTimer(task *);
void debugExec(task *);
void debugExec_Display(task *);
void debugExec_Destroy(task *);
void FindEventSceneAtFrame(void);
void PlayEventSceneMovie(void);
void eventExec(task *);
void eventExec_Display(task *);
void eventExec_DisplayShadow(task *);
void eventExec_DisplayDelayed(task *);
void InitEventExecTask(task *);
void eventExec_Destroy(task *);
void textureMovieExec(task *);
void textureMovieExec_Display(task *);
void InitEventTextureMovie(task *);
void textureMovieExec_Destroy(task *);
void CreateEventTextureMovie(char *,s32);
void DestroyEventMovieTasks(void);
void effectMovieExec(task *);
void effectMovieExec_DisplayDelayed(task *);
void InitEventEffectMovie(task *);
void effectMovieExec_Destroy(task *);
void CreateEventEffectMovie(EventDisplay *);
void AllocEventCaptureTextures(void);

size_assert(EventModel,44);
size_assert(EventEntry,32);
size_assert(EventFrame,8);
size_assert(EventSequence,16);
size_assert(EventWork,36);
static_assert(offsetof(taskwk, eventFade) == 0);
static_assert(sizeof(EventWork) <= offsetof(taskwk, cwp));
size_assert(EventObjectState,16);
size_assert(EventPackage,44);
size_assert(EventAux,12);
size_assert(EventDisplay,12);
static_assert(offsetof(EventDisplay,x)==4 && offsetof(EventDisplay,y)==6 && offsetof(EventDisplay,depth)==8);
size_assert(EventRange,8);
size_assert(EventMovie,8);
size_assert(EventTextureSize,4);
size_assert(EventPackedColor,4);
size_assert(VoiceCue,8);
size_assert(EventCaption,12);
size_assert(EventClip,12);
size_assert(EventFade,8);
size_assert(EventLight,40);
size_assert(EventCapture,84);
size_assert(camposwk,64);
size_assert(NJS_CAMERA,40);
size_assert(NJS_POLYGON_VTX,16);
size_assert(task,80);
static_assert(offsetof(EventModel,alternate)==0xC && offsetof(EventModel,volume)==0x10 && offsetof(EventModel,textureAnimation)==0x14);
static_assert(offsetof(EventModel,position)==0x18 && offsetof(EventModel,flags)==0x24 && offsetof(EventModel,layer)==0x28);
static_assert(offsetof(EventEntry,cameraTracks)==8 && offsetof(EventEntry,cameraCount)==0xC && offsetof(EventEntry,sequence)==0x18 && offsetof(EventEntry,duration)==0x1C);
static_assert(offsetof(EventWork,frame)==0xC && offsetof(EventWork,displayMode)==0x18 && offsetof(EventWork,counter)==0x1C && offsetof(EventWork,opacity)==0x20);
static_assert(offsetof(EventCapture,buffer)==0x20 && offsetof(EventCapture,matrix)==0x24);
static_assert(offsetof(camposwk,pos)==0 && offsetof(camposwk,ang)==0xC && offsetof(camposwk,vec)==0x18 && offsetof(camposwk,tgt)==0x24 && offsetof(camposwk,dist)==0x3C);
static_assert(offsetof(NJS_CAMERA,vx)==0xC && offsetof(NJS_POLYGON_VTX,col)==0xC);
static_assert(offsetof(EventPackage,textures)==4 && offsetof(EventPackage,sceneLimit)==8);
static_assert(offsetof(EventPackage,textureSizes)==0xC && offsetof(EventPackage,geometry)==0x10);
static_assert(offsetof(EventPackage,objects)==0x14 && offsetof(EventPackage,objectSelectors)==0x18);
static_assert(offsetof(EventPackage,attachmentRoots)==0x1C && offsetof(EventPackage,objectBindings)==0x20);
static_assert(offsetof(EventPackage,aux)==0x24 && offsetof(EventPackage,render)==0x28);
static_assert(offsetof(EventEntry,extras)==0x10 && offsetof(EventEntry,extraCount)==0x14);
static_assert(offsetof(PDS_PERIPHERAL,on)==8 && offsetof(PDS_PERIPHERAL,press)==0x10);
static_assert(offsetof(EventLight,color)==0xC && offsetof(EventLight,intensity)==0x18 && offsetof(EventLight,ambient)==0x1C);
static_assert(offsetof(EventObjectState,active)==0 && offsetof(EventObjectState,mode)==4 && offsetof(EventObjectState,limit)==8 && offsetof(EventObjectState,counter)==0xC);
static_assert(offsetof(EventAux,data)==0 && offsetof(EventAux,ranges)==4 && offsetof(EventAux,count)==8);
static_assert(offsetof(EventRange,start)==0 && offsetof(EventRange,length)==4);
static_assert(offsetof(EventFrame,sample)==0 && offsetof(EventFrame,shape)==4);
static_assert(offsetof(EventSequence,frames)==4 && offsetof(EventSequence,count)==8 && offsetof(EventSequence,loop)==0xC);
static_assert(offsetof(EventEntry,models)==0 && offsetof(EventEntry,count)==4);
static_assert(offsetof(EventClip,id)==0 && offsetof(EventClip,voices)==4 && offsetof(EventClip,voice_count)==8);
static_assert(offsetof(EventMovie,sceneId)==0 && offsetof(EventMovie,number)==4);
static_assert(offsetof(EventWork,object)==0 && offsetof(EventWork,motion)==4 && offsetof(EventWork,shape)==8 && offsetof(EventWork,mode)==0x10 && offsetof(EventWork,flags)==0x14);
static_assert(offsetof(NJS_MOTION,nbFrame)==4);
static_assert(offsetof(task,disp)==0x14 && offsetof(task,dest)==0x18 && offsetof(task,disp_dely)==0x1C && offsetof(task,work)==0x4C);
static_assert(offsetof(NJS_POINT3,x)==0 && offsetof(NJS_POINT3,y)==4 && offsetof(NJS_POINT3,z)==8);
static_assert(offsetof(NJS_CAMERA,px)==0 && offsetof(NJS_CAMERA,py)==4 && offsetof(NJS_CAMERA,pz)==8 && offsetof(NJS_CAMERA,vy)==0x10 && offsetof(NJS_CAMERA,vz)==0x14);
static_assert(sizeof(sa2GameState)>0x47);
#endif
