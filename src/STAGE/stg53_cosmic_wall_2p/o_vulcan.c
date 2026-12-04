#include "assets/stg53D/o_vulcan.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njbasic.h>
#include <set.h>
#include <samt/shinobi/sg_maloc.h>
#include <OBJECT/gc_mobile_land_api.h>
extern void ObjectVulcanDisp(task *);
extern void ObjectVulcanExec(task *);
extern void VulcanDestroy(task *);
extern NJS_OBJECT cosmic_wall_2p_meteor_debris_models_object_03;
extern const float CosmicWall2pSceneFloatValues_11[];
extern const float CosmicWall2pSceneFloatValues_12[];
extern const float CosmicWall2pSceneFloatValues_13[];
extern const float CosmicWall2pSceneFloatValues_14[];
#include <samt/sonic/c_colli.h>
extern CCL_INFO cosmic_wall_2p_meteor_debris_models_collision_shapes[1];
void ObjectVulcan(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    unsigned int flags;
    float radius;
    if (CheckRangeOut(tp)) return;
    tp->mwp = syCalloc(1, 0x54);
    if (tp->mwp) {
        tp->disp = ObjectVulcanDisp;
        tp->exec = ObjectVulcanExec;
        tp->dest = VulcanDestroy;
        *(NJS_OBJECT *)tp->mwp = cosmic_wall_2p_meteor_debris_models_object_03;
        object = (NJS_OBJECT *)tp->mwp;
        object->child = 0;
        object->sibling = 0;
        object->evalflags &= ~3;
        object->ang.x = object->ang.z = 0;
        object->ang.y = work->ang.y;
        object->pos.x = work->pos.x;
        object->pos.y = work->pos.y;
        object->pos.z = work->pos.z;
        flags = 1;
        radius = CosmicWall2pSceneFloatValues_11[0] + object->model->r;
        if (radius > CosmicWall2pSceneFloatValues_12[0]) { }
  else if (radius > CosmicWall2pSceneFloatValues_13[0]) flags |= 0x20000000;
        else if (radius > CosmicWall2pSceneFloatValues_14[0]) flags |= 0x40000000;
        else flags |= 0x60000000;
        LandAddMobileEntry(flags, tp, object);
        CCL_Init(tp, cosmic_wall_2p_meteor_debris_models_collision_shapes, 1, 4);
    }
}

const float CosmicWall2pSceneFloatValues_11[] = {
ASSET_CosmicWall2pSceneFloatValues_11
};
const float CosmicWall2pSceneFloatValues_12[] = {
ASSET_CosmicWall2pSceneFloatValues_12
};
const float CosmicWall2pSceneFloatValues_13[] = {
ASSET_CosmicWall2pSceneFloatValues_13
};
const float CosmicWall2pSceneFloatValues_14[] = {
ASSET_CosmicWall2pSceneFloatValues_14
};

#include <common/mobile_land_destroy.h>

DEFINE_MOBILE_LAND_DESTROY(VulcanDestroy)

#include <samt/core.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njtexture.h>
#include <set.h>
#include <samt/core.h>
#include "OBJECT/debris_piece_canonical_types.h"
/* Apply hit-driven spring motion, emit scored debris after four hits,
   and draw the deformed object with a pulsing child material. */
typedef struct Vector {
    float x;
    float y;
    float z;
} Vector;
typedef struct Work {
    unsigned char mode;
    unsigned char pad1;
    unsigned char pad2;
    unsigned char cooldown;
    signed short flags;
    unsigned short hits;
    int angle[3];
    Vector position;
    Vector scale;
} Work;
typedef struct Spring {
    unsigned char prefix[0x38];
    float flash;
    Vector velocity;
    Vector offset;
} Spring;
#include <samt/ninja/gjmodel.h>
typedef struct State {
    unsigned char prefix[0x7C];
    int timer;
} State;
typedef struct Task Task;
struct Task {
    unsigned char prefix[0x30];
    void *placement;
    Work *work;
    Spring *spring;
};
extern GJS_OBJECT cosmic_wall_2p_meteor_debris_models_object_02;
extern NJS_TEXLIST cosmic_wall_2p_meteor_debris_models_texture_list_01;
extern DebrisPiece cosmic_wall_2p_meteor_debris_models_debris_piece_values[9];
extern State sa2GameState;
extern int cosmic_wall_2p_object_vulcan_disp_blend_start_color;
extern int cosmic_wall_2p_object_vulcan_disp_blend_end_color;
extern int EitherPlayerWithinSphere(Vector *, float);
extern task *CCL_GetBulletHitTask(task *);
extern void PlayImpact(int, Vector *);
extern void SpawnExplosionPieceFragments(NJS_POINT3 *, int, DebrisPiece *, int, float, float, float,
                                 NJS_POINT3 *, int);
