#ifndef ADVERTISE_CAMERA_MENU_PRIVATE_H
#define ADVERTISE_CAMERA_MENU_PRIVATE_H

#include <samt/core.h>
#include <samt/ninja/njdraw.h>
#include <samt/sonic/task.h>
#include <stddef.h>

typedef struct CameraMenuMotion {
    f32 alpha;
    f32 listAlpha;
    f32 slide;
    f32 scroll;
    NJS_POINT3 position;
    Angle pitch;
    Angle yaw;
    s32 rotationTailWord;
    NJS_VECTOR velocity;
    int target;
} CameraMenuMotion;

typedef struct CameraMenuState {
    int mode;
    int state;
    int changed;
    int resourcesLoaded;
    int showModel;
    int modelVisibilityState;
    int modelChanged;
    int modelChangeTail;
    int transitionMode;
    int showLabels;
    int labelVisibilityState;
    int labelsChanged;
    int labelChangeTail;
    int top;
    int showSlide;
    int slideVisibilityState;
    int slideChanged;
    int slideChangeTail;
    int selection;
    int texture;
    int scroll;
    s8 assetLoaded[5];
} CameraMenuState;

typedef struct CameraMenuModel {
    const void *model;
    NJS_TEXLIST *textures;
} CameraMenuModel;

size_assert(CameraMenuMotion, 0x38);
size_assert(CameraMenuState, 0x5C);
size_assert(CameraMenuModel, 8);
static_assert(offsetof(CameraMenuMotion, position) == 0x10);
static_assert(offsetof(CameraMenuState, resourcesLoaded) == 0xC);
static_assert(offsetof(CameraMenuState, assetLoaded) == 0x54);

extern CameraMenuMotion advertise_camera_menu_motion_state_camera_menu_motion;
extern CameraMenuMotion advertise_menu_camera_and_lighting_menu_camera_state56;
extern CameraMenuState advertise_camera_menu_selection_state_camera_menu_state;
extern CameraMenuModel advertise_tutorial_draw_page_model_pointer_table[5];
extern NJS_TEXANIM advertise_model_texture_animation_values[24];
extern NJS_TEXLIST advertise_model_texture_list_01;

#endif
