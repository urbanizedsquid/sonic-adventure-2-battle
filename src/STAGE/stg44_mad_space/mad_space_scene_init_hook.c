#include "assets/stg44D/mad_space_scene_init_hook.inc"

void MadSpaceSceneInitHook(void) { }

void MadSpaceSceneExitHook(void) { }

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
    unsigned char reserved02[4];
    unsigned short phase;
    Angles angle;
    Vector position;
    Vector scale;
} Work;
typedef struct Task Task;
typedef void (*TaskCallback)(Task *);
struct Task {
    char reserved00[8];
    Task *parent;
    char reserved0C[4];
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
    char reserved08[0x24];
    struct Object *child;
    struct Object *sibling;
} Object;
typedef struct GameState {
    char reserved00[0x7C];
    int frame;
} GameState;
extern GameState sa2GameState;
extern int CheckRangeOut(Task *);
extern void njSetTexture(void *);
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
typedef struct Model {
    char reserved00[0x14];
    float radius;
} Model;
extern const float MadSpaceSceneFloatValues_14[2];
extern char shared_bombfire_model_texture_list[];
extern Model shared_bombfire_model_chunk_models;
extern void *MadSpaceBlendedRadiusChunkFirstColor;
extern void *MadSpaceBombfireModelUnsignedWord;
extern void njScale(void *, float, float, float);
extern void DrawChunkWithReplacedColors(Model *, void *);
void BlendedRadiusChunkDraw(float radius, float frame)
{
    float *modelRadius = &shared_bombfire_model_chunk_models.radius;
    float scale;
    float originalRadius = *modelRadius;
    *modelRadius = MadSpaceSceneFloatValues_14[0] + radius;
    scale = radius / originalRadius;
    njSetTexture(shared_bombfire_model_texture_list);
    njPushMatrixEx();
    njScale(0, scale, scale, scale);
    DrawChunkWithReplacedColors(&shared_bombfire_model_chunk_models, InterpolatePackedColors(MadSpaceBlendedRadiusChunkFirstColor, MadSpaceBombfireModelUnsignedWord, frame));
    njPopMatrixEx();
    *modelRadius = originalRadius;
}

const float MadSpaceSceneFloatValues_14[2] = {
ASSET_MadSpaceSceneFloatValues_14
};
