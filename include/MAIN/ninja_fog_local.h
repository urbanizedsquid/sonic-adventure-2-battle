#include <MAIN/scene_draw_api.h>
#ifndef MAIN_NINJA_FOG_LOCAL_H
#define MAIN_NINJA_FOG_LOCAL_H
#include <MAIN/ninja_projection.h>
#include <Dolphin/GX/GXPixel.h>
#include <Dolphin/mtx.h>
#include <stl/stddef.h>

typedef char fog_color_size_assert[sizeof(GXColor) == 4 ? 1 : -1];
typedef char fog_matrix_size_assert[sizeof(Mtx44) == 0x40 ? 1 : -1];
typedef char fog_projection_size_assert[sizeof(NinjaProjection) == 0x58 ? 1 : -1];
typedef char fog_near_offset_assert[offsetof(NinjaProjection, nearClip) == 0x44 ? 1 : -1];
typedef char fog_far_offset_assert[offsetof(NinjaProjection, farClip) == 0x48 ? 1 : -1];

extern NinjaProjection ninjaProjectionState;
extern GXColor ginjaFogColor;
extern f32 ginjaFogStart;
extern f32 ginjaFogEnd;
extern GXFogType gx_fog_type;
extern u8 ginjaFogSuspended;
extern s8 ginjaFogEnabled;

void gjSuspendFog(void);
void gjResumeFog(void);


void njSetFogColor(u32 rgba);
void gjSetFogRange(f32 start, f32 end);
void gjSetFogType(GXFogType type);

#endif
