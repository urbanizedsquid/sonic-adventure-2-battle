#include "assets/eventD/editor_display_views.inc"

#include <event/playback_private.h>
#include <MAIN/constant_material_api.h>
#include <samt/ninja/njcamera.h>

typedef struct EventSpritePreview {
    s32 texture;
    s16 x;
    s16 y;
    f32 scaleX;
    f32 scaleY;
} EventSpritePreview;

typedef struct EventParticlePreview {
    s16 launchAngle[3];
    NJS_POINT3 position;
    NJS_VECTOR gravity;
    u32 spread;
    f32 launchSpeed;
    f32 scale;
    s32 count;
    s32 model;
    s32 effect;
    s32 effectRate;
} EventParticlePreview;

enum {
    EVENT_SPRITE_PREVIEW_WORD = 0x308 / sizeof(u32),
    EVENT_PARTICLE_PREVIEW_WORD = 0x324 / sizeof(u32)
};

size_assert(EventSpritePreview, 0x10);
size_assert(EventParticlePreview, 0x3C);
static_assert(offsetof(EventParticlePreview, position) == 0x8);
static_assert(offsetof(EventParticlePreview, effectRate) == 0x38);
extern u32 *EventPlaybackManagerUnsignedWordPointer;
extern const f32 EventEditorDisplayViewsFloatConstant_02;
extern const f32 EventEditorDisplayViewsFloatConstant_03;
extern const f32 EventEditorDisplayViewsFloatConstant_04;

char event_editor_display_views_text[] ATTRIBUTE_ALIGN(8) = "SPRITE NUMBER : %d";
char event_editor_display_views_text_2[] ATTRIBUTE_ALIGN(4) = "ORIGINAL SIZE : %03d X %03d";
char event_editor_display_views_text_3[] ATTRIBUTE_ALIGN(4) = "POSITION      : %3d , %3d";
char event_editor_display_views_text_4[] ATTRIBUTE_ALIGN(4) = "SCALE         : %2.1f X %2.1f";
char event_editor_display_views_text_5[] ATTRIBUTE_ALIGN(4) = "NAME          : %s";
char event_editor_display_views_text_6[] ATTRIBUTE_ALIGN(4) = "2P START -> ALPHA DRAW";
char event_editor_display_views_text_7[] ATTRIBUTE_ALIGN(4) = "*";
char event_editor_display_views_text_8[] ATTRIBUTE_ALIGN(4) = "POSITION(X)    : %5.3f";
char event_editor_display_views_text_9[] ATTRIBUTE_ALIGN(4) = "POSITION(Y)    : %5.3f";
char event_editor_display_views_text_10[] ATTRIBUTE_ALIGN(4) = "POSITION(Z)    : %5.3f";
char event_editor_display_views_text_11[] ATTRIBUTE_ALIGN(4) = "LAUNCHANGLE(X) : %2d";
char event_editor_display_views_text_12[] ATTRIBUTE_ALIGN(4) = "LAUNCHANGLE(Y) : %2d";
char event_editor_display_views_text_13[] ATTRIBUTE_ALIGN(4) = "LAUNCHANGLE(Z) : %2d";
char event_editor_display_views_text_14[] ATTRIBUTE_ALIGN(4) = "GRAVITY(X)     : %3.2f";
char event_editor_display_views_text_15[] ATTRIBUTE_ALIGN(4) = "GRAVITY(Y)     : %3.2f";
char event_editor_display_views_text_16[] ATTRIBUTE_ALIGN(4) = "GRAVITY(Z)     : %3.2f";
char event_editor_display_views_text_17[] ATTRIBUTE_ALIGN(4) = "DIFF           : 0x%04x";
char event_editor_display_views_text_18[] ATTRIBUTE_ALIGN(4) = "LAUNCH SPD     : %3.2f";
char event_editor_display_views_text_19[] ATTRIBUTE_ALIGN(4) = "SCALE          : %3.2f";
char event_editor_display_views_text_20[] ATTRIBUTE_ALIGN(4) = "NUM            : %2d";
char event_editor_display_views_text_21[] ATTRIBUTE_ALIGN(4) = "MDL NUMBER     : %2d";
char event_editor_display_views_text_22[] ATTRIBUTE_ALIGN(4) = "EFFECT NO      : %2d";
char event_editor_display_views_text_23[] ATTRIBUTE_ALIGN(4) = "EFFECT RATE    : %2d";
char event_debug_camera_mode_name[] ATTRIBUTE_ALIGN(4) = "Debug Camera Mode";

