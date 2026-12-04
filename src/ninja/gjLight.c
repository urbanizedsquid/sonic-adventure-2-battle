#include "assets/main/gjLight.inc"

#include <MAIN/lighting_local.h>
#include <Dolphin/os.h>

static u32 lightMasks[5] = {
ASSET_lightMasks
};

extern u32 ginjaChannelLightMask;
extern f32 ginjaDirectionalLightDistance;

void gjCheckLightId(s32 light)
{
    // DEV: original bug: The validator accepts ID 5 for the five-entry light and mask arrays.
    if (light < 0 || light > 5) {
        OSPanic("gjLight.c", 18, "illegal Light ID.");
    }
}
// Convert the ambient RGB values to bytes and set the first GX lighting channel.
void gjSetAmbient(f32 r, f32 g, f32 b)
{
    GXColor color;

    color.r = (u8)(255.0f * r);
    color.g = (u8)(255.0f * g);
    color.b = (u8)(255.0f * b);
    color.a = 255;
    GXSetChanAmbColor(GX_COLOR0A0, color);
}
// Add or remove this light from the channel mask.
void gjSetLightSwitch(s32 light, s32 enable)
{
    gjCheckLightId(light);
    if (!enable) {
        ginjaChannelLightMask &= ~lightMasks[light];
    } else {
        ginjaChannelLightMask |= lightMasks[light];
    }
}

void gjSetLightPosition(s32 light, f32 x, f32 y, f32 z)
{
    gjCheckLightId(light);
    GXInitLightPos(&gx_light_obj_table[light], x, y, z);
}
// Convert the light color to opaque GX RGBA.
void gjSetLightColor(s32 light, f32 r, f32 g, f32 b)
{
    GXColor color;

    gjCheckLightId(light);
    color.r = (u8)(255.0f * r);
    color.g = (u8)(255.0f * g);
    color.b = (u8)(255.0f * b);
    color.a = 255;
    GXInitLightColor(&gx_light_obj_table[light], color);
}
// Position light zero opposite the vector and set the direction directly for the other lights.
void gjSetLightVector(s32 light, f32 x, f32 y, f32 z)
{
    f32 positionX;
    f32 positionY;
    f32 positionZ;

    gjCheckLightId(light);
    if (light == 0) {
        f32 scale;
        GXLightObj *target;
        scale = ginjaDirectionalLightDistance;
        positionX = scale * -x;
        positionY = scale * -y;
        positionZ = scale * -z;
        target = &gx_light_obj_table[light];
        GXInitLightPos(target, positionX, positionY, positionZ);
    } else {
        GXInitLightDir(&gx_light_obj_table[light], x, y, z);
    }
}

void gjLoadLight(s32 light)
{
    gjCheckLightId(light);
    GXLoadLightObjImm(&gx_light_obj_table[light], (GXLightID)lightMasks[light]);
}
