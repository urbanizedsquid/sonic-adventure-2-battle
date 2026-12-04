#include <sa2b_types.h>
#include <include/boss/boss_bigfoot/box_runtime_data.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/shadow.h>
#include <samt/sonic/score.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/c_colli_local.h>
#include <OBJECT/capture_value_gc_types.h>
#include <common/capture_callback_api.h>
#include <common/flash_manager_api.h>
#include <STAGE/particle_emit_private.h>
#include <common/phase_particle_api.h>
#include <stddef.h>
#include <stdlib.h>
#include <fabsf.h>
f32 sqrtf(f32);
f32 atan2f(f32, f32);

/* Only the consumed windows of the task's real72-byte allocation are typed.
 * The remaining bytes are left unidentified; these views contain no gap fields. */
typedef struct BoxMotionAngles { Angle3 angle; } BoxMotionAngles;
typedef struct BoxMotionHeight { f32 heightOffset; } BoxMotionHeight;
typedef struct BoxMotionBounce { f32 bounceOffset; } BoxMotionBounce;
enum {
    BOX_MOTION_ALLOCATION_SIZE=0x48,
    BOX_MOTION_ANGLES_OFFSET=0x1C,
    BOX_MOTION_HEIGHT_OFFSET=0x2C,
    BOX_MOTION_BOUNCE_OFFSET=0x40
};
#define BOX_MOTION_ANGLES(t) ((BoxMotionAngles *)((u8 *)(t)->mwp+BOX_MOTION_ANGLES_OFFSET))
#define BOX_MOTION_HEIGHT(t) ((BoxMotionHeight *)((u8 *)(t)->mwp+BOX_MOTION_HEIGHT_OFFSET))
#define BOX_MOTION_BOUNCE(t) ((BoxMotionBounce *)((u8 *)(t)->mwp+BOX_MOTION_BOUNCE_OFFSET))

typedef struct PhysicsMotionPrefix {
    NJS_VECTOR velocity; NJS_POINT3 origin;
    Angle3 aim,angular_speed; s32 frames; xyyzzxsdwstr shadow;
} PhysicsMotionPrefix;
typedef struct BoxDebrisWork {
    PhysicsMotionPrefix body; s32 visibility_misses; CaptureState capture;
} BoxDebrisWork;
typedef union BoxVertexWord {
    u32 word;
    f32 scalar;
} BoxVertexWord;
#define PM(t) (&((BoxDebrisWork *)(t)->mwp)->body)
#define PS(t) ((BoxDebrisWork *)(t)->mwp)
#define PD(t) ((BigfootBoxDescriptor *)(t)->awp)
#define BOX_WORD_ADD(a,b) ((s32)((u32)(a)+(u32)(b)))
#define BOX_WORD_SUB(a,b) ((s32)((u32)(a)-(u32)(b)))
#define BOX_WORD_NEG(a) ((s32)(0u-(u32)(a)))
#define BOX_WORD_SHL(a,n) ((s32)((u32)(a)<<(n)))
#define VECTOR3_SET(v,a,b,c) do {(v)->x=(a);(v)->y=(b);(v)->z=(c);} while(0)
#define BOX_RANDOM(range) ((range)*((1.0f / 32768.0f) * (f32)rand()))

size_assert(BoxMotionAngles,12);
size_assert(BoxMotionHeight,4);
size_assert(BoxMotionBounce,4);
size_assert(PhysicsMotionPrefix,0x100);
size_assert(BoxDebrisWork,0x15C);
size_assert(BoxVertexWord,4);
size_assert(NJS_CNK_MODEL,24);
static_assert(offsetof(BigfootBoxDescriptor,textures)==8);
static_assert(offsetof(BigfootBoxDescriptor,object)==0xC);
static_assert(offsetof(BigfootBoxDescriptor,alternateTextures)==0x10);
static_assert(offsetof(BigfootBoxDescriptor,alternateObject)==0x14);
static_assert(offsetof(BigfootBoxDescriptor,collision)==0x1C);
static_assert(offsetof(BigfootBoxDescriptor,collisionCount)==0x20);
static_assert(offsetof(BigfootBoxDescriptor,halfWidth)==0x24);
static_assert(offsetof(BigfootBoxDescriptor,halfDepth)==0x2C);
static_assert(offsetof(BigfootBoxDescriptor,contactHalfSize)==0x30);
static_assert(offsetof(BigfootBoxDescriptor,flags)==0x44);
static_assert(offsetof(BigfootBoxDescriptor,effectObject)==0x48);
static_assert(offsetof(BigfootBoxDescriptor,clippedModel)==0x4C);
static_assert(offsetof(BoxMotionAngles,angle)==0);
static_assert(offsetof(BoxMotionHeight,heightOffset)==0);
static_assert(offsetof(BoxMotionBounce,bounceOffset)==0);
static_assert(BOX_MOTION_ANGLES_OFFSET+sizeof(BoxMotionAngles)<=BOX_MOTION_ALLOCATION_SIZE);
static_assert(BOX_MOTION_HEIGHT_OFFSET+sizeof(BoxMotionHeight)<=BOX_MOTION_ALLOCATION_SIZE);
static_assert(BOX_MOTION_BOUNCE_OFFSET+sizeof(BoxMotionBounce)<=BOX_MOTION_ALLOCATION_SIZE);
static_assert(offsetof(PhysicsMotionPrefix,velocity)==0);
static_assert(offsetof(PhysicsMotionPrefix,origin)==0xC);
static_assert(offsetof(PhysicsMotionPrefix,aim)==0x18);
static_assert(offsetof(PhysicsMotionPrefix,angular_speed)==0x24);
static_assert(offsetof(PhysicsMotionPrefix,frames)==0x30);
static_assert(offsetof(PhysicsMotionPrefix,shadow)==0x34);
static_assert(offsetof(BoxDebrisWork,visibility_misses)==0x100);
static_assert(offsetof(BoxDebrisWork,capture)==0x104);
static_assert(offsetof(playerwk,basechar)==1);
static_assert(offsetof(playerwk,equipment)==0x24);
static_assert(offsetof(playerwk,eff)==0x4C);

void DrawCarkazBoxModifier(const Angle3 *,f32,f32);
s32 CarkazCheckPlayerHit(task *,s32 *);
s32 ChooseCarkazVariant(void);
void UpdateCarkazCollisionCenters(task *,s32,const BigfootBoxDescriptor *);
void ObjectCarkazExec(task *);
void FreeBigFootBoxMotion(task *);
void CarkazExec(task *);
u32 GetCarkazReflectionColor(const NJS_POINT3 *,f32 *,u32 *);
u32 RoutePlatformColor(const NJS_POINT3 *,f32 *,u32 *);
void ObjectCarkazDisp(task *);
void InitBigFootBoxFragmentMode(task *);
void CarkazCalcSpin(task *,s32,s32,u32);
void CarkazResolveGroundContact(task *);
task *CreateCarkazCrashFragment(const BigfootBoxDescriptor *,const NJS_POINT3 *,const Angle3 *,const NJS_VECTOR *,const NJS_POINT3 *,const Angle3 *,s16,s32);
void ObjectCarCrashExec(task *);
void ObjectCarCrashExec_Display(task *);
void CarkazDispShadow(task *);
void ObjectCarCrashExec_Destroy(task *);
void PitchCreate(task *);
s32 CheckTransformedPointDepth(const NJS_POINT3 *,f32,f32 *);
void AL_InitShadowCapture(void *,s32);
void AL_EndShadowCapture(void *);
void AL_DrawCapturedShadow(s32, NJS_POINT3 *, f32, void *);
s32 njCnkDrawModifierModel(const NJS_CNK_MODEL *);
void late_DrawModelColor(GJS_MODEL *,u32);
void gjSetRenderControlMask(u32,u32);
void late_DrawModel(GJS_MODEL *);
void ds_DrawModelClip(void *);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void __njColorBlendingMode(int,int);
void late_DrawTexturedBillboard(const NJS_POINT3 *, s32, Angle, Angle, f32, f32, u32, s32, f32, f32);
void AddScore(s32 amount);
int32_t CheckRangeOut(task *tp);
void DeadOut(task *);
s8 SE_CallV2_Timer(s32,const void *,s32,s16,s32,const NJS_POINT3 *);
s8 SE_CallAtPoint(s32,const void *,s32,s16,const NJS_POINT3 *);
extern NJS_CNK_MODEL big_foot_arena_chunk_models_chunk_model_1;
extern GJS_OBJECT big_foot_ginja_scene_assets_geometry_object_25;
extern NJS_VECTOR big_foot_box_collision_settings_vectors;
extern NJS_TEXLIST big_foot_additional_stage_texture_names_texture_list;
extern s32 big_foot_box_debris_state_signed_words;
extern s32 big_foot_ginja_scene_assets_signed_words_1;
extern s32 big_foot_ginja_scene_assets_signed_words_2;
extern u32 big_foot_box_debris_state_counter;
extern f32 bigFootBoxContactFlashScale;

