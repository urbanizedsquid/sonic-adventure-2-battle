/** Pool Quest's elastic moving platforms and the coordinate transforms used to carry their riders. */


#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>

void TransformPointToLocal(NJS_POINT3 *output, const NJS_POINT3 *input,
                           const Angle3 *angles, const NJS_POINT3 *position)
{
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateX(NULL, -angles->x);
    njRotateY(NULL, -angles->y);
    njRotateZ(NULL, -angles->z);
    njTranslate(NULL, -position->x, -position->y, -position->z);
    njCalcPoint(NULL, input, output);
    njPopMatrix(1);
}

void TransformPointToTask(NJS_POINT3 *output, const NJS_POINT3 *input, task *tp)
{
    taskwk *work = tp->twp;

    TransformPointToLocal(output, input, &work->ang, &work->pos);
}

/* Shared two-player elastic platform lifecycle. */



#include <MAIN/player_common_local.h>
#include <common/stage_interaction.h>
#include <common/gc_runtime_api.h>
#include <common/expanding_effect_api.h>
#include <OBJECT/gc_mobile_land_api.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njcommon.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <stddef.h>
#include <common/cnk_diffuse_vertex.h>
#include <include/STAGE/stg07_aquatic_mine/surface_records.h>

typedef struct SurfaceXRange2 {
    f32 minX;
    f32 maxX;
} SurfaceXRange2;
size_assert(SurfaceXRange2,8);
static_assert(offsetof(SurfaceXRange2,minX)==0);
static_assert(offsetof(SurfaceXRange2,maxX)==4);

/* The sixteen real descriptors refer to the existing mutable stage models. */
extern StageSurface aquatic_mine_ninja_texture_models_stage_surface_records[16];
extern s32 aquatic_mine_surface_mode;
extern s32 CurrentCameraNumber;
extern NJS_TEXLIST aquatic_mine_ninja_texture_models_texture_list;
extern NJS_CNK_OBJECT aquatic_mine_ninja_texture_models_chunk_object_3;
extern NJS_CNK_OBJECT aquatic_mine_ninja_texture_models_chunk_object_4;
extern NJS_CNK_OBJECT aquatic_mine_ninja_texture_models_chunk_object_1;
extern NJS_CNK_OBJECT aquatic_mine_ninja_texture_models_chunk_object_2;
extern f32 coalmine_ninja_texture_models_float_value;
extern f32 aquatic_mine_ninja_texture_models_float_half;
extern f32 coalmine_ninja_texture_models_float_value_2;
extern f32 coalmine_ninja_texture_models_float_value_3;
extern int aquatic_mine_ninja_texture_models_signed_words[6];
extern const f32 aquatic_mine_surface_float_zero;
extern const f32 aquatic_mine_surface_float_half;
extern const f32 coalmine_surface_float_value_3;
extern const f32 coalmine_surface_float_value_4;
extern const f32 coalmine_surface_float_value_5;
extern const f32 coalmine_surface_float_value_6;
f64 __frsqrte(f64);
f32 fabsf(f32);
f32 sqrtf(f32);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void SuimenManagerDisp(void);
void SurfaceGetBounds(NJS_OBJECT *,NJS_POINT3 *,f32 *,f32 *);
f32 SurfaceQueryHeight(const NJS_POINT3 *);
void SurfaceDraw(f32,f32,NJS_POINT3 *);
void DrawSurfaceQuad(f32,f32);

size_assert(Sa2GameState,0xf0);
static_assert(offsetof(Sa2GameState,hiddenViewportMask)==0x3d);
static_assert(offsetof(Sa2GameState,stageFrameCount)==0x7c);
size_assert(NJS_CNK_OBJECT,56);
static_assert(offsetof(NJS_CNK_OBJECT,model)==4);
size_assert(NJS_CNK_MODEL,24);
static_assert(offsetof(NJS_CNK_MODEL,vlist)==0);
static_assert(offsetof(NJS_CNK_MODEL,plist)==4);
static_assert(offsetof(NJS_CNK_MODEL,center)==8);
static_assert(offsetof(NJS_CNK_MODEL,r)==0x14);
size_assert(NJS_OBJECT,56);
size_assert(NJS_MODEL,40);
size_assert(NJS_TEXLIST,8);
static_assert(offsetof(NJS_OBJECT,model)==4);
static_assert(offsetof(NJS_OBJECT,pos)==8);
static_assert(offsetof(NJS_MODEL,points)==0);
static_assert(offsetof(NJS_MODEL,nbPoint)==8);
size_assert(NJS_POINT3,12);
static_assert(offsetof(NJS_POINT3,x)==0);
static_assert(offsetof(NJS_POINT3,y)==4);
static_assert(offsetof(NJS_POINT3,z)==8);
/* SDK polygon vertices have the same real XYZ/ARGB layout as CV_D8 words. */
size_assert(NJS_POLYGON_VTX,16);
static_assert(offsetof(NJS_POLYGON_VTX,x)==0);
static_assert(offsetof(NJS_POLYGON_VTX,y)==4);
static_assert(offsetof(NJS_POLYGON_VTX,z)==8);
static_assert(offsetof(NJS_POLYGON_VTX,col)==12);
size_assert(NJS_TEX,4);
static_assert(offsetof(NJS_TEX,u)==0);
static_assert(offsetof(NJS_TEX,v)==2);
size_assert(Angle3,12);
static_assert(offsetof(Angle3,x)==0);
static_assert(offsetof(Angle3,y)==4);
static_assert(offsetof(Angle3,z)==8);
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/sound.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

