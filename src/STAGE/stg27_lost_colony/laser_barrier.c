#include <common/stage_collision_registration.h>
/** Lost Colony's animated laser barrier and per-player contact sensors. */
#include <sa2b_types.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>

/* Animated stacked barrier: player-following collision probes and clipped segments.
 * Field names describe observed accesses and are inferred. */
typedef NJS_VECTOR Vector;
typedef struct Angles {
    int x;
    int y;
    int z;
} Angles;
typedef struct Object {
    unsigned flags;
    void *model;
    Vector position;
    Angles angle;
    Vector scale;
    void *child;
    void *sibling;
    unsigned extra34;
} Object;
typedef struct CollisionEntry {
    unsigned char gap00[20];
    float radius;
    float height;
    float depth;
    unsigned char gap20[8];
    int yaw;
    int roll;
} CollisionEntry;
typedef struct Collision {
    unsigned char gap00[4];
    unsigned short flags;
    unsigned char gap06[6];
    CollisionEntry *entry;
} Collision;
typedef struct Work {
    signed char state;
    signed char variant;
    unsigned char byte2;
    unsigned char count;
    short flags;
    unsigned short timer;
    Angles angle;
    Vector position;
    Vector scale;
    Collision *collision;
} Work;
typedef struct Task Task;
struct Task {
    Task *next;
    Task *prev;
    Task *parent;
    Task *child;
    void (*main)(Task *);
    void (*display)(Task *);
    void (*destroy)(Task *);
    unsigned char gap1C[24];
    Work *work;
    Object *object;
};
typedef struct Game {
    unsigned char gap00[55];
    signed char alternateMode;
    unsigned char gap38[68];
    int frame;
} Game;
extern Game sa2GameState;
extern Work *playertwp[];
extern CCL_INFO lost_colony_ginja_prop_resources_collision_shapes_1[1];
extern CCL_INFO lost_colony_ginja_prop_resources_collision_shapes_2[1];
extern NJS_TEXLIST lost_colony_ginja_prop_resources_texture_list;
extern GJS_OBJECT lost_colony_ginja_prop_resources_ginja_objects_1;
extern GJS_OBJECT lost_colony_ginja_prop_resources_ginja_objects_2;
extern GJS_OBJECT lost_colony_ginja_prop_resources_ginja_objects_3;
extern void *syCalloc(int, int);
extern void syFree(void *);
extern int CheckRangeOut(Task *);
extern Task *CreateChildTask(int, void (*)(Task *), Task *), *CCL_IsHitPlayer(Task *);
extern void CCL_Init(Task *, void *, int, int);
extern void CCL_CalcRange(Task *);
extern void CCL_Entry(Task *);
extern void FreeTaskC(Task *);
extern void LandRemoveMobileEntry(Task *, void *);
void RegisterStageCollision(Task *tp)
{
    CCL_Entry(tp);
}
extern void SE_CallTimed(int, Task *, int, int, int);
extern void late_DrawModel(GJS_MODEL *);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void gjSetFog(void);
void ObjectLazerDest(Task *);
void ObjectLazerExec(Task *);
void ObjectLazerDisp(Task *);
void ObjectLazer(Task *task)
{
    Work *work = task->work;
    if (!CheckRangeOut(task)) {
        task->object = syCalloc(1, 56);
        if (task->object) {
            int count;
            task->display = ObjectLazerDisp;
            task->main = ObjectLazerExec;
            task->destroy = ObjectLazerDest;
            if ((count = (int)work->scale.z) < 1)
                count = 1;
            if (work->angle.x & 1) {
                CCL_Init(task, lost_colony_ginja_prop_resources_collision_shapes_2, 1, 4);
                if (!work->collision)
                    return;
                work->collision->entry->radius = 0.5f * (50.0f + work->scale.x);
                work->collision->entry->height = 0.5f * ((float)count * (10.0f + work->scale.y));
                work->collision->entry->depth = 2.5f;
                work->collision->entry->yaw = work->angle.y;
                work->collision->entry->roll = work->angle.z;
                CCL_CalcRange(task);
            } else {
                int i;
                for (i = 0; i < 2; i++) {
                    if (playertwp[i]) {
                        Task *child = CreateChildTask(2, RegisterStageCollision, task);
                        if (child) {
                            CCL_Init(child, lost_colony_ginja_prop_resources_collision_shapes_1, 1,
                                     2);
                            child->work->count = (unsigned char)i;
                            child->work->position = work->position;
                            child->work->collision->flags &= ~0x40;
                        }
                    }
                }
            }
        }
    }
}

