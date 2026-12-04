/** Pyramid Cave wall with a pulsing overlay and sightline-sensitive transparency. */
#include <samt/sonic/camera_position_work.h>

struct task;

/* Stage 28 translucent barrier setup and rendering. */
typedef NJS_POINT3 Vec3;
typedef struct Angle3 {
    int x;
    int y;
    int z;
}
Angle3;
typedef struct Shape {
    char prefix[12];
    Vec3 center;
    float radius;
    float height;
    float width;
    Angle3 angle;
}
Shape;
typedef struct Collision {
    int opaqueWordBeforeFlags;
    unsigned short flags;
    char gap[6];
    Shape *shape;
}
Collision;
typedef struct Work {
    signed char mode;
    signed char kind;
    signed char id;
    unsigned char player;
    short flags;
    unsigned short timer;
    Angle3 angle;
    Vec3 position;
    Vec3 scale;
    Collision *collision;
}
Work;
typedef struct Object {
    unsigned flags;
    void *model;
    Vec3 position;
    Angle3 angle;
    Vec3 scale;
    void *child;
    void *sibling;
    float radius;
}
Object;
typedef struct Task Task;
struct Task {
    Task *next, *prev, *parent, *child;
    void (*exec)(Task *), (*display)(Task *), (*destroy)(Task *);
    char rest[24];
    Work *work;
    char gap[8];
    Object *object;
    char rest2[8];
    int timer;
};
typedef struct Game {
    char prefix[22];
    char frozen;
    char gap[35];
    char active;
    char rest[65];
    unsigned frame;
}
Game;
extern Game sa2GameState;
extern Object pyramid_cave_translucent_barrier_data_object;
extern float pyramid_cave_translucent_barrier_data_parameters[];
extern float pyramid_cave_2p_translucent_barrier_float_value;
extern void *pyramid_cave_translucent_barrier_data_texture_lists[];
extern void *pyramid_cave_translucent_barrier_data_chunk_model_table_1[];
extern void *pyramid_cave_translucent_barrier_data_chunk_model_table_2[];
extern Shape pyramid_cave_translucent_barrier_data_collision_shapes;
extern Shape pyramid_cave_2p_translucent_barrier_collision_shapes;
extern Work *playertwp[];
extern const camposwk *pCameraLocations[];
extern int CurrentCameraNumber;
extern int pyramid_cave_2p_translucent_barrier_signed_word;
extern signed char currentStageLightIndex;
extern const float PyramidCave2pSceneFloatValues_01[2];
extern float fabsf(float);
extern float njDistanceP2P(const Vec3 *, const Vec3 *);
extern Object *LandAllocMobileObject(void);
extern int CheckRangeOut(Task *);
extern int EitherPlayerWithinSphere(Vec3 *, float);
extern void *CCL_IsHitPlayer(Task *);
extern void LandAddMobileEntry(unsigned, Task *, Object *);
extern void CCL_Init(Task *, void *, int, int);
extern void LandRemoveMobileEntry(Task *, Object *);
extern void LandFreeMobileObject(Object *);
extern void CCL_Entry(Task *);
extern void OnControl3D(unsigned);
extern void OffControl3D(unsigned);
extern void njPushMatrixEx(void);
extern void njPopMatrixEx(void);
extern void njTranslateEx(const Vec3 *);
extern void njRotateY(void *, int);
extern void njSetTexture(void *);
extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void gjSetRenderControlMask(int, int);
extern void DrawStageChunkScaleColor(void *, unsigned, Vec3 *);
extern void LoadConstantAttr(void);
extern void LoadControl3D(void);
extern void DrawScaledChunkModel(void *, Vec3 *);
extern void DrawChunkModelColorMultiply(void *, unsigned);
extern void njUnitMatrix(void *);
extern void njTranslate(void *, float, float, float);
extern void njCalcPoint(void *, const Vec3 *, Vec3 *);
extern void StepStageFadeCoverageToOpaque(void);
extern void StepScreenFadeAlphaDown(void);
extern void SetPlayerPositionWithHistory(int, float, float, float);
extern void SetInputP(int, int, int);
extern void SetPlayerTransformAngles(int, int, int, int);
extern void SetPlayerLightIndex(int, int);
extern void SetScreenFadeBlack(void);
extern void ResetScreenFadeState(void);
extern void SE_CallV2_Timer(int, Task *, int, short, int, Vec3 *);
void ObjectWallDisp(Task *);
void ObjectWallExec(Task *);
void TranslucentBarrierLandDestroy(Task *);
int IsWallBetweenCameraAndPlayer(Task *);
void ObjectWarpDisp(Task *);
void ObjectWarpUpdate(Task *);
void ObjectWarpDest(Task *);
void ObjectWall(struct task *tp) {
    Work *w;
    Object *o;
    Shape shape;
    Task *t = (Task *)tp;
    w = t->work;
    if (!CheckRangeOut(t)) {
        t->display = ObjectWallDisp;
        t->exec = ObjectWallExec;
        t->destroy = TranslucentBarrierLandDestroy;
        o = LandAllocMobileObject();
        t->object = o;
        *o = pyramid_cave_translucent_barrier_data_object;
        o->flags &= ~7;
        o->scale.y = o->scale.z = 1.0f;
        o->scale.x = pyramid_cave_translucent_barrier_data_parameters[(int)fabsf(t->work->scale.z) % 2];
        o->angle.x = 0;
        o->angle.y = w->angle.y;
        o->angle.z = 0;
        o->position.x = w->position.x;
        o->position.y = w->position.y;
        o->position.z = w->position.z;
        LandAddMobileEntry(0x20000001, t, o);
        shape = pyramid_cave_translucent_barrier_data_collision_shapes;
        shape.center.z *= pyramid_cave_translucent_barrier_data_parameters[(int)fabsf(t->work->scale.z) % 2];
        CCL_Init(t, &shape, 1, 4);
    }
}

