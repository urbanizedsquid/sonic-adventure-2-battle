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

extern NJS_TEXLIST aquatic_mine_2p_miu_loco_texture_list;
extern GJS_OBJECT aquatic_mine_2p_miu_loco_object_02;

void late_DrawModel(GJS_MODEL *model);

void MimoClDisp(struct Task *legacyTask)
{
    task *tp = (task *)legacyTask;
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    njSetTexture(&aquatic_mine_2p_miu_loco_texture_list);
    object = &aquatic_mine_2p_miu_loco_object_02;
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

#include "assets/stg49D/miu_loco_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

/* Miu textures, draw models and collision. */
size_assert(GJS_ARRAY, 16);
size_assert(GJS_MATERIAL, 8);
size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);
size_assert(GJS_OBJECT, 56);

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

char aquatic_mine_2p_miu_loco_miu128_loco002_name[15] __attribute__((aligned(4))) = "miu128_loco002";

char aquatic_mine_2p_miu_loco_miu64_mo014_name[12] __attribute__((aligned(4))) = "miu64_mo014";

char aquatic_mine_2p_miu_loco_miu64_ms003_name[12] __attribute__((aligned(4))) = "miu64_ms003";

char aquatic_mine_2p_miu_loco_miu64_ms004_name[12] __attribute__((aligned(4))) = "miu64_ms004";

char aquatic_mine_2p_miu_loco_miu64_ms009_name[12] __attribute__((aligned(4))) = "miu64_ms009";

char aquatic_mine_2p_miu_loco_pum128_7_name[9] __attribute__((aligned(4))) = "pum128_7";

char aquatic_mine_2p_miu_loco_pum32_1_name[8] __attribute__((aligned(4))) = "pum32_1";

NJS_TEXNAME aquatic_mine_2p_miu_loco_texture_names[7] = {
#include "assets/stg49D/aquatic_mine_2p_miu_loco_texture_names.inc"
    { aquatic_mine_2p_miu_loco_texture_names_fields_0(aquatic_mine_2p_miu_loco_miu128_loco002_name) },
    { aquatic_mine_2p_miu_loco_texture_names_fields_1(aquatic_mine_2p_miu_loco_miu64_mo014_name) },
    { aquatic_mine_2p_miu_loco_texture_names_fields_2(aquatic_mine_2p_miu_loco_miu64_ms003_name) },
    { aquatic_mine_2p_miu_loco_texture_names_fields_3(aquatic_mine_2p_miu_loco_miu64_ms004_name) },
    { aquatic_mine_2p_miu_loco_texture_names_fields_4(aquatic_mine_2p_miu_loco_miu64_ms009_name) },
    { aquatic_mine_2p_miu_loco_texture_names_fields_5(aquatic_mine_2p_miu_loco_pum128_7_name) },
    { aquatic_mine_2p_miu_loco_texture_names_fields_6(aquatic_mine_2p_miu_loco_pum32_1_name) },
};

NJS_TEXLIST aquatic_mine_2p_miu_loco_texture_list = {
#include "assets/stg49D/aquatic_mine_2p_miu_loco_texture_list.inc"
    aquatic_mine_2p_miu_loco_texture_list_fields_0(aquatic_mine_2p_miu_loco_texture_names)
};

NJS_POINT3 aquatic_mine_2p_miu_loco_01_vertex_arrays_positions[53] = {
ASSET_aquatic_mine_2p_miu_loco_01_vertex_arrays_positions
};

Uint32 aquatic_mine_2p_miu_loco_01_vertex_arrays_colors_01[53] = {
ASSET_aquatic_mine_2p_miu_loco_01_vertex_arrays_colors_01
};

NJS_TEX aquatic_mine_2p_miu_loco_01_vertex_arrays_uvs_02[64] = {
ASSET_aquatic_mine_2p_miu_loco_01_vertex_arrays_uvs_02
};

