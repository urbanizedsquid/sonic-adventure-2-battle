/** Stage water impacts share a large animated splash, with local motion and textures. */
#include <include/chao/shared/al_particle_gc_local.h>

typedef AL_PARTICLE_GC_DESCRIPTOR StageParticleAdvanceStyle;
typedef AL_PARTICLE_GC StageParticleAdvanceWork;

// Advance the particle under drag and gravity until the animation ends.
s32 AdvanceStageParticle(const StageParticleAdvanceStyle *style, StageParticleAdvanceWork *particle)
{
    particle->angle = (s32)((u32)particle->angle + (u32)particle->angularVelocity);
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z *= style->drag;
    particle->animationFrame += style->frameSpeed;
    if ((u32)(s16)particle->animationFrame >= style->frameCount)
        return 0;
    return 1;
}

#include "assets/stg18D/big_splash.inc"

#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_number_api.h>
#include <common/expanding_effect_api.h>
#include <samt/ninja/njmotion.h>

#include <include/chao/shared/al_particle_gc_local.h>
typedef AL_PARTICLE_GC BigSplashParticle;
typedef AL_PARTICLE_GC_DESCRIPTOR BigSplashParticleDescriptor;
AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
int rand(void);

enum { BIG_SPLASH_TEXTURE_FLAGS_WORD = 7 };

extern BigSplashParticleDescriptor BigSplashParticleStyle;
extern NJS_TEXLIST BigSplashTextures;
extern char BigSplashLBTexName[];
extern char BigSplashDLTexName[];
extern char BigSplashTexName[];
extern char BigSplashTaskName[];
extern f32 BigSplashHeightScale;
extern f32 BigSplashInitialOpacity;
extern f32 BigSplashInitialFrame;
extern f32 BigSplashFrameStep;
extern f32 BigSplashFadeMultiplier;
extern f32 BigSplashOpacityStep;
extern f32 BigSplashFirstFrameOpacity;
extern NJS_MOTION BigSplashMotion;
extern NJS_MOTION BigSplashShape;
extern Sint16 BigSplashPolygonMaterial[91];
extern NJS_CNK_OBJECT BigSplashObject;

s32 LoadNamedTextureList(const char *, NJS_TEXLIST *);
s32 njReleaseTextureList(NJS_TEXLIST *);
f32 sqrtf(f32);
void constant_material_set(f32, f32, f32, f32);
void njCnkDrawCachedShapeMotion(NJS_CNK_OBJECT *, NJS_MOTION *, NJS_MOTION *, f32);

void BigSplashUpdate(task *);
void BigSplashDisplay(task *);
void BigSplashDestroy(task *);
#define BIG_SPLASH_MATERIAL_FLAGS BigSplashPolygonMaterial[BIG_SPLASH_TEXTURE_FLAGS_WORD]

// Start a splash particle with the supplied velocity and size and a random initial spin.
BigSplashParticle *BigSplashSpawnParticle(const NJS_POINT3 *position,
                                               const NJS_VECTOR *velocity, f32 size)
{
    BigSplashParticle *particle = late_AllocParticle(&BigSplashParticleStyle);
    if (particle) {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = size;
        particle->angle = (Angle)(182.04445f * (80.0f * ((1.0f / 32768.0f) * rand()) - 40.0f));
        particle->angularVelocity = (Angle)(182.04445f * (0.5f * ((1.0f / 32768.0f) * rand()) - 0.25f));
        particle->animationFrame = 0.0f;
    }
    return particle;
}
// Choose the splash texture archive for the current stage.
void BigSplashLoadTextures(void)
{
    switch (GetStageNum()) {
    case 34:
    case 37:
    case 38:
    case 65:
        LoadNamedTextureList(BigSplashLBTexName, &BigSplashTextures);
        break;
    case 18:
        LoadNamedTextureList(BigSplashDLTexName, &BigSplashTextures);
        break;
    default:
        LoadNamedTextureList(BigSplashTexName, &BigSplashTextures);
        break;
    }
}