void TranslucentBarrierLandDestroy(Task *t)
{
    if ( t -> object ) {
        LandRemoveMobileEntry( t ,  t -> object );
        LandFreeMobileObject( t -> object );
    }
     t -> object  = 0;
}

void ObjectWallExec(Task *t)
{
    Work *w = t->work;
    if (!CheckRangeOut(t)) {
        if (EitherPlayerWithinSphere(&t->object->position, 113.4f)) w->flags |= 0x100;
        else w->flags &= ~0x100;
        CCL_Entry(t);
    }
}

/** Makes the wall translucent when it would block the view of the player. */
void ObjectWallDisp(Task *t) {
    Work *w = t->work;
    Vec3 scale;
    int frame;
    unsigned color;
    scale.y = scale.z = 1.0f;
    scale.x = pyramid_cave_translucent_barrier_data_parameters[(int)fabsf(t->work->scale.z) % 2];
    frame = sa2GameState.frame % 60;
    if (frame < 5) color = ((int)(255.0f * (frame / 4.0f)) << 24) | 0xFFFFFF;
    else color = ((int)(255.0f * ((59 - frame) / 54.0f)) << 24) | 0xFFFFFF;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&w->position);
    njRotateY(0, w->angle.y);
    njSetTexture(pyramid_cave_translucent_barrier_data_texture_lists[(int)fabsf(t->work->scale.x) % 2]);
    if (IsWallBetweenCameraAndPlayer(t)) {
        SaveControl3D();
        SaveConstantAttr();
        OnControl3D(0x800);
        gjSetRenderControlMask(255, 0x800);
        DrawStageChunkScaleColor(pyramid_cave_translucent_barrier_data_chunk_model_table_1[(int)fabsf(t->work->scale.x) % 2], 0x65FFFFFF, &scale);
        LoadConstantAttr();
        LoadControl3D();
    }
    else DrawScaledChunkModel(pyramid_cave_translucent_barrier_data_chunk_model_table_1[(int)fabsf(t->work->scale.x) % 2], &scale);
    DrawChunkModelColorMultiply(pyramid_cave_translucent_barrier_data_chunk_model_table_2[(int)fabsf(t->work->scale.x) % 2], color);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

int IsWallBetweenCameraAndPlayer(Task *tp)
{
    Work *work = tp->work;
    Vec3 player;
    Vec3 camera;
    float crossing;
    float x;
    float y;
    float width;

    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslate(0, 0.0f, 0.0f, 10.0f);
    njRotateY(0, -work->angle.y);
    njTranslate(0, -work->position.x, -work->position.y, -work->position.z);
    njCalcPoint(0, &playertwp[CurrentCameraNumber]->position, &player);
    njCalcPoint(0, &pCameraLocations[CurrentCameraNumber]->pos, &camera);
    njPopMatrixEx();

    if (player.z == camera.z)
        return 0;
    if (player.z * camera.z > 0.0f)
        return 0;

    crossing = -camera.z / (player.z - camera.z);
    x = camera.x + crossing * (player.x - camera.x);
    y = camera.y + crossing * (player.y - camera.y);
    width = 100.0f * pyramid_cave_translucent_barrier_data_parameters[(int)fabsf(tp->work->scale.z) % 2];
    return (0.5f * (-width) - 5.0f < x && x < 5.0f + 0.5f * width)
        && (-10.0f < y && y < 60.0f);
}
