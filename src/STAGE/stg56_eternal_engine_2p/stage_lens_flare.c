#include <STAGE/eternal_engine_2p/lens_flare.h>
#include <MAIN/scene_fog_api.h>
#include <MAIN/particle_rectangle_api.h>
#include <MAIN/constant_material_api.h>
#include <STAGE/eternal_engine_2p/fog.h>

void DrawLensFlares(const NJS_POINT3 *position)
{
    NJS_POINT2 screen;
    NJS_VECTOR forward;
    NJS_VECTOR direction;
    NJS_VECTOR axis;
    NJS_POINT2 centerDelta;
    f32 alignment;
    LensFlareDefinition *flare;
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
        njSetTexture(&eternal_engine_2p_flare_particles_and_collision_texture_list);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njDisableFog();
        gjSetFog();
        njProjectScreen(NULL, position, &screen);
        if (alignment > 0.99f) {
            f32 size = 50.0f * (alignment - 0.98f);
            size = size * size;
            constant_material_set(0.9f * size, 1.0f, 1.0f, 1.0f);
            eternal_engine_2p_flare_particles_and_collision_njs_sprite.p.x = screen.x;
            eternal_engine_2p_flare_particles_and_collision_njs_sprite.p.y = screen.y;
            if (activeCameraViewCount > 1) {
                if (CurrentCameraNumber > 0) eternal_engine_2p_flare_particles_and_collision_njs_sprite.p.x = 640.0f + 2.0f * screen.x;
                else eternal_engine_2p_flare_particles_and_collision_njs_sprite.p.x = 2.0f * screen.x;
                eternal_engine_2p_flare_particles_and_collision_njs_sprite.sx = 2.0f * (20.0f * size);
            } else eternal_engine_2p_flare_particles_and_collision_njs_sprite.sx = 20.0f * size;
            eternal_engine_2p_flare_particles_and_collision_njs_sprite.sy = 20.0f * size;
            gjDrawScreenBillboard(&eternal_engine_2p_flare_particles_and_collision_njs_sprite, 7, -12.0f, 0x22);
        }
        if (alignment > 0.6f) falloff = 3.0f * (alignment - 0.6f);
        else falloff = 0.0f;
        falloff = falloff * falloff;
        power = falloff * falloff;
        centerDelta.x = 320.0f - screen.x;
        centerDelta.y = 240.0f - screen.y;
        constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
        eternal_engine_2p_flare_particles_and_collision_njs_sprite.p.x = screen.x;
        eternal_engine_2p_flare_particles_and_collision_njs_sprite.p.y = screen.y;
        if (activeCameraViewCount > 1) {
            if (CurrentCameraNumber > 0) eternal_engine_2p_flare_particles_and_collision_njs_sprite.p.x = 640.0f + 2.0f * screen.x;
            else eternal_engine_2p_flare_particles_and_collision_njs_sprite.p.x = 2.0f * screen.x;
            eternal_engine_2p_flare_particles_and_collision_njs_sprite.sx = 1.0f;
        } else eternal_engine_2p_flare_particles_and_collision_njs_sprite.sx = 1.0f;
        eternal_engine_2p_flare_particles_and_collision_njs_sprite.sy = 1.0f;
        gjDrawScreenBillboard(&eternal_engine_2p_flare_particles_and_collision_njs_sprite, 0, -13.0f, 0x22);
        flare = EternalEngine2pGLensFlareDefinitions;
        inverse = 1.0f - power;
        for (; flare->textureIndex != -1; ++flare) {
            f32 candidateScale = flare->scale * (1.0f - inverse * flare->scaleFalloff);
            f32 size = candidateScale;
            if (candidateScale < 0.0f) size = 0.0f;
            constant_material_set(power * flare->alpha, 1.0f, 1.0f, 1.0f);
            eternal_engine_2p_flare_particles_and_collision_njs_sprite.p.x = screen.x + centerDelta.x * flare->offsetRatio;
            eternal_engine_2p_flare_particles_and_collision_njs_sprite.p.y = screen.y + centerDelta.y * flare->offsetRatio;
            if (activeCameraViewCount > 1) {
                if (CurrentCameraNumber > 0) eternal_engine_2p_flare_particles_and_collision_njs_sprite.p.x = 640.0f + 2.0f * (screen.x + centerDelta.x * flare->offsetRatio);
                else eternal_engine_2p_flare_particles_and_collision_njs_sprite.p.x = 2.0f * (screen.x + centerDelta.x * flare->offsetRatio);
                eternal_engine_2p_flare_particles_and_collision_njs_sprite.sx = 2.0f * size;
            } else eternal_engine_2p_flare_particles_and_collision_njs_sprite.sx = size;
            eternal_engine_2p_flare_particles_and_collision_njs_sprite.sy = size;
            gjDrawScreenBillboard(&eternal_engine_2p_flare_particles_and_collision_njs_sprite, flare->textureIndex, flare->priority - 10.0f, 0x22);
        }
    }
    njEnableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    eternal_engine_2p_flare_particles_and_collision_njs_sprite.p.x = 0.0f;
    eternal_engine_2p_flare_particles_and_collision_njs_sprite.p.y = 0.0f;
    eternal_engine_2p_flare_particles_and_collision_njs_sprite.sx = 1.0f;
    eternal_engine_2p_flare_particles_and_collision_njs_sprite.sy = 1.0f;
}

void FogZoneUpdate(task *tp)
{
}

void FogZoneDrawLate(task *tp)
{
    if ((!(tp->twp->ang.x & 1)) || IsNearestFogZone(tp))
  {
        DrawLensFlares(&tp->twp->pos);
    }
}

void FogZoneDestroy(task *tp)
{
    UnregisterFogZone( tp );
}
