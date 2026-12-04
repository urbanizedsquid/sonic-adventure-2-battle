







#include "assets/stg49D/big_splash_resources.inc"

#include "OBJECT/chunk_geometry.h"

#include "samt/ninja/njmotion.h"

#include "OBJECT/particle_gc_phase_local.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

extern s32 AdvanceStageParticle(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

char shared_water_texture_names_pasha01_text_bank[8] __attribute__((aligned(4))) = "pasha01";

char shared_water_texture_names_pasha03_text_bank[8] __attribute__((aligned(4))) = "pasha03";

char shared_water_texture_names_water01_text_bank[8] __attribute__((aligned(4))) = "water01";

char shared_water_texture_names_water02_text_bank[8] __attribute__((aligned(4))) = "water02";

char shared_water_texture_names_water03_text_bank[8] __attribute__((aligned(4))) = "water03";

char shared_water_texture_names_water04_text_bank[8] __attribute__((aligned(4))) = "water04";

char shared_water_texture_names_water05_text_bank[8] __attribute__((aligned(4))) = "water05";

char shared_water_texture_names_water06_text_bank[8] __attribute__((aligned(4))) = "water06";

char shared_water_texture_names_water07_text_bank[8] __attribute__((aligned(4))) = "water07";

char shared_water_texture_names_water08_text_bank[8] __attribute__((aligned(4))) = "water08";

NJS_TEXNAME shared_water_texture_names_texture_names_bank_1[2] = {
#include "assets/stg49D/aquatic_mine_2p_big_splash_texture_names_01.inc"
    { aquatic_mine_2p_big_splash_texture_names_01_fields_0(shared_water_texture_names_pasha01_text_bank) },
    { aquatic_mine_2p_big_splash_texture_names_01_fields_1(shared_water_texture_names_pasha03_text_bank) },
};

NJS_TEXNAME shared_water_texture_names_texture_names_bank_2[8] = {
#include "assets/stg49D/aquatic_mine_2p_big_splash_texture_names.inc"
    { aquatic_mine_2p_big_splash_texture_names_fields_0(shared_water_texture_names_water01_text_bank) },
    { aquatic_mine_2p_big_splash_texture_names_fields_1(shared_water_texture_names_water02_text_bank) },
    { aquatic_mine_2p_big_splash_texture_names_fields_2(shared_water_texture_names_water03_text_bank) },
    { aquatic_mine_2p_big_splash_texture_names_fields_3(shared_water_texture_names_water04_text_bank) },
    { aquatic_mine_2p_big_splash_texture_names_fields_4(shared_water_texture_names_water05_text_bank) },
    { aquatic_mine_2p_big_splash_texture_names_fields_5(shared_water_texture_names_water06_text_bank) },
    { aquatic_mine_2p_big_splash_texture_names_fields_6(shared_water_texture_names_water07_text_bank) },
    { aquatic_mine_2p_big_splash_texture_names_fields_7(shared_water_texture_names_water08_text_bank) },
};

NJS_TEXLIST BigSplashTextures = {
#include "assets/stg49D/BigSplashTextures.inc"
    BigSplashTextures_fields_0(shared_water_texture_names_texture_names_bank_1)
};

NJS_TEXLIST stg37_water_texture_names_resource_storage_01 = {
#include "assets/stg49D/aquatic_mine_2p_big_splash_texture_list.inc"
    aquatic_mine_2p_big_splash_texture_list_fields_0(shared_water_texture_names_texture_names_bank_2)
};

#include <OBJECT/big_splash_polygon_list.h>

BigSplashPolygonList BigSplashPolygonMaterial = {
ASSET_BigSplashPolygonMaterial
};

CnkNormalStream24 CannonsCoreRougeAquaticMine2pBigSplashVertices = {
ASSET_aquatic_mine_2p_big_splash_vertices
};

NJS_CNK_MODEL stg37_water_texture_names_resource_storage_02 = {
#include "assets/stg49D/aquatic_mine_2p_big_splash_model.inc"
    aquatic_mine_2p_big_splash_model_fields_0((Sint32*)&CannonsCoreRougeAquaticMine2pBigSplashVertices, (Sint16 *)&BigSplashPolygonMaterial)
};

NJS_CNK_OBJECT BigSplashObject = {
#include "assets/stg49D/BigSplashObject.inc"
    BigSplashObject_fields_0(&stg37_water_texture_names_resource_storage_02, NULL, NULL)
};

NJS_VECTOR stg37_water_texture_names_resource_storage_03[24] = {
ASSET_aquatic_mine_2p_big_splash_shape
};

NJS_VECTOR stg37_water_texture_names_resource_storage_04[24] = {
ASSET_aquatic_mine_2p_big_splash_shape_01
};

NJS_VECTOR stg37_water_texture_names_resource_storage_05[24] = {
ASSET_aquatic_mine_2p_big_splash_shape_02
};

NJS_VECTOR stg37_water_texture_names_resource_storage_06[24] = {
ASSET_aquatic_mine_2p_big_splash_shape_03
};

NJS_VECTOR stg37_water_texture_names_resource_storage_07[24] = {
ASSET_aquatic_mine_2p_big_splash_shape_04
};

NJS_VECTOR stg37_water_texture_names_resource_storage_08[24] = {
ASSET_aquatic_mine_2p_big_splash_shape_05
};

NJS_VECTOR stg37_water_texture_names_resource_storage_09[24] = {
ASSET_aquatic_mine_2p_big_splash_shape_06
};

NJS_VECTOR stg37_water_texture_names_resource_storage_10[24] = {
ASSET_aquatic_mine_2p_big_splash_shape_07
};

NJS_MKEY_P stg37_water_texture_names_resource_storage_11[8] = {
#include "assets/stg49D/aquatic_mine_2p_big_splash_shape_keys.inc"
    { aquatic_mine_2p_big_splash_shape_keys_fields_0(stg37_water_texture_names_resource_storage_03) },
    { aquatic_mine_2p_big_splash_shape_keys_fields_1(stg37_water_texture_names_resource_storage_04) },
    { aquatic_mine_2p_big_splash_shape_keys_fields_2(stg37_water_texture_names_resource_storage_05) },
    { aquatic_mine_2p_big_splash_shape_keys_fields_3(stg37_water_texture_names_resource_storage_06) },
    { aquatic_mine_2p_big_splash_shape_keys_fields_4(stg37_water_texture_names_resource_storage_07) },
    { aquatic_mine_2p_big_splash_shape_keys_fields_5(stg37_water_texture_names_resource_storage_08) },
    { aquatic_mine_2p_big_splash_shape_keys_fields_6(stg37_water_texture_names_resource_storage_09) },
    { aquatic_mine_2p_big_splash_shape_keys_fields_7(stg37_water_texture_names_resource_storage_10) },
};

NJS_MDATA2 stg37_water_texture_names_resource_storage_12[1] = {
#include "assets/stg49D/aquatic_mine_2p_big_splash_motion_tracks_01.inc"
    { aquatic_mine_2p_big_splash_motion_tracks_01_fields_0(stg37_water_texture_names_resource_storage_11, NULL) },
};

NJS_MOTION BigSplashShape = {
#include "assets/stg49D/BigSplashShape.inc"
    BigSplashShape_fields_0(stg37_water_texture_names_resource_storage_12)
};

NJS_MDATA2 stg37_water_texture_names_resource_storage_13[1] = {
#include "assets/stg49D/aquatic_mine_2p_big_splash_motion_tracks_02.inc"
    { aquatic_mine_2p_big_splash_motion_tracks_02_fields_0(NULL, NULL) },
};
NJS_MOTION BigSplashMotion = {
#include "assets/stg49D/BigSplashMotion.inc"
    BigSplashMotion_fields_0(stg37_water_texture_names_resource_storage_13)
};

GC_FLOAT_PHASE_STYLE BigSplashParticleStyle = { 0x2u, &stg37_water_texture_names_resource_storage_01, 0u, 8u, 0.159999996f, 0.959999979f, -0.0250000004f, -0.0399999991f, AdvanceStageParticle, 75000.0f, NULL, 0x0u, NULL, NULL };

char BigSplashLBTexName[11] __attribute__((aligned(4))) = "BSPLASHLB1";
char BigSplashDLTexName[10] __attribute__((aligned(4))) = "BSPLASHDL";
char BigSplashTexName[8] __attribute__((aligned(4))) = "BSPLASH";

Float BigSplashHeightScale =
ASSET_BigSplashHeightScale
;
Float BigSplashFrameStep =
ASSET_BigSplashFrameStep
;
Float BigSplashInitialOpacity =
ASSET_BigSplashInitialOpacity
;
Float BigSplashFadeMultiplier =
ASSET_BigSplashFadeMultiplier
;
Float BigSplashOpacityStep =
ASSET_BigSplashOpacityStep
;
Float BigSplashFirstFrameOpacity =
ASSET_BigSplashFirstFrameOpacity
;

char BigSplashTaskName[5] __attribute__((aligned(4))) = "Exec";





#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_number_api.h>
#include <common/expanding_effect_api.h>
#include <samt/ninja/njmotion.h>

#include <OBJECT/particle_gc_phase_local.h>
typedef GC_FLOAT_PHASE_PARTICLE BigSplashParticle;
typedef GC_FLOAT_PHASE_STYLE BigSplashParticleDescriptor;

typedef struct SplashMaterial {
    u16 colorCommand;
    u16 colorWordCount;
    u32 diffuseColor;
    u32 ambientColor;
    u16 textureCommand;
    s16 textureFlags;
} SplashMaterial;

size_assert(SplashMaterial, 0x10);
static_assert(offsetof(SplashMaterial, textureFlags) == 0xE);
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
extern BigSplashPolygonList BigSplashPolygonMaterial;
#define BIG_SPLASH_MATERIAL_FLAGS (BigSplashPolygonMaterial.textureFlags)
extern NJS_CNK_OBJECT BigSplashObject;

s32 LoadNamedTextureList(const char *, NJS_TEXLIST *);
s32 njReleaseTextureList(NJS_TEXLIST *);
f32 sqrtf(f32);
void constant_material_set(f32, f32, f32, f32);
void njCnkDrawCachedShapeMotion(NJS_CNK_OBJECT *, NJS_MOTION *, NJS_MOTION *, f32);

void BigSplashUpdate(task *);
void BigSplashDisplay(task *);
void BigSplashDestroy(task *);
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






#include <sa2b_types.h>

f32 BigSplashInitialFrame;
