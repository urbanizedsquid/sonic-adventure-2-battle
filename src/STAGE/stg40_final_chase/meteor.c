/** Final Chase meteors, including stationary hazards, proximity-triggered bursts and flying background effects. */
#include "assets/stg40D/chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
size_assert(CnkDiffuseStream15,252);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;
size_assert(CnkDiffuseStream26,428);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[38];
    Uint32 end;
} CnkDiffuseStream38;
size_assert(CnkDiffuseStream38,620);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[9];
    Uint32 end;
} CnkDiffuseStream9;
size_assert(CnkDiffuseStream9,156);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
size_assert(CnkNormalStream22,540);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[29];
    Uint32 end;
} CnkNormalStream29;
size_assert(CnkNormalStream29,708);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
size_assert(CnkNormalStream32,780);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[52];
    Uint32 end;
} CnkNormalStream52;
size_assert(CnkNormalStream52,1260);
extern char final_chase_chunk_models_miu128_fr002_texture_name[13];
extern char final_chase_chunk_models_miu256_fr001_texture_name[13];
extern NJS_TEXNAME final_chase_chunk_models_texture_descriptors_01[2];
extern NJS_TEXLIST final_chase_chunk_models_texture_list_01;
extern Sint16 final_chase_chunk_models_polygons_01[351];
extern CnkNormalStream32 final_chase_chunk_models_vertices_01;
extern NJS_CNK_MODEL final_chase_chunk_models_01_model;
extern NJS_CNK_OBJECT final_chase_chunk_models_object_01;
extern NJS_TEXNAME final_chase_chunk_models_texture_descriptors_02[2];
extern NJS_TEXLIST final_chase_chunk_models_texture_list_02;
extern Sint16 final_chase_chunk_models_polygons_02[339];
extern CnkNormalStream29 final_chase_chunk_models_vertices_02;
extern NJS_CNK_MODEL final_chase_chunk_models_02_model;
extern NJS_CNK_OBJECT final_chase_chunk_models_object_02;
extern NJS_TEXNAME final_chase_chunk_models_texture_descriptors_03[2];
extern NJS_TEXLIST final_chase_chunk_models_texture_list_03;
extern Sint16 final_chase_chunk_models_polygons_03[249];
extern CnkNormalStream22 final_chase_chunk_models_vertices_03;
extern NJS_CNK_MODEL final_chase_chunk_models_03_model;
extern NJS_CNK_OBJECT final_chase_chunk_models_object_03;
extern NJS_TEXNAME final_chase_chunk_models_texture_descriptors_04[2];
extern NJS_TEXLIST final_chase_chunk_models_texture_list_04;
extern Sint16 final_chase_chunk_models_polygons_04[547];
extern CnkNormalStream52 final_chase_chunk_models_vertices_04;
extern NJS_CNK_MODEL final_chase_chunk_models_04_model;
extern NJS_CNK_OBJECT final_chase_chunk_models_object_04;
extern char final_chase_chunk_models_miu32_meh001_texture_name[13];
extern NJS_TEXNAME final_chase_chunk_models_texture_descriptors_05[1];
extern NJS_TEXLIST final_chase_chunk_models_texture_list_05;
extern Sint16 final_chase_chunk_models_polygons_05[255];
extern CnkDiffuseStream26 final_chase_chunk_models_vertices_05;
extern NJS_CNK_MODEL final_chase_chunk_models_05_model;
extern NJS_CNK_OBJECT final_chase_chunk_models_object_05;
extern char final_chase_chunk_models_miu128_meh001_texture_name[14];
extern NJS_TEXNAME final_chase_chunk_models_texture_descriptors_06[1];
extern NJS_TEXLIST final_chase_chunk_models_texture_list_06;
extern Sint16 final_chase_chunk_models_polygons_06[319];
extern CnkDiffuseStream38 final_chase_chunk_models_vertices_06;
extern NJS_CNK_MODEL final_chase_chunk_models_06_model;
extern NJS_CNK_OBJECT final_chase_chunk_models_object_06;
extern char final_chase_chunk_models_miu64_meh001_texture_name[13];
extern NJS_TEXNAME final_chase_chunk_models_texture_descriptors_07[2];
extern NJS_TEXLIST final_chase_chunk_models_texture_list_07;
extern Sint16 final_chase_chunk_models_polygons_07[115];
extern CnkDiffuseStream15 final_chase_chunk_models_vertices_07;
extern NJS_CNK_MODEL final_chase_chunk_models_07_model;
extern NJS_CNK_OBJECT final_chase_chunk_models_object_07;
extern NJS_TEXNAME final_chase_chunk_models_texture_descriptors_08[2];
extern NJS_TEXLIST final_chase_chunk_models_texture_list_08;
extern Sint16 final_chase_chunk_models_polygons_08[91];
extern CnkDiffuseStream9 final_chase_chunk_models_vertices_08;
extern NJS_CNK_MODEL final_chase_chunk_models_08_model;
extern NJS_CNK_OBJECT final_chase_chunk_models_object_08;

