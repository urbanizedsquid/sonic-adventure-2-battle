#include "assets/boss_bigfootD/earth_shake.inc"

#include <samt/sonic/camera_position_work.h>

#include <STAGE/particle_emit_private.h>
typedef NJS_POINT3 Vec;
typedef struct {
    char p[6];
    unsigned short turn;
    int angle[3];
    Vec pos;
    Vec scale;
} Work;
typedef struct Task {
    char p[16];
    void (*exec)(struct Task *), (*disp)(struct Task *), (*dest)(struct Task *);
    char q[24];
    Work *work;
    char r[20];
    float stiffness;
} Task;
extern int activeCameraViewCount;
extern Task *big_foot_earth_shake_state_task;
extern Vec big_foot_earth_shake_vec_records;
extern char big_foot_earth_shake_man_exec_text[];
extern char big_foot_es_shake_rad_text[];
extern float big_foot_es_shake_rad_float_half;
extern float bigFootEarthShakeVelocityDamping;
extern float bigFootEarthShakeReboundFactor;
extern const camposwk *pCameraLocations[];
extern float njScalor2(Vec *);
extern float fabsf(float);
extern float njDistanceP2P(const Vec *, const Vec *);
extern int rand(void);
extern void DestroyTask(Task *);
extern void SetCameraShakeVector(int, Vec *);
extern void ClearCameraShake(int);
extern void njPushMatrixEx(void);
extern void njUnitMatrix(void *);
extern void njRotateY(void *, int);
extern void njCalcVector(void *, Vec *, Vec *);
extern void njPopMatrixEx(void);
extern Task *CreateElementalTask(int, int, void (*)(Task *), char *);
void EarthShakeManExec(Task *t)
{
    Work *w = t->work;
    if (njScalor2(&w->pos) < 0.001f && njScalor2(&w->scale) < 0.001f) {
        DestroyTask(t);
    } else {
        if (activeCameraViewCount >= 1)
            SetCameraShakeVector(0, &w->pos);
        w->pos = big_foot_earth_shake_vec_records;
        if (activeCameraViewCount >= 2)
            SetCameraShakeVector(1, &w->scale);
        w->scale = big_foot_earth_shake_vec_records;
    }
}

void CameraShakeControllerDestroy(Task *t)
{
    int i;
    for (i = 0; i < activeCameraViewCount; i++)
        ClearCameraShake(i);
    if (big_foot_earth_shake_state_task == t)
        big_foot_earth_shake_state_task = 0;
}

void CameraShakeAddOffset(int index, Vec *offset)
{
    Work *w;
    if (!big_foot_earth_shake_state_task) {
        big_foot_earth_shake_state_task =
            CreateElementalTask(2, 3, EarthShakeManExec, big_foot_earth_shake_man_exec_text);
        if (big_foot_earth_shake_state_task)
            big_foot_earth_shake_state_task->dest = CameraShakeControllerDestroy;
    }
    if (big_foot_earth_shake_state_task) {
        w = big_foot_earth_shake_state_task->work;
        if (index == 0) {
            float *dst = &w->pos.x;
            float *src = &offset->x;
            *dst++ += *src++;
            *dst++ += *src++;
            *dst += *src;
        } else {
            float *dst = &w->scale.x;
            float *src = &offset->x;
            *dst++ += *src++;
            *dst++ += *src++;
            *dst += *src;
        }
    }
}

void EsShakeRad(Task *t)
{
    Work *w = t->work;
    Vec offset;
    float factor;
    float horizontal;
    int i;
    w->scale.x = -w->scale.y * (big_foot_es_shake_rad_float_half + t->stiffness) +
                 w->scale.x * bigFootEarthShakeVelocityDamping;
    w->scale.y += w->scale.x;
    if (w->scale.y < 0.0f) {
        w->scale.y = 0.0f;
        w->scale.x = bigFootEarthShakeReboundFactor * fabsf(w->scale.x);
    }
    for (i = 0; i < activeCameraViewCount; i++) {
        float distance = njDistanceP2P(&pCameraLocations[i]->pos, &w->pos);
        if (distance < w->scale.z) {
            factor = 1.0f - distance / w->scale.z;
            horizontal = factor * fabsf(w->scale.x);
            factor *= w->scale.y;
            offset.y = factor;
            offset.x = offset.z = 0.35f * horizontal;
            njPushMatrixEx();
            njUnitMatrix(0);
            njRotateY(0, w->angle[1]);
            njCalcVector(0, &offset, &offset);
            njPopMatrixEx();
            CameraShakeAddOffset(i, &offset);
        }
    }
    w->angle[1] += w->turn;
    if (fabsf(w->scale.x) < 0.1f)
        DestroyTask(t);
}

Task *CameraShakeImpulseCreate(Vec *position, float radius, float velocity)
{
    Task *t;
    Work *w;
    t = CreateElementalTask(2, 3, EsShakeRad, big_foot_es_shake_rad_text);
    if (t) {
        w = t->work;
        w->pos = *position;
        w->scale.z = radius;
        w->scale.x = velocity;
        w->turn = 0x300 + (int)(128.0f * ((1.0f / 32768.0f) * (float)rand()));
        t->stiffness = 0.05f * ((1.0f / 32768.0f) * (float)rand());
    }
    return t;
}

Vec big_foot_earth_shake_vec_records = {ASSET_big_foot_earth_shake_vec_records};
char big_foot_earth_shake_man_exec_text[] __attribute__((aligned(4))) = "EarthShakeManExec";

float bigFootEarthShakeVelocityDamping = ASSET_lbl_82_data_45E40;
float bigFootEarthShakeReboundFactor = ASSET_lbl_82_data_45E44;
float big_foot_es_shake_rad_float_half = ASSET_big_foot_es_shake_rad_float_half;
char big_foot_es_shake_rad_text[] __attribute__((aligned(4))) = "EsShakeRad";

Task *big_foot_earth_shake_state_task;
