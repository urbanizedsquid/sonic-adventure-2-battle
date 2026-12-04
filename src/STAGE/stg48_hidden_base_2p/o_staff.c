/** Hidden Base's breakable staff, including its turning motion and debris. */
#include <sa2b_types.h>
#include <MAIN/set_user_flag.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/shadow.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <common/ef_crash3d.h>
#include <MAIN/set_user_flag.h>

extern NJS_TEXLIST hidden_base_2p_texture_list_01;
extern NJS_TEXLIST hidden_base_2p_texture_list_04;
extern NJS_TEXLIST hidden_base_2p_texture_list_02;
extern NJS_TEXLIST hidden_base_2p_texture_list_05;
extern NJS_CNK_MODEL hidden_base_2p_model_01;
extern NJS_CNK_MODEL hidden_base_2p_model_05;
extern NJS_CNK_OBJECT hiddenbase_2p_o_staff_chunk_object;
extern NJS_CNK_OBJECT hiddenbase_2p_o_staff_chunk_object_2;
extern NJS_MOTION hidden_base_2p_motion;
extern CCL_INFO hidden_base_2p_collision_shapes[1];
extern task_exec stg48_object_staff_exec_callback_table[3];
extern ExplosionPiece_t hiddenbase_2p_o_staff_data_2[3];
extern ExplosionPiece_t hiddenbase_2p_o_staff_data_3[3];
extern s32 hidden_base_2p_staff_spawn_break_effects_sound_volume;

s32 CheckRangeOut(task *);
void SetConditionFlag(task *, s8);
task *CreateCapsuleChild(task *, s32, NJS_POINT3 *);
void njCnkDrawDirectMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);

void ObjectStaffDest(task *);
void ObjectStaffExec(task *);
void ObjectStaffDisp(task *);
void StaffApplyQueuedMode(task *);
void StaffSpawnBreakEffects(task *);

extern const f64 hidden_base_2p_staff_rotation_base_gain;
extern const f64 hidden_base_2p_staff_rotation_cosine_amplitude;
extern const f32 hiddenbase_2p_o_staff_float_value;
extern const f32 hidden_base_2p_stage_constants_2b8_2dc_velocity_y;
extern const f32 hidden_base_2p_staff_ground_probe_height_offset;
extern const f32 hidden_base_2p_staff_spawn_break_effects_debris_speed;
extern const f32 hidden_base_2p_staff_spawn_break_effects_debris_dispersion;

void ObjectStaff(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp)) {
        return;
    }

    tp->disp = ObjectStaffDisp;
    tp->exec = ObjectStaffExec;
    tp->dest = ObjectStaffDest;
    if (GetSetObjectUserFlag(tp)) {
        tp->twp->mode = 1;
    } else {
        NJS_POINT3 position = work->pos;
        position.y += 45.0f;
        CreateCapsuleChild(tp, 0, &position);
        CCL_Init(tp, hidden_base_2p_collision_shapes, 1, 4);
        tp->twp->mode = 0;
    }
    tp->work.l = -1;
    tp->twp->ang.x = (s32)(65536.0f * (0.000030517578125f * (f32)rand()));
}



void ObjectStaffDest(task *tp)
{
}


void ObjectStaffExec(task *tp)
{
    if (!CheckRangeOut(tp)) {
        StaffApplyQueuedMode(tp);
        stg48_object_staff_exec_callback_table[tp->twp->mode](tp);
    }
}

void ObjectStaffDisp(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    switch (tp->twp->mode) {
    case 0:
        if ((s32)fabsf(tp->twp->scl.z) % 2 == 0) {
            njSetTexture(&hidden_base_2p_texture_list_01);
            njCnkDrawDirectModel(&hidden_base_2p_model_01);
        } else {
            njSetTexture(&hidden_base_2p_texture_list_04);
            njCnkDrawDirectModel(&hidden_base_2p_model_05);
        }
        break;
    case 1:
        if ((s32)fabsf(tp->twp->scl.z) % 2 == 0) {
            njSetTexture(&hidden_base_2p_texture_list_02);
            njCnkDrawDirectMotion(&hiddenbase_2p_o_staff_chunk_object, &hidden_base_2p_motion, (f32)tp->twp->wtimer);
        } else {
            njSetTexture(&hidden_base_2p_texture_list_05);
            njCnkDrawDirectMotion(&hiddenbase_2p_o_staff_chunk_object_2, &hidden_base_2p_motion, (f32)tp->twp->wtimer);
        }
        break;
    }
    njPopMatrixEx();
}

void StaffApplyQueuedMode(task *tp)
{
    if (tp->work.l != -1) {
        tp->twp->mode = (s8)tp->work.l;
        tp->work.l = -1;
    }
}


