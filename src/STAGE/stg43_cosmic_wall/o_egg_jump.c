#include "assets/stg43D/o_egg_jump_materials.inc"

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njtexture.h"

/* Cosmic Wall scenery textures and Ginja models. */

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern char cosmic_wall_miu64_cw003_name[12];
extern char cosmic_wall_miu64_ee002_name[12];
extern char cosmic_wall_miu64_fc003_name[12];
extern char cosmic_wall_miu64_fr004_texture_name[12];
extern NJS_TEXNAME cosmic_wall_scene_01_texture_names[4];
extern NJS_TEXLIST cosmic_wall_scene_texture_list_01;
extern NJS_POINT3 cosmic_wall_scene_05_vertex_arrays_positions[8];
extern Uint32 cosmic_wall_scene_05_vertex_arrays_colors_01[8];
extern NJS_TEX cosmic_wall_scene_uvs_01[14];
extern GJS_ARRAY cosmic_wall_scene_05_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_scene_materials_01[10];
extern Uint8 cosmic_wall_scene_05_transparent_mesh_sets_display_list[64];
extern GJS_MESHSET cosmic_wall_scene_05_transparent_mesh_sets[1];
extern GJS_MODEL cosmic_wall_scene_01_model;
extern GJS_OBJECT cosmic_wall_scene_object_01;
extern NJS_POINT3 cosmic_wall_scene_06_vertex_arrays_positions[8];
extern Uint32 cosmic_wall_scene_06_vertex_arrays_colors_01[8];
extern NJS_TEX cosmic_wall_scene_uvs_02[14];
extern GJS_ARRAY cosmic_wall_scene_06_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_scene_materials_02[10];
extern Uint8 cosmic_wall_scene_06_transparent_mesh_sets_display_list[64];
extern GJS_MESHSET cosmic_wall_scene_06_transparent_mesh_sets[1];
extern GJS_MODEL cosmic_wall_scene_02_model;
extern GJS_OBJECT cosmic_wall_scene_object_02;
extern NJS_POINT3 cosmic_wall_scene_07_vertex_arrays_positions[80];
extern Uint32 cosmic_wall_scene_07_vertex_arrays_colors_01[80];
extern NJS_TEX cosmic_wall_scene_uvs_03[112];
extern GJS_ARRAY cosmic_wall_scene_07_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_scene_materials_03[10];
extern GJS_MATERIAL cosmic_wall_scene_materials_04[1];
extern GJS_MATERIAL cosmic_wall_scene_materials_05[1];
extern GJS_MATERIAL cosmic_wall_scene_materials_06[1];
extern Uint8 cosmic_wall_scene_07_opaque_mesh_sets_display_list[160];
extern Uint8 cosmic_wall_scene_07_opaque_mesh_sets_display_list_01[160];
extern Uint8 cosmic_wall_scene_07_opaque_mesh_sets_display_list_02[160];
extern Uint8 cosmic_wall_scene_07_opaque_mesh_sets_display_list_03[64];
extern GJS_MESHSET cosmic_wall_scene_07_opaque_mesh_sets[4];
extern GJS_MODEL cosmic_wall_scene_03_model;
extern GJS_OBJECT cosmic_wall_scene_object_03;
extern NJS_TEXNAME cosmic_wall_scene_02_texture_names[4];
extern NJS_TEXLIST cosmic_wall_scene_texture_list_02;
extern NJS_POINT3 cosmic_wall_scene_08_vertex_arrays_positions[8];
extern Uint32 cosmic_wall_scene_08_vertex_arrays_colors_01[8];
extern NJS_TEX cosmic_wall_scene_uvs_04[14];
extern GJS_ARRAY cosmic_wall_scene_08_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_scene_materials_07[10];
extern Uint8 cosmic_wall_scene_08_transparent_mesh_sets_display_list[64];
extern GJS_MESHSET cosmic_wall_scene_08_transparent_mesh_sets[1];
extern GJS_MODEL cosmic_wall_scene_04_model;
extern GJS_OBJECT cosmic_wall_scene_object_04;
extern NJS_POINT3 cosmic_wall_scene_09_vertex_arrays_positions[20];
extern Uint32 cosmic_wall_scene_09_vertex_arrays_colors_01[20];
extern NJS_TEX cosmic_wall_scene_uvs_05[36];
extern GJS_ARRAY cosmic_wall_scene_09_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_scene_materials_08[10];
extern GJS_MATERIAL cosmic_wall_scene_materials_09[1];
extern GJS_MATERIAL cosmic_wall_scene_materials_10[1];
extern Uint8 cosmic_wall_scene_09_opaque_mesh_sets_display_list[96];
extern Uint8 cosmic_wall_scene_09_opaque_mesh_sets_display_list_01[96];
extern Uint8 cosmic_wall_scene_09_opaque_mesh_sets_display_list_02[32];
extern GJS_MESHSET cosmic_wall_scene_09_opaque_mesh_sets[3];
extern GJS_MODEL cosmic_wall_scene_05_model;
extern GJS_OBJECT cosmic_wall_scene_object_05;