char final_chase_chunk_models_miu128_fr002_texture_name[13] __attribute__((aligned(4))) = "miu128_fr002";

char final_chase_chunk_models_miu256_fr001_texture_name[13] __attribute__((aligned(4))) = "miu256_fr001";

NJS_TEXNAME final_chase_chunk_models_texture_descriptors_01[2] = {
#include "assets/stg40D/final_chase_chunk_models_texture_descriptors_01.inc"
    { final_chase_chunk_models_texture_descriptors_01_fields_0(final_chase_chunk_models_miu128_fr002_texture_name) },
    { final_chase_chunk_models_texture_descriptors_01_fields_1(final_chase_chunk_models_miu256_fr001_texture_name) },
};

NJS_TEXLIST final_chase_chunk_models_texture_list_01 = {
#include "assets/stg40D/final_chase_chunk_models_texture_list_01.inc"
    final_chase_chunk_models_texture_list_01_fields_0(final_chase_chunk_models_texture_descriptors_01)
};

Sint16 final_chase_chunk_models_polygons_01[351] = {
ASSET_final_chase_chunk_models_polygons_01
};

CnkNormalStream32 final_chase_chunk_models_vertices_01 = {
ASSET_final_chase_chunk_models_vertices_01
};

NJS_CNK_MODEL final_chase_chunk_models_01_model = {
#include "assets/stg40D/final_chase_chunk_models_01_model.inc"
    final_chase_chunk_models_01_model_fields_0((Sint32*)&final_chase_chunk_models_vertices_01, final_chase_chunk_models_polygons_01)
};

NJS_CNK_OBJECT final_chase_chunk_models_object_01 = {
#include "assets/stg40D/final_chase_chunk_models_object_01.inc"
    final_chase_chunk_models_object_01_fields_0(&final_chase_chunk_models_01_model, NULL, NULL)
};

NJS_TEXNAME final_chase_chunk_models_texture_descriptors_02[2] = {
#include "assets/stg40D/final_chase_chunk_models_texture_descriptors_02.inc"
    { final_chase_chunk_models_texture_descriptors_02_fields_0(final_chase_chunk_models_miu128_fr002_texture_name) },
    { final_chase_chunk_models_texture_descriptors_02_fields_1(final_chase_chunk_models_miu256_fr001_texture_name) },
};

NJS_TEXLIST final_chase_chunk_models_texture_list_02 = {
#include "assets/stg40D/final_chase_chunk_models_texture_list_02.inc"
    final_chase_chunk_models_texture_list_02_fields_0(final_chase_chunk_models_texture_descriptors_02)
};

Sint16 final_chase_chunk_models_polygons_02[339] = {
ASSET_final_chase_chunk_models_polygons_02
};

CnkNormalStream29 final_chase_chunk_models_vertices_02 = {
ASSET_final_chase_chunk_models_vertices_02
};

NJS_CNK_MODEL final_chase_chunk_models_02_model = {
#include "assets/stg40D/final_chase_chunk_models_02_model.inc"
    final_chase_chunk_models_02_model_fields_0((Sint32*)&final_chase_chunk_models_vertices_02, final_chase_chunk_models_polygons_02)
};

NJS_CNK_OBJECT final_chase_chunk_models_object_02 = {
#include "assets/stg40D/final_chase_chunk_models_object_02.inc"
    final_chase_chunk_models_object_02_fields_0(&final_chase_chunk_models_02_model, NULL, NULL)
};

NJS_TEXNAME final_chase_chunk_models_texture_descriptors_03[2] = {
#include "assets/stg40D/final_chase_chunk_models_texture_descriptors_03.inc"
    { final_chase_chunk_models_texture_descriptors_03_fields_0(final_chase_chunk_models_miu128_fr002_texture_name) },
    { final_chase_chunk_models_texture_descriptors_03_fields_1(final_chase_chunk_models_miu256_fr001_texture_name) },
};