extern const f32 bigFootBoxModifierRadiusMargin;
extern const f32 big_foot_box_collision_dimensions_float_two;
extern const f32 big_foot_box_dynamics_float_zero;
extern const f64 big_foot_box_dynamics_double_signed_conversion_bias;
extern const f32 big_foot_box_dynamics_float_half;
extern const f32 big_foot_box_dynamics_float_one;
extern const f32 big_foot_box_dynamics_float_three;
extern const f64 big_foot_object_car_crash_exec_display_double_unsigned_conversion_bias;
extern const f32 big_foot_box_capture_angle_parameters[2];

#define RANDOM_UNIT (0.000030517578f * rand())
#define RANDOM_SPIN(tp) do { \
    PM(tp)->angular_speed.x += (s32)(182.04445f*(bigFootBoxAngularSpeedSpreadX*(RANDOM_UNIT-0.5f))); \
    PM(tp)->angular_speed.y += (s32)(182.04445f*(bigFootBoxAngularSpeedSpreadY*(RANDOM_UNIT-0.5f))); \
    PM(tp)->angular_speed.z += (s32)(182.04445f*(bigFootBoxAngularSpeedSpreadZ*(RANDOM_UNIT-0.5f))); \
} while (0)
#define DAMP_SPIN(tp,factor) do { \
    wrapped=(u16)PM(tp)->angular_speed.x; \
    increment=(f32)(s16)wrapped; \
    increment*=(factor); \
    PM(tp)->angular_speed.x=(s16)increment; \
    wrapped=(u16)PM(tp)->angular_speed.y; \
    increment=(f32)(s16)wrapped; \
    increment*=(factor); \
    PM(tp)->angular_speed.y=(s16)increment; \
    wrapped=(u16)PM(tp)->angular_speed.z; \
    increment=(f32)(s16)wrapped; \
    increment*=(factor); \
    PM(tp)->angular_speed.z=(s16)increment; \
} while (0)
#define STEER_PAIR(axis,delta,angle_divisor,speed_divisor) do { \
    f32 angle_increment,speed_increment; \
    s16 step; \
    angle_increment=(f32)(s16)(delta); \
    angle_increment*=1.0f/(angle_divisor); \
    step=(s16)angle_increment; \
    angle_destination=&w->ang.axis; \
    *angle_destination += step; \
    speed_increment=(f32)(s16)(delta); \
    speed_increment*=1.0f/(speed_divisor); \
    step=(s16)speed_increment; \
    angle_destination=&PM(tp)->angular_speed.axis; \
    *angle_destination += step; \
} while (0)

void DrawCarkazBoxModifier(const Angle3 *angles, f32 width, f32 depth)
{
    NJS_POINT3 corners[4];
    NJS_POINT3 rotated[4];
    BoxVertexWord pointX;
    BoxVertexWord pointY;
    BoxVertexWord pointZ;
    f32 *x = &pointX.scalar;
    f32 *y = &pointY.scalar;
    f32 *z = &pointZ.scalar;
    NJS_POINT3 halfSize;
    NJS_POINT3 *nearLeft = &corners[0];
    NJS_POINT3 *farLeft = &corners[1];
    NJS_POINT3 *nearRight = &corners[2];
    NJS_POINT3 *farRight = &corners[3];
    NJS_CNK_MODEL model;
    s32 upper;
    s32 lower;
    BoxVertexWord *output;
    const BoxVertexWord *input;
    u32 header;
    s32 count;
    s32 terminal;
    const Angle3 *rotation = angles;
    f32 radius;

    halfSize.x = width;
    halfSize.z = depth;
    radius = bigFootBoxModifierRadiusMargin +
             big_foot_box_collision_dimensions_float_two *
                 sqrtf(halfSize.x * halfSize.x + halfSize.z * halfSize.z);
    model = big_foot_arena_chunk_models_chunk_model_1;
    model.vlist = (s32 *)0x80FFFE60;
    model.r = radius;

    nearLeft->x = -halfSize.x;
    nearLeft->y = 3.5f;
    nearLeft->z = -halfSize.z;
    farLeft->x = -halfSize.x;
    farLeft->y = 3.5f;
    farLeft->z = halfSize.z;
    nearRight->x = halfSize.x;
    nearRight->y = 3.5f;
    nearRight->z = -halfSize.z;
    farRight->x = halfSize.x;
    farRight->y = 3.5f;
    farRight->z = halfSize.z;

    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateEx(rotation, 1);
    njCalcPoints(NULL, corners, rotated, 4);
    njPopMatrixEx();

    output = (BoxVertexWord *)model.vlist;
    input = (const BoxVertexWord *)big_foot_arena_chunk_models_chunk_model_1.vlist;
    output++->word = input++->word;
    header = input++->word;
    output++->word = header;
    count = header >> 16;
    upper = 0;
    lower = 0;
    while (count--) {
        *y = input[1].scalar;
        if (*y > 0.0f) {
            *x = rotated[upper].x;
            *z = rotated[upper].z;
            *y = rotated[upper].y;
            ++upper;
        } else {
            *x = rotated[lower].x;
            *z = rotated[lower].z;
            *x = 70.0f + (big_foot_box_collision_settings_vectors.x +
                          0.12f * (*x - big_foot_box_collision_settings_vectors.x));
            *z = 70.0f + (big_foot_box_collision_settings_vectors.z +
                          0.12f * (*z - big_foot_box_collision_settings_vectors.z));
            *y = big_foot_box_collision_settings_vectors.y;
            ++lower;
        }
        input += 3;
        output++->word = pointX.word;
        output++->word = pointY.word;
        output++->word = pointZ.word;
        upper &= 3;
        lower &= 3;
    }
    terminal = input->word;
    output->word = terminal;
    // DEV: original-bug - an unexpected box mesh terminator spins on the copied word
    while (terminal != 0xFF) {
    }
    njCnkDrawModifierModel(&model);
}

s32 CarkazCheckPlayerHit(task *tp, s32 *result)
/** Classifies how the player or a shot hit the object so the caller can choose the impact response. */
{
    taskwk *work = tp->twp;
    int player;
    task *hit;
    *result = -1;
    player = -1;
    hit = CCL_IsHitPlayer(tp);
    if (hit) {
        taskwk *player_work;
        playerwk *player_data;
        player = IsThisTaskPlayer(hit);
        player_work = playertwp[player];
        player_data = playerpwp[player];
        if ((player_data->basechar == 0 || player_data->basechar == 1) &&
            player_work->mode >= 0x3d && player_work->mode <= 0x44) {
            int mask = 0x40008;
            if (player_data->equipment & mask)
                *result = 2;
            else
                *result = 1;
        } else if ((player_data->basechar == 0 || player_data->basechar == 1) &&
                   player_work->mode == 4)
            *result = 0;
        else if (CCL_SearchHitKindTask(tp, 7))
            *result = 1;
    } else if (CCL_GetBulletHitTask(tp))
        *result = 0;
    else if (work->flag & 4)
        *result = 1;
    return player;
}


s32 ChooseCarkazVariant(void)
{
    u8 pad[8]; // stack padding
    s32 variant = (s32)(100.0f * ((1.0f / 32768.0f) * (f32)rand()));
    return variant % 7 + 2;
}

