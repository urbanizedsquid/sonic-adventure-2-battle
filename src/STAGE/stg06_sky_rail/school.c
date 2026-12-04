/** Sky Rail's moving school of individually animated creatures. */
#include <include/STAGE/stg06_sky_rail/school.h>
#include <samt/shinobi/sg_maloc.h>

void ObjectKazaniDestructor(task *tp);
extern const f32 schoolDrawRadius;
extern const f32 schoolSwimAmplitude;

#define SCHOOL_POOL(tp) ((SchoolPool *)(tp)->mwp)
#define SCHOOL_RANDOM() (0.000030517578125f * (f32)rand())

/* Select a new local-space target. The five random draws retain retail order. */
#pragma push
#pragma optimization_level 1
#pragma opt_dead_assignments on
#pragma opt_propagation on
void ChooseSchoolTarget(task *tp, SchoolParticle *member)
{
    NJS_VECTOR target;
    task *const *owner = &tp;
    taskwk *work = (*owner)->twp;

    target.z = 1.9f * (SCHOOL_RANDOM() - 0.5f);
    target.y = 2.0f * (SCHOOL_RANDOM() - 0.5f);
    target.x = 0.0f;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njScale(NULL, work->scl.x, work->scl.y, work->scl.z);
    njRotateY(NULL, (s32)(182.04445f * (90.0f *
        (f32)(s32)(16.0f * SCHOOL_RANDOM()))));
    njCalcVector(NULL, &target, &target);
    njPopMatrix(1);
    member->target = target;
    member->speed += sky_rail_school_target_base_speed_increment + sky_rail_school_target_speed_increment_variation *
        SCHOOL_RANDOM();
    member->lifetime = (s32)(1000.0f *
        SCHOOL_RANDOM()) + 120;
}
#pragma pop

void ObjectKazani(task *tp)
{
    taskwk *work = tp->twp;
    SchoolParticle *particle;
    s32 i;

    if (CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, sizeof(SchoolPool));
    if (!tp->mwp)
        return;

    SCHOOL_POOL(tp)->particles = syCalloc((work->ang.x & 0xFF) + 1, sizeof(SchoolParticle));
    if (!SCHOOL_POOL(tp)->particles) {
        syFree(tp->mwp);
        tp->mwp = NULL;
        return;
    }

    SCHOOL_POOL(tp)->count = (work->ang.x & 0xFF) + 1;
    i = 0;
    particle = SCHOOL_POOL(tp)->particles;
    for (; i < SCHOOL_POOL(tp)->count; ++i, ++particle) {
        ChooseSchoolTarget(tp, particle);
        particle->position.x = work->scl.x * (2.5f * (SCHOOL_RANDOM() - 0.5f));
        particle->position.y = work->scl.y * (2.5f * (SCHOOL_RANDOM() - 0.5f));
        particle->position.z = work->scl.z * (2.5f * (SCHOOL_RANDOM() - 0.5f));
        particle->velocity.x = sky_rail_school_particle_horizontal_velocity_amplitude * (2.0f * (SCHOOL_RANDOM() - 0.5f));
        particle->velocity.y = sky_rail_school_particle_horizontal_velocity_amplitude * (2.0f * (SCHOOL_RANDOM() - 0.5f));
        particle->velocity.z = sky_rail_school_particle_horizontal_velocity_amplitude * (2.0f * (SCHOOL_RANDOM() - 0.5f));
        particle->accelerationTimer += 20.0f + 50.0f * (f32)(s32)SCHOOL_RANDOM();
        particle->speed += 0.1f * SCHOOL_RANDOM();
    }
    tp->disp = SchoolDisp;
    tp->exec = SchoolExec;
    tp->dest = ObjectKazaniDestructor;
    work->wtimer = 0;
}

