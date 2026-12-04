/** Wild Canyon fog and lens-flare rendering around the current view. */
#include "assets/stg16D/stage_fog.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char wild_canyon_lens01_label[7] __attribute__((aligned(4))) = "lens01";
char wild_canyon_lens02_label[7] __attribute__((aligned(4))) = "lens02";
char wild_canyon_lens03_label[7] __attribute__((aligned(4))) = "lens03";
char wild_canyon_lens04_label[7] __attribute__((aligned(4))) = "lens04";
char wild_canyon_lens05_label[7] __attribute__((aligned(4))) = "lens05";
char wild_canyon_lens06_label[7] __attribute__((aligned(4))) = "lens06";
char wild_canyon_lens07_label[7] __attribute__((aligned(4))) = "lens07";
char wild_canyon_panlight_text[9] __attribute__((aligned(4))) = "panlight";

NJS_TEXNAME wild_canyon_lens_texture_resources_texture_list_names[8] = {
#include "assets/stg16D/wild_canyon_lens_texture_resources_texture_list_names.inc"
    { wild_canyon_lens_texture_resources_texture_list_names_fields_0(wild_canyon_lens01_label) },
    { wild_canyon_lens_texture_resources_texture_list_names_fields_1(wild_canyon_lens02_label) },
    { wild_canyon_lens_texture_resources_texture_list_names_fields_2(wild_canyon_lens03_label) },
    { wild_canyon_lens_texture_resources_texture_list_names_fields_3(wild_canyon_lens04_label) },
    { wild_canyon_lens_texture_resources_texture_list_names_fields_4(wild_canyon_lens05_label) },
    { wild_canyon_lens_texture_resources_texture_list_names_fields_5(wild_canyon_lens06_label) },
    { wild_canyon_lens_texture_resources_texture_list_names_fields_6(wild_canyon_lens07_label) },
    { wild_canyon_lens_texture_resources_texture_list_names_fields_7(wild_canyon_panlight_text) },
};

NJS_TEXLIST wild_canyon_lens_texture_resources_texture_list = {
#include "assets/stg16D/wild_canyon_lens_texture_resources_texture_list.inc"
    wild_canyon_lens_texture_resources_texture_list_fields_0(wild_canyon_lens_texture_resources_texture_list_names)
};

#include "samt/ninja/njdraw.h"

typedef struct {
    Sint32 textureIndex;
    Float offsetRatio;
    Float scale;
    Float scaleFalloff;
    Float alpha;
    Float priority;
} GC_LENS_FLARE;
size_assert(GC_LENS_FLARE, 24);

NJS_TEXANIM wild_canyon_lens_texture_resources_texture_animation[8] = {
ASSET_wild_canyon_lens_texture_resources_texture_animation
};

NJS_SPRITE wild_canyon_lens_texture_resources_sprite = {
#include "assets/stg16D/wild_canyon_lens_texture_resources_sprite.inc"
    wild_canyon_lens_texture_resources_sprite_fields_0(&wild_canyon_lens_texture_resources_texture_list, wild_canyon_lens_texture_resources_texture_animation)
};

GC_LENS_FLARE wild_canyon_lens_gcflares[11] = {
ASSET_wild_canyon_lens_gcflares
};

#include <common/stage_fog.h>

extern task *wild_canyon_cleanup_task_state_task;
// Release the fog manager and restore the disabled fog state.
void FogGCManagerFree(void)
{
    if (wild_canyon_cleanup_task_state_task) {
        DestroyTask(wild_canyon_cleanup_task_state_task);
        wild_canyon_cleanup_task_state_task = NULL;
        currentGameFogData = NULL;
    }
    gjSetFogType(0);
    gjSetFogRange(-10.0f, -100000.0f);
    njSetFogColor(0xFFFFFFFF);
    /* Both disable calls are present in the original. */
    njDisableFog();
    njDisableFog();
    gjSetFog();
}








#include "sa2b_types.h"

#include <MAIN/camera_position_api.h>
#include "samt/sonic/task.h"

#include "samt/ninja/njdraw.h"

#include "samt/ninja/njmatrix.h"

#include <stddef.h>





extern s32 activeCameraViewCount;

extern NJS_TEXLIST wild_canyon_lens_texture_resources_texture_list;

extern NJS_SPRITE wild_canyon_lens_texture_resources_sprite;

extern GC_LENS_FLARE wild_canyon_lens_gcflares[];

extern void constant_material_set(f32, f32, f32, f32);

extern void gjDrawScreenBillboard(const NJS_SPRITE *, s32, f32, u32);

extern void gjSetFog(void);

void DrawLensFlares(const NJS_POINT3 *);

typedef char sprite_size_check[sizeof(NJS_SPRITE) == 32 ? 1 : -1];

typedef char sprite_texture_check[offsetof(NJS_SPRITE, tlist) == 24 ? 1 : -1];

typedef char sprite_anim_check[offsetof(NJS_SPRITE, tanim) == 28 ? 1 : -1];

typedef char sprite_scale_check[offsetof(NJS_SPRITE, sx) == 12 ? 1 : -1];

typedef char sprite_anim_size_check[sizeof(NJS_TEXANIM) == 20 ? 1 : -1];

typedef char flare_size_check[sizeof(GC_LENS_FLARE) == 24 ? 1 : -1];

typedef char flare_alpha_check[offsetof(GC_LENS_FLARE, alpha) == 16 ? 1 : -1];






/* Shared light rendering; assets and mutable sprite remain original-owned. */

void DrawLensFlares(const NJS_POINT3 *position)