void UpdateCarkazCollisionCenters(task *t, s32 transform, const BigfootBoxDescriptor *spec)
{
    taskwk *w = t->twp;
    s32 i;
    if (transform) {
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateEx(&w->pos);
        njRotateEx(&w->ang, 1);
    }
    for (i = 0; i < w->cwp->nbInfo; i++) {
        njCalcPoint(0, &spec->collision[i].center, &w->cwp->info[i].center);
    }
    if (transform)
        njPopMatrixEx();
    CCL_CalcRange(t);
}


void ObjectCarkazExec(task *tp)
{
    taskwk *twp = tp->twp;
    task *child;
    if (CheckRangeOut(tp))
        return;
    tp->mwp = syCalloc(1, BOX_MOTION_ALLOCATION_SIZE);
    if (!tp->mwp)
        return;
    if ((s32)(0.1f + twp->scl.y) == 0)
        twp->smode |= 0x20;
    if (twp->smode & 0x20)
        twp->scl.y = ChooseCarkazVariant();
    if (big_foot_box_runtime_data_bigfoot_box_descriptor_records[(u8)(s32)(0.1f + twp->scl.y) % 16]
            .flags &
        2)
        twp->smode |= 1;
    tp->disp = ObjectCarkazDisp;
    tp->exec = CarkazExec;
    tp->dest = FreeBigFootBoxMotion;
    if ((u32)(0.1f + twp->scl.x))
        twp->smode |= 1;
    BOX_MOTION_HEIGHT(tp)->heightOffset = (-1.5f);
    CCL_Init(
        tp,
        big_foot_box_runtime_data_bigfoot_box_descriptor_records[(u8)(s32)(0.1f + twp->scl.y) % 16]
            .collision,
        big_foot_box_runtime_data_bigfoot_box_descriptor_records[(u8)(s32)(0.1f + twp->scl.y) % 16]
            .collisionCount,
        4);
    UpdateCarkazCollisionCenters(
        tp, 1,
        &big_foot_box_runtime_data_bigfoot_box_descriptor_records[(u8)(s32)(0.1f + twp->scl.y) %
                                                                  16]);
    if (big_foot_box_runtime_data_bigfoot_box_descriptor_records[(u8)(s32)(0.1f + twp->scl.y) % 16]
            .flags &
        0x10) {
        child = CreateChildTask(2, PitchCreate, tp);
        if (child) {
            child->twp->pos = twp->pos;
            child->twp->smode = 1;
        }
    }
}

void FreeBigFootBoxMotion(task *tp)
{
    syFree( tp -> mwp );
     tp -> mwp  =  0 ;
}

#define BOX_VECTOR_SUM(output, first, second) do { \
    f32 *out = (f32 *)(output); \
    const f32 *left = (const f32 *)(first); \
    const f32 *right = (const f32 *)(second); \
    *out++ = *left++ + *right++; \
    *out++ = *left++ + *right++; \
    *out = *left + *right; \
} while (0)

#define BOX_VECTOR_DIFF(output, first, second) do { \
    f32 *out = (f32 *)(output); \
    const f32 *left = (const f32 *)(first); \
    const f32 *right = (const f32 *)(second); \
    *out++ = *left++ - *right++; \
    *out++ = *left++ - *right++; \
    *out = *left - *right; \
} while (0)

#define BOX_VECTOR_ADD(output, value) do { \
    f32 *out = (f32 *)(output); \
    const f32 *in = (const f32 *)(value); \
    *out++ += *in++; \
    *out++ += *in++; \
    *out += *in; \
} while (0)

#define BOX_VECTOR_SUB(output, value) do { \
    f32 *out = (f32 *)(output); \
    const f32 *in = (const f32 *)(value); \
    *out++ -= *in++; \
    *out++ -= *in++; \
    *out -= *in; \
} while (0)

#define BOX_VECTOR_SCALE(output, value) do { \
    f32 *out = (f32 *)(output); \
    *out++ *= (value); \
    *out++ *= (value); \
    *out *= (value); \
} while (0)