void BigSplashReleaseTextures(void)
{
    njReleaseTextureList(&BigSplashTextures);
}

void BigSplashCreate(const NJS_POINT3 *position, const Angle3 *angle, f32 size, f32 power)
{
    if (size > 0.0f) {
        task *tp = CreateElementalTask(IM_TWK, LEV_3, BigSplashUpdate, BigSplashTaskName);
        if (tp) {
            taskwk *work = tp->twp;
            work->pos = *position;
            if (angle) {
                work->ang = *angle;
            }
            work->scl.x = size;
            tp->work.f = power * BigSplashHeightScale;
            work->scl.y = BigSplashInitialOpacity;
            work->scl.z = BigSplashInitialFrame;
            tp->disp_dely = BigSplashDisplay;
            tp->dest = BigSplashDestroy;
        }
    }

    if (power > 0.0f) {
        NJS_VECTOR initial = {0.0f, 1.7f, 0.0f};
        NJS_VECTOR velocity;
        s32 count;
        s32 rotation;
        s32 step;
        count = (s32)(16.0f * size);
        initial.y *= sqrtf(power);
        rotation = (Angle)(65536.0f * ((1.0f / 32768.0f) * rand()));
        step = 65536 / (s32)(16.0f * size);
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njPushMatrixEx();
        while (count > 0) {
            njRotateY(NULL, (Angle)(rotation + step * (0.5f - (1.0f / 32768.0f) * rand())));
            njRotateX(NULL, (Angle)(10240.0f + 3072.0f * ((1.0f / 32768.0f) * rand())));
            njCalcVector(NULL, &initial, &velocity);
            BigSplashSpawnParticle(position, &velocity, 0.9f + 0.3f * ((1.0f / 32768.0f) * rand()));
            rotation += step;
            njPopMatrixEx();
            njPushMatrixEx();
            count--;
        }
        njPopMatrix(2);
        if (stagePlayerEffectCallbacks.callback1C) {
            NJS_VECTOR ring;
            f32 expansion = 0.03f * power;
            f32 variation = 0.02f * ((1.0f / 32768.0f) * rand());
            expansion = 0.03f + expansion;
            ring.x = expansion + variation;
            ring.y = 0.0f;
            ring.z = 3.0f;
            ExpandingCreate(position, &ring, 1.1f * size);
            ring.x = 0.03f + (0.035f * power + 0.03f * ((1.0f / 32768.0f) * rand()));
            ExpandingCreate(position, &ring, 1.2f * size);
            ring.x = 0.03f + (0.04f * power + 0.02f * ((1.0f / 32768.0f) * rand()));
            ExpandingCreate(position, &ring, 1.3f * size);
        }
    }
}
// Advance the splash motion and remove it when the animation ends or its opacity falls below the cutoff.
void BigSplashUpdate(task *tp)
{
    taskwk *work = tp->twp;
    f32 lastFrame;

    work->scl.z += BigSplashFrameStep;
    if (work->scl.z >= (lastFrame = (f32)BigSplashMotion.nbFrame - 1.0f)) {
        work->scl.z = lastFrame;
        DestroyTask(tp);
        return;
    }
    if (work->scl.z >= 1.0f) {
        work->wtimer++;
        if (work->wtimer >= 8) {
            work->wtimer = 4;
        }
    }
    if (work->scl.z > 6.0f) {
        work->scl.y = work->scl.y * (work->scl.y * BigSplashFadeMultiplier);
    } else if (work->scl.z > 4.0f) {
        work->scl.y += BigSplashOpacityStep;
    }
    if (work->scl.y <= 0.01f) {
        DestroyTask(tp);
        return;
    }
}