f32 sqrtf(f32 x);
f32 atan2f(f32 y, f32 x);

typedef struct ElasticPlatformWork {
    NJS_OBJECT object;
    NJS_VECTOR displacement;
    NJS_VECTOR velocity;
    f32 upperY;
    f32 lowerY;
} ElasticPlatformWork;
#define ELASTIC_WORK(tp) ((ElasticPlatformWork *)(tp)->mwp)
/* Native uses the two actual bytes at taskwk+6/+7 as separate cooldowns.
 * Character lvalues may access this canonical u16 object's representation. */
#define ELASTIC_COOLDOWN(work, player) (((unsigned char *)&(work)->wtimer)[player])
size_assert(ElasticPlatformWork, 0x58);
size_assert(NJS_OBJECT, 0x38);
static_assert(offsetof(ElasticPlatformWork, displacement) == 0x38);
static_assert(offsetof(ElasticPlatformWork, velocity) == 0x44);
static_assert(offsetof(ElasticPlatformWork, upperY) == 0x50);
static_assert(offsetof(ElasticPlatformWork, lowerY) == 0x54);
static_assert(offsetof(taskwk, wtimer) == 6);
static_assert(sizeof(((taskwk *)0)->wtimer) == 2);
size_assert(forcewk, 0x1C);
static_assert(offsetof(forcewk, ang_spd) == 0x4);
static_assert(offsetof(forcewk, pos_spd) == 0x10);
extern NJS_OBJECT aquatic_mine_2p_suimen_scene_geometry_object;
extern f32 aquaticmine_2p_suimen_scene_float_value;
extern f32 aquaticmine_2p_suimen_scene_float_value_2;
extern f32 aquaticmine_2p_suimen_scene_float_value_3;
extern f32 aquaticmine_2p_suimen_scene_float_value_4;
extern f32 aquaticmine_2p_suimen_scene_float_value_5;
extern NJS_VECTOR aquatic_mine_2p_suimen_scene_geometry_vectors;

/* Existing Native helper owner at 0x6784..0x6870; parameters recovered from its actual
 * register setup and SDK matrix consumers, not a nominal opaque view. */
void TransformPointToLocal(NJS_POINT3 *, const NJS_POINT3 *, const Angle3 *, const NJS_POINT3 *);
void TransformPointToTask(NJS_POINT3 *, const NJS_POINT3 *, task *);
void ObjectUkiasiba(task *);
void ElasticPlatformDestroy(task *);
void EmitElasticPlatformLandingEffect(taskwk *, f32);
void ObjectUkiasibaUpdate(task *);
/* Display remains next Native owner. */
void ObjectUkiasibaDisplay(task *);


void ObjectUkiasiba(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(ElasticPlatformWork));
        if (tp->mwp) {
            ElasticPlatformWork *work;
            u32 attributes;
            tp->exec = ObjectUkiasibaUpdate;
            tp->dest = ElasticPlatformDestroy;
            twp->smode = 0;
            work = ELASTIC_WORK(tp);
            work->object = aquatic_mine_2p_suimen_scene_geometry_object;
            work->object.evalflags &= ~7;
            work->object.evalflags |= 0x20;
            work->object.ang.y = twp->ang.y;
            work->object.ang.z = twp->ang.z;
            work->object.ang.x = twp->ang.x;
            work->object.pos.x = twp->pos.x;
            work->object.pos.y = twp->pos.y;
            work->object.pos.z = twp->pos.z;
            work->object.scl[0] = 1.0f;
            work->object.scl[1] = 1.0f;
            work->object.scl[2] = 1.0f;
            attributes = 0x08200001;
            if (!((5.0f + work->object.model->r) > 20.0f)) {
                if ((5.0f + work->object.model->r) > 10.0f) {
                    attributes |= 0x20000000;
                } else if ((5.0f + work->object.model->r) > 3.0f) {
                    attributes |= 0x40000000;
                } else {
                    attributes |= 0x60000000;
                }
            }
            LandAddMobileEntry(attributes, tp, &work->object);
            ELASTIC_WORK(tp)->upperY = twp->scl.y + twp->pos.y;
            ELASTIC_WORK(tp)->lowerY = (-twp->scl.y) + twp->pos.y;
            tp->disp = ObjectUkiasibaDisplay;
            twp->btimer = 4;
        }
    }
}