void CarkazExec(task *tp)
{
    taskwk *work;
    u8 pad
        [32]; // stack padding
    s32 i;
    BigfootBoxDescriptor *descriptor;
    s32 pushed;
    task *box;
    s32 player;
    NJS_VECTOR halfSize;
    NJS_VECTOR localPoint;
    NJS_POINT3 correctedX;
    NJS_VECTOR pushX;
    NJS_POINT3 correctedZ;
    NJS_VECTOR pushZ;
    NJS_VECTOR breakVelocity;
    s32 breakMode;
    f32 halfPitch;
    u32 wrapped;
    s16 pitch;
    NJS_VECTOR hitMotion;
    NJS_VECTOR effectDirection;
    NJS_POINT3 effectPosition;
    f32 component;
    f32 absX;
    f32 absY;
    f32 absZ;
    f32 face;
    f32 scale;
    taskwk *pwork;
    s32 tone;
    u32 serial;

    work = tp->twp;
    descriptor =
        &big_foot_box_runtime_data_bigfoot_box_descriptor_records[(u8)(s32)(0.1f + work->scl.y) %
                                                                  16];
    if (CheckRangeOut(tp))
        return;
    if (tp->ctp) {
        tp->ctp->twp->pos = work->pos;
        tp->ctp->twp->smode = 1;
    }
    if (work->btimer < 125)
        ++work->btimer;

    if (!(work->smode & 0x90)) {
        box = tp;
        if (work->cwp) {
            s32 shape;
            for (shape = 0; shape < work->cwp->nbInfo; ++shape)
                work->cwp->info[shape].attr &= ~0x10;
        }
        pushed = 0;
        halfSize = descriptor->contactHalfSize;
        halfSize.y += 10.0f;
        njPushMatrixEx();
        njUnitMatrix(0);
        njTranslateV(0, &work->pos);
        njRotateZXY(0, work->ang.x, work->ang.y, work->ang.z);
        UpdateCarkazCollisionCenters(tp, 0,
                                     &big_foot_box_runtime_data_bigfoot_box_descriptor_records
                                         [(u8)(s32)(0.1f + work->scl.y) % 16]);
        njInvertMatrix(0);
        for (i = 0; i < 2; ++i) {
            if (playertwp[i]) {
                BOX_VECTOR_SUM(&localPoint, &playertwp[i]->cwp->info[0].center,
                               &playertp[i]->mwp->spd);
                njCalcPoint(0, &localPoint, &localPoint);
                absX = fabsf(localPoint.x);
                absY = fabsf(localPoint.y);
                absZ = fabsf(localPoint.z);
                if (absX < halfSize.x && absY < halfSize.y && absZ < halfSize.z) {
                    if ((!(work->smode & 4) && localPoint.z > 0.0f) ||
                        halfSize.x - absX < halfSize.z - absZ) {
                        if (!(work->smode & 1)) {
                            localPoint.x = localPoint.x > 0.0f ? halfSize.x : -halfSize.x;
                            njPushMatrixEx();
                            njInvertMatrix(0);
                            njCalcPoint(0, &localPoint, &correctedX);
                            njPopMatrixEx();
                            BOX_VECTOR_SUB(&correctedX, &playertwp[i]->cwp->info[0].center);
                            BOX_VECTOR_SUB(&correctedX, &playertp[i]->mwp->spd);
                            BOX_VECTOR_ADD(&correctedX, &playertwp[i]->pos);
                            BOX_VECTOR_DIFF(&pushX, &correctedX, &playertwp[i]->pos);
                            if ((component = pushX.y) < 0.0f)
                                pushX.y = 0.0f;
                            playerpwp[i]->eff = pushX;
                        }
                        pushed = 1;
                    } else {
                        if (!(work->smode & 1)) {
                            if (localPoint.z > 0.0f)
                                face = halfSize.z;
                            else
                                face = -halfSize.z;
                            localPoint.z = face;
                            njPushMatrixEx();
                            njInvertMatrix(0);
                            njCalcPoint(0, &localPoint, &correctedZ);
                            njPopMatrixEx();
                            BOX_VECTOR_SUB(&correctedZ, &playertwp[i]->cwp->info[0].center);
                            BOX_VECTOR_SUB(&correctedZ, &playertp[i]->mwp->spd);
                            BOX_VECTOR_ADD(&correctedZ, &playertwp[i]->pos);
                            BOX_VECTOR_DIFF(&pushZ, &correctedZ, &playertwp[i]->pos);
                            if ((component = pushZ.y) < 0.0f)
                                pushZ.y = 0.0f;
                            playerpwp[i]->eff = pushZ;
                        }
                        pushed = 1;
                    }
                }
            }
        }
        njPopMatrixEx();
        if (work->btimer > 20 && (work->cwp->flag & 1) && (pushed || !CCL_IsHitPlayer(tp))) {
            player = CarkazCheckPlayerHit(tp, &breakMode);
            if (breakMode < 0 && (player < 0 || (work->smode & 1)))
                breakMode = 0;
            if (breakMode >= 0) {
                wrapped = (u16)work->ang.x;
                halfPitch = (f32)(s16)wrapped;
                halfPitch *= 0.5f;
                pitch = (s16)(s32)halfPitch;
                njPushMatrixEx();
                njUnitMatrix(0);
                njRotateY(0, work->ang.y);
                njRotateX(0, pitch);
                njCalcVector(0, &big_foot_box_runtime_data_vectors_1, &breakVelocity);
                njPopMatrixEx();
                tp = work->cwp->hit_info[0].hit_tp;
                if (tp && tp->mwp) {
                    hitMotion = tp->mwp->spd;
                    BOX_VECTOR_SCALE(&hitMotion, 0.3f);
                    BOX_VECTOR_ADD(&breakVelocity, &hitMotion);
                    breakVelocity.y += 0.7f;
                } else
                    breakVelocity.y += 1.1f;
                if (breakVelocity.x * breakVelocity.x + breakVelocity.z * breakVelocity.z < 0.5f) {
                    breakVelocity.x = 3.0517578e-05f * (f32)rand() - 0.5f;
                    breakVelocity.z = 3.0517578e-05f * (f32)rand() - 0.5f;
                }
                if (breakMode == 0)
                    breakVelocity.y *= 0.7f;
                breakVelocity.y = fabsf(breakVelocity.y);
                if ((component = breakVelocity.y) < big_foot_box_collision_dimensions_float_two)
                    breakVelocity.y = big_foot_box_collision_dimensions_float_two;
                breakVelocity.x += 3.0517578e-05f * (f32)rand() - 0.5f;
                breakVelocity.z += 3.0517578e-05f * (f32)rand() - 0.5f;
                if (player >= 0) {
                    AddScore(20);
                    BOX_VECTOR_DIFF(&effectDirection, &work->pos,
                                    &playertwp[player]->cwp->info[0].center);
                    scale = njScalor(&effectDirection);
                    pwork = playertwp[player];
                    scale = (5.0f + pwork->cwp->info[0].a) / scale;
                    BOX_VECTOR_SCALE(&effectDirection, scale);
                    pwork = playertwp[player];
                    BOX_VECTOR_SUM(&effectPosition, &effectDirection, &pwork->cwp->info[0].center);
                    FlashTaskCreateCount(effectPosition.x, effectPosition.y, effectPosition.z,
                                         bigFootBoxContactFlashScale, 0);
                    SetVelocityP(player, 0.8f * playertp[player]->mwp->spd.x,
                                 0.6f + 0.8f * playertp[player]->mwp->spd.y,
                                 0.8f * playertp[player]->mwp->spd.z);
                }
                CreateCarkazCrashFragment(descriptor, &work->pos, &work->ang, &breakVelocity,
                                          &work->pos, &work->ang, breakMode, 0);
                if (3.0517578e-05f * (f32)rand() > 0.5f)
                    tone = 0;
                else
                    tone = 1;
                serial = big_foot_box_debris_state_counter++;
                /* Each box sound uses one of six address tokens. */
                SE_CallV2_Timer(tone, (const char *)CarkazExec + serial % 6, 0,
                                (s16)big_foot_ginja_scene_assets_signed_words_1, 80, &work->pos);
                box->disp = 0;
                if (!big_foot_box_debris_state_signed_words && box->ocp)
                    DeadOut(box);
                else
                    FreeTask(box);
                CameraShakeImpulseCreate(&work->pos, 300.0f, 0.3f);
                return;
            }
            CCL_Entry(tp);
            return;
        }
        CCL_Entry(tp);
        return;
    }
    if (work->cwp) {
        s32 shape;
        for (shape = 0; shape < work->cwp->nbInfo; ++shape)
            work->cwp->info[shape].attr |= 0x10;
        CCL_Entry(tp);
    }
}

u32 GetCarkazReflectionColor(const NJS_POINT3 *normal, f32 *magnitude, u32 *color)
{
    NJS_POINT3 transformed;
    f32 depth;
    s32 alpha;
    njCalcVector(0, normal, &transformed);
    depth = fabsf(transformed.z);
    *magnitude = depth;
    if ((alpha = (s32)(255.0f * depth)) < 0)
        alpha = 0;
    if (alpha > 255)
        alpha = 255;
    return *color = ((u32)alpha << 24) + 0x00FFFFFF;
}

u32 RoutePlatformColor(const NJS_POINT3 *normal, f32 *magnitude, u32 *color)
{
    NJS_POINT3 transformed;
    f32 depth;
    s32 alpha;
    njCalcVector(0, normal, &transformed);
    depth = transformed.z;
    if (depth < 0.0f)
        depth = 0.0f;
    *magnitude = depth;
    if ((alpha = (s32)(255.0f * depth)) < 0)
        alpha = 0;
    if (alpha > 255)
        alpha = 255;
    return *color = ((u32)alpha << 24) + 0x00FFFFFF;
}

