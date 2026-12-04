#include "src/STAGE/stg21_sand_ocean/assets/bouncing_switch_models.inc"

#include <common/pressure_point_registry.h>
// Store the point in the first empty slot of the 16-entry registry.
NJS_POINT3 **PressureSwitchRegisterPoint(NJS_POINT3 *point)
{
    NJS_POINT3 **entry = PressureSwitchPositions;
    int i;
    for (i = 0; i < 16; ++i, ++entry) {
        if (!*entry) {
            *entry = point;
            return entry;
        }
    }
    return NULL;
}
// Clear the first matching point and return the slot that held it.
NJS_POINT3 **PressureSwitchUnregisterPoint(NJS_POINT3 *point)
{
    NJS_POINT3 **entry = PressureSwitchPositions;
    int i;
    for (i = 0; i < 16; ++i, ++entry) {
        if (*entry == point) {
            *entry = NULL;
            return entry;
        }
    }
    return NULL;
}


/** Pressure switches react to players and movable weights, then drive a stage switch using the placement's press mode. */
#include <common/bouncing_switch_state_callbacks.h>

#include <OBJECT/chunk_geometry.h>
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <common/pressure_point_registry.h>
#include <samt/sonic/c_colli/ccl_info.h>
/* Pressure-sensitive spring platform: integrate constrained displacement,
   animate its lit model, and synchronize linked switch flags. Field names and
   record types are inferred from the original reads and writes. */
typedef NJS_POINT3 Vector;
typedef struct Angles {
    int x;
    int y;
    int z;
} Angles;
typedef struct Work {
    signed char mode;
    signed char state;
    unsigned char unused;
    unsigned char count;
    unsigned short pad;
    unsigned short timer;
    Angles angle;
    Vector position;
    Vector scale;
} Work;
typedef struct Physics {
    unsigned char mode;
    unsigned char opacity;
    unsigned short timer;
    unsigned short kind;
    unsigned short index;
    int unused;
    Angles angle;
    int moving;
    int active;
    Vector displacement;
    Vector velocity;
} Physics;
typedef struct Task Task; struct Task { unsigned char prefix[16]; void (*update)(Task *), (*display)(Task *), (*destroy)(Task *); unsigned char pad1C[24]; Work *work; void *movement; void *pad3C; Physics *data; };
typedef struct State {
    char prefix[124];
    unsigned frames;
} State;
extern State sa2GameState; extern Work *playertwp[]; extern unsigned char stageSwitchStateBits[];
extern Uint32 sand_ocean_pressure_switch_settings_word_data_1;
extern Uint32 sand_ocean_pressure_switch_settings_word_data_2;
extern Uint32 sand_ocean_pressure_switch_settings_word_data_3;
extern NJS_TEXLIST sand_ocean_pressure_switch_support_model_texture_lists;
extern NJS_CNK_MODEL sand_ocean_bouncing_switch_models_chunk_model;
extern NJS_CNK_MODEL sand_ocean_bouncing_switch_models_chunk_model_1;
extern NJS_CNK_MODEL sand_ocean_bouncing_switch_models_chunk_model_2;
extern CCL_INFO sand_ocean_pressure_switch_settings_collision_shapes[2];
extern void *syCalloc(int, int); extern void syFree(void *); extern float sqrtf(float), fabsf(float), atan2f(float, float), njSin(int), njCos(int), CapturePeriodicScalar(int, int, int);
extern void OnControl3D(unsigned);
extern void OffControl3D(unsigned);
extern void njCnkDrawDirectModel(void *);
extern void SaveControl3D(void);
extern void SaveConstantAttr(void);
extern void LoadConstantAttr(void);
extern void LoadControl3D(void);
extern void gjSetRenderControlMask(int, int);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void gjSetFog(void);
extern void constant_material_set(float, float, float, float);
extern void SE_Call(int, int, int, short);
extern void CCL_Init(Task *, void *, int, int);
extern void ObjectMovableInitialize(Work *, void *, int);
extern void ObjectMovableUpdateMedium(Task *);
extern void DrawFieldMarkerModel(Vector *, Angles *, Vector *, int);
extern unsigned InterpolatePackedColors(unsigned, unsigned, float); extern int CheckRangeOut(Task *);
void FreeBouncingSwitchWork(Task *);
void UpdateBouncingSwitchToggle(Task *);
void UpdateBouncingSwitchHeld(Task *);
void UpdateBouncingSwitchTimed(Task *);
void SetBouncingSwitchTimer(Work *);
void SetBouncingSwitchFlashTimer(Task *);
void UpdateBouncingSwitchLatch(Task *);
void SetBouncingSwitchDisplayState(Task *, int);
void FadeBouncingSwitchDisplay(Task *);
void SetBouncingSwitchState(Task *, int);
void SetStageSwitchState(int, int);
void BouncingSwitchMovableExec(Task *);
void PressureSwitchMovableDestroy(Task *);
void PressureSwitchMovableDisplay(Task *);
int GetBouncingSwitchState(Task *);
int IsBouncingSwitchPressed(Task *);
int GetStageSwitchState(int);
int HasBouncingSwitchTimerRequest(int);
void BouncingSwitchInitialize(Task *tp);
void BouncingSwitchExec(Task *tp);