void ObjectLazerDest(Task *task)
{
    if (task->object->model)
        LandRemoveMobileEntry(task, task->object);
    syFree(task->object);
    task->object = 0;
}

/** Moves each contact sensor to the point on the barrier nearest its player. */
void ObjectLazerExec(Task *task)
{
    Work *work = task->work;
    if (!CheckRangeOut(task)) {
        if (sa2GameState.alternateMode) {
            if (task->child)
                FreeTaskC(task);
        } else {
            if (task->child) {
                int count;
                float right;
                float upper;
                float lower;
                float left;
                Vector
                    point; /* Original SP0C..1B unaddressed, with no passed pointer: inferred16-byte reservation. */
                unsigned char originalUnusedFrame[16];
                Task *child;
                if ((count = (int)work->scale.z) < 1)
                    count = 1;
                if (count == 1) {
                    upper = 2.5f;
                    lower = -2.5f;
                } else {
                    {
                        float half = 0.5f * ((float)count * (5.0f + work->scale.y));
                        upper = half;
                        lower = -half;
                    }
                }
                right = 0.5f * (8.0f + 2.0f * work->scale.x);
                left = -right;
                njPushMatrixEx();
                njUnitMatrix(0);
                njTranslateEx(&work->position);
                njRotateY(0, work->angle.y);
                njRotateZ(0, work->angle.z);
                njPushMatrixEx();
                njInvertMatrix(0);
                child = task->child;
                do {
                    if (playertwp[child->work->count]) {
                        njCalcPoint(0, &playertwp[child->work->count]->position, &point);
                        point.z = 0.0f;
                        if (point.y > upper)
                            point.y = upper;
                        if (point.y < lower)
                            point.y = lower;
                        if (point.x > right)
                            point.x = right;
                        if (point.x < left)
                            point.x = left;
                        child->work->position = point;
                    }
                    child = child->next;
                } while (child && child != task->child);
                njPopMatrixEx();
                child = task->child;
                do {
                    if (playertwp[child->work->count]) {
                        njCalcPoint(0, &child->work->position, &child->work->position);
                        if (task->child->work->collision && CCL_IsHitPlayer(task->child))
                            SE_CallTimed(15, task->child, 1, 0, 120);
                    }
                    child = child->next;
                } while (child && child != task->child);
                njPopMatrixEx();
            } else if (!(work->angle.x & 1)) {
                int i;
                for (i = 0; i < 2; i++) {
                    if (playertwp[i]) {
                        Task *child = CreateChildTask(2, RegisterStageCollision, task);
                        if (child) {
                            CCL_Init(child, lost_colony_ginja_prop_resources_collision_shapes_1, 1,
                                     2);
                            child->work->count = (unsigned char)i;
                            child->work->position = work->position;
                            child->work->collision->flags &= ~0x40;
                        }
                    }
                }
            }
            if (work->collision)
                CCL_Entry(task);
        }
    }
}
#pragma opt_propagation off
void BarrierDrawSpan(float center, float halfWidth, float limit)
{
    float scale;
    float position;
    float high;
    float low;
    float sum = center + halfWidth;
    high = sum;
    low = center - halfWidth;
    if (sum > limit)
        high = limit;
    if (high < -limit)
        high = -limit;
    if (low > limit)
        low = limit;
    if (low < -limit)
        low = -limit;
    position = 0.5f * (high + low);
    scale = 0.1f * (high - low);
    njPushMatrixEx();
    njTranslate(0, position, 0.0f, 0.0f);
    njScale(0, scale, 1.0f, 1.0f);
    late_DrawModel(lost_colony_ginja_prop_resources_ginja_objects_3.model);
    njPopMatrixEx();
}

void DrawAnimatedClippedStrips(Work *work, int frame)
{
    if (sa2GameState.alternateMode)
        BarrierDrawSpan(2.0f * work->scale.x - 10.0f, work->scale.x - 12.0f, work->scale.x);
    else {
        int period;
        int tick = frame * 5;
        period = (int)(4.0f * work->scale.x);
        if (period < 1)
            period = 1;
        if (frame & 1)
            BarrierDrawSpan((float)(tick % period) - 2.0f * work->scale.x, work->scale.x - 10.0f,
                            work->scale.x);
        else
            BarrierDrawSpan((float)((tick + period / 2) % period) - 2.0f * work->scale.x,
                            work->scale.x - 12.0f, work->scale.x);
    }
    njTranslate(0, work->scale.x, 0.0f, 0.0f);
    late_DrawModel(lost_colony_ginja_prop_resources_ginja_objects_1.model);
    njTranslate(0, -(2.0f * work->scale.x), 0.0f, 0.0f);
    late_DrawModel(lost_colony_ginja_prop_resources_ginja_objects_2.model);
}