char cosmic_wall_miu64_cw003_name[12] __attribute__((aligned(4))) = "miu64_cw003";

char cosmic_wall_miu64_ee002_name[12] __attribute__((aligned(4))) = "miu64_ee002";

char cosmic_wall_miu64_fc003_name[12] __attribute__((aligned(4))) = "miu64_fc003";

char cosmic_wall_miu64_fr004_texture_name[12] __attribute__((aligned(4))) = "miu64_fr004";

NJS_TEXNAME cosmic_wall_scene_01_texture_names[4] = {
#include "assets/stg43D/cosmic_wall_scene_01_texture_names.inc"
    { cosmic_wall_scene_01_texture_names_fields_0(cosmic_wall_miu64_cw003_name) },
    { cosmic_wall_scene_01_texture_names_fields_1(cosmic_wall_miu64_ee002_name) },
    { cosmic_wall_scene_01_texture_names_fields_2(cosmic_wall_miu64_fc003_name) },
    { cosmic_wall_scene_01_texture_names_fields_3(cosmic_wall_miu64_fr004_texture_name) },
};

NJS_TEXLIST cosmic_wall_scene_texture_list_01 = {
#include "assets/stg43D/cosmic_wall_scene_texture_list_01.inc"
    cosmic_wall_scene_texture_list_01_fields_0(cosmic_wall_scene_01_texture_names)
};

NJS_POINT3 cosmic_wall_scene_05_vertex_arrays_positions[8] = {
ASSET_cosmic_wall_scene_05_vertex_arrays_positions
};

Uint32 cosmic_wall_scene_05_vertex_arrays_colors_01[8] = {
ASSET_cosmic_wall_scene_05_vertex_arrays_colors_01
};

NJS_TEX cosmic_wall_scene_uvs_01[14] = {
ASSET_cosmic_wall_scene_uvs_01
};

