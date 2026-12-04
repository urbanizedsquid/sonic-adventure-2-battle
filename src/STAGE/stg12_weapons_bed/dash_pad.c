/** Weapons Bed dash pads and jump launchers with their model and collision callbacks. */
#include "assets/stg12D/dash_pad.inc"

#include <OBJECT/stg12_model_bindings.h>

#include "assets/stg32D/sikake_02_06_models.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
size_assert(CnkNormalStream34, 828);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
size_assert(CnkNormalStream10, 252);

char weapons_bed_sikake_02_128_label_2[14] __attribute__((aligned(4))) = "sikake_02_128";

NJS_TEXNAME weapons_bed_meteor_herd_sikake_02_06_models_01_texture_names[1] = { { weapons_bed_sikake_02_128_label_2, 0x0u, 0x0u } };

NJS_TEXLIST weapons_bed_sikake_02_texture_names_texture_lists_1 = { weapons_bed_meteor_herd_sikake_02_06_models_01_texture_names, 1 };

Sint16 weapons_bed_meteor_herd_sikake_02_06_models_model_01_polygons[334] = {
ASSET_meteor_herd_sikake_02_06_models_model_01_polygons
};

CnkNormalStream34 weapons_bed_meteor_herd_sikake_02_06_models_01_vertices = {
ASSET_meteor_herd_sikake_02_06_models_01_vertices
};

NJS_CNK_MODEL weapons_bed_meteor_herd_sikake_02_06_models_model_01 = {
#include "assets/stg32D/meteor_herd_sikake_02_06_models_model_01.inc"
    meteor_herd_sikake_02_06_models_model_01_fields_0((Sint32*)&weapons_bed_meteor_herd_sikake_02_06_models_01_vertices, weapons_bed_meteor_herd_sikake_02_06_models_model_01_polygons)
};

char weapons_bed_sikake_06_64_label_2[13] __attribute__((aligned(4))) = "sikake_06_64";

NJS_TEXNAME weapons_bed_meteor_herd_sikake_02_06_models_02_texture_names[1] = { { weapons_bed_sikake_06_64_label_2, 0x0u, 0x0u } };

NJS_TEXLIST weapons_bed_sikake_02_texture_names_texture_lists_2 = { weapons_bed_meteor_herd_sikake_02_06_models_02_texture_names, 1 };

Sint16 weapons_bed_meteor_herd_sikake_02_06_models_model_02_polygons[44] = {
ASSET_meteor_herd_sikake_02_06_models_model_02_polygons
};

CnkNormalStream10 weapons_bed_meteor_herd_sikake_02_06_models_02_vertices = {
ASSET_meteor_herd_sikake_02_06_models_02_vertices
};

NJS_CNK_MODEL weapons_bed_sikake_02_texture_names_chunk_models = {
#include "assets/stg32D/meteor_herd_sikake_02_06_models_model_02.inc"
    meteor_herd_sikake_02_06_models_model_02_fields_0((Sint32*)&weapons_bed_meteor_herd_sikake_02_06_models_02_vertices, weapons_bed_meteor_herd_sikake_02_06_models_model_02_polygons)
};

#include "samt/sonic/uvcng.h"

typedef struct Stage32UvProgram_6131C {
    s16 trackCount;
    s16 frameCount;
    struct {
        s16 polygonWordOffset;
        s16 vertexCount;
        NJS_TEX uv[1][10];
    } track0;
} Stage32UvProgram_6131C;
size_assert(Stage32UvProgram_6131C, 48);

Stage32UvProgram_6131C weapons_bed_sikake_02_texture_names_resource_payload = {
ASSET_meteor_herd_sikake_02_06_models_stage32_uv_program_6131_c
};

UVCHANGEINFO weapons_bed_sikake_02_texture_names_uv_program = { 2, 53, 1, 0, (s16 *)&weapons_bed_sikake_02_texture_names_resource_payload, 0, 0, 0, 0, 0 };

