/** Paper-like debris for Security Hall breakage effects. */
#include "samt/core.h"

f32 security_hall_paper_fragment_motion_damping = 0.99000001f;
f32 security_hall_paper_fragment_ground_damping = 0.600000024f;
f32 security_hall_paper_fragment_gravity = 0.0299999993f;
s32 security_hall_legacy_base_life = 80;
s32 security_hall_legacy_life_range = 5;
f32 security_hall_paper_fragment_drift_chance = 0.0500000007f;
f32 security_hall_paper_fragment_drift_velocity_range = 0.600000024f;
char security_hall_ef_sh_paper3_dexec_label[16] = "EfShPaper3DExec";

/* Security Hall's EfShPaper3DExec. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/particle_emitters_local.h>
#include <common/phase_particle.h>

#include <samt/ninja/gjmodel.h>
void ds_DrawModelClip(GJS_MODEL *);

/* Security Hall also retains the Ginja model for the opaque draw. */
typedef struct LegacyDebrisFragment {
    NJS_POINT3 position;
    NJS_VECTOR velocity;
    Angle3 angle;
    NJS_VECTOR spin;
    NJS_TEXLIST *texture;
    NJS_CNK_MODEL *model;
    GJS_MODEL *gcModel;
    f32 floor;
    s16 life;
    s16 flags;
    f32 alpha;
    struct LegacyDebrisFragment *next;
} LegacyDebrisFragment;
static_assert(OFFSET_OF(LegacyDebrisFragment, angle) == 0x18);
static_assert(OFFSET_OF(LegacyDebrisFragment, spin) == 0x24);
static_assert(OFFSET_OF(LegacyDebrisFragment, model) == 0x34);
size_assert(LegacyDebrisFragment, 0x4C);
static_assert(OFFSET_OF(LegacyDebrisFragment, gcModel) == 0x38);
static_assert(OFFSET_OF(LegacyDebrisFragment, floor) == 0x3C);
static_assert(OFFSET_OF(LegacyDebrisFragment, alpha) == 0x44);
static_assert(OFFSET_OF(LegacyDebrisFragment, next) == 0x48);
size_assert(NJS_CNK_MODEL, 0x18);
static_assert(OFFSET_OF(NJS_CNK_MODEL, r) == 0x14);
extern LegacyDebrisFragment *shared_legacy_debris_word_state_bank;
/* Drag, rebound, gravity, wind probability, and wind strength. */
extern f32 shared_legacy_debris_and_light_suffix_float_values_1;
extern f32 shared_legacy_debris_and_light_suffix_float_values_2;
extern f32 shared_legacy_debris_and_light_suffix_float_values_3;
extern f32 shared_legacy_debris_and_light_suffix_float_values_4;
extern f32 shared_legacy_debris_and_light_suffix_float_values_5;
extern task *LegacyDebrisTask;
extern char LegacyDebrisName[];
extern s32 LegacyBaseLife;
extern s32 LegacyLifeRange;
void DestroyLegacyDebris(task *);
void DrawLegacyDebris(task *);
void EfMsPaper3DExec(task *);
void SaveControl3D(void);
void SaveConstantAttr(void);
void LoadConstantAttr(void);
void LoadControl3D(void);
#include <MAIN/constant_material_api.h>
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
f32 fabsf(f32);

extern LegacyDebrisFragment *security_hall_paper_word_state;
extern f32 security_hall_paper_fragment_motion_damping;
extern f32 security_hall_paper_fragment_ground_damping;
extern f32 security_hall_paper_fragment_gravity;
extern f32 security_hall_paper_fragment_drift_chance;
extern f32 security_hall_paper_fragment_drift_velocity_range;
extern task *security_hall_legacy_debris_task;
extern char security_hall_ef_sh_paper3_dexec_label[];
extern s32 security_hall_legacy_base_life;
extern s32 security_hall_legacy_life_range;
void SecurityPaperDebrisDest(task *);
void SecurityPaperDebrisDisp(task *);
void EfShPaper3DExec(task *);
#include <stdlib.h>

#define DEBRIS_RANDOM() ((1.0f / 32768.0f) * rand())