GJS_ARRAY cosmic_wall_scene_05_vertex_arrays[4] = {
#include "assets/stg43D/cosmic_wall_scene_05_vertex_arrays.inc"
    { cosmic_wall_scene_05_vertex_arrays_fields_0(cosmic_wall_scene_05_vertex_arrays_positions) },
    { cosmic_wall_scene_05_vertex_arrays_fields_1(cosmic_wall_scene_05_vertex_arrays_colors_01) },
    { cosmic_wall_scene_05_vertex_arrays_fields_2(cosmic_wall_scene_uvs_01) },
    { cosmic_wall_scene_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_scene_materials_01[10] = {
ASSET_cosmic_wall_scene_materials_01
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 cosmic_wall_scene_05_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_scene_05_transparent_mesh_sets_display_list
};

GJS_MESHSET cosmic_wall_scene_05_transparent_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_scene_05_transparent_mesh_sets.inc"
    { cosmic_wall_scene_05_transparent_mesh_sets_fields_0(cosmic_wall_scene_materials_01, cosmic_wall_scene_05_transparent_mesh_sets_display_list) },
};

GJS_MODEL cosmic_wall_scene_01_model = {
#include "assets/stg43D/cosmic_wall_scene_01_model.inc"
    cosmic_wall_scene_01_model_fields_0(cosmic_wall_scene_05_vertex_arrays, NULL, NULL, cosmic_wall_scene_05_transparent_mesh_sets)
};

GJS_OBJECT cosmic_wall_scene_object_01 = {
#include "assets/stg43D/cosmic_wall_scene_object_01.inc"
    cosmic_wall_scene_object_01_fields_0(&cosmic_wall_scene_01_model, NULL, NULL)
};

NJS_POINT3 cosmic_wall_scene_06_vertex_arrays_positions[8] = {
ASSET_cosmic_wall_scene_06_vertex_arrays_positions
};

Uint32 cosmic_wall_scene_06_vertex_arrays_colors_01[8] = {
ASSET_cosmic_wall_scene_06_vertex_arrays_colors_01
};

NJS_TEX cosmic_wall_scene_uvs_02[14] = {
ASSET_cosmic_wall_scene_uvs_02
};

GJS_ARRAY cosmic_wall_scene_06_vertex_arrays[4] = {
#include "assets/stg43D/cosmic_wall_scene_06_vertex_arrays.inc"
    { cosmic_wall_scene_06_vertex_arrays_fields_0(cosmic_wall_scene_06_vertex_arrays_positions) },
    { cosmic_wall_scene_06_vertex_arrays_fields_1(cosmic_wall_scene_06_vertex_arrays_colors_01) },
    { cosmic_wall_scene_06_vertex_arrays_fields_2(cosmic_wall_scene_uvs_02) },
    { cosmic_wall_scene_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_scene_materials_02[10] = {
ASSET_cosmic_wall_scene_materials_02
};

Uint8 cosmic_wall_scene_06_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_scene_06_transparent_mesh_sets_display_list
};

GJS_MESHSET cosmic_wall_scene_06_transparent_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_scene_06_transparent_mesh_sets.inc"
    { cosmic_wall_scene_06_transparent_mesh_sets_fields_0(cosmic_wall_scene_materials_02, cosmic_wall_scene_06_transparent_mesh_sets_display_list) },
};

GJS_MODEL cosmic_wall_scene_02_model = {
#include "assets/stg43D/cosmic_wall_scene_02_model.inc"
    cosmic_wall_scene_02_model_fields_0(cosmic_wall_scene_06_vertex_arrays, NULL, NULL, cosmic_wall_scene_06_transparent_mesh_sets)
};

GJS_OBJECT cosmic_wall_scene_object_02 = {
#include "assets/stg43D/cosmic_wall_scene_object_02.inc"
    cosmic_wall_scene_object_02_fields_0(&cosmic_wall_scene_02_model, NULL, &cosmic_wall_scene_object_01)
};

NJS_POINT3 cosmic_wall_scene_07_vertex_arrays_positions[80] = {
ASSET_cosmic_wall_scene_07_vertex_arrays_positions
};

Uint32 cosmic_wall_scene_07_vertex_arrays_colors_01[80] = {
ASSET_cosmic_wall_scene_07_vertex_arrays_colors_01
};

NJS_TEX cosmic_wall_scene_uvs_03[112] = {
ASSET_cosmic_wall_scene_uvs_03
};

GJS_ARRAY cosmic_wall_scene_07_vertex_arrays[4] = {
#include "assets/stg43D/cosmic_wall_scene_07_vertex_arrays.inc"
    { cosmic_wall_scene_07_vertex_arrays_fields_0(cosmic_wall_scene_07_vertex_arrays_positions) },
    { cosmic_wall_scene_07_vertex_arrays_fields_1(cosmic_wall_scene_07_vertex_arrays_colors_01) },
    { cosmic_wall_scene_07_vertex_arrays_fields_2(cosmic_wall_scene_uvs_03) },
    { cosmic_wall_scene_07_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_scene_materials_03[10] = {
ASSET_cosmic_wall_scene_materials_03
};

GJS_MATERIAL cosmic_wall_scene_materials_04[1] = {
ASSET_cosmic_wall_scene_materials_04
};

GJS_MATERIAL cosmic_wall_scene_materials_05[1] = {
ASSET_cosmic_wall_scene_materials_05
};

GJS_MATERIAL cosmic_wall_scene_materials_06[1] = {
ASSET_cosmic_wall_scene_materials_06
};

Uint8 cosmic_wall_scene_07_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_scene_07_opaque_mesh_sets_display_list
};

Uint8 cosmic_wall_scene_07_opaque_mesh_sets_display_list_01[160] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_scene_07_opaque_mesh_sets_display_list_01
};

Uint8 cosmic_wall_scene_07_opaque_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_scene_07_opaque_mesh_sets_display_list_02
};

Uint8 cosmic_wall_scene_07_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_scene_07_opaque_mesh_sets_display_list_03
};

