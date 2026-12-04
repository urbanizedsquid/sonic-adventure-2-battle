#include "assets/stg43D/particle_chain_draw.inc"

#include <samt/core.h>
#include <MAIN/ninja_point_hooks.h>
#include <samt/ninja/njtexture.h>
typedef struct Vector {
    float x;
    float y;
    float z;
} Vector;
typedef struct Angles {
    int x;
    int y;
    int z;
} Angles;
typedef struct Work {
    signed char mode;
    signed char submode;
    unsigned char reserved02;
    unsigned char soundTimer;
    short flags;
    unsigned short phase;
    Angles angle;
    Vector position;
    Vector scale;
} Work;
typedef struct Task Task;
typedef void (*TaskCallback)(Task *);
struct Task {
    Task *next, *previous, *parent, *child;
    TaskCallback exec;
    TaskCallback display;
    TaskCallback destroy;
    char reserved1C[0x18];
    Work *work;
    void *auxiliary;
    void *auxiliary2;
};
typedef struct Object {
    unsigned int flags;
    void *model;
    Vector position;
    Angles angle;
    Vector scale;
    struct Object *child;
    struct Object *sibling;
    void *extra;
} Object;
typedef struct GameState {
    char reserved00[0x7C];
    int frame;
} GameState;
extern GameState sa2GameState;
extern int CheckRangeOut(Task *);
extern void njPushMatrixEx(void);
extern void njPopMatrixEx(void);
extern void njTranslateEx(Vector *);
extern void njRotateEx(Angles *, int);
extern void njRotateZ(void *, int);
extern void late_DrawModel(void *);
extern void late_DrawModelUV(void *, int, int);
extern void njRotateX(void *, int);
extern void njRotateY(void *, int);
extern void njPopMatrix(int);
extern float njSin(int);
extern void *InterpolatePackedColors(void *, void *, float);
extern void late_DrawModelColor(void *, void *);
extern void OnControl3D(int);
extern void OffControl3D(int);
#include <MAIN/scene_fog_api.h>


extern const float ParticleChainPointSize;
extern const float ParticleChainOpacityScale;
extern NJS_TEXLIST ShrinkingTextures;
extern void __njColorBlendingMode(int, int);
void ParticleChainDraw(Task *task)
{
    Work *work = task->work;
    float size = ParticleChainPointSize * work->scale.z;
    unsigned int color;
    if (!task->parent || task->parent->child == task ||
        task->previous->display != ParticleChainDraw) {
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njSetTexture(&ShrinkingTextures);
        njDisableFog();
        gjSetFog();
    }
    color = (unsigned int)(ParticleChainOpacityScale * work->scale.x);
    color |= color << 8;
    color |= color << 16;
    njPointDriverBegin(0, color, 1);
    njPointDriverDraw(&work->position, 1, size, size);
    njPointDriverEnd();
    if (!task->parent || task->parent->child == task->next ||
        task->next->display != ParticleChainDraw) {
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njEnableFog();
        gjSetFog();
    }
}

const float ParticleChainPointSize =
ASSET_CosmicWallParticleChainSize
;
const float ParticleChainOpacityScale =
ASSET_CosmicWallParticleChainOpacity
;
