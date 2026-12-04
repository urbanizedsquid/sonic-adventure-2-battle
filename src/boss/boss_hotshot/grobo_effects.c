#include "assets/boss_hotshotD/grobo_effects.inc"


#include <sa2b_types.h>
#include <MAIN/scene_draw_api.h>
#include <common/grobo_effects_work.h>
#include <common/pursuit_effect_create.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <stdlib.h>

extern GroboBeamConfig hot_shot_grobo_beam_settings;

void GroboBeamExecutor(task *tp);
void GroboBeamDisplay(task *tp);
void GroboBeamDestroy(task *tp);
task *GroboVoiceCreate(task *parent);

task *GroboBeamCreate(task *parent, const NJS_POINT3 *position,
                      const NJS_VECTOR *offset, const Angle3 *rotation)
{
    task *child;
    taskwk *work;
    GroboEffectWork *effect;

    // original-bug - a null parent exits without assigning the return register.
    if (parent == NULL)
        return;

    child = CreateChildTask(IM_TWK, GroboBeamExecutor, parent);
    if (child == NULL)
        return NULL;

    work = child->twp;
    effect = syCalloc(1, sizeof(GroboEffectWork));
    if (effect == NULL) {
        FreeTask(child);
        return NULL;
    }

    child->awp = (anywk *)effect;
    effect->position = position;
    effect->beam.rotation = rotation;
    effect->beam.offset = *offset;
    work->scl.x = hot_shot_grobo_beam_settings.initialRadius;
    work->wtimer = 120;
    effect->beam.child = GroboVoiceCreate(child);
    child->disp = GroboBeamDisplay;
    child->dest = GroboBeamDestroy;
    return child;
}

typedef struct {
    s8 mode;
    s8 smode;
    u8 id;
    u8 btimer;
    s16 flag;
    u16 wtimer;
    union {
        Angle3 angles;
        struct {
            s32 *resetState;
            u32 frame;
        };
    };
    NJS_POINT3 pos;
    NJS_VECTOR scl;
    colliwk *cwp;
} GroboExplosionWork;
size_assert(GroboExplosionWork, sizeof(taskwk));

extern GroboBeamConfig hot_shot_grobo_beam_settings;
extern f32 hot_shot_grobo_bomb_settings[8];
extern f32 hot_shot_grobo_explosion_settings[10];
extern f32 hot_shot_grobo_beam_color[4];
extern NJS_CNK_MODEL hot_shot_grobo_beam_mesh_chunk_model;
extern NJS_CNK_MODEL hot_shot_grobo_explosion_effect_models_chunk_model_1;
extern NJS_CNK_OBJECT hot_shot_grobo_explosion_effect_models_chunk_object_2;
extern NJS_CNK_OBJECT hot_shot_grobo_explosion_effect_models_chunk_object_1;
extern ChunkMaterialAnimationGC hot_shot_grobo_beam_animation;
extern ChunkMaterialAnimationGC hot_shot_grobo_explosion_animation;
extern NJS_SPRITE hot_shot_grobo_bomb_sprite_and_torus_sprite;
extern NJS_POLYGON_VTX hot_shot_grobo_torus_vertices[8];
extern u32 hot_shot_grobo_bomb_sprite_and_torus_unsigned_words[];
extern NJS_TEXLIST shared_object_meshes_texture_list;
extern NJS_TEXLIST hot_shot_grobo_missile_and_beam_models_texture_list;
extern CCL_INFO hot_shot_grobo_effects_collision_shapes;
extern CCL_INFO hot_shot_grobo_explosion_settings_collision_shapes;
extern char hot_shot_boss_grobo_ebeam_cexec_text[];
extern char hot_shot_boss_grobo_ebomb_exec_text[];
extern char hot_shot_boss_grobo_etorus_exec_text[];
extern char hot_shot_boss_grobo_ehasira_exec_text[];
extern NJS_MATRIX nj_unit_matrix;

f32 asinf(f32);
f32 atan2f(f32, f32);
void __njColorBlendingMode(int side, int mode);
void constant_material_set(f32, f32, f32, f32);
void SaveControl3D(void);
void SaveConstantAttr(void);
void SetConstantAttrBits(u32, u32);
void LoadConstantAttr(void);
void LoadControl3D(void);
void gjScaleCurrentMatrix(const NJS_VECTOR *);
void gjDrawWorldBillboard(const NJS_SPRITE *, s32, u32);
void gjDrawColoredStrip(const NJS_POLYGON_VTX *, s32, s32);
task *CCL_IsHitPlayer(task *);
task *CCL_GetObjectHitTask(task *);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
void SE_SetVoicePitch(void *, int, s16);

