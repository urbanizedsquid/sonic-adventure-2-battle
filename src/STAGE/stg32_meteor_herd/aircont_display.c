#include "assets/stg32D/aircont_display.inc"

typedef struct Vector {
    float x;
    float y;
    float z;
} Vector;
typedef struct Work {
    signed char mode;
    unsigned char submodeAndByteState[3];
    short flags;
    unsigned short timer;
    int rotationX;
    int rotationY;
    int rotationZ;
    Vector position;
    Vector scale;
} Work;
typedef struct Object {
    unsigned char taskHeader[0x34];
    Work *work;
    unsigned char taskWorkAndIdentityTail[0x14];
    unsigned int value;
} Object;
typedef struct ModelObject {
    unsigned int flags;
    void *model;
    unsigned char transformAndScaleBytes[0x24];
    struct ModelObject *child;
} ModelObject;
extern int njSetTexture(void *);
extern int njPushMatrixEx(void);
extern int njPopMatrixEx(void);
extern void njTranslateEx(Vector *);
extern void njRotateY(void *, int);
extern void njRotateEx(int *, int);
extern void late_DrawModel(void *);
extern void late_DrawModelUV(void *, int, int);
extern int sa2GameState[];
extern int CheckRangeOut(Object *);
extern int EitherPlayerWithinSphere(Vector *, float);
extern void OnControl3D(int);
extern void OffControl3D(int);
extern void njRotateX(void *, int);
extern void njRotateZ(void *, int);
extern float njSin(int);
extern int InterpolatePackedColors(int, int, float);
extern void late_DrawModelColor(void *, int);
extern const float MeteorHerdSceneFloatValues_01[];
extern const float MeteorHerdSceneFloatValues_02[];
extern const float MeteorHerdSceneFloatConstant;
extern char meteor_herd_miu_meh_models_texture_list[];
extern ModelObject MeteorHerdSceneModelObjectValues_02[], MeteorHerdSceneModelObjectValues_01[];
extern int MeteorHerdSceneSignedWordValues_01[];
extern int MeteorHerdSceneSignedWordValues_02[];
void ObjectAircontExec(Object *object) {
    Work *work = object->work;
    if (CheckRangeOut(object)) return;
    if (EitherPlayerWithinSphere(&work->position, MeteorHerdSceneFloatValues_01[0])) work->flags |= 256; else work->flags &= ~256;
}

void ObjectAircontDisp(Object *object) {
    Work *work = object->work;
    njSetTexture(meteor_herd_miu_meh_models_texture_list);
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateEx(&work->rotationX, 0);
    late_DrawModel(MeteorHerdSceneModelObjectValues_02->model);
    late_DrawModelColor(MeteorHerdSceneModelObjectValues_01->model, InterpolatePackedColors(MeteorHerdSceneSignedWordValues_01[0], MeteorHerdSceneSignedWordValues_02[0], MeteorHerdSceneFloatValues_02[0] * (MeteorHerdSceneFloatConstant + njSin(sa2GameState[31] * 768))));
    OffControl3D(0x2400);
    njPopMatrixEx();
}

const float MeteorHerdSceneFloatValues_01[] = {
ASSET_MeteorHerdSceneFloatValues_01
};
const float MeteorHerdSceneFloatValues_02[] = {
ASSET_MeteorHerdSceneFloatValues_02
};
const float MeteorHerdSceneFloatConstant = 1.0f;
