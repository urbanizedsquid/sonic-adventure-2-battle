#include "assets/stg06D/particle_emitter_models.inc"

/* Keep the Stage06 bindings for the shared provider. */
#include "assets/stg06D/particle_emitter_models_materials.inc"
#include "assets/stg07D/particle_emitter_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern char shared_particle_emitter_models_miu64_loco002_text[14];
extern char shared_particle_emitter_models_miu64_mo001_text[12];
extern char shared_particle_emitter_models_miu64_mo002_text[12];
extern char shared_particle_emitter_models_miu64_mo003_text[12];
extern NJS_TEXNAME shared_particle_emitter_models_texture_names_1[4];
extern NJS_TEXLIST sky_rail_particle_emitter_models_texture_list_1;
extern NJS_POINT3 shared_particle_emitter_models_points_1[14];
extern NJS_VECTOR shared_particle_emitter_models_vectors_1[14];
extern NJS_TEX shared_particle_emitter_models_texcoords_1[20];
extern GJS_ARRAY shared_particle_emitter_models_vertex_arrays_1[4];
extern GJS_MATERIAL shared_particle_emitter_models_ginja_materials_1[10];
extern GJS_MATERIAL shared_particle_emitter_models_ginja_materials_2[2];
extern Uint8 shared_particle_emitter_models_bytes_1[64];
extern Uint8 shared_particle_emitter_models_bytes_2[64];
extern GJS_MESHSET shared_particle_emitter_models_mesh_sets_1[2];
extern GJS_MODEL shared_particle_emitter_models_ginja_model_1;
extern GJS_OBJECT shared_particle_emitter_models_ginja_object_1;
extern NJS_POINT3 shared_particle_emitter_models_points_2[8];
extern NJS_VECTOR shared_particle_emitter_models_vectors_2[8];
extern NJS_TEX shared_particle_emitter_models_texcoords_2[20];
extern GJS_ARRAY shared_particle_emitter_models_vertex_arrays_2[4];
extern GJS_MATERIAL shared_particle_emitter_models_ginja_materials_3[10];
extern GJS_MATERIAL shared_particle_emitter_models_ginja_materials_4[1];
extern Uint8 shared_particle_emitter_models_bytes_3[32];
extern Uint8 shared_particle_emitter_models_bytes_4[96];
extern GJS_MESHSET shared_particle_emitter_models_mesh_sets_2[2];
extern GJS_MODEL shared_particle_emitter_models_ginja_model_2;
extern GJS_OBJECT shared_particle_emitter_models_ginja_object_2;
extern NJS_POINT3 shared_particle_emitter_models_points_3[47];
extern NJS_VECTOR shared_particle_emitter_models_vectors_3[47];
extern NJS_TEX shared_particle_emitter_models_texcoords_3[150];
extern GJS_ARRAY shared_particle_emitter_models_vertex_arrays_3[4];
extern GJS_MATERIAL shared_particle_emitter_models_ginja_materials_5[10];
extern GJS_MATERIAL shared_particle_emitter_models_ginja_materials_6[1];
extern GJS_MATERIAL shared_particle_emitter_models_ginja_materials_7[1];
extern GJS_MATERIAL shared_particle_emitter_models_ginja_materials_8[1];
extern GJS_MATERIAL shared_particle_emitter_models_ginja_materials_9[1];
extern Uint8 shared_particle_emitter_models_bytes_5[320];
extern Uint8 shared_particle_emitter_models_bytes_6[96];
extern Uint8 shared_particle_emitter_models_bytes_7[96];
extern Uint8 shared_particle_emitter_models_bytes_8[64];
extern Uint8 shared_particle_emitter_models_bytes_9[64];
extern GJS_MESHSET shared_particle_emitter_models_mesh_sets_3[5];
extern GJS_MODEL shared_particle_emitter_models_ginja_model_3;
extern GJS_OBJECT sky_rail_particle_emitter_models_ginja_objects;
extern char shared_particle_emitter_models_flame01_text[8];
extern char shared_particle_emitter_models_flame02_text[8];
extern char shared_particle_emitter_models_flame03_text[8];
extern char shared_particle_emitter_models_flame04_text[8];
extern char shared_particle_emitter_models_flame05_text[8];
extern char shared_particle_emitter_models_flame06_text[8];
extern char shared_particle_emitter_models_flame07_text[8];
extern char shared_particle_emitter_models_flame08_text[8];
extern char shared_particle_emitter_models_flame09_text[8];
extern char shared_particle_emitter_models_flame10_text[8];
extern NJS_TEXNAME shared_particle_emitter_models_texture_names_2[10];
extern NJS_TEXLIST sky_rail_particle_emitter_models_texture_list_2;