NJS_TEXLIST final_chase_chunk_models_texture_list_03 = {
#include "assets/stg40D/final_chase_chunk_models_texture_list_03.inc"
    final_chase_chunk_models_texture_list_03_fields_0(final_chase_chunk_models_texture_descriptors_03)
};

Sint16 final_chase_chunk_models_polygons_03[249] = {
ASSET_final_chase_chunk_models_polygons_03
};

CnkNormalStream22 final_chase_chunk_models_vertices_03 = {
ASSET_final_chase_chunk_models_vertices_03
};

NJS_CNK_MODEL final_chase_chunk_models_03_model = {
#include "assets/stg40D/final_chase_chunk_models_03_model.inc"
    final_chase_chunk_models_03_model_fields_0((Sint32*)&final_chase_chunk_models_vertices_03, final_chase_chunk_models_polygons_03)
};

NJS_CNK_OBJECT final_chase_chunk_models_object_03 = {
#include "assets/stg40D/final_chase_chunk_models_object_03.inc"
    final_chase_chunk_models_object_03_fields_0(&final_chase_chunk_models_03_model, NULL, NULL)
};

NJS_TEXNAME final_chase_chunk_models_texture_descriptors_04[2] = {
#include "assets/stg40D/final_chase_chunk_models_texture_descriptors_04.inc"
    { final_chase_chunk_models_texture_descriptors_04_fields_0(final_chase_chunk_models_miu128_fr002_texture_name) },
    { final_chase_chunk_models_texture_descriptors_04_fields_1(final_chase_chunk_models_miu256_fr001_texture_name) },
};

NJS_TEXLIST final_chase_chunk_models_texture_list_04 = {
#include "assets/stg40D/final_chase_chunk_models_texture_list_04.inc"
    final_chase_chunk_models_texture_list_04_fields_0(final_chase_chunk_models_texture_descriptors_04)
};

Sint16 final_chase_chunk_models_polygons_04[547] = {
ASSET_final_chase_chunk_models_polygons_04
};

CnkNormalStream52 final_chase_chunk_models_vertices_04 = {
ASSET_final_chase_chunk_models_vertices_04
};

NJS_CNK_MODEL final_chase_chunk_models_04_model = {
#include "assets/stg40D/final_chase_chunk_models_04_model.inc"
    final_chase_chunk_models_04_model_fields_0((Sint32*)&final_chase_chunk_models_vertices_04, final_chase_chunk_models_polygons_04)
};

NJS_CNK_OBJECT final_chase_chunk_models_object_04 = {
#include "assets/stg40D/final_chase_chunk_models_object_04.inc"
    final_chase_chunk_models_object_04_fields_0(&final_chase_chunk_models_04_model, NULL, NULL)
};

char final_chase_chunk_models_miu32_meh001_texture_name[13] __attribute__((aligned(4))) = "miu32_meh001";

NJS_TEXNAME final_chase_chunk_models_texture_descriptors_05[1] = {
#include "assets/stg40D/final_chase_chunk_models_texture_descriptors_05.inc"
    { final_chase_chunk_models_texture_descriptors_05_fields_0(final_chase_chunk_models_miu32_meh001_texture_name) },
};

NJS_TEXLIST final_chase_chunk_models_texture_list_05 = {
#include "assets/stg40D/final_chase_chunk_models_texture_list_05.inc"
    final_chase_chunk_models_texture_list_05_fields_0(final_chase_chunk_models_texture_descriptors_05)
};

Sint16 final_chase_chunk_models_polygons_05[255] = {
ASSET_final_chase_chunk_models_polygons_05
};

CnkDiffuseStream26 final_chase_chunk_models_vertices_05 = {
ASSET_final_chase_chunk_models_vertices_05
};

NJS_CNK_MODEL final_chase_chunk_models_05_model = {
#include "assets/stg40D/final_chase_chunk_models_05_model.inc"
    final_chase_chunk_models_05_model_fields_0((Sint32*)&final_chase_chunk_models_vertices_05, final_chase_chunk_models_polygons_05)
};

NJS_CNK_OBJECT final_chase_chunk_models_object_05 = {
#include "assets/stg40D/final_chase_chunk_models_object_05.inc"
    final_chase_chunk_models_object_05_fields_0(&final_chase_chunk_models_05_model, NULL, NULL)
};

char final_chase_chunk_models_miu128_meh001_texture_name[14] __attribute__((aligned(4))) = "miu128_meh001";

