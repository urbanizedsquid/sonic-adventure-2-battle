/** Moving Prison Lane walls linked to nearby stage object placements. */
#include "assets/stg09D/ginja_ig001_ig014_models.inc"

#include "sa2b_types.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njtexture.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char prison_lane_miu128_ig001_label_4[13];
extern char prison_lane_miu64_ig001_label_2[12];
extern char prison_lane_miu64_ig014_label_4[12];
extern char prison_lane_pr128_2_label_5[8];
extern char prison_lane_pr32_1_label_3[7];
extern NJS_TEXNAME prison_lane_ginja_ig001_ig014_models_texture_list_names[5];
extern NJS_TEXLIST prison_lane_ginja_ig001_ig014_models_texture_list;
extern NJS_POINT3 prison_lane_ginja_ig001_ig014_models_points_1[23];
extern Uint32
    prison_lane_ginja_ig001_ig014_models_geometry_object_1_model_vertex_arrays_2_components[23];
extern NJS_TEX prison_lane_ginja_ig001_ig014_models_textures_1[34];
extern GJS_ARRAY prison_lane_ginja_ig001_ig014_models_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL prison_lane_ginja_ig001_ig014_models_geometry_materials_1[10];
extern GJS_MATERIAL prison_lane_ginja_ig001_ig014_models_geometry_materials_2[1];
extern GJS_MATERIAL prison_lane_ginja_ig001_ig014_models_geometry_materials_3[1];
extern Uint8 prison_lane_ginja_ig001_ig014_models_geometry_meshes_1_1_display_list[32];
extern Uint8 prison_lane_ginja_ig001_ig014_models_geometry_meshes_1_2_display_list[64];
extern Uint8 prison_lane_ginja_ig001_ig014_models_geometry_meshes_1_3_display_list[96];
extern GJS_MESHSET prison_lane_ginja_ig001_ig014_models_geometry_meshes_1[3];
extern GJS_MODEL prison_lane_ginja_ig001_ig014_models_geometry_object_1_model;
extern GJS_OBJECT prison_lane_ginja_ig001_ig014_models_geometry_object_1;
extern NJS_POINT3 prison_lane_ginja_ig001_ig014_models_points_2[24];
extern Uint32
    prison_lane_ginja_ig001_ig014_models_geometry_object_2_model_vertex_arrays_2_components[24];
extern NJS_TEX prison_lane_ginja_ig001_ig014_models_textures_2[34];
extern GJS_ARRAY prison_lane_ginja_ig001_ig014_models_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL prison_lane_ginja_ig001_ig014_models_geometry_materials_4[10];
extern GJS_MATERIAL prison_lane_ginja_ig001_ig014_models_geometry_materials_5[1];
extern GJS_MATERIAL prison_lane_ginja_ig001_ig014_models_geometry_materials_6[1];
extern Uint8 prison_lane_ginja_ig001_ig014_models_geometry_meshes_2_1_display_list[64];
extern Uint8 prison_lane_ginja_ig001_ig014_models_geometry_meshes_2_2_display_list[96];
extern Uint8 prison_lane_ginja_ig001_ig014_models_geometry_meshes_2_3_display_list[64];
extern GJS_MESHSET prison_lane_ginja_ig001_ig014_models_geometry_meshes_2[3];
extern GJS_MODEL prison_lane_ginja_ig001_ig014_models_geometry_object_2_model;
extern GJS_OBJECT prison_lane_ginja_ig001_ig014_models_geometry_object_2;

char prison_lane_miu128_ig001_label_4[13] __attribute__((aligned(4))) = "miu128_ig001";

char prison_lane_miu64_ig001_label_2[12] __attribute__((aligned(4))) = "miu64_ig001";

char prison_lane_miu64_ig014_label_4[12] __attribute__((aligned(4))) = "miu64_ig014";

char prison_lane_pr128_2_label_5[8] __attribute__((aligned(4))) = "pr128_2";

char prison_lane_pr32_1_label_3[7] __attribute__((aligned(4))) = "pr32_1";