char shared_particle_emitter_models_miu64_loco002_text[14] __attribute__((aligned(4))) = "miu64_loco002";

char shared_particle_emitter_models_miu64_mo001_text[12] __attribute__((aligned(4))) = "miu64_mo001";

char shared_particle_emitter_models_miu64_mo002_text[12] __attribute__((aligned(4))) = "miu64_mo002";

char shared_particle_emitter_models_miu64_mo003_text[12] __attribute__((aligned(4))) = "miu64_mo003";

NJS_TEXNAME shared_particle_emitter_models_texture_names_1[4] = {
    { shared_particle_emitter_models_miu64_loco002_text, 0x0u, 0x0u },
    { shared_particle_emitter_models_miu64_mo001_text, 0x0u, 0x0u },
    { shared_particle_emitter_models_miu64_mo002_text, 0x0u, 0x0u },
    { shared_particle_emitter_models_miu64_mo003_text, 0x0u, 0x0u }
};

NJS_TEXLIST sky_rail_particle_emitter_models_texture_list_1 = { shared_particle_emitter_models_texture_names_1, 4 };

NJS_POINT3 shared_particle_emitter_models_points_1[14] = {
ASSET_shared_particle_emitter_models_points_1
};

NJS_VECTOR shared_particle_emitter_models_vectors_1[14] = {
ASSET_shared_particle_emitter_models_vectors_1
};

NJS_TEX shared_particle_emitter_models_texcoords_1[20] = {
ASSET_shared_particle_emitter_models_texcoords_1
};