NJS_TEXNAME final_chase_chunk_models_texture_descriptors_06[1] = {
#include "assets/stg40D/final_chase_chunk_models_texture_descriptors_06.inc"
    { final_chase_chunk_models_texture_descriptors_06_fields_0(final_chase_chunk_models_miu128_meh001_texture_name) },
};

NJS_TEXLIST final_chase_chunk_models_texture_list_06 = {
#include "assets/stg40D/final_chase_chunk_models_texture_list_06.inc"
    final_chase_chunk_models_texture_list_06_fields_0(final_chase_chunk_models_texture_descriptors_06)
};

Sint16 final_chase_chunk_models_polygons_06[319] = {
ASSET_final_chase_chunk_models_polygons_06
};

CnkDiffuseStream38 final_chase_chunk_models_vertices_06 = {
ASSET_final_chase_chunk_models_vertices_06
};

NJS_CNK_MODEL final_chase_chunk_models_06_model = {
#include "assets/stg40D/final_chase_chunk_models_06_model.inc"
    final_chase_chunk_models_06_model_fields_0((Sint32*)&final_chase_chunk_models_vertices_06, final_chase_chunk_models_polygons_06)
};

NJS_CNK_OBJECT final_chase_chunk_models_object_06 = {
#include "assets/stg40D/final_chase_chunk_models_object_06.inc"
    final_chase_chunk_models_object_06_fields_0(&final_chase_chunk_models_06_model, NULL, NULL)
};

char final_chase_chunk_models_miu64_meh001_texture_name[13] __attribute__((aligned(4))) = "miu64_meh001";

NJS_TEXNAME final_chase_chunk_models_texture_descriptors_07[2] = {
#include "assets/stg40D/final_chase_chunk_models_texture_descriptors_07.inc"
    { final_chase_chunk_models_texture_descriptors_07_fields_0(final_chase_chunk_models_miu128_meh001_texture_name) },
    { final_chase_chunk_models_texture_descriptors_07_fields_1(final_chase_chunk_models_miu64_meh001_texture_name) },
};

NJS_TEXLIST final_chase_chunk_models_texture_list_07 = {
#include "assets/stg40D/final_chase_chunk_models_texture_list_07.inc"
    final_chase_chunk_models_texture_list_07_fields_0(final_chase_chunk_models_texture_descriptors_07)
};

Sint16 final_chase_chunk_models_polygons_07[115] = {
ASSET_final_chase_chunk_models_polygons_07
};

CnkDiffuseStream15 final_chase_chunk_models_vertices_07 = {
ASSET_final_chase_chunk_models_vertices_07
};

NJS_CNK_MODEL final_chase_chunk_models_07_model = {
#include "assets/stg40D/final_chase_chunk_models_07_model.inc"
    final_chase_chunk_models_07_model_fields_0((Sint32*)&final_chase_chunk_models_vertices_07, final_chase_chunk_models_polygons_07)
};

NJS_CNK_OBJECT final_chase_chunk_models_object_07 = {
#include "assets/stg40D/final_chase_chunk_models_object_07.inc"
    final_chase_chunk_models_object_07_fields_0(&final_chase_chunk_models_07_model, NULL, NULL)
};

NJS_TEXNAME final_chase_chunk_models_texture_descriptors_08[2] = {
#include "assets/stg40D/final_chase_chunk_models_texture_descriptors_08.inc"
    { final_chase_chunk_models_texture_descriptors_08_fields_0(final_chase_chunk_models_miu128_meh001_texture_name) },
    { final_chase_chunk_models_texture_descriptors_08_fields_1(final_chase_chunk_models_miu64_meh001_texture_name) },
};

NJS_TEXLIST final_chase_chunk_models_texture_list_08 = {
#include "assets/stg40D/final_chase_chunk_models_texture_list_08.inc"
    final_chase_chunk_models_texture_list_08_fields_0(final_chase_chunk_models_texture_descriptors_08)
};

Sint16 final_chase_chunk_models_polygons_08[91] = {
ASSET_final_chase_chunk_models_polygons_08
};

CnkDiffuseStream9 final_chase_chunk_models_vertices_08 = {
ASSET_final_chase_chunk_models_vertices_08
};

NJS_CNK_MODEL final_chase_chunk_models_08_model = {
#include "assets/stg40D/final_chase_chunk_models_08_model.inc"
    final_chase_chunk_models_08_model_fields_0((Sint32*)&final_chase_chunk_models_vertices_08, final_chase_chunk_models_polygons_08)
};

NJS_CNK_OBJECT final_chase_chunk_models_object_08 = {
#include "assets/stg40D/final_chase_chunk_models_object_08.inc"
    final_chase_chunk_models_object_08_fields_0(&final_chase_chunk_models_08_model, NULL, NULL)
};