void StaffQueueMode(task *tp, s32 mode)
#define STAFF_QUEUE_MODE_WORK work . l
{
     tp -> STAFF_QUEUE_MODE_WORK  = mode;
}
#undef STAFF_QUEUE_MODE_WORK


/** Turns the intact staff until a hit starts its break effects and animation. */
void StaffWaitForHit(task *tp)
{
    taskwk *work = tp->twp;
    work->ang.y += tp->twp->ang.z * (hidden_base_2p_staff_rotation_base_gain + hidden_base_2p_staff_rotation_cosine_amplitude * njCos((Angle)((u32)work->ang.x << 8)));
    tp->twp->ang.x++;
    if (tp->twp->smode) {
        StaffSpawnBreakEffects(tp);
        StaffQueueMode(tp, 1);
    } else {
        CCL_Entry(tp);
    }
}

void StaffSpawnBreakEffects(task *tp)
{
    taskwk *work = tp->twp;
    NJS_POINT3 position;
    Angle3 normal;
    NJS_VECTOR velocity;
    f32 ground;

    position = work->pos;
    velocity.x = hiddenbase_2p_o_staff_float_value;
    velocity.y = hidden_base_2p_stage_constants_2b8_2dc_velocity_y;
    velocity.z = hiddenbase_2p_o_staff_float_value;
    ground = GetShadowPos(position.x, hidden_base_2p_staff_ground_probe_height_offset + position.y, position.z, &normal);
    if ((s32)fabsf(tp->twp->scl.z) % 2 == 0) {
        DebrisCreateFragmentGroup(&position, work->ang.y, hiddenbase_2p_o_staff_data_2, 3,
            hidden_base_2p_staff_spawn_break_effects_debris_speed, hidden_base_2p_staff_spawn_break_effects_debris_dispersion, ground, &velocity, 80);
    } else {
        DebrisCreateFragmentGroup(&position, work->ang.y, hiddenbase_2p_o_staff_data_3, 3,
            hidden_base_2p_staff_spawn_break_effects_debris_speed, hidden_base_2p_staff_spawn_break_effects_debris_dispersion, ground, &velocity, 80);
    }
    SE_CallAtPoint(5, NULL, 0, (s16)hidden_base_2p_staff_spawn_break_effects_sound_volume, &work->pos);
    tp->twp->wtimer = 0;
    SetConditionFlag(tp, 1);
}

void StaffUpdateBreakAnimation(task *tp)
{
    taskwk *work = tp->twp;
    u32 frame = work->wtimer;
    u32 frames;

    if (frame >= (frames = hidden_base_2p_motion.nbFrame) - 1) {
        return;
    }
    work->ang.y += tp->twp->ang.z * (hidden_base_2p_staff_rotation_base_gain + hidden_base_2p_staff_rotation_cosine_amplitude * njCos((Angle)((u32)work->ang.x << 8)))
                   * (f32)((frames - frame) / frames);
    tp->twp->ang.x++;
    tp->twp->wtimer++;
}

#include "assets/stg48D/o_staff_part_02.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>
/* Named stage constants: actual SDK scalar loads and sound-table fields. Unknown zero tail storage is retained original-only. */
const f64 hidden_base_2p_staff_rotation_base_gain =
ASSET_hidden_base_2p_staff_effect_double_constant_01
;
const f64 hidden_base_2p_staff_rotation_cosine_amplitude =
ASSET_hidden_base_2p_staff_effect_double_constant_02
;
const f32 hiddenbase_2p_o_staff_float_value =
ASSET_hidden_base_2p_staff_effect_float_constant_01
;
const f32 hidden_base_2p_stage_constants_2b8_2dc_velocity_y =
ASSET_hidden_base_2p_staff_effect_float_constant_02
;
const f32 hidden_base_2p_staff_ground_probe_height_offset =
ASSET_hidden_base_2p_staff_effect_float_constant_03
;
const f32 hidden_base_2p_staff_spawn_break_effects_debris_speed =
ASSET_hidden_base_2p_staff_effect_float_constant_04
;
const f32 hidden_base_2p_staff_spawn_break_effects_debris_dispersion =
ASSET_hidden_base_2p_staff_effect_float_constant_05
;