void ObjectKazaniDestructor(task *tp)
{
    // The original destructor reads task work before releasing the school pool.
    taskwk *work = tp->twp;

    if (SCHOOL_POOL(tp)->particles)
        syFree(SCHOOL_POOL(tp)->particles);
    tp->awp = NULL;
    syFree(tp->mwp);
    tp->mwp = NULL;
}


void SteerSchoolMember(task *tp, SchoolParticle *member)
{
    union {
        NJS_VECTOR vector;
        f32 component[3];
    } direction;
    s32 i; // stack padding
    f32 accelerationScale;
    s16 turn;
    s32 targetHeading;
    s32 heading;

    const Angle maximumTurn = NJM_DEG_ANG(45.0f);

    if (member->velocity.x * member->velocity.x +
        member->velocity.z * member->velocity.z > 0.0001f) {
        f32 *component = direction.component;
        const f32 *target = member->targetComponent;
        const f32 *position = member->positionComponent;
        *component++ = *target++ - *position++;
        *component++ = *target++ - *position++;
        *component = *target - *position;
        targetHeading = (s32)((32768.0 / NJD_PI) * atan2f(direction.vector.x, direction.vector.z));
        heading = (s32)((32768.0 / NJD_PI) * atan2f(member->velocity.x, member->velocity.z));
        turn = targetHeading - heading;
        if ((turn > maximumTurn) || (turn < -maximumTurn)) {
            if (turn > maximumTurn) {
                turn = maximumTurn;
            }
            if (turn < -maximumTurn) {
                turn = -maximumTurn;
            }
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateY(NULL, (heading + turn) - targetHeading);
            njCalcVector(NULL, &direction.vector, &direction.vector);
            njPopMatrix(1U);
        }
        member->angle.z = -(turn / 2);
    } else {
        f32 *component = direction.component;
        const f32 *target = member->targetComponent;
        const f32 *position = member->positionComponent;
        *component++ = *target++ - *position++;
        *component++ = *target++ - *position++;
        *component = *target - *position;
        {
            u16 angle = (u16)member->angle.z;
            f32 roll = (f32)(s16)angle;
            roll *= 0.97f;
            angle = (s16)roll;
            member->angle.z = (s16)angle;
        }
    }
    accelerationScale = njScalor(&direction.vector);
    if (accelerationScale > 0.0001f) {
        accelerationScale = member->speed / accelerationScale;
        {
            f32 *component = direction.component;
            *component++ *= accelerationScale;
            *component++ *= accelerationScale;
            *component *= accelerationScale;
        }
        if (direction.vector.y > 0.0f) {
            direction.vector.y *= 0.5f;
        } else {
            direction.vector.y *= 0.7f;
        }
        {
            f32 *velocity = member->velocityComponent;
            const f32 *component = direction.component;
            *velocity++ += *component++;
            *velocity++ += *component++;
            *velocity += *component;
        }
    }
}