void GroboBombDestroy(task *tp);
void GroboBombExecutor(task *tp);
void GroboBombDisplay(task *tp);
void GroboTorusCreate(task *parent, const NJS_POINT3 *first, const NJS_POINT3 *second);
void GroboExplosionCreate(const NJS_POINT3 *position, s32 *resetState);
void GroboRingCreate(const NJS_POINT3 *position, f32 size);
task *GroboHasiraCreate(const NJS_POINT3 *position, f32 size);



void GroboBeamDestroy(task *tp) {}


void GroboBeamFinish(task *tp)
{
    taskwk *work = tp->twp;
    work->wtimer = (u16)hot_shot_grobo_beam_settings.lifetime;
    work->mode = 2;
    work->smode = 0;
}

void GroboBeamExecutor(task *tp)
{
    taskwk *twp = tp->twp;
    GroboEffectWork *work = (GroboEffectWork *)tp->awp;
    NJS_POINT3 point;
    PursuitEffectSpawn input;
    f32 range;
    f32 spread;
    s8 count;
    s8 i;
    if (sa2GameState.timeStopMask == 0 && sa2GameState.objectUpdatesSuspended == 0) {
        switch (twp->mode) {
        case 0:
            twp->scl.x += hot_shot_grobo_beam_settings.growth;
            if (twp->scl.x > hot_shot_grobo_beam_settings.radius) {
                twp->scl.x = hot_shot_grobo_beam_settings.radius;
            } else {
                work->beam.offset.y += 0.5f * (-hot_shot_grobo_beam_settings.growth);
                work->beam.offset.x += 1.2f * (-hot_shot_grobo_beam_settings.growth);
            }
            break;
        case 1:
            if (twp->wtimer == 0) {
                FreeTask(work->beam.child);
                twp->mode = 2;
                twp->smode = 0;
            }
            break;
        case 2:
            twp->scl.x -= hot_shot_grobo_beam_settings.shrink;
            if (twp->scl.x < hot_shot_grobo_beam_settings.minimum) {
                FreeTask(tp);
            }
            break;
        }

        twp->ang = *work->beam.rotation;
        {
            static const NJS_POINT3 zero = {0.0f, 0.0f, 0.0f};
            point = zero;
            njPushMatrix(&nj_unit_matrix);
            njTranslateV(NULL, work->position);
            njRotateY(NULL, twp->ang.y);
            njRotateZ(NULL, twp->ang.z);
            njRotateX(NULL, twp->ang.x);
            njRotateY(NULL, 0x4000);
            njTranslateV(NULL, &work->beam.offset);
            njCalcPoint(NULL, &point, &twp->pos);
            njPopMatrix(1);
        }
        if (twp->mode != 2) {
            range = 8.0f * hot_shot_grobo_beam_settings.radius;
            input.target = &twp->pos;
            input.targetRadius = &twp->scl.x;
            if (twp->scl.x > 0.6f * range) {
                count = 3;
            } else if (twp->scl.x > 0.3f * range) {
                count = 2;
            } else {
                count = 1;
            }
            for (i = 0; i < count; ++i) {
                input.acceleration = 0.02f + 0.05f * ((1.0f / 32768.0f) * (f32)rand());
                spread = 50.0f * input.acceleration;
                input.offset.x =
                    spread * (range - 2.0f * (range * ((1.0f / 32768.0f) * (f32)rand())));
                input.offset.y =
                    spread * (range - 2.0f * (range * ((1.0f / 32768.0f) * (f32)rand())));
                input.offset.z =
                    spread * (range - 2.0f * (range * ((1.0f / 32768.0f) * (f32)rand())));
                PursuitEffectCreate(tp, &input);
            }
        }
        ++work->frame;
    }
}

void GroboBeamDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    GroboEffectWork *work = (GroboEffectWork *)tp->awp;
    NJS_VECTOR scale;
    f32 alpha;
    njSetTexture(&shared_object_meshes_texture_list);
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njTranslateV(NULL, &twp->pos);
    njRotateX(NULL, 0x4000);
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(16);
    OnControl3D(0x820);
    SetConstantAttrBits(0, 0xA00);
    scale.x = scale.y = scale.z = twp->scl.x;
    gjScaleCurrentMatrix(&scale);
    if (twp->mode == 0) {
        alpha = (f32)(-1.0 + 0.02 * (f64)twp->wtimer);
        if (alpha > hot_shot_grobo_beam_color[0]) {
            alpha = hot_shot_grobo_beam_color[0];
        }
    } else {
        alpha = hot_shot_grobo_beam_color[0];
    }
    constant_material_set(alpha, hot_shot_grobo_beam_color[1], hot_shot_grobo_beam_color[2], hot_shot_grobo_beam_color[3]);
    AnimateChunkMaterial(&hot_shot_grobo_beam_mesh_chunk_model, &hot_shot_grobo_beam_animation, work->frame);
    njCnkDrawDirectModel(&hot_shot_grobo_beam_mesh_chunk_model);
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
    njEnableFog();
    gjSetFog();
}