void ObjectSwitch(Task *tp)
{
    Work *work = tp->work;
    u8 framePad[256]; // stack padding

    if (CheckRangeOut(tp)) {
        return;
    }

    switch ((s8)work->mode) {
    case 0:
        BouncingSwitchInitialize(tp);
        break;
    case 1:
        BouncingSwitchExec(tp);
        break;
    }
}

#include <common/bouncing_switch_initialize.h>

    void BouncingSwitchAllocate(Task *tp);
    void BouncingSwitchDestroy(Task *tp);
    void BouncingSwitchDisplay(Task *tp);
    void BouncingSwitchInitialize(Task *tp)
    {
        Work *work = tp->work;

        tp->destroy = BouncingSwitchDestroy;
        tp->display = BouncingSwitchDisplay;
        BouncingSwitchAllocate(tp);
        work->mode = 1;
    }

void BouncingSwitchAllocate(Task *task)
{
    Work *work = task->work; unsigned kind; unsigned short index; float value;
    task->data = syCalloc(1, 56); value = work->scale.x; kind = (unsigned)value; if ((unsigned)value > 4) kind = 4; task->data->kind = kind;
    value = work->scale.y; index = (unsigned)value; if ((unsigned short)(unsigned)value >= 32) index = 31; task->data->index = index;
    work->count = 0; work->timer = 0; task->data->mode = 0; work->state = 0; task->data->opacity = 0;
    task->data->angle.x = 0; task->data->angle.y = 0; task->data->angle.z = 0; task->data->moving = 0; task->data->active = 0;
    task->data->displacement.x = 0.0f; task->data->displacement.y = 0.0f; task->data->displacement.z = 0.0f; task->data->velocity.x = 0.0f; task->data->velocity.y = 0.0f; task->data->velocity.z = 0.0f;
}
int CalcBouncingSwitchPush(Vector *start, float radius, Vector *end, Vector *output)
{
    float sx;
    float ex;
    float sy;
    float ey;
    float sz;
    float ez;
    float dx;
    float dy;
    float dz;
    float r2;
    float squared;
    float length;
    r2 = radius * radius; sx = start->x; sy = start->y; sz = start->z; ex = end->x; ey = end->y; ez = end->z; dx = ex - sx; dy = ey - sy; dz = ez - sz;
    if (dy > 0.0f) { squared = dz * dz + (dx * dx + dy * dy); length = sqrtf(squared);
        if (squared >= r2 && 0.0f != squared) { output->x = sx; output->y = sy; output->z = sz; }
 else { length = radius / length; output->x = ex + (-dx) * length; output->y = ey + (-dy) * length; output->z = ez + (-dz) * length; } }
 else { dy = fabsf(dy); if (dy < 20.0f) dy = dx * dx + dz * dz; else { dy -= 20.0f; dy = dz * dz + (dx * dx + dy * dy); } length = sqrtf(dy);
        if (dy >= r2 && 0.0f != dy) { output->x = sx; output->y = sy; output->z = sz; }
 else { length = radius / length; output->x = ex + (-dx) * length; output->y = sy; output->z = ez + (-dz) * length; } }
    return 1;
}
void UpdateBouncingSwitchMotion(Task *task)
{
    Work *work = task->work; float x, y, z, vx, vy, vz, length, scale, squared; int i, hits; Vector current, sum; unsigned char inferredFrameGap[28]; Vector relative, pushed; /* Four additional unreferenced bytes precede the output vector. */
    unsigned char inferredLowFrameGap[4];
    /* Original stack addresses leave 28 bytes between the accumulated point
    and collision temporaries. Their original local types are not known. */
    vx = task->data->velocity.x; vy = task->data->velocity.y; vz = task->data->velocity.z;
    x = task->data->displacement.x; y = task->data->displacement.y; z = task->data->displacement.z; x += vx; y += vy; z += vz;
    length = sqrtf(z * z + (x * x + y * y)); if (length > 0.001f) { scale = 0.15f * (length / 8.0f) / length; vx += (-x) * scale; vz += (-z) * scale; vy += (-y) * scale; }
    task->data->moving = 0;
    if (length < 1.0f) { squared = vz * vz + (vx * vx + vy * vy); if (squared < 0.25f) { task->data->active = 0; if (work->count) --work->count; } }
    if (length > 3.2f) { task->data->active = 1; task->data->moving = 1; work->count = 10; }
    if (length > 8.0f) { scale = 8.0f / length; x *= scale; y *= scale; z *= scale; }
    if (y < -5.0f) y = -5.0f; vx *= 0.95f; vy *= 0.95f; vz *= 0.95f;
    current.x = x; current.y = 5.0f + y; current.z = z; hits = 0; sum.x = 0.0f; sum.y = 0.0f; sum.z = 0.0f;
    for (i = 0; i < 2 && playertwp[i]; ++i) { Vector *position = &playertwp[i]->position; relative.x = position->x - work->position.x; relative.y = position->y - work->position.y; relative.z = position->z - work->position.z;
        if (CalcBouncingSwitchPush(&current, 8.0f, &relative, &pushed)) { ++hits; sum.x += pushed.x; sum.y += pushed.y; sum.z += pushed.z; } }
    { Vector **entry; int influence; influence = 0; entry = PressureSwitchPositions; for (; influence < 16; ++influence, ++entry) if (*entry) { Vector *position = *entry; relative.x = position->x - work->position.x; relative.y = position->y - work->position.y; relative.z = position->z - work->position.z;
                if (CalcBouncingSwitchPush(&current, 12.0f, &relative, &pushed)) { ++hits; sum.x += pushed.x; sum.y += pushed.y; sum.z += pushed.z; } }
    }
    if (hits > 1) { scale = 1.0f / (float)hits; sum.x *= scale; sum.y *= scale; sum.z *= scale; } else if (hits == 0) sum = current;
    x = sum.x; y = sum.y - 5.0f; z = sum.z; vx += 0.2f * (sum.x - current.x); vy += 0.2f * (sum.y - current.y); vz += 0.2f * (sum.z - current.z);
    length = sqrtf(vz * vz + (vx * vx + vy * vy)); if (length > 25.0f) { scale = 25.0f / length; vx *= scale; vz *= scale; vy *= scale; }
    task->data->displacement.x = sum.x; task->data->displacement.y = y; task->data->displacement.z = z; task->data->velocity.x = vx; task->data->velocity.y = vy; task->data->velocity.z = vz;
    { float horizontalSquared = sum.x * sum.x + z * z, horizontal = sqrtf(horizontalSquared); if (horizontal >= 8.0f) { scale = 8.0f / horizontal; x *= scale; z *= scale; horizontal = 8.0f; }
        if (0.0f != horizontalSquared) task->data->angle.z = -(int)(10430.38043493439 * atan2f(x, sqrtf(65.61001f - x * x)));
        task->data->angle.x = (int)(10430.38043493439 * atan2f(z, sqrtf(65.61001f - horizontal * horizontal))); }
}
void BouncingSwitchExec(Task *task) { UpdateBouncingSwitchMotion(task); switch (task->data->kind) { case 0: UpdateBouncingSwitchToggle(task); break; case 1: UpdateBouncingSwitchHeld(task); break; case 2: UpdateBouncingSwitchTimed(task); break; case 3: UpdateBouncingSwitchLatch(task); break; default: UpdateBouncingSwitchToggle(task); } FadeBouncingSwitchDisplay(task); }
#define ANGLE(x) ((int)(182.04444885253906f*(float)(x)))
#define MATERIAL(c) constant_material_set((float)((c)>>24)/255.0f,(float)(((c)>>16)&255)/255.0f,(float)(((c)>>8)&255)/255.0f,(float)((c)&255)/255.0f)
void BouncingSwitchDisplay(Task *task)
{
    Work *work = task->work; float scaleZ, opacity, scaleY; unsigned color;
    njSetTexture(&sand_ocean_pressure_switch_support_model_texture_lists); njPushMatrix(0); njTranslateV(0, &work->position); njRotateX(0, work->angle.x); njRotateY(0, work->angle.y); njRotateZ(0, work->angle.z); njCnkDrawDirectModel(&sand_ocean_bouncing_switch_models_chunk_model_2);
    SaveControl3D(); SaveConstantAttr(); OffControl3D(0x220); OnControl3D(0x10); OnControl3D(0x800);
    opacity = (float)(unsigned)task->data->opacity / 256.0f; if (task->data->kind == 2) opacity *= CapturePeriodicScalar(30, 15, 6);
    if (opacity > 0.5f) { gjSetRenderControlMask(255, 0x300); njDisableFog(); gjSetFog(); } else gjSetRenderControlMask(255, 0x200);
    color = InterpolatePackedColors(sand_ocean_pressure_switch_settings_word_data_2, sand_ocean_pressure_switch_settings_word_data_3, (float)(unsigned)task->data->opacity / 256.0f); MATERIAL(color); njCnkCacheDrawModel(&sand_ocean_bouncing_switch_models_chunk_model);
    njTranslate(0, 0.0f, task->data->displacement.y, 0.0f); njRotateY(0, -work->angle.y); njRotateX(0, task->data->angle.x); njRotateZ(0, task->data->angle.z);
    { unsigned *frames = &sa2GameState.frames; scaleZ = 1.0f + 0.1f * njSin(ANGLE(*frames + 30) * 5); } scaleY = 1.0f + 0.04f * njCos(ANGLE(sa2GameState.frames) * 3);
    njScale(0, 1.0f + 0.1f * njSin(ANGLE(sa2GameState.frames) * 5), scaleY, scaleZ); if (GetBouncingSwitchState(task)) njRotateY(0, ANGLE(sa2GameState.frames) * 2);
    color = InterpolatePackedColors(sand_ocean_pressure_switch_settings_word_data_1, sand_ocean_pressure_switch_settings_word_data_3, opacity); MATERIAL(color); njCnkCacheDrawModel(&sand_ocean_bouncing_switch_models_chunk_model_1);
    if (opacity > 0.5f) { njEnableFog(); gjSetFog(); } constant_material_set(0.0f, 0.0f, 0.0f, 0.0f); LoadConstantAttr(); LoadControl3D(); njPopMatrix(1);
}
void BouncingSwitchDestroy(Task *task) { FreeBouncingSwitchWork(task); }
/* Original reserves eight additional unreferenced frame bytes; the local
   object below represents that storage, whose original type is unknown. */
