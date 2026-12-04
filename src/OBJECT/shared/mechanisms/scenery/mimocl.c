/** Aquatic Mine scenery placements with the shared Mimocl collision and draw behavior. */
/* Allocate a rotating scene object, choose its initial phase and spin rate,
   and maintain player proximity while its phase advances. */
#include <samt/core.h>
#include <samt/ninja/njbasic.h>

typedef NJS_VECTOR Vector;
size_assert(NJS_OBJECT, 0x38);
typedef struct Angles {
    int x;
    int y;
    int z;
} Angles;
typedef struct Work {
    unsigned char mode;
    unsigned char submode;
    unsigned char pad2[2];
    signed short flags;
    unsigned short timer;
    Angles angle;
    Vector position;
    Vector scale;
} Work;
typedef struct Task Task;
struct Task {
    unsigned char prefix[0x10];
    void (*update)(Task *);
    void (*display)(Task *);
    void (*destroy)(Task *);
    unsigned char pad1C[0x18];
    Work *work;
    NJS_OBJECT *object;
    void *movement;
    int spin;
};
extern NJS_OBJECT shared_scenery_ginja_and_collision_models_objects;
extern float coalmine_mimocl_float_value;
extern int shared_scenery_ginja_and_collision_models_signed_words;
extern int CheckRangeOut(Task *);
extern int rand(void);
extern int EitherPlayerWithinSphere(Vector *, float);
extern void *syCalloc(int, int);
extern void MimoClDisp(Task *);
extern void LandRemoveMobileEntry(Task *, NJS_OBJECT *);
extern void syFree(void *);
extern void LandAddMobileEntry(unsigned int, Task *, NJS_OBJECT *);
void ObjectMimoclDest(Task *);
void ObjectMimoclExec(Task *);
void ObjectMimocl(Task *task)
{
    Work *work = task->work;
    if (!CheckRangeOut(task)) {
        task->object = syCalloc(1, sizeof(NJS_OBJECT));
        if (task->object) {
            NJS_OBJECT *object;
            unsigned int flags;
            float radius;
            task->display = MimoClDisp;
            task->update = ObjectMimoclExec;
            task->destroy = ObjectMimoclDest;
            work->submode = 0;
            work->timer = (unsigned short)(int)(182.044449f * (360.0f * (0.000030517578125f * (float)rand())));
            task->spin = shared_scenery_ginja_and_collision_models_signed_words + (int)(182.044449f * (coalmine_mimocl_float_value * (0.000030517578125f * (float)rand())));
            object = task->object;
            *object = shared_scenery_ginja_and_collision_models_objects;
            object->evalflags &= ~3;
            object->ang.y = work->angle.y;
            object->ang.z = work->angle.z;
            object->ang.x = 0;
            object->pos.x = work->position.x;
            object->pos.y = work->position.y;
            object->pos.z = work->position.z;
            flags = 0x81;
            radius = 15.0f + object->model->r;
            if (radius > 20.0f) { } else if (radius > 10.0f) flags |= 0x20000000; else if (radius > 3.0f) flags |= 0x40000000; else flags |= 0x60000000;
            LandAddMobileEntry(flags, task, object);
        }
    }
}

void ObjectMimoclDest(Task *task)
{
    if (task->object->model) LandRemoveMobileEntry(task, task->object);
    task->spin = 0;
    syFree(task->object);
    task->object = 0;
}

void ObjectMimoclExec(Task *task)
{
    Work *work = task->work;
    if (!CheckRangeOut(task)) {
        NJS_OBJECT *object;
        work->timer += task->spin;
        object = task->object;
        if (object->model) {
            if (EitherPlayerWithinSphere(&object->pos, 15.0f + object->model->r)) work->flags |= 0x100; else work->flags &= ~0x100;
        }
    }
}

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

/* The shared MIMOCL initializer uses this task tag for its display callback. */
struct Task;

extern NJS_TEXLIST aquatic_mine_miu_loco002_texture_models_texture_list;
extern GJS_OBJECT aquatic_mine_scenery_ginja_and_collision_models_geometry_object_2;

void late_DrawModel(GJS_MODEL *model);

void MimoClDisp(struct Task *legacyTask)
{
    task *tp = (task *)legacyTask;
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    njSetTexture(&aquatic_mine_miu_loco002_texture_models_texture_list);
    object = &aquatic_mine_scenery_ginja_and_collision_models_geometry_object_2;
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    late_DrawModel(object->model);
    object = object->child;
    njTranslateV(NULL, &object->pos);
    njRotateZ(NULL, work->wtimer);
    late_DrawModel(object->model);
    njPopMatrix(1);
}

