/** Lost Colony rotating platform with a placed spin rate and solid collision. */
#include "assets/stg27D/rotating_collision_task.inc"

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
extern int32_t CheckRangeOut(task *tp);
extern void VariantDisplay(task *);
extern void ObjectContExec(task *);
extern CCL_INFO lost_colony_miu_ginja_models_collision_shapes[];
void ObjectContDest(task *);
void ObjectCont(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->disp = VariantDisplay;
        tp->exec = ObjectContExec;
        tp->dest = ObjectContDest;
        CCL_Init(tp, lost_colony_miu_ginja_models_collision_shapes, 1, 4);
    }
}



void ObjectContDest(task *tp)
{
}


const float lost_colony_rotating_collision_task_parameters[2] = {
    ASSET_lost_colony_rotating_collision_task_parameters};

/** Advances the prop's rotation while keeping it available to player collision. */
void ObjectContExec(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;

    CCL_Entry(tp);
    work->wtimer += (int)(lost_colony_rotating_collision_task_parameters[0] * work->scl.x);
}



#include <MAIN/clipped_model_api.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/task.h>
#include <stddef.h>

#include <common/stage_model_table.h>
#include <sa2b_types.h>

extern NJS_TEXLIST lost_colony_variant_textures;
extern GJS_OBJECT lost_colony_miu_ginja_models_ginja_objects;
extern StageModelTable lost_colony_variant_table;

void late_DrawModel(GJS_MODEL *);
s32 CheckRangeOut(task *);
void StageModelTableInitialize(task *);

void VariantDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&lost_colony_variant_textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->wtimer);
    late_DrawModel(lost_colony_miu_ginja_models_ginja_objects.model);
    njPopMatrixEx();
}

void ObjectKazobj(task *tp)
{
    if (CheckRangeOut(tp))
    {
        return;
    }

    tp->mwp = (motionwk *)&lost_colony_variant_table;
    StageModelTableInitialize(tp);
}

s32 CheckRangeOut(task *tp);
void SetConditionFlag(task *tp, s8 flag);
void late_DrawModel(GJS_MODEL *model);

#include <MAIN/set_user_flag.h>

void StageModelTableUpdate(task *tp);
void StageCatalogActorDestroy(task *tp);

void StageModelTableInitialize(task *tp)
{
    taskwk *work = tp->twp;
    StageModelEntry *entry;

    tp->exec = StageModelTableUpdate;
    tp->dest = StageCatalogActorDestroy;
    if (work->scl.x < 0.0f)
        work->scl.x = 0.0f;
    if ((s32)work->scl.x > ((StageModelTable *)tp->mwp)->count - 1)
        work->scl.x = ((StageModelTable *)tp->mwp)->count - 1;
    entry = &((StageModelTable *)tp->mwp)->entries[(s32)work->scl.x];
    if (entry->collision) {
        if (entry->flags & 8) {
            s32 index;
            CCL_Init(tp, entry->collision, entry->collisionCount * 2, CID_OBJECT);
            for (index = 0; index < entry->collisionCount; ++index)
                work->cwp->info[index + entry->collisionCount].attr |= 0x10;
        } else {
            CCL_Init(tp, entry->collision, entry->collisionCount, CID_OBJECT);
        }
    }
    tp->disp = entry->display;
    if (tp->ocp)
        work->smode = GetSetObjectUserFlag(tp);
}

void StageCatalogActorDestroy(task *tp)
{
    taskwk *work = tp->twp;

    tp->mwp = NULL;
    tp->awp = NULL;
    tp->fwp = NULL;
    if (tp->ocp)
        SetConditionFlag(tp, work->smode);
}

void StageModelTableUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        StageModelEntry *entry = &((StageModelTable *)tp->mwp)->entries[(s32)work->scl.x];
        if (entry->update) {
            entry->update(tp, work, entry);
        } else if (work->cwp) {
            CCL_Entry(tp);
        }
    }
}

