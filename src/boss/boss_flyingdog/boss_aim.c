/** Big Foot, Flying Dog and Hot Shot share a ground aiming target that tracks the player within each boss's turn limits. */
#include "assets/boss_fdogD/boss_aim.inc"

#include "assets/boss_fdogD/boss_aim_texture_names.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include <OBJECT/chunk_geometry.h>
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Sint16 weight256;
    Uint16 vertex_index;
} CnkWeightedVertex;
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[28];
    Uint32 end;
} Stream_lbl_84_data_918D0;
typedef char Check_lbl_84_data_918D0[(sizeof(Stream_lbl_84_data_918D0)==684)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[48];
    Uint32 end;
} Stream_lbl_84_data_91C64;
typedef char Check_lbl_84_data_91C64[(sizeof(Stream_lbl_84_data_91C64)==1164)?1:-1];
extern Sint16 flying_dog_scene_chunk_linked_objects_chunk_object_model_polygon_list[44];
extern Stream_lbl_84_data_918D0 flying_dog_scene_chunk_linked_objects_chunk_object_model_vertex_list;
extern NJS_CNK_MODEL flying_dog_scene_chunk_linked_objects_chunk_object_model;
extern NJS_CNK_OBJECT flying_dog_scene_chunk_linked_objects_chunk_object;
extern Sint16 flying_dog_scene_chunk_linked_objects_chunk_model_2_polygon_list[76];
extern Stream_lbl_84_data_91C64 flying_dog_scene_chunk_linked_objects_chunk_model_2_vertex_list;
extern NJS_CNK_MODEL flying_dog_scene_chunk_linked_objects_chunk_model_2;
extern NJS_CNK_OBJECT AimModel;

/* Original boss_fdogD .data0x91878: polygons */
Sint16 flying_dog_scene_chunk_linked_objects_chunk_object_model_polygon_list[44] = {
ASSET_flying_dog_scene_chunk_linked_objects_chunk_object_model_polygon_list
};

/* Original boss_fdogD .data0x918D0: vertices */
Stream_lbl_84_data_918D0 flying_dog_scene_chunk_linked_objects_chunk_object_model_vertex_list = {
ASSET_flying_dog_scene_chunk_linked_objects_chunk_object_model_vertex_list
};

/* Original boss_fdogD .data0x91B7C: model */
NJS_CNK_MODEL flying_dog_scene_chunk_linked_objects_chunk_object_model = {
#include "assets/boss_fdogD/flying_dog_scene_chunk_linked_objects_chunk_object_model.inc"
    flying_dog_scene_chunk_linked_objects_chunk_object_model_fields_0((Sint32 *)&flying_dog_scene_chunk_linked_objects_chunk_object_model_vertex_list, flying_dog_scene_chunk_linked_objects_chunk_object_model_polygon_list)
};

/* Original boss_fdogD .data0x91B94: objects */
NJS_CNK_OBJECT flying_dog_scene_chunk_linked_objects_chunk_object = {
#include "assets/boss_fdogD/flying_dog_scene_chunk_linked_objects_chunk_object.inc"
    flying_dog_scene_chunk_linked_objects_chunk_object_fields_0(&flying_dog_scene_chunk_linked_objects_chunk_object_model, NULL, NULL)
};

/* Original boss_fdogD .data0x91BCC: polygons */
Sint16 flying_dog_scene_chunk_linked_objects_chunk_model_2_polygon_list[76] = {
ASSET_flying_dog_scene_chunk_linked_objects_chunk_model_2_polygon_list
};

/* Original boss_fdogD .data0x91C64: vertices */
Stream_lbl_84_data_91C64 flying_dog_scene_chunk_linked_objects_chunk_model_2_vertex_list = {
ASSET_flying_dog_scene_chunk_linked_objects_chunk_model_2_vertex_list
};

/* Original boss_fdogD .data0x920F0: model */
NJS_CNK_MODEL flying_dog_scene_chunk_linked_objects_chunk_model_2 = {
#include "assets/boss_fdogD/flying_dog_scene_chunk_linked_objects_chunk_model_2.inc"
    flying_dog_scene_chunk_linked_objects_chunk_model_2_fields_0((Sint32 *)&flying_dog_scene_chunk_linked_objects_chunk_model_2_vertex_list, flying_dog_scene_chunk_linked_objects_chunk_model_2_polygon_list)
};

/* Original boss_fdogD .data0x92108: objects */
NJS_CNK_OBJECT AimModel = {
#include "assets/boss_fdogD/AimModel.inc"
    AimModel_fields_0(&flying_dog_scene_chunk_linked_objects_chunk_model_2, &flying_dog_scene_chunk_linked_objects_chunk_object, NULL)
};

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"


#include <common/boss_aim.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/misc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmath.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/ninja_unit_matrix_api.h>
#include <MAIN/c_colli_local.h>