extern NJS_TEXLIST final_chase_chunk_models_texture_list_01;
extern NJS_TEXLIST final_chase_chunk_models_texture_list_02;
extern NJS_TEXLIST final_chase_chunk_models_texture_list_03;
extern NJS_TEXLIST final_chase_chunk_models_texture_list_04;
extern NJS_TEXLIST final_chase_chunk_models_texture_list_07;
extern NJS_TEXLIST final_chase_chunk_models_texture_list_08;
extern NJS_TEXLIST final_chase_chunk_models_texture_list_06;
extern NJS_TEXLIST final_chase_chunk_models_texture_list_05;

extern NJS_CNK_OBJECT final_chase_chunk_models_object_01;
extern NJS_CNK_OBJECT final_chase_chunk_models_object_02;
extern NJS_CNK_OBJECT final_chase_chunk_models_object_03;
extern NJS_CNK_OBJECT final_chase_chunk_models_object_04;

NJS_TEXLIST *final_chase_chunk_models_texture_list_table[9] = {
#include "assets/stg40D/final_chase_chunk_models_texture_list_table.inc"
    final_chase_chunk_models_texture_list_table_fields_0(&final_chase_chunk_models_texture_list_01, &final_chase_chunk_models_texture_list_02, &final_chase_chunk_models_texture_list_03, &final_chase_chunk_models_texture_list_04, &final_chase_chunk_models_texture_list_07, &final_chase_chunk_models_texture_list_08, &final_chase_chunk_models_texture_list_06, &final_chase_chunk_models_texture_list_05),
};

NJS_CNK_OBJECT *final_chase_chunk_models_object_table[4] = { &final_chase_chunk_models_object_01, &final_chase_chunk_models_object_02, &final_chase_chunk_models_object_03, &final_chase_chunk_models_object_04 };

#include "assets/stg40D/finalchasescenecollisionshapes.inc"

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>
typedef char VerifyCollisionSize[sizeof(CCL_INFO)==48?1:-1];
typedef char VerifyCollisionForm[offsetof(CCL_INFO,form)==1?1:-1];
typedef char VerifyCollisionAttr[offsetof(CCL_INFO,attr)==4?1:-1];
typedef char VerifyCollisionCenter[offsetof(CCL_INFO,center)==8?1:-1];
typedef char VerifyCollisionDimension[offsetof(CCL_INFO,a)==20?1:-1];
typedef char VerifyCollisionAngles[offsetof(CCL_INFO,angx)==36?1:-1];

CCL_INFO FinalChaseSceneCollisionShapes_02[1] = {
ASSET_FinalChaseSceneCollisionShapes_02
};

#include "assets/stg40D/meteor.inc"

#include <samt/core.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <set.h>

extern CCL_INFO FinalChaseSceneCollisionShapes_02[1];

void ObjectFireballDisp(task *tp);
void ObjectFireballExec(task *tp);
void ObjectFireballDest(task *tp);

void ObjectFireball(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;

    tp->exec = ObjectFireballExec;
    tp->disp = ObjectFireballDisp;
    tp->dest = ObjectFireballDest;
    CCL_Init(tp, FinalChaseSceneCollisionShapes_02, 1, CID_OBJECT);
}

void ObjectFireballDest(task *tp)
{
    taskwk * work = tp->twp;
}


#include <OBJECT/particle_gc_phase_local.h>
#include <common/debris_velocity.h>
#include <common/gc_runtime_api.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
#include <stdlib.h>