ModelInfo weapons_bed_sikake_02_texture_names_word_data = {
#include "assets/stg12D/weapons_bed_sikake_02_texture_names_word_data.inc"
    weapons_bed_sikake_02_texture_names_word_data_fields_0(&weapons_bed_sikake_02_texture_names_texture_lists_1, NULL, NULL)
};

#include <samt/core.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include "OBJECT/stg12_uv_bulk_local.h"
/* Original numeric storage overlays task words38/3C/40. Destructor clears all before FreeTask; target32 view only. */
typedef struct { union { u32 word; u16 phase; } aux; u32 word3c, cooldown; } GC_PAD_SLOTS;
#define PAD_COOLDOWN(tp) (*(u32 *)&(tp)->awp)
#define PAD_SLOTS(tp) ((GC_PAD_SLOTS *)&(tp)->mwp)
typedef char pad_slot_size[(sizeof(GC_PAD_SLOTS) == 12) ? 1 : -1];
typedef ModelInfo Resource;
typedef struct GlobalResources {
    unsigned char opaquePrefix[0x7c];
    u32 frameWord;
} GlobalResources;
extern int RadiusCulledChildIsVisible(const Vec3 *, float);
extern float ceilf(float);
extern NJS_TEXLIST weapons_bed_sikake_02_texture_names_texture_lists_2;
extern NJS_CNK_MODEL weapons_bed_sikake_02_texture_names_chunk_models;
extern UVCHANGEINFO weapons_bed_sikake_02_texture_names_uv_program;
extern NJS_TEXLIST weapons_bed_sikake_02_texture_names_texture_lists_1;
extern NJS_CNK_MODEL weapons_bed_meteor_herd_sikake_02_06_models_model_01;
CCL_INFO weapons_bed_dash_pad_collision_shapes[1] = {
ASSET_weapons_bed_dash_pad_collision_shapes
};
extern Resource weapons_bed_sikake_02_texture_names_word_data;
extern GlobalResources sa2GameState;
extern int weapons_bed_dash_pad_signed_words;
extern task *playertp[];
extern taskwk *playertwp[];
extern const float weapons_bed_dash_pad_cull_radius;
extern const Vec3 weapons_bed_dash_pad_vec3_records;
extern const float weapons_bed_object_kasoku_float_zero;
extern const float weapons_bed_dash_pad_default_speed;
extern const float weapons_bed_dash_pad_parameters[2];

void DashPadDrawChunk(Task *task)
{
    TaskWork *work = task->twp;
    if (RadiusCulledChildIsVisible(&work->pos, weapons_bed_dash_pad_cull_radius)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture(&weapons_bed_sikake_02_texture_names_texture_lists_2);
        AnimateChunkMaterial(&weapons_bed_sikake_02_texture_names_chunk_models, &weapons_bed_sikake_02_texture_names_uv_program, sa2GameState.frameWord);
        njCnkDrawDirectModel(&weapons_bed_sikake_02_texture_names_chunk_models);
        njSetTexture(&weapons_bed_sikake_02_texture_names_texture_lists_1);
        njCnkDrawDirectModel(&weapons_bed_meteor_herd_sikake_02_06_models_model_01);
        OffControl3D(0x2400);
        njPopMatrixEx();
        PAD_SLOTS(task)->aux.phase += 0xE38;
    }
}

void DashPadDrawCached(Task *task)
{
    TaskWork *work = task->twp;
    if (RadiusCulledChildIsVisible(&work->pos, weapons_bed_dash_pad_cull_radius)) {
        njPushMatrixEx();
        OnControl3D(0x2400);
        njTranslateEx(&work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y + 0x8000);
        njSetTexture(&weapons_bed_sikake_02_texture_names_texture_lists_2);
        AnimateChunkMaterial(&weapons_bed_sikake_02_texture_names_chunk_models, &weapons_bed_sikake_02_texture_names_uv_program, sa2GameState.frameWord);
        njCnkDrawDirectModel(&weapons_bed_sikake_02_texture_names_chunk_models);
        njSetTexture(&weapons_bed_sikake_02_texture_names_texture_lists_1);
        ds_DrawModelClip((GJS_MODEL *)weapons_bed_sikake_02_texture_names_word_data.model);
        OffControl3D(0x2400);
        njPopMatrixEx();
        PAD_SLOTS(task)->aux.phase += 0xE38;
    }
}
// Clear the pad's cooldown and work slots before releasing the task.
void DashPadDestroy(Task *task)
{
    PAD_SLOTS(task)->aux.word = 0;
    PAD_SLOTS(task)-> word3c  = 0;
    PAD_COOLDOWN(task) = 0;
    FreeTask(task);
}

