/** Grind Race's camera-fading wall and the adjacent warp effect. */
#include "assets/stg54D/o_wall.inc"

#include <samt/sonic/camera_position_work.h>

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
    int idAndHitCount;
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
extern Object PyramidCave2pSceneObject;
extern float PyramidCave2pSceneFloatValues[];
extern float pyramid_cave_2p_translucent_barrier_float_value;
extern void *stg54_object_wall_disp_pointer_table_03[];
extern void *stg54_object_wall_disp_pointer_table_01[];
extern void *stg54_object_wall_disp_pointer_table_02[];
extern Shape grind_race_translucent_barrier_data_collision_shapes;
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
void ObjectWallDest(Task *);
int IsWallBetweenCameraAndPlayer(Task *);
void ObjectWarpDisp(Task *);
void ObjectWarpUpdate(Task *);
void ObjectWarpDest(Task *);
void ObjectWall(Task *t) {
    Work *w = t->work;
    Object *o;
    Shape shape;
    if (!CheckRangeOut(t)) {
        t->display = ObjectWallDisp;
        t->exec = ObjectWallExec;
        t->destroy = ObjectWallDest;
        o = LandAllocMobileObject();
        t->object = o;
        *o = PyramidCave2pSceneObject;
        o->flags &= ~7;
        o->scale.y = o->scale.z = 1.0f;
        o->scale.x = PyramidCave2pSceneFloatValues[(int)fabsf(t->work->scale.z) % 2];
        o->angle.x = 0;
        o->angle.y = w->angle.y;
        o->angle.z = 0;
        o->position.x = w->position.x;
        o->position.y = w->position.y;
        o->position.z = w->position.z;
        LandAddMobileEntry(0x20000001, t, o);
        shape = grind_race_translucent_barrier_data_collision_shapes;
        shape.center.z *= PyramidCave2pSceneFloatValues[(int)fabsf(t->work->scale.z) % 2];
        CCL_Init(t, &shape, 1, 4);
    }
}

void ObjectWallDest(Task *t)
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

void ObjectWallDisp(Task *t) {
    Work *w = t->work;
    Vec3 scale;
    int frame;
    unsigned color;
    scale.y = scale.z = 1.0f;
    scale.x = PyramidCave2pSceneFloatValues[(int)fabsf(t->work->scale.z) % 2];
    frame = sa2GameState.frame % 60;
    if (frame < 5) color = ((int)(255.0f * (frame / 4.0f)) << 24) | 0xFFFFFF;
    else color = ((int)(255.0f * ((59 - frame) / 54.0f)) << 24) | 0xFFFFFF;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&w->position);
    njRotateY(0, w->angle.y);
    njSetTexture(stg54_object_wall_disp_pointer_table_03[(int)fabsf(t->work->scale.x) % 2]);
    if (IsWallBetweenCameraAndPlayer(t)) {
        SaveControl3D();
        SaveConstantAttr();
        OnControl3D(0x800);
        gjSetRenderControlMask(255, 0x800);
        DrawStageChunkScaleColor(stg54_object_wall_disp_pointer_table_01[(int)fabsf(t->work->scale.x) % 2], 0x65FFFFFF, &scale);
        LoadConstantAttr();
        LoadControl3D();
    }
    else DrawScaledChunkModel(stg54_object_wall_disp_pointer_table_01[(int)fabsf(t->work->scale.x) % 2], &scale);
    DrawChunkModelColorMultiply(stg54_object_wall_disp_pointer_table_02[(int)fabsf(t->work->scale.x) % 2], color);
    njPopMatrixEx();
    OffControl3D(0x2400);
}

int IsWallBetweenCameraAndPlayer(Task *t) {
    Work *w = t->work;
    Vec3 player;
    Vec3 camera;
    float x;
    float y;
    float ratio;
    float width;
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslate(0, 0.0f, 0.0f, 10.0f);
    njRotateY(0, -w->angle.y);
    njTranslate(0, -w->position.x, -w->position.y, -w->position.z);
    njCalcPoint(0, &playertwp[CurrentCameraNumber]->position, &player);
    njCalcPoint(0, &pCameraLocations[CurrentCameraNumber]->pos, &camera);
    njPopMatrixEx();
    if (player.z == camera.z) return 0;
    if (player.z * camera.z > 0.0f) return 0;
    ratio = -camera.z / (player.z - camera.z);
    x = camera.x + ratio * (player.x - camera.x);
    y = camera.y + ratio * (player.y - camera.y);
    width = 100.0f * PyramidCave2pSceneFloatValues[(int)fabsf(t->work->scale.z) % 2];
    return (0.5f * -width - 5.0f < x && x < 0.5f * width + 5.0f) && (-10.0f < y && y < PyramidCave2pSceneFloatValues_01[0]);
}

void ObjectWarp(Task *t) {
    if (!CheckRangeOut(t)) {
        t->display = ObjectWarpDisp;
        t->exec = ObjectWarpUpdate;
        t->destroy = ObjectWarpDest;
        t->work->timer = (unsigned short)t->work->angle.z;
        t->work->angle.z = 0;
        CCL_Init(t, &pyramid_cave_2p_translucent_barrier_collision_shapes, 1, 4);
        t->timer = 0;
    }
}

void ObjectWarpDest(Task *t) {
}

/** Fades between the warp points while changing the triggering player's position and camera. */
void ObjectWarpUpdate(Task *t) {
    struct {
        Work *work;
        Vec3 destination;
        int angle;
        int player;
    }
    transfer;
    transfer.work = t->work;
    if (t->timer == 0 && CheckRangeOut(t)) return;
    if (t->timer >= 1) {
        t->timer++;
        if (t->timer <= 75) StepStageFadeCoverageToOpaque();
        else StepScreenFadeAlphaDown();
        if (t->timer == 75) {
            SetPlayerPositionWithHistory(transfer.player = 0, transfer.destination.x = t->work->scale.x, transfer.destination.y = t->work->scale.y, transfer.destination.z = t->work->scale.z);
            SetInputP(transfer.player, 15, 0);
            SetPlayerTransformAngles(transfer.player, 0, transfer.angle = t->work->timer, 0);
            SetPlayerLightIndex(currentStageLightIndex, 0);
            SetPlayerLightIndex(currentStageLightIndex, 1);
            SetScreenFadeBlack();
        }
        if (t->timer == 116) {
            sa2GameState.active = 1;
            sa2GameState.frozen = 0;
            t->timer = 0;
        }
    }
    if (t->timer == 0 && (transfer.work->collision->flags & 1) && CCL_IsHitPlayer(t)) {
        sa2GameState.active = 0;
        sa2GameState.frozen = 1;
        ResetScreenFadeState();
        t->timer = 1;
    }
    CCL_Entry(t);
    if (njDistanceP2P(&playertwp[0]->position, &transfer.work->position) < pyramid_cave_2p_translucent_barrier_float_value) SE_CallV2_Timer(11, t, 1, (short)pyramid_cave_2p_translucent_barrier_signed_word, 15, &transfer.work->position);
}

void ObjectWarpDisp(Task *t) {
}

const float PyramidCave2pSceneFloatValues_01[2] = {
ASSET_PyramidCave2pSceneFloatValues_01
};
