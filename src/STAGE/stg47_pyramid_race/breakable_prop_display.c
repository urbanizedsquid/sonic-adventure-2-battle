#include "assets/stg47D/breakable_prop_display.inc"

/* Render alternating variants, commit pending modes, and break the placement
   into fragments when its collision partner has the required character id. */
#include <OBJECT/debris_piece_gc.h>
typedef NJS_POINT3 Vector;
typedef union AlignedScalar {
    float value;
    double alignment;
} AlignedScalar;
typedef struct Task Task;
typedef struct Collision Collision;
typedef struct Work {
    signed char mode;
    signed char pending;
    unsigned char identifier;
    unsigned char pad3;
    unsigned short flags;
    unsigned char pad6[2];
    int angle[3];
    Vector position;
    Vector scale;
    Collision *collision;
} Work;
struct Task {
    unsigned char prefix[0x34];
    Work *work;
};
typedef struct HitInfo {
    unsigned char prefix[0x9C];
    Task *task;
} HitInfo;
struct Collision {
    unsigned char prefix[4];
    unsigned short flags;
    unsigned char pad6[0x9E];
    HitInfo *hit;
};
extern void *short_pyramid_2p_tubo_chunk_models_texture_list_table[];
extern void *short_pyramid_2p_tubo_chunk_models_model_table[];
extern DebrisPiece short_pyramid_2p_debris_piece_tables_debris_piece_values_01[5];
extern DebrisPiece short_pyramid_2p_debris_piece_tables_debris_piece_values_02[5];
extern float pyramid_race_breakable_prop_shatter_y;
extern float pyramid_race_breakable_prop_shatter_debris_speed;
extern float pyramid_race_breakable_prop_shatter_debris_dispersion;
extern int short_pyramid_2p_breakable_prop_signed_word;
extern const AlignedScalar ShortPyramid2pSceneAlignedScalar_02;
extern float fabsf(float);
extern float GetShadowPos(float, float, float, Vector *);
extern void njPushMatrixEx(void);
extern void njPopMatrixEx(void);
extern void njTranslateEx(Vector *);
extern void njTranslate(void *, float, float, float);
extern void njRotateY(void *, int);
extern void njSetTexture(void *);
extern void njCnkDrawDirectModel(void *);
extern void CCL_Entry(Task *);
extern void DebrisCreateFragmentGroup(NJS_POINT3 *, int, DebrisPiece *, int, float, float, float,
                              NJS_POINT3 *, int);
extern void SE_CallAtPoint(int, int, int, short, Vector *);
extern void DeadOut(Task *);
void BreakablePropShatter(Task *);
void BreakablePropDisplay(Task *task)
{
    Work *work = task->work;
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njTranslate(0, 0.0f, 0.01f, 0.0f);
    njRotateY(0, work->angle[1]);
    switch (task->work->mode) {
    case 0:
        njSetTexture(
            short_pyramid_2p_tubo_chunk_models_texture_list_table[(int)fabsf(task->work->scale.z) %
                                                                  2]);
        njCnkDrawDirectModel(
            short_pyramid_2p_tubo_chunk_models_model_table[(int)fabsf(task->work->scale.z) % 2]);
        break;
    }
    njPopMatrixEx();
}

void BreakablePropApplyMode(Task *task)
{
    if (task->work->pending != -1) {
        task->work->mode = task->work->pending;
        task->work->pending = -1;
    }
}

void BreakablePropWaitForHit(Task *task)
{
    Collision *collision = task->work->collision;
    Task *hitTask;
    Work *hitWork;
    if ((collision->flags & 1) && (hitTask = collision->hit->task) && (hitWork = hitTask->work) &&
        hitWork->identifier == 6)
        BreakablePropShatter(task);
    else
        CCL_Entry(task);
}

/** Chooses the debris for the placed pot variant and finds the floor for the falling fragments. */
void BreakablePropShatter(Task *task)
{
    Work *work = task->work;
    Vector position = work->position;
    Vector normal;
    Vector velocity;
    float shadow;
    velocity.x = 0.0f;
    velocity.y = pyramid_race_breakable_prop_shatter_y;
    velocity.z = 0.0f;
    shadow = GetShadowPos(position.x, ShortPyramid2pSceneAlignedScalar_02.value + position.y,
                          position.z, &normal);
    if ((int)fabsf(task->work->scale.z) % 2 == 0)
        DebrisCreateFragmentGroup(
            &position, work->angle[1], short_pyramid_2p_debris_piece_tables_debris_piece_values_01,
            5, pyramid_race_breakable_prop_shatter_debris_speed,
            pyramid_race_breakable_prop_shatter_debris_dispersion, shadow, &velocity, 0x50);
    else
        DebrisCreateFragmentGroup(
            &position, work->angle[1], short_pyramid_2p_debris_piece_tables_debris_piece_values_02,
            5, pyramid_race_breakable_prop_shatter_debris_speed,
            pyramid_race_breakable_prop_shatter_debris_dispersion, shadow, &velocity, 0x50);
    SE_CallAtPoint(1, 0, 0, (short)short_pyramid_2p_breakable_prop_signed_word, &work->position);
    DeadOut(task);
}
/* Four value bytes and four unreferenced original storage bytes; the original
   symbol grouping does not establish a recoverable type for the latter. */
const AlignedScalar ShortPyramid2pSceneAlignedScalar_02 = {
    ASSET_ShortPyramid2pSceneAlignedScalar_02};

void BreakablePropBroken(void)
{
}