NJS_TEXNAME prison_lane_ginja_ig001_ig014_models_texture_list_names[5] = {
#include "assets/stg09D/prison_lane_ginja_ig001_ig014_models_texture_list_names.inc"
    {prison_lane_ginja_ig001_ig014_models_texture_list_names_fields_0(
        prison_lane_miu128_ig001_label_4)},
    {prison_lane_ginja_ig001_ig014_models_texture_list_names_fields_1(
        prison_lane_miu64_ig001_label_2)},
    {prison_lane_ginja_ig001_ig014_models_texture_list_names_fields_2(
        prison_lane_miu64_ig014_label_4)},
    {prison_lane_ginja_ig001_ig014_models_texture_list_names_fields_3(prison_lane_pr128_2_label_5)},
    {prison_lane_ginja_ig001_ig014_models_texture_list_names_fields_4(prison_lane_pr32_1_label_3)},
};

NJS_TEXLIST prison_lane_ginja_ig001_ig014_models_texture_list = {
#include "assets/stg09D/prison_lane_ginja_ig001_ig014_models_texture_list.inc"
    prison_lane_ginja_ig001_ig014_models_texture_list_fields_0(
        prison_lane_ginja_ig001_ig014_models_texture_list_names)};

NJS_POINT3 prison_lane_ginja_ig001_ig014_models_points_1[23] = {
    ASSET_prison_lane_ginja_ig001_ig014_models_points_1};

Uint32 prison_lane_ginja_ig001_ig014_models_geometry_object_1_model_vertex_arrays_2_components[23] =
    {ASSET_prison_lane_ginja_ig001_ig014_models_geometry_object_1_model_vertex_arrays_2_components};

NJS_TEX prison_lane_ginja_ig001_ig014_models_textures_1[34] = {
    ASSET_prison_lane_ginja_ig001_ig014_models_textures_1};

GJS_ARRAY prison_lane_ginja_ig001_ig014_models_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg09D/prison_lane_ginja/ig001_ig014_models_geometry_object_1_model_vertex_arrays.inc"
    ig001_ig014_models_geometry_object_1_model_vertex_arrays_fields_0(
        prison_lane_ginja_ig001_ig014_models_points_1,
        prison_lane_ginja_ig001_ig014_models_geometry_object_1_model_vertex_arrays_2_components,
        prison_lane_ginja_ig001_ig014_models_textures_1),
};

GJS_MATERIAL prison_lane_ginja_ig001_ig014_models_geometry_materials_1[10] = {
    ASSET_prison_lane_ginja_ig001_ig014_models_geometry_materials_1};

GJS_MATERIAL prison_lane_ginja_ig001_ig014_models_geometry_materials_2[1] = {
    ASSET_prison_lane_ginja_ig001_ig014_models_geometry_materials_2};

GJS_MATERIAL prison_lane_ginja_ig001_ig014_models_geometry_materials_3[1] = {
    ASSET_prison_lane_ginja_ig001_ig014_models_geometry_materials_3};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 prison_lane_ginja_ig001_ig014_models_geometry_meshes_1_1_display_list[32] __attribute__((
    aligned(32))) = {ASSET_prison_lane_ginja_ig001_ig014_models_geometry_meshes_1_1_display_list};

Uint8 prison_lane_ginja_ig001_ig014_models_geometry_meshes_1_2_display_list[64] __attribute__((
    aligned(32))) = {ASSET_prison_lane_ginja_ig001_ig014_models_geometry_meshes_1_2_display_list};

Uint8 prison_lane_ginja_ig001_ig014_models_geometry_meshes_1_3_display_list[96] __attribute__((
    aligned(32))) = {ASSET_prison_lane_ginja_ig001_ig014_models_geometry_meshes_1_3_display_list};

GJS_MESHSET prison_lane_ginja_ig001_ig014_models_geometry_meshes_1[3] = {
#include "assets/stg09D/prison_lane_ginja_ig001_ig014_models_geometry_meshes_1.inc"
    {prison_lane_ginja_ig001_ig014_models_geometry_meshes_1_fields_0(
        prison_lane_ginja_ig001_ig014_models_geometry_materials_1,
        prison_lane_ginja_ig001_ig014_models_geometry_meshes_1_1_display_list)},
    {prison_lane_ginja_ig001_ig014_models_geometry_meshes_1_fields_1(
        prison_lane_ginja_ig001_ig014_models_geometry_materials_2,
        prison_lane_ginja_ig001_ig014_models_geometry_meshes_1_2_display_list)},
    {prison_lane_ginja_ig001_ig014_models_geometry_meshes_1_fields_2(
        prison_lane_ginja_ig001_ig014_models_geometry_materials_3,
        prison_lane_ginja_ig001_ig014_models_geometry_meshes_1_3_display_list)},
};