void BigSplashDisplay(task *tp)
{
    taskwk *work = tp->twp;
    f32 height = tp->work.f;

    njSetTexture(&BigSplashTextures);
    if ((work->wtimer >> 2) == 0) {
        constant_material_set(BigSplashFirstFrameOpacity - 1.0f, 0.0f, 0.0f, 0.0f);
    } else {
        constant_material_set(work->scl.y - 1.0f, 0.0f, 0.0f, 0.0f);
    }
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njRotateY(NULL, work->ang.y);
    njScale(NULL, work->scl.x, height, work->scl.x);
    BIG_SPLASH_MATERIAL_FLAGS = (BIG_SPLASH_MATERIAL_FLAGS & 0xC000) | (work->wtimer >> 2);
    njCnkDrawCachedShapeMotion(&BigSplashObject, &BigSplashMotion, &BigSplashShape, work->scl.z);
    njScale(NULL, 1.3f, 0.3f, 1.3f);
    njCnkDrawCachedShapeMotion(&BigSplashObject, &BigSplashMotion, &BigSplashShape, work->scl.z);
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}

void BigSplashDestroy(task *tp)
{
}

#undef BIG_SPLASH_MATERIAL_FLAGS

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern char dry_lagoon_big_splash_pasha01_text_bank[8];
extern char dry_lagoon_big_splash_pasha03_text_bank[8];
extern char dry_lagoon_big_splash_water01_text_bank[8];
extern char dry_lagoon_big_splash_water02_text_bank[8];
extern char dry_lagoon_big_splash_water03_text_bank[8];
extern char dry_lagoon_big_splash_water04_text_bank[8];
extern char dry_lagoon_big_splash_water05_text_bank[8];
extern char dry_lagoon_big_splash_water06_text_bank[8];
extern char dry_lagoon_big_splash_water07_text_bank[8];
extern char dry_lagoon_big_splash_water08_text_bank[8];
extern NJS_TEXNAME big_splash_texture_names[2];
extern NJS_TEXNAME dry_lagoon_big_splash_texture_names[8];

char dry_lagoon_big_splash_pasha01_text_bank[8] ATTRIBUTE_ALIGN(4) = "pasha01";

char dry_lagoon_big_splash_pasha03_text_bank[8] ATTRIBUTE_ALIGN(4) = "pasha03";

char dry_lagoon_big_splash_water01_text_bank[8] ATTRIBUTE_ALIGN(4) = "water01";

char dry_lagoon_big_splash_water02_text_bank[8] ATTRIBUTE_ALIGN(4) = "water02";

char dry_lagoon_big_splash_water03_text_bank[8] ATTRIBUTE_ALIGN(4) = "water03";

char dry_lagoon_big_splash_water04_text_bank[8] ATTRIBUTE_ALIGN(4) = "water04";

char dry_lagoon_big_splash_water05_text_bank[8] ATTRIBUTE_ALIGN(4) = "water05";

char dry_lagoon_big_splash_water06_text_bank[8] ATTRIBUTE_ALIGN(4) = "water06";

char dry_lagoon_big_splash_water07_text_bank[8] ATTRIBUTE_ALIGN(4) = "water07";

char dry_lagoon_big_splash_water08_text_bank[8] ATTRIBUTE_ALIGN(4) = "water08";

NJS_TEXNAME big_splash_texture_names[2] = {
#include "assets/stg18D/dry_lagoon_big_splash_resource_payload_bank_1.inc"
    { dry_lagoon_big_splash_resource_payload_bank_1_fields_0(dry_lagoon_big_splash_pasha01_text_bank) },
    { dry_lagoon_big_splash_resource_payload_bank_1_fields_1(dry_lagoon_big_splash_pasha03_text_bank) },
};