// The caller discards the result. Retail returns zero on allocation failure.
// The null-parent and success paths reach the epilogue without setting a return value.
s32 GroboBombCreate(task *parent, const GroboBombInput *input, s32 *resetState)
{
    task *tp;
    taskwk *twp;
    GroboEffectWork *work;
    NJS_VECTOR difference;

    if (parent) {
        tp = CreateChildTask(2, GroboBombExecutor, parent);
        if (tp == NULL) {
            return 0;
        }
        twp = tp->twp;
        work = (GroboEffectWork *)syCalloc(1, sizeof(GroboEffectWork));
        if (work == NULL) {
            FreeTask(tp);
            return 0;
        }
        tp->awp = (anywk *)work;
        twp->pos = *input->position;
        work->position = input->target;
        twp->id = 6;
        difference.x = work->position->x - twp->pos.x;
        difference.y = work->position->y - twp->pos.y;
        difference.z = work->position->z - twp->pos.z;
        if (njScalor(&difference) > hot_shot_grobo_bomb_settings[4]) {
            NJS_VECTOR forward = {-1.0f, 0.0f, 0.0f}, direction;
            njPushMatrix(&nj_unit_matrix);
            njRotateY(NULL, (Angle)((u32)twp->ang.y + 0x4000U));
            njCalcVector(NULL, &forward, &direction);
            njPopMatrix(1);
            work->bomb.velocity.x = direction.x * hot_shot_grobo_bomb_settings[4];
            work->bomb.velocity.y = direction.y * hot_shot_grobo_bomb_settings[4];
            work->bomb.velocity.z = direction.z * hot_shot_grobo_bomb_settings[4];
        } else {
            work->bomb.velocity.x = 0.5f * difference.x;
            work->bomb.velocity.y = 0.5f * difference.y;
            work->bomb.velocity.z = 0.5f * difference.z;
        }
        work->bomb.steering = 0.0f;
        work->bomb.resetState = resetState;
        CCL_Init(tp, &hot_shot_grobo_effects_collision_shapes, 1, 3);
        tp->twp->cwp->flag &= ~0x40;
        tp->dest = GroboBombDestroy;
        tp->disp = GroboBombDisplay;
    }
}

void GroboBombDestroy(task *tp) {}


void GroboBombExecutor(task *tp)
{
    taskwk *twp = tp->twp;
    GroboEffectWork *work = (GroboEffectWork *)tp->awp;
    NJS_VECTOR difference;
    NJS_VECTOR previous;
    NJS_VECTOR velocity;
    NJS_POINT3 oldPosition;
    f32 speed;
    f32 weight;
    if (sa2GameState.timeStopMask == 0 && sa2GameState.objectUpdatesSuspended == 0) {
        difference = *work->position;
        speed = hot_shot_grobo_bomb_settings[4];
        njSubVector(&difference, &twp->pos);
        if (njScalor(&difference) > speed) {
            njUnitVector(&difference);
            previous = work->bomb.velocity;
            njUnitVector(&previous);
            if (work->bomb.steering < 1.0f) {
                weight = 1.0f - work->bomb.steering;
            } else {
                work->bomb.steering = 1.0f;
                weight = 0.0f;
            }
            velocity.x = difference.x * work->bomb.steering + previous.x * weight;
            velocity.y = difference.y * work->bomb.steering + previous.y * weight;
            velocity.z = difference.z * work->bomb.steering + previous.z * weight;
            velocity.x *= speed;
            velocity.y *= speed;
            velocity.z *= speed;
        } else {
            velocity.x = difference.x;
            velocity.y = difference.y;
            velocity.z = difference.z;
        }
        oldPosition = twp->pos;
        twp->pos.x += velocity.x;
        twp->pos.y += velocity.y;
        twp->pos.z += velocity.z;
        GroboTorusCreate(NULL, &oldPosition, &twp->pos);
        work->bomb.velocity = velocity;
        work->bomb.steering += 0.05f;
        if (CCL_IsHitPlayer(tp) != 0 || CCL_GetObjectHitTask(tp) != NULL) {
            GroboExplosionCreate(&twp->pos, work->bomb.resetState);
            FreeTask(tp);
        }
        CCL_Entry(tp);
    }
}

void GroboBombDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    hot_shot_grobo_bomb_sprite_and_torus_sprite.p = twp->pos;
    njSetTexture(&hot_shot_grobo_missile_and_beam_models_texture_list);
    gjDrawWorldBillboard(&hot_shot_grobo_bomb_sprite_and_torus_sprite, 0, 48);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

void GetBossEffectDirectionAngles(const NJS_VECTOR *direction, Angle3 *angle)
{
    f32 length = njScalor(direction);

    if (length != 0.0f) {
        angle->y =
            (Angle)((65536.0 / (2.0 * NJD_PI)) * (f64)atan2f(direction->x, direction->z));
        angle->x = (Angle)((65536.0 / (2.0 * NJD_PI)) * (f64)asinf(-direction->y / length));
        angle->z = 0;
    }
}

void GroboTorusDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    hot_shot_grobo_torus_vertices[0].col = hot_shot_grobo_torus_vertices[2].col = hot_shot_grobo_torus_vertices[4].col =
        hot_shot_grobo_torus_vertices[6].col = hot_shot_grobo_bomb_sprite_and_torus_unsigned_words[twp->wtimer];
    hot_shot_grobo_torus_vertices[1].col = hot_shot_grobo_torus_vertices[3].col = hot_shot_grobo_torus_vertices[5].col =
        hot_shot_grobo_torus_vertices[7].col = hot_shot_grobo_bomb_sprite_and_torus_unsigned_words[twp->wtimer + 1];
    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(NULL, twp->ang.y);
    njRotateX(NULL, twp->ang.x);
    njScale(NULL, 5.0f, 5.0f, twp->scl.x);
    gjDrawColoredStrip(hot_shot_grobo_torus_vertices, 8, 1);
    njPopMatrixEx();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

void BossGroboEBeamCExec(task *tp)
{
    taskwk *twp = tp->twp;
    if (sa2GameState.timeStopMask == 0 && sa2GameState.objectUpdatesSuspended == 0) {
        if (++twp->wtimer >= 16) {
            FreeTask(tp);
            return;
        }
    }
}

void GroboTorusDestroy(task *tp) {}


void GroboTorusCreate(task *parent, const NJS_POINT3 *first, const NJS_POINT3 *second)
{
    task *tp;
    taskwk *twp;
    NJS_VECTOR direction;
    if (parent == NULL) {
        tp = CreateElementalTask(2, LEV_3, BossGroboEBeamCExec, hot_shot_boss_grobo_ebeam_cexec_text);
    } else {
        tp = CreateChildTask(2, BossGroboEBeamCExec, parent);
    }
    if (tp != NULL) {
        twp = tp->twp;
        twp->wtimer = 0;
        twp->mode = 0;
        twp->pos = *first;
        direction = *second;
        njSubVector(&direction, first);
        GetBossEffectDirectionAngles(&direction, &twp->ang);
        twp->scl.x = 1.1f * njScalor(&direction);
        tp->dest = GroboTorusDestroy;
        tp->disp_dely = GroboTorusDisplay;
    }
}

void BossGroboEBombExec_Destroy(task *tp)
{
    GroboExplosionWork *work = (GroboExplosionWork *)tp->twp;
    *work->resetState = 0;
}

void BossGroboEBombExec(task *tp)
{
    GroboExplosionWork *twp = (GroboExplosionWork *)tp->twp;
    f32 maximum;
    if (sa2GameState.timeStopMask == 0 && sa2GameState.objectUpdatesSuspended == 0) {
        maximum = hot_shot_grobo_explosion_settings[0];
        if (twp->scl.x >= maximum) {
            twp->scl.x += hot_shot_grobo_explosion_settings[5];
            if (twp->wtimer != 0) {
                --twp->wtimer;
            } else {
                twp->scl.z -= hot_shot_grobo_explosion_settings[1];
                if (twp->scl.z < -1.0f) {
                    FreeTask(tp);
                }
            }
        } else {
            twp->scl.x += hot_shot_grobo_explosion_settings[2];
            if (twp->scl.x >= maximum) {
                twp->scl.x = maximum;
                twp->wtimer = 30;
                GroboHasiraCreate(&twp->pos, maximum);
                GroboRingCreate(&twp->pos, maximum);
            }
        }
        AnimateChunkMaterial(&hot_shot_grobo_explosion_effect_models_chunk_model_1, &hot_shot_grobo_explosion_animation, twp->frame++);
        CCL_Entry(tp);
    }
}