void FreeBouncingSwitchWork(Task *task) { unsigned char inferredFrameStorage[8]; syFree(task->data); task->data = 0; }
void UpdateBouncingSwitchToggle(Task *task) { if (IsBouncingSwitchPressed(task)) { if (!task->data->mode) SetBouncingSwitchState(task, 1 - GetBouncingSwitchState(task)); task->data->mode = 1; } else task->data->mode = 0; SetBouncingSwitchDisplayState(task, GetBouncingSwitchState(task)); }
void UpdateBouncingSwitchHeld(Task *task) { if (IsBouncingSwitchPressed(task)) { SetBouncingSwitchState(task, 1); SetBouncingSwitchDisplayState(task, 1); } else { SetBouncingSwitchState(task, 0); SetBouncingSwitchDisplayState(task, 0); } }
void UpdateBouncingSwitchTimed(Task *task)
{
    Work *work = task->work; if (HasBouncingSwitchTimerRequest(task->data->index)) { stageSwitchStateBits[task->data->index] &= ~2;
        if (GetBouncingSwitchState(task) == 1) { SetBouncingSwitchDisplayState(task, 1); SetBouncingSwitchTimer(work); SetBouncingSwitchFlashTimer(task); } else { SetBouncingSwitchDisplayState(task, 0); task->data->timer = 0; } }
    if (IsBouncingSwitchPressed(task)) { SetBouncingSwitchState(task, 1); SetBouncingSwitchDisplayState(task, 1); SetBouncingSwitchTimer(work); SetBouncingSwitchFlashTimer(task); }
 else if (GetBouncingSwitchState(task) == 1) { if (task->data->timer) --task->data->timer; else { SetBouncingSwitchDisplayState(task, 1 - work->state); SetBouncingSwitchFlashTimer(task); } if (work->timer) { --work->timer; if (!work->timer) { SetBouncingSwitchState(task, 0); SetBouncingSwitchDisplayState(task, 0); } } }
 else SetBouncingSwitchDisplayState(task, 0);
}
void SetBouncingSwitchTimer(Work *work) { float value = work->scale.z; if (value > 5.0f && value < 30000.0f) work->timer = (short)value; else work->timer = 5; }
void SetBouncingSwitchFlashTimer(Task *task) { Work *work = task->work; int timer = work->timer - 40; if (timer > 0) { if (work->state) task->data->timer = 1 + (int)(0.06f * (float)timer); else task->data->timer = 1 + (int)(0.04f * (float)timer); } else task->data->timer = 1; }
void UpdateBouncingSwitchLatch(Task *task) { if (IsBouncingSwitchPressed(task)) SetBouncingSwitchState(task, 1); SetBouncingSwitchDisplayState(task, GetBouncingSwitchState(task)); }
void SetBouncingSwitchDisplayState(Task *task, int enabled) { Work *work = task->work; if (enabled) { work->state = 1; task->data->opacity = 255; } else work->state = 0; }
void FadeBouncingSwitchDisplay(Task *task) { Work *work = task->work; if (!work->state) { if (task->data->opacity >= 50) task->data->opacity -= 30; else task->data->opacity = 20; } }
void SetBouncingSwitchState(Task *task, int enabled) { unsigned char inferredFrameStorage[8]; if (enabled) { if (!GetStageSwitchState(task->data->index)) SE_Call(0x800e, 0, 0, 0); SetStageSwitchState(task->data->index, 1); } else { if (GetStageSwitchState(task->data->index)) SE_Call(0x1002, 0, 0, 0); SetStageSwitchState(task->data->index, 0); } }
int GetBouncingSwitchState(Task *task) { return GetStageSwitchState(task->data->index); }
int IsBouncingSwitchPressed(Task *task) { if (task->work->count) return 1; return 0; }
void SetStageSwitchState(int index, int enabled) { if (enabled) stageSwitchStateBits[index] |= 1; else stageSwitchStateBits[index] &= ~1; stageSwitchStateBits[index] |= 2; }
int GetStageSwitchState(int index) { if (stageSwitchStateBits[index] & 1) return 1; return 0; }
int HasBouncingSwitchTimerRequest(int index) { if (stageSwitchStateBits[index] & 2) return 1; return 0; }
void ObjectSss(Task *task) { Work *work = task->work; void *movement = task->movement; CCL_Init(task, sand_ocean_pressure_switch_settings_collision_shapes, 2, 4); ObjectMovableInitialize(work, movement, 11); PressureSwitchRegisterPoint(&work->position); task->destroy = PressureSwitchMovableDestroy; task->update = BouncingSwitchMovableExec; task->display = PressureSwitchMovableDisplay; }
void BouncingSwitchMovableExec(Task *task) { unsigned char inferredFrameStorage[8]; if (!CheckRangeOut(task)) ObjectMovableUpdateMedium(task); }
void PressureSwitchMovableDestroy(Task *task) { PressureSwitchUnregisterPoint(&task->work->position); }
void PressureSwitchMovableDisplay(Task *task) { Work *work = task->work; Vector position; Angles angles; Vector scale; position.x = work->position.x; position.y = 5.0f + work->position.y; position.z = work->position.z; angles.x = 0; angles.y = work->angle.y; angles.z = 0; scale.x = 5.0f; scale.y = 10.0f; scale.z = 5.0f; DrawFieldMarkerModel(&position, &angles, &scale, 2); }