NJS_TEXNAME dry_lagoon_big_splash_texture_names[8] = {
#include "assets/stg18D/dry_lagoon_big_splash_resource_payload_bank_2.inc"
    { dry_lagoon_big_splash_resource_payload_bank_2_fields_0(dry_lagoon_big_splash_water01_text_bank) },
    { dry_lagoon_big_splash_resource_payload_bank_2_fields_1(dry_lagoon_big_splash_water02_text_bank) },
    { dry_lagoon_big_splash_resource_payload_bank_2_fields_2(dry_lagoon_big_splash_water03_text_bank) },
    { dry_lagoon_big_splash_resource_payload_bank_2_fields_3(dry_lagoon_big_splash_water04_text_bank) },
    { dry_lagoon_big_splash_resource_payload_bank_2_fields_4(dry_lagoon_big_splash_water05_text_bank) },
    { dry_lagoon_big_splash_resource_payload_bank_2_fields_5(dry_lagoon_big_splash_water06_text_bank) },
    { dry_lagoon_big_splash_resource_payload_bank_2_fields_6(dry_lagoon_big_splash_water07_text_bank) },
    { dry_lagoon_big_splash_resource_payload_bank_2_fields_7(dry_lagoon_big_splash_water08_text_bank) },
};

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

NJS_TEXLIST BigSplashTextures = {
#include "assets/stg18D/BigSplashTextures.inc"
    BigSplashTextures_fields_0(big_splash_texture_names)
};
NJS_TEXLIST dry_lagoon_big_splash_texture_list = {
#include "assets/stg18D/dry_lagoon_big_splash_resource_payload_bank_3.inc"
    dry_lagoon_big_splash_resource_payload_bank_3_fields_0(dry_lagoon_big_splash_texture_names)
};

#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/ninja/njmotion.h"

/* Dry Lagoon uses the shared Big Splash vertex and shape data. */
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);
extern Sint16 BigSplashPolygonMaterial[91];
extern CnkNormalStream24 dry_lagoon_big_splash_chunk_model_vertices;
extern NJS_CNK_MODEL dry_lagoon_big_splash_chunk_model;
extern NJS_CNK_OBJECT BigSplashObject;
extern NJS_VECTOR drylagoon_big_splash_vectors[24];
extern NJS_VECTOR drylagoon_big_splash_vectors_2[24];
extern NJS_VECTOR drylagoon_big_splash_vectors_3[24];
extern NJS_VECTOR drylagoon_big_splash_vectors_4[24];
extern NJS_VECTOR drylagoon_big_splash_vectors_5[24];
extern NJS_VECTOR drylagoon_big_splash_vectors_6[24];
extern NJS_VECTOR drylagoon_big_splash_vectors_7[24];
extern NJS_VECTOR drylagoon_big_splash_vectors_8[24];

Sint16 BigSplashPolygonMaterial[91] = {
ASSET_BigSplashPolygonMaterial
};

CnkNormalStream24 dry_lagoon_big_splash_chunk_model_vertices = {
ASSET_lbl_18_data_D2490
};

NJS_CNK_MODEL dry_lagoon_big_splash_chunk_model = {
#include "assets/stg18D/dry_lagoon_big_splash_resource_payload_bank_5.inc"
    dry_lagoon_big_splash_resource_payload_bank_5_fields_0((Sint32 *)&dry_lagoon_big_splash_chunk_model_vertices, BigSplashPolygonMaterial)
};

NJS_CNK_OBJECT BigSplashObject = {
#include "assets/stg18D/BigSplashObject.inc"
    BigSplashObject_fields_0(&dry_lagoon_big_splash_chunk_model, NULL, NULL)
};

NJS_VECTOR drylagoon_big_splash_vectors[24] = {
ASSET_lbl_18_data_D272C
};

NJS_VECTOR drylagoon_big_splash_vectors_2[24] = {
ASSET_lbl_18_data_D284C
};

NJS_VECTOR drylagoon_big_splash_vectors_3[24] = {
ASSET_lbl_18_data_D296C
};

NJS_VECTOR drylagoon_big_splash_vectors_4[24] = {
ASSET_lbl_18_data_D2A8C
};

NJS_VECTOR drylagoon_big_splash_vectors_5[24] = {
ASSET_lbl_18_data_D2BAC
};

NJS_VECTOR drylagoon_big_splash_vectors_6[24] = {
ASSET_lbl_18_data_D2CCC
};

