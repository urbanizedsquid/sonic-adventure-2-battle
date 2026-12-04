/** Kart lighting volumes and the fading dust kicked up on landing. */
#include <include/chao/shared/al_particle_gc_local.h>
#include <include/MAIN/set_manager.h>
#include <MAIN/lighting_local.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <MAIN/c_colli_local.h>
typedef struct LightVolumeState {
    signed char inside[2];
    signed char previous[2];
} LightVolumeState;
size_assert(LightVolumeState, 4);
static_assert(OFFSET_OF(LightVolumeState,inside[0])==0);
static_assert(OFFSET_OF(LightVolumeState,inside[1])==1);
static_assert(OFFSET_OF(LightVolumeState,previous[0])==2);
static_assert(OFFSET_OF(LightVolumeState,previous[1])==3);
extern float sqrtf(float);
void SetPlayerLightIndex(s32 index,s32 player);
extern taskwk *playertwp[];
void LightVolumeInit(task *);
void DrawStageLightVolume(task *);
void DestroyStageLightVolume(task *);
void UpdateStageLightVolume(task *);
int IsPointInStageLightVolume(taskwk *,int);

void LightVolumeInit(task *tp) {
    taskwk *work=tp->twp;
    if (!CheckRangeOut(tp)) {
        LightVolumeState *state=syCalloc(1, 4);
        if (state) {
            tp->awp=(anywk *)state;
            work->btimer=work->ang.x&255;
            work->smode=work->ang.y&255;
            if (work->smode>=3)work->smode=0;
            if (work->smode<0)work->smode=0;
            work->wtimer=work->ang.z&3;
            work->ang.x=0;
            work->ang.y&=~255;
            work->ang.z&=~255;
            state->inside[0]=state->inside[1]=0;
            tp->exec=UpdateStageLightVolume;
            tp->disp=DrawStageLightVolume;
            tp->dest=DestroyStageLightVolume;
        }
    }
}

void DrawStageLightVolume(task *tp) {
}

void DestroyStageLightVolume(task *tp) {
}

int IsPointInStageLightVolume(taskwk *volume, int player) {
    taskwk *work=playertwp[player];
    colliwk *collision;
    CCL_INFO *info;
    float radius;
    if (!work)return 0;
    collision=work->cwp;
    if (!collision||!(info=collision->info))return 0;
    switch (volume->wtimer) {
        case 0:radius=njScalor(&volume->scl);
        break;
        case 1:radius=volume->scl.x;
        break;
        case 2:radius=sqrtf(volume->scl.x*volume->scl.x+volume->scl.y*volume->scl.y);
        break;
        default:return 0;
    }
    if (njDistanceP2P(&info->center, &volume->pos)>radius+info->a)return 0;
    switch (volume->wtimer) {
        case 0: {
            NJS_POINT3 point;
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateEx(&volume->pos);
            njRotateY(0, volume->ang.y);
            njRotateZ(0, volume->ang.z);
            njInvertMatrix(0);
            njCalcPoint(0, &info->center, &point);
            njPopMatrixEx();
            if (point.x>volume->scl.x+info->a||point.x< -volume->scl.x-info->a||  point.y>volume->scl.y+info->a||point.y< -volume->scl.y-info->a||  point.z>volume->scl.z+info->a||point.z< -volume->scl.z-info->a)return 0;
            break;
        }
        case 1:break;
        case 2: {
            NJS_POINT3 point;
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateEx(&volume->pos);
            njRotateY(0, volume->ang.y);
            njRotateX(0, volume->ang.x);
            njRotateZ(0, volume->ang.z);
            njInvertMatrix(0);
            njCalcPoint(0, &info->center, &point);
            njPopMatrixEx();
            if (point.y>volume->scl.y+info->b||point.y< -volume->scl.y-info->b)return 0;
            if (info->a+sqrtf(point.x*point.x+point.z*point.z)>volume->scl.x)return 0;
            break;
        }
        default:return 0;
    }
    return 1;
}