extern void AddScore(int);
extern void late_DrawModelColor(void *, unsigned int);
extern void late_DrawModel(void *);
extern float fabsf(float);
extern unsigned int InterpolatePackedColors(int, int, float);
/** Rocks and flashes on bullet hits, then breaks for 20 points after four accepted hits. */
void ObjectVulcanExec(task *tp)
{
    Task *task = (Task *)tp;
    Work *work = task->work;
    if (!CheckRangeOut(tp)) {
        if (EitherPlayerWithinSphere(&work->position, 80.0f))
            work->flags |= 0x100;
        else
            work->flags &= ~0x100;
        if (CCL_GetBulletHitTask(tp) && !work->cooldown) {
            task->spring->velocity.y += 2.0f;
            task->spring->flash = 1.0f;
            ++work->hits;
            work->cooldown = 2;
            PlayImpact(2, &work->position);
        }
        if (work->cooldown)
            --work->cooldown;
        task->spring->offset.x += task->spring->velocity.x;
        task->spring->offset.y += task->spring->velocity.y;
        task->spring->offset.z += task->spring->velocity.z;
        task->spring->velocity.x =
            0.87f * task->spring->velocity.x - 0.53f * task->spring->offset.x;
        task->spring->velocity.y =
            0.85f * task->spring->velocity.y - 0.52f * task->spring->offset.y;
        task->spring->velocity.z =
            0.87f * task->spring->velocity.z - 0.58f * task->spring->offset.z;
        task->spring->flash *= 0.975f;
        if (work->hits >= 4) {
            Vector position = work->position;
            Vector velocity;
            velocity.x = 0.0f;
            velocity.y = 1.5f;
            velocity.z = 0.0f;
            SpawnExplosionPieceFragments(
                (NJS_POINT3 *)&position, work->angle[1],
                cosmic_wall_2p_meteor_debris_models_debris_piece_values, 9, 0.8f,
                1.0f, work->position.y - 0.1f, (NJS_POINT3 *)&velocity, 0x2000);
            PlayImpact(3, &work->position);
            AddScore(20);
            if (task->placement)
                DeadOut(tp);
            else
                FreeTask(tp);
        } else
            CCL_Entry(tp);
    }
}

void ObjectVulcanDisp(task *tp)
{
    Task *task = (Task *)tp;
    Work *work = task->work;
    GJS_OBJECT *object;
    Spring *spring;
    GJS_OBJECT *child;
    njSetTexture(&cosmic_wall_2p_meteor_debris_models_texture_list_01);
    object = &cosmic_wall_2p_meteor_debris_models_object_02;
    njPushMatrixEx();
    njTranslateEx((const NJS_VECTOR *)&work->position);
    njRotateY(0, work->angle[1]);
    spring = task->spring;
    njTranslate(0, task->spring->offset.x, -fabsf(spring->offset.y), spring->offset.z);
    if (task->spring->flash > 0.0f)
        late_DrawModelColor(object->model,
                            InterpolatePackedColors(-1, 0xFFFF5050, task->spring->flash));
    else
        late_DrawModel(object->model);
    child = object->child;
    late_DrawModelColor(child->model,
                        InterpolatePackedColors(cosmic_wall_2p_object_vulcan_disp_blend_start_color,
                                                cosmic_wall_2p_object_vulcan_disp_blend_end_color,
                                                0.5f * (1.0f + njSin(sa2GameState.timer * 640))));
    njPopMatrixEx();
}

#include <samt/sonic/file_ctl.h>
extern SUBPRG_HEADER cosmic_wall_2p_model_subprg_header;
extern void OSReport(const char *, ...);

void _prolog(void);
void report_module(void);
void _prolog(void)
{
    SetActiveSubprogram(&cosmic_wall_2p_model_subprg_header);
}

#ifdef O_VULCAN_OWNS_COSMIC_WALL_2P_MODELS
#include "src/STAGE/stg53_cosmic_wall_2p/assets/meteor_debris_models.inc"
#endif