extern NJS_TEXLIST *final_chase_chunk_models_texture_list_table[9];
extern NJS_TEXLIST final_chase_chunk_models_texture_list_05;
extern NJS_CNK_OBJECT *final_chase_chunk_models_object_table[4];
extern NJS_CNK_OBJECT final_chase_chunk_models_object_05;
extern CCL_INFO FinalChaseMeteorParticleParametersCollisionShapes;
extern CCL_INFO FinalChaseSceneCollisionShapes_02[1];
extern f32 FinalChaseMeteorParticleParametersFloatValue_03;
extern f32 FinalChaseMeteorParticleParametersFloatValue_04;
extern f32 FinalChaseMeteorParticleParametersFloatValue_07;
extern f32 final_chase_ginja_scenery_float_value;
extern f32 FinalChaseMeteorParticleParametersFloatValue_05;
extern f32 FinalChaseMeteorParticleParametersFloatValue_06;
extern u32 FinalChaseMeteorParticleParametersUnsignedWord_02;
extern u32 FinalChaseMeteorParticleParametersUnsignedWord_03;
extern s8 defaultObjectLightIndex;
s32 CheckRangeOut(task *);
void CCL_CalcRange(task *);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void ApplyIndexedLight(s32);
u32 InterpolatePackedColors(u32 first, u32 second, f32 fraction);
void MeteorDestroy(task *);
void MeteorDisplay(task *);
void MeteorRotatingExec(task *);
void MeteorFixedExec(task *);
void FlyingMeteorDestroy(task *);
void FlyingMeteorDisplay(task *);
void FlyingMeteorExec(task *);
GC_FLOAT_PHASE_PARTICLE *AL_CreateFastAnimatedParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
task *CCL_IsHitPlayer(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
DebrisVelocityCreator EfCrash3DExplicitNoSpin;

extern NJS_TEXLIST final_chase_chunk_models_texture_list_08;
extern NJS_TEXLIST final_chase_chunk_models_texture_list_07;
extern NJS_CNK_OBJECT final_chase_chunk_models_object_08;
extern NJS_CNK_OBJECT final_chase_chunk_models_object_07;
extern u32 FinalChaseMeteorParticleParametersUnsignedWord_01;
extern f32 FinalChaseMeteorParticleParametersFloatValue_01;
extern f32 FinalChaseMeteorParticleParametersFloatValue_02;
extern NJS_TEXLIST final_chase_chunk_models_texture_list_06;
extern NJS_CNK_OBJECT final_chase_chunk_models_object_06;
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);

#define METEOR_DEG_TO_ANGLE (65536.0f / 360.0f)
#define METEOR_RANDOM_UNIT() ((1.0f / 32768.0f) * (f32)rand())


void ObjectFireballDisp(task *tp)
{
    u8 framePad[16]; // stack padding
    taskwk *work = tp->twp;
    f32 amount;
    u32 tint;

    njSetTexture(&final_chase_chunk_models_texture_list_06);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    if (work->wtimer) {
        amount = njSin(work->wtimer * 0x500);
        if (amount < 0.0f)
            amount = 0.0f;
        tint = InterpolatePackedColors(0xFFFFFFFF, 0xFFFF2020, amount);
        DrawChunkModelColorMultiply(final_chase_chunk_models_object_06.model, tint);
    } else
        njCnkDrawDirectModel(final_chase_chunk_models_object_06.model);
    njPopMatrixEx();
}

/** Arms the meteor when a player approaches and shatters it on contact or after the countdown. */
void ObjectFireballExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 origin;
    NJS_POINT3 point;
    NJS_VECTOR velocity;
    NJS_VECTOR rotatedVelocity;
    NJS_ANGLE3 angle;
    NJS_POINT3 particlePosition;
    NJS_VECTOR particleVelocity;
    NJS_CNK_MODEL *model;
    NJS_TEXLIST *textures;
    GC_FLOAT_PHASE_PARTICLE *particle;
    f32 random;
    s32 i;
    if (!CheckRangeOut(tp)) {
        if (CCL_IsHitPlayer(tp) || work->wtimer > 60) {
            SE_CallAtPoint(12, 0, 0, 60, &work->pos);
            work->smode = 1;
            origin.y = work->cwp->info->a;
            origin.x = 0.0f;
            origin.z = 0.0f;
            velocity.x = 0.0f;
            velocity.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&work->pos);
            njPushMatrixEx();
            i = 0;
            while (i < 20) {
                random = METEOR_RANDOM_UNIT();
                velocity.y = 1.0f + 2.0f * random;
                origin.y = 0.5f * (work->cwp->info->a * (1.0f + random));
                angle.y = 0;
                njRotateZ(NULL,
                          angle.z = (s32)(METEOR_DEG_TO_ANGLE * (720.0f * (METEOR_RANDOM_UNIT()))));
                njRotateX(NULL,
                          angle.x = (s32)(METEOR_DEG_TO_ANGLE * (720.0f * (METEOR_RANDOM_UNIT()))));
                njCalcPoint(NULL, &origin, &point);
                njCalcVector(NULL, &velocity, &rotatedVelocity);
                if (i < 5) {
                    model = final_chase_chunk_models_object_08.model;
                    textures = &final_chase_chunk_models_texture_list_08;
                } else {
                    model = final_chase_chunk_models_object_07.model;
                    textures = &final_chase_chunk_models_texture_list_07;
                }
                rotatedVelocity.y += 0.5f;
                EfCrash3DExplicitNoSpin(&point, &angle, -100000.0f, &rotatedVelocity, model, NULL,
                                    textures, 0x2000);
                njPopMatrixEx();
                njPushMatrixEx();
                ++i;
            }
            njPopMatrix(2);
            if (tp->ocp)
                DeadOut(tp);
            else
                FreeTask(tp);
        } else
            CCL_Entry(tp);
        if (!sa2GameState.timeStopMask) {
            if (work->wtimer)
                ++work->wtimer;
            else if (EitherPlayerWithinSphere(&work->pos, 30.0f + work->scl.x))
                work->wtimer = 1;
        }
        if (!sa2GameState.timeStopMask) {
            work->ang.x += (s32)(METEOR_DEG_TO_ANGLE * FinalChaseMeteorParticleParametersFloatValue_03);
            work->ang.y += (s32)(METEOR_DEG_TO_ANGLE * FinalChaseMeteorParticleParametersFloatValue_04);
        }
        if (!sa2GameState.timeStopMask && METEOR_RANDOM_UNIT() < 0.2f) {
            particleVelocity.x = 2.0f * (METEOR_RANDOM_UNIT() - 0.5f);
            particleVelocity.y = (METEOR_RANDOM_UNIT()) - 0.2f;
            particleVelocity.z = 2.0f * (METEOR_RANDOM_UNIT() - 0.5f);
            particlePosition = work->pos;
            particle = AL_CreateFastAnimatedParticle(&particlePosition, &particleVelocity,
                FinalChaseMeteorParticleParametersFloatValue_01 + FinalChaseMeteorParticleParametersFloatValue_02 * (METEOR_RANDOM_UNIT()), 0.0f);
            if (particle)
                particle->color = FinalChaseMeteorParticleParametersUnsignedWord_01;
        }
    }
}