#include "assets/stg48D/o_staff.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/ef_crash3D.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;
typedef char CheckSize_CnkDiffuseStream26[(sizeof(CnkDiffuseStream26) == 428) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[17];
    Uint32 end;
} CnkDiffuseStream17;
typedef char CheckSize_CnkDiffuseStream17[(sizeof(CnkDiffuseStream17) == 284) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[60];
    Uint32 end;
} CnkDiffuseStream60;
typedef char CheckSize_CnkDiffuseStream60[(sizeof(CnkDiffuseStream60) == 972) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[51];
    Uint32 end;
} CnkDiffuseStream51;
typedef char CheckSize_CnkDiffuseStream51[(sizeof(CnkDiffuseStream51) == 828) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[29];
    Uint32 end;
} CnkDiffuseStream29;
typedef char CheckSize_CnkDiffuseStream29[(sizeof(CnkDiffuseStream29) == 476) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkDiffuseStream18;
typedef char CheckSize_CnkDiffuseStream18[(sizeof(CnkDiffuseStream18) == 300) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[40];
    Uint32 end;
} CnkDiffuseStream40;
typedef char CheckSize_CnkDiffuseStream40[(sizeof(CnkDiffuseStream40) == 652) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
typedef char CheckSize_CnkDiffuseStream16[(sizeof(CnkDiffuseStream16) == 268) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[20];
    Uint32 end;
} CnkDiffuseStream20;
typedef char CheckSize_CnkDiffuseStream20[(sizeof(CnkDiffuseStream20) == 332) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[160];
    Uint32 end;
} CnkDiffuseStream160;
typedef char CheckSize_CnkDiffuseStream160[(sizeof(CnkDiffuseStream160) == 2572) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[156];
    Uint32 end;
} CnkDiffuseStream156;
typedef char CheckSize_CnkDiffuseStream156[(sizeof(CnkDiffuseStream156) == 2508) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[39];
    Uint32 end;
} CnkDiffuseStream39;
typedef char CheckSize_CnkDiffuseStream39[(sizeof(CnkDiffuseStream39) == 636) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[69];
    Uint32 end;
} CnkDiffuseStream69;
typedef char CheckSize_CnkDiffuseStream69[(sizeof(CnkDiffuseStream69) == 1116) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[25];
    Uint32 end;
} CnkDiffuseStream25;
typedef char CheckSize_CnkDiffuseStream25[(sizeof(CnkDiffuseStream25) == 412) ? 1 : -1];

extern void StaffWaitForHit(task *);
extern void StaffUpdateBreakAnimation(task *);
extern char hidden_base_2p_dz_hb_eggbox_base256_texture_name[21];
extern NJS_TEXNAME hidden_base_2p_01_texture_names[1];
extern NJS_TEXLIST hidden_base_2p_texture_list_01;
extern Sint16 hidden_base_2p_polygons_01[386];
extern CnkDiffuseStream51 hidden_base_2p_model_01_vertex_stream;
extern NJS_CNK_MODEL hidden_base_2p_model_01;
extern NJS_TEXNAME hidden_base_2p_02_texture_names[1];
extern NJS_TEXLIST hidden_base_2p_texture_list_02;
extern Sint16 hidden_base_2p_short_pyramid_2p_egg_box_base_motion_01_model_polygon_commands[182];
extern CnkDiffuseStream16 hiddenbase_2p_o_staff_data;
extern NJS_CNK_MODEL hiddenbase_2p_o_staff_chunk_model;
extern NJS_CNK_OBJECT hiddenbase_2p_o_staff_chunk_object;
extern NJS_TEXNAME hidden_base_2p_03_texture_names[1];
extern NJS_TEXLIST hidden_base_2p_texture_list_03;
extern Sint16 hidden_base_2p_polygons_02[102];
extern CnkDiffuseStream18 hidden_base_2p_model_02_vertex_stream;
extern NJS_CNK_MODEL hidden_base_2p_model_02;
extern Sint16 hidden_base_2p_polygons_03[102];
extern CnkDiffuseStream18 hidden_base_2p_model_03_vertex_stream;
extern NJS_CNK_MODEL hidden_base_2p_model_03;
extern Sint16 hidden_base_2p_polygons_04[102];
extern CnkDiffuseStream17 hidden_base_2p_05_vertices;
extern NJS_CNK_MODEL hidden_base_2p_model_04;
extern NJS_TEXNAME hidden_base_2p_04_texture_names[1];
extern NJS_TEXLIST hidden_base_2p_texture_list_04;
extern Sint16 hidden_base_2p_polygons_05[386];
extern CnkDiffuseStream69 hidden_base_2p_06_vertices;
extern NJS_CNK_MODEL hidden_base_2p_model_05;
extern NJS_TEXNAME hidden_base_2p_05_texture_names[1];
extern NJS_TEXLIST hidden_base_2p_texture_list_05;
extern Sint16 hidden_base_2p_short_pyramid_2p_egg_box_base_motion_02_model_polygon_commands[182];
extern CnkDiffuseStream20 hidden_base_2p_07_vertices;
extern NJS_CNK_MODEL hiddenbase_2p_o_staff_chunk_model_2;
extern NJS_CNK_OBJECT hiddenbase_2p_o_staff_chunk_object_2;
extern NJS_TEXNAME hidden_base_2p_06_texture_names[1];
extern NJS_TEXLIST hidden_base_2p_texture_list_06;
extern Sint16 hidden_base_2p_polygons_06[102];
extern CnkDiffuseStream26 hidden_base_2p_08_vertices;
extern NJS_CNK_MODEL hidden_base_2p_model_06;
extern Sint16 hidden_base_2p_polygons_07[110];
extern CnkDiffuseStream17 hidden_base_2p_09_vertices;
extern NJS_CNK_MODEL hidden_base_2p_model_07;
extern Sint16 hidden_base_2p_polygons_08[102];
extern CnkDiffuseStream26 hidden_base_2p_10_vertices;
extern NJS_CNK_MODEL hidden_base_2p_model_08;
extern NJS_MKEY_A hidden_base_2p_motion_node_0_angle_keys[74];
extern NJS_MDATA2 hidden_base_2p_motion_tracks[1];
extern NJS_MOTION hidden_base_2p_motion;
extern ExplosionPiece_t hiddenbase_2p_o_staff_data_2[3];
extern ExplosionPiece_t hiddenbase_2p_o_staff_data_3[3];
extern NJS_TEXLIST* hiddenbase_2p_o_staff_texture_list_pointers[7];
extern CCL_INFO hidden_base_2p_collision_shapes[1];
extern Sint32 hidden_base_2p_staff_spawn_break_effects_sound_volume;
extern task_exec stg48_object_staff_exec_callback_table[3];
extern char hidden_base_2p_dz_hb_tubo128_texture_name[14];
extern char hidden_base_2p_07_dz_hb_tubo_kage32_texture_name[18];
extern NJS_TEXNAME hidden_base_2p_07_texture_names[2];
extern NJS_TEXLIST hidden_base_2p_texture_list_07;
extern Sint16 hidden_base_2p_polygons_09[1172];
extern CnkDiffuseStream160 hidden_base_2p_11_vertices;
extern NJS_CNK_MODEL hidden_base_2p_model_09;
extern NJS_TEXNAME hidden_base_2p_08_texture_names[1];
extern NJS_TEXLIST hidden_base_2p_texture_list_08;
extern Sint16 hidden_base_2p_polygons_10[418];
extern CnkDiffuseStream60 hidden_base_2p_12_vertices;
extern NJS_CNK_MODEL hidden_base_2p_model_10;
extern Sint16 hidden_base_2p_polygons_11[192];
extern CnkDiffuseStream29 hidden_base_2p_13_vertices;
extern NJS_CNK_MODEL hidden_base_2p_model_11;
extern Sint16 hidden_base_2p_polygons_12[162];
extern CnkDiffuseStream25 hidden_base_2p_14_vertices;
extern NJS_CNK_MODEL hidden_base_2p_model_12;
extern Sint16 hidden_base_2p_polygons_13[258];
extern CnkDiffuseStream40 hidden_base_2p_15_vertices;
extern NJS_CNK_MODEL hidden_base_2p_model_13;
extern Sint16 hidden_base_2p_polygons_14[254];
extern CnkDiffuseStream39 hidden_base_2p_16_vertices;
extern NJS_CNK_MODEL hidden_base_2p_model_14;
extern NJS_TEXNAME hidden_base_2p_09_texture_names[1];
extern NJS_TEXLIST hidden_base_2p_texture_list_09;
extern Sint16 hidden_base_2p_polygons_15[1156];
extern CnkDiffuseStream156 hidden_base_2p_17_vertices;
extern NJS_CNK_MODEL hidden_base_2p_model_15;
extern NJS_TEXNAME hidden_base_2p_10_texture_names[1];
extern NJS_TEXLIST hidden_base_2p_texture_list_10;
extern Sint16 hidden_base_2p_polygons_16[424];
extern CnkDiffuseStream60 hidden_base_2p_18_vertices;
extern NJS_CNK_MODEL hidden_base_2p_model_16;
extern Sint16 hidden_base_2p_polygons_17[192];
extern CnkDiffuseStream29 hidden_base_2p_19_vertices;
extern NJS_CNK_MODEL hidden_base_2p_model_17;
extern Sint16 hidden_base_2p_polygons_18[64];
extern CnkDiffuseStream8 hidden_base_2p_20_vertices;
extern NJS_CNK_MODEL hidden_base_2p_model_18;
extern Sint16 hidden_base_2p_polygons_19[280];
extern CnkDiffuseStream40 hidden_base_2p_21_vertices;
extern NJS_CNK_MODEL hidden_base_2p_model_19;
extern Sint16 hidden_base_2p_polygons_20[254];
extern CnkDiffuseStream39 hidden_base_2p_22_vertices;
extern NJS_CNK_MODEL hidden_base_2p_model_20;
extern void* stg48_breakable_prop_display_pointer_table[2];

char hidden_base_2p_dz_hb_eggbox_base256_texture_name[21] __attribute__((aligned(4))) = "dz_hb_eggbox_base256";

NJS_TEXNAME hidden_base_2p_01_texture_names[1] = { { hidden_base_2p_dz_hb_eggbox_base256_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_texture_list_01 = { hidden_base_2p_01_texture_names, 1 };

Sint16 hidden_base_2p_polygons_01[386] = {
ASSET_hidden_base_2p_polygons_01
};

CnkDiffuseStream51 hidden_base_2p_model_01_vertex_stream = {
ASSET_lbl_48_data_5D070
};

NJS_CNK_MODEL hidden_base_2p_model_01 = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_5cd40_64754_model_01.inc"
    base_2p_runtime_consumer_records_5cd40_64754_model_01_fields_0((Sint32*)&hidden_base_2p_model_01_vertex_stream, hidden_base_2p_polygons_01)
};

NJS_TEXNAME hidden_base_2p_02_texture_names[1] = { { hidden_base_2p_dz_hb_eggbox_base256_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_texture_list_02 = { hidden_base_2p_02_texture_names, 1 };

Sint16 hidden_base_2p_short_pyramid_2p_egg_box_base_motion_01_model_polygon_commands[182] = {
ASSET_lbl_48_data_5D3D8
};

CnkDiffuseStream16 hiddenbase_2p_o_staff_data = {
ASSET_lbl_48_data_5D544
};

NJS_CNK_MODEL hiddenbase_2p_o_staff_chunk_model = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_5cd40_64754_01_model.inc"
    base_2p_runtime_consumer_records_5cd40_64754_01_model_fields_0((Sint32*)&hiddenbase_2p_o_staff_data, hidden_base_2p_short_pyramid_2p_egg_box_base_motion_01_model_polygon_commands)
};

NJS_CNK_OBJECT hiddenbase_2p_o_staff_chunk_object = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_5cd40_64754_object_01.inc"
    base_2p_runtime_consumer_records_5cd40_64754_object_01_fields_0(&hiddenbase_2p_o_staff_chunk_model)
};

NJS_TEXNAME hidden_base_2p_03_texture_names[1] = { { hidden_base_2p_dz_hb_eggbox_base256_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_texture_list_03 = { hidden_base_2p_03_texture_names, 1 };

Sint16 hidden_base_2p_polygons_02[102] = {
ASSET_hidden_base_2p_polygons_02
};

CnkDiffuseStream18 hidden_base_2p_model_02_vertex_stream = {
ASSET_lbl_48_data_5D780
};

NJS_CNK_MODEL hidden_base_2p_model_02 = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_5cd40_64754_model_02.inc"
    base_2p_runtime_consumer_records_5cd40_64754_model_02_fields_0((Sint32*)&hidden_base_2p_model_02_vertex_stream, hidden_base_2p_polygons_02)
};

Sint16 hidden_base_2p_polygons_03[102] = {
ASSET_hidden_base_2p_polygons_03
};

CnkDiffuseStream18 hidden_base_2p_model_03_vertex_stream = {
ASSET_lbl_48_data_5D990
};

NJS_CNK_MODEL hidden_base_2p_model_03 = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_5cd40_64754_model_03.inc"
    base_2p_runtime_consumer_records_5cd40_64754_model_03_fields_0((Sint32*)&hidden_base_2p_model_03_vertex_stream, hidden_base_2p_polygons_03)
};

Sint16 hidden_base_2p_polygons_04[102] = {
ASSET_hidden_base_2p_polygons_04
};

CnkDiffuseStream17 hidden_base_2p_05_vertices = {
ASSET_hidden_base_2p_05_vertices
};

NJS_CNK_MODEL hidden_base_2p_model_04 = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_5cd40_64754_model_04.inc"
    base_2p_runtime_consumer_records_5cd40_64754_model_04_fields_0((Sint32*)&hidden_base_2p_05_vertices, hidden_base_2p_polygons_04)
};

NJS_TEXNAME hidden_base_2p_04_texture_names[1] = { { hidden_base_2p_dz_hb_eggbox_base256_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_texture_list_04 = { hidden_base_2p_04_texture_names, 1 };

Sint16 hidden_base_2p_polygons_05[386] = {
ASSET_hidden_base_2p_polygons_05
};

CnkDiffuseStream69 hidden_base_2p_06_vertices = {
ASSET_hidden_base_2p_06_vertices
};

NJS_CNK_MODEL hidden_base_2p_model_05 = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_5cd40_64754_model_05.inc"
    base_2p_runtime_consumer_records_5cd40_64754_model_05_fields_0((Sint32*)&hidden_base_2p_06_vertices, hidden_base_2p_polygons_05)
};

NJS_TEXNAME hidden_base_2p_05_texture_names[1] = { { hidden_base_2p_dz_hb_eggbox_base256_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_texture_list_05 = { hidden_base_2p_05_texture_names, 1 };

Sint16 hidden_base_2p_short_pyramid_2p_egg_box_base_motion_02_model_polygon_commands[182] = {
ASSET_lbl_48_data_5E474
};

CnkDiffuseStream20 hidden_base_2p_07_vertices = {
ASSET_hidden_base_2p_07_vertices
};

NJS_CNK_MODEL hiddenbase_2p_o_staff_chunk_model_2 = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_5cd40_64754_02_model.inc"
    base_2p_runtime_consumer_records_5cd40_64754_02_model_fields_0((Sint32*)&hidden_base_2p_07_vertices, hidden_base_2p_short_pyramid_2p_egg_box_base_motion_02_model_polygon_commands)
};

NJS_CNK_OBJECT hiddenbase_2p_o_staff_chunk_object_2 = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_5cd40_64754_object_02.inc"
    base_2p_runtime_consumer_records_5cd40_64754_object_02_fields_0(&hiddenbase_2p_o_staff_chunk_model_2)
};

NJS_TEXNAME hidden_base_2p_06_texture_names[1] = { { hidden_base_2p_dz_hb_eggbox_base256_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_texture_list_06 = { hidden_base_2p_06_texture_names, 1 };

Sint16 hidden_base_2p_polygons_06[102] = {
ASSET_hidden_base_2p_polygons_06
};

CnkDiffuseStream26 hidden_base_2p_08_vertices = {
ASSET_hidden_base_2p_08_vertices
};

NJS_CNK_MODEL hidden_base_2p_model_06 = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_5cd40_64754_model_06.inc"
    base_2p_runtime_consumer_records_5cd40_64754_model_06_fields_0((Sint32*)&hidden_base_2p_08_vertices, hidden_base_2p_polygons_06)
};

Sint16 hidden_base_2p_polygons_07[110] = {
ASSET_hidden_base_2p_polygons_07
};

CnkDiffuseStream17 hidden_base_2p_09_vertices = {
ASSET_hidden_base_2p_09_vertices
};

NJS_CNK_MODEL hidden_base_2p_model_07 = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_5cd40_64754_model_07.inc"
    base_2p_runtime_consumer_records_5cd40_64754_model_07_fields_0((Sint32*)&hidden_base_2p_09_vertices, hidden_base_2p_polygons_07)
};

Sint16 hidden_base_2p_polygons_08[102] = {
ASSET_hidden_base_2p_polygons_08
};

CnkDiffuseStream26 hidden_base_2p_10_vertices = {
ASSET_hidden_base_2p_10_vertices
};

NJS_CNK_MODEL hidden_base_2p_model_08 = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_5cd40_64754_model_08.inc"
    base_2p_runtime_consumer_records_5cd40_64754_model_08_fields_0((Sint32*)&hidden_base_2p_10_vertices, hidden_base_2p_polygons_08)
};

NJS_MKEY_A hidden_base_2p_motion_node_0_angle_keys[74] = {
ASSET_lbl_48_data_5EEC0
};

NJS_MDATA2 hidden_base_2p_motion_tracks[1] = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_5cd40_64754_motion_tracks.inc"
    { base_2p_runtime_consumer_records_5cd40_64754_motion_tracks_fields_0(hidden_base_2p_motion_node_0_angle_keys) },
};

NJS_MOTION hidden_base_2p_motion = {
#include "assets/stg48D/hidden_base_2p_runtime_consumer_records_5cd40_64754_motion.inc"
    hidden_base_2p_runtime_consumer_records_5cd40_64754_motion_fields_0(hidden_base_2p_motion_tracks)
};

ExplosionPiece_t hiddenbase_2p_o_staff_data_2[3] = {
#include "assets/stg48D/hidden_base_2p_runtime_consumer_records_5cd4_ce_t_values_01.inc"
hidden_base_2p_runtime_consumer_records_5cd4_ce_t_values_01_fields_0(&hidden_base_2p_texture_list_03, &hidden_base_2p_model_03, &hidden_base_2p_texture_list_03, &hidden_base_2p_model_02, &hidden_base_2p_texture_list_03, &hidden_base_2p_model_04)
};

ExplosionPiece_t hiddenbase_2p_o_staff_data_3[3] = {
#include "assets/stg48D/hidden_base_2p_runtime_consumer_records_5cd4_ce_t_values_02.inc"
hidden_base_2p_runtime_consumer_records_5cd4_ce_t_values_02_fields_0(&hidden_base_2p_texture_list_06, &hidden_base_2p_model_08, &hidden_base_2p_texture_list_06, &hidden_base_2p_model_06, &hidden_base_2p_texture_list_06, &hidden_base_2p_model_07)
};

NJS_TEXLIST* hiddenbase_2p_o_staff_texture_list_pointers[7] = { &hidden_base_2p_texture_list_01, &hidden_base_2p_texture_list_02, &hidden_base_2p_texture_list_03, &hidden_base_2p_texture_list_04, &hidden_base_2p_texture_list_05, &hidden_base_2p_texture_list_06, NULL };

CCL_INFO hidden_base_2p_collision_shapes[1] = {
ASSET_hidden_base_2p_collision_shapes
};

Sint32 hidden_base_2p_staff_spawn_break_effects_sound_volume = 50;

task_exec stg48_object_staff_exec_callback_table[3] = { StaffWaitForHit, StaffUpdateBreakAnimation, NULL };

char hidden_base_2p_dz_hb_tubo128_texture_name[14] __attribute__((aligned(4))) = "dz_hb_tubo128";

char hidden_base_2p_07_dz_hb_tubo_kage32_texture_name[18] __attribute__((aligned(4))) = "dz_hb_tubo_kage32";

NJS_TEXNAME hidden_base_2p_07_texture_names[2] = { { hidden_base_2p_dz_hb_tubo128_texture_name, 0x0u, 0x0u }, { hidden_base_2p_07_dz_hb_tubo_kage32_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_texture_list_07 = { hidden_base_2p_07_texture_names, 2 };

Sint16 hidden_base_2p_polygons_09[1172] = {
ASSET_hidden_base_2p_polygons_09
};

CnkDiffuseStream160 hidden_base_2p_11_vertices = {
ASSET_hidden_base_2p_11_vertices
};

NJS_CNK_MODEL hidden_base_2p_model_09 = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_5cd40_64754_model_09.inc"
    base_2p_runtime_consumer_records_5cd40_64754_model_09_fields_0((Sint32*)&hidden_base_2p_11_vertices, hidden_base_2p_polygons_09)
};

NJS_TEXNAME hidden_base_2p_08_texture_names[1] = { { hidden_base_2p_dz_hb_tubo128_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_texture_list_08 = { hidden_base_2p_08_texture_names, 1 };

Sint16 hidden_base_2p_polygons_10[418] = {
ASSET_hidden_base_2p_polygons_10
};

CnkDiffuseStream60 hidden_base_2p_12_vertices = {
ASSET_hidden_base_2p_12_vertices
};

NJS_CNK_MODEL hidden_base_2p_model_10 = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_5cd40_64754_model_10.inc"
    base_2p_runtime_consumer_records_5cd40_64754_model_10_fields_0((Sint32*)&hidden_base_2p_12_vertices, hidden_base_2p_polygons_10)
};

Sint16 hidden_base_2p_polygons_11[192] = {
ASSET_hidden_base_2p_polygons_11
};

CnkDiffuseStream29 hidden_base_2p_13_vertices = {
ASSET_hidden_base_2p_13_vertices
};

NJS_CNK_MODEL hidden_base_2p_model_11 = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_5cd40_64754_model_11.inc"
    base_2p_runtime_consumer_records_5cd40_64754_model_11_fields_0((Sint32*)&hidden_base_2p_13_vertices, hidden_base_2p_polygons_11)
};

Sint16 hidden_base_2p_polygons_12[162] = {
ASSET_hidden_base_2p_polygons_12
};

CnkDiffuseStream25 hidden_base_2p_14_vertices = {
ASSET_hidden_base_2p_14_vertices
};

NJS_CNK_MODEL hidden_base_2p_model_12 = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_5cd40_64754_model_12.inc"
    base_2p_runtime_consumer_records_5cd40_64754_model_12_fields_0((Sint32*)&hidden_base_2p_14_vertices, hidden_base_2p_polygons_12)
};

Sint16 hidden_base_2p_polygons_13[258] = {
ASSET_hidden_base_2p_polygons_13
};

CnkDiffuseStream40 hidden_base_2p_15_vertices = {
ASSET_hidden_base_2p_15_vertices
};

NJS_CNK_MODEL hidden_base_2p_model_13 = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_5cd40_64754_model_13.inc"
    base_2p_runtime_consumer_records_5cd40_64754_model_13_fields_0((Sint32*)&hidden_base_2p_15_vertices, hidden_base_2p_polygons_13)
};