void ObjectLazerDisp(Task *task)
{
    Work *work = task->work;
    int count = (int)task->work->scale.z;
    float half;
    int frame;
    if (count < 1)
        count = 1;
    half = 0.5f * ((10.0f + work->scale.y) * (float)(count - 1));
    njSetTexture(&lost_colony_ginja_prop_resources_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, work->angle.y);
    njRotateZ(0, work->angle.z);
    njTranslate(0, 0.0f, -half, 0.0f);
    njDisableFog();
    gjSetFog();
    frame = sa2GameState.frame;
    while (count--) {
        njPushMatrixEx();
        DrawAnimatedClippedStrips(work, frame);
        njPopMatrixEx();
        njTranslate(0, 0.0f, 10.0f + work->scale.y, 0.0f);
        frame += 20;
    }
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
}
/* Original final4.0f symbol also owns four unreferenced zero bytes. */
const unsigned stg27D_stg27D_12_originalUnreferencedStorage = 0;

#include "assets/stg27D/ginja_prop_resources_collision_shapes.inc"
#include "assets/stg27D/ginja_prop_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char lost_colony_miu128_cg007_label_5[13];
extern char lost_colony_miu64_cg021_label_3[12];
extern char lost_colony_miu64_ee001_label_4[12];
extern NJS_TEXNAME lost_colony_ginja_prop_resources_texture_names[3];
extern NJS_TEXLIST lost_colony_ginja_prop_resources_texture_list;
extern NJS_POINT3 lost_colony_ginja_prop_resources_points_1[26];
extern Uint32 lost_colony_ginja_prop_resources_unsigned_words_1[26];
extern NJS_TEX lost_colony_ginja_prop_resources_texcoords_1[48];
extern GJS_ARRAY lost_colony_ginja_prop_resources_vertex_arrays_1[4];
extern GJS_MATERIAL lost_colony_ginja_prop_resources_ginja_materials_1[10];
extern GJS_MATERIAL lost_colony_ginja_prop_resources_ginja_materials_2[1];
extern GJS_MATERIAL lost_colony_ginja_prop_resources_ginja_materials_3[1];
extern Uint8 lost_colony_ginja_prop_resources_bytes_1[64];
extern Uint8 lost_colony_ginja_prop_resources_bytes_2[64];
extern Uint8 lost_colony_ginja_prop_resources_bytes_3[96];
extern GJS_MESHSET lost_colony_ginja_prop_resources_ginja_mesh_sets_1[3];
extern GJS_MODEL lost_colony_ginja_prop_resources_ginja_models_1;
extern GJS_OBJECT lost_colony_ginja_prop_resources_ginja_objects_1;
extern NJS_POINT3 lost_colony_ginja_prop_resources_points_2[26];
extern Uint32 lost_colony_ginja_prop_resources_unsigned_words_2[26];
extern NJS_TEX lost_colony_ginja_prop_resources_texcoords_2[48];
extern GJS_ARRAY lost_colony_ginja_prop_resources_vertex_arrays_2[4];
extern GJS_MATERIAL lost_colony_ginja_prop_resources_ginja_materials_4[10];
extern GJS_MATERIAL lost_colony_ginja_prop_resources_ginja_materials_5[1];
extern GJS_MATERIAL lost_colony_ginja_prop_resources_ginja_materials_6[1];
extern Uint8 lost_colony_ginja_prop_resources_bytes_4[64];
extern Uint8 lost_colony_ginja_prop_resources_bytes_5[64];
extern Uint8 lost_colony_ginja_prop_resources_bytes_6[96];
extern GJS_MESHSET lost_colony_ginja_prop_resources_ginja_mesh_sets_2[3];
extern GJS_MODEL lost_colony_ginja_prop_resources_ginja_models_2;
extern GJS_OBJECT lost_colony_ginja_prop_resources_ginja_objects_2;
extern NJS_POINT3 lost_colony_ginja_prop_resources_points_3[10];
extern Uint32 lost_colony_ginja_prop_resources_unsigned_words_3[10];
extern GJS_ARRAY lost_colony_ginja_prop_resources_vertex_arrays_3[3];
extern GJS_MATERIAL lost_colony_ginja_prop_resources_ginja_materials_7[7];
extern Uint8 lost_colony_ginja_prop_resources_bytes_7[32];
extern GJS_MESHSET lost_colony_ginja_prop_resources_ginja_mesh_sets_3[1];
extern GJS_MODEL lost_colony_ginja_prop_resources_ginja_models_3;
extern GJS_OBJECT lost_colony_ginja_prop_resources_ginja_objects_3;