void BossGroboEBombExec_Display(task *tp)
{
    taskwk *twp = tp->twp;
    njDisableFog();
    gjSetFog();
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(16);
    OnControl3D(0x820);
    SetConstantAttrBits(0, 0xA00);
    njSetTexture(&shared_object_meshes_texture_list);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njScale(NULL, twp->scl.x, twp->scl.x, twp->scl.x);
    constant_material_set(twp->scl.z, twp->scl.z, twp->scl.z, twp->scl.z);
    njCnkCacheDrawModel(&hot_shot_grobo_explosion_effect_models_chunk_model_1);
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
    njEnableFog();
    gjSetFog();
}

void GroboExplosionCreate(const NJS_POINT3 *position, s32 *resetState)
{
    task *tp = CreateElementalTask(2, LEV_3, BossGroboEBombExec, hot_shot_boss_grobo_ebomb_exec_text);
    GroboExplosionWork *twp;
    if (tp != NULL) {
        twp = (GroboExplosionWork *)tp->twp;
        twp->pos = *position;
        twp->scl.x = 0.0f;
        twp->scl.z = 1.0f;
        twp->id = 6;
        twp->resetState = resetState;
        CCL_Init(tp, &hot_shot_grobo_explosion_settings_collision_shapes, 1, 3);
        tp->twp->cwp->flag &= ~0x40;
        SE_CallAtPoint(14, NULL, 0, 100, &twp->pos);
        tp->dest = BossGroboEBombExec_Destroy;
        tp->disp = BossGroboEBombExec_Display;
    }
}

void BossGroboETorusExec_Destroy(task *tp) {}


void BossGroboETorusExec(task *tp)
{
    taskwk *twp = tp->twp;
    if (sa2GameState.timeStopMask == 0 && sa2GameState.objectUpdatesSuspended == 0) {
        twp->scl.z -= hot_shot_grobo_explosion_settings[4];
        twp->scl.x += hot_shot_grobo_explosion_settings[5];
        if (twp->scl.z < -1.0f) {
            FreeTask(tp);
        }
    }
}

void BossGroboETorusExec_Display(task *tp)
{
    taskwk *twp = tp->twp;
    njDisableFog();
    gjSetFog();
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(16);
    OnControl3D(0x820);
    SetConstantAttrBits(0, 0xA00);
    njSetTexture(&shared_object_meshes_texture_list);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njScale(NULL, twp->scl.x, 1.0f, twp->scl.x);
    constant_material_set(twp->scl.z, twp->scl.z, twp->scl.z, twp->scl.z);
    njCnkDrawCachedObject(&hot_shot_grobo_explosion_effect_models_chunk_object_2);
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
    njEnableFog();
    gjSetFog();
}

void GroboRingCreate(const NJS_POINT3 *position, f32 size)
{
    task *tp = CreateElementalTask(2, LEV_3, BossGroboETorusExec, hot_shot_boss_grobo_etorus_exec_text);
    taskwk *twp;
    if (tp != NULL) {
        twp = tp->twp;
        twp->pos = *position;
        twp->scl.x = size;
        twp->scl.z = 1.0f;
        SE_CallAtPoint(14, NULL, 0, 120, &twp->pos);
        SE_SetVoicePitch(NULL, 14, (s16)(256.0f + 256.0f * ((1.0f / 32768.0f) * (f32)rand())));
        tp->dest = BossGroboETorusExec_Destroy;
        tp->disp = BossGroboETorusExec_Display;
    }
}

void BossGroboEHasiraExec(task *tp)
{
    taskwk *twp = tp->twp;
    if (sa2GameState.timeStopMask == 0 && sa2GameState.objectUpdatesSuspended == 0) {
        twp->scl.z -= hot_shot_grobo_explosion_settings[6];
        twp->pos.y += hot_shot_grobo_explosion_settings[7];
        if (twp->scl.z < -1.0f) {
            FreeTask(tp);
        }
    }
}

void BossGroboEHasiraExec_Display(task *tp)
{
    taskwk *twp = tp->twp;
    njDisableFog();
    gjSetFog();
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(16);
    OnControl3D(0x820);
    SetConstantAttrBits(0, 0xA00);
    njSetTexture(&shared_object_meshes_texture_list);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njScale(NULL, twp->scl.x, twp->scl.x, twp->scl.x);
    constant_material_set(twp->scl.z, twp->scl.z, twp->scl.z, twp->scl.z);
    njCnkDrawCachedObject(&hot_shot_grobo_explosion_effect_models_chunk_object_1);
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
    njEnableFog();
    gjSetFog();
}