#include "assets/stg07D/miu_loco002_texture_models.inc"

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#define __cdecl
/* Every retained definition below has a model/mesh count or SDK pointer-graph role. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define VOLUME_TRIANGLE(i0,i1,i2) (i0),(i1),(i2)
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define CNK_VERTEX_INDEX(index) (index)
#define CNK_VERTEX_UV(index,u,v) (index),(u),(v)
extern char aquatic_mine_miu128_loco002_label_3[15];
extern char aquatic_mine_miu64_mo014_label_5[12];
extern char aquatic_mine_miu64_ms003_label_4[12];
extern char aquatic_mine_miu64_ms004_label_2[12];
extern char aquatic_mine_miu64_ms009_label_1[12];
extern char aquatic_mine_pum128_7_label_3[9];
extern char aquatic_mine_pum32_1_label_3[8];
extern NJS_TEXNAME aquatic_mine_miu_loco002_texture_models_texture_list_names[7];
extern NJS_TEXLIST aquatic_mine_miu_loco002_texture_models_texture_list;
extern NJS_POINT3 aquatic_mine_miu_loco002_texture_models_points[53];
extern Uint32 aquatic_mine_scenery_ginja_and_collision_models_geometry_object_1_model_vertex_arrays_2_components[53];

char aquatic_mine_miu128_loco002_label_3[15] __attribute__((aligned(32))) = "miu128_loco002";

char aquatic_mine_miu64_mo014_label_5[12] __attribute__((aligned(4))) = "miu64_mo014";

char aquatic_mine_miu64_ms003_label_4[12] __attribute__((aligned(4))) = "miu64_ms003";

char aquatic_mine_miu64_ms004_label_2[12] __attribute__((aligned(4))) = "miu64_ms004";

char aquatic_mine_miu64_ms009_label_1[12] __attribute__((aligned(4))) = "miu64_ms009";

char aquatic_mine_pum128_7_label_3[9] __attribute__((aligned(4))) = "pum128_7";

char aquatic_mine_pum32_1_label_3[8] __attribute__((aligned(4))) = "pum32_1";

NJS_TEXNAME aquatic_mine_miu_loco002_texture_models_texture_list_names[7] = {
#include "assets/stg07D/aquatic_mine_miu_loco002_texture_models_texture_list_names.inc"
    { aquatic_mine_miu_loco002_texture_models_texture_list_names_fields_0(aquatic_mine_miu128_loco002_label_3) },
    { aquatic_mine_miu_loco002_texture_models_texture_list_names_fields_1(aquatic_mine_miu64_mo014_label_5) },
    { aquatic_mine_miu_loco002_texture_models_texture_list_names_fields_2(aquatic_mine_miu64_ms003_label_4) },
    { aquatic_mine_miu_loco002_texture_models_texture_list_names_fields_3(aquatic_mine_miu64_ms004_label_2) },
    { aquatic_mine_miu_loco002_texture_models_texture_list_names_fields_4(aquatic_mine_miu64_ms009_label_1) },
    { aquatic_mine_miu_loco002_texture_models_texture_list_names_fields_5(aquatic_mine_pum128_7_label_3) },
    { aquatic_mine_miu_loco002_texture_models_texture_list_names_fields_6(aquatic_mine_pum32_1_label_3) },
};

NJS_TEXLIST aquatic_mine_miu_loco002_texture_models_texture_list = {
#include "assets/stg07D/aquatic_mine_miu_loco002_texture_models_texture_list.inc"
    aquatic_mine_miu_loco002_texture_models_texture_list_fields_0(aquatic_mine_miu_loco002_texture_models_texture_list_names)
};

NJS_POINT3 aquatic_mine_miu_loco002_texture_models_points[53] = {
ASSET_aquatic_mine_miu_loco002_texture_models_points
};

Uint32 aquatic_mine_scenery_ginja_and_collision_models_geometry_object_1_model_vertex_arrays_2_components[53] = {
ASSET_aquatic_mine_scenery_ginja_and_collision_models_geometry_object_1_model_vertex_arrays_2_components
};

#include "assets/stg07D/scenery_ginja_and_col.inc"

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "OBJECT/chunk_geometry.h"

extern NJS_POINT3 aquatic_mine_miu_loco002_texture_models_points[53];
extern NJS_TEXLIST aquatic_mine_miu_loco002_texture_models_texture_list;
extern Uint32 aquatic_mine_scenery_ginja_and_collision_models_geometry_object_1_model_vertex_arrays_2_components[53];

NJS_TEX aquatic_mine_scenery_ginja_and_collision_models_geometry_object_1_model_vertex_arrays_3_components[64] = {
ASSET_aquatic_mine_scenery_ginja_and_collision_models_geometry_object_1_model_vertex_arrays_3_components
};

GJS_ARRAY aquatic_mine_scenery_ginja_and_collision_models_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg07D/aquatic_mine_scenery_ginja/and_collision_models_geometry_object_1_model_vertex_arrays.inc"
    and_collision_models_geometry_object_1_model_vertex_arrays_fields_0(aquatic_mine_miu_loco002_texture_models_points, aquatic_mine_scenery_ginja_and_collision_models_geometry_object_1_model_vertex_arrays_2_components, aquatic_mine_scenery_ginja_and_collision_models_geometry_object_1_model_vertex_arrays_3_components),
};

GJS_MATERIAL aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_1_1_materials[10] = {
ASSET_aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_1_1_materials
};

GJS_MATERIAL aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_1_2_materials[2] = {
ASSET_aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_1_2_materials
};

GJS_MATERIAL aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_1_3_materials[1] = {
ASSET_aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_1_3_materials
};

Uint8 aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_1_1_display_list
};

Uint8 aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_1_2_display_list[160] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_1_2_display_list
};

Uint8 aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_1_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_1_3_display_list
};

GJS_MESHSET aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_1[3] = {
#include "assets/stg07D/aquatic/mine_scenery_ginja_and_collision_models_geometry_meshes_1.inc"
    { mine_scenery_ginja_and_collision_models_geometry_meshes_1_fields_0(aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_1_1_materials, aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_1_1_display_list) },
    { mine_scenery_ginja_and_collision_models_geometry_meshes_1_fields_1(aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_1_2_materials, aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_1_2_display_list) },
    { mine_scenery_ginja_and_collision_models_geometry_meshes_1_fields_2(aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_1_3_materials, aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_1_3_display_list) },
};

GJS_MODEL aquatic_mine_scenery_ginja_and_collision_models_geometry_object_1_model = {
#include "assets/stg07D/aquatic_mine/scenery_ginja_and_collision_models_geometry_object_1_model.inc"
    scenery_ginja_and_collision_models_geometry_object_1_model_fields_0(aquatic_mine_scenery_ginja_and_collision_models_geometry_object_1_model_vertex_arrays, aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_1)
};

GJS_OBJECT aquatic_mine_scenery_ginja_and_collision_models_geometry_object_1 = {
#include "assets/stg07D/aquatic/mine_scenery_ginja_and_collision_models_geometry_object_1.inc"
    mine_scenery_ginja_and_collision_models_geometry_object_1_fields_0(&aquatic_mine_scenery_ginja_and_collision_models_geometry_object_1_model)
};

NJS_POINT3 aquatic_mine_scenery_ginja_and_collision_models_geometry_object_2_model_vertex_arrays_1_components[73] = {
ASSET_aquatic_mine_scenery_ginja_and_collision_models_geometry_object_2_model_vertex_arrays_1_components
};

Uint32 aquatic_mine_scenery_ginja_and_collision_models_geometry_object_2_model_vertex_arrays_2_components[73] = {
ASSET_aquatic_mine_scenery_ginja_and_collision_models_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX aquatic_mine_scenery_ginja_and_collision_models_geometry_object_2_model_vertex_arrays_3_components[114] = {
ASSET_aquatic_mine_scenery_ginja_and_collision_models_geometry_object_2_model_vertex_arrays_3_components
};

GJS_ARRAY aquatic_mine_scenery_ginja_and_collision_models_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg07D/aquatic_mine_scenery_ginja/and_collision_models_geometry_object_2_model_vertex_arrays.inc"
    and_collision_models_geometry_object_2_model_vertex_arrays_fields_0(aquatic_mine_scenery_ginja_and_collision_models_geometry_object_2_model_vertex_arrays_1_components, aquatic_mine_scenery_ginja_and_collision_models_geometry_object_2_model_vertex_arrays_2_components, aquatic_mine_scenery_ginja_and_collision_models_geometry_object_2_model_vertex_arrays_3_components),
};

GJS_MATERIAL aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_2_1_materials[10] = {
ASSET_aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_2_1_materials
};

GJS_MATERIAL aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_2_2_materials[1] = {
ASSET_aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_2_2_materials
};

GJS_MATERIAL aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_2_3_materials[2] = {
ASSET_aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_2_3_materials
};

Uint8 aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_2_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_2_1_display_list
};

Uint8 aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_2_2_display_list[224] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_2_2_display_list
};

Uint8 aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_2_3_display_list[160] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_2_3_display_list
};

GJS_MESHSET aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_2[3] = {
#include "assets/stg07D/aquatic/mine_scenery_ginja_and_collision_models_geometry_meshes_2.inc"
    { mine_scenery_ginja_and_collision_models_geometry_meshes_2_fields_0(aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_2_1_materials, aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_2_1_display_list) },
    { mine_scenery_ginja_and_collision_models_geometry_meshes_2_fields_1(aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_2_2_materials, aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_2_2_display_list) },
    { mine_scenery_ginja_and_collision_models_geometry_meshes_2_fields_2(aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_2_3_materials, aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_2_3_display_list) },
};

GJS_MATERIAL aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_3_1_materials[10] = {
ASSET_aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_3_1_materials
};

Uint8 aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_3_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_3_1_display_list
};

GJS_MESHSET aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_3[1] = {
#include "assets/stg07D/aquatic/mine_scenery_ginja_and_collision_models_geometry_meshes_3.inc"
    { mine_scenery_ginja_and_collision_models_geometry_meshes_3_fields_0(aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_3_1_materials, aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_3_1_display_list) },
};

GJS_MODEL aquatic_mine_scenery_ginja_and_collision_models_geometry_object_2_model = {
#include "assets/stg07D/aquatic_mine/scenery_ginja_and_collision_models_geometry_object_2_model.inc"
    scenery_ginja_and_collision_models_geometry_object_2_model_fields_0(aquatic_mine_scenery_ginja_and_collision_models_geometry_object_2_model_vertex_arrays, aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_2, aquatic_mine_scenery_ginja_and_collision_models_geometry_meshes_3)
};

GJS_OBJECT aquatic_mine_scenery_ginja_and_collision_models_geometry_object_2 = {
#include "assets/stg07D/aquatic/mine_scenery_ginja_and_collision_models_geometry_object_2.inc"
    mine_scenery_ginja_and_collision_models_geometry_object_2_fields_0(&aquatic_mine_scenery_ginja_and_collision_models_geometry_object_2_model, &aquatic_mine_scenery_ginja_and_collision_models_geometry_object_1)
};

NJS_MATERIAL aquatic_mine_scenery_ginja_and_collision_models_materials[1] = {
ASSET_aquatic_mine_scenery_ginja_and_collision_models_materials
};

Sint16 aquatic_mine_scenery_ginja_and_collision_models_model_meshes_1_indices[29] = {
ASSET_aquatic_mine_scenery_ginja_and_collision_models_model_meshes_1_indices
};

NJS_MESHSET_GC24 aquatic_mine_scenery_ginja_and_collision_models_model_meshes[1] = {
#include "assets/stg07D/aquatic_mine_scenery_ginja_and_collision_mod_s_model_meshes.inc"
aquatic_mine_scenery_ginja_and_collision_mod_s_model_meshes_fields_0(aquatic_mine_scenery_ginja_and_collision_models_model_meshes_1_indices)
};

NJS_POINT3 aquatic_mine_scenery_ginja_and_collision_models_model_points[18] = {
ASSET_aquatic_mine_scenery_ginja_and_collision_models_model_points
};

NJS_VECTOR aquatic_mine_scenery_ginja_and_collision_models_model_normals[18] = {
ASSET_aquatic_mine_scenery_ginja_and_collision_models_model_normals
};

NJS_MODEL aquatic_mine_scenery_ginja_and_collision_models_model = {
#include "assets/stg07D/aquatic_mine_scenery_ginja_and_collision_models_model.inc"
    aquatic_mine_scenery_ginja_and_collision_models_model_fields_0(aquatic_mine_scenery_ginja_and_collision_models_model_points, aquatic_mine_scenery_ginja_and_collision_models_model_normals, (NJS_MESHSET*)&aquatic_mine_scenery_ginja_and_collision_models_model_meshes, aquatic_mine_scenery_ginja_and_collision_models_materials)
};

NJS_OBJECT shared_scenery_ginja_and_collision_models_objects = {
#include "assets/stg07D/shared_scenery_ginja_and_collision_models_objects.inc"
    shared_scenery_ginja_and_collision_models_objects_fields_0(&aquatic_mine_scenery_ginja_and_collision_models_model, NULL, NULL)
};

NJS_TEXLIST *aquatic_mine_scenery_ginja_and_collision_models_texture_lists[2] = { &aquatic_mine_miu_loco002_texture_models_texture_list, NULL };

int shared_scenery_ginja_and_collision_models_signed_words =
ASSET_shared_scenery_ginja_and_collision_models_signed_words
;

#include "assets/stg07D/fixture_spin_and_text.inc"

#include "sa2b_types.h"

f32 coalmine_mimocl_float_value =
ASSET_lbl_7_data_362B0
;
char aquatic_mine_tx_mine001_label[11] __attribute__((aligned(8))) = "tx_mine001";
char aquatic_mine_tx_mine002_label[11] __attribute__((aligned(4))) = "tx_mine002";
char aquatic_mine_tx_mine003_label[11] __attribute__((aligned(4))) = "tx_mine003";
char aquatic_mine_tx_mine004_label[11] __attribute__((aligned(4))) = "tx_mine004";
char aquatic_mine_tx_mine005_label[11] __attribute__((aligned(4))) = "tx_mine005";
char aquatic_mine_tx_mine006_label[11] __attribute__((aligned(4))) = "tx_mine006";