{
    NJS_POINT2 screen;
    NJS_VECTOR forward;
    NJS_VECTOR direction;
    NJS_VECTOR axis;
    NJS_POINT2 centerDelta;
    f32 alignment;
    GC_LENS_FLARE *flare;
    direction.x = position->x - pCameraLocations[CurrentCameraNumber]->pos.x;
    direction.y = position->y - pCameraLocations[CurrentCameraNumber]->pos.y;
    direction.z = position->z - pCameraLocations[CurrentCameraNumber]->pos.z;
    njUnitVector(&direction);
    axis.x = 0.0f;
    axis.y = 0.0f;
    axis.z = -1.0f;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateY(NULL, pCameraLocations[CurrentCameraNumber]->ang.y);
    njRotateX(NULL, pCameraLocations[CurrentCameraNumber]->ang.x);
    njCalcVector(NULL, &axis, &forward);
    njPopMatrix(1);
    alignment = njInnerProduct(&forward, &direction);
    if (alignment > 0.0f) {
        f32 inverse;
        f32 power;
        f32 falloff;
        njSetTexture(&wild_canyon_lens_texture_resources_texture_list);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njDisableFog();
        gjSetFog();
        njProjectScreen(NULL, position, &screen);
        if (alignment > 0.99f) {
            f32 size = 50.0f * (alignment - 0.98f);
            size = size * size;
            constant_material_set(0.9f * size, 1.0f, 1.0f, 1.0f);
            wild_canyon_lens_texture_resources_sprite.p.x = screen.x;
            wild_canyon_lens_texture_resources_sprite.p.y = screen.y;
            if (activeCameraViewCount > 1) {
                if (CurrentCameraNumber > 0) wild_canyon_lens_texture_resources_sprite.p.x = 640.0f + 2.0f * screen.x;
                else wild_canyon_lens_texture_resources_sprite.p.x = 2.0f * screen.x;
                wild_canyon_lens_texture_resources_sprite.sx = 2.0f * (20.0f * size);
            } else wild_canyon_lens_texture_resources_sprite.sx = 20.0f * size;
            wild_canyon_lens_texture_resources_sprite.sy = 20.0f * size;
            gjDrawScreenBillboard(&wild_canyon_lens_texture_resources_sprite, 7, -12.0f, 0x22);
        }
        if (alignment > 0.6f) falloff = 3.0f * (alignment - 0.6f);
        else falloff = 0.0f;
        falloff = falloff * falloff;
        power = falloff * falloff;
        centerDelta.x = 320.0f - screen.x;
        centerDelta.y = 240.0f - screen.y;
        constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
        wild_canyon_lens_texture_resources_sprite.p.x = screen.x;
        wild_canyon_lens_texture_resources_sprite.p.y = screen.y;
        if (activeCameraViewCount > 1) {
            if (CurrentCameraNumber > 0) wild_canyon_lens_texture_resources_sprite.p.x = 640.0f + 2.0f * screen.x;
            else wild_canyon_lens_texture_resources_sprite.p.x = 2.0f * screen.x;
            wild_canyon_lens_texture_resources_sprite.sx = 1.0f;
        } else wild_canyon_lens_texture_resources_sprite.sx = 1.0f;
        wild_canyon_lens_texture_resources_sprite.sy = 1.0f;
        gjDrawScreenBillboard(&wild_canyon_lens_texture_resources_sprite, 0, -13.0f, 0x22);
        flare = wild_canyon_lens_gcflares;
        inverse = 1.0f - power;
        for (; flare->textureIndex != -1; ++flare) {
            f32 candidateScale = flare->scale * (1.0f - inverse * flare->scaleFalloff);
            f32 size = candidateScale;
            if (candidateScale < 0.0f) size = 0.0f;
            constant_material_set(power * flare->alpha, 1.0f, 1.0f, 1.0f);
            wild_canyon_lens_texture_resources_sprite.p.x = screen.x + centerDelta.x * flare->offsetRatio;
            wild_canyon_lens_texture_resources_sprite.p.y = screen.y + centerDelta.y * flare->offsetRatio;
            if (activeCameraViewCount > 1) {
                if (CurrentCameraNumber > 0) wild_canyon_lens_texture_resources_sprite.p.x = 640.0f + 2.0f * (screen.x + centerDelta.x * flare->offsetRatio);
                else wild_canyon_lens_texture_resources_sprite.p.x = 2.0f * (screen.x + centerDelta.x * flare->offsetRatio);
                wild_canyon_lens_texture_resources_sprite.sx = 2.0f * size;
            } else wild_canyon_lens_texture_resources_sprite.sx = size;
            wild_canyon_lens_texture_resources_sprite.sy = size;
            gjDrawScreenBillboard(&wild_canyon_lens_texture_resources_sprite, flare->textureIndex, flare->priority - 10.0f, 0x22);
        }
    }
    njEnableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    wild_canyon_lens_texture_resources_sprite.p.x = 0.0f;
    wild_canyon_lens_texture_resources_sprite.p.y = 0.0f;
    wild_canyon_lens_texture_resources_sprite.sx = 1.0f;
    wild_canyon_lens_texture_resources_sprite.sy = 1.0f;
}




/* Actual original pool ends with four unreferenced zero bytes after the last float.
 * The storage type/spelling is inferred; this ordinary definition preserves those bytes. */
const unsigned int stg16D_stg16D_28_originalUnreferencedStorage = 0;

#include <sa2b_types.h>
#include <samt/sonic/task.h>

task *wild_canyon_cleanup_task_state_task;