void BossGroboEHasiraExec_Destroy(task *tp) {}


task *GroboHasiraCreate(const NJS_POINT3 *position, f32 size)
{
    task *tp = CreateElementalTask(2, LEV_3, BossGroboEHasiraExec, hot_shot_boss_grobo_ehasira_exec_text);
    taskwk *twp;
    if (tp == NULL) {
        return NULL;
    }
    twp = tp->twp;
    twp->pos = *position;
    twp->scl.x = size;
    twp->scl.z = 1.0f;
    tp->disp = BossGroboEHasiraExec_Display;
    tp->dest = BossGroboEHasiraExec_Destroy;
    return tp;
}

GroboBeamConfig hot_shot_grobo_beam_settings = {60, 3.0f, 0.05f, 0.01f, 0.1f, 1.0f};

#include "samt/core.h"
#include "samt/ninja/njcommon.h"
#include "include/MAIN/chunk_texture_animation.h"

Sint16 hot_shot_grobo_effects_signed_halfwords[474] = {
ASSET_hot_shot_grobo_effects_signed_halfwords
};

ChunkMaterialAnimationGC hot_shot_grobo_beam_animation = {
#include "assets/boss_hotshotD/hot_shot_grobo_beam_animation.inc"
    hot_shot_grobo_beam_animation_fields_0(NULL, (const ChunkAnimationKeys *)hot_shot_grobo_effects_signed_halfwords, NULL, NULL, NULL)
};

#include <MAIN/c_colli_local.h>

f32 hot_shot_grobo_beam_color[4] = {
ASSET_hot_shot_grobo_beam_color
};

f32 hot_shot_grobo_bomb_settings[8] = {
ASSET_hot_shot_grobo_bomb_settings
};

CCL_INFO hot_shot_grobo_effects_collision_shapes = {
ASSET_hot_shot_grobo_effects_collision_shapes
};

#include "assets/boss_hotshotD/grobo_bomb_spr.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njdraw.h"

extern NJS_TEXLIST hot_shot_grobo_missile_and_beam_models_texture_list;

NJS_TEXANIM hot_shot_grobo_bomb_sprite_and_torus_texture_animation = {
ASSET_hot_shot_grobo_bomb_sprite_and_torus_texture_animation
};

NJS_SPRITE hot_shot_grobo_bomb_sprite_and_torus_sprite = {
#include "assets/boss_hotshotD/hot_shot_grobo_bomb_sprite_and_torus_sprite.inc"
    hot_shot_grobo_bomb_sprite_and_torus_sprite_fields_0(&hot_shot_grobo_missile_and_beam_models_texture_list, &hot_shot_grobo_bomb_sprite_and_torus_texture_animation)
};


NJS_POLYGON_VTX hot_shot_grobo_torus_vertices[8] = {
ASSET_hot_shot_grobo_torus_vertices
};

Uint32 hot_shot_grobo_bomb_sprite_and_torus_unsigned_words[16] = {
ASSET_hot_shot_grobo_bomb_sprite_and_torus_unsigned_words
};

char hot_shot_boss_grobo_ebeam_cexec_text[20] __attribute__((aligned(4))) = "BossGroboEBeamCExec";

#include "assets/boss_hotshotD/grobo_explosio_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[72];
    Uint32 end;
} CnkNormalStream72;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;

size_assert(CnkNormalStream72, 1740);
size_assert(CnkNormalStream20, 492);

Sint16 hot_shot_grobo_effects_polygons[658] = {
ASSET_hot_shot_grobo_effects_polygons
};

CnkNormalStream72 hot_shot_grobo_effects_vertices = {
ASSET_hot_shot_grobo_effects_vertices
};

NJS_CNK_MODEL hot_shot_grobo_explosion_effect_models_chunk_model_1 = {
#include "assets/boss_hotshotD/hot_shot_grobo_explosion_effect_models_chunk_model_1.inc"
    hot_shot_grobo_explosion_effect_models_chunk_model_1_fields_0((Sint32 *)&hot_shot_grobo_effects_vertices, hot_shot_grobo_effects_polygons)
};

Sint16 hot_shot_grobo_explosion_effect_models_chunk_object_1_model_polygons[80] = {
ASSET_hot_shot_grobo_explosion_effect_models_chunk_object_1_model_polygons
};