void ObjectCarkazDisp(task *tp)
{
    f32 modelRadius;
    s32 secondAngle;
    u8 variant;
    f32 viewZ;
    GJS_MODEL *model;
    NJS_VECTOR cameraPoint;
    Angle3 nearAngles;
    Angle3 farAngles;
    NJS_VECTOR normalA;
    NJS_VECTOR normalB;
    NJS_POINT3 effectPosition;
    f32 magnitude;
    u32 color;
    NJS_VECTOR surfaceNormal;
    NJS_VECTOR firstPoint;
    NJS_VECTOR secondPoint;
    GJS_OBJECT *alternate;
    GJS_OBJECT *effect;
    GJS_OBJECT *sibling;
    motionwk *motion;
    BigfootBoxDescriptor *desc;
    NJS_VECTOR *endpoints;
    f32 depth;
    f32 drawRadius;
    f32 heightOffset;
    s32 insideRadius;
    s32 firstAngle;
    s32 rotation;
    taskwk *work;

    work = tp->twp;
    variant = (u8)(s32)(0.1f + work->scl.y);
    desc = &big_foot_box_runtime_data_bigfoot_box_descriptor_records[variant % 16];
    if (big_foot_box_debris_state_signed_words == 0 ||
        (work->btimer >= 10 &&
         (work->btimer >= 20 || (u32)(sa2GameState.stageFrameCount & 1) == 0))) {
        if (((s8)work->smode & 0x80) || desc == NULL) {
            return;
        }
        njCalcPoint(NULL, &work->pos, &cameraPoint);
        viewZ = cameraPoint.z;
        depth = -viewZ;
        model = desc->object->model;
        drawRadius = 5.0f + (modelRadius = model->r);
        if (depth < -drawRadius || depth > 700.0f) {
            work->smode |= 0x10;
            return;
        }
        work->smode &= ~0x10;
        if (njScalor2(&cameraPoint) < drawRadius * drawRadius) {
            insideRadius = 1;
        } else {
            insideRadius = 0;
        }
        njPushMatrixEx();
        motion = tp->mwp;
        heightOffset = ((BoxMotionHeight *)((u8 *)motion + BOX_MOTION_HEIGHT_OFFSET))->heightOffset;
        alternate = desc->alternateObject;
        effect = desc->effectObject;
        if (insideRadius != 0) {
            nearAngles.x = BOX_WORD_ADD(
                work->ang.x,
                ((BoxMotionAngles *)((u8 *)motion + BOX_MOTION_ANGLES_OFFSET))->angle.x);
            nearAngles.y = BOX_WORD_ADD(work->ang.y, BOX_MOTION_ANGLES(tp)->angle.y);
            nearAngles.z = BOX_WORD_ADD(work->ang.z, BOX_MOTION_ANGLES(tp)->angle.z);
            njTranslate(NULL, work->pos.x,
                        BOX_MOTION_BOUNCE(tp)->bounceOffset + (1.0f + (work->pos.y + heightOffset)),
                        work->pos.z);
            {
                f32 width = desc->halfWidth;
                f32 depth = desc->halfDepth;
                DrawCarkazBoxModifier(&nearAngles, width, depth);
            }
            njRotateEx(&nearAngles, 1);
            njSetTexture(desc->alternateTextures);
            gjSetRenderControlMask(0xFFU, 0x800U);
            late_DrawModelColor(effect->model, 0x60FFFFFFU);
        } else {
            farAngles.x = BOX_WORD_ADD(
                work->ang.x,
                ((BoxMotionAngles *)((u8 *)motion + BOX_MOTION_ANGLES_OFFSET))->angle.x);
            farAngles.y = BOX_WORD_ADD(work->ang.y, BOX_MOTION_ANGLES(tp)->angle.y);
            farAngles.z = BOX_WORD_ADD(work->ang.z, BOX_MOTION_ANGLES(tp)->angle.z);
            njTranslate(NULL, work->pos.x,
                        BOX_MOTION_BOUNCE(tp)->bounceOffset + (1.0f + (work->pos.y + heightOffset)),
                        work->pos.z);
            {
                f32 width = desc->halfWidth;
                f32 depth = desc->halfDepth;
                DrawCarkazBoxModifier(&farAngles, width, depth);
            }
            njRotateEx(&farAngles, 1);
            njSetTexture(desc->alternateTextures);
            if (desc->clippedModel != NULL) {
                ds_DrawModelClip(desc->clippedModel);
            } else {
                late_DrawModel(desc->alternateObject->model);
            }
            alternate = alternate->child;
            if (alternate != NULL && (desc->flags & 0x30)) {
                normalA.x = 0.0f;
                normalA.y = 0.0f;
                normalA.z = 1.0f;
                normalB.x = 1.0f;
                normalB.y = 0.0f;
                normalB.z = 0.0f;
                rotation = (u32)sa2GameState.stageFrameCount * 0x500u;
                njDisableFog();
                gjSetFog();
                __njColorBlendingMode(0, 8);
                __njColorBlendingMode(1, 0xA);
                njPushMatrixEx();
                njTranslateEx(&alternate->pos);
                late_DrawModel(alternate->model);
                njPopMatrixEx();
                njPushMatrixEx();
                njUnitMatrix(NULL);
                njRotateY(NULL, rotation);
                njCalcVector(NULL, &normalA, &normalA);
                njCalcVector(NULL, &normalB, &normalB);
                njPopMatrixEx();
                njPushMatrixEx();
                __njColorBlendingMode(0, 8);
                __njColorBlendingMode(1, 0xA);
                if (alternate != NULL) {
                    alternate = alternate->sibling;
                    if (alternate != NULL) {
                        effectPosition = alternate->pos;
                        effectPosition.y += (-1.0f);
                        GetCarkazReflectionColor(&normalA, &magnitude, &color);
                        njTranslateEx(&effectPosition);
                        late_DrawTexturedBillboard(&big_foot_box_runtime_data_vectors_2, 0, 0x4000,
                                                   0, bigFootBoxReflectionBillboardSize,
                                                   bigFootBoxReflectionBillboardSize, color,
                                                   0x41U, 10.0f, 0.0f);
                        njPopMatrixEx();
                        njPushMatrixEx();
                    }
                }
                if (alternate != NULL) {
                    sibling = alternate->sibling;
                    if (sibling != NULL) {
                        effectPosition = sibling->pos;
                        effectPosition.y += (-1.0f);
                        GetCarkazReflectionColor(&normalB, &magnitude, &color);
                        njTranslateEx(&effectPosition);
                        late_DrawTexturedBillboard(&big_foot_box_runtime_data_vectors_2, 1, 0x4000,
                                                   0, bigFootBoxReflectionBillboardSize,
                                                   bigFootBoxReflectionBillboardSize, color,
                                                   0x41U, 10.0f, 0.0f);
                        njPopMatrixEx();
                        njPushMatrixEx();
                    }
                }
                njPopMatrixEx();
                if (desc->flags & 0x20) {
                    endpoints = big_foot_box_runtime_data_points_2;
                } else {
                    endpoints = big_foot_box_runtime_data_points_1;
                }
                njCalcPoint(NULL, endpoints, &firstPoint);
                njCalcPoint(NULL, &endpoints[1], &secondPoint);
                firstPoint.z *= 0.001f;
                secondPoint.z *= 0.001f;
                firstAngle = (s32)(182.04445f * (3.0f * njScalor(&firstPoint)));
                secondAngle = (s32)(182.04445f * (3.0f * njScalor(&secondPoint)));
                surfaceNormal.x = 0.0f;
                surfaceNormal.y = 0.0f;
                surfaceNormal.z = (-1.0f);
                njSetTexture(&big_foot_additional_stage_texture_names_texture_list);
                RoutePlatformColor(&surfaceNormal, &magnitude, &color);
                late_DrawTexturedBillboard(
                    endpoints, 0, 0x4000, firstAngle, bigFootBoxReflectionBillboardSize,
                    bigFootBoxReflectionBillboardSize, color, 1U, 10.0f, 0.0f);
                late_DrawTexturedBillboard(
                    &endpoints[1], 0, 0x4000, secondAngle, bigFootBoxReflectionBillboardSize,
                    bigFootBoxReflectionBillboardSize, color, 1U, 10.0f, 0.0f);
                __njColorBlendingMode(0, 8);
                __njColorBlendingMode(1, 6);
                njEnableFog();
                gjSetFog();
            }
        }
        njPopMatrixEx();
    }
}

void InitBigFootBoxFragmentMode(task *tp)
{
    tp->twp->smode = 4;
    tp->exec = ObjectCarkazExec;
}


void CarkazCalcSpin(task *tp, s32 strong, s32 mode, u32 flags)
{
    s32 targetX = 0;
    s32 targetY = 0;
    NJS_VECTOR localVelocity;
    NJS_VECTOR gravity;
    s32 frames;
    s32 xTurns;
    s32 zTurns;
    s32 yTurns;
    s32 sign;
    gravity.x = 0.0f;
    gravity.y = -bigFootBoxGravityMagnitude;
    gravity.z = 0.0f;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateX(NULL, BOX_WORD_NEG(PM(tp)->aim.x));
    njRotateY(NULL, BOX_WORD_NEG(PM(tp)->aim.y));
    njTranslate(NULL, -PM(tp)->origin.x, -PM(tp)->origin.y, -PM(tp)->origin.z);
    njCalcVector(NULL, &PM(tp)->velocity, &localVelocity);
    njCalcVector(NULL, &gravity, &gravity);
    njPopMatrixEx();
    frames = (s32) - (localVelocity.y / (0.5f * gravity.y));
    if (frames < 1)
        frames = 1;
    if (((s32)flags) & 4) {
        xTurns = 0;
        yTurns = 0;
        zTurns = 1;
    } else {
        if (strong) {
            xTurns = (s32)BOX_RANDOM(1.5f);
            yTurns = (s32)BOX_RANDOM(1.25f);
            zTurns = (s32)BOX_RANDOM(1.1f);
        } else {
            xTurns = (s32)BOX_RANDOM(3.0f);
            yTurns = (s32)BOX_RANDOM(2.5f);
            zTurns = (s32)BOX_RANDOM(big_foot_box_collision_dimensions_float_two);
        }
        if (!((xTurns + zTurns) & 1)) {
            if (xTurns) {
                if (BOX_RANDOM(1.0f) < 0.5f)
                    ++xTurns;
                else
                    ++zTurns;
            } else
                ++xTurns;
        }
    }
    if ((s16)mode <= 0) {
        if (BOX_RANDOM(1.0f) < 0.5f)
            sign = 1;
        else
            sign = -1;
        PM(tp)->angular_speed.x = targetX / frames;
        PM(tp)->angular_speed.y = targetY / frames;
        PM(tp)->angular_speed.z = BOX_WORD_SHL(sign, 15) / frames;
    } else {
        if (BOX_RANDOM(1.0f) < 0.5f)
            xTurns = -xTurns;
        if (BOX_RANDOM(1.0f) < 0.5f)
            zTurns = -zTurns;
        PM(tp)->angular_speed.x = BOX_WORD_SUB(BOX_WORD_SUB(BOX_WORD_SHL(xTurns, 15), 0x400),
                                               (s32)(182.04445f * BOX_RANDOM(15.0f))) /
                                  frames;
        PM(tp)->angular_speed.y =
            BOX_WORD_SUB(BOX_WORD_SHL(yTurns, 16), (s32)(182.04445f * BOX_RANDOM(10.0f))) / frames;
        PM(tp)->angular_speed.z = BOX_WORD_SUB(BOX_WORD_SUB(BOX_WORD_SHL(zTurns, 15), 0x400),
                                               (s32)(182.04445f * BOX_RANDOM(15.0f))) /
                                  frames;
    }
}