char lost_colony_miu128_cg007_label_5[13] __attribute__((aligned(4))) = "miu128_cg007";

char lost_colony_miu64_cg021_label_3[12] __attribute__((aligned(4))) = "miu64_cg021";

char lost_colony_miu64_ee001_label_4[12] __attribute__((aligned(4))) = "miu64_ee001";

NJS_TEXNAME lost_colony_ginja_prop_resources_texture_names[3] = {
#include "assets/stg27D/lost_colony_ginja_prop_resources_texture_names.inc"
    {lost_colony_ginja_prop_resources_texture_names_fields_0(lost_colony_miu128_cg007_label_5)},
    {lost_colony_ginja_prop_resources_texture_names_fields_1(lost_colony_miu64_cg021_label_3)},
    {lost_colony_ginja_prop_resources_texture_names_fields_2(lost_colony_miu64_ee001_label_4)},
};

NJS_TEXLIST lost_colony_ginja_prop_resources_texture_list = {
#include "assets/stg27D/lost_colony_ginja_prop_resources_texture_list.inc"
    lost_colony_ginja_prop_resources_texture_list_fields_0(
        lost_colony_ginja_prop_resources_texture_names)};

NJS_POINT3 lost_colony_ginja_prop_resources_points_1[26] = {
    ASSET_lost_colony_ginja_prop_resources_points_1};

Uint32 lost_colony_ginja_prop_resources_unsigned_words_1[26] = {
    ASSET_lost_colony_ginja_prop_resources_unsigned_words_1};

NJS_TEX lost_colony_ginja_prop_resources_texcoords_1[48] = {
    ASSET_lost_colony_ginja_prop_resources_texcoords_1};

GJS_ARRAY lost_colony_ginja_prop_resources_vertex_arrays_1[4] = {
#include "assets/stg27D/lost_colony_ginja_prop_resources_vertex_arrays_1.inc"
    {lost_colony_ginja_prop_resources_vertex_arrays_1_fields_0(
        lost_colony_ginja_prop_resources_points_1)},
    {lost_colony_ginja_prop_resources_vertex_arrays_1_fields_1(
        lost_colony_ginja_prop_resources_unsigned_words_1)},
    {lost_colony_ginja_prop_resources_vertex_arrays_1_fields_2(
        lost_colony_ginja_prop_resources_texcoords_1)},
    {lost_colony_ginja_prop_resources_vertex_arrays_1_fields_3(NULL)},
};

GJS_MATERIAL lost_colony_ginja_prop_resources_ginja_materials_1[10] = {
    ASSET_lost_colony_ginja_prop_resources_ginja_materials_1};

GJS_MATERIAL lost_colony_ginja_prop_resources_ginja_materials_2[1] = {
    ASSET_lost_colony_ginja_prop_resources_ginja_materials_2};

GJS_MATERIAL lost_colony_ginja_prop_resources_ginja_materials_3[1] = {
    ASSET_lost_colony_ginja_prop_resources_ginja_materials_3};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 lost_colony_ginja_prop_resources_bytes_1[64]
    __attribute__((aligned(32))) = {ASSET_lost_colony_ginja_prop_resources_bytes_1};

Uint8 lost_colony_ginja_prop_resources_bytes_2[64]
    __attribute__((aligned(32))) = {ASSET_lost_colony_ginja_prop_resources_bytes_2};

Uint8 lost_colony_ginja_prop_resources_bytes_3[96]
    __attribute__((aligned(32))) = {ASSET_lost_colony_ginja_prop_resources_bytes_3};