GJS_MODEL prison_lane_ginja_ig001_ig014_models_geometry_object_1_model = {
#include "assets/stg09D/prison/lane_ginja_ig001_ig014_models_geometry_object_1_model.inc"
    lane_ginja_ig001_ig014_models_geometry_object_1_model_fields_0(
        prison_lane_ginja_ig001_ig014_models_geometry_object_1_model_vertex_arrays,
        prison_lane_ginja_ig001_ig014_models_geometry_meshes_1)};

GJS_OBJECT prison_lane_ginja_ig001_ig014_models_geometry_object_1 = {
#include "assets/stg09D/prison_lane_ginja_ig001_ig014_models_geometry_object_1.inc"
    prison_lane_ginja_ig001_ig014_models_geometry_object_1_fields_0(
        &prison_lane_ginja_ig001_ig014_models_geometry_object_1_model, NULL, NULL)};

NJS_POINT3 prison_lane_ginja_ig001_ig014_models_points_2[24] = {
    ASSET_prison_lane_ginja_ig001_ig014_models_points_2};

Uint32 prison_lane_ginja_ig001_ig014_models_geometry_object_2_model_vertex_arrays_2_components[24] =
    {ASSET_prison_lane_ginja_ig001_ig014_models_geometry_object_2_model_vertex_arrays_2_components};

NJS_TEX prison_lane_ginja_ig001_ig014_models_textures_2[34] = {
    ASSET_prison_lane_ginja_ig001_ig014_models_textures_2};

GJS_ARRAY prison_lane_ginja_ig001_ig014_models_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg09D/prison_lane_ginja/ig001_ig014_models_geometry_object_2_model_vertex_arrays.inc"
    ig001_ig014_models_geometry_object_2_model_vertex_arrays_fields_0(
        prison_lane_ginja_ig001_ig014_models_points_2,
        prison_lane_ginja_ig001_ig014_models_geometry_object_2_model_vertex_arrays_2_components,
        prison_lane_ginja_ig001_ig014_models_textures_2),
};

GJS_MATERIAL prison_lane_ginja_ig001_ig014_models_geometry_materials_4[10] = {
    ASSET_prison_lane_ginja_ig001_ig014_models_geometry_materials_4};

GJS_MATERIAL prison_lane_ginja_ig001_ig014_models_geometry_materials_5[1] = {
    ASSET_prison_lane_ginja_ig001_ig014_models_geometry_materials_5};

GJS_MATERIAL prison_lane_ginja_ig001_ig014_models_geometry_materials_6[1] = {
    ASSET_prison_lane_ginja_ig001_ig014_models_geometry_materials_6};

Uint8 prison_lane_ginja_ig001_ig014_models_geometry_meshes_2_1_display_list[64] __attribute__((
    aligned(32))) = {ASSET_prison_lane_ginja_ig001_ig014_models_geometry_meshes_2_1_display_list};

Uint8 prison_lane_ginja_ig001_ig014_models_geometry_meshes_2_2_display_list[96] __attribute__((
    aligned(32))) = {ASSET_prison_lane_ginja_ig001_ig014_models_geometry_meshes_2_2_display_list};

Uint8 prison_lane_ginja_ig001_ig014_models_geometry_meshes_2_3_display_list[64] __attribute__((
    aligned(32))) = {ASSET_prison_lane_ginja_ig001_ig014_models_geometry_meshes_2_3_display_list};

GJS_MESHSET prison_lane_ginja_ig001_ig014_models_geometry_meshes_2[3] = {
#include "assets/stg09D/prison_lane_ginja_ig001_ig014_models_geometry_meshes_2.inc"
    {prison_lane_ginja_ig001_ig014_models_geometry_meshes_2_fields_0(
        prison_lane_ginja_ig001_ig014_models_geometry_materials_4,
        prison_lane_ginja_ig001_ig014_models_geometry_meshes_2_1_display_list)},
    {prison_lane_ginja_ig001_ig014_models_geometry_meshes_2_fields_1(
        prison_lane_ginja_ig001_ig014_models_geometry_materials_5,
        prison_lane_ginja_ig001_ig014_models_geometry_meshes_2_2_display_list)},
    {prison_lane_ginja_ig001_ig014_models_geometry_meshes_2_fields_2(
        prison_lane_ginja_ig001_ig014_models_geometry_materials_6,
        prison_lane_ginja_ig001_ig014_models_geometry_meshes_2_3_display_list)},
};

