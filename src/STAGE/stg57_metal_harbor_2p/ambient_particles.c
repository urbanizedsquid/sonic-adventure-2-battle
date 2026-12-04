#include <common/ambient_particles.h>
#include <MAIN/late_model_draw_local.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/njctrl.h>
#include <stdlib.h>

#include <MAIN/camera_position_api.h>
extern NJS_CNK_MODEL metalharbor_diffuse_chunk_model;
extern NJS_TEXLIST cloud_sheet_texture_list;
extern NJS_TEXLIST cloud_particle_billboard_texture_list;
extern ChunkMaterialAnimationGC shared_early_stage_mesh_uv_animation;
extern f32 shared_ambient_particle_and_water_settings_float_values_2;
extern f32 shared_ambient_particle_and_water_settings_float_values_3;
extern f32 shared_ambient_particle_and_water_settings_float_values_4;
extern f32 shared_ambient_particle_and_water_settings_float_values_5;
extern u32 shared_ambient_particle_and_water_settings_unsigned_words_1;
extern u32 shared_ambient_particle_and_water_settings_unsigned_words_2;
extern char metalharbor_diffuse_chunk_model_text[];

void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void __njColorBlendingMode(int target, int mode);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *model, u32 color);
u32 MultiplyPackedColors(u32 first, u32 second);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
void CloudExec_DisplayDelayed(task *tp);
void FreeAmbientCloudPool(task *tp);
inline f32 sqrtf(f32 x);

#define AMBIENT_POOL(tp) ((AmbientParticlePool *)(tp)->mwp)
#define CLOUD_RANDOM_UNIT() ((1.0f / 32768.0f) * (f32)rand())

void GetCloudCameraPosition(NJS_POINT3 *position)
{
    *position = pCameraLocations[0]->pos;
    if (position->y - shared_ambient_particle_and_water_settings_float_values_1 < -320.0f)
        position->y = -320.0f + shared_ambient_particle_and_water_settings_float_values_1;
}

void InitAmbientCloudParticle(AmbientParticle *particle, f32 scale, u8 upper)
{
    s32 angle = (s32)((65536.0f / 360.0f) * (360.0f * CLOUD_RANDOM_UNIT()));
    f32 radius = scale * CLOUD_RANDOM_UNIT();
    NJS_POINT3 position;
    if (upper) {
        position.x = radius * njSin(angle);
        position.y = scale - 5.0f * CLOUD_RANDOM_UNIT();
        position.z = radius * njCos(angle);
    } else {
        position.x = radius * njSin(angle);
        position.y = 2.0f * (scale * (CLOUD_RANDOM_UNIT() - 0.5f));
        position.z = radius * njCos(angle);
    }
    particle->position = position;
    particle->color = InterpolatePackedColors(shared_ambient_particle_and_water_settings_unsigned_words_1, shared_ambient_particle_and_water_settings_unsigned_words_2, CLOUD_RANDOM_UNIT());
    particle->width = shared_ambient_particle_and_water_settings_float_values_2 + shared_ambient_particle_and_water_settings_float_values_4 * CLOUD_RANDOM_UNIT();
    particle->height = shared_ambient_particle_and_water_settings_float_values_3 + shared_ambient_particle_and_water_settings_float_values_5 * CLOUD_RANDOM_UNIT();
    particle->opacity = 0.0f;
}

task *CreateAmbientCloudPool(s32 player, const NJS_POINT3 *position, task **owner)
{
    taskwk *work;
    task *tp;
    s32 i;
    f32 step;
    if (playertwp[player] == 0)
        return 0;
    tp = CreateElementalTask(2, LEV_1, CloudExec, metalharbor_diffuse_chunk_model_text);
    if (tp) {
        work = tp->twp;
        GetCloudCameraPosition(&work->pos);
        work->pos.x = position->x;
        work->pos.z = position->z;
        work->btimer = (u8)player;
        tp->mwp = syCalloc(1, sizeof(AmbientParticlePool));
        if (tp->mwp == 0) {
            DestroyTask(tp);
            return 0;
        }
        AMBIENT_POOL(tp)->sheets = syCalloc(16, sizeof(AmbientSheet));
        if (AMBIENT_POOL(tp)->sheets == 0) {
            syFree(tp->mwp);
            tp->mwp = 0;
            DestroyTask(tp);
            return 0;
        }
        AMBIENT_POOL(tp)->particles = syCalloc(80, sizeof(AmbientParticle));
        if (AMBIENT_POOL(tp)->particles == 0) {
            syFree(AMBIENT_POOL(tp)->sheets);
            syFree(tp->mwp);
            tp->mwp = 0;
            DestroyTask(tp);
            return 0;
        }
        tp->disp_dely = CloudExec_DisplayDelayed;
        tp->exec = CloudExec;
        tp->dest = FreeAmbientCloudPool;
        AMBIENT_POOL(tp)->particleCount = 80;
        for (i = 0; i < 80; ++i)
            InitAmbientCloudParticle(&AMBIENT_POOL(tp)->particles[i], shared_ambient_particle_and_water_settings_float_values_1, 0);
        AMBIENT_POOL(tp)->sheetCount = 16;
        step = (2.0f * shared_ambient_particle_and_water_settings_float_values_1) / 17.0f;
        for (i = 0; i < 16; ++i) {
            AMBIENT_POOL(tp)->sheets[i].position.x = 0.0f;
            AMBIENT_POOL(tp)->sheets[i].position.y = (f32)(i + 1) * step - shared_ambient_particle_and_water_settings_float_values_1;
            AMBIENT_POOL(tp)->sheets[i].position.z = 0.0f;
            AMBIENT_POOL(tp)->sheets[i].yaw = (s32)((65536.0f / 360.0f) * (10.0f * (CLOUD_RANDOM_UNIT() - 0.5f)));
            AMBIENT_POOL(tp)->sheets[i].yawSpeed = (s32)(2.0f * (CLOUD_RANDOM_UNIT() - 0.5f));
            AMBIENT_POOL(tp)->sheets[i].color = 0;
            AMBIENT_POOL(tp)->sheets[i].uvOffset[0] = 512.0f * (CLOUD_RANDOM_UNIT() - 0.5f);
            AMBIENT_POOL(tp)->sheets[i].uvOffset[1] = 512.0f * (CLOUD_RANDOM_UNIT() - 0.5f);
        }
        AMBIENT_POOL(tp)->owner = owner;
        if (owner)
            *owner = tp;
        return tp;
    }
    return 0;
}


