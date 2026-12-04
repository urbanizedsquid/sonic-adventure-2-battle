/** Metal Harbor's large water-impact effects using the shared splash task. */
#include "assets/stg10D/big_splash_collision.inc"

#include "include/STAGE/stg10_metal_harbor/contact_runtime_private.h"

NJS_VECTOR metal_harbor_contact_collision_and_display_vectors = {
ASSET_metal_harbor_contact_collision_and_display_vectors
};

NJS_POLYGON_VTX metal_harbor_contact_collision_and_display_njs_polygon_vtx_records[4] = {
    { 0.0f, 0.0f, 0.5f, 0 },
    { 0.0f, 480.0f, 0.5f, 0 },
    { 640.0f, 0.0f, 0.5f, 0 },
    { 640.0f, 480.0f, 0.5f, 0 },
};

CCL_INFO metal_harbor_contact_collision_and_display_collision_shapes_1[2] = {
ASSET_metal_harbor_contact_collision_and_display_collision_shapes_1
};

CCL_INFO metal_harbor_contact_collision_and_display_collision_shapes_2[2] = {
ASSET_metal_harbor_contact_collision_and_display_collision_shapes_2
};

CCL_INFO metal_harbor_contact_collision_and_display_collision_shapes_3 = {
ASSET_metal_harbor_contact_collision_and_display_collision_shapes_3
};

char FootstepTaskName[17] __attribute__((aligned(8))) = "ObjectAsiotoExec";
f32 FootstepContactDotThreshold =
ASSET_FootstepContactDotThreshold
;

#include "assets/stg10D/big_splash.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern char metal_harbor_pasha01_label[8];
extern char metal_harbor_pasha03_label[8];
extern char metal_harbor_water01_label[8];

char metal_harbor_pasha01_label[8] __attribute__((aligned(4))) = "pasha01";

char metal_harbor_pasha03_label[8] __attribute__((aligned(4))) = "pasha03";

char metal_harbor_water01_label[8] __attribute__((aligned(4))) = "water01";

extern char metal_harbor_water02_label[8];
extern char metal_harbor_water03_label[8];
extern char metal_harbor_water04_label[8];
extern char metal_harbor_water05_label[8];
extern char metal_harbor_water06_label[8];
extern char metal_harbor_water07_label[8];
extern char metal_harbor_water08_label[8];
extern NJS_TEXNAME metal_harbor_stage_texture_names_1[2];
extern NJS_TEXNAME metal_harbor_stage_texture_names_2[8];

char metal_harbor_water02_label[8] __attribute__((aligned(4))) = "water02";

char metal_harbor_water03_label[8] __attribute__((aligned(4))) = "water03";

char metal_harbor_water04_label[8] __attribute__((aligned(4))) = "water04";

char metal_harbor_water05_label[8] __attribute__((aligned(4))) = "water05";

char metal_harbor_water06_label[8] __attribute__((aligned(4))) = "water06";

char metal_harbor_water07_label[8] __attribute__((aligned(4))) = "water07";

char metal_harbor_water08_label[8] __attribute__((aligned(4))) = "water08";

NJS_TEXNAME metal_harbor_stage_texture_names_1[2] = {
#include "assets/stg10D/metal_harbor_stage_texture_names_1.inc"
    { metal_harbor_stage_texture_names_1_fields_0(metal_harbor_pasha01_label) },
    { metal_harbor_stage_texture_names_1_fields_1(metal_harbor_pasha03_label) },
};

NJS_TEXNAME metal_harbor_stage_texture_names_2[8] = {
#include "assets/stg10D/metal_harbor_stage_texture_names_2.inc"
    { metal_harbor_stage_texture_names_2_fields_0(metal_harbor_water01_label) },
    { metal_harbor_stage_texture_names_2_fields_1(metal_harbor_water02_label) },
    { metal_harbor_stage_texture_names_2_fields_2(metal_harbor_water03_label) },
    { metal_harbor_stage_texture_names_2_fields_3(metal_harbor_water04_label) },
    { metal_harbor_stage_texture_names_2_fields_4(metal_harbor_water05_label) },
    { metal_harbor_stage_texture_names_2_fields_5(metal_harbor_water06_label) },
    { metal_harbor_stage_texture_names_2_fields_6(metal_harbor_water07_label) },
    { metal_harbor_stage_texture_names_2_fields_7(metal_harbor_water08_label) },
};
#define BIG_SPLASH_HAS_POLYGON_STREAM
#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXNAME metal_harbor_stage_texture_names_1[2];

/* The retail list spans two adjacent texture-name arrays. */
NJS_TEXLIST BigSplashTextures = {
#include "assets/stg10D/BigSplashTextures.inc"
    BigSplashTextures_fields_0(metal_harbor_stage_texture_names_1)
};