void CreateSecurityPaperDebris(NJS_POINT3 *position, Angle3 *angle, f32 floorHeight,
                        NJS_VECTOR *velocity, Angle3 *spin, NJS_CNK_MODEL *model,
                        GJS_MODEL *gcModel,
                        NJS_TEXLIST *texture, s16 flags)
{
    LegacyDebrisFragment *piece;
    NJS_POINT3 center;

    if (security_hall_legacy_debris_task == NULL) {
        task *tp = CreateElementalTask(2, 3, EfShPaper3DExec, security_hall_ef_sh_paper3_dexec_label);
        if (tp != NULL) {
            tp->disp = SecurityPaperDebrisDisp;
            tp->dest = SecurityPaperDebrisDest;
            security_hall_legacy_debris_task = tp;
        }
    }
    if (security_hall_legacy_debris_task != NULL) {
        piece = syCalloc(1, sizeof(*piece));
        if (piece != NULL) {
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateV(NULL, position);
            njRotateZ(NULL, angle->z);
            njRotateY(NULL, angle->y);
            njRotateZ(NULL, angle->x);
            njCalcPoint(NULL, &model->center, &center);
            njPopMatrix(1);
            piece->flags = flags;
            piece->alpha = 1.0f;
            piece->life = security_hall_legacy_base_life + (s32)(security_hall_legacy_life_range * DEBRIS_RANDOM());
            if (spin) {
                piece->spin.x = spin->x;
                piece->spin.y = spin->y;
                piece->spin.z = spin->z;
            } else {
                piece->spin.x = (flags & 8) ? 0 : (s32)(182.04445f * (0.1f * (DEBRIS_RANDOM() - 0.5f)));
                piece->spin.y = (flags & 16) ? 0 : (s32)(182.04445f * (0.06f * (DEBRIS_RANDOM() - 0.5f)));
                piece->spin.z = (flags & 32) ? 0 : (s32)(182.04445f * (0.05f * (DEBRIS_RANDOM() - 0.5f)));
            }
            piece->model = model;
            piece->gcModel = gcModel;
            piece->texture = texture;
            piece->floor = floorHeight;
            piece->position = center;
            piece->angle = *angle;
            piece->velocity = *velocity;
            piece->next = security_hall_paper_word_state;
            security_hall_paper_word_state = piece;
        }
    }
}

void SecurityPaperDebrisDest(task *tp)
{
    if (tp == security_hall_legacy_debris_task)
        security_hall_legacy_debris_task = NULL;
    while (security_hall_paper_word_state != NULL) {
        LegacyDebrisFragment *piece = security_hall_paper_word_state;
        security_hall_paper_word_state = piece->next;
        syFree(piece);
    }
}

#undef DEBRIS_RANDOM