NJS_VECTOR drylagoon_big_splash_vectors_7[24] = {
ASSET_lbl_18_data_D2DEC
};

NJS_VECTOR drylagoon_big_splash_vectors_8[24] = {
ASSET_lbl_18_data_D2F0C
};


extern NJS_TEXLIST dry_lagoon_big_splash_texture_list;
s32 AdvanceStageParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

NJS_MKEY_P drylagoon_big_splash_data[8] = {
#include "assets/stg18D/dry_lagoon_big_splash_resource_payload_bank_14.inc"
    { dry_lagoon_big_splash_resource_payload_bank_14_fields_0(drylagoon_big_splash_vectors) },
    { dry_lagoon_big_splash_resource_payload_bank_14_fields_1(drylagoon_big_splash_vectors_2) },
    { dry_lagoon_big_splash_resource_payload_bank_14_fields_2(drylagoon_big_splash_vectors_3) },
    { dry_lagoon_big_splash_resource_payload_bank_14_fields_3(drylagoon_big_splash_vectors_4) },
    { dry_lagoon_big_splash_resource_payload_bank_14_fields_4(drylagoon_big_splash_vectors_5) },
    { dry_lagoon_big_splash_resource_payload_bank_14_fields_5(drylagoon_big_splash_vectors_6) },
    { dry_lagoon_big_splash_resource_payload_bank_14_fields_6(drylagoon_big_splash_vectors_7) },
    { dry_lagoon_big_splash_resource_payload_bank_14_fields_7(drylagoon_big_splash_vectors_8) },
};

NJS_MDATA2 dry_lagoon_big_splash_shape_motion_tracks[1] = {
#include "assets/stg18D/dry_lagoon_big_splash_resource_payload_bank_15.inc"
    { dry_lagoon_big_splash_resource_payload_bank_15_fields_0(drylagoon_big_splash_data, NULL) },
};
NJS_MOTION BigSplashShape = {
#include "assets/stg18D/BigSplashShape.inc"
    BigSplashShape_fields_0(dry_lagoon_big_splash_shape_motion_tracks)
};

NJS_MDATA2 dry_lagoon_big_splash_motion_motion_tracks[1] = {
#include "assets/stg18D/dry_lagoon_big_splash_resource_payload_bank_16.inc"
    { dry_lagoon_big_splash_resource_payload_bank_16_fields_0(NULL, NULL) },
};
NJS_MOTION BigSplashMotion = {
#include "assets/stg18D/BigSplashMotion.inc"
    BigSplashMotion_fields_0(dry_lagoon_big_splash_motion_motion_tracks)
};

AL_PARTICLE_GC_DESCRIPTOR BigSplashParticleStyle = {
    2,      &dry_lagoon_big_splash_texture_list,   0,        8,
    0.16f, 0.96f, -0.025f, -0.04f,
    AdvanceStageParticle, 75000.0f, NULL, 0,     NULL,  NULL,
};

char BigSplashLBTexName[11] __attribute__((aligned(4))) = "BSPLASHLB1";
char BigSplashDLTexName[10] __attribute__((aligned(4))) = "BSPLASHDL";
char BigSplashTexName[8] __attribute__((aligned(4))) = "BSPLASH";

f32 BigSplashHeightScale =
ASSET_BigSplashHeightScale
;
f32 BigSplashFrameStep =
ASSET_BigSplashFrameStep
;
f32 BigSplashInitialOpacity =
ASSET_BigSplashInitialOpacity
;
f32 BigSplashFadeMultiplier =
ASSET_BigSplashFadeMultiplier
;
f32 BigSplashOpacityStep =
ASSET_BigSplashOpacityStep
;
f32 BigSplashFirstFrameOpacity =
ASSET_BigSplashFirstFrameOpacity
;

char BigSplashTaskName[5] __attribute__((aligned(4))) = "Exec";

#include <sa2b_types.h>

f32 BigSplashInitialFrame;