void UpdateStageLightVolume(task *tp) {
    taskwk *work=tp->twp;
    LightVolumeState *state=(LightVolumeState *)tp->awp;
    int i;
    if (!CheckRangeOut(tp)) {
        switch (work->smode) {
            case 0:case 2:  for (i=0;i<2;i++) {
                if (state->inside[i]==1) {
                    int leave=0;
                    if (!IsPointInStageLightVolume(work, i))leave=1;
                    if (leave==1) {
                        state->inside[i]=0;
                        if (work->smode==2)SetPlayerLightIndex(currentStageLightIndex, i);
                        else SetPlayerLightIndex(state->previous[i], i);
                    }
                }
                else if (IsPointInStageLightVolume(work, i)) {
                    state->previous[i]=playerActiveStageLightIndex[i];
                    SetPlayerLightIndex(work->btimer, i);
                    state->inside[i]=1;
                }
            }
            break;
            case 1:  if (IsPointInStageLightVolume(work, 0))SetPlayerLightIndex(work->btimer, 0);
            if (IsPointInStageLightVolume(work, 1))SetPlayerLightIndex(work->btimer, 1);
            break;
        }
    }
}

#include <samt/core.h>
#include <samt/ninja/njcommon.h>

/* Share the actual SDK point tag with cart collision callers. */
typedef NJS_POINT3 Vec3;
typedef AL_PARTICLE_GC Particle;
typedef AL_PARTICLE_GC_DESCRIPTOR System;

extern NJS_TEXLIST shared_dust_texture_list;
s32 UpdateFadingAngularParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);

AL_PARTICLE_GC_DESCRIPTOR CartLightVolumeParticleDescriptors = {
    1,     &shared_dust_texture_list,         0,        8,
    0.11f, 0.93f, 0.0065f, 0.05f,
    UpdateFadingAngularParticle, 75000.0f,
    NULL, 0,     NULL,  NULL,
};
extern int rand(void);
Particle *CreateCartLandingParticle(Vec3 *position, Vec3 *velocity, float size) {
    Particle *p = late_AllocParticle(&CartLightVolumeParticleDescriptors);
    if (p) {
        p->position = *position;
        p->velocity = *velocity;
        p->size = size;
        p->angle = (int)(182.04445f * (20.0f * (0.000030517578125f * rand()) - 10.0f));
        p->angularVelocity = (int)(182.04445f * (0.000030517578125f * rand() - 0.5f));
        p->oscillationPhase = 16.0f * (0.000030517578125f * rand());
        p->animationFrame += 0.000030517578125f * rand();
    }
    return p;
}
#pragma opt_propagation on
int ReflectParticlePhase(unsigned phase, unsigned half) {
    unsigned value = phase % (half * 2);
    if (value >= half) value = half * 2 - value;
    return value;
}

s32 UpdateFadingAngularParticle(const System *s, Particle *p) {
    p->angle += p->angularVelocity;
    p->size += s->growth;
    p->position.x += p->velocity.x;
    p->position.y += p->velocity.y;
    p->position.z += p->velocity.z;
    p->velocity.x *= s->drag;
    p->velocity.y = s->gravity + p->velocity.y * s->drag;
    p->velocity.z *= s->drag;
    p->animationFrame += s->frameSpeed;
    p->tilt = (int)(182.04445f * (ReflectParticlePhase((unsigned)p->oscillationPhase, 16) - 8)) + 0x4000;
    p->oscillationPhase += 0.26666668f;
    if ((short)p->animationFrame >= s->frameCount) {
        p->animationFrame = s->frameCount - 1;
        p->color = (p->color & 0xFFFFFF) | ((p->color >> 1) & 0xFF000000);
        if (p->color & 0xFF000000) return 1;
        else return 0;
    }
    return 1;
}