void CloudExec(task *tp)
{
    NJS_POINT3 cameraPosition;
    u8 framePadding[8]; // stack padding
    taskwk *work = tp->twp;
    register AmbientParticle *particle;
    register f32 verticalOffset;
    register s32 i;
    register s32 particleCount;

    if (playertwp[work->btimer] == 0) {
        DestroyTask(tp);
        return;
    }
    GetCloudCameraPosition(&cameraPosition);
    work->pos.y = cameraPosition.y;
    if (tp->twp->mode != 0)
        return;
    work->wtimer += 3;
    if (work->wtimer > 255)
        work->wtimer = 255;

    verticalOffset = shared_ambient_particle_and_water_settings_float_values_7 + (-cameraPosition.y + work->pos.y);
    for (i = 0; i < AMBIENT_POOL(tp)->sheetCount; ++i) {
        f32 opacity = 1.0f;
        f32 y = AMBIENT_POOL(tp)->sheets[i].position.y;
        s32 alpha;

        y += verticalOffset;
        if (y > shared_ambient_particle_and_water_settings_float_values_1 - 200.0f) {
            if (y > shared_ambient_particle_and_water_settings_float_values_1) {
                y = -shared_ambient_particle_and_water_settings_float_values_1;
                opacity = 0.0f;
            } else {
                opacity = 1.0f - (200.0f + (y - shared_ambient_particle_and_water_settings_float_values_1)) / 200.0f;
            }
        }
        if (-y > shared_ambient_particle_and_water_settings_float_values_1 - 200.0f) {
            if (-y > shared_ambient_particle_and_water_settings_float_values_1) {
                y = shared_ambient_particle_and_water_settings_float_values_1;
                opacity = 0.0f;
            } else {
                opacity = 1.0f - (200.0f + (-y - shared_ambient_particle_and_water_settings_float_values_1)) / 200.0f;
            }
        }
        if (opacity < 0.0f)
            opacity = 0.0f;
        AMBIENT_POOL(tp)->sheets[i].position.y = y;
        if (opacity == 0.0f) {
            AMBIENT_POOL(tp)->sheets[i].color = 0x00FFFFFF;
        } else {
            alpha = (s32)(64.0f * opacity);
            if (alpha > 255)
                alpha = 255;
            if (alpha < 0)
                alpha = 0;
            alpha = ((u32)alpha << 24) | 0x00FFFFFF;
            AMBIENT_POOL(tp)->sheets[i].color = alpha;
        }
        AMBIENT_POOL(tp)->sheets[i].yaw += (u32)AMBIENT_POOL(tp)->sheets[i].yawSpeed;
    }

    particleCount = AMBIENT_POOL(tp)->particleCount;
    particle = AMBIENT_POOL(tp)->particles;
    verticalOffset = shared_ambient_particle_and_water_settings_float_values_8 + (-cameraPosition.y + work->pos.y);
    for (i = 0; i < particleCount; ++i, ++particle) {
        register f32 x = particle->position.x;
        register f32 y = particle->position.y;
        register f32 z = particle->position.z;
        register f32 value;
        f32 radius;

        y += verticalOffset;
        value = z * z + (x * x + y * y);
        radius = shared_ambient_particle_and_water_settings_float_values_6 + 0.5f * (particle->width + particle->height);
        if (value < radius * radius) {
            if (value < 0.01f) {
                InitAmbientCloudParticle(particle, shared_ambient_particle_and_water_settings_float_values_1 - 20.0f * (0.000030517578f * (f32)rand()), 1);
            } else {
                value = radius / sqrtf(value);
                x *= value;
                y *= value;
                z *= value;
                particle->position.x = x;
                particle->position.y = y;
                particle->position.z = z;
            }
        } else {
            particle->position.y = y;
            if (y > shared_ambient_particle_and_water_settings_float_values_1) {
                InitAmbientCloudParticle(particle, shared_ambient_particle_and_water_settings_float_values_1 - 20.0f * (0.000030517578f * (f32)rand()), 1);
                particle->position.y = 1.0f + -shared_ambient_particle_and_water_settings_float_values_1;
            }
            if (y < -shared_ambient_particle_and_water_settings_float_values_1) {
                InitAmbientCloudParticle(particle, shared_ambient_particle_and_water_settings_float_values_1 - 20.0f * (0.000030517578f * (f32)rand()), 1);
                particle->position.y = shared_ambient_particle_and_water_settings_float_values_1 - 1.0f;
            }
            value = 1.0f;
            if (y > shared_ambient_particle_and_water_settings_float_values_1 - 200.0f)
                value = 1.0f - (y - (shared_ambient_particle_and_water_settings_float_values_1 - 200.0f)) / 200.0f;
            if (y < -(shared_ambient_particle_and_water_settings_float_values_1 - 200.0f))
                value = 1.0f - (-y - (shared_ambient_particle_and_water_settings_float_values_1 - 200.0f)) / 200.0f;
            if (value > 1.0f)
                value = 1.0f;
            if (value < 0.0f)
                value = 0.0f;
            particle->opacity = value;
        }
    }
}