void CarkazResolveGroundContact(task *tp)
{
    NJS_VECTOR rotatedReference;
    taskwk *work = tp->twp;
    xssunit *contact = &PM(tp)->shadow.hit[2];
    if (contact->findflag) {
        PM(tp)->shadow.pos.x = work->pos.x + PM(tp)->velocity.x;
        PM(tp)->shadow.pos.z = work->pos.z + PM(tp)->velocity.z;
        PM(tp)->shadow.pos.y = 15.0f + work->pos.y;
    } else {
        PM(tp)->shadow.pos = work->pos;
        PM(tp)->shadow.pos.y += 15.0f;
    }
    GetShadowPosXYZ(&PM(tp)->shadow);
    /* The provider updates the same contact in place; read findflag again. */
    if (contact->findflag) {
        PM(tp)->origin.x = work->pos.x;
        PM(tp)->origin.z = work->pos.z;
        PM(tp)->origin.y = contact->onpos;
        njPushMatrixEx();
        njUnitMatrix(0);
        njRotateZ(0, contact->angz);
        njRotateX(0, contact->angx);
        njCalcVector(0, &big_foot_box_runtime_data_vectors_3, &rotatedReference);
        if (sqrtf(rotatedReference.x * rotatedReference.x +
                  rotatedReference.z * rotatedReference.z) > 0.01f) {
            PM(tp)->aim.y =
                (s32)(10430.38043493439 * atan2f(rotatedReference.x, rotatedReference.z));
        } else {
            PM(tp)->aim.y = 0;
        }
        PM(tp)->aim.x =
            (s32)(10430.38043493439 * atan2f(sqrtf(rotatedReference.x * rotatedReference.x +
                                                   rotatedReference.z * rotatedReference.z),
                                             rotatedReference.y));
        PM(tp)->aim.z = 0;
        njPopMatrixEx();
    }
}

task *CreateCarkazCrashFragment(const BigfootBoxDescriptor *descriptor, const NJS_POINT3 *position,
                                const Angle3 *angles, const NJS_VECTOR *velocity,
                                const NJS_POINT3 *origin, const Angle3 *aim, s16 mode, s32 duration)
{
    task *tp = CreateElementalTask(2, 3, ObjectCarCrashExec, big_foot_object_car_crash_exec_text);
    taskwk *work;
    if (!tp)
        return NULL;
    work = tp->twp;
    tp->mwp = syCalloc(1, sizeof(BoxDebrisWork));
    if (!tp->mwp) {
        FreeTask(tp);
        return NULL;
    }
    work->mode = (s8)mode;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(position);
    njRotateZXY(NULL, angles->x, angles->y, angles->z);
    njCalcPoint(NULL, &descriptor->object->model->center, &work->pos);
    njPopMatrixEx();
    work->ang = *angles;
    PM(tp)->velocity = *velocity;
    PM(tp)->origin = *origin;
    PM(tp)->aim = *aim;
    tp->disp = ObjectCarCrashExec_Display;
    tp->dest = ObjectCarCrashExec_Destroy;
    tp->disp_shad = CarkazDispShadow;
    AL_InitShadowCapture(&PS(tp)->capture, 32);
    tp->awp = (anywk *)descriptor;
    CarkazCalcSpin(tp, 0, work->mode, descriptor->flags);
    CCL_Init(tp, descriptor->collision + descriptor->collisionCount, 1,
             (duration || (descriptor->flags & 8)) ? 4 : 5);
    UpdateCarkazCollisionCenters(tp, 1, descriptor);
    if (duration) {
        tp->work.l = duration;
        work->smode = 15;
    } else {
        tp->work.l = 500;
        work->smode = 55;
    }
    CarkazResolveGroundContact(tp);
    return tp;
}