CnkNormalStream20 hot_shot_grobo_explosion_effect_models_chunk_object_1_model_vertices = {
ASSET_hot_shot_grobo_explosion_effect_models_chunk_object_1_model_vertices
};

NJS_CNK_MODEL hot_shot_grobo_explosion_effect_models_chunk_object_1_model = {
#include "assets/boss_hotshotD/hot_shot_grobo_explosion_effect_models_chunk_object_1_model.inc"
    hot_shot_grobo_explosion_effect_models_chunk_object_1_model_fields_0((Sint32 *)&hot_shot_grobo_explosion_effect_models_chunk_object_1_model_vertices, hot_shot_grobo_explosion_effect_models_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT hot_shot_grobo_explosion_effect_models_chunk_object_1 = {
#include "assets/boss_hotshotD/explosion_effect_models_chunk_object_1.inc"
    explosion_effect_models_chunk_object_1_fields_0(&hot_shot_grobo_explosion_effect_models_chunk_object_1_model, NULL, NULL)
};

Sint16 hot_shot_grobo_explosion_effect_models_chunk_object_2_model_polygons[80] = {
ASSET_hot_shot_grobo_explosion_effect_models_chunk_object_2_model_polygons
};

CnkNormalStream20 hot_shot_grobo_explosion_effect_models_chunk_object_2_model_vertices = {
ASSET_hot_shot_grobo_explosion_effect_models_chunk_object_2_model_vertices
};

NJS_CNK_MODEL hot_shot_grobo_explosion_effect_models_chunk_object_2_model = {
#include "assets/boss_hotshotD/hot_shot_grobo_explosion_effect_models_chunk_object_2_model.inc"
    hot_shot_grobo_explosion_effect_models_chunk_object_2_model_fields_0((Sint32 *)&hot_shot_grobo_explosion_effect_models_chunk_object_2_model_vertices, hot_shot_grobo_explosion_effect_models_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT hot_shot_grobo_explosion_effect_models_chunk_object_2 = {
#include "assets/boss_hotshotD/explosion_effect_models_chunk_object_2.inc"
    explosion_effect_models_chunk_object_2_fields_0(&hot_shot_grobo_explosion_effect_models_chunk_object_2_model, NULL, NULL)
};

Sint16 hot_shot_grobo_explosion_effect_models_signed_halfwords[474] = {
ASSET_hot_shot_grobo_explosion_effect_models_signed_halfwords
};

ChunkMaterialAnimationGC hot_shot_grobo_explosion_animation = {
#include "assets/boss_hotshotD/hot_shot_grobo_explosion_animation.inc"
    hot_shot_grobo_explosion_animation_fields_0(NULL, (const ChunkAnimationKeys *)hot_shot_grobo_explosion_effect_models_signed_halfwords, NULL, NULL, NULL)
};

#include "assets/boss_hotshotD/grobo_explosio.inc"

#include <MAIN/c_colli_local.h>

f32 hot_shot_grobo_explosion_settings[10] = {
ASSET_hot_shot_grobo_explosion_settings
};

CCL_INFO hot_shot_grobo_explosion_settings_collision_shapes = {
ASSET_hot_shot_grobo_explosion_settings_collision_shapes
};

char hot_shot_boss_grobo_ebomb_exec_text[] __attribute__((aligned(4))) = "BossGroboEBombExec";
char hot_shot_boss_grobo_etorus_exec_text[] __attribute__((aligned(4))) = "BossGroboETorusExec";
char hot_shot_boss_grobo_ehasira_exec_text[] __attribute__((aligned(4))) = "BossGroboEHasiraExec";

#include "assets/boss_fdogD/grobo_attachment.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/sound_voice_api.h>
#include <common/boss_motion_state.h>
#include <common/grobo_effects_work.h>


typedef struct {
    const NJS_POINT3 *position;
    const Angle3 *angle;
    task *beam;
} GroboAttachment;

size_assert(GroboAttachment, 12);
extern NJS_VECTOR GroboAttachmentOffset;
task *GroboBeamCreate(task *parent, const NJS_POINT3 *position,
                      const NJS_VECTOR *offset, const Angle3 *angle);
void GroboBeamFinish(task *tp);
s32 GroboBombCreate(task *parent, const GroboBombInput *input, s32 *resetState);
s8 SE_CallLoop(s32 tone, const void *owner, s32 priority, s32 volume);

void GroboAttachmentDestroy(task *tp);
void GroboAttachmentFollow(task *tp);
void GroboAttachmentLaunchBeam(task *tp);

/* The two audio voices use different owner addresses in the task header. */
#define GROBO_SECOND_VOICE(tp) (&((u8 *)&(tp)->next)[1])

void GroboVoiceUpdate(task *tp)
{
    taskwk *work = tp->twp;

    /* This sound-only child stores pitch and volume in the angle slots. */
    if (sa2GameState.timeStopMask) {
        if (--work->wtimer == 0)
            work->wtimer = 40;
        return;
    }

    if (!sa2GameState.objectUpdatesSuspended && --work->wtimer == 0) {
        if (work->ang.x < 2048) {
            work->ang.x += 256;
            SE_SetVoicePitch(tp, -1, (s16)work->ang.x);
            SE_SetVoicePitch(GROBO_SECOND_VOICE(tp), -1, (s16)work->ang.x);
        }
        if (work->ang.z < 127) {
            work->ang.z += 10;
            SE_SetVoiceVolume(tp, -1, (s8)work->ang.z);
            SE_SetVoiceVolume(GROBO_SECOND_VOICE(tp), -1, (s8)work->ang.z);
        }
        work->wtimer = 40;
    }
}

void GroboVoiceDestroy(task *tp)
{
    SE_Stop_ID(tp);
    SE_Stop_ID(GROBO_SECOND_VOICE(tp));
}

task *GroboVoiceCreate(task *parent)
{
    task *child;
    taskwk *work;

    if (!parent)
        return NULL;
    child = CreateChildTask(IM_TWK, GroboVoiceUpdate, parent);
    if (!child)
        return NULL;

    work = child->twp;
    work->ang.z = -20;
    SE_CallLoop(12, child, 1, 0);
    SE_SetVoicePitch(child, -1, -64);
    SE_CallLoop(12, GROBO_SECOND_VOICE(child), 1, 0);
    SE_SetVoicePitch(GROBO_SECOND_VOICE(child), -1, 64);
    SE_SetVoiceVolume(child, -1, (s8)work->ang.z);
    SE_SetVoiceVolume(GROBO_SECOND_VOICE(child), -1, (s8)work->ang.z);
    work->wtimer = 40;
    child->dest = GroboVoiceDestroy;
    return child;
}

task *GroboAttachmentCreate(task *parent, NJS_POINT3 *position, Angle3 *angle)
{
    task *child;
    taskwk *work;
    GroboAttachment *attachment;

    if (!parent)
        return NULL;
    child = CreateChildTask(IM_TWK, GroboAttachmentFollow, parent);
    if (!child)
        return NULL;

    work = child->twp;
    attachment = syCalloc(1, sizeof(*attachment));
    if (!attachment) {
        FreeTask(child);
        return NULL;
    }
    child->awp = (anywk *)attachment;
    attachment->position = position;
    attachment->angle = &child->ptp->twp->ang;
    work->pos = *position;
    work->ang = *angle;
    GroboAttachmentLaunchBeam(child);
    child->dest = GroboAttachmentDestroy;
    return child;
}

void GroboAttachmentDestroy(task *tp) {}


void GroboAttachmentDropBomb(task *tp, const NJS_POINT3 *target, BossMotionState *state)
{
    GroboAttachment *attachment = (GroboAttachment *)tp->awp;
    GroboBombInput input;

    state->mode = 1;
    input.position = &attachment->beam->twp->pos;
    input.target = target;
    GroboBombCreate(tp, &input, &state->mode);
    SE_Call(13, NULL, 0, 0);
    SE_SetVoiceVolume(NULL, 13, 120);
    GroboBeamFinish(attachment->beam);
    attachment->beam = NULL;
}

void GroboAttachmentFollow(task *tp)
{
    taskwk *work = tp->twp;
    GroboAttachment *attachment = (GroboAttachment *)tp->awp;

    if (!sa2GameState.timeStopMask && !sa2GameState.objectUpdatesSuspended) {
        work->pos = *attachment->position;
        work->ang = *attachment->angle;
    }
}

void GroboAttachmentLaunchBeam(task *tp)
{
    taskwk *work = tp->twp;
    GroboAttachment *attachment = (GroboAttachment *)tp->awp;
    NJS_VECTOR offset = GroboAttachmentOffset;

    attachment->beam = GroboBeamCreate(tp, &work->pos, &offset, &work->ang);
}

#include "samt/core.h"
#include "samt/ninja/njcommon.h"

NJS_VECTOR GroboAttachmentOffset __attribute__((aligned(8))) = {
ASSET_GroboAttachmentOffset
};
