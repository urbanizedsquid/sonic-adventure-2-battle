#include "assets/main/lighting.inc"

#include "MAIN/lighting_local.h"

LIGHT_GC light_gc_table[12];
LIGHT stageLightRecords[12];

s8 currentStageLightIndex;
s8 defaultObjectLightIndex;
s8 playerActiveStageLightIndex[2] ATTRIBUTE_ALIGN(4);
s8 playerLightIndices[2] ATTRIBUTE_ALIGN(4);

void ApplyIndexedLight(s32 index)
{
    LIGHT_GC *gc = &light_gc_table[index];
    LIGHT *light = &stageLightRecords[index];
    NJS_VECTOR direction;
    GXColor color;
    NJS_VECTOR transformed;
    if (gc->flag & 1) {
        direction.x = gc->x;
        direction.y = gc->y;
        direction.z = gc->z;
        gjSetAmbient(gc->ar, gc->ag, gc->ab);
        gjSetLightColor(0, gc->lr, gc->lg, gc->lb);
    } else {
        direction.x = light->x;
        direction.y = light->y;
        direction.z = light->z;
        gjSetAmbient(light->ambient * light->r, light->ambient * light->g, light->ambient * light->b);
        gjSetLightColor(0, light->r * light->inten, light->g * light->inten, light->b * light->inten);
    }
    GXInitLightAttn(&gx_light_obj_table[0], lighting_float_zero, lighting_float_zero, lighting_float_one, stageLightConstantDistanceAttenuation, lighting_float_zero, stageLightQuadraticDistanceAttenuation);
    color = indexedLightOpaqueWhite;
    GXSetChanMatColor(GX_COLOR1, color);
    gjSetLightSwitch(0, 1);
    njCalcVector(NULL, &direction, &transformed);
    gjSetLightVector(0, transformed.x, transformed.y, transformed.z);
    direction.x *= stageLightDirectionScale;
    direction.y *= stageLightDirectionScale;
    direction.z *= stageLightDirectionScale;
    njCalcPoint(NULL, &direction, &direction);
    gjSetLightPosition(0, direction.x, direction.y, direction.z);
    gjLoadLight(0);
}

void ApplyPlayerLight(s32 player)
{
    s32 index = playerActiveStageLightIndex[player & 1];
    LIGHT *light = &stageLightRecords[index];
    LIGHT_GC *gc = &light_gc_table[index];
    NJS_VECTOR direction;
    GXColor color;
    NJS_VECTOR transformed;
    if (gc->flag & 1) {
        direction.x = gc->x;
        direction.y = gc->y;
        direction.z = gc->z;
        gjSetAmbient(gc->ar, gc->ag, gc->ab);
        gjSetLightColor(0, gc->lr, gc->lg, gc->lb);
    } else {
        direction.x = light->x;
        direction.y = light->y;
        direction.z = light->z;
        gjSetAmbient(light->ambient * light->r, light->ambient * light->g, light->ambient * light->b);
        gjSetLightColor(0, light->r * light->inten, light->g * light->inten, light->b * light->inten);
    }
    GXInitLightAttn(&gx_light_obj_table[0], lighting_float_zero, lighting_float_zero, lighting_float_one, stageLightConstantDistanceAttenuation, lighting_float_zero, stageLightQuadraticDistanceAttenuation);
    color = playerLightOpaqueWhite;
    GXSetChanMatColor(GX_COLOR1, color);
    gjSetLightSwitch(0, 1);
    njCalcVector(NULL, &direction, &transformed);
    gjSetLightVector(0, transformed.x, transformed.y, transformed.z);
    direction.x *= stageLightDirectionScale;
    direction.y *= stageLightDirectionScale;
    direction.z *= stageLightDirectionScale;
    njCalcPoint(NULL, &direction, &direction);
    gjSetLightPosition(0, direction.x, direction.y, direction.z);
    gjLoadLight(0);
}

void SetPlayerLightIndex(s32 index, s32 player)
{
    playerActiveStageLightIndex[player & 1] = (s8)index;
}

void SetDefaultObjectLightIndex(s32 index) { defaultObjectLightIndex = (s8)index; }

void SetDefaultPlayerLightIndex(s32 index) { currentStageLightIndex = (s8)index; }

void SetGlobalLightAmbient(s32 index, f32 ambient) { stageLightRecords[index].ambient = ambient; }

void SetLightRecord(u32 index, LIGHT *light) { stageLightRecords[index] = *light; }

void InitLightState(void)
{
    currentStageLightIndex = 0;
    defaultObjectLightIndex = 2;
    playerActiveStageLightIndex[0] = 0;
    playerActiveStageLightIndex[1] = 0;
    playerLightIndices[0] = 0;
    playerLightIndices[1] = 0;
    gjSetLightSwitch(0, 1);
    gjSetLightSwitch(1, 0);
    gjSetLightSwitch(2, 0);
    gjSetLightSwitch(3, 0);
    gjSetLightSwitch(4, 0);
}

const GXColor playerLightOpaqueWhite = {255, 255, 255, 255};
const GXColor indexedLightOpaqueWhite = {255, 255, 255, 255};
const f32 lighting_float_zero =
ASSET_lighting_float_zero
;
const f32 lighting_float_one =
ASSET_lighting_float_one
;
const f32 stageLightConstantDistanceAttenuation =
ASSET_stageLightConstantDistanceAttenuation
;
const f32 stageLightQuadraticDistanceAttenuation =
ASSET_stageLightQuadraticDistanceAttenuation
;
const f32 stageLightDirectionScale =
ASSET_stageLightDirectionScale
;