Sint16 hidden_base_2p_polygons_14[254] = {
ASSET_hidden_base_2p_polygons_14
};

CnkDiffuseStream39 hidden_base_2p_16_vertices = {
ASSET_hidden_base_2p_16_vertices
};

NJS_CNK_MODEL hidden_base_2p_model_14 = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_5cd40_64754_model_14.inc"
    base_2p_runtime_consumer_records_5cd40_64754_model_14_fields_0((Sint32*)&hidden_base_2p_16_vertices, hidden_base_2p_polygons_14)
};

NJS_TEXNAME hidden_base_2p_09_texture_names[1] = { { hidden_base_2p_dz_hb_tubo128_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_texture_list_09 = { hidden_base_2p_09_texture_names, 1 };

Sint16 hidden_base_2p_polygons_15[1156] = {
ASSET_hidden_base_2p_polygons_15
};

CnkDiffuseStream156 hidden_base_2p_17_vertices = {
ASSET_hidden_base_2p_17_vertices
};

NJS_CNK_MODEL hidden_base_2p_model_15 = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_5cd40_64754_model_15.inc"
    base_2p_runtime_consumer_records_5cd40_64754_model_15_fields_0((Sint32*)&hidden_base_2p_17_vertices, hidden_base_2p_polygons_15)
};

NJS_TEXNAME hidden_base_2p_10_texture_names[1] = { { hidden_base_2p_dz_hb_tubo128_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_texture_list_10 = { hidden_base_2p_10_texture_names, 1 };

Sint16 hidden_base_2p_polygons_16[424] = {
ASSET_hidden_base_2p_polygons_16
};

CnkDiffuseStream60 hidden_base_2p_18_vertices = {
ASSET_hidden_base_2p_18_vertices
};

NJS_CNK_MODEL hidden_base_2p_model_16 = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_5cd40_64754_model_16.inc"
    base_2p_runtime_consumer_records_5cd40_64754_model_16_fields_0((Sint32*)&hidden_base_2p_18_vertices, hidden_base_2p_polygons_16)
};

Sint16 hidden_base_2p_polygons_17[192] = {
ASSET_hidden_base_2p_polygons_17
};

CnkDiffuseStream29 hidden_base_2p_19_vertices = {
ASSET_hidden_base_2p_19_vertices
};

NJS_CNK_MODEL hidden_base_2p_model_17 = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_5cd40_64754_model_17.inc"
    base_2p_runtime_consumer_records_5cd40_64754_model_17_fields_0((Sint32*)&hidden_base_2p_19_vertices, hidden_base_2p_polygons_17)
};

Sint16 hidden_base_2p_polygons_18[64] = {
ASSET_hidden_base_2p_polygons_18
};

CnkDiffuseStream8 hidden_base_2p_20_vertices = {
ASSET_hidden_base_2p_20_vertices
};

NJS_CNK_MODEL hidden_base_2p_model_18 = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_5cd40_64754_model_18.inc"
    base_2p_runtime_consumer_records_5cd40_64754_model_18_fields_0((Sint32*)&hidden_base_2p_20_vertices, hidden_base_2p_polygons_18)
};