GJS_ARRAY aquatic_mine_2p_miu_loco_01_vertex_arrays[4] = {
#include "assets/stg49D/aquatic_mine_2p_miu_loco_01_vertex_arrays.inc"
    { aquatic_mine_2p_miu_loco_01_vertex_arrays_fields_0(aquatic_mine_2p_miu_loco_01_vertex_arrays_positions) },
    { aquatic_mine_2p_miu_loco_01_vertex_arrays_fields_1(aquatic_mine_2p_miu_loco_01_vertex_arrays_colors_01) },
    { aquatic_mine_2p_miu_loco_01_vertex_arrays_fields_2(aquatic_mine_2p_miu_loco_01_vertex_arrays_uvs_02) },
    { aquatic_mine_2p_miu_loco_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_2p_miu_loco_01_opaque_mesh_sets_mesh_materials[10] = {
ASSET_aquatic_mine_2p_miu_loco_01_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL aquatic_mine_2p_miu_loco_01_opaque_mesh_sets_mesh_materials_01[2] = {
ASSET_aquatic_mine_2p_miu_loco_01_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL aquatic_mine_2p_miu_loco_01_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_aquatic_mine_2p_miu_loco_01_opaque_mesh_sets_mesh_materials_02
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 aquatic_mine_2p_miu_loco_01_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_miu_loco_01_opaque_mesh_sets_display_list
};

Uint8 aquatic_mine_2p_miu_loco_01_opaque_mesh_sets_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_miu_loco_01_opaque_mesh_sets_display_list_01
};

Uint8 aquatic_mine_2p_miu_loco_01_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_miu_loco_01_opaque_mesh_sets_display_list_02
};

GJS_MESHSET aquatic_mine_2p_miu_loco_01_opaque_mesh_sets[3] = {
#include "assets/stg49D/aquatic_mine_2p_miu_loco_01_opaque_mesh_sets.inc"
    { aquatic_mine_2p_miu_loco_01_opaque_mesh_sets_fields_0(aquatic_mine_2p_miu_loco_01_opaque_mesh_sets_mesh_materials, aquatic_mine_2p_miu_loco_01_opaque_mesh_sets_display_list) },
    { aquatic_mine_2p_miu_loco_01_opaque_mesh_sets_fields_1(aquatic_mine_2p_miu_loco_01_opaque_mesh_sets_mesh_materials_01, aquatic_mine_2p_miu_loco_01_opaque_mesh_sets_display_list_01) },
    { aquatic_mine_2p_miu_loco_01_opaque_mesh_sets_fields_2(aquatic_mine_2p_miu_loco_01_opaque_mesh_sets_mesh_materials_02, aquatic_mine_2p_miu_loco_01_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL aquatic_mine_2p_miu_loco_01_model = {
#include "assets/stg49D/aquatic_mine_2p_miu_loco_01_model.inc"
    aquatic_mine_2p_miu_loco_01_model_fields_0(aquatic_mine_2p_miu_loco_01_vertex_arrays, NULL, aquatic_mine_2p_miu_loco_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT aquatic_mine_2p_miu_loco_object_01 = {
#include "assets/stg49D/aquatic_mine_2p_miu_loco_object_01.inc"
    aquatic_mine_2p_miu_loco_object_01_fields_0(&aquatic_mine_2p_miu_loco_01_model, NULL, NULL)
};

NJS_POINT3 aquatic_mine_2p_miu_loco_02_vertex_arrays_positions[73] = {
ASSET_aquatic_mine_2p_miu_loco_02_vertex_arrays_positions
};

Uint32 aquatic_mine_2p_miu_loco_02_vertex_arrays_colors_01[73] = {
ASSET_aquatic_mine_2p_miu_loco_02_vertex_arrays_colors_01
};

NJS_TEX aquatic_mine_2p_miu_loco_02_vertex_arrays_uvs_02[114] = {
ASSET_aquatic_mine_2p_miu_loco_02_vertex_arrays_uvs_02
};

GJS_ARRAY aquatic_mine_2p_miu_loco_02_vertex_arrays[4] = {
#include "assets/stg49D/aquatic_mine_2p_miu_loco_02_vertex_arrays.inc"
    { aquatic_mine_2p_miu_loco_02_vertex_arrays_fields_0(aquatic_mine_2p_miu_loco_02_vertex_arrays_positions) },
    { aquatic_mine_2p_miu_loco_02_vertex_arrays_fields_1(aquatic_mine_2p_miu_loco_02_vertex_arrays_colors_01) },
    { aquatic_mine_2p_miu_loco_02_vertex_arrays_fields_2(aquatic_mine_2p_miu_loco_02_vertex_arrays_uvs_02) },
    { aquatic_mine_2p_miu_loco_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL aquatic_mine_2p_miu_loco_02_opaque_mesh_sets_mesh_materials[10] = {
ASSET_aquatic_mine_2p_miu_loco_02_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL aquatic_mine_2p_miu_loco_02_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_aquatic_mine_2p_miu_loco_02_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL aquatic_mine_2p_miu_loco_02_opaque_mesh_sets_mesh_materials_02[2] = {
ASSET_aquatic_mine_2p_miu_loco_02_opaque_mesh_sets_mesh_materials_02
};

Uint8 aquatic_mine_2p_miu_loco_02_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_miu_loco_02_opaque_mesh_sets_display_list
};

Uint8 aquatic_mine_2p_miu_loco_02_opaque_mesh_sets_display_list_01[224] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_miu_loco_02_opaque_mesh_sets_display_list_01
};

Uint8 aquatic_mine_2p_miu_loco_02_opaque_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_miu_loco_02_opaque_mesh_sets_display_list_02
};

GJS_MESHSET aquatic_mine_2p_miu_loco_02_opaque_mesh_sets[3] = {
#include "assets/stg49D/aquatic_mine_2p_miu_loco_02_opaque_mesh_sets.inc"
    { aquatic_mine_2p_miu_loco_02_opaque_mesh_sets_fields_0(aquatic_mine_2p_miu_loco_02_opaque_mesh_sets_mesh_materials, aquatic_mine_2p_miu_loco_02_opaque_mesh_sets_display_list) },
    { aquatic_mine_2p_miu_loco_02_opaque_mesh_sets_fields_1(aquatic_mine_2p_miu_loco_02_opaque_mesh_sets_mesh_materials_01, aquatic_mine_2p_miu_loco_02_opaque_mesh_sets_display_list_01) },
    { aquatic_mine_2p_miu_loco_02_opaque_mesh_sets_fields_2(aquatic_mine_2p_miu_loco_02_opaque_mesh_sets_mesh_materials_02, aquatic_mine_2p_miu_loco_02_opaque_mesh_sets_display_list_02) },
};

GJS_MATERIAL aquatic_mine_2p_miu_loco_02_transparent_mesh_sets_mesh_materials[10] = {
ASSET_aquatic_mine_2p_miu_loco_02_transparent_mesh_sets_mesh_materials
};

Uint8 aquatic_mine_2p_miu_loco_02_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_2p_miu_loco_02_transparent_mesh_sets_display_list
};

GJS_MESHSET aquatic_mine_2p_miu_loco_02_transparent_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_miu_loco_02_transparent_mesh_sets.inc"
    { aquatic_mine_2p_miu_loco_02_transparent_mesh_sets_fields_0(aquatic_mine_2p_miu_loco_02_transparent_mesh_sets_mesh_materials, aquatic_mine_2p_miu_loco_02_transparent_mesh_sets_display_list) },
};

GJS_MODEL aquatic_mine_2p_miu_loco_02_model = {
#include "assets/stg49D/aquatic_mine_2p_miu_loco_02_model.inc"
    aquatic_mine_2p_miu_loco_02_model_fields_0(aquatic_mine_2p_miu_loco_02_vertex_arrays, NULL, aquatic_mine_2p_miu_loco_02_opaque_mesh_sets, aquatic_mine_2p_miu_loco_02_transparent_mesh_sets)
};

GJS_OBJECT aquatic_mine_2p_miu_loco_object_02 = {
#include "assets/stg49D/aquatic_mine_2p_miu_loco_object_02.inc"
    aquatic_mine_2p_miu_loco_object_02_fields_0(&aquatic_mine_2p_miu_loco_02_model, &aquatic_mine_2p_miu_loco_object_01, NULL)
};

NJS_MATERIAL aquatic_mine_2p_miu_loco_03_materials[1] = {
ASSET_aquatic_mine_2p_miu_loco_03_materials
};

Sint16 aquatic_mine_2p_miu_loco_mesh_sets_polygon_indices[30] = {
ASSET_aquatic_mine_2p_miu_loco_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 aquatic_mine_2p_miu_loco_mesh_sets[1] = {
#include "assets/stg49D/aquatic_mine_2p_miu_loco_mesh_sets.inc"
    { aquatic_mine_2p_miu_loco_mesh_sets_fields_0(aquatic_mine_2p_miu_loco_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 aquatic_mine_2p_miu_loco_03_positions[18] = {
ASSET_aquatic_mine_2p_miu_loco_03_positions
};

NJS_VECTOR aquatic_mine_2p_miu_loco_03_normals[18] = {
ASSET_aquatic_mine_2p_miu_loco_03_normals
};

NJS_MODEL aquatic_mine_2p_miu_loco_model = {
#include "assets/stg49D/aquatic_mine_2p_miu_loco_model.inc"
    aquatic_mine_2p_miu_loco_model_fields_0(aquatic_mine_2p_miu_loco_03_positions, aquatic_mine_2p_miu_loco_03_normals, (NJS_MESHSET*)&aquatic_mine_2p_miu_loco_mesh_sets, aquatic_mine_2p_miu_loco_03_materials)
};

NJS_OBJECT shared_scenery_ginja_and_collision_models_objects = {
#include "assets/stg49D/shared_scenery_ginja_and_collision_models_objects.inc"
    shared_scenery_ginja_and_collision_models_objects_fields_0(&aquatic_mine_2p_miu_loco_model, NULL, NULL)
};

NJS_TEXLIST *aquatic_mine_2p_miu_loco_texture_list_table[2] = {
#include "assets/stg49D/aquatic_mine_2p_miu_loco_texture_list_table.inc"
    aquatic_mine_2p_miu_loco_texture_list_table_fields_0(&aquatic_mine_2p_miu_loco_texture_list),
};
int shared_scenery_ginja_and_collision_models_signed_words =
ASSET_shared_scenery_ginja_and_collision_models_signed_words
;
Float coalmine_mimocl_float_value =
ASSET_lbl_7_data_362B0
;