GJS_MESHSET lost_colony_ginja_prop_resources_ginja_mesh_sets_1[3] = {
#include "assets/stg27D/lost_colony_ginja_prop_resources_ginja_mesh_sets_1.inc"
    {lost_colony_ginja_prop_resources_ginja_mesh_sets_1_fields_0(
        lost_colony_ginja_prop_resources_ginja_materials_1,
        lost_colony_ginja_prop_resources_bytes_1)},
    {lost_colony_ginja_prop_resources_ginja_mesh_sets_1_fields_1(
        lost_colony_ginja_prop_resources_ginja_materials_2,
        lost_colony_ginja_prop_resources_bytes_2)},
    {lost_colony_ginja_prop_resources_ginja_mesh_sets_1_fields_2(
        lost_colony_ginja_prop_resources_ginja_materials_3,
        lost_colony_ginja_prop_resources_bytes_3)},
};

GJS_MODEL lost_colony_ginja_prop_resources_ginja_models_1 = {
#include "assets/stg27D/lost_colony_ginja_prop_resources_ginja_models_1.inc"
    lost_colony_ginja_prop_resources_ginja_models_1_fields_0(
        lost_colony_ginja_prop_resources_vertex_arrays_1, NULL,
        lost_colony_ginja_prop_resources_ginja_mesh_sets_1, NULL)};

GJS_OBJECT lost_colony_ginja_prop_resources_ginja_objects_1 = {
#include "assets/stg27D/lost_colony_ginja_prop_resources_ginja_objects_1.inc"
    lost_colony_ginja_prop_resources_ginja_objects_1_fields_0(
        &lost_colony_ginja_prop_resources_ginja_models_1, NULL, NULL)};

NJS_POINT3 lost_colony_ginja_prop_resources_points_2[26] = {
    ASSET_lost_colony_ginja_prop_resources_points_2};

Uint32 lost_colony_ginja_prop_resources_unsigned_words_2[26] = {
    ASSET_lost_colony_ginja_prop_resources_unsigned_words_2};

NJS_TEX lost_colony_ginja_prop_resources_texcoords_2[48] = {
    ASSET_lost_colony_ginja_prop_resources_texcoords_2};

GJS_ARRAY lost_colony_ginja_prop_resources_vertex_arrays_2[4] = {
#include "assets/stg27D/lost_colony_ginja_prop_resources_vertex_arrays_2.inc"
    {lost_colony_ginja_prop_resources_vertex_arrays_2_fields_0(
        lost_colony_ginja_prop_resources_points_2)},
    {lost_colony_ginja_prop_resources_vertex_arrays_2_fields_1(
        lost_colony_ginja_prop_resources_unsigned_words_2)},
    {lost_colony_ginja_prop_resources_vertex_arrays_2_fields_2(
        lost_colony_ginja_prop_resources_texcoords_2)},
    {lost_colony_ginja_prop_resources_vertex_arrays_2_fields_3(NULL)},
};

GJS_MATERIAL lost_colony_ginja_prop_resources_ginja_materials_4[10] = {
    ASSET_lost_colony_ginja_prop_resources_ginja_materials_4};

GJS_MATERIAL lost_colony_ginja_prop_resources_ginja_materials_5[1] = {
    ASSET_lost_colony_ginja_prop_resources_ginja_materials_5};

GJS_MATERIAL lost_colony_ginja_prop_resources_ginja_materials_6[1] = {
    ASSET_lost_colony_ginja_prop_resources_ginja_materials_6};

Uint8 lost_colony_ginja_prop_resources_bytes_4[64]
    __attribute__((aligned(32))) = {ASSET_lost_colony_ginja_prop_resources_bytes_4};

Uint8 lost_colony_ginja_prop_resources_bytes_5[64]
    __attribute__((aligned(32))) = {ASSET_lost_colony_ginja_prop_resources_bytes_5};

Uint8 lost_colony_ginja_prop_resources_bytes_6[96]
    __attribute__((aligned(32))) = {ASSET_lost_colony_ginja_prop_resources_bytes_6};

GJS_MESHSET lost_colony_ginja_prop_resources_ginja_mesh_sets_2[3] = {
#include "assets/stg27D/lost_colony_ginja_prop_resources_ginja_mesh_sets_2.inc"
    {lost_colony_ginja_prop_resources_ginja_mesh_sets_2_fields_0(
        lost_colony_ginja_prop_resources_ginja_materials_4,
        lost_colony_ginja_prop_resources_bytes_4)},
    {lost_colony_ginja_prop_resources_ginja_mesh_sets_2_fields_1(
        lost_colony_ginja_prop_resources_ginja_materials_5,
        lost_colony_ginja_prop_resources_bytes_5)},
    {lost_colony_ginja_prop_resources_ginja_mesh_sets_2_fields_2(
        lost_colony_ginja_prop_resources_ginja_materials_6,
        lost_colony_ginja_prop_resources_bytes_6)},
};