void ObjectMeteoFall(task *tp)
{
    taskwk *work = tp->twp;

    tp->exec = FlyingMeteorExec;
    tp->disp = FlyingMeteorDisplay;
    tp->dest = FlyingMeteorDestroy;
}


void FlyingMeteorDestroy(task *tp)
{
    taskwk * work = tp->twp;
}


void FlyingMeteorDisplay(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&final_chase_chunk_models_texture_list_05);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njRotateX(0, work->ang.x);
    njCnkDrawDirectModel(final_chase_chunk_models_object_05.model);
    njPopMatrixEx();
}

/** Moves the scenic meteor and changes its trail color in the second half of its lifetime. */
void FlyingMeteorExec(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 emission;
    GC_FLOAT_PHASE_PARTICLE *particle;
    f32 fade;

    if (!sa2GameState.timeStopMask) {
        f32 *position = work->posComponent;
        const f32 *velocity = work->scaleComponent;
        *position++ += *velocity++;
        *position++ += *velocity++;
        *position += *velocity;
        if (METEOR_RANDOM_UNIT() < 0.8f) {
            emission.x = work->pos.x + 0.5f * work->scl.x;
            emission.y = work->pos.y + 0.5f * work->scl.y;
            emission.z = work->pos.z + 0.5f * work->scl.z;
            particle = AL_CreateFastAnimatedParticle(&emission, &work->scl,
                FinalChaseMeteorParticleParametersFloatValue_05 + FinalChaseMeteorParticleParametersFloatValue_06 * METEOR_RANDOM_UNIT(), 0.0f);
            if (particle) {
                fade = (f32)work->wtimer / (f32)work->ang.z;
                if (fade > 0.5)
                    fade = 2.0f * (fade - 0.5f);
                else
                    fade = 0.0f;
                particle->color = InterpolatePackedColors(FinalChaseMeteorParticleParametersUnsignedWord_02, FinalChaseMeteorParticleParametersUnsignedWord_03, fade);
            }
        }
        work->ang.x += (s32)(METEOR_DEG_TO_ANGLE * FinalChaseMeteorParticleParametersFloatValue_03);
        work->ang.y += (s32)(METEOR_DEG_TO_ANGLE * FinalChaseMeteorParticleParametersFloatValue_04);
        if (work->wtimer++ > work->ang.z) {
            if (tp->ocp)
                DeadOut(tp);
            else
                FreeTask(tp);
        }
    }
}