GJS_MODEL prison_lane_ginja_ig001_ig014_models_geometry_object_2_model = {
#include "assets/stg09D/prison/lane_ginja_ig001_ig014_models_geometry_object_2_model.inc"
    lane_ginja_ig001_ig014_models_geometry_object_2_model_fields_0(
        prison_lane_ginja_ig001_ig014_models_geometry_object_2_model_vertex_arrays,
        prison_lane_ginja_ig001_ig014_models_geometry_meshes_2)};

GJS_OBJECT prison_lane_ginja_ig001_ig014_models_geometry_object_2 = {
#include "assets/stg09D/prison_lane_ginja_ig001_ig014_models_geometry_object_2.inc"
    prison_lane_ginja_ig001_ig014_models_geometry_object_2_fields_0(
        &prison_lane_ginja_ig001_ig014_models_geometry_object_2_model,
        &prison_lane_ginja_ig001_ig014_models_geometry_object_1, NULL)};

extern NJS_TEXLIST prison_lane_ginja_ig001_ig014_models_texture_list;
extern NJS_TEXLIST shared_dust_texture_list;

NJS_TEXLIST *prison_lane_ginja_ig001_ig014_models_texture_lists[] = {
#include "assets/stg09D/prison_lane_ginja_ig001_ig014_models_texture_lists.inc"
    prison_lane_ginja_ig001_ig014_models_texture_lists_fields_0(
        &prison_lane_ginja_ig001_ig014_models_texture_list,
        &shared_dust_texture_list),
};

/* Motion records for the prison props. */

#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "stddef.h"

CCL_INFO prison_lane_prison_prop_motion_collision_shapes[5] = {
    { 12, 3, 119, 0, 0x00800000u, { 0.0f, -7.0f, 5.0f }, 35.0f, 5.5f, 10.0f, 0.0f, 0, 0, 0 },
    { 12, 3, 119, 0, 0x00800000u, { 0.0f, 25.0f, 0.0f }, 35.0f, 30.0f, 5.0f, 0.0f, 0, 0, 0 },
    { 12, 3, 119, 0, 0x00800000u, { 37.0f, 25.0f, 0.0f }, 5.0f, 30.0f, 10.0f, 0.0f, 0, 0, 0 },
    { 12, 3, 119, 0, 0x00800000u, { -37.0f, 25.0f, 0.0f }, 5.0f, 30.0f, 10.0f, 0.0f, 0, 0, 0 },
    { 12, 3, 119, 0, 0x00800000u, { 0.0f, 57.0f, 0.0f }, 35.0f, 7.5f, 10.0f, 0.0f, 0, 0, 0 },
};

typedef NJS_POINT3 Vec;
typedef struct {
    int x;
    int y;
    int z;
} Angles;
typedef struct {
    char prefix[60];
    float y;
} Collision;
typedef struct {
    char prefix[12];
    Collision *entries;
} CollisionLink;
typedef struct {
    signed char mode[4];
    short flags;
    short timer;
    Angles angles;
    Vec position;
    Vec scale;
    CollisionLink *collision;
} Work;
typedef struct {
    float value;
    float velocity;
} Tween;
typedef struct Task Task;
struct Task {
    char prefix[16];
    void (*exec)(Task *), (*display)(Task *), (*destroy)(Task *);
    char gap[20];
    void *condition;
    Work *work;
    Tween *data;
};
extern CCL_INFO prison_lane_prison_prop_motion_collision_shapes[5];
extern int CheckRangeOut(Task *);
extern int EnemyIsGroupEmpty(unsigned char);
extern signed char GetSetObjectUserFlag(Task *);
extern float fabsf(float);
extern void *syCalloc(int, int);
extern void syFree(void *);
extern void SetConditionFlag(Task *, int);
extern void CCL_Init(Task *, void *, int, int);
extern void EmitRectangularDust(Vec *, float, float, Angles *, float, float, float);
extern void SE_CallV2_Timer(int, void *, int, short, int, Vec *);
extern void CCL_CalcRange(Task *);
extern void CCL_Entry(Task *);
void late_DrawModel(GJS_MODEL *);
void ObjectWallDest(Task *);
void ObjectWallExec(Task *);
void ObjectWallDisp(Task *);
void ObjectWall(Task *task)
{
    Work *work = task->work;
    if (CheckRangeOut(task))
        return;
    task->data = syCalloc(1, sizeof(Tween));
    if (!task->data)
        return;
    task->display = ObjectWallDisp;
    task->exec = ObjectWallExec;
    task->destroy = ObjectWallDest;
    task->data->value = 50.f;
    CCL_Init(task, prison_lane_prison_prop_motion_collision_shapes, 5, 4);
    if (task->condition && GetSetObjectUserFlag(task)) {
        work->mode[0] = 2;
        task->data->value = 0.f;
    }
}