/* The original final 10.0f pool symbol also spans four unreferenced zero
   bytes. Their storage type is inferred; this name is unit-specific. */
const float stg21D_stg21D_96_originalUnreferencedStorage = 0.0f;

#include "assets/stg21D/bouncing_switch_models.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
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
extern Sint16 sand_ocean_bouncing_switch_models_chunk_model_1_polygon_list[616];

/* Original stg21D .data0xB5968: polygons */
Sint16 sand_ocean_bouncing_switch_models_chunk_model_1_polygon_list[616] = {
ASSET_sand_ocean_bouncing_switch_models_chunk_model_1_polygon_list
};

#include "OBJECT/verified_stg21_ninja_graphs_gc_types_gc.h"

extern Sint16 sand_ocean_bouncing_switch_models_chunk_model_1_polygon_list[];

CnkNormalVertexList50 sand_ocean_bouncing_switch_models_chunk_model_1_vertex_list = {
ASSET_sand_ocean_bouncing_switch_models_chunk_model_1_vertex_list
};

NJS_CNK_MODEL sand_ocean_bouncing_switch_models_chunk_model_1 = {
#include "assets/stg21D/ocean_bouncing_switch_models_chunk_model_1.inc"
    ocean_bouncing_switch_models_chunk_model_1_fields_0((Sint32*)&sand_ocean_bouncing_switch_models_chunk_model_1_vertex_list, sand_ocean_bouncing_switch_models_chunk_model_1_polygon_list)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

Sint16 sand_ocean_bouncing_switch_models_chunk_model_2_polygon_list[224] = {
ASSET_sand_ocean_bouncing_switch_models_chunk_model_2_polygon_list
};

CnkNormalVertexList24 sand_ocean_bouncing_switch_models_chunk_model_2_vertex_list = {
ASSET_sand_ocean_bouncing_switch_models_chunk_model_2_vertex_list
};

NJS_CNK_MODEL sand_ocean_bouncing_switch_models_chunk_model_2 = {
#include "assets/stg21D/ocean_bouncing_switch_models_chunk_model_2.inc"
    ocean_bouncing_switch_models_chunk_model_2_fields_0((Sint32*)&sand_ocean_bouncing_switch_models_chunk_model_2_vertex_list, sand_ocean_bouncing_switch_models_chunk_model_2_polygon_list)
};




#include "src/STAGE/stg21_sand_ocean/assets/pressure_switch_settings.inc"