// Launch the player on contact and apply the cooldown to the player who last used the pad.
void ObjectKasoku(Task *task)
{
    TaskWork *work = task->twp;
    Task *hit;
    signed char player;
    if (!CheckRangeOut(task)) {
        switch (work->mode) {
        case 0:
            PAD_SLOTS(task)->aux.phase = 0;
            work->mode = 1;
            work->smode = 13;
            task->dest = DashPadDestroy;
            if (weapons_bed_dash_pad_signed_words)
                task->disp = DashPadDrawCached;
            else
                task->disp = DashPadDrawChunk;
            CCL_InitShare(task, weapons_bed_dash_pad_collision_shapes, 1, 4);
            if (work->scl.x <= weapons_bed_object_kasoku_float_zero)
                work->scl.x = weapons_bed_dash_pad_default_speed;
            if (work->scl.y <= weapons_bed_object_kasoku_float_zero)
                work->scl.y = weapons_bed_dash_pad_parameters[0];
            break;
        case 1:
            if (PAD_COOLDOWN(task))
                --PAD_COOLDOWN(task);
            hit = CCL_IsHitPlayer(task);
            if (hit) {
                player = hit != playertp[1] ? 0 : 1;
                if (playertwp[player]->flag & 1) {
                    if (!PAD_COOLDOWN(task) || work->smode != player) {
                        Ang3 angle;
                        Vec3 velocity = weapons_bed_dash_pad_vec3_records;
                        velocity.x = work->scl.x;
                        angle.x = work->ang.x;
                        angle.y = work->ang.y;
                        angle.z = work->ang.z;
                        PAD_COOLDOWN(task) = (int)ceilf(work->scl.y);
                        SetPlayerLaunchVelocityAndRotation(player, &velocity, &angle, PAD_COOLDOWN(task));
                        SE_Call(0x1003, 0, 0, 0);
                        SetPlayerRumble(player, 4, 15, 0);
                        work->smode = player;
                    }
                }
            }
            CCL_Entry(task);
            break;
        case 2:
            break;
        }
    }
}

const float weapons_bed_dash_pad_cull_radius =
ASSET_lbl_12_rodata_868
;
const Vec3 weapons_bed_dash_pad_vec3_records = {
ASSET_weapons_bed_dash_pad_vec3_records
};
const float weapons_bed_object_kasoku_float_zero =
ASSET_weapons_bed_object_kasoku_float_zero
;
const float weapons_bed_dash_pad_default_speed =
ASSET_lbl_12_rodata_87C
;
/* Preserve the original eight-byte constant and its zero tail. */
const float weapons_bed_dash_pad_parameters[2] = {
ASSET_weapons_bed_dash_pad_parameters
};

#include "sa2b_types.h"
#include "samt/sonic/task.h"
int32_t CheckRangeOut(task *tp);
#include <samt/sonic/task.h>

extern void ModelAnimationDraw(task *);
extern void ModelAnimationRelease(task *);
extern void MobileLandInit(task *);
extern void MobileLandUpdate(task *);
void ObjectBigjump(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        switch ((signed char)twp->mode) {
        case 0:
            tp->disp = ModelAnimationDraw;
            tp->dest = ModelAnimationRelease;
            MobileLandInit(tp);
            break;
        case 1:
            MobileLandUpdate(tp);
            break;
        default:
            twp->mode = 0;
            break;
        }
    }
}


int weapons_bed_dash_pad_signed_words;
