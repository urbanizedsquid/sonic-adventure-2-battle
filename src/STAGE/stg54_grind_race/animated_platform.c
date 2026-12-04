#include <include/MAIN/set_manager.h>
#include <MAIN/player_common_local.h>
#include <MAIN/ninja_motion_local.h>
#include <MAIN/sound_voice_api.h>
#include <include/MAIN/motion.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njtexture.h>

/* These declarations follow the actual land-manager and motion-setup providers. */
void *LandAllocMobileObject(void);
void LandRemoveMobileEntry(task *, void *);
void LandFreeMobileObject(void *);
void LandAddMobileEntry(u32, task *, void *);
void njStartChunkMotion(NJS_MOTION *, Float);
s8 SE_CallTimed(s32, const void *, s32, s32, s16);
float fabsf(float);

extern f32 grind_race_animated_platform_float_value_2;
extern f32 grind_race_animated_platform_float_value;
extern s32 grind_race_animated_platform_word_values;
extern s32 grind_race_animated_platform_word_values_2;
extern NJS_TEXLIST pyramid_cave_2p_ship_geometry_texture_list;
extern NJS_MOTION pyramid_cave_2p_ship_geometry_motion;
extern NJS_CNK_OBJECT pyramid_cave_2p_ship_geometry_object_01;
extern NJS_OBJECT pyramid_cave_2p_ship_geometry_object_02;

void ObjectShipDisp(task *);
void ObjectShipExec(task *);
void ObjectShipDest(task *);

void ObjectShip(task *tp) {
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = ObjectShipDisp;
        tp->exec = ObjectShipExec;
        tp->dest = ObjectShipDest;
        tp->work.f = 0.0f;
        if ((int)fabsf(tp->twp->scl.z) % 2 == 0) {
            NJS_OBJECT *object = LandAllocMobileObject();
            tp->awp = (anywk *)object;
            *object = pyramid_cave_2p_ship_geometry_object_02;
            object->evalflags &= ~7;
            object->scl[0] = object->scl[1] = object->scl[2] = 1.0f + tp->twp->scl.x;
            object->ang.x = 0;
            object->ang.y = work->ang.y;
            object->ang.z = 0;
            object->pos.x = work->pos.x;
            object->pos.y = work->pos.y;
            object->pos.z = work->pos.z;
            LandAddMobileEntry(1, tp, object);
        }
        else tp->awp = 0;
    }
}

void ObjectShipDest(task *tp) {
    NJS_OBJECT *object;
    if (object = (NJS_OBJECT *)tp->awp) {
        LandRemoveMobileEntry(tp, object);
        LandFreeMobileObject(tp->awp);
    }
    tp->awp = 0;
}

/** Runs the ship animation while fading its sound with distance to the nearer racer. */
void ObjectShipExec(task *tp) {
    taskwk *work = tp->twp;
    NJS_VECTOR translation;
    NJS_VECTOR scale;
    MotionAngles angle;
    NJS_VECTOR position;
    float distance;
    int volume;
    if (!CheckRangeOut(tp)) {
        {
            NJS_OBJECT *object = (NJS_OBJECT *)tp->awp;
            if (object) {
                njStartChunkMotion(&pyramid_cave_2p_ship_geometry_motion, tp->work.f);
                NinjaReadMotionNodeTransforms(&pyramid_cave_2p_ship_geometry_object_01, &translation, angle.elements, &scale, 0);
                object->ang.x = angle.value.x;
                if (EitherPlayerWithinSphere(&object->pos, 10.0f + 500.0f * (1.0f + tp->twp->scl.x))) work->flag |= 0x100;
                else work->flag &= ~0x100;
            }
        }
        position = work->pos;
        distance = njDistanceP2P(&playertwp[0]->pos, &position);
        if (sa2GameState.TWO_PLAYER && playertwp[1]) {
            float other = njDistanceP2P(&playertwp[1]->pos, &position);
            if (other < distance) distance = other;
        }
        if (distance < grind_race_animated_platform_float_value_2) {
            if (distance <= grind_race_animated_platform_float_value) volume = grind_race_animated_platform_word_values;
            else if (distance >= grind_race_animated_platform_float_value_2) volume = grind_race_animated_platform_word_values_2;
            else volume = grind_race_animated_platform_word_values_2 + (grind_race_animated_platform_word_values - grind_race_animated_platform_word_values_2) * ((grind_race_animated_platform_float_value_2 - distance) / (grind_race_animated_platform_float_value_2 - grind_race_animated_platform_float_value));
            SE_CallTimed(10, tp, 1, 0, 15);
            SE_SetVoiceVolume(tp, -1, (signed char)volume);
        }
        tp->work.f += 0.667f * (1.0f + tp->twp->scl.y);
        if (tp->work.f > pyramid_cave_2p_ship_geometry_motion.nbFrame - 1) tp->work.f = 0.0f;
        if (tp->work.f < 0.0f) tp->work.f = pyramid_cave_2p_ship_geometry_motion.nbFrame - 1;
    }
}

void ObjectShipDisp(task *tp) {
    taskwk *work = tp->twp;
    float *radius;
    float original;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njSetTexture(&pyramid_cave_2p_ship_geometry_texture_list);
    radius = &((NJS_CNK_MODEL *)pyramid_cave_2p_ship_geometry_object_01.model)->r;
    original = *radius;
    *radius = original * (1.0f + tp->twp->scl.x);
    njScale(0, 1.0f + tp->twp->scl.x, 1.0f + tp->twp->scl.x, 1.0f + tp->twp->scl.x);
    njCnkDrawDirectMotion(&pyramid_cave_2p_ship_geometry_object_01, &pyramid_cave_2p_ship_geometry_motion, tp->work.f);
    *radius = original;
    njPopMatrixEx();
}

#ifdef ANIMATED_PLATFORM_OWNS_GRIND_RACE_MODELS
#include "src/STAGE/stg54_grind_race/assets/ship_geometry.inc"
#endif