f32 atan2f(f32, f32);
f32 sqrtf(f32);
s32 SubAngle(s32, s32);
f32 njDistanceP2L(const NJS_POINT3 *, const NJS_LINE *, NJS_POINT3 *);
extern CCL_INFO flying_dog_boss_aim_collision_shapes[];
void GroboAimDestroy(task *);
void AimDisplay(task *);
void GroboAimExecutor(task *);

typedef struct {
    motionwk motion;
    const NJS_POINT3 *target;
    const Angle3 *orientation;
} BossAimWork;
size_assert(BossAimWork, 0x48);
#define AIM_ANCHOR(aim) ((const NJS_POINT3 *)(aim)->motion.work.ptr)

task *CreateGroboAim(task *parent, const BossAimConfig *setup)
{
    task *tp;
    taskwk *work;
    BossAimWork *aim;
    if (!parent)
        return NULL;
    tp = CreateChildTask(2, GroboAimExecutor, parent);
    if (!tp)
        return NULL;
    work = tp->twp;
    aim = syCalloc(1, sizeof(*aim));
    if (!aim) {
        FreeTask(tp);
        return NULL;
    }
    tp->mwp = &aim->motion;
    aim->motion.player_position = &playertwp[0]->pos;
    aim->motion.work.ptr = &parent->twp->pos;
    aim->orientation = &parent->twp->ang;
    aim->motion.accel = setup->radius;
    aim->motion.held_rotation = setup->turnStep;
    aim->motion.ang_aim = setup->maximum;
    aim->motion.ang_spd = setup->minimum;
    aim->target = setup->target;
    work->ang.y = 0;
    work->ang.z = 0;
    work->id = 6;
    CCL_Init(tp, flying_dog_boss_aim_collision_shapes, 1, 3);
    tp->twp->cwp->flag &= ~0x40;
    tp->disp = AimDisplay;
    tp->dest = GroboAimDestroy;
    return tp;
}

void GroboAimDestroy(task *tp) {}

s8 GroboAimPlayerInRange(task *tp)
{
    taskwk *work = tp->twp;
    BossAimWork *effect = (BossAimWork *)tp->mwp;
    NJS_LINE segment;
    NJS_POINT3 nearest;
    if (effect->target->y < playertwp[0]->pos.y)
        return 0;
    segment.px = work->pos.x;
    segment.py = 0.f;
    segment.pz = work->pos.z;
    segment.vx = effect->target->x - work->pos.x;
    segment.vy = effect->target->y;
    segment.vz = effect->target->z - work->pos.z;
    if (njDistanceP2L(&playertwp[0]->pos, &segment, &nearest) < 10.f)
        return 1;
    return 0;
}

void ReturnGroboAimToCenter(task *tp)
{
    taskwk *work = tp->twp;
    BossAimWork *effect = (BossAimWork *)tp->mwp;
    float displacement;

    int heading;
    if (work->ang.y)
        work->ang.y = AdjustAngle(work->ang.y, 0, effect->motion.held_rotation);
    if (work->ang.z) {
        work->ang.z = AdjustAngle(work->ang.y, 0, effect->motion.held_rotation);
        displacement = effect->motion.accel * njCos(work->ang.z);
    } else
        displacement = effect->motion.accel;

    {
        NJS_POINT3 origin = {0.f, 0.f, 0.f};
        NJS_VECTOR left = {-1.f, 0.f, 0.f};
        NJS_POINT3 offset = {0.f, 0.f, 0.f};
        NJS_POINT3 direction;
        offset.x = displacement;
        njPushMatrix(&nj_unit_matrix);
        njPushMatrixEx();
        njRotateY(0, effect->orientation->y);
        njCalcVector(0, &left, &direction);
        njRotateY(0, 0x4000);
        heading = (int)((65536.0 / (2.0 * NJD_PI)) * atan2f(direction.x, direction.z));
        njPopMatrixEx();
        njTranslate(0, AIM_ANCHOR(effect)->x, 0.f, AIM_ANCHOR(effect)->z);
        njRotateY(0, heading);
        njRotateY(0, work->ang.y);
        njTranslateV(0, &offset);
        njCalcPoint(0, &origin, &work->pos);
        njPopMatrix(1);
        work->pos.y = 1.f;
    }
}