/** Steers members toward local targets and replaces targets when they are reached. */
void SchoolExec(task *tp)
{
    u8 framePadding[24]; // stack padding
    taskwk *work = tp->twp;
    SchoolParticle *member;
    Angle3 previous;
    union { NJS_POINT3 point;
    f32 component[3]; } nextPosition;
    f32 movement;
    f32 pitchChange;
    f32 yawChange;
    f32 horizontalSpeed;
    s16 change;
    s16 pitch;
    s32 i;
    if (CheckRangeOut(tp))
        return;
    work->ang.x &= 0xff;
    if (work->ang.x > 20)
        work->ang.x = 20;
    if (sa2GameState.timeStopMask)
        return;
    i = 0;
    member = SCHOOL_POOL(tp)->particles;
    for (; i < SCHOOL_POOL(tp)->count; ++i, ++member) {
        previous = member->angle;
        movement = member->speed * sky_rail_school_speed_to_movement_scale;
        if (movement < 0.01f && member->frame > 1.0f)
            movement = 0.01f;
        member->frame += movement;
        while (member->frame > 9.0f)
            member->frame -= 9.0f;
        {
            f32 *next = nextPosition.component;
            const f32 *velocity = member->velocityComponent;
            const f32 *position = member->positionComponent;
            *next++ = *velocity++ + *position++;
            *next++ = *velocity++ + *position++;
            *next = *velocity + *position;
        }
        movement = -njDistanceP2P(&nextPosition.point, &member->target) +
                   njDistanceP2P(&member->position, &member->target);
        if (member->accelerationTimer) {
            member->speed += sky_rail_school_speed_step;
            --member->accelerationTimer;
        }
        if (movement < sky_rail_school_particle_horizontal_velocity_amplitude && 0.000030517578125f * (f32)rand() < 0.1f && !member->accelerationTimer) {
            member->accelerationTimer = (s32)(12.0f * (0.000030517578125f * (f32)rand())) + 6;
        } else {
            {
                f32 *component = member->velocityComponent;
                *component++ *= sky_rail_school_member_velocity_scale;
                *component++ *= sky_rail_school_member_velocity_scale;
                *component *= sky_rail_school_member_velocity_scale;
            }
            member->velocity.y *= 0.99f;
        }
        member->velocity.y += sky_rail_school_exec_float_minus_zero;
        SteerSchoolMember(tp, member);
        member->speed *= sky_rail_school_speed_multiplier;
        {
            f32 *position = member->positionComponent;
            const f32 *velocity = member->velocityComponent;
            *position++ += *velocity++;
            *position++ += *velocity++;
            *position += *velocity;
        }
        movement = njScalor(&member->velocity);
        if (movement > sky_rail_school_exec_float_three) {
            movement = sky_rail_school_exec_float_three / movement;
            {
                f32 *component = member->velocityComponent;
                *component++ *= movement;
                *component++ *= movement;
                *component *= movement;
            }
        }
        if (njDistanceP2P(&member->target, &member->position) < 70.0f || member->lifetime-- <= 0) {
            ChooseSchoolTarget(tp, member);
            member->accelerationTimer = (s8)(10.0f * (0.000030517578125f * (f32)rand()));
        }
        if (njScalor(&member->velocity) > 0.001f) {
            horizontalSpeed = sqrtf(member->velocity.x * member->velocity.x +
                                    member->velocity.z * member->velocity.z);
            member->angle.x = (s32)(10430.38043493439 * atan2f(member->velocity.y, horizontalSpeed));
            member->angle.y = (s32)(10430.38043493439 * atan2f(member->velocity.x, member->velocity.z));
            pitch = (s16)member->angle.x;
            if (pitch > 0x1555)
                pitch = 0x1555;
            if (pitch < -0x1555)
                pitch = -0x1555;
            member->angle.x = pitch;
        }
        change = (s16)(member->angle.x - previous.x);
        if (change > 0x5B0)
            change = 0x5B0;
        if (change < -0x5B0)
            change = -0x5B0;
        {
            u16 pitchStep;
            pitchStep = (u32)change & 0xffff;
            pitchChange = (f32)(s16)pitchStep;
            pitchChange *= 0.3f;
            pitchStep = (s16)pitchChange;
            change = (s16)pitchStep;
            member->angle.x = previous.x + change;
        }
        change = (s16)(member->angle.y - previous.y);
        if (change > 0x444)
            change = 0x444;
        if (change < -0x444)
            change = -0x444;
        {
            u16 yawStep;
            yawStep = (u32)change & 0xffff;
            yawChange = (f32)(s16)yawStep;
            yawChange *= 0.3f;
            yawStep = (s16)yawChange;
            change = (s16)yawStep;
            member->angle.y = previous.y + change;
        }
        change = (s16)(member->angle.z - previous.z);
        if (change > 0x5B0)
            change = 0x5B0;
        if (change < -0x5B0)
            change = -0x5B0;
        member->angle.z = previous.z + change;
    }
}