void ObjectCarCrashExec(task *tp)
{
    taskwk *w;
    NJS_VECTOR local_velocity;
    NJS_VECTOR local_corner;
    NJS_VECTOR local_up;
    NJS_POINT3 local_position;
    f32 radius;
    f32 abs_velocity;
    f32 cos_x;
    f32 abs_cos_z;
    s32 inverted;
    s32 volume;
    s32 flipped;
    Sangle predicted_x;
    Sangle predicted_z;
    Angle delta;
    Angle aim_angle;
    u16 wrapped;
    f32 increment;
    s32 choose_x;
    Angle *angle_destination;
    w = tp->twp;

    /* 3E50..4128: dust trail; discarded RNG calls are original operations. */
    if (njScalor(&PM(tp)->velocity) > 3.9f * bigFootBoxGravityMagnitude) {
        if (PM(tp)->velocity.y > 0.0f) {
            if (RANDOM_UNIT < 0.03f && w->smode == 55) {
                NJS_VECTOR offset_velocity;
                f32 scaled_x;
                f32 scaled_y;
                f32 scaled_z;
                rand();
                rand();
                rand();
                scaled_x = 0.7f * PM(tp)->velocity.x;
                offset_velocity.x = scaled_x;
                scaled_y = 0.7f * PM(tp)->velocity.y;
                offset_velocity.y = scaled_y;
                scaled_z = 0.7f * PM(tp)->velocity.z;
                offset_velocity.z = scaled_z;
                CreateVerticalGravitySmokeParticle(&w->pos, &offset_velocity, 15.0f, 10.0f);
            }
        } else if (RANDOM_UNIT < 0.1f && w->smode == 55) {
            NJS_VECTOR particle_velocity;
            NJS_POINT3 particle_position = w->pos;
            particle_position.x += 11.0f * (RANDOM_UNIT - 0.5f);
            particle_position.y += 11.0f * (RANDOM_UNIT - 0.5f);
            particle_position.z += 11.0f * (RANDOM_UNIT - 0.5f);
            particle_velocity.x = 0.7f * PM(tp)->velocity.x;
            particle_velocity.y = 0.7f * PM(tp)->velocity.y;
            particle_velocity.z = 0.7f * PM(tp)->velocity.z;
            CreateVerticalGravitySmokeParticle(&particle_position, &particle_velocity, 10.0f,
                                               10.0f);
        }
    }
    if (tp->work.l) {
        --tp->work.l;
        if (!tp->work.l && !w->wtimer)
            ++w->wtimer;
    }
    if (w->smode == 55) {
        if (!((w->wtimer + tp->work.l) & 3))
            CarkazResolveGroundContact(tp);
    } else if (PS(tp)->visibility_misses > 3) {
        if (!((w->wtimer + tp->work.l) & 31))
            CarkazResolveGroundContact(tp);
    } else if (!((w->wtimer + tp->work.l) & 7))
        CarkazResolveGroundContact(tp);

    PM(tp)->velocity.y -= bigFootBoxGravityMagnitude;
    {
        f32 *position = &w->pos.x;
        const f32 *velocity = &PM(tp)->velocity.x;
        *position++ += *velocity++;
        *position++ += *velocity++;
        *position += *velocity;
    }
    {
        xssunit *surface = &PM(tp)->shadow.hit[XYZS_ASS_XL];
        if (w->pos.x < surface->onpos && surface->findflag && surface->normal.x > 0.9f &&
            !(surface->objatt & 0x1000)) {
            w->pos.x = surface->onpos;
            PM(tp)->velocity.x = 0.7f * fabsf(PM(tp)->velocity.x);
            RANDOM_SPIN(tp);
        }
    }
    {
        xssunit *surface = &PM(tp)->shadow.hit[XYZS_ASS_XU];
        if (w->pos.x > surface->onpos && surface->findflag && surface->normal.x < -0.9f &&
            !(surface->objatt & 0x1000)) {
            w->pos.x = surface->onpos;
            PM(tp)->velocity.x = 0.7f * -fabsf(PM(tp)->velocity.x);
            RANDOM_SPIN(tp);
        }
    }
    {
        xssunit *surface = &PM(tp)->shadow.hit[XYZS_ASS_ZL];
        if (w->pos.z < surface->onpos && surface->findflag && surface->normal.z > 0.9f &&
            !(surface->objatt & 0x1000)) {
            w->pos.z = surface->onpos;
            PM(tp)->velocity.z = 0.7f * fabsf(PM(tp)->velocity.z);
            RANDOM_SPIN(tp);
        }
    }
    {
        xssunit *surface = &PM(tp)->shadow.hit[XYZS_ASS_ZU];
        if (w->pos.z > surface->onpos && surface->findflag && surface->normal.z < -0.9f &&
            !(surface->objatt & 0x1000)) {
            w->pos.z = surface->onpos;
            PM(tp)->velocity.z = 0.7f * -fabsf(PM(tp)->velocity.z);
            RANDOM_SPIN(tp);
        }
    }
    w->ang.x += PM(tp)->angular_speed.x;
    w->ang.y += PM(tp)->angular_speed.y;
    w->ang.z += PM(tp)->angular_speed.z;

    {
        NJS_VECTOR corner;
        NJS_VECTOR unit_up;
        njPushMatrixEx();
        njUnitMatrix(0);
        njRotateX(0, -PM(tp)->aim.x);
        njRotateY(0, -PM(tp)->aim.y);
        njTranslate(0, -PM(tp)->origin.x, -PM(tp)->origin.y, -PM(tp)->origin.z);
        njCalcPoint(0, &w->pos, &local_position);
        njCalcVector(0, &PM(tp)->velocity, &local_velocity);
        njRotateEx(&w->ang, 1);
        corner.x = 5.0f + PD(tp)->contactHalfSize.x;
        corner.y = 0.0f;
        corner.z = 8.0f + PD(tp)->contactHalfSize.z;
        unit_up.x = 0.0f;
        unit_up.y = 1.0f;
        unit_up.z = 0.0f;
        njCalcVector(0, &corner, &local_corner);
        njCalcVector(0, &unit_up, &local_up);
        njPopMatrixEx();
    }
    {
        f32 vertical = local_up.y * PD(tp)->contactHalfSize.y;
        radius = sqrtf(local_corner.y * local_corner.y + vertical * vertical);
    }
    inverted = local_up.y < 0.0f;
    if (local_position.y < radius) {
        if (!w->wtimer && PM(tp)->frames > 5 && tp->work.l > 25)
            tp->work.l = 25;
        local_position.y = 0.11f + radius;
        abs_velocity = fabsf(local_velocity.y);
        if (abs_velocity > 0.2f && local_velocity.y < 0.0f) {
            volume =
                (s32)(big_foot_box_collision_dimensions_float_two * (abs_velocity - 0.2f) - 20.0f);
            if (volume > 5)
                volume = 5;
            if (w->smode == 55)
                SE_CallAtPoint(2, w, 0, big_foot_ginja_scene_assets_signed_words_2 + volume,
                               &w->pos);
            else {
                int impact_volume;
                SE_CallAtPoint(2, w, 0,
                               big_foot_ginja_scene_assets_signed_words_2 +
                                   (impact_volume = volume - 10),
                               &w->pos);
            }
        }
        if (!inverted && local_velocity.y < 0.0f) {
            local_velocity.y = 0.6f * fabsf(local_velocity.y);
            if (w->mode >= 1) {
                if (local_velocity.y < 1.0f)
                    local_velocity.y = 1.0f;
            } else if (local_velocity.y < 0.38f)
                local_velocity.y = 0.38f;
            if (w->mode >= 1) {
                DAMP_SPIN(tp, bigFootBoxGroundedSpinDamping);
                predicted_x = (s16)PM(tp)->angular_speed.x;
                aim_angle = PM(tp)->aim.x;
                predicted_x = w->ang.x + 15 * predicted_x - aim_angle;
                cos_x = njCos(predicted_x);
                predicted_z = w->ang.z + 15 * (s16)PM(tp)->angular_speed.z;
                abs_cos_z = fabsf(njCos(predicted_z));
                if (fabsf(cos_x) < abs_cos_z)
                    choose_x = 1;
                else
                    choose_x = 0;
                if (choose_x) {
                    flipped = 0;
                    if (predicted_x > 0x4000 || predicted_x < -0x4000) {
                        delta = (PM(tp)->aim.x + 0x8000 - w->ang.x);
                        flipped = 1;
                    } else
                        delta = (PM(tp)->aim.x - w->ang.x);
                    delta = (s16)delta;
                    delta = (u16)delta;
                    STEER_PAIR(x, delta, bigFootBoxGroundedAngleSteeringDivisor,
                               bigFootBoxGroundedSpinSteeringDivisor);
                    if (!flipped)
                        delta = (0x8000 - w->ang.z);
                    else
                        delta = (s16)-w->ang.z;
                    delta = (s16)delta;
                    delta = (u16)delta;
                    STEER_PAIR(z, delta, bigFootBoxGroundedAngleSteeringDivisor,
                               bigFootBoxGroundedSpinSteeringDivisor);
                } else {
                    flipped = 0;
                    if (predicted_z > 0x4000 || predicted_z < -0x4000) {
                        delta = (0x8000 - w->ang.z);
                        flipped = 1;
                    } else
                        delta = (s16)-w->ang.z;
                    delta = (s16)delta;
                    delta = (u16)delta;
                    STEER_PAIR(z, delta, bigFootBoxGroundedAngleSteeringDivisor,
                               bigFootBoxGroundedSpinSteeringDivisor);
                    if (!flipped)
                        delta = (PM(tp)->aim.x + 0x8000 - w->ang.x);
                    else
                        delta = (PM(tp)->aim.x - w->ang.x);
                    delta = (s16)delta;
                    delta = (u16)delta;
                    STEER_PAIR(x, delta, bigFootBoxGroundedAngleSteeringDivisor,
                               bigFootBoxGroundedSpinSteeringDivisor);
                }
                {
                    delta = (u16)(w->ang.y - PM(tp)->aim.y);
                    increment = (f32)(s16)delta;
                    increment *= 0.05f;
                    w->ang.y -= (s16)increment;
                }
            }
        } else {
            if (local_velocity.y < 0.0f) {
                /* Deliberate original asymmetry: compare25, assign5. */
                if (!w->wtimer && PM(tp)->frames > 5 && tp->work.l > 25)
                    tp->work.l = 5;
                if (w->mode <= 1) {
                    local_velocity.y = 0.15f * fabsf(local_velocity.y);
                    local_velocity.x *= 0.15f;
                    local_velocity.z *= 0.15f;
                } else {
                    local_velocity.y = 0.4f * fabsf(local_velocity.y);
                    local_velocity.x *= 0.4f;
                    local_velocity.z *= 0.4f;
                }
            }
            DAMP_SPIN(tp, bigFootBoxContactSpinDamping);
        }
    }
    if (inverted && ((w->mode >= 1 && local_position.y < 3.5f + radius) ||
                     (w->mode < 1 &&
                      (w->wtimer ||
                       local_position.y < big_foot_box_collision_dimensions_float_two + radius)))) {
        DAMP_SPIN(tp, bigFootBoxInvertedSpinDamping);
        predicted_x = (s16)PM(tp)->angular_speed.x;
        aim_angle = PM(tp)->aim.x;
        predicted_x = w->ang.x + 15 * predicted_x - aim_angle;
        njCos(predicted_x);
        predicted_z = w->ang.z + 15 * (s16)PM(tp)->angular_speed.z;
        njCos(predicted_z);
        if (predicted_x > 0x4000 || predicted_x < -0x4000)
            delta = (PM(tp)->aim.x + 0x8000 - w->ang.x);
        else
            delta = (PM(tp)->aim.x - w->ang.x);
        delta = (s16)delta;
        delta = (u16)delta;
        STEER_PAIR(x, delta, bigFootBoxInvertedAngleSteeringDivisor,
                   bigFootBoxInvertedSpinSteeringDivisor);
        {
            delta = (u16)(w->ang.y - PM(tp)->aim.y);
            increment = (f32)(s16)delta;
            increment *= 0.05f;
            w->ang.y -= (s16)increment;
        }
        if (predicted_z > 0x4000 || predicted_z < -0x4000)
            delta = (0x8000 - w->ang.z);
        else
            delta = (s16)-w->ang.z;
        delta = (s16)delta;
        delta = (u16)delta;
        STEER_PAIR(z, delta, bigFootBoxInvertedAngleSteeringDivisor,
                   bigFootBoxInvertedSpinSteeringDivisor);
    }
    if (local_position.y < 1.0f && local_up.y < -0.9f && (s16)PM(tp)->angular_speed.x < 128 &&
        (s16)PM(tp)->angular_speed.x > -128 && (s16)PM(tp)->angular_speed.y < 128 &&
        (s16)PM(tp)->angular_speed.y > -128 && (s16)PM(tp)->angular_speed.z < 128 &&
        (s16)PM(tp)->angular_speed.z > -128 &&
        njScalor(&local_velocity) < 3.0f * bigFootBoxGravityMagnitude) {
        local_velocity.x = 0.0f;
        local_velocity.y = 0.0f;
        local_velocity.z = 0.0f;
    }
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&PM(tp)->origin);
    njRotateY(0, PM(tp)->aim.y);
    njRotateX(0, PM(tp)->aim.x);
    njCalcPoint(0, &local_position, &w->pos);
    njCalcVector(0, &local_velocity, &PM(tp)->velocity);
    njPopMatrixEx();
    if (PS(tp)->visibility_misses < 20) {
        UpdateCarkazCollisionCenters(tp, 1, PD(tp));
        if (w->wtimer) {
            ++w->wtimer;
            if (w->wtimer > w->smode) {
                if (tp->ocp)
                    DeadOut(tp);
                else
                    FreeTask(tp);
            } else
                CCL_Entry(tp);
        } else
            CCL_Entry(tp);
        ++PM(tp)->frames;
    } else {
        if (tp->ocp)
            DeadOut(tp);
        else
            FreeTask(tp);
    }
}