GJS_MODEL lost_colony_ginja_prop_resources_ginja_models_2 = {
#include "assets/stg27D/lost_colony_ginja_prop_resources_ginja_models_2.inc"
    lost_colony_ginja_prop_resources_ginja_models_2_fields_0(
        lost_colony_ginja_prop_resources_vertex_arrays_2, NULL,
        lost_colony_ginja_prop_resources_ginja_mesh_sets_2, NULL)};

GJS_OBJECT lost_colony_ginja_prop_resources_ginja_objects_2 = {
#include "assets/stg27D/lost_colony_ginja_prop_resources_ginja_objects_2.inc"
    lost_colony_ginja_prop_resources_ginja_objects_2_fields_0(
        &lost_colony_ginja_prop_resources_ginja_models_2, NULL,
        &lost_colony_ginja_prop_resources_ginja_objects_1)};

NJS_POINT3 lost_colony_ginja_prop_resources_points_3[10] = {
    ASSET_lost_colony_ginja_prop_resources_points_3};

Uint32 lost_colony_ginja_prop_resources_unsigned_words_3[10] = {
    ASSET_lost_colony_ginja_prop_resources_unsigned_words_3};

GJS_ARRAY lost_colony_ginja_prop_resources_vertex_arrays_3[3] = {
#include "assets/stg27D/lost_colony_ginja_prop_resources_vertex_arrays_3.inc"
    {lost_colony_ginja_prop_resources_vertex_arrays_3_fields_0(
        lost_colony_ginja_prop_resources_points_3)},
    {lost_colony_ginja_prop_resources_vertex_arrays_3_fields_1(
        lost_colony_ginja_prop_resources_unsigned_words_3)},
    {lost_colony_ginja_prop_resources_vertex_arrays_3_fields_2(NULL)},
};

GJS_MATERIAL lost_colony_ginja_prop_resources_ginja_materials_7[7] = {
    ASSET_lost_colony_ginja_prop_resources_ginja_materials_7};

#define GX_INDEX11(v0,v1) v0,v1
Uint8 lost_colony_ginja_prop_resources_bytes_7[32]
    __attribute__((aligned(32))) = {ASSET_lost_colony_ginja_prop_resources_bytes_7};

GJS_MESHSET lost_colony_ginja_prop_resources_ginja_mesh_sets_3[1] = {
#include "assets/stg27D/lost_colony_ginja_prop_resources_ginja_mesh_sets_3.inc"
    {lost_colony_ginja_prop_resources_ginja_mesh_sets_3_fields_0(
        lost_colony_ginja_prop_resources_ginja_materials_7,
        lost_colony_ginja_prop_resources_bytes_7)},
};

GJS_MODEL lost_colony_ginja_prop_resources_ginja_models_3 = {
#include "assets/stg27D/lost_colony_ginja_prop_resources_ginja_models_3.inc"
    lost_colony_ginja_prop_resources_ginja_models_3_fields_0(
        lost_colony_ginja_prop_resources_vertex_arrays_3, NULL, NULL,
        lost_colony_ginja_prop_resources_ginja_mesh_sets_3)};

GJS_OBJECT lost_colony_ginja_prop_resources_ginja_objects_3 = {
#include "assets/stg27D/lost_colony_ginja_prop_resources_ginja_objects_3.inc"
    lost_colony_ginja_prop_resources_ginja_objects_3_fields_0(
        &lost_colony_ginja_prop_resources_ginja_models_3,
        &lost_colony_ginja_prop_resources_ginja_objects_2, NULL)};

#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST lost_colony_ginja_prop_resources_texture_list;

NJS_TEXLIST *lost_colony_ginja_prop_resources_texture_lists[2] = {
#include "assets/stg27D/lost_colony_ginja_prop_resources_texture_lists.inc"
    lost_colony_ginja_prop_resources_texture_lists_fields_0(
        &lost_colony_ginja_prop_resources_texture_list),
};

CCL_INFO lost_colony_ginja_prop_resources_collision_shapes_1[1] = {
    ASSET_lost_colony_ginja_prop_resources_collision_shapes_1};

CCL_INFO lost_colony_ginja_prop_resources_collision_shapes_2[1] = {
    ASSET_lost_colony_ginja_prop_resources_collision_shapes_2};