void SchoolDisp(task *tp)
{
    taskwk *work = tp->twp;
    SchoolParticle *member;
    s32 i;
    u32 tick;
    Angle roll;
    Angle pitch;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&sky_rail_miu_scenery_variants_texture_list);
    njPushMatrixEx();
    for (i = 0, member = SCHOOL_POOL(tp)->particles;
         i < SCHOOL_POOL(tp)->count; ++i, ++member) {
        if (CapturePointPassesDepth(&member->position, schoolDrawRadius)) {
            const GJS_OBJECT *object;
            tick = sa2GameState.stageFrameCount + (u32)i * 0x37;
            object = &sky_rail_miu_scenery_variants_geometry_object;
            pitch = (Angle)(182.04445f * (schoolSwimAmplitude * njSin((Angle)(tick << 8))));
            roll = (Angle)(182.04445f * (schoolSwimAmplitude * njSin((Angle)(tick * 0xE0))));
            njTranslateEx(&member->position);
            njTranslate(NULL, object->pos.x,
                        object->pos.y + schoolSwimAmplitude * njSin((Angle)((tick << 8) + 0x4000)), object->pos.z);
            njRotateY(NULL, member->angle.y);
            njRotateX(NULL, pitch + (-member->angle.x - 0x200));
            njRotateZ(NULL, member->angle.z + roll);
            njTranslate(NULL, -object->pos.x, -object->pos.y, -object->pos.z);
            late_DrawModel(object->model);
            njPopMatrixEx();
            njPushMatrixEx();
        }
    }
    njPopMatrix(2);
}

inline f32 sqrtf(f32 x)
{
    vf32 result;
    if (x > 0.0f) {
        f64 guess = __frsqrte((f64)x);
        guess = 0.5 * guess * (3.0 - guess * guess * x);
        guess = 0.5 * guess * (3.0 - guess * guess * x);
        guess = 0.5 * guess * (3.0 - guess * guess * x);
        result = (f32)(x * guess);
        return result;
    }
    return x;
}

const f32 schoolDrawRadius = 25.0f;
const f32 schoolSwimAmplitude = 3.0f;

#include "assets/stg06D/miu_scenery_variants.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255


char sky_rail_miu64_sr001_label_1[12] __attribute__((aligned(4))) = "miu64_sr001";

char sky_rail_miu64_sr002_label_1[12] __attribute__((aligned(4))) = "miu64_sr002";

NJS_TEXNAME sky_rail_miu_scenery_variants_texture_list_names[2] = {
#include "assets/stg06D/sky_rail_miu_scenery_variants_texture_list_names.inc"
    { sky_rail_miu_scenery_variants_texture_list_names_fields_0(sky_rail_miu64_sr001_label_1) },
    { sky_rail_miu_scenery_variants_texture_list_names_fields_1(sky_rail_miu64_sr002_label_1) },
};

NJS_TEXLIST sky_rail_miu_scenery_variants_texture_list = {
#include "assets/stg06D/sky_rail_miu_scenery_variants_texture_list.inc"
    sky_rail_miu_scenery_variants_texture_list_fields_0(sky_rail_miu_scenery_variants_texture_list_names)
};

NJS_POINT3 sky_rail_miu_scenery_variants_points[37] = {
ASSET_sky_rail_miu_scenery_variants_points
};

Uint32 sky_rail_miu_scenery_variants_geometry_object_model_vertex_arrays_2_components[37] = {
ASSET_sky_rail_miu_scenery_variants_geometry_object_model_vertex_arrays_2_components
};

NJS_TEX sky_rail_miu_scenery_variants_textures[56] = {
ASSET_sky_rail_miu_scenery_variants_textures
};

GJS_ARRAY sky_rail_miu_scenery_variants_geometry_object_model_vertex_arrays[4] = {
#include "assets/stg06D/sky_rail/miu_scenery_variants_geometry_object_model_vertex_arrays.inc"
    miu_scenery_variants_geometry_object_model_vertex_arrays_fields_0(sky_rail_miu_scenery_variants_points, sky_rail_miu_scenery_variants_geometry_object_model_vertex_arrays_2_components, sky_rail_miu_scenery_variants_textures),
};