void DrawFieldAxisCross(const NJS_POINT3 *point, f32 size);
f32 atan2f(f32 y, f32 x);
f64 __frsqrte(f64 x);

typedef union EventDebugCamera {
    NJS_CAMERA camera;
    struct {
        NJS_POINT3 position;
        NJS_VECTOR direction;
    } vectors;
} EventDebugCamera;

size_assert(EventDebugCamera, sizeof(NJS_CAMERA));
static_assert(offsetof(EventDebugCamera, vectors.position) == offsetof(NJS_CAMERA, px));
static_assert(offsetof(EventDebugCamera, vectors.direction) == offsetof(NJS_CAMERA, vx));
static_assert(offsetof(EventDebugCamera, vectors.direction) + sizeof(NJS_VECTOR) == offsetof(NJS_CAMERA, roll));

s32 EventEditorDisplayViewsSignedWordValues[2];
EventDebugCamera editor_display_views_block_state;
extern const f64 EventEditorDisplayViewsDoubleConstant_01;
extern const f64 EventEditorDisplayViewsDoubleConstant_02;
extern const f64 EventEditorDisplayViewsDoubleConstant_03;
extern const f32 EventEditorDisplayViewsFloatConstant_01;
extern const f32 EventEditorDisplayViewsFloatConstant_05;

f32 EventEditorSqrt(f32 value);