GJS_ARRAY shared_particle_emitter_models_vertex_arrays_1[4] = {
#include "assets/stg07D/particle_emitter_models_vertex_arrays_1.inc"
    { particle_emitter_models_vertex_arrays_1_fields_0(shared_particle_emitter_models_points_1) },
    { particle_emitter_models_vertex_arrays_1_fields_1(shared_particle_emitter_models_vectors_1) },
    { particle_emitter_models_vertex_arrays_1_fields_2(shared_particle_emitter_models_texcoords_1) },
    { particle_emitter_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_particle_emitter_models_ginja_materials_1[10] = {
ASSET_shared_particle_emitter_models_ginja_materials_1
};

GJS_MATERIAL shared_particle_emitter_models_ginja_materials_2[2] = {
ASSET_shared_particle_emitter_models_ginja_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 shared_particle_emitter_models_bytes_1[64] __attribute__((aligned(32))) = {
ASSET_shared_particle_emitter_models_bytes_1
};

Uint8 shared_particle_emitter_models_bytes_2[64] __attribute__((aligned(32))) = {
ASSET_shared_particle_emitter_models_bytes_2
};

GJS_MESHSET shared_particle_emitter_models_mesh_sets_1[2] = {
#include "assets/stg07D/shared_particle_emitter_models_mesh_sets_1.inc"
    { shared_particle_emitter_models_mesh_sets_1_fields_0(shared_particle_emitter_models_ginja_materials_1, shared_particle_emitter_models_bytes_1) },
    { shared_particle_emitter_models_mesh_sets_1_fields_1(shared_particle_emitter_models_ginja_materials_2, shared_particle_emitter_models_bytes_2) },
};

GJS_MODEL shared_particle_emitter_models_ginja_model_1 = {
#include "assets/stg07D/shared_particle_emitter_models_ginja_model_1.inc"
    shared_particle_emitter_models_ginja_model_1_fields_0(shared_particle_emitter_models_vertex_arrays_1, NULL, shared_particle_emitter_models_mesh_sets_1, NULL)
};

GJS_OBJECT shared_particle_emitter_models_ginja_object_1 = {
#include "assets/stg07D/shared_particle_emitter_models_ginja_object_1.inc"
    shared_particle_emitter_models_ginja_object_1_fields_0(&shared_particle_emitter_models_ginja_model_1, NULL, NULL)
};

NJS_POINT3 shared_particle_emitter_models_points_2[8] = {
ASSET_shared_particle_emitter_models_points_2
};

NJS_VECTOR shared_particle_emitter_models_vectors_2[8] = {
ASSET_shared_particle_emitter_models_vectors_2
};

NJS_TEX shared_particle_emitter_models_texcoords_2[20] = {
ASSET_shared_particle_emitter_models_texcoords_2
};

GJS_ARRAY shared_particle_emitter_models_vertex_arrays_2[4] = {
#include "assets/stg07D/particle_emitter_models_vertex_arrays_2.inc"
    { particle_emitter_models_vertex_arrays_2_fields_0(shared_particle_emitter_models_points_2) },
    { particle_emitter_models_vertex_arrays_2_fields_1(shared_particle_emitter_models_vectors_2) },
    { particle_emitter_models_vertex_arrays_2_fields_2(shared_particle_emitter_models_texcoords_2) },
    { particle_emitter_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_particle_emitter_models_ginja_materials_3[10] = {
ASSET_shared_particle_emitter_models_ginja_materials_3
};

GJS_MATERIAL shared_particle_emitter_models_ginja_materials_4[1] = {
ASSET_shared_particle_emitter_models_ginja_materials_4
};

Uint8 shared_particle_emitter_models_bytes_3[32] __attribute__((aligned(32))) = {
ASSET_shared_particle_emitter_models_bytes_3
};

Uint8 shared_particle_emitter_models_bytes_4[96] __attribute__((aligned(32))) = {
ASSET_shared_particle_emitter_models_bytes_4
};

GJS_MESHSET shared_particle_emitter_models_mesh_sets_2[2] = {
#include "assets/stg07D/shared_particle_emitter_models_mesh_sets_2.inc"
    { shared_particle_emitter_models_mesh_sets_2_fields_0(shared_particle_emitter_models_ginja_materials_3, shared_particle_emitter_models_bytes_3) },
    { shared_particle_emitter_models_mesh_sets_2_fields_1(shared_particle_emitter_models_ginja_materials_4, shared_particle_emitter_models_bytes_4) },
};

GJS_MODEL shared_particle_emitter_models_ginja_model_2 = {
#include "assets/stg07D/shared_particle_emitter_models_ginja_model_2.inc"
    shared_particle_emitter_models_ginja_model_2_fields_0(shared_particle_emitter_models_vertex_arrays_2, NULL, shared_particle_emitter_models_mesh_sets_2, NULL)
};

GJS_OBJECT shared_particle_emitter_models_ginja_object_2 = {
#include "assets/stg07D/shared_particle_emitter_models_ginja_object_2.inc"
    shared_particle_emitter_models_ginja_object_2_fields_0(&shared_particle_emitter_models_ginja_model_2, NULL, &shared_particle_emitter_models_ginja_object_1)
};

NJS_POINT3 shared_particle_emitter_models_points_3[47] = {
ASSET_shared_particle_emitter_models_points_3
};

NJS_VECTOR shared_particle_emitter_models_vectors_3[47] = {
ASSET_shared_particle_emitter_models_vectors_3
};

NJS_TEX shared_particle_emitter_models_texcoords_3[150] = {
ASSET_shared_particle_emitter_models_texcoords_3
};

GJS_ARRAY shared_particle_emitter_models_vertex_arrays_3[4] = {
#include "assets/stg07D/particle_emitter_models_vertex_arrays_3.inc"
    { particle_emitter_models_vertex_arrays_3_fields_0(shared_particle_emitter_models_points_3) },
    { particle_emitter_models_vertex_arrays_3_fields_1(shared_particle_emitter_models_vectors_3) },
    { particle_emitter_models_vertex_arrays_3_fields_2(shared_particle_emitter_models_texcoords_3) },
    { particle_emitter_models_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL shared_particle_emitter_models_ginja_materials_5[10] = {
ASSET_shared_particle_emitter_models_ginja_materials_5
};

GJS_MATERIAL shared_particle_emitter_models_ginja_materials_6[1] = {
ASSET_shared_particle_emitter_models_ginja_materials_6
};

GJS_MATERIAL shared_particle_emitter_models_ginja_materials_7[1] = {
ASSET_shared_particle_emitter_models_ginja_materials_7
};

GJS_MATERIAL shared_particle_emitter_models_ginja_materials_8[1] = {
ASSET_shared_particle_emitter_models_ginja_materials_8
};

GJS_MATERIAL shared_particle_emitter_models_ginja_materials_9[1] = {
ASSET_shared_particle_emitter_models_ginja_materials_9
};

Uint8 shared_particle_emitter_models_bytes_5[320] __attribute__((aligned(32))) = {
ASSET_shared_particle_emitter_models_bytes_5
};

Uint8 shared_particle_emitter_models_bytes_6[96] __attribute__((aligned(32))) = {
ASSET_shared_particle_emitter_models_bytes_6
};

Uint8 shared_particle_emitter_models_bytes_7[96] __attribute__((aligned(32))) = {
ASSET_shared_particle_emitter_models_bytes_7
};

Uint8 shared_particle_emitter_models_bytes_8[64] __attribute__((aligned(32))) = {
ASSET_shared_particle_emitter_models_bytes_8
};

Uint8 shared_particle_emitter_models_bytes_9[64] __attribute__((aligned(32))) = {
ASSET_shared_particle_emitter_models_bytes_9
};

GJS_MESHSET shared_particle_emitter_models_mesh_sets_3[5] = {
#include "assets/stg07D/shared_particle_emitter_models_mesh_sets_3.inc"
    { shared_particle_emitter_models_mesh_sets_3_fields_0(shared_particle_emitter_models_ginja_materials_5, shared_particle_emitter_models_bytes_5) },
    { shared_particle_emitter_models_mesh_sets_3_fields_1(shared_particle_emitter_models_ginja_materials_6, shared_particle_emitter_models_bytes_6) },
    { shared_particle_emitter_models_mesh_sets_3_fields_2(shared_particle_emitter_models_ginja_materials_7, shared_particle_emitter_models_bytes_7) },
    { shared_particle_emitter_models_mesh_sets_3_fields_3(shared_particle_emitter_models_ginja_materials_8, shared_particle_emitter_models_bytes_8) },
    { shared_particle_emitter_models_mesh_sets_3_fields_4(shared_particle_emitter_models_ginja_materials_9, shared_particle_emitter_models_bytes_9) },
};

GJS_MODEL shared_particle_emitter_models_ginja_model_3 = {
#include "assets/stg07D/shared_particle_emitter_models_ginja_model_3.inc"
    shared_particle_emitter_models_ginja_model_3_fields_0(shared_particle_emitter_models_vertex_arrays_3, NULL, shared_particle_emitter_models_mesh_sets_3, NULL)
};

GJS_OBJECT sky_rail_particle_emitter_models_ginja_objects = {
#include "assets/stg07D/mine_particle_emitter_models_geometry_object.inc"
    mine_particle_emitter_models_geometry_object_fields_0(&shared_particle_emitter_models_ginja_model_3, &shared_particle_emitter_models_ginja_object_2, NULL)
};

char shared_particle_emitter_models_flame01_text[8] __attribute__((aligned(4))) = "flame01";

char shared_particle_emitter_models_flame02_text[8] __attribute__((aligned(4))) = "flame02";

char shared_particle_emitter_models_flame03_text[8] __attribute__((aligned(4))) = "flame03";

char shared_particle_emitter_models_flame04_text[8] __attribute__((aligned(4))) = "flame04";

char shared_particle_emitter_models_flame05_text[8] __attribute__((aligned(4))) = "flame05";

char shared_particle_emitter_models_flame06_text[8] __attribute__((aligned(4))) = "flame06";

char shared_particle_emitter_models_flame07_text[8] __attribute__((aligned(4))) = "flame07";

char shared_particle_emitter_models_flame08_text[8] __attribute__((aligned(4))) = "flame08";

char shared_particle_emitter_models_flame09_text[8] __attribute__((aligned(4))) = "flame09";

char shared_particle_emitter_models_flame10_text[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME shared_particle_emitter_models_texture_names_2[10] = {
    { shared_particle_emitter_models_flame01_text, NJD_TEXATTR_TYPE_FILE, 0 },
    { shared_particle_emitter_models_flame02_text, NJD_TEXATTR_TYPE_FILE, 0 },
    { shared_particle_emitter_models_flame03_text, NJD_TEXATTR_TYPE_FILE, 0 },
    { shared_particle_emitter_models_flame04_text, NJD_TEXATTR_TYPE_FILE, 0 },
    { shared_particle_emitter_models_flame05_text, NJD_TEXATTR_TYPE_FILE, 0 },
    { shared_particle_emitter_models_flame06_text, NJD_TEXATTR_TYPE_FILE, 0 },
    { shared_particle_emitter_models_flame07_text, NJD_TEXATTR_TYPE_FILE, 0 },
    { shared_particle_emitter_models_flame08_text, NJD_TEXATTR_TYPE_FILE, 0 },
    { shared_particle_emitter_models_flame09_text, NJD_TEXATTR_TYPE_FILE, 0 },
    { shared_particle_emitter_models_flame10_text, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST sky_rail_particle_emitter_models_texture_list_2 = { shared_particle_emitter_models_texture_names_2, 10 };

f32 sky_rail_jizoo_fire_exec_float_half =
ASSET_sky_rail_jizoo_fire_exec_float_half
;
f32 sky_rail_jizoo_fire_size_growth_per_frame =
ASSET_lbl_6_data_4DD00
;

NJS_TEXLIST *sky_rail_particle_emitter_models_texture_lists[3] = {
#include "assets/stg06D/sky_rail_particle_emitter_models_texture_lists.inc"
    sky_rail_particle_emitter_models_texture_lists_fields_0(&sky_rail_particle_emitter_models_texture_list_1, &sky_rail_particle_emitter_models_texture_list_2),
};

/** Fire-breathing statues and the particles emitted by their fire bursts. */
#include <STAGE/stg06_sky_rail/emitter_context.h>

#include <samt/shinobi/sg_maloc.h>

size_assert(EmitterMotionPrefix, 0xC);

extern CCL_INFO sky_rail_collision_shape_collision_shapes_1[2];

void ObjectFirzizDest(task *tp);

void ObjectFirziz(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, sizeof(EmitterMotionPrefix));
        if (tp->mwp) {
            tp->disp = ObjectFirzizDisp;
            tp->exec = ObjectFirzizExec;
            tp->dest = ObjectFirzizDest;
            work->mode = 0;
            CCL_Init(tp, sky_rail_collision_shape_collision_shapes_1, 2, 4);
            work->btimer = 0;
        }
    }
}

void ObjectFirzizDest(task *tp)
/* The native teardown reads task work before freeing the motion work. */
{
    taskwk *work = tp->twp;

    syFree(tp->mwp);
    tp->mwp = NULL;
}


void JizooEmitFireBurst(task *tp)
{
    NJS_VECTOR velocity;
    NJS_POINT3 position;
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    njCalcPoint(NULL, &sky_rail_collision_shape_vectors_1, &position);
    njCalcVector(NULL, &sky_rail_collision_shape_vectors_2, &velocity);
    njPopMatrix(1);
    velocity.x = velocity.x * (1.0f + work->scl.x)
        + sky_rail_jizoo_fire_velocity_spread * ((3.0517578125e-05f * (f32)rand()) - 0.5f);
    velocity.y = velocity.y * (1.0f + work->scl.x)
        + sky_rail_jizoo_fire_velocity_spread * ((3.0517578125e-05f * (f32)rand()) - 0.5f);
    velocity.z = velocity.z * (1.0f + work->scl.x)
        + sky_rail_jizoo_fire_velocity_spread * ((3.0517578125e-05f * (f32)rand()) - 0.5f);
    CreateJizooFireParticle(&position, &velocity,
                            sky_rail_jizoo_fire_initial_size + sky_rail_jizoo_fire_initial_size_variation * (3.0517578125e-05f * (f32)rand()));
}

/** Cycles the fire-breathing statue between bursts and cooldown. */
void ObjectFirzizExec(task *tp)
{
    taskwk *work = tp->twp;
    const NJS_POINT3 *childPosition;

    if (CheckRangeOut(tp) != 0) {
        return;
    }
    if ((s8)sa2GameState.timeStopMask == 0) {
        if ((work->ang.x & 1) != 0 || (work->flag & 4) != 0) {
            EMITTER_MOTION(tp)->elevation = 3.5f;
            work->mode = 2;
            work->wtimer = (s32)work->scl.y + 120;
            EMITTER_MOTION(tp)->cooldown = 300;
        } else if (EMITTER_MOTION(tp)->cooldown != 0) {
            --EMITTER_MOTION(tp)->cooldown;
        } else if (EMITTER_MOTION(tp)->elevation > 0.0f) {
            EMITTER_MOTION(tp)->elevation -= 0.11666666716337204f;
            if (EMITTER_MOTION(tp)->elevation <= 0.0f) {
                EMITTER_MOTION(tp)->elevation = 0.0f;
                work->mode = 1;
                work->wtimer = (s32)work->scl.y + 120;
                work->btimer = 30;
            }
        }
        childPosition = &sky_rail_particle_emitter_models_ginja_objects.child->pos;
        work->cwp->info[1].center.x = childPosition->x;
        work->cwp->info[1].center.y = childPosition->y;
        work->cwp->info[1].center.z = childPosition->z + EMITTER_MOTION(tp)->elevation;
    }
    CCL_Entry(tp);
    if ((s8)sa2GameState.timeStopMask == 0) {
        switch (work->mode) {
        case 1:
            if (EMITTER_MOTION(tp)->rotation < 0x18E3) {
                EMITTER_MOTION(tp)->rotation += 0x91;
                if (EMITTER_MOTION(tp)->rotation > 0x18E3) {
                    EMITTER_MOTION(tp)->rotation = 0x18E3;
                }
            } else {
                if (work->btimer != 0) {
                    --work->btimer;
                    return;
                }
                if (sa2GameState.stageFrameCount % (((u32)work->ang.z & 0xFF) + 1) == 0) {
                    JizooEmitFireBurst(tp);
                }
                SE_CallV2_Timer(3, work, 1, 10, 30, &work->pos);
                if (work->wtimer != 0) {
                    --work->wtimer;
                    return;
                }
                work->mode = 2;
                work->wtimer = (s32)work->scl.y + 120;
                work->btimer = 30;
            }
            break;
        default:
            if (EMITTER_MOTION(tp)->rotation > 0) {
                EMITTER_MOTION(tp)->rotation -= 0xB6;
                if (EMITTER_MOTION(tp)->rotation < 0) {
                    EMITTER_MOTION(tp)->rotation = 0;
                }
            } else if (0.0f == EMITTER_MOTION(tp)->elevation) {
                if (work->wtimer != 0) {
                    --work->wtimer;
                    return;
                }
                work->wtimer = (s32)work->scl.y + 120;
                work->mode = 1;
            }
            break;
        }
    }
}

void ObjectFirzizDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    njSetTexture(&sky_rail_particle_emitter_models_texture_list_1);
    njPushMatrix(NULL);
    njTranslateV(NULL, &work->pos);
    njRotateY(NULL, work->ang.y);
    object = &sky_rail_particle_emitter_models_ginja_objects;
    late_DrawModel(object->model);
    object = object->child;
    njPushMatrixEx();
    njTranslateV(NULL, &object->pos);
    njRotateX(NULL, -0x11C7);
    njTranslate(NULL, 0.0f, 0.0f, EMITTER_MOTION(tp)->elevation);
    late_DrawModel(object->model);
    njPopMatrix(1);
    object = object->sibling;
    njTranslateV(NULL, &object->pos);
    njRotateX(NULL, EMITTER_MOTION(tp)->rotation);
    late_DrawModel(object->model);
    njPopMatrix(1);
}

task *CreateJizooFireParticle(const NJS_POINT3 *position, const NJS_VECTOR *velocity, f32 size)
{
    task *tp = CreateElementalTask(IM_TWK, LEV_3, JizooFireExec, sky_rail_jizoo_fire_exec_text);
    taskwk *work;
    u32 color;

    if (tp != 0) {
        work = tp->twp;
        EMITTER_SIZE(tp) = size;
        work->scl = *velocity;
        work->ang.z = (s32)(182.04444885253906f
            * (120.0f * ((3.0517578125e-05f * (f32)rand()) - 0.5f)));
        work->ang.x = (s32)(182.04444885253906f
            * (sky_rail_create_jizoo_fire_particle_float_three * ((3.0517578125e-05f * (f32)rand()) - 0.5f)));
        work->pos = *position;
        work->ang.y = (s32)(182.04444885253906f
            * (10.0f * ((3.0517578125e-05f * (f32)rand()) - 0.5f))) + 0x4000;
        tp->dest = JizooFireExec_Destroy;
        tp->exec = JizooFireExec;
        tp->disp_sort = JizooFireParticleDispSort;
        EMITTER_FRAME(tp) = 0.5f * (3.0517578125e-05f * (f32)rand());
        color = (u32)(80.0f * (3.0517578125e-05f * (f32)rand())) + 0xA0;
        if (color > 0xFF) {
            color = 0xFF;
        }
        color |= 0xFFFFFF00;
        tp->awp = (anywk *)(uintptr_t)color;
        CCL_Init(tp, &sky_rail_collision_shape_collision_shapes_2, 1, 4);
        return tp;
    }
    return tp;
}

void JizooFireExec(task *tp)
{
    taskwk *work = tp->twp;

    if ((s8)sa2GameState.timeStopMask == 0) {
        work->pos.x += work->scl.x;
        work->pos.y += work->scl.y;
        work->pos.z += work->scl.z;
        work->ang.z += work->ang.x;
        EMITTER_SIZE(tp) += sky_rail_jizoo_fire_size_growth_per_frame;
        work->scl.x *= 0.9599999785423279f;
        work->scl.y = 0.9599999785423279f * work->scl.y + sky_rail_jizoo_fire_vertical_acceleration;
        work->scl.z *= 0.9599999785423279f;
        EMITTER_FRAME(tp) += sky_rail_jizoo_fire_exec_float_half;
    }
    if (EMITTER_FRAME(tp) >= 10.0f) {
        DestroyTask(tp);
        return;
    }
    if (work->cwp != 0) {
        if ((work->cwp->flag & 1) != 0) {
            DestroyTask(tp);
            return;
        }
        CCL_Entry(tp);
    }
}

void JizooFireExec_Destroy(task *tp)
{
    taskwk *work = tp->twp;

    /* The original reads task work before clearing the scalar/color slots. */
    tp->fwp = NULL;
    tp->mwp = NULL;
    tp->awp = NULL;
}

void JizooFireParticleDispSort(task *tp)
{
    taskwk *work = tp->twp;
    s32 frameIndex;
    u8 framePad[4]; // stack padding

    njSetTexture(&sky_rail_particle_emitter_models_texture_list_2);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    /* The original converts the frame before changing fog state. */
    frameIndex = (s32)EMITTER_FRAME(tp);
    njDisableFog();
    gjSetFog();
    late_DrawTexturedBillboard(&work->pos, (s32)EMITTER_FRAME(tp), work->ang.y, work->ang.z,
                               EMITTER_SIZE(tp), EMITTER_SIZE(tp), (u32)(uintptr_t)tp->awp, 0,
                0.0f, 0.0f);
    njEnableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}

#include "assets/stg06D/jizoo_fire_collision_and_settings.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO sky_rail_collision_shape_collision_shapes_1[2] = {
ASSET_sky_rail_collision_shape_collision_shapes_1
};

#include "samt/sonic/c_colli/ccl_info.h"

NJS_VECTOR sky_rail_collision_shape_vectors_1 = {
ASSET_sky_rail_collision_shape_vectors_1
};
NJS_VECTOR sky_rail_collision_shape_vectors_2 = {
ASSET_sky_rail_collision_shape_vectors_2
};
f32 sky_rail_jizoo_fire_initial_size =
ASSET_lbl_6_data_4DD88
;
f32 sky_rail_jizoo_fire_initial_size_variation =
ASSET_lbl_6_data_4DD8C
;
f32 sky_rail_jizoo_fire_velocity_spread =
ASSET_lbl_6_data_4DD90
;
f32 sky_rail_create_jizoo_fire_particle_float_three =
ASSET_sky_rail_create_jizoo_fire_particle_float_three
;
f32 sky_rail_jizoo_fire_vertical_acceleration =
ASSET_lbl_6_data_4DD98
;

CCL_INFO sky_rail_collision_shape_collision_shapes_2 = {
ASSET_sky_rail_collision_shape_collision_shapes_2
};

char sky_rail_jizoo_fire_exec_text[14] __attribute__((aligned(4))) = "JizooFireExec";
