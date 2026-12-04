#include <include/menu/advertise/menu_input.h>

AD_MATCH_SETTINGS advertise_match_settings_state_ad_match_settings;

#include <stddef.h>

/* fn_91_37A7C copies this entire menu draw state. */
typedef struct {
    float listX;
    float listY;
    float overlay;
    AdvertiseStageNumber firstRow;
    AdvertiseStageNumber helpPosition;
} MenuDrawState20;
size_assert(MenuDrawState20,20);
static_assert(offsetof(MenuDrawState20,firstRow)==12);
static_assert(offsetof(MenuDrawState20,helpPosition)==16);
task *advertise_character_menu_draw_task_pointer_02;
MenuDrawState20 AdvertiseMatchSettingsMatchMenuDraw ATTRIBUTE_ALIGN(8);

#include "include/menu/advertise/character_menu_draw.h"

AD_OBJECT_MENU_MATRIX advertise_character_menu_draw_ad_object_menu_matrix_values[12];

/* Canonical motion fields and Ninja camera used by the current menu renderer. */
size_assert(AD_OBJECT_MENU_MOTION,204);

size_assert(NJS_CAMERA,40);

int characterMenuQueuedModelLightIndex;

int characterMenuQueuedModelCount;

task *advertise_character_menu_draw_task_pointer_01;

NJS_CAMERA advertise_character_menu_draw_njs_camera;

AD_OBJECT_MENU_MOTION advertise_character_menu_draw_ad_object_menu_motion ATTRIBUTE_ALIGN(32);