void MeteorRotatingInit(task *tp)
{
    s32 kind;
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->exec = MeteorRotatingExec;
        tp->disp = MeteorDisplay;
        tp->dest = MeteorDestroy;
        kind = (u32)work->scl.x & 3;
        CCL_Init(tp, &FinalChaseMeteorParticleParametersCollisionShapes, 1, CID_OBJECT);
        if (work->cwp) {
            work->cwp->info->a = 0.7f * final_chase_chunk_models_object_table[kind]->model->r;
            if (kind == 0) {
                work->cwp->info->a += 10.0f;
            }
            if (kind == 3) {
                work->cwp->info->a += 10.0f;
            }
            CCL_CalcRange(tp);
        }
        work->ang.x = (s32)(METEOR_DEG_TO_ANGLE * (360.0f * METEOR_RANDOM_UNIT()));
        work->ang.y = (s32)(METEOR_DEG_TO_ANGLE * (360.0f * METEOR_RANDOM_UNIT()));
        work->ang.z = (s32)(METEOR_DEG_TO_ANGLE * (360.0f * METEOR_RANDOM_UNIT()));
    }
}

void ObjectMeteoSet(task *tp)
{
    s32 kind;
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->exec = MeteorFixedExec;
        tp->disp = MeteorDisplay;
        tp->dest = MeteorDestroy;
        kind = (u32)work->scl.x & 3;
        CCL_Init(tp, FinalChaseSceneCollisionShapes_02, 1, CID_OBJECT);
        if (work->cwp) {
            work->cwp->info->a = 0.7f * final_chase_chunk_models_object_table[kind]->model->r;
            if (kind == 0) {
                work->cwp->info->a += 10.0f;
            }
            if (kind == 3) {
                work->cwp->info->a += 10.0f;
            }
            CCL_CalcRange(tp);
        }
    }
}

void MeteorDestroy(task *tp)
{
    taskwk * work = tp->twp;
}


void MeteorDisplay(task *tp)
{
    s32 kind;
    taskwk *work = tp->twp;

    ApplyIndexedLight(3);
    kind = (u32)work->scl.x & 3;
    njSetTexture(final_chase_chunk_models_texture_list_table[kind]);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    njCnkDrawDirectModel(final_chase_chunk_models_object_table[kind]->model);
    njPopMatrixEx();
    ApplyIndexedLight(defaultObjectLightIndex);
}

void MeteorRotatingExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        CCL_Entry(tp);
        if (sa2GameState.timeStopMask == 0) {
            work->ang.x += (s32)(METEOR_DEG_TO_ANGLE * (FinalChaseMeteorParticleParametersFloatValue_07 + work->scl.y));
            work->ang.y += (s32)(METEOR_DEG_TO_ANGLE * (final_chase_ginja_scenery_float_value + work->scl.z));
        }
    }
}

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

Uint32 FinalChaseMeteorParticleParametersUnsignedWord_01 =
ASSET_FinalChaseMeteorParticleParametersUnsignedWord_01
;
Float FinalChaseMeteorParticleParametersFloatValue_01 =
ASSET_FinalChaseMeteorParticleParametersFloatValue_01
;
Float FinalChaseMeteorParticleParametersFloatValue_02 =
ASSET_FinalChaseMeteorParticleParametersFloatValue_02
;
Float FinalChaseMeteorParticleParametersFloatValue_03 =
ASSET_FinalChaseMeteorParticleParametersFloatValue_03
;
Float FinalChaseMeteorParticleParametersFloatValue_04 =
ASSET_FinalChaseMeteorParticleParametersFloatValue_04
;
Float FinalChaseMeteorParticleParametersFloatValue_05 =
ASSET_FinalChaseMeteorParticleParametersFloatValue_05
;
Float FinalChaseMeteorParticleParametersFloatValue_06 =
ASSET_FinalChaseMeteorParticleParametersFloatValue_06
;
Uint32 FinalChaseMeteorParticleParametersUnsignedWord_02 =
ASSET_FinalChaseMeteorParticleParametersUnsignedWord_02
;
Uint32 FinalChaseMeteorParticleParametersUnsignedWord_03 =
ASSET_FinalChaseMeteorParticleParametersUnsignedWord_03
;

CCL_INFO FinalChaseMeteorParticleParametersCollisionShapes = {
ASSET_FinalChaseMeteorParticleParametersCollisionShapes
};

Float FinalChaseMeteorParticleParametersFloatValue_07 =
ASSET_FinalChaseMeteorParticleParametersFloatValue_07
;

#include <samt/core.h>
#include <samt/sonic/c_colli.h>
#include <set.h>
#include <samt/sonic/task.h>

void MeteorFixedExec(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        CCL_Entry(tp);
    }
}
