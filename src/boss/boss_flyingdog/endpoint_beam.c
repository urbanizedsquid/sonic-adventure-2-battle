/** Big Foot and Flying Dog share a beam effect that draws between boss-supplied endpoints. */
#include "assets/boss_fdogD/grobo_beam_polygo.inc"

#include <sa2b_types.h>

Sint16 flying_dog_grobo_effect_model_chunk_object_model_polygons[56] = {
ASSET_flying_dog_grobo_effect_model_chunk_object_model_polygons
};



#include <sa2b_types.h>
#include <common/boss_endpoint_beam.h>

void BeamMove(task *tp);
void BeamDraw(task *tp);
void BeamSegmentDestroy(task *tp);

task *BeamSegmentCreate(task *parent, NJS_POINT3 *start, NJS_POINT3 *end, Angle angle)
{
    task *child;
    BeamWork *work;
    NJS_POINT3 *position;

    // original-bug - a null parent leaves the return register untouched.
    if (parent == NULL)
        return;

    child = CreateChildTask(IM_TWK | IM_MWK, BeamMove, parent);
    if (child == NULL)
        return NULL;

    work = (BeamWork *)child->twp;
    position = &work->pos;
    work->start = start;
    work->end = end;
    *position = *start;
    work->rotation.angle = angle;
    child->disp = BeamDraw;
    child->dest = BeamSegmentDestroy;
    return child;
}

#include "sa2b_types.h"
#include "samt/sonic/task.h"


/* task noop; ordinary typed source, no instruction payload. */


void BeamSegmentDestroy(task *tp) {}


#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <common/boss_endpoint_beam.h>
#include <common/streak_emit.h>
#include <MAIN/sound_voice_api.h>
#include <stdlib.h>

extern BeamConfig flying_dog_beam_settings;
extern BeamAngles flying_dog_beam_rotation;
extern NJS_CNK_OBJECT flying_dog_grobo_effect_model_chunk_object;
extern NJS_SPRITE flying_dog_grobo_effect_model_sprite;
extern NJS_TEXLIST flying_dog_object_meshes_texture_list_2;
#include <MAIN/ninja_unit_matrix_api.h>
void line_queue(const NJS_POINT3 *, const u32 *, s32);
void __njColorBlendingMode(int, int);
void constant_material_set(f32, f32, f32, f32);
void gjDrawWorldBillboard(const NJS_SPRITE *, s32, u32);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
f32 sqrtf(f32);
f32 atan2f(f32, f32);
s8 SE_CallV2_SCLoop(s32, const void *, s32, s32, s32, const NJS_POINT3 *);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
task *BeamSegmentCreate(task *, NJS_POINT3 *, NJS_POINT3 *, Angle);
void BeamParticleCreate(const NJS_POINT3 *, const NJS_VECTOR *, const NJS_POINT3 *);
void BeamEmitterExec(task *);
void BeamEmitterDestroy(task *);

void BeamMove(task *tp)
{
    static const NJS_POINT3 zero = {0, 0, 0};
    NJS_VECTOR distance;
    NJS_POINT3 origin;
    NJS_VECTOR offset;
    BeamWork *work;
    motionwk *motion;
    NJS_POINT3 *end;
    NJS_POINT3 *start;

    work = (BeamWork *)tp->twp;
    motion = tp->mwp;
    if ((sa2GameState.timeStopMask == 0) && (sa2GameState.objectUpdatesSuspended == 0)) {
        NJS_VECTOR *speed;
        end = work->end;
        start = work->start;
        origin = zero;
        njPushMatrix(&nj_unit_matrix);
        njRotateY(NULL, work->rotation.angle);
        njTranslate(NULL, flying_dog_beam_rotation.reach, flying_dog_beam_settings.height, 0.0f);
        njCalcPoint(NULL, &origin, &offset);
        njPopMatrix(1U);
        start->x = (f32)(start->x + offset.x);
        start->y = (f32)(start->y + offset.y);
        start->z = (f32)(start->z + offset.z);
        njPushMatrix(&nj_unit_matrix);
        njRotateY(NULL, work->rotation.angle);
        njTranslate(NULL, 2.0f + flying_dog_beam_rotation.reach, 0.0f, 0.0f);
        njCalcPoint(NULL, &origin, &offset);
        njPopMatrix(1U);
        end->x = (f32)(end->x + offset.x);
        end->y = 0.0f;
        end->z = (f32)(end->z + offset.z);
        speed = &motion->spd;
        distance.x = end->x - start->x;
        distance.y = end->y - start->y;
        distance.z = end->z - start->z;
        speed->x = distance.x * flying_dog_beam_settings.speed;
        speed->y = distance.y * flying_dog_beam_settings.speed;
        speed->z = distance.z * flying_dog_beam_settings.speed;
        work->pos.x = start->x + (speed->x * (f32)work->btimer);
        work->pos.y = start->y + (speed->y * (f32)work->btimer);
        work->pos.z = start->z + (speed->z * (f32)work->btimer);
        motion->acc.x = work->pos.x + (distance.x * flying_dog_beam_settings.length);
        motion->acc.y = work->pos.y + (distance.y * flying_dog_beam_settings.length);
        motion->acc.z = work->pos.z + (distance.z * flying_dog_beam_settings.length);
        if (motion->acc.y < 0.0f) {
            motion->acc = *end;
            motion->acc.y = 0.0f;
        }
        work->btimer += 1;
        if (work->pos.y < 0.0f) {
            FreeTask(tp);
        }
    }
}