void ElasticPlatformDestroy(task *tp)
{
    if (ELASTIC_WORK(tp)->object.model) {
        LandRemoveMobileEntry(tp, &ELASTIC_WORK(tp)->object);
    }
    syFree(tp->mwp);
    tp->mwp = NULL;
}

void EmitElasticPlatformLandingEffect(taskwk *work, f32 ground)
{
    NJS_VECTOR scale;
    NJS_POINT3 position;

    scale.y = 0.0f;
    scale.x = 0.03f;
    scale.z = 11.0f;
    position.x = work->pos.x;
    position.y = ground;
    position.z = work->pos.z;
    ExpandingCreate(&position, &scale, 4.5f);
    SE_Call(3, NULL, 0, 0);
}

void ObjectUkiasibaUpdate(task *tp)
{
    typedef struct SpringStep {
        f32 verticalDot;
        f32 length;
        f32 factor;
        f32 ground;
        f32 vertical;
        f32 oldVelocityY;
    } SpringStep;
    taskwk *work = tp->twp;
    s32 i;
    SpringStep spring;
    s32 hit[2];
    struct RangeCheckResult { s32 outOfRange; } rangeStatus;
    NJS_POINT3 relative;
    NJS_POINT3 oldPosition;
    Angle3 oldAngles;
    NJS_VECTOR orientation;
    NJS_POINT3 relativePlayer;
    NJS_VECTOR translation;
    Angle3 delta;
    NJS_POINT3 anchor;
    ElasticPlatformWork *object;

    rangeStatus.outOfRange = CheckRangeOut(tp);
    if (rangeStatus.outOfRange) return;
    for (i = 0; i < 2; ++i) {
        hit[i] = 0;
        if (ELASTIC_COOLDOWN(work, i)) --ELASTIC_COOLDOWN(work, i);
        if (playertwp[i] && IsPlayerOnMobileLandTask(i, tp)) {
            if (!ELASTIC_COOLDOWN(work, i)) hit[i] = 1;
            ELASTIC_COOLDOWN(work, i) = 30;
        }
    }
    for (i = 0; i < 2; ++i) {
        if (hit[i]) {
            TransformPointToTask(&relative, &playertwp[i]->pos, tp);
            spring.verticalDot = njInnerProduct(&relative, &aquatic_mine_2p_suimen_scene_geometry_vectors);
            relative.y = 0.0f;
            spring.length = njScalor(&relative);
            spring.factor = aquaticmine_2p_suimen_scene_float_value_4 * (1.0f - spring.verticalDot) / spring.length;
            ELASTIC_WORK(tp)->velocity.x += spring.factor * relative.x;
            ELASTIC_WORK(tp)->velocity.z += spring.factor * relative.z;
            ELASTIC_WORK(tp)->velocity.y -= spring.verticalDot * aquaticmine_2p_suimen_scene_float_value_4;
        } else if (ELASTIC_COOLDOWN(work, i) == 30) {
            TransformPointToTask(&relative, &playertwp[i]->pos, tp);
            spring.verticalDot = njInnerProduct(&relative, &aquatic_mine_2p_suimen_scene_geometry_vectors);
            relative.y = 0.0f;
            spring.length = njScalor(&relative);
            spring.factor = aquaticmine_2p_suimen_scene_float_value_5 * (1.0f - spring.verticalDot) / spring.length;
            ELASTIC_WORK(tp)->velocity.x += spring.factor * relative.x;
            ELASTIC_WORK(tp)->velocity.z += spring.factor * relative.z;
            ELASTIC_WORK(tp)->velocity.y -= spring.verticalDot * aquaticmine_2p_suimen_scene_float_value_5;
        }
    }
    spring.ground = SurfaceQueryHeight(&work->pos);
    spring.vertical = ELASTIC_WORK(tp)->displacement.y;
    spring.oldVelocityY = ELASTIC_WORK(tp)->velocity.y;
    ELASTIC_WORK(tp)->displacement.x += ELASTIC_WORK(tp)->velocity.x;
    spring.vertical += ELASTIC_WORK(tp)->velocity.y;
    ELASTIC_WORK(tp)->displacement.z += ELASTIC_WORK(tp)->velocity.z;
    if (spring.vertical + spring.ground > ELASTIC_WORK(tp)->upperY) {
        spring.vertical = ELASTIC_WORK(tp)->upperY - spring.ground;
        ELASTIC_WORK(tp)->velocity.y = 0.0f;
        ELASTIC_WORK(tp)->velocity.x = 0.0f;
        ELASTIC_WORK(tp)->velocity.z = 0.0f;
    } else if (spring.vertical + spring.ground < ELASTIC_WORK(tp)->lowerY) {
        spring.vertical = ELASTIC_WORK(tp)->lowerY - spring.ground;
        ELASTIC_WORK(tp)->velocity.y = 0.0f;
        ELASTIC_WORK(tp)->velocity.x = 0.0f;
        ELASTIC_WORK(tp)->velocity.z = 0.0f;
    }
    ELASTIC_WORK(tp)->velocity.x = (-ELASTIC_WORK(tp)->displacement.x) * aquaticmine_2p_suimen_scene_float_value + ELASTIC_WORK(tp)->velocity.x * aquaticmine_2p_suimen_scene_float_value_3;
    spring.factor = (5.0f + spring.vertical) / 10.0f;
    if (spring.factor > 1.0f) spring.factor = 1.0f;
    else if (spring.factor < 0.0f) spring.factor = 0.0f;
    spring.factor = 1.0f - spring.factor;
    ELASTIC_WORK(tp)->velocity.y = spring.factor * ((-spring.vertical) * aquaticmine_2p_suimen_scene_float_value) - aquaticmine_2p_suimen_scene_float_value_2 + ELASTIC_WORK(tp)->velocity.y * aquaticmine_2p_suimen_scene_float_value_3;
    ELASTIC_WORK(tp)->velocity.z = (-ELASTIC_WORK(tp)->displacement.z) * aquaticmine_2p_suimen_scene_float_value + ELASTIC_WORK(tp)->velocity.z * aquaticmine_2p_suimen_scene_float_value_3;
    oldAngles = work->ang;
    oldPosition = work->pos;
    work->pos.y = spring.ground + spring.vertical;
    if (hit[0] || hit[1]) work->btimer = 0;
    else if (work->btimer < 4) {
        if ((spring.oldVelocityY >= 0.0f && ELASTIC_WORK(tp)->velocity.y < 0.0f) ||
            (spring.oldVelocityY <= 0.0f && ELASTIC_WORK(tp)->velocity.y > 0.0f)) {
            EmitElasticPlatformLandingEffect(work, spring.ground);
            ++work->btimer;
        }
    }
    ELASTIC_WORK(tp)->displacement.y = spring.vertical;
    orientation = ELASTIC_WORK(tp)->displacement;
    orientation.y = 20.0f;
    work->ang.z = -(Angle)(10430.38043493439 * atan2f(-orientation.x, sqrtf(orientation.y * orientation.y + orientation.z * orientation.z)));
    work->ang.x = (Angle)(10430.38043493439 * atan2f(-orientation.z, orientation.y));
    object = ELASTIC_WORK(tp);
    translation.x = work->pos.x - oldPosition.x;
    translation.y = work->pos.y - oldPosition.y;
    translation.z = work->pos.z - oldPosition.z;
    delta.x = work->ang.x - oldAngles.x;
    delta.y = work->ang.y - oldAngles.y;
    delta.z = work->ang.z - oldAngles.z;
    for (i = 0; i < 2; ++i) {
        if (playertwp[i]) {
            TransformPointToLocal(&relativePlayer, &playertwp[i]->pos, &oldAngles, &oldPosition);
            anchor = relativePlayer;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&translation);
            njRotateX(NULL, -oldAngles.x);
            njRotateY(NULL, -oldAngles.y);
            njRotateZ(NULL, -oldAngles.z);
            njTranslate(NULL, -anchor.x, -anchor.y, -anchor.z);
            njRotateZ(NULL, delta.z);
            njRotateY(NULL, delta.y);
            njRotateX(NULL, delta.x);
            njCalcPoint(NULL, &relativePlayer, &relativePlayer);
            njPopMatrixEx();
            if (njScalor(&relativePlayer) < 0.009999999776482582f) {
                relativePlayer.x = relativePlayer.y = relativePlayer.z = 0.0f;
                delta.x = delta.y = delta.z = 0;
            }
            tp->fwp[i].pos_spd = relativePlayer;
            tp->fwp[i].ang_spd.x = delta.x;
            tp->fwp[i].ang_spd.y = delta.y;
            tp->fwp[i].ang_spd.z = delta.z;
        }
    }
    object->object.pos.y = work->pos.y - object->object.model->center.y;
    object->object.ang.x = work->ang.x;
    object->object.ang.y = work->ang.y;
    object->object.ang.z = work->ang.z;
    if (EitherPlayerWithinSphere(&object->object.pos, 15.0f + object->object.model->r)) work->flag |= 0x100;
    else work->flag &= ~0x100;
}