static const f64 sqrtHalf[1] = {0.5};
static const f64 sqrtThree[1] = {3.0};

void CloudExec_DisplayDelayed(task *tp)
{
    taskwk *work = tp->twp;
    s32 i;
    s32 sheetIndex;
    s32 texture;
    Angle angle;
    s32 turn;
    s32 color;
    f32 opacity;
    if (work->mode == 0) {
        njDisableFog();
        gjSetFog();
        njPushMatrixEx();
        njTranslateV(0, &tp->twp->pos);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njSetTexture(&cloud_sheet_texture_list);
        for (sheetIndex = 0; sheetIndex < AMBIENT_POOL(tp)->sheetCount; ++sheetIndex) {
            njPushMatrixEx();
            njTranslateV(0, &AMBIENT_POOL(tp)->sheets[sheetIndex].position);
            njRotateY(0, AMBIENT_POOL(tp)->sheets[sheetIndex].yaw);
            OffsetChunkUVKeys(&metalharbor_diffuse_chunk_model, &shared_early_stage_mesh_uv_animation,
                              AMBIENT_POOL(tp)->sheets[sheetIndex].uvOffset[0],
                              AMBIENT_POOL(tp)->sheets[sheetIndex].uvOffset[1]);
            DrawChunkModelColorMultiply(&metalharbor_diffuse_chunk_model, AMBIENT_POOL(tp)->sheets[sheetIndex].color);
            njPopMatrix(1);
        }
        njSetTexture(&cloud_particle_billboard_texture_list);
        angle = 0x1800;
        turn = 4 / AMBIENT_POOL(tp)->particleCount;
        opacity = (f32)work->wtimer / 255.0f;
        for (i = 0; i < AMBIENT_POOL(tp)->particleCount; ++i) {
            texture = i % 3;
            angle += AMBIENT_POOL(tp)->particleCount / 0x3000;
            color = (s32)(255.0f * (opacity * AMBIENT_POOL(tp)->particles[i].opacity));
            if (color > 255)
                color = 255;
            if (color > 5) {
                color = ((u32)color << 24) + 0xFFFFFF;
                njPushMatrixEx();
                njRotateY(0, sa2GameState.stageFrameCount * ((turn - 2) * i));
                late_DrawTexturedBillboard(&AMBIENT_POOL(tp)->particles[i].position, texture, 0x4000, angle,
                    AMBIENT_POOL(tp)->particles[i].width,
                             AMBIENT_POOL(tp)->particles[i].height,
                    MultiplyPackedColors(color, AMBIENT_POOL(tp)->particles[i].color),
                             0, 0.0f, 0.0f);
                njPopMatrix(1);
            }
        }
        njPopMatrix(1);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njEnableFog();
        gjSetFog();
    }
}

void FreeAmbientCloudPool(task *tp)
{
    if (AMBIENT_POOL(tp)->owner && *AMBIENT_POOL(tp)->owner == tp)
        *AMBIENT_POOL(tp)->owner = 0;
    syFree(AMBIENT_POOL(tp)->sheets);
    syFree(AMBIENT_POOL(tp)->particles);
    syFree(tp->mwp);
    tp->mwp = 0;
}

inline f32 sqrtf(f32 x)
{
    vf32 y;
    if (x > 0.0f) {
        f64 guess = __frsqrte((f64)x);
        guess = sqrtHalf[0] * guess * (sqrtThree[0] - guess * guess * x);
        guess = sqrtHalf[0] * guess * (sqrtThree[0] - guess * guess * x);
        guess = sqrtHalf[0] * guess * (sqrtThree[0] - guess * guess * x);
        y = (f32)(x * guess);
        return y;
    }
    return x;
}

#include "src/STAGE/stg57_metal_harbor_2p/assets/ambient_particle_and_water_settings.inc"