void BeamDraw(task *tp)
{
    NJS_POINT3 endpoints[2];
    typedef struct { u32 colors[2]; } BeamColors;
    BeamColors colors;
    f32 width;
    NJS_VECTOR axis;
    f32 intensity;
    f32 horizontalLength;
    f32 distance;
    s32 yaw;
    s32 pitch;
    s8 i;
    BeamWork *work;
    motionwk *motion;
    NJS_POINT3 *end;
    NJS_POINT3 *start;

    work = (BeamWork *)tp->twp;
    motion = tp->mwp;
    switch (flying_dog_beam_settings.renderMode) {
    case 0: {
        static const BeamColors beamColors = {{0xffffff80UL, 0xffffff80UL}};
        colors = beamColors;
        endpoints[0] = work->pos;
        endpoints[1] = motion->acc;
        line_queue(endpoints, colors.colors, 1);
        return;
    }
    case 1:
        intensity = 1.0f;
        njDisableFog();
        gjSetFog();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 0xA);
        constant_material_set(intensity, intensity, intensity, intensity);
        njSetTexture(&flying_dog_object_meshes_texture_list_2);
        width = 0.05f;
        flying_dog_grobo_effect_model_sprite.sx = width;
        flying_dog_grobo_effect_model_sprite.sy = (f32)0.1f;
        for (i = 0; i < 3; ++i) {
            NJS_POINT3 *position = &flying_dog_grobo_effect_model_sprite.p;
            NJS_VECTOR *speed = &motion->spd;
            distance = flying_dog_beam_settings.length * (f32)i;
            *position = work->pos;
            position->x += speed->x * distance;
            position->y += speed->y * distance;
            position->z += speed->z * distance;
            gjDrawWorldBillboard(&flying_dog_grobo_effect_model_sprite, 0, 0x32);
        }
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njEnableFog();
        gjSetFog();
        /* fallthrough */
    case 2:
        end = work->end;
        start = work->start;
        axis.x = end->x - start->x;
        axis.y = end->y - start->y;
        axis.z = end->z - start->z;
        horizontalLength = sqrtf((axis.x * axis.x) + (axis.z * axis.z));
        yaw = (s32)((32768.0 / 3.141592f) * atan2f(axis.x, axis.z));
        pitch = (s32)((32768.0 / 3.141592f) * atan2f(axis.y, horizontalLength));
        njPushMatrixEx();
        njTranslateV(NULL, &work->pos);
        njRotateY(NULL, yaw + 0x4000);
        njRotateZ(NULL, -pitch);
        njScale(NULL, 1.0f, 0.8f, 1.0f);
        njCnkDrawDirectObject(&flying_dog_grobo_effect_model_chunk_object);
        njPopMatrixEx();
        break;
    }
}


void BeamEmitterCreate(task *parent, const BossMotionInput *input)
{
    if (parent) {
        task *child = CreateChildTask(3, BeamEmitterExec, parent);
        BeamWork *work = (BeamWork *)child->twp;
        BeamMotion *motion = (BeamMotion *)child->mwp;
        work->btimer = flying_dog_beam_settings.interval;
        work->start = input->start;
        work->end = input->end;
        work->rotation.parentYaw = &parent->twp->ang.y;
        motion->velocity = input->velocity;
        child->dest = BeamEmitterDestroy;
    }
}

void BeamEmitterDestroy(task *tp) {}