void ObjectWallDest(Task *task)
{
    Work *work = task->work;
    if (task->condition && work->mode[0] == 2)
        SetConditionFlag(task, 1);
    syFree(task->data);
    task->data = 0;
}

    extern Task *prison_lane_ginja_geometry_task_pointer[5];
/** Waits for nearby linked objects to clear before moving the wall and its collision. */
void ObjectWallExec(Task *task)
{
    Work *work = task->work;
    Vec position;
    Angles angle;
    int i;
    Task *candidate;
    Task *nearest;
    float closest;
    float distance;
    if (CheckRangeOut(task))
        return;
    switch (work->mode[0]) {
    case 0:
        nearest = 0;
        closest = 600.f;
        for (i = 0; i < 5; i++) {
            candidate = prison_lane_ginja_geometry_task_pointer[i];
            if (candidate && candidate->work->mode[1] != 1) {
                distance = njDistanceP2P(&work->position, &candidate->work->position);
                if (distance < 450.f) {
                    if (nearest) {
                        if (distance < closest) {
                            nearest = candidate;
                            closest = distance;
                        }
                    } else {
                        closest = distance;
                        nearest = candidate;
                    }
                }
            }
        }
        if (!nearest) {
            work->mode[0] = 1;
            work->timer = 0;
        }
        break;
    case 1:
        task->data->value -= work->scale.x;
        if (task->data->value <= 0.f) {
            position.x = 0.f;
            position.y = 0.f;
            position.z = 0.f;
            njPushMatrixEx();
            njUnitMatrix(0);
            njTranslateV(0, &work->position);
            njRotateY(0, work->angles.y);
            njCalcPoint(0, &position, &position);
            njPopMatrix(1);
            angle.x = 0;
            angle.y = work->angles.y;
            angle.z = 0;
            EmitRectangularDust(&position, 30.f, 5.f, &angle, 6.f, 1.f, .5f);
            work->mode[0] = 2;
            task->data->velocity += .5f;
            work->timer = 0;
        }
        break;
    case 2:
        task->data->value += task->data->velocity;
        task->data->velocity = .4f * -task->data->value + .96f * task->data->velocity;
        if (task->data->value <= 0.f) {
            task->data->value = 0.f;
            task->data->velocity = fabsf(task->data->velocity);
        }
        break;
    }
    if (work->collision) {
        work->collision->entries->y =
            prison_lane_prison_prop_motion_collision_shapes[1].center.y + task->data->value;
        CCL_Entry(task);
    }
}

void ObjectWallDisp(Task *task)
{
    Work *work = task->work;
    GJS_OBJECT *object;
    njPushMatrix(0);
    njTranslate(0, work->position.x, work->position.y, work->position.z);
    njRotateY(0, work->angles.y);
    njSetTexture(&prison_lane_ginja_ig001_ig014_models_texture_list);
    object = &prison_lane_ginja_ig001_ig014_models_geometry_object_2;
    late_DrawModel(object->model);
    object = object->child;
    njTranslate(0, 0.f, task->data->value, 0.f);
    late_DrawModel(object->model);
    njPopMatrix(1);
}
/* Original pool includes a trailing zero word. */
const float stg09D_17_scalar_tail = 0.f;
