#include "assets/advertiseD/menu_camera_and_lighting.inc"

#include <include/menu/advertise/menu_framework_api.h>

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

typedef struct {
    Sint32 unknown[4];
    NJS_VECTOR position;
    Sint32 pitch;
    Sint32 yaw;
    Sint32 opaqueWordBeforeVelocity;
    NJS_VECTOR velocity;
    Sint32 target;
} MenuCameraState56;
typedef char MenuCameraState56Layout[(
    sizeof(MenuCameraState56) == 56 &&
    offsetof(MenuCameraState56, unknown) == 0 &&
    offsetof(MenuCameraState56, position) == 16 &&
    offsetof(MenuCameraState56, pitch) == 28 &&
    offsetof(MenuCameraState56, yaw) == 32 &&
    offsetof(MenuCameraState56, opaqueWordBeforeVelocity) == 36 &&
    offsetof(MenuCameraState56, velocity) == 40 &&
    offsetof(MenuCameraState56, target) == 52
) ? 1 : -1];

extern MenuCameraState56 advertise_menu_camera_and_lighting_menu_camera_state56;

MenuCameraState56 advertise_menu_camera_and_lighting_menu_camera_state56 = {
ASSET_advertise_menu_camera_and_lighting_menu_camera_state56
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>
#include "samt/sonic/light.h"

extern LIGHT advertise_menu_camera_and_lighting_lighting_values[2];

LIGHT advertise_menu_camera_and_lighting_lighting_values[2] = {
ASSET_advertise_menu_camera_and_lighting_lighting_values
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

extern Float cameraMenuLabelX;
extern Float cameraMenuLabelY;
extern Float cameraMenuLabelRowSpacing;

Float cameraMenuLabelX =
ASSET_lbl_91_data_907E8
;

Float cameraMenuLabelY =
ASSET_lbl_91_data_907EC
;

Float cameraMenuLabelRowSpacing =
ASSET_lbl_91_data_907F0
;

MenuTextures advertise_menu_camera_and_lighting_menu_textures[5] = {
ASSET_advertise_menu_camera_and_lighting_menu_textures
};

NJS_POINT3 advertise_menu_camera_and_lighting_positions_01[13] = {
ASSET_advertise_menu_camera_and_lighting_positions_01
};

NJS_POINT3 advertise_menu_camera_and_lighting_positions_02 = {
ASSET_advertise_menu_camera_and_lighting_positions_02
};

char advertise_menu_camera_and_lighting_tutorialexec_name[] = {
ASSET_advertise_menu_camera_and_lighting_tutorialexec_name
};
char advertise_menu_camera_and_lighting_tutorial_name[] = {
ASSET_advertise_menu_camera_and_lighting_tutorial_name
};