void StageModelTableDisplay(task *tp)
{
    taskwk *work = tp->twp;
    StageModelEntry *entries = ((StageModelTable *)tp->mwp)->entries;
    s32 index = (s32)work->scl.x;
    StageModelEntry *entry = &entries[index];

    njSetTexture(entry->textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    if (entry->flags & 0x8000) {
        ds_DrawModelClip(entry->clip);
    } else {
        late_DrawModel(entry->object->model);
    }
    njPopMatrixEx();
}

void StageModelTableDisplayWithoutFog(task *tp)
{
    taskwk *work = tp->twp;
    StageModelEntry *entries = ((StageModelTable *)tp->mwp)->entries;
    s32 index = (s32)work->scl.x;
    StageModelEntry *entry = &entries[index];

    njSetTexture(entry->textures);
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    if (entry->flags & 0x8000) {
        ds_DrawModelClip(entry->clip);
    } else {
        late_DrawModel(entry->object->model);
    }
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}

#include "assets/stg27D/miu_ginja_models.inc"
#include "assets/stg27D/miu_ginja_models_collision_shapes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern char lost_colony_miu128_cg009_label_2[13];
extern char lost_colony_miu128_cg010_label_3[13];
extern char lost_colony_miu128_cg017_label_4[13];
extern char lost_colony_miu256_cg001_label_3[13];
extern char lost_colony_miu256_cg004_label_2[13];
extern char lost_colony_miu256_cg006_label_1[13];
extern char lost_colony_miu64_cg004_label_4[12];
extern char lost_colony_miu64_cg009_label_3[12];
extern char lost_colony_miu64_cg020_label_3[12];
extern NJS_TEXNAME lost_colony_miu_ginja_models_texture_names[9];
extern NJS_TEXLIST lost_colony_variant_textures;
extern NJS_POINT3 lost_colony_miu_ginja_models_points[60];
extern NJS_VECTOR lost_colony_miu_ginja_models_vectors[60];
extern NJS_TEX lost_colony_miu_ginja_models_texcoords[156];
extern GJS_ARRAY lost_colony_miu_ginja_models_vertex_arrays[4];
extern GJS_MATERIAL lost_colony_miu_ginja_models_ginja_materials_1[10];
extern GJS_MATERIAL lost_colony_miu_ginja_models_ginja_materials_2[1];
extern GJS_MATERIAL lost_colony_miu_ginja_models_ginja_materials_3[1];
extern GJS_MATERIAL lost_colony_miu_ginja_models_ginja_materials_4[1];
extern GJS_MATERIAL lost_colony_miu_ginja_models_ginja_materials_5[1];
extern GJS_MATERIAL lost_colony_miu_ginja_models_ginja_materials_6[1];
extern GJS_MATERIAL lost_colony_miu_ginja_models_ginja_materials_7[1];
extern GJS_MATERIAL lost_colony_miu_ginja_models_ginja_materials_8[1];
extern GJS_MATERIAL lost_colony_miu_ginja_models_ginja_materials_9[1];
extern Uint8 lost_colony_miu_ginja_models_bytes_1[32];
extern Uint8 lost_colony_miu_ginja_models_bytes_2[64];
extern Uint8 lost_colony_miu_ginja_models_bytes_3[128];
extern Uint8 lost_colony_miu_ginja_models_bytes_4[96];
extern Uint8 lost_colony_miu_ginja_models_bytes_5[64];
extern Uint8 lost_colony_miu_ginja_models_bytes_6[64];
extern Uint8 lost_colony_miu_ginja_models_bytes_7[128];
extern Uint8 lost_colony_miu_ginja_models_bytes_8[32];
extern Uint8 lost_colony_miu_ginja_models_bytes_9[160];
extern GJS_MESHSET lost_colony_miu_ginja_models_ginja_mesh_sets[9];
extern GJS_MODEL lost_colony_miu_ginja_models_ginja_models;
extern GJS_OBJECT lost_colony_miu_ginja_models_ginja_objects;

char lost_colony_miu128_cg009_label_2[13] __attribute__((aligned(4))) = "miu128_cg009";

char lost_colony_miu128_cg010_label_3[13] __attribute__((aligned(4))) = "miu128_cg010";

char lost_colony_miu128_cg017_label_4[13] __attribute__((aligned(4))) = "miu128_cg017";

char lost_colony_miu256_cg001_label_3[13] __attribute__((aligned(4))) = "miu256_cg001";

char lost_colony_miu256_cg004_label_2[13] __attribute__((aligned(4))) = "miu256_cg004";

char lost_colony_miu256_cg006_label_1[13] __attribute__((aligned(4))) = "miu256_cg006";

char lost_colony_miu64_cg004_label_4[12] __attribute__((aligned(4))) = "miu64_cg004";

char lost_colony_miu64_cg009_label_3[12] __attribute__((aligned(4))) = "miu64_cg009";

char lost_colony_miu64_cg020_label_3[12] __attribute__((aligned(4))) = "miu64_cg020";

NJS_TEXNAME lost_colony_miu_ginja_models_texture_names[9] = {
#include "assets/stg27D/lost_colony_miu_ginja_models_texture_names.inc"
    {lost_colony_miu_ginja_models_texture_names_fields_0(lost_colony_miu128_cg009_label_2)},
    {lost_colony_miu_ginja_models_texture_names_fields_1(lost_colony_miu128_cg010_label_3)},
    {lost_colony_miu_ginja_models_texture_names_fields_2(lost_colony_miu128_cg017_label_4)},
    {lost_colony_miu_ginja_models_texture_names_fields_3(lost_colony_miu256_cg001_label_3)},
    {lost_colony_miu_ginja_models_texture_names_fields_4(lost_colony_miu256_cg004_label_2)},
    {lost_colony_miu_ginja_models_texture_names_fields_5(lost_colony_miu256_cg006_label_1)},
    {lost_colony_miu_ginja_models_texture_names_fields_6(lost_colony_miu64_cg004_label_4)},
    {lost_colony_miu_ginja_models_texture_names_fields_7(lost_colony_miu64_cg009_label_3)},
    {lost_colony_miu_ginja_models_texture_names_fields_8(lost_colony_miu64_cg020_label_3)},
};

NJS_TEXLIST lost_colony_variant_textures = {
#include "assets/stg27D/lost_colony_variant_textures.inc"
    lost_colony_variant_textures_fields_0(lost_colony_miu_ginja_models_texture_names)};

NJS_POINT3 lost_colony_miu_ginja_models_points[60] = {ASSET_lost_colony_miu_ginja_models_points};

NJS_VECTOR lost_colony_miu_ginja_models_vectors[60] = {ASSET_lost_colony_miu_ginja_models_vectors};

NJS_TEX lost_colony_miu_ginja_models_texcoords[156] = {
    ASSET_lost_colony_miu_ginja_models_texcoords};

GJS_ARRAY lost_colony_miu_ginja_models_vertex_arrays[4] = {
#include "assets/stg27D/lost_colony_miu_ginja_models_vertex_arrays.inc"
    {lost_colony_miu_ginja_models_vertex_arrays_fields_0(lost_colony_miu_ginja_models_points)},
    {lost_colony_miu_ginja_models_vertex_arrays_fields_1(lost_colony_miu_ginja_models_vectors)},
    {lost_colony_miu_ginja_models_vertex_arrays_fields_2(lost_colony_miu_ginja_models_texcoords)},
    {lost_colony_miu_ginja_models_vertex_arrays_fields_3(NULL)},
};

GJS_MATERIAL lost_colony_miu_ginja_models_ginja_materials_1[10] = {
    ASSET_lost_colony_miu_ginja_models_ginja_materials_1};

GJS_MATERIAL lost_colony_miu_ginja_models_ginja_materials_2[1] = {
    ASSET_lost_colony_miu_ginja_models_ginja_materials_2};

GJS_MATERIAL lost_colony_miu_ginja_models_ginja_materials_3[1] = {
    ASSET_lost_colony_miu_ginja_models_ginja_materials_3};

GJS_MATERIAL lost_colony_miu_ginja_models_ginja_materials_4[1] = {
    ASSET_lost_colony_miu_ginja_models_ginja_materials_4};

GJS_MATERIAL lost_colony_miu_ginja_models_ginja_materials_5[1] = {
    ASSET_lost_colony_miu_ginja_models_ginja_materials_5};

GJS_MATERIAL lost_colony_miu_ginja_models_ginja_materials_6[1] = {
    ASSET_lost_colony_miu_ginja_models_ginja_materials_6};

GJS_MATERIAL lost_colony_miu_ginja_models_ginja_materials_7[1] = {
    ASSET_lost_colony_miu_ginja_models_ginja_materials_7};

GJS_MATERIAL lost_colony_miu_ginja_models_ginja_materials_8[1] = {
    ASSET_lost_colony_miu_ginja_models_ginja_materials_8};

GJS_MATERIAL lost_colony_miu_ginja_models_ginja_materials_9[1] = {
    ASSET_lost_colony_miu_ginja_models_ginja_materials_9};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 lost_colony_miu_ginja_models_bytes_1[32]
    __attribute__((aligned(32))) = {ASSET_lost_colony_miu_ginja_models_bytes_1};

Uint8 lost_colony_miu_ginja_models_bytes_2[64]
    __attribute__((aligned(32))) = {ASSET_lost_colony_miu_ginja_models_bytes_2};

Uint8 lost_colony_miu_ginja_models_bytes_3[128]
    __attribute__((aligned(32))) = {ASSET_lost_colony_miu_ginja_models_bytes_3};

Uint8 lost_colony_miu_ginja_models_bytes_4[96]
    __attribute__((aligned(32))) = {ASSET_lost_colony_miu_ginja_models_bytes_4};

Uint8 lost_colony_miu_ginja_models_bytes_5[64]
    __attribute__((aligned(32))) = {ASSET_lost_colony_miu_ginja_models_bytes_5};

Uint8 lost_colony_miu_ginja_models_bytes_6[64]
    __attribute__((aligned(32))) = {ASSET_lost_colony_miu_ginja_models_bytes_6};

Uint8 lost_colony_miu_ginja_models_bytes_7[128]
    __attribute__((aligned(32))) = {ASSET_lost_colony_miu_ginja_models_bytes_7};

Uint8 lost_colony_miu_ginja_models_bytes_8[32]
    __attribute__((aligned(32))) = {ASSET_lost_colony_miu_ginja_models_bytes_8};

Uint8 lost_colony_miu_ginja_models_bytes_9[160]
    __attribute__((aligned(32))) = {ASSET_lost_colony_miu_ginja_models_bytes_9};

GJS_MESHSET lost_colony_miu_ginja_models_ginja_mesh_sets[9] = {
#include "assets/stg27D/lost_colony_miu_ginja_models_ginja_mesh_sets.inc"
    {lost_colony_miu_ginja_models_ginja_mesh_sets_fields_0(
        lost_colony_miu_ginja_models_ginja_materials_1, lost_colony_miu_ginja_models_bytes_1)},
    {lost_colony_miu_ginja_models_ginja_mesh_sets_fields_1(
        lost_colony_miu_ginja_models_ginja_materials_2, lost_colony_miu_ginja_models_bytes_2)},
    {lost_colony_miu_ginja_models_ginja_mesh_sets_fields_2(
        lost_colony_miu_ginja_models_ginja_materials_3, lost_colony_miu_ginja_models_bytes_3)},
    {lost_colony_miu_ginja_models_ginja_mesh_sets_fields_3(
        lost_colony_miu_ginja_models_ginja_materials_4, lost_colony_miu_ginja_models_bytes_4)},
    {lost_colony_miu_ginja_models_ginja_mesh_sets_fields_4(
        lost_colony_miu_ginja_models_ginja_materials_5, lost_colony_miu_ginja_models_bytes_5)},
    {lost_colony_miu_ginja_models_ginja_mesh_sets_fields_5(
        lost_colony_miu_ginja_models_ginja_materials_6, lost_colony_miu_ginja_models_bytes_6)},
    {lost_colony_miu_ginja_models_ginja_mesh_sets_fields_6(
        lost_colony_miu_ginja_models_ginja_materials_7, lost_colony_miu_ginja_models_bytes_7)},
    {lost_colony_miu_ginja_models_ginja_mesh_sets_fields_7(
        lost_colony_miu_ginja_models_ginja_materials_8, lost_colony_miu_ginja_models_bytes_8)},
    {lost_colony_miu_ginja_models_ginja_mesh_sets_fields_8(
        lost_colony_miu_ginja_models_ginja_materials_9, lost_colony_miu_ginja_models_bytes_9)},
};

GJS_MODEL lost_colony_miu_ginja_models_ginja_models = {
#include "assets/stg27D/lost_colony_miu_ginja_models_ginja_models.inc"
    lost_colony_miu_ginja_models_ginja_models_fields_0(
        lost_colony_miu_ginja_models_vertex_arrays, NULL,
        lost_colony_miu_ginja_models_ginja_mesh_sets, NULL)};

GJS_OBJECT lost_colony_miu_ginja_models_ginja_objects = {
#include "assets/stg27D/lost_colony_miu_ginja_models_ginja_objects.inc"
    lost_colony_miu_ginja_models_ginja_objects_fields_0(&lost_colony_miu_ginja_models_ginja_models,
                                                        NULL, NULL)};

extern NJS_TEXLIST lost_colony_variant_textures;

NJS_TEXLIST *lost_colony_miu_ginja_models_texture_lists[2] = {
#include "assets/stg27D/lost_colony_miu_ginja_models_texture_lists.inc"
    lost_colony_miu_ginja_models_texture_lists_fields_0(&lost_colony_variant_textures),
};

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO lost_colony_miu_ginja_models_collision_shapes[1] = {
    ASSET_lost_colony_miu_ginja_models_collision_shapes};