GJS_MATERIAL sky_rail_miu_scenery_variants_geometry_materials_1[10] = {
ASSET_sky_rail_miu_scenery_variants_geometry_materials_1
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 sky_rail_miu_scenery_variants_geometry_meshes_1_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scenery_variants_geometry_meshes_1_1_display_list
};

GJS_MESHSET sky_rail_miu_scenery_variants_geometry_meshes_1[1] = {
#include "assets/stg06D/sky_rail_miu_scenery_variants_geometry_meshes_1.inc"
    { sky_rail_miu_scenery_variants_geometry_meshes_1_fields_0(sky_rail_miu_scenery_variants_geometry_materials_1, sky_rail_miu_scenery_variants_geometry_meshes_1_1_display_list) },
};

GJS_MATERIAL sky_rail_miu_scenery_variants_geometry_materials_2[10] = {
ASSET_sky_rail_miu_scenery_variants_geometry_materials_2
};

Uint8 sky_rail_miu_scenery_variants_geometry_meshes_2_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_sky_rail_miu_scenery_variants_geometry_meshes_2_1_display_list
};

GJS_MESHSET sky_rail_miu_scenery_variants_geometry_meshes_2[1] = {
#include "assets/stg06D/sky_rail_miu_scenery_variants_geometry_meshes_2.inc"
    { sky_rail_miu_scenery_variants_geometry_meshes_2_fields_0(sky_rail_miu_scenery_variants_geometry_materials_2, sky_rail_miu_scenery_variants_geometry_meshes_2_1_display_list) },
};

GJS_MODEL sky_rail_miu_scenery_variants_geometry_object_model = {
#include "assets/stg06D/sky_rail_miu_scenery_variants_geometry_object_model.inc"
    sky_rail_miu_scenery_variants_geometry_object_model_fields_0(sky_rail_miu_scenery_variants_geometry_object_model_vertex_arrays, NULL, sky_rail_miu_scenery_variants_geometry_meshes_1, sky_rail_miu_scenery_variants_geometry_meshes_2)
};

GJS_OBJECT sky_rail_miu_scenery_variants_geometry_object = {
#include "assets/stg06D/sky_rail_miu_scenery_variants_geometry_object.inc"
    sky_rail_miu_scenery_variants_geometry_object_fields_0(&sky_rail_miu_scenery_variants_geometry_object_model, NULL, NULL)
};

f32 sky_rail_school_speed_to_movement_scale =
ASSET_lbl_6_data_4E38C
;
f32 sky_rail_school_target_base_speed_increment =
ASSET_lbl_6_data_4E390
;
f32 sky_rail_school_target_speed_increment_variation =
ASSET_lbl_6_data_4E394
;
f32 sky_rail_school_speed_step =
ASSET_lbl_6_data_4E398
;
f32 sky_rail_school_particle_horizontal_velocity_amplitude =
ASSET_lbl_6_data_4E39C
;
f32 sky_rail_school_member_velocity_scale =
ASSET_lbl_6_data_4E3A0
;
f32 sky_rail_school_speed_multiplier =
ASSET_lbl_6_data_4E3A4
;
f32 sky_rail_school_exec_float_minus_zero =
ASSET_sky_rail_school_exec_float_minus_zero
;
f32 sky_rail_school_exec_float_three =
ASSET_sky_rail_school_exec_float_three
;

NJS_TEXLIST *sky_rail_miu_scenery_variants_texture_lists[2] = {
#include "assets/stg06D/sky_rail_miu_scenery_variants_texture_lists.inc"
    sky_rail_miu_scenery_variants_texture_lists_fields_0(&sky_rail_miu_scenery_variants_texture_list),
};
