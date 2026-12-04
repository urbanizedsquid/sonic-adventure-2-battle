#include "assets/eventD/lens_flare_display.inc"

#include <samt/sonic/camera_position_work.h>

#include <event/lens_flare_private.h>

typedef struct {
    float x;
    float y;
    float z;
} FlareVector;
typedef struct {
    float x;
    float y;
} FlarePoint;
typedef struct {
    FlareVector position;
    int pitch;
    int yaw;
    int roll;
} FlareCamera;
extern int CurrentCameraNumber;
extern int activeCameraViewCount;
extern const camposwk *pCameraLocations[];
extern NJS_TEXLIST gLensTextureList;
extern const float EventLensFlareDisplayFloatValues[2];
extern float njUnitVector(FlareVector *);
extern float njInnerProduct(FlareVector *, FlareVector *);
extern void njPushMatrixEx(void);
extern void njUnitMatrix(void *);
extern void njRotateY(void *, int);
extern void njRotateX(void *, int);
extern void njCalcVector(void *, FlareVector *, FlareVector *);
extern void njPopMatrix(int);
extern void __njColorBlendingMode(int, int);
extern void njDisableFog(void);
extern void gjSetFog(void);
extern void njProjectScreen(void *, FlareVector *, FlarePoint *);
extern void constant_material_set(float, float, float, float);
extern void gjDrawScreenBillboard(const NJS_SPRITE *, s32, f32, u32);
extern void njEnableFog(void);
void DrawLensFlares(FlareVector *position) {
    FlarePoint screen;
    FlareVector forward;
    FlareVector direction;
    FlareVector axis;
    FlarePoint offset;
    float facing;
    float blend;
    float extent;
    float alpha;
    float inverse;
    float weight;
    float bigSize;
    FlareElement *element;
    direction.x = position->x - pCameraLocations[CurrentCameraNumber]->pos.x;
    direction.y = position->y - pCameraLocations[CurrentCameraNumber]->pos.y;
    direction.z = position->z - pCameraLocations[CurrentCameraNumber]->pos.z;
    njUnitVector(&direction);
    axis.x = 0.0f;
    axis.y = 0.0f;
    axis.z = -1.0f;
    njPushMatrixEx();
    njUnitMatrix((void *)0);
    njRotateY((void *)0, pCameraLocations[CurrentCameraNumber]->ang.y);
    njRotateX((void *)0, pCameraLocations[CurrentCameraNumber]->ang.x);
    njCalcVector((void *)0, &axis, &forward);
    njPopMatrix(1);
    facing = njInnerProduct(&forward, &direction);
    if (facing > 0.0f) {
        njSetTexture(&gLensTextureList);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njDisableFog();
        gjSetFog();
        njProjectScreen((void *)0, position, &screen);
        if (facing > 0.99f) {
            bigSize = 50.0f * (facing - 0.98f);
            bigSize *= bigSize;
            constant_material_set(0.9f * bigSize, 1.0f, 1.0f, 1.0f);
            event_lens_flare_textures_njs_sprite.p.x = screen.x;
            event_lens_flare_textures_njs_sprite.p.y = screen.y;
            if (activeCameraViewCount > 1) {
                if (CurrentCameraNumber > 0) event_lens_flare_textures_njs_sprite.p.x = 640.0f + 2.0f * screen.x;
                else event_lens_flare_textures_njs_sprite.p.x = 2.0f * screen.x;
                event_lens_flare_textures_njs_sprite.sx = 2.0f * (20.0f * bigSize);
            } else event_lens_flare_textures_njs_sprite.sx = 20.0f * bigSize;
            event_lens_flare_textures_njs_sprite.sy = 20.0f * bigSize;
            gjDrawScreenBillboard(&event_lens_flare_textures_njs_sprite, 7, -12.0f, 34);
        }
        if (facing > 0.6f) blend = 3.0f * (facing - 0.6f); else blend = 0.0f;
        blend *= blend;
        weight = blend * blend;
        offset.x = 320.0f - screen.x;
        offset.y = 240.0f - screen.y;
        constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
        event_lens_flare_textures_njs_sprite.p.x = screen.x;
        event_lens_flare_textures_njs_sprite.p.y = screen.y;
        if (activeCameraViewCount > 1) {
            if (CurrentCameraNumber > 0) event_lens_flare_textures_njs_sprite.p.x = 640.0f + 2.0f * screen.x;
            else event_lens_flare_textures_njs_sprite.p.x = 2.0f * screen.x;
            event_lens_flare_textures_njs_sprite.sx = 1.0f;
        } else event_lens_flare_textures_njs_sprite.sx = 1.0f;
        event_lens_flare_textures_njs_sprite.sy = 1.0f;
        gjDrawScreenBillboard(&event_lens_flare_textures_njs_sprite, 0, -13.0f, 34);
        element = EventGLensFlareDefinitions;
        inverse = 1.0f - weight;
        while (element->frame != -1) {
            float size;
            extent = element->size * (1.0f - inverse * element->falloff);
            size = extent;
            if (extent < 0.0f) size = 0.0f;
            alpha = weight * element->brightness;
            constant_material_set(alpha, 1.0f, 1.0f, 1.0f);
            event_lens_flare_textures_njs_sprite.p.x = screen.x + offset.x * element->position;
            event_lens_flare_textures_njs_sprite.p.y = screen.y + offset.y * element->position;
            if (activeCameraViewCount > 1) {
                if (CurrentCameraNumber > 0) event_lens_flare_textures_njs_sprite.p.x = 640.0f + 2.0f * (screen.x + offset.x * element->position);
                else event_lens_flare_textures_njs_sprite.p.x = 2.0f * (screen.x + offset.x * element->position);
                event_lens_flare_textures_njs_sprite.sx = 2.0f * size;
            } else event_lens_flare_textures_njs_sprite.sx = size;
            event_lens_flare_textures_njs_sprite.sy = size;
            gjDrawScreenBillboard(&event_lens_flare_textures_njs_sprite, element->frame, element->depth - EventLensFlareDisplayFloatValues[0], 34);
            element++;
        }
    }
    njEnableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    event_lens_flare_textures_njs_sprite.p.x = 0.0f;
    event_lens_flare_textures_njs_sprite.p.y = 0.0f;
    event_lens_flare_textures_njs_sprite.sx = 1.0f;
    event_lens_flare_textures_njs_sprite.sy = 1.0f;
}

const float EventLensFlareDisplayFloatValues[2] = {
ASSET_EventLensFlareDisplayFloatValues
};