void ObjectCarCrashExec_Display(task *tp)
{
    f32 distance;
    taskwk *work = tp->twp;
    BigfootBoxDescriptor *renderDescriptor = (BigfootBoxDescriptor *)tp->awp;
    GJS_OBJECT *object = renderDescriptor->object;
    GJS_OBJECT *effectObject = renderDescriptor->effectObject;
    BigfootBoxDescriptor *descriptor;
    u16 timer;
    if ((s8)work->smode == 0x37) {
        if ((CheckTransformedPointDepth(&work->pos, 30.0f + object->model->r, &distance) == 0) ||
            (distance > 1000.0f)) {
            BoxDebrisWork *debris = (BoxDebrisWork *)tp->mwp;
            debris->visibility_misses = BOX_WORD_ADD(debris->visibility_misses, 1);
            return;
        }
    } else if ((CheckTransformedPointDepth(&work->pos, 30.0f + object->model->r, &distance) == 0) ||
               (distance > 700.0f) || ((distance < 15.0f) && ((u16)work->wtimer != 0))) {
        BoxDebrisWork *debris = (BoxDebrisWork *)tp->mwp;
        debris->visibility_misses = BOX_WORD_ADD(debris->visibility_misses, 1);
        return;
    }
    ((BoxDebrisWork *)tp->mwp)->visibility_misses = 0;
    descriptor = (BigfootBoxDescriptor *)tp->awp;
    timer = work->wtimer;
    if (timer != 0) {
        s8 fadeFrames = work->smode;
        f32 fade;
        if ((s32)timer < fadeFrames) {
            if (fadeFrames == 0x37) {
                fade = 1.0f - (0.92f * ((f32)timer / (f32)fadeFrames));
            } else {
                fade = 1.0f - (0.9f * ((f32)timer / (f32)fadeFrames));
            }
        } else {
            fade = 0.0f;
        }
        if (!(fade <= 0.05f)) {
            s32 red;
            u32 green;
            u32 alpha;
            u32 redChannel;
            GJS_MODEL *model;
            s32 intensity = (s32)(255.0f * fade);
            if (intensity > 0xFF) {
                intensity = 0xFF;
            }
            if (intensity < 0) {
                intensity = 0;
            }
            red = (intensity >> 1) + 0x80;
            if (red > 0xFF) {
                red = 0xFF;
            }
            if (red < 0) {
                red = 0;
            }
            /* The unshifted intensity supplies the blue component. */
            green = (u32)intensity << 8;
            alpha = (u32)intensity << 24;
            redChannel = (u32)red << 16;
            intensity += green + (alpha + redChannel);
            njPushMatrixEx();
            njTranslateEx(&work->pos);
            {
                f32 width = descriptor->halfWidth;
                f32 depth = descriptor->halfDepth;
                DrawCarkazBoxModifier(&work->ang, width, depth);
            }
            njRotateEx(&work->ang, 1);
            njSetTexture(descriptor->textures);
            model = object->model;
            njTranslate(NULL, -model->center.x, -model->center.y, -model->center.z);
            late_DrawModelColor(effectObject->model, (u32)intensity);
            njPopMatrixEx();
        }
    } else {
        GJS_MODEL *model;
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        {
            f32 width = descriptor->halfWidth;
            f32 depth = descriptor->halfDepth;
            DrawCarkazBoxModifier(&work->ang, width, depth);
        }
        njRotateEx(&work->ang, 1);
        njSetTexture(descriptor->textures);
        model = object->model;
        njTranslate(NULL, -model->center.x, -model->center.y, -model->center.z);
        if (((BigfootBoxDescriptor *)tp->awp)->clippedModel != NULL) {
            ds_DrawModelClip(descriptor->clippedModel);
        } else {
            late_DrawModel(object->model);
        }
        njPopMatrixEx();
    }
}

void CarkazDispShadow(task *tp)
{
    u8 pad
        [24]; // stack padding
    taskwk *work = tp->twp;
    GJS_OBJECT *shadow = &big_foot_ginja_scene_assets_geometry_object_25;
    CaptureState *capture = &PS(tp)->capture;
    f32 extent = big_foot_box_collision_dimensions_float_two;
    f32 offset = 0.0f;

    BeginStageObjectShadowCapture(capture, &work->pos, 0, 0, extent, offset);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 1);
    njTranslate(NULL, -shadow->model->center.x, -shadow->model->center.y, -shadow->model->center.z);
    gjDrawModel(shadow->model);
    njPopMatrixEx();
    AL_EndShadowCapture(&PS(tp)->capture);
    AL_DrawCapturedShadow(2, &work->pos, big_foot_box_capture_angle_parameters[0],
                          &PS(tp)->capture);
}


void AL_FreeShadowCapture(void *state);

void ObjectCarCrashExec_Destroy(task *tp)
{
    AL_FreeShadowCapture(&PS(tp)->capture);
    syFree(tp->mwp);
    tp->mwp = NULL;
    tp->awp = NULL;
}


#include <sa2b_types.h>

u32 big_foot_box_debris_state_counter;
s32 big_foot_box_debris_state_signed_words;

#include "assets/boss_bigfootD/box_capture_angle.inc"


const f32 big_foot_box_capture_angle_parameters[2] = {
ASSET_big_foot_box_capture_angle_parameters
};