#define SPRITE_PREVIEW ((const EventSpritePreview *)(EventPlaybackManagerUnsignedWordPointer + EVENT_SPRITE_PREVIEW_WORD))
#define SPRITE_SIZE (event_playback_buffer_addresses_event_package_pointer->textureSizes[SPRITE_PREVIEW->texture])
#define PARTICLE_PREVIEW ((const EventParticlePreview *)(EventPlaybackManagerUnsignedWordPointer + EVENT_PARTICLE_PREVIEW_WORD))
// Draw the selected texture at the editor's screen position and scale.
void DrawEventSpritePreview(void)
{
    NJS_TEXANIM animation;
    NJS_SPRITE sprite;

    animation.sx = SPRITE_SIZE.width;
    animation.sy = SPRITE_SIZE.height;
    animation.cx = SPRITE_SIZE.width / 2;
    animation.cy = SPRITE_SIZE.height / 2;
    animation.u1 = 0;
    animation.v1 = 0;
    animation.u2 = 255;
    animation.v2 = 255;
    animation.texid = SPRITE_PREVIEW->texture;
    sprite.tlist = event_playback_buffer_addresses_event_package_pointer->textures;
    sprite.tanim = &animation;
    sprite.ang = 0;
    sprite.sx = SPRITE_PREVIEW->scaleX;
    sprite.sy = SPRITE_PREVIEW->scaleY;
    sprite.p.x = SPRITE_PREVIEW->x + 320;
    sprite.p.y = SPRITE_PREVIEW->y + 240;

    constant_material_set(EventEditorDisplayViewsFloatConstant_02, EventEditorDisplayViewsFloatConstant_02, EventEditorDisplayViewsFloatConstant_02, EventEditorDisplayViewsFloatConstant_02);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    if (playerPeripheralPorts[1]->on & 8u) {
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        gjDrawScreenBillboard(&sprite, 0, EventEditorDisplayViewsFloatConstant_03, NJD_SPRITE_ALPHA);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    } else {
        gjDrawScreenBillboard(&sprite, 0, EventEditorDisplayViewsFloatConstant_03, 0);
    }

    njQueuePrintf(0x50014, event_editor_display_views_text, SPRITE_PREVIEW->texture);
    njQueuePrintf(0x50015, event_editor_display_views_text_2, SPRITE_SIZE.width, SPRITE_SIZE.height);
    njQueuePrintf(0x50016, event_editor_display_views_text_3, SPRITE_PREVIEW->x, SPRITE_PREVIEW->y);
    njQueuePrintf(0x50017, event_editor_display_views_text_4, SPRITE_PREVIEW->scaleX, SPRITE_PREVIEW->scaleY);
    njQueuePrintf( 0x50018, event_editor_display_views_text_5,
        (const char *)event_playback_buffer_addresses_event_package_pointer->textures->textures[SPRITE_PREVIEW->texture].filename);
    njQueuePrintf(0x50019, event_editor_display_views_text_6);
}
// Print the particle parameters and mark the preview position with an axis cross.
void DrawEventParticlePreview(void)
{
    njQueuePrintf((EventEditorDisplayViewsSignedWordValues[1] + 12) | 0x30000, event_editor_display_views_text_7);
    njQueuePrintf(0x5000C, event_editor_display_views_text_8, PARTICLE_PREVIEW->position.x);
    njQueuePrintf(0x5000D, event_editor_display_views_text_9, PARTICLE_PREVIEW->position.y);
    njQueuePrintf(0x5000E, event_editor_display_views_text_10, PARTICLE_PREVIEW->position.z);
    njQueuePrintf(0x5000F, event_editor_display_views_text_11, PARTICLE_PREVIEW->launchAngle[0]);
    njQueuePrintf(0x50010, event_editor_display_views_text_12, PARTICLE_PREVIEW->launchAngle[1]);
    njQueuePrintf(0x50011, event_editor_display_views_text_13, PARTICLE_PREVIEW->launchAngle[2]);
    njQueuePrintf(0x50012, event_editor_display_views_text_14, PARTICLE_PREVIEW->gravity.x);
    njQueuePrintf(0x50013, event_editor_display_views_text_15, PARTICLE_PREVIEW->gravity.y);
    njQueuePrintf(0x50014, event_editor_display_views_text_16, PARTICLE_PREVIEW->gravity.z);
    njQueuePrintf(0x50015, event_editor_display_views_text_17, PARTICLE_PREVIEW->spread);
    njQueuePrintf(0x50016, event_editor_display_views_text_18, PARTICLE_PREVIEW->launchSpeed);
    njQueuePrintf(0x50017, event_editor_display_views_text_19, PARTICLE_PREVIEW->scale);
    njQueuePrintf(0x50018, event_editor_display_views_text_20, PARTICLE_PREVIEW->count);
    njQueuePrintf(0x50019, event_editor_display_views_text_21, PARTICLE_PREVIEW->model);
    njQueuePrintf(0x5001A, event_editor_display_views_text_22, PARTICLE_PREVIEW->effect);
    njQueuePrintf(0x5001B, event_editor_display_views_text_23, PARTICLE_PREVIEW->effectRate);
    DrawFieldAxisCross(&PARTICLE_PREVIEW->position, EventEditorDisplayViewsFloatConstant_04);
}
// Move the point relative to the camera direction using the selected controller.
void MoveEventEditorPosition(NJS_POINT3 *position, f32 speed, s32 analog, s32 controller)
{
    Angle yaw;
    Angle pitch;
    s16 stickX;
    s16 stickY;
    look_angles(&editor_display_views_block_state.vectors.direction, &pitch, &yaw);
    if (analog == 0) {
        if (playerPeripheralPorts[controller]->on & (PDD_DGT_KU | PDD_DGT_KD | PDD_DGT_KL | PDD_DGT_KR)) {
            if (playerPeripheralPorts[controller]->on & PDD_DGT_KU) {
                if (playerPeripheralPorts[controller]->on & PDD_DGT_KL)
                    yaw += 0xA000;
                else if (playerPeripheralPorts[0]->on & PDD_DGT_KR)
                    yaw += 0x6000;
                else
                    yaw += 0x8000;
            } else if (playerPeripheralPorts[controller]->on & PDD_DGT_KD) {
                if (playerPeripheralPorts[controller]->on & PDD_DGT_KL)
                    yaw += 0xE000;
                else if (playerPeripheralPorts[controller]->on & PDD_DGT_KR)
                    yaw += 0x2000;
                else
                    yaw += 0; /* The forward direction has zero yaw offset. */

            } else if (playerPeripheralPorts[controller]->on & PDD_DGT_KL)
                yaw += 0xC000;
            else if (playerPeripheralPorts[controller]->on & PDD_DGT_KR)
                yaw += 0x4000;

            position->z += speed * njCos(yaw);
            position->x += speed * njSin(yaw);
        }
    } else {
        stickX = playerPeripheralPorts[controller]->x1 * 256;
        stickY = playerPeripheralPorts[controller]->y1 * 256;
        if (stickX > -5000 && stickX < 5000)
            stickX = 0;
        if (stickY > -5000 && stickY < 5000)
            stickY = 0;
        if (stickX != 0 || stickY != 0) {
            yaw -= (int)(EventEditorDisplayViewsDoubleConstant_01 * atan2f(stickY, stickX)) - 0x4000;
            position->z += speed * njCos(yaw);
            position->x += speed * njSin(yaw);
        }
    }
    if (playerPeripheralPorts[controller]->on & (PDD_DGT_TL | PDD_DGT_TR)) {
        if (playerPeripheralPorts[controller]->on & PDD_DGT_TL)
            position->y += speed;
        else if (playerPeripheralPorts[controller]->on & PDD_DGT_TR)
            position->y -= speed;
    }
}
// Apply the second controller's movement and aim to the event camera.
void UpdateEventEditorCamera(void)
{
    f32 radius;
    Angle angle;
    if (event_playback_lifecycle_state_word_values_7)
        njQueuePrintString(0x10007, event_debug_camera_mode_name);
    njUnitVector(&editor_display_views_block_state.vectors.direction);
    MoveEventEditorPosition(&editor_display_views_block_state.vectors.position, EventEditorDisplayViewsFloatConstant_01, 1, 1);
    if (playerPeripheralPorts[1]->on & PDD_DGT_KU)
        editor_display_views_block_state.vectors.direction.y += EventEditorDisplayViewsFloatConstant_05;
    if (playerPeripheralPorts[1]->on & PDD_DGT_KD)
        editor_display_views_block_state.vectors.direction.y -= EventEditorDisplayViewsFloatConstant_05;
    njUnitVector(&editor_display_views_block_state.vectors.direction);
    radius = editor_display_views_block_state.vectors.direction.x * editor_display_views_block_state.vectors.direction.x + editor_display_views_block_state.vectors.direction.z * editor_display_views_block_state.vectors.direction.z;
    radius = EventEditorSqrt(radius);
    angle = EventEditorDisplayViewsDoubleConstant_01 * atan2f(editor_display_views_block_state.vectors.direction.z, editor_display_views_block_state.vectors.direction.x);
    if (playerPeripheralPorts[1]->on & PDD_DGT_KL)
        angle -= 182;
    if (playerPeripheralPorts[1]->on & PDD_DGT_KR)
        angle += 182;
    editor_display_views_block_state.vectors.direction.x = radius * njCos(angle);
    editor_display_views_block_state.vectors.direction.z = radius * njSin(angle);
    njUnitVector(&editor_display_views_block_state.vectors.direction);
    njSetCamera(&editor_display_views_block_state.camera);
}
// Refine a reciprocal square-root estimate three times for positive inputs.
f32 EventEditorSqrt(f32 x)
{
    f64 estimate;

    if (x > EventEditorDisplayViewsFloatConstant_02) {
        estimate = __frsqrte(x);
        estimate = (EventEditorDisplayViewsDoubleConstant_02 * estimate) * (EventEditorDisplayViewsDoubleConstant_03 - x * (estimate * estimate));
        estimate = (EventEditorDisplayViewsDoubleConstant_02 * estimate) * (EventEditorDisplayViewsDoubleConstant_03 - x * (estimate * estimate));
        estimate = (EventEditorDisplayViewsDoubleConstant_02 * estimate) * (EventEditorDisplayViewsDoubleConstant_03 - x * (estimate * estimate));
        {
            volatile f32 result = x * estimate;
            return result;
        }
    }
    return x;
}

const f32 EventEditorDisplayViewsFloatConstant_01 =
ASSET_EventEditorDisplayViewsFloatConstant_01
;
const f32 EventEditorDisplayViewsFloatConstant_02 =
ASSET_EventEditorDisplayViewsFloatConstant_02
;
const f32 EventEditorDisplayViewsFloatConstant_03 =
ASSET_EventEditorDisplayViewsFloatConstant_03
;
const f32 EventEditorDisplayViewsFloatConstant_04 =
ASSET_EventEditorDisplayViewsFloatConstant_04
;
const f64 EventEditorDisplayViewsDoubleConstant_01 = 65536.0 / (2.0 * NJD_PI);
const f32 EventEditorDisplayViewsFloatConstant_05 =
ASSET_EventEditorDisplayViewsFloatConstant_05
;
const f64 EventEditorDisplayViewsDoubleConstant_02 =
ASSET_EventEditorDisplayViewsDoubleConstant_02
;
const f64 EventEditorDisplayViewsDoubleConstant_03 =
ASSET_EventEditorDisplayViewsDoubleConstant_03
;