void BeamEmitterExec(task *tp)
{
    static const NJS_POINT3 origin = {0.0f, 0.0f, 0.0f};
    static const NJS_VECTOR forward = {0.0f, 0.0f, -1.0f};
    BeamWork *work = (BeamWork *)tp->twp;
    NJS_POINT3 *start;
    NJS_POINT3 *end;
    u16 previous;
    s8 oldMode;

    if (sa2GameState.timeStopMask != 0)
        return;
    previous = work->wtimer++;
    if (previous == work->btimer) {
        u8 framePad[48]; // stack padding
        NJS_VECTOR direction;
        end = work->end;
        start = work->start;
        work->wtimer = 0;
        BeamSegmentCreate(tp, start, end, flying_dog_beam_rotation.sector * work->mode);
        direction.x = end->x - start->x;
        direction.y = end->y - start->y;
        direction.z = end->z - start->z;
        njUnitVector(&direction);
        if (10.0f * ((1.0f / 32768.0f) * (f32)rand()) < 2.0f) {
            NJS_VECTOR velocity;
            BeamMotion *motion = (BeamMotion *)tp->mwp;
            const NJS_VECTOR *initialVelocity = motion->velocity;
            f32 inheritedX;
            f32 inheritedZ;
            f32 verticalVelocity;
            f32 lateralVelocity;
            f32 forwardVelocity;
            f32 forwardComponent;
            velocity = direction;
            velocity.x *= 0.5f;
            verticalVelocity = velocity.y - 0.2f;
            velocity.y = verticalVelocity;
            velocity.z *= 0.0f;
            inheritedX = initialVelocity->x;
            lateralVelocity = velocity.x + inheritedX;
            velocity.x = lateralVelocity;
            inheritedZ = initialVelocity->z;
            forwardComponent = velocity.z;
            forwardVelocity = forwardComponent + inheritedZ;
            velocity.z = forwardVelocity;
            CreateSparkStreaks(6, start, &velocity);
        }
        if (3.0f * ((1.0f / 32768.0f) * (f32)rand()) < 1.0f) {
            NJS_POINT3 position;
            NJS_POINT3 offset;
            const Angle *parentYaw;
            NJS_VECTOR axis;
            position = origin;
            axis = forward;
            parentYaw = work->rotation.parentYaw;
            njPushMatrix(&nj_unit_matrix);
            njTranslate(NULL, -2.0f, -0.1f, 0.0f);
            njRotateY(NULL, *parentYaw);
            njCalcVector(NULL, &axis, &direction);
            njCalcPoint(NULL, &position, &offset);
            njPopMatrix(1);
            BeamParticleCreate(work->start, &direction, &offset);
            start = work->start;
            SE_CallAtPoint(9, NULL, 0, 50, start);
        }
        oldMode = work->mode++;
        if (oldMode == 2)
            work->mode = 0;
    }
    /* Retail advances the stored rotation word even for the parent-yaw variant. */
    work->rotation.angle += flying_dog_beam_rotation.advance;
    end = work->end;
    SE_CallV2_SCLoop(10, tp, 1, 0, 5, end);
    SE_UpdatePositionForPan(10, tp, NULL);
}

#include "assets/boss_fdogD/grobo_effect_mode.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} GroboEffectDiffuseStream;
size_assert(GroboEffectDiffuseStream, 428);

#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_DIFFUSE_BYTES(c0,c1,c2,c3) (((Uint32)(c0)<<24)|((Uint32)(c1)<<16)|((Uint32)(c2)<<8)|(Uint32)(c3))

extern Sint16 flying_dog_grobo_effect_model_chunk_object_model_polygons[56];

GroboEffectDiffuseStream flying_dog_grobo_effect_model_chunk_object_model_vertex_list = {
ASSET_flying_dog_grobo_effect_model_chunk_object_model_vertex_list
};

NJS_CNK_MODEL flying_dog_grobo_effect_model_chunk_object_model = {
#include "assets/boss_fdogD/dog_grobo_effect_model_chunk_object_model.inc"
    dog_grobo_effect_model_chunk_object_model_fields_0((Sint32 *)&flying_dog_grobo_effect_model_chunk_object_model_vertex_list, flying_dog_grobo_effect_model_chunk_object_model_polygons)
};

NJS_CNK_OBJECT flying_dog_grobo_effect_model_chunk_object = {
#include "assets/boss_fdogD/dog_grobo_effect_model_chunk_object.inc"
    dog_grobo_effect_model_chunk_object_fields_0(&flying_dog_grobo_effect_model_chunk_object_model, NULL, NULL)
};

#include <common/boss_endpoint_beam.h>
#include <samt/ninja/njdraw.h>

extern NJS_TEXLIST flying_dog_object_meshes_texture_list_2;

BeamConfig flying_dog_beam_settings = { 2, 2, 0.07f, 0.4f, -0.2f };
BeamAngles flying_dog_beam_rotation = { 0, 0x5555, 0x1000, 2.0f };

NJS_TEXANIM flying_dog_grobo_effect_model_texture_animation = { 32, 32, 16, 16, 0, 0, 256, 256, 0, 0 };
NJS_SPRITE flying_dog_grobo_effect_model_sprite = {
    { 0.0f, 0.0f, 0.0f }, 1.0f, 1.0f, 0, &flying_dog_object_meshes_texture_list_2, &flying_dog_grobo_effect_model_texture_animation,
};