GJS_MESHSET cosmic_wall_scene_07_opaque_mesh_sets[4] = {
#include "assets/stg43D/cosmic_wall_scene_07_opaque_mesh_sets.inc"
    { cosmic_wall_scene_07_opaque_mesh_sets_fields_0(cosmic_wall_scene_materials_03, cosmic_wall_scene_07_opaque_mesh_sets_display_list) },
    { cosmic_wall_scene_07_opaque_mesh_sets_fields_1(cosmic_wall_scene_materials_04, cosmic_wall_scene_07_opaque_mesh_sets_display_list_01) },
    { cosmic_wall_scene_07_opaque_mesh_sets_fields_2(cosmic_wall_scene_materials_05, cosmic_wall_scene_07_opaque_mesh_sets_display_list_02) },
    { cosmic_wall_scene_07_opaque_mesh_sets_fields_3(cosmic_wall_scene_materials_06, cosmic_wall_scene_07_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL cosmic_wall_scene_03_model = {
#include "assets/stg43D/cosmic_wall_scene_03_model.inc"
    cosmic_wall_scene_03_model_fields_0(cosmic_wall_scene_07_vertex_arrays, NULL, cosmic_wall_scene_07_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_scene_object_03 = {
#include "assets/stg43D/cosmic_wall_scene_object_03.inc"
    cosmic_wall_scene_object_03_fields_0(&cosmic_wall_scene_03_model, &cosmic_wall_scene_object_02, NULL)
};

NJS_TEXNAME cosmic_wall_scene_02_texture_names[4] = {
#include "assets/stg43D/cosmic_wall_scene_02_texture_names.inc"
    { cosmic_wall_scene_02_texture_names_fields_0(cosmic_wall_miu64_cw003_name) },
    { cosmic_wall_scene_02_texture_names_fields_1(cosmic_wall_miu64_ee002_name) },
    { cosmic_wall_scene_02_texture_names_fields_2(cosmic_wall_miu64_fc003_name) },
    { cosmic_wall_scene_02_texture_names_fields_3(cosmic_wall_miu64_fr004_texture_name) },
};

NJS_TEXLIST cosmic_wall_scene_texture_list_02 = {
#include "assets/stg43D/cosmic_wall_scene_texture_list_02.inc"
    cosmic_wall_scene_texture_list_02_fields_0(cosmic_wall_scene_02_texture_names)
};

NJS_POINT3 cosmic_wall_scene_08_vertex_arrays_positions[8] = {
ASSET_cosmic_wall_scene_08_vertex_arrays_positions
};

Uint32 cosmic_wall_scene_08_vertex_arrays_colors_01[8] = {
ASSET_cosmic_wall_scene_08_vertex_arrays_colors_01
};

NJS_TEX cosmic_wall_scene_uvs_04[14] = {
ASSET_cosmic_wall_scene_uvs_04
};

GJS_ARRAY cosmic_wall_scene_08_vertex_arrays[4] = {
#include "assets/stg43D/cosmic_wall_scene_08_vertex_arrays.inc"
    { cosmic_wall_scene_08_vertex_arrays_fields_0(cosmic_wall_scene_08_vertex_arrays_positions) },
    { cosmic_wall_scene_08_vertex_arrays_fields_1(cosmic_wall_scene_08_vertex_arrays_colors_01) },
    { cosmic_wall_scene_08_vertex_arrays_fields_2(cosmic_wall_scene_uvs_04) },
    { cosmic_wall_scene_08_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_scene_materials_07[10] = {
ASSET_cosmic_wall_scene_materials_07
};

Uint8 cosmic_wall_scene_08_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_scene_08_transparent_mesh_sets_display_list
};

GJS_MESHSET cosmic_wall_scene_08_transparent_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_scene_08_transparent_mesh_sets.inc"
    { cosmic_wall_scene_08_transparent_mesh_sets_fields_0(cosmic_wall_scene_materials_07, cosmic_wall_scene_08_transparent_mesh_sets_display_list) },
};

GJS_MODEL cosmic_wall_scene_04_model = {
#include "assets/stg43D/cosmic_wall_scene_04_model.inc"
    cosmic_wall_scene_04_model_fields_0(cosmic_wall_scene_08_vertex_arrays, NULL, NULL, cosmic_wall_scene_08_transparent_mesh_sets)
};

GJS_OBJECT cosmic_wall_scene_object_04 = {
#include "assets/stg43D/cosmic_wall_scene_object_04.inc"
    cosmic_wall_scene_object_04_fields_0(&cosmic_wall_scene_04_model, NULL, NULL)
};

NJS_POINT3 cosmic_wall_scene_09_vertex_arrays_positions[20] = {
ASSET_cosmic_wall_scene_09_vertex_arrays_positions
};

Uint32 cosmic_wall_scene_09_vertex_arrays_colors_01[20] = {
ASSET_cosmic_wall_scene_09_vertex_arrays_colors_01
};

NJS_TEX cosmic_wall_scene_uvs_05[36] = {
ASSET_cosmic_wall_scene_uvs_05
};

GJS_ARRAY cosmic_wall_scene_09_vertex_arrays[4] = {
#include "assets/stg43D/cosmic_wall_scene_09_vertex_arrays.inc"
    { cosmic_wall_scene_09_vertex_arrays_fields_0(cosmic_wall_scene_09_vertex_arrays_positions) },
    { cosmic_wall_scene_09_vertex_arrays_fields_1(cosmic_wall_scene_09_vertex_arrays_colors_01) },
    { cosmic_wall_scene_09_vertex_arrays_fields_2(cosmic_wall_scene_uvs_05) },
    { cosmic_wall_scene_09_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_scene_materials_08[10] = {
ASSET_cosmic_wall_scene_materials_08
};

GJS_MATERIAL cosmic_wall_scene_materials_09[1] = {
ASSET_cosmic_wall_scene_materials_09
};

GJS_MATERIAL cosmic_wall_scene_materials_10[1] = {
ASSET_cosmic_wall_scene_materials_10
};

Uint8 cosmic_wall_scene_09_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_scene_09_opaque_mesh_sets_display_list
};

Uint8 cosmic_wall_scene_09_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_scene_09_opaque_mesh_sets_display_list_01
};

Uint8 cosmic_wall_scene_09_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_scene_09_opaque_mesh_sets_display_list_02
};

GJS_MESHSET cosmic_wall_scene_09_opaque_mesh_sets[3] = {
#include "assets/stg43D/cosmic_wall_scene_09_opaque_mesh_sets.inc"
    { cosmic_wall_scene_09_opaque_mesh_sets_fields_0(cosmic_wall_scene_materials_08, cosmic_wall_scene_09_opaque_mesh_sets_display_list) },
    { cosmic_wall_scene_09_opaque_mesh_sets_fields_1(cosmic_wall_scene_materials_09, cosmic_wall_scene_09_opaque_mesh_sets_display_list_01) },
    { cosmic_wall_scene_09_opaque_mesh_sets_fields_2(cosmic_wall_scene_materials_10, cosmic_wall_scene_09_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL cosmic_wall_scene_05_model = {
#include "assets/stg43D/cosmic_wall_scene_05_model.inc"
    cosmic_wall_scene_05_model_fields_0(cosmic_wall_scene_09_vertex_arrays, NULL, cosmic_wall_scene_09_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_scene_object_05 = {
#include "assets/stg43D/cosmic_wall_scene_object_05.inc"
    cosmic_wall_scene_object_05_fields_0(&cosmic_wall_scene_05_model, &cosmic_wall_scene_object_04, NULL)
};

NJS_TEXLIST *cosmic_wall_scene_texture_list_table_01[3] = {
#include "assets/stg43D/cosmic_wall_scene_texture_list_table_01.inc"
    cosmic_wall_scene_texture_list_table_01_fields_0(&cosmic_wall_scene_texture_list_01, &cosmic_wall_scene_texture_list_02),
};
int cosmicwall_o_egg_jump_integer_value[1] = {
ASSET_lbl_43_data_29558
};
int cosmicwall_o_egg_jump_integer_value_2[1] = {
ASSET_lbl_43_data_2955C
}; /* Packed gate color 0xFF303030. */

#include "assets/stg43D/o_egg_jump.inc"

#include <include/STAGE/stg43_cosmic_wall/egg_jump.h>
#include <MAIN/game_state.h>
#include <MAIN/player_state_api.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njmatrix.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>
extern double __frsqrte(double);
__declspec(weak) f32 sqrtf(f32);

typedef struct {
    Angle pitch;
    Angle yaw;
    NJS_VECTOR velocity;
    s32 ascentFrames;
    s32 descentFrames;
    s32 totalFrames;
} EggJumpArc;

typedef struct {
    s32 player;
    s32 elapsed;
} EggJumpRider;

size_assert(EggJumpArc, 0x20);
size_assert(EggJumpRider, 8);
static_assert(offsetof(EggJumpArc, velocity) == 8);
static_assert(offsetof(EggJumpArc, totalFrames) == 0x1C);

/* The 0x2C allocation holds the arc at zero and the two rider words at 0x24. */
enum { EggJumpRiderOffset = 0x24, EggJumpWorkSize = EggJumpRiderOffset + sizeof(EggJumpRider) };
static_assert(EggJumpWorkSize == 0x2C);
#define JUMP_ARC(tp) ((EggJumpArc *)(tp)->mwp)
#define JUMP_PLAYER(tp) (*(s32 *)((u8 *)(tp)->mwp + EggJumpRiderOffset + offsetof(EggJumpRider, player)))
#define JUMP_ELAPSED(tp) (*(s32 *)((u8 *)(tp)->mwp + EggJumpRiderOffset + offsetof(EggJumpRider, elapsed)))

extern char stg43_object_egg_jump_name[];
f32 fabsf(f32);
f32 atan2f(f32, f32);
void GetAnglesFromMatrix(NJS_MATRIX *, Angle3 *);
void ObjectEggJumpDest(task *);
void ObjectEggJumpExec(task *);

void ObjectEggJump(task *tp)
{
    f32 *endZ;
    taskwk *work = tp->twp;

    if ((s8)sa2GameState.controllerAndMenuBytes[4] != 1) {
        tp->mwp = syCalloc(1, EggJumpWorkSize);
        if (tp->mwp) {
            NJS_VECTOR delta;
            NJS_POINT3 start;
            NJS_POINT3 end;
            f32 apex;
            f32 ascent;
            f32 descent;
            f32 total;
            f32 span;
            f32 rise;
            f32 fall;
            Angle yaw;
            s16 difference;

            tp->exec = ObjectEggJumpExec;
            tp->dest = ObjectEggJumpDest;
            start = work->pos;
            end = work->scl;
            apex = start.y;
            if (apex < end.y)
                apex = end.y;
            delta.x = work->scl.x - work->pos.x;
            delta.y = 0.0f;
            endZ = &work->scl.z;
            delta.z = *endZ - work->pos.z;
            span = njScalor(&delta);
            apex += 20.0f + 0.3f * span;
            rise = apex - start.y;
            ascent = sqrtf(fabsf(2.0f * rise / playerpwp[0]->p.weight));
            fall = apex - end.y;
            descent = sqrtf(fabsf(2.0f * fall / playerpwp[0]->p.weight));
            total = ascent + descent;
            JUMP_ARC(tp)->velocity.x = (work->scl.x - work->pos.x) / total;
            JUMP_ARC(tp)->velocity.y = playerpwp[0]->p.weight * ascent;
            JUMP_ARC(tp)->velocity.z = (*endZ - work->pos.z) / total;
            JUMP_ARC(tp)->pitch = (65536.0 / (2.0 * NJD_PI)) * atan2f(JUMP_ARC(tp)->velocity.y, JUMP_ARC(tp)->velocity.x);
            JUMP_ARC(tp)->ascentFrames = ascent;
            JUMP_ARC(tp)->descentFrames = descent;
            JUMP_ARC(tp)->totalFrames = total;
            yaw = (65536.0 / (2.0 * NJD_PI)) * atan2f(work->scl.x - work->pos.x, *endZ - work->pos.z);
            difference = yaw - work->ang.y;
            if (difference > 0x4000 || difference < -0x4000)
                work->ang.y += 0x8000;
            JUMP_ARC(tp)->yaw = yaw;
            JUMP_PLAYER(tp) = work->wtimer;
            work->mode = 2;
            SetInputP(JUMP_PLAYER(tp), 9, 0);
        }
    }
}

const f64 CosmicWallSceneDoubleConstant_01 =
ASSET_CosmicWallSceneDoubleConstant_01
;
const f64 CosmicWallSceneDoubleConstant_02 =
ASSET_CosmicWallSceneDoubleConstant_02
;

void ObjectEggJumpDest(task *tp)
{
    if (tp->twp->mode == 2)
        SetInputP(JUMP_PLAYER(tp), 15, 0);
    syFree(tp->mwp);
    tp->mwp = NULL;
}

/** Carries Eggman through a scripted leap and hands control back with his exit velocity. */
void ObjectEggJumpExec(task *tp)
{
    taskwk *work = tp->twp;

    if ((s8)sa2GameState.controllerAndMenuBytes[4] == 1 || work->mode == 0 ||
        (playerpwp[JUMP_PLAYER(tp)]->item & 0x4000)) {
        FreeTask(tp);
        return;
    }
    if (!(tp->work.l & 2) && sa2GameState.timeStopMask)
        return;
    if (!sa2GameState.timeStopMask)
        tp->work.l &= ~2;
    if (JUMP_ELAPSED(tp) > JUMP_ARC(tp)->totalFrames) {
        f32 time;
        SetInputP(JUMP_PLAYER(tp), 15, 0);
        time = (f32)JUMP_ELAPSED(tp);
        SetVelocityP(JUMP_PLAYER(tp), JUMP_ARC(tp)->velocity.x,
                     JUMP_ARC(tp)->velocity.y - time * playerpwp[JUMP_PLAYER(tp)]->p.weight,
                     JUMP_ARC(tp)->velocity.z);
        playerpwp[JUMP_PLAYER(tp)]->nocontimer = 2;
        work->mode = 0;
    } else {
        NJS_POINT3 position;
        Angle3 angle;
        f32 time = (f32)JUMP_ELAPSED(tp);
        f32 vertical;
        position.x = work->pos.x + JUMP_ARC(tp)->velocity.x * time;
        position.z = work->pos.z + JUMP_ARC(tp)->velocity.z * time;
        position.y = work->pos.y + (JUMP_ARC(tp)->velocity.y * time -
                                    time * (time * (0.5f * playerpwp[JUMP_PLAYER(tp)]->p.weight)));
        vertical = JUMP_ARC(tp)->velocity.y - time * playerpwp[JUMP_PLAYER(tp)]->p.weight;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &position);
        njRotateY(NULL, JUMP_ARC(tp)->yaw + 0x4000);
        njRotateZ(NULL, (65536.0 / (2.0 * NJD_PI)) * atan2f(0.5f * -vertical,
                                   sqrtf(JUMP_ARC(tp)->velocity.x * JUMP_ARC(tp)->velocity.x +
                                         JUMP_ARC(tp)->velocity.z * JUMP_ARC(tp)->velocity.z)));
        GetAnglesFromMatrix(NULL, &angle);
        position.x = 0.0f;
        position.y = 0.0f;
        position.z = 0.0f;
        njCalcPoint(NULL, &position, &position);
        njPopMatrixEx();
        playertwp[JUMP_PLAYER(tp)]->ang.x = angle.x;
        playertwp[JUMP_PLAYER(tp)]->ang.y = 0x8000 - angle.y;
        playertwp[JUMP_PLAYER(tp)]->ang.z = angle.z;
        SetPlayerPositionWithHistory(JUMP_PLAYER(tp), position.x, position.y, position.z);
        JUMP_ELAPSED(tp)++;
    }
}

task *CreateEggJump(s32 player, NJS_POINT3 *start, NJS_POINT3 *end)
{
    task *tp = CreateElementalTask(2, 2, ObjectEggJump, stg43_object_egg_jump_name);
    if (tp) {
        EggJumpPoint delta;
        f32 *out = delta.component;
        /* Both inputs are the point members of the caller's EggJumpPoint objects. */
        const f32 *to = ((const EggJumpPoint *)end)->component;
        const f32 *from = ((const EggJumpPoint *)start)->component;

        *out++ = *to++ - *from++;
        *out++ = *to++ - *from++;
        *out = *to - *from;
        tp->twp->pos = *start;
        tp->twp->scl = *end;
        tp->twp->wtimer = (u16)player;
        tp->twp->ang.y = (65536.0 / (2.0 * NJD_PI)) * atan2f(delta.point.x, delta.point.z);
        if (sa2GameState.timeStopMask)
            tp->work.l |= 2;
    }
    return tp;
}

__declspec(weak) float sqrtf(float x)
{
    // DEV: The SDK sqrtf rounds through single-precision memory before returning.
    volatile float rounded;

    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        const double *half;
        const double *three;

        guess = *(half = &CosmicWallSceneDoubleConstant_01) * guess *
                (*(three = &CosmicWallSceneDoubleConstant_02) - guess * guess * x);
        guess = *half * guess * (*three - guess * guess * x);
        guess = *half * guess * (*three - guess * guess * x);
        rounded = (float)(x * guess);
        return rounded;
    }
    return x;
}

char stg43_object_egg_jump_name[14] __attribute__((aligned(4))) = "ObjectEggJump";