void TrackGroboAimPlayer(task *tp)
{
    taskwk *work = tp->twp;
    BossAimWork *effect = (BossAimWork *)tp->mwp;
    const NJS_POINT3 *position;
    NJS_POINT3 player;

    int delta;
    int heading;
    float distance;
    float displacement;
    position = &playertwp[0]->pos;
    player = *position;
    delta = SubAngle(effect->orientation->y + work->ang.y,
                     (int)((65536.0 / (2.0 * NJD_PI)) * atan2f(player.x - AIM_ANCHOR(effect)->x,
                                                               player.z - AIM_ANCHOR(effect)->z)));
    if (effect->motion.held_rotation) {
        if (delta > effect->motion.held_rotation)
            delta = effect->motion.held_rotation;
        else if (delta < -effect->motion.held_rotation)
            delta = -effect->motion.held_rotation;
    }
    work->ang.y += delta;
    if (work->ang.y > effect->motion.ang_aim.y)
        work->ang.y = effect->motion.ang_aim.y;
    else if (work->ang.y < effect->motion.ang_spd.y)
        work->ang.y = effect->motion.ang_spd.y;
    distance = sqrtf((player.x - AIM_ANCHOR(effect)->x) * (player.x - AIM_ANCHOR(effect)->x) +
                     (player.z - AIM_ANCHOR(effect)->z) * (player.z - AIM_ANCHOR(effect)->z));
    if (distance < effect->motion.accel) {
        int pitch = (int)((65536.0 / (2.0 * NJD_PI)) * atan2f(AIM_ANCHOR(effect)->y, distance));
        if (pitch > effect->motion.ang_aim.z) {
            work->ang.z = effect->motion.ang_aim.z;
            displacement = effect->motion.accel;
        } else {
            work->ang.z = pitch;
            displacement = effect->motion.accel * njCos(work->ang.z);
        }
    } else {
        work->ang.z = 0;
        displacement = effect->motion.accel;
    }
    {
        NJS_POINT3 origin = {0.f, 0.f, 0.f};
        NJS_VECTOR left = {-1.f, 0.f, 0.f};
        NJS_POINT3 offset = {0.f, 0.f, 0.f};
        NJS_POINT3 direction;
        offset.x = displacement;
        njPushMatrix(&nj_unit_matrix);
        njPushMatrixEx();
        njRotateY(0, effect->orientation->y);
        njCalcVector(0, &left, &direction);
        heading = (int)((65536.0 / (2.0 * NJD_PI)) * atan2f(direction.x, direction.z));
        njRotateY(0, 0x4000);
        njPopMatrixEx();
        njTranslate(0, AIM_ANCHOR(effect)->x, 0.f, AIM_ANCHOR(effect)->z);
        njRotateY(0, heading);
        njRotateY(0, work->ang.y);
        njTranslateV(0, &offset);
        njCalcPoint(0, &origin, &work->pos);
        njPopMatrix(1);
        work->pos.y = 1.f;
    }
}

void SetGroboAimMode(task *tp, u8 mode)
{
    taskwk *work = tp->twp;
    work->mode = mode;
    work->smode = 0;
}

Angle3 *GetGroboAimAngles(task *tp) { return &tp->twp->ang; }

const NJS_VECTOR shared_aim_collision_update_vector_records={1,0.5f,0};

const float shared_aim_collision_update_float_values_1[]={65536.0f};

const float shared_aim_collision_update_float_values_2[]={0.000030517578125f};

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>

extern taskwk *playertwp[];

extern void ReturnGroboAimToCenter(task *);
extern void TrackGroboAimPlayer(task *);
extern task *CCL_GetObjectHitTask(task *);
extern signed char GroboAimPlayerInRange(task *);
extern void CreateSparkStreaks(int, NJS_POINT3 *, NJS_VECTOR *);
extern task *CreateGroboBeamFlash(task *, const NJS_POINT3 *, const Angle3 *);
extern int rand(void);

void GroboAimExecutor(task *tp)
{
    taskwk *work = tp->twp;
    task *hit;

    if (sa2GameState.timeStopMask)
        return;
    switch (work->mode) {
    case 0:
        ReturnGroboAimToCenter(tp);
        break;
    case 1:
        TrackGroboAimPlayer(tp);
        break;
    }
    hit = CCL_GetObjectHitTask(tp);
    if (hit)
        hit->twp->cwp->flag |= 0x20;
    CCL_Entry(tp);
    if (GroboAimPlayerInRange(tp))
        playertwp[0]->flag |= 4;
    {
        NJS_VECTOR direction = shared_aim_collision_update_vector_records;
        NJS_VECTOR velocity;
        njPushMatrix(&nj_unit_matrix);
        njRotateY(0, (int)(shared_aim_collision_update_float_values_1[0] * (shared_aim_collision_update_float_values_2[0] * rand())));
        njCalcVector(0, &direction, &velocity);
        njPopMatrix(1);
        CreateSparkStreaks(5, &work->pos, &velocity);
        if (work->wtimer++ >= 5) {
            CreateGroboBeamFlash(tp, &work->pos, &work->ang);
            work->wtimer = 0;
        }
    }
}

#include <MAIN/scene_draw_api.h>

extern NJS_CNK_OBJECT AimModel;
// Draw the cached aim model at the task position.
void AimDisplay(task *tp)
{
    taskwk *work = tp->twp;
    njPushMatrixEx();
    njTranslateV(NULL, &work->pos);
    njCnkDrawCachedObject(&AimModel);
    njPopMatrixEx();
}

size_assert(CCL_INFO, 48);

CCL_INFO flying_dog_boss_aim_collision_shapes[1] = {
ASSET_flying_dog_boss_aim_collision_shapes
};