void EfShPaper3DExec(task *tp)
{
    s32 spawnDust;
    LegacyDebrisFragment *particle = security_hall_paper_word_state;
    LegacyDebrisFragment *previous = NULL;

    while (particle) {
        particle->position.x += particle->velocity.x;
        particle->position.y += particle->velocity.y;
        particle->position.z += particle->velocity.z;
        if (particle->floor >= particle->position.y) {
            particle->velocity.x *= security_hall_paper_fragment_motion_damping;
            particle->velocity.z *= security_hall_paper_fragment_motion_damping;
            if (particle->flags & 0x80) {
                particle->velocity.y *= security_hall_paper_fragment_motion_damping;
            } else {
                particle->position.y = particle->floor;
                if (fabsf(particle->velocity.y) < 5.0f * security_hall_paper_fragment_gravity) {
                    particle->velocity.y = 0.0f;
                    particle->velocity.x *= security_hall_paper_fragment_ground_damping;
                    particle->velocity.z *= security_hall_paper_fragment_ground_damping;
                    particle->spin.x = 0.0f;
                    particle->spin.y = 0.0f;
                    particle->spin.z = 0.0f;
                    if (particle->alpha < 0.06666667f)
                        particle->alpha = 0.0f;
                    else
                        particle->alpha -= 0.06666667f;
                } else {
                    particle->velocity.y *= -security_hall_paper_fragment_ground_damping;
                    particle->spin.x *= security_hall_paper_fragment_ground_damping;
                    particle->spin.y *= security_hall_paper_fragment_ground_damping;
                    particle->spin.z *= security_hall_paper_fragment_ground_damping;
                }
            }
            if (particle->flags & 2) {
                NJS_VECTOR zero;
                f32 scale;
                f32 radius;
                zero.x = 0.0f;
                zero.y = 0.0f;
                zero.z = 0.0f;
                particle->flags &= ~2;
                scale = (particle->flags & 0x40) ? 0.9f : 0.3f;
                radius = particle->model->r;
                AL_CreateSlowAnimatedParticle(&particle->position, &zero, radius * scale, 1.0f + radius);
            }
            if (particle->flags & 4)
                particle->alpha = 0.0f;
        } else {
            spawnDust = particle->flags & 1;
            if (spawnDust &&
                0.000030517578125f * (f32)rand() < 0.1f) {
                NJS_VECTOR trailVelocity;
                f32 scale;
                f32 radius;
                trailVelocity.x = 0.7f * particle->velocity.x;
                trailVelocity.y = 0.7f * particle->velocity.y;
                trailVelocity.z = 0.7f * particle->velocity.z;
                scale = (particle->flags & 0x40) ? 0.9f : 0.3f;
                radius = particle->model->r;
                CreateVerticalGravitySmokeParticle(&particle->position, &trailVelocity,
                                         radius * scale, 1.0f + radius);
            }
            if ((particle->flags & 0x400) &&
                0.000030517578125f * (f32)rand() < security_hall_paper_fragment_drift_chance) {
                particle->velocity.x += security_hall_paper_fragment_drift_velocity_range *
                                        (0.000030517578125f * (f32)rand() - 0.5f);
                particle->velocity.z += security_hall_paper_fragment_drift_velocity_range *
                                        (0.000030517578125f * (f32)rand() - 0.5f);
            }
            particle->velocity.x *= security_hall_paper_fragment_motion_damping;
            particle->velocity.y = particle->velocity.y * security_hall_paper_fragment_motion_damping - security_hall_paper_fragment_gravity;
            particle->velocity.z *= security_hall_paper_fragment_motion_damping;
        }
        /* Engine angles keep the low 32 bits when accumulated. */
        particle->angle.x = (Angle)((u32)particle->angle.x +
                                    (u32)(s32)(182.04445f * particle->spin.x));
        particle->angle.y = (Angle)((u32)particle->angle.y +
                                    (u32)(s32)(182.04445f * particle->spin.y));
        particle->angle.z = (Angle)((u32)particle->angle.z +
                                    (u32)(s32)(182.04445f * particle->spin.z));
        particle->spin.x *= security_hall_paper_fragment_motion_damping;
        particle->spin.y *= security_hall_paper_fragment_motion_damping;
        particle->spin.z *= security_hall_paper_fragment_motion_damping;
        if (particle->life != 0)
            --particle->life;
        else
            particle->alpha -= 0.06666667f;
        if (particle->alpha <= 0.0f) {
            LegacyDebrisFragment *next = particle->next;
            if (previous)
                previous->next = next;
            else
                security_hall_paper_word_state = next;
            syFree(particle);
            particle = next;
        } else {
            previous = particle;
            particle = particle->next;
        }
    }
    if (security_hall_paper_word_state == NULL)
        DestroyTask(tp);
}


void SecurityPaperDebrisDisp(task *tp)
{
    LegacyDebrisFragment *particle = security_hall_paper_word_state;

    njPushMatrixEx();
    while (particle) {
        njSetTexture(particle->texture);
        njTranslateV(NULL, &particle->position);
        njRotateZ(NULL, particle->angle.z);
        njRotateY(NULL, particle->angle.y);
        njRotateX(NULL, particle->angle.x);
        if (particle->alpha < 1.0f) {
            SaveControl3D();
            SaveConstantAttr();
            OffControl3D(0x220);
            OnControl3D(0x810);
            gjSetRenderControlMask(255, 0xA00);
            constant_material_set(particle->alpha, 1.0f, 1.0f, 1.0f);
        }
        njTranslate(NULL, -particle->model->center.x, -particle->model->center.y,
                    -particle->model->center.z);
        if ((particle->flags & 0x200) && particle->alpha < 1.0f) {
            s32 alpha = (s32)(255.0f * particle->alpha);
            u32 color;
            if (alpha > 255) alpha = 255;
            if (alpha < 0) alpha = 0;
            color = ((u32)alpha << 24) + 0xFFFFFF;
            DrawChunkModelColorMultiply(particle->model, color);
        } else if (particle->gcModel != NULL) {
            ds_DrawModelClip(particle->gcModel);
        } else {
            njCnkDrawDirectModel(particle->model);
        }
        if (particle->alpha < 1.0f) {
            constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
            LoadConstantAttr();
            LoadControl3D();
        }
        njPopMatrixEx();
        njPushMatrixEx();
        particle = particle->next;
    }
    njPopMatrixEx();
}

LegacyDebrisFragment *security_hall_paper_word_state;
task *security_hall_legacy_debris_task;