Sint16 hidden_base_2p_polygons_19[280] = {
ASSET_hidden_base_2p_polygons_19
};

CnkDiffuseStream40 hidden_base_2p_21_vertices = {
ASSET_hidden_base_2p_21_vertices
};

NJS_CNK_MODEL hidden_base_2p_model_19 = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_5cd40_64754_model_19.inc"
    base_2p_runtime_consumer_records_5cd40_64754_model_19_fields_0((Sint32*)&hidden_base_2p_21_vertices, hidden_base_2p_polygons_19)
};

Sint16 hidden_base_2p_polygons_20[254] = {
ASSET_hidden_base_2p_polygons_20
};

CnkDiffuseStream39 hidden_base_2p_22_vertices = {
ASSET_hidden_base_2p_22_vertices
};

NJS_CNK_MODEL hidden_base_2p_model_20 = {
#include "assets/stg48D/hidden/base_2p_runtime_consumer_records_5cd40_64754_model_20.inc"
    base_2p_runtime_consumer_records_5cd40_64754_model_20_fields_0((Sint32*)&hidden_base_2p_22_vertices, hidden_base_2p_polygons_20)
};

void* stg48_breakable_prop_display_pointer_table[2] = { &hidden_base_2p_model_09, &hidden_base_2p_model_15 };

NJS_TEXLIST *hiddenbase_2p_o_staff_texture_list_pointers_2[2] = { &hidden_base_2p_texture_list_07, &hidden_base_2p_texture_list_09 };
